// Ghidra decompile of Shadowrun.exe - chunk 32

// 007a7e00  Wrap_IteratorDecrement

/* AI guess (low): Wrap_Forward7A61F0 - Calls helper with no arguments
   AI name (med): Thin wrapper calling Tree_IteratorDecrement */

void Wrap_IteratorDecrement(void)

{
  Tree_IteratorDecrement();
  return;
}



// 007a7e10  Vec_EnsureSize

/* AI name (med): Grows vector so index is valid */

void Vec_EnsureSize(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((in_ECX[1] <= param_1) && (uVar1 = param_1 + 1, uVar1 != in_ECX[1])) {
    if (0 < (int)uVar1) {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*in_ECX != 0) {
        uVar2 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar3;
      in_ECX[1] = uVar1;
      return;
    }
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = uVar1;
  }
  return;
}



// 007a7eb0  Vector_ResizeToIndex

/* AI name (med): Grows int array to contain given index */

void Vector_ResizeToIndex(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((in_ECX[1] <= param_1) && (uVar1 = param_1 + 1, uVar1 != in_ECX[1])) {
    if (0 < (int)uVar1) {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*in_ECX != 0) {
        uVar2 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar3;
      in_ECX[1] = uVar1;
      return;
    }
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = uVar1;
  }
  return;
}



// 007a7f50  Vec_ResizeThreeArrays

/* AI name (med): Grows three dword arrays to fit index */

void Vec_ResizeThreeArrays(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  uVar4 = *(uint *)(in_ECX + 0x140);
  if ((int)uVar4 <= param_1) {
    uVar1 = param_1 + 1;
    if (uVar1 != uVar4) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x13c) = 0;
      }
      else {
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
        if (*(int *)(in_ECX + 0x13c) != 0) {
          uVar2 = *(uint *)(in_ECX + 0x140);
          if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x140)) {
            uVar2 = uVar1;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x13c) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x13c) = iVar3;
      }
      *(uint *)(in_ECX + 0x140) = uVar1;
    }
    if (((int)*(uint *)(in_ECX + 0x148) <= param_1) &&
       (uVar1 = param_1 + 1, uVar1 != *(uint *)(in_ECX + 0x148))) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x144),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x144) = 0;
      }
      else {
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
        if (*(int *)(in_ECX + 0x144) != 0) {
          uVar2 = *(uint *)(in_ECX + 0x148);
          if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x148)) {
            uVar2 = uVar1;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x144) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x144),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x144) = iVar3;
      }
      *(uint *)(in_ECX + 0x148) = uVar1;
    }
    if (((int)*(uint *)(in_ECX + 0x150) <= param_1) &&
       (uVar1 = param_1 + 1, uVar1 != *(uint *)(in_ECX + 0x150))) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14c),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x14c) = 0;
      }
      else {
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
        if (*(int *)(in_ECX + 0x14c) != 0) {
          uVar2 = *(uint *)(in_ECX + 0x150);
          if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x150)) {
            uVar2 = uVar1;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x14c) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14c),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x14c) = iVar3;
      }
      *(uint *)(in_ECX + 0x150) = uVar1;
    }
    if (3 < (int)((param_1 - uVar4) + 1)) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 4 + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + 4 + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 4 + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 8 + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + 8 + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 8 + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0xc + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0xc + uVar4 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0xc + uVar4 * 4) = 0x7f7fffff;
        uVar4 = uVar4 + 4;
      } while ((int)uVar4 <= param_1 + -3);
    }
    for (; (int)uVar4 <= param_1; uVar4 = uVar4 + 1) {
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + uVar4 * 4) = 0x7f7fffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + uVar4 * 4) = 0x7f7fffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + uVar4 * 4) = 0x7f7fffff;
    }
  }
  return;
}



// 007a8260  Pairs_PushPackedValue

/* AI guess (low): Vec_PushPairFlag - Pushes packed pair value into array
   AI name (med): Pushes packed pair value into growing array */

void Pairs_PushPackedValue(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(byte *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c)) & 1) == 0) {
    iVar3 = param_1;
    param_1 = param_2;
  }
  else {
    iVar3 = param_2;
  }
  if (((int)*(uint *)(in_ECX + 0x1dc) <= *(int *)(in_ECX + 0x1e0)) &&
     (uVar1 = *(int *)(in_ECX + 0x1e0) + 1, uVar1 != *(uint *)(in_ECX + 0x1dc))) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x1d8) = 0;
    }
    else {
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*(int *)(in_ECX + 0x1d8) != 0) {
        uVar2 = *(uint *)(in_ECX + 0x1dc);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x1dc)) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar4 + (uVar2 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x1d8) = iVar4;
    }
    *(uint *)(in_ECX + 0x1dc) = uVar1;
  }
  iVar4 = *(int *)(in_ECX + 0x1e0);
  *(int *)(in_ECX + 0x1e0) = iVar4 + 1;
  *(int *)(*(int *)(in_ECX + 0x1d8) + iVar4 * 4) = iVar3 * 0x10000 + param_1;
  return;
}



// 007a8360  Pairs_RemoveConflicting

/* AI guess (low): Pairs_RemoveConflicting - iterates pair links, removes matches via helper, counts
   AI name (med): Walks pair links, removes conflicts, counts matches */

int Pairs_RemoveConflicting(int *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack00000008;
  int local_c;
  
  iVar2 = *(int *)(in_ECX + 0x120) * 2;
  iVar4 = Radix_SortIndicesByBytes(*param_1,iVar2,1);
  iVar8 = -1;
  iStack00000008 = 0;
  local_c = 0;
  if (iVar2 < 1) {
    return 0;
  }
  do {
    uVar1 = *(uint *)(*(int *)(iVar4 + 0x10) + local_c * 4);
    if (3.4028235e+38 <= *(float *)(*param_1 + uVar1 * 4)) {
      return iStack00000008;
    }
    iVar7 = (int)uVar1 / 2;
    if ((uVar1 & 1) == 0) {
      *(int *)(*(int *)(in_ECX + 0x114) + iVar7 * 4) = iVar8;
      iVar8 = iVar7;
    }
    else if (iVar8 != -1) {
      iVar5 = -1;
      iVar6 = iVar8;
      do {
        if (iVar6 == iVar7) {
          iVar9 = *(int *)(in_ECX + 0x114);
          if (iVar5 == -1) {
            iVar8 = *(int *)(iVar9 + iVar6 * 4);
            *(undefined4 *)(iVar9 + iVar6 * 4) = 0xffffffff;
            iVar6 = iVar5;
            iVar9 = iVar8;
          }
          else {
            *(undefined4 *)(iVar9 + iVar5 * 4) = *(undefined4 *)(iVar9 + iVar6 * 4);
            *(undefined4 *)(*(int *)(in_ECX + 0x114) + iVar6 * 4) = 0xffffffff;
            iVar9 = *(int *)(*(int *)(in_ECX + 0x114) + iVar5 * 4);
            iVar6 = iVar5;
          }
        }
        else {
          cVar3 = Collide_CheckPairFlags(iVar7,iVar6);
          if (cVar3 != '\0') {
            iStack00000008 = iStack00000008 + 1;
            Pairs_PushPackedValue(iVar7,iVar6);
          }
          iVar9 = *(int *)(*(int *)(in_ECX + 0x114) + iVar6 * 4);
        }
        iVar5 = iVar6;
        iVar6 = iVar9;
      } while (iVar9 != -1);
    }
    local_c = local_c + 1;
  } while (local_c < iVar2);
  return iStack00000008;
}



// 007a84c0  Thunk_TreeIterDecrement

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_006fbfe0
   AI name (med): Single forwarding call to Tree_IteratorDecrement */

void Thunk_TreeIterDecrement(void)

{
  Tree_IteratorDecrement();
  return;
}



// 007a8510  Tree_FindLowerBoundNode

/* AI guess (low): Unk_ProcessUintPair - Processes two uint values
   AI name (med): Tree search by uint key returning node pointer */

void Tree_FindLowerBoundNode(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 007a8580  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 3) = *param_4;
  *(undefined8 *)(puVar1 + 5) = param_4[1];
  *(undefined8 *)(puVar1 + 7) = param_4[2];
  *(undefined1 *)(puVar1 + 9) = param_5;
  *(undefined1 *)((int)puVar1 + 0x25) = 0;
  return;
}



// 007a8630  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_FindLowerBoundNode(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 007a8670  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e570c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xaaaaaa8 < *(uint *)(in_ECX + 8)) {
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
  cVar1 = *(char *)(piVar5[1] + 0x24);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x24) == '\0') {
        *(undefined1 *)(piVar2 + 9) = 1;
        *(undefined1 *)(iVar4 + 0x24) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x24) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          List_MoveNodeBefore(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x24) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x24) = 0;
        Tree_RotateNodeB(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x24) == '\0') {
        *(undefined1 *)(piVar2 + 9) = 1;
        *(undefined1 *)(iVar4 + 0x24) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x24) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          Tree_RotateNodeB(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x24) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x24) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x25) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x24);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x24) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 007a8860  Timer_TickEntryCleanup

/* AI name (med): decrements tick then expires old entries */

void Timer_TickEntryCleanup(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x28c) != 0) {
    *(int *)(in_ECX + 0x28c) = *(int *)(in_ECX + 0x28c) + -1;
    return;
  }
  iVar2 = in_ECX + 0x294;
  local_4 = **(int **)(in_ECX + 0x298);
  local_8 = iVar2;
  if ((int *)local_4 != *(int **)(in_ECX + 0x298)) {
    do {
      iVar1 = local_4;
      if (*(float *)(in_ECX + 0x290) - *(float *)(local_4 + 0x10) <= 10.0) {
        Tree_IteratorDecrement();
        iVar2 = local_8;
      }
      else {
        if (*(int *)(local_4 + 0x20) != -1) {
          Slots_ClearIfMatchId(*(int *)(local_4 + 0x20));
        }
        local_4 = std::out_of_range::ctor_dtor(local_c,iVar1);
        local_4 = *(int *)local_4;
      }
    } while (local_4 != *(int *)(iVar2 + 4));
  }
  *(undefined4 *)(in_ECX + 0x28c) = 100;
  return;
}



// 007a8910  Map_InitPairFromLookup

/* AI guess (low): Pair_InitFromPointer - Initialises pair object from lookup result
   AI name (med): Initialises pair object from lookup result */

int * Map_InitPairFromLookup(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_FindLowerBoundNode(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 007a8950  Map_FindInsertPosInt

/* AI name (med): tree lower-bound search by dword key */

void Map_FindInsertPosInt(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorDecrement();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 007a8a10  Map_FindAndCopyEntry

/* AI guess (low): Tree_FindAndCopyEntry - map find returning copy with range checks
   AI name (med): Map find returning copied entry with range checks */

undefined4 * Map_FindAndCopyEntry(undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < (uint)param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(uint *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    uVar2 = *param_3;
    uVar3 = param_2[3];
    if (uVar2 < uVar3) {
      Tree_IteratorDecrement();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      uVar3 = param_2[3];
    }
    if (uVar3 < uVar2) {
      Tree_IteratorDecrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar2 < (uint)param_2[3])) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)Map_FindInsertPosInt(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 007a8b80  Map_FindOrInsertKey

/* AI name (med): map find or insert by key */

undefined4 * Map_FindOrInsertKey(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint local_18 [6];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (uint)puVar4[3])) {
    local_18[0] = *param_1;
    local_18[5] = 0xffffffff;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0xffffffff;
    local_18[4] = 0;
    piVar3 = (int *)Map_FindAndCopyEntry(&param_1,puVar4,local_18);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 007a8c50  Path_UpdateOpenNodeCost

/* AI guess (low): Path_UpdateOpenNode - Looks up path node and updates cost with timeout
   AI name (med): Looks up path node, updates cost, may queue message */

float10 Path_UpdateOpenNodeCost(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  float fVar9;
  int iVar10;
  float fVar11;
  float local_64;
  undefined1 local_60 [4];
  undefined1 local_5c [12];
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_64 = (float)(param_1 * 0x10000 + param_2);
  iVar10 = 0;
  piVar4 = (int *)Tree_FindLowerBoundNode(local_60,&local_64);
  if (*piVar4 == *(int *)(in_ECX + 0x298)) {
    uStack_2c = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    uStack_24 = 0;
    puVar5 = (undefined8 *)Map_FindOrInsertKey(&local_64);
    *puVar5 = CONCAT44(uStack_2c,local_30);
    puVar5[1] = CONCAT44(uStack_24,local_28);
    *(undefined4 *)(puVar5 + 2) = 0xffffffff;
    piVar4 = (int *)Map_InitPairFromLookup(local_50,&local_64);
    if (*piVar4 != 0) {
      iVar10 = piVar4[1];
    }
  }
  else {
    iVar10 = *piVar4;
  }
  if ((*(float *)(iVar10 + 0x10) <= *(float *)(in_ECX + 0x290)) || (*(int *)(iVar10 + 0x20) != -1))
  {
    if (*(int *)(iVar10 + 0x20) == -1) {
      uVar2 = *(uint *)(iVar10 + 0x1c);
      if (((uVar2 == 0) || (uVar2 < *(uint *)(param_1 * 0xf0 + 0xac + *(int *)(in_ECX + 0x10c)))) ||
         (uVar2 < *(uint *)(param_2 * 0xf0 + 0xac + *(int *)(in_ECX + 0x10c)))) {
        if (*(int *)(in_ECX + 0x288) != 0) {
          *(int *)(in_ECX + 0x288) = *(int *)(in_ECX + 0x288) + -1;
          Bounds_GetCenterForIndex(param_1,local_5c);
          Bounds_GetCenterForIndex(param_2,local_50);
          Struct_CopyWithZeroTail(&local_30,local_5c);
          Struct_CopyWithZeroTail(local_40,local_50);
          uVar8 = Queue_PushMessage(1,0xffff,&local_30,local_40,0);
          *(undefined4 *)(iVar10 + 0x20) = uVar8;
        }
      }
      else {
        *(float *)(iVar10 + 0x10) = *(float *)(in_ECX + 0x290) + 0.25;
      }
    }
    else {
      local_4c = 0;
      iVar6 = Table_LookupLocked(*(int *)(iVar10 + 0x20),local_50);
      if ((iVar6 == 0) || (iVar6 == 1)) {
        fVar9 = (float)(uint)(iVar6 == 0);
        if (fVar9 != 0.0) {
          local_64 = fVar9;
          iVar6 = Table_LookupByKeyWord3();
          if (iVar6 != 0) {
            iVar6 = Handle_ResolveObject();
            iVar7 = Handle_ResolveSelfPtr();
            if (iVar6 == iVar7) {
              fVar9 = 0.0;
            }
            else {
              fVar9 = local_64;
            }
          }
        }
        *(float *)(iVar10 + 0x10) = *(float *)(in_ECX + 0x290) + 0.25;
        *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(in_ECX + 0xfc);
        fVar1 = *(float *)(iVar10 + 0x18);
        if (fVar9 != fVar1) {
          if (fVar1 == -NAN) {
            uVar8 = *(undefined4 *)(in_ECX + 0x290);
            *(float *)(iVar10 + 0x18) = fVar9;
            *(undefined4 *)(iVar10 + 0x14) = uVar8;
            *(undefined4 *)(iVar10 + 0x20) = 0xffffffff;
            goto LAB_007a8f1f;
          }
          fVar11 = (*(float *)(iVar10 + 0x14) - *(float *)(in_ECX + 0x290)) * 4.0;
          if (fVar1 == 0.0) {
            fVar11 = 1.0 - fVar11;
          }
          fVar3 = 0.0;
          if ((fVar11 < 0.0) || (fVar3 = 1.0, 1.0 < fVar11)) {
            fVar11 = fVar3;
          }
          if (fVar1 != 0.0) {
            fVar11 = 1.0 - fVar11;
          }
          *(float *)(iVar10 + 0x14) = fVar11 * 0.25 + *(float *)(in_ECX + 0x290);
          *(float *)(iVar10 + 0x18) = fVar9;
        }
        *(undefined4 *)(iVar10 + 0x20) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar10 + 0x20) = 0xffffffff;
      }
    }
  }
LAB_007a8f1f:
  local_64 = (*(float *)(iVar10 + 0x14) - *(float *)(in_ECX + 0x290)) * 4.0;
  if (*(int *)(iVar10 + 0x18) == 0) {
    local_64 = 1.0 - local_64;
  }
  fVar9 = 0.0;
  if ((local_64 < 0.0) || (fVar9 = 1.0, 1.0 < local_64)) {
    local_64 = fVar9;
  }
  return (float10)local_64;
}



// 007a8f90  Class_ComputeVisibilityFactor

/* AI guess (low): Class_ComputeVisibilityFactor - flag tests on two 0xf0 records
   AI name (med): Flag tests on two 0xf0 records, returns visibility factor */

float10 Class_ComputeVisibilityFactor(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  float10 fVar3;
  
  uVar1 = *(uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  puVar2 = (uint *)(param_2 * 0xf0 + *(int *)(in_ECX + 0x10c));
  if ((((uVar1 >> 3 & 1) == 0) ||
      ((((*(char *)(in_ECX + 0x100) == '\0' && ((uVar1 >> 2 & 1) != 0)) && ((*puVar2 >> 2 & 1) != 0)
        ) || (((uVar1 >> 10 & 1) != 0 && ((*puVar2 >> 2 & 1) != 0)))))) ||
     (((uVar1 >> 0xb & 1) != 0 && ((*puVar2 >> 2 & 1) == 0)))) {
    return (float10)0;
  }
  if (((*puVar2 >> 8 & 1) == 0) || ((uVar1 >> 7 & 1) == 0)) {
    return (float10)1;
  }
  fVar3 = (float10)Path_UpdateOpenNodeCost(param_2,param_1,puVar2 + 0x24);
  return fVar3;
}



// 007a9050  Sched_ProcessPairsWithBudget

/* AI name (med): iterates pairs, timed budget, weighted update */

void Sched_ProcessPairsWithBudget(char param_1,double param_2)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined8 uVar7;
  int local_1c;
  int local_18;
  uint local_10;
  undefined8 local_8;
  
  Radix_UpdateHistogramTable(*(undefined4 *)(in_ECX + 0x1d8),*(undefined4 *)(in_ECX + 0x1e0),0);
  iVar5 = *(int *)(in_ECX + 0x1e4);
  uVar1 = 0xffffffff;
  local_18 = 100;
  if (*(int *)(in_ECX + 0x1e0) <= iVar5) {
    *(int *)(in_ECX + 0x1e4) = iVar5;
    return;
  }
  do {
    uVar3 = *(uint *)(*(int *)(in_ECX + 0x1d8) + *(int *)(*(int *)(in_ECX + 0x1fc) + iVar5 * 4) * 4)
    ;
    uVar4 = uVar3 >> 0x10;
    if (((param_1 == '\0') && (local_18 < 1)) && (uVar4 != uVar1)) {
      uVar7 = w_QueryPerformanceCounter();
      local_8 = uVar7;
      fVar6 = (float10)Math_ScaleInt64ToFloat(&local_8);
      if ((float10)0.0017999999690800905 <= fVar6 - (float10)param_2) {
LAB_007a91c2:
        *(int *)(in_ECX + 0x1e4) = iVar5;
        return;
      }
      local_18 = 100;
    }
    iVar5 = iVar5 + 1;
    local_1c = 1;
    if (iVar5 < *(int *)(in_ECX + 0x1e0)) {
      piVar2 = (int *)(*(int *)(in_ECX + 0x1fc) + iVar5 * 4);
      do {
        if (*(uint *)(*(int *)(in_ECX + 0x1d8) + *piVar2 * 4) != uVar3) break;
        local_1c = local_1c + 1;
        iVar5 = iVar5 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar5 < *(int *)(in_ECX + 0x1e0));
      if (local_1c == 3) {
        uVar3 = uVar3 & 0xffff;
        fVar6 = (float10)Class_ComputeVisibilityFactor(uVar3,uVar4);
        if (0.0 < (float)fVar6) {
          Entity_AppendIndexList(uVar3,uVar4);
          local_10 = (uint)(longlong)ROUND((float)fVar6 * 1023.0);
          Entity_AppendIndexList(uVar4,(local_10 & 0x3ff) << 0x14 ^ uVar3);
          *(int *)(in_ECX + 0x1e8) = *(int *)(in_ECX + 0x1e8) + 1;
        }
      }
    }
    local_18 = local_18 + -1;
    if (*(int *)(in_ECX + 0x1e0) <= iVar5) goto LAB_007a91c2;
    uVar1 = uVar4;
  } while( true );
}



// 007a91e0  sr::srLightManager::vf08

void __thiscall sr::srLightManager::vf08(srLightManager *this,char param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57110;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x218);
  local_4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x26c);
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x250);
  InterlockedIncrement(&this->field_268);
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x234);
  local_4 = CONCAT31(local_4._1_3_,3);
  w_QueryPerformanceCounter();
  fVar3 = (float10)Math_ScaleInt64ToFloat();
  if ((this->field_fc < 2) || (this->byte_100 != 0)) {
    param_2 = '\x01';
LAB_007a92a9:
    this->field_288 = 10;
    this->field_1e0 = 0;
    this->field_1e4 = 0;
    this->field_1e8 = 0;
    if (0 < this->field_120) {
      do {
        if (*(int *)(this->field_120 * 0xf0 + -0xf0 + (int)this->records_10c) != 0) break;
        iVar1 = this->field_120 + -1;
        this->field_120 = iVar1;
      } while (0 < iVar1);
    }
    if (this->byte_100 != 0) {
      iVar1 = 0;
      param_2 = '\x01';
      if (0 < this->field_120) {
        iVar2 = 0;
        do {
          *(undefined4 *)((int)this->records_10c + iVar2 + 0xe4) = 0;
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 0xf0;
        } while (iVar1 < this->field_120);
      }
    }
    iVar1 = Pairs_RemoveConflicting(&this->field_13c,&this->field_0x154);
    this->field_30 = iVar1;
    if (iVar1 != 0) {
      iVar1 = Pairs_RemoveConflicting(&this->field_144,&this->field_0x180);
      this->field_30 = iVar1;
      if (iVar1 != 0) {
        iVar1 = Pairs_RemoveConflicting(&this->field_14c,&this->field_0x1ac);
        this->field_30 = iVar1;
      }
    }
    if (param_2 == '\0') {
      w_QueryPerformanceCounter();
      fVar4 = (float10)Math_ScaleInt64ToFloat();
      if (fVar4 - (float10)(double)fVar3 <= (float10)0.0017999999690800905) {
        this->field_34 = 1;
      }
      goto LAB_007a93cd;
    }
LAB_007a93d9:
    if (this->field_1e4 == 0) {
      this->field_fc = this->field_fc + 1;
    }
    if (this->field_30 != 0) {
      Sched_ProcessPairsWithBudget(param_2,(double)fVar3);
    }
    this->byte_100 = 0;
  }
  else {
    if ((param_2 != '\0') || (this->field_34 == 0)) goto LAB_007a92a9;
LAB_007a93cd:
    if (this->field_34 == 1) goto LAB_007a93d9;
  }
  Timer_TickEntryCleanup();
  if (param_2 == '\0') {
    if (this->field_34 != 1) {
      this->field_34 = 1;
      goto LAB_007a9430;
    }
    if (this->field_1e4 < this->field_1e0) goto LAB_007a9430;
  }
  this->field_34 = 0;
LAB_007a9430:
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x234);
  InterlockedDecrement(&this->field_268);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x250);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x26c);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x218);
  ExceptionList = local_c;
  return;
}



// 007a94c0  Global_ReleaseObjectD

/* AI name (med): calls vtable deleting slot on global then clears */

void Global_ReleaseObjectD(void)

{
  if (DAT_019579e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019579e8)(1);
  }
  DAT_019579e8 = (undefined4 *)0x0;
  return;
}



// 007a94f0  Obj_HasPendingState

/* AI guess (low): Obj_HasPendingState - returns flag or positive timer value
   AI name (med): Returns true when flag set or timer is positive */

undefined1 Obj_HasPendingState(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xcd8) == '\0') && (*(float *)(in_ECX + 0xcdc) <= 0.0)) {
    return 0;
  }
  return 1;
}



// 007a9510  Init_ControllerDefaults

/* AI guess (low): Init_ControllerDefaults - sets default tuning value 0.3 and flags
   AI name (med): Sets default tuning value 0.3 and flags */

void Init_ControllerDefaults(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xcfc) = 0;
  *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
  *(undefined1 *)(in_ECX + 0xcff) = 1;
  return;
}



// 007a9550  Timer_IsRunning

/* AI guess (low): Timer_IsRunning - Returns whether timer field is positive
   AI name (med): Returns whether timer field is positive */

undefined1 Timer_IsRunning(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xdf0) <= 0.0) {
    return 0;
  }
  return 1;
}



// 007a9580  Timer_GetRemainingFraction

/* AI name (med): Elapsed time over duration, clamped at zero */

float10 Timer_GetRemainingFraction(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x998) == 0.0) {
    return (float10)0;
  }
  fVar2 = (float10)Timer_GetPerfCounterSeconds();
  fVar1 = (float)(fVar2 - (float10)*(double *)(in_ECX + 0x990));
  if (*(float *)(in_ECX + 0x998) < fVar1) {
    *(undefined8 *)(in_ECX + 0x990) = 0;
    fVar1 = 0.0;
  }
  return (float10)fVar1 / (float10)*(float *)(in_ECX + 0x998);
}



// 007a9600  Class_SetTimestampNow

/* AI name (med): sets flag and stores current time value */

void Class_SetTimestampNow(void)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined1 *)(in_ECX + 0x988) = 1;
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(in_ECX + 0x990) = (double)fVar1;
  return;
}



// 007a9620  sr::Biped::vf41

float10 __thiscall sr::Biped::vf41(void)

{
  return (float10)0;
}



// 007a9640  sr::Biped::vf14

void __thiscall sr::Biped::vf14(Biped *this)

{
  Map_ForEachCallVirtual8c();
  VTV::vf14((VTV *)this);
  return;
}



// 007a9650  sr::Biped::vf72

void __thiscall sr::Biped::vf72(Biped *this,undefined4 param_2)

{
  VTV::vf72((VTV *)this,param_2);
  return;
}



// 007a9660  sr::Biped::vf42

undefined1 * __thiscall sr::Biped::vf42(Biped *this)

{
  return &this->field_0xc9c;
}



// 007a9670  sr::Biped::vf45

undefined1 * __thiscall sr::Biped::vf45(Biped *this)

{
  return &this->field_0xcb4;
}



// 007a9680  sr::Biped::vf46

undefined1 * __thiscall sr::Biped::vf46(Biped *this)

{
  return &this->field_0xc6c;
}



// 007a9690  sr::Biped::vf4A

undefined1 * __thiscall sr::Biped::vf4A(Biped *this)

{
  return &this->field_0xe40;
}



// 007a96a0  Havok::Collidable::vf16
// (thunk/external - skipped)

// 007a96b0  Wrap_SendBitstreamMessage

/* AI guess (low): Wrap_CallUnk7209b0 - forwards call to one helper
   AI name (med): Forwards call to Net_SendBitstreamMessage */

void Wrap_SendBitstreamMessage(undefined4 param_1)

{
  undefined4 in_ECX;
  
  Net_SendBitstreamMessage(in_ECX,param_1);
  return;
}



// 007a96f0  State_IsBusyOrPending

/* AI guess (low): State_IsBusyOrPending - returns true when state field is 2 or 3
   AI name (med): Returns true when state field is 2 or 3 */

int State_IsBusyOrPending(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf98);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 007a9710  Obj_GetSubobject0x9A8

/* AI guess (low): Getter_Ptr0x9A8 - returns address of subobject at offset 0x9A8
   AI name (med): Returns address of subobject at offset 0x9A8 */

int Obj_GetSubobject0x9A8(void)

{
  int in_ECX;
  
  return in_ECX + 0x9a8;
}



// 007a9720  Obj_ClearBitIndex

/* AI name (med): clears bit at index in field 0xb88 */

void Obj_ClearBitIndex(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xb88) = *(uint *)(in_ECX + 0xb88) & ~(1 << (param_1 & 0x1f));
  return;
}



// 007a9740  Obj_SetFlagBit

/* AI name (med): Sets one bit in flags field */

void Obj_SetFlagBit(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xb88) = *(uint *)(in_ECX + 0xb88) | 1 << (param_1 & 0x1f);
  return;
}



// 007a9760  Flags_TestBitClear0xB88

/* AI name (med): tests bit in mask at offset 0xB88 */

bool Flags_TestBitClear0xB88(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xb88) & 1 << (param_1 & 0x1f)) == 0;
}



// 007a9780  Flags_TestBit0x9ac

/* AI name (med): Tests bit in mask field 0x9AC */

bool Flags_TestBit0x9ac(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0x9ac) & 1 << (param_1 & 0x1f)) != 0;
}



// 007a97a0  Flags_TestBitSet0xA38

/* AI name (med): tests bit in mask at offset 0xA38 */

bool Flags_TestBitSet0xA38(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xa38) & 1 << (param_1 & 0x1f)) != 0;
}



// 007a97c0  Flags_TestBit0xae0

/* AI name (med): Tests bit in mask field 0xAE0 */

bool Flags_TestBit0xae0(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xae0) & 1 << (param_1 & 0x1f)) != 0;
}



// 007a97e0  sr::OrderFormMeleeDamage::vf02

void __thiscall sr::OrderFormMeleeDamage::vf02(OrderFormMeleeDamage *this)

{
  (**(code **)(*DAT_01279074 + 0x34))(this);
  return;
}



// 007a9850  Range_ContainsFloat

/* AI name (med): checks float within ordered bounds */

undefined4 Range_ContainsFloat(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  bool bVar3;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  if (fVar2 < fVar1) {
    if (*param_1 < fVar2) {
      return 0;
    }
    bVar3 = fVar1 < *param_1;
  }
  else {
    if (*param_1 < fVar1) {
      return 0;
    }
    bVar3 = fVar2 < *param_1;
  }
  if (bVar3) {
    return 0;
  }
  return 1;
}



// 007a9970  Obj_FlushAndGetFloat0xC

/* AI guess (low): Getter_ReadFloat0xC - Optional flush then returns float at offset 0xC
   AI name (med): Optional flush, then returns float at offset 0xC */

float10 Obj_FlushAndGetFloat0xC(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Interp_LerpByRatio();
  }
  return (float10)*(float *)(in_ECX + 0xc);
}



// 007a9e70  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57139;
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



// 007aa0d0  Tree_WalkToMinimum

/* AI name (med): walks left until sentinel */

void Tree_WalkToMinimum(int *param_1)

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



// 007aa120  Tree_WalkUntilSentinelB

/* AI name (med): walks linked nodes until sentinel flag set */

void Tree_WalkUntilSentinelB(int *param_1)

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



// 007aa1d0  Tree_RotateNode_5

/* AI name (med): Tree node unlink and reattach, rotation variant */

void Tree_RotateNode_5(int param_1)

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



// 007aa220  Tree_SkipToNextNode

/* AI guess (low): Tree_SkipToNextNode - advances node until sentinel flag set
   AI name (med): Advances node links until sentinel flag is set */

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



// 007aa240  RBTree_ReplaceNode

/* AI name (med): Tree node unlink and replace with linked successor */

void RBTree_ReplaceNode(int *param_1)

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



// 007aa2e0  Tree_RotateNodeAltB

/* AI name (med): red-black tree rotation variant */

void Tree_RotateNodeAltB(int param_1)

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



// 007aa330  Tree_NextNode

/* AI name (med): advances to next tree node */

void Tree_NextNode(int param_1)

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



// 007aa350  Tree_RemoveNodeSplice

/* AI name (med): Splices node out of tree, relinks neighbours */

void Tree_RemoveNodeSplice(int *param_1)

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



// 007aa740  Struct_CopyRange8

/* AI guess (low): Struct_CopyTriple8 - Copies three 8-byte values
   AI name (med): Copies 8-byte records from source to destination */

void Struct_CopyRange8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 007aa780  State_CopyWithDefaults

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Copies state block and fills defaults on first use */

void State_CopyWithDefaults(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  in_ECX[4] = DAT_01268d10;
  in_ECX[5] = DAT_01268d14;
  in_ECX[6] = DAT_01268d18;
  in_ECX[7] = DAT_01268d1c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[8] = DAT_012779f8;
  in_ECX[9] = DAT_012779fc;
  in_ECX[10] = DAT_01277a00;
  return;
}



// 007aa950  sr::VTV::vf25

/* WARNING: Removing unreachable block (ram,0x007aa985) */

void __thiscall sr::VTV::vf25(VTV *this,undefined4 param_2,undefined4 param_3)

{
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  (**(code **)(*(int *)&(this->base).base + 0x13c))(param_2,&DAT_012779a8,&DAT_012779a8,param_3);
  return;
}



// 007aaa00  Havok::hkRaycastInterface::vf00

void Havok::hkRaycastInterface::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007aaa90  sr::Biped::BipedFirstPersonApplyCallback::vf00

void __thiscall sr::Biped::BipedFirstPersonApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aaac0  sr::Biped::BipedThirdPersonCallback::vf00

void __thiscall sr::Biped::BipedThirdPersonCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aaaf0  sr::Biped::BipedWeaponApplyCallback::vf00

void __thiscall sr::Biped::BipedWeaponApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aab20  sr::Biped::BipedFPWeaponApplyCallback::vf00

void __thiscall sr::Biped::BipedFPWeaponApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aab50  sr::Biped::BipedLargeWeaponApplyCallback::vf00

void __thiscall sr::Biped::BipedLargeWeaponApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aab70  Obj_IsFloat984AtLeastOne

/* AI name (med): returns 1 when float field >= 1.0 */

undefined4 Obj_IsFloat984AtLeastOne(void)

{
  int in_ECX;
  
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    return 1;
  }
  return 0;
}



// 007aaca0  Generic::Obfuscated::ctor_dtor

void __thiscall Generic::Obfuscated::ctor_dtor(Obfuscated *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e57168;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this->vftable = ObfuscatedTypeOf<float>::vftable;
  local_4 = 0;
  Bitset_ClearForKey(&this->field_08,&this->field_04);
  this->vftable = vftable;
  ExceptionList = local_c;
  return;
}



// 007aad30  Generic::ObfuscatedTypeOf<float>::vf00

ObfuscatedTypeOf<float> * __thiscall
Generic::ObfuscatedTypeOf<float>::vf00(ObfuscatedTypeOf<float> *this,byte param_2)

{
  Obfuscated::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007aadf0  Obfuscated_Construct

/* AI name (med): Constructs Generic::Obfuscated object */

void Obfuscated_Construct(void)

{
  int in_ECX;
  
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(in_ECX + 8));
  return;
}



// 007aae00  Anim_IsDoneWithinThreshold

/* AI guess (low): Anim_IsDoneWithinThreshold - Computes ratio of two floats, returns 1 if near zero
   AI name (med): Computes ratio of two floats, tests near zero */

undefined1 Anim_IsDoneWithinThreshold(void)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = 0.0;
  if (0.0 < *(float *)(in_ECX + 0xcd0)) {
    fVar1 = 1.0 - *(float *)(in_ECX + 0xcd0) / *(float *)(in_ECX + 0xcd4);
    if (0.33 < fVar1) {
      fVar2 = (fVar1 - 0.33) / 0.66999996;
    }
    if (ABS(fVar2) <= 0.0001) {
      return 1;
    }
  }
  return 0;
}



// 007aae90  Event_CreateOrderForm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): creates OrderForm event and dispatches it */

void Event_CreateOrderForm(int param_1)

{
  char cVar1;
  uint uVar2;
  OrderFormsrEvent *pOVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5719b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  in_ECX[0x33b] = -1;
  cVar1 = Obj_IsIdleFlag(uVar2);
  if (cVar1 == '\0') {
    if ((*(int *)(param_1 + 0x5f8) != DAT_01277b08) || (*(int *)(param_1 + 0x5fc) != DAT_01277b0c))
    {
      pOVar3 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar3 == (OrderFormsrEvent *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar4 = Handle_ResolveObject();
        piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar3,param_1 + 0x5f8,in_ECX + 0x354,3,0,iVar4 + 0x90,0,0,
                                   Entity_CloneFromTemplate);
      }
      iVar4 = *piVar5;
      local_4 = 0xffffffff;
      uVar6 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar4 + 0x18))(uVar6);
      piVar5[0x21] = in_ECX[0x20];
      if ((_DAT_01279958 & 1) == 0) {
        _DAT_01279958 = _DAT_01279958 | 1;
        DAT_0127994c = 0;
        DAT_01279950 = 0x3f800000;
        DAT_01279954 = 0;
      }
      (**(code **)(*piVar5 + 0x24))(&DAT_0127994c);
      (**(code **)(*piVar5 + 8))();
    }
    in_ECX[0x337] = 0x3e99999a;
    *(undefined1 *)(in_ECX + 0x336) = 1;
    Toggle_StateWithCallbacks(param_1,0);
  }
  ExceptionList = local_c;
  return;
}



// 007ab080  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  uint uVar1;
  OrderFormsrEvent *pOVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e571cb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_1c + -0xc);
  ExceptionList = &local_c;
  if ((*param_1 != DAT_01277b08) || (param_1[1] != DAT_01277b0c)) {
    pOVar2 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar2 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011022f4,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    iVar3 = Handle_ResolveObject(uVar1);
    pcVar10 = Entity_CloneFromTemplate;
    uVar9 = 0;
    uVar8 = 0;
    iVar3 = iVar3 + 0x90;
    uVar7 = 0;
    uVar6 = 3;
    uVar4 = Handle_ResolveAndQuery(local_1c);
    piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (pOVar2,param_1,uVar4,uVar6,uVar7,iVar3,uVar8,uVar9,pcVar10);
    iVar3 = *piVar5;
    local_4 = 0xffffffff;
    uVar4 = (**(code **)(*in_ECX + 0x98))();
    (**(code **)(iVar3 + 0x18))(uVar4);
    piVar5[0x21] = in_ECX[0x20];
    (**(code **)(*piVar5 + 8))();
  }
  ExceptionList = local_c;
  return;
}



// 007ab1a0  GetFlag0x9C9

/* AI name (med): Returns byte flag at offset 0x9C9 */

undefined1 GetFlag0x9C9(int param_1)

{
  return *(undefined1 *)(param_1 + 0x9c9);
}



// 007ab1b0  Accessor_GetByte0x9ca

/* AI name (med): Returns byte at offset 0x9ca */

undefined1 Accessor_GetByte0x9ca(int param_1)

{
  return *(undefined1 *)(param_1 + 0x9ca);
}



// 007ab1d0  sr::Biped::vf70

void __thiscall sr::Biped::vf70(Biped *this,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  
  cVar3 = Class_CheckThresholdActive(param_2);
  if (cVar3 != '\0') {
    fVar1 = *(float *)(param_3 + 0x34);
    if (0.0 <= fVar1) {
      if (0.0 < fVar1) {
        fVar4 = *(float *)(param_2 + 0x670);
        cVar3 = vf7B_dup(this,param_2);
        if ((cVar3 != '\0') &&
           (cVar3 = (**(code **)(*(int *)&(this->base).base + 0x2c0))(ABS(fVar1) * fVar4,1,1),
           cVar3 != '\0')) {
          fVar1 = this->float_8a0;
          *(undefined4 *)&this->field_0x89c = *(undefined4 *)(param_2 + 0x678);
          fVar4 = fVar1 + *(float *)(param_3 + 0x34);
          this->float_8a0 = fVar4;
          fVar2 = 0.0;
          if ((fVar4 < 0.0) || (fVar2 = 1.0, 1.0 < fVar4)) {
            fVar4 = fVar2;
          }
          this->float_8a0 = fVar4;
          Anim_LerpAndApplyVec4(param_2);
          if ((*(float *)&this->field_0x898 <= 0.0) && (0.0001 < ABS(fVar1 - this->float_8a0))) {
            std::bad_alloc::ctor_dtor(param_2 + 0x480);
            *(undefined4 *)&this->field_0x898 = *(undefined4 *)(param_2 + 0x694);
          }
        }
      }
    }
    else {
      fVar1 = fVar1 + this->float_8a0;
      this->float_8a0 = fVar1;
      fVar4 = 0.0;
      if ((0.0 <= fVar1) && (fVar4 = 1.0, fVar1 <= 1.0)) {
        fVar4 = fVar1;
      }
      this->float_8a0 = fVar4;
      Anim_LerpAndApplyVec4(param_2);
    }
    if ((*(float *)(param_3 + 0x38) != 0.0) && (cVar3 = Player_IsActiveFlag(param_2), cVar3 != '\0')
       ) {
      *(undefined4 *)&this->field_0x8a8 = *(undefined4 *)(param_2 + 0x6ac);
      *(float *)&this->field_0x8ac = *(float *)(param_3 + 0x38) + *(float *)&this->field_0x8ac;
    }
  }
  return;
}



// 007ab3c0  sr::Biped::vf48

float10 __thiscall sr::Biped::vf48(Biped *this)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt(*(float *)&this->field_0xca4 * *(float *)&this->field_0xca4 +
                           *(float *)&this->field_0xc9c * *(float *)&this->field_0xc9c +
                           *(float *)&this->field_0xca0 * *(float *)&this->field_0xca0);
  return (float10)(float)fVar1;
}



// 007ab400  sr::Biped::vf49

undefined1 * __thiscall sr::Biped::vf49(Biped *this,int param_2)

{
  if (param_2 == 0) {
    return &this->field_0xe10;
  }
  return (undefined1 *)(param_2 + 0x90);
}



// 007ab420  Entity_GetPositionWithOffset

/* AI name (med): reads position and adds virtual offset */

void Entity_GetPositionWithOffset(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  iVar2 = (&g_HandleTable)[(in_ECX[0x18] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x18] & 0xffffU) * 2] != in_ECX[0x18]) {
    iVar2 = 0;
  }
  *param_1 = *(undefined4 *)(iVar2 + 0xb4);
  param_1[1] = *(undefined4 *)(iVar2 + 0xb8);
  pcVar1 = *(code **)(*in_ECX + 0x2f4);
  param_1[2] = *(undefined4 *)(iVar2 + 0xbc);
  fVar3 = (float10)(*pcVar1)();
  param_1[1] = (float)(fVar3 + (float10)(float)param_1[1]);
  return;
}



// 007ab4a0  Handle_CallVtable58Then60

/* AI guess (low): Handle_CallVtable58Then60 - handle lookup, vtable calls with arg
   AI name (med): Handle lookup, then vtable slots 0x58 and 0x60 */

void Handle_CallVtable58Then60(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x790)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x58))(param_1);
    (**(code **)(*piVar1 + 0x60))(0xffffffff);
  }
  return;
}



// 007ab510  sr::Biped::vf5D

void __thiscall sr::Biped::vf5D(Biped *this,undefined4 *param_2)

{
  int iVar1;
  
  VTV::vf5D((VTV *)this,param_2);
  if (*(int *)&this->field_0x7a0 != 0) {
    iVar1 = **(int **)&this->field_0x79c;
    *(undefined4 *)(iVar1 + 0x1e0) = *param_2;
    *(undefined4 *)(iVar1 + 0x1e4) = param_2[1];
    *(undefined4 *)(iVar1 + 0x1e8) = param_2[2];
    *(undefined4 *)(iVar1 + 0x1ec) = param_2[3];
  }
  return;
}



// 007ab560  sr::Biped::vf17

int __thiscall sr::Biped::vf17(Biped *this,int param_2,undefined4 param_3)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = VTV::vf17((VTV *)this,param_2,param_3);
  if ((char)iVar1 == '\0') {
    return iVar1;
  }
  if ((param_2 != 1) && (param_2 + -0x11 != 0)) {
    return CONCAT31((int3)((uint)(param_2 + -0x11) >> 8),1);
  }
  iVar1 = *(int *)&this->field_0xf98;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// 007ab5c0  Obj_TestSlotFlagBit

/* AI name (med): Tests per-slot bit in flag byte of linked entry */

uint Obj_TestSlotFlagBit(byte param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar3 * 2];
  uVar3 = (&g_HandleTable_check)[uVar3 * 2];
  if (((uVar3 != *(uint *)(in_ECX + 0x790)) || (iVar2 == 0)) ||
     (uVar3 = Tree_IsAncestorOf(DAT_01279334), (char)uVar3 == '\0')) {
    return uVar3 & 0xffffff00;
  }
  bVar1 = *(byte *)(iVar2 + 0x1d2);
  if (((bVar1 & (byte)(1 << (param_1 & 0x1f))) == 0) && (bVar1 != 0xff)) {
    return 1;
  }
  return 0;
}



// 007ab650  Havok::hk_007ab650

void Havok::hk_007ab650(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xbec) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xbec) = *(undefined4 *)(param_1 + 4);
  return;
}



// 007ab680  Flags_SetBitWithTime

/* AI name (med): sets mask bit and stores timestamp */

void Flags_SetBitWithTime(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0x9ac) = *(uint *)(in_ECX + 0x9ac) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0x9b0 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 007ab6b0  Class_SetBitAndValue

/* AI guess (low): Class_SetBitAndValue - Sets bitmask bit and stores 8-byte value
   AI name (med): Sets bitmask bit and stores 8-byte value */

void Class_SetBitAndValue(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0xa38) = *(uint *)(in_ECX + 0xa38) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0xa40 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 007ab6e0  Class_MarkTimestampBit

/* AI name (med): sets bit and timestamp per index */

void Class_MarkTimestampBit(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0xae0) = *(uint *)(in_ECX + 0xae0) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0xae8 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 007ab710  Handle_ResolveE

/* AI name (med): same handle table lookup as sibling functions */

undefined4 Handle_ResolveE(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab770  Ptr_FreeMember_2

/* AI name (med): frees member pointer when non-null */

void Ptr_FreeMember_2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab7b0  IdTable_GetValue_F

/* AI name (med): Handle table lookup with generation check */

undefined4 IdTable_GetValue_F(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab800  Table_LookupById_007ab800

/* AI name (med): table lookup by id, returns mapped value */

undefined4 Table_LookupById_007ab800(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab860  Obj_FreeOwnedPtr

/* AI guess (low): Ptr_FreeIfSetB - frees owned pointer if nonzero
   AI name (med): Frees owned pointer if nonzero */

void Obj_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab890  Class_FreeMemberIfSet2

/* AI name (med): Frees owned pointer member if nonzero */

void Class_FreeMemberIfSet2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab8c0  Dtor_FreeBufferPtr_7ab8c0

/* AI name (med): frees owned buffer if nonnull */

void Dtor_FreeBufferPtr_7ab8c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab8f0  Registry_GetSlotValueA

/* AI name (med): returns table value for handle if valid */

undefined4 Registry_GetSlotValueA(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab950  Obj_FreeFirstFieldB

/* AI guess (low): Obj_FreeFirstFieldB - frees owned pointer when non-null
   AI name (med): Frees owned pointer in first field when non-null */

void Obj_FreeFirstFieldB(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007aba10  Handle_ReturnValueIfLive

/* AI guess (low): Unk_ReturnZero_007aba10 - Tiny body, no callees
   AI name (med): Returns handle value when table entry is live */

undefined4 Handle_ReturnValueIfLive(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007aba60  Handle_LookupEntry

/* AI name (med): handle table lookup returns entry or zero */

undefined4 Handle_LookupEntry(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007abad0  HandleTable_ResolveHandle

/* AI name (med): Resolves handle to slot value when generation matches */

undefined4 HandleTable_ResolveHandle(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007abb90  Registry_GetSlotValueB

/* AI name (med): same handle lookup as neighbor */

undefined4 Registry_GetSlotValueB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007abc20  Generic::ObfuscatedTypeOf<float>::ctor_dtor

ObfuscatedTypeOf<float> * __thiscall
Generic::ObfuscatedTypeOf<float>::ctor_dtor(ObfuscatedTypeOf<float> *this)

{
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e571f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = &(this->base).field_08;
  piVar2 = &(this->base).field_04;
  *piVar1 = 0;
  *piVar2 = 0;
  (this->base).vftable = vftable;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(piVar1,piVar2);
  ExceptionList = local_c;
  return this;
}



// 007abcb0  Ptr_FreeIfSet

/* AI name (med): frees pointer when nonnull */

void Ptr_FreeIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007abfb0  Tree_IterPrevNode

/* AI name (med): red-black tree predecessor step */

void Tree_IterPrevNode(void)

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



// 007ac000  TreeIter_Increment_2

/* AI name (med): Moves tree iterator to in-order successor */

void TreeIter_Increment_2(void)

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



// 007ac060  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  this->vftable = (void *)*param_2;
  if (param_2 == (undefined4 *)0xfffffff8) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x14;
  }
  *(undefined4 *)(this[1].name + 8) = *puVar2;
  *(undefined4 *)(this[1].name + 0xc) = puVar2[1];
  *(undefined ***)(this->name + 4) = vftable;
  puVar2 = param_2 + 3;
  pcVar3 = this->name + 8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 4) = Adept::PlayerIdentifier::vftable;
  if (param_2 == (undefined4 *)0xffffffa8) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x28;
  }
  *(undefined4 *)(this[2].name + 0x14) = *puVar2;
  *(undefined4 *)(this[2].name + 0x18) = puVar2[1];
  *(undefined ***)(this[1].name + 0x10) = vftable;
  puVar2 = param_2 + 0x17;
  pcVar3 = this[1].name + 0x14;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this[1].name + 0x10) = Adept::PlayerIdentifier::vftable;
  this[2].name[0x1c] = *(char *)(param_2 + 0x2a);
  this[2].name[0x1d] = *(char *)((int)param_2 + 0xa9);
  this[2].name[0x1e] = *(char *)((int)param_2 + 0xaa);
  *(undefined2 *)(this[2].name + 0x20) = *(undefined2 *)(param_2 + 0x2b);
  *(undefined4 *)(this[2].name + 0x24) = param_2[0x2c];
  return;
}



// 007ac120  Tree_DestroySubtree_2

/* AI name (med): Recursively destroys tree subtree, frees nodes */

void Tree_DestroySubtree_2(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroySubtree_2(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 007ac170  Tree_DestroySubtree

/* AI name (med): recursively destroys tree nodes */

void Tree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 007ac360  Havok::hk_007ac360

void Havok::hk_007ac360(float *param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int *in_ECX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  
  iVar6 = in_ECX[1];
  *param_1 = param_2;
  param_1[1] = param_3;
  iVar7 = 0;
  param_1[2] = param_4;
  if (3 < iVar6) {
    pfVar5 = (float *)(*in_ECX + 8);
    pfVar8 = (float *)(*in_ECX + 0x14);
    iVar9 = (iVar6 - 4U >> 2) + 1;
    iVar7 = iVar9 * 4;
    do {
      *param_1 = pfVar5[-2] + *param_1 + pfVar5[1] + pfVar5[4] + pfVar5[7];
      fVar3 = *pfVar5;
      param_1[1] = pfVar5[-1] + param_1[1] + pfVar8[-1] + pfVar8[2] + pfVar8[5];
      fVar4 = *pfVar8;
      pfVar1 = pfVar8 + 3;
      pfVar2 = pfVar8 + 6;
      pfVar5 = pfVar5 + 0xc;
      pfVar8 = pfVar8 + 0xc;
      iVar9 = iVar9 + -1;
      param_1[2] = param_1[2] + fVar3 + fVar4 + *pfVar1 + *pfVar2;
    } while (iVar9 != 0);
  }
  if (iVar7 < iVar6) {
    pfVar5 = (float *)(*in_ECX + iVar7 * 0xc);
    iVar6 = iVar6 - iVar7;
    do {
      *param_1 = *param_1 + *pfVar5;
      param_1[1] = pfVar5[1] + param_1[1];
      pfVar8 = pfVar5 + 2;
      pfVar5 = pfVar5 + 3;
      iVar6 = iVar6 + -1;
      param_1[2] = *pfVar8 + param_1[2];
    } while (iVar6 != 0);
  }
  return;
}



// 007ac620  Struct_CopyPair8Count

/* AI guess (low): Copy_Pair8 - Copies two 8-byte values
   AI name (med): Copies count of 8-byte pairs from source */

void Struct_CopyPair8Count(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 007ac7f0  Handle_ResolvePointer_007ac7f0

/* AI name (med): handle lookup returning entry pointer or zero */

undefined4 Handle_ResolvePointer_007ac7f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 007ac840  HandleTable_Lookup2

/* AI name (med): handle table lookup by 16-bit index */

undefined4 HandleTable_Lookup2(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 007ac890  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this)

{
  void *in_stack_0000004c;
  undefined4 in_stack_00000050;
  void *in_stack_00000054;
  int in_stack_00000058;
  undefined1 in_stack_0000005c;
  undefined4 in_stack_000000a8;
  void *in_stack_000000ac;
  undefined1 uStack000000b0;
  undefined1 uStack000000b1;
  undefined2 uStack000000b2;
  
  (this->userIdentifier).base.name[0] = '\0';
  (this->userIdentifier).base.name[1] = '\0';
  (this->userIdentifier).base.name[2] = '\0';
  (this->userIdentifier).base.name[3] = -0x80;
  *(undefined ***)((this->base).name + 4) = vftable;
  this->namePtr = (void *)0x80000000;
  *(undefined ***)((this->userIdentifier).base.name + 4) = vftable;
  (this->userIdentifier).base.vftable = in_stack_0000004c;
  *(undefined4 *)(this->userIdentifier).base.name = in_stack_00000050;
  (this->base).name[8] = '\0';
  *(undefined1 *)((int)&this->field_a8 + 2) = in_stack_0000005c;
  (this->base).vftable = in_stack_00000054;
  *(undefined1 *)((int)&this->field_a8 + 1) = 0;
  *(undefined2 *)&this->field_ac = 0xffff;
  *(undefined1 *)&this->field_a8 = 0;
  *(undefined4 *)&this->field_a0 = in_stack_000000a8;
  this->namePtr = in_stack_000000ac;
  (this->userIdentifier).base.name[8] = '\0';
  if (in_stack_00000058 == 0) {
    this->field_b0 = uStack000000b0;
    this->field_b1 = uStack000000b1;
    *(undefined2 *)&this->field_0xb2 = uStack000000b2;
    return;
  }
  *(undefined1 *)((int)&this->field_a8 + 1) = 1;
  *(undefined2 *)&this->field_ac = *(undefined2 *)(in_stack_00000058 + 4);
  this->field_b0 = uStack000000b0;
  this->field_b1 = uStack000000b1;
  *(undefined2 *)&this->field_0xb2 = uStack000000b2;
  return;
}



// 007ac950  Vec3_InitDefaultMax

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): initializes static default vector and output fields */

void Vec3_InitDefaultMax(void)

{
  undefined4 *in_ECX;
  
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *in_ECX = DAT_01279cdc;
  in_ECX[1] = DAT_01279ce0;
  in_ECX[2] = DAT_01279ce4;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  in_ECX[3] = DAT_01277994;
  in_ECX[4] = DAT_01277998;
  in_ECX[5] = DAT_0127799c;
  in_ECX[6] = in_ECX[6] & 0xfffffff0;
  return;
}



// 007aca10  Record_CopyWithFlags

/* AI guess (low): Record_CopyWithFlags - copies six dwords and merges flag bits
   AI name (med): Copies six dwords and merges flag bits */

void Record_CopyWithFlags(undefined4 *param_1)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ param_1[6]) & 1;
  uVar1 = (param_1[6] ^ in_ECX[6]) & 2 ^ in_ECX[6];
  in_ECX[6] = uVar1;
  uVar1 = (param_1[6] ^ uVar1) & 4 ^ uVar1;
  in_ECX[6] = uVar1;
  in_ECX[6] = (param_1[6] ^ uVar1) & 8 ^ uVar1;
  return;
}



// 007acab0  sr::Biped::FootIkRaycastInterface::ctor_dtor

void __thiscall
sr::Biped::FootIkRaycastInterface::ctor_dtor(FootIkRaycastInterface *this,int param_2)

{
  *(undefined ***)this = vftable;
  this->field_04 = (void *)0x0;
  if (param_2 == 0) {
    this->field_04 = (void *)0x0;
    return;
  }
  this->field_04 = *(void **)(param_2 + 4);
  return;
}



// 007acaf0  Obj_SetVec3Field0xBD0

/* AI name (med): copies three floats into field at +0xBD0 */

void Obj_SetVec3Field0xBD0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xbd0) = *param_1;
  *(undefined4 *)(in_ECX + 0xbd4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xbd8) = param_1[2];
  return;
}



// 007acb20  sr::Biped::FootIkRaycastInterface::vf00

FootIkRaycastInterface * __thiscall
sr::Biped::FootIkRaycastInterface::vf00(FootIkRaycastInterface *this,byte param_2)

{
  *(undefined ***)this = Havok::hkRaycastInterface::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007acbe0  sr::Biped::vf57

void __thiscall sr::Biped::vf57(Biped *this,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  FootIkRaycastInterface *pFVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 auStack_a2 [2];
  undefined4 uStack_a0;
  short sStack_9c;
  undefined2 uStack_9a;
  undefined2 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_34;
  float fStack_30;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5723c;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  VTV::vf57((VTV *)this,param_2);
  if (param_2 != (int *)0x0) {
    iVar3 = Table_LookupByKeyWord3(uVar2);
    if (iVar3 != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_01959e94);
      piVar7 = (int *)0x0;
      if (cVar1 != '\0') {
        piVar7 = param_2;
      }
      if (this->field_0x98b != '\0') {
        if (piVar7 != (int *)0x0) {
          Anim_SetPoseFromTable(1);
        }
        (**(code **)(*param_2 + 0x3c))(DAT_012790c4,0xc);
      }
      iVar3 = HandleTable_ResolveE();
      iVar4 = Handle_ResolveE();
      if (piVar7 != (int *)0x0) {
        if (piVar7[0x23] != 0) {
          *(undefined4 *)(piVar7[0x23] + 0xd0) = *(undefined4 *)(iVar3 + 0x6bc);
        }
        if ((piVar7[0x23] != 0) && (iVar4 != 0)) {
          *(undefined4 *)&this->field_0x668 = 0;
          pFVar5 = (FootIkRaycastInterface *)std::bad_alloc::ctor_dtor(8);
          if (pFVar5 == (FootIkRaycastInterface *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FootIkRaycastInterface::ctor_dtor(pFVar5,this);
          }
          *(undefined4 *)&this->field_0x65c = uVar6;
          Params_InitDefaults();
          iVar3 = piVar7[0x23];
          uStack_a0 = *(undefined4 *)(iVar3 + 0x2c);
          fStack_30 = *(float *)(iVar4 + 0x44) + 0.5;
          uStack_70 = 0;
          uStack_6c = 0x3f800000;
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0x3f800000;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_34 = 0x3f800000;
          sStack_9c = *(short *)(iVar3 + 0xc4);
          uStack_9a = *(undefined2 *)(iVar3 + 200);
          uStack_98 = *(undefined2 *)(iVar3 + 0xcc);
          uStack_90 = 0xbf800000;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          if (-1 < sStack_9c) {
            TlsGetValue(DAT_0195b754);
            iVar3 = Alloc_FreeSized(0x120,0x13);
            *(undefined2 *)(iVar3 + 4) = 0x120;
            uStack_14 = 0;
            uVar6 = Havok::hkFootPlacementIkSolver::ctor_dtor(&uStack_a0);
            uStack_14 = 0xffffffff;
            *(undefined4 *)&this->field_0x660 = uVar6;
          }
          iVar3 = piVar7[0x23];
          sStack_9c = *(short *)(iVar3 + 0xb8);
          uStack_9a = *(undefined2 *)(iVar3 + 0xbc);
          uStack_98 = *(undefined2 *)(iVar3 + 0xc0);
          uStack_90 = 0x3f800000;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          if (-1 < sStack_9c) {
            TlsGetValue(DAT_0195b754);
            iVar3 = Alloc_FreeSized(0x120,0x13);
            *(undefined2 *)(iVar3 + 4) = 0x120;
            uStack_14 = 1;
            uVar6 = Havok::hkFootPlacementIkSolver::ctor_dtor(&uStack_a0);
            *(undefined4 *)&this->field_0x664 = uVar6;
          }
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007aceb0  Dtor_FreeMember8

/* AI name (med): frees pointer at +8 if set */

void Dtor_FreeMember8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 007aced0  Archive_ReportWStringAndRelease

/* AI guess (low): Diag_ReportStringAndRelease - Reports status string then releases temporary
   string
   AI name (med): Writes wide string to archive, releases temporary string */

void Archive_ReportWStringAndRelease(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Archive_WriteStateHeader(param_1,param_2,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  WString_Assign(&DAT_00f0d35c);
  local_4 = 0;
  Archive_WriteWString(param_1,&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007acf70  sr::Biped::vf09

undefined1 * __thiscall sr::Biped::vf09(Biped *this)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = this->hF90 & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == this->hF90) && ((&g_HandleTable)[uVar2 * 2] != 0)) {
    iVar1 = Table_GetEntryIfValidB();
    return (undefined1 *)(iVar1 + 0x224);
  }
  return &this->field_0x9a8;
}



// 007acfe0  Wrap_CreateOrderFormIfSet

/* AI guess (low): Wrap_CallIfFlagSet - calls helper when byte argument nonzero
   AI name (med): Calls Event_CreateOrderForm when flag argument nonzero */

void Wrap_CreateOrderFormIfSet(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    Event_CreateOrderForm(param_1);
  }
  return;
}



// 007ad000  Ai_ProcessAlertState

/* AI guess (low): Unk_WorldSetupCalls - Large setup with many helper calls
   AI guess (low): Ai_SetupWorldStateCalls - Large setup with many helper calls, purpose unclear
   AI name (med): Large AI state update calling alert and subobject helpers */

void Ai_ProcessAlertState(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5729b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if ((((float)in_ECX[0x334] <= 0.0) && (cVar1 = Obj_IsValueBelowThreshold(param_1), cVar1 == '\0'))
     && ((~(byte)((uint)in_ECX[0x2e2] >> 2) & 1) != 0)) {
    in_ECX[0x26b] = in_ECX[0x26b] | 4;
    *(undefined8 *)(in_ECX + 0x270) = *(undefined8 *)(DAT_0126deec + 0x30);
    in_ECX[0x33b] = -1;
    if ((char)in_ECX[0x36c] != '\0') {
      in_ECX[0x373] = in_ECX[0x373] | 2;
    }
    if ((char)in_ECX[0x23a] == '\0') {
      cVar1 = Obj_IsIdleFlag(uVar2);
      if (cVar1 != '\0') {
        cVar1 = Obj_IsStateNotThree(0xb);
        if (((cVar1 != '\0') && (cVar1 = Obj_GetStateByte0x2C(), cVar1 == '\0')) &&
           (cVar1 = Check_SubobjectReady(), cVar1 == '\0')) {
          Ai_UpdateAlertState(1);
          ExceptionList = local_c;
          return;
        }
        cVar1 = Obj_GetStateByte0x2C();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return;
        }
        Ai_UpdateAlertState(0);
        ExceptionList = local_c;
        return;
      }
      cVar1 = Pair_CompareNotEqual(&DAT_01277b08);
      if (cVar1 != '\0') {
        pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
        local_4 = 0;
        if (pOVar4 == (OrderFormsrEvent *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          iVar6 = Handle_ResolveObject();
          piVar3 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (pOVar4,param_1 + 0x5f8,in_ECX + 0x354,3,0,iVar6 + 0x90,0,0,
                                     Entity_CloneFromTemplate);
        }
        iVar6 = *piVar3;
        local_4 = 0xffffffff;
        uVar5 = (**(code **)(*in_ECX + 0x98))();
        (**(code **)(iVar6 + 0x18))(uVar5);
        iVar6 = *piVar3;
        piVar3[0x21] = in_ECX[0x20];
        uVar5 = Singleton_GetDefaultVec();
        (**(code **)(iVar6 + 0x24))(uVar5);
        (**(code **)(*piVar3 + 8))();
      }
      in_ECX[0x337] = 0x3e99999a;
      piVar3 = (int *)Singleton_GetStaticTable();
      in_ECX[0x338] = *piVar3;
      in_ECX[0x339] = piVar3[1];
      in_ECX[0x33a] = piVar3[2];
      in_ECX[0x235] = 0x3f000000;
      *(undefined1 *)(in_ECX + 0x336) = 1;
      Toggle_StateWithCallbacks(param_1,0);
    }
    else {
      in_ECX[0x337] = 0x3e99999a;
      in_ECX[0x235] = 0x3f000000;
      *(undefined1 *)(in_ECX + 0x336) = 1;
      cVar1 = Map_IsRangeNonEmptyB(0x11);
      if (cVar1 != '\0') {
        piVar3 = (int *)Map_CheckRangeNonEmpty(0x11);
        (**(code **)(*piVar3 + 0xa8))(0);
      }
    }
    iVar6 = Slots_GetCurrentPtr();
    if ((iVar6 != 0) && (iVar6 = HandleTable_Lookup(), iVar6 != 0)) {
      Wrap_AdjustClamp410();
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ad290  Ai_BeginAction

/* AI guess (low): Ai_BeginAction - sets cooldown fields and triggers action
   AI name (med): Sets cooldown fields and triggers action */

void Ai_BeginAction(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0xcd0) <= 0.0) &&
     (cVar1 = Obj_IsValueBelowThreshold(param_1), cVar1 == '\0')) {
    *(undefined4 *)(in_ECX + 0xcec) = 0xffffffff;
    cVar1 = Obj_IsIdleFlag();
    if (cVar1 == '\0') {
      *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
      *(undefined4 *)(in_ECX + 0xce0) = *param_2;
      *(undefined4 *)(in_ECX + 0xce4) = param_2[1];
      *(undefined4 *)(in_ECX + 0xce8) = param_2[2];
      *(undefined4 *)(in_ECX + 0x8d4) = 0x3f000000;
      *(undefined1 *)(in_ECX + 0xcd8) = 1;
      Toggle_StateWithCallbacks(param_1,0);
      iVar2 = Slots_GetCurrentPtr();
      if ((iVar2 != 0) && (iVar2 = HandleTable_Lookup(), iVar2 != 0)) {
        Wrap_AdjustClamp410();
      }
    }
  }
  return;
}



// 007ad350  hkSimpleClosestContactCollector::ctor_dtor

undefined4
hkSimpleClosestContactCollector::ctor_dtor
          (int param_1,undefined4 *param_2,int *param_3,char param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  bool bVar4;
  undefined1 *puStack_114;
  undefined1 **ppuStack_110;
  undefined4 *puStack_10c;
  undefined ***pppuStack_108;
  undefined4 uStack_104;
  char cStack_e9;
  undefined1 *puStack_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  int *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [16];
  undefined **local_a0;
  undefined4 local_9c;
  undefined1 local_98;
  undefined4 local_74;
  undefined1 local_70 [12];
  undefined1 auStack_64 [36];
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_2c [12];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e572d6;
  local_1c = ExceptionList;
  uStack_104 = DAT_01106d90 ^ (uint)(auStack_b0 + -0x50);
  ExceptionList = &local_1c;
  local_e4 = *param_2;
  local_e0 = param_2[1];
  local_dc = (int *)param_2[2];
  local_d8 = (&g_HandleTable)[(in_ECX[0x3e4] & 0xffffU) * 2];
  local_d4 = (&g_HandleTable_check)[(in_ECX[0x3e4] & 0xffffU) * 2];
  puStack_e8 = (undefined1 *)(uint)(uint3)puStack_e8;
  pppuStack_108 = (undefined ***)0x7ad3e1;
  Sync_ResetEventAndEnter();
  local_14 = 0;
  pppuStack_108 = (undefined ***)0x7ad3f7;
  puVar2 = (undefined4 *)Get_ComputedOffset30();
  local_d0 = *puVar2;
  local_cc = puVar2[1];
  local_c8 = puVar2[2];
  local_c4 = puVar2[3];
  pppuStack_108 = (undefined ***)&local_d0;
  puStack_10c = (undefined4 *)local_2c;
  ppuStack_110 = (undefined1 **)0x7ad434;
  Vec3_Copy();
  pppuStack_108 = (undefined ***)0x7ad43f;
  puVar2 = (undefined4 *)Get_PtrOffset10();
  local_c0 = *puVar2;
  local_bc = puVar2[1];
  local_b8 = puVar2[2];
  local_b4 = puVar2[3];
  pppuStack_108 = (undefined ***)&local_e4;
  puStack_10c = (undefined4 *)local_70;
  ppuStack_110 = (undefined1 **)0x7ad47c;
  Struct_CopyWithZeroTail();
  pppuStack_108 = (undefined ***)local_70;
  puStack_10c = (undefined4 *)0x7ad48f;
  FUN_00b58fc0();
  local_a0 = vftable;
  local_98 = 0;
  local_74 = 0x7f7fffee;
  local_9c = 0x7f7fffee;
  pppuStack_108 = &local_a0;
  local_14 = CONCAT31(local_14._1_3_,1);
  puStack_10c = (undefined4 *)0x7ad4ca;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x34))();
  bVar4 = (char)local_9c == '\0';
  puStack_10c = &local_d4;
  ppuStack_110 = (undefined1 **)0x7ad4df;
  FUN_00b58fc0();
  puStack_18 = (undefined1 *)((uint)puStack_18 & 0xffffff00);
  if (bVar4) {
    puStack_10c = (undefined4 *)0x7ad4fb;
    puStack_10c = (undefined4 *)(**(code **)(*in_ECX + 300))();
    local_dc = *(int **)(DAT_01279d80 + 0x3c0);
    if (*local_dc != 0) {
      if (((puStack_10c == (undefined4 *)0x1) || (puStack_10c == (undefined4 *)0x4)) ||
         (puStack_10c == (undefined4 *)0x3)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
      if (*(char *)(*local_dc + 0x14 + iVar3) != '\0') {
        ppuStack_110 = &puStack_e8;
        puStack_114 = (undefined1 *)0x7ad541;
        cVar1 = Cmd_EvaluateWithFlagB();
        if (cVar1 == '\0') {
          cStack_e9 = '\x01';
        }
      }
    }
    local_dc = (int *)&puStack_114;
    puStack_114 = puStack_e8;
    ppuStack_110 = (undefined1 **)local_e4;
    puStack_10c = (undefined4 *)local_e0;
    cVar1 = Havok::hk_007da630();
    if (cVar1 == '\0') {
      cStack_e9 = '\x01';
    }
    else if ((cStack_e9 == '\0') && (param_4 == '\0')) {
      puStack_10c = (undefined4 *)0x7ad5a9;
      iVar3 = Handle_ResolveObject();
      puStack_10c = (undefined4 *)(iVar3 + 0x90);
      ppuStack_110 = (undefined1 **)0x7ad5bb;
      Obj_CopyState12();
      puStack_40 = puStack_e8;
      puStack_10c = &local_c4;
      ppuStack_110 = (undefined1 **)auStack_b0;
      uStack_3c = local_e4;
      uStack_38 = local_e0;
      puStack_114 = (undefined1 *)0x7ad5f7;
      Vec3_Copy();
      local_dc = (int *)*in_ECX;
      puStack_10c = (undefined4 *)0x0;
      ppuStack_110 = (undefined1 **)0x7ad607;
      ppuStack_110 = (undefined1 **)Singleton_GetList();
      puStack_114 = auStack_b0;
      (**(code **)((int)local_dc + 0x13c))(auStack_64);
      puStack_10c = &local_c4;
      ppuStack_110 = (undefined1 **)0x7ad630;
      Havok::hk_00b59000();
    }
  }
  *param_3 = *param_3 + 1;
  if ((bVar4) && (cStack_e9 == '\0')) {
    puStack_18 = (undefined1 *)0xffffffff;
    puStack_10c = (undefined4 *)0x7ad665;
    CriticalSection_ReleaseSignal();
    ExceptionList = pvStack_20;
    return 1;
  }
  puStack_18 = (undefined1 *)0xffffffff;
  puStack_10c = (undefined4 *)0x7ad6a0;
  CriticalSection_ReleaseSignal();
  ExceptionList = pvStack_20;
  return 0;
}



// 007ad6c0  Math_ComputeAngleFromVector

/* AI guess (low): Math_ComputeAngleFromVector - Computes angle from vector helper result
   AI name (med): Computes angle from vector helper result */

float10 Math_ComputeAngleFromVector(int param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  fVar2 = *(float *)(in_ECX + 0xc6c) / *(float *)(param_1 + 0x510);
  if (*(float *)(in_ECX + 0xc74) <= 0.0) {
    fVar1 = *(float *)(param_1 + 0x514);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x50c);
  }
  fVar1 = *(float *)(in_ECX + 0xc74) / fVar1;
  return (float10)((float)(((int)(fVar2 * fVar2 + fVar1 * fVar1) >> 1) + 0x1fc00000) /
                  *(float *)(param_1 + 0x504));
}



// 007ada00  Class_ComputeBlendFactor

/* AI guess (low): Class_ComputeBlendFactor - computes clamped ratio and drives blend via vtable
   AI name (med): Computes clamped ratio and drives blend via vtable */

undefined4 Class_ComputeBlendFactor(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  float10 fVar4;
  undefined1 uStack00000000;
  
  if (param_2 == 0.0) {
    param_2 = (float)HandleTable_ResolveE();
  }
  fVar1 = *(float *)(param_1 + 4);
  piVar2 = *(int **)((int)param_2 + 0x5e4);
  *(undefined1 *)(in_ECX + 0xcfe) = 0;
  if ((piVar2 != (int *)0x0) && (*(float *)((int)param_2 + 0x5dc) < ABS(fVar1))) {
    cVar3 = Flags_GetFlagByte2C();
    if ((cVar3 == '\0') && (*(float *)(in_ECX + 0x984) < 1.0)) {
      *(undefined1 *)(in_ECX + 0xcfe) = 1;
      param_2 = (ABS(fVar1) - *(float *)((int)param_2 + 0x5dc)) /
                (*(float *)((int)param_2 + 0x5e0) - *(float *)((int)param_2 + 0x5dc));
      if (0.0 <= param_2) {
        if (1.0 < param_2) {
          param_2 = 1.0;
        }
      }
      else {
        param_2 = 0.0;
      }
      fVar4 = (float10)(**(code **)(*piVar2 + 0x2c))(param_2);
      Handle_ResolveAndQuery(&uStack00000000);
      Net_SendBitstreamMessage(in_ECX,(float)fVar4);
      return 1;
    }
  }
  return 0;
}



// 007adb30  Obj_CheckHandleCode33

/* AI guess (low): Obj_CheckHandleCode33 - checks handle then compares code 0x33
   AI name (med): Checks handle validity then compares code 0x33 */

uint Obj_CheckHandleCode33(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  uVar3 = *puVar1 & 0xffff;
  uVar2 = *puVar1;
  if ((((&g_HandleTable_check)[uVar3 * 2] == uVar2) && ((&g_HandleTable)[uVar3 * 2] != 0)) &&
     (uVar2 = Class_GetActiveField5C(), uVar2 == 0x33)) {
    return 1;
  }
  return uVar2 & 0xffffff00;
}



// 007adba0  sr::Biped::vf71

undefined1 __thiscall sr::Biped::vf71(Biped *this,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  Biped *pBVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57308;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  uVar1 = VTV::vf71((VTV *)this,param_2,param_3);
  iVar4 = *(int *)(iVar4 + 0x30);
  if (iVar4 != 0) {
    cVar2 = Tree_IsAncestorOf(DAT_01959f38);
    if ((cVar2 != '\0') && (*(double *)(DAT_0126deec + 0x30) - *(double *)(iVar4 + 0x300) <= 5.0)) {
      iVar4 = Table_GetEntryIfValidB(uVar3);
      pBVar5 = (Biped *)0x0;
      if (iVar4 != 0) {
        pBVar5 = (Biped *)HandleTable_ResolvePtr();
      }
      if (pBVar5 != this) {
        iVar4 = Global_GetDat01959DE8();
        if (iVar4 != 0) {
          Global_GetDat01959DE8();
          WString_Assign(&DAT_00f0d35c);
          local_4 = 0;
          Order_ResolveAndForward(0x6d,this,pBVar5,0xffffffff,0,0xffffffff,0,0,0,&param_3,0);
          StrBuf_Release();
        }
      }
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 007adcb0  Light_ToggleFlashlight

/* AI name (high): toggles flashlight via string and vtable call */

void Light_ToggleFlashlight(void)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = DAT_01942c1c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57338;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01942c1c != (int *)0x0) {
    local_10 = in_ECX;
    iVar2 = Table_LookupValueById_00555b70(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (iVar2 == 0) {
      WString_Assign(L"flashlight");
      local_4 = 0;
      iVar2 = (**(code **)(*piVar1 + 0x58))(&local_10);
      if (iVar2 == 0) {
        *(undefined4 *)(in_ECX + 0xe78) = 0;
      }
      else {
        *(undefined4 *)(in_ECX + 0xe78) = *(undefined4 *)(iVar2 + 4);
      }
      if (local_10 != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar3 == 0) {
          Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ade20  Table_IsEntryActive

/* AI name (med): checks table entry and virtual predicate */

undefined4 Table_IsEntryActive(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
      ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) &&
     (cVar1 = (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x80))(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 007ade90  Table_IsEntryInactive

/* AI guess (low): Unk_IsNotFlagged - Returns negation of helper flag check
   AI name (med): Returns negation of table entry active check */

bool Table_IsEntryInactive(void)

{
  char cVar1;
  
  cVar1 = Table_IsEntryActive();
  return cVar1 == '\0';
}



// 007adea0  Handle_ResolveAndQuery0x54

/* AI guess (low): Handle_ResolveAndQuery0x54 - resolves handle then virtual call 0x54
   AI name (med): Resolves handle, then virtual call slot 0x54 */

undefined4 Handle_ResolveAndQuery0x54(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007adeee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}



// 007adf00  Obj_SetOwnerRef

/* AI guess (low): Obj_SetOwnerRef - stores pointer from parameter field
   AI name (med): Stores owner pointer from parameter field */

void Obj_SetOwnerRef(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xf90) = 0;
    *(undefined4 *)(in_ECX + 0xf9c) = 1;
    return;
  }
  *(undefined4 *)(in_ECX + 0xf90) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0xf9c) = 1;
  return;
}



// 007adf40  Obj_ClearOwnerRef

/* AI guess (low): Unk_ClearField0xF90 - Clears dword field at offset 0xf90
   AI name (med): Clears dword field at offset 0xF90 */

void Obj_ClearOwnerRef(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf90) = 0;
  return;
}



// 007adf50  Net_ProcessIncomingMsg

/* AI guess (low): Net_ProcessIncomingMsg - Processes incoming network message
   AI name (med): Processes incoming network message state and handles */

void Net_ProcessIncomingMsg(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_10;
  
  if (*(int *)(in_ECX + 0xf9c) == 1) {
    iVar3 = *(int *)(in_ECX + 4000);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_ECX + 0xf98);
    }
    else {
      *(undefined4 *)(in_ECX + 4000) = 0;
      *(undefined4 *)(in_ECX + 0xf98) = 0;
    }
    *(int *)(in_ECX + 0xf9c) = iVar3;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x790)) {
    iVar4 = 0;
  }
  iVar5 = 0;
  local_10 = 0;
  if ((iVar3 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_01279334), cVar1 != '\0')) {
    iVar5 = iVar3;
  }
  if (iVar4 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01279334);
    if (cVar1 != '\0') {
      local_10 = iVar4;
    }
  }
  iVar3 = *(int *)(in_ECX + 0xf9c);
  if (iVar3 == 6) {
    iVar3 = *(int *)(in_ECX + 0xf98);
    if (iVar3 == 0) {
      iVar3 = 4;
    }
    *(int *)(in_ECX + 4000) = iVar3;
    *(undefined4 *)(in_ECX + 0xf98) = 6;
  }
  else if (*(int *)(in_ECX + 0xf98) == 6) {
    *(int *)(in_ECX + 4000) = iVar3;
  }
  else {
    *(int *)(in_ECX + 0xf98) = iVar3;
  }
  *(undefined4 *)(in_ECX + 0xf9c) = 0;
  iVar3 = *(int *)(in_ECX + 0xf98);
  if (iVar3 == 5) {
    if (iVar5 == 0) goto LAB_007ae186;
    uVar7 = 0xffffffff;
    uVar6 = 0xffff;
  }
  else if (iVar3 == 6) {
    if (iVar5 == 0) goto LAB_007ae186;
    uVar7 = 0xffffffff;
    uVar6 = 0xffff;
  }
  else {
    if (iVar3 == 2) {
      if (iVar5 != 0) {
        Obj_SetSlotFlagOrValue(0,0xffffffff);
        uVar7 = Handle_ResolveAndQuery0x54();
        Obj_SetSlotFlagOrValue(0xffff,uVar7);
      }
      if (local_10 == 0) {
        return;
      }
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      uVar7 = Handle_ResolveAndQuery0x54();
      Obj_SetSlotFlagOrValue(0,uVar7);
      return;
    }
    if (iVar3 == 3) {
      if (iVar5 == 0) goto LAB_007ae186;
      Obj_SetSlotFlagOrValue(0,0xffffffff);
      uVar7 = Handle_ResolveAndQuery0x54();
      uVar6 = 0xffff;
    }
    else {
      if (iVar3 != 4) {
        return;
      }
      if (iVar5 == 0) goto LAB_007ae186;
      uVar7 = 0xffffffff;
      uVar6 = 0;
    }
  }
  Obj_SetSlotFlagOrValue(uVar6,uVar7);
LAB_007ae186:
  if (local_10 != 0) {
    Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
  }
  return;
}



// 007ae1a0  sr::Biped::vf29

void __thiscall sr::Biped::vf29(Biped *this)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)&this->field_0x838;
  iVar1 = 4;
  do {
    if (((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
       ((&g_HandleTable)[(*puVar2 & 0xffff) * 2] != 0)) {
      FUN_00887a70(3);
    }
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 007ae210  sr::Biped::vf2A

void __thiscall sr::Biped::vf2A(Biped *this)

{
  int *piVar1;
  ParamErrorBase *pPVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  VTV::vf2A();
  puVar6 = (uint *)&this->field_0x838;
  iVar5 = 4;
  do {
    piVar1 = (int *)(&g_HandleTable)[(*puVar6 & 0xffff) * 2];
    if ((((&g_HandleTable_check)[(*puVar6 & 0xffff) * 2] == *puVar6) && (piVar1 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar1 + 0x9c))(), cVar3 != '\0')) {
      Object_SwitchIdEntries(piVar1);
    }
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar4 = this->hF90 & 0xffff;
  pPVar2 = (ParamErrorBase *)(&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] == this->hF90) && (pPVar2 != (ParamErrorBase *)0x0)) {
    (**(code **)(*DAT_0127905c + 0x74))(pPVar2);
    cVar3 = (**(code **)((int)pPVar2->vftable + 0x80))();
    if (cVar3 != '\0') {
      Connect::ParamErrorBase::ctor_dtor(pPVar2);
      return;
    }
  }
  return;
}



// 007ae310  sr::Biped::vf3F

float10 __thiscall sr::Biped::vf3F(Biped *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar2 = 0;
  }
  return (float10)(*(float *)(iVar2 + 0x4f8) * *(float *)(iVar2 + 0x4f0));
}



// 007ae370  sr::Biped::vf40

float10 __thiscall sr::Biped::vf40(Biped *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar2 = 0;
  }
  return (float10)(*(float *)(iVar2 + 0x500) * *(float *)(iVar2 + 0x4f0));
}



// 007ae3d0  sr::Biped::vf77

float10 __thiscall sr::Biped::vf77(Biped *this,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = this->hF90 & 0xffff;
  if ((((&g_HandleTable_check)[uVar2 * 2] == this->hF90) && ((&g_HandleTable)[uVar2 * 2] != 0)) &&
     (DAT_0127905c != 0)) {
    fVar1 = *(float *)(param_2 + 0xac);
    iVar3 = Calc_ScaledWithNeighborDelta((&g_HandleTable)[uVar2 * 2]);
    return (float10)(fVar1 - (float)iVar3);
  }
  fVar4 = (float10)VTV::vf77();
  return fVar4;
}



// 007ae460  Obj_IsTypeEligible

/* AI guess (low): Obj_IsTypeEligible - checks type mask 0x18 and returns table byte
   AI name (med): Checks type mask 0x18, returns table byte otherwise */

undefined1 Obj_IsTypeEligible(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar4 = local_8;
  }
  else {
    iVar4 = 0;
  }
  puVar3 = (uint *)Handle_ResolveAndQuery(local_c);
  uVar1 = 1;
  if ((*puVar3 & 0x3fffc) != 0x18) {
    uVar1 = *(undefined1 *)(iVar4 + 0x9c4);
  }
  return uVar1;
}



// 007ae4d0  Order_TickAndSpawnEvent

/* AI name (med): order form event timer */

void Order_TickAndSpawnEvent(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  int *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5736b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((char)in_ECX[0x2ee] != '\0') {
    iVar2 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    piVar6 = in_ECX + 0x2f1;
    iVar3 = HandleTable_Lookup2();
    if ((iVar3 == 0) &&
       ((*(int *)(iVar2 + 0x808) != DAT_01277b08 || (*(int *)(iVar2 + 0x80c) != DAT_01277b0c)))) {
      pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar4 == (OrderFormsrEvent *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        iVar3 = Handle_ResolveObject();
        pcVar10 = Entity_CloneFromTemplate;
        uVar9 = 0;
        iVar3 = iVar3 + 0x90;
        uVar8 = 0;
        uVar7 = 3;
        uVar5 = Handle_ResolveAndQuery(local_10);
        piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar4,iVar2 + 0x808,uVar5,uVar7,uVar8,iVar3,piVar6,uVar9,pcVar10
                                  );
      }
      iVar2 = *piVar6;
      local_4 = 0xffffffff;
      uVar5 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar2 + 0x18))(uVar5);
      pcVar10 = *(code **)(*piVar6 + 8);
      piVar6[0x21] = in_ECX[0x20];
      (*pcVar10)();
    }
    fVar1 = (float)in_ECX[0x2ef];
    in_ECX[0x2ef] = (int)(fVar1 - param_1);
    if (fVar1 - param_1 <= 0.0) {
      *(undefined1 *)(in_ECX + 0x2ee) = 0;
      iVar2 = HandleTable_Lookup2();
      if (iVar2 != 0) {
        Class_ResetStateFlags(1);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ae640  sr::Biped::vf6E

void __thiscall
sr::Biped::vf6E(Biped *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = DAT_0127905c;
  uVar3 = this->hF90 & 0xffff;
  if (((((&g_HandleTable_check)[uVar3 * 2] != this->hF90) ||
       ((int *)(&g_HandleTable)[uVar3 * 2] == (int *)0x0)) ||
      (cVar2 = (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x80))(), cVar2 == '\0')) ||
     (*(char *)(iVar1 + 0x29b) == '\0')) {
    VTV::vf6E((VTV *)this,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



// 007ae6e0  sr::Biped::vfBB

void __thiscall sr::Biped::vfBB(Biped *this,float *param_2,int param_3)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  
  if (((*(char *)(param_3 + 0x73e) != '\0') || (*(char *)(param_3 + 0x73d) != '\0')) ||
     (*(char *)(param_3 + 0x73c) != '\0')) {
    dVar4 = *(double *)(DAT_0126deec + 0x30);
    puVar1 = (uint *)((int)this->array_35c + this->index_364 * 4);
    uVar8 = *puVar1 & 0xffff;
    iVar9 = (&g_HandleTable)[uVar8 * 2];
    if ((&g_HandleTable_check)[uVar8 * 2] != *puVar1) {
      iVar9 = 0;
    }
    puVar1 = (uint *)(*(int *)&this->field_0x7fc + this->index_364 * 4);
    uVar8 = *puVar1 & 0xffff;
    iVar10 = (&g_HandleTable)[uVar8 * 2];
    if ((&g_HandleTable_check)[uVar8 * 2] != *puVar1) {
      iVar10 = 0;
    }
    fVar11 = *param_2;
    fVar2 = fVar11 * fVar11;
    if (*(float *)(param_3 + 0x740) < param_2[1] * param_2[1] + fVar2 + param_2[2] * param_2[2]) {
      if (0.0001 <= param_2[1] * param_2[1] + fVar2 + param_2[2] * param_2[2]) {
        iVar7 = *(int *)&(this->base).base;
        fVar5 = 1.0 / SQRT(param_2[1] * param_2[1] + fVar2 + param_2[2] * param_2[2]);
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        uVar6 = Handle_ResolveObject();
        iVar7 = (**(code **)(iVar7 + 0x124))(uVar6);
        fVar11 = *(float *)(iVar7 + 0x1c) * (-0.0 - fVar2 * fVar5) +
                 *(float *)(iVar7 + 0x18) * (-0.0 - fVar11 * fVar5) +
                 *(float *)(iVar7 + 0x20) * (-0.0 - fVar5 * fVar3);
      }
      else {
        fVar11 = 0.0;
      }
      if (0.5 < dVar4 - *(double *)&this->field_0xba0) {
        *(double *)&this->field_0xba0 = dVar4;
        if (fVar11 < 0.0) {
          if ((iVar9 != 0) && (*(char *)(param_3 + 0x73c) != '\0')) {
            Order_DispatchFormEvent(0x4a);
          }
          if ((iVar10 != 0) && (*(char *)(param_3 + 0x73e) != '\0')) {
            Order_DispatchFormEvent(0x4a);
          }
          if (*(char *)(param_3 + 0x73d) != '\0') {
            Anim_DispatchStateTransition();
            return;
          }
        }
        else {
          if ((iVar9 != 0) && (*(char *)(param_3 + 0x73c) != '\0')) {
            Order_DispatchFormEvent(0x48);
          }
          if ((iVar10 != 0) && (*(char *)(param_3 + 0x73e) != '\0')) {
            Order_DispatchFormEvent(0x48);
          }
          if (*(char *)(param_3 + 0x73d) != '\0') {
            Anim_DispatchStateTransition();
            return;
          }
        }
      }
    }
  }
  return;
}



// 007aeaa0  Sum_ListFloatField8

/* AI name (med): sums float field across list range */

float10 Sum_ListFloatField8(void)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = 0.0;
  for (iVar1 = *(int *)(in_ECX + 0xbac); iVar1 != *(int *)(in_ECX + 0xbb0); iVar1 = iVar1 + 0x10) {
    fVar2 = *(float *)(iVar1 + 8) + fVar2;
  }
  return (float10)fVar2;
}



// 007aeaf0  sr::Biped::vf44

float * __thiscall sr::Biped::vf44(Biped *this,float *param_2)

{
  float *pfVar1;
  float fStack_50;
  float fStack_48;
  undefined1 local_40 [60];
  
  pfVar1 = (float *)(**(code **)(*(int *)&(this->base).base + 0x8c))(local_40);
  *param_2 = *pfVar1 * fStack_50 + pfVar1[3] * 0.0 + pfVar1[6] * fStack_48;
  param_2[1] = pfVar1[1] * fStack_50 + pfVar1[4] * 0.0 + pfVar1[7] * fStack_48;
  param_2[2] = pfVar1[2] * fStack_50 + pfVar1[5] * 0.0 + pfVar1[8] * fStack_48;
  return param_2;
}



// 007aebf0  sr::Biped::vf4B

undefined4 __thiscall sr::Biped::vf4B(Biped *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)&(this->base).base.field_0x1c) {
    return *(undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x848);
  }
  return uRam00000848;
}



// 007aec50  Transform_ComputeWorldPoints

/* AI guess (low): Unk_Transform_007aec50 - Transform computation with helper calls
   AI name (med): Computes two world transform points via handle lookups */

void Transform_ComputeWorldPoints(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  float local_88;
  float local_84;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  uVar7 = *(uint *)(in_ECX + 0xe70) & 0xffff;
  if (((&g_HandleTable_check)[uVar7 * 2] == *(int *)(in_ECX + 0xe70)) &&
     ((&g_HandleTable)[uVar7 * 2] != 0)) {
    iVar8 = Mat4_MultiplyByLookup(local_70);
    local_88 = *(float *)(iVar8 + 0x24);
    local_84 = *(float *)(iVar8 + 0x28);
    fVar1 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = HandleTable_ResolveE();
    }
    iVar8 = Handle_ResolveObject();
    fVar1 = *(float *)(param_1 + 0x594);
    fVar2 = *(float *)(param_1 + 0x590);
    fVar3 = *(float *)(param_1 + 0x598);
    local_88 = *(float *)(iVar8 + 0x9c) * fVar1 + fVar2 * *(float *)(iVar8 + 0x90) +
               *(float *)(iVar8 + 0xa8) * fVar3 + *(float *)(iVar8 + 0xb4);
    local_84 = *(float *)(iVar8 + 0x94) * fVar2 + *(float *)(iVar8 + 0xa0) * fVar1 +
               *(float *)(iVar8 + 0xac) * fVar3 + *(float *)(iVar8 + 0xb8);
    fVar1 = *(float *)(iVar8 + 0x98) * fVar2 + *(float *)(iVar8 + 0xa4) * fVar1 +
            *(float *)(iVar8 + 0xb0) * fVar3 + *(float *)(iVar8 + 0xbc);
  }
  uVar7 = *(uint *)(in_ECX + 0xe74) & 0xffff;
  if (((&g_HandleTable_check)[uVar7 * 2] == *(int *)(in_ECX + 0xe74)) &&
     ((&g_HandleTable)[uVar7 * 2] != 0)) {
    iVar8 = Mat4_MultiplyByLookup(local_40);
    fVar2 = *(float *)(iVar8 + 0x24);
    fVar3 = *(float *)(iVar8 + 0x28);
    fVar4 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = HandleTable_ResolveE();
    }
    iVar8 = Handle_ResolveObject();
    fVar4 = *(float *)(param_1 + 0x588);
    fVar5 = *(float *)(param_1 + 0x584);
    fVar6 = *(float *)(param_1 + 0x58c);
    fVar2 = *(float *)(iVar8 + 0x9c) * fVar4 + fVar5 * *(float *)(iVar8 + 0x90) +
            *(float *)(iVar8 + 0xa8) * fVar6 + *(float *)(iVar8 + 0xb4);
    fVar3 = *(float *)(iVar8 + 0x94) * fVar5 + *(float *)(iVar8 + 0xa0) * fVar4 +
            *(float *)(iVar8 + 0xac) * fVar6 + *(float *)(iVar8 + 0xb8);
    fVar4 = *(float *)(iVar8 + 0x98) * fVar5 + *(float *)(iVar8 + 0xa4) * fVar4 +
            *(float *)(iVar8 + 0xb0) * fVar6 + *(float *)(iVar8 + 0xbc);
  }
  if (param_3 != (float *)0x0) {
    *param_3 = fVar2;
    param_3[1] = fVar3;
    param_3[2] = fVar4;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = local_88;
    param_2[1] = local_84;
    param_2[2] = fVar1;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x580);
  }
  return;
}



// 007aeff0  Pos_QueryPlayerPosition

/* AI name (med): returns player position from world or fallback */

float * Pos_QueryPlayerPosition(float *param_1,int param_2)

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
  uint uVar12;
  int iVar13;
  int in_ECX;
  undefined1 local_40 [60];
  
  uVar12 = *(uint *)(in_ECX + 0xe70) & 0xffff;
  if (((&g_HandleTable_check)[uVar12 * 2] == *(int *)(in_ECX + 0xe70)) &&
     ((&g_HandleTable)[uVar12 * 2] != 0)) {
    iVar13 = Mat4_MultiplyByLookup(local_40);
    *param_1 = *(float *)(iVar13 + 0x24);
    param_1[1] = *(float *)(iVar13 + 0x28);
    param_1[2] = *(float *)(iVar13 + 0x2c);
    return param_1;
  }
  if (param_2 == 0) {
    param_2 = HandleTable_ResolveE();
  }
  iVar13 = Handle_ResolveObject();
  fVar1 = *(float *)(param_2 + 0x594);
  fVar2 = *(float *)(param_2 + 0x590);
  fVar3 = *(float *)(param_2 + 0x598);
  fVar4 = *(float *)(iVar13 + 0x94);
  fVar5 = *(float *)(iVar13 + 0xa0);
  fVar6 = *(float *)(iVar13 + 0xac);
  fVar7 = *(float *)(iVar13 + 0xb8);
  fVar8 = *(float *)(iVar13 + 0x98);
  fVar9 = *(float *)(iVar13 + 0xa4);
  fVar10 = *(float *)(iVar13 + 0xb0);
  fVar11 = *(float *)(iVar13 + 0xbc);
  *param_1 = *(float *)(iVar13 + 0x9c) * fVar1 + *(float *)(iVar13 + 0x90) * fVar2 +
             *(float *)(iVar13 + 0xa8) * fVar3 + *(float *)(iVar13 + 0xb4);
  param_1[1] = fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3 + fVar7;
  param_1[2] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
  return param_1;
}



// 007af190  Transform_CopyWorldPosition

/* AI guess (low): Vec_NormalizeFloatCopy - Copies and normalizes float vector
   AI name (med): Copies world position from transform via handle lookups */

float * Transform_CopyWorldPosition(float *param_1,int param_2)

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
  uint uVar12;
  int iVar13;
  int in_ECX;
  undefined1 local_40 [60];
  
  uVar12 = *(uint *)(in_ECX + 0xe74) & 0xffff;
  if (((&g_HandleTable_check)[uVar12 * 2] == *(int *)(in_ECX + 0xe74)) &&
     ((&g_HandleTable)[uVar12 * 2] != 0)) {
    iVar13 = Mat4_MultiplyByLookup(local_40);
    *param_1 = *(float *)(iVar13 + 0x24);
    param_1[1] = *(float *)(iVar13 + 0x28);
    param_1[2] = *(float *)(iVar13 + 0x2c);
    return param_1;
  }
  if (param_2 == 0) {
    param_2 = HandleTable_ResolveE();
  }
  iVar13 = Handle_ResolveObject();
  fVar1 = *(float *)(param_2 + 0x588);
  fVar2 = *(float *)(param_2 + 0x584);
  fVar3 = *(float *)(param_2 + 0x58c);
  fVar4 = *(float *)(iVar13 + 0x94);
  fVar5 = *(float *)(iVar13 + 0xa0);
  fVar6 = *(float *)(iVar13 + 0xac);
  fVar7 = *(float *)(iVar13 + 0xb8);
  fVar8 = *(float *)(iVar13 + 0x98);
  fVar9 = *(float *)(iVar13 + 0xa4);
  fVar10 = *(float *)(iVar13 + 0xb0);
  fVar11 = *(float *)(iVar13 + 0xbc);
  *param_1 = *(float *)(iVar13 + 0x9c) * fVar1 + *(float *)(iVar13 + 0x90) * fVar2 +
             *(float *)(iVar13 + 0xa8) * fVar3 + *(float *)(iVar13 + 0xb4);
  param_1[1] = fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3 + fVar7;
  param_1[2] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
  return param_1;
}



// 007af330  Obj_RotateVectorByEuler

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Wrap_4f11a0 - Forwards to FUN_004f11a0
   AI name (med): Sets Euler matrix then rotates basis vector into output */

void Obj_RotateVectorByEuler(float *param_1)

{
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  Mat3_SetFromEulerAngles(in_ECX + 0x3b8);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0.0;
    DAT_01279930 = 0.0;
    DAT_01279934 = 1.0;
  }
  *param_1 = DAT_0127992c * local_40 + DAT_01279930 * local_34 + DAT_01279934 * local_28;
  param_1[1] = DAT_01279930 * local_30 + DAT_0127992c * local_3c + DAT_01279934 * local_24;
  param_1[2] = DAT_01279930 * local_2c + DAT_0127992c * local_38 + DAT_01279934 * local_20;
  return;
}



// 007af4c0  Obj_CopyPositionAndUpdateRot

/* AI guess (low): Obj_CopyVec3AndUpdate - Copies vector result and calls helper
   AI name (med): Copies entity position and refreshes Euler matrix */

void Obj_CopyPositionAndUpdateRot(int param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Entity_GetPositionWithOffset(&local_c);
  *(undefined4 *)(param_1 + 0x24) = local_c;
  *(undefined4 *)(param_1 + 0x28) = local_8;
  *(undefined4 *)(param_1 + 0x2c) = local_4;
  Mat3_SetFromEulerAngles(in_ECX + 0x3b8);
  return;
}



// 007af510  sr::Biped::vfBE

float10 __thiscall sr::Biped::vfBE(Biped *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)&(this->base).base.field_0x1c) {
    return (float10)*(float *)((&g_HandleTable)[uVar1 * 2] + 0x5a4);
  }
  return (float10)fRam000005a4;
}



// 007af570  sr::Biped::vfBD

float10 __thiscall sr::Biped::vfBD(Biped *this)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  undefined1 auStack_4 [4];
  
  uVar3 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar6 = (&g_HandleTable)[uVar3 * 2];
  local_8 = (&g_HandleTable_check)[uVar3 * 2];
  if (local_8 != *(int *)&(this->base).base.field_0x1c) {
    iVar6 = 0;
  }
  local_c = *(float *)&this->field_0xc14;
  cVar2 = Obj_IsValueBelowThreshold(iVar6);
  if (cVar2 == '\0') {
    if (this->field_0xcf2 != '\0') {
      fVar7 = (float10)Math_ComputeAngleFromVector(iVar6);
      local_14 = (float)fVar7;
      if (0.5 < local_14) {
        local_14 = 0.5;
      }
      local_10 = 0.9;
      piVar4 = (int *)Table_GetEntryIfValidB();
      if (((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) &&
         (iVar5 = Handle_ResolveSlotE(), iVar5 != 0)) {
        Array_ReadPairAt(0,auStack_4,&local_10);
      }
      local_14 = local_14 / local_10;
      if (1.0 < local_14) {
        local_14 = 1.0;
      }
      if (*(float *)&this->field_0xc1c == 0.0) {
        return (float10)(*(float *)(iVar6 + 0x5a8) +
                        local_14 * (*(float *)(iVar6 + 0x5a4) - *(float *)(iVar6 + 0x5a8)));
      }
      local_c = (*(float *)(iVar6 + 0x5a4) - *(float *)(iVar6 + 0x5a8)) * local_14 +
                *(float *)(iVar6 + 0x5a8);
    }
  }
  else if ((*(float *)&this->field_0xc1c == 0.0) ||
          (*(float *)&this->field_0xc1c < *(float *)&this->field_0xc18)) {
    return (float10)*(float *)(iVar6 + 0x5ac);
  }
  fVar1 = *(float *)&this->field_0xc1c;
  if ((fVar1 != 0.0) && (*(float *)&this->field_0xc18 <= fVar1)) {
    fVar7 = (float10)AnimCurve_Evaluate(*(float *)&this->field_0xc18 / fVar1);
    return (float10)((1.0 - (float)fVar7) * *(float *)&this->field_0xc10 + local_c * (float)fVar7);
  }
  return (float10)*(float *)(iVar6 + 0x5a4);
}



// 007af7c0  Handle_CheckStateThenCallVirtual50

/* AI guess (low): Handle_CheckFlagsAndQuery - resolves handle, queries vtable flag, checks shell
   state
   AI name (med): Resolves handle, checks state flag, calls Handle_CallVirtual50 */

uint Handle_CheckStateThenCallVirtual50(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  uVar2 = (&g_HandleTable_check)[uVar1 * 2];
  if ((((uVar2 == *(uint *)(in_ECX + 0xf90)) && ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0))
      && (uVar2 = (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x80))(), (char)uVar2 != '\0'))
     && (iVar3 = Handle_ResolveSlotE(), uVar2 = 0, iVar3 != 0)) {
    uVar2 = Handle_CallVirtual50();
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// 007af840  sr::Biped::vf50

undefined4 __thiscall sr::Biped::vf50(Biped *this,uint *param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  
  uVar3 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar4 = 0;
  }
  if (this->field_0xbb8 == '\0') {
    if (this->field_0x989 != '\0') {
      *param_2 = *param_2 & 0xfffc002f | 0x2c;
      return 1;
    }
    if (*(char *)(iVar4 + 0x9c9) == '\0') {
      cVar2 = Obj_IsValueBelowThreshold(iVar4);
      if (cVar2 != '\0') {
        uVar3 = *param_2;
        switch(uVar3 >> 2 & 0xffff) {
        case 5:
          *param_2 = uVar3 & 0xfffc00d7 | 0xd4;
          return 1;
        case 6:
          *param_2 = uVar3 & 0xfffc00e7 | 0xe4;
          return 1;
        case 7:
          *param_2 = uVar3 & 0xfffc00db | 0xd8;
          return 1;
        case 8:
          fVar5 = (float10)(**(code **)(*(int *)&(this->base).base + 0x1f8))();
          if (fVar5 <= (float10)*(float *)(iVar4 + 0x69c)) {
            *param_2 = *param_2 & 0xfffc00e3 | 0xe0;
            return 1;
          }
          *param_2 = *param_2 & 0xfffc00df | 0xdc;
          return 1;
        }
      }
      if (1.0 <= this->ratio_984) {
        *param_2 = *param_2 & 0xfffc00eb | 0xe8;
        return 1;
      }
      fVar1 = *(float *)(iVar4 + 0x69c);
      fVar5 = (float10)(**(code **)(*(int *)&(this->base).base + 0x1f8))();
      if ((float10)1 - fVar5 <= (float10)fVar1) {
        return 0;
      }
      *param_2 = *param_2 & 0xfffc0027 | 0x24;
      return 1;
    }
  }
  else {
    *param_2 = *param_2 & 0xfffc00d3 | 0xd0;
  }
  return 1;
}



// 007afa30  Obj_IsActiveOrGlobalFlag

/* AI guess (low): Obj_IsActiveOrGlobalFlag - vtable checks on entity or global flag
   AI name (med): Vtable active checks on entity, else global flag test */

undefined4 Obj_IsActiveOrGlobalFlag(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) {
    cVar2 = (**(code **)(*piVar1 + 0x4c))();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    return 1;
  }
  return 0;
}



// 007afac0  Obj_UpdateIfAvailable

/* AI guess (low): Obj_UpdateIfAvailable - Virtual availability check then calls update slot
   AI name (med): Virtual availability check, then calls update vtable slot */

undefined4 Obj_UpdateIfAvailable(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x007afb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar1 + 0x50))();
    return uVar4;
  }
  return 1;
}



// 007afb30  sr::Biped::vf2E

undefined4 __thiscall sr::Biped::vf2E(Biped *this,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 *puVar7;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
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
  
  uVar3 = VTV::vf2E((VTV *)this,param_2,param_3);
  if ((*(int *)&this->field_0xf98 != 2) && (*(int *)&this->field_0xf98 != 3)) {
    puVar7 = local_70;
    Registry_GetSlotValueA(puVar7);
    iVar4 = Mat4_MultiplyByLookup(puVar7);
    local_8c = *(float *)(iVar4 + 0x24);
    local_88 = *(float *)(iVar4 + 0x28);
    local_84 = *(float *)(iVar4 + 0x2c);
    puVar7 = local_70;
    Registry_GetSlotValueA(puVar7);
    iVar4 = Mat4_MultiplyByLookup(puVar7);
    local_98 = *(float *)(iVar4 + 0x24);
    local_94 = *(float *)(iVar4 + 0x28);
    puVar7 = local_70;
    local_90 = *(float *)(iVar4 + 0x2c);
    Registry_GetSlotValueA(puVar7);
    iVar4 = Mat4_MultiplyByLookup(puVar7);
    local_7c = *(float *)(iVar4 + 0x24);
    local_78 = *(float *)(iVar4 + 0x28);
    puVar7 = local_70;
    local_74 = *(float *)(iVar4 + 0x2c);
    Registry_GetSlotValueA(puVar7);
    iVar4 = Mat4_MultiplyByLookup(puVar7);
    local_c0 = *(float *)(iVar4 + 0x24);
    local_a4 = *(float *)&this->field_0xe34;
    local_a0 = *(float *)&this->field_0xe38;
    local_9c = *(float *)&this->field_0xe3c;
    local_bc = *(float *)(iVar4 + 0x28);
    local_b8 = *(float *)(iVar4 + 0x2c);
    local_80 = (local_8c - local_a4) * (local_8c - local_a4) +
               (local_88 - local_a0) * (local_88 - local_a0) +
               (local_84 - local_9c) * (local_84 - local_9c);
    fVar1 = (local_98 - local_a4) * (local_98 - local_a4) +
            (local_94 - local_a0) * (local_94 - local_a0) +
            (local_90 - local_9c) * (local_90 - local_9c);
    if (local_80 < fVar1) {
      local_80 = fVar1;
    }
    fVar1 = (local_7c - local_a4) * (local_7c - local_a4) +
            (local_78 - local_a0) * (local_78 - local_a0) +
            (local_74 - local_9c) * (local_74 - local_9c);
    if (local_80 < fVar1) {
      local_80 = fVar1;
    }
    fVar1 = (local_c0 - local_a4) * (local_c0 - local_a4) +
            (local_bc - local_a0) * (local_bc - local_a0) +
            (local_b8 - local_9c) * (local_b8 - local_9c);
    if (local_80 < fVar1) {
      local_80 = fVar1;
    }
    local_80 = SQRT(local_80);
    uVar5 = HandleTable_ResolveE();
    cVar2 = Anim_IsGroundedState(uVar5);
    if (cVar2 == '\0') {
      local_bc = local_a0 + 0.1;
    }
    else {
      local_bc = local_a0;
    }
    local_b8 = local_9c;
    local_c0 = local_a4;
    local_b4 = local_80;
    State_CopyWithDefaults(&local_c0);
    piVar6 = (int *)Handle_ResolveObject();
    (**(code **)(*piVar6 + 0x68))(local_40);
  }
  return uVar3;
}



// 007afee0  Slots_NotifyFourSlots

/* AI name (med): loops four slots calling vfunc 0x174 */

void Slots_NotifyFourSlots(undefined4 param_1)

{
  uint *puVar1;
  byte bVar2;
  uint local_c;
  
  bVar2 = 0;
  local_c = local_c & 0xffffff00;
  do {
    puVar1 = (uint *)Table_GetSlotPtr(local_c);
    if (((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
       ((int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2] + 0x174))(param_1);
    }
    bVar2 = bVar2 + 1;
    local_c = CONCAT31(local_c._1_3_,bVar2);
  } while (bVar2 < 4);
  return;
}



// 007aff60  Class_GetSharedVec4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): returns handle vec4 or static default of ones */

undefined4 * Class_GetSharedVec4(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x3a4)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    return (undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x1e0);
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



// 007b0000  Anim_ComputeScaleFactors

/* AI name (med): computes two scale factors from table and state */

void Anim_ComputeScaleFactors(float *param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float fVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  local_18 = 1.0;
  if (*(float *)(in_ECX + 0x984) <= 0.05) {
    local_18 = (1.0 - *(float *)(in_ECX + 0x8a0)) * *(float *)(iVar3 + 0x690) +
               *(float *)(iVar3 + 0x68c) * *(float *)(in_ECX + 0x8a0);
  }
  uVar1 = *(uint *)(in_ECX + 0xe08) & 0xffff;
  local_14 = 1.0;
  local_10 = 1.0;
  fVar5 = 1.0;
  fVar4 = 1.0;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0xe08)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    iVar2 = HandleTable_ResolveHandle();
    if (iVar2 == 0) {
      fVar5 = local_10;
      fVar4 = local_14;
    }
    else {
      fVar5 = *(float *)(iVar2 + 0x50);
      fVar4 = *(float *)(iVar2 + 0x4c);
    }
  }
  *param_1 = *(float *)(iVar3 + 0x5bc) * local_18 * fVar5;
  *param_2 = *(float *)(iVar3 + 0x5b8) * local_18 * fVar4;
  return;
}



// 007b0190  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  OrderFormsrEvent *pOVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_2a [6];
  undefined1 local_24 [4];
  undefined **local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5739b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2a + -0xe);
  ExceptionList = &local_c;
  iVar3 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar3 = 0;
  }
  local_20 = *(undefined ***)(iVar3 + 0x5f0);
  local_1c = *(int *)(iVar3 + 0x5f4);
  if ((local_20 != DAT_01277b08) || (local_1c != DAT_01277b0c)) {
    pOVar2 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar2 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011022f4,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    iVar3 = Handle_ResolveObject(uVar1);
    pcVar10 = Entity_CloneFromTemplate;
    uVar9 = 0;
    uVar8 = 0;
    iVar3 = iVar3 + 0x90;
    uVar7 = 0;
    uVar6 = 3;
    uVar4 = Handle_ResolveAndQuery(local_24);
    piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (pOVar2,&local_20,uVar4,uVar6,uVar7,iVar3,uVar8,uVar9,pcVar10);
    iVar3 = *piVar5;
    local_4 = 0xffffffff;
    uVar4 = (**(code **)(*in_ECX + 0x98))();
    (**(code **)(iVar3 + 0x18))(uVar4);
    piVar5[0x21] = in_ECX[0x20];
    (**(code **)(*piVar5 + 0x2c))(local_20);
    if ((_DAT_01279958 & 1) == 0) {
      _DAT_01279958 = _DAT_01279958 | 1;
      DAT_0127994c = 0;
      DAT_01279950 = 0x3f800000;
      DAT_01279954 = 0;
    }
    (**(code **)(*piVar5 + 0x24))(&DAT_0127994c);
    (**(code **)(*piVar5 + 8))();
  }
  ExceptionList = local_c;
  return;
}



// 007b0350  Chain_GetSlotField0x438

/* AI guess (low): Chain_CheckAndGet - nested checks then returns helper result or zero
   AI name (med): Nested handle checks, returns slot field 0x438 */

undefined4 Chain_GetSlotField0x438(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Slots_GetCurrentPtr();
  if (iVar1 != 0) {
    Slots_GetCurrentPtr();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      uVar2 = Class_GetHandleSlotField0x438();
      return uVar2;
    }
  }
  return 0;
}



// 007b0380  Chain_CheckReadyThenQuery

/* AI guess (low): Check_ReadyChain - chained readiness checks, returns value
   AI name (med): Chained readiness checks, then query helper result */

undefined4 Chain_CheckReadyThenQuery(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Slots_GetCurrentPtr();
  if (iVar1 == 0) {
    return 0;
  }
  Slots_GetCurrentPtr();
  HandleTable_Lookup();
  iVar1 = Slots_GetCurrentPtr();
  if (iVar1 != 0) {
    Slots_GetCurrentPtr();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      iVar1 = Class_GetHandleSlotField0x438();
      if (iVar1 != 0) {
        uVar2 = Handle_QueryOrdinal();
        return uVar2;
      }
    }
  }
  return 0;
}



// 007b03e0  Session_GetFlag0x438IfReady

/* AI guess (low): Session_GetLocalFlagIfReady - checks two helpers then returns flag
   AI name (med): Two helper checks, then returns slot field 0x438 */

undefined4 Session_GetFlag0x438IfReady(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Getter_SlotPointerByFlag();
  if (iVar1 != 0) {
    Getter_SlotPointerByFlag();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      uVar2 = Class_GetHandleSlotField0x438();
      return uVar2;
    }
  }
  return 0;
}



// 007b0410  Session_ChainedReadyQuery

/* AI guess (low): Check_ChainedReady - Chains readiness checks, returns final query result
   AI name (med): Chained readiness checks, final query helper result */

undefined4 Session_ChainedReadyQuery(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Getter_SlotPointerByFlag();
  if (iVar1 == 0) {
    return 0;
  }
  Getter_SlotPointerByFlag();
  HandleTable_Lookup();
  iVar1 = Getter_SlotPointerByFlag();
  if (iVar1 != 0) {
    Getter_SlotPointerByFlag();
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      iVar1 = Class_GetHandleSlotField0x438();
      if (iVar1 != 0) {
        uVar2 = Handle_QueryOrdinal();
        return uVar2;
      }
    }
  }
  return 0;
}



// 007b0480  sr::Biped::vf1D

void __thiscall sr::Biped::vf1D(Biped *this)

{
  char cVar1;
  uint uVar2;
  
  VTV::vf1D();
  uVar2 = this->hF90 & 0xffff;
  if ((((&g_HandleTable_check)[uVar2 * 2] == this->hF90) &&
      ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) &&
     (cVar1 = (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0xec))(), cVar1 != '\0')) {
    *(undefined4 *)&this->field_0xf9c = 2;
    return;
  }
  *(undefined4 *)&this->field_0xf9c = 4;
  return;
}



// 007b0500  Handle_ResolveChecked

/* AI name (med): handle lookup with liveness check */

int Handle_ResolveChecked(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0xa0)) || (iVar3 == 0)) ||
     (cVar1 = Tree_IsAncestorOf(DAT_01959e94), cVar1 == '\0')) {
    iVar3 = 0;
  }
  return iVar3;
}



// 007b0570  Handle_GetField0x82C

/* AI guess (low): Unk_Leaf_007b0570 - Small leaf, no callees or strings
   AI name (med): Resolves handle, returns field at offset 0x82C */

undefined4 Handle_GetField0x82C(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x82c);
  }
  return uRam0000082c;
}



// 007b05d0  Handle_NotifyIfNonzero

/* AI guess (low): Handle_NotifyIfNonzero - resolves handle, notifies when field set
   AI name (med): Resolves handle, notifies when field 0x82C is set */

void Handle_NotifyIfNonzero(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(int *)(iVar3 + 0x82c) != 0) {
    if (param_1 < 0) {
      Rand_NextWord();
    }
    uVar2 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar2);
  }
  return;
}



// 007b0690  sr::Biped::vf8A

void __thiscall sr::Biped::vf8A(Biped *this)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_5c [17];
  undefined4 local_18;
  undefined4 local_14;
  
  if (2.5 <= *(double *)(DAT_0126deec + 0x30) - this->time_f30) {
    *(undefined4 *)&this->field_0xed8 = 0;
    *(undefined4 *)&this->field_0xedc = 0x80000000;
  }
  else {
    if (this == (Biped *)0xfffff120) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)&this->field_0xf28;
    }
    *(undefined4 *)&this->field_0xed8 = *puVar3;
    *(undefined4 *)&this->field_0xedc = puVar3[1];
    this->field_0xe94 = 0;
  }
  uVar1 = this->hF90 & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hF90) && (iVar2 != 0)) {
    if (this == (Biped *)0xfffff170) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)&this->field_0xed8;
    }
    *(undefined4 *)(iVar2 + 0x1c8) = *puVar3;
    *(undefined4 *)(iVar2 + 0x1cc) = puVar3[1];
    *(undefined1 *)(iVar2 + 0x184) = 0;
  }
  local_14 = 6;
  local_18 = 0x7b076a;
  iVar2 = Map_CompareRangeThenCall();
  if (iVar2 != 0) {
    if (this == (Biped *)0xfffff170) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)&this->field_0xed8;
    }
    local_18 = *puVar3;
    local_14 = puVar3[1];
    puVar3 = (undefined4 *)&this->field_0xe94;
    puVar4 = local_5c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    Obj_SetFieldOnAllNodes(Adept::PlayerIdentifier::vftable);
  }
  return;
}



// 007b07c0  sr::Biped::vf88

void __thiscall sr::Biped::vf88(Biped *this,int param_2,float param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  undefined4 local_68;
  uint local_64;
  int local_60;
  float local_5c;
  int local_58;
  undefined **local_54;
  undefined1 local_50;
  uint uStack_14;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_68;
  uVar3 = this->hF90 & 0xffff;
  local_68 = (&g_HandleTable)[uVar3 * 2];
  local_64 = (&g_HandleTable_check)[uVar3 * 2];
  local_c = 0;
  local_8 = 0x80000000;
  local_50 = 0;
  local_54 = Adept::PlayerIdentifier::vftable;
  local_60 = param_2;
  local_58 = 0;
  if (local_64 != this->hF90) {
    local_68 = 0;
  }
  *(undefined4 *)&this->field_0xf38 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined2 *)&this->field_0xf3c = 0xffff;
  iVar7 = *(int *)(param_2 + 0x30);
  if (*(int *)(param_2 + 0x2c) == 0x14) {
    if (local_68 == 0) {
      local_c = 0;
      local_8 = 0x80000000;
    }
    else {
      if (this == (Biped *)0xfffff0c0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)&this->field_0xf88;
      }
      local_c = *puVar4;
      local_8 = puVar4[1];
      local_50 = 0;
      iVar5 = HandleTable_ResolveE();
      cVar2 = Class_CheckThresholdActive(iVar5);
      if (cVar2 != '\0') {
        if ((this->base).byte_288 == 0) {
          uVar3 = (this->base).mask_284;
          uVar1 = (this->base).mask_298;
          local_5c = (float)(~uVar3 & uVar1 | ~uVar1 & uVar3);
        }
        else {
          Ordinal_5020((this->base).vec_290,(this->base).field_294,&local_5c);
        }
        if ((local_5c - param_3 <= *(float *)(iVar5 + 0xa4)) &&
           (*(double *)(DAT_0126deec + 0x30) - this->time_f30 < 0.5)) {
          Obj_CopyStateFrom(&this->field_0xee0);
        }
      }
    }
  }
  iVar5 = local_60;
  if (iVar7 == 0) goto LAB_007b0aa1;
  if (*(int *)(local_60 + 0x2c) == 4) {
    dVar8 = 3.0;
LAB_007b095f:
    if (*(double *)(DAT_0126deec + 0x30) - this->time_f30 < dVar8) {
      Obj_CopyStateFrom(&this->field_0xee0);
      goto LAB_007b0aa1;
    }
    if (local_68 != 0) {
      Obj_CopyStateFrom(local_68 + 0x10);
      goto LAB_007b0aa1;
    }
  }
  else {
    if (*(int *)(local_60 + 0x2c) == 0x18) {
      dVar8 = 2.0;
      goto LAB_007b095f;
    }
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      iVar6 = HandleTable_ResolveE();
      if (*(char *)(iVar6 + 0x9ca) == '\0') {
        iVar7 = Table_GetEntryIfValidB();
        if (iVar7 != 0) {
          Obj_CopyStateFrom(iVar7 + 0x10);
        }
      }
      else {
        *(undefined2 *)&this->field_0xf3c = *(undefined2 *)(iVar7 + 4);
        local_58 = iVar7;
        iVar7 = HandleTable_ResolvePtr();
        if ((iVar7 != 0) && (iVar7 = Table_GetEntryIfValidB(), iVar7 != 0)) {
          Obj_CopyStateFrom(iVar7 + 0x10);
        }
      }
      goto LAB_007b0aa1;
    }
    cVar2 = Tree_IsAncestorOf(DAT_01959f38);
    if ((cVar2 == '\0') ||
       ((iVar7 = Table_GetEntryIfValidB(), iVar7 != 0 &&
        ((Obj_CopyStateFrom(iVar7 + 0x10), *(int *)(iVar5 + 0x2c) != 2 ||
         (cVar2 = Cache_IsEntryTypeTwo(&(this->base).base.field_0x80), cVar2 == '\0'))))))
    goto LAB_007b0aa1;
  }
  local_8 = 0x80000000;
  local_c = 0;
LAB_007b0aa1:
  (**(code **)(*(int *)&(this->base).base + 0x2fc))
            (param_3,&local_54,local_58,*(undefined4 *)(iVar5 + 0x2c));
  __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x78U);
  return;
}



// 007b0ae0  sr::OrderFormMeleeDamage::ctor_dtor

OrderFormMeleeDamage * __thiscall sr::OrderFormMeleeDamage::ctor_dtor(OrderFormMeleeDamage *this)

{
  Adept::OrderForm::ctor_dtor();
  (this->base).vftable = vftable;
  this->field_20 = 0;
  this->field_24 = 0;
  return this;
}



// 007b0b10  sr::OrderFormMeleeDamage::vf00

OrderFormMeleeDamage * __thiscall
sr::OrderFormMeleeDamage::vf00(OrderFormMeleeDamage *this,byte param_2)

{
  Adept::OrderForm::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007b0b40  sr::OrderFormMeleeDamage::ctor_dtor

OrderFormMeleeDamage * __thiscall
sr::OrderFormMeleeDamage::ctor_dtor
          (OrderFormMeleeDamage *this,int param_2,int param_3,byte param_4,uint param_5,uint param_6
          )

{
  Adept::OrderForm::ctor_dtor();
  (this->base).vftable = vftable;
  this->field_20 = 0;
  this->field_24 = 0;
  (this->base).field_18 = param_6;
  if (param_2 == 0) {
    this->field_20 = 0;
  }
  else {
    this->field_20 = *(uint *)(param_2 + 4);
  }
  if (param_3 == 0) {
    this->field_24 = 0;
    this->field_28 = param_4;
    this->field_2c = param_5;
    return this;
  }
  this->field_24 = *(uint *)(param_3 + 4);
  this->field_28 = param_4;
  this->field_2c = param_5;
  return this;
}



// 007b0bb0  sr::OrderFormMeleeDamage::vf03

void __thiscall sr::OrderFormMeleeDamage::vf03(OrderFormMeleeDamage *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = this->field_24 & 0xffff;
  uVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != this->field_24) {
    uVar2 = 0;
  }
  Motion_UpdateLargeState(this->field_2c,uVar2,this->field_28);
  return;
}



// 007b0c60  ObfuscatedFloat_Init

/* AI name (med): constructs obfuscated float wrapper, sets flag */

void ObfuscatedFloat_Init(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<float>::ctor_dtor((ObfuscatedTypeOf<float> *)(in_ECX + 8));
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// 007b0ca0  Obj_FreeTwoBuffers

/* AI name (med): frees two owned buffers in destructor */

void Obj_FreeTwoBuffers(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007b0cd0  List_ClearAndFreeHead

/* AI name (med): Resets sentinel links, frees the former head node */

void List_ClearAndFreeHead(void)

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



// 007b0e20  Obj_CleanupAndFree

/* AI name (med): calls cleanup helper then frees object */

void Obj_CleanupAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 007b0e80  List_ClearHeadAndFreeB

/* AI name (med): Unlinks all nodes, resets count, frees old head */

void List_ClearHeadAndFreeB(void)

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



// 007b0f40  List_ClearAndFreeHead

/* AI name (med): clears list links and frees old head */

void List_ClearAndFreeHead(void)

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



// 007b0fe0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 4,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 007b1030  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e573c9;
  local_c = ExceptionList;
  if ((uint)((int)&DAT_01642c85 - *(int *)(in_ECX + 8)) < param_1) {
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



// 007b1120  Wrap_TreeIterPrevNode

/* AI guess (low): Thunk_007abfb0 - Forwards call to FUN_007abfb0
   AI name (med): Forwards to Tree_IterPrevNode */

void Wrap_TreeIterPrevNode(void)

{
  Tree_IterPrevNode();
  return;
}



// 007b1130  Wrap_007ac000

/* AI name (med): forwards to FUN_007ac000 */

void Wrap_007ac000(void)

{
  TreeIter_Increment_2();
  return;
}



// 007b1180  List_ResetSentinel

/* AI name (med): releases head and resets sentinel links */

void List_ResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroySubtree_2(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 007b11c0  List_ClearAndReset2

/* AI name (med): clears list via 007ac170, resets sentinel head */

void List_ClearAndReset2(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 007b12a0  Array8_Allocate

/* AI name (med): allocates array of 8-byte entries */

void Array8_Allocate(uint param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 != 0) {
    if (0 < (int)param_1) {
      in_ECX[1] = param_1;
      pvVar1 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)param_1 * 8),&DAT_011e86e0);
      if (pvVar1 == (void *)0x0) {
        *in_ECX = 0;
        return;
      }
      _vector_constructor_iterator_(pvVar1,8,param_1,(_func_void_ptr_void_ptr *)&LAB_00409360);
      *in_ECX = pvVar1;
      return;
    }
    Mem_FreeOrRelease(0,DAT_011e86d8);
    *in_ECX = 0;
  }
  return;
}



// 007b14f0  Fill_Pair8Range

/* AI name (med): Fills range of 8-byte pairs from source */

void Fill_Pair8Range(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// 007b1610  Obj_ToggleActive

/* AI name (med): toggles member state and calls virtual */

void Obj_ToggleActive(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_GetValueIfValid();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// 007b1670  Obj_ResetOrReleaseHandle

/* AI guess (low): Obj_ResetOrReleaseHandle - Releases handle via vtable or zeroes fields
   AI name (med): Releases handle via vtable or zeroes state fields */

void Obj_ResetOrReleaseHandle(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_GetValueIfValid();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// 007b16c0  Wrap_Vec3InitDefaultMax

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_007ac950
   AI name (med): Forwards to Vec3_InitDefaultMax */

void Wrap_Vec3InitDefaultMax(void)

{
  Vec3_InitDefaultMax();
  return;
}



// 007b16d0  Cache_SetPairReleaseOld

/* AI guess (low): Cache_SetPairReleaseOld - Updates pair key, releases old ref
   AI name (med): Updates pair key, releases old reference */

void Cache_SetPairReleaseOld(int *param_1)

{
  int iVar1;
  TestNode *pTVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  
  iVar1 = param_1[1];
  if ((*(int *)(in_ECX + 0x280) != *param_1) || (*(int *)(in_ECX + 0x284) != iVar1)) {
    *(int *)(in_ECX + 0x280) = *param_1;
    *(int *)(in_ECX + 0x284) = iVar1;
    uVar3 = *(uint *)(in_ECX + 0x288) & 0xffff;
    pTVar2 = (TestNode *)(&g_HandleTable)[uVar3 * 2];
    if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x288)) &&
       ((pTVar2 != (TestNode *)0x0 &&
        (LVar4 = InterlockedDecrement((LONG *)(pTVar2 + 1)), LVar4 == 0)))) {
      TestNode::vf07(pTVar2);
    }
    *(undefined4 *)(in_ECX + 0x288) = 0;
  }
  return;
}



// 007b1770  Class_ResetAndDetach

/* AI guess (low): Class_ResetAndDetach - Toggles flag, calls release virtuals, clears fields
   AI name (med): Same body as Obj_ResetOrReleaseHandle, release virtuals */

void Class_ResetAndDetach(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_GetValueIfValid();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// 007b17c0  Obj_FreeTwoOwnedPtrs

/* AI guess (low): Obj_FatalCheck - Calls fatal helper on failure
   AI name (med): Frees two owned pointers when nonzero */

void Obj_FreeTwoOwnedPtrs(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x58),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x50),DAT_011e86d8);
  }
  return;
}



// 007b17f0  Actor_UpdateSmoothedOffset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Actor_UpdateSmoothedOffset - Damped position offset with power scaling
   AI name (med): Damped position offset with power scaling, stores result */

void Actor_UpdateSmoothedOffset(undefined4 param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)Timer_GetRemainingFraction();
  if (fVar4 != (float10)0) {
    return;
  }
  cVar2 = Obj_CheckHandleCode33();
  if (cVar2 != '\0') {
    return;
  }
  if ((~*(byte *)(in_ECX + 0xb88) & 1) == 0) {
    param_2 = (float *)Singleton_GetList();
  }
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  cVar2 = Obj_IsValueBelowThreshold(param_1);
  if (cVar2 == '\0') {
    if (0.0 < *(float *)(in_ECX + 0xcd0)) {
      fVar4 = (float10)_CIpow();
      fVar1 = (float)fVar4;
      local_c = fVar1 * local_c;
      local_8 = local_8 * fVar1;
      local_4 = fVar1 * local_4;
    }
  }
  else {
    pfVar3 = (float *)Singleton_GetList();
    local_c = *pfVar3;
    local_8 = pfVar3[1];
    local_4 = pfVar3[2];
  }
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
  cVar2 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
  if (cVar2 == '\0') {
    *(uint *)(in_ECX + 0x9ac) = *(uint *)(in_ECX + 0x9ac) | 1;
    *(undefined8 *)(in_ECX + 0x9b0) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  *(undefined4 *)(in_ECX + 0xc50) = *(undefined4 *)(in_ECX + 0xcc0);
  *(undefined4 *)(in_ECX + 0xc54) = *(undefined4 *)(in_ECX + 0xcc4);
  *(undefined4 *)(in_ECX + 0xc58) = *(undefined4 *)(in_ECX + 0xcc8);
  *(float *)(in_ECX + 0xcc0) = local_c;
  *(float *)(in_ECX + 0xcc4) = local_8;
  *(float *)(in_ECX + 0xcc8) = local_4;
  return;
}



// 007b1a30  Ctrl_ComputeAimParams

/* AI guess (low): Ctrl_ComputeAimParams - computes five aim outputs from state and timers, partial
   AI name (med): Computes five aim outputs from state and timers, partial */

void Ctrl_ComputeAimParams
               (float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  char local_11;
  int local_10;
  int local_8;
  
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar8 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] == *(int *)(in_ECX + 0x1c)) {
    iVar10 = iVar8;
  }
  else {
    iVar10 = 0;
  }
  *param_5 = -0.0 - *(float *)(in_ECX + 0xcc8);
  *param_4 = *(float *)(in_ECX + 0xcc0);
  bVar1 = *(float *)(in_ECX + 0xcc8) != 0.0;
  bVar2 = *(float *)(in_ECX + 0xcc8) <= 0.0;
  bVar3 = 0.05 < *(float *)(in_ECX + 0x984);
  iVar7 = Obj_TryCallIfAvailable(4);
  bVar11 = iVar7 != 0;
  local_11 = Obj_IsStateNotThree(0x13);
  uVar4 = Class_GetFlag2C(0x13);
  local_8._1_3_ = (uint3)((uint)iVar8 >> 8);
  local_8 = CONCAT31(local_8._1_3_,uVar4);
  local_10 = 0;
  if (local_11 != '\0') {
    local_10 = Table_LookupPairHandle(0x13);
  }
  cVar5 = Check_SubobjectReady();
  if (cVar5 != '\0') {
    local_11 = '\0';
    local_8 = (uint)local_8._1_3_ << 8;
  }
  if (*(char *)(in_ECX + 0xcfc) == '\0') {
    if (bVar11 && bVar3) {
      iVar8 = Obj_TryCallIfAvailable(4);
      *param_1 = *(float *)(iVar8 + 0x11c);
      *param_3 = *(float *)(iVar8 + 0x118);
      *param_2 = *(float *)(iVar8 + 0x114);
      cVar5 = Table_IsEntryActive();
      if (cVar5 != '\0') {
        *param_4 = *(float *)(iVar8 + 0x124) * *param_4;
        fVar13 = *param_5;
        if (bVar2 && bVar1) {
          fVar14 = *(float *)(iVar8 + 0x128);
        }
        else {
          fVar14 = *(float *)(iVar8 + 0x120);
        }
        goto LAB_007b2382;
      }
      if (bVar2 && bVar1) {
        *param_4 = *param_4 * *(float *)(iVar8 + 0x128);
        fVar14 = *param_5;
        fVar13 = *(float *)(iVar8 + 0x128);
        goto LAB_007b2382;
      }
      *param_4 = *(float *)(iVar8 + 0x120) * *param_4;
      fVar14 = *(float *)(iVar8 + 0x120);
    }
    else if (*(char *)(in_ECX + 0x8c4) == '\0') {
      *param_1 = *(float *)(iVar10 + 0x51c);
      *param_3 = *(float *)(iVar10 + 0x564);
      *param_2 = *(float *)(iVar10 + 0x520);
      cVar5 = Table_IsEntryActive();
      if (cVar5 != '\0') {
        *param_4 = *(float *)(iVar10 + 0x528) * *param_4;
        fVar13 = *param_5;
        if (bVar2 && bVar1) {
          fVar14 = *(float *)(iVar10 + 0x52c);
        }
        else {
          fVar14 = *(float *)(iVar10 + 0x524);
        }
        goto LAB_007b2382;
      }
      if (bVar2 && bVar1) {
        *param_4 = *param_4 * *(float *)(iVar10 + 0x52c);
        fVar14 = *param_5;
        fVar13 = *(float *)(iVar10 + 0x52c);
        goto LAB_007b2382;
      }
      *param_4 = *(float *)(iVar10 + 0x524) * *param_4;
      fVar14 = *(float *)(iVar10 + 0x524);
    }
    else {
      iVar8 = Table_LookupPairHandle(0xb);
      *param_1 = *(float *)(iVar8 + 0xbc);
      *param_3 = *(float *)(iVar8 + 0xd4);
      *param_2 = *(float *)(iVar8 + 0xb8);
      cVar5 = Table_IsEntryActive();
      if (cVar5 != '\0') {
        *param_4 = *(float *)(iVar8 + 0xc4) * *param_4;
        fVar13 = *param_5;
        if (bVar2 && bVar1) {
          fVar14 = *(float *)(iVar8 + 200);
        }
        else {
          fVar14 = *(float *)(iVar8 + 0xc0);
        }
        goto LAB_007b2382;
      }
      if (!(bVar2 && bVar1)) {
        *param_4 = *param_4 * *(float *)(iVar8 + 0xc0);
        fVar14 = *param_5;
        fVar13 = *(float *)(iVar8 + 0xc0);
        goto LAB_007b2382;
      }
      *param_4 = *(float *)(iVar8 + 200) * *param_4;
      fVar14 = *(float *)(iVar8 + 200);
    }
  }
  else if ((!bVar11 || !bVar3) || (*(char *)(in_ECX + 0xcf0) != '\0')) {
    if ((local_11 == '\0') || (*(char *)(in_ECX + 0xcf0) != '\0')) {
      if (*(char *)(in_ECX + 0xcf2) == '\0') {
        if (*(char *)(in_ECX + 0xcf0) != '\0') {
          *param_1 = *(float *)(iVar10 + 0x530);
          *param_3 = 1.0;
          *param_2 = *(float *)(iVar10 + 0x534);
          cVar5 = Table_IsEntryActive();
          if (cVar5 == '\0') {
            fVar13 = 0.0;
          }
          else {
            fVar13 = *(float *)(iVar10 + 0x53c) * *param_4;
          }
          *param_4 = fVar13;
          fVar13 = *param_5;
          if (bVar2 && bVar1) {
            fVar14 = *(float *)(iVar10 + 0x540);
          }
          else {
            fVar14 = *(float *)(iVar10 + 0x538);
          }
          goto LAB_007b2382;
        }
        *param_1 = *(float *)(iVar10 + 0x4f0);
        *param_3 = *(float *)(iVar10 + 0x55c);
        if (*(float *)(in_ECX + 0xd08) == 0.0) {
          *param_2 = *(float *)(iVar10 + 0x4f4);
        }
        else {
          fVar13 = *(float *)(in_ECX + 0xd0c) / *(float *)(in_ECX + 0xd08);
          *param_2 = (1.0 - fVar13) * *(float *)(iVar10 + 0x508) +
                     *(float *)(iVar10 + 0x4f4) * fVar13;
        }
        cVar5 = Table_IsEntryActive();
        if (cVar5 != '\0') {
          *param_4 = *(float *)(iVar10 + 0x4fc) * *param_4;
          fVar13 = *param_5;
          if (bVar2 && bVar1) {
            fVar14 = *(float *)(iVar10 + 0x500);
          }
          else {
            fVar14 = *(float *)(iVar10 + 0x4f8);
          }
          goto LAB_007b2382;
        }
        if (!(bVar2 && bVar1)) {
          *param_4 = *param_4 * *(float *)(iVar10 + 0x4f8);
          fVar14 = *param_5;
          fVar13 = *(float *)(iVar10 + 0x4f8);
          goto LAB_007b2382;
        }
        *param_4 = *(float *)(iVar10 + 0x500) * *param_4;
        fVar14 = *(float *)(iVar10 + 0x500);
      }
      else {
        *param_1 = *(float *)(iVar10 + 0x504);
        if (*(float *)(iVar10 + 0x504) <= *(float *)(in_ECX + 0xc5c)) {
          *param_3 = *(float *)(iVar10 + 0x55c);
          *param_2 = *(float *)(iVar10 + 0x4f4);
        }
        else {
          *param_3 = *(float *)(iVar10 + 0x560);
          *param_2 = *(float *)(iVar10 + 0x508);
        }
        cVar5 = Table_IsEntryActive();
        if (cVar5 != '\0') {
          *param_4 = *(float *)(iVar10 + 0x510) * *param_4;
          fVar13 = *param_5;
          if (bVar2 && bVar1) {
            fVar14 = *(float *)(iVar10 + 0x514);
          }
          else {
            fVar14 = *(float *)(iVar10 + 0x50c);
          }
          goto LAB_007b2382;
        }
        if (!(!bVar2 || !bVar1)) {
          *param_4 = *param_4 * *(float *)(iVar10 + 0x514);
          fVar14 = *param_5;
          fVar13 = *(float *)(iVar10 + 0x514);
          goto LAB_007b2382;
        }
        *param_4 = *(float *)(iVar10 + 0x50c) * *param_4;
        fVar14 = *(float *)(iVar10 + 0x50c);
      }
    }
    else if ((char)local_8 == '\0') {
      *param_1 = *(float *)(local_10 + 200);
      *param_3 = *(float *)(local_10 + 0xc4);
      *param_2 = *(float *)(local_10 + 0xc0);
      cVar5 = Table_IsEntryActive();
      if (cVar5 != '\0') {
        *param_4 = *(float *)(local_10 + 0xd0) * *param_4;
        fVar13 = *param_5;
        if (bVar2 && bVar1) {
          fVar14 = *(float *)(local_10 + 0xd4);
        }
        else {
          fVar14 = *(float *)(local_10 + 0xcc);
        }
        goto LAB_007b2382;
      }
      if (!(!bVar2 || !bVar1)) {
        *param_4 = *param_4 * *(float *)(local_10 + 0xd4);
        fVar14 = *param_5;
        fVar13 = *(float *)(local_10 + 0xd4);
        goto LAB_007b2382;
      }
      *param_4 = *(float *)(local_10 + 0xcc) * *param_4;
      fVar14 = *(float *)(local_10 + 0xcc);
    }
    else {
      *param_1 = *(float *)(local_10 + 0x108);
      *param_3 = *(float *)(local_10 + 0x104);
      *param_2 = *(float *)(local_10 + 0x100);
      cVar5 = Table_IsEntryActive();
      if (cVar5 != '\0') {
        *param_4 = *(float *)(local_10 + 0x110) * *param_4;
        fVar13 = *param_5;
        if (bVar2 && bVar1) {
          fVar14 = *(float *)(local_10 + 0x114);
        }
        else {
          fVar14 = *(float *)(local_10 + 0x10c);
        }
        goto LAB_007b2382;
      }
      if (!(bVar2 && bVar1)) {
        *param_4 = *param_4 * *(float *)(local_10 + 0x10c);
        fVar14 = *param_5;
        fVar13 = *(float *)(local_10 + 0x10c);
        goto LAB_007b2382;
      }
      *param_4 = *(float *)(local_10 + 0x114) * *param_4;
      fVar14 = *(float *)(local_10 + 0x114);
    }
  }
  else {
    *param_1 = *(float *)(iVar7 + 0x104);
    *param_3 = *(float *)(iVar7 + 0x100);
    *param_2 = *(float *)(iVar7 + 0xfc);
    cVar5 = Table_IsEntryActive();
    fVar13 = *param_4;
    if (cVar5 != '\0') {
      *param_4 = *(float *)(iVar7 + 0x10c) * fVar13;
      fVar13 = *param_5;
      if (bVar2 && bVar1) {
        fVar14 = *(float *)(iVar7 + 0x110);
      }
      else {
        fVar14 = *(float *)(iVar7 + 0x108);
      }
      goto LAB_007b2382;
    }
    if (bVar2 && bVar1) {
      *param_4 = *(float *)(iVar7 + 0x110) * fVar13;
      fVar14 = *(float *)(iVar7 + 0x110);
    }
    else {
      *param_4 = *(float *)(iVar7 + 0x108) * fVar13;
      fVar14 = *(float *)(iVar7 + 0x108);
    }
  }
  fVar13 = *param_5;
LAB_007b2382:
  *param_5 = fVar14 * fVar13;
  param_5 = (float *)0x3f800000;
  if (!bVar11 || !bVar3) {
    param_5 = (float *)((1.0 - *(float *)(in_ECX + 0x8a0)) * *(float *)(iVar10 + 0x688) +
                       *(float *)(iVar10 + 0x684) * *(float *)(in_ECX + 0x8a0));
  }
  iVar8 = Slots_GetCurrentPtr();
  if (((!bVar11 || !bVar3) && (iVar8 != 0)) && (iVar8 = HandleTable_Lookup(), iVar8 != 0)) {
    if (local_11 == '\0') {
      uVar9 = Obj_GetField4C8ByHandle();
      fVar12 = (float10)Obj_GetFloatFromTable0x864(uVar9);
    }
    else if (*(char *)(in_ECX + 0xcfc) == '\0') {
      uVar15 = 0;
      uVar9 = Obj_GetField4C8ByHandle(0);
      fVar12 = (float10)Obj_GetFloatFromArray(uVar9,uVar15);
    }
    else {
      uVar9 = Obj_GetField4C8ByHandle(local_8);
      fVar12 = (float10)Obj_GetFloatFromArray(uVar9,local_8);
    }
    param_5 = (float *)(float)(fVar12 * (float10)(float)param_5);
  }
  *param_1 = *(float *)(in_ECX + 0xd20) * (float)param_5 * *(float *)(in_ECX + 0xd28) * *param_1;
  uVar6 = *(uint *)(in_ECX + 0xe08) & 0xffff;
  if ((((&g_HandleTable_check)[uVar6 * 2] == *(int *)(in_ECX + 0xe08)) &&
      ((&g_HandleTable)[uVar6 * 2] != 0)) && (iVar8 = HandleTable_ResolveHandle(), iVar8 != 0)) {
    *param_1 = *(float *)(iVar8 + 0x3c) * *param_1;
    *param_3 = *(float *)(iVar8 + 0x40) * *param_3;
    *param_2 = *(float *)(iVar8 + 0x44) * *param_2;
  }
  if (0.0 < *(float *)(in_ECX + 0xcd0)) {
    fVar13 = 1.0 - *(float *)(in_ECX + 0xcd0) / *(float *)(in_ECX + 0xcd4);
    if (fVar13 < 0.0) {
      *param_3 = 0.01;
      return;
    }
    if (fVar13 <= 0.33) {
      *param_3 = *param_3 * 0.18;
    }
  }
  return;
}



// 007b25e0  Camera_UpdatePitchAndZoom

/* AI name (med): clamps pitch, computes 1/cos zoom factor */

void Camera_UpdatePitchAndZoom(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float fVar5;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  iVar2 = Handle_ResolveChecked();
  if (iVar2 != 0) {
    fVar5 = (*(float *)(iVar2 + 0xf8) - *(float *)(in_ECX + 0xd18)) * *(float *)(iVar3 + 0x5cc) *
            param_1 + *(float *)(in_ECX + 0xd18);
    *(float *)(in_ECX + 0xd18) = fVar5;
    if (-1.5707964 <= fVar5) {
      if (1.5707964 < fVar5) {
        fVar5 = 1.5707964;
      }
    }
    else {
      fVar5 = -1.5707964;
    }
    *(float *)(in_ECX + 0xd18) = fVar5;
    *(undefined4 *)(in_ECX + 0xd20) = 0x3f800000;
    fVar5 = *(float *)(in_ECX + 0xd18);
    if (-0.08726646 <= fVar5) {
      if ((0.08726646 < fVar5) && (*(int *)(iVar3 + 0x5d4) != 0)) {
        fVar4 = (float10)(**(code **)(**(int **)(iVar3 + 0x5d4) + 0x2c))(fVar5 / 1.5707964);
        *(float *)(in_ECX + 0xd20) = (float)fVar4;
      }
    }
    else {
      fVar4 = (float10)_CIcos();
      if (0.0001 < ABS((float)fVar4)) {
        fVar5 = 1.0 / (float)fVar4;
        *(float *)(in_ECX + 0xd20) = fVar5;
        if (fVar5 < 0.0) {
          *(undefined4 *)(in_ECX + 0xd20) = 0;
          return;
        }
        if (*(float *)(iVar3 + 0x5d0) < fVar5) {
          fVar5 = *(float *)(iVar3 + 0x5d0);
        }
        *(float *)(in_ECX + 0xd20) = fVar5;
        return;
      }
    }
  }
  return;
}



// 007b27d0  sr::Biped::vf25

void __thiscall sr::Biped::vf25(Biped *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  VTV::vf25((VTV *)this,param_2,param_3);
  Mat3_ToEulerAngles(param_2);
  Obj_CopyPositionsAndNotify(&local_24);
  Obj_CopyVec3ToFields3C4(&local_24);
  local_18 = local_24;
  local_14 = local_20;
  local_10 = 0x3f800000;
  Math_ComputeDirFromAngles_005d9200(&local_18);
  *(undefined4 *)&this->field_0xbd0 = local_c;
  *(undefined4 *)&this->field_0xbd4 = local_8;
  *(undefined4 *)&this->field_0xbd8 = local_4;
  puVar2 = (uint *)&this->field_0x838;
  iVar1 = 4;
  do {
    if (((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
       ((int *)(&g_HandleTable)[(*puVar2 & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[(*puVar2 & 0xffff) * 2] + 0x94))(param_2,param_3);
    }
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 007b28e0  sr::Biped::vf4F

void __thiscall
sr::Biped::vf4F(Biped *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  VTV::vf4F((VTV *)this,param_2,param_3,param_4,param_5);
  Mat3_ToEulerAngles(param_2);
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  uVar4 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&(this->base).base.field_0x1c) {
    uVar4 = 0;
  }
  Class_PushPositionHistory(uVar4,&local_24);
  Class_CopyVec3IfValid(uVar4,&local_24);
  local_18 = local_24;
  local_14 = local_20;
  local_10 = 0x3f800000;
  Math_ComputeDirFromAngles_005d9200(&local_18);
  *(undefined4 *)&this->field_0xbd0 = local_c;
  *(undefined4 *)&this->field_0xbd4 = local_8;
  *(undefined4 *)&this->field_0xbd8 = local_4;
  puVar3 = (uint *)&this->field_0x838;
  iVar2 = 4;
  do {
    if (((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] == *puVar3) &&
       ((int *)(&g_HandleTable)[(*puVar3 & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[(*puVar3 & 0xffff) * 2] + 0x94))(param_2,param_5);
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 007b2a30  Camera_ApplyModeState

/* AI name (med): Applies mode state fields and vtable calls on mode change */

void Camera_ApplyModeState(undefined4 param_1)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  int *unaff_ESI;
  float10 fVar7;
  undefined4 uVar8;
  float fStack_18;
  float local_14;
  int *local_10;
  float fStack_c;
  
  if (*(char *)((int)in_ECX + 0xcf2) == (char)param_1) {
    return;
  }
  iVar4 = HandleTable_ResolveE();
  local_14 = 0.9;
  piVar5 = (int *)Table_GetEntryIfValidB();
  local_10 = piVar5;
  if (((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x80))(), cVar3 != '\0')) &&
     (iVar6 = Handle_ResolveSlotE(), iVar6 != 0)) {
    Array_ReadPairAt(0,&fStack_18,&local_14);
  }
  cVar3 = Handle_CheckStateThenCallVirtual50();
  if (((cVar3 == '\0') && ((char)param_1 != '\0')) &&
     (local_14 * local_14 <
      (float)in_ECX[0x330] * (float)in_ECX[0x330] + (float)in_ECX[0x332] * (float)in_ECX[0x332])) {
    return;
  }
  iVar6 = Table_GetEntryPtrByKey_005bb620();
  if ((iVar6 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959e94), cVar3 != '\0')) {
    if ((char)param_1 == '\0') {
      uVar8 = 0;
    }
    else {
      uVar8 = 2;
    }
    Anim_SetPoseFromTable(uVar8);
  }
  iVar6 = Slots_GetCurrentPtr();
  if ((iVar6 != 0) && (iVar6 = HandleTable_Lookup(), iVar6 != 0)) {
    Obj_SetFlag427(param_1);
  }
  pcVar2 = *(code **)(*in_ECX + 0x2f4);
  in_ECX[0x33e] = 0;
  fVar7 = (float10)(*pcVar2)();
  fStack_18 = (float)fVar7;
  in_ECX[0x304] = (int)fStack_18;
  if ((char)param_1 == '\0') {
    fVar1 = *(float *)(iVar4 + 0x5a4);
    in_ECX[0x305] = (int)fVar1;
    in_ECX[0x307] =
         (int)(((fVar1 - fStack_18) / (*(float *)(iVar4 + 0x5a4) - *(float *)(iVar4 + 0x5a8))) *
              0.35);
    fVar7 = (float10)Math_ComputeAngleFromVector(iVar4);
    fStack_18 = (float)fVar7;
    if (local_14 <= fStack_18) {
      in_ECX[0x342] = 0x3f000000;
      in_ECX[0x343] = 0;
    }
    if (in_ECX[0x125] == 6) {
      uVar8 = 3;
    }
    else {
      if (in_ECX[0x125] != 7) goto LAB_007b2ca7;
      uVar8 = 4;
    }
  }
  else {
    fVar1 = *(float *)(iVar4 + 0x5a8);
    iVar6 = in_ECX[0x125];
    in_ECX[0x305] = (int)fVar1;
    in_ECX[0x307] =
         (int)(((fStack_18 - fVar1) / (*(float *)(iVar4 + 0x5a4) - *(float *)(iVar4 + 0x5a8))) *
              0.25);
    if ((iVar6 == 3) || (iVar6 == 2)) {
      uVar8 = 6;
    }
    else {
      if (iVar6 != 4) goto LAB_007b2ca7;
      uVar8 = 7;
    }
  }
  Class_SetIndexAndLookup(uVar8);
LAB_007b2ca7:
  in_ECX[0x306] = 0;
  *(char *)((int)in_ECX + 0xcf2) = (char)param_1;
  if ((float)in_ECX[0x345] + 5.0 <= (float)*(double *)(DAT_0126deec + 0x30)) {
    in_ECX[0x345] = (int)(float)*(double *)(DAT_0126deec + 0x30);
    in_ECX[0x344] = 0;
  }
  else if ((((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x80))(), cVar3 != '\0')) &&
           (cVar3 = (**(code **)(*piVar5 + 0x4c))(), cVar3 != '\0')) &&
          (piVar5 = (int *)HandleTable_ResolvePtr(), piVar5 != (int *)0x0)) {
    iVar4 = *in_ECX;
    uVar8 = Handle_ResolveObject();
    iVar6 = (**(code **)(iVar4 + 0x124))(uVar8);
    iVar4 = *piVar5;
    uVar8 = Handle_ResolveObject();
    iVar4 = (**(code **)(iVar4 + 0x124))(uVar8);
    local_14 = *(float *)(iVar6 + 0x24) - *(float *)(iVar4 + 0x24);
    local_10 = (int *)(*(float *)(iVar6 + 0x28) - *(float *)(iVar4 + 0x28));
    fStack_c = *(float *)(iVar6 + 0x2c) - *(float *)(iVar4 + 0x2c);
    fVar7 = (float10)Vec3_LengthSquared();
    if (((fVar7 < (float10)9.0) && (in_ECX[0x344] = in_ECX[0x344] + 1, 2 < in_ECX[0x344])) &&
       ((piVar5 = (int *)Table_GetEntryIfValidB(), piVar5 != (int *)0x0 &&
        (cVar3 = (**(code **)(*piVar5 + 0xd4))(0x2a), cVar3 != '\0')))) {
      (**(code **)(*unaff_ESI + 0xd0))(0x1e);
      return;
    }
  }
  return;
}



// 007b2e40  Obj_DecrementTimer

/* AI name (med): Subtracts delta from timer field clamped by helper */

void Obj_DecrementTimer(float param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  iVar1 = Handle_ResolveChecked();
  if ((iVar1 == 0) || (fVar2 = 0.3, *(float *)(iVar1 + 0xfc) <= 0.3)) {
    fVar2 = *(float *)(in_ECX + 0xdf0) - param_1;
  }
  *(float *)(in_ECX + 0xdf0) = fVar2;
  return;
}



// 007b2e90  Havok::hk_007b2e90

void Havok::hk_007b2e90(float *param_1,float *param_2)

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
  int iVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  int in_ECX;
  int *piVar17;
  
  iVar15 = Handle_ResolveChecked();
  if ((iVar15 != 0) &&
     (piVar17 = (int *)**(int **)(iVar15 + 0xec), piVar17 != *(int **)(iVar15 + 0xec))) {
    do {
      iVar13 = piVar17[2];
      fVar1 = *(float *)(iVar13 + 8);
      fVar2 = param_1[1];
      fVar3 = *(float *)(iVar13 + 4);
      fVar4 = *(float *)(iVar13 + 4);
      piVar17 = (int *)*piVar17;
      fVar5 = *param_1;
      fVar6 = param_1[2];
      fVar7 = *(float *)(iVar13 + 0xc);
      fVar8 = param_2[1];
      fVar9 = *(float *)(iVar13 + 8);
      fVar10 = *param_2;
      fVar11 = param_2[2];
      fVar12 = *(float *)(iVar13 + 0xc);
      if (*(char *)(in_ECX + 0xcf0) != '\0') {
        if (*(char *)(iVar15 + 0xad) == '\0') {
          *(undefined1 *)(in_ECX + 0xdf4) = 1;
        }
        else if (*(char *)(in_ECX + 0xdf4) != '\0') {
          *(undefined4 *)(in_ECX + 0xd88) = 0x3e99999a;
          *(undefined1 *)(in_ECX + 0xcf0) = 0;
          return;
        }
        *(undefined1 *)(in_ECX + 0xcf0) = 1;
        *(undefined4 *)(in_ECX + 0xd70) = *(undefined4 *)(iVar13 + 4);
        *(undefined4 *)(in_ECX + 0xd74) = *(undefined4 *)(iVar13 + 8);
        *(undefined4 *)(in_ECX + 0xd78) = *(undefined4 *)(iVar13 + 0xc);
        *(undefined4 *)(in_ECX + 0xd7c) = *(undefined4 *)(iVar13 + 0x10);
        *(undefined4 *)(in_ECX + 0xd80) = *(undefined4 *)(iVar13 + 0x14);
        *(undefined4 *)(in_ECX + 0xd84) = *(undefined4 *)(iVar13 + 0x18);
        *(undefined4 *)(in_ECX + 0xd54) = *(undefined4 *)(iVar13 + 0x1c);
        return;
      }
      *(undefined1 *)(in_ECX + 0xdf4) = 0;
      uVar16 = *(uint *)(in_ECX + 0x84) & 0xffff;
      if ((((&g_HandleTable_check)[uVar16 * 2] == *(int *)(in_ECX + 0x84)) &&
          ((int *)(&g_HandleTable)[uVar16 * 2] != (int *)0x0)) &&
         (cVar14 = (**(code **)(*(int *)(&g_HandleTable)[uVar16 * 2] + 0xdc))(), cVar14 == '\0')) {
        if ((0.4 < ABS(*(float *)(iVar13 + 4))) || (0.4 < ABS(*(float *)(iVar13 + 0xc)))) {
          *(undefined1 *)(in_ECX + 0xcf0) = 1;
          *(undefined4 *)(in_ECX + 0xd70) = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(in_ECX + 0xd74) = *(undefined4 *)(iVar13 + 8);
          *(undefined4 *)(in_ECX + 0xd78) = *(undefined4 *)(iVar13 + 0xc);
          *(undefined4 *)(in_ECX + 0xd7c) = *(undefined4 *)(iVar13 + 0x10);
          *(undefined4 *)(in_ECX + 0xd80) = *(undefined4 *)(iVar13 + 0x14);
          *(undefined4 *)(in_ECX + 0xd84) = *(undefined4 *)(iVar13 + 0x18);
          *(undefined4 *)(in_ECX + 0xd54) = *(undefined4 *)(iVar13 + 0x1c);
          return;
        }
      }
      else if (((*(char *)(in_ECX + 0xcfc) == '\0') ||
               (0.64 < -0.0 - (fVar9 * fVar8 + fVar10 * fVar4 + fVar12 * fVar11))) &&
              (0.64 < -0.0 - (fVar1 * fVar2 + fVar5 * fVar3 + fVar7 * fVar6))) {
        *(undefined1 *)(in_ECX + 0xcf0) = 1;
        *(undefined4 *)(in_ECX + 0xd70) = *(undefined4 *)(iVar13 + 4);
        *(undefined4 *)(in_ECX + 0xd74) = *(undefined4 *)(iVar13 + 8);
        *(undefined4 *)(in_ECX + 0xd78) = *(undefined4 *)(iVar13 + 0xc);
        *(undefined4 *)(in_ECX + 0xd7c) = *(undefined4 *)(iVar13 + 0x10);
        *(undefined4 *)(in_ECX + 0xd80) = *(undefined4 *)(iVar13 + 0x14);
        *(undefined4 *)(in_ECX + 0xd84) = *(undefined4 *)(iVar13 + 0x18);
        *(undefined4 *)(in_ECX + 0xd54) = *(undefined4 *)(iVar13 + 0x1c);
        return;
      }
    } while (piVar17 != (int *)*(int *)(iVar15 + 0xec));
  }
  *(undefined1 *)(in_ECX + 0xcf0) = 0;
  return;
}



// 007b31b0  Havok::hk_007b31b0

void Havok::hk_007b31b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Handle_ResolveChecked();
  if ((iVar1 != 0) && (*(char *)(in_ECX + 0xcf0) != '\0')) {
    if (*(char *)(iVar1 + 0xad) == '\0') {
      *(undefined1 *)(in_ECX + 0xdf4) = 1;
    }
    else if (*(char *)(in_ECX + 0xdf4) != '\0') goto LAB_007b31e7;
  }
  if (*(int *)(iVar1 + 0xf0) != 0) {
    return;
  }
LAB_007b31e7:
  *(undefined1 *)(in_ECX + 0xcf0) = 0;
  *(undefined4 *)(in_ECX + 0xd88) = 0x3e4ccccd;
  return;
}



// 007b3200  Camera_UpdateTimedState

/* AI guess (low): Unk_UpdateTimedState - state machine with timer accumulation, structural only
   AI name (med): Camera mode state machine with timer accumulation */

void Camera_UpdateTimedState(float param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  float local_8;
  undefined1 auStack_4 [4];
  
  if (*(char *)(in_ECX + 0xcf3) != '\0') {
    if (*(char *)(in_ECX + 0xcf4) == '\0') {
      if (*(char *)(in_ECX + 0xcf2) == '\0') goto LAB_007b323f;
      uVar4 = 0;
    }
    else {
      cVar1 = Obj_IsIdleFlag();
      if ((cVar1 != '\0') || (*(char *)(in_ECX + 0xcf2) != '\0')) goto LAB_007b323f;
      uVar4 = 1;
    }
    Camera_ApplyModeState(uVar4);
  }
LAB_007b323f:
  if ((*(char *)(in_ECX + 0xcfc) == '\0') || (*(char *)(in_ECX + 0xcf0) != '\0')) {
    Camera_ApplyModeState(0);
  }
  if (*(char *)(in_ECX + 0xcf2) != '\0') {
    local_8 = 0.9;
    piVar2 = (int *)Table_GetEntryIfValidB();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x80))();
      if (cVar1 != '\0') {
        iVar3 = Handle_ResolveSlotE();
        if (iVar3 != 0) {
          Array_ReadPairAt(0,auStack_4,&local_8);
        }
      }
    }
    cVar1 = Handle_CheckStateThenCallVirtual50();
    if (cVar1 == '\0') {
      if (local_8 * local_8 <=
          *(float *)(in_ECX + 0xcc0) * *(float *)(in_ECX + 0xcc0) +
          *(float *)(in_ECX + 0xcc8) * *(float *)(in_ECX + 0xcc8)) {
        *(float *)(in_ECX + 0xcf8) = *(float *)(in_ECX + 0xcf8) + param_1;
      }
      iVar3 = HandleTable_ResolveE();
      if (*(float *)(iVar3 + 0x518) <= *(float *)(in_ECX + 0xcf8)) {
        Camera_ApplyModeState(0);
        *(undefined4 *)(in_ECX + 0xd08) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0xd0c) = 0;
      }
    }
  }
  return;
}



// 007b3380  Camera_ApplyOffsetFromAnchor

/* AI guess (low): Camera_ApplyOffsetFromAnchor - Adjusts offset from anchor when flag bit set
   AI name (med): Adjusts camera offset from anchor when flag bit set */

void Camera_ApplyOffsetFromAnchor(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [24];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [60];
  
  uVar2 = *(uint *)(in_ECX + 0xe78) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xe78)) && (piVar1 != (int *)0x0)) &&
     ((piVar1[0x21] & 0x400U) != 0)) {
    Entity_GetPositionWithOffset(&local_7c);
    local_4c = local_7c;
    local_48 = local_78;
    local_44 = local_74;
    Mat3_SetFromEulerAngles(in_ECX + 0x3b8);
    iVar3 = Slots_GetCurrentPtr();
    if ((iVar3 != 0) && (iVar3 = HandleTable_Lookup(), iVar3 != 0)) {
      Holder_RefreshFrom(iVar3);
      iVar3 = Handle_ResolveSlotD();
      if (iVar3 != 0) {
        uVar4 = Mat4_MultiplyByLookup(local_40);
        Mat3x4_CopyFrom(uVar4);
        local_4c = local_4c - local_58;
        local_48 = local_48 - local_54;
        local_44 = local_44 - local_50;
      }
    }
    Obj_SetMatrix3x4FromArray(local_70);
    (**(code **)(*piVar1 + 0x5c))(0xffffffff);
  }
  return;
}



// 007b3500  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  char cVar4;
  uint3 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int in_ECX;
  float *pfVar11;
  float fVar12;
  undefined1 auStack_b2 [6];
  int local_ac;
  void *local_a8;
  uint local_a4;
  int *local_a0;
  int local_9c;
  int local_98;
  float local_94;
  undefined **local_8c [3];
  undefined1 local_80 [36];
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [36];
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e573fb;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_b2 + -0xe);
  ExceptionList = &local_1c;
  uVar7 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_ac = (&g_HandleTable)[uVar7 * 2];
  if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_ac = 0;
  }
  uVar7 = *(uint *)(in_ECX + 0x60) & 0xffff;
  local_a0 = (int *)(&g_HandleTable)[uVar7 * 2];
  local_9c = (&g_HandleTable_check)[uVar7 * 2];
  if (((local_9c == *(int *)(in_ECX + 0x60)) && (local_a0 != (int *)0x0)) &&
     (cVar4 = Tree_IsAncestorOf(DAT_0127932c), cVar4 != '\0')) {
    uVar5 = Rand_NextWord(uVar6);
    fVar12 = (float)uVar5 * DAT_0126e4b8;
    iVar8 = 0;
    if (0 < *(int *)(local_ac + 0x870)) {
      pfVar2 = *(float **)(local_ac + 0x86c);
      pfVar11 = pfVar2;
      do {
        fVar12 = fVar12 - *pfVar11;
        if (fVar12 < 0.0) {
          if (-1 < iVar8) {
            iVar3 = (&g_HandleTable)[((uint)pfVar2[iVar8 * 2 + 1] & 0xffff) * 2];
            local_94 = (float)(&g_HandleTable_check)[((uint)pfVar2[iVar8 * 2 + 1] & 0xffff) * 2];
            local_98 = iVar3;
            if ((local_94 == pfVar2[iVar8 * 2 + 1]) && (iVar3 != 0)) {
              *(undefined4 *)(in_ECX + 0xfa4) = *(undefined4 *)(iVar3 + 4);
              if ((*(float *)(iVar3 + 0x10) != DAT_01277b08) ||
                 (*(float *)(iVar3 + 0x14) != DAT_01277b0c)) {
                Cache_SetPairReleaseOld(iVar3 + 0x10);
              }
              Vec_CopyAssignPairs(iVar3 + 0x18);
              if (-1 < *(int *)(local_ac + 0x974)) {
                Obj_CopyState12(*(int *)(*(int *)(in_ECX + 0x158) + *(int *)(local_ac + 0x974) * 4)
                                + 0xf0);
                local_5c = local_5c + *(float *)(iVar3 + 0x30);
                local_58 = *(float *)(iVar3 + 0x34) + local_58;
                local_54 = *(float *)(iVar3 + 0x38) + local_54;
                Obj_SetTransform2x12(local_80);
              }
              if (-1 < *(int *)(local_ac + 0x978)) {
                Obj_CopyState12(*(int *)(*(int *)(in_ECX + 0x158) + *(int *)(local_ac + 0x978) * 4)
                                + 0xf0);
                local_2c = *(float *)(iVar3 + 0x3c) + local_2c;
                local_28 = *(float *)(iVar3 + 0x40) + local_28;
                local_24 = *(float *)(iVar3 + 0x44) + local_24;
                Obj_SetTransform2x12(local_50);
              }
            }
          }
          break;
        }
        iVar8 = iVar8 + 1;
        pfVar11 = pfVar11 + 2;
      } while (iVar8 < *(int *)(local_ac + 0x870));
    }
    Array8_Allocate(*(undefined4 *)(local_ac + 0x878));
    iVar8 = 0;
    uVar6 = 0;
    local_14 = 0;
    if (0 < *(int *)(local_ac + 0x878)) {
      do {
        puVar1 = (undefined4 *)(*(int *)(local_ac + 0x874) + iVar8 * 8);
        uVar5 = Rand_NextWord();
        iVar3 = puVar1[1];
        iVar9 = 0;
        fVar12 = (float)uVar5 * DAT_0126e4b8;
        if (0 < iVar3) {
          pfVar2 = (float *)*puVar1;
          pfVar11 = pfVar2;
          do {
            fVar12 = fVar12 - *pfVar11;
            if (fVar12 < 0.0) {
              if (-1 < iVar9) {
                fVar12 = pfVar2[iVar9 * 4 + 3];
                if ((pfVar2[iVar9 * 4 + 2] != DAT_01277b08) || (fVar12 != DAT_01277b0c)) {
                  pfVar11 = (float *)((int)local_a8 + uVar6 * 8);
                  uVar6 = uVar6 + 1;
                  *pfVar11 = pfVar2[iVar9 * 4 + 2];
                  pfVar11[1] = fVar12;
                }
              }
              break;
            }
            iVar9 = iVar9 + 1;
            pfVar11 = pfVar11 + 4;
          } while (iVar9 < iVar3);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(local_ac + 0x878));
      if (0 < (int)uVar6) {
        if (uVar6 != local_a4) {
          if ((int)uVar6 < 1) {
            Mem_FreeOrRelease(local_a8,DAT_011e86d8);
            local_a8 = (void *)0x0;
          }
          else {
            pvVar10 = (void *)Mem_AllocWithTlsHeap
                                        (-(uint)((int)((ulonglong)uVar6 * 8 >> 0x20) != 0) |
                                         (uint)((ulonglong)uVar6 * 8),DAT_011e86e0);
            if (pvVar10 == (void *)0x0) {
              std::exception::exception((exception *)local_8c,&PTR_s_bad_allocation_011022f4,1);
              local_8c[0] = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_8c,(ThrowInfo *)&DAT_01050758);
            }
            _vector_constructor_iterator_(pvVar10,8,uVar6,(_func_void_ptr_void_ptr *)&LAB_00409360);
            if (local_a8 != (void *)0x0) {
              if ((int)uVar6 < (int)local_a4) {
                local_a4 = uVar6;
              }
              while (local_a4 != 0) {
                uVar7 = local_a4 - 1;
                *(undefined4 *)((int)pvVar10 + uVar7 * 8) =
                     *(undefined4 *)((int)local_a8 + local_a4 * 8 + -8);
                *(undefined4 *)((int)pvVar10 + uVar7 * 8 + 4) =
                     *(undefined4 *)((int)local_a8 + uVar7 * 8 + 4);
                local_a4 = uVar7;
              }
              Mem_FreeOrRelease(local_a8,DAT_011e86d8);
            }
            local_a8 = pvVar10;
          }
          local_a4 = uVar6;
        }
        (**(code **)(*local_a0 + 0x98))(&local_a8);
      }
    }
    if ((*(float *)(local_ac + 0x780) != DAT_01277b08) ||
       (*(float *)(local_ac + 0x784) != DAT_01277b0c)) {
      List_AddPairUnique(0x132,local_ac + 0x780);
    }
    if ((*(float *)(local_ac + 0x778) != DAT_01277b08) ||
       (*(float *)(local_ac + 0x77c) != DAT_01277b0c)) {
      List_AddPairUnique(0x131,local_ac + 0x778);
    }
    if (local_a8 != (void *)0x0) {
      Mem_FreeOrRelease(local_a8,DAT_011e86d8);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007b3a70  sr::Biped::vf13

void __thiscall sr::Biped::vf13(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Handle_ResolveChecked();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x8c) != 0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x8c) + 0xd0) = *(undefined4 *)(param_3 + 0x6bc);
  }
  return;
}



// 007b3aa0  Obj_ResetAllFields

/* AI name (med): resets helper then clears state fields */

void Obj_ResetAllFields(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  *(undefined4 *)(in_ECX + 0xe88) = 0;
  *(undefined4 *)(in_ECX + 0xf28) = 0;
  *(undefined4 *)(in_ECX + 0xf2c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0xed8) = 0;
  *(undefined4 *)(in_ECX + 0xedc) = 0x80000000;
  *(undefined4 *)(in_ECX + 0xf88) = 0;
  *(undefined4 *)(in_ECX + 0xf8c) = 0x80000000;
  *(undefined2 *)(in_ECX + 0xf3c) = 0xffff;
  *(undefined8 *)(in_ECX + 0xf30) = 0;
  return;
}



// 007b3b00  Dtor_EhVectorMembers8

/* AI name (med): EH vector destructor then free */

void Dtor_EhVectorMembers8(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007b3bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f4,1);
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



// 007b3c20  Holder_DestroyAndFree

/* AI guess (low): Holder_DestroyAndFree - calls 007b0e80 then frees member
   AI name (med): Clears list head via helper, then frees member */

void Holder_DestroyAndFree(void)

{
  int in_ECX;
  
  List_ClearHeadAndFreeB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 007b3c50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f4,1);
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



// 007b3ca0  Obj_ReleaseAndFree

/* AI name (med): calls helper then frees member object */

void Obj_ReleaseAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 007b3d30  Vec_FreeAndResetTriple

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndResetTriple(void)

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



// 007b3d60  Array_CopyReturnEnd16

/* AI guess (low): Index_ComputeAfterInit - initializes then computes index offset
   AI name (med): Copies 16-byte records, returns end offset */

int Array_CopyReturnEnd16(int param_1,int param_2,undefined4 param_3)

{
  Struct_CopyPair8Count(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 007b3da0  Vec_AssignCount12

/* AI guess (low): Vec_AssignCount - clears vector and resizes to count
   AI name (med): Clears 12-byte vector and resizes to count */

void Vec_AssignCount12(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_2 != 0) {
    if ((int)param_2 < 1) {
      Mem_FreeOrRelease(0,DAT_011e86d8);
      *in_ECX = 0;
    }
    else {
      in_ECX[1] = param_2;
      iVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 0xc),&DAT_011e86e0);
      *in_ECX = iVar1;
    }
  }
  if (0 < in_ECX[1]) {
    iVar1 = 0;
    do {
      puVar2 = (undefined4 *)(*in_ECX + iVar1);
      *puVar2 = *param_1;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0xc;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
    } while (iVar3 < in_ECX[1]);
  }
  return;
}



// 007b3e20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc0,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f4,1);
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



// 007b3ec0  Thunk_TreeIterPrevNode

/* AI guess (low): Wrap_ForwardToUpdate - forwards to update helper
   AI name (med): Single forwarding call to Tree_IterPrevNode */

void Thunk_TreeIterPrevNode(void)

{
  Tree_IterPrevNode();
  return;
}



// 007b3f00  Wrap_TreeIterIncrement

/* AI guess (low): Wrap_ResetControllerState - thin wrapper around controller reset
   AI name (med): Thin wrapper calling TreeIter_Increment_2 */

void Wrap_TreeIterIncrement(void)

{
  TreeIter_Increment_2();
  return;
}



// 007b3f30  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc0,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if ((Moniker *)(puVar1 + 2) != (Moniker *)0x0) {
    Netlib::Moniker::ctor_dtor((Moniker *)(puVar1 + 2),param_3);
  }
  return puVar1;
}



// 007b3fc0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x007b40ce) */
/* WARNING: Removing unreachable block (ram,0x007b40de) */
/* WARNING: Removing unreachable block (ram,0x007b40e7) */
/* WARNING: Removing unreachable block (ram,0x007b40ea) */
/* WARNING: Removing unreachable block (ram,0x007b40da) */
/* WARNING: Removing unreachable block (ram,0x007b40f8) */
/* WARNING: Removing unreachable block (ram,0x007b4105) */
/* WARNING: Removing unreachable block (ram,0x007b4110) */
/* WARNING: Removing unreachable block (ram,0x007b410c) */
/* WARNING: Removing unreachable block (ram,0x007b4100) */
/* WARNING: Removing unreachable block (ram,0x007b4113) */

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
  puStack_8 = &LAB_00e57429;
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
  Tree_IterPrevNode(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)Tree_WalkToMinimum(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_SkipToNextNode(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateNode_5(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_007b41de;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              RBTree_ReplaceNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNode_5(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            RBTree_ReplaceNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNode_5(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              RBTree_ReplaceNode(piVar3);
              break;
            }
LAB_007b41de:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 007b4270  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f4,1);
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



// 007b42e0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x007b43ee) */
/* WARNING: Removing unreachable block (ram,0x007b43fe) */
/* WARNING: Removing unreachable block (ram,0x007b4407) */
/* WARNING: Removing unreachable block (ram,0x007b440a) */
/* WARNING: Removing unreachable block (ram,0x007b43fa) */
/* WARNING: Removing unreachable block (ram,0x007b4418) */
/* WARNING: Removing unreachable block (ram,0x007b4425) */
/* WARNING: Removing unreachable block (ram,0x007b4430) */
/* WARNING: Removing unreachable block (ram,0x007b442c) */
/* WARNING: Removing unreachable block (ram,0x007b4420) */
/* WARNING: Removing unreachable block (ram,0x007b4433) */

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
  puStack_8 = &LAB_00e57459;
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
  TreeIter_Increment_2(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)Tree_WalkUntilSentinelB(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_NextNode(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateNodeAltB(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_007b44fe;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RemoveNodeSplice(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNodeAltB(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RemoveNodeSplice(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNodeAltB(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RemoveNodeSplice(piVar3);
              break;
            }
LAB_007b44fe:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 007b4590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f4,1);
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



// 007b4710  Array_MoveRangeBackward16

/* AI name (med): moves 16-byte records backward in loop */

void Array_MoveRangeBackward16(int param_1,int param_2,undefined8 *param_3)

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



// 007b48c0  Dtor_FreeTwoMembersScalar2

/* AI name (med): frees two members, optional self delete */

void Dtor_FreeTwoMembersScalar2(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x58),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x50),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007b4910  Anim_UpdateWithPow

/* AI guess (low): Anim_UpdateWithPow - Updates animation values using pow
   AI name (med): Updates animation blend values using pow and curve */

void Anim_UpdateWithPow(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  iVar2 = Handle_ResolveChecked();
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xd24) = 0x3f800000;
  if (iVar2 != 0) {
    fVar6 = *(float *)(iVar2 + 0xfc);
    *(float *)(in_ECX + 0xd24) = fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *(float *)(in_ECX + 0xd24) = fVar6;
  }
  if (*(int *)(iVar3 + 0x5d8) == 0) {
    fVar5 = (float10)_CIpow();
    fVar5 = (float10)1 - (float10)(float)fVar5;
  }
  else {
    fVar5 = (float10)(**(code **)(**(int **)(iVar3 + 0x5d8) + 0x2c))
                               (*(undefined4 *)(in_ECX + 0xd24));
  }
  fVar7 = 0.0;
  *(float *)(in_ECX + 0xd28) = (float)fVar5;
  fVar6 = *(float *)(in_ECX + 0xd28);
  if (0.0 <= fVar6) {
    fVar7 = 1.0;
    if (fVar6 <= 1.0) goto LAB_007b49ff;
  }
  fVar6 = fVar7;
LAB_007b49ff:
  *(float *)(in_ECX + 0xd28) = fVar6;
  cVar1 = Table_IsEntryActive();
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0xd28) = 0x3f800000;
  }
  iVar3 = Handle_ResolveChecked();
  if ((iVar3 == 0) || (fVar6 = 0.3, *(float *)(iVar3 + 0xfc) <= 0.3)) {
    fVar6 = *(float *)(in_ECX + 0xdf0) - param_1;
  }
  *(float *)(in_ECX + 0xdf0) = fVar6;
  return;
}



// 007b4a70  sr::Biped::vf2D

undefined4 __thiscall sr::Biped::vf2D(Biped *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  code *pcVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 auStack_c2 [14];
  undefined4 uStack_b4;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [52];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e57488;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStack_c2 + -0xe);
  ExceptionList = &local_1c;
  local_ac = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)&this->field_0xbc0 = 0;
  piVar4 = *(int **)(param_2 + 0xc);
  (**(code **)(*DAT_0127905c + 0x100))(uVar8);
  iVar9 = (**(code **)(*(int *)&(this->base).base + 0x8c))(auStack_80);
  local_ac = *(undefined4 *)(iVar9 + 0x24);
  uStack_a8 = *(undefined4 *)(iVar9 + 0x28);
  uStack_a4 = *(undefined4 *)(iVar9 + 0x2c);
  iVar9 = Handle_FindMatchingEntry(&local_ac,0,0);
  uStack_88 = 0;
  puStack_18 = (undefined1 *)0x0;
  if ((iVar9 == 0) && (iVar9 = Handle_FindMatchingEntry(&local_ac,0x3f800000,0), iVar9 == 0)) {
    if (this->field_0x99c == '\0') {
      *(undefined8 *)&this->field_0x9a0 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    this->field_0x99c = 1;
  }
  else {
    this->field_0x99c = 0;
  }
  if ((this->field_0x99c != '\0') &&
     (5.0 < *(double *)(DAT_0126deec + 0x30) - *(double *)&this->field_0x9a0)) {
    Net_SendBitstreamMessage(this,0x3f800000);
  }
  this->field_0x350 = 0;
  puStack_18 = (undefined1 *)0xffffffff;
  if ((((uint)piVar4[0x21] >> 0xb & 1) != 0) || (cVar7 = Table_IsEntryActive(), cVar7 == '\0')) {
    this->field_0x350 = 1;
  }
  piVar4[0x21] = piVar4[0x21] & 0xfffff7ff;
  uVar10 = VTV::vf2D((VTV *)this,param_2,param_3,param_4);
  uVar8 = *(uint *)&(this->base).base.field_0x60 & 0xffff;
  uVar11 = (&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)&(this->base).base.field_0x60) {
    uVar11 = 0;
  }
  uVar11 = (**(code **)(*(int *)&(this->base).base + 0x124))(uVar11);
  Mat3x4_CopyFromBlock(uVar11);
  uVar8 = *(uint *)&this->field_0x4e8 & 0xffff;
  if (((&g_HandleTable_check)[uVar8 * 2] == *(int *)&this->field_0x4e8) &&
     ((&g_HandleTable)[uVar8 * 2] != 0)) {
    puVar13 = auStack_58;
    Handle_ResolveSlotD(puVar13);
    iVar9 = Mat4_MultiplyByLookup(puVar13);
    *(undefined4 *)&this->field_0xe38 = *(undefined4 *)(iVar9 + 0x28);
  }
  Entity_GetPositionWithOffset(&uStack_98);
  *(undefined4 *)&this->field_0xe64 = uStack_98;
  *(undefined4 *)&this->field_0xe68 = uStack_94;
  *(undefined4 *)&this->field_0xe6c = uStack_90;
  Mat3_SetFromEulerAngles(&this->field_0x3b8);
  if ((*(int *)&this->field_0xf9c != *(int *)&this->field_0xf98) &&
     (*(int *)&this->field_0xf9c != 0)) {
    Net_ProcessIncomingMsg();
  }
  (**(code **)(*(int *)&(this->base).base + 0x138))();
  Obj_SmoothAndUpdateFrame(param_2);
  if (this->field_0x350 != '\0') {
    Obj_TryNotifyOnCondition(uStack_b4);
    Render_DrawTwoRects();
    pcVar5 = *(code **)(*piVar4 + 0x5c);
    piVar4[0x21] = piVar4[0x21] | 2;
    (*pcVar5)(0xffffffff);
  }
  Biped_UpdateStateMachine(param_2);
  iVar9 = Slots_GetCurrentPtr();
  iVar12 = 0;
  if (iVar9 != 0) {
    iVar12 = HandleTable_Lookup();
  }
  if ((this->field_0x350 != '\0') && (iVar12 == 0)) {
    Obj_RefreshAndNotifyIfFlag(uStack_b4);
  }
  Camera_ApplyOffsetFromAnchor(param_2);
  Wrap_007b5230(uStack_b4);
  Hud_RefreshOverlayState();
  if (0.0001 < ABS((float)*(double *)(DAT_0126deec + 0x40))) {
    iVar9 = *(int *)(param_2 + 0xc);
    fVar2 = *(float *)(iVar9 + 0xb8);
    fVar3 = *(float *)(iVar9 + 0xbc);
    fVar6 = 1.0 / (float)*(double *)(DAT_0126deec + 0x40);
    *(float *)&this->field_0xcb4 = (*(float *)(iVar9 + 0xb4) - *(float *)&this->field_0xc44) * fVar6
    ;
    *(float *)&this->field_0xcb8 = (fVar2 - *(float *)&this->field_0xc48) * fVar6;
    *(float *)&this->field_0xcbc = (fVar3 - *(float *)&this->field_0xc4c) * fVar6;
  }
  iVar9 = *(int *)&this->field_0xdac;
  if (this->field_0xdb0 == '\0') {
    if (iVar9 < *(int *)&this->field_0xd94) {
      if ((*(byte *)(*(int *)&this->field_0xd90 + 0x18 + iVar9 * 0x1c) & 1) != 0) {
        uStack_a4 = 0x7f7fffff;
        uStack_a0 = 0x7f7fffff;
        uStack_9c = 0x7f7fffff;
        Ai_TryStartEntity(uStack_b4,1,&uStack_a4);
        puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      if ((*(byte *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c) & 2) !=
          0) {
        Ai_ProcessAlertState(uStack_b4);
        puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c);
        *puVar1 = *puVar1 & 0xfffffffd;
      }
      if ((*(byte *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c) & 4) !=
          0) {
        (**(code **)(*(int *)&(this->base).base + 0x250))(uStack_b4);
        puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c);
        *puVar1 = *puVar1 & 0xfffffffb;
      }
      if ((*(byte *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c) & 8) !=
          0) {
        (**(code **)(*(int *)&(this->base).base + 0x244))();
        puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c);
        *puVar1 = *puVar1 & 0xfffffff7;
      }
    }
  }
  else if (iVar9 < *(int *)&this->field_0xd94) {
    puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + iVar9 * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((*(uint *)&this->field_0xdcc | uVar8) ^ uVar8) & 1 ^ uVar8;
    *(uint *)&this->field_0xdcc = *(uint *)&this->field_0xdcc & 0xfffffffe;
    puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((*(uint *)&this->field_0xdcc | uVar8) ^ uVar8) & 2 ^ uVar8;
    *(uint *)&this->field_0xdcc = *(uint *)&this->field_0xdcc & 0xfffffffd;
    puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((*(uint *)&this->field_0xdcc | uVar8) ^ uVar8) & 4 ^ uVar8;
    *(uint *)&this->field_0xdcc = *(uint *)&this->field_0xdcc & 0xfffffffb;
    puVar1 = (uint *)(*(int *)&this->field_0xd90 + 0x18 + *(int *)&this->field_0xdac * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((*(uint *)&this->field_0xdcc | uVar8) ^ uVar8) & 8 ^ uVar8;
    *(uint *)&this->field_0xdcc = *(uint *)&this->field_0xdcc & 0xfffffff7;
  }
  ExceptionList = pvStack_24;
  return uVar10;
}



// 007b50d0  Net_StoreStateRecord

/* AI guess (low): Net_StoreStateRecord - stores value into record buffer
   AI name (med): Allocates 500-entry record ring, stores state value */

void Net_StoreStateRecord(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 0xdac) = 0;
  if (*(int *)(in_ECX + 0xd94) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
    *(undefined4 *)(in_ECX + 0xd90) = 0;
    *(undefined4 *)(in_ECX + 0xd94) = 0;
  }
  if (*(int *)(in_ECX + 0xd94) == 500) goto LAB_007b51c1;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(14000,&DAT_011e86e0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x1c,500,Wrap_Vec3InitDefaultMax);
  }
  if (*(int *)(in_ECX + 0xd90) != 0) {
    iVar3 = *(int *)(in_ECX + 0xd94);
    if (iVar3 < 0x1f5) {
      if (iVar3 != 0) goto LAB_007b5174;
    }
    else {
      iVar3 = 500;
LAB_007b5174:
      iVar4 = iVar3 * 0x1c;
      do {
        iVar4 = iVar4 + -0x1c;
        iVar3 = iVar3 + -1;
        Record_CopyWithFlags(*(int *)(in_ECX + 0xd90) + iVar4);
      } while (iVar3 != 0);
    }
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
  }
  *(void **)(in_ECX + 0xd90) = pvVar2;
  *(undefined4 *)(in_ECX + 0xd94) = 500;
LAB_007b51c1:
  *(undefined4 *)(in_ECX + 0xd98) = *param_1;
  uVar1 = *param_1;
  *(undefined1 *)(in_ECX + 0xdb0) = 1;
  *(undefined4 *)(in_ECX + 0xda8) = uVar1;
  return;
}



// 007b51f0  Vec_AllocZeroCount

/* AI guess (low): Buffer_AllocZeroCount - allocates buffer and zeroes count field
   AI name (med): Allocates buffer and zeroes count field */

void Vec_AllocZeroCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007b5210  List_ClearAndFreeOwner

/* AI guess (low): Obj_FreeOwnedAndRelease - calls cleanup then frees owned pointer
   AI name (med): Clears list head via helper, then frees owned block */

void List_ClearAndFreeOwner(void)

{
  int in_ECX;
  
  List_ClearHeadAndFreeB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 007b5230  Class_CopyIterators

/* AI guess (low): Class_CopyIterators - Copies two iterator fields from list
   AI name (med): Copies two iterator fields from list head */

void Class_CopyIterators(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 007b5250  Iter_InitFromListHead

/* AI name (med): initializes iterator pair from list head sentinel */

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



// 007b5270  List_InitHeadAndCount

/* AI guess (low): Ctor_InitHeadAndCount_007b5270 - allocates head node and zeroes count
   AI name (med): Allocates head node and zeroes count */

void List_InitHeadAndCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007b5290  List_ClearAndFreeHeadMember

/* AI guess (low): Obj_DestroyAndFreeMember - Calls helper then noreturn free of member
   AI name (med): Clears list via helper, then frees member block */

void List_ClearAndFreeHeadMember(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 007b52c0  Dtor_FreeAndClear_7b52c0

/* AI name (med): Frees owned buffer, zeroes three size fields */

void Dtor_FreeAndClear_7b52c0(void)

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



// 007b5330  Vec_ResetTwiceAndClear

/* AI guess (low): Unk_ResetTwiceAndClear - Calls 007B3DA0 twice, clears field at +0x10
   AI name (med): Calls Vec_AssignCount twice, clears field 0x10 */

void Vec_ResetTwiceAndClear(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e574b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Vec_AssignCount12(&param_2,param_1);
  local_4 = 0;
  Vec_AssignCount12(&param_2,param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// 007b53a0  Class_InitAllocZero

/* AI guess (low): Class_InitAlloc_007b53a0 - Allocation constructor, no other clues
   AI guess (low): Class_InitAllocZero - Allocation constructor, no other evidence
   AI name (med): Allocates member and zeroes second field */

void Class_InitAllocZero(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007b53c0  Dtor_FreeMember4

/* AI name (med): calls FUN_007b0cd0 then frees +4 */

void Dtor_FreeMember4(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 007b5420  Wrap_TreeIterPrevNodeC

/* AI guess (low): Wrap_CallAbfb0 - single call wrapper, no other logic
   AI name (med): Single forwarding call to Tree_IterPrevNode */

void Wrap_TreeIterPrevNodeC(void)

{
  Tree_IterPrevNode();
  return;
}



// 007b5430  Thunk_TreeIterIncrement

/* AI guess (low): Thunk_007ac000 - tail-calls FUN_007ac000 only
   AI name (med): Tail-calls TreeIter_Increment_2 only */

void Thunk_TreeIterIncrement(void)

{
  TreeIter_Increment_2();
  return;
}



// 007b5480  Vec_GetAtChecked

/* AI name (med): Out_of_range check then element access */

void Vec_GetAtChecked(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtree_2(piVar6[1]);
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



// 007b5540  List_InitSentinelB

/* AI name (med): allocs sentinel, self-links */

void List_InitSentinelB(void)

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



// 007b5570  List_EraseRange

/* AI name (med): Erases range of list nodes */

void List_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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



// 007b5630  Tree_InitSentinelHead

/* AI guess (low): Obj_InitStateAndDefaults - Initializes state and default values
   AI name (med): Allocates sentinel head node and zeroes count */

void Tree_InitSentinelHead(void)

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



// 007b5660  Wrap_CopyRange8

/* AI guess (low): Wrap_Unk_007aa740 - Forwards three args to unnamed routine
   AI name (med): Forwards three args to Struct_CopyRange8 */

void Wrap_CopyRange8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Struct_CopyRange8(param_1,param_2,param_3);
  return;
}



// 007b5850  sr::Biped::vf02

void __thiscall sr::Biped::vf02(Biped *this,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 uStack00000000;
  undefined1 auStack_16 [2];
  undefined4 local_14;
  undefined4 local_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar2 = param_3;
  Object::vf02(&this->base,param_2,param_3);
  if ((*(int *)(iVar2 + 0xc) < 1) &&
     (Archive_WriteWString(param_2,&(this->base).refbuf_328), *(char *)(DAT_0126de9c + 0x20) != '\0'
     )) {
    param_3 = *(int *)&this->field_0x8b8;
    local_14 = 0;
    local_10 = 0;
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    piVar7 = (int *)Class_CopyIterators(&local_14);
    if (*piVar7 != 0) {
      iVar2 = piVar7[1];
      iVar3 = *(int *)(*piVar7 + 4);
      while (iVar2 != iVar3) {
        uStack_4 = *(undefined4 *)(iVar2 + 0xc);
        (**(code **)(*param_2 + 0x1c))(&uStack_4,4);
        Tree_IterPrevNode();
      }
    }
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
    piVar7 = (int *)Iter_InitFromListHead(auStack_16 + -6);
    if (*piVar7 != 0) {
      piVar4 = (int *)piVar7[1];
      piVar7 = *(int **)(*piVar7 + 4);
      while (piVar4 != piVar7) {
        aiStack_c[0] = piVar4[3];
        (**(code **)(*param_2 + 0x1c))(aiStack_c,4);
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          piVar5 = (int *)piVar4[2];
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar5 + 0x15);
            piVar4 = piVar5;
            piVar5 = (int *)*piVar5;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar5 + 0x15);
              piVar4 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x15);
            piVar6 = (int *)piVar4[1];
            piVar5 = piVar4;
            while ((piVar4 = piVar6, cVar1 == '\0' && (piVar5 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x15);
              piVar6 = (int *)piVar4[1];
              piVar5 = piVar4;
            }
          }
        }
      }
    }
  }
  return;
}



// 007b59c0  Havok::CharacterPhantomCollector::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::CharacterPhantomCollector::ctor_dtor(float param_1,float *param_2)

{
  code *pcVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *in_ECX;
  BaseRayCaster *pBVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_542 [6];
  undefined4 uStack_53c;
  float afStack_530 [5];
  undefined4 uStack_51c;
  undefined4 uStack_518;
  float fStack_50c;
  float fStack_508;
  float fStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4f8;
  float afStack_4f4 [2];
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float fStack_4d4;
  undefined4 uStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  undefined4 uStack_4b4;
  float fStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  float fStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  float fStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  float fStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  undefined4 uStack_448;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414 [5];
  undefined1 local_400 [16];
  undefined1 local_3f0 [12];
  undefined1 auStack_3e4 [16];
  undefined1 auStack_3d4 [44];
  int iStack_3a8;
  int iStack_3a4;
  int iStack_3a0;
  int aiStack_394 [4];
  undefined1 auStack_384 [32];
  undefined **ppuStack_364;
  undefined4 uStack_360;
  undefined1 *puStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 auStack_344 [384];
  BaseRayCaster aBStack_1c4 [2];
  BaseRayCaster aBStack_f4 [2];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57543;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar8 = (int *)(&g_HandleTable)[(in_ECX[0x28] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x28] & 0xffffU) * 2] != in_ECX[0x28]) {
    piVar8 = (int *)0x0;
  }
  dVar2 = (double)*(int *)(DAT_01279074 + 0x134);
  if (*(int *)(DAT_01279074 + 0x134) < 0) {
    dVar2 = dVar2 + 4294967296.0;
  }
  dVar2 = dVar2 / 1000.0;
  cVar3 = Obj_CallIfHandleSet(DAT_01106d90 ^ (uint)(auStack_542 + -0xe));
  if (cVar3 != '\0') {
    Sync_ResetEventAndEnter();
    local_14 = 0;
    hk_006253e0(in_ECX[0x23],dVar2,param_1);
    local_14 = 0xffffffff;
    CriticalSection_ReleaseSignal();
    iVar4 = Handle_ResolveObject();
    local_440 = *(undefined4 *)(iVar4 + 0x90);
    local_43c = *(undefined4 *)(iVar4 + 0x94);
    local_438 = *(undefined4 *)(iVar4 + 0x98);
    local_434 = *(undefined4 *)(iVar4 + 0x9c);
    local_430 = *(undefined4 *)(iVar4 + 0xa0);
    local_42c = *(undefined4 *)(iVar4 + 0xa4);
    local_428 = *(undefined4 *)(iVar4 + 0xa8);
    local_424 = *(undefined4 *)(iVar4 + 0xac);
    local_420 = *(undefined4 *)(iVar4 + 0xb0);
    local_41c = *(undefined4 *)(iVar4 + 0xb4);
    local_418 = *(undefined4 *)(iVar4 + 0xb8);
    local_414[0] = *(undefined4 *)(iVar4 + 0xbc);
    iVar4 = Handle_ResolveObject();
    local_4e0 = *(float *)(iVar4 + 0xb4);
    local_4dc = *(float *)(iVar4 + 0xb8);
    local_4d8 = *(float *)(iVar4 + 0xbc);
    param_1 = 1.0 / param_1;
    local_4ec = param_1 * (local_4e0 - local_4e0);
    local_4e8 = (local_4dc - local_4dc) * param_1;
    local_4e4 = (local_4d8 - local_4d8) * param_1;
    Struct_CopyWithZeroTail(local_400,&local_4e0);
    Struct_CopyWithZeroTail(local_3f0,&local_4ec);
    Sync_ResetEventAndEnter();
    local_14 = 1;
    FUN_00b58fc0(local_400);
    hk_00b59000(local_3f0);
    local_14 = 0xffffffff;
    CriticalSection_ReleaseSignal();
    (**(code **)(*in_ECX + 0x90))(&local_440);
    goto LAB_007b67b3;
  }
  (**(code **)(*piVar8 + 0xd4))();
  hk_00bc9290(&fStack_504,dVar2);
  hk_00bc9770(afStack_4f4,dVar2);
  hk_00bc9770(&uStack_4f8,dVar2);
  uVar5 = HandleTable_ResolveE();
  uStack_4c8 = uStack_4f8;
  fStack_4c4 = afStack_4f4[0];
  fStack_4c0 = 0.0;
  Class_PushPositionHistory(uVar5,&uStack_4c8);
  Mat3_SetFromEulerAngles(in_ECX + 0xee);
  in_ECX[0x2f4] = iStack_3a8;
  in_ECX[0x2f5] = iStack_3a4;
  in_ECX[0x2f6] = iStack_3a0;
  (**(code **)(*in_ECX + 0x240))(param_1);
  fStack_474 = *param_2;
  afStack_530[4] = (float)in_ECX[0xf5];
  fStack_470 = param_2[1];
  fStack_46c = param_2[2];
  fStack_468 = param_2[3];
  fStack_464 = param_2[4];
  fStack_460 = param_2[5];
  fStack_45c = param_2[6];
  fStack_458 = param_2[7];
  fStack_454 = param_2[8];
  afStack_530[3] = 0.0;
  uStack_51c = 0;
  Mat3_SetFromEulerAngles(afStack_530 + 3);
  fStack_450 = fStack_508;
  fStack_44c = fStack_504;
  uStack_448 = uStack_500;
  (**(code **)(*in_ECX + 0x90))(&fStack_474);
  iVar4 = Handle_ResolveObject();
  fVar11 = *(float *)(iVar4 + 0xb8);
  fVar10 = *(float *)(iVar4 + 0xbc);
  local_4dc = fStack_50c;
  local_4d8 = fStack_508;
  fStack_4bc = 1.0 / param_1;
  fStack_4c4 = fStack_4bc * (fStack_50c - *(float *)(iVar4 + 0xb4));
  in_ECX[0x327] = (int)fStack_4c4;
  fStack_4c0 = (fStack_508 - fVar11) * fStack_4bc;
  in_ECX[0x328] = (int)fStack_4c0;
  fStack_4bc = (fStack_504 - fVar10) * fStack_4bc;
  in_ECX[0x329] = (int)fStack_4bc;
  fStack_4d4 = fStack_504;
  in_ECX[0x31b] = (int)(fStack_4c4 * *param_2 + fStack_4c0 * param_2[1] + fStack_4bc * param_2[2]);
  in_ECX[0x31c] = (int)(param_2[4] * fStack_4c0 + param_2[3] * fStack_4c4 + param_2[5] * fStack_4bc)
  ;
  fVar11 = fStack_4c4 * param_2[6] + fStack_4c0 * param_2[7] + fStack_4bc * param_2[8];
  in_ECX[0x31d] = (int)fVar11;
  pcVar1 = *(code **)(*in_ECX + 0xfc);
  fVar11 = SQRT((float)in_ECX[0x31b] * (float)in_ECX[0x31b] + fVar11 * fVar11);
  in_ECX[0x317] = (int)fVar11;
  in_ECX[0x107] = (int)fVar11;
  fVar9 = (float10)(*pcVar1)();
  afStack_4f4[0] = (float)fVar9;
  iVar4 = in_ECX[0x23];
  fVar11 = *(float *)(iVar4 + 0x1c) * *param_2 + *(float *)(iVar4 + 0x20) * param_2[1] +
           *(float *)(iVar4 + 0x24) * param_2[2];
  fVar10 = *(float *)(iVar4 + 0x1c) * param_2[6] + *(float *)(iVar4 + 0x20) * param_2[7] +
           *(float *)(iVar4 + 0x24) * param_2[8];
  switch(in_ECX[0x3ed]) {
  case 0:
    afStack_530[0] = 0.0;
    break;
  case 1:
    afStack_530[0] = 1.0;
    break;
  case 2:
    afStack_530[0] = -1.0;
    break;
  case 3:
    if (0.0 <= fVar11) {
      if (fVar11 < 0.1) {
        fVar11 = 0.1;
      }
    }
    else if (-0.1 < fVar11) {
      fVar11 = -0.1;
    }
    afStack_530[0] = fVar11 / afStack_4f4[0];
    break;
  default:
  }
  switch(in_ECX[0x3ee]) {
  case 0:
    afStack_530[2] = 0.0;
    break;
  case 1:
    afStack_530[2] = 1.0;
    break;
  case 2:
    afStack_530[2] = -1.0;
    break;
  case 3:
    if (0.0 <= fVar10) {
      if (fVar10 < 0.1) {
        fVar10 = 0.1;
      }
    }
    else if (-0.1 < fVar10) {
      fVar10 = -0.1;
    }
    afStack_530[2] = fVar10 / afStack_4f4[0];
    break;
  default:
  }
  afStack_530[1] = 0.0;
  if (-1.0 <= afStack_530[0]) {
    if (1.0 < afStack_530[0]) {
      afStack_530[0] = 1.0;
    }
  }
  else {
    afStack_530[0] = -1.0;
  }
  if (-1.0 <= afStack_530[2]) {
    if (1.0 < afStack_530[2]) {
      afStack_530[2] = 1.0;
    }
  }
  else {
    afStack_530[2] = -1.0;
  }
  Actor_UpdateSmoothedOffset(uStack_53c,afStack_530);
  Struct_CopyWithZeroTail(auStack_3d4,&local_4d8);
  Struct_CopyWithZeroTail(auStack_3e4,&fStack_4c0);
  Sync_ResetEventAndEnter();
  puStack_18 = (undefined1 *)0x2;
  puVar6 = (undefined4 *)Get_ComputedOffset30();
  afStack_530[3] = (float)*puVar6;
  afStack_530[4] = (float)puVar6[1];
  uStack_51c = puVar6[2];
  uStack_518 = puVar6[3];
  FUN_00b58fc0(auStack_3d4);
  hk_00b59000(auStack_3e4);
  puStack_18 = (undefined1 *)0xffffffff;
  CriticalSection_ReleaseSignal();
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  Struct_CopyWithZeroTail(local_414,&DAT_01942f84);
  puStack_354 = auStack_344;
  uStack_34c = 0x80000008;
  uStack_350 = 0;
  uStack_360 = 0x7f7fffee;
  ppuStack_364 = vftable;
  puStack_18 = (undefined1 *)0x3;
  Sync_WaitCountZero();
  puStack_18._0_1_ = 4;
  hk_00b5ba00(local_414,aiStack_394,&ppuStack_364);
  puStack_18._0_1_ = 3;
  w_InterlockedExchangeAdd();
  Vec3_Copy(piVar8 + 0x40,auStack_384);
  if ((char)in_ECX[0x33f] == '\0') {
    if (aiStack_394[0] != 2) {
      uStack_4b4 = afStack_530[3];
      uStack_484 = afStack_530[3];
      uStack_4ac = uStack_51c;
      uStack_47c = uStack_51c;
      fStack_4b0 = afStack_530[4] - 0.5;
      fStack_480 = afStack_530[4] + 0.7;
      uStack_4a8 = uStack_518;
      uStack_478 = uStack_518;
      ClosestHitCollector::ctor_dtor(5,(short)in_ECX[1],&uStack_4b4,&uStack_484);
      puStack_18._0_1_ = 5;
      Sync_WaitCountZero();
      puStack_18._0_1_ = 6;
      cVar3 = AdeptWorldRayCaster::ctor_dtor(aBStack_1c4,piVar8[0x2c]);
      if (cVar3 == '\0') {
        in_ECX[0x34c] = (int)((float)in_ECX[0x34c] + param_1);
        *(undefined1 *)(in_ECX + 0x33f) = 0;
        *(undefined1 *)((int)piVar8 + 0xad) = 0;
      }
      else {
        *(undefined1 *)((int)piVar8 + 0xad) = 1;
        *(undefined1 *)(in_ECX + 0x33f) = 1;
      }
      puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,5);
      w_InterlockedExchangeAdd();
      pBVar7 = aBStack_1c4;
      goto LAB_007b6746;
    }
    *(undefined1 *)(in_ECX + 0x33f) = 1;
    *(undefined1 *)((int)piVar8 + 0xad) = 1;
  }
  else {
    uStack_4a4 = afStack_530[3];
    uStack_494 = afStack_530[3];
    uStack_49c = uStack_51c;
    uStack_48c = uStack_51c;
    fStack_4a0 = afStack_530[4] - 0.5;
    fStack_490 = afStack_530[4] + 0.7;
    uStack_498 = uStack_518;
    uStack_488 = uStack_518;
    ClosestHitCollector::ctor_dtor(5,(short)in_ECX[1],&uStack_4a4,&uStack_494);
    puStack_18._0_1_ = 7;
    Sync_WaitCountZero();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,8);
    if ((aiStack_394[0] == 2) ||
       (cVar3 = AdeptWorldRayCaster::ctor_dtor(aBStack_f4,piVar8[0x2c]), cVar3 != '\0')) {
      *(undefined1 *)((int)piVar8 + 0xad) = 1;
      *(undefined1 *)(in_ECX + 0x33f) = 1;
    }
    else {
      in_ECX[0x34c] = 0;
      *(undefined1 *)(in_ECX + 0x33f) = 0;
      *(undefined1 *)((int)piVar8 + 0xad) = 0;
    }
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,7);
    w_InterlockedExchangeAdd();
    pBVar7 = aBStack_f4;
LAB_007b6746:
    puStack_18._0_1_ = 3;
    BaseRayCaster::ctor_dtor(pBVar7);
  }
  cVar3 = Obj_CallIfHandleSet();
  if (cVar3 != '\0') {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  if (((char)in_ECX[0x23a] != '\0') && (*(char *)((int)in_ECX + 0x8e9) != '\0')) {
    *(undefined1 *)((int)piVar8 + 0xad) = 1;
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  if ((char)in_ECX[0x33c] != '\0') {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
    *(undefined1 *)((int)piVar8 + 0xad) = 1;
  }
  puStack_18 = (undefined1 *)0xffffffff;
  hkAllCdPointCollector_Dtor();
LAB_007b67b3:
  (**(code **)(*in_ECX + 0x234))();
  ExceptionList = pvStack_20;
  return;
}



// 007b6800  Handles_CallVtbl64Both

/* AI name (med): walks two handle maps calling virtual slot 0x64 */

void Handles_CallVtbl64Both(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  undefined1 local_c [4];
  int *piStack_8;
  int *piStack_4;
  
  Iter_InitFromListHead(local_18);
  piVar4 = local_14;
  if (local_14 != local_10) {
    do {
      piVar3 = (int *)(&g_HandleTable)[(piVar4[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)local_14 + 0x15) == '\0') {
        piVar4 = (int *)local_14[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          local_14 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            local_14 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(local_14[1] + 0x15);
          piVar2 = (int *)local_14[1];
          piVar4 = local_14;
          while ((local_14 = piVar2, cVar1 == '\0' && (piVar4 == (int *)local_14[2]))) {
            cVar1 = *(char *)(local_14[1] + 0x15);
            piVar2 = (int *)local_14[1];
            piVar4 = local_14;
          }
        }
      }
      piVar4 = local_14;
      (**(code **)(*piVar3 + 100))();
    } while (piVar4 != local_10);
  }
  Class_CopyIterators(local_c);
  piVar4 = piStack_8;
  if (piStack_8 != piStack_4) {
    do {
      piVar3 = (int *)(&g_HandleTable)[(piVar4[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)piStack_8 + 0x15) == '\0') {
        piVar4 = (int *)piStack_8[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piStack_8 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piStack_8 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piStack_8[1] + 0x15);
          piVar2 = (int *)piStack_8[1];
          piVar4 = piStack_8;
          while ((piStack_8 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piStack_8[2]))) {
            cVar1 = *(char *)(piStack_8[1] + 0x15);
            piVar2 = (int *)piStack_8[1];
            piVar4 = piStack_8;
          }
        }
      }
      piVar4 = piStack_8;
      (**(code **)(*piVar3 + 100))();
    } while (piVar4 != piStack_4);
  }
  return;
}



// 007b69a0  Timers_PruneExpired

/* AI name (med): removes timed entries whose time has passed threshold */

void Timers_PruneExpired(float *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int in_ECX;
  double *pdVar4;
  
  pdVar4 = *(double **)(in_ECX + 0xbac);
  if (pdVar4 != *(double **)(in_ECX + 0xbb0)) {
    do {
      if (*(double *)(DAT_0126deec + 0x30) <= (double)*param_1 + *pdVar4) {
        pdVar4 = pdVar4 + 2;
      }
      else {
        pdVar1 = *(double **)(in_ECX + 0xbb0);
        pdVar3 = pdVar4;
        while (pdVar2 = pdVar3 + 2, pdVar2 != pdVar1) {
          *pdVar3 = *pdVar2;
          *(undefined4 *)(pdVar3 + 1) = *(undefined4 *)(pdVar3 + 3);
          pdVar3 = pdVar2;
        }
        *(double **)(in_ECX + 0xbb0) = pdVar1 + -2;
      }
    } while (pdVar4 != *(double **)(in_ECX + 0xbb0));
  }
  return;
}



// 007b6a20  Havok::CharacterPhantomCollector::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::CharacterPhantomCollector::ctor_dtor(float param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint3 uVar6;
  char cVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int *in_ECX;
  float10 fVar17;
  float fVar18;
  float *pfStack_434;
  float *pfStack_430;
  float *pfStack_42c;
  float *pfStack_428;
  undefined4 uStack_424;
  char cStack_40d;
  undefined4 uStack_40c;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float fStack_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float *pfStack_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float fStack_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_378;
  float local_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  undefined4 uStack_358;
  float local_354;
  float fStack_350;
  float fStack_34c;
  float afStack_344 [6];
  char cStack_32c;
  undefined1 auStack_324 [16];
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  undefined1 uStack_304;
  bool bStack_303;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  undefined4 *local_290;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_214 [4];
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4 [4];
  int iStack_1e4;
  undefined1 uStack_1e0;
  undefined1 uStack_1df;
  undefined1 local_1dc;
  undefined1 local_1db;
  float afStack_1d4 [4];
  undefined1 auStack_1c4 [20];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a4 [384];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uVar6 = (uint3)uStack_40c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e575bd;
  local_1c = ExceptionList;
  uStack_424 = DAT_01106d90 ^ (int)register0x00000010 - 0x420U;
  if (DAT_01957a00 < 5) {
    DAT_01957a00 = DAT_01957a00 + 1;
    return;
  }
  pfStack_428 = (float *)0x7b6a84;
  ExceptionList = &local_1c;
  local_404 = (float)HandleTable_ResolveE();
  pfStack_428 = (float *)0x7b6a90;
  fVar8 = (float)Handle_ResolveObject();
  fVar18 = (float)in_ECX[0x330];
  fVar1 = (float)in_ECX[0x332];
  local_3f0 = *(float *)((int)fVar8 + 0x90) * fVar18 + *(float *)((int)fVar8 + 0x9c) * 0.0 +
              *(float *)((int)fVar8 + 0xa8) * fVar1;
  local_3ec = *(float *)((int)fVar8 + 0x94) * fVar18 + *(float *)((int)fVar8 + 0xa0) * 0.0 +
              *(float *)((int)fVar8 + 0xac) * fVar1;
  local_3c8 = (float)in_ECX[0x2f6];
  local_3e8 = fVar18 * *(float *)((int)fVar8 + 0x98) + *(float *)((int)fVar8 + 0xa4) * 0.0 +
              fVar1 * *(float *)((int)fVar8 + 0xb0);
  local_3d0 = (float)in_ECX[0x2f4];
  local_3cc = 0.0;
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = (float *)0x0;
    DAT_012779fc = (float *)0x0;
    DAT_01277a00 = 0.0;
  }
  if (((ABS(local_3d0 - (float)DAT_012779f8) <= _DAT_01277a08) &&
      (ABS(0.0 - (float)DAT_012779fc) <= _DAT_01277a0c)) &&
     (ABS(local_3c8 - DAT_01277a00) <= _DAT_01277a10)) {
    local_3d0 = local_3f0;
    local_3cc = local_3ec;
    local_3c8 = local_3e8;
  }
  local_3bc = fVar8;
  if ((float)in_ECX[0x362] <= 0.0) {
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = (float *)0x0;
      DAT_012779fc = (float *)0x0;
      DAT_01277a00 = 0.0;
    }
    pfStack_428 = (float *)&DAT_01277a08;
    pfStack_42c = (float *)&DAT_012779f8;
    pfStack_430 = (float *)0x7b6d6b;
    cVar7 = Vec3_NearEqual();
    if (cVar7 == '\0') {
      local_3f8 = 1.0 / SQRT(local_3f0 * local_3f0 + local_3ec * local_3ec + local_3e8 * local_3e8);
      local_400 = local_3f8 * local_3f0;
      local_3fc = local_3f8 * local_3ec;
      local_3f8 = local_3f8 * local_3e8;
      local_3e8 = 1.0 / SQRT(local_3cc * local_3cc + local_3d0 * local_3d0 + local_3c8 * local_3c8);
      local_3f0 = local_3e8 * local_3d0;
      local_3ec = local_3e8 * local_3cc;
      pfStack_428 = &local_3f0;
      pfStack_42c = &local_400;
      local_3e8 = local_3e8 * local_3c8;
      pfStack_430 = (float *)0x7b6ebc;
      hk_007b2e90();
    }
    else if ((char)in_ECX[0x33c] != '\0') {
      pfStack_428 = (float *)0x7b6ece;
      hk_007b31b0();
    }
  }
  else {
    in_ECX[0x362] = (int)((float)in_ECX[0x362] - param_1);
    *(undefined1 *)(in_ECX + 0x33c) = 0;
  }
  pfStack_428 = (float *)local_404;
  pfStack_42c = (float *)0x7b6eda;
  cVar7 = Obj_IsValueBelowThreshold();
  if (cVar7 != '\0') {
    *(undefined1 *)(in_ECX + 0x33c) = 0;
  }
  local_290 = &local_240;
  afStack_344[1] = 0.0;
  afStack_344[2] = 0.0;
  afStack_344[3] = 0.0;
  afStack_344[4] = 0.0;
  local_1dc = 0;
  local_1db = 0;
  local_210 = 0;
  local_20c = 0;
  local_208 = 0;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1f8 = 0;
  local_1f4[0] = 0;
  pfStack_428 = (float *)0x7b6f7d;
  iVar9 = Table_GetEntryPtrByKey_005bb620();
  uVar4 = *(undefined4 *)(iVar9 + 0x48);
  local_3b8 = *(float *)((int)local_404 + 0x568);
  pfStack_428 = (float *)0x1;
  pfStack_42c = &local_3b4;
  pfStack_430 = &local_3c4;
  pfStack_434 = &local_354;
  Ctrl_ComputeAimParams(&local_374,&local_3d4);
  if (SQRT(local_3b4 * local_3b4 + local_3c4 * local_3c4) * local_374 < 0.1) {
    local_3c4 = 0.0;
    local_3b4 = 0.0;
  }
  pfStack_428 = (float *)0x7b7042;
  iVar10 = Handle_ReturnValueIfLive();
  uStack_40c = (uint)(uint3)uStack_40c;
  if ((iVar10 != 0) &&
     (uStack_40c = CONCAT13(*(char *)(iVar10 + 0x6a),uVar6), *(char *)(iVar10 + 0x6a) != '\0')) {
    pfStack_428 = (float *)0x7b7062;
    (**(code **)(*in_ECX + 0x234))();
  }
  pfStack_42c = (float *)&local_200;
  pfStack_430 = (float *)0x7b7070;
  pfStack_428 = (float *)(in_ECX + 0x2f4);
  Struct_CopyWithZeroTail();
  pfStack_428 = &local_400;
  pfStack_42c = (float *)0x7b7084;
  pfStack_42c = (float *)(**(code **)(*in_ECX + 0x110))();
  pfStack_430 = (float *)local_1f4;
  pfStack_434 = (float *)0x7b7092;
  Struct_CopyWithZeroTail();
  if (((char)in_ECX[0x23a] != '\0') && ((char)in_ECX[0x336] == '\0')) {
    uStack_1df = *(undefined1 *)((int)in_ECX + 0x8e9);
    pfStack_42c = (float *)(in_ECX + 0x237);
    pfStack_430 = (float *)auStack_214;
    uStack_1e0 = 1;
    pfStack_434 = (float *)0x7b70d0;
    Struct_CopyWithZeroTail();
  }
  uStack_244 = *(undefined4 *)((int)fVar8 + 0x90);
  local_240 = *(undefined4 *)((int)fVar8 + 0x94);
  uStack_23c = *(undefined4 *)((int)fVar8 + 0x98);
  uStack_238 = *(undefined4 *)((int)fVar8 + 0x9c);
  uStack_234 = *(undefined4 *)((int)fVar8 + 0xa0);
  uStack_230 = *(undefined4 *)((int)fVar8 + 0xa4);
  uStack_22c = *(undefined4 *)((int)fVar8 + 0xa8);
  uStack_228 = *(undefined4 *)((int)fVar8 + 0xac);
  uStack_224 = *(undefined4 *)((int)fVar8 + 0xb0);
  uStack_220 = *(undefined4 *)((int)fVar8 + 0xb4);
  uStack_21c = *(undefined4 *)((int)fVar8 + 0xb8);
  uStack_218 = *(undefined4 *)((int)fVar8 + 0xbc);
  if ((char)in_ECX[0x231] != '\0') {
    pfStack_42c = (float *)0xb;
    pfStack_430 = (float *)0x7b71b1;
    iVar10 = Table_LookupPairHandle();
    if ((float)in_ECX[0x31c] <= 0.0) {
      local_3bc = *(float *)(iVar10 + 0xd0);
      fVar18 = *(float *)(iVar9 + 0x568);
    }
    else {
      local_3bc = *(float *)(iVar10 + 0xd8);
      fVar18 = *(float *)(iVar9 + 0x568);
    }
    local_3bc = local_3bc * fVar18;
  }
  local_3c4 = *(float *)(iVar9 + 0x56c);
  pfStack_42c = (float *)0x13;
  pfStack_430 = (float *)0x7b721b;
  cVar7 = Obj_IsStateNotThree();
  if (cVar7 != '\0') {
    pfStack_42c = (float *)0x7b7226;
    cVar7 = Check_SubobjectReady();
    if (cVar7 == '\0') {
      pfStack_42c = (float *)0x13;
      pfStack_430 = (float *)0x7b7233;
      cVar7 = Class_GetFlag2C();
      pfStack_42c = (float *)0x13;
      pfStack_430 = (float *)0x7b723e;
      iVar10 = Table_LookupPairHandle();
      if (cVar7 == '\0') {
        local_3c4 = *(float *)(iVar10 + 0xf0);
      }
      else {
        local_3c4 = *(float *)(iVar10 + 0x130);
      }
    }
  }
  pfStack_42c = (float *)local_3c4;
  pfStack_430 = (float *)uStack_358;
  pfStack_434 = pfStack_3d8;
  hk_00629350(uStack_378);
  pfStack_42c = (float *)0x7b7294;
  cVar7 = Table_IsEntryActive();
  pfStack_42c = (float *)(uint)(cVar7 != '\0');
  pfStack_430 = (float *)0x7b72a5;
  hk_00628360();
  uStack_304 = (undefined1)in_ECX[0x33c];
  if (((char)in_ECX[0x33f] != '\0') || ((char)in_ECX[0x23a] != '\0')) {
    in_ECX[0x337] = 0;
  }
  if (((char)in_ECX[0x336] == '\0') || (0.0 < (float)in_ECX[0x337])) {
    cStack_32c = '\0';
  }
  else {
    *(undefined1 *)(in_ECX + 0x336) = 0;
    if (((char)in_ECX[0x33f] != '\0') || ((char)in_ECX[0x23a] != '\0')) {
      in_ECX[0x337] = 0x3e99999a;
      in_ECX[0x33b] = 0;
      cStack_32c = '\x01';
    }
  }
  fStack_2cc = param_1;
  fStack_2c8 = 1.0 / param_1;
  if (cStack_32c == '\x01') {
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0.0;
      DAT_0127931c = 0.0;
      DAT_01279320 = 0.0;
    }
    pfStack_42c = (float *)(in_ECX + 0x338);
    if ((((float)in_ECX[0x338] == DAT_01279318) && ((float)in_ECX[0x339] == DAT_0127931c)) &&
       ((float)in_ECX[0x33a] == DAT_01279320)) goto LAB_007b73f4;
    pfStack_430 = (float *)&uStack_2b4;
    pfStack_434 = (float *)0x7b73ef;
    Struct_CopyWithZeroTail();
  }
  else {
LAB_007b73f4:
    pfStack_42c = (float *)0x7b73fd;
    puVar11 = (undefined4 *)Get_PtrOffset10();
    uStack_2b4 = *puVar11;
    uStack_2b0 = puVar11[1];
    uStack_2ac = puVar11[2];
    uStack_2a8 = puVar11[3];
  }
  iVar10 = in_ECX[0x36b];
  if (((iVar10 < in_ECX[0x365]) && (0 < iVar10)) &&
     (((char)in_ECX[0x36c] == '\0' && ((char)in_ECX[0x374] == '\0')))) {
    iVar15 = *in_ECX;
    pfVar12 = (float *)(in_ECX[0x364] + iVar10 * 0x1c);
    pfStack_42c = (float *)0x7b7486;
    pfStack_42c = (float *)Handle_ResolveObject();
    pfStack_430 = (float *)0x7b7491;
    iVar10 = (**(code **)(iVar15 + 0x124))();
    local_3ec = 1.0 / (float)in_ECX[0x36a];
    fStack_3f4 = ((*pfVar12 - *(float *)(iVar10 + 0x24)) - (float)in_ECX[0x367]) * local_3ec;
    local_3f0 = local_3ec * ((pfVar12[1] - *(float *)(iVar10 + 0x28)) - (float)in_ECX[0x368]);
    local_3ec = local_3ec * ((pfVar12[2] - *(float *)(iVar10 + 0x2c)) - (float)in_ECX[0x369]);
    pfStack_42c = (float *)0x7b758f;
    fVar17 = (float10)Vec3_LengthSquared();
    if ((((float10)400.0 < fVar17) && (3 < in_ECX[0x36b])) ||
       ((local_3f0 < 0.0 && (((char)in_ECX[0x33f] != '\0' && (in_ECX[0x365] / 2 < in_ECX[0x36b])))))
       ) {
      if (in_ECX[0x365] != 0) {
        pfStack_430 = (float *)in_ECX[0x364];
        pfStack_42c = (float *)DAT_011e86d8;
        pfStack_434 = (float *)0x7b75ed;
        Mem_FreeOrRelease();
        in_ECX[0x364] = 0;
        in_ECX[0x365] = 0;
      }
      in_ECX[0x36b] = 0;
      if (((char)in_ECX[0x33f] != '\0') && (local_3f0 < 0.0)) {
        in_ECX[0x357] = (int)local_3f0;
        in_ECX[0x356] = (int)fStack_3f4;
        in_ECX[0x358] = (int)local_3ec;
      }
    }
    else {
      pfStack_42c = &fStack_3f4;
      pfStack_430 = (float *)&uStack_2b4;
      pfStack_434 = (float *)0x7b764e;
      Struct_CopyWithZeroTail();
    }
    fVar8 = fStack_3c0;
  }
  pfStack_42c = (float *)0x7b7666;
  Sync_WaitCountZero();
  puStack_18 = (undefined1 *)0x0;
  pfStack_42c = (float *)0x7b767c;
  pfVar12 = (float *)Get_ComputedOffset30();
  fStack_2c4 = *pfVar12;
  fStack_2c0 = pfVar12[1];
  fStack_2bc = pfVar12[2];
  fStack_2b8 = pfVar12[3];
  puStack_18 = (undefined1 *)0xffffffff;
  pfStack_42c = (float *)0x7b76cf;
  w_InterlockedExchangeAdd();
  iStack_1e4 = in_ECX[799];
  afStack_344[4] = local_3c8;
  afStack_344[5] = local_3b8;
  fStack_2a4 = local_3bc * 0.0;
  fStack_2a0 = local_3bc * -1.0;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  pfStack_430 = (float *)auStack_324;
  pfStack_42c = (float *)&DAT_0127994c;
  pfStack_434 = (float *)0x7b778b;
  fStack_29c = fStack_2a4;
  fStack_298 = fStack_2a4;
  Struct_CopyWithZeroTail();
  pfStack_42c = &local_404;
  local_3b4 = 1.0;
  fStack_3b0 = 0.0;
  fStack_3ac = 0.0;
  fStack_3a8 = 0.0;
  fStack_3a4 = 1.0;
  fStack_3a0 = 0.0;
  fStack_39c = 0.0;
  fStack_398 = 0.0;
  local_400 = (float)in_ECX[0xef];
  fStack_394 = 1.0;
  local_404 = 0.0;
  local_3fc = 0.0;
  pfStack_430 = (float *)0x7b7811;
  Mat3_SetFromEulerAngles();
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0.0;
    DAT_01279930 = 0.0;
    DAT_01279934 = 1.0;
  }
  fStack_280 = DAT_01279930 * fStack_3a8 + local_3b4 * DAT_0127992c + DAT_01279934 * fStack_39c;
  fStack_27c = DAT_01279930 * fStack_3a4 + fStack_3b0 * DAT_0127992c + DAT_01279934 * fStack_398;
  pfStack_42c = &fStack_280;
  pfStack_430 = &fStack_314;
  fStack_278 = DAT_01279930 * fStack_3a0 + fStack_3ac * DAT_0127992c + DAT_01279934 * fStack_394;
  pfStack_434 = (float *)0x7b795a;
  Struct_CopyWithZeroTail();
  if ((char)in_ECX[0x33c] == '\0') {
    if ((_DAT_01942f90 & 1) == 0) {
      _DAT_01942f90 = _DAT_01942f90 | 1;
      DAT_01942f84 = 0x80000000;
      DAT_01942f88 = 0xbf800000;
      DAT_01942f8c = 0x80000000;
    }
    pfStack_430 = afStack_1d4;
    pfStack_42c = (float *)&DAT_01942f84;
    pfStack_434 = (float *)0x7b7ef1;
    Struct_CopyWithZeroTail();
    auStack_1c4._16_4_ = auStack_1a4;
    uStack_1ac = 0x80000008;
    uStack_1b0 = 0;
    auStack_1c4._4_4_ = 0x7f7fffee;
    auStack_1c4._0_4_ = vftable;
    puStack_18 = (undefined1 *)0x3;
    pfStack_42c = (float *)0x7b7f50;
    Sync_WaitCountZero();
    pfStack_42c = (float *)auStack_1c4;
    pfStack_430 = &local_3b4;
    pfStack_434 = afStack_1d4;
    puStack_18._0_1_ = 4;
    hk_00b5ba00();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,3);
    pfStack_42c = (float *)0x7b7f8d;
    w_InterlockedExchangeAdd();
    pfStack_42c = &fStack_3a4;
    pfStack_430 = (float *)(uStack_40c + 0x100);
    pfStack_434 = (float *)0x7b7fa5;
    Vec3_Copy();
    bStack_303 = local_3b4 == 2.8026e-45;
    if ((char)in_ECX[0x340] == '\0') {
      if (*(char *)((int)in_ECX + 0xcff) != '\0') {
        bStack_303 = false;
      }
    }
    else {
      fStack_3a0 = 1.0;
      fVar18 = (float)in_ECX[0x341];
      fStack_3a4 = 0.0;
      fStack_39c = 0.0;
      fStack_398 = 0.0;
      fStack_394 = 0.0;
      uStack_390 = 0;
      uStack_38c = 0;
      uStack_388 = 0;
      bStack_303 = true;
      in_ECX[0x341] = (int)(fVar18 - param_1);
      if (fVar18 - param_1 < 0.0) {
        *(undefined1 *)(in_ECX + 0x340) = 0;
      }
    }
    *(bool *)(uStack_40c + 0xad) = bStack_303;
    if (bStack_303 == false) {
      pfStack_42c = (float *)0x7b815d;
      pfStack_42c = (float *)Singleton_GetDefaultVec();
      pfStack_430 = &fStack_2f4;
      pfStack_434 = (float *)0x7b816b;
      Struct_CopyWithZeroTail();
      pfStack_434 = (float *)0x7b8170;
      pfStack_434 = (float *)Singleton_GetList();
      Struct_CopyWithZeroTail(&fStack_2e4);
      pfStack_42c = (float *)0x7b8186;
      puVar14 = (undefined4 *)Singleton_GetDefaultVec();
      uVar2 = puVar14[1];
      uVar3 = puVar14[2];
      iVar10 = in_ECX[0x353];
      puVar11 = (undefined4 *)(in_ECX[0x34f] + iVar10 * 0xc);
      *puVar11 = *puVar14;
      puVar11[1] = uVar2;
      puVar11[2] = uVar3;
    }
    else {
      fStack_2f4 = fStack_3a4;
      fStack_2f0 = fStack_3a0;
      fStack_2ec = fStack_39c;
      fStack_2e8 = fStack_398;
      fStack_2e4 = fStack_394;
      uStack_2e0 = uStack_390;
      pfStack_42c = &fStack_3a4;
      pfStack_430 = &local_404;
      uStack_2dc = uStack_38c;
      uStack_2d8 = uStack_388;
      pfStack_434 = (float *)0x7b811b;
      Vec3_Copy();
      iVar10 = in_ECX[0x353];
      pfVar12 = (float *)(in_ECX[0x34f] + iVar10 * 0xc);
      *pfVar12 = local_404;
      pfVar12[1] = local_400;
      pfVar12[2] = local_3fc;
    }
    in_ECX[0x353] = -(uint)(iVar10 + 1U != in_ECX[0x350]) & iVar10 + 1U;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = (float *)0x0;
      DAT_012779fc = (float *)0x0;
      DAT_01277a00 = 0.0;
    }
    pfStack_3d8 = (float *)&pfStack_434;
    pfStack_434 = DAT_012779f8;
    pfStack_430 = DAT_012779fc;
    pfStack_42c = (float *)DAT_01277a00;
    hk_007ac360(&local_404);
    fVar18 = 1.0 / SQRT(local_404 * local_404 + local_400 * local_400 + local_3fc * local_3fc);
    in_ECX[0x37f] = (int)(local_404 * fVar18);
    in_ECX[0x380] = (int)(local_400 * fVar18);
    in_ECX[0x381] = (int)(local_3fc * fVar18);
  }
  else {
    if ((_DAT_01942f90 & 1) == 0) {
      _DAT_01942f90 = _DAT_01942f90 | 1;
      DAT_01942f84 = 0x80000000;
      DAT_01942f88 = 0xbf800000;
      DAT_01942f8c = 0x80000000;
    }
    pfStack_430 = afStack_1d4;
    pfStack_42c = (float *)&DAT_01942f84;
    pfStack_434 = (float *)0x7b79b4;
    Struct_CopyWithZeroTail();
    auStack_1c4._16_4_ = auStack_1a4;
    uStack_1ac = 0x80000008;
    uStack_1b0 = 0;
    auStack_1c4._4_4_ = 0x7f7fffee;
    auStack_1c4._0_4_ = vftable;
    puStack_18 = (undefined1 *)0x1;
    pfStack_42c = (float *)0x7b7a13;
    Sync_WaitCountZero();
    pfStack_42c = (float *)auStack_1c4;
    pfStack_430 = &local_3b4;
    pfStack_434 = afStack_1d4;
    puStack_18._0_1_ = 2;
    hk_00b5ba00();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
    pfStack_42c = (float *)0x7b7a50;
    w_InterlockedExchangeAdd();
    pfStack_42c = &fStack_3a4;
    pfStack_430 = (float *)(uStack_40c + 0x100);
    pfStack_434 = (float *)0x7b7a68;
    Vec3_Copy();
    if (local_3b4 == 2.8026e-45) {
      *(undefined1 *)(uStack_40c + 0xad) = 1;
    }
    else {
      *(undefined1 *)(uStack_40c + 0xad) = 0;
    }
    if ((_DAT_01279958 & 1) == 0) {
      _DAT_01279958 = _DAT_01279958 | 1;
      DAT_0127994c = 0;
      DAT_01279950 = 0x3f800000;
      DAT_01279954 = 0;
    }
    uVar3 = DAT_01279954;
    uVar2 = DAT_01279950;
    puVar11 = (undefined4 *)(in_ECX[0x34f] + in_ECX[0x353] * 0xc);
    uVar13 = in_ECX[0x353] + 1;
    *puVar11 = DAT_0127994c;
    puVar11[1] = uVar2;
    puVar11[2] = uVar3;
    in_ECX[0x353] = -(uint)(uVar13 != in_ECX[0x350]) & uVar13;
    if ((_DAT_01279958 & 1) == 0) {
      _DAT_01279958 = _DAT_01279958 | 1;
      DAT_0127994c = 0;
      DAT_01279950 = 0x3f800000;
      DAT_01279954 = 0;
    }
    pfStack_430 = &fStack_3f4;
    pfStack_42c = (float *)&DAT_0127994c;
    pfStack_434 = (float *)0x7b7b45;
    Struct_CopyWithZeroTail();
    pfStack_434 = (float *)(in_ECX + 0x35c);
    Struct_CopyWithZeroTail(&local_374);
    fVar18 = local_3f0 * fStack_36c - local_3ec * fStack_370;
    fVar1 = local_374 * local_3ec - fStack_3f4 * fStack_36c;
    fVar5 = fStack_3f4 * fStack_370 - local_374 * local_3f0;
    local_404 = fVar5 * fStack_370 - fVar1 * fStack_36c;
    local_400 = fVar18 * fStack_36c - local_374 * fVar5;
    local_3fc = local_374 * fVar1 - fVar18 * fStack_370;
    local_3f8 = 0.0;
    fVar18 = local_404 * local_404 + local_400 * local_400 + local_3fc * local_3fc;
    if (fVar18 <= 0.001) {
      fStack_314 = local_404;
      fStack_310 = local_400;
    }
    else {
      if (fVar18 == 0.0) {
        fVar18 = 0.0;
      }
      else {
        fVar18 = 1.0 / SQRT(fVar18);
      }
      local_3f8 = fVar18 * 0.0;
      local_3fc = local_3fc * fVar18;
      fStack_314 = local_404 * fVar18;
      fStack_310 = local_400 * fVar18;
    }
    pfStack_42c = (float *)(in_ECX + 0x35f);
    pfStack_430 = &fStack_2e4;
    pfStack_3d8 = (float *)((float)in_ECX[0x35d] * local_3d0 + (float)in_ECX[0x35c] * local_3d4 +
                           (float)in_ECX[0x35e] * local_3cc);
    fStack_30c = local_3fc;
    fStack_2ec = fStack_36c;
    fStack_308 = local_3f8;
    fStack_2f4 = local_374;
    fStack_2f0 = fStack_370;
    fStack_2e8 = fStack_368;
    pfStack_434 = (float *)0x7b7de4;
    Struct_CopyWithZeroTail();
    fVar18 = *(float *)(iVar9 + 0x544);
    if (in_ECX[0x3e6] == 4) {
      fVar18 = *(float *)(iVar9 + 0x548);
    }
    if ((float)pfStack_3d8 <= 0.0) {
      if (fVar18 < (float)in_ECX[0x10d]) {
        afStack_344[5] = -0.0 - afStack_344[5];
      }
    }
    else {
      afStack_344[5] = -0.0 - afStack_344[5];
      if ((float)in_ECX[0x10d] < -0.0 - fVar18) {
        afStack_344[5] = -0.0 - afStack_344[5];
      }
      afStack_344[4] = -0.0 - afStack_344[4];
    }
  }
  puStack_18 = (undefined1 *)0xffffffff;
  pfStack_42c = (float *)0x7b82f1;
  hkAllCdPointCollector_Dtor();
  pfStack_42c = &local_354;
  pfStack_430 = afStack_344 + 4;
  *(undefined1 *)((int)in_ECX + 0xcff) = 0;
  pfStack_434 = (float *)0x7b8314;
  hk_00b65950();
  if ((char)in_ECX[0x33f] == '\0') {
    if (*(char *)(uStack_40c + 0xad) == '\0') {
      in_ECX[0x34c] = (int)((float)in_ECX[0x34c] + param_1);
      *(undefined1 *)(in_ECX + 0x33f) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0x33f) = 1;
    }
  }
  else {
    pfStack_434 = (float *)(uint)*(ushort *)(in_ECX + 1);
    local_404 = fStack_2c4;
    local_374 = fStack_2c4;
    pfStack_42c = &local_374;
    local_3fc = fStack_2bc;
    fStack_36c = fStack_2bc;
    local_400 = fStack_2c0 - 0.5;
    pfStack_430 = &local_404;
    fStack_370 = fStack_2c0 + 0.7;
    local_3f8 = fStack_2b8;
    fStack_368 = fStack_2b8;
    ClosestHitCollector::ctor_dtor(5);
    puStack_18 = (undefined1 *)0x5;
    pfStack_42c = (float *)0x7b8418;
    Sync_WaitCountZero();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,6);
    if (*(char *)(uStack_40c + 0xad) == '\0') {
      pfStack_42c = *(float **)(uStack_40c + 0xb0);
      pfStack_430 = (float *)auStack_1c4;
      pfStack_434 = (float *)0x7b8443;
      cVar7 = AdeptWorldRayCaster::ctor_dtor();
      if (cVar7 != '\0') goto LAB_007b845a;
      in_ECX[0x34c] = 0;
      *(undefined1 *)(in_ECX + 0x33f) = 0;
    }
    else {
LAB_007b845a:
      *(undefined1 *)(in_ECX + 0x33f) = 1;
    }
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,5);
    pfStack_42c = (float *)0x7b847a;
    w_InterlockedExchangeAdd();
    puStack_18 = (undefined1 *)0xffffffff;
    pfStack_42c = (float *)0x7b8491;
    BaseRayCaster::ctor_dtor((BaseRayCaster *)auStack_1c4);
  }
  if (0.0 < (float)in_ECX[0x337]) {
    in_ECX[0x34c] = 0;
    *(undefined1 *)(in_ECX + 0x33f) = 0;
  }
  if (((char)in_ECX[0x115] != '\0') && (0.1 < (float)in_ECX[0x117])) {
    *(undefined1 *)(in_ECX + 0x33f) = 0;
  }
  if (((char)in_ECX[0x23a] != '\0') && (*(char *)((int)in_ECX + 0x8e9) != '\0')) {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  switch((uint)in_ECX[0x354] >> 2 & 0xffff) {
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0x3a:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
    *(undefined1 *)(in_ECX + 0x33f) = 0;
  }
  if ((char)in_ECX[0x33c] != '\0') {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  if ((char)in_ECX[0x33f] != '\0') {
    pfStack_42c = (float *)0x0;
    pfStack_430 = (float *)0x7b853b;
    Ai_UpdateAlertState();
  }
  if ((cStack_32c != '\0') && ((char)in_ECX[0x33c] != '\0')) {
    in_ECX[0x362] = 0x3e99999a;
    *(undefined1 *)(in_ECX + 0x33c) = 0;
  }
  pfStack_42c = (float *)0x7b856c;
  cVar7 = Obj_CallIfHandleSet();
  if (cVar7 != '\0') {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  if ((char)in_ECX[0x231] != '\0') {
    pfStack_42c = (float *)0xb;
    pfStack_430 = (float *)0x7b8589;
    iVar10 = Table_LookupPairHandle();
    fVar18 = -0.0 - *(float *)(iVar10 + 0xcc);
    if (fStack_350 < fVar18) {
      fStack_350 = fVar18;
    }
    if (*(char *)((int)in_ECX + 0x8c5) != '\0') {
      fStack_350 = *(float *)(iVar10 + 0xdc);
      *(undefined1 *)((int)in_ECX + 0x8c5) = 0;
    }
  }
  if ((char)in_ECX[0x115] != '\0') {
    if ((float)in_ECX[0x31c] != 0.0) {
      fStack_350 = (float)in_ECX[0x31c];
    }
  }
  cStack_40d = (char)((uint)uVar4 >> 0x18);
  if ((char)in_ECX[0x36c] == '\0') {
    if (in_ECX[0x365] <= in_ECX[0x36b]) {
      if (cStack_40d != '\0') {
        local_354 = (float)in_ECX[0x31c] * *(float *)((int)fVar8 + 0x9c) +
                    (float)in_ECX[0x31b] * *(float *)((int)fVar8 + 0x90) +
                    (float)in_ECX[0x31d] * *(float *)((int)fVar8 + 0xa8);
        fStack_34c = (float)in_ECX[0x31c] * *(float *)((int)fVar8 + 0xa4) +
                     (float)in_ECX[0x31b] * *(float *)((int)fVar8 + 0x98) +
                     (float)in_ECX[0x31d] * *(float *)((int)fVar8 + 0xb0);
      }
      goto LAB_007b86ce;
    }
    iVar10 = *in_ECX;
    pfStack_42c = (float *)0x7b88b1;
    pfStack_42c = (float *)Handle_ResolveObject();
    pfStack_430 = (float *)0x7b88bc;
    iVar16 = (**(code **)(iVar10 + 0x124))();
    iVar15 = in_ECX[0x36b];
    iVar10 = in_ECX[0x364] + iVar15 * 0x1c;
    fStack_3f4 = *(float *)(in_ECX[0x364] + iVar15 * 0x1c) - *(float *)(iVar16 + 0x24);
    local_3f0 = *(float *)(iVar10 + 4) - *(float *)(iVar16 + 0x28);
    fVar18 = *(float *)(iVar10 + 8) - *(float *)(iVar16 + 0x2c);
    if (iVar15 == 0) {
      in_ECX[0x367] = (int)fStack_3f4;
      in_ECX[0x369] = (int)fVar18;
      in_ECX[0x368] = 0;
      in_ECX[0x36b] = 1;
      goto LAB_007b86ce;
    }
    local_3ec = 1.0 / (float)in_ECX[0x36a];
    fStack_3f4 = local_3ec * (fStack_3f4 - (float)in_ECX[0x367]);
    local_3f0 = (local_3f0 - (float)in_ECX[0x368]) * local_3ec;
    pfStack_42c = &fStack_3f4;
    pfStack_430 = &local_354;
    local_3ec = (fVar18 - (float)in_ECX[0x369]) * local_3ec;
    pfStack_434 = (float *)0x7b8a0a;
    Struct_CopyWithZeroTail();
    if ((char)in_ECX[0x374] != '\0') {
      pfStack_42c = &fStack_3f4;
      pfStack_434 = (float *)0x7b8a2b;
      pfStack_430 = (float *)iVar9;
      Actor_UpdateSmoothedOffset();
    }
  }
  else {
    if (in_ECX[0x365] <= in_ECX[0x36b]) goto LAB_007b86ce;
    iVar9 = *in_ECX;
    pfStack_42c = (float *)0x7b8628;
    pfStack_42c = (float *)Handle_ResolveObject();
    pfStack_430 = (float *)0x7b8633;
    iVar15 = (**(code **)(iVar9 + 0x124))();
    iVar10 = in_ECX[0x36b];
    iVar9 = in_ECX[0x364];
    *(undefined4 *)(iVar9 + iVar10 * 0x1c) = *(undefined4 *)(iVar15 + 0x24);
    iVar9 = iVar9 + iVar10 * 0x1c;
    *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar15 + 0x28);
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar15 + 0x2c);
  }
  param_1 = (float)in_ECX[0x36a] - param_1;
  in_ECX[0x36a] = (int)param_1;
  if (param_1 <= 0.01) {
    if (param_1 < 0.0) {
      in_ECX[0x36a] = 0;
    }
    in_ECX[0x36b] = in_ECX[0x36b] + 1;
    in_ECX[0x36a] = (int)((float)in_ECX[0x366] + (float)in_ECX[0x36a]);
  }
LAB_007b86ce:
  pfStack_42c = &local_354;
  pfStack_430 = (float *)(uStack_40c + 0x6c);
  pfStack_434 = (float *)0x7b86df;
  Vec3_Copy();
  pfStack_434 = afStack_344;
  Vec3_Copy(uStack_40c + 0x78);
  if (cStack_40d == '\0') {
    pfStack_42c = (float *)0x7b8706;
    (**(code **)(*in_ECX + 0x234))();
  }
  uStack_274 = *(undefined4 *)((int)fVar8 + 0x90);
  uStack_270 = *(undefined4 *)((int)fVar8 + 0x94);
  local_400 = (float)in_ECX[0xf5];
  uStack_26c = *(undefined4 *)((int)fVar8 + 0x98);
  uStack_268 = *(undefined4 *)((int)fVar8 + 0x9c);
  uStack_264 = *(undefined4 *)((int)fVar8 + 0xa0);
  uStack_260 = *(undefined4 *)((int)fVar8 + 0xa4);
  uStack_25c = *(undefined4 *)((int)fVar8 + 0xa8);
  uStack_258 = *(undefined4 *)((int)fVar8 + 0xac);
  uStack_254 = *(undefined4 *)((int)fVar8 + 0xb0);
  uStack_250 = *(undefined4 *)((int)fVar8 + 0xb4);
  uStack_24c = *(undefined4 *)((int)fVar8 + 0xb8);
  uStack_248 = *(undefined4 *)((int)fVar8 + 0xbc);
  pfStack_42c = &local_404;
  local_404 = 0.0;
  local_3fc = 0.0;
  pfStack_430 = (float *)0x7b8800;
  Mat3_SetFromEulerAngles();
  pfStack_42c = (float *)&uStack_274;
  pfStack_430 = (float *)0x7b8814;
  (**(code **)(*in_ECX + 0x90))();
  *(undefined1 *)(in_ECX + 0x23a) = 0;
  *(undefined1 *)((int)in_ECX + 0x8e9) = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0.0;
    DAT_0127931c = 0.0;
    DAT_01279320 = 0.0;
  }
  in_ECX[0x237] = (int)DAT_01279318;
  in_ECX[0x238] = (int)DAT_0127931c;
  in_ECX[0x239] = (int)DAT_01279320;
  ExceptionList = pvStack_24;
  return;
}



// 007b8b40  Havok::hk_008f4910_dup

void Havok::hk_008f4910_dup(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 007b8b80  Obj_InitSentinelDword

/* AI name (med): allocates sentinel node, zeroes dword */

void Obj_InitSentinelDword(void)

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



// 007b8bf0  List_InitSentinel15b

/* AI name (med): initializes circular list head, flag at +0x15 */

void List_InitSentinel15b(void)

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



// 007b8c60  Vec16_InsertCopies

/* AI name (med): inserts 16-byte elements with growth */

void Vec16_InsertCopies(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e575e0;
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
      uVar3 = Struct_CopyRange8(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Array_CopyReturnEnd16(uVar3,param_2,&local_24);
      Struct_CopyRange8(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_CopyRange8(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Array_CopyReturnEnd16
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Fill_Pair8Range(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_CopyRange8(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_MoveRangeBackward16(param_1,iVar5,iVar2);
    Fill_Pair8Range(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 007b8de4  Catch_All@007b8de4

void Catch_All_007b8de4(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 007b8df3  Catch_All@007b8df3

void Catch_All_007b8df3(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 007b8ec0  Vector_ResizeNested8Byte

/* AI name (med): resizes 8-byte element vector, reallocates inner arrays */

void Vector_ResizeNested8Byte(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  void *pvVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar7 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_007ac560,
                   (_func_void_void_ptr *)&LAB_007abcf0);
      }
      if (*in_ECX != 0) {
        uVar7 = param_1;
        if (in_ECX[1] <= (int)param_1) {
          uVar7 = in_ECX[1];
        }
        if (uVar7 != 0) {
          puVar4 = local_8 + uVar7 * 2;
          do {
            uVar7 = uVar7 - 1;
            puVar8 = puVar4 + -2;
            puVar1 = (uint *)(*in_ECX + uVar7 * 8);
            if (puVar8 != puVar1) {
              uVar2 = puVar1[1];
              if ((int)uVar2 < 1) {
                if (*puVar8 != 0) {
                  Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                  puVar4[-1] = 0;
                  *puVar8 = 0;
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar2 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar2;
                  pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
                  if (pvVar5 == (void *)0x0) {
                    pvVar5 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar5,4,uVar2,(_func_void_ptr_void_ptr *)&LAB_0071eb90);
                  }
                  *puVar8 = (uint)pvVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined4 *)(*puVar8 + iVar6 * 4) = *(undefined4 *)(uVar3 + iVar6 * 4);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
          } while (uVar7 != 0);
        }
        pvVar5 = (void *)*in_ECX;
        if (pvVar5 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar5,8,*(int *)((int)pvVar5 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
          Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar5 = (void *)*in_ECX;
    if (pvVar5 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar5,8,*(int *)((int)pvVar5 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
      Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 007b91c0  sr::Biped::vf01

void __thiscall sr::Biped::vf01(Biped *this,int *param_2,uint *param_3,uint param_4)

{
  void **ppvVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  LONG LVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  void *pvVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  undefined1 auStack_5a [10];
  undefined **appuStack_50 [3];
  Stream local_44;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar12 = param_4;
  local_4 = -1;
  puStack_8 = &LAB_00e57608;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_5a + -0x12);
  ExceptionList = &local_c;
  iVar8 = param_4;
  uVar6 = Table_FindIndexBinary(param_3,DAT_019579e8);
  piVar14 = param_2;
  Object::vf01(&this->base,param_2,uVar6,iVar8);
  if (*(int *)(iVar12 + 0xc) < 1) {
    ppvVar1 = &(this->base).refbuf_328;
    Stream_ReadWString(piVar14,ppvVar1,uVar5);
    pvVar11 = (this->base).refbuf_32c;
    if ((pvVar11 != (void *)0x0) &&
       (LVar7 = InterlockedDecrement((LONG *)((int)pvVar11 + -4)), LVar7 == 0)) {
      Mem_FreeOrRelease((int)(this->base).refbuf_32c + -4,DAT_011e86d8);
    }
    pvVar11 = *ppvVar1;
    (this->base).refbuf_32c = pvVar11;
    if (pvVar11 != (void *)0x0) {
      InterlockedIncrement((LONG *)((int)pvVar11 + -4));
    }
    *(undefined4 *)&this->field_0x790 = 0;
    iVar8 = HandleTable_ResolveE();
    if (*(int *)(iVar8 + 0x648) != 0 || *(int *)(iVar8 + 0x64c) != 0) {
      IO::Resource::ctor_dtor((Resource *)&local_44,iVar8 + 0x648,1,1);
      local_4 = 0;
      if ((local_44._44_4_ != 0) && (local_44.field_18 != 0)) {
        (**(code **)((int)local_44.vftable + 0xc))(0);
        local_44.field_04 = 0xffffffec;
        iVar9 = Serial_CreateObjectFromClass(&local_44,iVar12,4,DAT_01279334);
        if (iVar9 == 0) {
          *(undefined4 *)&this->field_0x790 = 0;
        }
        else {
          *(undefined4 *)&this->field_0x790 = *(undefined4 *)(iVar9 + 4);
        }
        Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
        *(uint *)(iVar9 + 0x84) = *(uint *)(iVar9 + 0x84) | 0x400;
      }
      local_4 = -1;
      IO::Stream::ctor_dtor(&local_44);
    }
    std::bad_alloc::ctor_dtor(iVar12);
    Wrap_CallVirtual22C(iVar12);
    if ((*(char *)(DAT_0126de9c + 0x20) == '\0') &&
       (cVar4 = (**(code **)(*DAT_0127905c + 0xd4))(), cVar4 != '\0')) {
      Weapon_RefreshOrderForm();
    }
    uVar5 = *(uint *)(iVar8 + 0x814);
    param_4 = uVar5;
    if (uVar5 != *(uint *)&this->field_0x870) {
      if ((int)uVar5 < 1) {
        pvVar11 = *(void **)&this->field_0x86c;
        if (pvVar11 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar11,8,*(int *)((int)pvVar11 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
          Mem_FreeOrRelease((int)pvVar11 + -4,DAT_011e86d8);
        }
        *(undefined4 *)&this->field_0x86c = 0;
      }
      else {
        uVar13 = -(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 8);
        puVar10 = (uint *)std::bad_alloc::ctor_dtor
                                    (-(uint)(0xfffffffb < uVar13) | uVar13 + 4,&DAT_011e86e0);
        if (puVar10 == (uint *)0x0) {
          param_3 = (uint *)0x0;
        }
        else {
          *puVar10 = uVar5;
          _eh_vector_constructor_iterator_
                    (puVar10 + 1,8,uVar5,(_func_void_void_ptr *)&LAB_007ac560,
                     (_func_void_void_ptr *)&LAB_007abcf0);
          param_3 = puVar10 + 1;
        }
        if (*(int *)&this->field_0x86c != 0) {
          uVar5 = param_4;
          if ((int)*(uint *)&this->field_0x870 <= (int)param_4) {
            uVar5 = *(uint *)&this->field_0x870;
          }
          if (uVar5 != 0) {
            puVar10 = param_3 + uVar5 * 2;
            do {
              uVar5 = uVar5 - 1;
              puVar15 = puVar10 + -2;
              puVar2 = (uint *)(*(int *)&this->field_0x86c + uVar5 * 8);
              if (puVar15 != puVar2) {
                uVar13 = puVar2[1];
                if ((int)uVar13 < 1) {
                  if (*puVar15 != 0) {
                    Mem_FreeOrRelease(*puVar15,DAT_011e86d8);
                    puVar10[-1] = 0;
                    *puVar15 = 0;
                  }
                }
                else {
                  uVar3 = *puVar2;
                  if (uVar13 != puVar10[-1]) {
                    if (*puVar15 != 0) {
                      Mem_FreeOrRelease(*puVar15,DAT_011e86d8);
                    }
                    puVar10[-1] = uVar13;
                    pvVar11 = (void *)std::bad_alloc::ctor_dtor
                                                (-(uint)((int)((ulonglong)uVar13 * 4 >> 0x20) != 0)
                                                 | (uint)((ulonglong)uVar13 * 4),&DAT_011e86e0);
                    if (pvVar11 == (void *)0x0) {
                      pvVar11 = (void *)0x0;
                    }
                    else {
                      _vector_constructor_iterator_
                                (pvVar11,4,uVar13,(_func_void_ptr_void_ptr *)&LAB_0071eb90);
                    }
                    *puVar15 = (uint)pvVar11;
                  }
                  iVar12 = 0;
                  if (0 < (int)puVar10[-1]) {
                    do {
                      *(undefined4 *)(*puVar15 + iVar12 * 4) = *(undefined4 *)(uVar3 + iVar12 * 4);
                      iVar12 = iVar12 + 1;
                    } while (iVar12 < (int)puVar10[-1]);
                  }
                }
              }
              puVar10 = puVar15;
            } while (uVar5 != 0);
          }
          pvVar11 = *(void **)&this->field_0x86c;
          if (pvVar11 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar11,8,*(int *)((int)pvVar11 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
            Mem_FreeOrRelease((int)pvVar11 + -4,DAT_011e86d8);
          }
        }
        *(uint **)&this->field_0x86c = param_3;
      }
      *(uint *)&this->field_0x870 = param_4;
      piVar14 = param_2;
    }
    uVar5 = param_4;
    if (param_4 != *(uint *)&this->field_0x88c) {
      if ((int)param_4 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)&this->field_0x888,DAT_011e86d8);
        *(undefined4 *)&this->field_0x888 = 0;
      }
      else {
        iVar12 = std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)param_4 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)param_4 * 4),&DAT_011e86e0);
        if (*(int *)&this->field_0x888 != 0) {
          uVar13 = *(uint *)&this->field_0x88c;
          if ((int)uVar5 < (int)*(uint *)&this->field_0x88c) {
            uVar13 = uVar5;
          }
          while (uVar13 != 0) {
            *(undefined4 *)(iVar12 + (uVar13 - 1) * 4) =
                 *(undefined4 *)(*(int *)&this->field_0x888 + -4 + uVar13 * 4);
            uVar13 = uVar13 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)&this->field_0x888,DAT_011e86d8);
        }
        *(int *)&this->field_0x888 = iVar12;
      }
      *(uint *)&this->field_0x88c = uVar5;
    }
    param_3 = (uint *)0x0;
    if (0 < (int)uVar5) {
      do {
        uVar5 = *(uint *)(*(int *)(iVar8 + 0x810) + (int)param_3 * 4);
        piVar14 = (int *)(*(int *)&this->field_0x86c + (int)param_3 * 8);
        if (uVar5 != *(uint *)(*(int *)&this->field_0x86c + 4 + (int)param_3 * 8)) {
          if ((int)uVar5 < 1) {
            Mem_FreeOrRelease(*piVar14,DAT_011e86d8);
            *piVar14 = 0;
          }
          else {
            pvVar11 = (void *)Mem_AllocWithTlsHeap
                                        (-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                                         (uint)((ulonglong)uVar5 * 4),DAT_011e86e0);
            if (pvVar11 == (void *)0x0) {
              std::exception::exception((exception *)appuStack_50,&PTR_s_bad_allocation_011022f4,1);
              appuStack_50[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(appuStack_50,(ThrowInfo *)&DAT_01050758);
            }
            _vector_constructor_iterator_(pvVar11,4,uVar5,(_func_void_ptr_void_ptr *)&LAB_0071eb90);
            if (*piVar14 != 0) {
              uVar13 = piVar14[1];
              if ((int)uVar5 < piVar14[1]) {
                uVar13 = uVar5;
              }
              while (uVar13 != 0) {
                *(undefined4 *)((int)pvVar11 + (uVar13 - 1) * 4) =
                     *(undefined4 *)(*piVar14 + -4 + uVar13 * 4);
                uVar13 = uVar13 - 1;
              }
              Mem_FreeOrRelease(*piVar14,DAT_011e86d8);
            }
            *piVar14 = (int)pvVar11;
          }
          piVar14[1] = uVar5;
        }
        *(undefined4 *)(*(int *)&this->field_0x888 + (int)param_3 * 4) = 0;
        param_3 = (uint *)((int)param_3 + 1);
      } while ((int)param_3 < (int)param_4);
      piVar14 = param_2;
    }
    if ((*(char *)(DAT_0126de9c + 0x20) != '\0') &&
       (cVar4 = Obj_IsValueBelowThreshold(iVar8), cVar4 != '\0')) {
      if (*(int *)&(this->base).base.field_0x7c == 4) {
        *(undefined4 *)&(this->base).base.field_0x7c = 8;
      }
      this->field_0x98b = 1;
    }
    if (*(char *)(DAT_0126de9c + 0x20) != '\0') {
      (**(code **)(*piVar14 + 0x18))(&param_2,4);
      iVar12 = 0;
      if (0 < local_4) {
        do {
          (**(code **)(*piVar14 + 0x18))(&param_2,4);
          Connect_ValidateParamAndRespond(param_2,0xffffffff);
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_4);
      }
      (**(code **)(*piVar14 + 0x18))(&local_4,4);
      iVar12 = 0;
      if (0 < (int)param_2) {
        do {
          (**(code **)(*piVar14 + 0x18))(&param_3,4);
          Net_SendIfStateChanged(param_3,0xffffffff);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)param_2);
      }
    }
    Handle_NotifyIfNonzero(*(undefined2 *)&(this->base).base.field_0x4);
  }
  ExceptionList = local_c;
  return;
}



// 007b97d0  sr::Biped::vf2C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::Biped::vf2C(Biped *this,int param_2)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  OrderFormsrEvent *pOVar10;
  int *piVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  wchar_t *pwVar17;
  undefined4 uVar18;
  undefined1 auStack_a2 [10];
  float fStack_98;
  double *local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined **appuStack_5c [3];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e57651;
  local_1c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  iVar9 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 8);
  *(undefined4 *)&this->field_0xc20 = *(undefined4 *)(iVar9 + 0x90);
  local_90 = (double *)&this->field_0x9b0;
  *(undefined4 *)&this->field_0xc24 = *(undefined4 *)(iVar9 + 0x94);
  iVar12 = 0;
  *(undefined4 *)&this->field_0xc28 = *(undefined4 *)(iVar9 + 0x98);
  *(undefined4 *)&this->field_0xc2c = *(undefined4 *)(iVar9 + 0x9c);
  *(undefined4 *)&this->field_0xc30 = *(undefined4 *)(iVar9 + 0xa0);
  *(undefined4 *)&this->field_0xc34 = *(undefined4 *)(iVar9 + 0xa4);
  *(undefined4 *)&this->field_0xc38 = *(undefined4 *)(iVar9 + 0xa8);
  *(undefined4 *)&this->field_0xc3c = *(undefined4 *)(iVar9 + 0xac);
  *(undefined4 *)&this->field_0xc40 = *(undefined4 *)(iVar9 + 0xb0);
  *(undefined4 *)&this->field_0xc44 = *(undefined4 *)(iVar9 + 0xb4);
  *(undefined4 *)&this->field_0xc48 = *(undefined4 *)(iVar9 + 0xb8);
  *(undefined4 *)&this->field_0xc4c = *(undefined4 *)(iVar9 + 0xbc);
  do {
    uVar8 = 1 << ((byte)iVar12 & 0x1f);
    if (((uVar8 & *(uint *)&this->field_0x9ac) != 0) &&
       (0.25 < *(double *)(DAT_0126deec + 0x30) - *local_90)) {
      *(uint *)&this->field_0x9ac = ~uVar8 & *(uint *)&this->field_0x9ac;
    }
    local_90 = local_90 + 1;
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x11);
  local_90 = (double *)&this->field_0xa40;
  iVar12 = 0;
  do {
    uVar8 = 1 << ((byte)iVar12 & 0x1f);
    if (((uVar8 & *(uint *)&this->field_0xa38) != 0) &&
       (0.25 < *(double *)(DAT_0126deec + 0x30) - *local_90)) {
      *(uint *)&this->field_0xa38 = ~uVar8 & *(uint *)&this->field_0xa38;
    }
    local_90 = local_90 + 1;
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x14);
  local_90 = (double *)&this->field_0xae8;
  iVar12 = 0;
  do {
    uVar8 = 1 << ((byte)iVar12 & 0x1f);
    if (((uVar8 & *(uint *)&this->field_0xae0) != 0) &&
       (0.25 < *(double *)(DAT_0126deec + 0x30) - *local_90)) {
      *(uint *)&this->field_0xae0 = ~uVar8 & *(uint *)&this->field_0xae0;
    }
    local_90 = local_90 + 1;
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x14);
  if (*(int *)&(this->base).base.field_0x78 == 2) {
    cVar6 = Obj_IsValueBelowThreshold(iVar3);
    if (cVar6 == '\0') {
      uVar18 = 5;
    }
    else {
      uVar18 = 8;
    }
    (**(code **)(*(int *)&(this->base).base + 0xdc))(uVar18,0);
  }
  vf58(this,param_2);
  if ((*(uint *)&(this->base).base.field_0x28 >> 8 & 1) == 0) {
    ExceptionList = local_1c;
    return;
  }
  fVar14 = (float)*(double *)(DAT_0126deec + 0x40);
  if (ABS(fVar14) <= 0.0001) {
    ExceptionList = local_1c;
    return;
  }
  Obj_HandleStateSwitch(iVar3);
  Camera_UpdateTimedState(fVar14);
  if ((*(float *)&this->field_0xc1c != 0.0) &&
     (fVar16 = fVar14 + *(float *)&this->field_0xc18, *(float *)&this->field_0xc18 = fVar16,
     *(float *)&this->field_0xc1c <= fVar16)) {
    *(undefined4 *)&this->field_0xc1c = 0;
  }
  if ((*(float *)&this->field_0xd08 != 0.0) &&
     (fVar16 = fVar14 + *(float *)&this->field_0xd0c, *(float *)&this->field_0xd0c = fVar16,
     *(float *)&this->field_0xd08 <= fVar16)) {
    *(undefined4 *)&this->field_0xd08 = 0;
  }
  if (*(float *)&this->field_0x814 < *(float *)&this->field_0x818) {
    if (*(float *)&this->field_0x814 < *(float *)&this->field_0x818) {
      *(float *)&this->field_0x814 = *(float *)&this->field_0x814 + fVar14;
      this->field_0x810 = 1;
    }
    if (this->field_0x810 != '\0') {
      Interp_LerpByRatio(uVar7);
    }
    *(undefined4 *)&this->field_0x80c = *(undefined4 *)&this->field_0x81c;
  }
  if (0.0 < *(float *)&this->field_0xccc) {
    *(float *)&this->field_0xccc = *(float *)&this->field_0xccc - fVar14;
    cVar6 = Obj_IsValueBelowThreshold(iVar3);
    if ((cVar6 != '\0') ||
       (*(float *)&this->field_0xccc <= 0.0 && *(float *)&this->field_0xccc != 0.0)) {
      *(undefined4 *)&this->field_0xccc = 0;
    }
  }
  if (0.0 < *(float *)&this->field_0xcd0) {
    *(float *)&this->field_0xcd0 = *(float *)&this->field_0xcd0 - fVar14;
    cVar6 = Obj_IsValueBelowThreshold(iVar3);
    if ((cVar6 != '\0') ||
       (*(float *)&this->field_0xcd0 <= 0.0 && *(float *)&this->field_0xcd0 != 0.0)) {
      *(undefined4 *)&this->field_0xcd0 = 0;
    }
  }
  if (0.0 < *(float *)&this->field_0xcdc) {
    *(float *)&this->field_0xcdc = *(float *)&this->field_0xcdc - fVar14;
    *(undefined4 *)&this->field_0xcec = 0;
  }
  if (0.0 < *(float *)&this->field_0x8c8) {
    *(float *)&this->field_0x8c8 = *(float *)&this->field_0x8c8 - fVar14;
  }
  fStack_50 = *(float *)(iVar9 + 0x90);
  fStack_4c = *(float *)(iVar9 + 0x94);
  fStack_48 = *(float *)(iVar9 + 0x98);
  fStack_44 = *(float *)(iVar9 + 0x9c);
  fStack_40 = *(float *)(iVar9 + 0xa0);
  fStack_3c = *(float *)(iVar9 + 0xa4);
  fStack_38 = *(float *)(iVar9 + 0xa8);
  fStack_34 = *(float *)(iVar9 + 0xac);
  fStack_30 = *(float *)(iVar9 + 0xb0);
  uStack_2c = *(undefined4 *)(iVar9 + 0xb4);
  uStack_28 = *(undefined4 *)(iVar9 + 0xb8);
  uStack_24 = *(undefined4 *)(iVar9 + 0xbc);
  cVar6 = Obj_IsIdleFlag();
  if (cVar6 != '\0') {
    fVar16 = *(float *)&this->field_0xc70;
    fVar15 = *(float *)&this->field_0xc6c;
    fVar2 = *(float *)&this->field_0xc74;
    local_90 = (double *)(fStack_44 * fVar16 + fStack_50 * fVar15 + fStack_38 * fVar2);
    fStack_8c = fStack_40 * fVar16 + fStack_4c * fVar15 + fStack_34 * fVar2;
    fStack_88 = fStack_3c * fVar16 + fStack_48 * fVar15 + fStack_30 * fVar2;
  }
  uStack_64 = *(undefined4 *)&this->field_0x3d4;
  uStack_68 = 0;
  uStack_60 = 0;
  Mat3_SetFromEulerAngles(&uStack_68);
  cVar6 = Obj_IsIdleFlag();
  if (cVar6 != '\0') {
    *(float *)&this->field_0xc6c =
         fStack_50 * (float)local_90 + fStack_8c * fStack_4c + fStack_88 * fStack_48;
    *(float *)&this->field_0xc70 =
         fStack_44 * (float)local_90 + fStack_40 * fStack_8c + fStack_3c * fStack_88;
    *(float *)&this->field_0xc74 =
         fStack_38 * (float)local_90 + fStack_34 * fStack_8c + fStack_30 * fStack_88;
  }
  Copy_Struct24Byte(&DAT_01988f50);
  pcVar4 = *(code **)(*(int *)&(this->base).base + 0x138);
  this->field_0xcfd = this->field_0xcfc;
  cVar6 = (*pcVar4)();
  if (cVar6 == '\0') {
    uVar7 = this->hF90 & 0xffff;
    if ((((&g_HandleTable_check)[uVar7 * 2] != this->hF90) ||
        ((int *)(&g_HandleTable)[uVar7 * 2] == (int *)0x0)) ||
       (cVar6 = (**(code **)(*(int *)(&g_HandleTable)[uVar7 * 2] + 0x80))(), cVar6 == '\0')) {
      Calc_AimCorrectionVector(iVar3,fVar14);
    }
    (**(code **)(*(int *)&(this->base).base + 0x240))(fVar14);
    if (*(int *)&(this->base).base.field_0x78 == 4) {
      (**(code **)(*(int *)&(this->base).base + 0x234))();
    }
    else {
      Havok::CharacterPhantomCollector::ctor_dtor(fVar14);
    }
  }
  else {
    Havok::CharacterPhantomCollector::ctor_dtor(fVar14,&fStack_50);
  }
  if (DAT_01279030 != 0) {
    Ctrl_ComputeAimParams(&fStack_80,auStack_6c,auStack_70,auStack_74,auStack_78,0);
    fVar16 = 6.0;
    if (fStack_80 < 6.0) {
LAB_007ba055:
      fStack_80 = fVar16;
    }
    else {
      fVar16 = 8.0;
      if (8.0 < fStack_80) goto LAB_007ba055;
    }
    fVar16 = 0.0;
    fStack_98 = (SQRT(*(float *)&this->field_0xc6c * *(float *)&this->field_0xc6c +
                      *(float *)&this->field_0xc70 * *(float *)&this->field_0xc70 +
                      *(float *)&this->field_0xc74 * *(float *)&this->field_0xc74) / fStack_80) *
                0.25;
    if (fStack_98 < 0.0) {
LAB_007ba098:
      fStack_98 = fVar16;
    }
    else {
      fVar16 = 1.0;
      if (1.0 < fStack_98) goto LAB_007ba098;
    }
    if (this->field_0xcfc == '\0') {
      if (this->field_0x8c4 == '\0') {
        if (*(float *)&this->field_0xd34 < fStack_98) {
          *(float *)&this->field_0xd34 = fStack_98;
        }
        Audio_SetRtpcIfEnabled(L"groundSpeed",0,this);
        Audio_SetRtpcIfEnabled(L"airSpeed",fStack_98,this);
        Audio_SetRtpcIfEnabled(L"glideSpeed",0,this);
        fStack_98 = *(float *)&this->field_0xd34;
        pwVar17 = L"maxAirSpeed";
      }
      else {
        Audio_SetRtpcIfEnabled(L"groundSpeed",0,this);
        Audio_SetRtpcIfEnabled(L"airSpeed",0,this);
        pwVar17 = L"glideSpeed";
      }
      Audio_SetRtpcIfEnabled(pwVar17,fStack_98,this);
    }
    else {
      Audio_SetRtpcIfEnabled(L"groundSpeed",fStack_98,this);
      Audio_SetRtpcIfEnabled(L"airSpeed",0,this);
      Audio_SetRtpcIfEnabled(L"glideSpeed",0,this);
      *(undefined4 *)&this->field_0xd34 = 0;
      if (this->field_0xd38 == '\0') {
        uStack_7c = *(undefined4 *)(DAT_01279fd8 + 0x20);
        iVar9 = Query_ValidatedHandle(&uStack_7c);
        if (iVar9 != 0) {
          iVar9 = Map_LookupTwoByteKey(&(this->base).base.field_0x80);
          if (iVar9 == 1) {
            uVar18 = 0x3f800000;
          }
          else {
            uVar18 = 0;
          }
          Audio_SetRtpcIfEnabled(L"alignment",uVar18,this);
          this->field_0xd38 = 1;
        }
      }
    }
  }
  if ((this->field_0xcfc == '\0') || (cVar6 = Class_CheckThresholdActive(iVar3), cVar6 == '\0'))
  goto LAB_007baa72;
  *(undefined4 *)&this->field_0x8c8 = 0;
  uVar7 = this->hF90 & 0xffff;
  piVar11 = (int *)(&g_HandleTable)[uVar7 * 2];
  if ((&g_HandleTable_check)[uVar7 * 2] != this->hF90) {
    piVar11 = (int *)0x0;
  }
  if (((*(int *)(DAT_01277b7c + 0x60) == 1) && (piVar11 != (int *)0x0)) &&
     ((cVar6 = Tree_IsAncestorOf(DAT_01957a30), cVar6 != '\0' &&
      ((cVar6 = (**(code **)(*piVar11 + 0xec))(), cVar6 != '\0' || (this->field_0xcf0 != '\0'))))))
  {
    fVar16 = *(float *)&this->field_0xc6c;
    fVar15 = *(float *)&this->field_0xc70;
    fVar2 = *(float *)&this->field_0xc74;
    if (this->field_0xcf0 == '\0') {
      fVar15 = 0.0;
    }
    if (((0.1 < ABS(fVar16 - 0.0001)) || (0.1 < ABS(fVar15 - 0.0))) || (0.1 < ABS(fVar2 - 0.0001)))
    {
      if (this->field_0xcf2 == '\0') {
        if (this->field_0xcf0 == '\0') {
          fStack_98 = *(float *)(iVar3 + 0x4f0);
        }
        else {
          fStack_98 = *(float *)(iVar3 + 0x530);
        }
      }
      else {
        fStack_98 = *(float *)(iVar3 + 0x504);
      }
      fStack_98 = SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar2 * fVar2) / fStack_98;
      if (0.0 <= fStack_98) {
        if (1.0 < fStack_98) {
          fStack_98 = 1.0;
        }
      }
      else {
        fStack_98 = 0.0;
      }
      fVar13 = (float10)(**(code **)(**(int **)(iVar3 + 0x558) + 0x2c))(fStack_98);
      if (*(float *)&this->field_0xdf8 < (float)fVar13) {
        *(float *)&this->field_0xdf8 = *(float *)&this->field_0xdf8 + fVar14;
      }
      else {
        if (((*(int *)(iVar3 + 0x550) != DAT_01277b08) || (*(int *)(iVar3 + 0x554) != DAT_01277b0c))
           && (this->ratio_984 < 1.0)) {
          if (this->field_0xcf0 == '\0') {
            pOVar10 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
            uStack_14 = 1;
            if (pOVar10 == (OrderFormsrEvent *)0x0) goto LAB_007ba52c;
            piVar11 = (int *)OrderFormsrEvent::ctor_dtor
                                       (pOVar10,iVar3 + 0x550,&this->field_0xd50,3,0,0,0,0,
                                        Entity_CloneFromTemplate);
          }
          else {
            pOVar10 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
            uStack_14 = 0;
            if (pOVar10 == (OrderFormsrEvent *)0x0) {
LAB_007ba52c:
              piVar11 = (int *)0x0;
            }
            else {
              piVar11 = (int *)OrderFormsrEvent::ctor_dtor
                                         (pOVar10,iVar3 + 0x550,&this->field_0xd54,3,0,0,0,0,
                                          Entity_CloneFromTemplate);
            }
          }
          uStack_14 = 0xffffffff;
          (**(code **)(*piVar11 + 0x18))(0,this,this,0,0,0,0,1,0);
          piVar11[0x21] = *(int *)&(this->base).base.field_0x80;
          (**(code **)(*piVar11 + 8))();
        }
        *(undefined4 *)&this->field_0xdf8 = 0;
      }
    }
    else {
      *(undefined4 *)&this->field_0xdf8 = 0;
    }
  }
  cVar6 = Obj_IsActiveOrGlobalFlag();
  if (cVar6 == '\0') goto LAB_007baa72;
  if (*(float *)&this->field_0xd5c <= -5.0 && *(float *)&this->field_0xd5c != -5.0) {
    *(undefined4 *)&this->field_0xd64 = *(undefined4 *)&this->field_0xd58;
    *(undefined4 *)&this->field_0xd68 = *(undefined4 *)&this->field_0xd5c;
    *(undefined4 *)&this->field_0xd6c = *(undefined4 *)&this->field_0xd60;
    puVar1 = (uint *)(*(int *)&this->field_0x354 + this->index_364 * 4);
    uVar7 = *puVar1 & 0xffff;
    local_90 = (double *)(&g_HandleTable)[uVar7 * 2];
    if ((&g_HandleTable_check)[uVar7 * 2] != *puVar1) {
      local_90 = (double *)0x0;
    }
    puVar1 = (uint *)(*(int *)&this->field_0x7fc + this->index_364 * 4);
    uVar7 = *puVar1 & 0xffff;
    iVar9 = 0;
    if ((&g_HandleTable_check)[uVar7 * 2] == *puVar1) {
      iVar9 = (&g_HandleTable)[uVar7 * 2];
    }
    uVar18 = 1;
    switch(*(undefined4 *)&this->field_0x498) {
    case 1:
      uVar18 = 0x1c;
      break;
    case 4:
      uVar18 = 0x24;
      break;
    case 5:
      uVar18 = 0x22;
      break;
    case 6:
      uVar18 = 8;
      break;
    case 7:
      uVar18 = 0x27;
    }
    bVar5 = 1.0 <= this->ratio_984;
    fVar16 = -0.0 - *(float *)&this->field_0xd5c;
    if ((fVar16 <= *(float *)(iVar3 + 0x574)) || (bVar5)) {
      if ((*(float *)(iVar3 + 0x570) < fVar16) && (!bVar5)) {
        if (local_90 != (double *)0x0) {
          Anim_DispatchStateTransition(0x34,uVar18);
        }
        if (iVar9 != 0) {
          Anim_SetStateWithOverride(0x14,1);
        }
        fVar16 = ((-0.0 - *(float *)&this->field_0xd5c) - *(float *)(iVar3 + 0x570)) /
                 *(float *)(iVar3 + 0x574);
        fVar16 = (1.0 - fVar16) * *(float *)(iVar3 + 0x57c) + *(float *)(iVar3 + 0x578) * fVar16;
        goto LAB_007ba730;
      }
      if (local_90 != (double *)0x0) {
        Anim_DispatchStateTransition(0x35,uVar18);
      }
      if (iVar9 != 0) {
        Anim_SetStateWithOverride(0x15,1);
      }
      *(undefined4 *)&this->field_0xccc = 0x3f000000;
LAB_007ba755:
      if ((*(int *)(iVar3 + 0x600) != DAT_01277b08) || (*(int *)(iVar3 + 0x604) != DAT_01277b0c)) {
        pOVar10 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
        if (pOVar10 == (OrderFormsrEvent *)0x0) {
          std::exception::exception((exception *)appuStack_5c,&PTR_s_bad_allocation_011022f4,1);
          appuStack_5c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_5c,(ThrowInfo *)&DAT_01050758);
        }
        uStack_14 = 2;
        iVar9 = Handle_ResolveObject();
        piVar11 = (int *)OrderFormsrEvent::ctor_dtor
                                   (pOVar10,iVar3 + 0x600,&this->field_0xd50,3,0,iVar9 + 0x90,0,0,
                                    Entity_CloneFromTemplate);
        iVar9 = *piVar11;
        uStack_14 = 0xffffffff;
        uVar18 = (**(code **)(*(int *)&(this->base).base + 0x98))(this,this,0,0,0,0,1,0);
        (**(code **)(iVar9 + 0x18))(uVar18);
        piVar11[0x21] = *(int *)&(this->base).base.field_0x80;
        if ((_DAT_01279958 & 1) == 0) {
          _DAT_01279958 = _DAT_01279958 | 1;
          DAT_0127994c = 0;
          DAT_01279950 = 0x3f800000;
          DAT_01279954 = 0;
        }
        (**(code **)(*piVar11 + 0x24))(&DAT_0127994c);
        (**(code **)(*piVar11 + 8))();
      }
    }
    else {
      if (local_90 != (double *)0x0) {
        Anim_DispatchStateTransition(0x34,uVar18);
      }
      if (iVar9 != 0) {
        Anim_SetStateWithOverride(0x14,1);
      }
      fVar16 = *(float *)(iVar3 + 0x578);
LAB_007ba730:
      *(float *)&this->field_0xcd0 = fVar16;
      *(float *)&this->field_0xcd4 = fVar16;
      cVar6 = Class_ComputeBlendFactor(&this->field_0xd58,iVar3);
      if (cVar6 == '\0') goto LAB_007ba755;
    }
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    *(undefined4 *)&this->field_0xd58 = DAT_01279318;
    *(undefined4 *)&this->field_0xd5c = DAT_0127931c;
    *(undefined4 *)&this->field_0xd60 = DAT_01279320;
  }
  puVar1 = (uint *)(*(int *)&this->field_0x354 + this->index_364 * 4);
  uVar7 = *puVar1 & 0xffff;
  if ((((&g_HandleTable_check)[uVar7 * 2] == *puVar1) && ((&g_HandleTable)[uVar7 * 2] != 0)) &&
     (iVar9 = Wrap_VCall74NullGuard(), iVar9 == 0x2b)) {
    uVar18 = 1;
    switch(*(undefined4 *)&this->field_0x498) {
    case 1:
      uVar18 = 0x1c;
      break;
    case 4:
      uVar18 = 0x24;
      break;
    case 5:
      uVar18 = 0x22;
      break;
    case 6:
      uVar18 = 8;
      break;
    case 7:
      uVar18 = 0x27;
    }
    Anim_DispatchStateTransition(0x35,uVar18);
  }
LAB_007baa72:
  Order_TickAndSpawnEvent(fVar14);
  Camera_UpdatePitchAndZoom(fVar14);
  Anim_UpdateWithPow(fVar14);
  Class_UpdateTimersAndState(param_2,fVar14);
  Scene_UpdateFrame(param_2,fVar14);
  Timer_AccumulateStates(param_2,fVar14);
  Queue_PushEventPair(Ai_CheckVisibilityAndDistance,this);
  ExceptionList = local_1c;
  return;
}



// 007bab40  sr::Biped::vf15

void __thiscall sr::Biped::vf15(Biped *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  PlayerIdentifier *pPVar4;
  undefined *puVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57699;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(uint *)&(this->base).base.field_0x28 >> 3 & 1) == 0) {
    if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
      uVar2 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
      (**(code **)(*(int *)&(this->base).base + 0x28c))();
      Biped_QueueProjectileChanges(uVar2,0);
      Handles_CallVtbl64Both();
      iVar3 = Table_GetEntryIfValidB();
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x221) == '\0')) {
        puVar5 = DAT_01957a14;
        if (DAT_01957a14 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01957a14 == (undefined *)0x0) {
            if ((DAT_01957a10 & 1) == 0) {
              DAT_01957a10 = DAT_01957a10 | 1;
              uStack_4 = 0;
              LockFreeList_Push(0,"stateofworldencode");
              uStack_4 = 0xffffffff;
            }
            DAT_01957a14 = &DAT_01957a04;
          }
          puVar5 = DAT_01957a14;
          CritSection_ReleaseRef();
        }
        cVar1 = Obj_HasPendingWork();
        if (cVar1 != '\0') {
          Log_PrintFormatted(puVar5,"PlayerBindBipedChange - Biped::Condemn");
        }
        pPVar4 = (PlayerIdentifier *)std::bad_alloc::ctor_dtor(0x80);
        uStack_4 = 1;
        if (pPVar4 == (PlayerIdentifier *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = Adept::PlayerIdentifier::ctor_dtor(pPVar4,iVar3,this,0,0);
        }
        uStack_4 = 0xffffffff;
        StateOfWorld_QueueApply(uVar2);
      }
    }
    Map_ForEachCallVirtual8c();
    VTV::vf15((VTV *)this);
  }
  ExceptionList = local_c;
  return;
}



// 007bacb0  sr::Biped::vf75

void __thiscall sr::Biped::vf75(Biped *this,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ParamErrorBase *pPVar6;
  undefined4 uVar7;
  OrderFormsrEvent *pOVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  code *pcVar15;
  undefined1 auStack_22 [2];
  int *local_20;
  undefined1 auStack_18 [4];
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e576d3;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  VTV::vf75((VTV *)this,param_2);
  uVar3 = this->hF90 & 0xffff;
  local_20 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] == this->hF90) {
    if ((local_20 != (int *)0x0) && (cVar1 = (**(code **)(*local_20 + 0x80))(uVar2), cVar1 != '\0'))
    {
      (**(code **)(*local_20 + 0xe8))();
      cVar1 = (**(code **)(*local_20 + 0x4c))();
      if ((cVar1 != '\0') &&
         ((iVar4 = Handle_ResolveAndQuery0x54(), iVar4 < local_20[0x42] &&
          (piVar5 = (int *)HandleTable_Resolve(), piVar5 != (int *)0x0)))) {
        pPVar6 = (ParamErrorBase *)Connect_EnsureInitAndGet();
        uVar7 = Connect::ParamErrorBase::ctor_dtor(pPVar6);
        (**(code **)(*piVar5 + 0xb4))(uVar7,0);
      }
    }
  }
  else {
    local_20 = (int *)0x0;
  }
  uVar2 = *(uint *)&(this->base).base.field_0x60 & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)&(this->base).base.field_0x60) {
    iVar4 = 0;
  }
  *(undefined4 *)&this->field_0xdd4 = *(undefined4 *)(iVar4 + 0xa8);
  *(undefined4 *)&this->field_0xdd8 = *(undefined4 *)(iVar4 + 0xac);
  *(undefined4 *)&this->field_0xddc = *(undefined4 *)(iVar4 + 0xb0);
  *(undefined4 *)&this->field_0xde0 = *(undefined4 *)&this->field_0x3b8;
  *(undefined4 *)&this->field_0xde4 = *(undefined4 *)&this->field_0x3bc;
  *(undefined4 *)&this->field_0xde8 = *(undefined4 *)&this->field_0x3c0;
  uVar2 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  local_14 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_10 == *(int *)&(this->base).base.field_0x1c) {
    param_2 = (int)local_14;
  }
  else {
    param_2 = 0;
  }
  fVar9 = (float10)(**(code **)(*(int *)&(this->base).base + 0x2f4))();
  *(float *)&this->field_0xc10 = (float)fVar9;
  *(undefined4 *)&this->field_0xc14 = *(undefined4 *)(param_2 + 0x5ac);
  *(undefined4 *)&this->field_0xc1c = 0x3f000000;
  fVar10 = 0.5;
  if (*(float *)&this->field_0xc18 <= 0.5) {
    fVar10 = *(float *)&this->field_0xc18;
  }
  pcVar15 = *(code **)(*(int *)&(this->base).base + 0x28c);
  *(float *)&this->field_0xc18 = fVar10;
  (*pcVar15)();
  Biped_QueueProjectileChanges(param_2,0);
  Toggle_StateWithCallbacks(param_2,0);
  Ai_UpdateAlertState(0);
  FUN_0093f770();
  if (*(char *)(param_2 + 0x9c9) == '\0') {
    (**(code **)(*(int *)&(this->base).base + 0xdc))(8,0);
  }
  iVar4 = DAT_0127905c;
  if (this->field_0x988 != '\0') {
    if ((local_20 == (int *)0x0) ||
       (((cVar1 = (**(code **)(*local_20 + 0x80))(), cVar1 == '\0' ||
         (*(char *)(iVar4 + 0x29b) == '\0')) && (local_20[0x92] < 0)))) {
      (this->base).byte_340 = 1;
      (this->base).field_a8 = 0x3e800000;
      this->field_0x904 = 1;
      if ((*(int *)(param_2 + 0x490) != DAT_01277b08) || (*(int *)(param_2 + 0x494) != DAT_01277b0c)
         ) {
        iVar4 = Handle_ResolveObject();
        iVar4 = iVar4 + 0x90;
        pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
        uStack_4 = 0;
        if (pOVar8 == (OrderFormsrEvent *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          pcVar15 = Entity_CloneFromTemplate;
          uVar14 = 0;
          uVar13 = 0;
          uVar12 = 0;
          uVar11 = 3;
          uVar7 = Havok_RayCastClosestHit(auStack_18);
          piVar5 = (int *)OrderFormsrEvent::ctor_dtor
                                    (pOVar8,param_2 + 0x490,uVar7,uVar11,uVar12,iVar4,uVar13,uVar14,
                                     pcVar15);
        }
        iVar4 = *piVar5;
        uStack_4 = 0xffffffff;
        uVar7 = (**(code **)(*(int *)&(this->base).base + 0x98))(this,this,0,0,0,0,0,0);
        (**(code **)(iVar4 + 0x18))(uVar7);
        piVar5[0x21] = *(int *)&(this->base).base.field_0x80;
        (**(code **)(*piVar5 + 8))();
      }
    }
    else {
      this->field_0x988 = 0;
    }
  }
  if (((this->field_0x989 != '\0') && (iVar4 = Handle_ResolveObject(), iVar4 != 0)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_0127932c), cVar1 != '\0')) {
    if ((*(int *)(param_2 + 0x790) != DAT_01277b08) || (*(int *)(param_2 + 0x794) != DAT_01277b0c))
    {
      List_AddPairUnique(0x132,param_2 + 0x790);
    }
    if ((*(int *)(param_2 + 0x788) != DAT_01277b08) || (*(int *)(param_2 + 0x78c) != DAT_01277b0c))
    {
      List_AddPairUnique(0x131,param_2 + 0x788);
    }
  }
  *(undefined4 *)&this->field_0xccc = 0;
  *(undefined4 *)&this->field_0xcd0 = 0;
  *(undefined4 *)&this->field_0xcd4 = 0;
  uVar2 = *(uint *)&(this->base).base.field_0xa0 & 0xffff;
  piVar5 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  local_14 = piVar5;
  if (((local_10 == *(int *)&(this->base).base.field_0xa0) && (piVar5 != (int *)0x0)) &&
     (iVar4 = Table_LookupByKeyWord3(), iVar4 != 0)) {
    Sync_ResetEventAndEnter();
    uStack_4 = 1;
    cVar1 = Tree_IsAncestorOf(DAT_01959e94);
    if (cVar1 != '\0') {
      Anim_SetPoseFromTable(1);
    }
    (**(code **)(*piVar5 + 0x3c))(DAT_012790c4,0xc);
    uStack_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  Handles_CallVtbl64Both();
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  Actor_UpdateSmoothedOffset(param_2,&DAT_012779f8);
  ExceptionList = local_c;
  return;
}



// 007bb1e0  sr::Biped::vfBF

void __thiscall
sr::Biped::vfBF(Biped *this,float param_2,int param_3,PlayerIdentifier *param_4,int param_5)

{
  uint uVar1;
  Biped *pBVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  PlayerIdentifier *pPVar9;
  undefined4 uVar10;
  Biped *pBVar11;
  float10 fVar12;
  Moniker MStack_298;
  float fStack_248;
  PlayerIdentifier *pPStack_244;
  undefined ***pppuStack_240;
  Moniker MStack_23c;
  undefined4 uStack_1f8;
  void *pvStack_1f4;
  Biped *pBStack_1f0;
  Biped *pBStack_1ec;
  undefined1 local_1d8 [12];
  Biped *local_1cc;
  int local_1c8;
  PlayerIdentifier PStack_1c4;
  undefined **ppuStack_54;
  undefined1 uStack_50;
  uint uStack_c;
  float fStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_1d8;
  uVar6 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  local_1cc = (Biped *)(&g_HandleTable)[uVar6 * 2];
  local_1c8 = (&g_HandleTable_check)[uVar6 * 2];
  local_1d8._8_4_ = param_4;
  if (local_1c8 == *(int *)&(this->base).base.field_0x1c) {
    pBVar11 = local_1cc;
  }
  else {
    pBVar11 = (Biped *)0x0;
  }
  pBStack_1f0 = (Biped *)0x7bb250;
  pBStack_1ec = pBVar11;
  cVar4 = Class_CheckThresholdActive();
  if (cVar4 == '\0') {
    if ((this->base).byte_288 == 0) {
      uVar6 = (this->base).mask_298;
      uVar1 = (this->base).mask_284;
      local_1d8._0_4_ = ~uVar6 & uVar1 | ~uVar1 & uVar6;
    }
    else {
      pBStack_1f0 = (Biped *)(this->base).field_294;
      pvStack_1f4 = (this->base).vec_290;
      pBStack_1ec = (Biped *)local_1d8;
      uStack_1f8 = 0x7bb274;
      Ordinal_5020();
    }
    *(float *)&this->field_0xe88 = *(float *)&(pBVar11->base).field_0xa4 - (float)local_1d8._0_4_;
  }
  else {
    pBStack_1ec = (Biped *)0x7bb2bf;
    fVar12 = (float10)Prop_ReadFloat0x29c();
    local_1d8._0_8_ = (BADTYPE)fVar12;
    pBStack_1ec = (Biped *)0x7bb2ca;
    fVar12 = (float10)Prop_ReadFloat0x284();
    *(float *)&this->field_0xe88 = (float)((float10)(double)local_1d8._0_8_ - fVar12);
  }
  if (param_2 == 0.0) goto LAB_007bb6fa;
  *(float *)&this->field_0xe88 = param_2 + *(float *)&this->field_0xe88;
  pBVar11 = DAT_0127905c;
  local_1cc = DAT_0127905c;
  pBStack_1f0 = (Biped *)0x7bb323;
  pBStack_1ec = this;
  uVar5 = (**(code **)(*(int *)&(DAT_0127905c->base).base + 0x21c))();
  local_1d8[0] = uVar5;
  if (param_2 <= 0.0) {
    if (param_4 == (PlayerIdentifier *)0x0) {
      pBVar11 = (Biped *)**(undefined4 **)&this->field_0xe80;
      pBStack_1ec = (Biped *)param_3;
      pBStack_1f0 = (Biped *)0x7bb571;
      pPVar9 = (PlayerIdentifier *)List_FindByKeyPair();
      pBStack_1ec = (Biped *)0x7bb582;
      local_1d8._8_4_ = pPVar9;
      uVar10 = Table_GetEntryIfValidB();
      local_1d8._0_4_ = uVar10;
      if (param_2 < 0.0) {
        while (pBVar11 != *(Biped **)&this->field_0xe80) {
          pBStack_1ec = (Biped *)&(pBVar11->base).base.field_0x10;
          bVar3 = false;
          pBStack_1f0 = (Biped *)0x7bb5bd;
          iVar8 = List_FindByKeyPair();
          if (iVar8 == 0) {
LAB_007bb5d7:
            bVar3 = true;
          }
          else {
            pBStack_1ec = (Biped *)&(this->base).base.field_0x80;
            pBStack_1f0 = (Biped *)0x7bb5d3;
            cVar4 = Table_CheckEntryFlag();
            if (cVar4 != '\0') goto LAB_007bb5d7;
          }
          if (pPVar9 != (PlayerIdentifier *)0x0) {
            pBStack_1ec = (Biped *)&(this->base).base.field_0x80;
            pBStack_1f0 = (Biped *)0x7bb5ef;
            cVar4 = Table_CheckEntryFlag();
            if (cVar4 != '\0') {
              bVar3 = false;
            }
          }
          if (pPVar9 == (PlayerIdentifier *)local_1d8._0_4_) {
            bVar3 = false;
          }
          local_1cc = *(Biped **)&(pBVar11->base).base.field_0x8;
          if (-0.0 - param_2 < (float)local_1cc) {
            if ((pPVar9 != (PlayerIdentifier *)0x0) && (bVar3)) {
              pBStack_1ec = (Biped *)(-0.0 - param_2);
              pBStack_1f0 = (Biped *)0x7bb6c5;
              Adept::PlayerIdentifier::ctor_dtor(pPVar9);
            }
            *(float *)&(pBVar11->base).base.field_0x8 =
                 param_2 + *(float *)&(pBVar11->base).base.field_0x8;
            break;
          }
          if ((pPVar9 != (PlayerIdentifier *)0x0) && (bVar3)) {
            pBStack_1f0 = (Biped *)0x7bb644;
            pBStack_1ec = local_1cc;
            Adept::PlayerIdentifier::ctor_dtor(pPVar9);
          }
          pBVar2 = *(Biped **)&(pBVar11->base).base;
          param_2 = param_2 + *(float *)&(pBVar11->base).base.field_0x8;
          if (pBVar11 != *(Biped **)&this->field_0xe80) {
            **(undefined4 **)&(pBVar11->base).base.field_0x4 = pBVar2;
            *(undefined4 *)(*(int *)&(pBVar11->base).base + 4) =
                 *(undefined4 *)&(pBVar11->base).base.field_0x4;
            pBStack_1ec = DAT_011e86d8;
            pvStack_1f4 = (void *)0x7bb68d;
            pBStack_1f0 = pBVar11;
            Mem_FreeOrRelease();
            *(int *)&this->field_0xe84 = *(int *)&this->field_0xe84 + -1;
          }
          if (0.0 <= param_2) break;
          pPVar9 = (PlayerIdentifier *)local_1d8._8_4_;
          pBVar11 = pBVar2;
        }
      }
    }
  }
  else {
    if (param_3 == 0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)(param_3 + 0x48);
    }
    *(undefined4 *)&this->field_0xf28 = *puVar7;
    *(undefined4 *)&this->field_0xf2c = puVar7[1];
    this->field_0xee4 = 0;
    this->time_f30 = *(double *)(DAT_0126deec + 0x30);
    uStack_c = 0;
    fStack_8 = -0.0;
    uStack_50 = 0;
    ppuStack_54 = Adept::PlayerIdentifier::vftable;
    if ((*(int *)(param_3 + 0x48) != 0) || (*(int *)(param_3 + 0x4c) != -0x80000000)) {
      pBStack_1ec = (Biped *)param_3;
      pBStack_1f0 = (Biped *)0x7bb3af;
      iVar8 = List_FindByKeyPair();
      if (iVar8 != 0) {
        pBStack_1ec = (Biped *)0x7bb3be;
        iVar8 = HandleTable_ResolvePtr();
        if (iVar8 != 0) {
          pBStack_1ec = (Biped *)0x7bb3cd;
          iVar8 = HandleTable_ResolvePtr();
          if (iVar8 != 0) {
            pBStack_1ec = (Biped *)0x7bb3dc;
            iVar8 = Table_GetEntryIfValidB();
            if (iVar8 != 0) {
              pBStack_1ec = (Biped *)(iVar8 + 0x10);
              pBStack_1f0 = (Biped *)0x7bb3f0;
              Obj_CopyStateFrom();
            }
          }
        }
      }
    }
    if (param_4 == (PlayerIdentifier *)0x0) {
      *(undefined2 *)&this->field_0xf3c = 0xffff;
    }
    else {
      cVar4 = (param_4->base).name[1];
      this->field_0xf3c = (param_4->base).name[0];
      this->field_0xf3d = cVar4;
    }
    if (*(int *)&this->field_0xe84 == 0) {
      pBStack_1ec = (Biped *)param_5;
      pppuStack_240 = &ppuStack_54;
      pPStack_244 = (PlayerIdentifier *)0x7bb502;
      Netlib::Moniker::ctor_dtor(&MStack_23c);
      pppuStack_240 = (undefined ***)local_1d8._0_4_;
      pPStack_244 = param_4;
      fStack_248 = param_2;
      Netlib::Moniker::ctor_dtor(&MStack_298,param_3);
      pBStack_1ec = (Biped *)Adept::PlayerIdentifier::ctor_dtor(&PStack_1c4);
      pBStack_1f0 = (Biped *)0x7bb536;
      Havok::hk_008f4910_dup();
    }
    else {
      iVar8 = *(int *)(*(int *)&this->field_0xe80 + 4);
      pBStack_1ec = (Biped *)param_3;
      pBStack_1f0 = (Biped *)0x7bb42c;
      cVar4 = Obj_IsSameKey0x48();
      if (cVar4 != '\0') {
        if ((PlayerIdentifier *)local_1d8._8_4_ == (PlayerIdentifier *)0x0) {
          cVar4 = *(char *)(iVar8 + 0xb1) == '\0';
        }
        else {
          cVar4 = *(char *)(iVar8 + 0xb1);
        }
        if (cVar4 != '\0') {
          pBStack_1ec = (Biped *)(iVar8 + 0x60);
          pBStack_1f0 = (Biped *)0x7bb466;
          cVar4 = Obj_IsSameKey0x48();
          if ((cVar4 != '\0') && (*(int *)(iVar8 + 0xb8) == param_5)) {
            *(float *)(iVar8 + 8) = *(float *)(iVar8 + 8) + param_2;
            pBVar11 = local_1cc;
            goto LAB_007bb536;
          }
        }
      }
      pBStack_1ec = (Biped *)param_5;
      pppuStack_240 = &ppuStack_54;
      pPStack_244 = (PlayerIdentifier *)0x7bb4aa;
      Netlib::Moniker::ctor_dtor(&MStack_23c);
      pppuStack_240 = (undefined ***)local_1d8._0_4_;
      pPStack_244 = (PlayerIdentifier *)local_1d8._8_4_;
      fStack_248 = param_2;
      Netlib::Moniker::ctor_dtor(&MStack_298,param_3);
      pBStack_1ec = (Biped *)Adept::PlayerIdentifier::ctor_dtor
                                       ((PlayerIdentifier *)(PStack_1c4.field_b4 + 1));
      pBStack_1f0 = (Biped *)0x7bb4e2;
      Havok::hk_008f4910_dup();
      pBVar11 = local_1cc;
    }
LAB_007bb536:
    pBStack_1ec = (Biped *)(*(int *)(*(int *)&this->field_0xe80 + 4) + 8);
    pvStack_1f4 = (void *)0x7bb550;
    pBStack_1f0 = this;
    (**(code **)(*(int *)&(pBVar11->base).base + 0x220))();
  }
  if (*(int *)&this->field_0xe84 == 0) {
    *(undefined4 *)&this->field_0xe88 = 0;
  }
LAB_007bb6fa:
  __security_check_cookie(local_4 ^ (uint)local_1d8);
  return;
}



// 007bb8c0  Vector_IndexOfPointer16

/* AI name (med): computes element index from pointer, stride 16 */

void Vector_IndexOfPointer16(int *param_1,int param_2,undefined4 param_3)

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
  Vec16_InsertCopies(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 007bb910  Vec1c_AssignCopy

/* AI name (med): copy-assigns 0x1c-stride element array with flag bits */

void Vec1c_AssignCopy(int *param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar1 = in_ECX + 0x364;
  local_44 = in_ECX;
  if (in_ECX[0x365] != 0) {
    Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
    *piVar1 = 0;
    in_ECX[0x365] = 0;
  }
  if (piVar1 != param_1) {
    uVar7 = param_1[1];
    if ((int)uVar7 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[0x365] = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar7 != in_ECX[0x365]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[0x365] = uVar7;
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar7 * 0x1c >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar7 * 0x1c),&DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar3,0x1c,uVar7,Wrap_Vec3InitDefaultMax);
        }
        *piVar1 = (int)pvVar3;
      }
      iVar8 = 0;
      if (0 < in_ECX[0x365]) {
        puVar6 = (undefined4 *)(iVar2 + 0x14);
        while( true ) {
          puVar4 = (undefined4 *)(*piVar1 + (-0x14 - iVar2) + (int)puVar6);
          *puVar4 = puVar6[-5];
          iVar8 = iVar8 + 1;
          puVar4[1] = puVar6[-4];
          puVar4[2] = puVar6[-3];
          puVar4[3] = puVar6[-2];
          puVar4[4] = puVar6[-1];
          puVar4[5] = *puVar6;
          puVar4[6] = puVar4[6] ^ (puVar4[6] ^ puVar6[1]) & 1;
          uVar7 = (puVar6[1] ^ puVar4[6]) & 2 ^ puVar4[6];
          puVar4[6] = uVar7;
          uVar7 = (puVar6[1] ^ uVar7) & 4 ^ uVar7;
          puVar4[6] = uVar7;
          puVar4[6] = (puVar6[1] ^ uVar7) & 8 ^ uVar7;
          if (in_ECX[0x365] <= iVar8) break;
          puVar6 = puVar6 + 7;
        }
        in_ECX = local_44;
      }
    }
  }
  in_ECX[0x366] = param_2;
  in_ECX[0x36a] = param_2;
  in_ECX[0x36b] = 0;
  *(undefined1 *)(in_ECX + 0x36c) = 0;
  *(char *)(in_ECX + 0x374) = param_3;
  if (param_3 != '\0') {
    iVar2 = *in_ECX;
    uVar5 = Handle_ResolveObject();
    puVar4 = (undefined4 *)(**(code **)(iVar2 + 0x124))(uVar5);
    local_44 = (int *)*puVar4;
    uStack_40 = puVar4[1];
    puVar6 = (undefined4 *)*piVar1;
    uStack_3c = puVar4[2];
    uStack_38 = puVar4[3];
    uStack_34 = puVar4[4];
    uStack_30 = puVar4[5];
    uStack_2c = puVar4[6];
    uStack_28 = puVar4[7];
    uStack_24 = puVar4[8];
    uStack_20 = *puVar6;
    uStack_1c = puVar6[1];
    uStack_18 = puVar6[2];
    Mat3_SetFromEulerAngles(puVar6 + 3);
    (**(code **)(*in_ECX + 0x94))(&local_44,0);
  }
  return;
}



// 007bbe00  Vec16_PushBack

/* AI name (med): appends 16-byte element, grows when full */

void Vec16_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    Vec16_InsertCopies(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Struct_CopyPair8Count(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 007bbef0  List_InitSentinel

/* AI name (med): Initialises circular list sentinel node */

void List_InitSentinel(void)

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



// 007bbf20  List_InitSentinelB

/* AI name (med): Allocates self-linked sentinel node, zeroes counter */

void List_InitSentinelB(void)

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



// 007bbf50  Wrap_PushPlayerState

/* AI guess (low): Wrap_ApplyPlayerState - wraps state value then calls apply helper
   AI name (med): Wraps state value and pushes into vector */

void Wrap_PushPlayerState(undefined4 *param_1)

{
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = *param_1;
  local_10 = *(undefined8 *)(DAT_0126deec + 0x30);
  Vec16_PushBack(&local_10);
  return;
}



// 007bbf90  List_InitSentinelD

/* AI name (med): Initializes list sentinel, zeroes two count fields */

void List_InitSentinelD(void)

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



// 007bbfc0  Obj_DestroyMemberAndFree

/* AI name (med): cleans up member then frees object */

void Obj_DestroyMemberAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Vec_GetAtChecked(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007bc000  Tree_InitSentinelAndZero

/* AI guess (low): Obj_ReleaseAndDestroy - Releases object and destroys members
   AI name (med): Allocates sentinel head, zeroes count and fields */

void Tree_InitSentinelAndZero(void)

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



// 007bc030  Obj_DtorAndFreeStorage

/* AI name (med): Calls destructor helper then frees owned storage */

void Obj_DtorAndFreeStorage(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  List_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007bc070  sr::Biped::ctor_dtor

void __thiscall sr::Biped::ctor_dtor(Biped *this)

{
  undefined1 *puVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_1e [10];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e57898;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_1e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  uVar5 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  uVar8 = (&g_HandleTable)[uVar5 * 2];
  local_4 = 0x1c;
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)&(this->base).base.field_0x1c) {
    uVar8 = 0;
  }
  Obj_ReleaseTableEntries(uVar4);
  Ai_ResetState(uVar8);
  iVar9 = 0;
  if (0 < this->childCount) {
    do {
      (**(code **)(**(int **)((int)this->children + iVar9 * 4) + 0x1c))();
      iVar9 = iVar9 + 1;
    } while (iVar9 < this->childCount);
  }
  iVar9 = *(int *)&this->field_0xfac;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0x58) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar9 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar9 + 0x50) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar9 + 0x50),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar9,DAT_011e86d8);
  }
  iVar9 = *(int *)&this->field_0xfb0;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0x58) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar9 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar9 + 0x50) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar9 + 0x50),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar9,DAT_011e86d8);
  }
  piVar2 = *(int **)&this->field_0xe80;
  piVar7 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)&this->field_0xe80 + 4) = *(int *)&this->field_0xe80;
  *(undefined4 *)&this->field_0xe84 = 0;
  if (piVar7 != *(int **)&this->field_0xe80) {
    do {
      piVar2 = (int *)*piVar7;
      Mem_FreeOrRelease(piVar7,DAT_011e86d8);
      piVar7 = piVar2;
    } while (piVar2 != (int *)*(int *)&this->field_0xe80);
  }
  Mem_FreeOrRelease(*(undefined4 *)&this->field_0xe80,DAT_011e86d8);
  *(undefined4 *)&this->field_0xe80 = 0;
  if (*(int *)&this->field_0xd90 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0xd90,DAT_011e86d8);
  }
  if (*(int *)&this->field_0xd44 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0xd44,DAT_011e86d8);
  }
  if (*(int *)&this->field_0xd3c != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0xd3c,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,0x18);
  if (this->field_0xbc4 == '\0') {
    uVar4 = *(uint *)&this->field_0xbcc & 0xffff;
    if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)&this->field_0xbcc) &&
       ((int *)(&g_HandleTable)[uVar4 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[uVar4 * 2] + 0x1c))();
      *(undefined4 *)&this->field_0xbcc = 0;
    }
  }
  else {
    this->field_0xbc4 = 0;
    if (*(int **)&this->field_0xbc8 != (int *)0x0) {
      (**(code **)(**(int **)&this->field_0xbc8 + 4))();
      *(undefined4 *)&this->field_0xbc8 = 0;
    }
  }
  if (*(int *)&this->field_0xbac != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0xbac,DAT_011e86d8);
  }
  *(undefined4 *)&this->field_0xbac = 0;
  *(undefined4 *)&this->field_0xbb0 = 0;
  *(undefined4 *)&this->field_0xbb4 = 0;
  if ((*(int *)&this->field_0x9a8 != 0) &&
     (LVar6 = InterlockedDecrement((LONG *)(*(int *)&this->field_0x9a8 + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(*(int *)&this->field_0x9a8 + -4,DAT_011e86d8);
  }
  piVar2 = *(int **)&this->field_0x978;
  piVar7 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)&this->field_0x978 + 4) = *(int *)&this->field_0x978;
  *(undefined4 *)&this->field_0x97c = 0;
  if (piVar7 != *(int **)&this->field_0x978) {
    do {
      piVar2 = (int *)*piVar7;
      Mem_FreeOrRelease(piVar7,DAT_011e86d8);
      piVar7 = piVar2;
    } while (piVar2 != (int *)*(int *)&this->field_0x978);
  }
  Mem_FreeOrRelease(*(undefined4 *)&this->field_0x978,DAT_011e86d8);
  *(undefined4 *)&this->field_0x978 = 0;
  *(undefined ***)&this->field_0x960 = Generic::ObfuscatedTypeOf<int>::vftable;
  local_4._0_1_ = 0x1d;
  Bitset_ClearForKey(&this->field_0x968,&this->field_0x964);
  *(undefined ***)&this->field_0x960 = Generic::Obfuscated::vftable;
  puVar1 = &(this->pv_940).field_0x8;
  *(undefined ***)puVar1 = Generic::ObfuscatedTypeOf<int>::vftable;
  local_4._0_1_ = 0x1e;
  Bitset_ClearForKey(&(this->pv_940).blobB,&(this->pv_940).blobA);
  *(undefined ***)puVar1 = Generic::Obfuscated::vftable;
  puVar1 = &(this->pv_928).field_0x8;
  *(undefined ***)puVar1 = Generic::ObfuscatedTypeOf<float>::vftable;
  local_4._0_1_ = 0x1f;
  Bitset_ClearForKey(&(this->pv_928).blobB,&(this->pv_928).blobA);
  *(undefined ***)puVar1 = Generic::Obfuscated::vftable;
  local_4._0_1_ = 0x11;
  List_EraseRange(auStack_14,**(undefined4 **)&this->field_0x8f0,*(undefined4 **)&this->field_0x8f0)
  ;
  Mem_FreeOrRelease(*(undefined4 *)&this->field_0x8f0,DAT_011e86d8);
  *(undefined4 *)&this->field_0x8f0 = 0;
  *(undefined4 *)&this->field_0x8f4 = 0;
  local_4 = CONCAT31(local_4._1_3_,0x10);
  Vec_GetAtChecked(auStack_10,**(undefined4 **)&this->field_0x8b4,*(undefined4 **)&this->field_0x8b4
                  );
  Mem_FreeOrRelease(*(undefined4 *)&this->field_0x8b4,DAT_011e86d8);
  *(undefined4 *)&this->field_0x8b4 = 0;
  *(undefined4 *)&this->field_0x8b8 = 0;
  if (*(int *)&this->field_0x888 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x888,DAT_011e86d8);
  }
  pvVar3 = *(void **)&this->field_0x86c;
  local_4 = CONCAT31(local_4._1_3_,0xe);
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
    Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
  }
  piVar2 = *(int **)&this->field_0x860;
  piVar7 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)&this->field_0x860 + 4) = *(int *)&this->field_0x860;
  *(undefined4 *)&this->field_0x864 = 0;
  if (piVar7 != *(int **)&this->field_0x860) {
    do {
      piVar2 = (int *)*piVar7;
      Mem_FreeOrRelease(piVar7,DAT_011e86d8);
      piVar7 = piVar2;
    } while (piVar2 != (int *)*(int *)&this->field_0x860);
  }
  Mem_FreeOrRelease(*(undefined4 *)&this->field_0x860,DAT_011e86d8);
  *(undefined4 *)&this->field_0x860 = 0;
  if (*(int *)&this->field_0x7fc != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x7fc,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x7f0 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x7f0,DAT_011e86d8);
  }
  pvVar3 = *(void **)&this->field_0x7e0;
  local_4 = CONCAT31(local_4._1_3_,10);
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar3,0x18,*(int *)((int)pvVar3 + -4),Dtor_ReleaseMemberAndRefs);
    Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x7a4 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x7a4,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x79c != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x79c,DAT_011e86d8);
  }
  pvVar3 = *(void **)&this->field_0x794;
  local_4 = CONCAT31(local_4._1_3_,7);
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x788 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x788,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x780 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x780,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x600 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x600,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x504 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x504,DAT_011e86d8);
  }
  if (this->children != (void *)0x0) {
    Mem_FreeOrRelease(this->children,DAT_011e86d8);
  }
  if (this->array_35c != (void *)0x0) {
    Mem_FreeOrRelease(this->array_35c,DAT_011e86d8);
  }
  if (*(int *)&this->field_0x354 != 0) {
    Mem_FreeOrRelease(*(int *)&this->field_0x354,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Object::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007bc680  sr::Biped::vf89

void __thiscall sr::Biped::vf89(void)

{
  return;
}



// 007bc690  sr::Biped::vf08

void ** __thiscall sr::Biped::vf08(Biped *this)

{
  return &(this->base).refbuf_328;
}



// 007bc6a0  sr::Biped::vf99

float10 __thiscall sr::Biped::vf99(Biped *this)

{
  return (float10)*(double *)&this->field_0x828;
}



// 007bc6b0  sr::Biped::vf7F

float10 __thiscall sr::Biped::vf7F(Biped *this)

{
  return (float10)this->float_8a0;
}



// 007bc6c0  sr::Biped::vf81

float10 __thiscall sr::Biped::vf81(Biped *this)

{
  return (float10)*(float *)&this->field_0x8ac;
}



// 007bc6d0  sr::Biped::vfBC

float10 __thiscall sr::Biped::vfBC(Biped *this)

{
  return (float10)*(double *)&this->field_0xb90;
}



// 007bc6e0  sr::Biped::vf7C

float10 __thiscall sr::Biped::vf7C(Biped *this)

{
  return (float10)*(float *)&this->field_0xd30;
}



// 007bc6f0  sr::Biped::vf18

undefined1 __thiscall sr::Biped::vf18(void)

{
  return 1;
}



// 007bc700  sr::Biped::vf4E

undefined1 __thiscall sr::Biped::vf4E(Biped *this)

{
  return this->field_0xfa8;
}



// 007bc710  sr::Biped::vf0B

void __thiscall sr::Biped::vf0B(Biped *this,int *param_2)

{
  void *pvVar1;
  LONG LVar2;
  
  pvVar1 = (this->base).refbuf_32c;
  if (pvVar1 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)pvVar1 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)(this->base).refbuf_32c + -4,DAT_011e86d8);
    }
  }
  pvVar1 = (void *)*param_2;
  (this->base).refbuf_32c = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x007bc758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)((int)pvVar1 + -4));
  return;
}



// 007bc770  sr::Biped::vf84

float10 __thiscall sr::Biped::vf84(Biped *this)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  Biped *local_4;
  
  if ((this->pv_928).field_0x4 == '\0') {
    uVar1 = (this->pv_928).a;
    uVar2 = (this->pv_928).b;
    return (float10)(float)(~uVar1 & uVar2 | ~uVar2 & uVar1);
  }
  pvVar3 = (this->pv_928).blobA;
  local_4 = this;
  Ordinal_5020(pvVar3,(this->pv_928).blobB,&local_4);
  return (float10)(float)pvVar3;
}



// 007bc7c0  sr::Biped::vfB8

void * __thiscall sr::Biped::vfB8(Biped *this)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  Biped *local_4;
  
  if ((this->pv_940).field_0x4 == '\0') {
    uVar1 = (this->pv_940).a;
    uVar2 = (this->pv_940).b;
    return (void *)(~uVar1 & uVar2 | ~uVar2 & uVar1);
  }
  pvVar3 = (this->pv_940).blobA;
  local_4 = this;
  Ordinal_5020(pvVar3,(this->pv_940).blobB,&local_4);
  return pvVar3;
}



// 007bc800  sr::Biped::vfB9

uint __thiscall sr::Biped::vfB9(Biped *this)

{
  uint uVar1;
  Biped *local_4;
  
  if (this->field_0x95c == '\0') {
    return ~*(uint *)&this->field_0x958 & *(uint *)&this->field_0x96c |
           ~*(uint *)&this->field_0x96c & *(uint *)&this->field_0x958;
  }
  uVar1 = *(uint *)&this->field_0x964;
  local_4 = this;
  Ordinal_5020(uVar1,*(undefined4 *)&this->field_0x968,&local_4);
  return uVar1;
}



// 007bc840  sr::Biped::vf00

Biped * __thiscall sr::Biped::vf00(Biped *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007bc870  Adept::PlayerIdentifier::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

PlayerIdentifier * __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this)

{
  PlayerIdentifier *pPVar1;
  UserIdentifier *pUVar2;
  undefined4 uVar3;
  uint uVar4;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57a50;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  sr::ObjectApplyCallback::ctor_dtor();
  (this->base).vftable = sr::Biped::vftable;
  this[2].field_b4[0] = 0;
  this[2].field_b4[1] = 0;
  this[2].field_b4[2] = 0;
  this[2].field_b4[3] = 0;
  this[2].field_b4[10] = 0;
  this[2].field_b4[0xb] = 0;
  this[2].field_b4[0x14] = 0;
  this[3].field_b4[0x10] = 0;
  this[3].field_b4[0x11] = 0;
  this[3].field_b4[0x12] = 0;
  this[3].field_b4[0x13] = 0;
  this[3].field_b4[0x14] = 0;
  this[3].field_b4[0x15] = 0;
  this[3].field_b4[0x16] = 0;
  this[3].field_b4[0x17] = 0;
  this[3].field_b4[0x18] = 0;
  this[3].field_b4[0x19] = 0;
  this[3].field_b4[0x1b] = 0;
  this[3].field_b4[0x1c] = 0;
  this[4].field_b4[3] = 0;
  this[4].field_b4[4] = 0;
  this[4].field_b4[0xb] = 0;
  this[4].field_b4[0xc] = 0;
  this[5].field_b4[0xf] = 0;
  this[5].field_b4[0x10] = 0;
  this[5].field_b4[0x11] = 0;
  this[5].field_b4[0x12] = 0;
  this[5].field_b4[0x13] = 0;
  this[5].field_b4[0x14] = 0;
  this[5].field_b4[0x15] = 0;
  this[5].field_b4[0x16] = 0;
  this[5].field_b4[0x17] = 0;
  this[5].field_b4[0x18] = 0;
  this[5].field_b4[0x19] = 0;
  this[5].field_b4[0x1a] = 0;
  this[5].field_b4[0x1b] = (uint)sr::Biped::BipedFirstPersonApplyCallback::vftable;
  this[5].field_b4[0x1c] = (uint)this;
  this[5].field_b4[0x1d] = (uint)sr::Biped::BipedThirdPersonCallback::vftable;
  this[5].field_b4[0x1e] = (uint)this;
  this[5].field_b4[0x1f] = (uint)sr::Biped::BipedWeaponApplyCallback::vftable;
  this[5].field_b4[0x20] = (uint)this;
  this[5].field_b4[0x21] = (uint)sr::Biped::BipedFPWeaponApplyCallback::vftable;
  this[5].field_b4[0x22] = (uint)this;
  this[5].field_b4[0x23] = (uint)sr::Biped::BipedLargeWeaponApplyCallback::vftable;
  this[5].field_b4[0x24] = (uint)this;
  this[5].field_148[0] = 0;
  this[5].field_148[1] = 0;
  this[5].field_148[2] = 0;
  this[5].field_148[3] = 0;
  this[5].field_14c = 0;
  this[6].base.vftable = (void *)0x0;
  this[6].base.name[0] = '\0';
  this[6].base.name[1] = '\0';
  this[6].base.name[2] = '\0';
  this[6].base.name[3] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[4] = '\0';
  (pPVar1->base).name[5] = '\0';
  (pPVar1->base).name[6] = '\0';
  (pPVar1->base).name[7] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[0x18] = '\0';
  (pPVar1->base).name[0x19] = '\0';
  (pPVar1->base).name[0x1a] = '\0';
  (pPVar1->base).name[0x1b] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[0x1c] = '\0';
  (pPVar1->base).name[0x1d] = '\0';
  (pPVar1->base).name[0x1e] = '\0';
  (pPVar1->base).name[0x1f] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[0x30] = '\0';
  (pPVar1->base).name[0x31] = '\0';
  (pPVar1->base).name[0x32] = '\0';
  (pPVar1->base).name[0x33] = '\0';
  pPVar1 = this + 6;
  (pPVar1->base).name[0x34] = '\0';
  (pPVar1->base).name[0x35] = '\0';
  (pPVar1->base).name[0x36] = '\0';
  (pPVar1->base).name[0x37] = '\0';
  this[6].base.name[0x2c] = '\x01';
  local_14 = 0xd;
  pUVar2 = &this[6].userIdentifier;
  (pUVar2->base).name[4] = '\0';
  (pUVar2->base).name[5] = '\0';
  (pUVar2->base).name[6] = '\0';
  (pUVar2->base).name[7] = '\0';
  pUVar2 = &this[6].userIdentifier;
  (pUVar2->base).name[8] = '\0';
  (pUVar2->base).name[9] = '\0';
  (pUVar2->base).name[10] = '\0';
  (pUVar2->base).name[0xb] = '\0';
  pUVar2 = &this[6].userIdentifier;
  (pUVar2->base).name[0xc] = '\0';
  (pUVar2->base).name[0xd] = '\0';
  (pUVar2->base).name[0xe] = '\0';
  (pUVar2->base).name[0xf] = '\0';
  pUVar2 = &this[6].userIdentifier;
  (pUVar2->base).name[0x10] = '\0';
  (pUVar2->base).name[0x11] = '\0';
  (pUVar2->base).name[0x12] = '\0';
  (pUVar2->base).name[0x13] = '\0';
  uVar3 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this[6].userIdentifier.base.name + 0x2c) = uVar3;
  pUVar2 = &this[6].userIdentifier;
  (pUVar2->base).name[0x30] = '\0';
  (pUVar2->base).name[0x31] = '\0';
  (pUVar2->base).name[0x32] = '\0';
  (pUVar2->base).name[0x33] = '\0';
  pUVar2 = &this[6].userIdentifier;
  (pUVar2->base).name[0x38] = '\0';
  (pUVar2->base).name[0x39] = '\0';
  (pUVar2->base).name[0x3a] = '\0';
  (pUVar2->base).name[0x3b] = '\0';
  pUVar2 = &this[6].userIdentifier;
  (pUVar2->base).name[0x3c] = '\0';
  (pUVar2->base).name[0x3d] = '\0';
  (pUVar2->base).name[0x3e] = '\0';
  (pUVar2->base).name[0x3f] = '\0';
  this[6].userIdentifier.nonce_lo = 0;
  this[6].field_a8 = 0;
  this[6].field_ac = 0;
  local_14._0_1_ = 0x10;
  uVar4 = std::bad_alloc::ctor_dtor();
  this[6].field_b4[8] = uVar4;
  *(undefined1 *)(uVar4 + 0x15) = 1;
  *(uint *)(this[6].field_b4[8] + 4) = this[6].field_b4[8];
  *(uint *)this[6].field_b4[8] = this[6].field_b4[8];
  *(uint *)(this[6].field_b4[8] + 8) = this[6].field_b4[8];
  this[6].field_b4[9] = 0;
  this[6].field_b4[10] = 0;
  this[6].field_b4[0xb] = 0;
  local_14._0_1_ = 0x11;
  uVar4 = std::bad_alloc::ctor_dtor();
  this[6].field_b4[0x17] = uVar4;
  *(undefined1 *)(uVar4 + 0x15) = 1;
  *(uint *)(this[6].field_b4[0x17] + 4) = this[6].field_b4[0x17];
  *(uint *)this[6].field_b4[0x17] = this[6].field_b4[0x17];
  *(uint *)(this[6].field_b4[0x17] + 8) = this[6].field_b4[0x17];
  this[6].field_b4[0x18] = 0;
  this[6].field_b4[0x19] = 0;
  this[6].field_b4[0x1a] = 0;
  this[6].field_b4[0x1e] = 0;
  this[6].field_b4[0x1f] = 0;
  this[6].field_b4[0x20] = 0x3f800000;
  local_14._0_1_ = 0x12;
  this[6].field_b4[0x23] = 0;
  Generic::ObfuscatedTypeOf<float>::ctor_dtor((ObfuscatedTypeOf<float> *)(this + 7));
  *(undefined1 *)&this[6].field_14c = 1;
  local_14._0_1_ = 0x13;
  Generic::ObfuscatedTypeOf<int>::ctor_dtor((ObfuscatedTypeOf<int> *)(this[7].base.name + 0x14));
  this[7].base.name[0x10] = '\x01';
  local_14._0_1_ = 0x14;
  Generic::ObfuscatedTypeOf<int>::ctor_dtor((ObfuscatedTypeOf<int> *)(this[7].base.name + 0x2c));
  this[7].base.name[0x28] = '\x01';
  local_14._0_1_ = 0x15;
  uVar4 = std::bad_alloc::ctor_dtor();
  this[7].nonce_lo = uVar4;
  this[7].nonce_hi = 0;
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x24] = '\0';
  (pUVar2->base).name[0x25] = '\0';
  (pUVar2->base).name[0x26] = '\0';
  (pUVar2->base).name[0x27] = '\0';
  this[8].field_b4[0x1e] = 0;
  this[8].field_b4[0x1f] = 0;
  this[8].field_b4[0x20] = 0;
  *(undefined1 *)(this[8].field_b4 + 0x24) = 0;
  this[8].field_148[0] = 0;
  this[8].field_148[1] = 0;
  this[8].field_148[2] = 0;
  this[8].field_148[3] = 0;
  this[8].field_14c = 0;
  local_14._0_1_ = 0x19;
  pPVar1 = this + 9;
  (pPVar1->base).name[0x18] = '\0';
  (pPVar1->base).name[0x19] = '\0';
  (pPVar1->base).name[0x1a] = '\0';
  (pPVar1->base).name[0x1b] = '\0';
  Init_BoundsDefault();
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  Vec_ResetTwiceAndClear(5);
  pPVar1 = this + 10;
  (pPVar1->base).name[0x2c] = '\x03';
  (pPVar1->base).name[0x2d] = '\0';
  (pPVar1->base).name[0x2e] = '\0';
  (pPVar1->base).name[0x2f] = '\0';
  pPVar1 = this + 10;
  (pPVar1->base).name[0x30] = '\x03';
  (pPVar1->base).name[0x31] = '\0';
  (pPVar1->base).name[0x32] = '\0';
  (pPVar1->base).name[0x33] = '\0';
  pUVar2 = &this[10].userIdentifier;
  (pUVar2->base).name[0x1c] = '\0';
  (pUVar2->base).name[0x1d] = '\0';
  (pUVar2->base).name[0x1e] = '\0';
  (pUVar2->base).name[0x1f] = '\0';
  pUVar2 = &this[10].userIdentifier;
  (pUVar2->base).name[0x20] = '\0';
  (pUVar2->base).name[0x21] = '\0';
  (pUVar2->base).name[0x22] = '\0';
  (pUVar2->base).name[0x23] = '\0';
  local_14._0_1_ = 0x1b;
  Vec3_InitDefaultMax();
  this[10].field_b4[0xd] = 0;
  this[0xb].base.vftable = (void *)0x0;
  this[0xb].base.name[0] = '\0';
  this[0xb].base.name[1] = '\0';
  this[0xb].base.name[2] = '\0';
  this[0xb].base.name[3] = '\0';
  pPVar1 = this + 0xb;
  (pPVar1->base).name[4] = '\0';
  (pPVar1->base).name[5] = '\0';
  (pPVar1->base).name[6] = '\0';
  (pPVar1->base).name[7] = '\0';
  uVar3 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this[0xb].base.name + 0xc) = uVar3;
  pPVar1 = this + 0xb;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = '\0';
  pUVar2 = &this[0xb].userIdentifier;
  (pUVar2->base).name[0x14] = '\0';
  (pUVar2->base).name[0x15] = '\0';
  (pUVar2->base).name[0x16] = '\0';
  (pUVar2->base).name[0x17] = '\0';
  pUVar2 = &this[0xb].userIdentifier;
  (pUVar2->base).name[0x18] = '\0';
  (pUVar2->base).name[0x19] = '\0';
  (pUVar2->base).name[0x1a] = '\0';
  (pUVar2->base).name[0x1b] = -0x80;
  this[0xb].base.name[0x20] = '\0';
  *(undefined ***)(this[0xb].base.name + 0x1c) = vftable;
  this[0xb].field_b4[2] = 0x80000000;
  this[0xb].field_b4[1] = 0;
  this[0xb].userIdentifier.base.name[0x20] = '\0';
  *(undefined ***)(this[0xb].userIdentifier.base.name + 0x1c) = vftable;
  this[0xb].field_b4[0x1a] = 0x80000000;
  this[0xb].field_b4[0x19] = 0;
  *(undefined1 *)(this[0xb].field_b4 + 8) = 0;
  this[0xb].field_b4[7] = (uint)vftable;
  this[0xb].field_b4[0x1b] = 0;
  local_14 = CONCAT31(local_14._1_3_,0x1c);
  this[0xb].field_b4[0x20] = 0;
  std::bad_alloc::ctor_dtor();
  Ctrl_ResetDefaults();
  Class_ResetDefaults();
  Obj_ResetAllFields();
  this[7].userIdentifier.base.name[7] = '\0';
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  this[6].field_b4[0x12] = (uint)DAT_01279318;
  this[6].field_b4[0x13] = DAT_0127931c;
  this[6].field_b4[0x14] = DAT_01279320;
  *(undefined1 *)(this[6].field_b4 + 0x15) = 0;
  *(undefined1 *)((int)this[6].field_b4 + 0x55) = 0;
  this[2].field_b0 = 1;
  this[10].field_b4[0] = 0;
  this[10].field_b4[2] = 0;
  this[10].field_b4[1] = 0x3f800000;
  this[10].field_b4[3] = 0;
  this[10].field_b4[4] = 0;
  this[10].field_b4[5] = 0;
  *(undefined1 *)(this[10].field_b4 + 6) = 0;
  this[10].field_b4[7] = 0;
  *(undefined1 *)(this[10].field_b4 + 8) = 1;
  *(undefined1 *)((int)this[9].field_b4 + 0x7b) = 0;
  *(undefined1 *)(this[9].field_b4 + 0x1f) = 1;
  this[9].field_b4[0x20] = 0x3f800000;
  this[8].field_b4[0x16] = 0;
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x2c] = '\0';
  (pUVar2->base).name[0x2d] = '\0';
  (pUVar2->base).name[0x2e] = '\0';
  (pUVar2->base).name[0x2f] = '\0';
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x30] = '\0';
  (pUVar2->base).name[0x31] = '\0';
  (pUVar2->base).name[0x32] = '\0';
  (pUVar2->base).name[0x33] = '\0';
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x34] = '\0';
  (pUVar2->base).name[0x35] = '\0';
  (pUVar2->base).name[0x36] = '\0';
  (pUVar2->base).name[0x37] = '\0';
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x38] = '\0';
  (pUVar2->base).name[0x39] = '\0';
  (pUVar2->base).name[0x3a] = '\0';
  (pUVar2->base).name[0x3b] = '\0';
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x3c] = '\0';
  (pUVar2->base).name[0x3d] = '\0';
  (pUVar2->base).name[0x3e] = '\0';
  (pUVar2->base).name[0x3f] = '\0';
  *(undefined4 *)&this[7].userIdentifier.field_0x44 = 0;
  this[7].userIdentifier.nonce_lo = 0;
  this[7].userIdentifier.nonce_hi = 0;
  *(undefined4 *)&this[7].field_a0 = 0;
  this[7].namePtr = (void *)0x0;
  this[7].field_a8 = 0;
  this[7].field_ac = 0;
  this[7].field_b0 = 0;
  this[7].field_b1 = 0;
  *(undefined2 *)&this[7].field_0xb2 = 0;
  this[7].field_b4[0] = 0;
  this[7].field_b4[1] = 0;
  this[7].field_b4[2] = 0;
  this[7].field_b4[3] = 0;
  this[7].field_b4[4] = 0;
  this[7].field_b4[5] = 0;
  this[7].field_b4[6] = 0;
  this[7].field_b4[7] = 0;
  this[7].field_b4[8] = 0;
  this[7].field_b4[9] = 0;
  this[7].field_b4[10] = 0;
  this[7].field_b4[0xb] = 0;
  this[7].field_b4[0xc] = 0;
  this[7].field_b4[0xd] = 0;
  this[7].field_b4[0xe] = 0;
  this[7].field_b4[0xf] = 0;
  this[7].field_b4[0x10] = 0;
  this[7].field_b4[0x11] = 0;
  this[7].field_b4[0x12] = 0;
  this[7].field_b4[0x13] = 0;
  this[7].field_b4[0x14] = 0;
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x28] = '\0';
  (pUVar2->base).name[0x29] = '\0';
  (pUVar2->base).name[0x2a] = '\0';
  (pUVar2->base).name[0x2b] = '\0';
  this[8].field_b4[0x15] = 0;
  this[7].field_b4[0x17] = 0;
  this[7].field_b4[0x18] = 0;
  this[7].field_b4[0x19] = 0;
  this[7].field_b4[0x1a] = 0;
  this[7].field_b4[0x1b] = 0;
  this[7].field_b4[0x1c] = 0;
  this[7].field_b4[0x1d] = 0;
  this[7].field_b4[0x1e] = 0;
  this[7].field_b4[0x1f] = 0;
  this[7].field_b4[0x20] = 0;
  this[7].field_b4[0x21] = 0;
  this[7].field_b4[0x22] = 0;
  this[7].field_b4[0x23] = 0;
  this[7].field_b4[0x24] = 0;
  this[7].field_148[0] = 0;
  this[7].field_148[1] = 0;
  this[7].field_148[2] = 0;
  this[7].field_148[3] = 0;
  this[7].field_14c = 0;
  this[8].base.vftable = (void *)0x0;
  this[8].base.name[0] = '\0';
  this[8].base.name[1] = '\0';
  this[8].base.name[2] = '\0';
  this[8].base.name[3] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[4] = '\0';
  (pPVar1->base).name[5] = '\0';
  (pPVar1->base).name[6] = '\0';
  (pPVar1->base).name[7] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x14] = '\0';
  (pPVar1->base).name[0x15] = '\0';
  (pPVar1->base).name[0x16] = '\0';
  (pPVar1->base).name[0x17] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x18] = '\0';
  (pPVar1->base).name[0x19] = '\0';
  (pPVar1->base).name[0x1a] = '\0';
  (pPVar1->base).name[0x1b] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x1c] = '\0';
  (pPVar1->base).name[0x1d] = '\0';
  (pPVar1->base).name[0x1e] = '\0';
  (pPVar1->base).name[0x1f] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x20] = '\0';
  (pPVar1->base).name[0x21] = '\0';
  (pPVar1->base).name[0x22] = '\0';
  (pPVar1->base).name[0x23] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x24] = '\0';
  (pPVar1->base).name[0x25] = '\0';
  (pPVar1->base).name[0x26] = '\0';
  (pPVar1->base).name[0x27] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x28] = '\0';
  (pPVar1->base).name[0x29] = '\0';
  (pPVar1->base).name[0x2a] = '\0';
  (pPVar1->base).name[0x2b] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x2c] = '\0';
  (pPVar1->base).name[0x2d] = '\0';
  (pPVar1->base).name[0x2e] = '\0';
  (pPVar1->base).name[0x2f] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x30] = '\0';
  (pPVar1->base).name[0x31] = '\0';
  (pPVar1->base).name[0x32] = '\0';
  (pPVar1->base).name[0x33] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x34] = '\0';
  (pPVar1->base).name[0x35] = '\0';
  (pPVar1->base).name[0x36] = '\0';
  (pPVar1->base).name[0x37] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x38] = '\0';
  (pPVar1->base).name[0x39] = '\0';
  (pPVar1->base).name[0x3a] = '\0';
  (pPVar1->base).name[0x3b] = '\0';
  pPVar1 = this + 8;
  (pPVar1->base).name[0x3c] = '\0';
  (pPVar1->base).name[0x3d] = '\0';
  (pPVar1->base).name[0x3e] = '\0';
  (pPVar1->base).name[0x3f] = '\0';
  *(undefined4 *)&this[8].field_0x44 = 0;
  this[8].nonce_lo = 0;
  this[8].nonce_hi = 0;
  this[8].userIdentifier.base.vftable = (void *)0x0;
  pPVar1 = this + 8;
  (pPVar1->userIdentifier).base.name[0] = '\0';
  (pPVar1->userIdentifier).base.name[1] = '\0';
  (pPVar1->userIdentifier).base.name[2] = '\0';
  (pPVar1->userIdentifier).base.name[3] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[4] = '\0';
  (pUVar2->base).name[5] = '\0';
  (pUVar2->base).name[6] = '\0';
  (pUVar2->base).name[7] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[8] = '\0';
  (pUVar2->base).name[9] = '\0';
  (pUVar2->base).name[10] = '\0';
  (pUVar2->base).name[0xb] = '\0';
  this[7].field_b4[0x15] = 0;
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x14] = '\0';
  (pUVar2->base).name[0x15] = '\0';
  (pUVar2->base).name[0x16] = '\0';
  (pUVar2->base).name[0x17] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x18] = '\0';
  (pUVar2->base).name[0x19] = '\0';
  (pUVar2->base).name[0x1a] = '\0';
  (pUVar2->base).name[0x1b] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x1c] = '\0';
  (pUVar2->base).name[0x1d] = '\0';
  (pUVar2->base).name[0x1e] = '\0';
  (pUVar2->base).name[0x1f] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x20] = '\0';
  (pUVar2->base).name[0x21] = '\0';
  (pUVar2->base).name[0x22] = '\0';
  (pUVar2->base).name[0x23] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x24] = '\0';
  (pUVar2->base).name[0x25] = '\0';
  (pUVar2->base).name[0x26] = '\0';
  (pUVar2->base).name[0x27] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x28] = '\0';
  (pUVar2->base).name[0x29] = '\0';
  (pUVar2->base).name[0x2a] = '\0';
  (pUVar2->base).name[0x2b] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x2c] = '\0';
  (pUVar2->base).name[0x2d] = '\0';
  (pUVar2->base).name[0x2e] = '\0';
  (pUVar2->base).name[0x2f] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x30] = '\0';
  (pUVar2->base).name[0x31] = '\0';
  (pUVar2->base).name[0x32] = '\0';
  (pUVar2->base).name[0x33] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x34] = '\0';
  (pUVar2->base).name[0x35] = '\0';
  (pUVar2->base).name[0x36] = '\0';
  (pUVar2->base).name[0x37] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x38] = '\0';
  (pUVar2->base).name[0x39] = '\0';
  (pUVar2->base).name[0x3a] = '\0';
  (pUVar2->base).name[0x3b] = '\0';
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0x3c] = '\0';
  (pUVar2->base).name[0x3d] = '\0';
  (pUVar2->base).name[0x3e] = '\0';
  (pUVar2->base).name[0x3f] = '\0';
  *(undefined4 *)&this[8].userIdentifier.field_0x44 = 0;
  this[8].userIdentifier.nonce_lo = 0;
  this[8].userIdentifier.nonce_hi = 0;
  *(undefined4 *)&this[8].field_a0 = 0;
  this[8].namePtr = (void *)0x0;
  this[8].field_a8 = 0;
  this[8].field_ac = 0;
  this[8].field_b0 = 0;
  this[8].field_b1 = 0;
  *(undefined2 *)&this[8].field_0xb2 = 0;
  this[8].field_b4[0] = 0;
  this[8].field_b4[1] = 0;
  this[8].field_b4[2] = 0;
  this[8].field_b4[3] = 0;
  this[8].field_b4[4] = 0;
  this[8].field_b4[5] = 0;
  this[8].field_b4[6] = 0;
  this[8].field_b4[7] = 0;
  this[8].field_b4[8] = 0;
  this[8].field_b4[9] = 0;
  this[8].field_b4[10] = 0;
  this[8].field_b4[0xb] = 0;
  this[8].field_b4[0xc] = 0;
  this[8].field_b4[0xd] = 0;
  this[8].field_b4[0xe] = 0;
  this[8].field_b4[0xf] = 0;
  this[8].field_b4[0x10] = 0;
  this[8].field_b4[0x11] = 0;
  this[8].field_b4[0x12] = 0;
  this[8].field_b4[0x13] = 0;
  this[8].field_b4[0x14] = 0;
  pUVar2 = &this[8].userIdentifier;
  (pUVar2->base).name[0xc] = '\0';
  (pUVar2->base).name[0xd] = '\0';
  (pUVar2->base).name[0xe] = '\0';
  (pUVar2->base).name[0xf] = '\0';
  this[7].userIdentifier.base.name[5] = '\0';
  this[7].userIdentifier.base.name[4] = '\0';
  this[7].userIdentifier.base.name[6] = '\0';
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0xc] = '\0';
  (pUVar2->base).name[0xd] = '\0';
  (pUVar2->base).name[0xe] = '\0';
  (pUVar2->base).name[0xf] = '\0';
  (pUVar2->base).name[0x10] = '\0';
  (pUVar2->base).name[0x11] = '\0';
  (pUVar2->base).name[0x12] = '\0';
  (pUVar2->base).name[0x13] = '\0';
  pUVar2 = &this[7].userIdentifier;
  (pUVar2->base).name[0x14] = '\0';
  (pUVar2->base).name[0x15] = '\0';
  (pUVar2->base).name[0x16] = '\0';
  (pUVar2->base).name[0x17] = '\0';
  *(undefined1 *)(this[8].field_b4 + 0x21) = 0;
  this[8].field_b4[0x22] = 0;
  pUVar2 = &this[10].userIdentifier;
  (pUVar2->base).name[0x14] = '\0';
  (pUVar2->base).name[0x15] = '\0';
  (pUVar2->base).name[0x16] = '\0';
  (pUVar2->base).name[0x17] = '\0';
  this[8].field_b4[0x23] = 0;
  *(undefined1 *)(this[9].field_b4 + 0x1c) = 0;
  *(undefined1 *)((int)this[9].field_b4 + 0x6f) = 0;
  *(undefined1 *)&this[0xb].field_14c = 1;
  pPVar1 = this + 10;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = '\0';
  *(undefined1 *)(this[9].field_b4 + 0x15) = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  this[9].field_b4[0x17] = (uint)DAT_01279318;
  this[9].field_b4[0x18] = DAT_0127931c;
  this[9].field_b4[0x19] = DAT_01279320;
  pPVar1 = this + 10;
  (pPVar1->base).name[0x2c] = ';';
  (pPVar1->base).name[0x2d] = '\0';
  (pPVar1->base).name[0x2e] = '\0';
  (pPVar1->base).name[0x2f] = '\0';
  pPVar1 = this + 10;
  (pPVar1->base).name[0x30] = ';';
  (pPVar1->base).name[0x31] = '\0';
  (pPVar1->base).name[0x32] = '\0';
  (pPVar1->base).name[0x33] = '\0';
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  this[10].userIdentifier.base.vftable = DAT_01279318;
  *(uint *)this[10].userIdentifier.base.name = DAT_0127931c;
  *(uint *)(this[10].userIdentifier.base.name + 4) = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(void **)(this[10].userIdentifier.base.name + 8) = DAT_01279318;
  *(uint *)(this[10].userIdentifier.base.name + 0xc) = DAT_0127931c;
  *(uint *)(this[10].userIdentifier.base.name + 0x10) = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(void **)(this[10].base.name + 0x34) = DAT_01279318;
  *(uint *)(this[10].base.name + 0x38) = DAT_0127931c;
  *(uint *)(this[10].base.name + 0x3c) = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(void **)&this[10].field_0x44 = DAT_01279318;
  this[10].nonce_lo = DAT_0127931c;
  this[10].nonce_hi = DAT_01279320;
  this[0xb].field_b4[0x22] = 0;
  this[0xb].field_b4[0x23] = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  this[9].field_b4[0xf] = (uint)DAT_01279318;
  this[9].field_b4[0x10] = DAT_0127931c;
  this[9].field_b4[0x11] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(void **)(this[9].userIdentifier.base.name + 0x2c) = DAT_01279318;
  *(uint *)(this[9].userIdentifier.base.name + 0x30) = DAT_0127931c;
  *(uint *)(this[9].userIdentifier.base.name + 0x34) = DAT_01279320;
  *(undefined1 *)(this[0xb].field_b4 + 0x21) = 0;
  Copy_Struct24Byte();
  Copy_Struct24Byte();
  Copy_Struct24Byte();
  this[10].field_b4[0xf] = 0x3f800000;
  this[10].field_b4[0x10] = 0;
  this[10].field_b4[0x11] = 0;
  this[10].field_b4[0x12] = 0;
  this[10].field_b4[0x13] = 0x3f800000;
  this[10].field_b4[0x14] = 0;
  this[10].field_b4[0x15] = 0;
  this[10].field_b4[0x16] = 0;
  this[10].field_b4[0x17] = 0x3f800000;
  this[10].field_b4[0x18] = 0;
  this[10].field_b4[0x19] = 0;
  this[10].field_b4[0x1a] = 0;
  this[10].field_b4[0x1b] = 0x3f800000;
  this[10].field_b4[0x1c] = 0;
  this[10].field_b4[0x1d] = 0;
  this[10].field_b4[0x1e] = 0;
  this[10].field_b4[0x1f] = 0x3f800000;
  this[10].field_b4[0x20] = 0;
  this[10].field_b4[0x21] = 0;
  this[10].field_b4[0x22] = 0;
  this[10].field_b4[0x23] = 0x3f800000;
  this[10].field_b4[0x24] = 0;
  this[10].field_148[0] = 0;
  this[10].field_148[1] = 0;
  this[10].field_148[2] = 0;
  this[10].field_148[3] = 0;
  this[10].field_14c = 0;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  this[10].field_b4[10] = DAT_0127994c;
  this[10].field_b4[0xb] = DAT_01279950;
  this[10].field_b4[0xc] = DAT_01279954;
  this[10].base.vftable = (void *)0x3f800000;
  this[10].base.name[0] = '\0';
  this[10].base.name[1] = '\0';
  this[10].base.name[2] = -0x80;
  this[10].base.name[3] = '?';
  pPVar1 = this + 10;
  (pPVar1->base).name[4] = '\0';
  (pPVar1->base).name[5] = '\0';
  (pPVar1->base).name[6] = -0x80;
  (pPVar1->base).name[7] = '?';
  this[9].field_b4[0x12] = 0;
  this[9].field_b4[0x13] = 0;
  this[9].field_b4[0x14] = 0;
  this[9].field_b4[0x1a] = 0xffffffff;
  *(undefined1 *)(this[9].field_b4 + 0x1b) = 0;
  *(undefined1 *)((int)this[9].field_b4 + 0x6d) = 1;
  *(undefined1 *)((int)this[9].field_b4 + 0x6e) = 0;
  this[9].field_b4[0x1d] = 0;
  this[9].field_b4[0x16] = 0;
  this[9].field_b4[0x21] = 0;
  this[9].field_b4[0x22] = 0;
  this[6].field_b4[0xd] = 0;
  this[9].field_148[0] = 0;
  this[9].field_148[1] = 0;
  this[9].field_148[2] = 0;
  this[9].field_148[3] = 0;
  this[9].field_14c = 0;
  pUVar2 = &this[10].userIdentifier;
  (pUVar2->base).name[0x18] = '\0';
  (pUVar2->base).name[0x19] = '\0';
  (pUVar2->base).name[0x1a] = '\0';
  (pUVar2->base).name[0x1b] = '@';
  this[0xb].field_b4[0x24] = 0;
  this[0xb].field_148[0] = 0;
  this[0xb].field_148[1] = 0;
  this[0xb].field_148[2] = 0;
  this[0xb].field_148[3] = 0;
  pPVar1 = this + 10;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = '\0';
  this[10].base.name[0x14] = '\0';
  Class_ResetDefaults();
  pPVar1 = this + 9;
  (pPVar1->base).name[0x18] = '\0';
  (pPVar1->base).name[0x19] = '\0';
  (pPVar1->base).name[0x1a] = '\0';
  (pPVar1->base).name[0x1b] = '\0';
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = (void *)0x0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  this[9].base.vftable = DAT_0127992c;
  *(undefined4 *)this[9].base.name = DAT_01279930;
  *(undefined4 *)(this[9].base.name + 4) = DAT_01279934;
  this[9].base.name[8] = '\0';
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = (void *)0x0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  *(void **)(this[9].base.name + 0xc) = DAT_0127992c;
  *(undefined4 *)(this[9].base.name + 0x10) = DAT_01279930;
  *(undefined4 *)(this[9].base.name + 0x14) = DAT_01279934;
  this[8].field_b4[0x17] = 0;
  this[8].field_b4[0x18] = 0;
  this[8].field_b4[0x19] = 0;
  this[8].field_b4[0x1a] = 0;
  this[8].field_b4[0x1b] = 0;
  this[8].field_b4[0x1c] = 0;
  pPVar1 = this + 9;
  (pPVar1->base).name[0x1c] = '\0';
  (pPVar1->base).name[0x1d] = '\0';
  (pPVar1->base).name[0x1e] = 'p';
  (pPVar1->base).name[0x1f] = '@';
  *(undefined1 *)(this[9].field_b4 + 0x1e) = 0;
  *(undefined1 *)((int)this[9].field_b4 + 0x79) = 0;
  this[9].field_b4[0x24] = 0;
  this[2].field_b4[6] = 0;
  pPVar1 = this + 9;
  (pPVar1->base).name[0x20] = '\0';
  (pPVar1->base).name[0x21] = '\0';
  (pPVar1->base).name[0x22] = -0x38;
  (pPVar1->base).name[0x23] = '@';
  pPVar1 = this + 9;
  (pPVar1->base).name[0x3c] = '\0';
  (pPVar1->base).name[0x3d] = '\0';
  (pPVar1->base).name[0x3e] = '\0';
  (pPVar1->base).name[0x3f] = '\0';
  *(undefined4 *)&this[9].field_0x44 = 0;
  this[9].nonce_lo = 0;
  this[9].nonce_hi = 0;
  Struct_Init7Fields(0xd,0,0x3f800000,0);
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  this[9].field_b4[0xc] = (uint)DAT_01279318;
  this[9].field_b4[0xd] = DAT_0127931c;
  this[9].field_b4[0xe] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(void **)(this[9].userIdentifier.base.name + 0x3c) = DAT_01279318;
  *(uint *)&this[9].userIdentifier.field_0x44 = DAT_0127931c;
  this[9].userIdentifier.nonce_lo = DAT_01279320;
  this[6].field_b4[0x1d] = 0;
  *(undefined1 *)(this[6].field_b4 + 0x21) = 0;
  this[6].field_b4[0x22] = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = (void *)0x0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(void **)(this[10].userIdentifier.base.name + 0x28) = DAT_01279318;
  *(uint *)(this[10].userIdentifier.base.name + 0x2c) = DAT_0127931c;
  *(uint *)(this[10].userIdentifier.base.name + 0x30) = DAT_01279320;
  pUVar2 = &this[10].userIdentifier;
  (pUVar2->base).name[0x34] = '\0';
  (pUVar2->base).name[0x35] = '\0';
  (pUVar2->base).name[0x36] = '\0';
  (pUVar2->base).name[0x37] = '\0';
  pUVar2 = &this[10].userIdentifier;
  (pUVar2->base).name[0x38] = '\0';
  (pUVar2->base).name[0x39] = '\0';
  (pUVar2->base).name[0x3a] = '\0';
  (pUVar2->base).name[0x3b] = '\0';
  this[10].userIdentifier.base.name[0x3c] = '\0';
  this[10].field_b4[9] = 0;
  pPVar1 = this + 10;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  this[0xb].field_b4[0x1d] = 0;
  this[0xb].field_b4[0x1f] = 0;
  ExceptionList = local_1c;
  return this;
}



// 007bd890  sr::Biped::vf6F

undefined1 __thiscall sr::Biped::vf6F(Biped *this,int param_2,int *param_3)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  Biped *pBVar4;
  float fVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  Biped *pBVar14;
  float10 fVar15;
  double dVar16;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  BipedBleedOutChange **ppBStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  char cStack_59;
  undefined4 uStack_54;
  int *local_48;
  undefined1 auStack_40 [4];
  undefined1 *puStack_3c;
  BipedBleedOutChange *pBStack_38;
  undefined1 auStack_34 [4];
  double local_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57a9b;
  local_c = ExceptionList;
  uStack_70 = DAT_01106d90 ^ (uint)(auStack_40 + -0x2c);
  ExceptionList = &local_c;
  uVar8 = this->hF90 & 0xffff;
  piVar13 = (int *)(&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != this->hF90) {
    piVar13 = (int *)0x0;
  }
  uVar8 = *(uint *)&(this->base).base.field_0x84 & 0xffff;
  local_48 = (int *)(&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)&(this->base).base.field_0x84) {
    local_48 = (int *)0x0;
  }
  piStack_74 = (int *)(param_2 + 0x738);
  ppBStack_78 = (BipedBleedOutChange **)0x7bd957;
  Timers_PruneExpired();
  local_30 = *(double *)(DAT_0126deec + 0x30);
  piStack_74 = (int *)param_2;
  ppBStack_78 = (BipedBleedOutChange **)0x7bd96e;
  Obj_IsValueBelowThreshold();
  pBVar4 = (Biped *)param_3[0xc];
  if (piVar13 != (int *)0x0) {
    piStack_74 = (int *)0x7bd986;
    cVar6 = (**(code **)(*piVar13 + 0x4c))();
    if ((cVar6 != '\0') &&
       (*(undefined8 *)(piVar13 + 0xae) = *(undefined8 *)(DAT_0126deec + 0x30), param_3[0xb] != 0x14
       )) {
      piStack_74 = (int *)0x3;
      ppBStack_78 = (BipedBleedOutChange **)0x7bd9ac;
      Class_SetIndexAndLookup();
    }
  }
  if (0.0 < (float)param_3[0x11]) {
    piStack_74 = (int *)0x0;
    *(int *)&this->field_0x8c8 = param_3[0x11];
    ppBStack_78 = (BipedBleedOutChange **)0x7bd9cb;
    Ai_UpdateAlertState();
  }
  piStack_74 = (int *)0x7bd9d2;
  fVar15 = (float10)Prop_ReadFloat0x284();
  if (*(float *)(param_2 + 0x748) <= (float)fVar15) {
    if ((float)fVar15 <= *(float *)(param_2 + 0x74c)) {
      cStack_59 = *(char *)(param_2 + 0x746);
    }
    else {
      cStack_59 = *(char *)(param_2 + 0x9c7);
    }
  }
  else {
    cStack_59 = *(char *)(param_2 + 0x747);
  }
  if (param_3[0x12] != 0) {
    *(float *)&this->field_0x868 = (float)param_3[0x13] + *(float *)&this->field_0x868;
    cStack_59 = '\x01';
  }
  if (piVar13 == (int *)0x0) {
    if (local_48 != (int *)0x0) {
      piStack_74 = (int *)0x7bda68;
      cVar6 = (**(code **)(*local_48 + 0xe0))();
      if (cVar6 != '\0') goto LAB_007bda6c;
    }
  }
  else {
LAB_007bda6c:
    cStack_59 = '\0';
  }
  fStack_28 = (float)param_3[7];
  fStack_24 = (float)param_3[8];
  fStack_20 = (float)param_3[9];
  if (*(char *)(param_2 + 0x9c9) == '\0') {
    piStack_74 = (int *)param_2;
    ppBStack_78 = (BipedBleedOutChange **)0x7bdaa8;
    cVar6 = Class_CheckThresholdActive();
    if ((cVar6 != '\0') && ((*(char *)(param_2 + 0x9ca) == '\0' || (param_3[0xb] != 0x14)))) {
      uStack_54 = 1;
      switch(*(undefined4 *)&this->field_0x498) {
      case 1:
        uStack_54 = 0x1c;
        break;
      case 4:
        uStack_54 = 0x24;
        break;
      case 5:
        uStack_54 = 0x22;
        break;
      case 6:
        uStack_54 = 8;
        break;
      case 7:
        uStack_54 = 0x27;
      }
      fVar3 = fStack_28 * fStack_28 + fStack_24 * fStack_24 + fStack_20 * fStack_20;
      if (0.0001 <= fVar3) {
        iVar10 = *(int *)&(this->base).base;
        fVar3 = 1.0 / SQRT(fVar3);
        fStack_28 = -0.0 - fVar3 * fStack_28;
        fStack_24 = -0.0 - fStack_24 * fVar3;
        fStack_20 = -0.0 - fStack_20 * fVar3;
        piStack_74 = (int *)0x7bdbf5;
        piStack_74 = (int *)Handle_ResolveObject();
        ppBStack_78 = (BipedBleedOutChange **)0x7bdc00;
        pfVar9 = (float *)(**(code **)(iVar10 + 0x124))();
        fVar3 = pfVar9[2] * fStack_20;
        fStack_20 = pfVar9[7] * fStack_24 + pfVar9[6] * fStack_28 + pfVar9[8] * fStack_20;
        fStack_28 = pfVar9[1] * fStack_24 + *pfVar9 * fStack_28 + fVar3;
      }
      else {
        fStack_20 = 0.0;
        fStack_28 = 0.0;
      }
      piStack_74 = (int *)0x7bdca3;
      iVar10 = Handle_LookupEntry();
      piStack_74 = (int *)0x7bdcb9;
      iVar11 = Handle_LookupEntry();
      piStack_74 = (int *)0x7bdcd1;
      Handle_ReturnValueIfLive();
      iStack_14 = param_3[10];
      uStack_1c = *(undefined8 *)(DAT_0126deec + 0x30);
      piStack_74 = (int *)&uStack_1c;
      ppBStack_78 = (BipedBleedOutChange **)0x7bdd03;
      Vec16_PushBack();
      piStack_74 = (int *)0x7bdd0a;
      fVar15 = (float10)Sum_ListFloatField8();
      fVar3 = (float)fVar15;
      if (((param_3[0xb] != 4) && (*(char *)((int)param_3 + 0x41) == '\0')) &&
         ((0.001 < (float)param_3[10] || (param_3[0x12] != 0)))) {
        if ((*(char *)((int)param_3 + 0x42) == '\0') || (cStack_59 == '\0')) {
          dVar16 = local_30 - *(double *)&this->field_0xba0;
          if (*(char *)(param_2 + 0x745) == '\0') {
            if (0.20000000298023224 < dVar16) {
              *(double *)&this->field_0xba0 = local_30;
              if ((param_3[0xb] == 0x14) && (*(char *)(param_2 + 0x73f) != '\0')) goto LAB_007bdd8c;
              if (param_3[0x12] == 0) {
                if (fStack_20 < 0.0) goto LAB_007be1d2;
                goto LAB_007bddfd;
              }
LAB_007bddb1:
              if (iVar10 != 0) {
                piStack_74 = (int *)0x44;
                ppBStack_78 = (BipedBleedOutChange **)0x7bddbe;
                Order_DispatchFormEvent();
              }
              if (iVar11 != 0) {
                piStack_74 = (int *)0x44;
LAB_007be1ec:
                ppBStack_78 = (BipedBleedOutChange **)0x7be1f1;
                Order_DispatchFormEvent();
              }
            }
          }
          else if (0.20000000298023224 < dVar16) {
            *(double *)&this->field_0xba0 = local_30;
            if ((param_3[0xb] == 0x14) && (*(char *)(param_2 + 0x73f) != '\0')) {
LAB_007bdd8c:
              if (iVar10 != 0) {
                piStack_74 = (int *)0x46;
                ppBStack_78 = (BipedBleedOutChange **)0x7bdd99;
                Order_DispatchFormEvent();
              }
              if (iVar11 != 0) {
                piStack_74 = (int *)0x46;
                goto LAB_007be1ec;
              }
            }
            else {
              if (param_3[0x12] != 0) goto LAB_007bddb1;
              if (0.0 <= fStack_20) {
                if ((*(float *)(param_2 + 0x734) <= fVar3) &&
                   ((((param_3[0xf] == 10 || (param_3[0xf] == 1)) &&
                     (*(char *)(param_2 + 0x744) != '\0')) &&
                    ((piVar13 == (int *)0x0 && (1.0 < local_30 - *(double *)&this->field_0xb98))))))
                {
                  piStack_74 = (int *)uStack_54;
                  ppBStack_78 = (BipedBleedOutChange **)0x43;
                  *(double *)&this->field_0xb98 = local_30;
                  iStack_7c = 0x7be12d;
                  Anim_DispatchStateTransition();
                  goto LAB_007be260;
                }
                goto LAB_007bddfd;
              }
              if ((((*(float *)(param_2 + 0x734) <= fVar3) &&
                   ((param_3[0xf] == 10 || (param_3[0xf] == 1)))) &&
                  (*(char *)(param_2 + 0x744) != '\0')) &&
                 ((piVar13 == (int *)0x0 && (1.0 < local_30 - *(double *)&this->field_0xb98)))) {
                piStack_74 = (int *)uStack_54;
                ppBStack_78 = (BipedBleedOutChange **)0x44;
                *(double *)&this->field_0xb98 = local_30;
                iStack_7c = 0x7be189;
                Anim_DispatchStateTransition();
                goto LAB_007be260;
              }
LAB_007be1d2:
              if (iVar10 != 0) {
                piStack_74 = (int *)0x21;
                ppBStack_78 = (BipedBleedOutChange **)0x7be1df;
                Order_DispatchFormEvent();
              }
              if (iVar11 != 0) {
                piStack_74 = (int *)0x21;
                goto LAB_007be1ec;
              }
            }
          }
        }
        else if (0.20000000298023224 < local_30 - *(double *)&this->field_0xba0) {
          *(double *)&this->field_0xba0 = local_30;
          if ((param_3[0xb] == 0x14) && (*(char *)(param_2 + 0x73f) != '\0')) goto LAB_007bdd8c;
          if (param_3[0x12] != 0) goto LAB_007bddb1;
          dVar16 = local_30 - *(double *)&this->field_0xb98;
          if (fStack_20 < 0.0) {
            if (1.0 <= dVar16) {
              if ((*(char *)((int)param_3 + 0x43) != '\0') && (piVar13 == (int *)0x0)) {
                piStack_74 = (int *)uStack_54;
                ppBStack_78 = (BipedBleedOutChange **)0x3c;
                *(double *)&this->field_0xb98 = local_30;
                iStack_7c = 0x7bdf6e;
                Anim_DispatchStateTransition();
                goto LAB_007be260;
              }
              if (((param_3[0xf] == 10) || (param_3[0xf] == 1)) &&
                 (*(char *)(param_2 + 0x744) != '\0')) {
                piStack_74 = (int *)uStack_54;
                ppBStack_78 = (BipedBleedOutChange **)0x44;
                *(double *)&this->field_0xb98 = local_30;
                iStack_7c = 0x7bdf9f;
                Anim_DispatchStateTransition();
              }
              else if ((((float)param_3[10] < *(float *)(param_2 + 0x730)) ||
                       (this->field_0x989 == '\0')) || (0.5 <= ABS(fStack_28))) {
                if ((fVar3 < *(float *)(param_2 + 0x734)) ||
                   ((this->field_0x989 == '\0' && (*(char *)(param_2 + 0x9ca) == '\0'))))
                goto LAB_007be1d2;
                piStack_74 = (int *)uStack_54;
                ppBStack_78 = (BipedBleedOutChange **)0x16;
                *(double *)&this->field_0xb98 = local_30;
                iStack_7c = 0x7be04e;
                Anim_DispatchStateTransition();
              }
              else {
                piStack_74 = (int *)uStack_54;
                ppBStack_78 = (BipedBleedOutChange **)0x18;
                *(double *)&this->field_0xb98 = local_30;
                iStack_7c = 0x7bdfff;
                Anim_DispatchStateTransition();
              }
            }
            else {
              if (iVar10 != 0) {
                piStack_74 = (int *)0x21;
                ppBStack_78 = (BipedBleedOutChange **)0x7bdf37;
                Order_DispatchFormEvent();
              }
              if (iVar11 != 0) {
                piStack_74 = (int *)0x21;
                goto LAB_007be1ec;
              }
            }
          }
          else if (dVar16 < 1.0) {
LAB_007bddfd:
            if (iVar10 != 0) {
              piStack_74 = (int *)0x20;
              ppBStack_78 = (BipedBleedOutChange **)0x7bde0a;
              Order_DispatchFormEvent();
            }
            if (iVar11 != 0) {
              piStack_74 = (int *)0x20;
              goto LAB_007be1ec;
            }
          }
          else {
            if ((*(char *)((int)param_3 + 0x43) != '\0') && (piVar13 == (int *)0x0)) {
              piStack_74 = (int *)uStack_54;
              ppBStack_78 = (BipedBleedOutChange **)0x3b;
              *(double *)&this->field_0xb98 = local_30;
              iStack_7c = 0x7bde3f;
              Anim_DispatchStateTransition();
              goto LAB_007be260;
            }
            if (((param_3[0xf] == 10) || (param_3[0xf] == 1)) &&
               (*(char *)(param_2 + 0x744) != '\0')) {
              piStack_74 = (int *)uStack_54;
              ppBStack_78 = (BipedBleedOutChange **)0x43;
              *(double *)&this->field_0xb98 = local_30;
              iStack_7c = 0x7bde70;
              Anim_DispatchStateTransition();
            }
            else if ((((float)param_3[10] < *(float *)(param_2 + 0x730)) ||
                     (this->field_0x989 == '\0')) || (0.5 <= ABS(fStack_28))) {
              if ((fVar3 < *(float *)(param_2 + 0x734)) ||
                 ((this->field_0x989 == '\0' && (*(char *)(param_2 + 0x9ca) == '\0'))))
              goto LAB_007bddfd;
              piStack_74 = (int *)uStack_54;
              ppBStack_78 = (BipedBleedOutChange **)0x15;
              *(double *)&this->field_0xb98 = local_30;
              iStack_7c = 0x7bdf1f;
              Anim_DispatchStateTransition();
            }
            else {
              piStack_74 = (int *)uStack_54;
              ppBStack_78 = (BipedBleedOutChange **)0x17;
              *(double *)&this->field_0xb98 = local_30;
              iStack_7c = 0x7bded0;
              Anim_DispatchStateTransition();
            }
          }
        }
      }
    }
  }
  if (piVar13 != (int *)0x0) {
    piStack_74 = (int *)0x7be205;
    cVar6 = (**(code **)(*piVar13 + 0x80))();
    if ((((cVar6 != '\0') && (param_3[0x12] != 0)) && (param_3[0xb] == 7)) &&
       (pBVar4 != (Biped *)0x0)) {
      piStack_74 = (int *)DAT_019579e8;
      ppBStack_78 = (BipedBleedOutChange **)0x7be22f;
      cVar6 = Tree_IsAncestorOf();
      if (cVar6 != '\0') {
        piStack_74 = (int *)0x7be23e;
        piVar12 = (int *)Table_GetEntryIfValidB();
        if (piVar12 != (int *)0x0) {
          piStack_74 = (int *)0x7be24e;
          cVar6 = (**(code **)(*piVar12 + 0x80))();
          if (cVar6 != '\0') {
            piStack_74 = (int *)0x6;
            ppBStack_78 = (BipedBleedOutChange **)0x7be260;
            (**(code **)(*piVar13 + 0xd0))();
          }
        }
      }
    }
  }
LAB_007be260:
  piStack_74 = (int *)0x7be265;
  iVar10 = Global_GetDat01959DE8();
  if (iVar10 != 0) {
    piStack_74 = (int *)0x7be272;
    Global_GetDat01959DE8();
    iVar10 = DAT_01959e38;
    if (DAT_01959e38 != 0) {
      pBVar14 = (Biped *)0x0;
      if (pBVar4 != (Biped *)0x0) {
        piStack_74 = (int *)DAT_019579e8;
        ppBStack_78 = (BipedBleedOutChange **)0x7be29d;
        cVar6 = Tree_IsAncestorOf();
        if (cVar6 != '\0') {
          pBVar14 = pBVar4;
        }
      }
      fVar3 = *(float *)(iVar10 + 0x38);
      fVar1 = *(float *)(iVar10 + 0x3c);
      fVar5 = fVar3;
      if (fVar3 <= fVar1) {
        fVar5 = fVar1;
        fVar1 = fVar3;
      }
      if ((fVar1 <= (float)param_3[10]) && ((float)param_3[10] <= fVar5)) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppBStack_78 = (BipedBleedOutChange **)0x7be301;
        WString_Assign();
        piStack_74 = (int *)0x0;
        ppBStack_78 = (BipedBleedOutChange **)auStack_40;
        iStack_7c = 0;
        iStack_80 = 0;
        iStack_84 = 0;
        uStack_4 = 0;
        Order_ResolveAndForward(0x77,this,pBVar14,0xffffffff,0,0xffffffff);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be33b;
        StrBuf_Release();
      }
      fVar3 = *(float *)(iVar10 + 0x40);
      fVar1 = *(float *)(iVar10 + 0x44);
      fVar5 = fVar3;
      if (fVar3 <= fVar1) {
        fVar5 = fVar1;
        fVar1 = fVar3;
      }
      if ((fVar1 <= (float)param_3[10]) && ((float)param_3[10] <= fVar5)) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppBStack_78 = (BipedBleedOutChange **)0x7be397;
        WString_Assign();
        piStack_74 = (int *)0x0;
        ppBStack_78 = (BipedBleedOutChange **)&puStack_3c;
        iStack_7c = 0;
        iStack_80 = 0;
        iStack_84 = 0;
        uStack_4 = 1;
        Order_ResolveAndForward(0x78,this,pBVar14,0xffffffff,0,0xffffffff);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be3d1;
        StrBuf_Release();
      }
      if (((pBVar14 != (Biped *)0x0) && (pBVar14 != this)) &&
         (*(float *)(iVar10 + 0x48) <= (float)param_3[10])) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppBStack_78 = (BipedBleedOutChange **)0x7be401;
        WString_Assign();
        piStack_74 = (int *)0x0;
        ppBStack_78 = &pBStack_38;
        iStack_7c = 0;
        iStack_80 = 0;
        iStack_84 = 0;
        uStack_4 = 2;
        Order_ResolveAndForward(0x79,this,pBVar14,0xffffffff,0,0xffffffff);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be43b;
        StrBuf_Release();
      }
      if (param_3[0xb] == 0x14) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppBStack_78 = (BipedBleedOutChange **)0x7be453;
        WString_Assign();
        piStack_74 = (int *)0x0;
        ppBStack_78 = (BipedBleedOutChange **)auStack_34;
        iStack_7c = 0;
        iStack_80 = 0x14;
        iStack_84 = 0;
        uStack_4 = 3;
        Order_ResolveAndForward(0x7e,this,0,0xffffffff,0,0);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be48e;
        StrBuf_Release();
      }
    }
  }
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
      ((*(uint *)&(this->base).base.field_0x28 >> 3 & 1) == 0)) &&
     (((*param_3 != DAT_01277b08 || ((param_3[1] != DAT_01277b0c || (param_3[2] != DAT_01277b08))))
      || (param_3[3] != DAT_01277b0c)))) {
    if (pBVar4 != (Biped *)0x0) {
      piStack_74 = (int *)DAT_019579e8;
      ppBStack_78 = (BipedBleedOutChange **)0x7be4f8;
      cVar6 = Tree_IsAncestorOf();
      if (cVar6 != '\0') {
        piStack_74 = (int *)0x7be507;
        iVar10 = Table_GetEntryIfValidB();
        if (iVar10 != 0) {
          piStack_74 = (int *)(iVar10 + 0x10);
          ppBStack_78 = (BipedBleedOutChange **)0x7be51a;
          Obj_CopyStateFrom();
        }
      }
    }
    piStack_74 = (int *)0x28;
    ppBStack_78 = (BipedBleedOutChange **)0x7be521;
    pBStack_38 = (BipedBleedOutChange *)std::bad_alloc::ctor_dtor();
    uStack_4 = 4;
    if (pBStack_38 == (BipedBleedOutChange *)0x0) {
      piStack_74 = (int *)0x0;
    }
    else {
      iStack_7c = *param_3;
      piStack_74 = (int *)0x2;
      ppBStack_78 = (BipedBleedOutChange **)param_3[1];
      puStack_3c = (undefined1 *)&iStack_84;
      iStack_84 = param_3[2];
      iStack_80 = param_3[3];
      piStack_74 = (int *)BipedBleedOutChange::ctor_dtor(pBStack_38,this,1,0);
    }
    uStack_4 = 0xffffffff;
    ppBStack_78 = (BipedBleedOutChange **)0x7be581;
    StateOfWorld_QueueApply();
  }
  piStack_74 = param_3;
  ppBStack_78 = (BipedBleedOutChange **)param_2;
  iStack_7c = 0x7be592;
  cVar6 = VTV::vf6F((VTV *)this);
  uVar7 = 0;
  if (cVar6 != '\0') {
    uVar2 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined8 *)&this->field_0xb90 = uVar2;
    if (*(int *)&this->field_0x808 != 0) {
      *(undefined8 *)&this->field_0x828 = uVar2;
      piStack_74 = (int *)0x7be5c1;
      FUN_0093f770();
    }
    uVar7 = 1;
  }
  ExceptionList = local_c;
  return uVar7;
}



// 007be630  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e57ae4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011022f4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Biped");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019579e8 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01959f38,0x11,0x12,5,&DAT_00f4afa8,0,0,&LAB_007bd860
                            ,&LAB_007be600);
  local_4 = 0xffffffff;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  local_24[1] = 0x2000418;
  Vec_PushBackUInt(local_24 + 1);
  local_24[1] = 0x200841c;
  Vec_PushBackUInt(local_24 + 1);
  local_24[1] = 0x2010420;
  Vec_PushBackUInt(local_24 + 1);
  local_24[1] = 0x2020424;
  Vec_PushBackUInt(local_24 + 1);
  local_24[1] = 0x2028428;
  Vec_PushBackUInt(local_24 + 1);
  local_1c = (EntityClassData *)0x601042c;
  Vec_PushBackUInt(&local_1c);
  ExceptionList = local_c;
  return;
}



// 007be800  Shutdown_ReleaseGlobalObj

/* AI guess (low): Shutdown_ReleaseObj1957A18 - releases global object via vtable
   AI name (med): Releases global DAT_01957A18 via vtable */

void Shutdown_ReleaseGlobalObj(void)

{
  if (DAT_01957a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957a18)(1);
  }
  DAT_01957a18 = (undefined4 *)0x0;
  return;
}



// 007be830  Connect_CheckParamErrors

/* AI name (med): three parameter error checks combined */

undefined4 Connect_CheckParamErrors(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(in_ECX + 0x1b0));
  if (cVar1 != '\0') {
    cVar1 = Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(in_ECX + 0x1c8));
    if (cVar1 != '\0') {
      cVar1 = Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(in_ECX + 0x1e0));
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// 007be8c0  sr::srSectorMap::vf27

void __thiscall sr::srSectorMap::vf27(srSectorMap *this,undefined4 param_2)

{
  undefined2 uVar1;
  
  Adept::SectorMap::vf27(&this->base,param_2);
  if ((this->byte_1f8 == 0) && (DAT_012790c4 != 0)) {
    Connect_CheckParamErrors();
    uVar1 = (undefined2)(this->base).field_04;
    Physics_CreateRigidBody(10,uVar1);
    Physics_CreateRigidBody(0x15,uVar1);
    Physics_CreateRigidBody(0x14,uVar1);
    this->byte_1f8 = 1;
  }
  return;
}



// 007be960  Handle_ResolveObjectC

/* AI name (med): resolves handle if generation matches */

undefined4 Handle_ResolveObjectC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007be9b0  Lookup_GetHandleValue

/* AI name (med): validates handle and returns table entry value */

undefined4 Lookup_GetHandleValue(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007bea00  sr::srSectorMap::vf01

void __thiscall sr::srSectorMap::vf01(srSectorMap *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957a18);
  Adept::SectorMap::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    iVar2 = srDecalManager::ctor_dtor();
    if (iVar2 == 0) {
      (this->base).hHandle_184 = 0;
    }
    else {
      (this->base).hHandle_184 = *(uint *)(iVar2 + 4);
    }
    iVar2 = Factory_CreateSegmentManager(4);
    if (iVar2 == 0) {
      this->hRef_20c = 0;
    }
    else {
      this->hRef_20c = *(uint *)(iVar2 + 4);
    }
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_1b0,8);
      (**(code **)(*param_2 + 0x18))(&this->field_1c8,8);
      (**(code **)(*param_2 + 0x18))(&this->field_1e0,8);
    }
  }
  return;
}



// 007bead0  sr::srSectorMap::vf02

void __thiscall sr::srSectorMap::vf02(srSectorMap *this,int *param_2,int param_3)

{
  Adept::SectorMap::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_1b0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_1c8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_1e0,8);
  }
  return;
}



// 007beb30  Str_CompareCaseSensitive

/* AI name (med): Compares two wide-char strings, releases temporaries */

int Str_CompareCaseSensitive(int param_1)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  byte *pbVar4;
  LONG LVar5;
  int *piVar6;
  byte *pbVar7;
  byte *unaff_ESI;
  int iVar8;
  bool bVar9;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  byte *pbStack_4;
  
  pbStack_4 = (byte *)0xffffffff;
  puStack_8 = &LAB_00e57b10;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(param_1 + 0x1c) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_1 + 0x1c)) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x30))(&param_1,DAT_01106d90 ^ (uint)(auStack_16 + -0xe));
  puStack_8 = (undefined1 *)0x0;
  String_ToLowerInPlace();
  uVar3 = *(uint *)(param_1 + 0x1c) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
  pvVar2 = (void *)(&g_HandleTable_check)[uVar3 * 2];
  if (pvVar2 != *(void **)(param_1 + 0x1c)) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x30))(auStack_16 + -6);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  String_ToLowerInPlace();
  pbVar4 = pbStack_4;
  pbVar7 = unaff_ESI;
  do {
    bVar1 = *pbVar4;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_007bec37:
      iVar8 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_007bec3c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_007bec37;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar8 = 0;
LAB_007bec3c:
  if ((unaff_ESI != (byte *)0x0) &&
     (LVar5 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
  }
  if ((pbStack_4 != (byte *)0x0) &&
     (LVar5 = InterlockedDecrement((LONG *)(pbStack_4 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(pbStack_4 + -4,DAT_011e86d8);
  }
  ExceptionList = pvVar2;
  return iVar8;
}



// 007beca0  sr::srSectorMap::vf25

void __thiscall sr::srSectorMap::vf25(srSectorMap *this,int param_2)

{
  uint uVar1;
  
  if (((param_2 * 4 | (this->base).field_10c) == 0xc0) &&
     (uVar1 = 0, (this->base).handles_174_count != 0)) {
    do {
      Mask_OrNearbyEntries(this);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(this->base).handles_174_count);
  }
  Adept::SectorMap::vf25(&this->base,param_2);
  return;
}



// 007bed40  sr::srSectorMap::vf35

void __thiscall sr::srSectorMap::vf35(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  Pool_ReleaseNodeByKey(param_2);
  uVar1 = *(uint *)(param_2 + 0x34) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(param_2 + 0x34)) {
    iVar2 = 0;
  }
  Pool_ReleaseNodeByKey(iVar2);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  (**(code **)(*DAT_012799ac + 0x10))(iVar2);
  return;
}



// 007bedc0  Connect_ReportParamErrorIfValid

/* AI name (med): Calls ParamErrorBase when table entry valid */

void Connect_ReportParamErrorIfValid
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x20c)) &&
     ((ParamErrorBase *)(&g_HandleTable)[uVar1 * 2] != (ParamErrorBase *)0x0)) {
    Connect::ParamErrorBase::ctor_dtor
              ((ParamErrorBase *)(&g_HandleTable)[uVar1 * 2],param_1,param_2,param_3,param_4,param_5
               ,param_6,param_7,param_8);
  }
  return;
}



// 007bee40  Check_ValidHandleThenCall

/* AI name (med): Looks up handle table entry, calls 008871D0 if valid */

void Check_ValidHandleThenCall(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x20c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Container_DestroyObjects();
    return;
  }
  return;
}



// 007beea0  Table_GetCachedValueByKey

/* AI guess (low): Table_GetCachedValueByKey - table lookup with cache checks and helpers
   AI name (med): Table lookup with cache checks and helper calls */

int Table_GetCachedValueByKey(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x210) & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if ((local_4 == *(int *)(in_ECX + 0x210)) && (local_8 != 0)) {
    return local_8;
  }
  cVar1 = Queue_ProcessPending();
  if ((cVar1 != '\0') && (DAT_012790c4 != 0)) {
    iVar3 = Lookup_GetHandleValue();
    local_10 = *(int *)(iVar3 + 0x90);
    local_c = *(int *)(iVar3 + 0x94);
    if ((DAT_0127905c != (int *)0x0) &&
       ((iVar3 = (**(code **)(*DAT_0127905c + 0x100))(), iVar3 != 0 &&
        (cVar1 = Tree_IsAncestorOf(DAT_01959e18), cVar1 != '\0')))) {
      cVar1 = Pair_CompareNotEqual((int *)(iVar3 + 0x1b8));
      if (cVar1 != '\0') {
        local_10 = *(int *)(iVar3 + 0x1b8);
        local_c = *(int *)(iVar3 + 0x1bc);
      }
    }
    if ((DAT_01277b08 != local_10) || (DAT_01277b0c != local_c)) {
      Cache_FindOrCreatePush(&local_10,0);
    }
  }
  return 0;
}



// 007befd0  Net_SendPlayerInfoPacket

/* AI guess (low): Net_SendPlayerInfoPacket - builds bitstream and sends per-player record
   AI name (med): Builds bitstream and sends per-player record */

void Net_SendPlayerInfoPacket(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_182 [2];
  undefined1 local_180 [220];
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [104];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57b3b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar3 = (int *)Table_GetCachedValueByKey(DAT_01106d90 ^ (uint)(auStack_182 + -0xe));
  if ((*(int *)(param_2 + 0x1c) == 0) || (*(int *)(param_2 + 0x1c) == 0xe)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((piVar3 != (int *)0x0) && (bVar1)) {
    iVar4 = Pool_AllocNextSlot0x38(param_2);
    if (iVar4 != 0) {
      cVar2 = Mat4_TransformAndClip(param_1,2);
      if (cVar2 != '\0') {
        Obj_InitDefaultTransform();
        local_14 = 0;
        (**(code **)(*param_1 + 0x18))(local_180);
        Pool_AllocAndCopy16(param_1,0x39,auStack_a4);
        Pool_AllocSlotAndCopy(param_1,0x3a,auStack_84);
        Obj_InitOnce(param_1);
        (**(code **)(*piVar3 + 0x48))(param_1,iVar4);
        local_14 = 0xffffffff;
        Obj_ReleaseChildAndDestroy();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007bf100  sr::srSectorMap::vf30

void __thiscall sr::srSectorMap::vf30(srSectorMap *this,undefined4 param_2)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < (this->base).handles_174_count) {
    do {
      pvVar2 = (this->base).handles_174;
      uVar3 = *(uint *)((int)pvVar2 + iVar5 * 4) & 0xffff;
      piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)((int)pvVar2 + iVar5 * 4)) {
        piVar4 = (int *)0x0;
      }
      (**(code **)(*piVar4 + 0xc0))(param_2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (this->base).handles_174_count);
  }
  iVar5 = 0;
  if (0 < (this->base).handles_17c_count) {
    do {
      puVar1 = (uint *)((int)(this->base).handles_17c + iVar5 * 4);
      uVar3 = *puVar1 & 0xffff;
      piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *puVar1) {
        piVar4 = (int *)0x0;
      }
      (**(code **)(*piVar4 + 0xc0))(param_2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (this->base).handles_17c_count);
  }
  return;
}



// 007bf1f0  sr::srSectorMap::vf1D

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
sr::srSectorMap::vf1D(srSectorMap *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  _DAT_01957944 = 0;
  _DAT_01957948 = 0;
  _DAT_0195794c = 0;
  _DAT_01957950 = 0;
  _DAT_01957954 = 0;
  _DAT_01957958 = 0;
  Adept::SectorMap::vf1D(&this->base,param_2,param_3,param_4);
  (**(code **)((int)(this->base).base.vftable + 0xcc))(param_2,param_3);
  uVar1 = this->hRef_20c & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hRef_20c) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x74))(param_2,param_3,param_2);
  }
  Atlas_ComputeUvRectFrame(param_2,param_3);
  Net_SendPlayerInfoPacket(param_2,param_3);
  return;
}



// 007bf2b0  Handle_ReleaseAndClear_007bf2b0

/* AI name (med): releases refcounted handle and clears slot */

void Handle_ReleaseAndClear_007bf2b0(void)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x210) & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x210)) {
    *(undefined4 *)(in_ECX + 0x210) = 0;
    return;
  }
  if ((pTVar1 != (TestNode *)0x0) &&
     (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 1)), LVar3 == 0)) {
    TestNode::vf07(pTVar1);
  }
  *(undefined4 *)(in_ECX + 0x210) = 0;
  return;
}



// 007bf330  sr::srSectorMap::ctor_dtor

void __thiscall sr::srSectorMap::ctor_dtor(srSectorMap *this)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e57ba0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  (this->base).base.vftable = vftable;
  local_4 = 4;
  Check_ValidHandleThenCall(uVar2);
  uVar2 = this->hRef_20c & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == this->hRef_20c) &&
     ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))();
  }
  cVar1 = Queue_EnqueueUnlessFlagged_00480980();
  while (cVar1 == '\0') {
    piVar3 = (int *)ObjList_FindCached();
    (**(code **)(*piVar3 + 0x1c))();
    cVar1 = Queue_EnqueueUnlessFlagged_00480980();
  }
  Handle_ReleaseAndClear_007bf2b0();
  Obj_ReleaseMembers();
  Obj_ReleaseMembers();
  Obj_ReleaseMembers();
  local_4 = CONCAT31(local_4._1_3_,3);
  TableRef_ReleaseEntry();
  if (this->field_204 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_204,DAT_011e86d8);
  }
  local_4._0_1_ = 1;
  Node_UnlinkAndDelete();
  local_4 = (uint)local_4._1_3_ << 8;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Adept::SectorMap::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007bf470  World_UpdateAndDrainEntries

/* AI name (med): loops helpers, drains queue, checks flag */

void World_UpdateAndDrainEntries(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x178) != 0) {
    do {
      Cache_NotifyMatchingEntries();
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x178));
  }
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_0195a0e0);
    if (cVar1 != '\0') {
      Obj_ReleaseThreeOwnedRefs();
    }
    iVar2 = Cache_FindNextEntry();
  }
  return;
}



// 007bf550  sr::srSectorMap::vf00

srSectorMap * __thiscall sr::srSectorMap::vf00(srSectorMap *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007bf580  sr::srSectorMap::vf33

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::srSectorMap::vf33(srSectorMap *this,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_1e [6];
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 *puStack_4;
  
  puStack_4 = (undefined1 *)0xffffffff;
  puStack_8 = &LAB_00e57bc8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  Adept::SectorMap::vf32(&this->base,param_3);
  if (DAT_01102258 != '\0') {
    *(undefined4 *)(param_2 + 0x2cc) = 0xfffffffe;
    *(undefined4 *)(param_2 + 0x2c4) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c8) = 0xffffffff;
  }
  puVar4 = (undefined1 *)
           (**(code **)((int)(this->base).base.vftable + 0x70))(param_2,param_3,1,uVar3);
  if (puVar4 != (undefined1 *)0x0) {
    *(uint *)((int)puVar4 + 0x20) = (this->field_1fc < 1) - 1;
    puStack_8 = puVar4;
    Obj_InitOnce(param_2);
    if (DAT_01102254 != '\0') {
      if (DAT_01102258 != '\0') {
        *(undefined1 *)(param_2 + 0x2c1) = 1;
      }
      puStack_4 = &(this->base).field_0xf0;
      EnterCriticalSection((LPCRITICAL_SECTION)puStack_4);
      List_RemoveMatchingEntries();
      piVar5 = (int *)List_PruneAndGetFirst();
      if (piVar5 != (int *)0x0) {
        while( true ) {
          Table_PruneInvalidNodes();
          iVar6 = (**(code **)(*piVar5 + 0x70))(param_2,puVar4,1);
          if (iVar6 == 0) {
            _DAT_01957948 = _DAT_01957948 + 1;
          }
          else {
            Obj_InitOnce(param_2);
            Obj_ReleaseVf74(piVar5,iVar6);
            _DAT_01957944 = _DAT_01957944 + 1;
          }
          piVar5 = (int *)List_PruneAndGetFirst();
          if (piVar5 == (int *)0x0) break;
          puVar4 = puStack_8;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&(this->base).field_0xf0);
      if (DAT_01102258 != '\0') {
        *(undefined1 *)(param_2 + 0x2c1) = 0;
      }
    }
    if (DAT_01102255 != '\0') {
      puStack_4 = (undefined1 *)0x0;
      Cache_ReclaimStaleNodes();
      Cache_ReclaimStaleNodes();
      piVar5 = (int *)Cache_FindNextEntry();
      if (piVar5 != (int *)0x0) {
        do {
          Pool_ReleaseNodes();
          iVar6 = Cache_FindNextEntry();
          Pool_ReleaseNodes();
          if ((DAT_01102500 == -1) || ((undefined1 *)DAT_01102500 == puStack_4)) {
            if (DAT_01102258 != '\0') {
              Wrap_DispatchWithFallback(param_2,*(undefined4 *)(iVar6 + 0x30));
              *(undefined4 *)(param_2 + 0x2c4) = *(undefined4 *)(iVar6 + 0x30);
              *(undefined4 *)(param_2 + 0x2c8) = 0xffffffff;
              uVar1 = *(undefined4 *)(iVar6 + 0x28);
              uVar2 = *(undefined4 *)(iVar6 + 0x2c);
              *(undefined1 **)(param_2 + 0x2d0) = puStack_4;
              *(undefined4 *)(param_2 + 0x2d8) = uVar1;
              *(undefined4 *)(param_2 + 0x2dc) = uVar2;
            }
            if (((DAT_010f1bc8 == -1) || (DAT_01278c78 != '\0')) ||
               (*(int *)(iVar6 + 0x30) == DAT_010f1bc8)) {
              iVar6 = (**(code **)(*piVar5 + 0x70))(param_2,puStack_8,1);
              if (iVar6 == 0) {
                _DAT_01957950 = _DAT_01957950 + 1;
              }
              else {
                Obj_InitOnce(param_2);
                if (DAT_010f1bc8 == -1) {
                  Obj_ReleaseVf74(piVar5,iVar6);
                  _DAT_0195794c = _DAT_0195794c + 1;
                }
                else {
                  (**(code **)(*piVar5 + 0x74))(param_2,iVar6,0);
                  _DAT_0195794c = _DAT_0195794c + 1;
                }
              }
            }
          }
          puStack_4 = (undefined1 *)((int)puStack_4 + 1);
          piVar5 = (int *)Cache_FindNextEntry();
        } while (piVar5 != (int *)0x0);
      }
      if (DAT_01102258 != '\0') {
        *(undefined4 *)(param_2 + 0x2d0) = 0xffffffff;
        *(undefined4 *)(param_2 + 0x2d8) = 0;
        *(undefined4 *)(param_2 + 0x2dc) = 0;
      }
      Obj_SetModeFromHandle9(param_2);
    }
    if (DAT_01102258 != '\0') {
      *(undefined4 *)(param_2 + 0x2cc) = 0xffffffff;
      *(undefined4 *)(param_2 + 0x2c4) = 0xffffffff;
      *(undefined4 *)(param_2 + 0x2c8) = 0xffffffff;
    }
  }
  ExceptionList = pvStack_18;
  return;
}



// 007bf8b0  sr::srSectorMap::ctor_dtor

srSectorMap * __thiscall sr::srSectorMap::ctor_dtor(srSectorMap *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57c30;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  Adept::SectorMap::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.vftable = vftable;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->field_194 = pvVar2;
  this->field_198 = 0;
  this->field_19c = -1;
  local_4._0_1_ = 1;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor();
  this->field_1a4 = pvVar2;
  this->field_1a8 = 0;
  this->field_1ac = -1;
  this->field_1b0 = 0;
  this->field_1b4 = 0;
  this->field_1c8 = 0;
  this->field_1cc = 0;
  this->field_1e0 = 0;
  this->field_1e4 = 0;
  this->field_1fc = 0;
  this->field_200 = 0;
  this->field_204 = (void *)0x0;
  this->field_208 = 0;
  this->field_210 = 0;
  (this->base).field_160 = -1;
  (this->base).counter_120 = 0;
  this->hRef_20c = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  this->byte_1f8 = 0;
  Vec2_InitFromGlobals();
  Vec2_InitFromGlobals();
  Vec2_InitFromGlobals();
  ExceptionList = local_c;
  return this;
}



// 007bf9c0  sr::srSectorMap::vf34

void __thiscall sr::srSectorMap::vf34(srSectorMap *this,int param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_EBX;
  void *unaff_EBP;
  int *piVar7;
  undefined4 local_20;
  srSectorMap *local_1c;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57c58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = *(undefined4 *)(param_2 + 4);
  }
  pvVar1 = this->field_194;
  local_1c = this;
  iVar3 = std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(int *)((int)pvVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(iVar5 + 0x34) & 0xffff;
  local_14 = (int *)(&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_10 == *(int *)(iVar5 + 0x34)) {
    piVar7 = local_14;
  }
  else {
    piVar7 = (int *)0x0;
  }
  if (piVar7 == (int *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = piVar7[1];
  }
  pvVar1 = local_1c->field_1a4;
  iVar5 = std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)((int)pvVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  uVar6 = Obj_ClearPtrField(uVar2);
  local_4 = 0;
  (**(code **)(*piVar7 + 0x48))(uVar6);
  puStack_8 = (undefined1 *)0xffffffff;
  RefTable_ReleaseThis();
  (**(code **)(*piVar7 + 0x5c))(0xffffffff);
  if (unaff_EBX == 0) {
    piVar7[4] = 0;
  }
  else {
    piVar7[4] = *(int *)(unaff_EBX + 4);
  }
  (**(code **)(*DAT_012799ac + 4))(piVar7,0,1,0,0);
  ExceptionList = unaff_EBP;
  return;
}



// 007bfb50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e57ca4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102504,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srSectorMap");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01278c74,0x11,0xd,7,&DAT_00f4b47c);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_007bfb20;
  DAT_01957a18 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007bfc70  Time_StoreNowPlusHour

/* AI name (med): Stores current time plus 3600 seconds */

void Time_StoreNowPlusHour(void)

{
  double *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  *in_ECX = (double)(fVar1 + (float10)3600.0);
  return;
}



// 007bfcb0  Getter_CountDwordsB

/* AI name (med): returns element count */

int Getter_CountDwordsB(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c) >> 2;
}



// 007bfcd0  Array_GetElementAt3C

/* AI name (med): indexed element getter */

undefined4 Array_GetElementAt3C(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x3c) + param_1 * 4);
}



// 007bfce0  State_GetKind

/* AI guess (low): State_GetKind - Returns 1 or 2 by state
   AI name (med): Returns kind 1 to 5 by float range checks */

undefined4 State_GetKind(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = (float)param_1;
  if ((*(float *)(in_ECX + 8) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0xc))) {
    return 1;
  }
  if ((*(float *)(in_ECX + 0x14) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0x18))) {
    return 2;
  }
  if ((*(float *)(in_ECX + 0x20) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0x24))) {
    return 3;
  }
  if ((fVar2 < *(float *)(in_ECX + 0x2c)) || (uVar1 = 4, *(float *)(in_ECX + 0x30) < fVar2)) {
    uVar1 = 5;
  }
  return uVar1;
}



// 007bfdc0  StrArray_AssignRange

/* AI name (med): Copies refcounted pointer range with interlocked counts */

int * StrArray_AssignRange(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_3 + -4)), LVar2 == 0)) {
      Mem_FreeOrRelease(*param_3 + -4,DAT_011e86d8);
    }
    iVar1 = *param_1;
    *param_3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 007bfe30  TitleFile_LoadStateMachine

/* AI name (med): state machine loads game titlefile0.dat resource */

void TitleFile_LoadStateMachine(void)

{
  double *pdVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  uint uVar6;
  float10 fVar7;
  undefined1 auStack_48c [2];
  undefined1 auStack_48a [2];
  undefined4 uStack_488;
  undefined1 auStack_484 [12];
  int iStack_478;
  Stream SStack_458;
  undefined1 auStack_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57cec;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_48c;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_48c + -0x10);
  ExceptionList = &local_c;
  uVar6 = 0;
  do {
    if (3 < uVar6) {
LAB_007bfe86:
      *in_ECX = 3;
LAB_007c0073:
      ExceptionList = local_c;
      __security_check_cookie(local_10 ^ (uint)auStack_48c);
      return;
    }
    iVar4 = Ordinal_5262(uVar6,uVar3);
    if (iVar4 == 2) {
      iVar4 = *in_ECX;
      if ((iVar4 != 0) && (iVar4 != 3)) {
        if (iVar4 == 1) {
          cVar2 = Check_NotSentinel3E5();
          if (cVar2 != '\0') {
            iVar4 = w_Ordinal_1083();
            if (iVar4 == 0) {
              *in_ECX = 2;
              IO::Stream::ctor_dtor(&SStack_458,in_ECX + 2,in_ECX[0x4a],0);
              iStack_4 = 0;
              IOStream_InitFromSource(&SStack_458);
              iStack_4._0_1_ = 1;
              (**(code **)in_ECX[0x4f])(&SStack_458.field_1c);
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              Obj_DestroyRefFields();
              iStack_4 = 0xffffffff;
              Flag_ResetByte();
            }
            else {
              String_AssignCStr("game:\\resources\\titlefile0.dat");
              iStack_4 = 2;
              Obj_InitStateAndStart(auStack_48c,0,0);
              iStack_4 = CONCAT31(iStack_4._1_3_,4);
              RefBuf_ReleaseMember();
              if (iStack_478 != 0) {
                (**(code **)in_ECX[0x4f])(auStack_484);
              }
              iStack_4 = 0xffffffff;
              Obj_DestroyRefFields();
              pdVar1 = DAT_01957a1c;
              fVar7 = (float10)Timer_GetPerfCounterSeconds();
              *pdVar1 = (double)(fVar7 + (float10)3600.0);
              *in_ECX = 3;
              Flag_ResetByte();
            }
          }
        }
        goto LAB_007c0073;
      }
      uStack_488 = 0x400;
      iVar4 = Ordinal_5344(uVar6,2,0,0,L"titlefile0.dat",auStack_410,&uStack_488);
      if (iVar4 == 0) {
        memset(in_ECX + 2,0,0x100);
        uVar5 = Obj_ClearDescriptorFields();
        iVar4 = Ordinal_5345(uVar6,auStack_410,0x100,in_ECX + 2,0x14,in_ECX + 0x4a,uVar5);
        pdVar1 = DAT_01957a1c;
        if (iVar4 == 0x3e5) {
          *in_ECX = 1;
        }
        else {
          fVar7 = (float10)Timer_GetPerfCounterSeconds();
          *pdVar1 = (double)(fVar7 + (float10)3600.0);
          *in_ECX = 3;
          Flag_ResetByte();
        }
        goto LAB_007c0073;
      }
      goto LAB_007bfe86;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}



// 007c00a0  Timer_TickReschedule

/* AI name (med): Advances timer, reschedules at hourly or one second */

void Timer_TickReschedule(void)

{
  double dVar1;
  double *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)Timer_GetPerfCounterSeconds();
  dVar1 = (double)fVar2;
  if (((float10)in_ECX[1] <= fVar2) && (*(int *)(in_ECX + 2) == 2)) {
    in_ECX[1] = dVar1 + 3600.0;
    *(undefined4 *)(in_ECX + 2) = 0;
    TitleFile_LoadStateMachine();
  }
  if ((*in_ECX <= dVar1) && (*(int *)(in_ECX + 2) != 2)) {
    *in_ECX = dVar1 + 1.0;
    TitleFile_LoadStateMachine();
    return;
  }
  return;
}



// 007c0300  sr::srTitleStorage::ctor_dtor

srTitleStorage * __thiscall sr::srTitleStorage::ctor_dtor(srTitleStorage *this)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57d2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Flag_ClearByte(DAT_01106d90 ^ (uint)(auStack_e + -6));
  this->vftable_13c = vftable;
  this->field_178 = 0;
  this->field_17c = 0;
  this->field_180 = 0;
  this->field_140 = 20000;
  this->field_148 = 14.0;
  this->field_144 = 0;
  this->field_14c = 0;
  this->field_150 = 15.0;
  this->field_154 = 24.0;
  this->field_158 = 0;
  this->field_15c = 25.0;
  this->field_160 = 30.0;
  this->field_164 = 0;
  this->field_168 = 35.0;
  this->field_16c = 256.0;
  this->field_170 = 0;
  this->field_00 = 0;
  ExceptionList = local_c;
  return this;
}



// 007c0410  Obj_ReleaseRefArrayAndFree

/* AI guess (low): Obj_ShutdownAndFree - Calls shutdown helpers then frees
   AI name (med): Releases ref array range, frees block, zeroes fields */

void Obj_ReleaseRefArrayAndFree(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x178) != 0) {
    ReleaseRefArrayRange(*(int *)(in_ECX + 0x178),*(undefined4 *)(in_ECX + 0x17c),in_ECX + 0x174);
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x178),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  NoOp_EmptyFunction();
  return;
}



// 007c0470  SrTitleStorage_Destroy

/* AI name (med): Destructs srTitleStorage and calls helper */

void SrTitleStorage_Destroy(void)

{
  double *in_ECX;
  float10 fVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57d5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::srTitleStorage::ctor_dtor
            ((srTitleStorage *)(in_ECX + 2),DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  DAT_01957a1c = in_ECX;
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  *in_ECX = (double)fVar1;
  ExceptionList = local_c;
  return;
}



// 007c04d0  Obj_ResetAndReinit

/* AI guess (low): Obj_ResetAndReinit - zeroes field then calls reinit helper
   AI name (med): Zeroes field, clears global, calls Obj_ReleaseRefArrayAndFree */

void Obj_ResetAndReinit(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  DAT_01957a1c = 0;
  Obj_ReleaseRefArrayAndFree();
  return;
}



// 007c04f0  sr::srTitleStorage::vf00

void __thiscall sr::srTitleStorage::vf00(srTitleStorage *this,uint param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57db8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Wrap_ResetAndAlloc(param_2);
  WString_Assign(L"BotDifficulty");
  local_4 = 0;
  iVar3 = Map_FindValueByKey(&local_28);
  local_4 = 0xffffffff;
  if (local_28 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_28 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(local_28 + -4,DAT_011e86d8);
    }
  }
  if (iVar3 != 0) {
    WString_Assign(L"easy");
    local_4 = 1;
    local_14 = StrTable_NextMatchingEntry(&local_24);
    local_4 = 0xffffffff;
    if (local_24 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_24 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
      }
    }
    WString_Assign(L"medium");
    local_4 = 2;
    local_10 = StrTable_NextMatchingEntry(&local_20);
    local_4 = 0xffffffff;
    if (local_20 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_20 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
      }
    }
    WString_Assign(L"hard");
    local_4 = 3;
    StrTable_NextMatchingEntry(&local_1c);
    local_4 = 0xffffffff;
    if (local_1c != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
      }
    }
    WString_Assign(L"insane");
    local_4 = 4;
    StrTable_NextMatchingEntry(&local_18);
    local_4 = 0xffffffff;
    if (local_18 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
      }
    }
    Str_ParseWideFormat(&this->field_0x8);
    Str_ParseWideFormat(&this->field_0x14);
    Str_ParseWideFormat(&this->field_0x20);
    Str_ParseWideFormat(&this->field_0x2c);
  }
  pvVar1 = (void *)this->field_40;
  if (this->field_3c != pvVar1) {
    param_2 = param_2 & 0xffffff00;
    iVar3 = StrArray_AssignRange(pvVar1,pvVar1,this->field_3c,param_2,param_2,param_2);
    ReleaseRefArrayRange(iVar3,this->field_40,&this->field_38,param_2);
    this->field_40 = iVar3;
  }
  WString_Assign(L"BotNames");
  local_4 = 5;
  iVar3 = Map_FindValueByKey(&param_2);
  local_4 = 0xffffffff;
  if (param_2 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(param_2 - 4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(param_2 - 4,DAT_011e86d8);
    }
  }
  if ((iVar3 != 0) && (local_14 = *(int *)(iVar3 + 8), 0 < local_14)) {
    iVar5 = 0;
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(iVar3 + 0x10) + iVar5 * 4) + 8);
      local_4 = 6;
      local_10 = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(iVar2 + -4));
      }
      Vec_PushBack(&local_10);
      local_4 = 0xffffffff;
      if (iVar2 != 0) {
        LVar4 = InterlockedDecrement((LONG *)(iVar2 + -4));
        if (LVar4 == 0) {
          Mem_FreeOrRelease((LONG *)(iVar2 + -4),DAT_011e86d8);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_14);
  }
  ExceptionList = local_c;
  return;
}



// 007c0840  Elemental::Ghost::vf02

undefined1 __thiscall Elemental::Ghost::vf02(void)

{
  return 0;
}



// 007c08b0  Getter_StaticVec3NegOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazily initializes static vector (-1,0,0) */

undefined * Getter_StaticVec3NegOne(void)

{
  if ((_DAT_01957a2c & 1) == 0) {
    _DAT_01957a2c = _DAT_01957a2c | 1;
    _DAT_01957a20 = 0xbf800000;
    _DAT_01957a24 = 0x80000000;
    _DAT_01957a28 = 0x80000000;
  }
  return &DAT_01957a20;
}



// 007c0900  Angle_WrapVec3ToTau

/* AI name (med): Wraps three float angles into zero-to-two-pi range */

void Angle_WrapVec3ToTau(void)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = in_ECX[1];
  in_ECX[1] = fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                  6.2831855) * 6.2831855;
  fVar1 = *in_ECX;
  *in_ECX = fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                6.2831855) * 6.2831855;
  fVar1 = in_ECX[2];
  in_ECX[2] = fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                  6.2831855) * 6.2831855;
  return;
}



// 007c0a80  sr::FlyGhost::vf04

void __thiscall sr::FlyGhost::vf04(FlyGhost *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float local_18;
  float fStack_14;
  float local_c;
  float fStack_8;
  
  uVar1 = this->field_34;
  uVar3 = this->field_38;
  fVar5 = this->field_3c;
  uVar2 = this->field_40;
  uVar4 = this->field_44;
  this->field_88 = this->field_88 == 0;
  fVar6 = this->field_48;
  this->field_34 = this->field_14;
  this->field_38 = this->field_18;
  this->field_3c = this->field_1c;
  this->field_40 = this->field_20;
  this->field_44 = this->field_24;
  this->field_48 = this->field_28;
  this->field_14 = (float)uVar1;
  this->field_18 = (float)uVar3;
  this->field_1c = fVar5;
  this->field_20 = (float)uVar2;
  this->field_24 = (float)uVar4;
  this->field_28 = fVar6;
  this->field_2c = 0.0;
  return;
}



// 007c0b60  DirectX::JoystickAxisBinding::Ctor

JoystickAxisBinding * __thiscall
DirectX::JoystickAxisBinding::Ctor(JoystickAxisBinding *this,undefined1 param_2)

{
  uint *puVar1;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57eb2;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (this->base).base.base.vftable = sr::FlyGhost::vftable;
  puVar1 = &this[4].base.field_0c;
  this[4].base.base.base.vftable = (void *)0x0;
  *(undefined1 *)((int)&this[4].base.field_08 + 3) = 1;
  DeviceAxisBinding::ctor_dtor
            ((DeviceAxisBinding *)puVar1,L"TransY",0,2,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  *puVar1 = (uint)vftable;
  puVar1 = &this[5].base.field_0c;
  local_14 = 0;
  DeviceAxisBinding::ctor_dtor
            ((DeviceAxisBinding *)puVar1,L"TransX",0,0,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  *puVar1 = (uint)vftable;
  puVar1 = &this[6].base.field_0c;
  local_14._0_1_ = 1;
  DeviceAxisBinding::ctor_dtor
            ((DeviceAxisBinding *)puVar1,L"Pitch",0,6,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  *puVar1 = (uint)vftable;
  puVar1 = &this[7].base.field_0c;
  local_14._0_1_ = 2;
  DeviceAxisBinding::ctor_dtor
            ((DeviceAxisBinding *)puVar1,&DAT_00f4b79c,0,4,0x3e99999a,0x3f733333,0x3f800000,
             0xffffffff);
  *puVar1 = (uint)vftable;
  local_14._0_1_ = 3;
  puVar1 = &this[8].base.field_0c;
  DeviceAxisBinding::ctor_dtor
            ((DeviceAxisBinding *)puVar1,L"Left Trigger",0,8,0x3e99999a,0x3f733333,0x3f800000,
             0xffffffff);
  *puVar1 = (uint)vftable;
  puVar1 = &this[9].base.field_0c;
  local_14._0_1_ = 4;
  DeviceAxisBinding::ctor_dtor
            ((DeviceAxisBinding *)puVar1,L"Right Trigger",0,10,0x3e99999a,0x3f733333,0x3f800000,
             0xffffffff);
  *puVar1 = (uint)vftable;
  local_14._0_1_ = 5;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[10].base.field_0c,L"Throttle up",0,0x17,0x3e99999a,
             0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 6;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0xc].base.field_08,L"Throttle down",0,0x16,0x3e99999a,
             0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 7;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0xe].base.base.base.field_04,L"Reset",0,0x12,0x3e99999a,
             0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 8;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)(this + 0x10),L"Toggle",0,0x13,0x3e99999a,0x3f733333,
             0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 9;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0x11].base.field_1c,L"LocalToEntity",0,0xc,0x3e99999a,
             0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 10;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0x13].base.field_18,L"LocalToEntity",0,0x18,0x3e99999a,
             0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 0xb;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0x15].base.field_14,L"LocalToEntity",0,0x19,0x3e99999a,
             0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 0xc;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0x17].base.field_10,L"Flip View",0,0xd,0x3e99999a,
             0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 0xd;
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0x19].base.field_0c,L"Right Shoulder (Black) Button",0,
             0x10,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14 = CONCAT31(local_14._1_3_,0xe);
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)&this[0x1b].base.field_08,L"Right Stick Button",0,0x15,
             0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  *(undefined1 *)&this[0x1d].base.base.base.field_04 = param_2;
  this[1].base.base.base.field_04 = (void *)0x3fc00000;
  this[1].base.field_08 = 0xc0a00000;
  this[1].base.base.base.vftable = (void *)0x0;
  this[2].base.base.base.field_04 = (void *)0x3fc00000;
  this[2].base.field_08 = 0xc0a00000;
  this[2].base.base.base.vftable = (void *)0x0;
  (this->base).field_18 = 0x3eb33333;
  (this->base).field_14 = 0;
  (this->base).field_1c = 0;
  this[1].base.field_18 = 0x3eb33333;
  this[1].base.field_14 = 0;
  this[1].base.field_1c = 0;
  this[4].base.base.base.vftable = (void *)0x0;
  this[2].base.field_10 = 0x3f800000;
  this[2].base.field_14 = 0;
  this[2].base.field_18 = 0;
  this[3].base.base.base.vftable = (void *)0x3f800000;
  this[2].base.field_1c = 0;
  this[3].base.base.base.field_04 = (void *)0x0;
  this[3].base.field_10 = 0x3f800000;
  this[3].base.field_08 = 0;
  this[3].base.field_0c = 0;
  this[3].base.field_14 = 0;
  this[3].base.field_18 = 0;
  this[3].base.field_1c = 0;
  (this->base).field_10 = 0x3dcccccd;
  *(undefined1 *)&this[4].base.field_08 = 0;
  this[1].base.field_10 = 0x3f800000;
  (this->base).field_0c = 0x42200000;
  this[4].base.base.base.field_04 = (void *)0x3f800000;
  *(undefined1 *)((int)&this[4].base.field_08 + 1) = 1;
  *(undefined1 *)((int)&this[4].base.field_08 + 2) = 0;
  this[1].base.field_0c = 0;
  ExceptionList = local_1c;
  return this;
}



// 007c10c0  sr::FlyGhost::vf01

float * __thiscall sr::FlyGhost::vf01(FlyGhost *this)

{
  return &this->field_50;
}



// 007c10d0  sr::FlyGhost::vf02

byte __thiscall sr::FlyGhost::vf02(FlyGhost *this)

{
  return this->field_04;
}



// 007c10e0  DirectX::JoystickSwitchBinding::ctor_dtor

void __thiscall DirectX::JoystickSwitchBinding::ctor_dtor(JoystickSwitchBinding *this)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  LONG LVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e57fa2;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  (this->base).base.base.vftable = sr::FlyGhost::vftable;
  puVar1 = &this[0xe].base.field_20;
  local_4 = 0xe;
  *puVar1 = (uint)vftable;
  DeviceBinding::ctor_dtor((DeviceBinding *)puVar1,uVar3);
  local_4._0_1_ = 0xd;
  this[0xd].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 0xc;
  this[0xc].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 0xb;
  this[0xb].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 10;
  this[10].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 9;
  this[9].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 8;
  this[8].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 7;
  this[7].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 6;
  this[6].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  local_4 = CONCAT31(local_4._1_3_,5);
  this[5].base.field_20 = (uint)vftable;
  DeviceBinding::ctor_dtor();
  this[5].base.base.base.vftable = DeviceBinding::vftable;
  pvVar2 = this[5].base.base.base.field_04;
  if (pvVar2 != (void *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)((int)pvVar2 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease((int)this[5].base.base.base.field_04 + -4,DAT_011e86d8);
    }
  }
  this[4].base.field_1c = (uint)DeviceBinding::vftable;
  uVar3 = this[4].base.field_20;
  if (uVar3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(uVar3 - 4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(this[4].base.field_20 - 4,DAT_011e86d8);
    }
  }
  this[3].field_38 = (float)DeviceBinding::vftable;
  pvVar2 = this[4].base.base.base.vftable;
  if (pvVar2 != (void *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)((int)pvVar2 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease((int)this[4].base.base.base.vftable + -4,DAT_011e86d8);
    }
  }
  this[3].base.field_18 = (uint)DeviceBinding::vftable;
  uVar3 = this[3].base.field_1c;
  if (uVar3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(uVar3 - 4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(this[3].base.field_1c - 4,DAT_011e86d8);
    }
  }
  this[2].field_34 = (float)DeviceBinding::vftable;
  if (this[2].field_38 != 0.0) {
    LVar4 = InterlockedDecrement((LONG *)((int)this[2].field_38 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease((int)this[2].field_38 + -4,DAT_011e86d8);
    }
  }
  this[2].base.field_14 = (uint)DeviceBinding::vftable;
  uVar3 = this[2].base.field_18;
  if (uVar3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(uVar3 - 4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(this[2].base.field_18 - 4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007c1330  Obj_ResetPoseAndEuler

/* AI guess (low): Unk_ResetPointers - Calls two reset helpers
   AI name (med): Resets pose defaults, converts to Euler angles */

void Obj_ResetPoseAndEuler(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x80)) {
    iVar4 = 0;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0x3dcccccd;
  *(undefined4 *)(in_ECX + 0xc) = 0x420c0000;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x28) = 0xc0a00000;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar4 + 0xb4);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar4 + 0xb8);
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar4 + 0xbc);
    Mat3_ToEulerAngles(iVar4 + 0x90);
    *(undefined4 *)(in_ECX + 0x14) = local_c;
    *(undefined4 *)(in_ECX + 0x18) = local_8;
    *(undefined4 *)(in_ECX + 0x1c) = local_4;
    *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) + 2.0;
    fVar1 = *(float *)(iVar4 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0);
    *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) + *(float *)(iVar4 + 0xa8) * -1.0;
    *(float *)(in_ECX + 0x24) = fVar1 * -1.0 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) + fVar2 * -1.0;
  }
  puVar5 = (undefined4 *)(in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x88) == '\0') {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x48) = 0xc0a00000;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x34) = *puVar5;
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x1c);
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x28) = 0xc0a00000;
    *puVar5 = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x28);
  Mat3_SetFromEulerAngles(puVar5);
  return;
}



// 007c1570  sr::FlyGhost::vf00

void __thiscall sr::FlyGhost::vf00(FlyGhost *this,int param_2,double param_3)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_9c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar14 = (float)param_3;
  if (this->field_04 == 0) {
    return;
  }
  iVar9 = Handle_ResolveObject();
  iVar10 = (**(code **)((int)this->binding_200 + 0xc))();
  if ((iVar10 == 2) || (iVar10 == 3)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if (((this->field_3a4 == 0) &&
      (iVar10 = (**(code **)((int)this->binding_368 + 0xc))(), this->field_8a == 0)) &&
     (iVar10 == 1)) {
    this->field_89 = this->field_89 == 0;
  }
  if (this->field_89 == 0) goto LAB_007c210d;
  if (this->field_8b != 0) {
    iVar10 = (**(code **)((int)this->binding_14c + 0xc))();
    if (iVar10 == 1) {
      this->field_30 = this->field_30 * 1.5;
    }
    iVar10 = (**(code **)((int)this->binding_188 + 0xc))();
    if (iVar10 == 1) {
      this->field_30 = this->field_30 / 1.5;
    }
  }
  iVar10 = (**(code **)((int)this->binding_1c4 + 0xc))();
  if ((!bVar8) && (iVar10 == 1)) {
    Obj_ResetPoseAndEuler();
  }
  if (this->field_88 == 0) {
    fVar16 = this->field_30;
    fVar12 = (float10)(**(code **)((int)this->binding_8c + 8))();
    if (0.0 <= (float)fVar12) {
      fVar12 = (float10)_CIpow();
      fVar15 = (float)fVar12;
    }
    else {
      fVar12 = (float10)_CIpow();
      fVar15 = -(float)fVar12;
    }
    fVar18 = this->field_68;
    fVar19 = this->field_70;
    fVar17 = 0.0 - fVar15 * fVar16 * 5.0 * fVar14;
    fVar15 = SQRT(fVar18 * fVar18 + 0.0 + fVar19 * fVar19);
    if (0.0001 < ABS(fVar15)) {
      fVar15 = 1.0 / fVar15;
      fVar18 = fVar15 * fVar18;
      fVar1 = fVar15 * 0.0;
      fVar15 = fVar15 * fVar19;
    }
    else {
      pfVar11 = (float *)Singleton_InitVec3Default();
      fVar18 = *pfVar11;
      fVar1 = pfVar11[1];
      fVar15 = pfVar11[2];
    }
    fVar19 = 1.0 / SQRT(fVar18 * fVar18 + fVar1 * fVar1 + fVar15 * fVar15);
    this->field_20 = fVar19 * fVar18 * fVar17 + this->field_20;
    this->field_24 = fVar1 * fVar19 * fVar17 + this->field_24;
    this->field_28 = fVar15 * fVar19 * fVar17 + this->field_28;
    fVar12 = (float10)(**(code **)((int)this->binding_ac + 8))();
    if (0.0 <= (float)fVar12) {
      fVar12 = (float10)_CIpow();
      fVar15 = (float)fVar12;
    }
    else {
      fVar12 = (float10)_CIpow();
      fVar15 = -(float)fVar12;
    }
    fVar18 = 0.0 - fVar15 * fVar16 * 4.5 * fVar14;
    fVar17 = -0.0 - this->field_58;
    fVar15 = -0.0 - this->field_50;
    fVar19 = SQRT(fVar15 * fVar15 + 0.0 + fVar17 * fVar17);
    if (0.0001 < ABS(fVar19)) {
      fVar19 = 1.0 / fVar19;
      fVar15 = fVar19 * fVar15;
      fVar1 = fVar19 * 0.0;
      fVar19 = fVar19 * fVar17;
    }
    else {
      pfVar11 = (float *)Getter_StaticVec3NegOne();
      fVar15 = *pfVar11;
      fVar1 = pfVar11[1];
      fVar19 = pfVar11[2];
    }
    fVar17 = 1.0 / SQRT(fVar15 * fVar15 + fVar1 * fVar1 + fVar19 * fVar19);
    this->field_20 = this->field_20 + fVar17 * fVar15 * fVar18;
    this->field_24 = fVar1 * fVar17 * fVar18 + this->field_24;
    this->field_28 = this->field_28 + fVar19 * fVar17 * fVar18;
    fVar12 = (float10)(**(code **)((int)this->binding_12c + 8))();
    fStack_9c = 0.0;
    if (0.0001 < (float)fVar12) {
      fVar12 = (float10)_CIpow();
      fStack_9c = (float)fVar12 * fVar16 * 3.0 * fVar14 + 0.0;
    }
    fVar12 = (float10)(**(code **)((int)this->binding_10c + 8))();
    if (0.0001 < (float)fVar12) {
      fVar12 = (float10)_CIpow();
      fStack_9c = fStack_9c - (float)fVar12 * fVar16 * 3.0 * fVar14;
    }
    pfVar11 = (float *)Singleton_GetDefaultVec();
    fVar16 = pfVar11[2];
    fVar15 = pfVar11[1];
    this->field_20 = this->field_20 + *pfVar11 * fStack_9c;
    this->field_24 = fVar15 * fStack_9c + this->field_24;
    this->field_28 = fVar16 * fStack_9c + this->field_28;
    iVar10 = Static_GetInitBlock();
    fVar16 = *(float *)(iVar10 + 8);
    fVar12 = (float10)(**(code **)((int)this->binding_ec + 8))();
    fVar13 = (float10)(**(code **)((int)this->binding_cc + 8))();
    this->field_18 =
         (float)(fVar12 * (float10)3.1415926292538643 * (float10)fVar14) + this->field_18;
    this->field_14 = this->field_14 + this->field_84 * 100.0 * 0.017453292 * (float)fVar13 * fVar14;
    this->field_1c = fVar16;
    Angle_WrapVec3ToTau();
    goto LAB_007c210d;
  }
  iVar10 = *(int *)(param_2 + 0x164);
  fVar16 = *(float *)(iVar10 + 0x48) - *(float *)(iVar10 + 0x44);
  fVar15 = *(float *)(iVar10 + 0x4c) - *(float *)(iVar10 + 0x50);
  if (fVar16 <= fVar15) {
    fVar16 = (*(float *)(iVar10 + 0x54) * this->field_10) / fVar16;
  }
  else {
    fVar16 = (*(float *)(iVar10 + 0x54) * this->field_10) / fVar15;
  }
  pcVar2 = *(code **)((int)this->binding_8c + 8);
  this->field_08 = fVar16;
  fVar12 = (float10)(*pcVar2)();
  fVar16 = this->field_0c;
  if (-0.1 <= (float)fVar12) {
    if (0.1 < (float)fVar12) {
      fVar16 = fVar16 * 0.5 * fVar14 * this->field_30 + fVar16;
      goto LAB_007c1e9a;
    }
  }
  else {
    fVar16 = fVar16 - fVar16 * 0.5 * fVar14 * this->field_30;
LAB_007c1e9a:
    this->field_0c = fVar16;
  }
  pcVar2 = *(code **)((int)this->binding_ac + 8);
  this->field_28 = (-0.0 - this->field_08) * this->field_0c;
  fVar12 = (float10)(*pcVar2)();
  if (0.0 <= (float)fVar12) {
    fVar12 = (float10)_CIpow();
    fStack_9c = (float)fVar12;
  }
  else {
    fVar12 = (float10)_CIpow();
    fStack_9c = -(float)fVar12;
  }
  if (ABS(fStack_9c) <= 0.0001) {
    fVar12 = (float10)(**(code **)((int)this->binding_ec + 8))();
    fStack_9c = (float)fVar12;
  }
  pfVar11 = &this->field_14;
  this->field_18 = this->field_18 - fStack_9c * 0.87266463 * fVar14 * this->field_30;
  Angle_WrapVec3ToTau();
  fVar12 = (float10)(**(code **)((int)this->binding_cc + 8))();
  if (0.0 <= (float)fVar12) {
    fVar12 = (float10)_CIpow();
    fVar16 = (float)fVar12;
  }
  else {
    fVar12 = (float10)_CIpow();
    fVar16 = -(float)fVar12;
  }
  fVar16 = *pfVar11 - fVar16 * 0.87266463 * fVar14 * this->field_30;
  *pfVar11 = fVar16;
  fVar15 = -1.4835298;
  if ((fVar16 < -1.4835298) || (fVar15 = 1.4835298, 1.4835298 < fVar16)) {
    fVar16 = fVar15;
  }
  *pfVar11 = fVar16;
  Angle_WrapVec3ToTau();
  fVar16 = this->field_10;
  fVar15 = this->field_0c;
  fVar12 = (float10)(**(code **)((int)this->binding_12c + 8))();
  fVar13 = (float10)(**(code **)((int)this->binding_10c + 8))();
  this->field_2c =
       ((fVar16 * 2.0) / 5.0) * fVar15 * (float)((float10)(double)fVar12 - fVar13) * fVar14 *
       this->field_30 + this->field_2c;
LAB_007c210d:
  if (this->field_8a != 0) {
    this->field_89 = 1;
    this->field_8a = 0;
  }
  if ((this->field_88 == 0) || (iVar9 == 0)) {
    this->field_74 = this->field_20;
    this->field_78 = this->field_24;
    this->field_7c = this->field_28;
    Mat3_SetFromEulerAngles(&this->field_14);
  }
  else {
    Mat3_SetFromEulerAngles(&this->field_14);
    fVar14 = this->field_20;
    fVar16 = fStack_40 * 1.0 + fStack_34 * 0.0 + fStack_28 * 0.0;
    fVar15 = fStack_34 * 1.0 + fStack_40 * 0.0 + fStack_28 * 0.0;
    fVar19 = fStack_28 * 1.0 + fStack_40 * 0.0 + fStack_34 * 0.0;
    fVar3 = this->field_24 * fStack_34 + fVar14 * fStack_40 + this->field_28 * fStack_28 + 0.0;
    fVar18 = fStack_3c * 1.0 + fStack_30 * 0.0 + fStack_24 * 0.0;
    fVar17 = fStack_30 * 1.0 + fStack_3c * 0.0 + fStack_24 * 0.0;
    fVar1 = fStack_24 * 1.0 + fStack_3c * 0.0 + fStack_30 * 0.0;
    fVar4 = fStack_30 * this->field_24 + fStack_3c * fVar14 + fStack_24 * this->field_28 + 0.0;
    fVar5 = fStack_38 * 1.0 + fStack_2c * 0.0 + fStack_20 * 0.0;
    fVar6 = fStack_2c * 1.0 + fStack_38 * 0.0 + fStack_20 * 0.0;
    fVar7 = fStack_20 * 1.0 + fStack_38 * 0.0 + fStack_2c * 0.0;
    fVar14 = fStack_2c * this->field_24 + fStack_38 * fVar14 + fStack_20 * this->field_28 + 0.0;
    Obj_CopyState12(iVar9 + 0x90);
    this->field_50 = fStack_34 * fVar18 + fStack_40 * fVar16 + fStack_28 * fVar5;
    this->field_5c = fStack_34 * fVar17 + fStack_40 * fVar15 + fStack_28 * fVar6;
    this->field_68 = fStack_34 * fVar1 + fStack_40 * fVar19 + fStack_28 * fVar7;
    this->field_74 = fStack_34 * fVar4 + fStack_40 * fVar3 + fStack_28 * fVar14 + fStack_1c;
    this->field_54 = fStack_30 * fVar18 + fStack_3c * fVar16 + fStack_24 * fVar5;
    this->field_60 = fStack_30 * fVar17 + fStack_3c * fVar15 + fStack_24 * fVar6;
    this->field_6c = fStack_30 * fVar1 + fStack_3c * fVar19 + fStack_24 * fVar7;
    this->field_78 =
         fStack_30 * fVar4 + fStack_3c * fVar3 + fStack_24 * fVar14 + this->field_2c + fStack_18;
    this->field_58 = fStack_2c * fVar18 + fStack_38 * fVar16 + fStack_20 * fVar5;
    this->field_64 = fStack_2c * fVar17 + fStack_38 * fVar15 + fStack_20 * fVar6;
    this->field_70 = fStack_2c * fVar1 + fStack_38 * fVar19 + fStack_20 * fVar7;
    this->field_7c = fStack_2c * fVar4 + fStack_38 * fVar3 + fStack_20 * fVar14 + fStack_14;
  }
  Thunk_CallVtable58(param_2,&this->field_50);
  ::Stub_Empty(param_2);
  return;
}



// 007c2780  sr::FlyGhost::vf03

FlyGhost * __thiscall sr::FlyGhost::vf03(FlyGhost *this,byte param_2)

{
  DirectX::JoystickSwitchBinding::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007c27e0  Obj_SetOwnerFromHandleAndReset

/* AI guess (low): Class_SetFromHandleLookup_B - handle lookup, stores value, forwards call
   AI name (med): Handle lookup stores value, then calls Obj_ResetPoseAndEuler */

void Obj_SetOwnerFromHandleAndReset(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(param_1 + 0x60)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
    Obj_ResetPoseAndEuler();
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar2 + 4);
  Obj_ResetPoseAndEuler();
  return;
}



// 007c2870  Gamma_BuildLookupTable

/* AI name (high): builds 256-entry pow-curve table, 65535 scaling */

void Gamma_BuildLookupTable(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uStack_620;
  undefined2 *puStack_61c;
  float local_610;
  int iStack_60c;
  float local_608;
  undefined2 auStack_604 [256];
  undefined2 auStack_404 [256];
  undefined2 auStack_204 [248];
  uint uStack_14;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_610;
  *(float *)(in_ECX + 0x204) = param_1;
  local_608 = 1.0 / param_1;
  local_610 = 0.0;
  do {
    fVar1 = local_610;
    local_610 = (float)(int)local_610 / 255.0;
    puStack_61c = (undefined2 *)0x7c28db;
    fVar2 = (float10)_CIpow();
    local_610 = (float)((int)fVar1 + 1);
    iStack_60c = (int)ROUND((float)fVar2 * 65535.0 + 0.5);
    auStack_604[(int)fVar1] = (undefined2)iStack_60c;
    auStack_604[(int)fVar1 + 0x100] = (undefined2)iStack_60c;
    auStack_604[(int)fVar1 + 0x200] = (undefined2)iStack_60c;
  } while ((int)local_610 < 0x100);
  puStack_61c = auStack_604;
  uStack_620 = 1;
  (**(code **)(**(int **)(DAT_0127967c + 4) + 0x54))(*(int **)(DAT_0127967c + 4),0);
  *(undefined1 *)(in_ECX + 1) = 1;
  *(undefined1 *)(in_ECX + 2) = 1;
  __security_check_cookie(uStack_14 ^ (uint)&uStack_620);
  return;
}



// 007c2ab0  Query_BothFlagsClear

/* AI name (med): returns true if both flags clear */

undefined4 Query_BothFlagsClear(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xd0) == '\0') && (*(char *)(in_ECX + 0xd1) == '\0')) {
    return 1;
  }
  return 0;
}



// 007c2af0  Global_ReleaseSlot957a30

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot957a30(void)

{
  if (DAT_01957a30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957a30)(1);
  }
  DAT_01957a30 = (undefined4 *)0x0;
  return;
}



// 007c2b20  sr::humanPlayer::vf1F

void __thiscall sr::humanPlayer::vf1F(humanPlayer *this)

{
  if (this->field_54c == 0) {
    return;
  }
  Buf_CopyTailDwords32();
  return;
}



// 007c2b30  sr::humanPlayer::vf1D

void __thiscall sr::humanPlayer::vf1D(humanPlayer *this)

{
  if (this->field_54c == 0) {
    return;
  }
  FUN_00977fb0();
  return;
}



// 007c2b40  sr::humanPlayer::vf1E

void __thiscall sr::humanPlayer::vf1E(humanPlayer *this)

{
  if (this->field_54c == 0) {
    return;
  }
  Stats_UpdateFrameCounters();
  return;
}



// 007c2b50  sr::humanPlayer::vf34

void __thiscall sr::humanPlayer::vf34(humanPlayer *this)

{
  if (this->field_54c == 0) {
    return;
  }
  Stat_IncCappedByIndex();
  return;
}



// 007c2ba0  sr::humanPlayer::vf24

void __thiscall sr::humanPlayer::vf24(humanPlayer *this,float param_2,float param_3)

{
  this->field_6a8 = this->field_6a8 + param_2;
  this->field_6a4 = 1;
  this->field_6ac = this->field_6ac + param_3;
  return;
}



// 007c2c00  sr::humanPlayer::vf26

void __thiscall
sr::humanPlayer::vf26(humanPlayer *this,float param_2,float param_3,float param_4,float param_5)

{
  this->field_780 = 1;
  if (ABS(this->absmax_784[0]) < ABS(param_2)) {
    this->absmax_784[0] = param_2;
  }
  if (ABS(this->absmax_784[1]) < ABS(param_3)) {
    this->absmax_784[1] = param_3;
  }
  if (ABS(this->absmax_784[2]) < ABS(param_4)) {
    this->absmax_784[2] = param_4;
  }
  if (ABS(this->absmax_784[3]) < ABS(param_5)) {
    this->absmax_784[3] = param_5;
  }
  return;
}



// 007c2d00  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  Class_IsLastEqualsGlobal();
  return;
}



// 007c2e20  Table_GetFloat50

/* AI name (med): reads float from 0x50 stride table */

float10 Table_GetFloat50(int param_1,int param_2)

{
  int in_ECX;
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  return (float10)*(float *)((aiStack_14[param_1] + param_2) * 0x50 + 0x40 + *(int *)(in_ECX + 0x10)
                            );
}



// 007c2e70  Table_GetFloatByIndex

/* AI guess (low): Table_GetFloatByIndex - indexed float lookup with stride 0x50
   AI name (med): Indexed float lookup with stride 0x50 */

float10 Table_GetFloatByIndex(int param_1,int param_2)

{
  int in_ECX;
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  return (float10)*(float *)((aiStack_14[param_1] + param_2) * 0x50 + 0x44 + *(int *)(in_ECX + 0x10)
                            );
}



// 007c2ee0  Obj_InitFieldsIfPredicate

/* AI guess (low): Unk_VcallCheck_007c2ee0 - Vtable predicate then helper call
   AI name (med): Vtable predicate, then allocates and initializes sub-object */

void Obj_InitFieldsIfPredicate(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    iVar2 = std::bad_alloc::ctor_dtor(0xc78,&DAT_01942e4c);
    if (iVar2 != 0) {
      iVar2 = Init_ResetObfuscatedFields(in_ECX);
      in_ECX[0x153] = iVar2;
      return;
    }
    in_ECX[0x153] = 0;
  }
  return;
}



// 007c2f30  sr::humanPlayer::vf31

void __thiscall sr::humanPlayer::vf31(humanPlayer *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 local_78 [17];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  humanPlayer *phStack_10;
  
  phStack_10 = (humanPlayer *)in_stack_00000070;
  uStack_14 = in_stack_0000006c;
  uStack_18 = in_stack_00000068;
  uStack_1c = in_stack_00000064;
  uStack_20 = in_stack_00000060;
  uStack_24 = in_stack_0000005c;
  uStack_28 = in_stack_00000058;
  uStack_2c = in_stack_00000054;
  local_34 = in_stack_0000004c;
  puVar3 = &param_3;
  puVar4 = local_78;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_30 = in_stack_00000050;
  srPlayer::vf31(&this->base,Adept::PlayerIdentifier::vftable);
  phStack_10 = (humanPlayer *)0x7c2f9d;
  cVar1 = (**(code **)((int)(this->base).base.base.vftable + 0x4c))();
  if ((cVar1 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    phStack_10 = (humanPlayer *)&DAT_01942e4c;
    uStack_14 = 0xc78;
    uStack_18 = 0x7c2fbb;
    iVar2 = std::bad_alloc::ctor_dtor();
    if (iVar2 != 0) {
      uStack_14 = 0x7c2fca;
      phStack_10 = this;
      iVar2 = Init_ResetObfuscatedFields();
      this->field_54c = iVar2;
      return;
    }
    this->field_54c = 0;
  }
  return;
}



// 007c2ff0  sr::humanPlayer::vf32

void __thiscall sr::humanPlayer::vf32(humanPlayer *this)

{
  char cVar1;
  
  cVar1 = (**(code **)((int)(this->base).base.base.vftable + 0x4c))();
  if ((cVar1 == '\0') && (DAT_01959e38 != 0)) {
    Obj_CullIfSceneAvailable(this);
  }
  this->field_554 = 1;
  return;
}



// 007c3020  sr::humanPlayer::vf33

void __thiscall sr::humanPlayer::vf33(humanPlayer *this)

{
  char cVar1;
  
  if ((this->field_555 == 0) && (this->field_554 != 0)) {
    cVar1 = (**(code **)((int)(this->base).base.base.vftable + 0x4c))();
    if ((cVar1 == '\0') && (DAT_01959e38 != 0)) {
      Scene_CullIfAvailable(this);
      this->field_555 = 1;
    }
  }
  srPlayer::vf33(&this->base);
  return;
}



// 007c3060  Obj_ScalarDeletingDtor

/* AI name (med): runs destructor helper then frees if flagged */

void Obj_ScalarDeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DestroyObfuscatedArrays();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007c3090  sr::humanPlayer::vf01

void __thiscall
sr::humanPlayer::vf01(humanPlayer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957a30);
  srPlayer::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 007c30c0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 007c30d0  sr::humanPlayer::vf35

undefined1 __thiscall sr::humanPlayer::vf35(humanPlayer *this,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (this->field_54c != 0) {
    uVar1 = w_Ordinal_5020();
    return uVar1;
  }
  if (param_2 == 0x2a) {
    iVar2 = Net_CastUserToGameUser(&(this->base).base.userId_60);
    return *(undefined1 *)(iVar2 + 499);
  }
  return 0;
}



// 007c3110  Obj_GetStateOrDefaultTwo

/* AI guess (low): Class_GetStateOrDefault - returns state from subobject or default two
   AI name (med): Returns state from subobject or default value two */

undefined4 Obj_GetStateOrDefaultTwo(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar2 = Thunk_Forward0065a6a0(in_ECX + 0xb0);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0xe0);
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return uVar1;
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 2;
}



// 007c31b0  sr::humanPlayer::vf15

int __thiscall sr::humanPlayer::vf15(humanPlayer *this)

{
  return (this->base).base.field_100;
}



// 007c31c0  sr::humanPlayer::vf16

int __thiscall sr::humanPlayer::vf16(humanPlayer *this)

{
  return (this->base).base.field_100;
}



// 007c31d0  sr::humanPlayer::vf4C

void __thiscall sr::humanPlayer::vf4C(void)

{
  return;
}



// 007c31e0  sr::humanPlayer::vf0E

bool __thiscall sr::humanPlayer::vf0E(void)

{
  int iVar1;
  
  iVar1 = Handle_ResolveSelfC();
  return iVar1 != 0;
}



// 007c3200  Slot_IsActiveType1

/* AI guess (low): Slot_IsActiveType1 - looks up slot below four, checks type field equals one
   AI name (med): Looks up slot below four, checks type equals one */

undefined4 Slot_IsActiveType1(void)

{
  int iVar1;
  int in_ECX;
  uint local_4;
  
  local_4 = *(uint *)(in_ECX + 0x100);
  if (local_4 < 4) {
    iVar1 = Cache_GetOrCreateEntry(&local_4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb4) == 1)) {
      return 1;
    }
  }
  return 0;
}



// 007c3240  sr::humanPlayer::vf25

void __thiscall sr::humanPlayer::vf25(humanPlayer *this,float *param_2)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  
  this->field_6b0 = 1;
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = this->matrix_6c0[0];
  fVar4 = this->matrix_6c0[1];
  fVar5 = param_2[6];
  fVar6 = this->matrix_6c0[3];
  fVar7 = this->matrix_6c0[4];
  fVar8 = this->matrix_6c0[5];
  fVar9 = this->matrix_6c0[6];
  fVar10 = this->matrix_6c0[7];
  fVar11 = this->matrix_6c0[8];
  fVar12 = this->matrix_6c0[0xb];
  fVar13 = this->matrix_6c0[9];
  fVar14 = this->matrix_6c0[10];
  fVar15 = param_2[7];
  fVar16 = param_2[1];
  fVar17 = param_2[9];
  fVar18 = param_2[4];
  fVar19 = this->matrix_6c0[2];
  fVar20 = this->matrix_6c0[3];
  fVar21 = this->matrix_6c0[4];
  fVar22 = this->matrix_6c0[5];
  fVar23 = this->matrix_6c0[6];
  fVar24 = this->matrix_6c0[7];
  fVar25 = this->matrix_6c0[8];
  fVar26 = this->matrix_6c0[9];
  fVar27 = this->matrix_6c0[10];
  fVar28 = this->matrix_6c0[0xb];
  fVar29 = param_2[10];
  fVar30 = param_2[8];
  fVar31 = param_2[2];
  fVar32 = param_2[5];
  fVar33 = this->matrix_6c0[2];
  fVar34 = this->matrix_6c0[3];
  fVar35 = this->matrix_6c0[4];
  fVar36 = this->matrix_6c0[5];
  fVar37 = this->matrix_6c0[6];
  fVar38 = this->matrix_6c0[7];
  fVar39 = this->matrix_6c0[8];
  fVar40 = this->matrix_6c0[0xb];
  fVar41 = param_2[0xb];
  this->matrix_6c0[0] = fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * this->matrix_6c0[2];
  this->matrix_6c0[1] = fVar16 * fVar3 + fVar18 * fVar4 + fVar15 * fVar19;
  this->matrix_6c0[2] = fVar31 * fVar3 + fVar32 * fVar4 + fVar30 * fVar33;
  this->matrix_6c0[3] = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar5;
  this->matrix_6c0[4] = fVar16 * fVar20 + fVar18 * fVar21 + fVar15 * fVar22;
  this->matrix_6c0[5] = fVar31 * fVar34 + fVar32 * fVar35 + fVar30 * fVar36;
  this->matrix_6c0[6] = fVar9 * fVar1 + fVar10 * fVar2 + fVar11 * fVar5;
  this->matrix_6c0[7] = fVar16 * fVar23 + fVar18 * fVar24 + fVar15 * fVar25;
  this->matrix_6c0[8] = fVar31 * fVar37 + fVar32 * fVar38 + fVar30 * fVar39;
  this->matrix_6c0[9] = fVar13 * fVar1 + fVar14 * fVar2 + fVar12 * fVar5 + fVar17;
  this->matrix_6c0[10] = fVar16 * fVar26 + fVar18 * fVar27 + fVar15 * fVar28 + fVar29;
  this->matrix_6c0[0xb] = fVar31 * fVar26 + fVar32 * fVar27 + fVar30 * fVar40 + fVar41;
  return;
}



// 007c3670  sr::humanPlayer::vf27

void __thiscall
sr::humanPlayer::vf27(humanPlayer *this,int param_2,float param_3,float param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  if ((0.0001 < ABS(param_3)) && (0.0001 < ABS(param_4))) {
    puVar1 = (uint *)0x0;
    puVar2 = (uint *)0x0;
    puVar3 = (uint *)0x0;
    this->field_6b0 = 1;
    if (param_2 == 0) {
      puVar1 = this->vecs_6f0;
      puVar2 = this->vecs_6f0 + 6;
      puVar3 = this->vecs_6f0 + 0xc;
    }
    else if (param_2 == 1) {
      puVar1 = this->vecs_6f0 + 1;
      puVar2 = this->vecs_6f0 + 7;
      puVar3 = this->vecs_6f0 + 0xd;
    }
    else if (param_2 == 2) {
      puVar1 = this->vecs_6f0 + 2;
      puVar2 = this->vecs_6f0 + 8;
      puVar3 = this->vecs_6f0 + 0xe;
    }
    if (ABS((float)*puVar1) <= ABS(param_3)) {
      *puVar1 = (uint)param_3;
      *puVar2 = (uint)param_4;
      *puVar3 = param_5;
    }
  }
  return;
}



// 007c3760  sr::humanPlayer::vf28

void __thiscall
sr::humanPlayer::vf28(humanPlayer *this,int param_2,float param_3,float param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  if ((0.0001 < ABS(param_3)) && (0.0001 < ABS(param_4))) {
    puVar1 = (uint *)0x0;
    puVar2 = (uint *)0x0;
    puVar3 = (uint *)0x0;
    this->field_6b1 = 1;
    if (param_2 == 0) {
      puVar1 = this->vecs_6f0 + 0x12;
      puVar2 = this->vecs_6f0 + 0x18;
      puVar3 = this->vecs_6f0 + 0x1e;
    }
    else if (param_2 == 1) {
      puVar1 = this->vecs_6f0 + 0x13;
      puVar2 = this->vecs_6f0 + 0x19;
      puVar3 = this->vecs_6f0 + 0x1f;
    }
    else if (param_2 == 2) {
      puVar1 = this->vecs_6f0 + 0x14;
      puVar2 = this->vecs_6f0 + 0x1a;
      puVar3 = this->vecs_6f0 + 0x20;
    }
    if (ABS((float)*puVar1) <= ABS(param_3)) {
      *puVar1 = (uint)param_3;
      *puVar2 = (uint)param_4;
      *puVar3 = param_5;
    }
  }
  return;
}



// 007c3850  sr::humanPlayer::vf29

void __thiscall
sr::humanPlayer::vf29(humanPlayer *this,int param_2,float param_3,float param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  if ((0.0001 < ABS(param_3)) && (0.0001 < ABS(param_4))) {
    puVar1 = (uint *)0x0;
    puVar2 = (uint *)0x0;
    puVar3 = (uint *)0x0;
    this->field_6b0 = 1;
    if (param_2 == 0) {
      puVar1 = this->vecs_6f0 + 3;
      puVar2 = this->vecs_6f0 + 9;
      puVar3 = this->vecs_6f0 + 0xf;
    }
    else if (param_2 == 1) {
      puVar1 = this->vecs_6f0 + 4;
      puVar2 = this->vecs_6f0 + 10;
      puVar3 = this->vecs_6f0 + 0x10;
    }
    else if (param_2 == 2) {
      puVar1 = this->vecs_6f0 + 5;
      puVar2 = this->vecs_6f0 + 0xb;
      puVar3 = this->vecs_6f0 + 0x11;
    }
    if (ABS((float)*puVar1) <= ABS(param_3)) {
      *puVar1 = (uint)param_3;
      *puVar2 = (uint)param_4;
      *puVar3 = param_5;
    }
  }
  return;
}



// 007c3940  sr::humanPlayer::vf2A

void __thiscall
sr::humanPlayer::vf2A(humanPlayer *this,int param_2,float param_3,float param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  if ((0.0001 < ABS(param_3)) && (0.0001 < ABS(param_4))) {
    puVar1 = (uint *)0x0;
    puVar2 = (uint *)0x0;
    puVar3 = (uint *)0x0;
    this->field_6b1 = 1;
    if (param_2 == 0) {
      puVar1 = this->vecs_6f0 + 0x15;
      puVar2 = this->vecs_6f0 + 0x1b;
      puVar3 = this->vecs_6f0 + 0x21;
    }
    else if (param_2 == 1) {
      puVar1 = this->vecs_6f0 + 0x16;
      puVar2 = this->vecs_6f0 + 0x1c;
      puVar3 = this->vecs_6f0 + 0x22;
    }
    else if (param_2 == 2) {
      puVar1 = this->vecs_6f0 + 0x17;
      puVar2 = this->vecs_6f0 + 0x1d;
      puVar3 = this->vecs_6f0 + 0x23;
    }
    if (ABS((float)*puVar1) <= ABS(param_3)) {
      *puVar1 = (uint)param_3;
      *puVar2 = (uint)param_4;
      *puVar3 = param_5;
    }
  }
  return;
}



// 007c3a50  GetSingleton_01957a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazy static init returns global vector */

undefined4 * GetSingleton_01957a40(void)

{
  if ((_DAT_01957a50 & 1) == 0) {
    _DAT_01957a50 = _DAT_01957a50 | 1;
    DAT_01957a40 = 0x3f800000;
    DAT_01957a44 = 0x3f800000;
    DAT_01957a48 = 0;
    DAT_01957a4c = 0x3f800000;
  }
  return &DAT_01957a40;
}



// 007c3b70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e58014;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102590,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::humanPlayer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019541c4,0x11,0x213,0,&DAT_00f4b808);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01957a30 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007c3c70  sr::humanPlayer::ctor_dtor

void __thiscall sr::humanPlayer::ctor_dtor(humanPlayer *this)

{
  int iVar1;
  undefined *puVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e58054;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  (this->base).base.base.vftable = vftable;
  local_4 = 1;
  cVar4 = srPlayer::vf13(&this->base,uVar5);
  if (cVar4 != '\0') {
    (**(code **)(*DAT_01279680 + 0x4c))((this->base).base.field_100,0,0);
  }
  if ((((this->field_555 == 0) && (this->field_554 != 0)) &&
      (cVar4 = srPlayer::vf13(&this->base,uVar5), cVar4 == '\0')) && (DAT_01959e38 != 0)) {
    Scene_CullIfAvailable(this);
    this->field_555 = 1;
  }
  piVar6 = DAT_01957a64;
  if (DAT_01957a64 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01957a64 == (int *)0x0) {
      if ((DAT_01957a60 & 1) == 0) {
        DAT_01957a60 = DAT_01957a60 | 1;
        local_4._0_1_ = 2;
        LockFreeList_Push(1,"humanPlayer:delete");
        local_4 = CONCAT31(local_4._1_3_,1);
      }
      DAT_01957a64 = &DAT_01957a54;
    }
    piVar6 = DAT_01957a64;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    puVar2 = (&PTR_s_LUSRIX_0_010f5580)[(this->base).base.field_100];
    pvVar3 = (this->base).wstr_224;
    if ((this->base).base.userId_60.base.name[0] == '\0') {
      (**(code **)(this->base).base.userId_60.base.vftable)();
    }
    if ((this->base).base.id_10.base.name[0] == '\0') {
      (**(code **)(this->base).base.id_10.base.vftable)();
    }
    Log_PrintFormatted(piVar6,"created player: %s %s gamerTag %S: %s",
                       (this->base).base.id_10.base.name,(this->base).base.userId_60.base.name,
                       pvVar3,puVar2);
  }
  iVar1 = this->field_54c;
  if (iVar1 != 0) {
    Class_DestroyObfuscatedArrays();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  uVar5 = (this->base).field_2e0 & 0xffff;
  if (((&g_HandleTable_check)[uVar5 * 2] == (this->base).field_2e0) &&
     ((int *)(&g_HandleTable)[uVar5 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar5 * 2] + 0x1c))();
  }
  uVar5 = (this->base).hRef_2e4 & 0xffff;
  if (((&g_HandleTable_check)[uVar5 * 2] == (this->base).hRef_2e4) &&
     ((int *)(&g_HandleTable)[uVar5 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar5 * 2] + 0x1c))();
  }
  uVar5 = this->hRef_690 & 0xffff;
  if (((&g_HandleTable_check)[uVar5 * 2] == this->hRef_690) &&
     ((int *)(&g_HandleTable)[uVar5 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar5 * 2] + 0x1c))();
  }
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Generic::Obfuscated::ctor_dtor((Obfuscated *)this);
  ExceptionList = local_c;
  return;
}



// 007c3f00  sr::humanPlayer::vf20

undefined1 __thiscall sr::humanPlayer::vf20(void)

{
  return 1;
}



// 007c3f10  Obj_SetPoseFromQuaternion

/* AI guess (low): Unk_ConstructPairs - Builds local temporaries then calls helper; body truncated
   AI name (med): Sets pose matrix, converts to quaternion, calls vtable 0xA4 */

void Obj_SetPoseFromQuaternion(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_40 [36];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Wrap_004f11a0(param_1,param_2,param_3);
  Mat3_SetFromEulerAngles(param_2);
  local_70 = *param_1;
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  local_6c = param_1[1];
  local_68 = param_1[2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x2e4)) && (iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x7c) = *param_2;
    *(undefined4 *)(iVar1 + 0x80) = param_2[1];
    *(undefined4 *)(iVar1 + 0x84) = param_2[2];
    *(undefined4 *)(iVar1 + 0x90) = *param_2;
    *(undefined4 *)(iVar1 + 0x94) = param_2[1];
    *(undefined4 *)(iVar1 + 0x98) = param_2[2];
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0;
  }
  local_64 = 0x3fddb3d7;
  local_1c = local_70;
  local_18 = local_6c;
  local_14 = local_68;
  Matrix3x3_ToQuaternion(local_40);
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  uVar2 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar3 = (int *)0x0;
  }
  (**(code **)(*piVar3 + 0xa4))(&local_70,&local_70);
  return;
}



// 007c40a0  Audio_IsTransitionReady

/* AI guess (low): Audio_IsTransitionReady - checks audio state flags
   AI name (med): Checks audio state flags for transition readiness */

undefined1 Audio_IsTransitionReady(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar6 = Obj_GetStateOrDefaultTwo(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar7 = Obj_GetStateOrDefaultTwo();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((DAT_0193e588 == 7) &&
     ((cVar5 = Query_IsListEmpty(), cVar5 != '\0' || (cVar5 = Obj_IsStateTwo(), cVar5 != '\0')))) {
    iVar8 = Obj_GetNestedPtrPlusD0();
    iVar1 = *(int *)(iVar8 + 0xbc);
    bVar3 = false;
    while (iVar1 != iVar8 + 0xc4) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xb8) + 0xe0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (iVar2 == 0) {
        bVar4 = true;
      }
      else if (iVar2 == 1) {
        bVar3 = true;
      }
    }
  }
  if (((iVar6 == 0) && (bVar3)) || ((iVar7 == 1 && (bVar4)))) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar9;
}



// 007c41a0  Team_CheckStateFlagsCombined

/* AI guess (low): Check_TeamStateFlags - Scans state list and combines flags into boolean result
   AI name (med): Scans state list, combines flags into boolean result */

undefined1 Team_CheckStateFlagsCombined(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e580a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = Obj_GetStateOrDefaultTwo(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar6 = Obj_GetStateOrDefaultTwo();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_019401c8 == 7) {
    iVar7 = Obj_GetNestedPtrPlusD0();
    iVar1 = *(int *)(iVar7 + 0xbc);
    bVar3 = false;
    while (iVar1 != iVar7 + 0xc4) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xb8) + 0xe0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (iVar2 == 0) {
        bVar4 = true;
      }
      else if (iVar2 == 1) {
        bVar3 = true;
      }
    }
  }
  if (((iVar5 == 0) && (bVar3)) || ((iVar6 == 1 && (bVar4)))) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar8;
}



// 007c4290  sr::humanPlayer::vf2C

void __thiscall sr::humanPlayer::vf2C(humanPlayer *this,int param_2)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int *piVar4;
  undefined4 uStack_18;
  int *local_14;
  uint uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e580e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_01957a78;
  if (DAT_01957a78 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    if (DAT_01957a78 == (int *)0x0) {
      if ((DAT_01957a74 & 1) == 0) {
        DAT_01957a74 = DAT_01957a74 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"humanPlayer:bind");
        local_4 = 0xffffffff;
      }
      DAT_01957a78 = &DAT_01957a68;
    }
    piVar4 = DAT_01957a78;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    local_14 = (int *)(uint)*(ushort *)(param_2 + 4);
    if ((this->base).base.userId_60.base.name[0] == '\0') {
      (**(code **)(this->base).base.userId_60.base.vftable)();
    }
    if ((this->base).base.id_10.base.name[0] == '\0') {
      (**(code **)(this->base).base.id_10.base.vftable)();
    }
    Log_PrintFormatted(piVar4,"remove bind %s %s biped UID#%d",(this->base).base.id_10.base.name,
                       (this->base).base.userId_60.base.name,(uint)local_14 & 0xffff);
  }
  srPlayer::vf2C(&this->base,param_2);
  uVar2 = (this->base).base.field_118 & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar2 * 2];
  uStack_10 = (&g_HandleTable_check)[uVar2 * 2];
  if ((uStack_10 == (this->base).base.field_118) && (piVar4 != (int *)0x0)) {
    local_14 = piVar4;
    (**(code **)(*piVar4 + 0xd4))();
    WString_Assign(&DAT_00f0d35c);
    local_4 = 1;
    Obj_ReplaceRefField(piVar4,&uStack_18);
    if ((uStack_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(uStack_18 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(uStack_18 + -4,DAT_011e86d8);
    }
    (this->base).base.field_118 = 0;
  }
  ExceptionList = local_c;
  return;
}



// 007c4440  sr::humanPlayer::vf2D

void __thiscall sr::humanPlayer::vf2D(humanPlayer *this)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int *piVar4;
  undefined4 uStack_18;
  int *piStack_14;
  uint uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58126;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_01957a8c;
  if (DAT_01957a8c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    if (DAT_01957a8c == (int *)0x0) {
      if ((DAT_01957a88 & 1) == 0) {
        DAT_01957a88 = DAT_01957a88 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"humanPlayer:AbnormalRemoveBipedBinding");
        local_4 = 0xffffffff;
      }
      DAT_01957a8c = &DAT_01957a7c;
    }
    piVar4 = DAT_01957a8c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    if ((this->base).base.userId_60.base.name[0] == '\0') {
      (**(code **)(this->base).base.userId_60.base.vftable)();
    }
    if ((this->base).base.id_10.base.name[0] == '\0') {
      (**(code **)(this->base).base.id_10.base.vftable)();
    }
    Log_PrintFormatted(piVar4,"remove bind %s %s",(this->base).base.id_10.base.name,
                       (this->base).base.userId_60.base.name);
  }
  srPlayer::vf2D(&this->base);
  uVar2 = (this->base).base.field_118 & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar2 * 2];
  uStack_10 = (&g_HandleTable_check)[uVar2 * 2];
  if ((uStack_10 == (this->base).base.field_118) && (piVar4 != (int *)0x0)) {
    piStack_14 = piVar4;
    (**(code **)(*piVar4 + 0xd4))();
    WString_Assign(&DAT_00f0d35c);
    local_4 = 1;
    Obj_ReplaceRefField(piVar4,&uStack_18);
    if ((uStack_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(uStack_18 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(uStack_18 + -4,DAT_011e86d8);
    }
    (this->base).base.field_118 = 0;
  }
  ExceptionList = local_c;
  return;
}



// 007c45e0  sr::humanPlayer::vf3B

uint __thiscall sr::humanPlayer::vf3B(humanPlayer *this)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (this->base).hRef_2e4 & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  uVar2 = (&g_HandleTable_check)[uVar2 * 2];
  if ((uVar2 == (this->base).hRef_2e4) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xd0));
  }
  return uVar2 & 0xffffff00;
}



// 007c4640  Handle_GetEntityFlagD1

/* AI guess (low): Handle_GetEntityFlagD1 - Handle lookup returning flag byte at offset 0xD1
   AI name (med): Handle lookup returning flag byte at offset 0xD1 */

uint Handle_GetEntityFlagD1(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  uVar2 = (&g_HandleTable_check)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x2e4)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xd1));
  }
  return uVar2 & 0xffffff00;
}



// 007c46a0  sr::humanPlayer::vf58

void __thiscall sr::humanPlayer::vf58(humanPlayer *this,float param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (this->base).hRef_2e4 & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).hRef_2e4) {
    iVar4 = 0;
  }
  uVar2 = (this->base).field_2e0 & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_2e0) {
    iVar3 = 0;
  }
  if ((((iVar4 != 0) && (iVar3 != 0)) && (this->field_556 == 0)) &&
     ((*(float *)(iVar4 + 0x148) = param_2, *(int *)(iVar3 + 0x1a4) == 0 &&
      (cVar1 = Query_BothFlagsClear(), cVar1 == '\0')))) {
    if (param_2 != 0.0) {
      Anim_SetBlendAndStart(0,0);
      return;
    }
    Anim_SetBlendAndStart(1,0);
  }
  return;
}



// 007c47a0  sr::humanPlayer::vf59

void __thiscall sr::humanPlayer::vf59(humanPlayer *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (this->base).hRef_2e4 & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).hRef_2e4) {
    iVar4 = 0;
  }
  uVar2 = (this->base).field_2e0 & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_2e0) {
    iVar3 = 0;
  }
  if ((((iVar4 != 0) && (iVar3 != 0)) && (this->field_556 == 0)) && (*(int *)(iVar3 + 0x1a4) == 0))
  {
    cVar1 = Query_BothFlagsClear();
    if (cVar1 != '\0') {
      Anim_SetBlendAndRefresh(0,0);
      return;
    }
    if (*(char *)(iVar4 + 0xd1) == '\0') {
      Anim_SetBlendAndRefresh(1,0);
    }
  }
  return;
}



// 007c4890  sr::humanPlayer::vf3D

void __thiscall sr::humanPlayer::vf3D(humanPlayer *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (**(code **)((int)(this->base).base.base.vftable + 0x4c))();
  if (cVar1 != '\0') {
    iVar2 = Table_LookupIdValue_4();
    iVar3 = Handle_ResolveSlotE();
    if ((((iVar2 != 0) && (iVar3 != 0)) && (this->field_556 == 0)) &&
       ((*(int *)(iVar3 + 0x1a4) == 0 && (*(char *)(iVar2 + 0xd0) == '\0')))) {
      Obj_SetStateWithDelay(1,0);
    }
  }
  return;
}



// 007c48f0  Anim_ScaleByRate

/* AI name (med): applies rate scaling to value under conditions */

void Anim_ScaleByRate(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar1 != '\0') {
    iVar2 = Table_LookupIdValue_4();
    iVar3 = Handle_ResolveSlotE();
    if ((((iVar2 != 0) && (iVar3 != 0)) && (*(char *)((int)in_ECX + 0x556) == '\0')) &&
       ((*(int *)(iVar3 + 0x1a4) == 0 && (*(char *)(iVar2 + 0xd0) == '\0')))) {
      Obj_SetStateWithDelay(1,*(float *)(iVar2 + 0x158) / param_1);
    }
  }
  return;
}



// 007c4970  sr::humanPlayer::vf47

void __thiscall sr::humanPlayer::vf47(humanPlayer *this)

{
  uint uVar1;
  int iVar2;
  
  srPlayer::vf47();
  uVar1 = (this->base).base.field_11c & 0xffff;
  if (((((&g_HandleTable_check)[uVar1 * 2] == (this->base).base.field_11c) &&
       ((&g_HandleTable)[uVar1 * 2] != 0)) && (iVar2 = IdTable_LookupValue(), iVar2 != 0)) &&
     (iVar2 = Find_ObjectByKey(0x13), iVar2 != 0)) {
    Obj_InitStateWithTime(2);
  }
  return;
}



// 007c49f0  sr::humanPlayer::vf48

void __thiscall sr::humanPlayer::vf48(humanPlayer *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  int *local_14;
  uint local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  srPlayer::vf48();
  uVar2 = (this->base).base.field_11c & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  if ((local_10 == (this->base).base.field_11c) && (piVar1 != (int *)0x0)) {
    local_14 = piVar1;
    iVar3 = IdTable_LookupValue();
    if ((iVar3 != 0) && (iVar3 = Find_ObjectByKey(0x13), iVar3 != 0)) {
      Obj_InitStateWithTime(1);
    }
    if (*(char *)((int)DAT_0127905c + 0x5b) != '\0') {
      auStack_1c[0] = (**(code **)(*DAT_0127905c + 0x100))();
      iVar3 = *piVar1;
      uVar4 = Handle_ResolveObject();
      iVar3 = (**(code **)(iVar3 + 0x124))(uVar4);
      local_10 = *(uint *)(iVar3 + 0x24);
      uStack_c = *(undefined4 *)(iVar3 + 0x28);
      uStack_8 = *(undefined4 *)(iVar3 + 0x2c);
      iVar3 = Handle_FindMatchingEntry(&local_10,0,0);
      if ((iVar3 != 0) || (iVar3 = Handle_FindMatchingEntry(&local_10,0x3f800000,0), iVar3 != 0)) {
        uStack_20 = 0;
        auStack_1c[0] = 0;
        (**(code **)((int)(this->base).base.base.vftable + 0x108))
                  (&local_10,&uStack_20,auStack_1c,(int)auStack_1c + -5);
        Scene_ForEachNotifyChild(this,8,iVar3,unaff_EBX,(this->base).field_29a);
      }
    }
  }
  return;
}



// 007c4b50  sr::humanPlayer::vf49

void __thiscall sr::humanPlayer::vf49(humanPlayer *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  int *local_14;
  uint local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  srPlayer::vf49();
  uVar2 = (this->base).base.field_11c & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  if ((local_10 == (this->base).base.field_11c) && (piVar1 != (int *)0x0)) {
    local_14 = piVar1;
    iVar3 = IdTable_LookupValue();
    if ((iVar3 != 0) && (iVar3 = Find_ObjectByKey(0x13), iVar3 != 0)) {
      Obj_InitStateWithTime(4);
    }
    if (*(char *)((int)DAT_0127905c + 0x5b) != '\0') {
      auStack_1c[0] = (**(code **)(*DAT_0127905c + 0x100))();
      iVar3 = *piVar1;
      uVar4 = Handle_ResolveObject();
      iVar3 = (**(code **)(iVar3 + 0x124))(uVar4);
      local_10 = *(uint *)(iVar3 + 0x24);
      uStack_c = *(undefined4 *)(iVar3 + 0x28);
      uStack_8 = *(undefined4 *)(iVar3 + 0x2c);
      iVar3 = Table_GetEntryIfValid(piVar1[0x2e3],0);
      if (iVar3 != 0) {
        uStack_20 = 0;
        auStack_1c[0] = 0;
        (**(code **)((int)(this->base).base.base.vftable + 0x108))
                  (&local_10,&uStack_20,auStack_1c,(int)auStack_1c + -5);
        Scene_ForEachNotifyChild(this,9,iVar3,unaff_EBX,(this->base).field_29a);
      }
    }
  }
  return;
}



// 007c4cf0  FUN_007c4cf0

/* AI guess (low): Unk_QueryFlagAndOut - returns flag and fills output bytes, purpose unclear
   AI guess (low): Obj_QueryFlagAndOutput - Returns flag and fills output bytes, purpose unclear
   AI guess (low): Obj_QueryFlagAndOutput - Returns flag and fills output bytes; purpose unclear */

undefined1 FUN_007c4cf0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x67c) == '\0') {
    return *(undefined1 *)(in_ECX + 0x67c);
  }
  if ((param_1 == (undefined1 *)0x0) || (param_2 == (undefined1 *)0x0)) {
    return *(undefined1 *)(in_ECX + 0x67c);
  }
  if (param_3 != (undefined1 *)0x0) {
    iVar3 = IdTable_LookupValue();
    if (iVar3 != 0) {
      Handle_ResolveSelfPtr80();
      uVar1 = Check_EntryValidFlag();
      *param_1 = uVar1;
      uVar1 = Obj_IsZeroField0xB0();
      *param_3 = uVar1;
      cVar2 = Obj_HasValidTarget();
      if (cVar2 == '\0') {
        cVar2 = Obj_HasValidSlot();
        if (cVar2 == '\0') {
          *param_2 = 0;
          return *(undefined1 *)(in_ECX + 0x67c);
        }
      }
      *param_2 = 1;
      return *(undefined1 *)(in_ECX + 0x67c);
    }
  }
  return *(undefined1 *)(in_ECX + 0x67c);
}



// 007c4db0  Obj_UpdateAllowFlag

/* AI guess (low): Mode_UpdateAllowFlag - Clears allow flag when mode or player checks fail
   AI name (med): Clears allow flag when mode or player checks fail */

void Obj_UpdateAllowFlag(char param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  if ((param_1 != '\0') && (cVar1 = HandleTable_QueryObject(), cVar1 != '\0')) {
    param_1 = '\0';
  }
  if (((char)DAT_0127905c[0xe3] != '\0') || (*(char *)((int)DAT_0127905c + 0x38d) != '\0')) {
    param_1 = '\0';
  }
  cVar1 = (**(code **)(*DAT_0127905c + 0x24c))();
  if (cVar1 == '\0') {
    param_1 = '\0';
  }
  if (*(char *)(in_ECX + 0x67d) != '\0') {
    param_1 = '\0';
  }
  *(char *)(in_ECX + 0x67c) = param_1;
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x690)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    Handle_DispatchVf38();
    return;
  }
  return;
}



// 007c4e70  Scene_SetupAndForward

/* AI guess (low): Scene_SetupAndForward - Sets up scene objects, forwards call
   AI name (med): Sets up scene target objects, forwards to helper */

void Scene_SetupAndForward(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x11c)) &&
       ((&g_HandleTable)[uVar2 * 2] != 0)) && (iVar3 != 0)) && (*(float *)(in_ECX + 0x688) == 0.0))
  {
    Handle_ResolveSelfPtr80();
    iVar3 = Obj_GetTargetValue();
    iVar4 = Slot_GetValueOrNeg1();
    if (iVar3 == -1) {
      if (iVar4 == -1) {
        return;
      }
      cVar1 = Class_TryFindTargetEntry(iVar4);
    }
    else {
      uVar5 = HandleTable_ResolveE();
      local_c = 0x7f7fffff;
      local_8 = 0x7f7fffff;
      local_4 = 0x7f7fffff;
      cVar1 = Ai_TryStartEntity(uVar5,iVar3,&local_c);
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(in_ECX + 0x68c) = iVar3;
    }
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x688) = 0x3eaaa64c;
    }
  }
  return;
}



// 007c4fb0  Input_RouteSlotCommand

/* AI guess (low): Input_RouteSlotCommand - Routes slot command based on resolved target state
   AI name (med): Routes slot command based on resolved target state */

void Input_RouteSlotCommand(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    return;
  }
  if ((&g_HandleTable)[uVar2 * 2] == 0) {
    return;
  }
  Handle_ResolveSelfPtr80();
  iVar3 = Handle_GetPageId();
  iVar4 = Obj_GetTargetValue();
  iVar5 = Slot_GetValueOrNeg1();
  if (iVar3 != -1) {
    if (*(int *)(param_1 * 0x10 + 0x338 + in_ECX) == iVar3) {
      Wrap_Fwd_00721990(param_1,0xffffffff,0xffffffff,0xffffffff);
      Obj_NotifyIfEnabled();
      return;
    }
    cVar1 = Getter_GetByteAtOffset(iVar3);
    if (cVar1 == '\0') {
      Obj_NotifyIfEnabled();
      Wrap_Fwd_00721990(param_1,iVar3,0xffffffff,0xffffffff);
      return;
    }
    Audio_PlaySelectedEvent();
    Wrap_Fwd_00721990(param_1,iVar3,0xffffffff,0xffffffff);
    return;
  }
  if (iVar4 == -1) {
    if (*(int *)((param_1 + 0x34) * 0x10 + in_ECX) != iVar5) {
      Audio_PlaySelectedEvent();
      goto LAB_007c5124;
    }
  }
  else if (*(int *)(param_1 * 0x10 + 0x33c + in_ECX) != iVar4) {
    cVar1 = FUN_0077d060(iVar4);
    if (cVar1 == '\0') {
      Obj_NotifyIfEnabled();
      Wrap_Fwd_00721990(param_1,0xffffffff,iVar4,0xffffffff);
      return;
    }
    Audio_PlaySelectedEvent();
    Wrap_Fwd_00721990(param_1,0xffffffff,iVar4,0xffffffff);
    return;
  }
  Obj_NotifyIfEnabled();
  iVar5 = -1;
LAB_007c5124:
  Wrap_Fwd_00721990(param_1,0xffffffff,0xffffffff,iVar5);
  return;
}



// 007c5140  sr::humanPlayer::vf41

void __thiscall sr::humanPlayer::vf41(humanPlayer *this)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  srPlayer::vf41();
  uVar3 = (this->base).base.field_11c & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] != (this->base).base.field_11c) || (piVar1 == (int *)0x0)
       ) || (cVar2 = Obj_IsActiveOrGlobalFlag(), cVar2 == '\0')) ||
     (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
    return;
  }
  AK::SoundEngine::RenderAudio_dup();
  if (((DAT_0193e588 == 7) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) &&
     (iVar4 = Table_LookupIdValue_4(), iVar4 != 0)) {
    Vec3_SetPairAndZero(piVar1 + 0xee);
  }
  Network_CheckLockHoldTime();
  return;
}



// 007c5200  Handle_ResolveAndCall

/* AI name (med): handle lookup, calls helper */

uint Handle_ResolveAndCall(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(uint *)(in_ECX + 0x690)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar1 = Listeners_AnyAccepts();
    return uVar1;
  }
  return (&g_HandleTable_check)[uVar1 * 2] & 0xffffff00;
}



// 007c5260  Handle_ForwardToEntity

/* AI guess (low): Handle_ForwardToEntity - Resolves handle and forwards call to entity helper
   AI name (med): Resolves handle and forwards call to entity helper */

uint Handle_ForwardToEntity
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(uint *)(in_ECX + 0x690)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar1 = Cache_AnyEntryAccepts(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return (&g_HandleTable_check)[uVar1 * 2] & 0xffffff00;
}



// 007c52e0  Obj_CanProceedOrBroadcast

/* AI guess (low): Check_CanProceedWithFlag - Checks global flags and forwards to helper
   AI name (med): Checks global flags, else broadcasts via helper */

uint Obj_CanProceedOrBroadcast(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (((*(char *)(DAT_01277b7c + 0x650) != '\0') && ((char)param_3 != '\0')) &&
     ((iVar1 = 0, DAT_011b63d8 == 0 ||
      ((iVar1 = *(int *)(DAT_011b63d8 + 0x68), iVar1 == 0 || (*(char *)(iVar1 + 0x24) != '\0'))))))
  {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(uint *)(in_ECX + 0x690)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    uVar2 = Obj_BroadcastAnyTrue(param_1,param_2,param_3);
    return uVar2;
  }
  return (&g_HandleTable_check)[uVar2 * 2] & 0xffffff00;
}



// 007c5390  Gate_CheckAndForwardQuery

/* AI guess (low): Gate_CheckAndForwardQuery - flag and table checks then forwards query
   AI name (med): Flag and table checks, then forwards list query */

uint Gate_CheckAndForwardQuery(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (((*(char *)(DAT_01277b7c + 0x650) != '\0') && ((char)param_3 != '\0')) &&
     ((iVar1 = 0, DAT_011b63d8 == 0 ||
      ((iVar1 = *(int *)(DAT_011b63d8 + 0x68), iVar1 == 0 || (*(char *)(iVar1 + 0x24) != '\0'))))))
  {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(uint *)(in_ECX + 0x690)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    uVar2 = List_AnyTrueVirtual48(param_1,param_2,param_3);
    return uVar2;
  }
  return (&g_HandleTable_check)[uVar2 * 2] & 0xffffff00;
}



// 007c5440  Obj_ResetAndNotifyState

/* AI guess (low): Obj_ResetAndNotifyState - clears state flags and calls vtable notify
   AI name (med): Clears state flags and calls vtable notify */

void Obj_ResetAndNotifyState(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  if ((((&g_HandleTable_check)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) &&
      ((&g_HandleTable)[(in_ECX[0x47] & 0xffffU) * 2] != 0)) &&
     (cVar1 = Handle_CheckStateThenCallVirtual50(), cVar1 == '\x01')) {
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  if (((&DAT_0153cdc0)[in_ECX[0x40]] != 0) &&
     (iVar2 = Cache_GetOrCreateEntry(in_ECX + 0x40), *(char *)(iVar2 + 0x39) == '\0')) {
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  if ((char)in_ECX[0x1a9] == '\0') {
    iVar2 = *DAT_01279680;
    uVar3 = (**(code **)(*in_ECX + 0x58))();
    (**(code **)(iVar2 + 0x50))(uVar3);
  }
  else {
    iVar2 = *DAT_01279680;
    uVar3 = (**(code **)(*in_ECX + 0x58))(in_ECX[0x1aa],in_ECX[0x1ab]);
    (**(code **)(iVar2 + 0x4c))(uVar3);
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  in_ECX[0x1aa] = 0;
  in_ECX[0x1ab] = 0;
  return;
}



// 007c5550  Handle_LookupWithCheck

/* AI guess (low): Handle_LookupWithCheck - table lookup then secondary helper validation
   AI name (med): Table lookup then secondary helper validation */

int Handle_LookupWithCheck(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) ||
      ((&g_HandleTable)[uVar1 * 2] == 0)) || (iVar2 = Table_LookupIdValueB(), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// 007c55b0  Obj_HasCapabilityCode11

/* AI guess (low): Actor_HasCapability11 - Table lookup then capability check code 0x11
   AI name (med): Table lookup then Find_ObjectByKey check for key 0x11 */

int Obj_HasCapabilityCode11(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) ||
      ((&g_HandleTable)[uVar1 * 2] == 0)) || (iVar2 = Find_ObjectByKey(0x11), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// 007c5610  sr::humanPlayer::vf39

void __thiscall sr::humanPlayer::vf39(humanPlayer *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (this->field_67c == 0) {
    cVar1 = (**(code **)(*DAT_0127905c + 0xe8))(this);
    if (cVar1 != '\0') {
      iVar2 = IdTable_LookupValue();
      if (iVar2 != 0) {
        piVar3 = (int *)Find_ObjectByKey(0x11);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x38))(1);
        }
      }
    }
  }
  return;
}



// 007c5660  sr::humanPlayer::vf3A

void __thiscall sr::humanPlayer::vf3A(humanPlayer *this)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = this->hRef_690 & 0xffff;
  if ((((&g_HandleTable_check)[uVar1 * 2] == this->hRef_690) && ((&g_HandleTable)[uVar1 * 2] != 0))
     && (piVar2 = (int *)Find_ObjectByKey(0x11), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(0);
  }
  return;
}



// 007c56c0  sr::humanPlayer::vf5A

undefined1 __thiscall sr::humanPlayer::vf5A(humanPlayer *this,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = this->hRef_690 & 0xffff;
  if ((((&g_HandleTable_check)[uVar1 * 2] != this->hRef_690) || ((&g_HandleTable)[uVar1 * 2] == 0))
     || (iVar2 = Find_ObjectByKey(0x11), iVar2 == 0)) {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar2 + 0xe4);
  }
  return *(undefined1 *)(iVar2 + 0xc);
}



// 007c5740  Ui_NotifyRecipientIfReady

/* AI guess (low): Ui_NotifyRecipientIfReady - notifies recipient object when flag clear and ready
   AI name (med): Notifies recipient object when flag clear and ready */

void Ui_NotifyRecipientIfReady(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x67c) == '\0') {
    iVar1 = IdTable_LookupValue();
    if (iVar1 != 0) {
      piVar2 = (int *)Find_ObjectByKey(0x12);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(1);
      }
    }
  }
  return;
}



// 007c5780  Handle_NotifyComponent0x12

/* AI guess (low): Handle_NotifyComponent - if handle valid, notifies component 0x12
   AI name (med): If handle valid, notifies component key 0x12 */

void Handle_NotifyComponent0x12(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) &&
      ((&g_HandleTable)[uVar1 * 2] != 0)) &&
     (piVar2 = (int *)Find_ObjectByKey(0x12), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(0);
  }
  return;
}



// 007c57e0  sr::humanPlayer::vf4D

void __thiscall sr::humanPlayer::vf4D(humanPlayer *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = this->hRef_690 & 0xffff;
  if ((((&g_HandleTable_check)[uVar1 * 2] == this->hRef_690) && ((&g_HandleTable)[uVar1 * 2] != 0))
     && (iVar2 = Find_ObjectByKey(5), iVar2 != 0)) {
    Input_ResetPollState();
    return;
  }
  return;
}



// 007c5850  Handle_CallVtbl1c

/* AI name (med): validates handle then calls virtual slot 0x1c */

void Handle_CallVtbl1c(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007c589e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x1c))();
    return;
  }
  return;
}



// 007c58b0  Handle_CallVirtual38

/* AI name (med): Resolves handle and calls vtable slot 0x38 */

void Handle_CallVirtual38(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007c58fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x38))();
    return;
  }
  return;
}



// 007c5910  Wrap_PoolReleaseNodeByKey

/* AI guess (low): Wrap_Call480B20 - thin wrapper calling one routine
   AI name (med): Thin wrapper calling Pool_ReleaseNodeByKey */

void Wrap_PoolReleaseNodeByKey(void)

{
  Pool_ReleaseNodeByKey();
  return;
}



// 007c5920  sr::humanPlayer::vf22

void __thiscall sr::humanPlayer::vf22(humanPlayer *this,uint *param_2)

{
  uint uVar1;
  void *pvVar2;
  char cVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  LONG LVar10;
  undefined1 **ppuStack_6c;
  int local_50;
  uint local_4c;
  undefined1 *local_48 [2];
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
  
  iVar9 = DAT_0127905c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58158;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_4c = *param_2;
  uVar1 = (this->base).base.field_128;
  if (((uVar1 != local_4c) && ((uVar1 == 0 || (uVar1 == 1)))) &&
     ((local_4c == 0 || (local_4c == 1)))) {
    if (DAT_0127905c != 0) {
      _ppuStack_6c = CONCAT44(0x7c5995,ppuStack_6c);
      puVar4 = (undefined8 *)(**(code **)((int)(this->base).base.base.vftable + 0xc0))();
      local_48[0] = (undefined1 *)&ppuStack_6c;
      _ppuStack_6c = *puVar4;
      piVar5 = (int *)Class_FindPairMatch();
      pvVar2 = (this->base).base.base.vftable;
      _ppuStack_6c = CONCAT44(param_2,local_48);
      uVar6 = (**(code **)(*piVar5 + 0x38))();
      (**(code **)((int)pvVar2 + 0xbc))(uVar6);
    }
    local_50 = 0;
    local_14 = 0;
    local_48[0] = DAT_01959e38;
    if (DAT_01959e38 != (undefined1 *)0x0) {
      _ppuStack_6c = CONCAT44(0x7c59ea,ppuStack_6c);
      Global_GetDat01959DE8();
      _ppuStack_6c = CONCAT44(0x7c5a05,ppuStack_6c);
      uVar7 = Obf_DecodeFieldValue();
      _ppuStack_6c = CONCAT44(uVar7,(this->base).wstr_224);
      Obf_DecodeFieldValue();
      FormatWideStringAlloc();
      _ppuStack_6c = 0x4034000000000000;
      Loop_DispatchFilteredEntities(0,0,&local_50,0);
    }
    _ppuStack_6c = CONCAT44(0x7c5a4d,ppuStack_6c);
    cVar3 = (**(code **)((int)(this->base).base.base.vftable + 0x4c))();
    if (cVar3 != '\0') {
      _ppuStack_6c = CONCAT44(0x7c5a60,ppuStack_6c);
      local_48[0] = (undefined1 *)IdTable_LookupValue();
      if (local_48[0] != (undefined1 *)0x0) {
        _ppuStack_6c = CONCAT44(0x7c5a71,ppuStack_6c);
        puVar8 = (undefined4 *)GetSingleton_01957a40();
        uStack_40 = *puVar8;
        uStack_3c = puVar8[1];
        uStack_38 = puVar8[2];
        uStack_34 = puVar8[3];
        _ppuStack_6c = CONCAT44(0x7c5aa1,ppuStack_6c);
        puVar8 = (undefined4 *)Vec4_GetStaticOnes();
        uStack_30 = *puVar8;
        uStack_2c = puVar8[1];
        uStack_28 = puVar8[2];
        uStack_24 = puVar8[3];
        if (iVar9 != 0) {
          _ppuStack_6c = CONCAT44(param_2,0x7c5adb);
          iVar9 = Table_FindLevelEntry();
          if (iVar9 != 0) {
            uStack_40 = *(undefined4 *)(iVar9 + 0x40);
            uStack_3c = *(undefined4 *)(iVar9 + 0x44);
            uStack_38 = *(undefined4 *)(iVar9 + 0x48);
            uStack_34 = *(undefined4 *)(iVar9 + 0x4c);
          }
        }
        _ppuStack_6c = CONCAT44(0x7c5b10,ppuStack_6c);
        Global_GetDat01959DE8();
        _ppuStack_6c = CONCAT44(0x7c5b2b,ppuStack_6c);
        uVar7 = Obf_DecodeFieldValue();
        ppuStack_6c = (undefined1 **)0x7c5b37;
        uVar6 = Obf_DecodeFieldValue();
        _ppuStack_6c = CONCAT44(uVar7,uVar6);
        FormatWideStringAlloc(&local_50);
        _ppuStack_6c = 0x4034000000000000;
        Components_NotifyByOwner(1,&local_50,&uStack_40,&uStack_30,0x3fe0000000000000,0);
      }
    }
    local_14 = 0xffffffff;
    if (local_50 != 0) {
      _ppuStack_6c = CONCAT44((LONG *)(local_50 + -4),0x7c5b90);
      LVar10 = InterlockedDecrement((LONG *)(local_50 + -4));
      if (LVar10 == 0) {
        _ppuStack_6c = CONCAT44(DAT_011e86d8,local_50 + -4);
        Mem_FreeOrRelease();
      }
    }
  }
  _ppuStack_6c = CONCAT44(param_2,0x7c5bb3);
  Adept::Player::vf22((Player *)this);
  ExceptionList = local_1c;
  return;
}



// 007c5c00  NetUserId_Create

/* WARNING: Removing unreachable block (ram,0x007c5c41) */
/* AI name (med): allocates 0x2f0 object, initializes fields */

void NetUserId_Create(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined1 unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xb;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined1 *)(iVar2 + 0x29f) = unaff_retaddr;
  return;
}



// 007c5c90  sr::humanPlayer::vf00

humanPlayer * __thiscall sr::humanPlayer::vf00(humanPlayer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007c5cc0  Render_SetupCameraMatrices

/* AI guess (low): Render_SetupCameraMatrices - builds camera and matrix state from table lookups
   AI name (med): Builds camera and projection matrix state from table lookups */

void Render_SetupCameraMatrices(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *in_ECX;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_a2 [2];
  undefined4 uStack_a0;
  int *local_9c;
  uint local_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  int *piStack_78;
  uint auStack_74 [20];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar8 = DAT_01277b7c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e58188;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  *(undefined1 *)(in_ECX + 0x152) = 1;
  uVar10 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_9c = (int *)(&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    local_9c = (int *)0x0;
  }
  iVar6 = (**(code **)(*in_ECX + 0x54))(uVar5);
  uVar5 = *(uint *)(iVar8 + 0x40 + iVar6 * 4) & 0xffff;
  piVar11 = (int *)(&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(iVar8 + 0x40 + iVar6 * 4)) {
    piVar11 = (int *)0x0;
  }
  Vec_GrowAndSetFirst(piVar11);
  iVar4 = DAT_01279898;
  iVar7 = (**(code **)(*in_ECX + 0x54))();
  iVar6 = *(int *)(iVar8 + 0x60);
  auStack_74[1] = 0;
  auStack_74[2] = 1;
  auStack_74[3] = 3;
  auStack_74[4] = 6;
  iVar12 = iVar7;
  if (iVar6 <= iVar7) {
    iVar12 = 0;
  }
  uVar2 = *(undefined4 *)((auStack_74[iVar6] + iVar12) * 0x50 + 0x40 + *(int *)(iVar4 + 0x10));
  auStack_74[5] = 0;
  auStack_74[6] = 1;
  auStack_74[7] = 3;
  auStack_74[8] = 6;
  if (iVar6 <= iVar7) {
    iVar7 = 0;
  }
  uVar3 = *(undefined4 *)((auStack_74[iVar6 + 4] + iVar7) * 0x50 + 0x44 + *(int *)(iVar4 + 0x10));
  Table_GetRecordFields(&uStack_84,&uStack_88,auStack_7c,auStack_80,0);
  uStack_8c = uVar2;
  Camera_BuildPerspective(uStack_84,uStack_88,&uStack_8c,uVar3,0);
  auStack_74[10] = 0;
  auStack_74[0xb] = 0;
  auStack_74[0xc] = 0;
  auStack_74[0xe] = 0;
  auStack_74[0xf] = 0;
  auStack_74[0x10] = 0;
  auStack_74[9] = 0x3f800000;
  auStack_74[0xd] = 0x3f800000;
  auStack_74[0x11] = 0x3f800000;
  auStack_74[0x12] = 0;
  auStack_74[0x13] = 0;
  pvStack_24 = (void *)0x0;
  Obj_SetMatrix3x4FromArray(auStack_74 + 9);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  uVar5 = *(uint *)(iVar8 + 0x28) & 0xffff;
  uStack_14 = 0;
  piVar13 = (int *)0x0;
  if ((&g_HandleTable_check)[uVar5 * 2] == *(int *)(iVar8 + 0x28)) {
    piVar13 = (int *)(&g_HandleTable)[uVar5 * 2];
  }
  uVar5 = 0;
  local_98 = 0;
  iVar8 = (**(code **)(*piVar13 + 0x90))();
  if (0 < iVar8) {
    do {
      puVar1 = (uint *)(piVar13[0x30] + uVar5 * 4);
      uVar5 = *puVar1 & 0xffff;
      piStack_78 = (int *)(&g_HandleTable)[uVar5 * 2];
      auStack_74[0] = (&g_HandleTable_check)[uVar5 * 2];
      if (auStack_74[0] == *puVar1) {
        piVar9 = piStack_78;
      }
      else {
        piVar9 = (int *)0x0;
      }
      if (piVar9 == local_9c) break;
      local_98 = local_98 + 1;
      uVar5 = local_98 & 0xffff;
      iVar8 = (**(code **)(*piVar13 + 0x90))();
    } while ((int)uVar5 < iVar8);
  }
  uVar5 = (**(code **)(*piVar13 + 0x90))();
  if ((local_98 & 0xffff) == uVar5) {
    iVar8 = *piVar13;
    iVar6 = (**(code **)(iVar8 + 0x90))();
    (**(code **)(iVar8 + 0x8c))(iVar6 + 1);
    (**(code **)(*piVar13 + 0x38))(uStack_a0);
  }
  (**(code **)(*local_9c + 0x9c))(param_1);
  (**(code **)(*piVar11 + 0x5c))(0xffffffff);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  ExceptionList = pvStack_24;
  return;
}



// 007c6060  Hive_SendTransactionRequest

/* AI name (high): Sends DyconetHive transaction request message */

void Hive_SendTransactionRequest(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e581b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*in_ECX + 0x4c))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if (cVar1 != '\0') {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    iVar2 = Net_CastUserToGameUser(in_ECX + 0x18);
    uVar3 = NetUserId_Create(iVar2 + 0x58,1);
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
              ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar3);
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  return;
}



// 007c60f0  sr::humanPlayer::vf0F

void __thiscall sr::humanPlayer::vf0F(humanPlayer *this,int *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 uStack_1e;
  undefined1 auStack_1d [9];
  int *local_14;
  uint local_10;
  undefined4 uStack_c;
  
  uVar2 = (this->base).hRef_2e4 & 0xffff;
  iVar5 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).hRef_2e4) {
    iVar5 = 0;
  }
  uVar2 = (this->base).base.field_11c & 0xffff;
  local_14 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_10 == (this->base).base.field_11c) {
    piVar4 = local_14;
  }
  else {
    piVar4 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar4 + 0x20))();
  Archive_WriteWString(param_2,uVar3);
  auStack_1d[0] = *(undefined1 *)(iVar5 + 0xd0);
  (**(code **)(*param_2 + 0x1c))(auStack_1d,1);
  local_14 = *(int **)(iVar5 + 0x7c);
  local_10 = *(undefined4 *)(iVar5 + 0x80);
  uStack_c = *(undefined4 *)(iVar5 + 0x84);
  (**(code **)(*param_2 + 0x1c))(&local_14,0xc);
  if (0 < (this->base).base.field_108) {
    HandleTable_Resolve();
  }
  cVar1 = Tree_IsAncestorOf(DAT_01942fa4);
  if (cVar1 != '\0') {
    HandleTable_ResolveB();
  }
  (**(code **)(*param_2 + 0x1c))(auStack_1d + -0xf,8);
  return;
}



// 007c6250  Havok::hk_007c6250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::hk_007c6250(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *in_ECX;
  float10 fVar8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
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
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (in_ECX[0x42] < 1) {
    return;
  }
  iVar5 = HandleTable_Resolve();
  if (iVar5 == 0) {
    return;
  }
  local_70 = *(float *)(iVar5 + 0xc0);
  local_6c = *(float *)(iVar5 + 0xc4);
  local_68 = *(float *)(iVar5 + 200);
  local_64 = *(float *)(iVar5 + 0xcc);
  local_60 = *(float *)(iVar5 + 0xd0);
  local_5c = *(float *)(iVar5 + 0xd4);
  local_58 = *(float *)(iVar5 + 0xd8);
  local_54 = *(float *)(iVar5 + 0xdc);
  local_50 = *(float *)(iVar5 + 0xe0);
  local_4c = *(float *)(iVar5 + 0xe4);
  local_48 = *(float *)(iVar5 + 0xe8);
  local_44 = *(float *)(iVar5 + 0xec);
  piVar6 = (int *)HandleTable_ResolvePtr();
  if ((char)in_ECX[0x1ac] == '\0') {
    if (*(char *)((int)in_ECX + 0x6b1) != '\0') goto LAB_007c68aa;
    if (piVar6 == (int *)0x0) goto LAB_007c718c;
    cVar4 = (**(code **)(*in_ECX + 0xec))();
    if (cVar4 == '\0') {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x128))();
    }
    else {
      pfVar7 = &local_70;
    }
  }
  else {
    fVar8 = (float10)_CIsin();
    in_ECX[0x1bc] = (int)((float)fVar8 * (float)in_ECX[0x1bc]);
    fVar8 = (float10)_CIsin();
    in_ECX[0x1bd] = (int)((float)fVar8 * (float)in_ECX[0x1bd]);
    fVar8 = (float10)_CIsin();
    in_ECX[0x1be] = (int)((float)fVar8 * (float)in_ECX[0x1be]);
    fVar8 = (float10)_CIsin();
    in_ECX[0x1bf] = (int)((float)fVar8 * (float)in_ECX[0x1bf]);
    fVar8 = (float10)_CIsin();
    in_ECX[0x1c0] = (int)((float)fVar8 * (float)in_ECX[0x1c0]);
    fVar8 = (float10)_CIsin();
    in_ECX[0x1c1] = (int)((float)fVar8 * (float)in_ECX[0x1c1]);
    fStack_9c = 0.0;
    fStack_98 = 0.0;
    fStack_94 = 0.0;
    fStack_8c = 0.0;
    fStack_88 = 0.0;
    fStack_84 = 0.0;
    fStack_7c = (float)in_ECX[0x1bc];
    fStack_78 = (float)in_ECX[0x1bd];
    fStack_74 = (float)in_ECX[0x1be];
    fStack_a0 = 1.0;
    fStack_90 = 1.0;
    fStack_80 = 1.0;
    Mat3_SetFromEulerAngles(in_ECX + 0x1bf);
    fVar1 = (float)in_ECX[0x1b0];
    fVar2 = (float)in_ECX[0x1b1];
    fVar3 = (float)in_ECX[0x1b2];
    fStack_40 = fVar1 * fStack_a0 + fVar2 * fStack_94 + fVar3 * fStack_88;
    fStack_34 = (float)in_ECX[0x1b3] * fStack_a0 + (float)in_ECX[0x1b4] * fStack_94 +
                (float)in_ECX[0x1b5] * fStack_88;
    fStack_28 = (float)in_ECX[0x1b6] * fStack_a0 + (float)in_ECX[0x1b7] * fStack_94 +
                (float)in_ECX[0x1b8] * fStack_88;
    fStack_1c = (float)in_ECX[0x1b9] * fStack_a0 + (float)in_ECX[0x1ba] * fStack_94 +
                (float)in_ECX[0x1bb] * fStack_88 + fStack_7c;
    fStack_3c = fVar2 * fStack_90 + fVar1 * fStack_9c + fVar3 * fStack_84;
    fStack_30 = (float)in_ECX[0x1b4] * fStack_90 + (float)in_ECX[0x1b3] * fStack_9c +
                (float)in_ECX[0x1b5] * fStack_84;
    fStack_24 = (float)in_ECX[0x1b7] * fStack_90 + (float)in_ECX[0x1b6] * fStack_9c +
                (float)in_ECX[0x1b8] * fStack_84;
    fStack_18 = (float)in_ECX[0x1ba] * fStack_90 + (float)in_ECX[0x1b9] * fStack_9c +
                (float)in_ECX[0x1bb] * fStack_84 + fStack_78;
    fStack_38 = fVar2 * fStack_8c + fVar1 * fStack_98 + fVar3 * fStack_80;
    fStack_2c = (float)in_ECX[0x1b4] * fStack_8c + (float)in_ECX[0x1b3] * fStack_98 +
                (float)in_ECX[0x1b5] * fStack_80;
    fStack_20 = (float)in_ECX[0x1b7] * fStack_8c + (float)in_ECX[0x1b6] * fStack_98 +
                (float)in_ECX[0x1b8] * fStack_80;
    fStack_14 = (float)in_ECX[0x1ba] * fStack_8c + (float)in_ECX[0x1b9] * fStack_98 +
                (float)in_ECX[0x1bb] * fStack_80 + fStack_74;
    CopyStruct48_Assign(&fStack_40);
LAB_007c68aa:
    if (*(char *)((int)in_ECX + 0x6b1) != '\0') {
      fVar8 = (float10)_CIsin();
      in_ECX[0x1ce] = (int)((float)fVar8 * (float)in_ECX[0x1ce]);
      fVar8 = (float10)_CIsin();
      in_ECX[0x1cf] = (int)((float)fVar8 * (float)in_ECX[0x1cf]);
      fVar8 = (float10)_CIsin();
      in_ECX[0x1d0] = (int)((float)fVar8 * (float)in_ECX[0x1d0]);
      fVar8 = (float10)_CIsin();
      in_ECX[0x1d1] = (int)((float)fVar8 * (float)in_ECX[0x1d1]);
      fVar8 = (float10)_CIsin();
      in_ECX[0x1d2] = (int)((float)fVar8 * (float)in_ECX[0x1d2]);
      fVar8 = (float10)_CIsin();
      in_ECX[0x1d3] = (int)((float)fVar8 * (float)in_ECX[0x1d3]);
      fStack_9c = 0.0;
      fStack_98 = 0.0;
      fStack_94 = 0.0;
      fStack_8c = 0.0;
      fStack_88 = 0.0;
      fStack_84 = 0.0;
      fStack_7c = (float)in_ECX[0x1ce];
      fStack_78 = (float)in_ECX[0x1cf];
      fStack_74 = (float)in_ECX[0x1d0];
      fStack_a0 = 1.0;
      fStack_90 = 1.0;
      fStack_80 = 1.0;
      Mat3_SetFromEulerAngles(in_ECX + 0x1d1);
      fVar1 = (float)in_ECX[0x1b1];
      fVar2 = (float)in_ECX[0x1b0];
      fVar3 = (float)in_ECX[0x1b2];
      fStack_40 = fVar1 * fStack_94 + fStack_a0 * fVar2 + fStack_88 * fVar3;
      fStack_34 = fStack_a0 * (float)in_ECX[0x1b3] + fStack_94 * (float)in_ECX[0x1b4] +
                  fStack_88 * (float)in_ECX[0x1b5];
      fStack_28 = fStack_a0 * (float)in_ECX[0x1b6] + fStack_94 * (float)in_ECX[0x1b7] +
                  fStack_88 * (float)in_ECX[0x1b8];
      fStack_1c = fStack_a0 * (float)in_ECX[0x1b9] + fStack_94 * (float)in_ECX[0x1ba] +
                  fStack_88 * (float)in_ECX[0x1bb] + fStack_7c;
      fStack_3c = fVar1 * fStack_90 + fStack_9c * fVar2 + fStack_84 * fVar3;
      fStack_30 = fStack_9c * (float)in_ECX[0x1b3] + fStack_90 * (float)in_ECX[0x1b4] +
                  fStack_84 * (float)in_ECX[0x1b5];
      fStack_24 = fStack_9c * (float)in_ECX[0x1b6] + fStack_90 * (float)in_ECX[0x1b7] +
                  fStack_84 * (float)in_ECX[0x1b8];
      fStack_18 = fStack_9c * (float)in_ECX[0x1b9] + fStack_90 * (float)in_ECX[0x1ba] +
                  fStack_84 * (float)in_ECX[0x1bb] + fStack_78;
      fStack_38 = fVar1 * fStack_8c + fStack_98 * fVar2 + fStack_80 * fVar3;
      fStack_2c = fStack_98 * (float)in_ECX[0x1b3] + fStack_8c * (float)in_ECX[0x1b4] +
                  fStack_80 * (float)in_ECX[0x1b5];
      fStack_20 = fStack_98 * (float)in_ECX[0x1b6] + fStack_8c * (float)in_ECX[0x1b7] +
                  fStack_80 * (float)in_ECX[0x1b8];
      fStack_14 = fStack_98 * (float)in_ECX[0x1b9] + fStack_8c * (float)in_ECX[0x1ba] +
                  fStack_80 * (float)in_ECX[0x1bb] + fStack_74;
      CopyStruct48_Assign(&fStack_40);
    }
    fVar1 = (float)in_ECX[0x1b0];
    fVar2 = (float)in_ECX[0x1b1];
    fVar3 = (float)in_ECX[0x1b2];
    fStack_a0 = local_70 * fVar1 + local_64 * fVar2 + local_58 * fVar3;
    fStack_94 = local_70 * (float)in_ECX[0x1b3] + local_64 * (float)in_ECX[0x1b4] +
                local_58 * (float)in_ECX[0x1b5];
    fStack_88 = local_70 * (float)in_ECX[0x1b6] + local_64 * (float)in_ECX[0x1b7] +
                local_58 * (float)in_ECX[0x1b8];
    fStack_7c = local_70 * (float)in_ECX[0x1b9] + local_64 * (float)in_ECX[0x1ba] +
                local_58 * (float)in_ECX[0x1bb] + local_4c;
    fStack_9c = local_6c * fVar1 + local_60 * fVar2 + local_54 * fVar3;
    fStack_90 = local_6c * (float)in_ECX[0x1b3] + local_60 * (float)in_ECX[0x1b4] +
                local_54 * (float)in_ECX[0x1b5];
    fStack_84 = local_6c * (float)in_ECX[0x1b6] + local_60 * (float)in_ECX[0x1b7] +
                local_54 * (float)in_ECX[0x1b8];
    fStack_78 = local_6c * (float)in_ECX[0x1b9] + local_60 * (float)in_ECX[0x1ba] +
                local_54 * (float)in_ECX[0x1bb] + local_48;
    fStack_98 = local_68 * fVar1 + local_5c * fVar2 + local_50 * fVar3;
    fStack_8c = local_68 * (float)in_ECX[0x1b3] + local_5c * (float)in_ECX[0x1b4] +
                local_50 * (float)in_ECX[0x1b5];
    fStack_80 = local_68 * (float)in_ECX[0x1b6] + local_5c * (float)in_ECX[0x1b7] +
                local_50 * (float)in_ECX[0x1b8];
    fStack_74 = local_68 * (float)in_ECX[0x1b9] + local_5c * (float)in_ECX[0x1ba] +
                local_50 * (float)in_ECX[0x1bb] + local_44;
    Obj_SetMatrix3x4FromArray(&fStack_a0);
    if (piVar6 == (int *)0x0) goto LAB_007c718c;
    pfVar7 = &fStack_a0;
  }
  Handle_CallVtable58Then60(pfVar7);
LAB_007c718c:
  *(undefined1 *)(in_ECX + 0x1ac) = 0;
  *(undefined1 *)((int)in_ECX + 0x6b1) = 0;
  in_ECX[0x1b1] = 0;
  in_ECX[0x1b2] = 0;
  in_ECX[0x1b0] = 0x3f800000;
  in_ECX[0x1b3] = 0;
  in_ECX[0x1b5] = 0;
  in_ECX[0x1b4] = 0x3f800000;
  in_ECX[0x1b6] = 0;
  in_ECX[0x1b7] = 0;
  in_ECX[0x1b8] = 0x3f800000;
  in_ECX[0x1b9] = 0;
  in_ECX[0x1ba] = 0;
  in_ECX[0x1bb] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1bc] = DAT_01279040;
  in_ECX[0x1bd] = DAT_01279044;
  in_ECX[0x1be] = DAT_01279048;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  in_ECX[0x1bf] = DAT_01279060;
  in_ECX[0x1c0] = DAT_01279064;
  in_ECX[0x1c1] = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1c2] = DAT_01279040;
  in_ECX[0x1c3] = DAT_01279044;
  in_ECX[0x1c4] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1c5] = DAT_01279040;
  in_ECX[0x1c6] = DAT_01279044;
  in_ECX[0x1c7] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1c8] = DAT_01279040;
  in_ECX[0x1c9] = DAT_01279044;
  in_ECX[0x1ca] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1cb] = DAT_01279040;
  in_ECX[0x1cc] = DAT_01279044;
  in_ECX[0x1cd] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1ce] = DAT_01279040;
  in_ECX[0x1cf] = DAT_01279044;
  in_ECX[0x1d0] = DAT_01279048;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  in_ECX[0x1d1] = DAT_01279060;
  in_ECX[0x1d2] = DAT_01279064;
  in_ECX[0x1d3] = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1d4] = DAT_01279040;
  in_ECX[0x1d5] = DAT_01279044;
  in_ECX[0x1d6] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1d7] = DAT_01279040;
  in_ECX[0x1d8] = DAT_01279044;
  in_ECX[0x1d9] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1da] = DAT_01279040;
  in_ECX[0x1db] = DAT_01279044;
  in_ECX[0x1dc] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1dd] = DAT_01279040;
  in_ECX[0x1de] = DAT_01279044;
  in_ECX[0x1df] = DAT_01279048;
  return;
}



// 007c7630  Class_InsertAtIndex

/* AI guess (low): Class_InsertAtIndex - Inserts value into array at index
   AI name (med): Inserts value into 20-entry slot list at index */

void Class_InsertAtIndex(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 == -1) && (iVar1 = Handle_LookupWithCheck(), iVar1 != 0)) {
    piVar4 = (int *)(in_ECX + 0x564);
    iVar1 = 0;
    piVar3 = piVar4;
    do {
      if (*piVar3 == param_2) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < 0x14);
    iVar1 = 0;
    do {
      iVar2 = List_FindByKey(*piVar4);
      if (iVar2 == 0) {
        *(int *)(in_ECX + 0x564 + iVar1 * 4) = param_2;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < 0x14);
  }
  *(int *)(in_ECX + 0x564 + param_1 * 4) = param_2;
  return;
}



// 007c76b0  Table_FindFloatByKey

/* AI name (med): searches key pairs, returns float or 3.0 default */

float10 Table_FindFloatByKey(int *param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc4);
  if (piVar1 != *(int **)(in_ECX + 200)) {
    do {
      if ((*piVar1 == *param_1) && (piVar1[1] == param_1[1])) {
        return (float10)(float)piVar1[2];
      }
      piVar1 = piVar1 + 4;
    } while (piVar1 != *(int **)(in_ECX + 200));
  }
  return (float10)3.0;
}



// 007c7700  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  code *pcVar1;
  int iVar2;
  ParamErrorBase aPStack_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e581eb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)aPStack_6628;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_01277b7c + 0x90))
                    (DAT_01106d90 ^ (uint)((int)aPStack_6628[-1].slots_838 + 10));
  ctor_dtor(aPStack_6628);
  uStack_4 = 0;
  iVar2 = IO_ConstructStreamAndCall(iVar2 + 0x398,aPStack_6628,4,DAT_0195a0f8);
  if (iVar2 == 0) {
    this->field_2e4 = 0;
  }
  else {
    this->field_2e4 = *(int *)(iVar2 + 4);
  }
  if (0 < aPStack_6628[0].field_0c) {
    Stub_ReturnVoid();
    iVar2 = Stub_ReturnZero_004811c0(L"failed load or save, check spew log");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  Obj_SetFieldFromNodeOrNull(this);
  uStack_4 = 0xffffffff;
  aPStack_6628[0].vftable = vftable;
  if (aPStack_6628[0].field_04 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (aPStack_6628[0].field_04,4,*(int *)((int)aPStack_6628[0].field_04 + -4),
               StrBuf_Release);
    Mem_FreeOrRelease((int)aPStack_6628[0].field_04 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)aPStack_6628);
  return;
}



// 007c7830  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_6630;
  undefined4 uStack_662c;
  ParamErrorBase aPStack_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5822b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6630;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)&aPStack_6628[-1].field_0x832);
  ctor_dtor(aPStack_6628);
  uStack_4 = 0;
  iVar2 = IO_ConstructStreamAndCall(iVar2 + 0x3a0,aPStack_6628,4,DAT_01957928);
  if (iVar2 == 0) {
    this->field_2e0 = 0;
  }
  else {
    this->field_2e0 = *(uint *)(iVar2 + 4);
  }
  if (0 < aPStack_6628[0].field_0c) {
    Stub_ReturnVoid();
    iVar2 = Stub_ReturnZero_004811c0(L"failed load or save, check spew log");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar3 = this->field_2e0 & 0xffff;
  uStack_6630 = (&g_HandleTable)[uVar3 * 2];
  uStack_662c = (&g_HandleTable_check)[uVar3 * 2];
  Obj_SetFieldFromRefOrNull2(this);
  if ((&DAT_0153cdc0)[this->field_100] != 0) {
    iVar2 = Cache_GetOrCreateEntry(&this->field_100);
    Class_SetDirectionSign(*(undefined4 *)(iVar2 + 0x18));
    Class_SetSignFloat60(*(undefined4 *)(iVar2 + 0x1c));
    Setter_SignFloat0x70(*(undefined4 *)(iVar2 + 0x20));
    Setter_SignFloat0x6C(*(undefined4 *)(iVar2 + 0x24));
    Setter_SignFloat0x7C(*(undefined4 *)(iVar2 + 0x28));
    Setter_SignFloat0x78(*(undefined4 *)(iVar2 + 0x2c));
    Setter_SignFloat0x88(*(undefined4 *)(iVar2 + 0x30));
    Setter_SignFloat0x84(*(undefined4 *)(iVar2 + 0x34));
    uStack_6630 = CONCAT31(uStack_6630._1_3_,*(undefined1 *)(iVar2 + 0x38));
    Obj_SetByteAt0x90(uStack_6630);
    FUN_007976d0(*(undefined4 *)(iVar2 + 0x3c));
    FUN_007976e0(*(undefined4 *)(iVar2 + 0x40));
    FUN_007976f0(*(undefined4 *)(iVar2 + 0x44));
    Obj_SetField188(*(undefined4 *)(iVar2 + 0x48));
    uVar4 = Getter_CheckSlotFlag0xA3(this->field_100);
    FUN_007976c0(uVar4);
  }
  uVar4 = (**(code **)((int)this->vftable + 0x58))();
  std::bad_alloc::ctor_dtor(uVar4);
  uStack_4 = 0xffffffff;
  aPStack_6628[0].vftable = vftable;
  if (aPStack_6628[0].field_04 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (aPStack_6628[0].field_04,4,*(int *)((int)aPStack_6628[0].field_04 + -4),
               StrBuf_Release);
    Mem_FreeOrRelease((int)aPStack_6628[0].field_04 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6630);
  return;
}



// 007c7a80  sr::humanPlayer::vf40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::humanPlayer::vf40(humanPlayer *this)

{
  float fVar1;
  char cVar2;
  ParamErrorBase *pPVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  float10 fVar9;
  float fVar10;
  ParamErrorBase *pPStack_66b8;
  undefined4 uStack_66b4;
  undefined1 auStack_66a4 [4];
  ParamErrorBase *pPStack_66a0;
  ParamErrorBase *pPStack_669c;
  int *piStack_6698;
  uint uStack_6694;
  int *local_668c;
  double dStack_6688;
  int iStack_667c;
  float fStack_6678;
  float fStack_6674;
  undefined1 auStack_6670 [26188];
  uint local_24;
  humanPlayer *phStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5826b;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66a4;
  uStack_66b4 = DAT_01106d90 ^ (uint)(auStack_66a4 + -0xc);
  ExceptionList = &local_1c;
  pPStack_66b8 = (ParamErrorBase *)0x7c7acc;
  phStack_20 = this;
  srPlayer::vf40();
  if (this->field_54c != 0) {
    pPStack_66b8 = (ParamErrorBase *)0x7c7adb;
    Audio_RenderAndUpdateOnCondition();
  }
  piVar7 = DAT_0127905c;
  local_668c = DAT_0127905c;
  pPStack_66b8 = (ParamErrorBase *)0x7c7aee;
  cVar2 = (**(code **)((int)(this->base).base.base.vftable + 0x4c))();
  if (cVar2 != '\0') {
    pPStack_66b8 = (ParamErrorBase *)0x7c7b01;
    pPVar3 = (ParamErrorBase *)HandleTable_ResolvePtr();
    pPStack_66a0 = pPVar3;
    if ((((char)piVar7[0xe3] != '\0') || (*(char *)((int)piVar7 + 0x38d) != '\0')) &&
       (this->field_67c != 0)) {
      pPStack_66b8 = (ParamErrorBase *)0x0;
      Obj_UpdateAllowFlag();
    }
    pPStack_66b8 = (ParamErrorBase *)this;
    cVar2 = (**(code **)(*DAT_0127905c + 0x24c))();
    if ((cVar2 == '\0') && (this->field_67c != 0)) {
      pPStack_66b8 = (ParamErrorBase *)0x0;
      Obj_UpdateAllowFlag();
    }
    pPStack_66b8 = (ParamErrorBase *)0x7c7b58;
    cVar2 = HandleTable_QueryObject();
    if (cVar2 != '\0') {
      if (this->field_67c != 0) {
        pPStack_66b8 = (ParamErrorBase *)0x0;
        Obj_UpdateAllowFlag();
      }
      pPStack_66b8 = (ParamErrorBase *)0x7c7b79;
      iVar4 = Table_LookupIdValue_4();
      if (iVar4 != 0) {
        pPStack_66b8 = (ParamErrorBase *)0x7c7b84;
        pPVar3 = (ParamErrorBase *)Obj_ResolveOrCreateLinked();
        pPStack_66a0 = pPVar3;
      }
    }
    if (pPVar3 != (ParamErrorBase *)0x0) {
      if (0 < (this->base).base.field_108) {
        pPStack_66b8 = (ParamErrorBase *)0x7c7baa;
        piStack_6698 = (int *)HandleTable_Resolve();
        if (piStack_6698 != (int *)0x0) {
          pPStack_66b8 = DAT_01942fa4;
          cVar2 = Tree_IsAncestorOf();
          if (cVar2 != '\0') {
            pPStack_66b8 = (ParamErrorBase *)0x7c7bd9;
            (**(code **)(*piVar7 + 0x100))();
            pPStack_66b8 = (ParamErrorBase *)auStack_6670;
            iVar4 = (**(code **)((int)pPVar3->vftable + 0x8c))();
            iStack_667c = *(int *)(iVar4 + 0x24);
            fStack_6678 = *(float *)(iVar4 + 0x28);
            pPStack_66b8 = (ParamErrorBase *)0x6;
            fStack_6674 = *(float *)(iVar4 + 0x2c);
            iVar4 = Handle_FindMatchingEntry(&iStack_667c,0);
            if (iVar4 != 0) {
              pPStack_66b8 = (ParamErrorBase *)&(this->base).field_1d8;
              cVar2 = Pair_CompareNotEqual();
              if (cVar2 != '\0') {
                if ((this->base).field_1e0 == 0) {
                  pPStack_66b8 = (ParamErrorBase *)&(this->base).field_1d8;
                  fVar9 = (float10)Table_FindFloatByKey();
                  pPStack_669c = (ParamErrorBase *)(float)fVar9;
                }
                else {
                  pPStack_669c = (ParamErrorBase *)0x0;
                }
                pPStack_66b8 = (ParamErrorBase *)&DAT_01277b08;
                cVar2 = Pair_CompareNotEqual();
                if (cVar2 != '\0') {
                  pPStack_66b8 = (ParamErrorBase *)0x7c7c86;
                  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(auStack_6670 + 0x30));
                  pPStack_66b8 = (ParamErrorBase *)(auStack_6670 + 0x30);
                  uStack_14 = 0;
                  iVar5 = Resource_LoadAndPublish((uint *)(iVar4 + 0xb8));
                  if (iVar5 != 0) {
                    pPStack_66b8 = pPStack_669c;
                    (**(code **)(*piStack_6698 + 0xac))(iVar5);
                  }
                  uStack_14 = 0xffffffff;
                  pPStack_66b8 = (ParamErrorBase *)0x7c7cce;
                  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(auStack_6670 + 0x30));
                }
                (this->base).field_1d8 = *(uint *)(iVar4 + 0xb8);
                (this->base).field_1dc = *(uint *)(iVar4 + 0xbc);
              }
            }
          }
        }
      }
      (this->base).field_1e0 = 0;
      if ((*(uint *)(DAT_01279fd8 + 0x20) < 4) || (*(int *)(DAT_01279fd8 + 0xc) == 1)) {
        pPStack_66b8 = (ParamErrorBase *)0x7c7d03;
        iVar4 = HandleTable_ResolveE();
        pPStack_66b8 = (ParamErrorBase *)0x7c7d0c;
        fVar9 = (float10)Prop_ReadFloat0x284();
        dStack_6688 = (double)(fVar9 - (float10)*(float *)(iVar4 + 0xa4));
        pPStack_66b8 = (ParamErrorBase *)0x7c7d1d;
        fVar9 = (float10)Prop_ReadFloat0x29c();
        pPStack_66a0 = (ParamErrorBase *)
                       (float)((float10)dStack_6688 / (fVar9 - (float10)*(float *)(iVar4 + 0xa4)));
        if ((float)pPStack_66a0 < 0.0) {
          pPVar3 = (ParamErrorBase *)0x0;
          goto LAB_007c7d59;
        }
        pPVar3 = (ParamErrorBase *)0x3f800000;
        if (1.0 < (float)pPStack_66a0) goto LAB_007c7d59;
      }
      else {
        pPVar3 = (ParamErrorBase *)0x3f800000;
LAB_007c7d59:
        pPStack_66a0 = pPVar3;
      }
      pPStack_66b8 = pPStack_66a0;
      std::bad_alloc::ctor_dtor(L"playerHealth");
    }
  }
  uVar6 = (this->base).base.field_11c & 0xffff;
  piStack_6698 = (int *)(&g_HandleTable)[uVar6 * 2];
  uStack_6694 = (&g_HandleTable_check)[uVar6 * 2];
  if ((uStack_6694 == (this->base).base.field_11c) && (iVar4 = 0, piStack_6698 != (int *)0x0)) {
    pPStack_66b8 = (ParamErrorBase *)0x7c7dcb;
    Obj_IsActiveOrGlobalFlag();
    if (this->time_680 == 0.0) {
      pPStack_669c = (ParamErrorBase *)0x0;
    }
    else {
      pPStack_669c = (ParamErrorBase *)(float)(*(double *)(DAT_0126deec + 0x30) - this->time_680);
    }
    this->time_680 = *(double *)(DAT_0126deec + 0x30);
    if (this->field_688 == 0.0) {
      this->field_68c = 0x14;
    }
    else {
      fVar10 = this->field_688 - (float)pPStack_669c;
      this->field_688 = fVar10;
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      this->field_688 = fVar10;
    }
    pPStack_66b8 = (ParamErrorBase *)0x0;
    cVar2 = (**(code **)((int)(this->base).base.base.vftable + 0x168))();
    if (cVar2 != '\0') {
      pPStack_66b8 = (ParamErrorBase *)this;
      cVar2 = (**(code **)(*local_668c + 0xe8))();
      if (cVar2 == '\0') {
        pPStack_66b8 = (ParamErrorBase *)0x7c7e81;
        (**(code **)((int)(this->base).base.base.vftable + 0xe8))();
      }
    }
    pPStack_66b8 = (ParamErrorBase *)0x7c7e88;
    iVar5 = Slots_GetCurrentPtr();
    piStack_6698 = (int *)0x0;
    if (iVar5 != 0) {
      pPStack_66b8 = (ParamErrorBase *)0x7c7e97;
      piStack_6698 = (int *)HandleTable_Lookup();
    }
    pPStack_66b8 = (ParamErrorBase *)0x4;
    cVar2 = Set_ContainsByte();
    if (cVar2 != '\0') {
      pPStack_66b8 = (ParamErrorBase *)0x4;
      iVar4 = Map_CompareRangeThenCall();
    }
    pPStack_66b8 = (ParamErrorBase *)0x7c7ebb;
    pPStack_66b8 = (ParamErrorBase *)HandleTable_ResolveE();
    cVar2 = Obj_IsValueBelowThreshold();
    if (cVar2 == '\0') {
      if (0.0 < this->elapsed_560) {
        pPStack_66b8 = (ParamErrorBase *)&dStack_6688;
        piVar7 = (int *)State_MapSlotToIndex();
        if (*piVar7 == 5) {
          fVar10 = this->elapsed_560 / this->duration_558;
          fVar1 = 0.0;
          if ((fVar10 < 0.0) || (fVar1 = 1.0, 1.0 < fVar10)) {
            fVar10 = fVar1;
          }
          fVar10 = fVar10 * 3.0 * fVar10 - fVar10 * 2.0 * fVar10 * fVar10;
          pPStack_66a0 = (ParamErrorBase *)
                         ((float)this->count_55c * 6.2831855 * fVar10 + (1.0 - fVar10) * 0.0);
          pPStack_66b8 = (ParamErrorBase *)0x7c7ff7;
          Math_Fmod();
          this->elapsed_560 = this->elapsed_560 - (float)pPStack_669c;
          pPStack_66b8 = pPStack_66a0;
          dStack_6688 = (double)CONCAT44(dStack_6688._4_4_,&pPStack_66b8);
          (**(code **)((int)(this->base).base.base.vftable + 0x160))();
          goto LAB_007c8098;
        }
      }
      if (piStack_6698 == (int *)0x0) {
LAB_007c8052:
        if (iVar4 != 0) {
          pPStack_66b8 = (ParamErrorBase *)0x7c805d;
          cVar2 = State_IsReadyStates();
          if (cVar2 != '\0') goto LAB_007c8048;
          if (*(int *)(iVar4 + 0x28) == 5) {
            pPStack_66b8 = (ParamErrorBase *)0x7c806e;
            fVar9 = (float10)Stat_ComputeDeltaFromFields();
            if ((float10)0 < fVar9) {
              pPStack_66b8 = (ParamErrorBase *)0x7c807f;
              fVar9 = (float10)Stat_ComputeDeltaFromFields();
              pPStack_66b8 = (ParamErrorBase *)(float)fVar9;
              Anim_ScaleByRate();
              goto LAB_007c8098;
            }
          }
        }
        pcVar8 = *(code **)((int)(this->base).base.base.vftable + 0xf4);
      }
      else {
        pPStack_66b8 = (ParamErrorBase *)0x7c8044;
        cVar2 = Handle_GetFlagByte0x347();
        if (cVar2 == '\0') goto LAB_007c8052;
LAB_007c8048:
        pcVar8 = *(code **)((int)(this->base).base.base.vftable + 0x164);
      }
      pPStack_66b8 = (ParamErrorBase *)0x7c8098;
      (*pcVar8)();
      goto LAB_007c8098;
    }
  }
  local_668c = (int *)&pPStack_66b8;
  pPStack_66b8 = (ParamErrorBase *)0x0;
  (**(code **)((int)(this->base).base.base.vftable + 0x160))();
  pPStack_66b8 = (ParamErrorBase *)0x7c7eec;
  iVar4 = Handle_ResolveSlotE();
  if (iVar4 != 0) {
    pPStack_66b8 = (ParamErrorBase *)0x1;
    Array_SetAtIndex(0x3f800000);
  }
LAB_007c8098:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66a4);
  return;
}



// 007c80c0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_664e [2];
  int iStack_663c;
  int iStack_6638;
  undefined1 *puStack_6634;
  undefined1 auStack_6630 [8];
  ParamErrorBase aPStack_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e582ab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&iStack_663c;
  ExceptionList = &local_c;
  cVar1 = (**(code **)((int)this->vftable + 0x4c))();
  if ((cVar1 != '\0') || (DAT_01942c0c != '\0')) {
    iStack_663c = 0;
    iStack_6638 = 0;
    if (DAT_0127905c != 0) {
      (**(code **)((int)this->vftable + 0xc0))();
      puStack_6634 = auStack_664e + -10;
      piVar2 = (int *)Lookup_CopyPair78(auStack_6630);
      iStack_663c = *piVar2;
      iStack_6638 = piVar2[1];
      if ((iStack_663c != DAT_01277b08) || (iStack_6638 != DAT_01277b0c)) {
        iVar3 = IdTable_LookupValue();
        if (iVar3 == 0) {
          ctor_dtor(aPStack_6628);
          uStack_4 = 0;
          if ((iStack_663c != DAT_01277b08) || (iStack_6638 != DAT_01277b0c)) {
            piVar2 = (int *)ctor_dtor(DAT_01942c18);
            Class_SetHandleSlotValue();
            Obj_SetFromPointerField();
            Slots_SetHandleAndNotify();
            (**(code **)(*piVar2 + 0x38))();
          }
          this->field_564 = 0.0;
          this->field_56c = 0.0;
          this->field_574 = 0.0;
          this->field_57c = 0.0;
          this->field_584 = 0.0;
          this->field_58c = 0.0;
          this->field_594 = 0.0;
          this->field_59c = 0.0;
          this->field_5a4 = 0.0;
          this->field_5ac = 0.0;
          puVar4 = (undefined4 *)&this->field_0x5b4;
          for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          uStack_4 = 0xffffffff;
          aPStack_6628[0].vftable = vftable;
          if (aPStack_6628[0].field_04 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (aPStack_6628[0].field_04,4,*(int *)((int)aPStack_6628[0].field_04 + -4),
                       StrBuf_Release);
            Mem_FreeOrRelease();
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&iStack_663c);
  return;
}



// 007c82c0  Actor_ResetStateFields

/* AI name (med): zeroes 0x32 fields, vtable check */

void Actor_ResetStateFields(void)

{
  char cVar1;
  int iVar2;
  ParamErrorBase *pPVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UserIdentifier *pUVar6;
  int *in_ECX;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  in_ECX[0x159] = 0;
  in_ECX[0x15a] = 0;
  in_ECX[0x15b] = 0;
  in_ECX[0x15c] = 0;
  in_ECX[0x15d] = 0;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 0;
  in_ECX[0x160] = 0;
  in_ECX[0x161] = 0;
  in_ECX[0x162] = 0;
  in_ECX[0x163] = 0;
  in_ECX[0x164] = 0;
  in_ECX[0x165] = 0;
  in_ECX[0x166] = 0;
  in_ECX[0x167] = 0;
  in_ECX[0x168] = 0;
  in_ECX[0x169] = 0;
  in_ECX[0x16a] = 0;
  in_ECX[0x16b] = 0;
  in_ECX[0x16c] = 0;
  piVar10 = in_ECX + 0x16d;
  for (iVar7 = 0x32; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar1 == '\0') {
    *(undefined1 *)(in_ECX + 0x1ac) = 0;
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  else {
    if ((char)in_ECX[0x152] == '\0') {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      Render_SetupCameraMatrices(&uStack_40);
    }
    iVar7 = DAT_01277b7c;
    iVar2 = (**(code **)(*in_ECX + 0x54))();
    uVar8 = *(uint *)(iVar7 + 0x40 + iVar2 * 4) & 0xffff;
    piVar10 = (int *)(&g_HandleTable)[uVar8 * 2];
    if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(iVar7 + 0x40 + iVar2 * 4)) {
      piVar10 = (int *)0x0;
    }
    pPVar3 = (ParamErrorBase *)Connect_EnsureInitAndGet();
    uVar4 = Connect::ParamErrorBase::ctor_dtor(pPVar3);
    (**(code **)(*piVar10 + 0xb4))(uVar4,0);
    *(undefined1 *)(in_ECX + 0x1ac) = 1;
    *(undefined1 *)(in_ECX + 0x1a9) = 1;
    if (((&g_HandleTable_check)[(in_ECX[0xb9] & 0xffffU) * 2] != in_ECX[0xb9]) ||
       ((&g_HandleTable)[(in_ECX[0xb9] & 0xffffU) * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor();
    }
    if (((&g_HandleTable_check)[(in_ECX[0xb8] & 0xffffU) * 2] != in_ECX[0xb8]) ||
       ((&g_HandleTable)[(in_ECX[0xb8] & 0xffffU) * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor();
    }
    if (DAT_01279030 != 0) {
      iVar2 = (**(code **)(*in_ECX + 0x54))();
      uVar8 = *(uint *)(iVar7 + 0x40 + iVar2 * 4) & 0xffff;
      uVar4 = (&g_HandleTable)[uVar8 * 2];
      if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(iVar7 + 0x40 + iVar2 * 4)) {
        uVar4 = 0;
      }
      uVar5 = (**(code **)(*in_ECX + 0x54))(uVar4);
      Slots_SetItemOrClear(uVar5,uVar4);
    }
    if ((&g_HandleTable_check)[(in_ECX[0xb9] & 0xffffU) * 2] == in_ECX[0xb9]) {
      Anim_SetBlendAndStart(1,0);
    }
    else {
      Anim_SetBlendAndStart(1,0);
    }
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar7 = Net_CastUserToGameUser(in_ECX + 0x18);
    pUVar6 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0,0x38);
    if (pUVar6 == (UserIdentifier *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar6);
    }
    *(undefined4 *)(iVar2 + 0xd0) = 4;
    if (iVar7 == -0x58) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)(iVar7 + 0xa0);
    }
    *(undefined4 *)(iVar2 + 0x120) = *puVar9;
    *(undefined4 *)(iVar2 + 0x124) = puVar9[1];
    *(undefined1 *)(iVar2 + 0xdc) = 0;
    *(undefined1 *)(iVar2 + 0x29c) = 1;
    Dyconet_AuthorizeTransaction(iVar2);
  }
  return;
}



// 007c8610  sr::humanPlayer::vf2B

void __thiscall sr::humanPlayer::vf2B(humanPlayer *this,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  float fVar9;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e582ee;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  srPlayer::vf2B(&this->base,param_2,param_3);
  piVar7 = DAT_01957aa0;
  if (DAT_01957aa0 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_01957aa0 == (int *)0x0) {
      if ((DAT_01957a9c & 1) == 0) {
        DAT_01957a9c = DAT_01957a9c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"humanPlayer:bind");
        local_4 = 0xffffffff;
      }
      DAT_01957aa0 = &DAT_01957a90;
    }
    piVar7 = DAT_01957aa0;
    CritSection_ReleaseRef();
  }
  iVar6 = *piVar7;
  if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
      (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar7[1])) {
    uVar1 = *(undefined2 *)(param_2 + 4);
    if ((this->base).base.userId_60.base.name[0] == '\0') {
      (**(code **)(this->base).base.userId_60.base.vftable)();
    }
    if ((this->base).base.id_10.base.name[0] == '\0') {
      (**(code **)(this->base).base.id_10.base.vftable)();
    }
    Log_PrintFormatted(piVar7,"add bind %s %s biped UID#%d",(this->base).base.id_10.base.name,
                       (this->base).base.userId_60.base.name,uVar1);
  }
  this->field_564[0] = 0;
  this->field_564[1] = 0;
  this->field_564[2] = 0;
  this->field_564[3] = 0;
  this->field_564[4] = 0;
  this->field_564[5] = 0;
  this->field_564[6] = 0;
  this->field_564[7] = 0;
  this->field_564[8] = 0;
  this->field_564[9] = 0;
  this->field_564[10] = 0;
  this->field_564[0xb] = 0;
  this->field_564[0xc] = 0;
  this->field_564[0xd] = 0;
  this->field_564[0xe] = 0;
  this->field_564[0xf] = 0;
  this->field_564[0x10] = 0;
  this->field_564[0x11] = 0;
  this->field_564[0x12] = 0;
  this->field_564[0x13] = 0;
  this->field_564[0x14] = 0;
  this->field_564[0x15] = 0;
  this->field_564[0x16] = 0;
  this->field_564[0x17] = 0;
  this->field_564[0x18] = 0;
  this->field_564[0x19] = 0;
  this->field_564[0x1a] = 0;
  this->field_564[0x1b] = 0;
  this->field_564[0x1c] = 0;
  this->field_564[0x1d] = 0;
  this->field_564[0x1e] = 0;
  this->field_564[0x1f] = 0;
  this->field_564[0x20] = 0;
  this->field_564[0x21] = 0;
  this->field_564[0x22] = 0;
  this->field_564[0x23] = 0;
  this->field_564[0x24] = 0;
  this->field_564[0x25] = 0;
  this->field_564[0x26] = 0;
  this->field_564[0x27] = 0;
  this->field_564[0x28] = 0;
  this->field_564[0x29] = 0;
  this->field_564[0x2a] = 0;
  this->field_564[0x2b] = 0;
  this->field_564[0x2c] = 0;
  this->field_564[0x2d] = 0;
  this->field_564[0x2e] = 0;
  this->field_564[0x2f] = 0;
  this->field_564[0x30] = 0;
  this->field_564[0x31] = 0;
  this->field_564[0x32] = 0;
  this->field_564[0x33] = 0;
  this->field_564[0x34] = 0;
  this->field_564[0x35] = 0;
  this->field_564[0x36] = 0;
  this->field_564[0x37] = 0;
  this->field_564[0x38] = 0;
  this->field_564[0x39] = 0;
  this->field_564[0x3a] = 0;
  this->field_564[0x3b] = 0;
  this->field_564[0x3c] = 0;
  this->field_564[0x3d] = 0;
  this->field_564[0x3e] = 0;
  this->field_564[0x3f] = 0;
  this->field_564[0x40] = 0;
  this->field_564[0x41] = 0;
  this->field_564[0x42] = 0;
  this->field_564[0x43] = 0;
  this->field_564[0x44] = 0;
  this->field_564[0x45] = 0;
  this->field_564[0x46] = 0;
  this->field_564[0x47] = 0;
  this->field_564[0x48] = 0;
  this->field_564[0x49] = 0;
  this->field_564[0x4a] = 0;
  this->field_564[0x4b] = 0;
  this->field_564[0x4c] = 0;
  this->field_564[0x4d] = 0;
  this->field_564[0x4e] = 0;
  this->field_564[0x4f] = 0;
  puVar8 = this->field_5b4;
  for (iVar6 = 0x32; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  if ((char)param_3 == '\0') {
    if (DAT_0127905c == 0) {
      fVar9 = 4.0;
      this->count_55c = 2;
    }
    else {
      fVar9 = *(float *)(DAT_0127905c + 0x1dc);
      this->count_55c = *(int *)(DAT_0127905c + 0x1d8);
    }
  }
  else {
    Class_SetTimestampNow();
    *(undefined4 *)(param_2 + 0xf9c) = 5;
    Net_ProcessIncomingMsg();
    if (DAT_0127905c == 0) {
      fVar9 = 2.0;
      this->count_55c = 1;
    }
    else {
      fVar9 = *(float *)(DAT_0127905c + 0x1e4);
      this->count_55c = *(int *)(DAT_0127905c + 0x1e0);
    }
  }
  this->elapsed_560 = fVar9;
  this->duration_558 = fVar9;
  AI_SpawnPlatoonForPlayer(this);
  iVar6 = DAT_01277b7c;
  cVar2 = (**(code **)((int)(this->base).base.base.vftable + 0x4c))();
  if (cVar2 == '\0') {
    this->field_6b0 = 0;
    this->field_6a4 = 0;
  }
  else {
    Class_SetIndexAndLookup(3);
    if (this->field_548 == 0) {
      uVar3 = *(uint *)(param_2 + 0x60) & 0xffff;
      iVar4 = (&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_2 + 0x60)) {
        iVar4 = 0;
      }
      Render_SetupCameraMatrices(iVar4 + 0x40);
    }
    iVar4 = (**(code **)((int)(this->base).base.base.vftable + 0x54))();
    uVar3 = *(uint *)(iVar6 + 0x40 + iVar4 * 4) & 0xffff;
    piVar7 = (int *)(&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar6 + 0x40 + iVar4 * 4)) {
      piVar7 = (int *)0x0;
    }
    (**(code **)(*piVar7 + 0xb8))(0);
    this->field_6b0 = 1;
    this->field_6a4 = 1;
    uVar3 = (this->base).hRef_2e4 & 0xffff;
    if (((&g_HandleTable_check)[uVar3 * 2] != (this->base).hRef_2e4) ||
       ((&g_HandleTable)[uVar3 * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
    }
    uVar3 = (this->base).field_2e0 & 0xffff;
    if (((&g_HandleTable_check)[uVar3 * 2] != (this->base).field_2e0) ||
       ((&g_HandleTable)[uVar3 * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
    }
    Obj_ResetActiveLink();
    Wrap_ResetScaleDefault();
    if (DAT_01279030 != 0) {
      iVar4 = (**(code **)((int)(this->base).base.base.vftable + 0x54))();
      uVar3 = *(uint *)(iVar6 + 0x40 + iVar4 * 4) & 0xffff;
      uVar5 = (&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar6 + 0x40 + iVar4 * 4)) {
        uVar5 = 0;
      }
      Slots_SetItemOrClear(0,uVar5);
    }
    uVar3 = (this->base).hRef_2e4 & 0xffff;
    iVar6 = (&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).hRef_2e4) {
      iVar6 = 0;
    }
    Obj_SetStateWithDelay(1,0);
    if ((char)param_3 == '\0') {
      *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(param_2 + 0x3b8);
      *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(param_2 + 0x3bc);
      *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(param_2 + 0x3c0);
      *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(param_2 + 0x3b8);
      *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(param_2 + 0x3bc);
      *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(param_2 + 0x3c0);
      *(undefined4 *)(iVar6 + 0x9c) = 0;
      *(undefined4 *)(iVar6 + 0xa0) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 007c8b30  sr::humanPlayer::vf10

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::humanPlayer::vf10(humanPlayer *this,int *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  PlayerIdentifier *pPVar4;
  int *piVar5;
  int iVar6;
  LONG LVar7;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *puStack_667c;
  undefined4 uStack_6678;
  undefined1 auStack_6664 [2];
  undefined1 uStack_6662;
  undefined1 local_6661;
  undefined4 local_6660;
  int iStack_665c;
  undefined **ppuStack_6658;
  undefined4 auStack_6654 [2];
  undefined **appuStack_664c [3];
  ParamErrorBase aPStack_6640 [12];
  uint uStack_28;
  void *pvStack_24;
  undefined1 uStack_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e58350;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_6664;
  uStack_6678 = DAT_01106d90 ^ (uint)(auStack_6664 + -0x10);
  ExceptionList = &local_c;
  local_6660 = 0;
  puStack_667c = &local_6660;
  local_4 = 0;
  Stream_ReadWString(param_2);
  puStack_667c = (undefined4 *)0x1;
  (**(code **)(*param_2 + 0x18))(&local_6661);
  uVar2 = (this->base).hRef_2e4 & 0xffff;
  iStack_665c = (&g_HandleTable)[uVar2 * 2];
  ppuStack_6658 = (undefined **)(&g_HandleTable_check)[uVar2 * 2];
  if (ppuStack_6658 == (undefined **)(this->base).hRef_2e4) {
    iVar6 = iStack_665c;
  }
  else {
    iVar6 = 0;
  }
  if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
    Anim_SetBlendAndStart(0,0);
  }
  else {
    Obj_SetStateWithDelay(0,0);
  }
  (**(code **)(*param_2 + 0x18))(auStack_6654,0xc);
  *(int *)(iVar6 + 0x7c) = iStack_665c;
  *(undefined ***)(iVar6 + 0x80) = ppuStack_6658;
  *(undefined4 *)(iVar6 + 0x84) = auStack_6654[0];
  *(int *)(iVar6 + 0x90) = iStack_665c;
  *(undefined ***)(iVar6 + 0x94) = ppuStack_6658;
  *(undefined4 *)(iVar6 + 0x98) = auStack_6654[0];
  *(undefined4 *)(iVar6 + 0x9c) = 0;
  *(undefined4 *)(iVar6 + 0xa0) = 0;
  (**(code **)(*param_2 + 0x18))(auStack_6664 + -8,8);
  uVar3 = Map_LockedFindHandle(&uStack_6678,1);
  piVar5 = DAT_01957ab4;
  if (DAT_01957ab4 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01957ab4 == (int *)0x0) {
      if ((DAT_01957ab0 & 1) == 0) {
        DAT_01957ab0 = DAT_01957ab0 | 1;
        uStack_1c = 1;
        LockFreeList_Push(0,"stateofworldencode");
        uStack_1c = 0;
      }
      DAT_01957ab4 = &DAT_01957aa4;
    }
    piVar5 = DAT_01957ab4;
    CritSection_ReleaseRef();
  }
  iVar6 = *piVar5;
  if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
      (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"PlayerBindBipedChange -  humanPlayer::LoadGame");
  }
  cVar1 = (**(code **)((int)(this->base).base.base.vftable + 0xf8))();
  if (cVar1 == '\0') {
    pPVar4 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x80,DAT_01942e4c);
    if (pPVar4 == (PlayerIdentifier *)0x0) {
      std::exception::exception((exception *)&ppuStack_6658,&PTR_s_bad_allocation_01102590,1);
      ppuStack_6658 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_6658,(ThrowInfo *)&DAT_01050758);
    }
    uStack_1c = 2;
    uVar3 = Adept::PlayerIdentifier::ctor_dtor(pPVar4,this,uVar3,1,0);
  }
  else {
    pPVar4 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
    if (pPVar4 == (PlayerIdentifier *)0x0) {
      std::exception::exception((exception *)appuStack_664c,&PTR_s_bad_allocation_01102590,1);
      appuStack_664c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_664c,(ThrowInfo *)&DAT_01050758);
    }
    uStack_1c = 3;
    uVar3 = Adept::PlayerIdentifier::ctor_dtor(pPVar4,this,1);
  }
  uStack_1c = 0;
  StateOfWorld_QueueApply(uVar3);
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
  iVar6 = (this->base).base.field_108;
  (this->base).field_250 = 999.0;
  if (iVar6 < 1) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)HandleTable_Resolve();
  }
  cVar1 = Tree_IsAncestorOf(DAT_01942fa4);
  if ((cVar1 != '\0') &&
     ((TestNode_ReleasePair(), unaff_EDI != DAT_01277b08 || (unaff_ESI != DAT_01277b0c)))) {
    Connect::ParamErrorBase::ctor_dtor(aPStack_6640);
    uStack_1c = 4;
    iVar6 = Resource_LoadAndPublish(auStack_6664 + -0x10,aPStack_6640);
    if (iVar6 != 0) {
      (**(code **)(*piVar5 + 0xac))(iVar6,0);
    }
    uStack_1c = 0;
    aPStack_6640[0].vftable = Connect::ParamErrorBase::vftable;
    if (aPStack_6640[0].field_04 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (aPStack_6640[0].field_04,4,*(int *)((int)aPStack_6640[0].field_04 + -4),
                 StrBuf_Release);
      Mem_FreeOrRelease((int)aPStack_6640[0].field_04 + -4,DAT_011e86d8);
    }
  }
  if ((uStack_6678 != 0) && (LVar7 = InterlockedDecrement((LONG *)(uStack_6678 - 4)), LVar7 == 0)) {
    Mem_FreeOrRelease(uStack_6678 - 4,DAT_011e86d8);
  }
  ExceptionList = pvStack_24;
  __security_check_cookie(uStack_28 ^ (uint)&puStack_667c);
  return;
}



// 007c8f20  sr::humanPlayer::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

humanPlayer * __thiscall sr::humanPlayer::ctor_dtor(humanPlayer *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  undefined1 auStackY_b8 [128];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58388;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x88);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(param_2);
  (this->base).base.base.vftable = vftable;
  this->field_550 = 0;
  local_14 = 0;
  this->hRef_690 = 0;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->field_698 = pvVar2;
  this->field_69c = 0;
  this->index_6a0 = -1;
  this->field_554 = 0;
  this->field_555 = 0;
  this->field_54c = 0;
  this->field_556 = 0;
  this->field_6a4 = 0;
  this->field_6a8 = 0.0;
  this->field_6ac = 0.0;
  this->field_6b0 = 0;
  this->field_6b1 = 0;
  this->matrix_6c0[0] = 1.0;
  this->matrix_6c0[1] = 0.0;
  this->matrix_6c0[2] = 0.0;
  this->matrix_6c0[3] = 0.0;
  this->matrix_6c0[4] = 1.0;
  this->matrix_6c0[5] = 0.0;
  this->matrix_6c0[6] = 0.0;
  this->matrix_6c0[7] = 0.0;
  this->matrix_6c0[8] = 1.0;
  this->matrix_6c0[9] = 0.0;
  this->matrix_6c0[10] = 0.0;
  this->matrix_6c0[0xb] = 0.0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0] = DAT_01279040;
  this->vecs_6f0[1] = DAT_01279044;
  this->vecs_6f0[2] = DAT_01279048;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  this->vecs_6f0[3] = DAT_01279060;
  this->vecs_6f0[4] = DAT_01279064;
  this->vecs_6f0[5] = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[6] = DAT_01279040;
  this->vecs_6f0[7] = DAT_01279044;
  this->vecs_6f0[8] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[9] = DAT_01279040;
  this->vecs_6f0[10] = DAT_01279044;
  this->vecs_6f0[0xb] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0xc] = DAT_01279040;
  this->vecs_6f0[0xd] = DAT_01279044;
  this->vecs_6f0[0xe] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0xf] = DAT_01279040;
  this->vecs_6f0[0x10] = DAT_01279044;
  this->vecs_6f0[0x11] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0x12] = DAT_01279040;
  this->vecs_6f0[0x13] = DAT_01279044;
  this->vecs_6f0[0x14] = DAT_01279048;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  this->vecs_6f0[0x15] = DAT_01279060;
  this->vecs_6f0[0x16] = DAT_01279064;
  this->vecs_6f0[0x17] = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0x18] = DAT_01279040;
  this->vecs_6f0[0x19] = DAT_01279044;
  this->vecs_6f0[0x1a] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0x1b] = DAT_01279040;
  this->vecs_6f0[0x1c] = DAT_01279044;
  this->vecs_6f0[0x1d] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0x1e] = DAT_01279040;
  this->vecs_6f0[0x1f] = DAT_01279044;
  this->vecs_6f0[0x20] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->vecs_6f0[0x21] = DAT_01279040;
  this->vecs_6f0[0x22] = DAT_01279044;
  this->vecs_6f0[0x23] = DAT_01279048;
  this->absmax_784[0] = 0.0;
  this->absmax_784[1] = 0.0;
  this->absmax_784[2] = 0.0;
  this->absmax_784[3] = 0.0;
  this->duration_558 = 0.0;
  this->elapsed_560 = 0.0;
  this->field_780 = 0;
  this->count_55c = 0;
  (this->base).field_2e0 = 0;
  (this->base).hRef_2e4 = 0;
  this->field_688 = 0.0;
  this->field_67c = 0;
  this->field_67d = 0;
  this->time_680 = 0.0;
  this->field_564[0] = 0;
  this->field_564[1] = 0;
  this->field_564[2] = 0;
  this->field_564[3] = 0;
  this->field_564[4] = 0;
  this->field_564[5] = 0;
  this->field_564[6] = 0;
  this->field_564[7] = 0;
  this->field_564[8] = 0;
  this->field_564[9] = 0;
  this->field_564[10] = 0;
  this->field_564[0xb] = 0;
  this->field_564[0xc] = 0;
  this->field_564[0xd] = 0;
  this->field_564[0xe] = 0;
  this->field_564[0xf] = 0;
  this->field_564[0x10] = 0;
  this->field_564[0x11] = 0;
  this->field_564[0x12] = 0;
  this->field_564[0x13] = 0;
  this->field_564[0x14] = 0;
  this->field_564[0x15] = 0;
  this->field_564[0x16] = 0;
  this->field_564[0x17] = 0;
  this->field_564[0x18] = 0;
  this->field_564[0x19] = 0;
  this->field_564[0x1a] = 0;
  this->field_564[0x1b] = 0;
  this->field_564[0x1c] = 0;
  this->field_564[0x1d] = 0;
  this->field_564[0x1e] = 0;
  this->field_564[0x1f] = 0;
  this->field_564[0x20] = 0;
  this->field_564[0x21] = 0;
  this->field_564[0x22] = 0;
  this->field_564[0x23] = 0;
  this->field_564[0x24] = 0;
  this->field_564[0x25] = 0;
  this->field_564[0x26] = 0;
  this->field_564[0x27] = 0;
  this->field_564[0x28] = 0;
  this->field_564[0x29] = 0;
  this->field_564[0x2a] = 0;
  this->field_564[0x2b] = 0;
  this->field_564[0x2c] = 0;
  this->field_564[0x2d] = 0;
  this->field_564[0x2e] = 0;
  this->field_564[0x2f] = 0;
  this->field_564[0x30] = 0;
  this->field_564[0x31] = 0;
  this->field_564[0x32] = 0;
  this->field_564[0x33] = 0;
  this->field_564[0x34] = 0;
  this->field_564[0x35] = 0;
  this->field_564[0x36] = 0;
  this->field_564[0x37] = 0;
  this->field_564[0x38] = 0;
  this->field_564[0x39] = 0;
  this->field_564[0x3a] = 0;
  this->field_564[0x3b] = 0;
  this->field_564[0x3c] = 0;
  this->field_564[0x3d] = 0;
  this->field_564[0x3e] = 0;
  this->field_564[0x3f] = 0;
  this->field_564[0x40] = 0;
  this->field_564[0x41] = 0;
  this->field_564[0x42] = 0;
  this->field_564[0x43] = 0;
  this->field_564[0x44] = 0;
  this->field_564[0x45] = 0;
  this->field_564[0x46] = 0;
  this->field_564[0x47] = 0;
  this->field_564[0x48] = 0;
  this->field_564[0x49] = 0;
  this->field_564[0x4a] = 0;
  this->field_564[0x4b] = 0;
  this->field_564[0x4c] = 0;
  this->field_564[0x4d] = 0;
  this->field_564[0x4e] = 0;
  this->field_564[0x4f] = 0;
  puVar4 = this->field_5b4;
  for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  this->field_54c = 0;
  this->field_548 = 0;
  ExceptionList = local_1c;
  return this;
}



// 007c9540  Vec_ReserveWithLengthCheck

/* AI guess (low): Vec_ReserveTwo - Reserve with length_error check
   AI name (med): Reserve path with length_error check on list node */

void Vec_ReserveWithLengthCheck(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x698);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 007c95c0  std::bad_alloc::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined **ppuVar1;
  code *pcVar2;
  undefined *puVar3;
  char cVar4;
  humanPlayer *phVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 unaff_ESI;
  int in_stack_00000050;
  int in_stack_00000054;
  undefined4 in_stack_0000005c;
  char cStack00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  undefined4 uStack_665c;
  undefined4 uStack_6658;
  undefined4 uStack_6644;
  undefined **local_6640;
  undefined **ppuStack_663c;
  undefined4 uStack_6638;
  int iStack_6634;
  undefined4 uStack_6630;
  uint uStack_28;
  void *pvStack_24;
  undefined4 uStack_1c;
  int iStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e583ed;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6644;
  uStack_6658 = DAT_01106d90 ^ (int)register0x00000010 - 0x6654U;
  ExceptionList = &local_c;
  uStack_665c = 4;
  local_6640 = (undefined **)_cStack00000060;
  phVar5 = (humanPlayer *)ctor_dtor(0x7a0);
  if (phVar5 == (humanPlayer *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    uStack_665c = DAT_01957a30;
    piVar6 = (int *)sr::humanPlayer::ctor_dtor(phVar5);
  }
  if (param_1 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(param_1 + 0x48);
  }
  piVar6[0x16] = *piVar7;
  piVar6[0x17] = piVar7[1];
  *(undefined1 *)(piVar6 + 5) = 0;
  piVar6[0x2a] = in_stack_00000050;
  piVar6[0x2b] = in_stack_00000054;
  *(undefined1 *)(piVar6 + 0x19) = 0;
  uStack_665c = in_stack_0000005c;
  (**(code **)(*piVar6 + 0xb8))();
  iVar8 = DAT_0127905c;
  if ((DAT_0127905c != 0) && (Entities_ScanNameMatch(piVar6), *(char *)(iVar8 + 0x68) != '\0')) {
    Class_SetHandle(0);
    _cStack00000060 = (int)local_6640;
  }
  pcVar2 = *(code **)(*piVar6 + 0xbc);
  piVar6[0x40] = in_stack_00000054;
  (*pcVar2)(uStack_6644);
  (**(code **)(*piVar6 + 0xfc))(in_stack_00000068);
  if (cStack00000060 != '\0') {
    (**(code **)(*piVar6 + 0xcc))();
    piVar7 = DAT_01957ac4;
    if (DAT_01957ac4 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01957ac4 == (int *)0x0) {
        if ((DAT_01957ad4 & 2) == 0) {
          DAT_01957ad4 = DAT_01957ad4 | 2;
          iStack_18 = 2;
          LockFreeList_Push(1,"humanPlayer:create");
          iStack_18 = -1;
        }
        DAT_01957ac4 = &DAT_01957ab8;
      }
      piVar7 = DAT_01957ac4;
      CritSection_ReleaseRef();
    }
    iVar8 = *piVar7;
    if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
        (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar7[1])) {
      puVar3 = (&PTR_s_LUSRIX_0_010f5580)[piVar6[0x40]];
      iVar8 = piVar6[0x89];
      if ((char)piVar6[0x19] == '\0') {
        (**(code **)piVar6[0x18])();
      }
      if ((char)piVar6[5] == '\0') {
        (**(code **)piVar6[4])();
      }
      Log_PrintFormatted(piVar7,"created player: %s %s GTAG#%S %s abandoned",piVar6 + 5,
                         piVar6 + 0x19,iVar8,puVar3);
    }
    goto LAB_007c9969;
  }
  uStack_6644 = CONCAT31(uStack_6644._1_3_,1);
  AK::SoundEngine::RenderAudio_dup();
  local_10 = 0;
  if ((*(int *)(in_stack_00000068 + 0x48) != DAT_010f67a0) ||
     (*(int *)(in_stack_00000068 + 0x4c) != DAT_010f67a4)) {
    if (DAT_0193f2d0 == *(int *)(in_stack_00000068 + 0x48)) {
      uStack_6644 = CONCAT31(uStack_6644._1_3_,1);
      if (DAT_0193f2d4 == *(int *)(in_stack_00000068 + 0x4c)) goto LAB_007c9769;
    }
    uStack_6644 = uStack_6644 & 0xffffff00;
  }
LAB_007c9769:
  Net_PlayerAddedChange(in_stack_00000068);
  (**(code **)(*piVar6 + 0x5c))(uStack_6644);
  (**(code **)(*piVar6 + 0x60))(unaff_ESI);
  piVar7 = DAT_01957ad8;
  if (DAT_01957ad8 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01957ad8 == (int *)0x0) {
      if ((DAT_01957ad4 & 1) == 0) {
        DAT_01957ad4 = DAT_01957ad4 | 1;
        iStack_18._0_1_ = 1;
        LockFreeList_Push(1,"humanPlayer:create");
        iStack_18 = (uint)iStack_18._1_3_ << 8;
      }
      DAT_01957ad8 = &DAT_01957ac8;
    }
    piVar7 = DAT_01957ad8;
    CritSection_ReleaseRef();
  }
  iVar8 = *piVar7;
  if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
      (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar7[1])) {
    if ((char)piVar6[0x2d] == '\0') {
      (**(code **)piVar6[0x2c])();
    }
    puVar3 = (&PTR_s_LUSRIX_0_010f5580)[piVar6[0x40]];
    iVar8 = piVar6[0x89];
    if ((char)piVar6[0x19] == '\0') {
      (**(code **)piVar6[0x18])();
    }
    if ((char)piVar6[5] == '\0') {
      (**(code **)piVar6[4])();
    }
    Log_PrintFormatted(piVar7,"created player: %s %s GTAG#%S %s %s",piVar6 + 5,piVar6 + 0x19,iVar8,
                       puVar3,piVar6 + 0x2d);
  }
  iStack_18 = -1;
  Network_CheckLockHoldTime();
LAB_007c9969:
  piVar6[0x4a] = in_stack_00000050;
  iVar8 = 0;
  do {
    *(undefined1 *)(iVar8 + piVar6[0xbc]) = *(undefined1 *)(iVar8 + in_stack_00000064);
    *(undefined1 *)(iVar8 + piVar6[0xba]) = *(undefined1 *)(iVar8 + in_stack_00000064);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 10);
  iVar8 = 0;
  do {
    *(undefined1 *)(iVar8 + piVar6[0xc0]) = *(undefined1 *)(iVar8 + _cStack00000060);
    *(undefined1 *)(iVar8 + piVar6[0xbe]) = *(undefined1 *)(iVar8 + _cStack00000060);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 9);
  cVar4 = (**(code **)(*piVar6 + 0x4c))();
  if ((cVar4 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    iVar8 = Mem_AllocWithTlsHeap(0xc78,DAT_01942e4c);
    if (iVar8 == 0) {
      std::exception::exception
                ((exception *)((int)register0x00000010 + -0x6648),&PTR_s_bad_allocation_01102590,1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)((int)register0x00000010 + -0x6648),(ThrowInfo *)&DAT_01050758);
    }
    iVar8 = Init_ResetObfuscatedFields(piVar6);
    piVar6[0x153] = iVar8;
  }
  ppuStack_663c = Connect::ParamErrorBase::vftable;
  uStack_6638 = 0;
  iStack_6634 = 0;
  iStack_18 = 3;
  uStack_6630 = 0;
  Class_ResetFlags();
  iStack_18 = 4;
  (**(code **)(*piVar6 + 0xc))(&ppuStack_663c);
  if (0 < iStack_6634) {
    Stub_ReturnVoid();
    iVar8 = Stub_ReturnZero_004811c0(L"failed load or save, check spew log");
    if (iVar8 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uStack_1c = 0xffffffff;
  local_6640 = Connect::ParamErrorBase::vftable;
  if (ppuStack_663c != (undefined **)0x0) {
    ppuVar1 = ppuStack_663c + -1;
    _eh_vector_destructor_iterator_(ppuStack_663c,4,(int)ppuStack_663c[-1],StrBuf_Release);
    Mem_FreeOrRelease(ppuVar1,DAT_011e86d8);
  }
  ExceptionList = pvStack_24;
  __security_check_cookie(uStack_28 ^ (uint)&uStack_665c);
  return;
}



// 007c9b00  sr::HUDSnapshot::ctor_dtor

HUDSnapshot * __thiscall
sr::HUDSnapshot::ctor_dtor
          (HUDSnapshot *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  std::bad_alloc::ctor_dtor(param_2,param_3,param_4,param_5,param_6,0);
  (this->base).vftable = vftable;
  return this;
}



// 007c9b50  sr::HUDSnapshot::vf00

HUDSnapshot * __thiscall sr::HUDSnapshot::vf00(HUDSnapshot *this,byte param_2)

{
  (this->base).vftable = vftable;
  Elemental::Snapshot::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007c9b80  sr::HUDSnapshot::vf05

void __thiscall sr::HUDSnapshot::vf05(HUDSnapshot *this)

{
  int iVar1;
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
  
  if (DAT_01942c18 != 0) {
    iVar1 = Pool_AllocateSlotIndex(0);
    if (iVar1 != 0) {
      Obj_InitOnce(this);
      local_40 = 0x3f800000;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0x3f800000;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0x3f800000;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      CopyStruct48_Assign(&local_40);
      Render_ProcessDrawList(this,iVar1);
    }
  }
  return;
}



// 007c9cf0  Scale_SetInverseFactors

/* AI name (med): Stores reciprocals of two scale inputs */

void Scale_SetInverseFactors(int param_1,int param_2)

{
  DAT_01957adc = 1.0 / (float)param_2;
  DAT_01957ae0 = 1.0 / (float)param_1;
  return;
}



// 007c9db0  Math_QuatMultiply_007c9db0

/* AI name (med): quaternion product then normalization */

void Math_QuatMultiply_007c9db0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float fVar6;
  
  fVar6 = -0.0 - param_2[3];
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  *in_ECX = (*param_1 * fVar6 + param_1[3] * fVar1 + param_1[1] * fVar2) - fVar3 * param_1[2];
  in_ECX[1] = (param_1[3] * fVar3 + param_1[1] * fVar6 + fVar1 * param_1[2]) - *param_1 * fVar2;
  in_ECX[2] = (param_1[3] * fVar2 + fVar6 * param_1[2] + *param_1 * fVar3) - param_1[1] * fVar1;
  fVar4 = *in_ECX;
  fVar5 = in_ECX[2];
  fVar2 = ((param_1[3] * fVar6 - *param_1 * fVar1) - param_1[1] * fVar3) - fVar2 * param_1[2];
  fVar1 = in_ECX[1];
  in_ECX[3] = fVar2;
  fVar2 = SQRT(fVar4 * fVar4 + fVar1 * fVar1 + fVar5 * fVar5 + fVar2 * fVar2);
  if (ABS(fVar2 - 0.0) <= 0.0001) {
    in_ECX[3] = 1.0;
    *in_ECX = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[1] = 0.0;
    return;
  }
  fVar2 = 1.0 / fVar2;
  *in_ECX = fVar4 * fVar2;
  in_ECX[1] = fVar1 * fVar2;
  in_ECX[2] = fVar5 * fVar2;
  in_ECX[3] = in_ECX[3] * fVar2;
  return;
}



// 007ca050  Math_AcosDoubleWrap

/* AI name (med): returns acos doubled and wrapped into 2pi */

float10 Math_AcosDoubleWrap(void)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)_CIacos();
  fVar1 = (float)fVar2 * 2.0;
  return (float10)(fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                       6.2831855) * 6.2831855);
}



// 007ca410  Filter_BuildFourTapKernel

/* AI name (med): Builds four-tap filter kernel and submits it */

void Filter_BuildFourTapKernel(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float local_50 [2];
  float local_48;
  float local_40;
  float local_38;
  float local_2c;
  float local_24;
  float local_1c;
  float local_14;
  
  fVar1 = 1.0 / ((float)DAT_0110127c * 8.0);
  fVar2 = 1.0 / (float)DAT_0110127c;
  memset(local_50,0,0x40);
  local_50[0] = fVar1 * 0.5;
  local_48 = fVar1 * -0.5;
  local_40 = fVar1 * 1.5;
  local_38 = fVar1 * -1.5;
  local_2c = fVar2 * 0.5;
  local_24 = fVar2 * -0.5;
  local_1c = fVar2 * 1.5;
  local_14 = fVar2 * -1.5;
  Pool_AllocAndCopyBlock(param_1,0x4b,local_50,4);
  return;
}



// 007ca780  Ptr_FreeIfSet

/* AI name (med): frees member pointer when non-null */

void Ptr_FreeIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ca810  Ptr_FreeMemberAt0x8

/* AI name (med): frees pointer stored at offset 0x8 */

void Ptr_FreeMemberAt0x8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 007ca830  Handles_ApplyScaledValue

/* AI guess (low): Handles_ApplyScaledValue - iterates handle list, applies scaled value to target
   AI name (med): Iterates handle list, applies scaled value via Anim_BlendPoseFrames */

void Handles_ApplyScaledValue(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x388)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x390) + iVar3 * 4) & 0xffff;
      iVar1 = (&g_HandleTable)[uVar2 * 2];
      if (((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0x390) + iVar3 * 4)) &&
           (iVar1 != 0)) &&
          (uVar2 = *(uint *)(iVar1 + 0xe4) & 0xffff,
          (&g_HandleTable_check)[uVar2 * 2] == *(int *)(iVar1 + 0xe4))) &&
         ((&g_HandleTable)[uVar2 * 2] != 0)) {
        fVar4 = *(float *)(iVar1 + 0x74);
        if (fVar4 <= 0.0001) {
          fVar4 = 1.0;
        }
        Anim_BlendPoseFrames(param_1,*(float *)(iVar1 + 0x78) / fVar4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x388));
  }
  return;
}



// 007ca940  sr::MultipassSnapshot::vf02

void __thiscall sr::MultipassSnapshot::vf02(MultipassSnapshot *this)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  int local_c8;
  undefined4 *local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined **local_a0;
  undefined4 local_9c;
  undefined2 local_98;
  undefined2 local_96;
  undefined1 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  iVar1 = *(int *)((int)(this->base).base.base.field_2e0 + 4);
  Invoke_OptionalCallback(this);
  iVar3 = GetField0C();
  iVar1 = *(int *)(iVar1 + 4);
  local_14 = *(int *)(DAT_01279898 + 8) + 0x24e0;
  uVar7 = 0;
  if (0 < iVar3) {
    do {
      if (iVar3 < 0x10) {
        uVar6 = uVar7 & 0x80000003;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
        }
        local_c0 = (float)(int)uVar6 * 0.25;
        iVar4 = (int)(uVar7 + ((int)uVar7 >> 0x1f & 3U)) >> 2;
        local_b8 = (float)(int)(uVar6 + 1) * 0.25;
        local_bc = (float)iVar4 * 0.25;
        local_b0 = (float)*(int *)(local_14 + 100);
        local_b4 = (float)(iVar4 + 1) * 0.25;
        if (*(int *)(local_14 + 100) < 0) {
          local_b0 = local_b0 + 4.2949673e+09;
        }
        local_b0 = 1.0 / local_b0;
        local_ac = (float)*(int *)(local_14 + 0x68);
        if (*(int *)(local_14 + 0x68) < 0) {
          local_ac = local_ac + 4.2949673e+09;
        }
        local_ac = 1.0 / local_ac;
        local_a4 = 1.0;
        local_a8 = 1.0;
      }
      else {
        if ((DAT_01279bd0 & 1) == 0) {
          DAT_01279bd0 = DAT_01279bd0 | 1;
          DAT_01279bc0 = 0.0;
          DAT_01279bc4 = 0.0;
          DAT_01279bc8 = 0.0;
          DAT_01279bcc = 0.0;
        }
        local_b4 = DAT_01279bcc;
        local_b8 = DAT_01279bc8;
        local_bc = DAT_01279bc4;
        local_c0 = DAT_01279bc0;
        if ((DAT_01279bd0 & 1) == 0) {
          DAT_01279bd0 = DAT_01279bd0 | 1;
          DAT_01279bc0 = 0.0;
          DAT_01279bc4 = 0.0;
          DAT_01279bc8 = 0.0;
          DAT_01279bcc = 0.0;
        }
        local_a8 = DAT_01279bc8;
        local_b0 = DAT_01279bc0;
        local_ac = DAT_01279bc4;
        local_a4 = DAT_01279bcc;
      }
      iVar5 = Obj_CloneRecord(*(undefined4 *)(iVar1 + uVar7 * 4));
      Pool_AllocAndCopyBlock(this,0x1a8,&local_c0,2);
      Obj_InitOnce(this);
      local_9c = *(undefined4 *)(iVar5 + 4);
      local_96 = *(undefined2 *)(iVar5 + 10);
      local_98 = *(undefined2 *)(iVar5 + 8);
      local_94 = *(undefined1 *)(iVar5 + 0xc);
      local_90 = *(undefined4 *)(iVar5 + 0x10);
      local_88 = *(undefined4 *)(iVar5 + 0x18);
      local_84 = *(undefined4 *)(iVar5 + 0x1c);
      local_7c = *(undefined4 *)(iVar5 + 0x24);
      local_8c = *(undefined4 *)(iVar5 + 0x14);
      local_78 = *(undefined4 *)(iVar5 + 0x28);
      local_70 = *(undefined4 *)(iVar5 + 0x30);
      local_80 = *(undefined4 *)(iVar5 + 0x20);
      local_6c = *(undefined4 *)(iVar5 + 0x34);
      local_64 = *(undefined4 *)(iVar5 + 0x3c);
      local_74 = *(undefined4 *)(iVar5 + 0x2c);
      local_60 = *(undefined4 *)(iVar5 + 0x40);
      local_5c = *(undefined4 *)(iVar5 + 0x44);
      local_68 = *(undefined4 *)(iVar5 + 0x38);
      local_58 = *(undefined4 *)(iVar5 + 0x48);
      local_54 = *(undefined4 *)(iVar5 + 0x4c);
      local_c4 = (undefined4 *)(iVar5 + 0x44);
      local_50 = *(undefined4 *)(iVar5 + 0x50);
      local_4c = *(undefined4 *)(iVar5 + 0x54);
      local_48 = *(undefined4 *)(iVar5 + 0x58);
      local_44 = *(undefined4 *)(iVar5 + 0x5c);
      local_40 = *(undefined4 *)(iVar5 + 0x60);
      local_3c = *(undefined4 *)(iVar5 + 100);
      local_38 = *(undefined4 *)(iVar5 + 0x68);
      local_34 = *(undefined4 *)(iVar5 + 0x6c);
      local_30 = *(undefined4 *)(iVar5 + 0x70);
      local_2c = *(undefined4 *)(iVar5 + 0x74);
      local_28 = *(undefined4 *)(iVar5 + 0x78);
      local_24 = *(undefined4 *)(iVar5 + 0x7c);
      local_a0 = Elemental::DrawPrimitiveCommand::vftable;
      local_20 = *(undefined4 *)(iVar5 + 0x80);
      local_1c = *(undefined4 *)(iVar5 + 0x84);
      iVar4 = *(int *)(iVar1 + uVar7 * 4);
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
      *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(iVar4 + 8);
      *(undefined2 *)(iVar5 + 10) = *(undefined2 *)(iVar4 + 10);
      *(undefined1 *)(iVar5 + 0xc) = *(undefined1 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar4 + 0x28);
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar4 + 0x2c);
      *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar4 + 0x30);
      *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar4 + 0x38);
      *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar4 + 0x3c);
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar4 + 0x40);
      local_c8 = 0x10;
      do {
        *local_c4 = *(undefined4 *)((iVar4 - iVar5) + (int)local_c4);
        local_c4 = local_c4 + 1;
        local_c8 = local_c8 + -1;
      } while (local_c8 != 0);
      *(undefined4 *)(iVar5 + 0x84) = *(undefined4 *)(iVar4 + 0x84);
      iVar4 = *(int *)(iVar1 + uVar7 * 4);
      *(undefined4 *)(iVar4 + 4) = local_9c;
      *(undefined2 *)(iVar4 + 8) = local_98;
      *(undefined2 *)(iVar4 + 10) = local_96;
      *(undefined1 *)(iVar4 + 0xc) = local_94;
      *(undefined4 *)(iVar4 + 0x10) = local_90;
      *(undefined4 *)(iVar4 + 0x14) = local_8c;
      *(undefined4 *)(iVar4 + 0x18) = local_88;
      *(undefined4 *)(iVar4 + 0x1c) = local_84;
      *(undefined4 *)(iVar4 + 0x20) = local_80;
      *(undefined4 *)(iVar4 + 0x24) = local_7c;
      *(undefined4 *)(iVar4 + 0x28) = local_78;
      *(undefined4 *)(iVar4 + 0x2c) = local_74;
      *(undefined4 *)(iVar4 + 0x30) = local_70;
      *(undefined4 *)(iVar4 + 0x34) = local_6c;
      *(undefined4 *)(iVar4 + 0x38) = local_68;
      *(undefined4 *)(iVar4 + 0x3c) = local_64;
      *(undefined4 *)(iVar4 + 0x40) = local_60;
      *(undefined4 *)(iVar4 + 0x44) = local_5c;
      *(undefined4 *)(iVar4 + 0x48) = local_58;
      *(undefined4 *)(iVar4 + 0x4c) = local_54;
      *(undefined4 *)(iVar4 + 0x50) = local_50;
      *(undefined4 *)(iVar4 + 0x54) = local_4c;
      *(undefined4 *)(iVar4 + 0x58) = local_48;
      *(undefined4 *)(iVar4 + 0x5c) = local_44;
      *(undefined4 *)(iVar4 + 0x60) = local_40;
      *(undefined4 *)(iVar4 + 100) = local_3c;
      *(undefined4 *)(iVar4 + 0x68) = local_38;
      *(undefined4 *)(iVar4 + 0x6c) = local_34;
      *(undefined4 *)(iVar4 + 0x70) = local_30;
      *(undefined4 *)(iVar4 + 0x74) = local_2c;
      *(undefined4 *)(iVar4 + 0x78) = local_28;
      *(undefined4 *)(iVar4 + 0x7c) = local_24;
      *(undefined4 *)(iVar4 + 0x80) = local_20;
      *(undefined4 *)(iVar4 + 0x84) = local_1c;
      *(int *)(*(int *)(iVar1 + uVar7 * 4) + 4) = iVar5;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar3);
  }
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0.0;
    DAT_01279bc4 = 0.0;
    DAT_01279bc8 = 0.0;
    DAT_01279bcc = 0.0;
  }
  this->field_440 = DAT_01279bc0;
  this->field_444 = DAT_01279bc4;
  this->field_448 = DAT_01279bc8;
  fVar8 = (float)iVar3 * 0.25;
  fVar2 = (float)(1 - (int)((float)(iVar3 + -1) * -0.25)) * 0.25;
  this->field_448 = fVar8;
  this->field_44c = fVar2;
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  this->field_448 = fVar8;
  fVar8 = 0.0;
  if (0.0 <= fVar2) {
    if (fVar2 <= 1.0) {
      fVar8 = fVar2;
    }
    else {
      fVar8 = 1.0;
    }
  }
  this->field_44c = fVar8;
  Elemental::Snapshot::vf02((Snapshot *)this);
  return;
}



// 007cafa0  Render_ProcessLayer

/* AI guess (low): Render_ProcessLayer - runs graphics layer passes via vtable calls
   AI name (med): Runs graphics layer passes via vtable calls */

void Render_ProcessLayer(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined1 auStack_4 [4];
  
  iVar1 = Entity_CheckVersionMismatch(0);
  if ((iVar1 != 0) && (iVar1 = Pool_AllocNextSlot0x38(0), iVar1 != 0)) {
    Obj_InitOnce(in_ECX);
    uVar2 = Curve_ComputeSegmentParam(in_ECX,iVar1);
    iVar1 = Script_BuildParamList(iVar1,0,param_1,uVar2);
    if ((iVar1 != 0) && (Obj_InitOnce(in_ECX), **(int **)(*(int *)(iVar1 + 0x40) + 0x24) != 0)) {
      iVar3 = (**(code **)(*DAT_0127967c + 0x180))();
      HandleTable_Lookup();
      Table_GetIdAndFlag(iVar1,0,auStack_4);
      iVar1 = Table_LookupByKeyWord();
      (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar1 + 0x44));
      (**(code **)(*DAT_0127967c + 0x98))
                (0,*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 0x10));
      Render_SubmitBatchLoop();
    }
  }
  return;
}



// 007cb0a0  Dispatch_ProcessIndexedList

/* AI guess (low): Dispatch_ProcessIndexedList - lazy-fills id array, processes indexed entries
   AI name (med): Lazy-fills id array, processes indexed entries */

void Dispatch_ProcessIndexedList(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if (*(char *)(in_ECX + 0x399) == '\0') {
    Connect_EnsureInitAndGet();
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x3a0)) {
      do {
        iVar2 = *(int *)(in_ECX + 0x39c);
        iVar1 = iVar6 * 4;
        uVar4 = Connect_CollectParamValues(iVar6);
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar2 + iVar1) = uVar4;
      } while (iVar6 < *(int *)(in_ECX + 0x3a0));
    }
    *(undefined1 *)(in_ECX + 0x399) = 1;
  }
  piVar3 = *(int **)(*(int *)(in_ECX + 0x39c) + param_1 * 4);
  if ((piVar3 != (int *)0x0) && (iVar6 = 0, 0 < piVar3[1])) {
    do {
      uVar5 = *(uint *)(*piVar3 + iVar6 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)(*piVar3 + iVar6 * 4)) &&
         ((&g_HandleTable)[uVar5 * 2] != 0)) {
        Render_ProcessLayer((&g_HandleTable)[uVar5 * 2]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar3[1]);
  }
  return;
}



// 007cb160  Geo_FillBoxCorners

/* AI guess (low): Unk_GrowFloatArray_007cb160 - Grows float array to size 8
   AI name (med): Fills 32 floats with box corner coordinates */

void Geo_FillBoxCorners(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  
  fVar3 = DAT_01957ae0;
  fVar2 = DAT_01957adc;
  if (*(int *)(in_ECX + 0x434) == 8) goto LAB_007cb248;
  iVar4 = std::bad_alloc::ctor_dtor(0x80,&DAT_011e86e0);
  if (*(int *)(in_ECX + 0x430) != 0) {
    iVar8 = *(int *)(in_ECX + 0x434);
    if (iVar8 < 9) {
      if (iVar8 != 0) goto LAB_007cb1db;
    }
    else {
      iVar8 = 8;
LAB_007cb1db:
      puVar6 = (undefined4 *)(iVar8 * 0x10 + 8 + iVar4);
      do {
        puVar7 = puVar6 + -4;
        puVar5 = (undefined4 *)((int)puVar7 + *(int *)(in_ECX + 0x430) + (-8 - iVar4));
        iVar8 = iVar8 + -1;
        puVar6[-6] = *puVar5;
        puVar6[-5] = puVar5[1];
        *puVar7 = puVar5[2];
        puVar6[-3] = puVar5[3];
        puVar6 = puVar7;
      } while (iVar8 != 0);
    }
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x430),DAT_011e86d8);
  }
  *(int *)(in_ECX + 0x430) = iVar4;
  *(undefined4 *)(in_ECX + 0x434) = 8;
LAB_007cb248:
  pfVar1 = *(float **)(in_ECX + 0x430);
  pfVar1[2] = fVar2 * 7.5;
  *pfVar1 = fVar2 * 1.5;
  pfVar1[1] = 0.0;
  pfVar1[3] = 0.0;
  pfVar1[4] = fVar2 * 3.5;
  pfVar1[5] = 0.0;
  pfVar1[7] = 0.0;
  pfVar1[6] = fVar2 * 9.5;
  pfVar1[9] = 0.0;
  pfVar1[0xb] = 0.0;
  pfVar1[8] = fVar2 * 5.5;
  pfVar1[10] = fVar2 * 11.5;
  pfVar1[0xc] = 0.0;
  pfVar1[0xe] = 0.0;
  pfVar1[0xd] = fVar3 * 1.5;
  pfVar1[0xf] = fVar3 * 7.5;
  pfVar1[0x10] = 0.0;
  pfVar1[0x12] = 0.0;
  pfVar1[0x11] = fVar3 * 3.5;
  pfVar1[0x13] = fVar3 * 9.5;
  pfVar1[0x14] = 0.0;
  pfVar1[0x16] = 0.0;
  pfVar1[0x15] = fVar3 * 5.5;
  pfVar1[0x17] = fVar3 * 11.5;
  pfVar1[0x18] = -0.0 - fVar2;
  pfVar1[0x19] = -0.0 - fVar3;
  pfVar1[0x1a] = fVar2;
  pfVar1[0x1b] = -0.0 - fVar3;
  pfVar1[0x1c] = -0.0 - fVar2;
  pfVar1[0x1d] = fVar3;
  pfVar1[0x1e] = fVar2;
  pfVar1[0x1f] = fVar3;
  return;
}



// 007cb490  sr::MultipassSnapshot::vf06

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::MultipassSnapshot::vf06(MultipassSnapshot *this,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  Wrap_CopySubobjects(param_2);
  Handles_ApplyScaledValue(param_2);
  bVar1 = this->field_380;
  if ((bVar1 == false) || (this->field_381 == false)) {
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 4) = DAT_01279b54;
    *(undefined4 *)(param_2 + 8) = DAT_01279b58;
    *(undefined4 *)(param_2 + 0xc) = DAT_01279b5c;
    puVar2 = (undefined4 *)(param_2 + 0x18);
    iVar3 = 3;
    do {
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0;
      }
      puVar2[-2] = DAT_012779f8;
      puVar2[-1] = DAT_012779fc;
      *puVar2 = DAT_01277a00;
      if ((_DAT_01279b60 & 1) == 0) {
        _DAT_01279b60 = _DAT_01279b60 | 1;
        DAT_01279b54 = 0x3f800000;
        DAT_01279b58 = 0x3f800000;
        DAT_01279b5c = 0x3f800000;
      }
      puVar2[7] = DAT_01279b54;
      puVar2[8] = DAT_01279b58;
      puVar2[9] = DAT_01279b5c;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0;
      }
      puVar2[0x10] = DAT_012779f8;
      puVar2[0x11] = DAT_012779fc;
      puVar2[0x12] = DAT_01277a00;
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((bVar1 == false) || (this->field_382 == false)) {
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 0xa8) = DAT_01279b54;
    *(undefined4 *)(param_2 + 0xac) = DAT_01279b58;
    *(undefined4 *)(param_2 + 0xb0) = DAT_01279b5c;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_2 + 0xb4) = DAT_012779f8;
    *(undefined4 *)(param_2 + 0xb8) = DAT_012779fc;
    *(undefined4 *)(param_2 + 0xbc) = DAT_01277a00;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_2 + 0xc0) = DAT_012779f8;
    *(undefined4 *)(param_2 + 0xc4) = DAT_012779fc;
    *(undefined4 *)(param_2 + 200) = DAT_01277a00;
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 0xcc) = DAT_01279b54;
    *(undefined4 *)(param_2 + 0xd0) = DAT_01279b58;
    *(undefined4 *)(param_2 + 0xd4) = DAT_01279b5c;
  }
  if ((bVar1 == false) || (this->field_383 == false)) {
    *(undefined4 *)(param_2 + 0xd8) = 0x447a0000;
    *(undefined4 *)(param_2 + 0xdc) = 0x447a0000;
    *(undefined4 *)(param_2 + 0xf0) = 0;
    *(undefined4 *)(param_2 + 0xf4) = 0;
    *(undefined4 *)(param_2 + 0xf8) = 0;
    *(undefined4 *)(param_2 + 0xfc) = 0;
    *(undefined4 *)(param_2 + 0xe0) = 0x447a0000;
    *(undefined4 *)(param_2 + 0xe4) = 0x447a0000;
    *(undefined4 *)(param_2 + 0x100) = 0;
    *(undefined4 *)(param_2 + 0x104) = 0;
    *(undefined4 *)(param_2 + 0x108) = 0;
    *(undefined4 *)(param_2 + 0x10c) = 0;
  }
  if ((bVar1 == false) || (this->field_384 == false)) {
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xa4) = 0;
  }
  if ((bVar1 == false) || (this->field_385 == false)) {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_2 + 0x128) = DAT_012779f8;
    *(undefined4 *)(param_2 + 300) = DAT_012779fc;
    *(undefined4 *)(param_2 + 0x130) = DAT_01277a00;
  }
  if ((bVar1 == false) || (this->field_386 == false)) {
    *(undefined4 *)(param_2 + 0x110) = 0x42480000;
    *(undefined4 *)(param_2 + 0x114) = 0x42c80000;
    *(undefined4 *)(param_2 + 0x120) = 0;
    *(undefined4 *)(param_2 + 0x118) = 0x42480000;
    *(undefined4 *)(param_2 + 0x11c) = 0x42c80000;
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  if (this->field_387 != false) {
    *(undefined4 *)(param_2 + 0x34) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x40) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x38) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x3c) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x44) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x48) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x4c) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x50) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x54) = 0x3eaaaaab;
  }
  return;
}



// 007cbb70  Action_ActivateIfEnabled

/* AI guess (low): Action_ActivateIfEnabled - Activates action when enabled flag set
   AI name (med): Activates action when enabled flag set, then dispatches */

undefined4 Action_ActivateIfEnabled(int param_1)

{
  if (*(char *)(param_1 + 0x398) == '\0') {
    return 0;
  }
  (**(code **)(*DAT_01279898 + 0x10))(param_1,0x30,1);
  Timing_UpdateFrameDelta(param_1,1);
  Dispatch_ProcessIndexedList(0x13);
  return 1;
}



// 007cbbc0  Render_SetRangeUniforms

/* AI guess (low): Render_SetRangeUniforms - sets range and scale parameters for draw call
   AI name (med): Sets range and scale parameters for draw call */

void Render_SetRangeUniforms(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  double dVar5;
  double dVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Geo_FillBoxCorners(0x3f800000);
  Wrap_PoolAllocAndCopyBlock(in_ECX,0x10c,in_ECX + 0x430,0xffffffff);
  Pool_AllocCopy16(in_ECX,0x1ab,param_1 + 0xcc);
  local_40 = *(float *)(param_1 + 0x110);
  local_3c = *(float *)(param_1 + 0x114) - local_40;
  if (local_3c < 0.01) {
    local_3c = 0.01;
  }
  local_30 = *(float *)(param_1 + 0x118);
  local_2c = *(float *)(param_1 + 0x11c) - local_30;
  if (local_2c < 0.01) {
    local_2c = 0.01;
  }
  local_2c = 1.0 / local_2c;
  local_24 = *(undefined4 *)(param_1 + 0x124);
  local_20 = *(undefined4 *)(param_1 + 0x13c);
  local_3c = 1.0 / local_3c;
  local_34 = *(undefined4 *)(param_1 + 0x120);
  local_1c = *(undefined4 *)(param_1 + 0x140);
  local_18 = *(undefined4 *)(param_1 + 0x144);
  local_38 = 0;
  local_28 = 0;
  local_14 = 0;
  Table_AllocEntry16(in_ECX,0x1ac,&local_40);
  Table_AllocEntry16(in_ECX,0x1ad,&local_30);
  Table_AllocEntry16(in_ECX,0x1ae,&local_20);
  uVar3 = *(uint *)(param_1 + 0x138) & 0xffff;
  iVar4 = 0;
  if ((&g_HandleTable_check)[uVar3 * 2] == *(int *)(param_1 + 0x138)) {
    iVar4 = (&g_HandleTable)[uVar3 * 2];
  }
  Table_SetEntryIfValidB(iVar4,0x47);
  if ((param_3 == 0) || (iVar4 == 0)) {
    local_50 = 0.0;
    local_4c = 0.0;
  }
  else {
    local_50 = (float)*(int *)(param_3 + 100);
    if (*(int *)(param_3 + 100) < 0) {
      local_50 = local_50 + 4.2949673e+09;
    }
    local_50 = local_50 / (*(float *)(param_1 + 0x134) * (float)*(ushort *)(iVar4 + 0x5c));
    local_4c = (float)*(int *)(param_3 + 0x68);
    if (*(int *)(param_3 + 0x68) < 0) {
      local_4c = local_4c + 4.2949673e+09;
    }
    local_4c = local_4c / ((float)*(ushort *)(iVar4 + 0x5e) * *(float *)(param_1 + 0x134));
  }
  uVar2 = Rand_NextWord();
  local_48 = (float)uVar2 * DAT_0126e4b8 * *(float *)(param_1 + 0x134);
  uVar2 = Rand_NextWord();
  fVar1 = (float)*(int *)(param_3 + 100);
  if (*(int *)(param_3 + 100) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  dVar6 = (double)(fVar1 * local_48);
  uVar3 = (uint)((ulonglong)dVar6 >> 0x20) & 0x80000000;
  dVar5 = (double)((ulonglong)uVar3 << 0x20 | 0x4330000000000000);
  dVar5 = (dVar6 + dVar5) - dVar5;
  local_48 = (float)(dVar5 - (double)(-(ulonglong)
                                       ((double)((ulonglong)uVar3 << 0x20) < dVar5 - dVar6) &
                                     0x3ff0000000000000)) / fVar1;
  local_44 = (float)*(int *)(param_3 + 0x68);
  if (*(int *)(param_3 + 0x68) < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  dVar5 = (double)(local_44 * (float)uVar2 * DAT_0126e4b8 * *(float *)(param_1 + 0x134));
  uVar3 = (uint)((ulonglong)dVar5 >> 0x20) & 0x80000000;
  dVar6 = (double)((ulonglong)uVar3 << 0x20 | 0x4330000000000000);
  dVar6 = (dVar5 + dVar6) - dVar6;
  local_44 = (float)(dVar6 - (double)(-(ulonglong)
                                       ((double)((ulonglong)uVar3 << 0x20) < dVar6 - dVar5) &
                                     0x3ff0000000000000)) / local_44;
  Table_AllocEntry16(in_ECX,0x11a,&local_50);
  return;
}



// 007cbfd0  Array_DestructAndFree

/* AI name (med): Runs vector destructor iterator, frees buffer */

void Array_DestructAndFree(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 4);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007cc000  sr::MultipassSnapshot::ctor_dtor

void __thiscall sr::MultipassSnapshot::ctor_dtor(MultipassSnapshot *this)

{
  void *pvVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e584a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).base.base.vftable = vftable;
  local_4 = 9;
  if (this->field_430 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_430,DAT_011e86d8);
  }
  pvVar1 = this->field_420;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = this->field_40c;
  local_4._0_1_ = 8;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = this->field_3f8;
  local_4._0_1_ = 7;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = this->field_3e4;
  local_4._0_1_ = 6;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = this->field_3d0;
  local_4._0_1_ = 5;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = this->field_3bc;
  local_4._0_1_ = 4;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = this->field_3a8;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->field_39c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_39c,DAT_011e86d8);
  }
  if (this->field_390 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_390,DAT_011e86d8);
  }
  local_4 = local_4 & 0xffffff00;
  Pair_ResetAndRelease();
  local_4 = 0xffffffff;
  PixelStorm::PixelStormSnapshot::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007cc240  Curve_BlendSegmentUpdate

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* AI guess (low): Unk_Dispatch_007cc240 - Dispatches to many helpers, no strings
   AI guess (low): Render_DispatchBlendedUpdate - Dispatches to many helpers, purpose unclear
   AI name (med): Quaternion angle blend, segment parameter and range uniforms */

void Curve_BlendSegmentUpdate(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  char *pcVar10;
  undefined4 uStack_1e4;
  int iStack_1d4;
  int local_1d0;
  uint local_1cc;
  uint uStack_1c8;
  undefined1 auStack_1c4 [4];
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_190 [12];
  undefined1 auStack_184 [4];
  float afStack_180 [79];
  float fStack_44;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e584db;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1c4 + -0x2c);
  ExceptionList = &local_1c;
  local_1d0 = (&g_HandleTable)[(*param_1 & 0xffff) * 2];
  local_1cc = (&g_HandleTable_check)[(*param_1 & 0xffff) * 2];
  if ((local_1cc == *param_1) && (local_1d0 != 0)) {
    iVar4 = Entity_CheckVersionMismatch(0);
    piVar2 = DAT_01279898;
    if (iVar4 != 0) {
      (**(code **)(*DAT_01279898 + 0x10))();
      iStack_1d4 = param_1[3] * 0xa0 + piVar2[2];
      iVar4 = Pool_AllocNextSlot0x38(0);
      if (iVar4 != 0) {
        uStack_1e4 = 0.0;
        fVar8 = (float)*(double *)(DAT_0126deec + 0x40);
        if (0.0001 <= fVar8) {
          Matrix3x3_ToQuaternion(in_ECX + 0xc);
          Matrix3x3_ToQuaternion(in_ECX + 0x24);
          fVar7 = (float10)Math_AcosDoubleWrap(auStack_190);
          uStack_1e4 = ABS((float)(fVar7 / (float10)6.2831855)) / fVar8;
          fVar9 = 0.0;
          if ((uStack_1e4 < 0.0) || (fVar9 = 1.0, 1.0 < uStack_1e4)) {
            uStack_1e4 = fVar9;
          }
        }
        Obj_InitDefaultTransform(uVar3);
        uStack_14 = 0;
        afStack_180[0] = uStack_1e4;
        (**(code **)(*in_ECX + 0x18))(afStack_180);
        iVar5 = Obj_GetField28();
        fStack_44 = (float)iVar5 * 0.5 * fStack_44;
        Render_SetRangeUniforms(auStack_184,iVar4,fVar8);
        Slots_AddDwordEntry(in_ECX,0x1a3,(char)in_ECX[0xe6]);
        if ((DAT_01942f98 == '\0') || (DAT_0110128c != 0)) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        Slots_AddDwordEntry(in_ECX,0x1aa,uVar6);
        (*(code *)param_1[4])();
        Obj_InitOnce(in_ECX);
        uVar6 = Curve_ComputeSegmentParam(in_ECX,iVar4);
        uVar3 = Script_BuildParamList(iVar4,0,local_1d0,uVar6);
        uStack_1c8 = uVar3;
        if (uVar3 != 0) {
          Obj_InitOnce(in_ECX);
          if (**(int **)(*(int *)(uVar3 + 0x40) + 0x24) != 0) {
            (**(code **)(*DAT_0127967c + 0x180))();
            HandleTable_Lookup();
            Table_GetIdAndFlag(uVar3,0,auStack_1c4);
            piVar1 = *(int **)(*(int *)(uVar3 + 0x40) + 0x18);
            if (param_1[3] == 0) {
              (**(code **)(*DAT_0127967c + 0x150))(piVar2[10] * 0x50 + piVar2[4]);
            }
            fStack_1c0 = (float)*(int *)(iStack_1d4 + 100);
            if (*(int *)(iStack_1d4 + 100) < 0) {
              fStack_1c0 = fStack_1c0 + 4.2949673e+09;
            }
            fStack_1c0 = -1.0 / fStack_1c0;
            fStack_1bc = (float)*(int *)(iStack_1d4 + 0x68);
            if (*(int *)(iStack_1d4 + 0x68) < 0) {
              fStack_1bc = fStack_1bc + 4.2949673e+09;
            }
            fStack_1bc = -1.0 / fStack_1bc;
            Vec4_CopyFrom(piVar2[10] * 0x50 + 0x30 + piVar2[4]);
            uVar6 = (**(code **)(*piVar1 + 0x28))(piVar1,0,"PixelOffset");
            pcVar10 = "TexCoordinates";
            (**(code **)(*piVar1 + 0x28))(piVar1,0,"TexCoordinates");
            (**(code **)(*piVar1 + 0x88))(piVar1,uVar6);
            (**(code **)(*piVar1 + 0x88))(piVar1,pcVar10,&iStack_1d4);
            iVar4 = Table_LookupByKeyWord();
            (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar4 + 0x44));
            (**(code **)(*DAT_0127967c + 0x98))(0,iStack_1d4,uStack_1c8 & 0xff);
            Render_SubmitBatchLoop();
            (**(code **)(*DAT_0127967c + 0xb8))(0xc2,0);
          }
        }
        uStack_14 = 0xffffffff;
        Obj_ReleaseChildAndDestroy();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007cc670  sr::MultipassSnapshot::vf00

MultipassSnapshot * __thiscall sr::MultipassSnapshot::vf00(MultipassSnapshot *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007cc6a0  Lookup_RefreshCachedEntry

/* AI guess (low): Lookup_RefreshCachedEntry - refreshes cached entry handle
   AI name (med): Refreshes cached entry handle, then dispatches update */

void Lookup_RefreshCachedEntry(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3a4);
  uVar2 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != *piVar1) || ((&g_HandleTable)[uVar2 * 2] == 0)) {
    Connect_EnsureInitAndGet();
    iVar3 = Connect_RefreshHandle194();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3b0) = 0x39;
    *(code **)(in_ECX + 0x3b4) = Filter_BuildFourTapKernel;
  }
  Curve_BlendSegmentUpdate(piVar1);
  return;
}



// 007cc730  Obj_ArmListNode

/* AI guess (low): Obj_ArmListNode - Fetches list node, sets callback with timeout 0x3c
   AI name (med): Fetches list node, sets callback with timeout 0x3C */

void Obj_ArmListNode(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3b8);
  uVar2 = *(uint *)(in_ECX + 0x3b8) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != *piVar1) || ((&g_HandleTable)[uVar2 * 2] == 0)) {
    Connect_EnsureInitAndGet();
    iVar3 = Connect_ResolveAndCacheParam();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3c4) = 0x3c;
    *(undefined1 **)(in_ECX + 0x3c8) = &LAB_007ca540;
  }
  Curve_BlendSegmentUpdate(piVar1);
  return;
}



// 007cc7c0  Actor_RefreshConnectionSlot

/* AI guess (low): Actor_RefreshConnectionSlot - thunk then slot lookup and set
   AI name (med): Refreshes connection slot, then dispatches update */

void Actor_RefreshConnectionSlot(void)

{
  int iVar1;
  int in_ECX;
  
  Connect_EnsureInitAndGet();
  iVar1 = Connect_RefreshSlotB();
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x3cc) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x3d8) = 0xd;
    Curve_BlendSegmentUpdate((undefined4 *)(in_ECX + 0x3cc));
  }
  return;
}



// 007cc800  Obj_RefreshTableEntry

/* AI guess (low): Obj_RefreshTableEntry - checks table entry and refreshes via helper
   AI name (med): Checks table entry, refreshes via helper */

void Obj_RefreshTableEntry(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3e0);
  uVar2 = *(uint *)(in_ECX + 0x3e0) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != *piVar1) || ((&g_HandleTable)[uVar2 * 2] == 0)) {
    Connect_EnsureInitAndGet();
    iVar3 = Connect_RefreshHandle164();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3ec) = 0xe;
  }
  Curve_BlendSegmentUpdate(piVar1);
  return;
}



// 007cc880  Class_UpdateFromSource

/* AI guess (low): Class_UpdateFromSource - thunk then copies source field and calls update
   AI name (med): Copies source field after checks, then dispatches update */

void Class_UpdateFromSource(void)

{
  int iVar1;
  int in_ECX;
  
  Connect_EnsureInitAndGet();
  iVar1 = Connect_RefreshSlotA();
  if ((iVar1 != 0) &&
     ((DAT_01277b7c == 0 ||
      ((*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942de0 &&
       (*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942da0)))))) {
    *(undefined4 *)(in_ECX + 0x3f4) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x400) = 0;
    Curve_BlendSegmentUpdate((undefined4 *)(in_ECX + 0x3f4));
  }
  return;
}



// 007cc8e0  sr::MultipassSnapshot::vf03

void __thiscall sr::MultipassSnapshot::vf03(MultipassSnapshot *this)

{
  int iVar1;
  char cVar2;
  
  cVar2 = Net_IsSessionActive();
  if ((cVar2 != '\0') && (0 < *(int *)&(this->base).base.base.field_0x2ac)) {
    Lookup_RefreshCachedEntry();
  }
  this->field_398 = false;
  iVar1 = *(int *)((int)(this->base).base.base.field_2e0 + 0x4c);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    if ((DAT_019430cc == '\0') && (DAT_0110128c == 0)) {
      cVar2 = List_FindActiveByKey(1);
      if ((iVar1 == 0) && (cVar2 == '\0')) {
        this->field_398 = false;
        return;
      }
      this->field_398 = true;
      return;
    }
    this->field_398 = false;
  }
  return;
}



// 007ccaa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e585a2;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  PixelStorm::PixelStormSnapshot::ctor_dtor();
  local_4 = 0;
  *in_ECX = sr::MultipassSnapshot::vftable;
  Tonemap_Init(uVar2);
  in_ECX[0xe2] = 0;
  in_ECX[0xe3] = 0;
  in_ECX[0xe4] = 0;
  in_ECX[0xe5] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = &DAT_007c9c50;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = &DAT_007c9c50;
  in_ECX[0xf3] = 0;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = &DAT_007c9c50;
  in_ECX[0xf8] = 0;
  in_ECX[0xf9] = 0;
  in_ECX[0xfa] = 0;
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = &DAT_007c9c50;
  in_ECX[0xfd] = 0;
  in_ECX[0xfe] = 0;
  in_ECX[0xff] = 0;
  in_ECX[0x100] = 0;
  in_ECX[0x101] = &DAT_007c9c50;
  in_ECX[0x102] = 0;
  in_ECX[0x103] = 0;
  in_ECX[0x104] = 0;
  in_ECX[0x105] = 0;
  in_ECX[0x106] = &DAT_007c9c50;
  in_ECX[0x107] = 0;
  in_ECX[0x108] = 0;
  in_ECX[0x109] = 0;
  in_ECX[0x10a] = 0;
  in_ECX[0x10b] = &DAT_007c9c50;
  in_ECX[0x10c] = 0;
  in_ECX[0x10d] = 0;
  local_4 = CONCAT31(local_4._1_3_,0xb);
  iVar3 = 0;
  do {
    *(undefined1 **)(iVar3 + in_ECX[0xba]) = &LAB_00554e30;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x61);
  *(undefined1 **)(in_ECX[0xba] + 4) = &LAB_007cc200;
  *(undefined1 **)(in_ECX[0xba] + 8) = &LAB_007cc970;
  *(undefined1 **)(in_ECX[0xba] + 0xc) = &LAB_007cb9d0;
  *(undefined1 **)(in_ECX[0xba] + 0x10) = &LAB_007cba00;
  *(undefined1 **)(in_ECX[0xba] + 0x14) = &LAB_007cba30;
  *(undefined1 **)(in_ECX[0xba] + 0x18) = &LAB_007cba50;
  *(undefined1 **)(in_ECX[0xba] + 0x1c) = &LAB_007cba70;
  *(undefined1 **)(in_ECX[0xba] + 0x20) = &LAB_007cba90;
  *(undefined1 **)(in_ECX[0xba] + 0x24) = &LAB_007c9c80;
  *(undefined1 **)(in_ECX[0xba] + 0x28) = &LAB_007cbab0;
  *(undefined1 **)(in_ECX[0xba] + 0x2c) = &LAB_007cbad0;
  *(undefined1 **)(in_ECX[0xba] + 0x34) = &LAB_007cbaf0;
  *(undefined1 **)(in_ECX[0xba] + 0x38) = &LAB_007cbb10;
  *(undefined1 **)(in_ECX[0xba] + 0x3c) = &LAB_007cbb30;
  *(undefined1 **)(in_ECX[0xba] + 0x40) = &LAB_00554e20;
  *(undefined1 **)(in_ECX[0xba] + 0x44) = &LAB_00554e20;
  *(undefined1 **)(in_ECX[0xba] + 0x48) = &LAB_007ca730;
  *(code **)(in_ECX[0xba] + 0x4c) = Action_ActivateIfEnabled;
  *(undefined1 **)(in_ECX[0xba] + 0x50) = &LAB_007cc9c0;
  *(undefined1 **)(in_ECX[0xba] + 0x54) = &LAB_007cca60;
  *(undefined1 **)(in_ECX[0xba] + 0x58) = &LAB_007cbbb0;
  *(undefined1 **)(in_ECX[0xba] + 0x60) = &LAB_007c9cd0;
  Set_ModeHandler(2);
  Set_ModeHandler(3);
  Set_ModeHandler(3);
  Set_ModeHandler(1);
  Set_ModeHandler(3);
  *(undefined1 *)((int)in_ECX + 0x399) = 0;
  uVar2 = DAT_0110125c;
  if (DAT_0110125c != in_ECX[0xe8]) {
    if ((int)DAT_0110125c < 1) {
      Mem_FreeOrRelease(in_ECX[0xe7],DAT_011e86d8);
      in_ECX[0xe7] = 0;
    }
    else {
      if (in_ECX[0xe7] != 0) {
        Mem_FreeOrRelease(in_ECX[0xe7],DAT_011e86d8);
      }
      lVar1 = (ulonglong)uVar2 * 4;
      in_ECX[0xe8] = uVar2;
      iVar3 = Mem_AllocWithTlsHeap
                        ((uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0),DAT_011e86e0);
      if (iVar3 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011025e4,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      in_ECX[0xe7] = iVar3;
    }
  }
  iVar3 = 0;
  if (0 < (int)in_ECX[0xe8]) {
    do {
      *(undefined4 *)(in_ECX[0xe7] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0xe8]);
  }
  *(undefined1 *)(in_ECX + 0xe6) = 1;
  ExceptionList = local_c;
  return;
}



// 007cce90  String_ResizeBuffer19

/* AI name (med): reallocates 19-byte buffer, copies and zero-fills */

void String_ResizeBuffer19(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e585c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_4 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(0x13,&DAT_011e86e0,uVar2);
  if (*in_ECX != 0) {
    iVar4 = in_ECX[1];
    if (iVar4 < 0x14) goto joined_r0x007ccef5;
    iVar4 = 0x13;
    do {
      iVar1 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      *(undefined1 *)(iVar4 + iVar3) = *(undefined1 *)(iVar1 + *in_ECX);
joined_r0x007ccef5:
    } while (iVar4 != 0);
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  *in_ECX = iVar3;
  in_ECX[1] = 0x13;
  iVar3 = 0;
  do {
    *(undefined1 *)(iVar3 + *in_ECX) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x13);
  ExceptionList = local_c;
  return;
}



// 007cd1a0  sr::srApplication::vf2F

void __thiscall sr::srApplication::vf2F(srApplication *this)

{
  (**(code **)((int)(this->base).base.base.vftable + 0xc0))();
  if ((this->base).field_d8 == (this->base).field_d4) {
    (**(code **)((int)(this->base).base.base.vftable + 0xb4))(&DAT_01942de0);
  }
  return;
}



// 007cd1d0  Shell_LoadState

/* AI name (high): loads application-state, renders audio, resets shell fields */

void Shell_LoadState(undefined *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58606;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01957b74;
  if (DAT_01957b74 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957b74 == (int *)0x0) {
      if ((DAT_01957b70 & 1) == 0) {
        DAT_01957b70 = DAT_01957b70 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957b74 = &DAT_01957b64;
    }
    piVar2 = DAT_01957b74;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"loading shell state");
  }
  AK::SoundEngine::RenderAudio_dup();
  piVar2 = DAT_01278c34;
  local_4 = 1;
  Audio_SetField138AndRender(180000);
  if (param_1 == &DAT_01942da0) {
    Logger_SetupChannel();
  }
  if ((char)piVar2[1] != '\0') {
    (**(code **)(*piVar2 + 0x14))("shell state loading");
  }
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x1c))();
  }
  *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
  *(undefined1 *)(in_ECX + 0x1d8) = 0;
  *(undefined1 *)(in_ECX + 0x1d9) = 0;
  if (DAT_01942c0c != '\0') {
    Connect_EnsureParamError();
  }
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 007cd330  App_UnloadShellState

/* AI name (high): Logs unloading shell state, sets reset values */

undefined4 App_UnloadShellState(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5863e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_01957b88;
  if (DAT_01957b88 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01957b88 == (int *)0x0) {
      if ((DAT_01957b84 & 1) == 0) {
        DAT_01957b84 = DAT_01957b84 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957b88 = &DAT_01957b78;
    }
    piVar3 = DAT_01957b88;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"unloading shell state");
  }
  *(undefined1 *)(in_ECX + 0x1d9) = 1;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
  cVar2 = Global_IsNotSet();
  while (cVar2 == '\0') {
    Tls_IsEntryRegistered(0x3f800000);
    cVar2 = Global_IsNotSet();
  }
  ExceptionList = local_c;
  return 1;
}



// 007cd430  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this)

{
  double dVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  ushort in_FPUControlWord;
  float10 fVar11;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  double dStack_84;
  int *piStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined **ppuStack_64;
  undefined4 auStack_60 [17];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58681;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&uStack_9c);
  ExceptionList = &local_c;
  if (((*(int *)(this[4].name + 0x3c) == 0) && (DAT_01957b8c == '\0')) &&
     (cVar5 = Global_IsNotSet(DAT_01106d90 ^ (uint)(auStack_90 + -0x1c)), cVar5 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((DAT_011e1ac8 == '\0') || (uVar6 = Obj_GetChildField0C(), uVar6 < 0xce)) &&
     (DAT_011e1ac9 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar2) && (bVar3)) {
    DAT_01957b8c = '\x01';
    Queue_PushEventPair(&LAB_007cd170,this);
  }
  if ((*(int *)(this[4].name + 0x3c) != 0) && (DAT_01957b8c != '\0')) {
    DAT_01957b8c = '\0';
  }
  if (((((this[6].name[0x3c] == '\0') && (*(int *)(this[4].name + 0x3c) != 0)) &&
       (cVar5 = Global_IsNotSet(), cVar5 != '\0')) &&
      ((DAT_011b63d8 != 0 && (DAT_011e1ac8 != '\0')))) &&
     ((DAT_011e1aca != '\0' && (DAT_011e1ac9 != '\0')))) {
    GetShellTestState();
  }
  TlsGetValue(DAT_01268dec);
  Anim_UpdateDampedValue();
  Anim_UpdateDampedValue();
  AK::SoundEngine::RenderAudio_dup();
  piVar8 = DAT_01268d44;
  uStack_4 = 0;
  if (DAT_01268d44 != (int *)0x0) {
    cVar5 = (**(code **)(*DAT_01268d44 + 0x34))();
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(*piVar8 + 0x38))();
      if (cVar5 != '\0') {
        Audio_CallVirt2cAndRender();
      }
    }
    else {
      Audio_CallVirt30AndRender();
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  uStack_70 = w_QueryPerformanceCounter();
  fVar11 = (float10)Math_ScaleInt64ToFloat(&uStack_70);
  unique0x0000aa00 = (double)fVar11;
  dVar1 = *(double *)(DAT_01279928 + 0x30);
  uStack_68 = SUB84(dVar1,0);
  ppuStack_64 = (undefined **)((ulonglong)dVar1 >> 0x20);
  auStack_90._0_4_ = (BADTYPE)(dVar1 - *(double *)this[9].name);
  Timer_UpdateFrameStats_0070d540();
  Timer_AccumulateAndTrigger(auStack_90._0_4_);
  AudioBus_ReleaseChannels();
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  dStack_84 = (double)CONCAT44(dStack_84._4_4_,&DAT_01277ba4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  uVar6 = *(uint *)(this->name + 0x24) & 0xffff;
  piStack_78 = (int *)(&g_HandleTable)[uVar6 * 2];
  iStack_74 = (&g_HandleTable_check)[uVar6 * 2];
  uStack_4 = 1;
  if (iStack_74 == *(int *)(this->name + 0x24)) {
    piVar8 = piStack_78;
  }
  else {
    piVar8 = (int *)0x0;
  }
  (**(code **)(*piVar8 + 0x5c))(0xffffffff);
  puStack_8 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  Game_TickByState();
  Party_TickAndSendHive();
  (**(code **)((int)this->vftable + 200))();
  dStack_84 = (double)w_QueryPerformanceCounter();
  fVar11 = (float10)Math_ScaleInt64ToFloat(&dStack_84);
  dStack_84 = (double)fVar11;
  auStack_90 = (undefined1  [8])
               (0.016666 - (dStack_84 - (double)CONCAT44(auStack_90._4_4_,auStack_90._0_4_)));
  uVar4 = uStack_70;
  if (0.0 < (double)auStack_90) {
    uStack_88 = in_FPUControlWord | 0xc00;
    auStack_90 = (undefined1  [8])(longlong)ROUND((double)auStack_90 * 1000.0);
    Sleep(auStack_90._0_4_);
    uVar4 = uStack_70;
  }
  uStack_70._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  *(ulonglong *)this[9].name = CONCAT44(uStack_68,uStack_70._4_4_);
  if (fStack_94 < 1.0) {
    *(float *)(this[6].name + 0x38) = *(float *)(this[6].name + 0x38) - fStack_94;
  }
  uStack_70 = uVar4;
  AK::SoundEngine::RenderAudio_dup();
  puStack_8 = (undefined1 *)0x2;
  if ((DAT_0153cb1c != 0) && (*(int *)(DAT_0153cb1c + 0x14) == 9)) {
    uStack_9c = 0;
    do {
      cVar5 = Query_SlotActive(&uStack_9c);
      if (cVar5 != '\0') {
        uStack_98 = 3;
        if (DAT_019401c8 == 7) {
          cVar5 = Obj_GetFlagAF8();
          if (cVar5 == '\0') {
            uStack_98 = 8;
          }
        }
        if (DAT_01942c0c != '\0') {
          uStack_98 = 9;
        }
        puVar10 = (undefined4 *)(uStack_9c * 0x50 + 0x38 + DAT_01279fd8);
        if (puVar10 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = puVar10 + 0x12;
        }
        uStack_1c = *puVar7;
        uStack_18 = puVar7[1];
        puVar7 = auStack_60;
        for (iVar9 = 0x10; puVar10 = puVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar7 = *puVar10;
          puVar7 = puVar7 + 1;
        }
        ppuStack_64 = UserIdentifier::vftable;
        Netlib_UserIdentifier_Init(&ppuStack_64,&uStack_98);
      }
      uStack_9c = uStack_9c + 1;
    } while (uStack_9c < 4);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  Network_CheckLockHoldTime();
  ::Stub_NoOp();
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (uint)(auStack_90 + -0x10));
  return;
}



// 007cd950  Queue_IsEmptyLocked

/* AI name (med): Locks critical section, checks count field at 0x88 */

bool Queue_IsEmptyLocked(void)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  iVar1 = *(int *)(in_ECX + 0x88);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  return iVar1 == 0;
}



// 007cd980  Obj_UpdateCachedPosition

/* AI guess (low): Unk_UpdateCachedPosition - Reads cached pair, calls virtual update
   AI name (med): Reads cached pair, calls virtual update slot 0x68 */

void Obj_UpdateCachedPosition(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_012799ac;
  if (DAT_012799ac != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0x100))();
    uStack_8 = DAT_01277b08;
    uStack_4 = DAT_01277b0c;
    cVar2 = Tree_IsAncestorOf(DAT_01959e18);
    if (cVar2 != '\0') {
      uStack_8 = *(undefined4 *)(iVar3 + 0x1b0);
      uStack_4 = *(undefined4 *)(iVar3 + 0x1b4);
    }
    (**(code **)(*piVar1 + 0x68))(&uStack_8);
  }
  return;
}



// 007cd9f0  LoadingState_Unload

/* AI name (high): logs unloading loading state, unloads */

undefined4 LoadingState_Unload(undefined *param_1)

{
  int iVar1;
  undefined *puVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e586c6;
  local_c = ExceptionList;
  if (*(int *)(in_ECX + 0x238) == 1) {
    return 0;
  }
  piVar3 = DAT_01957ba4;
  ExceptionList = &local_c;
  if (DAT_01957ba4 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957ba4 == (int *)0x0) {
      if ((DAT_01957ba0 & 1) == 0) {
        DAT_01957ba0 = DAT_01957ba0 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957ba4 = &DAT_01957b94;
    }
    piVar3 = DAT_01957ba4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"unloading loading state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  DAT_010fcebc = 1;
  Net_ResetRetryState_006326c0(30000);
  *(undefined4 *)(in_ECX + 0x234) = 1;
  Timer_UpdateElapsed();
  if (param_1 == &DAT_01942ce0) {
    Class_ResetFlagsAndWait();
  }
  else {
    param_1 = (undefined *)0x1;
    if ((DAT_0193e588 != 0) && ((puVar2 == &DAT_01942da0 || (puVar2 == &DAT_01942d20)))) {
      param_1 = (undefined *)0x0;
    }
    Worker_Loop(param_1);
  }
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  if (puVar2 != &DAT_01942ce0) {
    (**(code **)(*DAT_01279074 + 0x24))();
  }
  ExceptionList = local_c;
  return 1;
}



// 007cdb90  Class_ReleaseTwoRefs

/* AI name (med): Releases two refcounted members with InterlockedDecrement */

void Class_ReleaseTwoRefs(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 007cdbf0  Frame_DispatchAndSignal

/* AI guess (low): Frame_DispatchHandlesAndSignal_007cdbf0 - frame timing, handle loop with vcall,
   signals event, body cut
   AI guess (low): Frame_DispatchHandlesAndSignal - Frame timing, handle loop with virtual calls,
   body cut
   AI name (med): Frame timing, virtual handle loop, signals event; body cut */

void Frame_DispatchAndSignal(void)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  undefined8 local_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int aiStack_30 [12];
  
  cVar4 = Device_RecoverAfterError();
  if (cVar4 != '\0') {
    local_50 = w_QueryPerformanceCounter();
    fVar10 = (float10)Math_ScaleInt64ToFloat(&local_50);
    w_InterlockedCompareExchange(0x200);
    piVar3 = DAT_01279898;
    iVar5 = (**(code **)*DAT_01279898)();
    if (-1 < iVar5) {
      aiStack_30[0] = 0;
      aiStack_30[1] = 1;
      aiStack_30[2] = 2;
      aiStack_30[3] = 3;
      if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
        aiStack_30[0] = 0;
      }
      else {
        iVar5 = 0;
        do {
          cVar4 = Query_SlotActive();
          if (cVar4 != '\0') {
            aiStack_30[0] = iVar5;
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
      }
      Audio_RenderAndUpdateState();
      TlsGetValue(DAT_01268dec);
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        do {
          puVar1 = (uint *)(in_ECX + 0x50 + aiStack_30[iVar5] * 4);
          uVar6 = *puVar1 & 0xffff;
          piVar7 = (int *)(&g_HandleTable)[uVar6 * 2];
          if ((&g_HandleTable_check)[uVar6 * 2] != *puVar1) {
            piVar7 = (int *)0x0;
          }
          (**(code **)(*piVar7 + 0x10))();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x60));
      }
      if (DAT_0126b684 != (HANDLE)0x0) {
        InterlockedDecrement(&DAT_0126b688);
        SetEvent(DAT_0126b684);
      }
      (**(code **)(*DAT_0127967c + 100))();
      iVar5 = piVar3[8];
      iVar9 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        aiStack_30[4] = 0;
        aiStack_30[5] = 1;
        aiStack_30[6] = 3;
        aiStack_30[7] = 6;
        do {
          piVar3[8] = iVar5;
          piVar3[9] = iVar9;
          iVar8 = iVar9;
          if (iVar5 <= iVar9) {
            iVar8 = 0;
          }
          piVar3[10] = aiStack_30[iVar5 + 3] + iVar8;
          (**(code **)(*piVar3 + 0x30))();
          if (1 < iVar5) {
            NoOp_Stub3(0,piVar3[10] * 0x50 + piVar3[4]);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(in_ECX + 0x60));
      }
      piVar3[9] = 0;
      piVar3[10] = 0;
      pcVar2 = *(code **)(*piVar3 + 0x30);
      piVar3[8] = 1;
      (*pcVar2)();
      cVar4 = *(char *)(in_ECX + 0x1d8);
      if (iVar5 == 1) {
        (**(code **)(*DAT_0127967c + 0x24))();
        std::bad_alloc::ctor_dtor();
        Ui_ToggleFlagState();
        if (cVar4 != '\0') {
          Dialog_ResetIfDone();
        }
        Item_RefreshVisual(0,0,0);
      }
      if (DAT_0153b581 != '\0') {
        w_Ordinal_5002();
      }
      (**(code **)(*DAT_0127967c + 0x68))();
      dStack_48 = (double)w_QueryPerformanceCounter();
      fVar11 = (float10)Math_ScaleInt64ToFloat();
      dStack_48 = (double)((fVar11 - (float10)(double)fVar10) * (float10)1000.0);
      if (DAT_01101104 != '\0') {
        if (cVar4 != '\0') {
          w__BinkWait_4();
        }
        (**(code **)(*DAT_0127967c + 0x74))();
      }
      (**(code **)(*DAT_0127967c + 0x24))();
      uStack_40 = w_QueryPerformanceCounter();
      fVar10 = (float10)Math_ScaleInt64ToFloat();
      (**(code **)(*DAT_01279898 + 4))();
      w_InterlockedCompareExchange();
      uStack_38 = w_QueryPerformanceCounter();
      fVar11 = (float10)Math_ScaleInt64ToFloat();
      if (*(char *)(in_ECX + 0xcc) == '\0') {
        fVar10 = (float10)Math_FalloffOver75((double)((fVar11 - (float10)(double)fVar10) *
                                                      (float10)1000.0 + (float10)dStack_48));
        *(float *)(in_ECX + 0x4e0) = (float)fVar10;
        *(float *)(in_ECX + 0x4e0) = (float)fVar10 * DAT_01279858;
        fVar12 = *(float *)(in_ECX + 0x4dc) * DAT_0127985c;
        *(float *)(in_ECX + 0x4dc) = fVar12;
        if (*(float *)(in_ECX + 0x4e0) < fVar12) {
          fVar12 = *(float *)(in_ECX + 0x4e0);
        }
        *(float *)(in_ECX + 0xd0) = fVar12;
        iVar9 = Connect_EnsureInitAndGet();
        if (*(int *)(in_ECX + 0x60) < 3) {
          if (*(int *)(in_ECX + 0x60) < 2) goto LAB_007cdff8;
          fVar12 = *(float *)(iVar9 + 0xac);
        }
        else {
          fVar12 = *(float *)(iVar9 + 0xb0);
        }
        *(float *)(in_ECX + 0xd0) = fVar12 * *(float *)(in_ECX + 0xd0);
      }
LAB_007cdff8:
      DAT_01941a1c = 0;
      piVar3[9] = 0;
      aiStack_30[8] = 0;
      piVar3[8] = iVar5;
      aiStack_30[9] = 1;
      aiStack_30[10] = 3;
      aiStack_30[0xb] = 6;
      piVar3[10] = aiStack_30[iVar5 + 7];
                    /* WARNING: Could not recover jumptable at 0x007ce035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x30))();
      return;
    }
  }
  return;
}



// 007ce040  Obj_ScalarDeletingDtor

/* AI name (med): runs destructor helper then frees if flagged */

void Obj_ScalarDeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  Class_ReleaseTwoRefs();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ce070  Net_HandleConnectionEvent

/* Source: e.cpp
   AI guess (low): Net_HandleConnectionEvent - DyconetConnectionIdentifier plus several helpers
   AI name (med): Connection identifier plus helper calls; source e.cpp */

void Net_HandleConnectionEvent(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  double dVar1;
  double dVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  undefined1 auStack_102 [18];
  int local_f0;
  int local_dc;
  int local_c8;
  int local_c4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int aiStack_80 [4];
  undefined8 uStack_70;
  int aiStack_68 [19];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e58746;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Game_TickByState(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  Session_UpdateRemotePlayers();
  piVar13 = DAT_01279074;
  iVar11 = 0;
  bVar5 = false;
  local_dc = 0;
  local_f0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 0;
  if (((DAT_0193e588 == 7) && (cVar6 = Obj_GetFlagAF8(), cVar6 != '\0')) &&
     ((char)in_ECX[0x7a] != '\0')) {
    bVar5 = true;
  }
  else {
    for (uVar9 = 0; uVar9 < 0x10; uVar9 = uVar9 + 4) {
      iVar10 = *(int *)((int)&DAT_0153cdc0 + uVar9);
      aiStack_68[iVar11] = 0;
      aiStack_80[iVar11] = 0;
      if (iVar10 != 0) {
        if ((DAT_0193e588 == 7) && (cVar6 = Wrap_Call_0065bc70(), cVar6 != '\0')) {
          iVar11 = Net_CastUserToGameUser();
          aiStack_68[local_f0] = iVar11;
          iVar11 = Pool_FindMatchingEntry();
          aiStack_80[local_f0] = iVar11;
        }
        iVar11 = local_f0 + 1;
        local_f0 = iVar11;
      }
    }
  }
  iVar10 = 0;
  if (0 < iVar11) {
    do {
      piVar8 = (int *)aiStack_80[iVar10];
      bVar4 = false;
      bVar14 = false;
      if (piVar8 != (int *)0x0) {
        if ((char)piVar8[0x152] != '\0') {
          local_dc = local_dc + 1;
        }
        if (((&g_HandleTable_check)[(piVar8[0x47] & 0xffffU) * 2] == piVar8[0x47]) &&
           ((&g_HandleTable)[(piVar8[0x47] & 0xffffU) * 2] != 0)) {
          bVar4 = true;
        }
        cVar6 = (**(code **)(*piVar8 + 0xf8))();
        if (cVar6 != '\0') {
          bVar14 = true;
        }
      }
      if (aiStack_68[iVar10] != 0) {
        if (bVar4) {
          local_c4 = local_c4 + 1;
        }
        else if ((*(char *)(aiStack_68[iVar10] + 0x1f1) != '\0') && (bVar14)) {
          local_c8 = local_c8 + 1;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_f0);
  }
  uStack_14 = 0xffffffff;
  Network_CheckLockHoldTime();
  if ((bVar5) || (bVar4 = true, local_dc != local_f0)) {
    bVar4 = false;
  }
  w_QueryPerformanceCounter();
  fVar16 = (float10)Math_ScaleInt64ToFloat();
  in_ECX[0x88] = in_ECX[0x88] + 1;
  Anim_UpdateDampedValue();
  Anim_UpdateDampedValue();
  piVar8 = DAT_01279074;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 1;
  NetState_GetPairOrDefault();
  bVar14 = DAT_0193e588 == 7;
  if (bVar14) {
    piVar7 = (int *)Timer_GetTickStamp();
    piVar12 = DAT_01957bd8;
    bVar15 = DAT_01957bd8 == (int *)0x0;
    piVar8[0x4d] = *piVar7;
    if (bVar15) {
      CritSect_EnterAddRef();
      if (DAT_01957bd8 == (int *)0x0) {
        if ((DAT_01957bd4 & 1) == 0) {
          DAT_01957bd4 = DAT_01957bd4 | 1;
          uStack_14._0_1_ = 2;
          LockFreeList_Push(0,"timetrack");
          uStack_14 = CONCAT31(uStack_14._1_3_,1);
        }
        DAT_01957bd8 = &DAT_01957bc8;
      }
      piVar12 = DAT_01957bd8;
      CritSection_ReleaseRef();
    }
    iVar11 = *piVar12;
    if ((((*(char *)(iVar11 + 9) != '\0') || (*(char *)(iVar11 + 10) != '\0')) ||
        (*(char *)(iVar11 + 0xb) != '\0')) && (*(int *)(iVar11 + 0x6c) <= piVar12[1])) {
      Log_PrintFormatted(piVar12,&DAT_00f27f54,piVar8[0x4d]);
    }
  }
  uStack_14 = 0xffffffff;
  Network_CheckLockHoldTime();
  uStack_70 = *(undefined8 *)(DAT_0126deec + 0x30);
  dVar1 = *(double *)(DAT_01279928 + 0x40);
  dVar2 = *(double *)(DAT_0126deec + 0x40);
  fVar17 = (float10)Timer_GetPerfCounterSeconds();
  GameClient_UpdatePlayerTransforms((double)fVar17);
  Timer_UpdateFrameStats_0070d540();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  if (bVar14) {
    if (bVar4) {
      iVar11 = 0;
      do {
        iVar10 = Class_GetSlotValue();
        if ((iVar10 != 0) && (cVar6 = Tree_IsAncestorOf(), cVar6 != '\0')) {
          hkCdPointCollector::ctor_dtor((float)dVar1,(float)dVar2);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 4);
    }
    if ((*(int *)(DAT_0126deec + 0x14) == 0) && (1 < in_ECX[0x8e])) {
      (**(code **)(*piVar8 + 100))(*(undefined8 *)(DAT_0126deec + 0x30));
    }
    if (in_ECX[7] < 1) {
      Class_RunWithFlagSet();
    }
    if (1 < in_ECX[0x8e]) {
      Sound_ProcessPendingVoice();
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  piVar12 = DAT_0127905c;
  uStack_14 = 3;
  if (DAT_0193e588 == 7) {
    iVar11 = Obj_GetSubobjectAt0xFB8();
    iVar11 = *(int *)(iVar11 + 4);
    if (((piVar12[0x2a] == 9) &&
        (((iVar11 != 2 || (cVar6 = Obj_GetFlagAF8(), cVar6 != '\0')) &&
         ((char)piVar12[0x38] != '\0')))) || (iVar11 == 0)) goto LAB_007ce5bf;
  }
  else {
LAB_007ce5bf:
    if (in_ECX[0x36] == in_ECX[0x35]) {
      if (*(char *)((int)piVar8 + 0x10d) != '\0') {
        std::bad_alloc::ctor_dtor();
      }
      piVar8 = DAT_01957bc4;
      if (DAT_01957bc4 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01957bc4 == (int *)0x0) {
          if ((DAT_01957bd4 & 2) == 0) {
            DAT_01957bd4 = DAT_01957bd4 | 2;
            uStack_14._0_1_ = 4;
            LockFreeList_Push(0,"applicationstate");
            uStack_14 = CONCAT31(uStack_14._1_3_,3);
          }
          DAT_01957bc4 = &DAT_01957bb8;
        }
        piVar8 = DAT_01957bc4;
        CritSection_ReleaseRef();
      }
      iVar11 = *piVar8;
      if ((((*(char *)(iVar11 + 9) != '\0') || (*(char *)(iVar11 + 10) != '\0')) ||
          (*(char *)(iVar11 + 0xb) != '\0')) && (*(int *)(iVar11 + 0x6c) <= piVar8[1])) {
        Log_PrintFormatted(piVar8,"Requesting s_postGameState from %s at line:%d",
                           ".\\LoadingState.cpp",0x414);
      }
      (**(code **)(*in_ECX + 0xb4))();
    }
  }
  uStack_14 = 0xffffffff;
  Network_CheckLockHoldTime();
  *(undefined8 *)(in_ECX + 0x9a) = uStack_70;
  Stub_NoOp();
  w_QueryPerformanceCounter();
  fVar17 = (float10)Math_ScaleInt64ToFloat();
  fVar16 = (float10)Math_FalloffOver75((double)((fVar17 - (float10)(double)fVar16) * (float10)1000.0
                                               ));
  in_ECX[0x137] = (int)(float)fVar16;
  fVar16 = (float10)Timer_GetPerfCounterSeconds();
  dVar1 = (double)fVar16;
  cVar6 = Global_IsNotSet();
  if (cVar6 == '\0') {
    *(undefined1 *)(in_ECX + 0x91) = 0;
  }
  else if ((char)in_ECX[0x91] == '\0') {
    *(double *)(in_ECX + 0x92) = dVar1;
    *(undefined1 *)(in_ECX + 0x91) = 1;
  }
  AK::SoundEngine::RenderAudio_dup();
  iVar11 = DAT_0193f658;
  uStack_14 = 5;
  if (DAT_0193e588 != 7) goto LAB_007ceb7d;
  piVar8 = (int *)Obj_GetSubobjectAt0xFB8();
  if (((bVar5) && ((*(uint *)(iVar11 + 0xb28) >> 2 & 1) != 0)) &&
     ((*(uint *)(iVar11 + 0xb28) >> 4 & 1) == 0)) {
    Wrap_AuthorizeNetAddrType4();
  }
  if ((((((*(uint *)(iVar11 + 0xb28) >> 4 & 1) != 0) && ((char)in_ECX[0x91] != '\0')) &&
       (0.5 < dVar1 - *(double *)(in_ECX + 0x92))) &&
      ((local_dc == local_f0 && (local_c8 + local_c4 == local_f0)))) &&
     ((*(uint *)(iVar11 + 0xb28) >> 1 & 1) == 0)) {
    Netlib_HiveTxnRequest_Create2();
  }
  piVar12 = DAT_0127905c;
  bVar5 = false;
  if ((*(char *)((int)DAT_0127905c + 0x5a) == '\0') &&
     ((**(code **)(*DAT_0127905c + 0x124))(), *(char *)((int)piVar12 + 0x5a) == '\0')) {
    bVar5 = false;
  }
  else if ((*(uint *)(iVar11 + 0xb28) >> 1 & 1) != 0) {
    bVar5 = true;
  }
  if (*(char *)(iVar11 + 0x1b1) == '\0') {
    if (*piVar8 != 3) {
LAB_007ce929:
      bVar5 = false;
    }
  }
  else {
    if (bVar5) {
      iVar10 = Obj_GetNestedPtrPlusD0();
      iVar11 = *(int *)(iVar10 + 0xbc);
      do {
        if (iVar11 == iVar10 + 0xc4) goto LAB_007ce906;
        piVar8 = (int *)__RTDynamicCast(*(undefined4 *)(iVar11 + 0xb8),0,
                                        &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                        &PCNetwork::GameClient::RTTI_Type_Descriptor);
        iVar11 = *(int *)(iVar11 + 0xbc);
      } while ((((char)piVar8[0x6c] != '\0') ||
               (cVar6 = (**(code **)(*piVar8 + 8))(), cVar6 == '\0')) ||
              (((uint)piVar8[0x2ca] >> 1 & 1) != 0));
      bVar5 = false;
      if ((char)in_ECX[0x94] == '\0') {
        *(double *)(in_ECX + 0x96) = dVar1;
        *(undefined1 *)(in_ECX + 0x94) = 1;
      }
      else if (10.0 < dVar1 - *(double *)(in_ECX + 0x96)) {
        bVar5 = true;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x94) = 0;
    }
LAB_007ce906:
    lpCriticalSection = (LPCRITICAL_SECTION)(piVar13 + 2);
    EnterCriticalSection(lpCriticalSection);
    iVar11 = piVar13[0x22];
    LeaveCriticalSection(lpCriticalSection);
    if (iVar11 != 0) goto LAB_007ce929;
  }
  if (in_ECX[0x36] == in_ECX[0x35]) {
    if (bVar5) {
      iVar11 = 0;
      if (0 < local_f0) {
        do {
          iVar10 = aiStack_80[iVar11];
          uVar9 = *(uint *)(iVar10 + 0x11c) & 0xffff;
          piVar13 = (int *)(&g_HandleTable)[uVar9 * 2];
          if (((&g_HandleTable_check)[uVar9 * 2] == *(int *)(iVar10 + 0x11c)) &&
             (piVar13 != (int *)0x0)) {
            Object_SwitchIdEntries();
            uVar9 = *(uint *)(iVar10 + 0x2e4) & 0xffff;
            iVar3 = (&g_HandleTable)[uVar9 * 2];
            if (((&g_HandleTable_check)[uVar9 * 2] == *(int *)(iVar10 + 0x2e4)) && (iVar3 != 0)) {
              (**(code **)(*piVar13 + 0x8c))();
              Mat3_ToEulerAngles();
              *(undefined4 *)(iVar3 + 0x7c) = uStack_94;
              *(undefined4 *)(iVar3 + 0x80) = uStack_90;
              *(undefined4 *)(iVar3 + 0x84) = uStack_8c;
              *(undefined4 *)(iVar3 + 0x90) = uStack_94;
              *(undefined4 *)(iVar3 + 0x94) = uStack_90;
              *(undefined4 *)(iVar3 + 0x98) = uStack_8c;
              *(undefined4 *)(iVar3 + 0x9c) = 0;
              *(undefined4 *)(iVar3 + 0xa0) = 0;
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_f0);
      }
      (**(code **)(*in_ECX + 0xb4))();
    }
    else {
      iVar11 = Obj_GetSubobjectAt0xFB8();
      if (((*(int *)(iVar11 + 4) != 1) && (*(int *)(iVar11 + 4) != 2)) &&
         (in_ECX[0x36] == in_ECX[0x35])) {
        piVar13 = DAT_01957bb4;
        if (DAT_01957bb4 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01957bb4 == (int *)0x0) {
            if ((DAT_01957bd4 & 4) == 0) {
              DAT_01957bd4 = DAT_01957bd4 | 4;
              uStack_14._0_1_ = 6;
              LockFreeList_Push(0,"applicationstate");
              uStack_14 = CONCAT31(uStack_14._1_3_,5);
            }
            DAT_01957bb4 = &DAT_01957ba8;
          }
          piVar13 = DAT_01957bb4;
          CritSection_ReleaseRef();
        }
        iVar11 = *piVar13;
        if ((((*(char *)(iVar11 + 9) != '\0') || (*(char *)(iVar11 + 10) != '\0')) ||
            (*(char *)(iVar11 + 0xb) != '\0')) && (*(int *)(iVar11 + 0x6c) <= piVar13[1])) {
          Log_PrintFormatted(piVar13,"Requesting s_mpShellState from %s at line:%d",
                             ".\\LoadingState.cpp",0x4dc);
        }
        (**(code **)(*in_ECX + 0xb4))();
      }
    }
  }
LAB_007ceb7d:
  uStack_14 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_1c;
  return;
}



// 007cebb0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  LONG LVar12;
  undefined4 local_6640;
  int iStack_663c;
  int *local_6638;
  undefined1 auStack_6634 [8];
  int *local_662c;
  ParamErrorBase local_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e58791;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6640;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_6634 + -0x1c);
  ExceptionList = &local_c;
  local_6638 = *(int **)(*param_2 + 0x10);
  local_662c = param_2;
  local_6640 = 0;
  uVar4 = *(uint *)(*param_2 + 0x14) & 0xffff;
  local_4 = 0;
  if (uVar4 == 0) {
    std::bad_alloc::ctor_dtor(L"worldai\\");
    piVar5 = DAT_01279d80;
  }
  else {
    piVar5 = (int *)0x0;
    if ((uVar4 == 1) && (cVar2 = Tree_IsAncestorOf(DAT_01279c38), cVar2 != '\0')) {
      piVar5 = (int *)Table_LookupIdValue_2();
      std::bad_alloc::ctor_dtor(L"mission\\");
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x20))();
        cVar2 = Str_IsBlankWide();
        if (cVar2 == '\0') {
          uVar6 = (**(code **)(*piVar5 + 0x20))();
          SmartPtr_AssignRefcounted(uVar6);
          SharedStr_Assign(&DAT_00f29dd8);
        }
      }
    }
  }
  ctor_dtor(local_6628,uVar3);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar7 = (int *)Serial_CreateObjectFromClass
                            (*(undefined4 *)(*param_2 + 8),local_6628,4,DAT_012793f0);
  if (0 < local_6628[0].field_0c) {
    Stub_ReturnVoid();
    iVar8 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar8 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  Obj_GetNameRefByMode(auStack_6634);
  piVar9 = (int *)Cache_FindNextEntry();
  while (piVar9 != (int *)0x0) {
    Pool_ReleaseNodes();
    iVar8 = (**(code **)(*local_6638 + 0x14c))(piVar9,0);
    if (iVar8 != 0) {
      iVar10 = (**(code **)(*piVar9 + 0x20))();
      if (iVar10 != 0) {
        (**(code **)(*piVar9 + 0x20))();
        cVar2 = Str_IsBlankWide();
        if (cVar2 == '\0') {
          local_4._0_1_ = 2;
          iStack_663c = local_6640;
          if (local_6640 != 0) {
            InterlockedIncrement((LONG *)(local_6640 + -4));
          }
          puVar11 = (undefined4 *)(**(code **)(*piVar9 + 0x20))();
          SharedStr_Assign(*puVar11);
          Obj_ReplaceRefField(iVar8,&iStack_663c);
          local_4 = CONCAT31(local_4._1_3_,1);
          if ((iStack_663c != 0) &&
             (LVar12 = InterlockedDecrement((LONG *)(iStack_663c + -4)), LVar12 == 0)) {
            Mem_FreeOrRelease(iStack_663c + -4,DAT_011e86d8);
          }
        }
      }
      cVar2 = Tree_IsAncestorOf(DAT_01279db4);
      if ((cVar2 != '\0') && (piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x13c))(iVar8);
      }
    }
    piVar9 = (int *)Cache_FindNextEntry();
  }
  (**(code **)(*piVar7 + 0x1c))();
  FreeList_ReleaseSlot();
  _DAT_01957b90 = _DAT_01957b90 + -1;
  if (_DAT_01957b90 == 0) {
    TlsGetValue(DAT_01268e00);
    while (1 < DAT_012764a8) {
      Scheduler_RunUntilDeadline(0x7f7fffff);
    }
    (**(code **)(*DAT_012790c4 + 0x150))();
    *(undefined4 *)(DAT_01277b7c + 0x238) = 2;
  }
  local_4 = local_4 & 0xffffff00;
  local_6628[0].vftable = vftable;
  if (local_6628[0].field_04 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (local_6628[0].field_04,4,*(int *)((int)local_6628[0].field_04 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6628[0].field_04 + -4,DAT_011e86d8);
  }
  if ((local_6640 != 0) && (LVar12 = InterlockedDecrement((LONG *)(local_6640 + -4)), LVar12 == 0))
  {
    Mem_FreeOrRelease(local_6640 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6640);
  return;
}



// 007cef10  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this,int *param_2,int *param_3)

{
  code *pcVar1;
  ParamErrorBase *pPVar2;
  char cVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined1 auStack_6714 [2];
  undefined1 auStack_6712 [6];
  int local_670c;
  int local_6708;
  int local_6704;
  int local_6700;
  ParamErrorBase *local_66fc;
  byte bStack_66f5;
  int local_66f4;
  int local_66f0;
  uint uStack_66ec;
  undefined4 uStack_66e8;
  int local_66e4;
  int *local_66e0;
  int iStack_66dc;
  int local_66d4;
  int local_66d0;
  undefined1 auStack_66cc [4];
  int local_66c8;
  undefined1 auStack_66c4 [4];
  int local_66c0;
  int local_66bc;
  int local_66b8;
  int local_66b4;
  int local_66b0;
  int local_66ac;
  int iStack_66a8;
  int iStack_66a4;
  undefined4 uStack_66a0;
  undefined4 uStack_669c;
  undefined4 uStack_6698;
  undefined4 uStack_6694;
  undefined4 uStack_6690;
  undefined4 uStack_668c;
  undefined4 uStack_6688;
  undefined4 uStack_6684;
  undefined4 uStack_6680;
  undefined4 uStack_667c;
  undefined4 uStack_6678;
  undefined4 uStack_6674;
  undefined4 uStack_6670;
  undefined4 uStack_666c;
  undefined4 uStack_6668;
  undefined4 uStack_6664;
  undefined4 uStack_6660;
  undefined4 uStack_665c;
  undefined4 uStack_6658;
  undefined4 uStack_6654;
  undefined4 uStack_6650;
  undefined4 uStack_664c;
  undefined4 uStack_6648;
  ParamErrorBase aPStack_6640 [12];
  uint local_24;
  ParamErrorBase *pPStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58870;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_6714;
  ExceptionList = &local_1c;
  local_66e0 = param_3;
  local_66fc = this;
  pPStack_20 = this;
  Factory_CreateDialogue600(4,DAT_01106d90 ^ (uint)(auStack_6714 + -0xc));
  this->field_234 = 0;
  local_6708 = *param_2;
  if (local_6708 != 0) {
    InterlockedIncrement((LONG *)(local_6708 + -4));
  }
  local_14 = 0;
  String_AssignCStr(&DAT_00f0b108);
  local_14._0_1_ = 1;
  String_AssignCStr(&DAT_00f0b108);
  local_14 = CONCAT31(local_14._1_3_,2);
  piVar4 = (int *)Str_GetNthToken(&local_66ac,0,&DAT_00f1fdc0);
  if ((local_6708 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6708 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_6708 + -4,DAT_011e86d8);
  }
  local_6708 = *piVar4;
  if (local_6708 != 0) {
    InterlockedIncrement((LONG *)(local_6708 + -4));
  }
  if ((local_66ac != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66ac + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_66ac + -4,DAT_011e86d8);
  }
  piVar4 = (int *)Str_GetNthToken(&local_66bc,1,&DAT_00f1fdc0);
  if ((local_6704 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_6704 + -4,DAT_011e86d8);
  }
  local_6704 = *piVar4;
  if (local_6704 != 0) {
    InterlockedIncrement((LONG *)(local_6704 + -4));
  }
  if ((local_66bc != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66bc + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_66bc + -4,DAT_011e86d8);
  }
  piVar4 = (int *)Str_GetNthToken(&local_66d4,2,&DAT_00f1fdc0);
  if ((local_670c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_670c + -4,DAT_011e86d8);
  }
  local_670c = *piVar4;
  if (local_670c != 0) {
    InterlockedIncrement((LONG *)(local_670c + -4));
  }
  if ((local_66d4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66d4 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_66d4 + -4,DAT_011e86d8);
  }
  uVar6 = std::bad_alloc::ctor_dtor(&local_6708,1,5,1);
  pPVar2 = local_66fc;
  *(undefined4 *)&local_66fc->field_0x138 = uVar6;
  local_6700 = local_6704;
  if (local_6704 != 0) {
    InterlockedIncrement((LONG *)(local_6704 + -4));
  }
  local_14._0_1_ = 3;
  WString_Assign((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  local_14._0_1_ = 4;
  uVar6 = String_AssignFromWide(&local_66c0,&local_66e4);
  local_14._0_1_ = 5;
  uVar7 = String_AssignCStr(&DAT_00f1b758);
  local_14._0_1_ = 6;
  puVar8 = (undefined4 *)Obj_CtorDtorReturnFirst(&local_66c8,uVar7,uVar6);
  local_14 = CONCAT31(local_14._1_3_,7);
  RefBuf_AssignFromCtorResult(*puVar8);
  if ((local_66c8 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66c8 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_66c8 + -4,DAT_011e86d8);
  }
  if ((local_66b0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66b0 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_66b0 + -4,DAT_011e86d8);
  }
  if ((local_66c0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66c0 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_66c0 + -4,DAT_011e86d8);
  }
  local_14 = CONCAT31(local_14._1_3_,3);
  if ((local_66e4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66e4 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_66e4 + -4,DAT_011e86d8);
  }
  pvVar9 = (void *)std::bad_alloc::ctor_dtor(&local_6700,1,6,0);
  pPVar2->list_head = pvVar9;
  cVar3 = String_IsBlankWs();
  if (cVar3 == '\0') {
    iVar10 = std::bad_alloc::ctor_dtor(&local_670c,1,7,1);
    local_66fc->field_140 = iVar10;
    local_66f4 = local_670c;
    if (local_670c != 0) {
      InterlockedIncrement((LONG *)(local_670c + -4));
    }
    local_14._0_1_ = 8;
    WString_Assign((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
    local_14._0_1_ = 9;
    uVar6 = String_AssignFromWide(&local_66d0,&local_66f0);
    local_14._0_1_ = 10;
    uVar7 = String_AssignCStr(&DAT_00f1b758);
    local_14._0_1_ = 0xb;
    puVar8 = (undefined4 *)Obj_CtorDtorReturnFirst(&local_66b4,uVar7,uVar6);
    local_14 = CONCAT31(local_14._1_3_,0xc);
    RefBuf_AssignFromCtorResult(*puVar8);
    if ((local_66b4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66b4 + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_66b4 + -4,DAT_011e86d8);
    }
    if ((local_66b8 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66b8 + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_66b8 + -4,DAT_011e86d8);
    }
    if ((local_66d0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66d0 + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_66d0 + -4,DAT_011e86d8);
    }
    local_14._0_1_ = 8;
    if ((local_66f0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66f0 + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_66f0 + -4,DAT_011e86d8);
    }
    iVar10 = std::bad_alloc::ctor_dtor(&local_66f4,1,8,0);
    local_66fc->field_144 = iVar10;
    local_14 = CONCAT31(local_14._1_3_,3);
    if ((local_66f4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_66f4 + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_66f4 + -4,DAT_011e86d8);
    }
  }
  pPVar2 = local_66fc;
  Queue_PushEventPair(&LAB_0047c140,*(undefined4 *)&local_66fc->field_0x138);
  if (pPVar2->list_head != (void *)0x0) {
    Queue_PushEventPair(&LAB_0047c140,pPVar2->list_head);
  }
  if (pPVar2->field_140 != 0) {
    Queue_PushEventPair(&LAB_0047c140,pPVar2->field_140);
    if (pPVar2->field_144 != 0) {
      Queue_PushEventPair(&LAB_0047c140,pPVar2->field_144);
    }
  }
  *(undefined1 *)&pPVar2->field_6c = 0;
  piVar4 = DAT_0127905c;
  if (DAT_0127905c == (int *)0x0) {
    if ((local_6700 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6700 + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_6700 + -4,DAT_011e86d8);
    }
    if ((local_670c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_670c + -4,DAT_011e86d8);
    }
    if ((local_6704 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar5 == 0))
    {
      Mem_FreeOrRelease(local_6704 + -4,DAT_011e86d8);
    }
    if (local_6708 == 0) goto LAB_007cfadd;
    iVar10 = InterlockedDecrement((LONG *)(local_6708 + -4));
  }
  else {
    (**(code **)(*DAT_0127905c + 0x114))(local_66e0);
    piVar11 = (int *)(**(code **)(*piVar4 + 0x100))();
    if (piVar11 == (int *)0x0) {
      if ((local_6700 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6700 + -4)), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(local_6700 + -4,DAT_011e86d8);
      }
      if ((local_670c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(local_670c + -4,DAT_011e86d8);
      }
      if ((local_6704 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(local_6704 + -4,DAT_011e86d8);
      }
      if (local_6708 == 0) goto LAB_007cfadd;
      iVar10 = InterlockedDecrement((LONG *)(local_6708 + -4));
    }
    else {
      iStack_66a8 = piVar11[0x14];
      iStack_66a4 = piVar11[0x15];
      ctor_dtor(aPStack_6640);
      local_14 = CONCAT31(local_14._1_3_,0xd);
      uStack_66a0 = 0x3f800000;
      uStack_669c = 0;
      uStack_6698 = 0;
      uStack_6694 = 0;
      uStack_6690 = 0x3f800000;
      uStack_668c = 0;
      uStack_6688 = 0;
      uStack_6684 = 0;
      uStack_6680 = 0x3f800000;
      uStack_667c = 0;
      uStack_6678 = 0;
      uStack_6674 = 0;
      uStack_66e8 = Packet_BuildAndSend(&iStack_66a8,&uStack_66a0,0xffffffff,0,aPStack_6640,0,0,0);
      if (0 < aPStack_6640[0].field_0c) {
        Stub_ReturnVoid();
        iVar10 = Stub_ReturnZero_004811c0(L"failed load or save, check spew log");
        if (iVar10 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      (**(code **)(*piVar11 + 0x50))();
      ctor_dtor(*(ParamErrorBase **)(DAT_01279d80 + 0x3c0));
      if (pPVar2->field_0x224 != '\0') {
        *(bool *)(DAT_01279d80 + 0x178) = *(char *)(DAT_01279d80 + 0x178) == '\0';
      }
      (**(code **)(*DAT_01942c1c + 100))();
      Obj_UpdateCachedPosition();
      iVar10 = Handle_GetValueIfMatch();
      iVar12 = (**(code **)(*piVar4 + 0x100))();
      _DAT_01957b90 = *(int *)(iVar12 + 0x4c) + *(int *)(iVar10 + 100);
      uVar13 = 0;
      bStack_66f5 = (byte)_DAT_01957b90;
      if (0 < *(int *)(iVar10 + 100)) {
        uStack_66ec = (_DAT_01957b90 & 0xff) << 8;
        do {
          Obj_AllocInitFourFields
                    (auStack_66cc,0xffffffff,ctor_dtor,uStack_66e8,
                     (uVar13 & 0xff | uStack_66ec) << 0x10,0);
          local_14._0_1_ = 0xe;
          std::bad_alloc::ctor_dtor(*(int *)(iVar10 + 0x60) + uVar13 * 8,auStack_66cc);
          local_14 = CONCAT31(local_14._1_3_,0xd);
          RefTable_ReleaseThis();
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 < *(int *)(iVar10 + 100));
      }
      iVar14 = 0;
      if (0 < *(int *)(iVar12 + 0x4c)) {
        uStack_66ec = (uint)bStack_66f5 << 8;
        do {
          Obj_AllocInitFourFields
                    (auStack_66c4,0xffffffff,ctor_dtor,uStack_66e8,
                     ((byte)((char)iVar14 + (char)*(undefined4 *)(iVar10 + 100)) | uStack_66ec) <<
                     0x10 | 1,0);
          local_14._0_1_ = 0xf;
          std::bad_alloc::ctor_dtor(*(int *)(iVar12 + 0x48) + iVar14 * 8,auStack_66c4);
          local_14 = CONCAT31(local_14._1_3_,0xd);
          RefTable_ReleaseThis();
          iVar14 = iVar14 + 1;
        } while (iVar14 < *(int *)(iVar12 + 0x4c));
      }
      pPVar2 = local_66fc;
      if ((*(int *)&local_66fc->field_0x23c != 0) &&
         (LVar5 = InterlockedDecrement((LONG *)(*(int *)&local_66fc->field_0x23c + -4)), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(*(int *)&pPVar2->field_0x23c + -4,DAT_011e86d8);
      }
      *(int *)&pPVar2->field_0x23c = local_6708;
      if (local_6708 != 0) {
        InterlockedIncrement((LONG *)(local_6708 + -4));
      }
      if ((*(int *)&pPVar2->field_0x240 != 0) &&
         (LVar5 = InterlockedDecrement((LONG *)(*(int *)&pPVar2->field_0x240 + -4)), LVar5 == 0)) {
        Mem_FreeOrRelease(*(int *)&pPVar2->field_0x240 + -4,DAT_011e86d8);
      }
      iVar10 = *local_66e0;
      *(int *)&pPVar2->field_0x240 = iVar10;
      if (iVar10 != 0) {
        InterlockedIncrement((LONG *)(iVar10 + -4));
      }
      AK::SoundEngine::RenderAudio_dup();
      bVar15 = DAT_0193e588 == 7;
      Network_CheckLockHoldTime();
      if (bVar15) {
        (**(code **)(*DAT_0127905c + 0x1e4))();
      }
      if (pPVar2->field_0x1e8 != '\0') {
        uVar13 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
        local_66e0 = (int *)(&g_HandleTable)[uVar13 * 2];
        iStack_66dc = (&g_HandleTable_check)[uVar13 * 2];
        if (iStack_66dc == *(int *)(DAT_012790c4 + 0x9c)) {
          piVar4 = local_66e0;
        }
        else {
          piVar4 = (int *)0x0;
        }
        uStack_6670 = 0;
        uStack_666c = 0;
        uStack_6668 = 0;
        uStack_6664 = 0;
        uStack_6660 = 0;
        uStack_665c = 0;
        uStack_6658 = 0;
        uStack_6654 = 0;
        uStack_6650 = 0;
        uStack_664c = 0;
        uStack_6648 = 0;
        (**(code **)(*piVar4 + 0x9c))(&uStack_6670);
      }
      local_14 = CONCAT31(local_14._1_3_,3);
      aPStack_6640[0].vftable = vftable;
      if (aPStack_6640[0].field_04 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (aPStack_6640[0].field_04,4,*(int *)((int)aPStack_6640[0].field_04 + -4),
                   StrBuf_Release);
        Mem_FreeOrRelease((int)aPStack_6640[0].field_04 + -4,DAT_011e86d8);
      }
      if ((local_6700 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6700 + -4)), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(local_6700 + -4,DAT_011e86d8);
      }
      if ((local_670c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(local_670c + -4,DAT_011e86d8);
      }
      if ((local_6704 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(local_6704 + -4,DAT_011e86d8);
      }
      if (local_6708 == 0) goto LAB_007cfadd;
      iVar10 = InterlockedDecrement((LONG *)(local_6708 + -4));
    }
  }
  if (iVar10 == 0) {
    Mem_FreeOrRelease(local_6708 + -4,DAT_011e86d8);
  }
LAB_007cfadd:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_6714);
  return;
}



// 007cfb10  Connect_ReleaseParamError

/* AI guess (low): Connect_ReleaseParamError - Destroys param error object, releases audio, frees
   block
   AI name (med): Destroys param error object, releases audio, frees block */

void Connect_ReleaseParamError(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e588a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)*param_1,param_1 + 2,param_1 + 3);
  AK::SoundEngine::RenderAudio_dup(uVar2);
  iVar1 = param_1[1];
  uStack_4 = 0;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x68) == 7)) && (*(int *)(iVar1 + 0x1138) != 0)) {
    Net_SendHiveTransactionRequest(1);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Class_ReleaseTwoRefs();
  Mem_FreeOrRelease(param_1,DAT_011e86d8);
  ExceptionList = local_c;
  return;
}



// 007cfbb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int *piVar8;
  LONG LVar9;
  undefined4 uVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_96 [2];
  int iStack_94;
  int local_90;
  uint *puStack_8c;
  uint uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int aiStack_64 [17];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5890a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar13 = 0;
  piVar8 = DAT_01957bec;
  local_90 = in_ECX;
  if (DAT_01957bec == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_96 + -0x12));
    if (DAT_01957bec == (int *)0x0) {
      if ((DAT_01957be8 & 1) == 0) {
        DAT_01957be8 = DAT_01957be8 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957bec = &DAT_01957bdc;
    }
    piVar8 = DAT_01957bec;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar8;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar8[1])) {
    Log_PrintFormatted(piVar8,"loading loading state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  DAT_010fcebc = 0;
  Net_ResetRetryState_006326c0(30000);
  Audio_SetField138AndRender(16000);
  *(undefined4 *)(in_ECX + 0x60) = 1;
  if (*(char *)(in_ECX + 0x1e8) == '\0') {
    if (((*(uint *)(DAT_01279fd8 + 0x20) < 4) || (iVar5 = *(int *)(DAT_01279fd8 + 0xc), iVar5 < 2))
       || (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
      iVar5 = 1;
    }
    *(int *)(in_ECX + 0x60) = iVar5;
  }
  piVar8 = DAT_01279898;
  iVar5 = *(int *)(in_ECX + 0x60);
  iVar11 = DAT_01279898[9];
  iVar12 = *DAT_01279898;
  aiStack_64[2] = 1;
  DAT_01279898[8] = iVar5;
  aiStack_64[1] = 0;
  aiStack_64[3] = 3;
  aiStack_64[4] = 6;
  if (iVar5 <= iVar11) {
    iVar11 = 0;
  }
  piVar8[10] = aiStack_64[iVar5] + iVar11;
  (**(code **)(iVar12 + 0x30))();
  DAT_01942f98 = *(int *)(in_ECX + 0x60) == 1;
  switch(*(undefined4 *)(in_ECX + 0x60)) {
  case 1:
    uVar10 = 0;
    break;
  case 2:
    uVar10 = 1;
    break;
  case 3:
    uVar10 = 2;
    break;
  case 4:
    uVar10 = 3;
    break;
  default:
    goto LAB_007cfd43;
  }
  Class_ReleaseFourHandles(uVar10);
LAB_007cfd43:
  if (0 < *(int *)(in_ECX + 0x60)) {
    aiStack_64[7] = 3;
    aiStack_64[0xf] = 3;
    puStack_8c = (uint *)(in_ECX + 0x40);
    aiStack_64[5] = 0;
    aiStack_64[6] = 1;
    aiStack_64[8] = 6;
    aiStack_64[0xd] = 0;
    aiStack_64[0xe] = 1;
    aiStack_64[0x10] = 6;
    do {
      iVar5 = piVar8[8];
      iVar11 = iVar13;
      if (iVar5 <= iVar13) {
        iVar11 = 0;
      }
      uStack_68 = *(undefined4 *)((aiStack_64[iVar5 + 4] + iVar11) * 0x50 + 0x40 + piVar8[4]);
      iVar11 = iVar13;
      if (iVar5 <= iVar13) {
        iVar11 = 0;
      }
      piStack_84 = *(int **)((aiStack_64[iVar5 + 0xc] + iVar11) * 0x50 + 0x44 + piVar8[4]);
      iStack_70 = (&g_HandleTable)[(*puStack_8c & 0xffff) * 2];
      uStack_6c = (&g_HandleTable_check)[(*puStack_8c & 0xffff) * 2];
      if (uStack_6c == *puStack_8c) {
        iVar5 = iStack_70;
      }
      else {
        iVar5 = 0;
      }
      Table_GetRecordFields(aiStack_64,&uStack_74,auStack_20,auStack_1c,0);
      uStack_78 = uStack_68;
      Camera_BuildPerspective(aiStack_64[0],uStack_74,&uStack_78,piStack_84,0);
      iVar11 = *(int *)(local_90 + 0x60);
      piVar8[8] = iVar11;
      piVar8[9] = iVar13;
      aiStack_64[9] = 0;
      aiStack_64[10] = 1;
      aiStack_64[0xb] = 3;
      aiStack_64[0xc] = 6;
      iVar12 = iVar13;
      if (iVar11 <= iVar13) {
        iVar12 = 0;
      }
      piVar8[10] = aiStack_64[iVar11 + 8] + iVar12;
      (**(code **)(*piVar8 + 0x30))();
      puVar6 = (undefined4 *)(piVar8[10] * 0x50 + piVar8[4]);
      uVar10 = puVar6[2];
      uVar1 = puVar6[1];
      uVar2 = *puVar6;
      *(undefined4 *)(iVar5 + 0x198) = puVar6[3];
      *(undefined4 *)(iVar5 + 0x19c) = 0;
      *(undefined4 *)(iVar5 + 0x18c) = uVar2;
      *(undefined4 *)(iVar5 + 400) = uVar1;
      *(undefined4 *)(iVar5 + 0x194) = uVar10;
      *(undefined4 *)(iVar5 + 0x1a0) = 0x3f800000;
      Texture_UpdateUvScrollOffsets();
      iVar13 = iVar13 + 1;
      puStack_8c = puStack_8c + 1;
      *(undefined1 *)(iVar5 + 0x44c) = 0;
    } while (iVar13 < *(int *)(local_90 + 0x60));
    in_ECX = local_90;
  }
  (**(code **)(*DAT_0126deec + 4))();
  piVar8 = DAT_01279074;
  cVar3 = Obj_GetFlagAF8();
  if (cVar3 == '\0') {
    pcVar7 = *(code **)(*piVar8 + 0x6c);
  }
  else {
    pcVar7 = *(code **)(*piVar8 + 0x74);
  }
  (*pcVar7)();
  piVar8 = (int *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (piVar8 == (int *)0x0) {
    std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01102648,1);
    appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
  }
  piVar8[2] = 0;
  piVar8[3] = 0;
  *piVar8 = in_ECX;
  piVar8[1] = 0;
  iVar13 = Obj_GetSubobjectAt0xFB8();
  piVar8[1] = (int)&DAT_0193e520;
  if ((piVar8[2] != 0) && (LVar9 = InterlockedDecrement((LONG *)(piVar8[2] + -4)), LVar9 == 0)) {
    Mem_FreeOrRelease(piVar8[2] + -4,DAT_011e86d8);
  }
  iVar5 = *(int *)(iVar13 + 0x18);
  piVar8[2] = iVar5;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(iVar5 + -4));
  }
  if ((piVar8[3] != 0) && (LVar9 = InterlockedDecrement((LONG *)(piVar8[3] + -4)), LVar9 == 0)) {
    Mem_FreeOrRelease(piVar8[3] + -4,DAT_011e86d8);
  }
  iVar13 = *(int *)(iVar13 + 0x1c);
  piVar8[3] = iVar13;
  if (iVar13 != 0) {
    InterlockedIncrement((LONG *)(iVar13 + -4));
  }
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  uStack_88 = 0;
  piStack_84 = DAT_0127905c;
  puStack_8c = (uint *)((uint)puStack_8c & 0xffffff00);
  iStack_94 = 0;
  local_4 = 2;
  do {
    if (3 < uStack_88) {
LAB_007d0135:
      Class_ReleaseCachedField();
      cVar3 = String_IsBlankWs();
      if (cVar3 != '\0') {
        ctor_dtor("fp_human");
      }
      uVar10 = ctor_dtor(&iStack_94,1,3,1);
      *(undefined4 *)(in_ECX + 0x160) = uVar10;
      iVar13 = 0;
      if (DAT_01942c18 != 0) {
        iVar13 = Text_SelectStringByThreshold(puStack_8c);
      }
      if (*(int *)(local_90 + 0x160) != 0) {
        Queue_PushEventPair(&LAB_0047c140,*(int *)(local_90 + 0x160));
      }
      if (iVar13 != 0) {
        Queue_PushEventPair(&LAB_0047c140,iVar13);
      }
      *(undefined4 *)(local_90 + 0x238) = 1;
      Queue_PushEventPair(Connect_ReleaseParamError,piVar8);
      AK::SoundEngine::RenderAudio_dup();
      local_4._0_1_ = 4;
      if ((DAT_0193e588 == 7) && (cVar3 = Obj_GetFlagAF8(), cVar3 != '\0')) {
        uStack_80 = 2;
        Wrap_AuthorizeUserSlot(&uStack_80);
        uStack_7c = 1;
        Wrap_AuthorizeRecordType2(&uStack_7c);
        (**(code **)(*piStack_84 + 0x9c))();
      }
      *(undefined1 *)(local_90 + 0x244) = 0;
      *(undefined1 *)(local_90 + 0x250) = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      Network_CheckLockHoldTime();
      if ((iStack_94 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_94 + -4)), LVar9 == 0))
      {
        Mem_FreeOrRelease(iStack_94 + -4,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return;
    }
    iVar13 = (&DAT_0153cdc0)[uStack_88];
    if (iVar13 != 0) {
      iVar5 = Cache_GetOrCreateEntry(&uStack_88);
      if (iVar5 != 0) {
        uVar4 = Getter_CheckSlotFlag0xA3(uStack_88);
        puStack_8c = (uint *)CONCAT31(puStack_8c._1_3_,uVar4);
      }
      AK::SoundEngine::RenderAudio_dup();
      iVar13 = iVar13 + 8;
      local_4 = CONCAT31(local_4._1_3_,3);
      cVar3 = Wrap_Call_0065bc70(iVar13);
      if ((cVar3 != '\0') && (iVar13 = Net_CastUserToGameUser(iVar13), iVar13 != 0)) {
        iVar13 = Vec_GetElemPtrChecked(*(undefined4 *)(iVar13 + 0x1d4));
        if ((iStack_94 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_94 + -4)), LVar9 == 0)
           ) {
          Mem_FreeOrRelease(iStack_94 + -4,DAT_011e86d8);
        }
        iStack_94 = *(int *)(iVar13 + 0x80);
        if (iStack_94 != 0) {
          InterlockedIncrement((LONG *)(iStack_94 + -4));
        }
        local_4 = CONCAT31(local_4._1_3_,2);
        Network_CheckLockHoldTime();
        goto LAB_007d0135;
      }
      local_4 = CONCAT31(local_4._1_3_,2);
      Network_CheckLockHoldTime();
    }
    uStack_88 = uStack_88 + 1;
  } while( true );
}



// 007d02e0  AppState_LoadPostGame

/* AI name (med): application-state log and post-game load */

void AppState_LoadPostGame(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58946;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01957c00;
  if (DAT_01957c00 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957c00 == (int *)0x0) {
      if ((DAT_01957bfc & 1) == 0) {
        DAT_01957bfc = DAT_01957bfc | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957c00 = &DAT_01957bf0;
    }
    piVar2 = DAT_01957c00;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"loading post game state");
  }
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x118))();
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  Audio_CallVirt2cAndRender();
  Audio_SetField138AndRender(0x1f400);
  *(undefined8 *)(in_ECX + 0x268) = *(undefined8 *)(DAT_01279928 + 0x30);
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 007d0400  Frame_UpdateTimingAndDispatch

/* Source: e.cpp
   AI guess (low): Unk_EventDispatch - Timing, allocation, several helper dispatches
   AI guess (low): Frame_UpdateTimingAndDispatch - Timing, allocation, several helper dispatches,
   partly unclear
   AI name (med): Timing, allocation, several helper dispatches; partly unclear */

void Frame_UpdateTimingAndDispatch(void)

{
  float fVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int *piVar6;
  ushort in_FPUControlWord;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uStack_44;
  undefined8 uStack_3c;
  int iStack_34;
  undefined *puStack_30;
  undefined1 local_2c [12];
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 local_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58996;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Anim_UpdateDampedValue(DAT_01106d90 ^ (uint)(auStack_20 + -0x30));
  Anim_UpdateDampedValue();
  local_2c._0_8_ = w_QueryPerformanceCounter();
  fVar7 = (float10)Math_ScaleInt64ToFloat(local_2c);
  unique0x0000aa00 = (double)fVar7;
  dVar2 = *(double *)(DAT_01279928 + 0x30);
  local_14 = SUB84(dVar2,0);
  pvStack_10 = (void *)((ulonglong)dVar2 >> 0x20);
  dVar3 = *(double *)(in_ECX + 0x9a);
  Timer_UpdateFrameStats_0070d540();
  Game_TickByState();
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  Session_UpdateRemotePlayers();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    if ((DAT_0193f658 != 0) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) {
      Dyconet_CreateHiveTransactionRequest(0);
    }
    cVar4 = Obj_GetFlagAF8();
    if (cVar4 != '\0') {
      iVar5 = Obj_GetSubobjectAt0xFB8();
      if (*(int *)(iVar5 + 4) != 3) {
        uStack_3c = (double)CONCAT44(uStack_3c._4_4_,3);
        Wrap_AuthorizeRecordType2(&uStack_3c);
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Timer_AccumulateAndTrigger((float)(dVar2 - dVar3));
  AudioBus_ReleaseChannels();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  puStack_30 = &DAT_01277ba4;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar6 = (int *)(&g_HandleTable)[(in_ECX[10] & 0xffffU) * 2];
  iStack_34 = (&g_HandleTable_check)[(in_ECX[10] & 0xffffU) * 2];
  uStack_3c = (double)CONCAT44(piVar6,(undefined4)uStack_3c);
  uStack_4 = 1;
  if (iStack_34 != in_ECX[10]) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x5c))(0xffffffff);
  puStack_8 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  AK::SoundEngine::RenderAudio_dup();
  puStack_8 = (undefined1 *)0x2;
  if (DAT_0193e588 != 0) {
    cVar4 = Obj_GetFlagAF8();
    if ((cVar4 != '\0') &&
       (fVar1 = (float)in_ECX[0x67], in_ECX[0x67] = (int)(fVar1 - uStack_44),
       fVar1 - uStack_44 <= 0.0)) {
      in_ECX[0x67] = 0x3f000000;
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  Network_CheckLockHoldTime();
  uVar8 = w_QueryPerformanceCounter();
  local_2c._4_8_ = uVar8;
  fVar7 = (float10)Math_ScaleInt64ToFloat(local_2c + 4);
  uStack_3c = (double)fVar7;
  auStack_20 = (undefined1  [8])
               (0.016666 - (uStack_3c - (double)CONCAT44(auStack_20._4_4_,auStack_20._0_4_)));
  if (0.0 < (double)auStack_20) {
    uStack_3c._4_4_ = (undefined4)((ulonglong)uStack_3c >> 0x20);
    uStack_3c = (double)(CONCAT44(uStack_3c._4_4_,(uint)in_FPUControlWord) | 0xc00);
    auStack_20 = (undefined1  [8])(longlong)ROUND((double)auStack_20 * 1000.0);
    Sleep(auStack_20._0_4_);
  }
  *(ulonglong *)(in_ECX + 0x9a) = CONCAT44(local_14,uStack_18);
  if (in_ECX[0x36] == in_ECX[0x35]) {
    piVar6 = DAT_01957c14;
    if (DAT_01957c14 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01957c14 == (int *)0x0) {
        if ((DAT_01957c10 & 1) == 0) {
          DAT_01957c10 = DAT_01957c10 | 1;
          puStack_8 = (undefined1 *)0x3;
          LockFreeList_Push(0,"applicationstate");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_01957c14 = &DAT_01957c04;
      }
      piVar6 = DAT_01957c14;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar6;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"Requesting s_mpShellState from %s at line:%d",
                         ".\\PostGameState.cpp",0x102);
    }
    (**(code **)(*in_ECX + 0xb4))(&DAT_01942da0);
  }
  ExceptionList = pvStack_10;
  return;
}



// 007d0780  PostGameState_Unload

/* AI name (med): Logs and unloads post game state */

undefined4 PostGameState_Unload(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_2e [2];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e589d6;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  piVar5 = DAT_01957c28;
  if (DAT_01957c28 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_2e + -10));
    if (DAT_01957c28 == (int *)0x0) {
      if ((DAT_01957c24 & 1) == 0) {
        DAT_01957c24 = DAT_01957c24 | 1;
        local_c = 0;
        LockFreeList_Push(1,"application-state");
        local_c = 0xffffffff;
      }
      DAT_01957c28 = &DAT_01957c18;
    }
    piVar5 = DAT_01957c28;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"unloading post game state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_c = 1;
  if (DAT_0193e588 == 7) {
    List_ClearNodes();
    cVar1 = Obj_GetFlagAF8();
    if (cVar1 != '\0') {
      iVar2 = Obj_GetNestedPtrPlus8();
      iVar3 = *(int *)(iVar2 + 0x54);
      if (iVar3 != iVar2 + 0x60) {
        do {
          __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                          &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
          iVar3 = *(int *)(iVar3 + 0x54);
          Obj_ClearFlags1F1();
        } while (iVar3 != iVar2 + 0x60);
      }
      iVar2 = Obj_GetNestedPtrPlusD0();
      iVar3 = *(int *)(iVar2 + 0xbc);
      while (iVar3 != iVar2 + 0xc4) {
        __RTDynamicCast(*(undefined4 *)(iVar3 + 0xb8),0,&Netlib::DyconetClient::RTTI_Type_Descriptor
                        ,&PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar3 = *(int *)(iVar3 + 0xbc);
        List_ClearNodes();
      }
      cVar1 = Query_IsListEmpty();
      if (cVar1 != '\0') {
        Net_SubmitSessionTxn();
      }
    }
    if (DAT_0193f658 != 0) {
      List_ClearNodes();
    }
  }
  piVar5 = DAT_0127905c;
  if (DAT_0127905c != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        iVar2 = HandleTable_ResolveIndexed(iVar3);
        iVar4 = Pool_ReleaseInactiveNodes();
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x54) = 0;
          Cache_ReclaimStaleNodes();
          iVar2 = Cache_FindNextEntry();
          while (iVar2 != 0) {
            Pool_ReleaseNodes();
            std::bad_alloc::ctor_dtor();
            iVar2 = Cache_FindNextEntry();
          }
        }
        iVar3 = iVar3 + 1;
        iVar2 = (**(code **)(*piVar5 + 0xd0))();
      } while (iVar3 < iVar2);
    }
    iVar2 = 0;
    iVar3 = (**(code **)(*piVar5 + 0xd0))();
    if (0 < iVar3) {
      do {
        HandleTable_ResolveIndexed(iVar2);
        List_UnlinkAll();
        iVar2 = iVar2 + 1;
        iVar3 = (**(code **)(*piVar5 + 0xd0))();
      } while (iVar2 < iVar3);
    }
  }
  local_c = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_14;
  return 1;
}



// 007d0a20  AppState_LoadSafeState

/* AI name (high): logs loading safe state when flags set */

void AppState_LoadSafeState(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58a0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01957c3c;
  if (DAT_01957c3c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_01957c3c == (int *)0x0) {
      if ((DAT_01957c38 & 1) == 0) {
        DAT_01957c38 = DAT_01957c38 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957c3c = &DAT_01957c2c;
    }
    piVar2 = DAT_01957c3c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"loading safe state");
  }
  (**(code **)(*DAT_0126deec + 4))();
  ExceptionList = local_c;
  return;
}



// 007d0af0  AppState_Unload

/* AI name (high): unloading safe state message and state teardown */

undefined4 AppState_Unload(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58a3e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01957c50;
  if (DAT_01957c50 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_01957c50 == (int *)0x0) {
      if ((DAT_01957c4c & 1) == 0) {
        DAT_01957c4c = DAT_01957c4c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957c50 = &DAT_01957c40;
    }
    piVar2 = DAT_01957c50;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"unloading safe state");
  }
  Timer_UpdateElapsed();
  ExceptionList = local_c;
  return 1;
}



// 007d0bc0  Thread_ShutdownWorker

/* AI name (med): waits for thread count to drain then runs cleanup */

void Thread_ShutdownWorker(void)

{
  void *pvVar1;
  int *in_ECX;
  int *piVar2;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58a70;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Anim_UpdateDampedValue(DAT_01106d90 ^ (uint)(auStack_1a + -10));
  Anim_UpdateDampedValue();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  NetState_GetPairOrDefault();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar2 = (int *)(&g_HandleTable)[(in_ECX[10] & 0xffffU) * 2];
  pvVar1 = (void *)(&g_HandleTable_check)[(in_ECX[10] & 0xffffU) * 2];
  uStack_4 = 1;
  if (pvVar1 != (void *)in_ECX[10]) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x5c))(0xffffffff);
  puStack_8 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  Timer_AccumulateAndTrigger((float)*(double *)(DAT_0126deec + 0x40));
  (**(code **)(*in_ECX + 200))();
  ExceptionList = pvVar1;
  return;
}



// 007d0d10  Obj_SetFieldIfCondition

/* AI name (med): Sets field 0x984 when helper condition holds */

void Obj_SetFieldIfCondition(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x984) = param_1;
  }
  return;
}



// 007d0d30  Obj_SetCachedField984

/* AI guess (low): Obj_SetCachedField984 - Stores value into cached field 0x984
   AI guess (low): Unk_SetField0x984 - Stores dword parameter at offset 0x984
   AI name (med): Stores value into cached field at 0x984 */

void Obj_SetCachedField984(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x984) = param_1;
  return;
}



// 007d0d80  sr::Biped::vfAD

uint __thiscall sr::Biped::vfAD(Biped *this,float param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_2 < 0.0) {
    uVar1 = (**(code **)(*(int *)&(this->base).base + 0x2c0))(-0.0 - param_2,param_3,1);
    return uVar1;
  }
  if (0.0 < param_2) {
    uVar1 = (**(code **)(*(int *)&(this->base).base + 0x2b8))(param_2,0);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// 007d0de0  sr::VTV::vf86
// (thunk/external - skipped)

// 007d0f80  Tree_IterPrev

/* AI name (med): red-black tree iterator decrement */

void Tree_IterPrev(void)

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



// 007d0fe0  Tree_IteratorNext

/* AI name (med): advances red-black tree iterator to successor */

void Tree_IteratorNext(void)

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



// 007d1230  Vec4_Equals

/* AI name (med): compares four float components */

undefined4 Vec4_Equals(float *param_1)

{
  float *in_ECX;
  
  if ((((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) &&
     (in_ECX[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



// 007d1300  Opcode_IsStandardType

/* AI guess (low): Opcode_IsStandardType - classifies opcode ranges, returns type flag
   AI name (med): Classifies opcode ranges, returns type flag */

int Opcode_IsStandardType(uint *param_1)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  
  uVar3 = *param_1 >> 0x12 & 0x1fff;
  uVar1 = *param_1 >> 2 & 0xffff;
  uVar2 = (uint3)(uVar1 >> 8);
  if ((uVar3 == 9) ||
     ((((((uVar3 != 8 && (uVar1 != 5)) && (uVar1 != 8)) &&
        (((uVar1 != 9 && (uVar1 != 6)) && ((uVar1 != 7 && ((uVar1 != 0x3d && (uVar1 != 0x3e))))))))
       && ((uVar1 != 0x3f &&
           ((((((uVar1 != 0x40 && (uVar1 != 0x3a)) && (uVar1 != 0x35)) &&
              ((uVar1 != 0x37 && (uVar1 != 0x38)))) &&
             ((uVar1 != 0x39 && ((uVar1 != 0x36 && (uVar1 != 0xd)))))) && (uVar1 != 2)))))) &&
      ((((uVar1 != 3 && (uVar1 != 4)) && (uVar1 != 10)) && ((uVar1 != 0xf && (uVar1 != 0xe)))))))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 007d13a0  Obj_CallPairInit

/* AI guess (low): Obj_CallPairInit - Calls pair init helpers
   AI name (med): Builds vec4 pair and calls init helpers */

void Obj_CallPairInit(undefined4 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  float *pfVar3;
  int *in_ECX;
  undefined4 uStack_28;
  float local_24;
  undefined8 local_20;
  undefined4 local_18;
  float fStack_14;
  
  cVar1 = Obj_IsValueBelowThreshold(param_1);
  if (cVar1 != '\0') {
    in_ECX[0x261] = 0;
  }
  puVar2 = (undefined8 *)Class_GetSharedVec4();
  local_20 = *puVar2;
  local_24 = (1.0 - (float)in_ECX[0x261]) + (float)in_ECX[0x261] * 0.2;
  local_18 = (undefined4)puVar2[1];
  fStack_14 = local_24;
  (**(code **)(*in_ECX + 0x174))(&local_20);
  pfVar3 = (float *)Obj_FindFreeSlot3();
  local_24 = *pfVar3;
  local_20 = *(undefined8 *)(pfVar3 + 1);
  _local_18 = CONCAT44(fStack_14,uStack_28);
  Slots_NotifyFourSlots(&local_24);
  return;
}



// 007d1470  sr::Biped::vf7A

undefined4 __thiscall sr::Biped::vf7A(undefined4 param_1,int param_2)

{
  if (0.0 < *(float *)(param_2 + 0x6c0)) {
    return 1;
  }
  return 0;
}



// 007d14a0  Class_AccumulateVec3Weighted

/* AI name (med): adds scaled vector to accumulator and stores flag */

void Class_AccumulateVec3Weighted
               (float param_1,float param_2,float param_3,float param_4,undefined1 param_5)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x8dc) = *(float *)(in_ECX + 0x8dc) + param_1 * param_4;
  *(float *)(in_ECX + 0x8e0) = *(float *)(in_ECX + 0x8e0) + param_2 * param_4;
  *(float *)(in_ECX + 0x8e4) = *(float *)(in_ECX + 0x8e4) + param_3 * param_4;
  *(undefined1 *)(in_ECX + 0x8e9) = param_5;
  return;
}



// 007d1550  Anim_LerpAndApplyVec4

/* AI name (med): lerps 4 floats, vtable apply */

void Anim_LerpAndApplyVec4(int param_1)

{
  float fVar1;
  float fVar2;
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (float)in_ECX[0x228];
  fVar2 = 1.0 - fVar1;
  local_20 = (float)in_ECX[0x3c] * fVar2 + *(float *)(param_1 + 0x4b0) * fVar1;
  local_1c = (float)in_ECX[0x3d] * fVar2 + *(float *)(param_1 + 0x4b4) * fVar1;
  local_18 = (float)in_ECX[0x3e] * fVar2 + *(float *)(param_1 + 0x4b8) * fVar1;
  local_14 = (float)in_ECX[0x3f] * fVar2 + *(float *)(param_1 + 0x4bc) * fVar1;
  (**(code **)(*in_ECX + 0x174))(&local_20);
  return;
}



// 007d1660  Render_UpdateBucketsIfChanged

/* AI guess (low): Render_UpdateBucketsIfChanged - Recomputes distance buckets when value changes
   AI name (med): Recomputes distance buckets when value changes */

void Render_UpdateBucketsIfChanged(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *in_ECX;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar6 = (float10)(**(code **)(*in_ECX + 0x214))();
  if (((((float)fVar6 != 0.0) && (DAT_01279030 != 0)) &&
      (cVar3 = Table_IsEntryActive(), cVar3 != '\0')) &&
     (cVar3 = Obj_IsActiveOrGlobalFlag(), cVar3 != '\0')) {
    fVar7 = (float10)(**(code **)(*in_ECX + 0x210))();
    pfVar5 = (float *)(param_1 + 0x99c);
    iVar4 = 5;
    fVar2 = (float)(fVar7 / (float10)(float)fVar6);
    do {
      fVar1 = *pfVar5;
      if (((fVar2 < fVar1) && (fVar1 < (float)in_ECX[0x260])) ||
         ((fVar1 < fVar2 && ((float)in_ECX[0x260] < fVar1)))) {
        Audio_PostPlayEventName(pfVar5[5],in_ECX);
      }
      pfVar5 = pfVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    in_ECX[0x260] = (int)fVar2;
  }
  return;
}



// 007d1830  HandleTable_Lookup

/* AI name (med): resolves handle via 16-bit indexed table (same as 004e6450) */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007d1880  Table_LookupValueById_007d1880

/* AI name (med): Indexes table by low 16 bits of key, returns value */

undefined4 Table_LookupValueById_007d1880(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007d1930  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 007d1940  Handle_ResolveObjectB

/* AI name (med): validates handle table entry, returns object pointer */

undefined4 Handle_ResolveObjectB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007d1b10  Wrap_TreeIterPrev

/* AI guess (low): Wrap_ForwardNoArgsB - tail-calls one helper, no arguments
   AI name (med): Tail-calls Tree_IterPrev with no arguments */

void Wrap_TreeIterPrev(void)

{
  Tree_IterPrev();
  return;
}



// 007d1b20  Wrap_TreeIteratorNext

/* AI guess (low): Wrap_Call007d0fe0 - Forwards call to unidentified routine
   AI name (med): Forwards to Tree_IteratorNext */

void Wrap_TreeIteratorNext(void)

{
  Tree_IteratorNext();
  return;
}



// 007d1b70  Rand_DirectionInCone

/* AI name (med): random direction within cone angle */

void Rand_DirectionInCone(int *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *in_ECX;
  float10 fVar6;
  float10 fVar7;
  
  if (param_3 == 0.0) {
    *in_ECX = *param_2;
    in_ECX[1] = param_2[1];
    in_ECX[2] = param_2[2];
    return;
  }
  fVar1 = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar6 = (float10)_CIcos();
  uVar5 = (**(code **)(*param_1 + 8))();
  fVar2 = (float)(uVar5 & 0x7ffffff) * 7.450581e-09 * (1.0 - (float)fVar6) + (float)fVar6;
  (**(code **)(*param_1 + 8))();
  _CIasin();
  fVar6 = (float10)_CIcos();
  fVar7 = (float10)_CIcos();
  fVar3 = (float)fVar7 * (float)fVar6;
  fVar7 = (float10)_CIsin();
  fVar4 = (float)fVar7 * (float)fVar6;
  Matrix_BuildOrthonormalFrame(param_2,2,1,0);
  *in_ECX = (fVar4 * 0.0 + fVar3 * 1.0 + fVar2 * 0.0) * fVar1;
  in_ECX[1] = (fVar4 * 1.0 + fVar3 * 0.0 + fVar2 * 0.0) * fVar1;
  in_ECX[2] = (fVar4 * 0.0 + fVar3 * 0.0 + fVar2 * 1.0) * fVar1;
  return;
}



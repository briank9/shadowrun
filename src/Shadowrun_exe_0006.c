// Ghidra decompile of Shadowrun.exe - chunk 6

// 00482b30  Array16_InitRangeWrap

/* AI guess (low): Wrap_TreeInsertHelper - Single call forward to FUN_004826f0
   AI name (med): Single call forward to range init helper */

void Array16_InitRangeWrap(undefined4 param_1,undefined4 param_2)

{
  Array16_InitRange(param_1,param_2);
  return;
}



// 00482ba0  Container_ReplaceRange

/* AI name (med): Destroys and reassigns element range, updates end pointer */

void Container_ReplaceRange(int *param_1,int param_2,int param_3)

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
    Vec_CopyAssign(param_3);
    iVar2 = iVar2 + 0x10;
  }
  Array16_InitRange(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// 00482c10  Array_DestroyStride16

/* AI name (med): loops elements at stride 0x10 calling destructor */

void Array_DestroyStride16(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2ede1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      Vec_CopyAssignFrom(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  ExceptionList = local_10;
  return;
}



// 00482c7b  Catch_All@00482c7b

void Catch_All_00482c7b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    Buf_ReleaseAndClear(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00482d20  Obj_FreeBufferAndClear

/* AI name (med): Frees buffer if set, clears three fields */

void Obj_FreeBufferAndClear(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array16_InitRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00482e30  Holder_ResetAndFree

/* AI name (med): frees held member, zeroes fields, optional self free */

void Holder_ResetAndFree(uint param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array16_InitRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00482e90  Grid_ComputeCellIndex16

/* AI guess (low): Grid_ComputeCellIndex - Calls helper then returns y*16 plus x
   AI name (med): Calls helper then returns y*16 plus x */

int Grid_ComputeCellIndex16(int param_1,int param_2,undefined4 param_3)

{
  Array_DestroyStride16(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 00482f60  Pool_DestroyHead

/* AI name (med): Frees head node of global pool list */

void Pool_DestroyHead(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_0126b690;
  if (DAT_0126b690 == 0) {
    DAT_0126b690 = 0;
    return;
  }
  puVar1 = (undefined4 *)(DAT_0126b690 + 4);
  if (*(int *)(DAT_0126b690 + 4) == 0) {
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  Array16_InitRange(*(int *)(DAT_0126b690 + 4),*(undefined4 *)(DAT_0126b690 + 8),DAT_0126b690);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
}



// 00482fc0  Wrap_CopyRecords16

/* AI guess (low): Wrap_Unk00482a80 - forwards three args to FUN_00482a80
   AI name (high): Forwards three arguments to record copy helper */

void Wrap_CopyRecords16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords16(param_1,param_2,param_3);
  return;
}



// 00482ff0  Vector_ReserveCapacity16

/* AI name (med): length check, reserve 16-byte elements */

void Vector_ReserveCapacity16(uint param_1)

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
  puStack_c = &LAB_00e2ee00;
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
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    Array_CopyRange16(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
      Array16_InitRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 004830d1  Catch_All@004830d1

void Catch_All_004830d1(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 004830f0  Vec16_InsertN

/* AI name (med): element size 16, grows and copies around insert point */

void Vec16_InsertN(int param_1,uint param_2,undefined4 param_3)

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
  puStack_c = &LAB_00e2ee28;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  Vec_CopyAssignFrom(param_3);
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
      uVar3 = Array_CopyRecords16(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Grid_ComputeCellIndex16(uVar3,param_2,local_2c);
      local_1c = local_1c & 0xffffff00;
      Array_CopyRecords16(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        Array16_InitRange(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(in_ECX + 8);
      if ((uint)((int)(local_1c - param_1) >> 4) < param_2) {
        Wrap_CopyRecords16(param_1,local_1c,param_2 * 0x10 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Grid_ComputeCellIndex16
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),local_2c);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
        local_8 = 0;
        Array_DestroyRange10(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_2 * -0x10;
        uVar3 = Wrap_CopyRecords16(iVar2,local_1c,local_1c);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Array_DestroyRangeReverse10(param_1,iVar2,local_1c);
        Array_DestroyRange10(param_1,param_2 * 0x10 + param_1,local_2c);
      }
    }
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  ExceptionList = local_10;
  return;
}



// 0048327a  Catch_All@0048327a

void Catch_All_0048327a(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  Array16_InitRangeWrap(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 00483307  Catch_All@00483307

void Catch_All_00483307(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x10;
  Array16_InitRangeWrap
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00483390  Vec_InitReserve16

/* AI guess (low): Init_ClearThreeFields - zeroes three fields, calls FUN_00482ff0(0x19)
   AI name (med): Zeroes three fields, reserves capacity 0x19 */

void Vec_InitReserve16(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ee58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_4 = 0;
  Vector_ReserveCapacity16(0x19);
  ExceptionList = local_c;
  return;
}



// 004833f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ee8b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_1c;
  ExceptionList = &local_c;
  local_1c = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (local_1c == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0aec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  DAT_0126b690 = Vec_InitReserve16(uVar1);
  ExceptionList = local_c;
  return;
}



// 00483480  Vector_ResizeVec16

/* AI name (med): resizes 16-byte element vector, may reallocate */

void Vector_ResizeVec16(uint param_1,undefined1 param_2,int param_3)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2eeb8;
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
    Vec16_InsertN(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    Container_ReplaceRange(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_3,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00483570  Matrix_SetElement

/* AI name (med): grows table then stores element at row col */

void Matrix_SetElement(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_0126b690 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_0126b690 + 8) - *(int *)(DAT_0126b690 + 4) >> 4;
  }
  if (iVar1 + -1 < param_1 + -1) {
    Class_InitVectorReserve();
    Vector_ResizeVec16(param_1);
  }
  iVar2 = (param_1 + -1) * 0x10;
  iVar1 = *(int *)(*(int *)(DAT_0126b690 + 4) + 4 + iVar2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(DAT_0126b690 + 4) + iVar2 + 8) - iVar1 >> 2;
  }
  if (iVar1 + -1 < param_2) {
    Vector_EnsureCountDword();
  }
  *(undefined4 *)(*(int *)(*(int *)(DAT_0126b690 + 4) + 4 + iVar2) + param_2 * 4) = param_3;
  return;
}



// 004836f0  Class_ScalarDeletingDtor

/* AI name (med): calls base cleanup then frees when bit0 set */

void Class_ScalarDeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  CriticalList_Destroy();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00483890  Class_FreeMember8

/* AI name (med): Frees member pointer at offset 8 if nonzero */

void Class_FreeMember8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004838b0  Class_RemoveCallbackEntry

/* AI name (med): removes handler, calls DecodePointer hook */

void Class_RemoveCallbackEntry(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x28) + -1;
  if (-1 < iVar4) {
    piVar2 = (int *)(*(int *)(in_ECX + 0x30) + iVar4 * 4);
    do {
      if (*piVar2 == param_1) break;
      iVar4 = iVar4 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar4);
  }
  if (param_1 == 0) {
    if (iVar4 < *(int *)(in_ECX + 0x28) + -1) {
      do {
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x30) + iVar4 * 4);
        *puVar1 = puVar1[1];
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x28) + -1);
    }
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
    return;
  }
  pcVar3 = DecodePointer(DAT_01277958);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_1);
  }
  if (iVar4 < *(int *)(in_ECX + 0x28) + -1) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar4 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x30) + 4 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x28) + -1);
  }
  *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
  CriticalList_Destroy();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_1,DAT_011e86d8);
}



// 00483970  Havok::hk_00483970

undefined4 Havok::hk_00483970(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  LONG LVar6;
  byte *pbVar7;
  int in_ECX;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  undefined1 auStackY_b0 [128];
  byte *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2eee8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 0x28);
  pbVar10 = (byte *)0x0;
  iVar9 = 0;
  local_14 = (byte *)0x0;
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x30) + iVar9 * 4) != 0) {
        iVar3 = *(int *)(*(int *)(in_ECX + 0x30) + iVar9 * 4);
        if ((pbVar10 != (byte *)0x0) &&
           (LVar6 = InterlockedDecrement((LONG *)(pbVar10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
        }
        pbVar10 = *(byte **)(iVar3 + 0xb0);
        if (pbVar10 != (byte *)0x0) {
          InterlockedIncrement((LONG *)(pbVar10 + -4));
        }
        Path_StripDirectoryPrefix(uVar5);
        pbVar8 = (byte *)*param_1;
        local_14 = pbVar10;
        if (pbVar10 != (byte *)0x0) {
          if (pbVar8 == (byte *)0x0) goto LAB_00483a55;
          pbVar7 = pbVar10;
          do {
            bVar1 = *pbVar7;
            bVar11 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_00483a47:
              pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
              goto LAB_00483a53;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar11 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_00483a47;
            pbVar7 = pbVar7 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          pbVar8 = (byte *)0x0;
        }
LAB_00483a53:
        if (pbVar8 == (byte *)0x0) {
          uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar9 * 4);
          if ((pbVar10 != (byte *)0x0) &&
             (LVar6 = InterlockedDecrement((LONG *)(pbVar10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(pbVar10 + -4,DAT_011e86d8);
          }
          ExceptionList = local_c;
          return uVar4;
        }
      }
LAB_00483a55:
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
    if ((pbVar10 != (byte *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)(pbVar10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00483ad0  Registry_LockFindEntry

/* AI name (med): Scans entries under critical section for matching key */

int Registry_LockFindEntry(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  void **ppvVar3;
  int iVar4;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ef18;
  iVar1 = *(int *)(in_ECX + 0x28);
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    do {
      ExceptionList = ppvVar3;
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        ExceptionList = local_c;
        return 0;
      }
      iVar2 = *(int *)(*(int *)(in_ECX + 0x30) + iVar1 * 4);
      ppvVar3 = ExceptionList;
    } while (iVar2 == 0);
    lpCriticalSection = (LPCRITICAL_SECTION)(iVar2 + 0x144);
    EnterCriticalSection(lpCriticalSection);
    local_4 = 0;
    iVar4 = Map_FindRecordByKey64(*param_1,param_1[1],0);
    if (iVar4 != 0) break;
    local_4 = 0xffffffff;
    LeaveCriticalSection(lpCriticalSection);
    ppvVar3 = ExceptionList;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar2;
}



// 00483cf0  StrList_ContainsKey

/* AI name (med): scans string list comparing byte strings */

undefined4 StrList_ContainsKey(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar4 = *(undefined4 **)(DAT_0126dea0 + 4);
  if (puVar4 != *(undefined4 **)(DAT_0126dea0 + 8)) {
    do {
      pbVar3 = (byte *)*puVar4;
      if ((byte *)*param_1 == (byte *)0x0) {
LAB_00483d44:
        if (pbVar3 == (byte *)0x0) {
          return 1;
        }
      }
      else if (pbVar3 != (byte *)0x0) {
        pbVar2 = (byte *)*param_1;
        do {
          bVar1 = *pbVar2;
          bVar5 = bVar1 < *pbVar3;
          if (bVar1 != *pbVar3) {
LAB_00483d38:
            pbVar3 = (byte *)((1 - (uint)bVar5) - (uint)(bVar5 != 0));
            goto LAB_00483d44;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar5 = bVar1 < pbVar3[1];
          if (bVar1 != pbVar3[1]) goto LAB_00483d38;
          pbVar2 = pbVar2 + 2;
          pbVar3 = pbVar3 + 2;
        } while (bVar1 != 0);
        pbVar3 = (byte *)0x0;
        goto LAB_00483d44;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(DAT_0126dea0 + 8));
  }
  return 0;
}



// 00483d60  IO::ResourceManager::ctor_dtor

void IO::ResourceManager::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ef61;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  DAT_0126de9c = in_ECX;
  *(undefined1 *)(in_ECX + 8) = 0;
  local_4 = 2;
  if (0xc < (int)in_ECX[10]) {
    in_ECX[10] = 0xc;
  }
  if ((int)in_ECX[0xd] < 0xd) {
LAB_00483e2a:
    in_ECX[0xb] = 0xc;
    ExceptionList = local_c;
    return;
  }
  iVar3 = std::bad_alloc::ctor_dtor(0x30,&DAT_011e86e0,uVar2);
  if (in_ECX[0xc] == 0) {
    in_ECX[0xc] = iVar3;
    in_ECX[0xd] = 0xc;
    goto LAB_00483e2a;
  }
  iVar4 = in_ECX[0xd];
  if (iVar4 < 0xd) {
    if (iVar4 == 0) goto LAB_00483e15;
  }
  else {
    iVar4 = 0xc;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[0xc] + -4 + iVar1);
  } while (iVar4 != 0);
LAB_00483e15:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0xc],DAT_011e86d8);
}



// 00483e50  IO::ResourceManager::ctor_dtor

void IO::ResourceManager::ctor_dtor(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2efa9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 1);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = in_ECX[10];
  local_4 = CONCAT31(local_4._1_3_,3);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = *(int *)(in_ECX[0xc] + iVar1 * 4);
    if (iVar2 != 0) {
      Class_RemoveCallbackEntry(iVar2);
    }
  }
  DAT_0126de9c = 0;
  LeaveCriticalSection(lpCriticalSection);
  if (in_ECX[0xc] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xc],DAT_011e86d8);
  }
  if ((in_ECX[9] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[9] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[9] + -4,DAT_011e86d8);
  }
  DeleteCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 004840d0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(int *param_1,uint param_2,int param_3,LPCRITICAL_SECTION param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  DWORD DVar6;
  LONG LVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  undefined4 uVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar11;
  int local_20;
  LPCRITICAL_SECTION local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2eff3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar3 = StrList_ContainsKey(param_1,DAT_01106d90 ^ (uint)(local_18 + -6));
  if (cVar3 == '\0') {
    if (param_2 == 2) {
      uVar10 = 1;
    }
    else if (param_2 == 3) {
      uVar10 = 3;
    }
    else {
      uVar10 = 0;
    }
    param_1 = (int *)*piVar2;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)param_1 + -4));
    }
    local_4 = 0;
    uVar4 = Getter_Global0193da98(&param_1);
    uVar5 = Mem_AllocWithTlsHeap(0x1e8,DAT_01268e30);
    if (uVar5 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0af0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 1;
    param_2 = uVar5;
    local_20 = Rng_Init();
    local_4 = (uint)local_4._1_3_ << 8;
    cVar3 = IO::Stream::ctor_dtor(uVar4,&param_1,uVar10,1);
    if (cVar3 == '\0') {
      DVar6 = GetLastError();
      WString_Assign(L"Obsolete resource files!");
      local_4 = CONCAT31(local_4._1_3_,2);
      if (DVar6 != 0) {
        uVar10 = Error_FormatSystemMessage(&local_1c,DVar6);
        SmartPtr_AssignRefcounted(uVar10);
        if ((local_1c != (LPCRITICAL_SECTION)0x0) &&
           (LVar7 = InterlockedDecrement((LONG *)&local_1c[-1].SpinCount), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(&local_1c[-1].SpinCount,DAT_011e86d8);
        }
      }
      if ((char)param_4 == '\0') {
        if (local_20 != 0) {
          CriticalList_Destroy();
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_20,DAT_011e86d8);
        }
        local_20 = 0;
      }
      else {
        ShowFatalMessageAndExit();
      }
      if ((param_2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_2 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_2 - 4,DAT_011e86d8);
      }
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
    param_4 = lpCriticalSection;
    local_1c = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    local_4 = CONCAT31(local_4._1_3_,3);
    if (param_3 == -1) {
      iVar11 = *(int *)(in_ECX + 0x28);
      iVar8 = iVar11 + 1;
      if (*(int *)(in_ECX + 0x2c) < iVar8) {
        *(int *)(in_ECX + 0x2c) = iVar8;
      }
      if (*(int *)(in_ECX + 0x34) < iVar8) {
        uVar5 = *(uint *)(in_ECX + 0x2c);
        if (uVar5 != *(uint *)(in_ECX + 0x34)) {
          if ((int)uVar5 < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x30),DAT_011e86d8);
          }
          iVar8 = ctor_dtor(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar5 * 4),&DAT_011e86e0);
          if (*(int *)(in_ECX + 0x30) != 0) {
            iVar1 = *(int *)(in_ECX + 0x34);
            if (iVar11 < *(int *)(in_ECX + 0x34)) {
              iVar1 = iVar11;
            }
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(undefined4 *)(iVar8 + (iVar1 + -1) * 4) =
                   *(undefined4 *)(*(int *)(in_ECX + 0x30) + -4 + iVar1 * 4);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x30),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x30) = iVar8;
          *(uint *)(in_ECX + 0x34) = uVar5;
          lpCriticalSection = param_4;
        }
      }
      *(int *)(in_ECX + 0x28) = iVar11 + 1;
      *(int *)(*(int *)(in_ECX + 0x30) + iVar11 * 4) = local_20;
    }
    else {
      iVar8 = *(int *)(in_ECX + 0x28);
      iVar11 = iVar8 + 1;
      if (*(int *)(in_ECX + 0x2c) < iVar11) {
        *(int *)(in_ECX + 0x2c) = iVar11;
      }
      if (*(int *)(in_ECX + 0x34) < iVar11) {
        param_2 = *(uint *)(in_ECX + 0x2c);
        iVar1 = *(int *)(in_ECX + 0x28);
        if (param_2 != *(uint *)(in_ECX + 0x34)) {
          if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x30),DAT_011e86d8);
          }
          iVar9 = ctor_dtor(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)param_2 * 4),&DAT_011e86e0);
          if (*(int *)(in_ECX + 0x30) != 0) {
            iVar8 = *(int *)(in_ECX + 0x34);
            if (iVar1 < *(int *)(in_ECX + 0x34)) {
              iVar8 = iVar1;
            }
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              *(undefined4 *)(iVar9 + (iVar8 + -1) * 4) =
                   *(undefined4 *)(*(int *)(in_ECX + 0x30) + -4 + iVar8 * 4);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x30),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x30) = iVar9;
          *(uint *)(in_ECX + 0x34) = param_2;
        }
      }
      *(int *)(in_ECX + 0x28) = iVar11;
      for (; param_3 < iVar8; iVar8 = iVar8 + -1) {
        *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar8 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x30) + -4 + iVar8 * 4);
      }
      *(int *)(*(int *)(in_ECX + 0x30) + param_3 * 4) = local_20;
      lpCriticalSection = param_4;
    }
    LeaveCriticalSection(lpCriticalSection);
    if ((param_1 != (int *)0x0) &&
       (LVar7 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)param_1 + -4,DAT_011e86d8);
    }
  }
  else {
    local_20 = 0;
  }
  ExceptionList = local_c;
  return local_20;
}



// 00484470  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x10,DAT_01268e30);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0af0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  DAT_0126dea0 = iVar1;
  return;
}



// 004844c0  Class_ReleaseAndDelete

/* AI name (med): Releases owned resource, zeroes fields, optional delete */

void Class_ReleaseAndDelete(uint param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array_ReleaseRefCountedRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00484520  Cleanup_FreeLinkedPair

/* AI name (med): frees linked object chain */

void Cleanup_FreeLinkedPair(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_0126dea0;
  if (DAT_0126dea0 == 0) {
    DAT_0126dea0 = 0;
    return;
  }
  puVar1 = (undefined4 *)(DAT_0126dea0 + 4);
  if (*(int *)(DAT_0126dea0 + 4) == 0) {
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  Array_ReleaseRefCountedRange
            (*(int *)(DAT_0126dea0 + 4),*(undefined4 *)(DAT_0126dea0 + 8),DAT_0126dea0);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
}



// 00484660  Buffer_AppendAligned16

/* AI guess (low): Buffer_AppendAligned - adjusts size by 16-byte aligned lengths
   AI name (med): Adjusts size by 16-byte aligned lengths */

void Buffer_AppendAligned16(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x104) = 1;
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) - (*(int *)(param_1 + 0x1c) + 0xfU & 0xfffffff0)
  ;
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffff0000 | param_4;
  std::bad_alloc::ctor_dtor(param_2,param_3);
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + (param_3 + 0xfU & 0xfffffff0);
  return;
}



// 004846b0  Node_SetFlagCopyParent

/* AI guess (low): Node_SetFlagCopyLayout - sets flag 0x10000, copies parent field into node
   AI name (med): Sets flag 0x10000, copies parent field into node */

void Node_SetFlagCopyParent(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  Task_RunWithTlsCounter(in_ECX);
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x10000;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}



// 004846e0  Obj_ClearFlag0x10000

/* AI name (med): calls helper then clears bit 0x10000 */

void Obj_ClearFlag0x10000(int param_1)

{
  undefined4 in_ECX;
  
  Resource_ReleaseRefCount(in_ECX);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffeffff;
  return;
}



// 00484760  Msg_GetStringIfEnabled

/* AI guess (low): Msg_GetStringIfEnabled - Fetches string 0x69 when flags set, then calls helper
   AI name (med): Fetches string 0x69 when flags set, then calls helper */

void Msg_GetStringIfEnabled(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x69);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// 004847b0  Log_EmitWhenEnabled

/* AI name (med): emits string id 0x6a when logging enabled */

void Log_EmitWhenEnabled(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x6a);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      Stream_WriteByte(iVar2,param_2);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// 00484810  Msg_CopyStringIfFlagged

/* AI guess (low): Msg_CopyStringIfFlagged - optional string copy based on flags
   AI name (med): Optional string copy based on flags */

void Msg_CopyStringIfFlagged(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x6b);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// 004849d0  List_WalkToSentinel_004849d0

/* AI name (med): walks linked list until flag at +0x21 */

void List_WalkToSentinel_004849d0(int *param_1)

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



// 00484a00  Tree_RelinkNode

/* AI name (med): Relinks tree node during removal or rebalance */

void Tree_RelinkNode(int *param_1)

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



// 00484a90  Tree_AdvanceToNext_00484a90

/* AI name (med): walks tree until sentinel flag at +0x21 */

void Tree_AdvanceToNext_00484a90(int param_1)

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



// 00484af0  Tree_IteratorNextB

/* AI name (med): Tree successor walk with different flag offset */

void Tree_IteratorNextB(void)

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



// 00484bd0  Struct8_Equals

/* AI name (med): compares eight dwords field by field */

undefined4 Struct8_Equals(int *param_1)

{
  int *in_ECX;
  
  if (((((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) &&
      ((in_ECX[3] == param_1[3] && (in_ECX[4] == param_1[4])))) &&
     ((in_ECX[5] == param_1[5] && ((in_ECX[6] == param_1[6] && (in_ECX[7] == param_1[7])))))) {
    return 1;
  }
  return 0;
}



// 00484c20  IO::Stream::ctor_dtor

void IO::Stream::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 00484c30  IO::Stream::vf02

int IO::Stream::vf02(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x10)) + *(int *)(in_ECX + 0xc);
}



// 00484c40  IO::Stream::vf03

void IO::Stream::vf03(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(int *)(in_ECX + 0xc) + param_1;
  *(uint *)(in_ECX + 0x10) = uVar1;
  if (*(uint *)(in_ECX + 0x14) < uVar1) {
    *(uint *)(in_ECX + 0x14) = uVar1;
  }
  return;
}



// 00484c60  IO::Stream::vf04

bool IO::Stream::vf04(uint param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 8))();
  return uVar1 <= param_1;
}



// 00484c80  IO::Stream::vf05

void IO::Stream::vf05(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) - param_1;
  if (*(uint *)(in_ECX + 0x14) < *(uint *)(in_ECX + 0x10)) {
    *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x10);
  }
  return;
}



// 00484ca0  IO::Stream::vf00

void IO::Stream::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00484d10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f021;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sVar1 = strnlen(param_3,0x200);
  iVar2 = Mem_AllocWithTlsHeap(sVar1 + 0x38,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0b18,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  InitNamedRecord(param_1,param_2,param_3,sVar1);
  ExceptionList = local_c;
  return;
}



// 00484df0  Dtor_MaybeFree

/* AI name (med): base cleanup then frees if flag bit set */

void Dtor_MaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DtorFreeIfFlag();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00484e20  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f04b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x24,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0b18,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  _DAT_0126dea4 = ctor_dtor(0xff0000);
  ExceptionList = local_c;
  return _DAT_0126dea4 != 0;
}



// 00484ec0  Queue_AppendBytesAtOffset

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* AI guess (low): Queue_AppendBytes - copies bytes into ring buffer at computed offset
   AI name (med): Copies bytes into ring buffer at computed offset */

void Queue_AppendBytesAtOffset(char param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  int aiStack_3c [5];
  size_t asStack_28 [3];
  
  uVar5 = DAT_01106d90 ^ (uint)(asStack_28 + 9);
  if (param_1 == '\0') {
    puVar6 = (undefined4 *)(in_ECX + 0x118);
  }
  else {
    puVar6 = (undefined4 *)(in_ECX + 0x128);
  }
  iVar2 = puVar6[1];
  iVar1 = iVar2 * 0x20 + param_3;
  asStack_28[2] = 0x484f00;
  iVar4 = -iVar1;
  *(int *)((int)asStack_28 + iVar4 + 8) = param_3;
  *(undefined4 *)((int)asStack_28 + iVar4 + 4) = param_2;
  *(int *)((int)asStack_28 + iVar4) = (int)asStack_28 + iVar4 + 0xc;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 0x10) = 0x484f0d;
  memcpy(*(void **)((int)asStack_28 + iVar4),*(void **)((int)asStack_28 + iVar4 + 4),
         *(size_t *)((int)asStack_28 + iVar4 + 8));
  uVar3 = *puVar6;
  *(int *)((int)aiStack_3c + iVar4 + 0x10) = iVar2 * 0x20;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 0xc) = uVar3;
  *(int *)((int)aiStack_3c + iVar4 + 8) = (int)asStack_28 + param_3 + iVar4 + 0xc;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 4) = 0x484f1d;
  memcpy(*(void **)((int)aiStack_3c + iVar4 + 8),*(void **)((int)aiStack_3c + iVar4 + 0xc),
         *(size_t *)((int)aiStack_3c + iVar4 + 0x10));
  *(undefined4 *)((int)aiStack_3c + iVar4 + 4) = param_4;
  *(int *)((int)aiStack_3c + iVar4) = iVar1;
  *(int *)(auStack_40 + iVar4) = (int)asStack_28 + iVar4 + 0xc;
  *(undefined4 *)(auStack_40 + iVar4 + -4) = 0x484f2b;
  Crypto_DeriveKey32();
  __security_check_cookie(uVar5 ^ (uint)(asStack_28 + 9));
  return;
}



// 00484f50  Entries_DeriveKeysBudgeted

/* AI guess (low): Entries_ProcessWithBudget - Loops 0x28 entries, budgeted sub-call
   AI name (med): Loops 0x28 entries, budgeted derive sub-call */

void Entries_DeriveKeysBudgeted(void)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_24;
  undefined1 local_20 [32];
  
  uVar2 = *(uint *)(in_ECX + 0xc0);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x20)) {
    local_24 = 0;
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0xc4) + local_24);
      uVar4 = uVar2;
      if (0x4ffff < uVar2) {
        uVar4 = 0x50000;
      }
      if ((*puVar1 & 0xc000) == 0xc000) {
        Crypto_DeriveKey32(*puVar1 & 0xffff0000,uVar4,local_20);
      }
      local_24 = local_24 + 0x28;
      iVar3 = iVar3 + 1;
      uVar2 = uVar2 - uVar4;
    } while (iVar3 < *(int *)(in_ECX + 0x20));
  }
  return;
}



// 00484fd0  Obj_RegisterLocked

/* AI name (med): sets field, takes critical section, calls list insert */

void Obj_RegisterLocked(int param_1,int *param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)(*param_2 + 8) = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x10000;
  local_4 = 0;
  ResourceCache_GetOrLoad(in_ECX,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
  ExceptionList = local_c;
  return;
}



// 00485070  Class_FreeMember

/* AI name (med): frees pointer member when nonzero */

void Class_FreeMember(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00485100  Tree_FindKeyPair

/* AI name (med): Binary tree lower-bound search by two keys */

undefined4 * Tree_FindKeyPair(uint *param_1)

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



// 00485160  Tree_IteratorIncrement_00485160

/* AI name (med): tree iterator increment, MSVC-style sentinel checks */

void Tree_IteratorIncrement_00485160(void)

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



// 004851c0  Tree_RelinkNode

/* AI name (med): Splices node in tree during rebalance */

void Tree_RelinkNode(int param_1)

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



// 00485210  Thunk_TreeIteratorNextB

/* AI guess (low): Thunk_Unk484af0 - Forwards to FUN_00484af0 only
   AI name (high): Forwards to tree iterator next */

void Thunk_TreeIteratorNextB(void)

{
  Tree_IteratorNextB();
  return;
}



// 00485220  Tree_DestroyNodes

/* AI name (high): recursive tree node destruction with delete */

void Tree_DestroyNodes(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    Tree_DestroyNodes(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 00485450  Str_LoadResource6bCached

/* AI guess (low): GetResourceString_6b - Loads string resource 0x6b into cache
   AI name (med): Loads string resource 0x6b into cache */

void Str_LoadResource6bCached(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f0b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(*param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x2c);
  iVar5 = 0;
  local_10 = in_ECX;
  if (DAT_0126deb8 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
    if ((DAT_0126deb4 & 1) == 0) {
      DAT_0126deb4 = DAT_0126deb4 | 1;
      local_4 = 0;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = 0xffffffff;
    }
    DAT_0126deb8 = &DAT_0126deac;
    CritSection_ReleaseRef();
  }
  iVar3 = *DAT_0126deb8;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_0126deb8[1])) {
    String_AssignCStr(iVar2 + 0x36);
    iVar3 = *DAT_0126deb8;
    local_4 = 1;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_0126deb8[1])) {
      iVar5 = Timer_SerializeTimestamps(0x6b);
      if (iVar5 != 0) {
        w_strnlen(iVar5,&local_10);
      }
    }
    Obj_ShutdownAndFree(iVar5);
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
  Obj_CallVirt0C(0);
  ExceptionList = local_c;
  return;
}



// 00485610  Thunk_TreeIteratorIncrement

/* AI guess (low): Wrap_Unk00485160 - thin wrapper around FUN_00485160
   AI name (high): Thin wrapper around iterator increment */

void Thunk_TreeIteratorIncrement(void)

{
  Tree_IteratorIncrement_00485160();
  return;
}



// 00485620  Thunk_TreeIteratorNextC

/* AI guess (low): Thunk_Unk_00484af0 - Single forwarding call to another function
   AI name (high): Single forwarding call to iterator next */

void Thunk_TreeIteratorNextC(void)

{
  Tree_IteratorNextB();
  return;
}



// 00485630  Tree_ClearSubtree

/* AI name (med): Frees child subtree, resets sentinel links */

void Tree_ClearSubtree(void)

{
  int in_ECX;
  
  Tree_DestroyNodes(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00485720  Thunk_TreeIteratorIncrementB

/* AI guess (low): Wrap_TreeRebalance - Single call forward to FUN_00485160
   AI name (high): Single call forward to iterator increment */

void Thunk_TreeIteratorIncrementB(void)

{
  Tree_IteratorIncrement_00485160();
  return;
}



// 00485750  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0048585e) */
/* WARNING: Removing unreachable block (ram,0x0048586e) */
/* WARNING: Removing unreachable block (ram,0x00485877) */
/* WARNING: Removing unreachable block (ram,0x0048587a) */
/* WARNING: Removing unreachable block (ram,0x0048586a) */
/* WARNING: Removing unreachable block (ram,0x00485888) */
/* WARNING: Removing unreachable block (ram,0x00485895) */
/* WARNING: Removing unreachable block (ram,0x004858a0) */
/* WARNING: Removing unreachable block (ram,0x0048589c) */
/* WARNING: Removing unreachable block (ram,0x00485890) */
/* WARNING: Removing unreachable block (ram,0x004858a3) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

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
  puStack_8 = &LAB_00e2f0e9;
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
  Tree_IteratorIncrement_00485160(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)List_WalkToSentinel_004849d0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_AdvanceToNext_00484a90(piVar6);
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
            Tree_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_0048596e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_RelinkNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            Tree_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_RelinkNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                Tree_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_RelinkNode(piVar3);
              break;
            }
LAB_0048596e:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 8) = 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 00485a00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01268e30);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0b18,1);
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



// 00485a70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01268e30);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0b18,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 4) = *param_4;
  *(undefined8 *)(puVar1 + 6) = param_4[1];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 00485b10  Connect::ParamErrorBase::ctor_dtor

void Connect::ParamErrorBase::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f11b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  local_4 = 0;
  in_ECX[3] = 0;
  Class_ResetFlags(uVar1);
  ExceptionList = local_c;
  return;
}



// 00485b70  Connect::ParamErrorBase::ctor_dtor

void Connect::ParamErrorBase::ctor_dtor(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00485bb0  Connect::ParamErrorBase::vf00

void Connect::ParamErrorBase::vf00(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00485c20  Class_ClearPtrArray
// (thunk/external - skipped)

// 00485c30  Cache_ShutdownEntries

/* AI guess (low): Cache_ShutdownEntries - Iterates tree entries under critical section
   AI name (med): Iterates tree entries under critical section */

void Cache_ShutdownEntries(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pcVar4 = DecodePointer(DAT_01277958);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
  puVar2 = *(undefined4 **)(in_ECX + 0x13c);
  uStack_4 = 0;
  puVar3 = (undefined4 *)*puVar2;
  do {
    do {
      while( true ) {
        do {
          puVar6 = puVar3;
          if (puVar6 == puVar2) {
            LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
            ExceptionList = local_c;
            return;
          }
          Resource_ReleaseRefCount(in_ECX);
          puVar3 = puVar6;
        } while (*(char *)((int)puVar6 + 0x21) != '\0');
        puVar3 = (undefined4 *)puVar6[2];
        if (*(char *)((int)puVar3 + 0x21) != '\0') break;
        cVar1 = *(char *)((int)*puVar3 + 0x21);
        puVar6 = (undefined4 *)*puVar3;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar6 + 0x21);
          puVar3 = puVar6;
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      puVar3 = (undefined4 *)puVar6[1];
    } while (*(char *)((int)puVar3 + 0x21) != '\0');
    do {
      puVar5 = puVar3;
      puVar3 = puVar5;
      if (puVar6 != (undefined4 *)puVar5[2]) break;
      puVar3 = (undefined4 *)puVar5[1];
      puVar6 = puVar5;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  } while( true );
}



// 00485d10  Map_FindRecordByKey64

/* AI name (med): tree search by 64-bit key pair */

undefined4 Map_FindRecordByKey64(uint param_1,uint param_2)

{
  int *piVar1;
  int in_ECX;
  int local_4;
  
  local_4 = Tree_FindKeyPair(&param_1);
  if (local_4 != *(int *)(in_ECX + 0x13c)) {
    if ((*(uint *)(local_4 + 0x14) <= param_2) &&
       ((*(uint *)(local_4 + 0x14) < param_2 || (*(uint *)(local_4 + 0x10) <= param_1)))) {
      piVar1 = &local_4;
      goto LAB_00485d54;
    }
  }
  piVar1 = (int *)&param_1;
LAB_00485d54:
  if (*piVar1 == *(int *)(in_ECX + 0x13c)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x18);
}



// 00485d70  Map_EraseRange

/* AI name (med): red-black tree erase over iterator range */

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
    Tree_DestroyNodes(piVar6[1]);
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



// 00485e30  ListSentinel_Init

/* AI name (high): creates sentinel node and self-links list */

void ListSentinel_Init(void)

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



// 00485e60  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e2f179;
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
          Tree_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_RelinkNode(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RelinkNode(piVar2);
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



// 00486050  IO::Stream::ctor_dtor

undefined1 IO::Stream::ctor_dtor(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  LONG *pLVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  LONG LVar7;
  undefined4 uVar8;
  HANDLE hFile;
  DWORD nNumberOfBytesToRead;
  BOOL BVar9;
  int iVar10;
  undefined4 uVar11;
  int *in_ECX;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int unaff_EBX;
  int iVar15;
  int iVar16;
  undefined4 unaff_retaddr;
  undefined1 uVar17;
  int iStack_118;
  undefined4 local_114 [2];
  int iStack_10c;
  int *piStack_108;
  int *piStack_104;
  uint uStack_100;
  HANDLE pvStack_f8;
  undefined4 uStack_f4;
  HANDLE pvStack_f0;
  int iStack_ec;
  int *piStack_e8;
  undefined4 *local_e4;
  int *local_e0;
  int *piStack_dc;
  _FILETIME _Stack_d8;
  DWORD DStack_d0;
  int iStack_cc;
  undefined **ppuStack_b8;
  undefined **appuStack_b0 [7];
  undefined1 auStack_94 [128];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f211;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(local_114 + -5);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  in_ECX[0x40] = param_3;
  local_e0 = *(int **)(param_1 + 0x54);
  if (local_e0 != (int *)0x0) {
    InterlockedIncrement(local_e0 + -1);
  }
  piVar3 = in_ECX + 0x2c;
  local_4 = 0;
  if ((in_ECX[0x2c] != 0) && (LVar7 = InterlockedDecrement((LONG *)(in_ECX[0x2c] + -4)), LVar7 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*piVar3 + -4,DAT_011e86d8);
  }
  iVar16 = *param_2;
  *piVar3 = iVar16;
  if (iVar16 != 0) {
    InterlockedIncrement((LONG *)(iVar16 + -4));
  }
  uVar8 = Obj_CtorDtorReturnFirstB(&local_e4,piVar3,&DAT_00f1bd00,uVar6);
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*DAT_0126de9c + 4))(local_114,uVar8);
  local_c = (void *)CONCAT31(local_c._1_3_,3);
  if ((iStack_ec != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_ec + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_ec + -4,DAT_011e86d8);
  }
  uVar17 = 0;
  cVar4 = File_ExistsIgnoreSuffix(unaff_EBX);
  if (cVar4 != '\0') {
    if (DAT_0126dec8 == (int *)0x0) {
      CritSect_EnterAddRef();
      if ((DAT_0126dec4 & 1) == 0) {
        DAT_0126dec4 = DAT_0126dec4 | 1;
        local_c._0_1_ = 4;
        std::bad_alloc::ctor_dtor(0,"resource");
        local_c = (void *)CONCAT31(local_c._1_3_,3);
      }
      DAT_0126dec8 = &DAT_0126debc;
      CritSection_ReleaseRef();
    }
    iVar16 = *DAT_0126dec8;
    if ((((*(char *)(iVar16 + 9) != '\0') || (*(char *)(iVar16 + 10) != '\0')) ||
        (*(char *)(iVar16 + 0xb) != '\0')) && (*(int *)(iVar16 + 0x6c) <= DAT_0126dec8[1])) {
      iVar15 = 0;
      if ((((*(char *)(iVar16 + 9) != '\0') || (*(char *)(iVar16 + 10) != '\0')) ||
          (*(char *)(iVar16 + 0xb) != '\0')) &&
         ((*(int *)(iVar16 + 0x6c) <= DAT_0126dec8[1] &&
          (iVar15 = Timer_SerializeTimestamps(0x6a), iVar15 != 0)))) {
        w_strnlen(iVar15,unaff_retaddr);
        Stream_WriteByte(iVar15,in_ECX);
      }
      Obj_ShutdownAndFree(iVar15);
    }
    hFile = (HANDLE)w_CreateFileW(local_114 + -2,0x80000000,1,0,3,0x8000000,0);
    _Stack_d8.dwHighDateTime = 0;
    _Stack_d8.dwLowDateTime = 0;
    pvStack_f0 = hFile;
    GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&_Stack_d8);
    in_ECX[0x78] = _Stack_d8.dwLowDateTime;
    in_ECX[0x79] = _Stack_d8.dwHighDateTime;
    nNumberOfBytesToRead = GetFileSize(hFile,(LPDWORD)0x0);
    if (nNumberOfBytesToRead < 0x6400001) {
      std::bad_alloc::ctor_dtor(nNumberOfBytesToRead);
      local_c._0_1_ = 5;
      BVar9 = ReadFile(hFile,piStack_108,nNumberOfBytesToRead,&DStack_d0,(LPOVERLAPPED)0x0);
      if ((BVar9 == 0) || (DStack_d0 != nNumberOfBytesToRead)) goto LAB_004869cb;
      (**(code **)(iStack_118 + 0xc))(0);
      piVar3 = piStack_108;
      local_114[0] = 0xffffffec;
      if ((iStack_10c - (int)piStack_108) + uStack_100 < 0x2c) goto LAB_004869cb;
      piVar12 = piStack_108 + 0xb;
      if (piStack_104 < piVar12) {
        piStack_104 = piVar12;
      }
      iVar16 = *piStack_108;
      *in_ECX = iVar16;
      piStack_108 = piVar12;
      if (iVar16 == 0x31727273) {
        ctor_dtor(piVar3,0x2c,4);
        local_c = (void *)CONCAT31(local_c._1_3_,6);
        vf08(in_ECX + 1,4,4);
        vf08(in_ECX + 2,4,4);
        local_e0 = in_ECX + 3;
        vf08(local_e0,4,4);
        vf08(in_ECX + 4,0x10,1);
        piStack_dc = in_ECX + 8;
        vf08(piStack_dc,4,4);
        vf08(in_ECX + 9,4,4);
        vf08(in_ECX + 10,4,4);
      }
      else {
        ctor_dtor(piVar3,0x2c,4);
        local_c = (void *)CONCAT31(local_c._1_3_,7);
        uVar8 = (**(code **)(iStack_cc + 0x18))(in_ECX + 1,4);
        piStack_e8 = in_ECX + 3;
        uVar8 = Obj_CallVirtualSlot18(uVar8,in_ECX + 2,piStack_e8);
        Obj_CallVirtualSlot18(uVar8);
        uVar8 = (**(code **)(_Stack_d8.dwHighDateTime + 0x18))(in_ECX + 4,0x10);
        piStack_dc = in_ECX + 8;
        uVar8 = Obj_CallVirtualSlot18(uVar8,piStack_dc,in_ECX + 9,in_ECX + 10);
        uVar8 = Obj_CallVirtualSlot18(uVar8);
        Class_VCallSlot18(uVar8);
      }
      local_c._0_1_ = 5;
      if ((in_ECX[10] != 0x62737364) || (iVar16 = (int)piStack_108 - iStack_10c, uStack_100 < 0x81))
      goto LAB_004869cb;
      vf03(uStack_100 - 0x80);
      vf06(auStack_94,0x80);
      Class_ResetStatusM14();
      cVar4 = Crypto_VerifySignature(piStack_108,uStack_100 - 0x80,auStack_94);
      if (cVar4 == '\0') goto LAB_004869cb;
      vf03(iVar16);
      if ((*in_ECX != 0x73727231) && (*in_ECX != 0x31727273)) goto LAB_004869cb;
      uVar6 = in_ECX[8];
      if (0 < (int)uVar6) {
        if (uVar6 != in_ECX[0x47]) {
          iVar16 = std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)uVar6 * 0x20 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar6 * 0x20),&DAT_011e86e0);
          if (in_ECX[0x46] != 0) {
            uVar14 = in_ECX[0x47];
            if ((int)uVar6 < in_ECX[0x47]) {
              uVar14 = uVar6;
            }
            if (uVar14 != 0) {
              iVar15 = uVar14 << 5;
              do {
                iVar13 = iVar15 + -0x20;
                iVar10 = in_ECX[0x46] + iVar13;
                *(undefined8 *)(iVar13 + iVar16) = *(undefined8 *)(in_ECX[0x46] + iVar13);
                *(undefined8 *)(iVar15 + -0x18 + iVar16) = *(undefined8 *)(iVar10 + 8);
                uVar14 = uVar14 - 1;
                *(undefined8 *)(iVar15 + -0x10 + iVar16) = *(undefined8 *)(iVar10 + 0x10);
                *(undefined8 *)(iVar15 + -8 + iVar16) = *(undefined8 *)(iVar10 + 0x18);
                iVar15 = iVar13;
              } while (uVar14 != 0);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(in_ECX[0x46],DAT_011e86d8);
          }
          in_ECX[0x46] = iVar16;
          in_ECX[0x47] = uVar6;
        }
        if ((iStack_10c - (int)piStack_108) + uStack_100 < (uint)(in_ECX[0x47] << 5))
        goto LAB_004869cb;
        vf06(in_ECX[0x46],in_ECX[0x47] << 5);
        uVar6 = in_ECX[8];
        if (uVar6 != in_ECX[0x49]) {
          if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(in_ECX[0x48],DAT_011e86d8);
          }
          iVar16 = std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)uVar6 * 0x20 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar6 * 0x20),&DAT_011e86e0);
          if (in_ECX[0x48] != 0) {
            uVar14 = in_ECX[0x49];
            if ((int)uVar6 < in_ECX[0x49]) {
              uVar14 = uVar6;
            }
            if (uVar14 != 0) {
              iVar15 = uVar14 << 5;
              do {
                iVar13 = iVar15 + -0x20;
                iVar10 = in_ECX[0x48] + iVar13;
                *(undefined8 *)(iVar13 + iVar16) = *(undefined8 *)(in_ECX[0x48] + iVar13);
                *(undefined8 *)(iVar15 + -0x18 + iVar16) = *(undefined8 *)(iVar10 + 8);
                uVar14 = uVar14 - 1;
                *(undefined8 *)(iVar15 + -0x10 + iVar16) = *(undefined8 *)(iVar10 + 0x10);
                *(undefined8 *)(iVar15 + -8 + iVar16) = *(undefined8 *)(iVar10 + 0x18);
                iVar15 = iVar13;
              } while (uVar14 != 0);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(in_ECX[0x48],DAT_011e86d8);
          }
          in_ECX[0x48] = iVar16;
          in_ECX[0x49] = uVar6;
        }
        if ((iStack_10c - (int)piStack_108) + uStack_100 < (uint)(in_ECX[0x49] << 5))
        goto LAB_004869cb;
        vf06(in_ECX[0x48],in_ECX[0x49] << 5);
      }
      uStack_f4 = std::bad_alloc::ctor_dtor(in_ECX[9],&DAT_01268e30);
      if ((uint)in_ECX[9] <= (iStack_10c - (int)piStack_108) + uStack_100) {
        vf06(uStack_f4,in_ECX[9]);
        iVar16 = (int)piStack_108 - iStack_10c;
        if (0x7f < (iStack_10c - (int)piStack_108) + uStack_100) {
          vf06(in_ECX + 0x58,0x80);
          iVar15 = (int)piStack_108 - iStack_10c;
          Class_ResetStatusM14();
          cVar4 = Crypto_VerifySignature(piStack_108,iVar16,in_ECX + 0x58);
          if (cVar4 != '\0') {
            if (in_ECX[10] == 0x62737364) {
              vf03(iVar15);
              if ((0x7f < (iStack_10c - (int)piStack_108) + uStack_100) &&
                 (vf06(in_ECX + 0xc,0x80), 3 < (iStack_10c - (int)piStack_108) + uStack_100)) {
                puVar1 = (uint *)(in_ECX + 0xb);
                if (*in_ECX == 0x31727273) {
                  vf08(puVar1,4,4);
                }
                else {
                  vf06(puVar1,4);
                }
                uVar6 = *puVar1;
                if (uVar6 != in_ECX[0x4b]) {
                  if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(in_ECX[0x4a],DAT_011e86d8);
                  }
                  iVar16 = std::bad_alloc::ctor_dtor
                                     (-(uint)((int)((ulonglong)uVar6 * 0x20 >> 0x20) != 0) |
                                      (uint)((ulonglong)uVar6 * 0x20),&DAT_011e86e0);
                  if (in_ECX[0x4a] != 0) {
                    uVar14 = in_ECX[0x4b];
                    if ((int)uVar6 < in_ECX[0x4b]) {
                      uVar14 = uVar6;
                    }
                    if (uVar14 != 0) {
                      iVar15 = uVar14 << 5;
                      do {
                        iVar13 = iVar15 + -0x20;
                        iVar10 = in_ECX[0x4a] + iVar13;
                        *(undefined8 *)(iVar13 + iVar16) = *(undefined8 *)(in_ECX[0x4a] + iVar13);
                        *(undefined8 *)(iVar15 + -0x18 + iVar16) = *(undefined8 *)(iVar10 + 8);
                        uVar14 = uVar14 - 1;
                        *(undefined8 *)(iVar15 + -0x10 + iVar16) = *(undefined8 *)(iVar10 + 0x10);
                        *(undefined8 *)(iVar15 + -8 + iVar16) = *(undefined8 *)(iVar10 + 0x18);
                        iVar15 = iVar13;
                      } while (uVar14 != 0);
                    }
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(in_ECX[0x4a],DAT_011e86d8);
                  }
                  in_ECX[0x4a] = iVar16;
                  in_ECX[0x4b] = uVar6;
                }
                if ((uint)(in_ECX[0x4b] << 5) <= (iStack_10c - (int)piStack_108) + uStack_100) {
                  vf06(in_ECX[0x4a],in_ECX[0x4b] << 5);
                  goto LAB_004868b9;
                }
              }
            }
            else {
LAB_004868b9:
              uVar6 = in_ECX[2];
              if (uVar6 != in_ECX[0x4d]) {
                if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(in_ECX[0x4c],DAT_011e86d8);
                }
                iVar16 = std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar6 * 8 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar6 * 8),&DAT_011e86e0);
                if (in_ECX[0x4c] != 0) {
                  uVar14 = in_ECX[0x4d];
                  if ((int)uVar6 < in_ECX[0x4d]) {
                    uVar14 = uVar6;
                  }
                  while (uVar14 != 0) {
                    iVar15 = in_ECX[0x4c];
                    uVar6 = uVar14 - 1;
                    *(undefined4 *)(iVar16 + uVar6 * 8) = *(undefined4 *)(iVar15 + -8 + uVar14 * 8);
                    *(undefined4 *)(iVar16 + 4 + uVar6 * 8) =
                         *(undefined4 *)(iVar15 + 4 + uVar6 * 8);
                    uVar14 = uVar6;
                  }
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(in_ECX[0x4c],DAT_011e86d8);
                }
                in_ECX[0x4c] = iVar16;
                in_ECX[0x4d] = uVar6;
              }
              uVar8 = uStack_f4;
              ctor_dtor(uStack_f4,in_ECX[9],0);
              local_c._0_1_ = 8;
              bVar5 = F003(in_ECX,appuStack_b0,std::bad_alloc::ctor_dtor,Map_FindRecordByKey64);
              if (bVar5) {
                uVar11 = Obj_CtorDtorReturnFirstB(&uStack_f4,in_ECX + 0x2c,".data");
                local_c = (void *)CONCAT31(local_c._1_3_,9);
                (**(code **)(*DAT_0126de9c + 4))(&local_e4,uVar11);
                pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,0xb);
                RefBuf_ReleaseMember();
                iVar16 = local_4;
                cVar4 = VolumeFile_OpenChunked
                                  (&iStack_ec,local_c,
                                   (-(uint)(local_4 != 3) & 0xc0000000) + 0xc0000000,in_ECX[0x46],
                                   *local_e4);
                if ((cVar4 != '\0') && (iVar16 == 0)) {
                  Heap_AllocBlocksForSize(*piStack_e8);
                }
                Wrap_FreeParam1(uVar8);
                CloseHandle(pvStack_f8);
                StrBuf_Release();
                ppuStack_b8 = vftable;
                pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,3);
                DynamicStream::ctor_dtor();
                if (cVar4 != '\0') goto LAB_00486b2f;
                goto LAB_00486b20;
              }
              local_c._0_1_ = 5;
              appuStack_b0[0] = vftable;
            }
          }
        }
      }
      Wrap_FreeParam1(uStack_f4);
LAB_004869cb:
      CloseHandle(pvStack_f0);
      ShowFatalMessageAndExit();
      local_c = (void *)CONCAT31(local_c._1_3_,3);
      DynamicStream::ctor_dtor();
      if ((unaff_EBX != 0) && (LVar7 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar7 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
      }
      if (piStack_e8 != (int *)0x0) {
        pLVar2 = piStack_e8 + -1;
        LVar7 = InterlockedDecrement(pLVar2);
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(pLVar2,DAT_011e86d8);
        }
      }
      ExceptionList = pvStack_14;
      return 0;
    }
  }
LAB_00486b20:
  if (param_1 == 3) {
    uVar17 = 1;
  }
LAB_00486b2f:
  if ((unaff_EBX != 0) && (LVar7 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
  }
  if (piStack_e8 != (int *)0x0) {
    pLVar2 = piStack_e8 + -1;
    LVar7 = InterlockedDecrement(pLVar2);
    if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(pLVar2,DAT_011e86d8);
    }
  }
  ExceptionList = pvStack_14;
  return uVar17;
}



// 00486ba0  List_InitSentinel

/* AI name (med): Initializes list sentinel node and zeroes count */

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



// 00486c10  Map_FindInsertPosition

/* AI name (med): Tree search by two-part key, returns position */

void Map_FindInsertPosition(undefined4 *param_1,uint *param_2)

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
    Tree_IteratorNextB();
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



// 00486d30  Map_FindInsertPos

/* AI name (med): Tree key search, length_error on duplicate key */

undefined4 * Map_FindInsertPos(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = Compare_Int64Greater(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Compare_Int64Greater(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      Tree_IteratorNextB();
      cVar3 = Compare_Int64Greater(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Compare_Int64Greater(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement_00485160();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_Int64Greater(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_00486eb2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00486eb2:
  puVar4 = (undefined4 *)Map_FindInsertPosition(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00486ee0  Obj_ReleaseInnerPtr

/* AI guess (low): Obj_ReleaseInner - Releases nested pointer when outer pointer is set
   AI name (med): Releases nested pointer when outer pointer set */

void Obj_ReleaseInnerPtr(int *param_1)

{
  if (*param_1 != 0) {
    param_1 = *(int **)(*param_1 + 4);
    SegArray_PushBack(&param_1);
  }
  return;
}



// 00486f10  Obj_EraseRangeAndFree

/* AI guess (low): Obj_ReleaseAndFree - Helper call then noreturn free of member
   AI name (med): Map erase helper then noreturn free of member */

void Obj_EraseRangeAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Map_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00486f50  CriticalList_Destroy

/* AI name (med): locks, walks node list, deletes critical section */

void CriticalList_Destroy(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_12 [2];
  LPCRITICAL_SECTION p_Stack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f2c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 7;
  if (DAT_0126ded8 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    if ((DAT_0126ded4 & 1) == 0) {
      DAT_0126ded4 = DAT_0126ded4 | 1;
      local_4._0_1_ = 8;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = CONCAT31(local_4._1_3_,7);
    }
    DAT_0126ded8 = &DAT_0126decc;
    CritSection_ReleaseRef();
  }
  iVar2 = *DAT_0126ded8;
  if (((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
     (*(char *)(iVar2 + 0xb) != '\0')) {
    if (*(int *)(iVar2 + 0x6c) <= DAT_0126ded8[1]) {
      iVar6 = 0;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) &&
         ((*(int *)(iVar2 + 0x6c) <= DAT_0126ded8[1] &&
          (iVar6 = Timer_SerializeTimestamps(0x69), iVar6 != 0)))) {
        w_strnlen(iVar6,in_ECX + 0xb0);
      }
      Obj_ShutdownAndFree(iVar6);
    }
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x144);
  p_Stack_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x13c);
  local_4._0_1_ = 9;
  while( true ) {
    if (puVar3 == *(undefined4 **)(in_ECX + 0x13c)) {
      LeaveCriticalSection(lpCriticalSection);
      DeleteCriticalSection(lpCriticalSection);
      local_4 = CONCAT31(local_4._1_3_,5);
      Map_EraseRange(&p_Stack_10,**(undefined4 **)(in_ECX + 0x13c),*(undefined4 **)(in_ECX + 0x13c))
      ;
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
    }
    iVar2 = puVar3[6];
    if (iVar2 != 0) break;
    if (*(char *)((int)puVar3 + 0x21) == '\0') {
      puVar4 = (undefined4 *)puVar3[2];
      if (*(char *)((int)puVar4 + 0x21) == '\0') {
        cVar1 = *(char *)((int)*puVar4 + 0x21);
        puVar3 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x21);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
        }
      }
      else {
        cVar1 = *(char *)((int)puVar3[1] + 0x21);
        puVar5 = (undefined4 *)puVar3[1];
        puVar4 = puVar3;
        while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
          cVar1 = *(char *)((int)puVar3[1] + 0x21);
          puVar5 = (undefined4 *)puVar3[1];
          puVar4 = puVar3;
        }
      }
    }
  }
  Obj_DtorFreeIfFlag();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(iVar2,DAT_011e86d8);
}



// 004871c0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined1 auStack_6664 [2];
  undefined1 auStack_6662 [2];
  int local_6660;
  LPVOID local_665c;
  undefined4 local_6658;
  undefined4 local_6654;
  undefined4 local_6650 [2];
  undefined4 local_6648;
  undefined4 local_6644;
  undefined4 local_6640;
  undefined4 local_663c;
  undefined **local_6638;
  void *local_6634;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e2f311;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_6664;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_6664 + -0xc);
  ExceptionList = &local_14;
  local_665c = TlsGetValue(DAT_01268e00);
  local_6648 = 0;
  local_6644 = 0;
  local_6640 = 0;
  local_663c = 0;
  local_c = 0;
  ctor_dtor(uVar6);
  puVar1 = *(undefined4 **)(in_ECX + 0x13c);
  puVar7 = (undefined4 *)*puVar1;
  local_c._0_1_ = 1;
  local_6658 = 0;
  local_6654 = 0;
  while (puVar7 != puVar1) {
    iVar2 = puVar7[6];
    if (*(char *)((int)puVar7 + 0x21) == '\0') {
      puVar3 = (undefined4 *)puVar7[2];
      if (*(char *)((int)puVar3 + 0x21) == '\0') {
        cVar5 = *(char *)((int)*puVar3 + 0x21);
        puVar7 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
        while (cVar5 == '\0') {
          cVar5 = *(char *)((int)*puVar3 + 0x21);
          puVar7 = puVar3;
          puVar3 = (undefined4 *)*puVar3;
        }
      }
      else {
        cVar5 = *(char *)((int)puVar7[1] + 0x21);
        puVar4 = (undefined4 *)puVar7[1];
        puVar3 = puVar7;
        while ((puVar7 = puVar4, cVar5 == '\0' && (puVar3 == (undefined4 *)puVar7[2]))) {
          cVar5 = *(char *)((int)puVar7[1] + 0x21);
          puVar4 = (undefined4 *)puVar7[1];
          puVar3 = puVar7;
        }
      }
    }
    if ((*(uint *)(iVar2 + 0x30) & 8) != 0) {
      local_6658 = *(undefined4 *)(iVar2 + 0x28);
      local_6654 = *(undefined4 *)(iVar2 + 0x2c);
      Table_GetEntryOrThrow_0049d430(&local_6660,&local_6658,&local_6638);
      local_c._0_1_ = 2;
      if (local_6660 != 0) {
        local_6650[0] = *(undefined4 *)(local_6660 + 4);
        SegArray_PushBack(local_6650);
        std::bad_alloc::ctor_dtor(&local_6658,&local_6660);
      }
      local_c._0_1_ = 1;
      RefTable_ReleaseThis();
      Scheduler_RunUntilDeadline(0x7f7fffff);
    }
  }
  local_c = (uint)local_c._1_3_ << 8;
  local_6638 = vftable;
  if (local_6634 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6634,4,*(int *)((int)local_6634 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6634 + -4,DAT_011e86d8);
  }
  cVar5 = Queue_ProcessPending();
  while (cVar5 == '\0') {
    Scheduler_RunUntilDeadline(0x7f7fffff);
    cVar5 = Queue_ProcessPending();
  }
  Class_ClearPtrArray();
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_6664);
  return;
}



// 004873d0  List_InitSentinel

/* AI name (med): Initialises circular list head node */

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



// 00487400  Map_FindOrInsertKey64

/* AI name (med): Looks up 64-bit key, inserts if absent */

int Map_FindOrInsertKey64(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = Tree_FindKeyPair(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)Map_FindInsertPos(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// 00487460  Rng_Init

/* AI name (med): initializes RNG state with magic rsr1 value */

void Rng_Init(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f394;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[0x2c] = 0;
  local_4 = 0;
  w_InitializeCriticalSection(uVar1);
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  local_4 = CONCAT31(local_4._1_3_,5);
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x4f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x4f] + 4) = in_ECX[0x4f];
  *(undefined4 *)in_ECX[0x4f] = in_ECX[0x4f];
  *(undefined4 *)(in_ECX[0x4f] + 8) = in_ECX[0x4f];
  in_ECX[0x50] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x51));
  *in_ECX = 0x73727231;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  in_ECX[0x40] = 1;
  *(undefined1 *)((int)in_ECX + 0x105) = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[3] = 0;
  in_ECX[10] = 0x62617265;
  memset(in_ECX + 0x58,0,0x80);
  ExceptionList = local_c;
  return;
}



// 004875a0  Heap_AllocTracked16

/* AI name (med): allocates node, tracks 16-byte aligned size */

int Heap_AllocTracked16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x104) = 1;
  iVar2 = std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
  piVar3 = (int *)Map_FindOrInsertKey64(&param_1);
  iVar1 = param_5;
  *piVar3 = iVar2;
  *(undefined4 *)(iVar2 + 0x30) = param_6;
  std::bad_alloc::ctor_dtor(param_4,param_5);
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + (iVar1 + 0xfU & 0xfffffff0);
  return iVar2;
}



// 00487620  std::bad_alloc::ctor_dtor
// (thunk/external - skipped)

// 00487630  Crypto_ReleaseKeyAndContext

/* AI name (high): CryptDestroyKey then CryptReleaseContext */

void Crypto_ReleaseKeyAndContext(void)

{
  CryptDestroyKey(DAT_0126dee4);
  CryptReleaseContext(DAT_0126dee0,0);
  return;
}



// 00487660  Crypto_DeriveKey32

/* AI name (high): CryptCreateHash SHA-style hash, 32-byte output */

void Crypto_DeriveKey32(BYTE *param_1,DWORD param_2,undefined8 *param_3)

{
  HCRYPTHASH local_28;
  DWORD local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  CryptCreateHash(DAT_0126dee0,0x8004,0,0,&local_28);
  CryptHashData(local_28,&DAT_010f0be4,DAT_010f0b4c,0);
  CryptHashData(local_28,param_1,param_2,0);
  local_24 = 0x20;
  CryptGetHashParam(local_28,2,(BYTE *)&local_20,&local_24,0);
  if ((int)local_24 < 0x20) {
    memset((void *)((int)&local_20 + local_24),0,0x20 - local_24);
  }
  CryptDestroyHash(local_28);
  *param_3 = local_20;
  param_3[1] = local_18;
  param_3[2] = local_10;
  param_3[3] = local_8;
  return;
}



// 00487730  Crypto_VerifySignature

/* AI name (high): CryptoAPI SHA hash then signature verify */

bool Crypto_VerifySignature(BYTE *param_1,DWORD param_2,BYTE *param_3)

{
  BOOL BVar1;
  HCRYPTHASH local_4;
  
  CryptCreateHash(DAT_0126dee0,0x8004,0,0,&local_4);
  CryptHashData(local_4,param_1,param_2,0);
  BVar1 = CryptVerifySignatureA(local_4,param_3,0x80,DAT_0126dee4,"",0);
  CryptDestroyHash(local_4);
  return BVar1 != 0;
}



// 00487830  ErrorCode_FormatLastError

/* AI name (high): formats GetLastError value as text */

void ErrorCode_FormatLastError(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  LONG LVar4;
  LONG *lpAddend;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f3b8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  DVar3 = GetLastError();
  local_10 = 0;
  local_4 = 0;
  FormatWideStringAlloc(&local_10,L"%u %u",param_1,DVar3,uVar2);
  iVar1 = local_10;
  App_TerminateSelf(local_10);
  if (iVar1 != 0) {
    lpAddend = (LONG *)(iVar1 + -4);
    LVar4 = InterlockedDecrement(lpAddend);
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004878c0  Mem_AllocRandomPadding

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): VirtualAlloc with CryptGenRandom-sized reservations */

void Mem_AllocRandomPadding(void)

{
  BOOL BVar1;
  int iVar2;
  int local_c;
  longlong local_8;
  
  _DAT_0126dedc = VirtualAlloc((LPVOID)0x0,0x100000,0x3000,4);
  BVar1 = CryptGenRandom(DAT_0126dee0,4,(BYTE *)&local_c);
  if (BVar1 == 0) {
    ErrorCode_FormatLastError(0);
  }
  if (local_c < 1) {
    local_c = -local_c;
  }
  local_8 = (longlong)ROUND(((double)local_c / 2147483647.0) * 1048576.0);
  VirtualAlloc((LPVOID)0x0,(SIZE_T)local_8,0x2000,4);
  iVar2 = (int)(((double)local_c / 2147483647.0) * 20.0);
  if (0 < iVar2) {
    do {
      VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 004879f0  Crypto_InitKeyContainer

/* AI name (high): CryptAcquireContext Container and CryptImportKey */

void Crypto_InitKeyContainer(void)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = CryptAcquireContextA(&DAT_0126dee0,"Container",(LPCSTR)0x0,1,0);
  if ((((BVar1 == 0) && (DVar2 = GetLastError(), DVar2 == 0x80090016)) &&
      (BVar1 = CryptAcquireContextA(&DAT_0126dee0,"Container",(LPCSTR)0x0,1,8), BVar1 == 0)) &&
     ((BVar1 = CryptAcquireContextA(&DAT_0126dee0,"Container",(LPCSTR)0x0,1,0x20), BVar1 == 0 &&
      (DVar2 = GetLastError(), DVar2 == 0x80090016)))) {
    CryptAcquireContextA(&DAT_0126dee0,"Container",(LPCSTR)0x0,1,0x28);
  }
  if (DAT_0126dee0 == 0) {
    ErrorCode_FormatLastError(2);
  }
  Mem_AllocRandomPadding();
  BVar1 = CryptImportKey(DAT_0126dee0,&DAT_010f0b50,DAT_010f0b48,0,0,&DAT_0126dee4);
  if (BVar1 == 0) {
    ErrorCode_FormatLastError(1);
  }
  return;
}



// 00487ab0  Delay_SpinLoop

/* AI name (med): Spin loop counting up to parameter */

void Delay_SpinLoop(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}



// 00487af0  Crc32_Update

/* AI name (high): CRC-32 table update over byte buffer */

uint Crc32_Update(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    return *param_3;
  }
  do {
    uVar1 = *param_3 >> 8 ^
            *(uint *)(&DAT_010f0bf8 + (((uint)*(byte *)(uVar2 + param_1) ^ *param_3) & 0xff) * 4);
    uVar2 = uVar2 + 1;
    *param_3 = uVar1;
  } while (uVar2 < param_2);
  return uVar1;
}



// 00487b40  w_QueryPerformanceCounter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * w_QueryPerformanceCounter(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  _DAT_010f0d0c = local_8.s.LowPart;
  return s___AVDyconetHiveTransaction_Netli_010f1c94 + 0x1c;
}



// 00487ba0  Profiler_StopNode

/* AI name (med): decrements call depth, accumulates elapsed time */

void Profiler_StopNode(double *param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(double *)(in_ECX + 0x18) =
         (*param_1 - *(double *)(in_ECX + 0x20)) + *(double *)(in_ECX + 0x18);
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
  do {
    Profiler_StopNode(param_1);
  } while( true );
}



// 00487be0  Profiler_StartNode

/* AI name (med): increments call depth, records start time */

void Profiler_StartNode(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x14) = iVar1 + 1;
  if (iVar1 == 0) {
    *(undefined8 *)(in_ECX + 0x20) = *param_1;
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
  do {
    Profiler_StartNode(param_1);
  } while( true );
}



// 00487c10  Generic::Clock::ctor_dtor

void Generic::Clock::ctor_dtor(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  *in_ECX = vftable;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x10);
    if (*(undefined4 **)(iVar1 + 0x10) != in_ECX) {
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)puVar3[3];
      } while ((undefined4 *)puVar3[3] != in_ECX);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[3] = in_ECX[3];
        return;
      }
    }
    *(undefined4 *)(iVar1 + 0x10) = in_ECX[3];
  }
  return;
}



// 00487cd0  Generic::Clock::vf00

void Generic::Clock::vf00(byte param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  *in_ECX = vftable;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x10);
    if (*(undefined4 **)(iVar1 + 0x10) != in_ECX) {
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)puVar3[3];
      } while ((undefined4 *)puVar3[3] != in_ECX);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[3] = in_ECX[3];
        goto LAB_00487d02;
      }
    }
    *(undefined4 *)(iVar1 + 0x10) = in_ECX[3];
  }
LAB_00487d02:
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00487d20  Class_SerializeFields

/* AI name (med): three vtable 0x18 field transfers */

void Class_SerializeFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,8);
  return;
}



// 00487d60  Class_SerializeFields

/* AI name (med): Three virtual stream calls on fields at 0x14-0x20 */

void Class_SerializeFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
  return;
}



// 00487da0  Anim_UpdateDampedValue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Time-step smoothing with clamped velocity update */

void Anim_UpdateDampedValue(void)

{
  int in_ECX;
  float10 fVar1;
  double dVar2;
  double dVar3;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  Timer_QueryFrequency();
  dVar2 = (double)fVar1 - *(double *)(in_ECX + 0x28);
  *(double *)(in_ECX + 0x40) = dVar2;
  dVar3 = *(double *)(in_ECX + 0x48);
  if (*(double *)(in_ECX + 0x48) <= dVar2) {
    if (dVar2 <= *(double *)(in_ECX + 0x50)) {
      dVar3 = dVar2;
    }
    else {
      dVar3 = *(double *)(in_ECX + 0x50);
    }
  }
  dVar3 = *(double *)(in_ECX + 0x38) * dVar3;
  *(double *)(in_ECX + 0x40) = dVar3;
  dVar3 = dVar3 * _DAT_010f1000;
  *(double *)(in_ECX + 0x40) = dVar3;
  *(double *)(in_ECX + 0x30) = *(double *)(in_ECX + 0x30) + dVar3;
  *(double *)(in_ECX + 0x28) = (double)fVar1;
  return;
}



// 00487e20  Class_SerializeFields

/* AI name (med): passes nine fields to vtable serializer */

void Class_SerializeFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,8);
  return;
}



// 00487ec0  Serialize_Fields0x14

/* AI name (med): serializes nine fields via archive vtable */

void Serialize_Fields0x14(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,8);
  return;
}



// 00487f60  Rand_NextWord

/* AI name (med): Lagged table PRNG using InterlockedCompareExchange */

uint Rand_NextWord(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  do {
    uVar3 = DAT_010f1028;
    iVar4 = DAT_010f1028 - 0x10b;
    if (DAT_010f1028 < 0x10b) {
      iVar4 = DAT_010f1028 + 0x67;
    }
    uVar1 = (&DAT_0126def0)[iVar4];
    uVar2 = (&DAT_0126def0)[DAT_010f1028];
    uVar5 = DAT_010f1028 + 1;
    if (0x171 < uVar5) {
      uVar5 = 0;
    }
    uVar5 = InterlockedCompareExchange((LONG *)&DAT_010f1028,uVar5,DAT_010f1028);
  } while (uVar5 != uVar3);
  (&DAT_0126def0)[uVar3] = uVar1 ^ uVar2;
  return uVar1 ^ uVar2;
}



// 00488070  Crypto_ReleaseContext

/* AI name (high): CryptReleaseContext then fatal free */

void Crypto_ReleaseContext(void)

{
  CryptReleaseContext(DAT_0126e4c0,0);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(DAT_0126e4bc,DAT_011e86d8);
}



// 004880b0  Rng_SeedAndFillTables

/* AI name (high): srand, rand, _time64 seed tables */

void Rng_SeedAndFillTables(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  __time64_t _Var6;
  
  if (DAT_010f102c == 1) {
    _Var6 = _time64((__time64_t *)0x0);
    DAT_010f102c = (int)_Var6;
  }
  srand(DAT_010f102c);
  DAT_010f1028 = 0;
  uVar5 = 0;
  do {
    iVar1 = rand();
    uVar2 = rand();
    uVar3 = rand();
    *(uint *)((int)&DAT_0126def0 + uVar5) = uVar3 & 1 | (uVar2 | iVar1 << 0xf) * 2;
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x5c8);
  uVar5 = 0x7fffffff;
  uVar2 = 0x40000000;
  iVar1 = 0x1f;
  puVar4 = &DAT_0126df28;
  do {
    *puVar4 = *puVar4 & uVar5;
    *puVar4 = *puVar4 | uVar2;
    iVar1 = iVar1 + -1;
    uVar5 = uVar5 >> 1;
    uVar2 = uVar2 >> 1;
    puVar4 = puVar4 + 0xb;
  } while (iVar1 != 0);
  return;
}



// 00488150  Wrap_ForwardTo880b0

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo880b0(void)

{
  Rng_SeedAndFillTables();
  return;
}



// 00488160  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(1,DAT_01277b00);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1030,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  Rng_SeedAndFillTables();
  DAT_0126e4b8 = 0x33800000;
  DAT_0126e4bc = iVar1;
  CryptAcquireContextA(&DAT_0126e4c0,(LPCSTR)0x0,(LPCSTR)0x0,1,0xf0000000);
  return;
}



// 004881e0  Float_NormalizeToBits

/* AI name (med): scales float by bit-count mask, rounding */

float Float_NormalizeToBits(float param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float local_8;
  
  if (param_4 == 0x20) {
    return param_1;
  }
  if (param_1 == param_2) {
    return 0.0;
  }
  fVar2 = (float)(0xffffffff >> (0x20U - (char)param_4 & 0x1f));
  if (param_1 == param_3) {
    return fVar2;
  }
  fVar1 = (float)(int)fVar2;
  if ((int)fVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (float)(longlong)ROUND(fVar1 * ((param_1 - param_2) / (param_3 - param_2)));
  return local_8;
}



// 004882a0  Interp_MaskFraction

/* AI name (med): lerp by fraction from masked bits */

float10 Interp_MaskFraction(float param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_4 == 0x20) {
    return (float10)param_1;
  }
  uVar3 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
  uVar4 = (uint)param_1 & uVar3;
  if (uVar4 == 0) {
    return (float10)param_2;
  }
  if (uVar4 == uVar3) {
    return (float10)param_3;
  }
  fVar1 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)(int)uVar3;
  if ((int)uVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  return (float10)(param_2 + (param_3 - param_2) * (fVar1 / fVar2));
}



// 00488330  Math_ScaleToRange

/* AI name (med): maps value into range using float rounding */

int Math_ScaleToRange(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  int local_8;
  
  if (param_4 != 0x20) {
    if (param_1 == param_2) {
      return 0;
    }
    if (param_1 == param_3) {
      return -1;
    }
    uVar2 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
    param_1 = param_1 - param_2;
    if (uVar2 + 1 < (param_3 - param_2) + 1U) {
      fVar1 = (float)(int)uVar2;
      if ((int)uVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_8 = (int)(longlong)ROUND(fVar1 * ((float)param_1 / (float)(param_3 - param_2)));
      param_1 = local_8;
    }
  }
  return param_1;
}



// 004883d0  Rand_PickInRangeMask

/* AI guess (low): Rand_PickInRangeMask - bit-mask range helper with random pick
   AI name (med): Bit-mask range helper with random pick */

uint Rand_PickInRangeMask(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == 0x20) {
    return param_1;
  }
  uVar1 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
  if (param_1 == 0) {
    return param_2;
  }
  if (param_1 == uVar1) {
    return param_3;
  }
  if (uVar1 + 1 < (param_3 - param_2) + 1) {
    iVar2 = Math_RoundDoubleToInt64();
    return iVar2 + param_2;
  }
  return param_1 + param_2;
}



// 00488470  Lerp_ByBitFraction

/* AI name (med): Interpolates two floats by fraction of bit range */

float10 Lerp_ByBitFraction(uint param_1,float param_2,float param_3,byte param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = (1 << (param_4 & 0x1f)) - 1;
  if (param_5 != '\0') {
    uVar4 = uVar4 - (uVar4 & 1);
  }
  if (param_1 == 0) {
    return (float10)param_2;
  }
  if (uVar4 <= param_1) {
    return (float10)param_3;
  }
  fVar1 = (float)(int)(uVar4 - param_1);
  if ((int)(uVar4 - param_1) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar3 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar2 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  return (float10)((fVar3 * param_3 + fVar1 * param_2) / fVar2);
}



// 00488510  Str_FromBoolWide

/* AI name (med): builds L"false" or true string */

undefined1 Str_FromBoolWide(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    std::bad_alloc::ctor_dtor(L"false");
    return 1;
  }
  std::bad_alloc::ctor_dtor(&DAT_00f1bd98);
  return 1;
}



// 00488550  w_floor

float10 w_floor(float param_1)

{
  double dVar1;
  
  dVar1 = floor((double)param_1);
  return (float10)(float)dVar1;
}



// 00488570  w_floor

float10 w_floor(float param_1)

{
  double dVar1;
  
  dVar1 = floor((double)param_1);
  return (float10)(float)dVar1;
}



// 00488590  Math_IsWithinTolerance

/* AI name (high): Returns whether absolute value is within epsilon */

undefined4 Math_IsWithinTolerance(float param_1,float param_2)

{
  if (ABS(param_1) <= param_2) {
    return 1;
  }
  return 0;
}



// 004885f0  Math_SignWithEpsilon

/* AI name (high): Returns -1, 0 or 1 comparing against negated epsilon */

float10 Math_SignWithEpsilon(float param_1,float param_2)

{
  if (param_1 < -0.0 - param_2) {
    return (float10)-1.0;
  }
  if (param_2 < param_1) {
    return (float10)1.0;
  }
  return (float10)0.0;
}



// 00488660  Math_RoundFloatToInt

/* AI name (high): Rounds float to nearest int, half up */

int Math_RoundFloatToInt(float param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_1;
  uVar2 = (uint)((ulonglong)dVar4 >> 0x20) & 0x80000000;
  dVar3 = (double)((ulonglong)uVar2 << 0x20 | 0x4330000000000000);
  dVar3 = (dVar4 + dVar3) - dVar3;
  iVar1 = (int)(dVar3 - (double)(-(ulonglong)((double)((ulonglong)uVar2 << 0x20) < dVar3 - dVar4) &
                                0x3ff0000000000000));
  if (0.5 <= param_1 - (float)iVar1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



// 004888e0  Quant_ToBucketIndex

/* AI name (med): maps float to quantized integer bucket by bit count */

int Quant_ToBucketIndex(float param_1,float param_2,float param_3,byte param_4,char param_5)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
  uVar2 = (1 << (param_4 & 0x1f)) - 1;
  if (param_5 != '\0') {
    uVar2 = uVar2 - (uVar2 & 1);
  }
  fVar1 = (float)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = (param_1 - param_2) / ((param_3 - param_2) / fVar1);
  dVar6 = (double)fVar1;
  dVar5 = (double)((ulonglong)dVar6 & 0x8000000000000000 | 0x4330000000000000);
  dVar5 = (dVar6 + dVar5) - dVar5;
  iVar4 = (int)(dVar5 - (double)(-(ulonglong)
                                  ((double)((ulonglong)dVar6 & 0x8000000000000000) < dVar5 - dVar6)
                                & 0x3ff0000000000000));
  iVar3 = iVar4 + 1;
  if (fVar1 - (float)iVar4 < 0.5) {
    iVar3 = iVar4;
  }
  return iVar3;
}



// 004889b0  w_wcstol

undefined4 w_wcstol(undefined4 *param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = wcstol((wchar_t *)*param_1,(wchar_t **)0x0,0);
  *param_2 = lVar1;
  return 1;
}



// 004889d0  w_wcstoul

undefined4 w_wcstoul(undefined4 *param_1,ulong *param_2)

{
  ulong uVar1;
  
  uVar1 = wcstoul((wchar_t *)*param_1,(wchar_t **)0x0,0);
  *param_2 = uVar1;
  return 1;
}



// 004889f0  w__wtoi64

undefined4 w__wtoi64(undefined4 *param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = _wtoi64((wchar_t *)*param_1);
  *param_2 = lVar1;
  return 1;
}



// 00488a10  w_swscanf_s

bool w_swscanf_s(undefined4 *param_1,undefined4 *param_2)

{
  wchar_t *_Src;
  int iVar1;
  
  _Src = (wchar_t *)*param_1;
  *param_2 = 0;
  iVar1 = swscanf_s(_Src,L"%g",param_2);
  return iVar1 == 1;
}



// 00488a40  w__wtoi

bool w__wtoi(undefined4 *param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = _wtoi((wchar_t *)*param_1);
  *param_2 = (char)uVar1;
  return uVar1 < 0x100;
}



// 00488a60  w__wtoi

bool w__wtoi(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  
  uVar1 = _wtoi((wchar_t *)*param_1);
  *param_2 = (short)uVar1;
  return uVar1 < 0x10000;
}



// 00488a90  w__wtoi

undefined4 w__wtoi(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = _wtoi((wchar_t *)*param_1);
  *param_2 = iVar1;
  return 1;
}



// 00488ab0  IntToWString

/* AI name (high): _itow_s base 10 conversion */

undefined4 IntToWString(undefined4 *param_1,int param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s(param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// 00488ae0  FormatUlongToWide

/* AI name (high): Converts unsigned long to wide string via _ultow_s */

undefined4 FormatUlongToWide(undefined4 *param_1,ulong param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _ultow_s(param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// 00488b10  Int64_FormatToWide

/* AI name (high): _i64tow_s converts 64-bit integer to wide string */

undefined4 Int64_FormatToWide(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(0x42);
  _i64tow_s(CONCAT44(param_3,param_2),(wchar_t *)*param_1,0x42,10);
  return 1;
}



// 00488b40  Float_FormatToWide

/* AI name (med): swprintf %g single float */

undefined4 Float_FormatToWide(undefined4 *param_1,float param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x21,L"%g",(double)param_2);
  return 1;
}



// 00488b80  FormatByteToWide

/* AI name (high): Converts byte to wide string via _itow_s */

undefined4 FormatByteToWide(undefined4 *param_1,byte param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s((uint)param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// 00488bb0  Format_UShortAsWide

/* AI name (med): Formats 16-bit value as decimal wide string */

undefined4 Format_UShortAsWide(undefined4 *param_1,ushort param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s((uint)param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// 00488be0  Str_IntToWide

/* AI name (high): converts int to wide string via _itow_s */

undefined4 Str_IntToWide(undefined4 *param_1,int param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s(param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// 00488c10  Config_ProbeStringFlags

/* AI guess (low): Config_ProbeFlags - checks three string lookups, sets output flag
   AI name (med): Checks three string lookups, sets output flag */

undefined4 Config_ProbeStringFlags(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_1,&DAT_00f1bd98);
  if (cVar1 != '\0') {
    cVar1 = Ustr_Compare(param_1,&DAT_00f1bdcc);
    if (cVar1 != '\0') {
      cVar1 = Ustr_Compare(param_1,&DAT_00f1bdc8);
      if (cVar1 != '\0') {
        *param_2 = 0;
        return 1;
      }
    }
  }
  *param_2 = 1;
  return 1;
}



// 00488c70  Global_ShutdownRelease

/* AI name (med): Calls release vtable slot on global then nulls it */

void Global_ShutdownRelease(void)

{
  if (DAT_0126e4c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0126e4c4)(1);
  }
  DAT_0126e4c4 = (undefined4 *)0x0;
  return;
}



// 00488ca0  Tree_IsAncestorOf

/* AI name (med): Walks parent chain comparing depth fields */

undefined4 Tree_IsAncestorOf(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    if (param_1 == in_ECX) {
      return 1;
    }
    iVar1 = *(int *)(in_ECX + 0x14);
    if (iVar1 != 0) {
      do {
        if (*(int *)(iVar1 + 0x1c) < *(int *)(param_1 + 0x1c)) {
          return 0;
        }
        if (iVar1 == param_1) {
          return 1;
        }
        iVar1 = *(int *)(iVar1 + 0x14);
      } while (iVar1 != 0);
    }
  }
  return 0;
}



// 00488ce0  Node_FindRecursive

/* AI name (med): Recursive child search using virtual predicate */

int * Node_FindRecursive(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  
  cVar2 = (**(code **)(*in_ECX + 4))(param_1);
  if (cVar2 != '\0') {
    return in_ECX;
  }
  iVar1 = in_ECX[3];
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    piVar3 = (int *)Node_FindRecursive(param_1);
    if (piVar3 != (int *)0x0) break;
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  return piVar3;
}



// 00488d50  Table_LookupHandle

/* AI name (med): decodes handle into two-level table, returns entry */

undefined4 Table_LookupHandle(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(DAT_0126b690 + 4);
  uVar3 = (*param_1 >> 0xc & 0xff) - 1;
  uVar5 = *param_1 & 0xfff;
  if ((iVar1 != 0) && (uVar3 < (uint)(*(int *)(DAT_0126b690 + 8) - iVar1 >> 4))) {
    iVar4 = uVar3 * 0x10;
    iVar2 = *(int *)(iVar1 + 4 + iVar4);
    if ((iVar2 != 0) && (uVar5 < (uint)(*(int *)(iVar1 + iVar4 + 8) - iVar2 >> 2))) {
      return *(undefined4 *)(iVar2 + uVar5 * 4);
    }
  }
  return 0;
}



// 00488db0  Connect::ClassData::ctor_dtor

void Connect::ClassData::ctor_dtor
               (int *param_1,int param_2,undefined1 param_3,ushort param_4,undefined2 param_5,
               undefined4 param_6)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f3eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0;
  local_4 = 0;
  in_ECX[2] = (uint)CONCAT21(param_5,param_3) << 0xc | (uint)param_4;
  Matrix_SetElement(param_3,(uint)param_4);
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = param_2;
  if (param_2 == 0) {
    in_ECX[7] = 0;
    in_ECX[6] = 0;
  }
  else {
    in_ECX[4] = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 **)(param_2 + 0xc) = in_ECX;
    in_ECX[7] = *(int *)(in_ECX[5] + 0x1c) + 1;
    in_ECX[6] = param_6;
  }
  ExceptionList = local_c;
  return;
}



// 00488ea0  Connect::ClassData::ctor_dtor

void Connect::ClassData::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[5] != 0) {
    *(undefined4 *)(in_ECX[5] + 0xc) = in_ECX[4];
  }
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00488ee0  Connect::NodeClassData::vf01

bool Connect::NodeClassData::vf01(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Ustr_Compare(param_1,*(undefined4 *)(in_ECX + 4));
  return cVar1 == '\0';
}



// 00488f00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f434;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x20,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1038,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Connect::ClassData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0126e4c4 = Connect::ClassData::ctor_dtor(local_24,0,4,0x1b,0,0);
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



// 00488ff0  Connect::ClassData::vf00

void Connect::ClassData::vf00(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[5] != 0) {
    *(undefined4 *)(in_ECX[5] + 0xc) = in_ECX[4];
  }
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00489070  Obj_ClearPtrField

/* AI name (high): zeroes a single pointer field */

void Obj_ClearPtrField(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// 00489080  Pool_TryAcquireSlot

/* AI name (med): InterlockedCompareExchange on slot table entry */

void Pool_TryAcquireSlot(uint param_1)

{
  int iVar1;
  uint Comperand;
  uint uVar2;
  undefined4 *in_ECX;
  bool bVar3;
  
  iVar1 = (param_1 & 0xfff) * 8;
  Comperand = *(uint *)(&DAT_0126e4cc + iVar1);
  while ((0 < (int)Comperand && ((Comperand & 0xffffff) == param_1))) {
    uVar2 = InterlockedCompareExchange
                      ((LONG *)(&DAT_0126e4cc + iVar1),Comperand + 0x1000000,Comperand);
    bVar3 = uVar2 == Comperand;
    Comperand = uVar2;
    if (bVar3) {
      *in_ECX = *(undefined4 *)(&DAT_0126e4c8 + iVar1);
      return;
    }
  }
  *in_ECX = 0;
  return;
}



// 00489100  FreeList_ReleaseSlot

/* AI name (med): interlocked slot release, releases held object */

void FreeList_ReleaseSlot(void)

{
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *in_ECX;
  bool bVar4;
  
  iVar1 = *in_ECX;
  uVar2 = *(uint *)(iVar1 + 4);
  Comperand = *(uint *)(&DAT_0126e4cc + (uVar2 & 0xfff) * 8);
  do {
    if ((int)Comperand < 0) {
      return;
    }
    uVar3 = InterlockedCompareExchange
                      ((LONG *)(&DAT_0126e4cc + (uVar2 & 0xfff) * 8),Comperand | 0x80000000,
                       Comperand);
    bVar4 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar4);
  if (*(undefined4 **)(iVar1 + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 8))(1);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}



// 00489150  Obj_CallVirt0C

/* AI guess (low): Thunk_CallVtable0C - virtual call slot +0xc
   AI name (high): Virtual call at slot +0xc */

void Obj_CallVirt0C(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  return;
}



// 00489170  w_InterlockedCompareExchange

void w_InterlockedCompareExchange(int param_1)

{
  uint uVar1;
  LONG Comperand;
  LONG LVar2;
  int *in_ECX;
  bool bVar3;
  
  *in_ECX = param_1;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    Comperand = *(LONG *)(&DAT_0126e4cc + (uVar1 & 0xfff) * 8);
    do {
      LVar2 = InterlockedCompareExchange
                        ((LONG *)(&DAT_0126e4cc + (uVar1 & 0xfff) * 8),Comperand + 0x1000000,
                         Comperand);
      bVar3 = LVar2 != Comperand;
      Comperand = LVar2;
    } while (bVar3);
  }
  return;
}



// 004891b0  RefTable_Release

/* AI name (med): interlocked refcount in table slot, virtual release at zero */

void RefTable_Release(int *param_1)

{
  uint Exchange;
  uint uVar1;
  LONG Comperand;
  LONG LVar2;
  bool bVar3;
  
  if (param_1 != (int *)0x0) {
    uVar1 = param_1[1];
    Comperand = *(LONG *)(&DAT_0126e4cc + (uVar1 & 0xfff) * 8);
    do {
      Exchange = Comperand - 0x1000000;
      LVar2 = InterlockedCompareExchange
                        ((LONG *)(&DAT_0126e4cc + (uVar1 & 0xfff) * 8),Exchange,Comperand);
      bVar3 = LVar2 != Comperand;
      Comperand = LVar2;
    } while (bVar3);
    if ((Exchange & 0xff000000) == 0x80000000) {
      (**(code **)(*param_1 + 4))();
    }
  }
  return;
}



// 00489210  Wrap_InterlockedCmpXchg

/* AI name (high): calls InterlockedCompareExchange wrapper */

void Wrap_InterlockedCmpXchg(undefined4 *param_1)

{
  w_InterlockedCompareExchange(*param_1);
  return;
}



// 00489230  RefTable_ExchangeCas

/* AI guess (low): Obj_ExchangeWithCas - calls helper then InterlockedCompareExchange
   AI name (med): Calls release helper then InterlockedCompareExchange */

void RefTable_ExchangeCas(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  RefTable_Release(*in_ECX);
  w_InterlockedCompareExchange(*param_1);
  return;
}



// 00489250  RefTable_ReleaseThis

/* AI guess (low): Wrap_Call004891b0 - Forwards first dword to unidentified routine
   AI name (med): Releases first dword via table helper */

void RefTable_ReleaseThis(void)

{
  undefined4 *in_ECX;
  
  RefTable_Release(*in_ECX);
  return;
}



// 00489260  FreeList_InitTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): initializes 0xffb-entry free list table */

void FreeList_InitTable(void)

{
  int iVar1;
  int iVar2;
  
  _DAT_0126e4c8 = 0;
  _DAT_0126e4cc = 0;
  DAT_010f1044 = 1;
  iVar2 = 1;
  do {
    iVar1 = iVar2 + 1;
    *(int *)(&DAT_0126e4c8 + iVar2 * 8) = iVar1;
    *(int *)(&DAT_0126e4cc + iVar2 * 8) = iVar1 >> 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0xffb);
  DAT_010f1048 = 0xffb;
  DAT_012764a0 = 0;
  DAT_012764a4 = 0;
  return;
}



// 004892c0  Stub_Empty

/* AI name (med): empty function body */

void Stub_Empty(void)

{
  return;
}



// 004892e0  IO::Request::vf01

void IO::Request::vf01(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[6] != -0x8000) {
    in_ECX[6] = 0xffff8000;
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00489300  IO::Request::ctor_dtor

void IO::Request::ctor_dtor(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  InterlockedIncrement(&DAT_012764a8);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_012764b0);
  uVar1 = DAT_010f1044;
  if (*(int *)(&DAT_0126e4c8 + DAT_010f1044 * 8) == 0) {
    DAT_010f1048 = 0;
  }
  uVar2 = DAT_010f1040 << 0xc | DAT_010f1044;
  DAT_010f1044 = *(int *)(&DAT_0126e4c8 + DAT_010f1044 * 8);
  in_ECX[1] = uVar2;
  *(undefined4 **)(&DAT_0126e4c8 + uVar1 * 8) = in_ECX;
  *(uint *)(&DAT_0126e4cc + uVar1 * 8) = uVar2 | (int)in_ECX >> 0x1f;
  DAT_010f1040 = DAT_010f1040 + 1;
  if (0xffd < DAT_010f1040) {
    DAT_010f1040 = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012764b0);
  return;
}



// 004893b0  IO::Request::ctor_dtor

void IO::Request::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  InterlockedDecrement(&DAT_012764a8);
  if (in_ECX[1] != 0) {
    uVar1 = in_ECX[1] & 0xfff;
    *(undefined4 *)(&DAT_0126e4c8 + uVar1 * 8) = 0;
    *(undefined4 *)(&DAT_0126e4cc + uVar1 * 8) = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_012764b0);
    if (DAT_010f1048 != 0) {
      *(uint *)(&DAT_0126e4c8 + DAT_010f1048 * 8) = uVar1;
      *(undefined4 *)(&DAT_0126e4cc + DAT_010f1048 * 8) = 0;
    }
    if (DAT_010f1044 == 0) {
      DAT_010f1044 = DAT_010f1048;
    }
    DAT_010f1048 = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012764b0);
  }
  return;
}



// 00489430  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x1c,DAT_012764ac);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f104c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  IO::Request::ctor_dtor();
  return;
}



// 00489480  IO::Request::vf00

void IO::Request::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004894c0  Stub_NoOp_4894c0

/* AI guess (low): Stub_NoOp - Empty body, returns void
   AI name (high): Empty body, returns void */

void Stub_NoOp_4894c0(void)

{
  return;
}



// 004894d0  Stub_Empty

/* AI name (high): Empty body, returns immediately */

void Stub_Empty(void)

{
  return;
}



// 00489550  Class_CopyOptionalLabel

/* AI name (med): string 0x66 copied under conditions */

void Class_CopyOptionalLabel(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x66);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// 004895a0  Log_AppendTwoStrings

/* AI name (med): Allocates buffer, appends two strings under flag check */

void Log_AppendTwoStrings(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x67);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      Stream_WriteByte(iVar2,param_2);
      Stream_WriteByte(iVar2,param_3);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// 00489610  Msg_WriteBytesIfEnabled

/* AI guess (low): Unk_CondAllocConcat - Conditional 0x68 allocation with string appends
   AI name (med): Conditional 0x68 allocation with byte stream writes */

void Msg_WriteBytesIfEnabled
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x68);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      Stream_WriteByte(iVar2,param_2);
      Stream_WriteByte(iVar2,param_3);
      Stream_WriteByte(iVar2,param_4);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// 00489690  Registry_ContainsLocked

/* AI name (med): critical section guarded lookup returning bool */

bool Registry_ContainsLocked(undefined4 param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  iVar1 = Registry_LockFindEntry(param_1);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar1 != 0;
}



// 00489700  Mapping_EnterAndRemap

/* AI name (med): critical section, file mapping, size-error string */

void Mapping_EnterAndRemap(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f488;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x34) + 0x144);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  (**(code **)(*param_1 + 0xc))(0,uVar3);
  iVar5 = param_1[4];
  param_1[1] = -0x14;
  uVar3 = param_1[6];
  if ((0xff0000 < uVar3) &&
     (iVar4 = Stub_ReturnZero_004811c0
                        (L"%S is bigger than %d",*(undefined4 *)(in_ECX + 0x28),0xff0000),
     iVar4 != 0)) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar6 = *(uint *)(in_ECX + 0x30) & 0xffff;
  if (*(int *)(in_ECX + 0x2c) == 0) {
    iVar5 = Heap_AllocTracked16(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                                *(undefined4 *)(in_ECX + 0x28),iVar5,uVar3,uVar6);
    *(int *)(in_ECX + 0x2c) = iVar5;
    *(int *)(in_ECX + 0x28) = iVar5 + 0x36;
  }
  else {
    Buffer_AppendAligned16(*(int *)(in_ECX + 0x2c),iVar5,uVar3,uVar6);
  }
  *(short *)(in_ECX + 0x30) = (short)*(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x30);
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x18);
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = lpCriticalSection;
  return;
}



// 00489820  IO::Stream::ctor_dtor

void IO::Stream::ctor_dtor(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e2f4d6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  *in_ECX = Resource::vftable;
  local_4 = 0;
  if ((in_ECX[0xc] & 0x10000) != 0) {
    if (DAT_012764e0 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if ((DAT_012764dc & 1) == 0) {
        DAT_012764dc = DAT_012764dc | 1;
        local_4._0_1_ = 1;
        std::bad_alloc::ctor_dtor(0,"resource");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_012764e0 = &DAT_012764d4;
      CritSection_ReleaseRef();
    }
    iVar1 = *DAT_012764e0;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_012764e0[1])) {
      String_AssignCStr(in_ECX[10]);
      iVar1 = *DAT_012764e0;
      iVar4 = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_012764e0[1])) {
        iVar4 = Timer_SerializeTimestamps(0x66);
        if (iVar4 != 0) {
          w_strnlen(iVar4,&local_14);
        }
      }
      Obj_ShutdownAndFree(iVar4);
      if (local_14 != (LPCRITICAL_SECTION)0x0) {
        LVar3 = InterlockedDecrement((LONG *)((int)local_14 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)local_14 + -4,DAT_011e86d8);
        }
      }
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX[0xd] + 0x144);
    local_14 = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    local_4 = CONCAT31(local_4._1_3_,3);
    Obj_ClearFlag0x10000(in_ECX);
    LeaveCriticalSection(lpCriticalSection);
  }
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 004899b0  IO::Resource::vf01

int IO::Resource::vf01(void)

{
  int in_ECX;
  
  return in_ECX + 0x20;
}



// 004899c0  Sync_LockedDispatch

/* AI name (med): EnterCriticalSection around FUN_004846b0 dispatch */

void Sync_LockedDispatch(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  undefined1 auStackY_b0 [128];
  int local_14;
  LPCRITICAL_SECTION p_Stack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f51e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  if (DAT_012764f0 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
    if ((DAT_012764ec & 1) == 0) {
      DAT_012764ec = DAT_012764ec | 1;
      local_4 = 0;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = 0xffffffff;
    }
    DAT_012764f0 = &DAT_012764e4;
    CritSection_ReleaseRef();
  }
  iVar1 = *DAT_012764f0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_012764f0[1])) {
    String_AssignCStr(*(undefined4 *)(in_ECX + 0x28));
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x1c);
    iVar1 = *DAT_012764f0;
    p_Stack_10 = *(LPCRITICAL_SECTION *)(in_ECX + 0x34);
    local_4 = 1;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_012764f0[1])) {
      iVar4 = Timer_SerializeTimestamps(0x67);
      if (iVar4 != 0) {
        w_strnlen(iVar4,&local_14);
        Stream_WriteByte(iVar4,p_Stack_10);
        Stream_WriteByte(iVar4,uVar2);
      }
    }
    Obj_ShutdownAndFree(iVar4);
    if (local_14 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
      }
    }
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x34) + 0x144);
  p_Stack_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 2;
  Node_SetFlagCopyParent(in_ECX,param_1);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 00489b50  Queue_FlushPendingMessages

/* AI guess (low): Queue_FlushPendingMessages - loops entries, sends localized strings when flagged
   AI name (med): Loops entries, sends localized strings when flagged */

void Queue_FlushPendingMessages(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f54e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  local_10 = 0;
  if (0 < *(int *)(DAT_0126de9c + 0x28)) {
    piVar3 = DAT_01276500;
    iVar5 = DAT_0126de9c;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x30) + local_10 * 4) != 0) {
        if (piVar3 == (int *)0x0) {
          CritSect_EnterAddRef(uVar2);
          if ((DAT_012764fc & 1) == 0) {
            DAT_012764fc = DAT_012764fc | 1;
            local_4 = 0;
            std::bad_alloc::ctor_dtor(0,"resource");
            local_4 = 0xffffffff;
          }
          DAT_01276500 = &DAT_012764f4;
          CritSection_ReleaseRef();
          piVar3 = DAT_01276500;
          iVar5 = DAT_0126de9c;
        }
        iVar1 = *piVar3;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
          iVar5 = *(int *)(*(int *)(iVar5 + 0x30) + local_10 * 4);
          iVar4 = 0;
          if (((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
             (*(char *)(iVar1 + 0xb) != '\0')) {
            iVar4 = Timer_SerializeTimestamps(0x6a);
            if (iVar4 != 0) {
              w_strnlen(iVar4,iVar5 + 0xb0);
              Stream_WriteByte(iVar4,iVar5);
            }
          }
          Obj_ShutdownAndFree(iVar4);
          piVar3 = DAT_01276500;
          iVar5 = DAT_0126de9c;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(iVar5 + 0x28));
  }
  ExceptionList = local_c;
  return;
}



// 00489c90  IO::Resource::ctor_dtor

void IO::Resource::ctor_dtor(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Stream::ctor_dtor(0,0,0);
  *in_ECX = vftable;
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  local_4 = 0;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(DAT_0126de9c + 0x28);
  local_4._0_1_ = 1;
  do {
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        LeaveCriticalSection(lpCriticalSection);
        ExceptionList = local_c;
        return;
      }
      iVar2 = *(int *)(*(int *)(DAT_0126de9c + 0x30) + iVar1 * 4);
    } while (iVar2 == 0);
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x144));
    local_4._0_1_ = 2;
    iVar4 = Map_FindRecordByKey64(in_ECX[8],in_ECX[9],0);
    in_ECX[0xb] = iVar4;
    local_4._0_1_ = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x144));
  } while (iVar4 == 0);
  uVar3 = *(undefined4 *)(in_ECX[0xb] + 0x18);
  in_ECX[4] = uVar3;
  in_ECX[3] = uVar3;
  in_ECX[6] = *(undefined4 *)(in_ECX[0xb] + 0x1c);
  in_ECX[0xc] = *(uint *)(in_ECX[0xb] + 0x30) & 0xffff;
  in_ECX[10] = in_ECX[0xb] + 0x36;
  in_ECX[0xd] = iVar2;
  if (param_2 == 1) {
    Sync_LockedDispatch(param_3);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 00489df0  IO::Resource::vf00

void IO::Resource::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Stream::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00489e20  IO::Resource::ctor_dtor

void IO::Resource::ctor_dtor(int param_1,int param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection_00;
  undefined8 uVar6;
  undefined4 local_20;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f5c8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  Stream::ctor_dtor(0,0,0);
  *in_ECX = vftable;
  in_ECX[8] = DAT_01277b08;
  in_ECX[9] = DAT_01277b0c;
  local_4 = 0;
  in_ECX[0xc] = 0;
  local_20 = 0;
  in_ECX[0xd] = 0;
  if (param_1 == 0) {
    in_ECX[0xb] = 0;
  }
  else {
    uVar6 = Hash_StringPair64(param_1,uVar4);
    *(undefined8 *)(in_ECX + 8) = uVar6;
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(lpCriticalSection_00);
    iVar1 = *(int *)(DAT_0126de9c + 0x28);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = *(int *)(*(int *)(DAT_0126de9c + 0x30) + iVar1 * 4);
      if (iVar2 != 0) {
        if (local_20 == 0) {
          local_20 = iVar2;
        }
        lpCriticalSection = (LPCRITICAL_SECTION)(iVar2 + 0x144);
        EnterCriticalSection(lpCriticalSection);
        local_4 = CONCAT31(local_4._1_3_,2);
        iVar5 = Map_FindRecordByKey64(in_ECX[8],in_ECX[9],0);
        in_ECX[0xb] = iVar5;
        if (iVar5 != 0) {
          uVar3 = *(undefined4 *)(iVar5 + 0x18);
          in_ECX[4] = uVar3;
          in_ECX[3] = uVar3;
          in_ECX[6] = *(undefined4 *)(in_ECX[0xb] + 0x1c);
          in_ECX[0xc] = *(uint *)(in_ECX[0xb] + 0x30) & 0xffff;
          in_ECX[10] = in_ECX[0xb] + 0x36;
          in_ECX[0xd] = iVar2;
          LeaveCriticalSection(lpCriticalSection);
          local_4 = local_4 & 0xffffff00;
          LeaveCriticalSection(lpCriticalSection_00);
          goto LAB_00489f78;
        }
        LeaveCriticalSection(lpCriticalSection);
      }
    }
    local_4 = local_4 & 0xffffff00;
    LeaveCriticalSection(lpCriticalSection_00);
  }
  in_ECX[10] = param_1;
  in_ECX[0xd] = local_20;
LAB_00489f78:
  if (param_2 == 1) {
    Sync_LockedDispatch(param_3);
  }
  ExceptionList = local_c;
  return;
}



// 00489fb0  IO::Resource::ctor_dtor

void IO::Resource::ctor_dtor(int param_1,int param_2,int param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined8 uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f600;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Stream::ctor_dtor(0,0,0);
  *in_ECX = vftable;
  in_ECX[8] = DAT_01277b08;
  in_ECX[9] = DAT_01277b0c;
  local_4 = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = param_2;
  if (param_1 == 0) {
    in_ECX[0xb] = 0;
  }
  else {
    uVar4 = Hash_StringPair64(param_1,uVar2);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_2 + 0x144);
    *(undefined8 *)(in_ECX + 8) = uVar4;
    EnterCriticalSection(lpCriticalSection);
    local_4._0_1_ = 1;
    iVar3 = Map_FindRecordByKey64(in_ECX[8],in_ECX[9],0);
    in_ECX[0xb] = iVar3;
    local_4 = (uint)local_4._1_3_ << 8;
    if (iVar3 != 0) {
      uVar1 = *(undefined4 *)(iVar3 + 0x18);
      in_ECX[4] = uVar1;
      in_ECX[3] = uVar1;
      in_ECX[6] = *(undefined4 *)(in_ECX[0xb] + 0x1c);
      in_ECX[0xc] = *(uint *)(in_ECX[0xb] + 0x30) & 0xffff;
      in_ECX[10] = in_ECX[0xb] + 0x36;
      LeaveCriticalSection(lpCriticalSection);
      goto LAB_0048a091;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  in_ECX[10] = param_1;
LAB_0048a091:
  if (param_3 == 1) {
    Sync_LockedDispatch(param_4);
  }
  ExceptionList = local_c;
  return;
}



// 0048a0c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  int local_24;
  undefined **ppuStack_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f641;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_18 + -7);
  ExceptionList = &local_c;
  local_1c = Mem_AllocWithTlsHeap(0x38,DAT_01268e30);
  if (local_1c == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f106c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar4 = IO::Resource::ctor_dtor(param_1,0,1);
  local_4 = 0xffffffff;
  if (DAT_01276510 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if ((DAT_0127650c & 1) == 0) {
      DAT_0127650c = DAT_0127650c | 1;
      local_4 = 1;
      ctor_dtor(0,"resource");
      local_4 = 0xffffffff;
    }
    DAT_01276510 = &DAT_01276504;
    CritSection_ReleaseRef();
  }
  iVar1 = *DAT_01276510;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_01276510[1])) {
    String_AssignCStr(*(undefined4 *)(iVar4 + 0x28));
    ppuStack_20 = *(undefined ***)(iVar4 + 0x34);
    uVar2 = *(undefined4 *)(*param_2 + 0x18);
    local_1c = *(int *)(*(int *)(iVar4 + 0x2c) + 0x1c);
    iVar1 = *DAT_01276510;
    iVar6 = 0;
    local_4 = 2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_01276510[1])) {
      iVar6 = Timer_SerializeTimestamps(0x68);
      if (iVar6 != 0) {
        w_strnlen(iVar6,&local_24);
        Stream_WriteByte(iVar6,ppuStack_20);
        Stream_WriteByte(iVar6,local_1c);
        Stream_WriteByte(iVar6,uVar2);
      }
    }
    Obj_ShutdownAndFree(iVar6);
    local_4 = 0xffffffff;
    if (local_24 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_24 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
      }
    }
  }
  Obj_RegisterLocked(iVar4,param_2);
  ExceptionList = local_c;
  return;
}



// 0048a2b0  IO_OpenResourceStream

/* AI name (med): constructs IO resource and stream objects */

undefined4 IO_OpenResourceStream(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_46 [42];
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f681;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_46 + -6);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(param_2,0,1);
  local_4 = 1;
  String_AssignCStr(local_1c);
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return param_1;
}



// 0048a3f0  Pool_Init

/* AI name (high): POOL magic, size-class setup of pool block */

undefined4 * Pool_Init(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 *puVar4;
  uint uVar5;
  short *psVar6;
  
  in_ECX[2] = *param_1;
  uVar1 = *(ushort *)(param_1 + 1);
  *(ushort *)(in_ECX + 4) = uVar1;
  uVar5 = (uint)*(ushort *)((int)param_1 + 6);
  uVar2 = (0xffa3 - uVar5) / (uVar1 + 4);
  in_ECX[1] = 0x4c4f4f50;
  *(short *)((int)in_ECX + 0x12) = (short)uVar2;
  iVar3 = *(ushort *)((int)in_ECX + 0x12) - 1;
  in_ECX[3] = (uVar5 + 0x5c + (uVar2 & 0xffff) * 4 + (int)in_ECX & -uVar5) - 1;
  puVar4 = (undefined1 *)in_ECX[3];
  in_ECX[6] = 0;
  *in_ECX = 0;
  in_ECX[5] = 0;
  if (-1 < iVar3) {
    psVar6 = (short *)(in_ECX + *(ushort *)((int)in_ECX + 0x12) + 0x16);
    do {
      *psVar6 = (short)iVar3 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + *(ushort *)(in_ECX + 4);
      psVar6 = psVar6 + -2;
    } while (-1 < iVar3);
  }
  return in_ECX;
}



// 0048a4c0  Pool_AllocSlotLockFree

/* AI name (med): interlocked slot allocation loop */

int Pool_AllocSlotLockFree(ushort param_1)

{
  ushort uVar1;
  LONG Comperand;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  bool bVar4;
  
  uVar1 = *(ushort *)(in_ECX + 0x12);
  Comperand = *(LONG *)(in_ECX + 0x14);
  do {
    if ((int)(uint)uVar1 <= (int)(short)Comperand) {
      return 0;
    }
    iVar3 = Comperand >> 0x10;
    LVar2 = InterlockedCompareExchange
                      ((LONG *)(in_ECX + 0x14),
                       (uint)*(ushort *)(in_ECX + 0x5c + iVar3 * 4) << 0x10 |
                       (int)(short)Comperand + 1U & 0xffff,Comperand);
    bVar4 = LVar2 != Comperand;
    Comperand = LVar2;
  } while (bVar4);
  *(ushort *)(in_ECX + 0x5e + iVar3 * 4) = param_1;
  *(ushort *)(in_ECX + 0x5c + iVar3 * 4) = uVar1;
  InterlockedExchangeAdd((LONG *)(in_ECX + 0x18),(uint)param_1);
  return (uint)*(ushort *)(in_ECX + 0x10) * iVar3 + *(int *)(in_ECX + 0xc);
}



// 0048a5b0  Pool_ReleaseSlot

/* AI name (med): Atomic slot release with packed index tags */

undefined4 Pool_ReleaseSlot(short param_1)

{
  uint uVar1;
  int Comperand;
  LONG LVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  
  uVar1 = (uint)((ulonglong)(ushort)(param_1 - *(short *)(in_ECX + 0xc)) /
                (ulonglong)(longlong)(int)(uint)*(ushort *)(in_ECX + 0x10));
  InterlockedExchangeAdd((LONG *)(in_ECX + 0x18),-(uint)*(ushort *)(in_ECX + 0x5e + uVar1 * 4));
  *(undefined2 *)(in_ECX + 0x5e + uVar1 * 4) = 0;
  Comperand = *(int *)(in_ECX + 0x14);
  uVar3 = uVar1;
  do {
    while( true ) {
      uVar3 = uVar3 & 0xffff | uVar1 << 0x10;
      *(short *)(in_ECX + 0x5c + uVar1 * 4) = (short)((uint)Comperand >> 0x10);
      if (1 < (short)Comperand) break;
      uVar3 = uVar3 | 0xffff;
      LVar2 = InterlockedCompareExchange((LONG *)(in_ECX + 0x14),uVar3,Comperand);
      bVar4 = LVar2 == Comperand;
      Comperand = LVar2;
      if (bVar4) {
        return 0;
      }
    }
    uVar3 = uVar3 ^ (Comperand - 1U ^ uVar3) & 0xffff;
    LVar2 = InterlockedCompareExchange((LONG *)(in_ECX + 0x14),uVar3,Comperand);
    bVar4 = LVar2 != Comperand;
    Comperand = LVar2;
  } while (bVar4);
  return 1;
}



// 0048a670  Globals_ClearBlock0127

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Globals_ClearBlock0127 - zeroes nine globals, no clear identity
   AI name (high): Zeroes nine globals in one block */

void Globals_ClearBlock0127(void)

{
  DAT_0127651c = 0;
  _DAT_01276518 = 0;
  DAT_01276520 = 0;
  DAT_01276528 = 0;
  DAT_0127652c = 0;
  _DAT_01276524 = 0;
  _DAT_01276538 = 0;
  _DAT_01276534 = 0;
  DAT_01276514 = 0;
  return;
}



// 0048a6c0  Global_ClearFlag14

/* AI guess (low): Unk_ClearGlobal1276514 - zeroes one global flag
   AI name (high): Zeroes one global flag */

void Global_ClearFlag14(void)

{
  DAT_01276514 = 0;
  return;
}



// 0048a6f0  MSVCR80.DLL::free
// (thunk/external - skipped)

// 0048a740  Heap_GetBlockSize

/* AI name (high): heap block size lookup, corruption message string */

uint Heap_GetBlockSize(uint param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(param_1 - 1);
  if (((bVar1 & 0x7f) == 0) &&
     (iVar3 = Stub_ReturnZero_004811c0
                        (L"Attempted to size invalid memory, or memory corrupted before block at address 0x%x"
                         ,param_1), iVar3 != 0)) {
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  if ((char)bVar1 < '\0') {
    return **(uint **)(param_1 - 5);
  }
  return (uint)*(ushort *)((param_1 & 0xffff0000) + 0x10);
}



// 0048a7e0  Table_ValidateHEAPMagic

/* WARNING: Removing unreachable block (ram,0x0048a8a1) */
/* AI name (med): Validates table entries against HEAP magic */

undefined1 Table_ValidateHEAPMagic(void)

{
  int in_ECX;
  uint local_14;
  char *local_10;
  ushort *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_10 = *(char **)(in_ECX + 0xc);
  local_c = (ushort *)(in_ECX + 0x5c);
  for (local_14 = 0; local_14 < *(ushort *)(in_ECX + 0x12); local_14 = local_14 + 1) {
    if (*(ushort *)(in_ECX + 0x10) < local_c[1]) {
      local_5 = 0;
    }
    else if (*(ushort *)(in_ECX + 0x12) < *local_c) {
      local_5 = 0;
    }
    else if (*local_10 != '\0') {
      if (*local_c == *(ushort *)(in_ECX + 0x12)) {
        if (*(int *)(local_10 + local_c[1] + 1) != 0x50414548) {
          local_5 = 0;
        }
      }
      else {
        local_5 = 0;
      }
    }
    local_c = local_c + 2;
    local_10 = local_10 + *(ushort *)(in_ECX + 0x10);
  }
  return local_5;
}



// 0048a8f0  Block_DecodeSizeClass

/* AI guess (low): Block_DecodeSizeClass - Decodes size from header bits
   AI name (med): Decodes block size from header bits */

int Block_DecodeSizeClass(void)

{
  uint uVar1;
  sbyte sVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX >> 0x18;
  if ((*in_ECX & 0x80000000) == 0x80000000) {
    uVar1 = uVar1 & 0xf;
    sVar2 = (sbyte)uVar1;
    if (uVar1 == 0) {
      return 0x1000;
    }
  }
  else {
    uVar1 = uVar1 & 0xf;
    if (uVar1 == 0) {
      return 0x10;
    }
    sVar2 = (sbyte)uVar1 + 1;
    if (3 < uVar1) {
      sVar2 = (sbyte)uVar1;
    }
  }
  return 1 << sVar2;
}



// 0048a970  Heap_AllocPage64K

/* AI name (high): VirtualAlloc 64KB pages, tracks bytes */

undefined4 Heap_AllocPage64K(undefined4 param_1)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  
  pvVar1 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
  InterlockedExchangeAdd((LONG *)&DAT_01276530,0x10000);
  if (pvVar1 == (LPVOID)0x0) {
    return 0;
  }
  uVar2 = Pool_Init(param_1);
  return uVar2;
}



// 0048a9b0  Sync_InitObject

/* AI name (med): InitializeCriticalSection plus constructs sync array */

void Sync_InitObject(void)

{
  uint *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f6ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = *in_ECX & 0xffff7000 | 0x7000;
  *(undefined1 *)((int)in_ECX + 2) = 0;
  *in_ECX = *in_ECX & 0xffffff | 0x20000000;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11));
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x18,0x1c,0x10,w_InitializeCriticalSection,w_DeleteCriticalSection);
  memset(in_ECX + 1,0,0x40);
  ExceptionList = local_c;
  return;
}



// 0048aa50  Dtor_CriticalSectionMembers

/* AI name (high): EH vector destructor then DeleteCriticalSection */

void Dtor_CriticalSectionMembers(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f6db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x60),0x1c,0x10,w_DeleteCriticalSection);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  ExceptionList = local_c;
  return;
}



// 0048aab0  w_InterlockedCompareExchange

void w_InterlockedCompareExchange(int param_1,LONG *param_2)

{
  LONG *Destination;
  LONG LVar1;
  int in_ECX;
  
  Destination = (LONG *)(in_ECX + 4 + param_1 * 4);
  do {
    *param_2 = *Destination;
    LVar1 = InterlockedCompareExchange(Destination,(LONG)param_2,*param_2);
  } while (LVar1 != *param_2);
  return;
}



// 0048aae0  ListLF_RemoveNode

/* AI name (med): interlocked removal from bucket list */

undefined4 ListLF_RemoveNode(int param_1,LONG *param_2)

{
  LONG *pLVar1;
  LONG *Destination;
  LONG *pLVar2;
  int in_ECX;
  LONG *Comperand;
  LONG Exchange;
  
  Comperand = *(LONG **)(in_ECX + 4 + param_1 * 4);
  pLVar1 = (LONG *)(in_ECX + 4 + param_1 * 4);
  do {
    if (Comperand == (LONG *)0x0) {
      return 0;
    }
    if (Comperand == param_2) {
      Exchange = *param_2;
      Destination = pLVar1;
    }
    else {
      pLVar2 = (LONG *)*Comperand;
      Destination = Comperand;
      Comperand = pLVar2;
      if (pLVar2 == (LONG *)0x0) {
        return 0;
      }
      while (Comperand != param_2) {
        pLVar2 = (LONG *)*Comperand;
        Destination = Comperand;
        Comperand = pLVar2;
        if (pLVar2 == (LONG *)0x0) {
          return 0;
        }
      }
      if (Comperand == (LONG *)0x0) {
        return 0;
      }
      Exchange = *param_2;
    }
    pLVar2 = (LONG *)InterlockedCompareExchange(Destination,Exchange,(LONG)Comperand);
    if (pLVar2 == Comperand) {
      return 1;
    }
    Comperand = (LONG *)*pLVar1;
  } while( true );
}



// 0048ab80  Alloc_Create0x220Object

/* AI name (med): mallocs 0x220 bytes then calls initializer */

undefined4 Alloc_Create0x220Object(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f70b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = malloc(0x220);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = Sync_InitObject(param_1,param_2);
  ExceptionList = local_c;
  return uVar2;
}



// 0048ac00  Pool_AllocSized

/* AI name (med): size-class pool allocation under critical sections */

undefined1 * Pool_AllocSized(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar3 = Block_DecodeSizeClass();
  iVar4 = param_1 + 5;
  uVar8 = iVar3 - 1;
  if (iVar4 < 0x401) {
    iVar9 = 0;
    do {
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f1074)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f1076)[iVar9 * 4]) == 0)) {
LAB_0048accf:
        if (iVar9 < 0x10) {
          lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x60 + iVar9 * 0x1c);
          EnterCriticalSection(lpCriticalSection);
          puVar6 = *(undefined4 **)(in_ECX + 4 + iVar9 * 4);
          goto joined_r0x0048acf2;
        }
        break;
      }
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f107c)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f107e)[iVar9 * 4]) == 0)) {
        iVar9 = iVar9 + 1;
        goto LAB_0048accf;
      }
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f1084)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f1086)[iVar9 * 4]) == 0)) {
        iVar9 = iVar9 + 2;
        goto LAB_0048accf;
      }
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f108c)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f108e)[iVar9 * 4]) == 0)) {
        iVar9 = iVar9 + 3;
        goto LAB_0048accf;
      }
      iVar9 = iVar9 + 4;
    } while (iVar9 < 0x10);
  }
  goto LAB_0048ac9f;
joined_r0x0048acf2:
  if (puVar6 == (undefined4 *)0x0) goto LAB_0048ad08;
  if ((int)(short)puVar6[5] < (int)(uint)*(ushort *)((int)puVar6 + 0x12)) {
    puVar7 = (undefined1 *)Pool_AllocSlotLockFree(param_1);
    if ((*(undefined4 **)(in_ECX + 4 + iVar9 * 4) == puVar6) ||
       (cVar2 = ListLF_RemoveNode(iVar9,puVar6), cVar2 == '\0')) goto LAB_0048ad68;
    goto LAB_0048ad5f;
  }
  puVar6 = (undefined4 *)*puVar6;
  goto joined_r0x0048acf2;
LAB_0048ad08:
  puVar6 = (undefined4 *)Heap_AllocPage64K(iVar9 * 8 + 0x10f1070);
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = (undefined1 *)Pool_AllocSlotLockFree(param_1);
LAB_0048ad5f:
    w_InterlockedCompareExchange(iVar9,puVar6);
LAB_0048ad68:
    LeaveCriticalSection(lpCriticalSection);
    *puVar7 = 1;
    *(undefined4 *)(puVar7 + 1 + param_1) = 0x50414548;
    return puVar7 + 1;
  }
  LeaveCriticalSection(lpCriticalSection);
LAB_0048ac9f:
  piVar5 = malloc(iVar3 + 0x16 + param_1);
  if (piVar5 == (int *)0x0) {
    return (undefined1 *)0x0;
  }
  puVar7 = (undefined1 *)((int)piVar5 + uVar8 + (0x13 - ((int)piVar5 + 0x12U & uVar8)));
  piVar1 = (int *)(puVar7 + -5);
  puVar7[-1] = 0x81;
  *piVar1 = (int)piVar5;
  *piVar5 = param_1;
  piVar5[1] = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  piVar5[2] = (int)DAT_01276514;
  if (DAT_01276514 != (int *)0x0) {
    *(int **)(*DAT_01276514 + 4) = piVar1;
  }
  DAT_01276514 = piVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  *(undefined1 *)(piVar5 + 3) = 1;
  InterlockedExchangeAdd((LONG *)&DAT_01276538,param_1);
  InterlockedIncrement((LONG *)&DAT_01276534);
  *(undefined4 *)(puVar7 + param_1) = 0x50414548;
  return puVar7;
}



// 0048ae10  Heap_FreeBlock

/* AI name (high): free path with corruption checks, error strings */

void Heap_FreeBlock(uint param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  byte bVar1;
  int *_Memory;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  wchar_t *pwVar8;
  LPVOID lpAddress;
  
  bVar1 = *(byte *)(param_1 - 1);
  if (((bVar1 & 0x7f) == 0) &&
     (iVar6 = Stub_ReturnZero_004811c0
                        (L"Attempted to free invalid memory, or memory corrupted before block at address 0x%x"
                         ,param_1), iVar6 != 0)) {
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((char)bVar1 < '\0') {
    _Memory = *(int **)(param_1 - 5);
    iVar6 = *_Memory;
    if (*(int *)(iVar6 + param_1) != 0x50414548) {
      pwVar8 = L"byte";
      if (iVar6 != 1) {
        pwVar8 = L"bytes";
      }
      iVar6 = Stub_ReturnZero_004811c0
                        (L"Memory block corrupted after end of block at address 0x%x (%d %s)",
                         param_1,iVar6,pwVar8);
      if (iVar6 != 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
    piVar2 = *(int **)(*(int *)(param_1 - 5) + 4);
    piVar3 = *(int **)(*(int *)(param_1 - 5) + 8);
    if (piVar2 == (int *)0x0) {
      DAT_01276514 = piVar3;
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(*piVar3 + 4) = 0;
      }
    }
    else {
      *(int **)(*piVar2 + 8) = piVar3;
      piVar2 = *(int **)(*(int *)(param_1 - 5) + 8);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(*(int *)(param_1 - 5) + 4);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
    InterlockedExchangeAdd((LONG *)&DAT_01276538,-*_Memory);
    InterlockedDecrement((LONG *)&DAT_01276534);
    free(_Memory);
    return;
  }
  lpAddress = (LPVOID)(param_1 & 0xffff0000);
  uVar7 = (uint)*(ushort *)
                 ((int)lpAddress +
                 (int)((ulonglong)(ushort)(((short)param_1 - *(short *)((int)lpAddress + 0xc)) - 1)
                      / (ulonglong)(longlong)(int)(uint)*(ushort *)((int)lpAddress + 0x10)) * 4 +
                 0x5e);
  if (*(int *)(uVar7 + param_1) != 0x50414548) {
    pwVar8 = L"byte";
    if (uVar7 != 1) {
      pwVar8 = L"bytes";
    }
    iVar6 = Stub_ReturnZero_004811c0
                      (L"Memory block corrupted after end of block at address 0x%x (%d %s)",param_1,
                       uVar7,pwVar8);
    if (iVar6 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  *(undefined1 *)(param_1 - 1) = 0;
  iVar6 = *(int *)((int)lpAddress + 8);
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x60 + iVar6 * 0x1c);
  EnterCriticalSection(lpCriticalSection);
  cVar5 = Pool_ReleaseSlot((undefined1 *)(param_1 - 1));
  if (cVar5 == '\0') {
    ListLF_RemoveNode(iVar6,lpAddress);
    VirtualFree(lpAddress,0x10000,0x4000);
    VirtualFree(lpAddress,0,0x8000);
    InterlockedExchangeAdd((LONG *)&DAT_01276530,-0x10000);
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  if ((*(LPVOID *)(in_ECX + 4 + iVar6 * 4) != lpAddress) &&
     (cVar5 = ListLF_RemoveNode(iVar6,lpAddress), cVar5 != '\0')) {
    w_InterlockedCompareExchange(iVar6,lpAddress);
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0048b090  IO::File::vf07

void IO::File::vf07(LPCVOID param_1,DWORD param_2)

{
  int lDistanceToMove;
  DWORD in_ECX;
  DWORD local_4;
  
  lDistanceToMove = *(int *)(in_ECX + 0x10);
  local_4 = in_ECX;
  if (lDistanceToMove != *(int *)(in_ECX + 0x28)) {
    *(int *)(in_ECX + 0x28) = lDistanceToMove;
    SetFilePointer(*(HANDLE *)(in_ECX + 0x20),lDistanceToMove,(PLONG)0x0,0);
  }
  WriteFile(*(HANDLE *)(in_ECX + 0x20),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + local_4;
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x10);
  return;
}



// 0048b0e0  w_GetFileAttributesExA

undefined8 w_GetFileAttributesExA(LPCSTR param_1)

{
  BOOL BVar1;
  undefined1 local_24 [20];
  undefined8 local_10;
  
  BVar1 = GetFileAttributesExA(param_1,GetFileExInfoStandard,local_24);
  if (BVar1 == 0) {
    return 0xffffffffffffffff;
  }
  return local_10;
}



// 0048b2d0  IO::File::vf0D

void IO::File::vf0D(void)

{
  int in_ECX;
  
  if (*(HANDLE *)(in_ECX + 0x20) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    std::bad_alloc::ctor_dtor(0);
  }
  return;
}



// 0048b300  IO::File::vf06

void IO::File::vf06(LPVOID param_1,DWORD param_2)

{
  int lDistanceToMove;
  DWORD in_ECX;
  DWORD local_4;
  
  lDistanceToMove = *(int *)(in_ECX + 0x10);
  local_4 = in_ECX;
  if (lDistanceToMove != *(int *)(in_ECX + 0x28)) {
    *(int *)(in_ECX + 0x28) = lDistanceToMove;
    SetFilePointer(*(HANDLE *)(in_ECX + 0x20),lDistanceToMove,(PLONG)0x0,0);
  }
  ReadFile(*(HANDLE *)(in_ECX + 0x20),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + local_4;
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x10);
  return;
}



// 0048b350  File_ReadAt

/* AI name (high): SetFilePointer then ReadFile or ReadFileEx */

void File_ReadAt(LPVOID param_1,DWORD param_2,LPOVERLAPPED param_3,
                LPOVERLAPPED_COMPLETION_ROUTINE param_4)

{
  int lDistanceToMove;
  int in_ECX;
  
  lDistanceToMove = *(int *)(in_ECX + 0x10);
  if (lDistanceToMove != *(int *)(in_ECX + 0x28)) {
    *(int *)(in_ECX + 0x28) = lDistanceToMove;
    SetFilePointer(*(HANDLE *)(in_ECX + 0x20),lDistanceToMove,(PLONG)0x0,0);
  }
  if (param_4 == (LPOVERLAPPED_COMPLETION_ROUTINE)0x0) {
    ReadFile(*(HANDLE *)(in_ECX + 0x20),param_1,param_2,(LPDWORD)&param_3,param_3);
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2;
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x10);
    return;
  }
  ReadFileEx(*(HANDLE *)(in_ECX + 0x20),param_1,param_2,param_3,param_4);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2;
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x10);
  return;
}



// 0048b410  w_CreateFileW

void w_CreateFileW(undefined4 *param_1,DWORD param_2,DWORD param_3,LPSECURITY_ATTRIBUTES param_4,
                  DWORD param_5,DWORD param_6,HANDLE param_7)

{
  CreateFileW((LPCWSTR)*param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// 0048b570  RefPtr_AssignCopy

/* AI name (med): releases old refs and copies two refcounted pointers */

void RefPtr_AssignCopy(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[1];
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 0048b620  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined **local_c [3];
  
  piVar2 = (int *)Mem_AllocWithTlsHeap(4,DAT_0118f424);
  if (piVar2 == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1100,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar1 = *param_2;
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *param_1 = piVar2;
  String_ToLowerInPlace();
  return;
}



// 0048b690  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined **local_c [3];
  
  piVar2 = (int *)Mem_AllocWithTlsHeap(4,DAT_0118f420);
  if (piVar2 == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1100,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar1 = *param_2;
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *param_1 = piVar2;
  WString_ToLower();
  return;
}



// 0048b700  StrGlobals_InitLengths

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): computes wide and narrow string lengths into globals */

void StrGlobals_InitLengths(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(&DAT_01276684,param_1);
  DAT_01276688 = wcsnlen((wchar_t *)*DAT_01276684,0x7fffffff);
  std::bad_alloc::ctor_dtor(&DAT_0127668c,param_2);
  _DAT_01276690 = strnlen((char *)*DAT_0127668c,0x7fffffff);
  _DAT_012766a0 = 0;
  DAT_012768a8 = 0;
  return;
}



// 0048b760  IO::File::ctor_dtor

void IO::File::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f743;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Stream::ctor_dtor(0,0,0);
  *in_ECX = vftable;
  in_ECX[7] = 0;
  local_4 = 1;
  std::bad_alloc::ctor_dtor(0);
  *(undefined1 *)(in_ECX + 0xb) = 0;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  ExceptionList = local_c;
  return;
}



// 0048b7d0  IO::Stream::ctor_dtor

void IO::Stream::ctor_dtor(void)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f773;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = File::vftable;
  local_4 = 1;
  if ((HANDLE)in_ECX[8] != (HANDLE)0x0) {
    CloseHandle((HANDLE)in_ECX[8]);
    in_ECX[8] = 0;
  }
  *(undefined1 *)(in_ECX + 0xb) = 0;
  if (in_ECX[7] != 0) {
    std::bad_alloc::ctor_dtor(0);
  }
  iVar1 = in_ECX[7];
  if (iVar1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[7] + -4,DAT_011e86d8);
    }
  }
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 0048b870  Path_SearchFileW

/* AI name (high): calls SearchPathW for file path */

void Path_SearchFileW(void)

{
  uint uVar1;
  DWORD DVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_224;
  LPCWSTR local_220;
  LPWSTR local_21c;
  WCHAR local_218 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f7a6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_224;
  uVar1 = DAT_01106d90 ^ (uint)(local_218 + -10);
  ExceptionList = &local_c;
  local_224 = *(LPCWSTR *)(in_ECX + 0x1c);
  if (local_224 != (LPCWSTR)0x0) {
    InterlockedIncrement((LONG *)(local_224 + -2));
  }
  local_220 = *(LPCWSTR *)(in_ECX + 0x1c);
  local_4 = 0;
  if (local_220 != (LPCWSTR)0x0) {
    InterlockedIncrement((LONG *)(local_220 + -2));
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  Path_TrimToDirectory(uVar1);
  Str_ExtractAfterBackslash();
  DVar2 = SearchPathW(local_224,local_220,(LPCWSTR)0x0,0x104,local_218,&local_21c);
  if (DVar2 - 1 < 0x103) {
    std::bad_alloc::ctor_dtor(local_218);
  }
  if (local_220 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_220 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_220 + -2,DAT_011e86d8);
    }
  }
  if (local_224 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_224 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_224 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_224);
  return;
}



// 0048b9b0  Scm_RevertFile

/* AI name (high): formats revert -a command string */

bool Scm_RevertFile(undefined4 *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  void *unaff_EDI;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar2 = DAT_01276698;
  piVar1 = DAT_01276694;
  puStack_8 = &LAB_00e2f7e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  String_FormatVarArgs
            (&local_10,"revert -a \"%s\"",*param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  iVar3 = local_10;
  iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_10,uVar2,0);
  if (iVar3 != 0) {
    lpAddend = (LONG *)(iVar3 + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = unaff_EDI;
  return -1 < iVar4;
}



// 0048ba60  File_ExistsIgnoreSuffix

/* AI name (med): file attribute check, strips brace suffix */

bool File_ExistsIgnoreSuffix(wchar_t *param_1)

{
  wchar_t *pwVar1;
  BOOL BVar2;
  LONG LVar3;
  LPCWSTR local_28;
  undefined1 local_24 [36];
  
  pwVar1 = wcschr(param_1,L'{');
  if (pwVar1 == (wchar_t *)0x0) {
    BVar2 = GetFileAttributesExW(param_1,GetFileExInfoStandard,local_24);
    return BVar2 != 0;
  }
  WString_Assign(param_1);
  local_28[(int)pwVar1 - (int)param_1 >> 1] = L'\0';
  BVar2 = GetFileAttributesExW(local_28,GetFileExInfoStandard,local_24);
  if (local_28 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_28 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_28 + -2,DAT_011e86d8);
    }
  }
  return BVar2 != 0;
}



// 0048bb00  Str_FileExistsIgnoreSuffix

/* AI guess (low): Wrap_StrQueryRefCounted - Calls helper, releases two ref-counted strings
   AI name (med): Assigns string, checks file exists ignoring suffix */

undefined1 Str_FileExistsIgnoreSuffix(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f820;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  String_AssignCStr(param_1);
  local_4 = 0;
  puVar3 = (undefined4 *)String_AssignFromUtf8(&local_10,&local_14,uVar2);
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar1 = File_ExistsIgnoreSuffix(*puVar3);
  if (local_10 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 0048bbd0  File_SetLastWriteTime

/* AI name (high): CreateFileW then SetFileTime then CloseHandle */

void File_SetLastWriteTime(undefined4 param_1,DWORD param_2,DWORD param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  HANDLE hFile;
  LONG LVar3;
  undefined4 local_20;
  int local_1c;
  int local_18;
  FILETIME local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f850;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  String_AssignCStr(param_1);
  local_4 = 0;
  puVar2 = (undefined4 *)String_AssignFromUtf8(&local_18,&local_1c,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  WString_Assign(*puVar2);
  hFile = CreateFileW(local_20,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  if (local_20 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_20 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_20 + -2,DAT_011e86d8);
    }
  }
  if (local_18 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  if (local_1c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
  }
  local_14.dwLowDateTime = param_2;
  local_14.dwHighDateTime = param_3;
  SetFileTime(hFile,(FILETIME *)0x0,(FILETIME *)0x0,&local_14);
  CloseHandle(hFile);
  ExceptionList = local_c;
  return;
}



// 0048beb0  Fs_CreateDirectoryRecursive

/* AI name (high): CreateDirectoryA with recursive parent creation */

bool Fs_CreateDirectoryRecursive(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  BOOL BVar6;
  DWORD DVar7;
  LONG LVar8;
  size_t sVar9;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f878;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  ExceptionList = &local_c;
  BVar6 = CreateDirectoryA((LPCSTR)*param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar6 == 0) {
    DVar7 = GetLastError();
    if (DVar7 != 0xb7) {
      param_1 = (int *)*piVar1;
      if (param_1 != (int *)0x0) {
        InterlockedIncrement((LONG *)((int)param_1 + -4));
      }
      local_4 = 0;
      Path_StripToDirectory(uVar5);
      cVar4 = String_IsBlankWs();
      pcVar2 = (char *)param_1;
      if (cVar4 == '\0') {
        sVar9 = strnlen((char *)param_1,0x7fffffff);
        pcVar3 = (char *)param_1;
        if (pcVar2[sVar9 - 1] == '\\') {
          sVar9 = strnlen((char *)param_1,0x7fffffff);
          pcVar3[sVar9 - 1] = '\0';
        }
        cVar4 = String_IsBlankWs();
        if (cVar4 == '\0') {
          cVar4 = Fs_CreateDirectoryRecursive(&param_1);
          if (cVar4 != '\0') {
            BVar6 = CreateDirectoryA((LPCSTR)*piVar1,(LPSECURITY_ATTRIBUTES)0x0);
            RefBuf_ReleaseMember();
            ExceptionList = local_c;
            return BVar6 == 1;
          }
        }
        RefBuf_ReleaseMember();
      }
      else if (param_1 != (int *)0x0) {
        LVar8 = InterlockedDecrement((LONG *)((int)param_1 + -4));
        if (LVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((char *)((int)param_1 + -4),DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return false;
    }
  }
  ExceptionList = local_c;
  return true;
}



// 0048c010  Vec_ReleaseRetained

/* AI name (med): releases refcounted array elements then frees array */

void Vec_ReleaseRetained(void)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      piVar1 = (int *)(*in_ECX + iVar4 * 4);
      iVar2 = *piVar1;
      if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048c080  Ref_ReleaseMember4

/* AI name (med): InterlockedDecrement on member at offset 4, frees at zero */

void Ref_ReleaseMember4(void)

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



// 0048c0b0  Vec_TruncateReleaseRefs

/* AI name (med): shrinks array, releases refcounted entries */

void Vec_TruncateReleaseRefs(int param_1)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  
  iVar4 = param_1;
  if (in_ECX[1] <= param_1) {
    in_ECX[1] = param_1;
    return;
  }
  while( true ) {
    piVar1 = (int *)(*in_ECX + iVar4 * 4);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) break;
    iVar4 = iVar4 + 1;
    if (in_ECX[1] <= iVar4) {
      in_ECX[1] = param_1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
}



// 0048c110  Ref_ReleasePair

/* AI name (med): releases two refcounted pointers */

void Ref_ReleasePair(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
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



// 0048c170  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  int *in_ECX;
  int iVar6;
  undefined **local_c [3];
  
  if (param_1 <= in_ECX[2]) {
    return;
  }
  iVar4 = in_ECX[3];
  if (in_ECX[3] <= param_1) {
    iVar4 = param_1;
  }
  param_1 = iVar4;
  iVar4 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1100,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar6 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar1 = iVar6 * 4;
      if ((int *)(iVar1 + iVar4) != (int *)0x0) {
        iVar2 = *(int *)(iVar1 + *in_ECX);
        *(int *)(iVar1 + iVar4) = iVar2;
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(iVar2 + -4));
        }
      }
      iVar2 = *in_ECX;
      iVar3 = *(int *)(iVar2 + iVar1);
      if ((iVar3 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iVar3 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(int *)(iVar2 + iVar1) + -4,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048c380  Ptr_ReleasePair

/* AI name (med): releases two refcounted pointers */

void Ptr_ReleasePair(void)

{
  int *piVar1;
  int *piVar2;
  LONG LVar3;
  
  piVar2 = DAT_0127668c;
  piVar1 = DAT_01276684;
  if (DAT_0127668c == (int *)0x0) {
    DAT_0127668c = (int *)0x0;
    if (DAT_01276684 == (int *)0x0) {
      DAT_01276684 = (int *)0x0;
      if (DAT_0127669c != (int *)0x0) {
        (**(code **)(*DAT_0127669c + 8))(DAT_0127669c);
      }
      return;
    }
    if (*DAT_01276684 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(*DAT_01276684 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  if (*DAT_0127668c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*DAT_0127668c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*piVar2 + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar2,DAT_011e86d8);
}



// 0048c4b0  IO::File::vf00

void IO::File::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Stream::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0048c4e0  SourceCtrl_CheckOutFile

/* AI name (high): check-out error strings for source control file */

undefined1 SourceCtrl_CheckOutFile(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  LONG LVar4;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar5;
  CHAR *lpText;
  undefined4 uStack_20;
  LPCSTR local_1c;
  int iStack_18;
  undefined4 local_14;
  CHAR local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f8e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  uStack_20 = (int *)(uint)(uint3)uStack_20;
  local_1c = (LPCSTR)0x0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(&DAT_012768a8);
  RefBuf_AssignFromCtorResult(DAT_01276688 + *param_1);
  String_AssignFromUtf8(&local_14,&local_1c,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  Path_NormalizeSlashesW();
  lpText = local_10;
  iVar2 = (**(code **)(*DAT_0127669c + 0x34))(DAT_0127669c,local_14,0);
  if (iVar2 == 0) {
    uVar5 = 2;
    if (puStack_8 == (undefined1 *)0x1) {
      uVar5 = 0x10000002;
    }
    puVar3 = (undefined4 *)String_AssignFromUtf8(&local_c,param_1);
    local_14 = CONCAT31(local_14._1_3_,2);
    iVar2 = (**(code **)(*uStack_20 + 0x54))(uStack_20,&DAT_00f0d35c,*puVar3,uVar5);
    if ((local_1c != (LPCSTR)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
    if (iVar2 != 0) {
      if (iVar2 == -0x7ffb28a6) {
        SetFileAttributesA((LPCSTR)*param_1,0x80);
      }
      else {
        if (iVar2 == -0x7ffb2828) {
          local_1c = (LPCSTR)0x0;
          std::bad_alloc::ctor_dtor("Unable to check out file \"");
          RefBuf_AssignFromCtorResult(*param_1);
          RefBuf_AssignFromCtorResult(&DAT_00f1c334);
          String_AssignCStr("Cannot check out ");
          RefBuf_AssignFromCtorResult(*param_1);
          RefBuf_AssignFromCtorResult(". It is binary and is already checked out.");
        }
        else if ((iVar2 == -0x7ffb2976) || ((iVar2 == -0x7ffb2969 && (iStack_18 == 1)))) {
          local_1c = (LPCSTR)0x0;
          std::bad_alloc::ctor_dtor("Unable to check out file \"");
          RefBuf_AssignFromCtorResult(*param_1);
          RefBuf_AssignFromCtorResult(&DAT_00f1c334);
          String_AssignCStr("Cannot check out ");
          RefBuf_AssignFromCtorResult(*param_1);
          RefBuf_AssignFromCtorResult
                    (
                    ". You can\'t exclusively check out a file which is already checked out, or check out a file which is already exclusivly checked out"
                    );
        }
        else {
          local_1c = (LPCSTR)0x0;
          std::bad_alloc::ctor_dtor("Unable to check out file \"");
          RefBuf_AssignFromCtorResult(*param_1);
          RefBuf_AssignFromCtorResult(&DAT_00f1c334);
          String_AssignCStr("Cannot check out ");
          RefBuf_AssignFromCtorResult(*param_1);
        }
        MessageBoxA((HWND)0x0,lpText,local_1c,0x35);
        RefBuf_ReleaseMember();
        RefBuf_ReleaseMember();
      }
    }
    unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  if ((unaff_EBX != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
  }
  if ((unaff_ESI != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  return (char)((uint)unaff_EDI >> 0x18);
}



// 0048c810  Member_ReleaseRefStrAt04

/* AI name (med): refcount release at +0x04, optional delete */

void Member_ReleaseRefStrAt04(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0048c860  Vec_TruncateRefcounted_0048c860

/* AI name (med): releases refcounted items from count onward */

void Vec_TruncateRefcounted_0048c860(int param_1)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_1 < in_ECX[1]) {
    iVar4 = param_1 * 0xc;
    iVar5 = param_1;
    do {
      piVar1 = (int *)(iVar4 + 4 + *in_ECX);
      iVar2 = *piVar1;
      if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < in_ECX[1]);
  }
  in_ECX[1] = param_1;
  return;
}



// 0048c8c0  Array_ResizeZeroFill

/* AI name (med): Grows pointer array and zero-fills new slots */

void Array_ResizeZeroFill(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1);
  for (iVar2 = in_ECX[1]; iVar2 < param_1; iVar2 = iVar2 + 1) {
    puVar1 = (undefined4 *)(*in_ECX + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  in_ECX[1] = param_1;
  return;
}



// 0048c900  Obj_DeletingDestructor

/* AI name (high): Runs base cleanup then frees object when flagged */

void Obj_DeletingDestructor(byte param_1)

{
  undefined4 in_ECX;
  
  Ref_ReleasePair();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0048c930  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  int local_14;
  undefined **local_c [3];
  
  if (param_1 <= in_ECX[2]) {
    return;
  }
  if (param_1 < in_ECX[3]) {
    param_1 = in_ECX[3];
  }
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(param_1 * 0xc,DAT_011e86d8);
  iVar4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1100,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_14 = 0;
  if (0 < in_ECX[1]) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        iVar5 = *in_ECX + iVar4;
        *puVar2 = *(undefined4 *)(*in_ECX + iVar4);
        iVar1 = *(int *)(iVar5 + 4);
        puVar2[1] = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(iVar5 + 8);
      }
      iVar1 = *in_ECX;
      iVar5 = *(int *)(iVar1 + 4 + iVar4);
      if ((iVar5 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar5 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(int *)(iVar1 + 4 + iVar4) + -4,DAT_011e86d8);
      }
      local_14 = local_14 + 1;
      iVar4 = iVar4 + 0xc;
      puVar2 = puVar2 + 3;
    } while (local_14 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048ca40  Vec_ShrinkReleaseRefs

/* AI name (med): Releases refcounted entries beyond new size */

void Vec_ShrinkReleaseRefs(int param_1)

{
  int *piVar1;
  LONG LVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = param_1;
  if (in_ECX[1] <= param_1) {
    in_ECX[1] = param_1;
    return;
  }
  while( true ) {
    piVar1 = (int *)(*in_ECX + iVar3 * 8);
    if ((piVar1[1] != 0) && (LVar2 = InterlockedDecrement((LONG *)(piVar1[1] + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar1[1] + -4,DAT_011e86d8);
    }
    if ((*piVar1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar2 == 0)) break;
    iVar3 = iVar3 + 1;
    if (in_ECX[1] <= iVar3) {
      in_ECX[1] = param_1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
}



// 0048cac0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int *in_ECX;
  int iVar6;
  undefined **local_c [3];
  
  if (param_1 <= in_ECX[2]) {
    return;
  }
  iVar6 = in_ECX[3];
  if (in_ECX[3] <= param_1) {
    iVar6 = param_1;
  }
  param_1 = iVar6;
  piVar4 = (int *)Mem_AllocWithTlsHeap(param_1 * 8,DAT_011e86d8);
  if (piVar4 == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1100,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar6 = 0;
  if (0 < in_ECX[1]) {
    do {
      if (piVar4 != (int *)0x0) {
        iVar2 = *in_ECX;
        iVar3 = *(int *)(iVar2 + iVar6 * 8);
        *piVar4 = iVar3;
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(iVar3 + -4));
        }
        iVar2 = *(int *)(iVar2 + iVar6 * 8 + 4);
        piVar4[1] = iVar2;
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(iVar2 + -4));
        }
      }
      iVar2 = *(int *)(*in_ECX + 4 + iVar6 * 8);
      piVar1 = (int *)(*in_ECX + iVar6 * 8);
      if ((iVar2 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1[1] + -4,DAT_011e86d8);
      }
      if ((*piVar1 != 0) && (LVar5 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar6 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048cc00  StrArray_Destroy

/* AI name (med): Releases ref-counted strings in array, then frees */

void StrArray_Destroy(void)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar5 = 0;
  if (0 < in_ECX[1]) {
    iVar4 = 0;
    do {
      piVar1 = (int *)(iVar4 + 4 + *in_ECX);
      iVar2 = *piVar1;
      if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048cca0  Vector_ResizeVec12

/* AI name (med): resizes 12-byte element vector, zeroes new slots */

void Vector_ResizeVec12(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  std::bad_alloc::ctor_dtor(param_1);
  iVar2 = in_ECX[1];
  if (iVar2 < param_1) {
    iVar1 = iVar2 * 0xc;
    iVar2 = param_1 - iVar2;
    do {
      if (*in_ECX + iVar1 != 0) {
        *(undefined4 *)(*in_ECX + iVar1 + 4) = 0;
      }
      iVar1 = iVar1 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  in_ECX[1] = param_1;
  return;
}



// 0048cce0  Class_ReleasePairArray

/* AI name (med): Releases refcounted pairs then frees array */

void Class_ReleasePairArray(void)

{
  int *piVar1;
  LONG LVar2;
  int *in_ECX;
  int iVar3;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar3 = 0;
  if (0 < in_ECX[1]) {
    do {
      piVar1 = (int *)(*in_ECX + iVar3 * 8);
      if ((piVar1[1] != 0) && (LVar2 = InterlockedDecrement((LONG *)(piVar1[1] + -4)), LVar2 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1[1] + -4,DAT_011e86d8);
      }
      if ((*piVar1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048cd70  Vec_ResizePairs

/* AI name (med): Resizes 8-byte entry array, zeroes new entries */

void Vec_ResizePairs(int param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  
  std::bad_alloc::ctor_dtor(param_1);
  for (iVar2 = in_ECX[1]; iVar2 < param_1; iVar2 = iVar2 + 1) {
    puVar1 = (undefined4 *)(*in_ECX + iVar2 * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
    }
  }
  in_ECX[1] = param_1;
  return;
}



// 0048ce30  Dtor_ScalarDeleting_0048ce30

/* AI name (med): calls base cleanup, frees if flag set */

void Dtor_ScalarDeleting_0048ce30(byte param_1)

{
  undefined4 in_ECX;
  
  Class_ReleasePairArray();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0048ce60  Vec_ResizeTruncate

/* AI name (med): pops elements down to requested count */

void Vec_ResizeTruncate(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 < *(int *)(in_ECX + 4)) {
    do {
      Class_ReleasePairArray();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// 0048ced0  Vec_ClearAndFree_0048ced0

/* AI name (med): clears each element then frees buffer */

void Vec_ClearAndFree_0048ced0(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    do {
      Class_ReleasePairArray();
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048cf20  Vec_ResizeAndInitEach

/* AI name (med): Resizes array then initializes each element */

void Vec_ResizeAndInitEach(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  
  if (*(int *)(in_ECX + 4) < param_2) {
    Vec_ResizePairs(param_2);
  }
  else if (param_2 < *(int *)(in_ECX + 4)) {
    Vec_ShrinkReleaseRefs(param_2);
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      RefPtr_AssignCopy(iVar1 * 8 + param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  return;
}



// 0048d020  IO::ClientUser::ctor_dtor

void IO::ClientUser::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Vec_ClearAndFree_0048ced0();
  StrArray_Destroy();
  Vec_ReleaseRetained();
  StrArray_Destroy();
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0048d080  IO::ClientUser::vf0A

void IO::ClientUser::vf0A(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0048d200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  undefined1 auStackY_c4 [128];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f927;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c);
  if (param_1 <= in_ECX[2]) {
    return;
  }
  iVar4 = in_ECX[3];
  if (in_ECX[3] <= param_1) {
    iVar4 = param_1;
  }
  param_1 = iVar4;
  ExceptionList = &local_c;
  iVar4 = Mem_AllocWithTlsHeap(param_1 << 4,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1100,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar6 = 0;
  if (0 < in_ECX[1]) {
    do {
      puVar1 = (undefined4 *)(iVar6 * 0x10 + iVar4);
      local_4 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)(*in_ECX + iVar6 * 0x10);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        iVar2 = puVar5[1];
        if (iVar2 < 1) {
          Vec_ShrinkReleaseRefs(0);
        }
        else {
          Vec_ResizeAndInitEach(*puVar5,iVar2);
        }
      }
      local_4 = 0xffffffff;
      Class_ReleasePairArray(uVar3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 0048d330  Vec_ResizeZeroFill16

/* AI name (med): resizes 16-byte element array, zero fills */

void Vec_ResizeZeroFill16(int param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  std::bad_alloc::ctor_dtor(param_1);
  iVar3 = in_ECX[1];
  if (iVar3 < param_1) {
    iVar2 = iVar3 << 4;
    iVar3 = param_1 - iVar3;
    do {
      puVar1 = (undefined4 *)(*in_ECX + iVar2);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
      }
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  in_ECX[1] = param_1;
  return;
}



// 0048d3b0  Slots_UpdateFourChannels

/* AI guess (low): Slots_UpdateFourChannels - Four-slot delta update via helper calls
   AI name (med): Four-slot delta update via resize and truncate helpers */

void Slots_UpdateFourChannels(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) < 0) {
    Vector_ResizeVec12(0);
  }
  else if (0 < *(int *)(in_ECX + 0x14)) {
    Vec_TruncateRefcounted_0048c860(0);
  }
  if (*(int *)(in_ECX + 0x24) < 0) {
    Array_ResizeZeroFill(0);
  }
  else if (0 < *(int *)(in_ECX + 0x24)) {
    Vec_TruncateReleaseRefs(0);
  }
  if (*(int *)(in_ECX + 0x34) < 0) {
    Vector_ResizeVec12(0);
  }
  else if (0 < *(int *)(in_ECX + 0x34)) {
    Vec_TruncateRefcounted_0048c860(0);
  }
  if (*(int *)(in_ECX + 0x44) < 0) {
    Vec_ResizeZeroFill16(0);
    return;
  }
  if (0 < *(int *)(in_ECX + 0x44)) {
    Vec_ResizeTruncate(0);
  }
  return;
}



// 0048d430  SourceDepot_CheckOutFile

/* WARNING: Removing unreachable block (ram,0x0048d5f0) */
/* WARNING: Removing unreachable block (ram,0x0048d5fe) */
/* AI name (high): edit command, shows checkout failure message box */

bool SourceDepot_CheckOutFile(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  void *unaff_EBP;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  undefined1 auStack_12 [2];
  undefined4 local_10;
  LPCSTR local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_01276698;
  piVar1 = DAT_01276694;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Slots_UpdateFourChannels(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  local_10 = 0;
  local_4 = 0;
  String_FormatVarArgs(&local_10,"edit \"%s\"",*param_1);
  iVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_10,iVar2,0);
  iVar7 = 0;
  if (iVar3 == 0) goto LAB_0048d614;
  local_c = (LPCSTR)0x0;
  if (*(int *)(iVar2 + 0x24) < 1) {
    if (*(int *)(iVar2 + 0x34) < 1) {
      std::bad_alloc::ctor_dtor("Uknown Error");
      std::bad_alloc::ctor_dtor("Unknown Source Depot Error");
      goto LAB_0048d5a0;
    }
    if (DAT_01276682 != '\0') {
      RefBuf_ReleaseMember();
      RefBuf_ReleaseMember();
      RefBuf_ReleaseMember();
      ExceptionList = unaff_EBP;
      return -1 < iVar3;
    }
    String_FormatVarArgs(auStack_12 + -0x12,"Warning checking out file \"%hs\"",*param_1);
    if (0 < *(int *)(iVar2 + 0x34)) {
      iVar6 = 0;
      do {
        SmartPtr_Assign(*(int *)(iVar2 + 0x30) + 4 + iVar6);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar7 < *(int *)(iVar2 + 0x34));
    }
    uVar4 = 0x40;
  }
  else {
    String_FormatVarArgs(auStack_12 + -0x12,"Unable to check out file \"%hs\"",*param_1);
    if (0 < *(int *)(iVar2 + 0x24)) {
      do {
        RefBuf_AssignFromCtorResult(*(undefined4 *)(*(int *)(iVar2 + 0x20) + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar2 + 0x24));
    }
LAB_0048d5a0:
    uVar4 = 0x30;
  }
  MessageBoxA((HWND)0x0,local_c,(LPCSTR)0x0,uVar4 | 0x1000);
  if ((local_c != (LPCSTR)0x0) && (LVar5 = InterlockedDecrement((LONG *)(local_c + -4)), LVar5 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_c + -4,DAT_011e86d8);
  }
LAB_0048d614:
  if (unaff_ESI != 0) {
    LVar5 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(unaff_ESI + -4),DAT_011e86d8);
    }
  }
  ExceptionList = unaff_EBP;
  return -1 < iVar3;
}



// 0048d650  File_ClearReadOnlyDispatch

/* AI name (high): GetFileAttributesA and clears read-only bit by mode */

uint File_ClearReadOnlyDispatch(undefined4 *param_1)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  
  if (DAT_010f10fc == 1) {
    DVar2 = GetFileAttributesA((LPCSTR)*param_1);
    BVar3 = SetFileAttributesA((LPCSTR)*param_1,DVar2 & 0xfffffffe);
    return (uint)(BVar3 == 1);
  }
  if (DAT_010f10fc == 2) {
    uVar1 = SourceDepot_CheckOutFile();
    return uVar1;
  }
  if (DAT_010f10fc - 3U == 0) {
    uVar1 = SourceCtrl_CheckOutFile();
    return uVar1;
  }
  return DAT_010f10fc - 3U & 0xffffff00;
}



// 0048d6a0  File_OpenWithReadOnlyPrompt

/* AI name (high): opens file and shows Read-Only MessageBox prompt */

void File_OpenWithReadOnlyPrompt
               (int *param_1,undefined4 param_2,DWORD param_3,DWORD param_4,DWORD param_5,
               undefined4 param_6)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  LONG LVar6;
  int iVar7;
  HANDLE hFile;
  DWORD DVar8;
  int in_ECX;
  int iVar9;
  undefined4 local_14;
  LPCSTR local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = -1;
  puStack_8 = &LAB_00e2f9b8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  piVar1 = (int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x24) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if ((*piVar1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
  }
  iVar9 = *param_1;
  *piVar1 = iVar9;
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(iVar9 + -4));
  }
  WString_ToLower(uVar5);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  bVar3 = false;
  cVar4 = File_ExistsIgnoreSuffix(*piVar1);
  if (((*(uint *)(in_ECX + 0x24) & 0x40000000) != 0) && (cVar4 != '\0')) {
    if (DAT_01276680 == '\0') {
      Path_SearchFileW();
      bVar2 = true;
      String_AssignFromWide(&local_14,piVar1);
      local_4 = 0;
      uVar5 = GetFileAttributesA(local_14);
      while (((uVar5 & 1) != 0 && (!bVar3))) {
        if (DAT_010f10fc == 0) {
LAB_0048d9bb:
          DVar8 = GetFileAttributesA(local_14);
          if ((DVar8 & 1) != 0) {
            local_10 = (LPCSTR)0x0;
            local_4._0_1_ = 4;
            std::bad_alloc::ctor_dtor(&DAT_00f1c47c);
            RefBuf_AssignFromCtorResult(local_14);
            RefBuf_AssignFromCtorResult("\" is Read-Only.");
            RefBuf_AssignFromCtorResult
                      (
                      "\n\n - \"Retry\" will continue attempting to write\n - \"Cancel\" will abort the operation"
                      );
            iVar9 = MessageBoxA((HWND)0x0,local_10,"This is a Read-Only file!",0x1035);
            if (iVar9 == 2) {
              bVar3 = true;
            }
            local_4 = (uint)local_4._1_3_ << 8;
            if ((local_10 != (LPCSTR)0x0) &&
               (LVar6 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
            }
          }
        }
        else {
          iVar9 = 6;
          if ((DAT_01276681 == '\0') && (bVar2)) {
            local_10 = (LPCSTR)0x0;
            local_4._1_3_ = (uint3)((uint)local_4 >> 8);
            local_4._0_1_ = 1;
            std::bad_alloc::ctor_dtor("Automatically check out ALL read-only files?\n(Such as \"");
            RefBuf_AssignFromCtorResult(local_14);
            RefBuf_AssignFromCtorResult
                      (
                      "\".)\n\n - \"Yes\" will check out files as needed\n - \"No\" will ask you for each file\n - \"Cancel\" will abort save\n"
                      );
            iVar9 = MessageBoxA((HWND)0x0,local_10,"Read-Only! Check out files as needed?",0x1023);
            bVar2 = false;
            local_4 = (uint)local_4._1_3_ << 8;
            if ((local_10 != (LPCSTR)0x0) &&
               (LVar6 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
            }
            if (iVar9 == 7) {
              local_10 = (LPCSTR)0x0;
              local_4._0_1_ = 2;
              std::bad_alloc::ctor_dtor("Only check-out \"");
              RefBuf_AssignFromCtorResult(local_14);
              RefBuf_AssignFromCtorResult
                        (
                        "\"?\n\n - \"Yes\" will check out just this file\n - \"No\" will not attempt a check out\n - \"Cancel\" will abort save\n"
                        );
              iVar7 = MessageBoxA((HWND)0x0,local_10,"Only attempt to check out this file?",0x1023);
              if (iVar7 == 6) {
                iVar9 = 6;
              }
              else {
                if (iVar7 != 2) {
                  iVar7 = MessageBoxA((HWND)0x0,
                                      "If you absolutely MUST save, clear the Read-Only flag on this file manually, then Press \"Retry.\""
                                      ,"The Read-Only flag is set!",0x1035);
                  bVar2 = true;
                  if (iVar7 != 2) {
                    local_4 = (uint)local_4._1_3_ << 8;
                    RefBuf_ReleaseMember();
                    goto LAB_0048da59;
                  }
                }
                bVar3 = true;
              }
              local_4 = (uint)local_4._1_3_ << 8;
              if ((local_10 != (LPCSTR)0x0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
              }
              goto LAB_0048d91f;
            }
            if (iVar9 != 2) goto LAB_0048d918;
            bVar3 = true;
          }
          else {
LAB_0048d918:
            DAT_01276681 = '\x01';
LAB_0048d91f:
            if ((iVar9 == 6) &&
               (cVar4 = File_ClearReadOnlyDispatch(&local_14,param_6), cVar4 == '\0')) {
              local_10 = (LPCSTR)0x0;
              local_4._0_1_ = 3;
              std::bad_alloc::ctor_dtor("Unable to check out file \"");
              RefBuf_AssignFromCtorResult(local_14);
              RefBuf_AssignFromCtorResult(&DAT_00f1c334);
              MessageBoxA((HWND)0x0,local_10,
                          "Try checking this file out directly from SourceSafe, then press \"Retry\" to try again."
                          ,0x1005);
              local_4 = (uint)local_4._1_3_ << 8;
              if ((local_10 != (LPCSTR)0x0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
              }
            }
            if (!bVar3) goto LAB_0048d9bb;
          }
        }
LAB_0048da59:
        uVar5 = GetFileAttributesA(local_14);
      }
      if ((local_14 != (LPCSTR)0x0) &&
         (LVar6 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
      }
      if (bVar3) {
        ExceptionList = local_c;
        return;
      }
    }
    else {
      SetFileAttributesW((LPCWSTR)*piVar1,0x80);
    }
  }
  hFile = CreateFileW(*(LPCWSTR *)(in_ECX + 0x1c),*(DWORD *)(in_ECX + 0x24),param_3,
                      (LPSECURITY_ATTRIBUTES)0x0,param_4,param_5,(HANDLE)0x0);
  *(HANDLE *)(in_ECX + 0x20) = hFile;
  if (hFile != (HANDLE)0xffffffff) {
    *(undefined1 *)(in_ECX + 0x2c) = 1;
  }
  if ((*(uint *)(in_ECX + 0x24) & 0x80000000) == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
  }
  else {
    DVar8 = GetFileSize(hFile,(LPDWORD)0x0);
    *(DWORD *)(in_ECX + 0x18) = DVar8;
  }
  ExceptionList = local_c;
  return;
}



// 0048db00  File_OpenWithReadOnlyPrompt
// (thunk/external - skipped)

// 0048db10  IO::File::ctor_dtor

void IO::File::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f9f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Stream::ctor_dtor(0,0,0);
  *in_ECX = vftable;
  in_ECX[7] = 0;
  local_4 = 1;
  std::bad_alloc::ctor_dtor(0);
  *(undefined1 *)(in_ECX + 0xb) = 0;
  File_OpenWithReadOnlyPrompt(param_1,param_2,param_3,param_4,param_5,param_6);
  ExceptionList = local_c;
  return;
}



// 0048dbb0  File_CompareContents

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): Reads two files in 16KB chunks and compares */

void File_CompareContents(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint local_8080;
  int local_807c [5];
  int local_8068;
  uint local_8060;
  HANDLE local_8058;
  int local_8050;
  int local_8038;
  uint local_8030;
  HANDLE local_8028;
  int local_8020;
  DWORD local_8018;
  DWORD local_8014;
  byte local_8010 [16384];
  undefined4 local_4010;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fa3c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_8080;
  uVar1 = DAT_01106d90 ^ (uint)(local_807c + -5);
  ExceptionList = &local_c;
  uVar2 = String_AssignFromUtf8(local_807c,param_1,uVar1);
  local_4 = 0;
  IO::File::ctor_dtor(uVar2,0x80000000,1,3,0,0);
  local_4._0_1_ = 2;
  if ((local_807c[0] != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(local_807c[0] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_807c[0] + -4,DAT_011e86d8);
  }
  uVar2 = String_AssignFromUtf8(&local_8080,param_2,uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  IO::File::ctor_dtor(uVar2,0x80000000,1,3,0,0);
  if ((local_8080 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_8080 - 4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_8080 - 4,DAT_011e86d8);
  }
  if (local_8060 == local_8030) {
    for (local_8080 = local_8060; local_8080 != 0; local_8080 = local_8080 - uVar1) {
      uVar1 = local_8080;
      if (0x3fff < local_8080) {
        uVar1 = 0x4000;
      }
      if (local_8068 != local_8050) {
        local_8050 = local_8068;
        SetFilePointer(local_8058,local_8068,(PLONG)0x0,0);
      }
      ReadFile(local_8058,&local_4010,uVar1,&local_8014,(LPOVERLAPPED)0x0);
      local_8068 = local_8068 + uVar1;
      local_8050 = local_8068;
      if (local_8038 != local_8020) {
        local_8020 = local_8038;
        SetFilePointer(local_8028,local_8038,(PLONG)0x0,0);
      }
      ReadFile(local_8028,local_8010,uVar1,&local_8018,(LPOVERLAPPED)0x0);
      local_8038 = local_8038 + uVar1;
      pbVar6 = local_8010;
      pbVar7 = (byte *)&local_4010;
      for (uVar4 = uVar1; 3 < uVar4; uVar4 = uVar4 - 4) {
        if (*(int *)pbVar7 != *(int *)pbVar6) goto LAB_0048ddc9;
        pbVar6 = pbVar6 + 4;
        pbVar7 = pbVar7 + 4;
      }
      if (uVar4 == 0) {
LAB_0048de26:
        iVar5 = 0;
      }
      else {
LAB_0048ddc9:
        iVar8 = (uint)*pbVar7 - (uint)*pbVar6;
        if (iVar8 == 0) {
          if (uVar4 == 1) goto LAB_0048de26;
          iVar8 = (uint)pbVar7[1] - (uint)pbVar6[1];
          if (iVar8 == 0) {
            if (uVar4 == 2) goto LAB_0048de26;
            iVar8 = (uint)pbVar7[2] - (uint)pbVar6[2];
            if (iVar8 == 0) {
              if ((uVar4 == 3) || (iVar8 = (uint)pbVar7[3] - (uint)pbVar6[3], iVar8 == 0))
              goto LAB_0048de26;
            }
          }
        }
        iVar5 = 1;
        if (iVar8 < 1) {
          iVar5 = -1;
        }
      }
      local_8020 = local_8038;
      if (iVar5 != 0) {
        goto LAB_0048dcc6;
      }
    }
    local_4._1_3_ = (undefined3)((uint)local_4 >> 8);
    local_4 = CONCAT31(local_4._1_3_,2);
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    IO::Stream::ctor_dtor();
  }
  else {
LAB_0048dcc6:
    local_4 = CONCAT31(local_4._1_3_,2);
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    IO::Stream::ctor_dtor();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_8080);
  return;
}



// 0048dec0  Table_FindIndexBinary

/* AI guess (low): Table_FindIndexBinary - Searches table for index by key bits
   AI name (med): Searches table for index by key bits */

void Table_FindIndexBinary(uint *param_1,int param_2)

{
  uint uVar1;
  uint *in_ECX;
  int iVar2;
  
  uVar1 = *param_1;
  *in_ECX = uVar1;
  iVar2 = (*(uint *)(param_2 + 8) >> 0x14) - (*(uint *)(*(int *)(param_2 + 0x14) + 8) >> 0x14);
  if (-1 < iVar2) {
    while (uVar1 >> 0x14 < (uint)*(ushort *)(*(int *)(param_2 + 0x18) + iVar2 * 2)) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
    }
    *in_ECX = uVar1 + iVar2 * -0x100000;
  }
  return;
}



// 0048e0e0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  bool bVar2;
  undefined **local_c [3];
  
  iVar1 = DAT_012768ec + 1;
  bVar2 = DAT_012768ec == 0;
  DAT_012768ec = iVar1;
  if (bVar2) {
    Subsystem_AddRef();
    iVar1 = Mem_AllocWithTlsHeap(0x38,DAT_012768f0);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f11e8,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    CriticalRing_Init();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    Global_ClearFlag5c();
    ctor_dtor();
    ctor_dtor();
  }
  return DAT_012768ec;
}



// 0048e170  Class_ScalarDeletingDtor

/* AI name (med): destructor, frees self if bit0 */

void Class_ScalarDeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_DeleteCriticalSectionNode();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0048e360  Shutdown_ReleaseSubsystems

/* AI name (med): refcount drop then teardown of several subsystems */

int Shutdown_ReleaseSubsystems(void)

{
  int iVar1;
  
  DAT_012768ec = DAT_012768ec + -1;
  if (DAT_012768ec == 0) {
    ReleaseGlobalObj01277b20();
    Global_ReleaseSingleton_B();
    Stub_NoOp_480730();
    Shutdown_DestroyCriticalSections();
    Global_ShutdownRelease();
    Pool_DestroyHead();
    iVar1 = DAT_01277b18;
    if (DAT_01277b18 != 0) {
      Dtor_DeleteCriticalSectionNode();
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    Subsystem_Release();
  }
  return DAT_012768ec;
}



// 0048e3d0  Connect::NodeClassData::ctor_dtor

void Connect::NodeClassData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  ClassData::ctor_dtor();
  return;
}



// 0048e3e0  Pack_EncodeWordPair

/* AI name (med): packs 16-bit fields into one dword with flag */

void Pack_EncodeWordPair(ushort param_1,uint param_2,ushort param_3)

{
  uint *in_ECX;
  
  if ((int)param_2 < 4) {
    *in_ECX = ((uint)param_1 * 8 | param_2) << 0xd | (uint)param_3;
    return;
  }
  *in_ECX = CONCAT22(param_1,param_3) | 0x8000;
  return;
}



// 0048e500  Table_GetEntryValue

/* AI guess (low): Table_GetEntryValue - Looks up entry value in table
   AI name (med): Looks up entry value in table */

void Table_GetEntryValue(int param_1,ushort param_2)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)(*(int *)((&DAT_011e8cd8)[param_1] + 0x1c) + (uint)param_2 * 8);
  if (piVar1[1] == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(*piVar1 + 4);
  return;
}



// 0048e550  Table_GetEntryField4

/* AI name (med): indexes table by 16-bit id and returns field */

void Table_GetEntryField4(ushort param_1)

{
  undefined4 *in_ECX;
  
  if ((&DAT_011e8cf4)[(uint)param_1 * 2] == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)((&DAT_011e8cf0)[(uint)param_1 * 2] + 4);
  return;
}



// 0048e5a0  Stub_ReturnVoid

/* AI name (med): Empty function body */

void Stub_ReturnVoid(void)

{
  return;
}



// 0048e5b0  Class_ResetFlags

/* AI guess (low): Class_ResetFlags - Zeroes three fields in object
   AI name (med): Zeroes three fields in object */

void Class_ResetFlags(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6614) = 0;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 0x214) = 0;
  return;
}



// 0048e6e0  ErrorList_Print

/* AI name (high): Prints ERRORS header then each error string */

void ErrorList_Print(int *param_1)

{
  char *_Str;
  int *piVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fa78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  sVar3 = strnlen("ERRORS:\r\n",0x7fffffff);
  piVar1 = param_1;
  if (sVar3 != 0) {
    (**(code **)(*param_1 + 0x1c))("ERRORS:\r\n",sVar3,uVar2);
  }
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      sVar3 = strnlen("    ",0x7fffffff);
      if (sVar3 != 0) {
        (**(code **)(*piVar1 + 0x1c))(&DAT_00f1c800,sVar3);
      }
      puVar4 = (undefined4 *)String_AssignFromWide(&param_1,*(int *)(in_ECX + 4) + iVar6 * 4);
      _Str = (char *)*puVar4;
      uStack_4 = 0;
      sVar3 = strnlen(_Str,0x7fffffff);
      if (sVar3 != 0) {
        (**(code **)(*piVar1 + 0x1c))(_Str,sVar3);
      }
      uStack_4 = 0xffffffff;
      if ((param_1 != (int *)0x0) && (LVar5 = InterlockedDecrement(param_1 + -1), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
      }
      sVar3 = strnlen("\r\n",0x7fffffff);
      if (sVar3 != 0) {
        (**(code **)(*piVar1 + 0x1c))(&DAT_00f1ba24,sVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0xc));
  }
  ExceptionList = local_c;
  return;
}



// 0048e820  Dump_ContentStackFiles

/* AI name (high): logs CONTENT STACK, Attribute, Files strings */

void Dump_ContentStackFiles(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  LONG LVar5;
  undefined *puVar6;
  int in_ECX;
  undefined *puVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStackY_b0 [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fad2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor("CONTENT STACK:\r\n");
  RefBuf_AssignFromCtorResult("Attribute : ");
  bVar9 = in_ECX + 0x14 != 0;
  if (bVar9) {
    uVar3 = WString_Assign(in_ECX + 0x14);
    local_4 = 0;
    puVar4 = (undefined4 *)String_AssignFromWide(&param_1,uVar3,uVar1);
    pcVar2 = (char *)*puVar4;
    local_4 = 1;
  }
  else {
    pcVar2 = "<Unknown>";
  }
  RefBuf_AssignFromCtorResult(pcVar2);
  if (bVar9) {
    if (param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
      }
    }
  }
  local_4 = 0xffffffff;
  if ((bVar9) && (local_10 != 0)) {
    LVar5 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  RefBuf_AssignFromCtorResult(&DAT_00f1ba24);
  RefBuf_AssignFromCtorResult("Files:\r\n");
  iVar8 = *(int *)(in_ECX + 0x6614) + -1;
  if (-1 < iVar8) {
    puVar7 = (undefined *)(iVar8 * 0x100 + 0x214 + in_ECX);
    do {
      RefBuf_AssignFromCtorResult(&DAT_00f1c800);
      puVar6 = &DAT_00f1c814;
      if (puVar7 != (undefined *)0x0) {
        puVar6 = puVar7;
      }
      RefBuf_AssignFromCtorResult(puVar6);
      RefBuf_AssignFromCtorResult(&DAT_00f1ba24);
      iVar8 = iVar8 + -1;
      puVar7 = puVar7 + -0x100;
    } while (-1 < iVar8);
  }
  ExceptionList = local_c;
  return;
}



// 0048e9a0  Report_WriteContentStack

/* AI name (high): Writes CONTENT STACK, attribute and file dump lines */

void Report_WriteContentStack(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  LONG LVar7;
  byte *pbVar8;
  int in_ECX;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 uStack_1c;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fb32;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  sVar3 = strnlen("CONTENT STACK:\r\n",0x7fffffff);
  pbVar6 = param_1;
  if (sVar3 != 0) {
    (**(code **)(*(int *)param_1 + 0x1c))("CONTENT STACK:\r\n",sVar3,uVar2);
  }
  bVar11 = in_ECX + 0x14 != 0;
  if (bVar11) {
    uVar4 = WString_Assign(in_ECX + 0x14);
    uStack_4 = 0;
    puVar5 = (undefined4 *)String_AssignFromWide(&iStack_14,uVar4);
    uStack_4 = 1;
    pcVar10 = (char *)*puVar5;
  }
  else {
    pcVar10 = "<Unknown>";
  }
  sVar3 = strnlen("Attribute : ",0x7fffffff);
  if (sVar3 != 0) {
    pbVar6 = (byte *)(**(code **)(*(int *)pbVar6 + 0x1c))("Attribute : ",sVar3);
  }
  sVar3 = strnlen(pcVar10,0x7fffffff);
  if (sVar3 != 0) {
    (**(code **)(*(int *)pbVar6 + 0x1c))(pcVar10,sVar3);
  }
  if (((bVar11) && (iStack_14 != 0)) &&
     (LVar7 = InterlockedDecrement((LONG *)(iStack_14 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_14 + -4,DAT_011e86d8);
  }
  uStack_4 = 0xffffffff;
  if (((bVar11) && (iStack_10 != 0)) &&
     (LVar7 = InterlockedDecrement((LONG *)(iStack_10 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_10 + -4,DAT_011e86d8);
  }
  sVar3 = strnlen("\r\n",0x7fffffff);
  pbVar6 = param_1;
  if (sVar3 != 0) {
    (**(code **)(*(int *)param_1 + 0x1c))(&DAT_00f1ba24,sVar3);
  }
  uStack_1c = (byte *)0x0;
  uStack_4 = 2;
  sVar3 = strnlen("Files:\r\n",0x7fffffff);
  if (sVar3 != 0) {
    (**(code **)(*(int *)pbVar6 + 0x1c))("Files:\r\n",sVar3);
  }
  iStack_10 = *(int *)(in_ECX + 0x6614) + -1;
  if (-1 < iStack_10) {
    pcVar10 = (char *)(iStack_10 * 0x100 + 0x214 + in_ECX);
    do {
      param_1 = (byte *)0x0;
      uStack_4._0_1_ = 3;
      if (*pcVar10 == '\0') {
        std::bad_alloc::ctor_dtor(&DAT_00f1c814);
        std::bad_alloc::ctor_dtor(&DAT_00f0b108);
LAB_0048ec49:
        sVar3 = strnlen("    ",0x7fffffff);
        if (sVar3 != 0) {
          (**(code **)(*(int *)pbVar6 + 0x1c))(&DAT_00f1c800,sVar3);
        }
        Stream_WriteString(pbVar6,&param_1);
        sVar3 = strnlen("\r\n",0x7fffffff);
        if (sVar3 != 0) {
          (**(code **)(*(int *)pbVar6 + 0x1c))(&DAT_00f1ba24,sVar3);
        }
      }
      else {
        std::bad_alloc::ctor_dtor(pcVar10);
        pbVar8 = uStack_1c;
        if (param_1 != (byte *)0x0) {
          if (uStack_1c != (byte *)0x0) {
            pbVar8 = param_1;
            pbVar9 = uStack_1c;
            do {
              bVar1 = *pbVar8;
              bVar11 = bVar1 < *pbVar9;
              if (bVar1 != *pbVar9) {
LAB_0048ebd0:
                pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
                goto LAB_0048ebdc;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar11 = bVar1 < pbVar9[1];
              if (bVar1 != pbVar9[1]) goto LAB_0048ebd0;
              pbVar8 = pbVar8 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar1 != 0);
            pbVar8 = (byte *)0x0;
            goto LAB_0048ebdc;
          }
LAB_0048ec1d:
          uStack_1c = param_1;
          if (param_1 != (byte *)0x0) {
            InterlockedIncrement((LONG *)(param_1 + -4));
          }
          goto LAB_0048ec49;
        }
LAB_0048ebdc:
        if (pbVar8 != (byte *)0x0) {
          LVar7 = InterlockedDecrement((LONG *)(uStack_1c + -4));
          if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(uStack_1c + -4,DAT_011e86d8);
          }
          goto LAB_0048ec1d;
        }
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      if ((param_1 != (byte *)0x0) &&
         (LVar7 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
      }
      iStack_10 = iStack_10 + -1;
      pcVar10 = pcVar10 + -0x100;
    } while (-1 < iStack_10);
  }
  if ((uStack_1c != (byte *)0x0) &&
     (LVar7 = InterlockedDecrement((LONG *)(uStack_1c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(uStack_1c + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0048ee80  Debug_FormatAndBreak

/* AI name (med): Formats wide message then raises debug breakpoint */

void Debug_FormatAndBreak(wchar_t *param_1,va_list param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_21c [12];
  wchar_t local_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fb5b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_21c;
  ExceptionList = &local_c;
  iVar2 = _vsnwprintf_s(local_210,0x100,0xff,param_1,param_2);
  if (iVar2 == -1) {
    iVar2 = 0xff;
  }
  local_210[iVar2] = L'\0';
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 0048f100  Debug_SetByteFormatted

/* AI guess (low): Wrap_SetByteValue - Forwards to setter with byte argument
   AI name (med): Forwards to format-and-break helper with byte */

void Debug_SetByteFormatted(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  Debug_FormatAndBreak(param_2,&param_3);
  return;
}



// 0048f120  Wrap_ForwardTo8f100

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo8f100(void)

{
  Debug_SetByteFormatted();
  return;
}



// 0048f140  Log_AppendMessage

/* AI name (med): copies text into 0x100-byte log ring slots */

uint Log_AppendMessage(char *param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (0x62 < *(uint *)(in_ECX + 0x6614)) {
    uVar1 = Debug_SetByteFormatted();
    return uVar1 & 0xffffff00;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "<unknown>";
  }
  strncpy_s((char *)(*(uint *)(in_ECX + 0x6614) * 0x100 + 0x214 + in_ECX),0x100,param_1,0xff);
  *(undefined1 *)(*(int *)(in_ECX + 0x6614) * 0x100 + 0x313 + in_ECX) = 0;
  *(int *)(in_ECX + 0x6614) = *(int *)(in_ECX + 0x6614) + 1;
  return 1;
}



// 0048f1b0  Class_RepeatSetByteCount

/* AI guess (low): Class_ProcessCount - loops helper call for count field times
   AI name (med): Loops helper call for count field times */

void Class_RepeatSetByteCount(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      Debug_SetByteFormatted();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return;
}



// 0048f210  w_CoCreateGuid

void w_CoCreateGuid(void)

{
  GUID *in_ECX;
  
  CoCreateGuid(in_ECX);
  return;
}



// 0048f220  Guid_FormatToWideHex

/* AI name (high): swprintf_s formats 128-bit value as hex */

undefined4 Guid_FormatToWideHex(undefined4 *param_1,undefined4 *param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  swprintf_s((wchar_t *)*param_1,0x21,L"%016I64X%016I64X",*param_2,param_2[1],param_2[2],param_2[3])
  ;
  return 1;
}



// 0048f260  w_swscanf_s

bool w_swscanf_s(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%016I64X%016I64X",param_2,param_2 + 8);
  return iVar1 == 2;
}



// 0048f3f0  Archive_SerializeHeader

/* AI name (med): serializes header dwords via vtable */

int * Archive_SerializeHeader(int *param_1,int param_2)

{
  int aiStack_44 [3];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0x10;
  iStack_14 = param_2;
  uStack_18 = 0x48f40f;
  (**(code **)(*param_1 + 0x1c))();
  uStack_18 = 0x10;
  iStack_1c = param_2 + 0x10;
  uStack_20 = 0x48f41e;
  (**(code **)(*param_1 + 0x1c))();
  uStack_20 = 4;
  iStack_24 = param_2 + 0x20;
  uStack_28 = 0x48f42d;
  (**(code **)(*param_1 + 0x1c))();
  uStack_28 = 4;
  iStack_2c = param_2 + 0x24;
  uStack_30 = 0x48f43c;
  (**(code **)(*param_1 + 0x1c))();
  uStack_30 = 4;
  iStack_34 = param_2 + 0x28;
  uStack_38 = 0x48f44b;
  (**(code **)(*param_1 + 0x1c))();
  uStack_38 = 4;
  aiStack_44[2] = param_2 + 0x2c;
  aiStack_44[1] = 0x48f45a;
  (**(code **)(*param_1 + 0x1c))();
  aiStack_44[1] = 8;
  aiStack_44[0] = param_2 + 0x30;
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(aiStack_44 + 2,4);
  (**(code **)(*param_1 + 0x1c))(aiStack_44,4);
  return param_1;
}



// 0048f530  Init_StaticRefCount

/* AI guess (low): Init_StaticRefCount - static ref counter init, calls five helpers
   AI name (med): Static ref counter init, calls five helpers */

int Init_StaticRefCount(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01276908 + 1;
  bVar2 = DAT_01276908 == 0;
  DAT_01276908 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01276908;
}



// 0048f570  Counter_Decrement

/* AI name (med): Decrements global counter DAT_01276908 */

void Counter_Decrement(void)

{
  DAT_01276908 = DAT_01276908 + -1;
  return;
}



// 0048f5c0  IO::Stream::ctor_dtor

void IO::Stream::ctor_dtor(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = param_2;
  in_ECX[3] = param_1;
  in_ECX[5] = param_1;
  in_ECX[4] = param_1 + param_3;
  *in_ECX = vftable;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}



// 0048f5f0  IO::Stream::vf08

void IO::Stream::vf08(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  byte *pbVar3;
  uint extraout_EDX;
  undefined1 local_14 [2];
  byte abStack_12 [14];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_14;
  uVar1 = param_2 / param_3;
  param_2 = param_2 % param_3;
  if (uVar1 != 0) {
    do {
      (**(code **)(*in_ECX + 0x18))(local_14,param_3);
      uVar2 = 0;
      param_2 = extraout_EDX;
      if (param_3 != 0) {
        pbVar3 = local_14 + (param_3 - 1);
        do {
          param_2 = (uint)*pbVar3;
          *(byte *)(uVar2 + param_1) = *pbVar3;
          uVar2 = uVar2 + 1;
          pbVar3 = pbVar3 + -1;
        } while (uVar2 < param_3);
      }
      param_1 = param_1 + param_3;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  __security_check_cookie(local_4 ^ (uint)local_14,param_2);
  return;
}



// 0048f670  IO::Stream::vf09

void IO::Stream::vf09(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  undefined1 *puVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined1 auStack_14 [2];
  undefined1 auStack_12 [10];
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_14;
  if (param_3 == 1) {
    (**(code **)(*in_ECX + 0x1c))(param_1,param_2);
    param_2 = extraout_EDX_00;
  }
  else {
    (**(code **)(*in_ECX + 0x10))(param_2);
    uVar1 = param_2 / param_3;
    param_2 = param_2 % param_3;
    if (uVar1 != 0) {
      do {
        uVar2 = 0;
        if (param_3 != 0) {
          puVar3 = (undefined1 *)((param_3 - 1) + param_1);
          do {
            auStack_14[uVar2 - 4] = *puVar3;
            uVar2 = uVar2 + 1;
            puVar3 = puVar3 + -1;
          } while (uVar2 < param_3);
        }
        param_1 = param_1 + param_3;
        (**(code **)(*in_ECX + 0x1c))(auStack_14 + -4,param_3);
        uVar1 = uVar1 - 1;
        param_2 = extraout_EDX;
      } while (uVar1 != 0);
    }
  }
  __security_check_cookie(uStack_8 ^ (uint)(auStack_14 + -4),param_2);
  return;
}



// 0048f710  IO::Stream::vf0A

undefined4 IO::Stream::vf0A(undefined4 param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 8))();
  if (uVar1 < 2) {
    return 0;
  }
  (**(code **)(*in_ECX + 0x18))(param_1,2);
  return 1;
}



// 0048f740  IO::Stream::vf0B

undefined4 IO::Stream::vf0B(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 8))();
  if (iVar1 == 0) {
    return 0;
  }
  (**(code **)(*in_ECX + 0x18))(param_1,1);
  return 1;
}



// 0048f800  Obj_ResetCachedHandle

/* AI guess (low): Obj_ResetCachedHandle - Vtable release call then clears fields
   AI name (med): Vtable release call then clears fields */

void Obj_ResetCachedHandle(void)

{
  int *in_ECX;
  
  if ((in_ECX[1] != 0) && (in_ECX[1] != -0x14)) {
    (**(code **)(*in_ECX + 0x1c))(in_ECX + 2,1);
    *(undefined1 *)(in_ECX + 2) = 0;
    in_ECX[1] = 0;
  }
  return;
}



// 0048f830  Class_SetStateMinus14

/* AI guess (low): Class_SetStateMinus14 - Sets state to -0x14, calls virtual on first set
   AI name (med): Sets state to -0x14, calls virtual on first set */

void Class_SetStateMinus14(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != -0x14) {
    if (in_ECX[1] == 0) {
      (**(code **)(*in_ECX + 0x14))(1);
    }
    in_ECX[1] = -0x14;
  }
  return;
}



// 0048f860  BitStream_ReadBit

/* AI name (high): Reads one bit, refills buffer via vtable */

void BitStream_ReadBit(byte *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == -0x14) {
    (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
    in_ECX[1] = 0;
  }
  *param_1 = *(byte *)(in_ECX + 2) >> (*(byte *)(in_ECX + 1) & 0x1f) & 1;
  in_ECX[1] = in_ECX[1] + 1;
  if (7 < (uint)in_ECX[1]) {
    iVar1 = (**(code **)(*in_ECX + 8))();
    if (iVar1 != 0) {
      (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
      in_ECX[1] = 0;
      return;
    }
    in_ECX[1] = -0x14;
  }
  return;
}



// 0048f8e0  BitWriter_PutBit

/* AI name (med): packs bits, flushes byte through vtable */

void BitWriter_PutBit(char *param_1)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  int *in_ECX;
  
  cVar3 = *param_1;
  if (in_ECX[1] == -0x14) {
    in_ECX[1] = 0;
    *(undefined1 *)(in_ECX + 2) = 0;
  }
  pbVar1 = (byte *)(in_ECX + 2);
  *pbVar1 = *pbVar1 | (cVar3 != '\0') << ((byte)in_ECX[1] & 0x1f);
  uVar2 = in_ECX[1] + 1;
  in_ECX[1] = uVar2;
  if (7 < uVar2) {
    (**(code **)(*in_ECX + 0x1c))(pbVar1,1);
    *pbVar1 = 0;
    in_ECX[1] = 0;
  }
  return;
}



// 0048f940  BitWriter_PutBits

/* AI name (med): packs bits into bytes, flushes via vtable slot */

void BitWriter_PutBits(byte *param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_3 != 0) {
    pbVar1 = (byte *)(in_ECX + 2);
    do {
      uVar3 = 1 << ((byte)iVar4 & 0x1f);
      bVar2 = *param_1;
      if (in_ECX[1] == -0x14) {
        in_ECX[1] = 0;
        *pbVar1 = 0;
      }
      *pbVar1 = *pbVar1 | ((bVar2 & uVar3) == uVar3) << ((byte)in_ECX[1] & 0x1f);
      uVar3 = in_ECX[1] + 1;
      in_ECX[1] = uVar3;
      if (7 < uVar3) {
        (**(code **)(*in_ECX + 0x1c))(pbVar1,1);
        *pbVar1 = 0;
        in_ECX[1] = 0;
      }
      param_3 = param_3 + -1;
      iVar4 = iVar4 + 1;
      if (iVar4 == 8) {
        param_1 = param_1 + 1;
        iVar4 = 0;
      }
    } while (param_3 != 0);
  }
  return;
}



// 0048f9d0  BitArray_FillFromBoolSource

/* AI name (med): packs boolean results into bit array */

void BitArray_FillFromBoolSource(byte *param_1,size_t param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = param_1;
  iVar2 = 0;
  memset(param_1,0,param_2);
  iVar1 = param_3;
  while (iVar1 != 0) {
    BitStream_ReadBit(&param_1);
    if ((char)param_1 != '\0') {
      *pbVar3 = *pbVar3 | '\x01' << ((byte)iVar2 & 0x1f);
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + -1;
    if (iVar2 == 8) {
      pbVar3 = pbVar3 + 1;
      iVar2 = 0;
    }
  }
  return;
}



// 0048fa40  Obj_CallVirt1CArg8

/* AI guess (low): Obj_VCall1cArg8 - virtual slot 0x1c call with constant 8
   AI name (med): Virtual slot 0x1c call with constant 8 */

void Obj_CallVirt1CArg8(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,8);
  return;
}



// 0048fa60  Archive_ReadWriteQword

/* AI name (med): archive vtable call for 8-byte value */

void Archive_ReadWriteQword(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,8);
  return;
}



// 0048fa80  Wrap_VCall1C

/* AI name (med): virtual call at vtable slot 0x1c with arg 8 */

void Wrap_VCall1C(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,8);
  return;
}



// 0048faa0  IO::Stream::vf01

undefined4 * IO::Stream::vf01(void)

{
  return &DAT_01277b08;
}



// 0048fb30  Netlib::DyconetConnectionIndex::vf00

void Netlib::DyconetConnectionIndex::vf00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) == -0x80000000) {
    w__vsnprintf_s();
    return;
  }
  w__vsnprintf_s();
  return;
}



// 0048fb60  Setter_CopyField44

/* AI guess (low): Setter_CopyField44 - Copies field at offset 0x44 from other object
   AI name (med): Copies field at offset 0x44 from other object */

void Setter_CopyField44(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = uRam00000000;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 0048fbc0  IO::Stream::vf06

void IO::Stream::vf06(void *param_1,rsize_t param_2)

{
  int in_ECX;
  
  memcpy_s(param_1,param_2,*(void **)(in_ECX + 0x10),param_2);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2;
  if (*(uint *)(in_ECX + 0x14) < *(uint *)(in_ECX + 0x10)) {
    *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x10);
  }
  return;
}



// 0048fc00  IO::Stream::vf0C

undefined4 IO::Stream::vf0C(uint param_1,char param_2,char param_3)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  short unaff_BP;
  uint uVar3;
  size_t _MaxCount;
  undefined1 uStack00000000;
  undefined4 local_8;
  
  if (param_3 == '\0') {
    cVar2 = (**(code **)(*in_ECX + 0x2c))(&param_3);
    if (cVar2 != '\0') {
      _MaxCount = 0;
      if (param_1 != 0) {
        do {
          (&DAT_01276918)[_MaxCount] = param_2;
          if (param_2 == '\n') {
            if ((_MaxCount != 0) && ((&DAT_01276917)[_MaxCount] == '\r')) {
              _MaxCount = _MaxCount - 1;
            }
LAB_0048fd25:
            if (_MaxCount < param_1) {
              (&DAT_01276918)[_MaxCount] = 0;
              mbstowcs_s((size_t *)&uStack00000000,(wchar_t *)*_uStack00000000,param_1,&DAT_01276918
                         ,_MaxCount + 1);
              return 1;
            }
            break;
          }
          _MaxCount = _MaxCount + 1;
          cVar2 = (**(code **)(*in_ECX + 0x2c))(&param_2);
          if (cVar2 == '\0') goto LAB_0048fd25;
        } while (_MaxCount < param_1);
      }
      (&DAT_01276917)[_MaxCount] = 0;
      mbstowcs_s(&local_8,(wchar_t *)*_uStack00000000,param_1,&DAT_01276918,_MaxCount);
    }
  }
  else {
    cVar2 = (**(code **)(*in_ECX + 0x28))(&local_8);
    if (cVar2 != '\0') {
      iVar1 = *_uStack00000000;
      uVar3 = 0;
      if (param_1 != 0) {
        do {
          *(short *)(iVar1 + uVar3 * 2) = unaff_BP;
          if (unaff_BP == 10) {
            if ((uVar3 != 0) && (*(short *)(iVar1 + -2 + uVar3 * 2) == 0xd)) {
              uVar3 = uVar3 - 1;
            }
LAB_0048fc8d:
            if (uVar3 < param_1) {
              *(undefined2 *)(iVar1 + uVar3 * 2) = 0;
              return 1;
            }
            break;
          }
          uVar3 = uVar3 + 1;
          cVar2 = (**(code **)(*in_ECX + 0x28))((int)register0x00000010 + -0xc);
          if (cVar2 == '\0') goto LAB_0048fc8d;
        } while (uVar3 < param_1);
      }
      *(undefined2 *)(iVar1 + -2 + uVar3 * 2) = 0;
      return 0;
    }
  }
  return 0;
}



// 0048fda0  IO::Stream::vf07

void IO::Stream::vf07(void *param_1,rsize_t param_2)

{
  void *_Dst;
  rsize_t _DstSize;
  int *in_ECX;
  rsize_t _MaxCount;
  
  _Dst = (void *)in_ECX[4];
  _MaxCount = param_2;
  _DstSize = (**(code **)(*in_ECX + 8))();
  memcpy_s(_Dst,_DstSize,param_1,_MaxCount);
  in_ECX[4] = in_ECX[4] + param_2;
  if ((uint)in_ECX[5] < (uint)in_ECX[4]) {
    in_ECX[5] = in_ECX[4];
  }
  return;
}



// 0048fe10  BitStream_ReadBits

/* AI name (med): Reads bit-packed values from buffered stream */

void BitStream_ReadBits(byte *param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint local_4;
  
  if (in_ECX[1] == -0x14) {
    (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
    in_ECX[1] = 0;
  }
  local_4 = param_2;
  if (param_2 != 0) {
    while( true ) {
      *param_1 = 0;
      param_2 = 8;
      if (local_4 < 8) {
        param_2 = local_4;
      }
      uVar3 = param_2;
      if (8U - in_ECX[1] < param_2) {
        uVar3 = 8U - in_ECX[1];
      }
      *param_1 = (byte)(0xff >> (8 - (byte)uVar3 & 0x1f)) &
                 *(byte *)(in_ECX + 2) >> (*(byte *)(in_ECX + 1) & 0x1f);
      in_ECX[1] = in_ECX[1] + uVar3;
      pbVar2 = param_1;
      if (in_ECX[1] == 8) {
        iVar4 = param_2 - uVar3;
        iVar1 = (**(code **)(*in_ECX + 8))();
        if (iVar1 != 0) {
          (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
        }
        pbVar2 = param_1 + 1;
        in_ECX[1] = 0;
        if (iVar4 != 0) {
          *param_1 = *param_1 |
                     ((byte)(0xff >> (8U - (char)iVar4 & 0x1f)) & *(byte *)(in_ECX + 2)) <<
                     ((byte)uVar3 & 0x1f);
          in_ECX[1] = iVar4;
        }
      }
      local_4 = local_4 - param_2;
      if (local_4 == 0) break;
      param_1 = pbVar2;
    }
  }
  return;
}



// 0048ff10  BitStream_ReadRangeValue

/* AI guess (low): Unk_CallAndStoreResult - helper calls then stores result in output
   AI name (med): Reads bits then maps into range via helper */

void BitStream_ReadRangeValue
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBits(&local_4,param_4);
  uVar1 = Rand_PickInRangeMask(local_4,param_2,param_3,param_4);
  *param_1 = uVar1;
  return;
}



// 0048ff60  BitWriter_ScaleAndPut

/* AI guess (low): Wrap_ComputeAndStore - Calls helper then stores result via wrapper
   AI name (med): Scales value to range then writes bits */

void BitWriter_ScaleAndPut
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  param_4 = Math_ScaleToRange(*param_1,param_2,param_3,param_4);
  BitWriter_PutBits(&param_4,4,uVar1);
  return;
}



// 0048ffa0  Archive_ReadFloat

/* AI name (med): reads 8-byte value, stores as float */

void Archive_ReadFloat(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  undefined4 local_4;
  
  local_4 = 0;
  BitArray_FillFromBoolSource(&local_4,4,param_4);
  fVar1 = (float10)Interp_MaskFraction(local_4,param_2,param_3,param_4);
  *param_1 = (float)fVar1;
  return;
}



// 0048fff0  BitWriter_NormalizeAndPut

/* AI guess (low): Wrap_Store4Result - Calls FUN_004881e0 then stores result via helper
   AI name (med): Normalizes value to bits then writes four bits */

void BitWriter_NormalizeAndPut
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  param_4 = Float_NormalizeToBits(*param_1,param_2,param_3,param_4);
  BitWriter_PutBits(&param_4,4,uVar1);
  return;
}



// 00490070  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2fb98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = param_1;
  in_ECX[4] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  local_4 = 0;
  *in_ECX = IO::DynamicStream::vftable;
  uVar1 = param_1;
  if (param_1 < 0x81) {
    uVar1 = 0x80;
  }
  in_ECX[7] = uVar1;
  iVar2 = Mem_AllocWithTlsHeap(uVar1,DAT_01268e30);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1208,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[3] = iVar2;
  in_ECX[5] = iVar2;
  in_ECX[4] = iVar2;
  in_ECX[6] = param_1;
  ExceptionList = local_c;
  return;
}



// 00490130  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  rsize_t _MaxCount;
  void *_Dst;
  undefined4 *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2fbc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = uVar1;
  in_ECX[4] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = IO::DynamicStream::vftable;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[7] = uVar1;
  local_4 = 0;
  _Dst = (void *)Mem_AllocWithTlsHeap(uVar1,DAT_011e86d8);
  if (_Dst == (void *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1208,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[3] = _Dst;
  in_ECX[5] = _Dst;
  _MaxCount = *(rsize_t *)(param_1 + 0x18);
  in_ECX[6] = _MaxCount;
  memcpy_s(_Dst,in_ECX[7],*(void **)(param_1 + 0xc),_MaxCount);
  in_ECX[4] = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) + in_ECX[3];
  ExceptionList = local_c;
  return;
}



// 00490210  IO::DynamicStream::ctor_dtor

void IO::DynamicStream::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
}



// 00490230  IO::DynamicStream::vf04

undefined4 IO::DynamicStream::vf04(int param_1)

{
  uint uVar1;
  void *_Dst;
  int in_ECX;
  undefined **local_c [3];
  
  uVar1 = param_1 + (*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc));
  if (uVar1 <= *(uint *)(in_ECX + 0x1c)) {
    if (*(uint *)(in_ECX + 0x18) < uVar1) {
      *(uint *)(in_ECX + 0x18) = uVar1;
    }
    return 1;
  }
  *(uint *)(in_ECX + 0x1c) = uVar1 * 2;
  _Dst = (void *)Mem_AllocWithTlsHeap(uVar1 * 2,DAT_011e86d8);
  if (_Dst == (void *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1208,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  memcpy_s(_Dst,*(rsize_t *)(in_ECX + 0x1c),*(void **)(in_ECX + 0xc),*(rsize_t *)(in_ECX + 0x18));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
}



// 004902f0  IO::DynamicStream::vf07

void IO::DynamicStream::vf07(undefined4 param_1,rsize_t param_2)

{
  uint uVar1;
  int *in_ECX;
  void *unaff_retaddr;
  
  (**(code **)(*in_ECX + 0x10))(param_2);
  memcpy_s((void *)in_ECX[4],(in_ECX[6] - in_ECX[4]) + in_ECX[3],unaff_retaddr,param_2);
  in_ECX[4] = in_ECX[4] + param_2;
  uVar1 = in_ECX[4];
  if ((uint)in_ECX[5] < uVar1) {
    in_ECX[5] = uVar1;
  }
  if (uVar1 - in_ECX[3] < (uint)in_ECX[7]) {
    in_ECX[7] = in_ECX[7];
    return;
  }
  in_ECX[7] = uVar1 - in_ECX[3];
  return;
}



// 00490350  Obj_ReleaseVirtualPtr

/* AI guess (low): Obj_ReleaseVirtualPtr - virtual call then frees pointer
   AI name (med): Virtual call then frees pointer when nonzero */

int * Obj_ReleaseVirtualPtr(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    std::bad_alloc::ctor_dtor(unaff_ESI);
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_ESI + 1);
  }
  return piVar1;
}



// 004903a0  Stream_WriteString

/* AI name (high): writes length then string bytes via stream */

int * Stream_WriteString(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = param_2;
  sVar2 = 0;
  if ((char *)*param_2 != (char *)0x0) {
    sVar2 = strnlen((char *)*param_2,0x7fffffff);
  }
  param_2 = (undefined4 *)sVar2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  if (sVar2 != 0) {
    (**(code **)(*param_1 + 0x1c))(*puVar1,sVar2 + 1);
  }
  return param_1;
}



// 00490460  Stream_ReadWString

/* AI name (med): reads length prefix then wide string payload */

int * Stream_ReadWString(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    std::bad_alloc::ctor_dtor(unaff_ESI);
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_ESI * 2 + 2);
  }
  return piVar1;
}



// 004904b0  Archive_WriteWString

/* AI name (med): Writes wide string length and characters via vtable */

int * Archive_WriteWString(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = param_2;
  sVar2 = 0;
  if ((wchar_t *)*param_2 != (wchar_t *)0x0) {
    sVar2 = wcsnlen((wchar_t *)*param_2,0x7fffffff);
  }
  param_2 = (undefined4 *)sVar2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  if (sVar2 != 0) {
    (**(code **)(*param_1 + 0x1c))(*puVar1,sVar2 * 2 + 2);
  }
  return param_1;
}



// 00490570  IO::DynamicStream::vf00

void IO::DynamicStream::vf00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
}



// 004905e0  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Thread::ctor_dtor();
  return;
}



// 00490670  Queue_PushBytesThreadSafe

/* AI name (med): interlocked ring push, memcpy_s */

char Queue_PushBytesThreadSafe(void *param_1,rsize_t param_2)

{
  LONG *Destination;
  LONG LVar1;
  int iVar2;
  LONG *in_ECX;
  int Exchange;
  bool bVar3;
  
  Destination = in_ECX + 1;
  iVar2 = in_ECX[1];
  do {
    if (iVar2 < 0) {
      return '\x01';
    }
    Exchange = iVar2 + 1;
    LVar1 = InterlockedCompareExchange(Destination,Exchange,iVar2);
    bVar3 = iVar2 != LVar1;
    iVar2 = LVar1;
  } while (bVar3);
  iVar2 = *in_ECX;
  do {
    if (0xfff4 < iVar2 + param_2) {
      do {
        iVar2 = Exchange + -1;
        if (-1 < Exchange) {
          iVar2 = Exchange + 0x7fffffff;
        }
        LVar1 = InterlockedCompareExchange(Destination,iVar2,Exchange);
        bVar3 = Exchange != LVar1;
        Exchange = LVar1;
      } while (bVar3);
      return (-1 < LVar1) + '\x01';
    }
    LVar1 = InterlockedCompareExchange(in_ECX,iVar2 + param_2,iVar2);
    bVar3 = iVar2 != LVar1;
    iVar2 = LVar1;
  } while (bVar3);
  memcpy_s((void *)(LVar1 + 0xc + (int)in_ECX),param_2,param_1,param_2);
  do {
    LVar1 = InterlockedCompareExchange(Destination,Exchange + -1,Exchange);
    bVar3 = Exchange != LVar1;
    Exchange = LVar1;
  } while (bVar3);
  return '\0';
}



// 004907b0  w_CloseHandle

void w_CloseHandle(void)

{
  int in_ECX;
  
  CloseHandle(*(HANDLE *)(in_ECX + 0x24));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// 00490900  w_vsprintf_s

void w_vsprintf_s(char *param_1,char *param_2,char param_3)

{
  vsprintf_s(param_1,0x400,param_2,&param_3);
  return;
}



// 00490940  Generic::TriggeredThread::vf00

void Generic::TriggeredThread::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00490980  SpoolerTestThread::vf00

void SpoolerTestThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00490ab0  List_ClearAndFreeHead

/* AI name (med): Clears list and frees sentinel head */

void List_ClearAndFreeHead(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// 00490af0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fbf9;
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



// 00490c00  Unk_ReleaseStrField0x08

/* AI name (med): refcount release of member string at offset 8 */

void Unk_ReleaseStrField0x08(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00490c60  PageBlock_Release

/* AI name (med): refcount release at +8, VirtualFree pair when flagged */

void PageBlock_Release(byte param_1)

{
  LONG LVar1;
  LPVOID in_ECX;
  
  if (*(int *)((int)in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)((int)in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)((int)in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    VirtualFree(in_ECX,0x10000,0x4000);
    VirtualFree(in_ECX,0,0x8000);
  }
  return;
}



// 00490cc0  File_OpenReadWrite

/* AI name (high): CreateFileW with read/write access on path */

void File_OpenReadWrite(void)

{
  undefined4 uVar1;
  LONG LVar2;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fc28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  uVar1 = String_AssignFromUtf8
                    (&local_10,in_ECX + 0x20,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  local_4 = 0;
  uVar1 = w_CreateFileW(uVar1,0x40000000,1,0,2,0x80,0);
  *(undefined4 *)(in_ECX + 0x24) = uVar1;
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  SetLastError(0);
  ExceptionList = local_c;
  return;
}



// 00490dc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_011e86dc);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1288,1);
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



// 00490e10  Object_CleanupAndFree

/* AI name (med): runs cleanup then frees owned pointer */

void Object_CleanupAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00490e40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86dc);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1288,1);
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



// 00490eb0  Container_InitEmpty

/* AI name (med): allocates node and zeroes count fields */

void Container_InitEmpty(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00490ed0  Class_ShutdownFreeMember

/* AI name (med): calls cleanup then frees member pointer */

void Class_ShutdownFreeMember(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00490ef0  List_PopFrontAndFree

/* AI name (med): Unlinks first list node and frees it */

void List_PopFrontAndFree(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  return;
}



// 00490f60  List_PopFront

/* AI name (med): pops front node from circular list, frees node */

undefined4 List_PopFront(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return 0;
  }
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  return piVar1[2];
}



// 00490fa0  Obj_StoreResultZeroNext

/* AI guess (low): Init_FieldPairZero - stores helper result, zeroes next field
   AI guess (low): Obj_StoreResultZeroNext - Stores helper result, zeroes next field
   AI name (med): stores helper result at +4, zeroes +8 */

void Obj_StoreResultZeroNext(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00490fc0  Class_DestroyAndFree

/* AI name (med): Calls cleanup helper then frees member pointer */

void Class_DestroyAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00490fe0  Generic::TextLogger::vf01

undefined4 Generic::TextLogger::vf01(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD *pDVar1;
  int iVar2;
  int *piVar3;
  DWORD *lpAddress;
  DWORD DVar4;
  undefined1 *puVar5;
  char cVar6;
  LONG LVar7;
  int *in_ECX;
  undefined1 auStack_2e [2];
  DWORD local_18;
  undefined1 *local_14;
  DWORD DStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fc58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xe);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[5];
  local_4 = 0;
  do {
    if (iVar2 != 0) {
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return 0;
    }
    LeaveCriticalSection(lpCriticalSection);
    WaitForSingleObject((HANDLE)in_ECX[7],0xffffffff);
    while (EnterCriticalSection(lpCriticalSection), in_ECX[0x17] != 0) {
      piVar3 = *(int **)in_ECX[0x16];
      lpAddress = (DWORD *)piVar3[2];
      if (piVar3 != (int *)in_ECX[0x16]) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar3);
      }
      if (lpAddress == (DWORD *)0x0) break;
      LeaveCriticalSection(lpCriticalSection);
      if ((char)in_ECX[0x18] == '\0') {
        WriteFile((HANDLE)in_ECX[9],lpAddress + 3,*lpAddress,&local_18,(LPOVERLAPPED)0x0);
      }
      pDVar1 = lpAddress + 2;
      cVar6 = String_IsBlankWs();
      if (cVar6 == '\0') {
        FlushFileBuffers((HANDLE)in_ECX[9]);
        CloseHandle((HANDLE)in_ECX[9]);
        local_14 = auStack_2e + -6;
        in_ECX[9] = 0;
        puVar5 = auStack_2e + -6;
        if (in_ECX[8] != 0) {
          InterlockedIncrement((LONG *)(in_ECX[8] + -4));
          puVar5 = local_14;
        }
        local_14 = puVar5;
        (**(code **)(*in_ECX + 8))();
        if ((in_ECX[8] != 0) && (LVar7 = InterlockedDecrement((LONG *)(in_ECX[8] + -4)), LVar7 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(in_ECX[8] + -4);
        }
        DVar4 = *pDVar1;
        in_ECX[8] = DVar4;
        if (DVar4 != 0) {
          InterlockedIncrement((LONG *)(DVar4 - 4));
        }
        File_OpenReadWrite();
        if ((char)in_ECX[0x18] == '\0') {
          WriteFile((HANDLE)in_ECX[9],(LPCVOID)in_ECX[0x1a],in_ECX[0x1b],&DStack_10,
                    (LPOVERLAPPED)0x0);
        }
      }
      do {
      } while (in_ECX[0xd] != 0);
      if ((*pDVar1 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*pDVar1 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*pDVar1 - 4);
      }
      VirtualFree(lpAddress,0x10000,0x4000);
      VirtualFree(lpAddress,0,0x8000);
    }
    SetEvent((HANDLE)in_ECX[10]);
    iVar2 = in_ECX[5];
  } while( true );
}



// 00491220  List_InsertNode

/* AI name (med): allocates node and links into list */

void List_InsertNode(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00491260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,LPCVOID param_3,DWORD param_4,char param_5)

{
  code *pcVar1;
  uint uVar2;
  HANDLE pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fca9;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  Generic::Thread::ctor_dtor(param_1);
  *in_ECX = Generic::TriggeredThread::vftable;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[7] = pvVar3;
  *in_ECX = Generic::Spooler::vftable;
  local_4 = 0;
  in_ECX[8] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe));
  local_4._0_1_ = 2;
  uVar4 = ctor_dtor(uVar2);
  in_ECX[0x16] = uVar4;
  in_ECX[0x17] = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  ctor_dtor(param_2);
  *(char *)(in_ECX + 0x18) = param_5;
  in_ECX[0x19] = 0;
  if (param_5 != '\0') {
    iVar5 = Mem_AllocWithTlsHeap(0x10000,DAT_011e86dc);
    if (iVar5 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1288,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    in_ECX[0x19] = iVar5;
  }
  in_ECX[9] = 0;
  File_OpenReadWrite();
  in_ECX[0x1a] = param_3;
  in_ECX[0x1b] = param_4;
  if (*(char *)(in_ECX + 0x18) == '\0') {
    WriteFile((HANDLE)in_ECX[9],param_3,param_4,(LPDWORD)&param_5,(LPOVERLAPPED)0x0);
  }
  puVar6 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
    iVar5 = Stub_ReturnZero_004811c0(L"Spooler couldn\'t allocate memory!");
    if (iVar5 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
  }
  in_ECX[0xb] = puVar6;
  puVar6 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
  }
  in_ECX[0xc] = puVar6;
  if (in_ECX[0xc] == 0) {
    iVar5 = Stub_ReturnZero_004811c0(L"Spooler couldn\'t allocate memory for Emergency Block!");
    if (iVar5 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[10] = pvVar3;
  in_ECX[0xd] = 0;
  ExceptionList = local_c;
  return;
}



// 00491410  Generic::Spooler::ctor_dtor

void Generic::Spooler::ctor_dtor(void)

{
  int iVar1;
  LONG LVar2;
  int iVar3;
  undefined4 *in_ECX;
  bool bVar4;
  undefined4 local_18 [2];
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2fd01;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  local_10 = (LPCRITICAL_SECTION)(in_ECX + 0xe);
  EnterCriticalSection(local_10);
  local_4 = CONCAT31(local_4._1_3_,4);
  iVar1 = *(int *)(in_ECX[0xb] + 4);
  do {
    LVar2 = InterlockedCompareExchange((LONG *)(in_ECX[0xb] + 4),iVar1 + -0x80000000,iVar1);
    bVar4 = iVar1 != LVar2;
    iVar1 = LVar2;
  } while (bVar4);
  local_18[0] = in_ECX[0xb];
  iVar1 = in_ECX[0x16];
  iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),local_18);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  in_ECX[0xb] = 0;
  in_ECX[5] = 1;
  SetEvent((HANDLE)in_ECX[7]);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe));
  TlsGetValue(DAT_01268dec);
  WaitForSingleObject((HANDLE)in_ECX[3],0xffffffff);
  if (in_ECX[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1a],DAT_011e86d8);
  }
  CloseHandle((HANDLE)in_ECX[10]);
  CloseHandle((HANDLE)in_ECX[9]);
  in_ECX[9] = 0;
  if (in_ECX[0x19] == 0) {
    List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x16],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x19],DAT_011e86d8);
}



// 004915b0  Spooler_QueuePageAndSignal

/* AI name (high): VirtualAlloc page, Spooler error string, SetEvent */

void Spooler_QueuePageAndSignal(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fd28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  InterlockedIncrement((LONG *)(in_ECX + 0x34));
  uVar3 = param_2;
  do {
    uVar1 = *(undefined4 *)(in_ECX + 0x2c);
    iVar4 = Queue_PushBytesThreadSafe(param_1,uVar3);
  } while (iVar4 == 1);
  InterlockedDecrement((LONG *)(in_ECX + 0x34));
  if (iVar4 == 2) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
    puVar7 = (undefined4 *)0x0;
    local_4 = 0;
    puVar5 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
    if (puVar5 == (undefined4 *)0x0) {
      iVar4 = Stub_ReturnZero_004811c0(L"Spooler couldn\'t allocate memory!");
      if (iVar4 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    else {
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar7 = puVar5;
    }
    Queue_PushBytesThreadSafe(param_1,uVar3);
    *(undefined4 **)(in_ECX + 0x2c) = puVar7;
    iVar4 = *(int *)(in_ECX + 0x58);
    param_2 = uVar1;
    iVar6 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&param_2);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar4 + 4) = iVar6;
    **(int **)(iVar6 + 4) = iVar6;
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
  }
  ExceptionList = local_c;
  return;
}



// 004916d0  Spooler_AllocBuffer

/* AI name (high): VirtualAlloc 0x10000 buffer; "Spooler couldn't allocate memory" */

undefined1 Spooler_AllocBuffer(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar8;
  int *local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fd58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x38);
  uVar3 = 0;
  local_14 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x2c);
  local_4 = 0;
  if ((param_1 != 0) || (0 < *piVar1)) {
    iVar6 = piVar1[1];
    do {
      LVar4 = InterlockedCompareExchange(piVar1 + 1,iVar6 + -0x80000000,iVar6);
      bVar8 = iVar6 != LVar4;
      iVar6 = LVar4;
    } while (bVar8);
    if (param_1 != 0) {
      SmartPtr_Assign(param_1);
      if (1 < *(int *)(piVar1[2] + -4)) {
        std::bad_alloc::ctor_dtor(piVar1[2]);
      }
    }
    puVar5 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
      iVar6 = Stub_ReturnZero_004811c0(L"Spooler couldn\'t allocate memory");
      if (iVar6 != 0) {
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
    }
    else {
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
    }
    *(undefined4 **)(in_ECX + 0x2c) = puVar5;
    iVar6 = *(int *)(in_ECX + 0x58);
    local_18 = piVar1;
    iVar7 = std::bad_alloc::ctor_dtor(iVar6,*(undefined4 *)(iVar6 + 4),&local_18);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar6 + 4) = iVar7;
    **(int **)(iVar7 + 4) = iVar7;
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
    uVar3 = 1;
    lpCriticalSection = local_14;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return uVar3;
}



// 00491800  Pool_TryTakeFreeBlock

/* AI name (med): Locks, checks emergency block, signals event */

undefined1 Pool_TryTakeFreeBlock(void)

{
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar8;
  undefined4 local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fd88;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x38);
  uVar3 = 0;
  local_14 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x2c);
  local_4 = 0;
  if (0 < *piVar1) {
    iVar5 = piVar1[1];
    do {
      LVar6 = InterlockedCompareExchange
                        ((LONG *)(*(int *)(in_ECX + 0x2c) + 4),iVar5 + -0x80000000,iVar5);
      bVar8 = iVar5 != LVar6;
      iVar5 = LVar6;
    } while (bVar8);
    iVar5 = *(int *)(in_ECX + 0x30);
    if (iVar5 == 0) {
      iVar7 = Stub_ReturnZero_004811c0(L"m_emergencyBlock was not valid",uVar4);
      if (iVar7 != 0) {
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
    }
    *(int *)(in_ECX + 0x2c) = iVar5;
    iVar5 = *(int *)(in_ECX + 0x58);
    local_18 = piVar1;
    iVar7 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&local_18);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar5 + 4) = iVar7;
    **(int **)(iVar7 + 4) = iVar7;
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
    uVar3 = 1;
    lpCriticalSection = local_14;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return uVar3;
}



// 004918f0  SpoolerTestThread::vf01

void SpoolerTestThread::vf01(void)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined8 uVar4;
  undefined1 auStack_474 [32];
  DWORD local_454;
  undefined8 local_450;
  undefined1 local_448 [1028];
  uint local_44;
  
  local_44 = DAT_01106d90 ^ (uint)auStack_474;
  local_454 = GetCurrentThreadId();
  iVar2 = 0;
  do {
    uVar4 = w_QueryPerformanceCounter();
    local_450 = uVar4;
    fVar3 = (float10)Math_ScaleInt64ToFloat(&local_450);
    iVar1 = w_vsprintf_s(local_448,"%12.6f: thread %d iteration %d\r\n",(double)fVar3,local_454,
                         iVar2);
    Spooler_QueuePageAndSignal(local_448,iVar1);
    iVar2 = iVar2 + iVar1;
  } while (iVar2 < 0xe000);
  __security_check_cookie(local_44 ^ (uint)auStack_474);
  return;
}



// 00491990  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **local_1a4 [4];
  undefined4 *local_194;
  HANDLE local_190 [4];
  undefined1 local_180 [368];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fdc9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_1a4;
  ExceptionList = &local_c;
  ctor_dtor("spooler","test.spool",0,0,0);
  local_4 = 0;
  Thread_StartWorker(0x20,0,0,Thread_RunTaskWithTls);
  iVar3 = 0;
  do {
    puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x20,DAT_011e86d8);
    if (puVar1 == (undefined4 *)0x0) {
      std::exception::exception((exception *)local_1a4,&PTR_s_bad_allocation_010f1288,1);
      local_1a4[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_1a4,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 1;
    local_194 = puVar1;
    Generic::Thread::ctor_dtor("SpoolerTestThread");
    puVar1[7] = local_180;
    *puVar1 = SpoolerTestThread::vftable;
    local_4 = (uint)local_4._1_3_ << 8;
    *(undefined4 **)((int)local_1a4 + iVar3) = puVar1;
    uVar2 = Thread_StartWorker(0x20,0,0,Thread_RunTaskWithTls);
    *(undefined4 *)((int)local_190 + iVar3) = uVar2;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x10);
  WaitForMultipleObjects(4,local_190,1,0xffffffff);
  iVar3 = 0;
  do {
    if (local_1a4[iVar3] != (undefined **)0x0) {
      (**(code **)*local_1a4[iVar3])(1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  local_4 = 0xffffffff;
  Generic::Spooler::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_1a4);
  return;
}



// 00491b00  Generic::Spooler::vf00

void Generic::Spooler::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00491b30  Log_FlushBuffers

/* AI name (med): waits on event and flushes file handle */

void Log_FlushBuffers(void)

{
  char cVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  cVar1 = Spooler_AllocBuffer(0);
  if (cVar1 == '\0') {
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
  }
  pvVar2 = TlsGetValue(DAT_01268dec);
  if (pvVar2 == (LPVOID)0x0) {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x28),0xffffffff);
    FlushFileBuffers(*(HANDLE *)(in_ECX + 0x24));
    return;
  }
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0x28),0xffffffff);
  FlushFileBuffers(*(HANDLE *)(in_ECX + 0x24));
  return;
}



// 00491b90  File_FlushWithEvent

/* AI name (med): signals event, waits, flushes file buffers */

void File_FlushWithEvent(void)

{
  char cVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  cVar1 = Pool_TryTakeFreeBlock();
  if (cVar1 == '\0') {
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
  }
  pvVar2 = TlsGetValue(DAT_01268dec);
  if (pvVar2 == (LPVOID)0x0) {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x28),0xffffffff);
    FlushFileBuffers(*(HANDLE *)(in_ECX + 0x24));
    return;
  }
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0x28),0xffffffff);
  FlushFileBuffers(*(HANDLE *)(in_ECX + 0x24));
  return;
}



// 00491c40  Obj_IncrementCounter2c

/* AI guess (low): Obj_IncrementCounter0x2c - Increments counter at offset 0x2c
   AI name (high): Increments counter at offset 0x2c */

void Obj_IncrementCounter2c(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
  return;
}



// 00491ce0  w_InterlockedIncrement

int * w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) <= *(int *)(in_ECX + 0x2c)) {
    *param_1 = 0;
    return param_1;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x2c) * 4);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 00491eb0  FindNewestFileInList

/* WARNING: Removing unreachable block (ram,0x00491f8f) */
/* AI name (high): GetFileAttributesExA picks latest timestamp */

int * FindNewestFileInList(int *param_1)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_b8 [128];
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fe08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x18) == 0) {
    *param_1 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 4);
    local_18 = 0;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(iVar3 + -4));
    }
    local_4 = 0;
    RefBuf_AssignFromCtorResult(**(undefined4 **)(in_ECX + 0x20));
    lVar5 = w_GetFileAttributesExA(iVar3,uVar1);
    iVar4 = 1;
    if (1 < *(int *)(in_ECX + 0x18)) {
      do {
        if (iVar3 != 0) {
          LVar2 = InterlockedDecrement((LONG *)(iVar3 + -4));
          if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((LONG *)(iVar3 + -4),DAT_011e86d8);
          }
        }
        iVar3 = *(int *)(in_ECX + 4);
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(iVar3 + -4));
        }
        RefBuf_AssignFromCtorResult(*(undefined4 *)(*(int *)(in_ECX + 0x20) + iVar4 * 4));
        lVar6 = w_GetFileAttributesExA(iVar3);
        if (lVar5 < lVar6) {
          local_18 = iVar4;
          lVar5 = lVar6;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x18));
    }
    iVar4 = *(int *)(*(int *)(in_ECX + 0x20) + local_18 * 4);
    *param_1 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + -4));
    }
    if (iVar3 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar3 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((LONG *)(iVar3 + -4),DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 00492000  Array_DestroyAndFree

/* AI name (high): vector destructor iterator then frees block */

void Array_DestroyAndFree(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00492030  Vec_ResizeRefCounted

/* AI name (med): resizes array of refcounted pointers, releases old entries */

void Vec_ResizeRefCounted(int param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  LONG LVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  uint *local_8;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar7 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar3 = (void *)in_ECX[2];
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar6 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
  puVar4 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
  if (puVar4 == (uint *)0x0) {
    local_8 = (uint *)0x0;
  }
  else {
    local_8 = puVar4 + 1;
    *puVar4 = uVar1;
    _eh_vector_constructor_iterator_
              (local_8,4,uVar1,(_func_void_void_ptr *)&LAB_004104c0,RefBuf_ReleaseMember);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar7) {
      iVar7 = in_ECX[3];
    }
    while (iVar7 != 0) {
      iVar2 = in_ECX[2];
      iVar7 = iVar7 + -1;
      if ((local_8[iVar7] != 0) &&
         (LVar5 = InterlockedDecrement((LONG *)(local_8[iVar7] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_8[iVar7] - 4,DAT_011e86d8);
      }
      uVar6 = *(uint *)(iVar2 + iVar7 * 4);
      local_8[iVar7] = uVar6;
      if (uVar6 != 0) {
        InterlockedIncrement((LONG *)(uVar6 - 4));
      }
    }
    pvVar3 = (void *)in_ECX[2];
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
    }
  }
  in_ECX[3] = uVar1;
  in_ECX[2] = (int)local_8;
  *in_ECX = param_1;
  return;
}



// 004921d0  PtrArray_Destroy

/* AI name (med): Destroys pointer array via iterator, frees block */

void PtrArray_Destroy(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00492200  Obj_DestroyArraysAndString

/* AI name (med): destructor: frees two arrays and refcounted string */

void Obj_DestroyArraysAndString(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2fe46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = *(void **)(in_ECX + 0x20);
  local_4 = 1;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004924a0  Dir_EnumerateFiles

/* AI name (high): FindFirstFileA loop collecting file entries */

void Dir_EnumerateFiles(int *param_1,char param_2)

{
  int *piVar1;
  void *pvVar2;
  HANDLE hFindFile;
  uint uVar3;
  LONG LVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  BOOL BVar8;
  int in_ECX;
  uint uVar9;
  uint *puVar10;
  LPCSTR pCVar11;
  undefined4 local_16c;
  int local_168;
  int local_164;
  uint local_160;
  LPCSTR local_15c;
  HANDLE local_158;
  _WIN32_FIND_DATAA local_150;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2feb0;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_16c;
  uVar3 = DAT_01106d90 ^ (uint)((&local_150)[-1].cFileName + 0xe8);
  ExceptionList = &local_c;
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  local_15c = (LPCSTR)*param_1;
  if (local_15c != (LPCSTR)0x0) {
    InterlockedIncrement((LONG *)(local_15c + -4));
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  if ((*piVar1 != 0) && (LVar4 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
  }
  iVar7 = *param_1;
  *piVar1 = iVar7;
  if (iVar7 != 0) {
    InterlockedIncrement((LONG *)(iVar7 + -4));
  }
  Path_StripToDirectory(uVar3);
  pCVar11 = local_15c;
  local_158 = FindFirstFileA(local_15c,&local_150);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  if (local_158 != (HANDLE)0xffffffff) {
    do {
      String_AssignCStr(local_150.cFileName);
      local_4._0_1_ = 4;
      if (((byte)local_150.dwFileAttributes & 0x10) == 0) {
        local_164 = *(int *)(in_ECX + 0x18);
        iVar7 = local_164 + 1;
        if (*(int *)(in_ECX + 0x1c) < iVar7) {
          *(int *)(in_ECX + 0x1c) = iVar7;
        }
        if ((*(int *)(in_ECX + 0x24) < iVar7) &&
           (uVar3 = *(uint *)(in_ECX + 0x1c), local_160 = uVar3, uVar3 != *(uint *)(in_ECX + 0x24)))
        {
          if ((int)uVar3 < 1) {
            pvVar2 = *(void **)(in_ECX + 0x20);
            if (pvVar2 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar2,4,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX + 0x20) = 0;
          }
          else {
            uVar9 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4)
            ;
            puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                       (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
            if (puVar5 == (uint *)0x0) {
              puVar10 = (uint *)0x0;
            }
            else {
              puVar10 = puVar5 + 1;
              *puVar5 = uVar3;
              _eh_vector_constructor_iterator_
                        (puVar10,4,uVar3,(_func_void_void_ptr *)&LAB_004104c0,RefBuf_ReleaseMember);
            }
            if (*(int *)(in_ECX + 0x20) != 0) {
              local_16c = local_164;
              if (*(int *)(in_ECX + 0x24) <= local_164) {
                local_16c = *(int *)(in_ECX + 0x24);
              }
              if (local_16c != 0) {
                do {
                  iVar7 = *(int *)(in_ECX + 0x20);
                  iVar6 = local_16c + -1;
                  local_16c = iVar6;
                  if ((puVar10[iVar6] != 0) &&
                     (LVar4 = InterlockedDecrement((LONG *)(puVar10[iVar6] - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(puVar10[iVar6] - 4,DAT_011e86d8);
                  }
                  uVar3 = *(uint *)(iVar7 + iVar6 * 4);
                  puVar10[iVar6] = uVar3;
                  if (uVar3 != 0) {
                    InterlockedIncrement((LONG *)(uVar3 - 4));
                  }
                } while (local_16c != 0);
                uVar3 = local_160;
              }
              pvVar2 = *(void **)(in_ECX + 0x20);
              if (pvVar2 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar2,4,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
              }
            }
            *(uint **)(in_ECX + 0x20) = puVar10;
          }
          *(uint *)(in_ECX + 0x24) = uVar3;
        }
        *(int *)(in_ECX + 0x18) = local_164 + 1;
        iVar7 = *(int *)(in_ECX + 0x20);
LAB_004928b8:
        piVar1 = (int *)(iVar7 + local_164 * 4);
        if ((*piVar1 != 0) && (LVar4 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
        }
        *piVar1 = local_168;
        if (local_168 != 0) {
          InterlockedIncrement((LONG *)(local_168 + -4));
        }
      }
      else if (param_2 != '\0') {
        local_164 = *(int *)(in_ECX + 8);
        iVar7 = local_164 + 1;
        if (*(int *)(in_ECX + 0xc) < iVar7) {
          *(int *)(in_ECX + 0xc) = iVar7;
        }
        if ((*(int *)(in_ECX + 0x14) < iVar7) &&
           (uVar3 = *(uint *)(in_ECX + 0xc), local_160 = uVar3, uVar3 != *(uint *)(in_ECX + 0x14)))
        {
          if (0 < (int)uVar3) {
            uVar9 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4)
            ;
            puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                       (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
            if (puVar5 == (uint *)0x0) {
              puVar10 = (uint *)0x0;
            }
            else {
              puVar10 = puVar5 + 1;
              *puVar5 = uVar3;
              _eh_vector_constructor_iterator_
                        (puVar10,4,uVar3,(_func_void_void_ptr *)&LAB_004104c0,RefBuf_ReleaseMember);
            }
            if (*(int *)(in_ECX + 0x10) != 0) {
              local_16c = local_164;
              if (*(int *)(in_ECX + 0x14) <= local_164) {
                local_16c = *(int *)(in_ECX + 0x14);
              }
              if (local_16c != 0) {
                do {
                  iVar7 = *(int *)(in_ECX + 0x10);
                  iVar6 = local_16c + -1;
                  local_16c = iVar6;
                  if ((puVar10[iVar6] != 0) &&
                     (LVar4 = InterlockedDecrement((LONG *)(puVar10[iVar6] - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(puVar10[iVar6] - 4,DAT_011e86d8);
                  }
                  uVar3 = *(uint *)(iVar7 + iVar6 * 4);
                  puVar10[iVar6] = uVar3;
                  if (uVar3 != 0) {
                    InterlockedIncrement((LONG *)(uVar3 - 4));
                  }
                } while (local_16c != 0);
                uVar3 = local_160;
              }
              pvVar2 = *(void **)(in_ECX + 0x10);
              if (pvVar2 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar2,4,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
              }
            }
            *(uint **)(in_ECX + 0x10) = puVar10;
            *(uint *)(in_ECX + 0x14) = uVar3;
            *(int *)(in_ECX + 8) = local_164 + 1;
            iVar7 = *(int *)(in_ECX + 0x10);
            goto LAB_004928b8;
          }
          pvVar2 = *(void **)(in_ECX + 0x10);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,4,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(in_ECX + 0x10) = 0;
          *(uint *)(in_ECX + 0x14) = uVar3;
        }
        *(int *)(in_ECX + 8) = local_164 + 1;
        iVar7 = *(int *)(in_ECX + 0x10);
        goto LAB_004928b8;
      }
      local_4 = CONCAT31(local_4._1_3_,3);
      if ((local_168 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_168 + -4)), LVar4 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_168 + -4,DAT_011e86d8);
      }
      hFindFile = local_158;
      BVar8 = FindNextFileA(local_158,&local_150);
    } while (BVar8 != 0);
    FindClose(hFindFile);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    pCVar11 = local_15c;
  }
  if (pCVar11 != (LPCSTR)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(pCVar11 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(pCVar11 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_16c);
  return;
}



// 00492bb0  SegmentedBuffer_CopyRange

/* AI name (med): copies elements between segmented buffers */

void SegmentedBuffer_CopyRange
               (int *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
               uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  for (; (param_2 != param_4 || (param_3 != param_5)); param_3 = param_3 + 1) {
    uVar2 = param_3 >> 2;
    if (*(uint *)(param_2 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_2 + 8);
    }
    uVar1 = param_7 >> 2;
    uVar3 = param_7 & 3;
    if (*(uint *)(param_6 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(param_6 + 8);
    }
    param_7 = param_7 + 1;
    *(undefined4 *)(*(int *)(*(int *)(param_6 + 4) + uVar1 * 4) + uVar3 * 4) =
         *(undefined4 *)(*(int *)(*(int *)(param_2 + 4) + uVar2 * 4) + (param_3 & 3) * 4);
  }
  param_1[1] = param_7;
  *param_1 = param_6;
  return;
}



// 00492c70  Deque_GetElementPtr

/* AI name (med): computes element address in circular block map */

int Deque_GetElementPtr(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xc) >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(in_ECX + 8);
  }
  return *(int *)(*(int *)(in_ECX + 4) + uVar1 * 4) + (*(uint *)(in_ECX + 0xc) & 3) * 4;
}



// 00492cb0  Wrap_SegmentCopyRange

/* AI guess (low): Wrap_ForwardCall492bb0 - Forwards seven args to FUN_00492bb0
   AI name (med): Forwards seven args to segmented buffer copy */

undefined4
Wrap_SegmentCopyRange
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  SegmentedBuffer_CopyRange
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 00492d10  Deque_CopyRange

/* AI name (med): Copies elements across segmented deque blocks */

void Deque_CopyRange(int *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                    uint param_7)

{
  uint uVar1;
  uint uVar2;
  
  while ((param_2 != param_4 || (param_3 != param_5))) {
    param_5 = param_5 - 1;
    uVar1 = param_5 >> 2;
    if (*(uint *)(param_4 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(param_4 + 8);
    }
    param_7 = param_7 - 1;
    uVar2 = param_7 >> 2;
    if (*(uint *)(param_6 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_6 + 8);
    }
    *(undefined4 *)(*(int *)(*(int *)(param_6 + 4) + uVar2 * 4) + (param_7 & 3) * 4) =
         *(undefined4 *)(*(int *)(*(int *)(param_4 + 4) + uVar1 * 4) + (param_5 & 3) * 4);
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}



// 00492d90  Queue_DrainEntries

/* AI name (med): Loop consuming ring-buffer entries with critical helpers */

void Queue_DrainEntries(void)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fee8;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  iVar4 = *(int *)(in_ECX + 0x2c);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar1, iVar4 != 0) {
    uVar3 = *(uint *)(in_ECX + 0x28) >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 0x24);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x20) + uVar3 * 4) +
                         (*(uint *)(in_ECX + 0x28) & 3) * 4));
    local_4 = 0;
    if (*(int *)(in_ECX + 0x2c) != 0) {
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      if ((uint)(*(int *)(in_ECX + 0x24) * 4) <= *(uint *)(in_ECX + 0x28)) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x2c) + -1;
      *(int *)(in_ECX + 0x2c) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
    }
    if (in_ECX != 0) {
      FreeList_ReleaseSlot(uVar2);
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    ppvVar1 = ExceptionList;
    iVar4 = *(int *)(in_ECX + 0x2c);
  }
  ExceptionList = local_c;
  return;
}



// 00492e50  Queue_ContainsEntry

/* AI guess (low): Queue_ContainsEntry - Iterates ring-buffer entries, returns found flag
   AI name (med): Iterates ring-buffer entries, returns found flag */

undefined4 Queue_ContainsEntry(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x28);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x2c) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 0x24);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x20) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    RefTable_ReleaseThis(uVar2);
  }
  RefTable_ReleaseThis(uVar2);
  ExceptionList = local_c;
  return 1;
}



// 00492ef0  Queue_DrainPending

/* AI name (med): iterates ring buffer, processes entries until empty */

undefined4 Queue_DrainPending(void)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff48;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x2c);
  while( true ) {
    ExceptionList = ppvVar2;
    if (iVar1 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    uVar4 = *(uint *)(in_ECX + 0x28) >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar4) {
      uVar4 = uVar4 - *(uint *)(in_ECX + 0x24);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x20) + uVar4 * 4) +
                         (*(uint *)(in_ECX + 0x28) & 3) * 4));
    if (in_ECX != 0) break;
    if (iRam0000002c != 0) {
      uRam00000028 = uRam00000028 + 1;
      if ((uint)(iRam00000024 * 4) <= uRam00000028) {
        uRam00000028 = 0;
      }
      iRam0000002c = iRam0000002c + -1;
      if (iRam0000002c == 0) {
        uRam00000028 = 0;
      }
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis(uVar3);
    ppvVar2 = ExceptionList;
    iVar1 = iRam0000002c;
  }
  local_4 = 0xffffffff;
  RefTable_ReleaseThis(uVar3);
  ExceptionList = local_c;
  return 0;
}



// 00492fd0  RingQueue_DrainEntries

/* AI guess (low): RingQueue_Drain - drains queue entries under SEH frame
   AI name (med): Drains queue entries under SEH frame */

undefined4 RingQueue_DrainEntries(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff78;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x2c);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      Obj_ClearPtrField(uVar2);
      ExceptionList = local_c;
      return param_1;
    }
    uVar3 = *(uint *)(in_ECX + 0x28) >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 0x24);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x20) + uVar3 * 4) +
                         (*(uint *)(in_ECX + 0x28) & 3) * 4));
    local_4 = 0;
    if (*(int *)(in_ECX + 0x2c) != 0) {
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      if ((uint)(*(int *)(in_ECX + 0x24) * 4) <= *(uint *)(in_ECX + 0x28)) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x2c) + -1;
      *(int *)(in_ECX + 0x2c) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
    }
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    iVar4 = *(int *)(in_ECX + 0x2c);
    ppvVar1 = ExceptionList;
  }
  Wrap_InterlockedCmpXchg(&local_10);
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return param_1;
}



// 004930c0  Wrap_00492d10

/* AI name (med): forwards seven args to FUN_00492d10 */

undefined4
Wrap_00492d10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  Deque_CopyRange(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 00493120  Ring_AdvanceCursor

/* AI name (med): Advances circular buffer cursor with wrap-around */

void Ring_AdvanceCursor(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_3 - *(int *)(in_ECX + 0xc);
  iVar3 = param_5 - param_3;
  if (uVar2 < (uint)((*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc)) - param_5)) {
    Wrap_00492d10(&param_2);
    if (iVar3 != 0) {
      iVar1 = *(int *)(in_ECX + 0x10);
      do {
        if (iVar1 != 0) {
          *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
          if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
            *(undefined4 *)(in_ECX + 0xc) = 0;
          }
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) {
            *(undefined4 *)(in_ECX + 0xc) = 0;
          }
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(int *)(in_ECX + 0x10) = iVar1;
    }
  }
  else {
    Wrap_SegmentCopyRange(&param_2,param_4,param_5);
    if (iVar3 != 0) {
      iVar1 = *(int *)(in_ECX + 0x10);
      do {
        if ((iVar1 != 0) && (iVar1 = iVar1 + -1, iVar1 == 0)) {
          *(undefined4 *)(in_ECX + 0xc) = 0;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(int *)(in_ECX + 0x10) = iVar1;
    }
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  *param_1 = in_ECX;
  param_1[1] = iVar3 + uVar2;
  return;
}



// 00493260  Container_ForEachElement

/* AI name (med): Iterates container calling element callback */

undefined4 Container_ForEachElement(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  undefined1 auStack_1e [2];
  int local_1c;
  uint local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ffa8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -0xe);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x28);
  local_10 = *(int *)(in_ECX + 0x2c) + uVar5;
  piVar1 = (int *)*param_1;
  iVar4 = in_ECX + 0x1c;
  while( true ) {
    if ((iVar4 == in_ECX + 0x1c) && (uVar5 == local_10)) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(iVar4 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(iVar4 + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + uVar3 * 4) + (uVar5 & 3) * 4)
                       );
    if (piVar1 == param_1) break;
    if (param_1 == (int *)0x0) {
      Ring_AdvanceCursor(&local_1c,iVar4,uVar5,iVar4,uVar5 + 1);
      local_10 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28);
      iVar4 = local_1c;
      uVar5 = local_18;
    }
    else {
      uVar5 = uVar5 + 1;
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis(uVar2);
  }
  local_4 = 0xffffffff;
  RefTable_ReleaseThis(uVar2);
  ExceptionList = local_c;
  return 1;
}



// 00493380  Deque_DrainAndCount

/* AI guess (low): Deque_DrainAndCount - loops deque, counts processed entries
   AI name (med): Loops deque, counts processed entries */

int Deque_DrainAndCount(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_4;
  
  uVar3 = *(uint *)(in_ECX + 0x28);
  local_4 = *(int *)(in_ECX + 0x2c) + uVar3;
  local_18 = 0;
  iVar2 = in_ECX + 0x1c;
  while ((iVar2 != in_ECX + 0x1c || (uVar3 != local_4))) {
    uVar1 = uVar3 >> 2;
    if (*(uint *)(iVar2 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(iVar2 + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar1 * 4) + (uVar3 & 3) * 4)
                       );
    if (local_14 == 0) {
      Ring_AdvanceCursor(&local_10,iVar2,uVar3,iVar2,uVar3 + 1);
      uVar3 = local_c;
      iVar2 = local_10;
      local_4 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28);
      RefTable_ReleaseThis();
    }
    else {
      local_18 = local_18 + 1;
      uVar3 = uVar3 + 1;
      RefTable_ReleaseThis();
    }
  }
  return local_18;
}



// 00493550  Obj_ReleaseStringsMaybeFree

/* AI guess (low): Dtor_MaybeFreeB - base cleanup then frees if flag bit set
   AI name (med): Base cleanup then frees if flag bit set */

void Obj_ReleaseStringsMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseStringMembers();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00493750  RefString_Assign

/* AI name (med): Assigns refcounted string and releases previous value */

void RefString_Assign(int *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  return;
}



// 004937b0  Obj_DeleteField8

/* AI name (med): deletes pointer at field offset 8 if set */

void Obj_DeleteField8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004937d0  Dump_WriteNodeNameAndValues

/* AI name (med): Writes bracketed node name and child values to stream */

void Dump_WriteNodeNameAndValues(int *param_1,char param_2,int param_3)

{
  wchar_t *_Src;
  int *piVar1;
  size_t sVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStackY_2c4 [128];
  char acStack_20c [4];
  size_t local_208 [129];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)acStack_20c;
  _Src = *(wchar_t **)(in_ECX + 4);
  if (param_2 == '\0') {
    if ((_Src != (wchar_t *)0x0) && (*_Src != L'\0')) {
      if (0 < param_3) {
        do {
          acStack_20c[1] = 9;
          (**(code **)(*param_1 + 0x1c))();
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      acStack_20c[1] = 0x5b;
      (**(code **)(*param_1 + 0x1c))();
      wcstombs_s((size_t *)(acStack_20c + -4),acStack_20c,0x200,_Src,0x200);
      (**(code **)(*param_1 + 0x1c))(acStack_20c);
      piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(acStack_20c + -0xf,1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(acStack_20c + -0x15,1);
      (**(code **)(*piVar1 + 0x1c))(auStackY_2c4 + 0x9a,1);
    }
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 8)) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x10) + iVar3 * 4) != 0) {
          std::bad_alloc::ctor_dtor();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 8));
    }
    acStack_20c[3] = 10;
    acStack_20c[2] = 0xd;
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
    iVar3 = *piVar1;
  }
  else {
    if ((_Src != (wchar_t *)0x0) && (*_Src != L'\0')) {
      if (0 < param_3) {
        do {
          local_208[0] = 9;
          (**(code **)(*param_1 + 0x1c))();
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      local_208[0] = 0x5b;
      piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
      sVar2 = wcsnlen(_Src,0x7fffffff);
      if (sVar2 != 0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
      }
      sVar2 = wcsnlen(L"]\r\n",0x7fffffff);
      if (sVar2 != 0) {
        (**(code **)(*piVar1 + 0x1c))();
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 8)) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x10) + iVar3 * 4) != 0) {
          std::bad_alloc::ctor_dtor();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 8));
    }
    sVar2 = wcsnlen(L"\r\n",0x7fffffff);
    if (sVar2 == 0) goto LAB_00493a20;
    iVar3 = *param_1;
  }
  (**(code **)(iVar3 + 0x1c))();
LAB_00493a20:
  __security_check_cookie(local_4 ^ (uint)acStack_20c);
  return;
}



// 00493a40  Slots_ReleaseIndex

/* AI name (med): frees slot at index, sets flag byte */

void Slots_ReleaseIndex(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(in_ECX[4] + param_1 * 4);
  *(undefined4 *)(in_ECX[4] + param_1 * 4) = 0;
  if (iVar1 != 0) {
    Obj_ReleaseStringMembers();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  *(undefined1 *)*in_ECX = 1;
  return;
}



// 00493aa0  StrTable_FindIndex

/* AI name (med): binary search over sorted wide-string keys */

int StrTable_FindIndex(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *in_ECX;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar3 = 0;
  if (0 < *in_ECX) {
    puVar2 = (ushort *)*param_1;
    puVar6 = (undefined4 *)in_ECX[4];
    do {
      puVar4 = (ushort *)*puVar6;
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_00493af7:
        if (puVar5 == (ushort *)0x0) {
          return iVar3;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_00493aeb:
            puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_00493af7;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_00493aeb;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_00493af7;
      }
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar3 < *in_ECX);
  }
  return -1;
}



// 00493b40  Obj_DestroyStringArray

/* AI guess (low): Obj_DestroyStringArray - destroys element array then frees pointer
   AI name (med): Destroys element array then frees pointer */

void Obj_DestroyStringArray(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ffd8;
  local_c = ExceptionList;
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00493bc0  StrTable_NextMatchingEntry

/* AI guess (low): Iter_NextMatchingEntry - advances sorted index with predicate fallback
   AI name (med): Advances sorted index with predicate fallback */

undefined4 StrTable_NextMatchingEntry(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x20) + 1;
  if (iVar2 < *(int *)(in_ECX + 8)) {
    cVar1 = Ustr_Compare(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 4));
    if (cVar1 == '\0') goto LAB_00493bf6;
  }
  iVar2 = StrTable_FindIndex(param_1);
LAB_00493bf6:
  if (iVar2 == -1) {
    return 0;
  }
  *(int *)(in_ECX + 0x20) = iVar2;
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 4);
}



// 00493ce0  StrVec_Resize

/* AI name (med): resizes refcounted pointer array, reallocates storage */

void StrVec_Resize(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  LONG LVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  uint *local_8;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  uVar1 = in_ECX[1];
  iVar8 = *in_ECX;
  if (uVar1 != in_ECX[5]) {
    if ((int)uVar1 < 1) {
      pvVar2 = (void *)in_ECX[4];
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      in_ECX[4] = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_8,4,uVar1,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
      }
      if (in_ECX[4] != 0) {
        if (in_ECX[5] <= iVar8) {
          iVar8 = in_ECX[5];
        }
        while (iVar8 != 0) {
          iVar6 = in_ECX[4];
          iVar8 = iVar8 + -1;
          if ((local_8[iVar8] != 0) &&
             (LVar5 = InterlockedDecrement((LONG *)(local_8[iVar8] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_8[iVar8] - 4,DAT_011e86d8);
          }
          uVar7 = *(uint *)(iVar6 + iVar8 * 4);
          local_8[iVar8] = uVar7;
          if (uVar7 != 0) {
            InterlockedIncrement((LONG *)(uVar7 - 4));
          }
        }
        pvVar2 = (void *)in_ECX[4];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      in_ECX[4] = (int)local_8;
    }
    in_ECX[5] = uVar1;
  }
  uVar1 = in_ECX[1];
  iVar8 = *in_ECX;
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  iVar6 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[2] = iVar6;
    in_ECX[3] = uVar1;
    *in_ECX = param_1;
    return;
  }
  iVar3 = in_ECX[3];
  if (iVar8 < in_ECX[3]) {
    iVar3 = iVar8;
  }
  while (iVar3 != 0) {
    *(undefined4 *)(iVar6 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar3 * 4);
    iVar3 = iVar3 + -1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
}



// 00493f00  Vec_ResizeCapacity

/* AI name (med): grows array with bad_alloc and element copy */

void Vec_ResizeCapacity(uint param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  LONG LVar5;
  uint *in_ECX;
  uint *local_4;
  
  if ((int)param_1 < (int)*in_ECX) {
    *in_ECX = param_1;
  }
  if ((int)in_ECX[3] <= (int)param_1) {
    in_ECX[1] = param_1;
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  uVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
  if (in_ECX[2] != 0) {
    uVar1 = in_ECX[3];
    if ((int)param_1 < (int)in_ECX[3]) {
      uVar1 = param_1;
    }
    while (uVar1 != 0) {
      *(undefined4 *)(uVar3 + (uVar1 - 1) * 4) = *(undefined4 *)((in_ECX[2] - 4) + uVar1 * 4);
      uVar1 = uVar1 - 1;
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[2] = uVar3;
  in_ECX[3] = param_1;
  if (param_1 != in_ECX[5]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_4 = (uint *)0x0;
      }
      else {
        local_4 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_4,4,param_1,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
      }
      if (in_ECX[4] != 0) {
        uVar3 = in_ECX[5];
        if ((int)param_1 < (int)in_ECX[5]) {
          uVar3 = param_1;
        }
        while (uVar3 != 0) {
          uVar1 = in_ECX[4];
          uVar3 = uVar3 - 1;
          if ((local_4[uVar3] != 0) &&
             (LVar5 = InterlockedDecrement((LONG *)(local_4[uVar3] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_4[uVar3] - 4,DAT_011e86d8);
          }
          uVar1 = *(uint *)(uVar1 + uVar3 * 4);
          local_4[uVar3] = uVar1;
          if (uVar1 != 0) {
            InterlockedIncrement((LONG *)(uVar1 - 4));
          }
        }
        pvVar2 = (void *)in_ECX[4];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      in_ECX[5] = param_1;
      in_ECX[4] = (uint)local_4;
      in_ECX[1] = param_1;
      return;
    }
    pvVar2 = (void *)in_ECX[4];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[4] = 0;
    in_ECX[5] = param_1;
  }
  in_ECX[1] = param_1;
  return;
}



// 004940f0  Class_SetRefStringAtIndex

/* AI name (med): Grows array, swaps refcounted string at index */

int Class_SetRefStringAtIndex(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int *in_ECX;
  int *piVar5;
  
  iVar2 = *in_ECX;
  StrVec_Resize(iVar2 + 1);
  iVar1 = iVar2 * 4;
  iVar3 = *(int *)(in_ECX[4] + iVar1);
  piVar5 = (int *)(in_ECX[4] + iVar1);
  if (iVar3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*piVar5 + -4,DAT_011e86d8);
    }
  }
  iVar3 = *param_1;
  *piVar5 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + -4));
  }
  *(undefined4 *)(in_ECX[2] + iVar1) = *param_2;
  return iVar2;
}



// 00494160  Obj_InitWithSentinel

/* AI name (med): zeroes fields, stores param, sentinel -1 at +0x20 */

void Obj_InitWithSentinel(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *in_ECX = param_1;
  in_ECX[8] = 0xffffffff;
  return;
}



// 00494190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int *piVar6;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30021;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *in_ECX = param_1;
  local_4 = 1;
  if ((in_ECX[1] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[1] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
  }
  iVar1 = *(int *)(param_2 + 4);
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[8] = 0xffffffff;
  StrVec_Resize(*(undefined4 *)(param_2 + 8));
  param_1 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      iVar1 = param_1 * 4;
      if (*(int *)(iVar1 + *(int *)(param_2 + 0x10)) == 0) {
        *(undefined4 *)(iVar1 + in_ECX[4]) = 0;
      }
      else {
        iVar4 = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
        if (iVar4 == 0) {
          std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f12b4,1);
          local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
        }
        local_4._0_1_ = 2;
        uVar5 = ctor_dtor(in_ECX,*(undefined4 *)(iVar1 + *(int *)(param_2 + 0x10)));
        *(undefined4 *)(iVar1 + in_ECX[4]) = uVar5;
        iVar4 = *(int *)(in_ECX[4] + iVar1);
        iVar2 = *(int *)(in_ECX[6] + iVar1);
        piVar6 = (int *)(in_ECX[6] + iVar1);
        local_4 = CONCAT31(local_4._1_3_,1);
        if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar6 + -4,DAT_011e86d8);
        }
        iVar1 = *(int *)(iVar4 + 4);
        *piVar6 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(param_2 + 8));
  }
  ExceptionList = local_c;
  return;
}



// 00494350  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 *in_ECX;
  int *piVar5;
  undefined **local_c [3];
  
  if (in_ECX[2] == in_ECX[3]) {
    Vec_ResizeCapacity(in_ECX[3] * 2);
  }
  *(undefined1 *)*in_ECX = 1;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_01268e30);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f12b4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar3 = in_ECX;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  if (puVar3[1] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(puVar3[1] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(puVar3[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  puVar3[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  **(undefined1 **)*puVar3 = 1;
  iVar1 = in_ECX[2];
  StrVec_Resize(iVar1 + 1);
  iVar1 = iVar1 * 4;
  iVar2 = *(int *)(in_ECX[6] + iVar1);
  piVar5 = (int *)(in_ECX[6] + iVar1);
  if (iVar2 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar2 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*piVar5 + -4,DAT_011e86d8);
    }
  }
  iVar2 = puVar3[1];
  *piVar5 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  *(undefined4 **)(in_ECX[4] + iVar1) = puVar3;
  return puVar3;
}



// 00494490  Container_FreeElementsReset

/* AI name (med): Frees element pointers, resets count and index field */

void Container_FreeElementsReset(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + iVar2 * 4);
      if (iVar1 != 0) {
        Obj_ReleaseStringMembers();
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  Vec_ResizeCapacity(0);
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return;
}



// 004944e0  Dtor_ReleaseSharedRef

/* AI name (med): releases shared buffer refcount with InterlockedDecrement */

void Dtor_ReleaseSharedRef(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e30056;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  Container_FreeElementsReset(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = local_4 & 0xffffff00;
  Obj_DestroyStringArray();
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00494560  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  undefined1 auStackY_c4 [128];
  int local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30088;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Container_FreeElementsReset(DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c));
  StrVec_Resize(param_1);
  iVar5 = 0;
  if ((char)param_2 == '\0') {
    local_28 = 0;
    if (0 < param_1) {
      do {
        param_2 = 0;
        local_4 = 0;
        IntToWString(&param_2,local_28);
        iVar5 = local_28 * 4;
        iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + iVar5);
        piVar3 = (int *)(*(int *)(in_ECX + 0x18) + iVar5);
        if ((iVar1 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iVar1 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar3 + -4,DAT_011e86d8);
        }
        *piVar3 = param_2;
        if (param_2 != 0) {
          InterlockedIncrement((LONG *)(param_2 + -4));
        }
        piVar3 = (int *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
        if (piVar3 == (int *)0x0) {
          std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f12b4,1);
          local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
        }
        *piVar3 = in_ECX;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        *(int **)(iVar5 + *(int *)(in_ECX + 0x10)) = piVar3;
        puVar2 = *(undefined4 **)(iVar5 + *(int *)(in_ECX + 0x10));
        if ((puVar2[1] != 0) && (LVar4 = InterlockedDecrement((LONG *)(puVar2[1] + -4)), LVar4 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(puVar2[1] + -4,DAT_011e86d8);
        }
        puVar2[1] = param_2;
        if (param_2 != 0) {
          InterlockedIncrement((LONG *)(param_2 + -4));
        }
        **(undefined1 **)*puVar2 = 1;
        local_4 = 0xffffffff;
        if ((param_2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
        }
        local_28 = local_28 + 1;
      } while (local_28 < param_1);
    }
  }
  else if (0 < param_1) {
    do {
      piVar3 = (int *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
      if (piVar3 == (int *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f12b4,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      *piVar3 = in_ECX;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3[3] = 0;
      *(int **)(*(int *)(in_ECX + 0x10) + iVar5 * 4) = piVar3;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00494800  Obj_ReleaseStringMembers

/* AI name (med): Releases three refcounted members, destructor-like */

void Obj_ReleaseStringMembers(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e300c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xc);
  local_4 = 1;
  if (iVar1 != 0) {
    Obj_DestroyRefFields(DAT_01106d90 ^ (uint)(auStack_e + -10));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004948b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1,char param_2,int param_3)

{
  wchar_t *_Src;
  size_t sVar1;
  int *piVar2;
  errno_t eVar3;
  char *_Dst;
  int in_ECX;
  int iVar4;
  undefined1 auStackY_2d8 [128];
  undefined1 uStack_21c;
  undefined1 uStack_21b;
  undefined1 local_21a;
  undefined1 uStack_219;
  undefined **local_218;
  undefined1 uStack_211;
  undefined **appuStack_210 [3];
  char local_204 [512];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&uStack_21c;
  if (param_2 == '\0') {
    if ((((*(int *)(in_ECX + 4) != 0) || (*(int *)(in_ECX + 8) != 0)) ||
        (*(int *)(in_ECX + 0xc) != 0)) && (0 < param_3)) {
      iVar4 = param_3;
      do {
        local_21a = 9;
        (**(code **)(*param_1 + 0x1c))();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((*(wchar_t **)(in_ECX + 4) != (wchar_t *)0x0) &&
       (eVar3 = wcstombs_s((size_t *)&local_218,local_204,0x200,*(wchar_t **)(in_ECX + 4),0x200),
       eVar3 != 0)) {
      (**(code **)(*param_1 + 0x1c))();
    }
    if (*(wchar_t **)(in_ECX + 8) == (wchar_t *)0x0) {
      if (*(int *)(in_ECX + 0xc) != 0) {
        uStack_21b = 10;
        uStack_219 = 0xd;
        uStack_211 = 0x7b;
        local_21a = 0x3d;
        piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(&uStack_219);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((int)appuStack_210 + -0x19,1);
        (**(code **)(*piVar2 + 0x1c))((int)appuStack_210 + -0x23,1);
        Dump_WriteEntriesLoop(param_1,0,param_3 + 1);
        if ((((*(int *)(in_ECX + 4) != 0) || (*(int *)(in_ECX + 8) != 0)) ||
            (*(int *)(in_ECX + 0xc) != 0)) && (0 < param_3)) {
          do {
            (**(code **)(*param_1 + 0x1c))(auStackY_2d8 + 0x9d,1);
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        (**(code **)(*param_1 + 0x1c))(auStackY_2d8 + 0x9d,1);
        **(undefined1 **)(in_ECX + 0xc) = 0;
      }
    }
    else {
      sVar1 = wcsnlen(*(wchar_t **)(in_ECX + 8),0x7fffffff);
      if (0x1ff < sVar1) {
        _Dst = (char *)Mem_AllocWithTlsHeap();
        if (_Dst == (char *)0x0) {
          std::exception::exception((exception *)appuStack_210,&PTR_s_bad_allocation_010f12b8,1);
          appuStack_210[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_210,(ThrowInfo *)&DAT_01050758);
        }
        local_21a = 0x3d;
        (**(code **)(*param_1 + 0x1c))();
        wcstombs_s((size_t *)(appuStack_210 + -4),_Dst,sVar1 * 2,*(wchar_t **)(in_ECX + 8),sVar1 * 2
                  );
        (**(code **)(*param_1 + 0x1c))(_Dst);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(_Dst,DAT_011e86d8);
      }
      local_21a = 0x3d;
      (**(code **)(*param_1 + 0x1c))();
      if (sVar1 != 0) {
        wcstombs_s((size_t *)&local_218,local_204,0x200,*(wchar_t **)(in_ECX + 8),0x200);
        (**(code **)(*param_1 + 0x1c))();
      }
    }
    uStack_219 = 10;
    uStack_21b = 0xd;
    piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
    iVar4 = *piVar2;
  }
  else {
    if ((((*(int *)(in_ECX + 4) != 0) || (*(int *)(in_ECX + 8) != 0)) ||
        (*(int *)(in_ECX + 0xc) != 0)) && (iVar4 = param_3, 0 < param_3)) {
      do {
        local_218 = (undefined **)0x9;
        (**(code **)(*param_1 + 0x1c))();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((*(wchar_t **)(in_ECX + 4) != (wchar_t *)0x0) &&
       (sVar1 = wcsnlen(*(wchar_t **)(in_ECX + 4),0x7fffffff), sVar1 != 0)) {
      (**(code **)(*param_1 + 0x1c))();
    }
    _Src = *(wchar_t **)(in_ECX + 8);
    if (_Src == (wchar_t *)0x0) {
      if (*(int *)(in_ECX + 0xc) != 0) {
        sVar1 = wcsnlen(L"={\r\n",0x7fffffff);
        if (sVar1 != 0) {
          (**(code **)(*param_1 + 0x1c))();
        }
        Dump_WriteEntriesLoop();
        if (0 < param_3) {
          do {
            local_218 = (undefined **)0x9;
            (**(code **)(*param_1 + 0x1c))();
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        local_218 = (undefined **)0x7d;
        (**(code **)(*param_1 + 0x1c))();
        **(undefined1 **)(in_ECX + 0xc) = 0;
      }
    }
    else {
      local_218 = (undefined **)0x3d;
      piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
      sVar1 = wcsnlen(_Src,0x7fffffff);
      if (sVar1 != 0) {
        (**(code **)(*piVar2 + 0x1c))();
      }
    }
    sVar1 = wcsnlen(L"\r\n",0x7fffffff);
    if (sVar1 == 0) goto LAB_00494c83;
    iVar4 = *param_1;
  }
  (**(code **)(iVar4 + 0x1c))();
LAB_00494c83:
  __security_check_cookie(local_4 ^ (uint)&uStack_21c);
  return;
}



// 00494ca0  SharedPtr_Assign

/* AI name (med): InterlockedIncrement/Decrement shared pointer assignment */

undefined4 SharedPtr_Assign(int *param_1)

{
  uint uVar1;
  LONG LVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  code *pcVar5;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e300f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  local_14 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
    if (local_14 != 0) {
      piVar3 = (int *)String_AssignFromWide(&local_10,&local_14);
      pcVar5 = InterlockedDecrement_exref;
      if (*param_1 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
        }
      }
      iVar4 = *piVar3;
      *param_1 = iVar4;
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(iVar4 + -4));
      }
      if (local_10 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
        }
      }
      goto LAB_00494d93;
    }
  }
  pcVar5 = InterlockedDecrement_exref;
  if (*param_1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
  }
  *param_1 = 0;
LAB_00494d93:
  if (local_14 != 0) {
    iVar4 = (*pcVar5)(local_14 + -4,uVar1);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 1;
}



// 00494e70  Str_ParseLongFromField

/* AI name (med): Parses wide string field via wcstol */

undefined1 Str_ParseLongFromField(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30128;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_wcstol(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00494f10  Ref_AssignFromLookup

/* AI name (med): looks up value, swaps refcounted pointer */

void Ref_AssignFromLookup(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  IntToWString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00494fe0  Str_ParseUnsignedLong

/* AI name (med): refcounted string, wcstoul call */

undefined1 Str_ParseUnsignedLong(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30188;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_wcstoul(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495080  StrRef_Assign

/* AI name (med): Refcounted string assignment with interlocked counts */

void StrRef_Assign(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e301b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FormatUlongToWide(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495150  Str_ToInt64Member

/* AI name (med): parses wide string member with _wtoi64 */

undefined1 Str_ToInt64Member(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e301e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w__wtoi64(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 004951f0  SharedStr_Assign

/* AI name (med): Refcounted string assign with interlocked inc/dec */

void SharedStr_Assign(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30218;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Int64_FormatToWide(&local_10,param_1,param_2,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004952c0  StrObj_ScanfWide

/* AI name (med): Ref-counted string passed to wide sscanf wrapper */

undefined1 StrObj_ScanfWide(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30248;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495360  Ref_AssignFromLookupB

/* AI name (med): looks up value, swaps refcounted pointer */

void Ref_AssignFromLookupB(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Float_FormatToWide(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495430  Str_ParseIntAtField8

/* AI name (high): Calls w__wtoi on string at offset 8 */

undefined1 Str_ParseIntAtField8(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e302a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w__wtoi(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 004954d0  Ref_AssignStringField

/* AI name (med): releases old string, assigns new refcounted string */

void Ref_AssignStringField(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e302d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FormatByteToWide(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004955a0  Str_ParseIntField

/* AI name (high): calls w__wtoi on string field */

undefined1 Str_ParseIntField(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30308;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w__wtoi(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495640  Str_AssignRefCounted

/* AI name (med): Assigns string pointer with refcount handling */

void Str_AssignRefCounted(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30338;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Format_UShortAsWide(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495710  Class_GetIntValue

/* AI name (med): Copies string member, calls _wtoi, returns result */

undefined1 Class_GetIntValue(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30368;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w__wtoi(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 004957b0  Obj_SetIntAsWideString

/* AI guess (low): Obj_SetNameAndFlag - Stores string param, sets state flag byte
   AI name (med): Converts int to wide string, sets state flag byte */

void Obj_SetIntAsWideString(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30398;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Str_IntToWide(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495880  Str_ProbeFlagsRefCopy

/* AI guess (low): Wrap_CallWithRefCopy - copies refcounted pointer around helper call
   AI guess (low): Str_ProbeFlagsRefCopy - Copies refcounted pointer around flag probe helper
   AI name (med): refcounted pointer copied around flag probe helper */

undefined1 Str_ProbeFlagsRefCopy(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e303c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Config_ProbeStringFlags(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495920  Obj_SetStringAndMarkDirty

/* AI name (med): Replaces ref-counted string member, sets dirty byte */

void Obj_SetStringAndMarkDirty(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e303f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Str_FromBoolWide(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004959f0  Str_ParseWideFormat

/* AI name (med): swscanf_s on held string with format */

undefined1 Str_ParseWideFormat(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30428;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495a90  Vec3_AssignFormattedStr

/* AI guess (low): Str_AssignRefCounted - Assigns refcounted string, updates reference counts
   AI name (med): Formats value to string, assigns refcounted result */

void Vec3_AssignFormattedStr(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Vec3_FormatString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495b60  CowString_ScanFormat

/* AI name (med): refcounted string passed to swscanf_s */

undefined1 CowString_ScanFormat(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30488;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495c00  Str_AssignSetFlag

/* AI name (med): assigns refcounted string from arg, sets flag byte */

void Str_AssignSetFlag(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e304b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Format_Vec2ToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495cd0  String_ScanFormatted

/* AI name (med): swscanf on stored wide string */

undefined1 String_ScanFormatted(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e304e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495d70  Obj_SetStringAndMarkDirty

/* AI name (med): Replaces ref-counted string member, sets dirty byte */

void Obj_SetStringAndMarkDirty(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Format_Vec4ToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495e40  RefPtr_AssignFromWideStr

/* AI name (med): Builds string from arg, assigns refcounted field */

void RefPtr_AssignFromWideStr(undefined4 *param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30548;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Float_FormatToWide(&local_10,*param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00495f10  Str_ParseDegreesToRadRef

/* AI guess (low): Unk_StrRefQuery_00495f10 - Ref-counts string argument, calls helper, releases
   AI name (med): Ref-counts string, parses degrees to radians */

undefined1 Str_ParseDegreesToRadRef(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30578;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Vec3_ParseDegreesToRad(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00495fb0  Str_AssignAltSetFlag

/* AI name (med): same as 00495c00 with alternate string builder */

void Str_AssignAltSetFlag(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e305a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Vec3_FormatDegreesString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00496080  Str_ParseFloatsDegreesRef

/* AI guess (low): Wrap_CopyRefAndCall - ref-counted call through helper
   AI name (med): Ref-counted parse of floats in degrees to radians */

undefined1 Str_ParseFloatsDegreesRef(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e305d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Parse_FloatsDegreesToRad(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00496120  String_AssignRefcounted

/* AI name (med): refcounted string assignment */

void String_AssignRefcounted(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30608;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Vec4f_ToWString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004961f0  Wide_ScanFormatWrapper

/* AI name (med): swscanf_s on wide string member */

undefined1 Wide_ScanFormatWrapper(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30638;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00496290  Str_AssignRefcounted_00496290

/* AI name (med): assigns refcounted string into slot, adjusts refcounts */

void Str_AssignRefcounted_00496290(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30668;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Format_Vec4ToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00496360  Str_ScanWideFormat

/* AI name (high): Calls swscanf_s on stored wide string */

undefined1 Str_ScanWideFormat(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30698;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00496400  Obj_AssignVec4String

/* AI guess (low): Obj_SetRefcountedField - assigns refcounted field from helper result
   AI name (med): Formats Vec4 to string, assigns refcounted field */

void Obj_AssignVec4String(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e306c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Format_Vec4ToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004964d0  Obj_CallWithRefHeld

/* AI name (med): addref held pointer, calls helper, release */

undefined1 Obj_CallWithRefHeld(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e306f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Matrix4x3_ParseString(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00496570  Obj_AssignMatrix12String

/* AI guess (low): Ref_AssignStringFlag - assigns helper string result and sets flag
   AI name (med): Formats 12-float matrix to string, sets flag */

void Obj_AssignMatrix12String(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30728;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Matrix12_FormatToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00496640  Matrix4x4_ParseStringRef

/* AI guess (low): Class_CallWithRefLocal - calls helper while holding refcounted pointer
   AI name (med): Calls matrix parse while holding refcounted pointer */

undefined1 Matrix4x4_ParseStringRef(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30758;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Matrix4x4_ParseString(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 004966e0  Obj_AssignMatrix4String

/* AI guess (low): Obj_SetStringAssign - assigns refcounted string, sets flag byte
   AI name (med): Formats 4x4 matrix to string, sets flag byte */

void Obj_AssignMatrix4String(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30788;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Matrix4_FormatToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004967b0  String_ScanFormatted

/* AI name (high): w_swscanf_s on string field */

undefined1 String_ScanFormatted(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e307b8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00496850  Class_AssignRefString

/* AI name (med): Assigns refcounted string from helper result */

void Class_AssignRefString(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e307e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Affine2D_FormatToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00496920  Class_InvokeWithRefHeld

/* AI name (med): Holds refcounted pointer around helper call */

undefined1 Class_InvokeWithRefHeld(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30818;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Parse_Matrix16FromString(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 004969c0  Class_SetStringField

/* AI name (med): replaces refcounted string field, sets flag */

void Class_SetStringField(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30848;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Str_FormatFloatVector11(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00496a90  StrRef_ScanFormat

/* AI name (med): Refcounted string passed to swscanf_s, interlocked refcount */

undefined1 StrRef_ScanFormat(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30878;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00496b30  Obj_AssignSharedString

/* AI name (med): refcounted string assignment, sets flag byte */

void Obj_AssignSharedString(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e308a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Guid_FormatToWideHex(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00496c00  Str_ParseWideScanf

/* AI name (med): copies string field then swscanf_s parse */

undefined1 Str_ParseWideScanf(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e308d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00496ca0  Obj_SetStringAndMarkDirty

/* AI name (med): Replaces ref-counted string member, sets dirty byte */

void Obj_SetStringAndMarkDirty(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30908;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Format_Vec4ToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00496d70  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  int local_28;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3095c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  if (in_ECX[3] == 0) {
    String_AssignFromWide(&local_28,in_ECX + 2,DAT_01106d90 ^ (uint)(local_24 + -3));
    local_4 = 0;
    local_24[2] = Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
    if (local_24[2] == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f12b8,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 1;
    uVar1 = Path_ResolveSpecialPrefix(local_24,*(int *)*in_ECX + 0x24);
    local_4 = CONCAT31(local_4._1_3_,2);
    local_24[1] = 1;
    uVar1 = Obj_InitStateAndStart(uVar1,0,0);
    in_ECX[3] = uVar1;
    if (local_24[0] != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
      }
    }
    if (local_28 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_28 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_28 + -4,DAT_011e86d8);
      }
    }
  }
  uVar1 = in_ECX[3];
  *param_1 = uVar1;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



// 00496eb0  Class_SetNameIfChanged

/* AI name (med): compares strings, updates name when different */

void Class_SetNameIfChanged(undefined1 *param_1)

{
  char *_Str2;
  char *_Str;
  uint uVar1;
  size_t _MaxCount;
  int iVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30990;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  _Str2 = *(char **)(param_1 + 0x24);
  local_14 = _Str2;
  if (_Str2 != (char *)0x0) {
    InterlockedIncrement((LONG *)(_Str2 + -4));
  }
  _Str = *(char **)(*(int *)*in_ECX + 0x24);
  local_4 = 0;
  local_10 = _Str;
  if (_Str != (char *)0x0) {
    InterlockedIncrement((LONG *)(_Str + -4));
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (_Str2 != (char *)0x0) {
    _MaxCount = strnlen(_Str,0x7fffffff);
    iVar2 = strncmp(_Str,_Str2,_MaxCount);
    if (iVar2 != 0) {
      String_AssignFromUtf8(&local_18,param_1 + 0x24);
      RefPtr_AssignAndSetFlag(&local_18);
      if (local_18 != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_18 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
        }
      }
    }
  }
  iVar2 = in_ECX[3];
  if (iVar2 != 0) {
    Obj_DestroyRefFields(uVar1);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  in_ECX[3] = param_1;
  *param_1 = 0;
  if (_Str != (char *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(_Str + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(_Str + -4,DAT_011e86d8);
    }
  }
  if (_Str2 != (char *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(_Str2 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(_Str2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00497000  Stub_InitThenReturnTrue

/* AI guess (low): Stub_InitThenReturnTrue - two bad_alloc ctor calls then returns 1
   AI name (med): Two bad_alloc ctor calls then returns 1 */

undefined4 Stub_InitThenReturnTrue(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  std::bad_alloc::ctor_dtor(local_4);
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0xc));
  return 1;
}



// 00497030  Entry_ParseNameColonValue

/* AI name (med): parses name:number pair from wide string */

undefined4 Entry_ParseNameColonValue(undefined4 param_1,wchar_t *param_2)

{
  wchar_t *_Src;
  wchar_t *pwVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 *in_ECX;
  bool bVar5;
  int local_1c;
  int local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e309e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[1] = 0;
  pwVar1 = wcschr((wchar_t *)in_ECX[2],L':');
  if (pwVar1 == (wchar_t *)0x0) {
    std::bad_alloc::ctor_dtor(local_18 + 1);
    uVar3 = in_ECX[3];
  }
  else {
    iVar2 = _wtoi(pwVar1 + 1);
    *(int *)param_2 = iVar2;
    *(int *)(param_2 + 2) = iVar2 >> 0x1f;
    if (in_ECX[3] == 0) {
      param_2 = (wchar_t *)0x0;
      std::bad_alloc::ctor_dtor((int)pwVar1 - in_ECX[2] >> 1);
      _Src = (wchar_t *)in_ECX[2];
      local_4 = 0;
      wcsncpy_s(param_2,(int)pwVar1 - (int)_Src >> 1,_Src,(int)pwVar1 - (int)_Src >> 1);
      String_AssignFromWide(&local_1c,&param_2);
      local_4._0_1_ = 1;
      local_18[2] = std::bad_alloc::ctor_dtor(0x2c);
      bVar5 = local_18[2] == 0;
      local_4._0_1_ = 2;
      if (bVar5) {
        uVar3 = 0;
      }
      else {
        uVar3 = Path_ResolveSpecialPrefix(local_18,*(int *)*in_ECX + 0x24);
        local_4._0_1_ = 3;
        local_18[1] = 1;
        uVar3 = Obj_InitStateAndStart(uVar3,0,0);
      }
      in_ECX[3] = uVar3;
      if ((!bVar5) && (local_18[0] != 0)) {
        LVar4 = InterlockedDecrement((LONG *)(local_18[0] + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_18[0] + -4,DAT_011e86d8);
        }
      }
      if (local_1c != 0) {
        LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
        }
      }
      local_4 = 0xffffffff;
      if (param_2 != (wchar_t *)0x0) {
        LVar4 = InterlockedDecrement((LONG *)(param_2 + -2));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_2 + -2,DAT_011e86d8);
        }
      }
    }
    uVar3 = in_ECX[3];
  }
  std::bad_alloc::ctor_dtor(uVar3);
  ExceptionList = local_c;
  return 1;
}



// 004971f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,int param_2)

{
  LONG LVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30a21;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  local_4 = 1;
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar2 = *(int *)(param_2 + 4);
  in_ECX[1] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar2 = *(int *)(param_2 + 8);
  in_ECX[2] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    in_ECX[3] = 0;
  }
  else {
    iVar2 = Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f12b8,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = CONCAT31(local_4._1_3_,2);
    uVar3 = Obj_ResetFields0C(*(undefined4 *)(param_2 + 0xc));
    in_ECX[3] = uVar3;
  }
  ExceptionList = local_c;
  return;
}



// 00497320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30a4b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f12b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = Obj_ResetFields0C(param_1);
  local_4 = 0xffffffff;
  Class_SetNameIfChanged(uVar2);
  ExceptionList = local_c;
  return;
}



// 004973d0  IO::BufferedFile::ctor_dtor

void IO::BufferedFile::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  File::ctor_dtor();
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xf] = 0;
  *in_ECX = vftable;
  in_ECX[0xc] = 0xffffffff;
  return;
}



// 00497400  IO::BufferedFile::vf0B

undefined4 IO::BufferedFile::vf0B(undefined1 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  uVar2 = in_ECX[4] - in_ECX[3];
  uVar1 = in_ECX[0xc];
  if ((uVar1 <= uVar2) && (uVar2 + 1 <= in_ECX[0xf] + uVar1)) {
    *param_1 = *(undefined1 *)((in_ECX[0xe] - uVar1) + uVar2);
    in_ECX[4] = in_ECX[4] + 1;
    return 1;
  }
  iVar3 = (**(code **)(*in_ECX + 8))();
  if (iVar3 == 0) {
    return 0;
  }
  (**(code **)(*in_ECX + 0x18))(param_1,1);
  return 1;
}



// 00497470  IO::BufferedFile::vf0D

void IO::BufferedFile::vf0D(void)

{
  int lDistanceToMove;
  DWORD nNumberOfBytesToWrite;
  int *in_ECX;
  DWORD local_4;
  
  if ((in_ECX[9] & 0x40000000U) != 0) {
    if ((char)in_ECX[0xd] == '\0') {
      (**(code **)(*in_ECX + 0xc))(0);
      in_ECX[1] = -0x14;
      if (in_ECX[0xf] != 0) {
        File::vf07(in_ECX[0xe],in_ECX[0xf]);
      }
    }
    else {
      lDistanceToMove = in_ECX[0xc];
      if (lDistanceToMove != in_ECX[10]) {
        in_ECX[10] = lDistanceToMove;
        SetFilePointer((HANDLE)in_ECX[8],lDistanceToMove,(PLONG)0x0,0);
      }
      nNumberOfBytesToWrite = (in_ECX[4] - in_ECX[3]) - in_ECX[0xc];
      if (nNumberOfBytesToWrite != 0) {
        WriteFile((HANDLE)in_ECX[8],(LPCVOID)in_ECX[0xe],nNumberOfBytesToWrite,&local_4,
                  (LPOVERLAPPED)0x0);
      }
    }
  }
  File::vf0D();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0xe],DAT_011e86d8);
}



// 00497510  Stream_InitBuffer

/* AI name (med): Initializes stream state, creates file object when flag set */

void Stream_InitBuffer(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined **appuStack_c [3];
  
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  if (param_1 == 0) {
    if (((*(uint *)(in_ECX + 0x24) & 0x80000000) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) {
      *(undefined4 *)(in_ECX + 0x3c) = 0;
      *(int *)(in_ECX + 0x40) = iVar1;
      iVar1 = std::bad_alloc::ctor_dtor(iVar1,&DAT_01268e30);
      *(int *)(in_ECX + 0x38) = iVar1;
      if (iVar1 != 0) {
        IO::File::vf06(iVar1,*(undefined4 *)(in_ECX + 0x40));
        *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x40);
      }
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
    *(undefined1 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    return;
  }
  *(undefined1 *)(in_ECX + 0x34) = 1;
  *(int *)(in_ECX + 0x40) = param_1;
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f12bc,1);
    appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)(in_ECX + 0x38) = iVar1;
  if ((*(uint *)(in_ECX + 0x24) & 0x80000000) == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  return;
}



// 0049751c  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined **param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  int in_ECX;
  uint unaff_EBX;
  bool in_ZF;
  
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  *(uint *)(in_ECX + 0x38) = unaff_EBX;
  *(uint *)(in_ECX + 0x40) = unaff_EBX;
  *(uint *)(in_ECX + 0x3c) = unaff_EBX;
  if (in_ZF) {
    if (((*(uint *)(in_ECX + 0x24) & 0x80000000) != 0) &&
       (uVar1 = *(uint *)(in_ECX + 0x18), unaff_EBX < uVar1)) {
      *(uint *)(in_ECX + 0x3c) = unaff_EBX;
      *(uint *)(in_ECX + 0x40) = uVar1;
      uVar1 = ctor_dtor(uVar1,&DAT_01268e30);
      *(uint *)(in_ECX + 0x38) = uVar1;
      if (uVar1 != unaff_EBX) {
        IO::File::vf06(uVar1,*(undefined4 *)(in_ECX + 0x40));
        *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x40);
      }
      *(uint *)(in_ECX + 0x10) = unaff_EBX;
    }
    *(char *)(in_ECX + 0x34) = (char)unaff_EBX;
    *(uint *)(in_ECX + 0x30) = unaff_EBX;
    return;
  }
  *(undefined1 *)(in_ECX + 0x34) = 1;
  *(undefined4 *)(in_ECX + 0x40) = in_EAX;
  uVar1 = Mem_AllocWithTlsHeap(in_EAX,DAT_011e86d8);
  if (uVar1 == unaff_EBX) {
    std::exception::exception((exception *)&param_1,&PTR_s_bad_allocation_010f12bc,1);
    param_1 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&param_1,(ThrowInfo *)&DAT_01050758);
  }
  *(uint *)(in_ECX + 0x38) = uVar1;
  if ((*(uint *)(in_ECX + 0x24) & 0x80000000) == 0) {
    *(uint *)(in_ECX + 0x30) = unaff_EBX;
  }
  return;
}



// 004975e0  IO::BufferedFile::vf06

void IO::BufferedFile::vf06(void *param_1,uint param_2)

{
  int lDistanceToMove;
  uint _Size;
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  uint nNumberOfBytesToRead;
  
  _Size = param_2;
  uVar2 = in_ECX[4] - in_ECX[3];
  uVar1 = in_ECX[0xc];
  nNumberOfBytesToRead = in_ECX[0x10];
  if ((uVar1 <= uVar2) && (uVar2 + param_2 <= uVar1 + nNumberOfBytesToRead)) {
    memcpy(param_1,(void *)((in_ECX[0xe] - uVar1) + uVar2),param_2);
    in_ECX[4] = in_ECX[4] + _Size;
    return;
  }
  if (nNumberOfBytesToRead < param_2) {
    File::vf06(param_1,param_2);
    return;
  }
  uVar1 = (**(code **)(*in_ECX + 8))();
  if (uVar1 < nNumberOfBytesToRead) {
    nNumberOfBytesToRead = uVar1;
  }
  lDistanceToMove = in_ECX[4];
  if (lDistanceToMove != in_ECX[10]) {
    in_ECX[10] = lDistanceToMove;
    SetFilePointer((HANDLE)in_ECX[8],lDistanceToMove,(PLONG)0x0,0);
  }
  ReadFile((HANDLE)in_ECX[8],(LPVOID)in_ECX[0xe],nNumberOfBytesToRead,&param_2,(LPOVERLAPPED)0x0);
  in_ECX[10] = in_ECX[10] + nNumberOfBytesToRead;
  in_ECX[0xc] = uVar2;
  in_ECX[0xf] = nNumberOfBytesToRead;
  memcpy(param_1,(void *)in_ECX[0xe],_Size);
  in_ECX[4] = in_ECX[4] + _Size;
  return;
}



// 004976b0  IO::BufferedFile::vf07

void IO::BufferedFile::vf07(void *param_1,DWORD param_2)

{
  uint lDistanceToMove;
  uint _Size;
  uint uVar1;
  void *_Dst;
  int in_ECX;
  uint uVar2;
  
  _Size = param_2;
  uVar2 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc);
  if (*(char *)(in_ECX + 0x34) == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x40);
  }
  lDistanceToMove = *(uint *)(in_ECX + 0x30);
  if ((uVar2 < lDistanceToMove) || (lDistanceToMove + uVar1 < uVar2 + param_2)) {
    if (uVar1 < param_2) {
      File::vf07(param_1,param_2);
      return;
    }
    if (lDistanceToMove != 0xffffffff) {
      if (lDistanceToMove != *(uint *)(in_ECX + 0x28)) {
        *(uint *)(in_ECX + 0x28) = lDistanceToMove;
        SetFilePointer(*(HANDLE *)(in_ECX + 0x20),lDistanceToMove,(PLONG)0x0,0);
      }
      WriteFile(*(HANDLE *)(in_ECX + 0x20),*(LPCVOID *)(in_ECX + 0x38),uVar1,&param_2,
                (LPOVERLAPPED)0x0);
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + uVar1;
    }
    *(uint *)(in_ECX + 0x30) = uVar2;
    memcpy(*(void **)(in_ECX + 0x38),param_1,_Size);
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + _Size;
    *(uint *)(in_ECX + 0x3c) = _Size;
  }
  else {
    uVar1 = (uVar2 - lDistanceToMove) + param_2;
    if (uVar1 <= *(uint *)(in_ECX + 0x40)) {
      memcpy((void *)((*(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x30)) + uVar2),param_1,param_2);
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + _Size;
      *(uint *)(in_ECX + 0x3c) = (uVar2 - *(int *)(in_ECX + 0x30)) + _Size;
      return;
    }
    if (uVar1 < 0x80) {
      param_2 = 0x100;
    }
    else {
      param_2 = uVar1 * 2;
    }
    _Dst = (void *)std::bad_alloc::ctor_dtor(param_2);
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,*(void **)(in_ECX + 0x38),uVar2 - *(int *)(in_ECX + 0x30));
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x38),DAT_011e86d8);
    }
  }
  return;
}



// 004977f0  IO::BufferedFile::vf0C

undefined1 IO::BufferedFile::vf0C(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  int *in_ECX;
  char *pcVar4;
  size_t _MaxCount;
  undefined1 uStack00000000;
  
  if ((char)param_3 != '\0') {
    uVar1 = Stream::vf0C(param_1,param_2,param_3);
    return uVar1;
  }
  cVar2 = (**(code **)(*in_ECX + 0x2c))(&param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  _MaxCount = 0;
  pcVar3 = (char *)(((in_ECX[4] - in_ECX[3]) - in_ECX[0xc]) + in_ECX[0xe]);
  pcVar4 = (char *)(in_ECX[0xf] + in_ECX[0xe]);
  if (param_1 != 0) {
    cVar2 = (char)param_2;
    do {
      (&DAT_01277120)[_MaxCount] = cVar2;
      if (cVar2 == '\n') {
        if ((_MaxCount != 0) && ((&DAT_0127711f)[_MaxCount] == '\r')) {
          _MaxCount = _MaxCount - 1;
        }
LAB_004978da:
        if (_MaxCount < param_1) {
          (&DAT_01277120)[_MaxCount] = 0;
          mbstowcs_s((size_t *)&uStack00000000,(wchar_t *)*_uStack00000000,param_1,&DAT_01277120,
                     _MaxCount + 1);
          return 1;
        }
        break;
      }
      _MaxCount = _MaxCount + 1;
      if (pcVar3 < pcVar4) {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        in_ECX[4] = in_ECX[4] + 1;
        param_2 = CONCAT31(param_2._1_3_,cVar2);
      }
      else {
        cVar2 = (**(code **)(*in_ECX + 0x2c))(&param_2);
        if (cVar2 == '\0') goto LAB_004978da;
        pcVar3 = (char *)(((in_ECX[4] - in_ECX[3]) - in_ECX[0xc]) + in_ECX[0xe]);
        pcVar4 = (char *)(in_ECX[0xf] + in_ECX[0xe]);
        cVar2 = (char)param_2;
      }
    } while (_MaxCount < param_1);
  }
  (&DAT_0127711f)[_MaxCount] = 0;
  mbstowcs_s((size_t *)((int)register0x00000010 + -8),(wchar_t *)*_uStack00000000,param_1,
             &DAT_01277120,_MaxCount);
  return 0;
}



// 00497910  IO::BufferedFile::ctor_dtor

void IO::BufferedFile::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30a78;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  File::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  local_4 = 0;
  *in_ECX = vftable;
  Stream_InitBuffer(param_7,uVar1);
  ExceptionList = in_ECX;
  return;
}



// 00497990  FID_conflict:~CProgressCtrl

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CButton::~CButton(void)
    public: virtual __thiscall CComboBox::~CComboBox(void)
    public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)
    public: virtual __thiscall CDialogBar::~CDialogBar(void)
     19 names - too many to list
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall FID_conflict__CProgressCtrl(void *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30aa8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = IO::BufferedFile::vftable;
  local_4 = 0;
  IO::BufferedFile::vf0D(uVar1);
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00497a30  File_OpenReadOnlyThenInit

/* AI guess (low): Wrap_InitThenFinalize - Forwards six args to init, then one more call
   AI name (med): Opens file with read-only prompt, then stream init */

void File_OpenReadOnlyThenInit
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  File_OpenWithReadOnlyPrompt(param_1,param_2,param_3,param_4,param_5,param_6);
  Stream_InitBuffer(param_7);
  return;
}



// 00497a70  IO::BufferedFile::vf00

void IO::BufferedFile::vf00(byte param_1)

{
  void *in_ECX;
  
  FID_conflict__CProgressCtrl(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00497bd0  PreloadCommand::vf01

void PreloadCommand::vf01(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x00497be7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*in_ECX)();
    return;
  }
  return;
}



// 00497c10  w_CloseHandle

void w_CloseHandle(void)

{
  int in_ECX;
  
  CloseHandle(*(HANDLE *)(in_ECX + 0x24));
  *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  return;
}



// 00497c30  ShowFatalMessageAndExit

/* AI name (high): LoadString, MessageBox Shadowrun, TerminateProcess */

void ShowFatalMessageAndExit(void)

{
  HMODULE hInstance;
  HANDLE hProcess;
  UINT UVar1;
  WCHAR *lpBuffer;
  int cchBufferMax;
  WCHAR local_194 [200];
  uint local_4;
  
  lpBuffer = local_194;
  local_4 = DAT_01106d90 ^ (uint)local_194;
  cchBufferMax = 200;
  UVar1 = 0x71;
  DAT_01277928 = 1;
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  LoadStringW(hInstance,UVar1,lpBuffer,cchBufferMax);
  MessageBoxW((HWND)0x0,local_194,L"Shadowrun",0);
  UVar1 = 0;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,UVar1);
  __security_check_cookie(local_4 ^ (uint)local_194);
  return;
}



// 00497f00  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x1c,DAT_01268e30);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f12e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[2] = param_1;
  *puVar1 = IO::LoadCommand::vftable;
  puVar1[3] = param_2;
  puVar1[4] = param_3;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[1] = 1;
  InterlockedIncrement((LONG *)&DAT_0127792c);
  *puVar1 = PreloadCommand::vftable;
  return puVar1;
}



// 00497f90  PreloadCommand::vf00

void PreloadCommand::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = IO::LoadCommand::vftable;
  InterlockedDecrement((LONG *)&DAT_0127792c);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00497fc0  Heap_SetBlockState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): commits or decommits 0x50000 blocks, logs failure */

uint Heap_SetBlockState(uint param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  undefined1 local_20 [32];
  
  uVar5 = *in_ECX;
  if (param_1 == 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    VirtualFree((LPVOID)(*in_ECX & 0xffff0000),0x50000,0x4000);
    _DAT_01277930 = _DAT_01277930 + -0x50000;
  }
  else if (param_1 == 0x8000) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    pvVar3 = VirtualAlloc((LPVOID)(*in_ECX & 0xffff0000),0x50000,0x1000,4);
    if (pvVar3 != (LPVOID)(*in_ECX & 0xffff0000)) {
      iVar4 = Stub_ReturnZero_004811c0
                        (L"Unable to commit Block for %s!",*(undefined4 *)(param_2 + 0x20));
      if (iVar4 != 0) {
        pcVar1 = (code *)swi(3);
        uVar5 = (*pcVar1)();
        return uVar5;
      }
    }
    _DAT_01277930 = _DAT_01277930 + 0x50000;
  }
  else if (param_1 == 0xc000) {
    Crypto_DeriveKey32(*in_ECX & 0xffff0000,*(undefined4 *)(in_ECX[1] + 0x10),local_20);
    cVar2 = Struct8_Equals(in_ECX + 2);
    if (cVar2 == '\0') {
      ShowFatalMessageAndExit();
    }
  }
  *in_ECX = uVar5 & 0xffff3fff | param_1;
  return param_1;
}



// 004980c0  Pool_ReleaseChunkRef

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Decrements chunk refcount, VirtualFree on zero */

uint Pool_ReleaseChunkRef(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = *in_ECX - 1 & 0x3fff;
  *in_ECX = *in_ECX - 1;
  if (uVar2 == 0) {
    uVar1 = *in_ECX;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    VirtualFree((LPVOID)(*in_ECX & 0xffff0000),0x50000,0x4000);
    _DAT_01277930 = _DAT_01277930 + -0x50000;
    *in_ECX = uVar1 & 0xffff3fff;
  }
  return uVar2;
}



// 00498120  Heap_DecommitRange

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): VirtualFree of 0x50000 blocks under critical section */

void Heap_DecommitRange(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e30ad8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0x10);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  for (puVar3 = (uint *)(iVar1 + (param_1 / 0x50000) * 0x28);
      puVar3 <= (uint *)(iVar1 + (((param_1 - 1) + param_2) / 0x50000) * 0x28); puVar3 = puVar3 + 10
      ) {
    uVar2 = *puVar3;
    *puVar3 = uVar2 - 1;
    if ((uVar2 - 1 & 0x3fff) == 0) {
      uVar2 = *puVar3;
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
      VirtualFree((LPVOID)(*puVar3 & 0xffff0000),0x50000,0x4000);
      _DAT_01277930 = _DAT_01277930 + -0x50000;
      *puVar3 = uVar2 & 0xffff3fff;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  ExceptionList = local_c;
  return;
}



// 00498210  Pool_FindChunkForSize

/* AI name (med): Locks critical section, scans chunk table by size */

int Pool_FindChunkForSize(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30b08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(in_ECX + 0x10);
  uVar7 = uVar1 / 0x50000;
  iVar4 = uVar7 * 0x28;
  uVar6 = iVar3 + iVar4;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  do {
    if (iVar3 + ((iVar2 + -1 + uVar1) / 0x50000) * 0x28 < uVar6) {
      iVar2 = *(int *)(param_1 + 8);
      uVar6 = *(uint *)(*(int *)(in_ECX + 0x10) + iVar4);
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return (uVar6 & 0xffff0000) + iVar2 + uVar7 * -0x50000;
    }
    iVar5 = *(int *)(uVar6 + 4);
    if (iVar5 != 0) {
      while( true ) {
        w_InterlockedCompareExchange(1);
        iVar8 = *(int *)(iVar5 + 0x1c) >> 0x18;
        if (param_2 <= iVar8) break;
        LeaveCriticalSection(lpCriticalSection);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0x3f000000;
        local_10 = 0x3f800000;
        iVar5 = Job_RunAndWaitIdle(iVar5,iVar8,param_2,&local_1c);
        EnterCriticalSection(lpCriticalSection);
        Ptr_CompareExchangeRelease(1);
        if ((iVar5 != 0) || (iVar5 = *(int *)(uVar6 + 4), iVar5 == 0)) goto LAB_00498342;
      }
      Ptr_CompareExchangeRelease(1);
    }
LAB_00498342:
    uVar6 = uVar6 + 0x28;
  } while( true );
}



// 004983a0  Pool_WaitChunksForRange

/* AI name (med): Locks section, waits on chunk events across an address range */

int Pool_WaitChunksForRange(uint param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30b38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar3 = (param_1 / 0x50000) * 0x28;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  for (uVar4 = iVar1 + iVar3; uVar4 <= iVar1 + (((param_1 - 1) + param_2) / 0x50000) * 0x28;
      uVar4 = uVar4 + 0x28) {
    iVar2 = *(int *)(uVar4 + 4);
    if (iVar2 != 0) {
      w_InterlockedCompareExchange(1);
      LeaveCriticalSection(lpCriticalSection);
      local_1c = 0;
      local_18 = 0;
      local_14 = 0x3f000000;
      local_10 = 0x3f800000;
      w_WaitForSingleObject(iVar2,&local_1c);
      EnterCriticalSection(lpCriticalSection);
      Ptr_CompareExchangeRelease(1);
    }
  }
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x10) + iVar3);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return (uVar4 & 0xffff0000) + param_1 % 0x50000;
}



// 004984e0  Bucket_RemoveItem

/* AI guess (low): Unk_RemoveFromBucketList - locates bucket entry and unlinks item
   AI name (med): Locates bucket entry and unlinks item */

void Bucket_RemoveItem(void *param_1)

{
  uint *puVar1;
  char cVar2;
  void *in_ECX;
  uint uVar3;
  undefined1 local_20 [32];
  
  uVar3 = *(uint *)((int)param_1 + 8) / 0x50000;
  puVar1 = (uint *)(*(int *)((int)in_ECX + 0x10) + uVar3 * 0x28);
  if (param_1 == *(void **)(*(int *)((int)in_ECX + 0x10) + 4 + uVar3 * 0x28)) {
    if ((*puVar1 & 0xc000) == 0x8000) {
      uVar3 = *puVar1;
      Crypto_DeriveKey32(*puVar1 & 0xffff0000,*(undefined4 *)(puVar1[1] + 0x10),local_20);
      cVar2 = Struct8_Equals(puVar1 + 2);
      if (cVar2 == '\0') {
        ShowFatalMessageAndExit();
      }
      *puVar1 = uVar3 | 0xc000;
      F004(in_ECX,puVar1,param_1);
    }
    puVar1[1] = 0;
    Ptr_CompareExchangeRelease(1);
  }
  return;
}



// 00498590  Obj_FreeMemberPtrNonNull

/* AI name (med): frees member pointer if nonzero */

void Obj_FreeMemberPtrNonNull(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004985c0  FreeField_IfSet

/* AI name (med): frees pointer field when non-null */

void FreeField_IfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00498670  List_ClearAndFreeHead

/* AI name (med): unlinks list nodes and frees head */

void List_ClearAndFreeHead(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// 00498930  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb));
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[9] = 0xffffffff;
  return;
}



// 00498970  VolumeFile_OpenChunked

/* AI name (med): CreateFileW, file size split into 0x50000 chunks */

undefined4
VolumeFile_OpenChunked(int *param_1,undefined4 param_2,int param_3,undefined8 *param_4,uint param_5)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  HANDLE hFile;
  DWORD DVar5;
  void *pvVar6;
  int iVar7;
  LPVOID pvVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  
  piVar1 = (int *)(in_ECX + 0x20);
  if ((*(int *)(in_ECX + 0x20) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
  }
  iVar13 = *param_1;
  *piVar1 = iVar13;
  if (iVar13 != 0) {
    InterlockedIncrement((LONG *)(iVar13 + -4));
  }
  *(undefined4 *)(in_ECX + 0x28) = param_2;
  hFile = (HANDLE)w_CreateFileW(piVar1,param_3,1,0,3,
                                (-(uint)(param_3 != -0x80000000) & 0xe8000000) + 0x20000000,0);
  *(HANDLE *)(in_ECX + 0x24) = hFile;
  if (hFile == (HANDLE)0xffffffff) {
    return 0;
  }
  DVar5 = GetFileSize(hFile,(LPDWORD)0x0);
  *(DWORD *)(in_ECX + 0xc) = DVar5;
  if ((DVar5 + 0x4ffff) / 0x50000 != param_5) {
    return 0;
  }
  uVar12 = (uint)(&DAT_00feffff + DVar5) / 0xff0000;
  iVar13 = uVar12 - 1;
  if (param_5 != *(uint *)(in_ECX + 0x14)) {
    if ((int)param_5 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
    }
    pvVar6 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)param_5 * 0x28 >> 0x20) != 0) |
                                (uint)((ulonglong)param_5 * 0x28),&DAT_011e86e0);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar6,0x28,param_5,(_func_void_ptr_void_ptr *)&LAB_00497aa0);
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      uVar12 = *(uint *)(in_ECX + 0x14);
      if ((int)param_5 < (int)*(uint *)(in_ECX + 0x14)) {
        uVar12 = param_5;
      }
      if (uVar12 != 0) {
        iVar13 = uVar12 * 0x28;
        do {
          iVar11 = iVar13 + -0x28;
          iVar7 = *(int *)(in_ECX + 0x10) + iVar11;
          *(undefined8 *)(iVar11 + (int)pvVar6) = *(undefined8 *)(*(int *)(in_ECX + 0x10) + iVar11);
          *(undefined8 *)(iVar13 + -0x20 + (int)pvVar6) = *(undefined8 *)(iVar7 + 8);
          *(undefined8 *)(iVar13 + -0x18 + (int)pvVar6) = *(undefined8 *)(iVar7 + 0x10);
          uVar12 = uVar12 - 1;
          *(undefined8 *)(iVar13 + -0x10 + (int)pvVar6) = *(undefined8 *)(iVar7 + 0x18);
          *(undefined8 *)(iVar13 + -8 + (int)pvVar6) = *(undefined8 *)(iVar7 + 0x20);
          iVar13 = iVar11;
        } while (uVar12 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
    }
    *(void **)(in_ECX + 0x10) = pvVar6;
    *(uint *)(in_ECX + 0x14) = param_5;
  }
  if (uVar12 != *(uint *)(in_ECX + 0x1c)) {
    if (uVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
    }
    iVar7 = std::bad_alloc::ctor_dtor(uVar12 * 4,&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x18) != 0) {
      uVar3 = *(uint *)(in_ECX + 0x1c);
      if ((int)uVar12 < (int)*(uint *)(in_ECX + 0x1c)) {
        uVar3 = uVar12;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)(iVar7 + (uVar3 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x18) + -4 + uVar3 * 4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x18) = iVar7;
    *(uint *)(in_ECX + 0x1c) = uVar12;
  }
  puVar14 = *(undefined4 **)(in_ECX + 0x10);
  param_1 = (int *)0x0;
  if (0 < iVar13) {
    param_5 = param_5 + iVar13 * -0x33;
    do {
      pvVar8 = VirtualAlloc((LPVOID)0x0,0x1000000,0x2000,4);
      *(LPVOID *)(*(int *)(in_ECX + 0x18) + (int)param_1 * 4) = pvVar8;
      if ((pvVar8 == (LPVOID)0x0) &&
         (iVar7 = Stub_ReturnZero_004811c0(L"Couldn\'t allocate virtual memory for %s!",*piVar1),
         iVar7 != 0)) {
        pcVar2 = (code *)swi(3);
        uVar9 = (*pcVar2)();
        return uVar9;
      }
      puVar10 = (undefined8 *)(puVar14 + 2);
      iVar7 = 0x33;
      do {
        *puVar10 = *param_4;
        puVar10[1] = param_4[1];
        puVar10[2] = param_4[2];
        puVar10[3] = param_4[3];
        *puVar14 = pvVar8;
        param_4 = param_4 + 4;
        pvVar8 = (LPVOID)((int)pvVar8 + 0x50000);
        puVar14 = puVar14 + 10;
        puVar10 = puVar10 + 5;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < iVar13);
  }
  pvVar8 = VirtualAlloc((LPVOID)0x0,param_5 * 0x50000,0x2000,4);
  *(LPVOID *)(*(int *)(in_ECX + 0x18) + iVar13 * 4) = pvVar8;
  if ((pvVar8 == (LPVOID)0x0) &&
     (iVar13 = Stub_ReturnZero_004811c0(L"Couldn\'t allocate virtual memory for %s!",*piVar1),
     iVar13 != 0)) {
    pcVar2 = (code *)swi(3);
    uVar9 = (*pcVar2)();
    return uVar9;
  }
  if (0 < (int)param_5) {
    puVar10 = (undefined8 *)(puVar14 + 2);
    do {
      *puVar10 = *param_4;
      puVar10[1] = param_4[1];
      puVar10[2] = param_4[2];
      puVar10[3] = param_4[3];
      *puVar14 = pvVar8;
      param_4 = param_4 + 4;
      pvVar8 = (LPVOID)((int)pvVar8 + 0x50000);
      puVar14 = puVar14 + 10;
      puVar10 = puVar10 + 5;
      param_5 = param_5 - 1;
    } while (param_5 != 0);
  }
  return 1;
}



// 00498d10  Pool_Destroy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): VirtualFree blocks, closes handle, frees arrays */

void Pool_Destroy(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  local_4 = *(int *)(in_ECX + 0x14);
  if (local_4 != 0) {
    if (0 < local_4) {
      local_8 = 0;
      do {
        puVar4 = (uint *)(*(int *)(in_ECX + 0x10) + local_8);
        uVar2 = *puVar4;
        while ((uVar2 & 0x3fff) != 0) {
          uVar2 = uVar2 & 0x3fff;
          do {
            if ((int)uVar2 < 1) break;
            uVar3 = *puVar4 - 1 & 0x3fff;
            *puVar4 = *puVar4 - 1;
            if (uVar3 == 0) {
              uVar2 = *puVar4;
              *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
              VirtualFree((LPVOID)(*puVar4 & 0xffff0000),0x50000,0x4000);
              _DAT_01277930 = _DAT_01277930 + -0x50000;
              *puVar4 = uVar2 & 0xffff3fff;
              break;
            }
            uVar2 = uVar2 - 1;
          } while (uVar3 != 0);
          if ((*puVar4 & 0x3fff) == 0) break;
          LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
          Sleep(1);
          EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
          uVar2 = *puVar4;
        }
        local_8 = local_8 + 0x28;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    iVar5 = 0;
    iVar1 = *(int *)(in_ECX + 0x1c);
    if (0 < iVar1) {
      do {
        VirtualFree(*(LPVOID *)(*(int *)(in_ECX + 0x18) + iVar5 * 4),0,0x8000);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
  }
  CloseHandle(*(HANDLE *)(in_ECX + 0x24));
  *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  return;
}



// 00498ee0  Class_DestroyAndFreeBlock

/* AI name (med): calls teardown helper then frees member */

void Class_DestroyAndFreeBlock(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00498f00  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30b69;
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



// 00499040  List_RemoveAndRelease

/* AI name (med): removes node by value, releases refcounted object */

undefined4 List_RemoveAndRelease(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    if ((undefined4 *)piVar2[2] == param_1) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 != piVar1) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piVar2,DAT_011e86d8);
  }
  iVar3 = param_1[1];
  param_1[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    (**(code **)*param_1)(1);
  }
  return 1;
}



// 004990b0  CritSectObj_Dtor

/* AI name (high): DeleteCriticalSection then frees owned members */

void CritSectObj_Dtor(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30bc4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -10);
  ExceptionList = &local_c;
  local_4 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = CONCAT31(local_4._1_3_,4);
  Pool_Destroy(uVar1);
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0x20) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x20) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x18),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00499170  Cache_ReleaseBlockRange

/* AI name (med): walks 0x50000 blocks under critical section */

void Cache_ReleaseBlockRange(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30be8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(in_ECX + 0x10);
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  for (uVar4 = iVar2 + ((iVar3 + -1 + uVar1) / 0x50000) * 0x28;
      iVar2 + (uVar1 / 0x50000) * 0x28 <= uVar4; uVar4 = uVar4 - 0x28) {
    iVar3 = *(int *)(uVar4 + 4);
    if ((iVar3 != 0) && (List_RemoveAndRelease(param_1), *(int *)(iVar3 + 0x2c) == 0)) {
      w_InterlockedCompareExchange(1);
      LeaveCriticalSection(lpCriticalSection);
      iVar3 = Lock_TryAcquireState(iVar3);
      EnterCriticalSection(lpCriticalSection);
      if (iVar3 == 0) {
        uVar5 = 1;
      }
      else {
        *(undefined4 *)(uVar4 + 4) = 0;
        uVar5 = 2;
      }
      Ptr_CompareExchangeRelease(uVar5);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 00499280  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01268e30);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f12e4,1);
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



// 004992e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01268e30);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f12e4,1);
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



// 00499350  List_LowerBoundCompare

/* AI name (med): binary search over linked list with comparator */

void List_LowerBoundCompare
               (undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,code *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar2 = param_2;
  if (param_2 != param_3) {
    do {
      piVar2 = (int *)*piVar2;
      iVar4 = iVar4 + 1;
    } while (piVar2 != param_3);
    while (iVar1 = iVar4, 0 < iVar1) {
      iVar4 = iVar1 / 2;
      piVar2 = param_2;
      for (iVar3 = iVar4; 0 < iVar3; iVar3 = iVar3 + -1) {
        piVar2 = (int *)*piVar2;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
        do {
          iVar3 = iVar3 + -1;
          piVar2 = (int *)piVar2[1];
        } while (iVar3 != 0);
      }
      iVar3 = (*param_5)(piVar2[2],*param_4);
      if (iVar3 != 0) {
        param_2 = (int *)*piVar2;
        iVar4 = iVar1 + (-1 - iVar4);
      }
    }
  }
  *param_1 = param_2;
  return;
}



// 004993d0  Pair_InitDefault

/* AI guess (low): Pair_InitDefault - sets first field from ctor, second to zero
   AI guess (low): Pair_InitDefault - Stores ctor result at +4, zero at +8
   AI name (med): stores ctor result at +4, zero at +8 */

void Pair_InitDefault(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004993f0  List_ClearAndFreeHead

/* AI guess (low): Dtor_CallAndFreeAt4 - Calls helper then frees buffer at offset 4
   AI name (med): Calls list clear helper then frees buffer at +4 */

void List_ClearAndFreeHead(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00499480  Class_InitEmptyVector

/* AI name (med): allocates and zeroes vector members */

void Class_InitEmptyVector(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004994a0  Obj_DestroyAndFree

/* AI name (med): runs cleanup then frees owned object */

void Obj_DestroyAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004994c0  IO::MemoryMappedFileReadCommand::ctor_dtor

void IO::MemoryMappedFileReadCommand::ctor_dtor
               (int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30c18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  iVar6 = param_2 * 0x28;
  ReadCommand::ctor_dtor
            (*(undefined4 *)(param_1 + 0x24),param_2 * 0x50000,((param_3 - param_2) + 1) * 0x50000,
             *(uint *)(*(int *)(param_1 + 0x10) + iVar6) & 0xffff0000,param_4);
  local_4 = 0;
  *in_ECX = vftable;
  uVar3 = std::bad_alloc::ctor_dtor(uVar2);
  in_ECX[10] = uVar3;
  in_ECX[0xb] = 0;
  in_ECX[8] = param_1;
  if (param_2 <= param_3) {
    iVar5 = (param_3 - param_2) + 1;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar6);
      piVar4 = (int *)(*(int *)(param_1 + 0x10) + iVar6);
      iVar6 = iVar6 + 0x28;
      iVar5 = iVar5 + -1;
      *piVar4 = *piVar1 + 1;
    } while (iVar5 != 0);
  }
  ExceptionList = local_c;
  return;
}



// 004995b0  IO::MemoryMappedFileReadCommand::vf01

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool IO::MemoryMappedFileReadCommand::vf01(void)

{
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x1c) & 0xff000000) == 0x7f000000) {
    return true;
  }
  return (uint)(*(int *)(in_ECX + 0xc) + _DAT_01277930) <= DAT_010f12e0;
}



// 004995e0  IO::MemoryMappedFileReadCommand::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int IO::MemoryMappedFileReadCommand::vf02(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  LPVOID pvVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30c48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = ReadCommand::vf02(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  if (iVar5 != 0) {
    iVar2 = *(int *)(in_ECX + 0x20);
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x2c));
    uVar8 = *(uint *)(in_ECX + 8) / 0x50000;
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x10) + uVar8 * 0x28);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    puVar1 = (uint *)(*(int *)(iVar2 + 0x10) + uVar8 * 0x28);
    local_4 = 0;
    pvVar6 = VirtualAlloc((LPVOID)(*puVar1 & 0xffff0000),0x50000,0x1000,4);
    if (pvVar6 != (LPVOID)(*puVar1 & 0xffff0000)) {
      iVar7 = Stub_ReturnZero_004811c0
                        (L"Unable to commit Block for %s!",*(undefined4 *)(iVar2 + 0x20));
      if (iVar7 != 0) {
        pcVar4 = (code *)swi(3);
        iVar5 = (*pcVar4)();
        return iVar5;
      }
    }
    _DAT_01277930 = _DAT_01277930 + 0x50000;
    *puVar1 = uVar3 & 0xffffbfff | 0x8000;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x2c));
  }
  ExceptionList = local_c;
  return iVar5;
}



// 004996d0  IO::MemoryMappedFileReadCommand::vf03

undefined4 IO::MemoryMappedFileReadCommand::vf03(void)

{
  int iVar1;
  undefined4 uVar2;
  uint Comperand;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30c78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = ReadCommand::vf03(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  iVar1 = in_ECX[8];
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x2c));
  local_4 = 0;
  Bucket_RemoveItem(in_ECX);
  Comperand = in_ECX[7];
  do {
    uVar4 = Comperand - 1 & 0xffff;
    uVar3 = InterlockedCompareExchange
                      (in_ECX + 7,uVar4 | Comperand & 0xfffe0000 | 0x60000,Comperand);
    bVar5 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar5);
  if (uVar4 == 0) {
    (**(code **)*in_ECX)(1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x2c));
  ExceptionList = local_c;
  return uVar2;
}



// 00499790  IO::MemoryMappedFileReadCommand::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IO::MemoryMappedFileReadCommand::ctor_dtor(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e30cb3;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar2 = in_ECX[8];
  uVar5 = (uint)in_ECX[2] / 0x50000;
  uVar6 = (uint)(in_ECX[3] + -1 + in_ECX[2]) / 0x50000;
  if (uVar5 <= uVar6) {
    iVar7 = uVar5 * 0x28;
    local_18 = (uVar6 - uVar5) + 1;
    do {
      iVar3 = *(int *)(iVar2 + 0x10);
      puVar8 = (uint *)(iVar3 + iVar7);
      uVar5 = *(int *)(iVar3 + iVar7) - 1;
      iVar7 = iVar7 + 0x28;
      *puVar8 = uVar5;
      if ((uVar5 & 0x3fff) == 0) {
        uVar5 = *puVar8;
        piVar1 = (int *)(iVar2 + 4);
        *piVar1 = *piVar1 + -1;
        VirtualFree((LPVOID)(*puVar8 & 0xffff0000),0x50000,0x4000);
        _DAT_01277930 = _DAT_01277930 + -0x50000;
        *puVar8 = uVar5 & 0xffff3fff;
      }
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  List_ClearAndFreeHead(uVar4);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[10],DAT_011e86d8);
}



// 004998a0  IO::MemoryMappedFileReadCommand::vf00

void IO::MemoryMappedFileReadCommand::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004999d0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar4;
  uint Comperand;
  uint uVar5;
  int local_58;
  int local_50;
  undefined **local_48 [3];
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
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  uVar3 = param_1 / 0x50000;
  uVar5 = ((param_1 - 1) + param_2) / 0x50000;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (uVar3 <= uVar5) {
    local_58 = uVar3 * 0x28;
    param_2 = uVar3;
    do {
      puVar4 = (uint *)(*(int *)(in_ECX + 0x10) + local_58);
      *puVar4 = *(int *)(*(int *)(in_ECX + 0x10) + local_58) + 1;
      uVar1 = *puVar4 & 0xc000;
      if (uVar1 == 0) {
        *puVar4 = *puVar4 & 0xffff7fff | 0x4000;
LAB_00499a8c:
        if (puVar4[1] == 0) {
          iVar2 = Mem_AllocWithTlsHeap(0x30,DAT_01268e30);
          if (iVar2 == 0) {
            std::exception::exception((exception *)local_48,&PTR_s_bad_allocation_010f12e4,1);
            local_48[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_48,(ThrowInfo *)&DAT_01050758);
          }
          uVar1 = IO::MemoryMappedFileReadCommand::ctor_dtor(in_ECX,param_2,param_2,0x7f);
          puVar4[1] = uVar1;
        }
      }
      else if ((uVar1 == 0x4000) || (uVar1 == 0x8000)) goto LAB_00499a8c;
      param_2 = param_2 + 1;
      local_58 = local_58 + 0x28;
    } while (param_2 <= uVar5);
    if (uVar3 <= uVar5) {
      local_58 = uVar3 * 0x28;
      local_50 = (uVar5 - uVar3) + 1;
      do {
        puVar4 = (uint *)(*(int *)(in_ECX + 0x10) + local_58);
        uVar5 = *puVar4;
        while ((uVar5 & 0xc000) != 0xc000) {
          uVar5 = puVar4[1];
          w_InterlockedCompareExchange(1);
          uVar1 = *(uint *)(uVar5 + 0x1c);
          do {
            Comperand = uVar1 & 0xfff8ffff;
            uVar1 = InterlockedCompareExchange
                              ((LONG *)(uVar5 + 0x1c),uVar1 & 0xf8ffff | 0x7f010000,Comperand);
            if (uVar1 == Comperand) {
              LeaveCriticalSection(lpCriticalSection);
              local_2c = 0;
              local_28 = 0;
              local_24 = 0x3f000000;
              local_20 = 0x3f800000;
              Thread_SignalAndWait(uVar5,0x7f,&local_2c);
              goto LAB_00499ca4;
            }
          } while ((uVar1 & 0x70000) == 0);
          LeaveCriticalSection(lpCriticalSection);
          if (0x7e < (int)uVar1 >> 0x18) {
            local_1c = 0;
            local_18 = 0;
            local_14 = 0x3f000000;
            local_10 = 0x3f800000;
            w_WaitForSingleObject(uVar5,&local_1c);
LAB_00499ca4:
            EnterCriticalSection(lpCriticalSection);
LAB_00499cab:
            Ptr_CompareExchangeRelease(1);
            break;
          }
          local_3c = 0;
          local_38 = 0;
          local_34 = 0x3f000000;
          local_30 = 0x3f800000;
          iVar2 = Job_RunAndWaitIdle(uVar5,(int)uVar1 >> 0x18,0x7f,&local_3c);
          EnterCriticalSection(lpCriticalSection);
          if (iVar2 != 0) goto LAB_00499cab;
          Ptr_CompareExchangeRelease(1);
          uVar5 = *puVar4;
        }
        local_58 = local_58 + 0x28;
        local_50 = local_50 + -1;
      } while (local_50 != 0);
    }
  }
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x10) + uVar3 * 0x28);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return (uVar3 & 0xffff0000) + param_1 % 0x50000;
}



// 00499d20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auStack_5e [2];
  uint *local_5c;
  int local_54;
  uint *local_50;
  int *local_4c;
  int local_48;
  int local_44;
  LPCRITICAL_SECTION local_40;
  undefined1 local_3c [4];
  undefined **local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30d08;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_5e + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  uVar7 = (uint)param_1[2] / 0x50000;
  uVar6 = (uint)(param_1[3] + -1 + param_1[2]) / 0x50000;
  local_40 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_54 = uVar7 * 0x28;
  local_4 = 0;
  param_1[5] = (*(uint *)(*(int *)(in_ECX + 0x10) + local_54) & 0xffff0000) +
               param_1[2] + uVar7 * -0x50000;
  local_5c = (uint *)0x0;
  local_50 = (uint *)0x0;
  puVar8 = (uint *)0x0;
  local_44 = local_54;
  if (uVar7 <= uVar6) {
    param_1 = (int *)uVar7;
    do {
      puVar8 = (uint *)(*(int *)(in_ECX + 0x10) + local_54);
      *puVar8 = *(int *)(*(int *)(in_ECX + 0x10) + local_54) + 1;
      uVar3 = *puVar8 & 0xc000;
      if (uVar3 == 0) {
        *puVar8 = *puVar8 & 0xffff7fff | 0x4000;
LAB_00499e07:
        local_50 = local_5c;
        local_5c = puVar8;
        if (puVar8[1] == 0) {
          local_48 = piVar1[4];
          iVar5 = Mem_AllocWithTlsHeap(0x30,DAT_01268e30);
          if (iVar5 == 0) {
            std::exception::exception((exception *)local_38,&PTR_s_bad_allocation_010f12e4,1);
            local_38[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_38,(ThrowInfo *)&DAT_01050758);
          }
          uVar3 = IO::MemoryMappedFileReadCommand::ctor_dtor(in_ECX,param_1,param_1,local_48);
          puVar8[1] = uVar3;
        }
      }
      else if ((uVar3 == 0x4000) || (uVar3 == 0x8000)) goto LAB_00499e07;
      param_1 = (int *)((int)param_1 + 1);
      local_54 = local_54 + 0x28;
    } while (param_1 <= uVar6);
    puVar8 = local_5c;
  }
  piVar1[6] = (int)local_50;
  if (puVar8 == (uint *)0x0) {
    (**(code **)(*piVar1 + 4))(in_ECX,uVar2);
  }
  else {
    local_4c = piVar1;
    piVar4 = (int *)List_LowerBoundCompare
                              (local_3c,**(undefined4 **)(puVar8[1] + 0x28),
                               *(undefined4 **)(puVar8[1] + 0x28),&local_4c,&LAB_00497b30,0);
    local_48 = *piVar4;
    iVar5 = ctor_dtor(local_48,*(undefined4 *)(local_48 + 4),&local_4c);
    length_error::ctor_dtor(1);
    *(int *)(local_48 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    piVar1[1] = piVar1[1] + 1;
    if (uVar7 <= uVar6) {
      local_54 = (uVar6 - uVar7) + 1;
      param_1 = (int *)local_44;
      do {
        puVar8 = (uint *)(*(int *)(in_ECX + 0x10) + (int)param_1);
        uVar2 = *puVar8;
        while ((uVar2 & 0xc000) != 0xc000) {
          uVar2 = puVar8[1];
          w_InterlockedCompareExchange(1);
          uVar6 = *(uint *)(uVar2 + 0x1c);
          do {
            uVar7 = uVar6 & 0xfff8ffff;
            uVar6 = InterlockedCompareExchange
                              ((LONG *)(uVar2 + 0x1c),uVar6 & 0xfff9ffff | 0x10000,uVar7);
            if (uVar6 == uVar7) {
              LeaveCriticalSection(lpCriticalSection);
              local_1c = 0;
              local_18 = 0;
              local_14 = 0x3f000000;
              local_10 = 0x3f800000;
              Thread_SignalAndWait(uVar2,piVar1[4],&local_1c);
              EnterCriticalSection(lpCriticalSection);
              goto LAB_0049a07b;
            }
          } while ((uVar6 & 0x70000) == 0);
          if (piVar1[4] <= (int)uVar6 >> 0x18) {
LAB_0049a07b:
            Ptr_CompareExchangeRelease(1);
            break;
          }
          LeaveCriticalSection(lpCriticalSection);
          local_2c = 0;
          local_28 = 0;
          local_24 = 0x3f000000;
          local_20 = 0x3f800000;
          iVar5 = Job_RunAndWaitIdle(uVar2,(int)uVar6 >> 0x18,piVar1[4],&local_2c);
          EnterCriticalSection(lpCriticalSection);
          if (iVar5 != 0) goto LAB_0049a07b;
          Ptr_CompareExchangeRelease(1);
          uVar2 = *puVar8;
        }
        param_1 = (int *)((int)param_1 + 0x28);
        local_54 = local_54 + -1;
      } while (local_54 != 0);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0049a0d0  Heap_AllocBlocksForSize

/* AI name (med): splits requested size into 0x50000 chunks */

int Heap_AllocBlocksForSize(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar2 = (param_1 + 0x4ffff) * -0x33333333;
  uVar3 = (param_1 + 0x4ffff) / 0x50000;
  *in_ECX = uVar3;
  in_ECX[2] = uVar3;
  if (DAT_01277929 != '\0') {
    param_1 = in_ECX[3];
  }
  if (param_1 != 0) {
    iVar2 = (param_1 + 0x4ffff) * -0x33333333;
    uVar3 = (param_1 + 0x4ffff) / 0x50000;
    if (uVar3 != 0) {
      iVar4 = 0;
      do {
        if (param_1 < 0x50000) {
          uVar1 = std::bad_alloc::ctor_dtor(iVar4,param_1,0xffffff80);
        }
        else {
          uVar1 = std::bad_alloc::ctor_dtor(iVar4,0x50000,0xffffff80);
          param_1 = param_1 - 0x50000;
        }
        iVar2 = std::bad_alloc::ctor_dtor(uVar1);
        iVar4 = iVar4 + 0x50000;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return iVar2;
}



// 0049a170  Deque_ClearElements

/* AI name (med): pops deque elements until empty */

void Deque_ClearElements(void)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30d38;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar1, iVar4 != 0) {
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
    local_4 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    if (in_ECX != 0) {
      FreeList_ReleaseSlot();
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    ppvVar1 = ExceptionList;
    iVar4 = *(int *)(in_ECX + 0x10);
  }
  ExceptionList = local_c;
  return;
}



// 0049a220  Range_AcquireAllPool

/* AI guess (low): Collection_CompareAll - iterates items calling compare helper
   AI guess (low): Range_AcquireAll_0049a220 - Loops range calling pool acquire, returns 0 or 1
   AI name (med): loops range calling pool acquire, returns 0 or 1 */

undefined4 Range_AcquireAllPool(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30d68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x10) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    RefTable_ReleaseThis(uVar2);
  }
  RefTable_ReleaseThis(uVar2);
  ExceptionList = local_c;
  return 1;
}



// 0049a2c0  Queue_DrainEntries

/* AI name (med): Loops pending entries processing each via helper */

undefined4 Queue_DrainEntries(void)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30d98;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x10);
  while( true ) {
    ExceptionList = ppvVar2;
    if (iVar1 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    puVar4 = (undefined4 *)Deque_GetElementPtr(uVar3);
    Pool_TryAcquireSlot(*puVar4);
    if (in_ECX != 0) break;
    if (iRam00000010 != 0) {
      uRam0000000c = uRam0000000c + 1;
      if ((uint)(iRam00000008 * 4) <= uRam0000000c) {
        uRam0000000c = 0;
      }
      iRam00000010 = iRam00000010 + -1;
      if (iRam00000010 == 0) {
        uRam0000000c = 0;
      }
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    ppvVar2 = ExceptionList;
    iVar1 = iRam00000010;
  }
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return 0;
}



// 0049a390  RingQueue_Pop

/* AI name (med): pops ring buffer slot, interlocked handoff */

undefined4 RingQueue_Pop(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30dc8;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      Obj_ClearPtrField();
      ExceptionList = local_c;
      return param_1;
    }
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
    local_4 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    iVar4 = *(int *)(in_ECX + 0x10);
    ppvVar1 = ExceptionList;
  }
  Wrap_InterlockedCmpXchg(&local_10);
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return param_1;
}



// 0049a580  Ring_CountAcquired

/* AI guess (low): Container_CountFiltered - iterates container counting matching entries
   AI guess (low): Ring_CountAcquired - Loops ring entries counting successful acquires
   AI name (med): loops ring entries counting successful acquires */

int Ring_CountAcquired(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_4;
  
  uVar3 = *(uint *)(in_ECX + 0xc);
  local_4 = *(int *)(in_ECX + 0x10) + uVar3;
  local_18 = 0;
  iVar2 = in_ECX;
  while ((iVar2 != in_ECX || (uVar3 != local_4))) {
    uVar1 = uVar3 >> 2;
    if (*(uint *)(iVar2 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(iVar2 + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar1 * 4) + (uVar3 & 3) * 4)
                       );
    if (local_14 == 0) {
      Ring_AdvanceCursor(&local_10,iVar2,uVar3,iVar2,uVar3 + 1);
      uVar3 = local_c;
      iVar2 = local_10;
      local_4 = *(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc);
      RefTable_ReleaseThis();
    }
    else {
      local_18 = local_18 + 1;
      uVar3 = uVar3 + 1;
      RefTable_ReleaseThis();
    }
  }
  return local_18;
}



// 0049a6c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(1,DAT_01277954);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1360,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01277950 = iVar1;
  return;
}



// 0049a730  Registry_ReadSRValue

/* AI name (high): Reads Software Fasa SR PC registry value */

bool Registry_ReadSRValue(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_26 [26];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30e28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar3 = false;
  cVar1 = String_IsBlankWs(DAT_01106d90 ^ (uint)(auStack_26 + -10));
  if (cVar1 == '\0') {
    Reg_OpenOrCreateKey(PTR_s_Software_Microsoft_Fasa_SR_PC_010f135c,0x80000002,1,0);
    local_4 = 0;
    iVar2 = Registry_SetStringValue(*param_1,*param_2);
    bVar3 = iVar2 == 0;
    local_4 = 0xffffffff;
    Registry_FlushAndClose();
  }
  ExceptionList = local_c;
  return bVar3;
}



// 0049a7c0  Registry_CheckGameKeyValue

/* AI name (med): Reads registry value under Fasa SR PC key */

bool Registry_CheckGameKeyValue(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_26 [26];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30e58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_26 + -10);
  ExceptionList = &local_c;
  bVar4 = false;
  cVar1 = String_IsBlankWs(uVar2);
  if (cVar1 == '\0') {
    Reg_OpenOrCreateKey(PTR_s_Software_Microsoft_Fasa_SR_PC_010f135c,0x80000002,1,0);
    local_4 = 0;
    uVar3 = Registry_QueryValue(*param_1);
    std::bad_alloc::ctor_dtor(uVar3);
    cVar1 = String_IsBlankWs(uVar2);
    bVar4 = cVar1 == '\0';
    local_4 = 0xffffffff;
    Registry_FlushAndClose();
  }
  ExceptionList = local_c;
  return bVar4;
}



// 0049a860  Global_ReleaseBuffer

/* AI name (med): frees global pointer and clears it */

void Global_ReleaseBuffer(void)

{
  if (DAT_01277950 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(DAT_01277950,DAT_011e86d8);
  }
  DAT_01277950 = 0;
  return;
}



// 0049a890  Test_KeyValueStoreLookups

/* AI name (high): Exercises keyed store lookups and value checks */

void Test_KeyValueStoreLookups(void)

{
  LONG LVar1;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30eb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  String_AssignCStr(&DAT_00f0b108);
  local_4 = 0;
  String_AssignCStr(&DAT_00f0b108);
  local_4._0_1_ = 1;
  String_AssignCStr("KeyThatDoesNotExist");
  local_4._0_1_ = 2;
  Registry_CheckGameKeyValue(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  std::bad_alloc::ctor_dtor("Value");
  std::bad_alloc::ctor_dtor(local_18);
  String_AssignCStr("KeyThatDoesExist");
  local_4._0_1_ = 3;
  Registry_ReadSRValue(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  std::bad_alloc::ctor_dtor("NotValue");
  String_AssignCStr("KeyThatDoesExist");
  local_4._0_1_ = 4;
  Registry_CheckGameKeyValue(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr(&DAT_00f0b108);
  local_4._0_1_ = 5;
  Registry_ReadSRValue(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr(&DAT_00f0b108);
  local_4 = CONCAT31(local_4._1_3_,6);
  Registry_CheckGameKeyValue(&local_14,&local_18);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_18 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0049ab20  Init_SetField1C

/* AI name (med): calls base init then stores field at +0x1C */

undefined4
Init_SetField1C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  if (param_6 == 0) {
    param_6 = std::bad_alloc::ctor_dtor();
  }
  Obj_AllocInitFourFields(param_1,param_2,param_3,param_4,0,param_6);
  *(undefined4 *)(param_6 + 0x1c) = param_5;
  return param_1;
}



// 0049ab80  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 0049ac20  List_WalkToSentinel_0049ac20

/* AI name (med): walks linked list until flag at +0x21 */

void List_WalkToSentinel_0049ac20(int param_1)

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



// 0049ac40  Tree_FindLeftmost

/* AI name (med): Walks left links until sentinel flag */

void Tree_FindLeftmost(int *param_1)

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



// 0049ac80  Tree_RotateLeft

/* AI guess (low): Tree_RotateNodeLeft - Pointer relinking for tree rotation with sentinel check
   AI name (med): Tree node pointer relinking with sentinel check */

void Tree_RotateLeft(int *param_1)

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



// 0049add0  Tree_IteratorIncrement

/* AI name (high): red-black tree in-order successor step */

void Tree_IteratorIncrement(void)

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



// 0049aec0  Tree_IteratorIncrement

/* AI name (med): Advances tree iterator to in-order successor */

void Tree_IteratorIncrement(void)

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



// 0049aff0  HandleTable_AddRef

/* AI name (med): Interlocked add-ref on handle table entry */

void HandleTable_AddRef(uint *param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *param_1;
  *in_ECX = uVar1;
  uVar1 = uVar1 & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *in_ECX) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
    InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
  }
  return;
}



// 0049b050  TableRef_ReleaseOrRetain

/* AI name (med): releases table entry ref, optional retain */

undefined4 TableRef_ReleaseOrRetain(char param_1)

{
  LONG LVar1;
  uint *in_ECX;
  int iVar2;
  
  iVar2 = (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] != *in_ECX) {
    iVar2 = 0;
  }
  LVar1 = InterlockedDecrement((LONG *)(iVar2 + 0xc));
  if (LVar1 == 0) {
    TestNode::vf07();
    *in_ECX = 0;
    return 1;
  }
  if (param_1 != '\0') {
    InterlockedIncrement((LONG *)(iVar2 + 0xc));
  }
  return 0;
}



// 0049b0e0  Resource_LoadStreamPos

/* AI name (med): Loads resource stream, dynamic-cast to IO::Stream */

void Resource_LoadStreamPos(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01277960);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar2 = __RTDynamicCast(param_1,0,&IO::Stream::RTTI_Type_Descriptor,
                            &IO::Resource::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
      *(undefined4 *)(in_ECX + 0x10) = *puVar3;
      *(undefined4 *)(in_ECX + 0x14) = puVar3[1];
    }
  }
  return;
}



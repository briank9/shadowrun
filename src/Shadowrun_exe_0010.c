// Ghidra decompile of Shadowrun.exe - chunk 10

// 004e77a0  Adept::GameType::vf01

void Adept::GameType::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  uint *puVar6;
  void *pvVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  undefined4 unaff_ESI;
  uint *unaff_EDI;
  uint uVar11;
  uint uVar12;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  
  uStack_28 = DAT_01279058;
  piStack_2c = (int *)param_2;
  puStack_30 = (uint *)0x4e77c1;
  uStack_28 = Table_FindIndexBinary();
  piStack_2c = param_1;
  puStack_30 = (uint *)0x4e77ce;
  Receiver::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_28 = 1;
    piStack_2c = (int *)(in_ECX + 0x2c);
    puStack_30 = (uint *)0x4e77e8;
    (**(code **)(*param_1 + 0x18))();
    puStack_30 = (uint *)0x4;
    uStack_34 = in_ECX + 0x30;
    uStack_38 = 0x4e77f7;
    (**(code **)(*param_1 + 0x18))();
    uStack_38 = 1;
    ppuStack_3c = (undefined **)(in_ECX + 0x34);
    (**(code **)(*param_1 + 0x18))();
    uVar11 = in_ECX + 0x38;
    (**(code **)(*param_1 + 0x18))(uVar11,4);
    (**(code **)(*param_1 + 0x18))(&uStack_34,4);
    ppuVar5 = ppuStack_3c;
    if (ppuStack_3c != *(undefined ***)(in_ECX + 0x48)) {
      if ((int)ppuStack_3c < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
      }
      pvVar7 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)(ZEXT48(ppuStack_3c) * 4 >> 0x20) != 0) |
                                  (uint)(ZEXT48(ppuStack_3c) * 4),&DAT_011e86e0);
      if (pvVar7 == (void *)0x0) {
        pvVar7 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_
                  (pvVar7,4,(int)ppuVar5,(_func_void_ptr_void_ptr *)&LAB_004e6710);
      }
      if (*(int *)(in_ECX + 0x44) != 0) {
        ppuVar4 = *(undefined ***)(in_ECX + 0x48);
        if ((int)ppuVar5 < (int)*(undefined ***)(in_ECX + 0x48)) {
          ppuVar4 = ppuVar5;
        }
        while (ppuVar4 != (undefined **)0x0) {
          *(undefined4 *)((int)pvVar7 + (int)((int)ppuVar4 - 1U) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x44) + -4 + (int)ppuVar4 * 4);
          ppuVar4 = (undefined **)((int)ppuVar4 - 1U);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x44) = pvVar7;
      *(undefined ***)(in_ECX + 0x48) = ppuVar5;
    }
    iVar10 = 0;
    if (0 < (int)ppuStack_3c) {
      do {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x44) + iVar10 * 4);
        iVar8 = Serial_CreateObjectFromClass(param_1,unaff_ESI,4,DAT_01268cf0);
        if (iVar8 == 0) {
          *puVar2 = 0;
        }
        else {
          *puVar2 = *(undefined4 *)(iVar8 + 4);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)ppuStack_3c);
    }
    FUN_004eaa20(param_1,in_ECX + 0x3c);
    piVar1 = (int *)(in_ECX + 0x1c);
    if ((*unaff_EDI & 0xfff00000) < 0x200000) {
      if (*(int *)(in_ECX + 0x20) != 0xb) {
        pvVar7 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar7 == (void *)0x0) {
          pvVar7 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar7,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*piVar1 != 0) {
          iVar10 = *(int *)(in_ECX + 0x20);
          if (iVar10 < 0xc) {
            if (iVar10 == 0) goto LAB_004e79c7;
          }
          else {
            iVar10 = 0xb;
          }
          do {
            iVar3 = *piVar1;
            iVar8 = iVar10 * 8;
            iVar10 = iVar10 + -1;
            *(undefined4 *)((int)pvVar7 + iVar10 * 8) = *(undefined4 *)(iVar3 + -8 + iVar8);
            *(undefined4 *)((int)pvVar7 + iVar10 * 8 + 4) = *(undefined4 *)(iVar3 + 4 + iVar10 * 8);
          } while (iVar10 != 0);
LAB_004e79c7:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *piVar1 = (int)pvVar7;
        *(undefined4 *)(in_ECX + 0x20) = 0xb;
      }
      (**(code **)(*param_1 + 0x18))(*piVar1,8);
    }
    else {
      Vec_Resize8Byte(param_1,piVar1);
    }
    Value_DecodeXorAndForward(piVar1);
    (**(code **)(*param_1 + 0x18))(&ppuStack_3c,4);
    uVar12 = uVar11;
    piStack_2c = (int *)uVar11;
    if (uVar11 != *(uint *)(in_ECX + 0x28)) {
      if ((int)uVar11 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
      }
      pvVar7 = (void *)Mem_AllocWithTlsHeap
                                 (-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar11 * 4),DAT_011e86e0);
      if (pvVar7 == (void *)0x0) {
        std::exception::exception((exception *)&ppuStack_3c,&PTR_s_bad_allocation_010f1e64,1);
        ppuStack_3c = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&ppuStack_3c,(ThrowInfo *)&DAT_01050758);
      }
      _vector_constructor_iterator_(pvVar7,4,uVar11,(_func_void_ptr_void_ptr *)&LAB_004e6730);
      if (*(int *)(in_ECX + 0x24) != 0) {
        uVar12 = *(uint *)(in_ECX + 0x28);
        if ((int)uVar11 < (int)*(uint *)(in_ECX + 0x28)) {
          uVar12 = uVar11;
        }
        while (uVar12 != 0) {
          *(undefined4 *)((int)pvVar7 + (uVar12 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x24) + -4 + uVar12 * 4);
          uVar12 = uVar12 - 1;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x24) = pvVar7;
      *(int **)(in_ECX + 0x28) = piStack_2c;
    }
    iVar10 = 0;
    if (0 < (int)uVar12) {
      do {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x24) + iVar10 * 4);
        iVar8 = Serial_CreateObjectFromClass(param_1,ppuVar5,4,DAT_01268cf0);
        if (iVar8 == 0) {
          *puVar2 = 0;
        }
        else {
          *puVar2 = *(undefined4 *)(iVar8 + 4);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar12);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,4);
    puVar6 = puStack_30;
    if ((*puStack_30 & 0xfff00000) < 0x100000) {
      uVar9 = Adept_CreateDataAggregate(4);
      *(undefined4 *)(in_ECX + 100) = uVar9;
    }
    else {
      uVar9 = Serial_CreateObjectFromClass(param_1,piStack_2c,4,DAT_01279640);
      *(undefined4 *)(in_ECX + 100) = uVar9;
      Audio_LoadInitBankFirst();
    }
    if (0x2fffff < (*puVar6 & 0xfff00000)) {
      FUN_004e9230(param_1,in_ECX + 0x40);
    }
  }
  return;
}



// 004e7b90  Class_GetHandleData

/* AI name (med): looks up handle entry and copies refcounted fields */

undefined4 Class_GetHandleData(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  LONG LVar7;
  int in_ECX;
  uint uVar8;
  LONG *lpAddend;
  int iVar9;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33f68;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  local_18 = 0;
  puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + param_2 * 4);
  uVar8 = *puVar1 & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar8 * 2];
  local_10 = (&DAT_011e8cf4)[uVar8 * 2];
  if (local_10 == *puVar1) {
    iVar9 = local_14;
  }
  else {
    iVar9 = 0;
  }
  iVar2 = *(int *)(iVar9 + 0x2c);
  local_2c = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  iVar3 = *(int *)(iVar9 + 0x30);
  local_4 = 0;
  local_24 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + -4));
  }
  param_2 = *(int *)(iVar9 + 0x34);
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  local_4._0_1_ = 2;
  cVar4 = String_IsBlankWs(uVar5);
  if (cVar4 == '\0') {
    uVar6 = Obj_CtorDtorReturnFirstB(&local_18,&local_2c,&DAT_00f1fdc0);
    local_4._0_1_ = 4;
    uVar6 = Obj_CtorDtorReturnFirst(&local_1c,uVar6,&local_24);
    local_4._0_1_ = 5;
    uVar6 = Obj_CtorDtorReturnFirstB(&local_20,uVar6,&DAT_00f1fdc0);
    local_4 = CONCAT31(local_4._1_3_,6);
    Obj_CtorDtorReturnFirst(param_1,uVar6,&param_2);
    if ((local_20 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
    }
    if ((local_1c != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
    if ((local_18 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
    if ((param_2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
    if (iVar3 != 0) {
      LVar7 = InterlockedDecrement((LONG *)(iVar3 + -4));
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((LONG *)(iVar3 + -4),DAT_011e86d8);
      }
    }
    if (iVar2 != 0) {
      LVar7 = InterlockedDecrement((LONG *)(iVar2 + -4));
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((LONG *)(iVar2 + -4),DAT_011e86d8);
      }
    }
  }
  else {
    uVar6 = Obj_CtorDtorReturnFirstB(&local_28,&local_2c,&DAT_00f1fdc0);
    local_4 = CONCAT31(local_4._1_3_,3);
    Obj_CtorDtorReturnFirst(param_1,uVar6,&local_24);
    if ((local_28 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_28 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_28 + -4,DAT_011e86d8);
    }
    if ((param_2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
    if (iVar3 != 0) {
      LVar7 = InterlockedDecrement((LONG *)(iVar3 + -4));
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((LONG *)(iVar3 + -4),DAT_011e86d8);
      }
    }
    if (local_2c != 0) {
      lpAddend = (LONG *)(local_2c + -4);
      LVar7 = InterlockedDecrement(lpAddend);
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 004e7e50  Adept::GameType::vf48

undefined4 Adept::GameType::vf48(int param_1)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  LONG LVar10;
  int in_ECX;
  uint uVar11;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33ffc;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x38U;
  ExceptionList = &local_c;
  local_28 = 0;
  puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + param_1 * 4);
  uVar11 = *puVar1 & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar11 * 2];
  local_10 = (&DAT_011e8cf4)[uVar11 * 2];
  if (local_10 == *puVar1) {
    iVar7 = local_14;
  }
  else {
    iVar7 = 0;
  }
  local_2c = *(int *)(iVar7 + 0x2c);
  if (local_2c != 0) {
    InterlockedIncrement((LONG *)(local_2c + -4));
  }
  local_4 = 0;
  cVar5 = String_IsBlankWs(uVar6);
  if ((cVar5 != '\0') || (cVar5 = StrList_ContainsKey(&local_2c), cVar5 != '\0')) {
    if (local_2c == 0) {
      ExceptionList = local_c;
      return 0;
    }
    iVar7 = InterlockedDecrement((LONG *)(local_2c + -4));
    goto LAB_004e7ef7;
  }
  uVar8 = Obj_CtorDtorReturnFirstB(&local_18,&local_2c,&DAT_00f1bd00);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_28 = 1;
  puVar9 = (undefined4 *)(**(code **)(*DAT_0126de9c + 4))(&local_1c,uVar8);
  bVar3 = false;
  bVar2 = false;
  local_4 = 2;
  local_28 = 3;
  cVar5 = File_ExistsIgnoreSuffix(*puVar9);
  if (cVar5 == '\0') {
LAB_004e7fe9:
    bVar4 = true;
  }
  else {
    uVar8 = Obj_CtorDtorReturnFirstB(&iStack_20,&local_2c,".data");
    local_4 = 3;
    local_28 = 7;
    puVar9 = (undefined4 *)(**(code **)(*DAT_0126de9c + 4))(&iStack_24,uVar8);
    bVar3 = true;
    bVar2 = true;
    local_4 = 4;
    local_28 = 0xf;
    cVar5 = File_ExistsIgnoreSuffix(*puVar9);
    bVar4 = false;
    if (cVar5 == '\0') goto LAB_004e7fe9;
  }
  if (((bVar2) && (iStack_24 != 0)) &&
     (LVar10 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_24 + -4,DAT_011e86d8);
  }
  if (((bVar3) && (iStack_20 != 0)) &&
     (LVar10 = InterlockedDecrement((LONG *)(iStack_20 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_20 + -4,DAT_011e86d8);
  }
  if ((local_1c != 0) && (LVar10 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
  }
  if ((local_18 != 0) && (LVar10 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
  }
  if (!bVar4) {
    if ((local_2c != 0) && (LVar10 = InterlockedDecrement((LONG *)(local_2c + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return 1;
  }
  if (local_2c == 0) {
    ExceptionList = local_c;
    return 0;
  }
  iVar7 = InterlockedDecrement((LONG *)(local_2c + -4));
LAB_004e7ef7:
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0;
}



// 004e8100  Adept::GameType::vf47

undefined4 Adept::GameType::vf47(int param_1)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  LONG LVar10;
  int in_ECX;
  uint uVar11;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3408c;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x38U;
  ExceptionList = &local_c;
  local_28 = 0;
  puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + param_1 * 4);
  uVar11 = *puVar1 & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar11 * 2];
  local_10 = (&DAT_011e8cf4)[uVar11 * 2];
  if (local_10 == *puVar1) {
    iVar7 = local_14;
  }
  else {
    iVar7 = 0;
  }
  local_2c = *(int *)(iVar7 + 0x34);
  if (local_2c != 0) {
    InterlockedIncrement((LONG *)(local_2c + -4));
  }
  local_4 = 0;
  cVar5 = String_IsBlankWs(uVar6);
  if ((cVar5 != '\0') || (cVar5 = StrList_ContainsKey(&local_2c), cVar5 != '\0')) {
    if (local_2c == 0) {
      ExceptionList = local_c;
      return 0;
    }
    iVar7 = InterlockedDecrement((LONG *)(local_2c + -4));
    goto LAB_004e81a7;
  }
  uVar8 = Obj_CtorDtorReturnFirstB(&local_18,&local_2c,&DAT_00f1bd00);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_28 = 1;
  puVar9 = (undefined4 *)(**(code **)(*DAT_0126de9c + 4))(&local_1c,uVar8);
  bVar3 = false;
  bVar2 = false;
  local_4 = 2;
  local_28 = 3;
  cVar5 = File_ExistsIgnoreSuffix(*puVar9);
  if (cVar5 == '\0') {
LAB_004e8299:
    bVar4 = true;
  }
  else {
    uVar8 = Obj_CtorDtorReturnFirstB(&iStack_20,&local_2c,".data");
    local_4 = 3;
    local_28 = 7;
    puVar9 = (undefined4 *)(**(code **)(*DAT_0126de9c + 4))(&iStack_24,uVar8);
    bVar3 = true;
    bVar2 = true;
    local_4 = 4;
    local_28 = 0xf;
    cVar5 = File_ExistsIgnoreSuffix(*puVar9);
    bVar4 = false;
    if (cVar5 == '\0') goto LAB_004e8299;
  }
  if (((bVar2) && (iStack_24 != 0)) &&
     (LVar10 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_24 + -4,DAT_011e86d8);
  }
  if (((bVar3) && (iStack_20 != 0)) &&
     (LVar10 = InterlockedDecrement((LONG *)(iStack_20 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_20 + -4,DAT_011e86d8);
  }
  if ((local_1c != 0) && (LVar10 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
  }
  if ((local_18 != 0) && (LVar10 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
  }
  if (!bVar4) {
    if ((local_2c != 0) && (LVar10 = InterlockedDecrement((LONG *)(local_2c + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return 1;
  }
  if (local_2c == 0) {
    ExceptionList = local_c;
    return 0;
  }
  iVar7 = InterlockedDecrement((LONG *)(local_2c + -4));
LAB_004e81a7:
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0;
}



// 004e8400  Vec_ClearAndFree

/* AI name (med): frees buffer, zeroes begin end capacity */

void Vec_ClearAndFree(void)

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



// 004e84a0  Adept::GameType::vf00

void Adept::GameType::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e84d0  Adept::GameType::vf02

void Adept::GameType::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iStack_2c;
  int iVar2;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  
  piStack_1c = param_1;
  iStack_20 = 0x4e84e7;
  Serialize_WriteSizeWord();
  if (*(int *)(param_2 + 0xc) < 1) {
    piStack_1c = (int *)0x1;
    iStack_20 = in_ECX + 0x2c;
    iStack_24 = 0x4e8501;
    (**(code **)(*param_1 + 0x1c))();
    iStack_24 = 4;
    iVar2 = in_ECX + 0x30;
    (**(code **)(*param_1 + 0x1c))(iVar2);
    iStack_2c = 1;
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,4);
    piStack_1c = *(int **)(in_ECX + 0x48);
    (**(code **)(*param_1 + 0x1c))(&piStack_1c,4);
    iVar1 = 0;
    if (0 < iStack_24) {
      do {
        param_2 = iStack_20;
        iStack_2c = (&DAT_011e8cf4)[(*(uint *)(*(int *)(in_ECX + 0x44) + iVar1 * 4) & 0xffff) * 2];
        Serialize_WriteRange(param_1,iStack_20);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_24);
    }
    Stream_WriteU32(param_1,in_ECX + 0x3c);
    Stream_WritePairArray(param_1,in_ECX + 0x1c);
    iStack_24 = *(int *)(in_ECX + 0x28);
    (**(code **)(*param_1 + 0x1c))(&iStack_24,4);
    iVar1 = 0;
    if (0 < iStack_2c) {
      do {
        param_2 = iVar2;
        iVar2 = param_2;
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_2c);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,4);
    Serialize_WriteRange(param_1,param_2);
    Archive_WritePtr(param_1,in_ECX + 0x40);
  }
  return;
}



// 004e8680  Buf_ReleaseAndClear2

/* AI name (med): frees buffer pointer, zeroes three fields */

void Buf_ReleaseAndClear2(void)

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



// 004e86e0  w_memmove_s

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



// 004e8720  Mem_FillDwordsN_004e8720

/* AI name (med): copies one dword value N times */

undefined4 * Mem_FillDwordsN_004e8720(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 004e8750  Vector_InsertNCopies

/* AI name (med): Inserts n copies of value, growing storage as needed */

void Vector_InsertNCopies(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Mem_FillDwordsN_004e8720(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Mem_FillDwordsN_004e8720
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Mem_FillDwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Mem_FillDwordRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 004e8910  Vec_GetIndexedIterator

/* AI name (med): computes index iterator from pointer */

void Vec_GetIndexedIterator(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertNCopies(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 004e89b0  Adept::GameType::vf44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Adept::GameType::vf44(int *param_1,undefined4 param_2,float *param_3,undefined4 *param_4)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_6a [6];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e340b8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_6a + -0x12);
  ExceptionList = &local_c;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0.0;
    DAT_01279044 = 0.0;
    DAT_01279048 = 0.0;
  }
  *param_3 = DAT_01279040;
  param_3[1] = DAT_01279044;
  param_3[2] = DAT_01279048;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  pcVar2 = *(code **)(*in_ECX + 0x100);
  *param_4 = DAT_01279060;
  param_4[1] = DAT_01279064;
  param_4[2] = DAT_01279068;
  iVar4 = (*pcVar2)(uVar3);
  iStack_5c = *(int *)(iVar4 + 0x44);
  iVar7 = 0;
  iStack_30 = 0;
  piStack_2c = (int *)0x0;
  iStack_28 = 0;
  uStack_4 = 0;
  if (iStack_5c < 1) {
LAB_004e8c66:
    iVar8 = iStack_5c;
    iVar5 = Rand_NextWord();
    uVar3 = *(uint *)(*(int *)(iVar4 + 0x40) + (iVar5 % iVar8) * 4) & 0xffff;
    iVar7 = (&DAT_011e8cf0)[uVar3 * 2];
    iStack_44 = (&DAT_011e8cf4)[uVar3 * 2];
    iVar4 = *(int *)(*(int *)(iVar4 + 0x40) + (iVar5 % iVar8) * 4);
    iVar8 = iStack_30;
    iStack_48 = iVar7;
    if (iStack_44 != iVar4) goto LAB_004e8dbc;
  }
  else {
    do {
      if (*param_1 == 0xff) {
        puVar1 = (uint *)(*(int *)(iVar4 + 0x40) + iVar7 * 4);
        uVar3 = *puVar1 & 0xffff;
        iStack_58 = (&DAT_011e8cf0)[uVar3 * 2];
        uStack_54 = (&DAT_011e8cf4)[uVar3 * 2];
        if (uStack_54 == *puVar1) {
          iStack_64 = iStack_58;
        }
        else {
          iStack_64 = 0;
        }
        if ((iStack_30 == 0) ||
           ((uint)(iStack_28 - iStack_30 >> 2) <= (uint)((int)piStack_2c - iStack_30 >> 2))) {
          piVar6 = &iStack_64;
LAB_004e8c2c:
          Vector_InsertNCopies(piStack_2c,1,piVar6);
        }
        else {
          *piStack_2c = iStack_64;
          piStack_2c = piStack_2c + 1;
        }
      }
      else {
        iVar8 = iVar7 * 4;
        uVar3 = *(uint *)(*(int *)(iVar4 + 0x40) + iVar8) & 0xffff;
        iStack_50 = (&DAT_011e8cf0)[uVar3 * 2];
        iStack_4c = (&DAT_011e8cf4)[uVar3 * 2];
        if (iStack_4c == *(int *)(*(int *)(iVar4 + 0x40) + iVar8)) {
          iVar5 = iStack_50;
        }
        else {
          iVar5 = 0;
        }
        if (*(int *)(iVar5 + 0xc) == *param_1) {
          uVar3 = *(uint *)(*(int *)(iVar4 + 0x40) + iVar8) & 0xffff;
          iStack_48 = (&DAT_011e8cf0)[uVar3 * 2];
          iStack_44 = (&DAT_011e8cf4)[uVar3 * 2];
          if (iStack_44 == *(int *)(*(int *)(iVar4 + 0x40) + iVar8)) {
            iStack_60 = iStack_48;
          }
          else {
            iStack_60 = 0;
          }
          if ((iStack_30 == 0) ||
             ((uint)(iStack_28 - iStack_30 >> 2) <= (uint)((int)piStack_2c - iStack_30 >> 2))) {
            piVar6 = &iStack_60;
            goto LAB_004e8c2c;
          }
          *piStack_2c = iStack_60;
          piStack_2c = piStack_2c + 1;
        }
      }
      iVar8 = iStack_30;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iStack_5c);
    if ((iStack_30 == 0) || (iVar7 = (int)piStack_2c - iStack_30 >> 2, iVar7 == 0))
    goto LAB_004e8c66;
    iVar5 = Rand_NextWord();
    iVar4 = iVar5 / iVar7;
    iVar7 = *(int *)(iVar8 + (iVar5 % iVar7) * 4);
  }
  if (iVar7 != 0) {
    Bounds_FromOrientedBox(iVar7 + 0x20);
    fStack_40 = (fStack_18 + fStack_24) * 0.5;
    fStack_3c = (fStack_14 + fStack_20) * 0.5;
    *param_3 = fStack_40;
    fStack_38 = (fStack_10 + fStack_1c) * 0.5;
    param_3[2] = fStack_38;
    param_3[1] = fStack_3c;
    fStack_40 = *(float *)(iVar7 + 0x10) - fStack_40;
    fStack_3c = *(float *)(iVar7 + 0x14) - fStack_3c;
    fStack_38 = *(float *)(iVar7 + 0x18) - fStack_38;
    iVar4 = Math_Atan2Pair(&fStack_40);
  }
LAB_004e8dbc:
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar8,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return iVar4;
}



// 004e8df0  Class_SetHandle

/* AI guess (low): Class_SetHandle - stores one dword into object
   AI name (med): Stores one dword into object */

void Class_SetHandle(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  return;
}



// 004e8e30  Type_CompareSpecialCodes

/* AI guess (low): Type_CompareSpecialCodes - compares type codes, special values 0xfc to 0xfe
   AI name (med): Compares type codes with special values 0xfc to 0xfe */

bool Type_CompareSpecialCodes(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *param_1;
  if ((iVar1 == 0xfc) || (iVar2 = *in_ECX, iVar2 == 0xfc)) {
    return true;
  }
  if ((((iVar1 == 0xfd) || (iVar2 == 0xfd)) || (iVar1 == 0xfe)) || (iVar2 == 0xfe)) {
    return false;
  }
  return iVar1 != iVar2;
}



// 004e8e80  Value_EqualSentinel

/* AI guess (low): Value_EqualSentinel - Compares two values with 0xFC-0xFE sentinels
   AI name (med): Compares two values with 0xFC-0xFE sentinels */

uint Value_EqualSentinel(int *param_1)

{
  int *piVar1;
  undefined3 uVar2;
  undefined4 *in_ECX;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0xfc) && (param_1 = (int *)*in_ECX, param_1 != (int *)0xfc)) {
    uVar2 = (undefined3)((uint)param_1 >> 8);
    if ((piVar1 == (int *)0xfd) || (param_1 == (int *)0xfd)) {
      return CONCAT31(uVar2,1);
    }
    if ((piVar1 != (int *)0xfe) && (param_1 != (int *)0xfe)) {
      return CONCAT31(uVar2,piVar1 == param_1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}



// 004e9010  Tree_NextValidNode

/* AI name (med): advances tree iterator to next valid node */

void Tree_NextValidNode(int param_1)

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



// 004e9030  RbTree_SeekLeftmostAlt

/* AI name (med): Walks left links until header sentinel reached */

void RbTree_SeekLeftmostAlt(int *param_1)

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



// 004e90f0  Tree_IteratorIncrement

/* AI name (med): red-black tree in-order successor step */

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



// 004e9150  Tree_IterNext_Copy

/* AI name (med): identical body to Tree_IterNext */

void Tree_IterNext_Copy(void)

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



// 004e9230  FUN_004e9230

/* AI guess (low): Obj_VirtualSerializeSelf - virtual call with 4-byte argument
   AI guess (low): Obj_VirtualSerializeSelf - Virtual call with four-byte argument */

int * FUN_004e9230(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  *unaff_retaddr = unaff_ESI;
  return piVar1;
}



// 004e9260  Archive_WritePtr

/* AI name (med): writes pointer value via archive vtable */

void Archive_WritePtr(int *param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  return;
}



// 004e9350  Tree_SpliceNodeC

/* AI name (med): relinks tree node, color at 0x15 */

void Tree_SpliceNodeC(int param_1)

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



// 004e93a0  Tree_ReplaceNodeB

/* AI name (med): tree node relink, sibling of ReplaceNode variant */

void Tree_ReplaceNodeB(int *param_1)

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



// 004e9420  Wrap_TreeIterNextCopy_004e9420

/* AI guess (low): Wrap_Call9150 - thin wrapper forwarding to FUN_004e9150
   AI name (med): Thin wrapper forwarding to Tree_IterNext_Copy */

void Wrap_TreeIterNextCopy_004e9420(void)

{
  Tree_IterNext_Copy();
  return;
}



// 004e9430  Wrap_TreeIterIncrement_004e9430

/* AI guess (low): Wrap_FlushPendingCalls - thin wrapper around flush helper
   AI name (med): Thin wrapper around flush helper, forwards to tree iterator */

void Wrap_TreeIterIncrement_004e9430(void)

{
  Tree_IteratorIncrement();
  return;
}



// 004e9530  Tree_DestroyNodeRecursive

/* AI name (med): recursive node destruction when not sentinel */

void Tree_DestroyNodeRecursive(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    Tree_DestroyNodeRecursive(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 004e9570  Wrap_TreeIterNextCopy_004e9570

/* AI guess (low): Wrap_ForwardNoArgs_004e9150 - Forwards call to FUN_004e9150
   AI name (med): Forwards call to Tree_IterNext_Copy */

void Wrap_TreeIterNextCopy_004e9570(void)

{
  Tree_IterNext_Copy();
  return;
}



// 004e9580  Wrap_TreeIterIncrement_004e9580

/* AI guess (low): Wrap_ForwardVoid - forwards to inner helper with no args
   AI name (med): Forwards to inner tree iterator helper */

void Wrap_TreeIterIncrement_004e9580(void)

{
  Tree_IteratorIncrement();
  return;
}



// 004e9650  List_ClearSentinelB

/* AI name (med): resets list to empty sentinel node */

void List_ClearSentinelB(void)

{
  int in_ECX;
  
  Tree_DestroyNodeRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004e9680  Tree_FindFirstNotLessInt

/* AI name (med): tree lower bound on int key */

void Tree_FindFirstNotLessInt(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 004e96f0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_FindFirstNotLessInt(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 004e9740  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004e984e) */
/* WARNING: Removing unreachable block (ram,0x004e985e) */
/* WARNING: Removing unreachable block (ram,0x004e9867) */
/* WARNING: Removing unreachable block (ram,0x004e986a) */
/* WARNING: Removing unreachable block (ram,0x004e985a) */
/* WARNING: Removing unreachable block (ram,0x004e9878) */
/* WARNING: Removing unreachable block (ram,0x004e9885) */
/* WARNING: Removing unreachable block (ram,0x004e9890) */
/* WARNING: Removing unreachable block (ram,0x004e988c) */
/* WARNING: Removing unreachable block (ram,0x004e9880) */
/* WARNING: Removing unreachable block (ram,0x004e9893) */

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
  puStack_8 = &LAB_00e340e9;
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
  Tree_IterNext_Copy(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)RbTree_SeekLeftmostAlt(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_NextValidNode(piVar6);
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
            Tree_SpliceNodeC(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004e995e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_ReplaceNodeB(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_SpliceNodeC(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_ReplaceNodeB(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_SpliceNodeC(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_ReplaceNodeB(piVar3);
              break;
            }
LAB_004e995e:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 004e99f0  Map_EraseRange

/* AI name (med): tree erase over range, rebalances sentinel head */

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



// 004e9ac0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e88,1);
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



// 004e9b30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e88,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004e9ba0  List_ResetSentinel

/* AI name (med): Resets intrusive list head to self-linked sentinel */

void List_ResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyNodeRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004e9bd0  Pair_ConstructFromLookup

/* AI guess (low): Pair_ConstructFromLookup - Builds two-value pair via lookup helper
   AI name (med): Builds two-value pair via lookup helper */

int * Pair_ConstructFromLookup(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_FindFirstNotLessInt(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 004e9ca0  Tree_InitSentinelB

/* AI name (med): Allocates sentinel node, self-links (duplicate init) */

void Tree_InitSentinelB(void)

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



// 004e9cd0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e34119;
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
          Tree_SpliceNodeC(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_ReplaceNodeB(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_ReplaceNodeB(piVar2);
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



// 004e9ec0  Lookup_IsKeyEmptySentinel

/* AI guess (low): Lookup_IsTileEmpty - looks up key from two bytes, checks sentinel 0xfe
   AI guess (low): Lookup_IsKeyEmptySentinel - Looks up key from two bytes, checks sentinel 0xfe
   AI name (med): Two-byte key lookup, checks sentinel 0xfe */

bool Lookup_IsKeyEmptySentinel(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar1 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar2 = (int *)Pair_ConstructFromLookup(local_c,&param_1);
  if ((*piVar2 != 0) && (piVar2[1] != *(int *)(*piVar2 + 4))) {
    return *(int *)(piVar2[1] + 0x10) == 0;
  }
  if ((*piVar1 == 0xfe) || (*in_ECX == 0xfe)) {
    return true;
  }
  return false;
}



// 004e9f30  Table_CheckEntryFlag

/* AI guess (low): Table_CheckEntryFlag - Table lookup, returns flag equal to one
   AI name (med): Table lookup, returns whether flag equals one */

undefined4 Table_CheckEntryFlag(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)Pair_ConstructFromLookup(local_c,&param_1);
  if ((*piVar3 == 0) || (iVar1 = piVar3[1], iVar1 == *(int *)(*piVar3 + 4))) {
    uVar4 = Type_CompareSpecialCodes(piVar2);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x10) == 1);
}



// 004e9f90  Cache_IsEntryTypeTwo

/* AI guess (low): Cache_IsEntryTypeTwo - Lookup returning whether entry type equals 2
   AI name (med): Lookup returning whether entry type equals 2 */

undefined4 Cache_IsEntryTypeTwo(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)Pair_ConstructFromLookup(local_c,&param_1);
  if ((*piVar3 == 0) || (iVar1 = piVar3[1], iVar1 == *(int *)(*piVar3 + 4))) {
    uVar4 = Value_EqualSentinel(piVar2);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x10) == 2);
}



// 004e9ff0  Handle_ResetSlot

/* AI guess (low): Handle_ResetSlot - handle compare then calls reset helper
   AI name (med): Handle compare then calls reset helper */

void Handle_ResetSlot(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Lookup_IsKeyEmptySentinel();
    return;
  }
  Lookup_IsKeyEmptySentinel();
  return;
}



// 004ea060  Table_CheckAndRelease

/* AI guess (low): Table_CheckAndRelease - table index compare then helper call
   AI name (med): Table index compare then release helper call */

void Table_CheckAndRelease(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Table_CheckEntryFlag();
    return;
  }
  Table_CheckEntryFlag();
  return;
}



// 004ea0d0  Wrap_CacheIsEntryTypeTwo

/* AI guess (low): Wrap_004e9f90 - Calls FUN_004e9f90 on both branches
   AI guess (low): Wrap_CacheIsEntryTypeTwo_004ea0d0 - Calls entry-type-two helper on both branches
   of compare
   AI name (med): Calls entry-type-two helper on both branches */

void Wrap_CacheIsEntryTypeTwo(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Cache_IsEntryTypeTwo();
    return;
  }
  Cache_IsEntryTypeTwo();
  return;
}



// 004ea140  Map_LookupTwoByteKey

/* AI name (med): computes key from two bytes, tree lookup, fallback */

int Map_LookupTwoByteKey(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar1 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)Pair_ConstructFromLookup(local_c,&param_1);
  if ((*piVar3 != 0) && (piVar3[1] != *(int *)(*piVar3 + 4))) {
    return *(int *)(piVar3[1] + 0x10);
  }
  if ((*piVar1 == 0xfe) || (*in_ECX == 0xfe)) {
    return 0;
  }
  cVar2 = Type_CompareSpecialCodes(piVar1);
  return 2 - (uint)(cVar2 != '\0');
}



// 004ea1c0  Wrap_MapLookupTwoByteKey

/* AI guess (low): Class_InvokeHelper - calls helper on both branches of a compare
   AI guess (low): Map_LookupTwoByteKeyWrap - Calls two-byte key lookup on both branches of compare
   AI name (med): Calls two-byte key lookup on both branches */

void Wrap_MapLookupTwoByteKey(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Map_LookupTwoByteKey();
    return;
  }
  Map_LookupTwoByteKey();
  return;
}



// 004ea230  Table_LookupPairCode

/* AI guess (low): Table_LookupPairCode_004ea230 - pair-key map lookup with fallback codes
   AI name (med): Pair-key map lookup with fallback codes */

int Table_LookupPairCode(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_c [12];
  
  iVar2 = param_2;
  iVar1 = param_1;
  param_1 = param_1 * 0x100 + param_2;
  piVar4 = (int *)Pair_ConstructFromLookup(local_c,&param_1);
  if ((*piVar4 != 0) && (piVar4[1] != *(int *)(*piVar4 + 4))) {
    return *(int *)(piVar4[1] + 0x10);
  }
  param_2 = iVar1;
  if ((iVar2 == 0xfe) || (iVar1 == 0xfe)) {
    return 0;
  }
  param_1 = iVar2;
  cVar3 = Type_CompareSpecialCodes(&param_1);
  return 2 - (uint)(cVar3 != '\0');
}



// 004ea350  Tree_InitSentinel

/* AI name (high): creates sentinel node with color flag */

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



// 004ea380  IntMap_FindInsertPosB

/* AI name (med): tree search by int key, reports insert position */

void IntMap_FindInsertPosB(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorIncrement();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 004ea4c0  Tree_InitSentinelHead_004ea4c0

/* AI name (med): creates sentinel node and zero size */

void Tree_InitSentinelHead_004ea4c0(void)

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



// 004ea4f0  Map_FindInsertPosition

/* AI guess (low): Map_FindInsertPosition - Container bounds and key comparison with length error
   paths
   AI name (med): Container bounds and key comparison with length error paths */

undefined4 * Map_FindInsertPosition(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_IteratorIncrement();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IterNext_Copy();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)IntMap_FindInsertPosB(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 004ea660  Tree_InitSentinelCounts

/* AI name (high): creates sentinel node, zeroes counters */

void Tree_InitSentinelCounts(void)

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



// 004ea6d0  Tree_FindOrInsertInt_004ea6d0

/* AI name (med): integer-keyed tree find, inserts if missing */

undefined4 * Tree_FindOrInsertInt_004ea6d0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)Map_FindInsertPosition(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 004ea740  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int iVar2;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x14,DAT_01278cc4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e88,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(iVar1 + 4);
  *(undefined4 *)*(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 4);
  *(int *)(*(int *)(iVar1 + 4) + 8) = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  DAT_01279070 = iVar1;
  return;
}



// 004ea830  Global_FreeTree_004ea830

/* AI name (med): frees global tree and clears pointer */

void Global_FreeTree_004ea830(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_01279070 != 0) {
    puVar1 = (undefined4 *)(DAT_01279070 + 4);
    Map_EraseRange(local_4,**(undefined4 **)(DAT_01279070 + 4),*(undefined4 **)(DAT_01279070 + 4));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
  }
  DAT_01279070 = 0;
  return;
}



// 004ea890  Table_SetByKey

/* AI name (med): Composes key from two ints, stores value */

void Table_SetByKey(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  param_1 = param_1 * 0x100 + param_2;
  puVar1 = (undefined4 *)Tree_FindOrInsertInt_004ea6d0(&param_1);
  *puVar1 = param_3;
  return;
}



// 004ea950  Obf_StoreEncodedValue

/* AI name (med): stores xor-encoded value into target */

void Obf_StoreEncodedValue(uint param_1)

{
  uint *in_ECX;
  
  *in_ECX = ~param_1 ^ 0x55555555;
  return;
}



// 004ea990  Obf_DecodeFieldValue

/* AI name (med): XOR-obfuscated field read */

uint Obf_DecodeFieldValue(void)

{
  uint *in_ECX;
  
  return ~*in_ECX ^ 0x55555555;
}



// 004ea9b0  Value_DecodeXorAndForward

/* AI guess (low): Value_DecodeXorAndForward - XOR-decodes stored value, forwards to helper
   AI name (med): XOR-decodes stored value, forwards to Connect_SetParamByIndex */

void Value_DecodeXorAndForward(undefined4 param_1)

{
  uint *in_ECX;
  
  Connect_SetParamByIndex(param_1,~*in_ECX ^ 0x55555555,in_ECX);
  return;
}



// 004ea9e0  Obj_ClearPoisonAAAA

/* AI guess (low): Obj_ClearMarkerAAAA - base cleanup call then writes 0xAAAAAAAA poison
   AI name (med): Base cleanup call then writes 0xAAAAAAAA poison */

void Obj_ClearPoisonAAAA(void)

{
  undefined4 *in_ECX;
  
  Refs_ScanAndReleaseStale(in_ECX);
  *in_ECX = 0xaaaaaaaa;
  return;
}



// 004eaa00  Obj_ClearPoisonAAAA_004eaa00

/* AI guess (low): Obj_ClearMarkerAAAA2 - base cleanup call then writes 0xAAAAAAAA poison
   AI name (med): Base cleanup call then writes 0xAAAAAAAA poison */

void Obj_ClearPoisonAAAA_004eaa00(void)

{
  undefined4 *in_ECX;
  
  Refs_ScanAndReleaseStale(in_ECX);
  *in_ECX = 0xaaaaaaaa;
  return;
}



// 004eaa20  FUN_004eaa20

/* AI guess (low): Class_GetFieldPtr - Returns pointer built from argument
   AI guess (low): Obj_VirtualSerializeSelf_004eaa20 - Virtual call with four-byte argument, returns
   pointer
   AI guess (low): Obj_VirtualSerializeReturn - Virtual call with four-byte argument, returns
   pointer */

int * FUN_004eaa20(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  *unaff_retaddr = unaff_ESI;
  return piVar1;
}



// 004eaa50  Stream_WriteU32

/* AI name (med): writes dword through stream vtable */

int * Stream_WriteU32(int *param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  return param_1;
}



// 004eaa80  Global_ClearSingletonA

/* AI name (med): zeroes global pointer */

void Global_ClearSingletonA(void)

{
  DAT_01279074 = 0;
  return;
}



// 004eaa90  Stub_ReturnVoid2

/* AI name (med): Empty function body */

void Stub_ReturnVoid2(void)

{
  return;
}



// 004eaaa0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 004eaab0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 004eab20  Cmp_RecordByKeyThenId

/* AI name (med): Compares records by stride key then id */

int Cmp_RecordByKeyThenId(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(int *)(param_1 + 8) - *(int *)(param_2 + 8)) / 0x14;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4) - *(int *)(param_2 + 4);
  }
  return iVar1;
}



// 004eab60  sr::ObjectManager::vf22

void sr::ObjectManager::vf22(void)

{
  return;
}



// 004eabc0  Wrap_PoolReleaseNodes_004eabc0

/* AI guess (low): Wrap_Unk00480d20 - single forwarding call
   AI name (med): Single forwarding call to Pool_ReleaseNodes */

void Wrap_PoolReleaseNodes_004eabc0(void)

{
  Pool_ReleaseNodes();
  return;
}



// 004eabe0  Wrap_PoolReleaseNodes_004eabe0

/* AI guess (low): Wrap_Forward00480d20 - Thin wrapper forwarding to 00480d20
   AI name (med): Thin wrapper forwarding to Pool_ReleaseNodes */

void Wrap_PoolReleaseNodes_004eabe0(void)

{
  Pool_ReleaseNodes();
  return;
}



// 004eac50  Lock_ReleaseWithCounter

/* AI name (med): Decrements counter then leaves critical section */

void Lock_ReleaseWithCounter(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)*in_ECX;
  InterlockedDecrement((LONG *)(lpCriticalSection + 1));
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 004eaed0  Pos_EqualsAt48

/* AI name (med): compares two 8-byte position fields */

undefined4 Pos_EqualsAt48(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 1;
  }
  return 0;
}



// 004eaf00  Obj_IsSameKey0x48

/* AI name (med): compares key pair at offset 0x48 */

undefined4 Obj_IsSameKey0x48(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 1;
  }
  return 0;
}



// 004eafc0  Class_GetSlotValue

/* AI name (med): returns slot value at indexed offset */

undefined4 Class_GetSlotValue(int *param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x8c + *param_1 * 4);
}



// 004eb0f0  Class_DeleteCriticalSectionDtorB

/* AI name (high): DeleteCriticalSection on member then cleanup call */

void Class_DeleteCriticalSectionDtorB(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 004eb140  IdTable_GetValue_Dup

/* AI name (med): Same handle lookup as IdTable_GetValue */

undefined4 IdTable_GetValue_Dup(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004eb190  Handle_ResolveA

/* AI name (med): returns table entry when handle generation matches */

undefined4 Handle_ResolveA(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004eb2d0  List_ClearAndFreeHead

/* AI name (med): resets sentinel list and frees old head */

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



// 004eb550  Obj_DestroyCriticalSection

/* AI name (high): deletes critical section then calls base cleanup */

void Obj_DestroyCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 004eb570  Obj_DestroyCriticalSection

/* AI name (med): deletes critical section, calls cleanup helper */

void Obj_DestroyCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 004eb590  Obj_FreeField8

/* AI name (med): frees pointer at +8 when nonzero */

void Obj_FreeField8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004eb5d0  Sync_LockedCall

/* AI name (med): enter critical section, call helper, leave */

void Sync_LockedCall(undefined4 param_1)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  local_4 = 0;
  Pool_ReleaseNodeByKey(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  ExceptionList = local_c;
  return;
}



// 004eb8c0  Wrap_ListClearAndFreeHead

/* AI guess (low): Wrap_CheckedCall_004eb2d0 - Calls helper with fatal check on failure
   AI name (med): Calls list clear helper then frees member at +4 */

void Wrap_ListClearAndFreeHead(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004eb8e0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34179;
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



// 004eb9f0  Obj_ScalarDeletingDtor

/* AI name (high): frees owned buffer, delete-this on flag */

void Obj_ScalarDeletingDtor(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004eba30  sr::ObjectManager::vf0B

void sr::ObjectManager::vf0B(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 8);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x84);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while (piVar2[2] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    if (piVar2 != piVar1) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 004ebaa0  sr::ObjectManager::vf09

void sr::ObjectManager::vf09(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e341a8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  piVar1 = *(int **)(in_ECX + 0x84);
  local_4 = 0;
  piVar3 = (int *)*piVar1;
  do {
    piVar2 = piVar3;
    if (piVar2 == piVar1) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
      ExceptionList = local_c;
      return;
    }
    if ((undefined4 *)piVar2[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[2])(1,uVar4);
    }
    piVar3 = (int *)*piVar2;
  } while (piVar2 == *(int **)(in_ECX + 0x84));
  *(int **)piVar2[1] = (int *)*piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar2,DAT_011e86d8);
}



// 004ebb50  sr::ObjectManager::vf0A

void sr::ObjectManager::vf0A(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e341d8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  piVar1 = *(int **)(in_ECX + 0x84);
  local_4 = 0;
  piVar2 = (int *)*piVar1;
  do {
    while( true ) {
      piVar3 = piVar2;
      if (piVar3 == piVar1) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
        ExceptionList = local_c;
        return;
      }
      piVar2 = (int *)piVar3[2];
      cVar4 = (**(code **)(*piVar2 + 0x14))(uVar5);
      if (cVar4 != '\0') break;
      piVar2 = (int *)*piVar3;
    }
    (**(code **)*piVar2)(1);
    piVar2 = (int *)*piVar3;
  } while (piVar3 == *(int **)(in_ECX + 0x84));
  *(int **)piVar3[1] = (int *)*piVar3;
  *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar3,DAT_011e86d8);
}



// 004ebc10  Vec_Resize12Bytes

/* AI guess (low): Vec_Resize12_004ebc10 - 12-byte element vector growth, body cut
   AI name (med): Twelve-byte element vector growth, body cut */

void Vec_Resize12Bytes(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int local_44;
  int local_3c;
  int local_38;
  int local_30;
  uint local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = DAT_01279078;
  uVar2 = in_ECX[0x3f];
  iVar11 = 0;
  if ((int)DAT_01279078[1] < (int)uVar2) {
    DAT_01279078[1] = uVar2;
  }
  puVar10 = puVar4;
  if ((int)puVar4[3] < (int)uVar2) {
    uVar9 = *puVar4;
    uVar3 = puVar4[1];
    puVar1 = puVar4 + 2;
    if (uVar3 != puVar4[3]) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
      }
      uVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 0xc));
      if (*puVar1 != 0) {
        if ((int)puVar4[3] <= (int)uVar9) {
          uVar9 = puVar4[3];
        }
        if (uVar9 != 0) {
          iVar11 = uVar9 * 0xc;
          do {
            uVar2 = *puVar1;
            iVar11 = iVar11 + -0xc;
            *(undefined8 *)(uVar5 + iVar11) = *(undefined8 *)(uVar2 + iVar11);
            uVar9 = uVar9 - 1;
            *(undefined4 *)((undefined8 *)(uVar5 + iVar11) + 1) =
                 *(undefined4 *)(uVar2 + iVar11 + 8);
          } while (uVar9 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
      }
      *puVar1 = uVar5;
      puVar10 = DAT_01279078;
      puVar4[3] = uVar3;
    }
  }
  *puVar4 = uVar2;
  if ((0 < (int)uVar2) && (memset((void *)puVar10[2],0,uVar2 * 0xc), 0 < (int)uVar2)) {
    local_3c = (uVar2 * 3 + -3) * 4;
    local_44 = 0;
    local_38 = 0;
    local_2c = uVar2;
    do {
      puVar10 = DAT_01279078;
      iVar6 = in_ECX[0x41] + local_38;
      iVar12 = *(int *)(iVar6 + 4);
      uVar9 = *(uint *)(iVar12 + 0x6c) & 0xffff;
      iVar8 = (&DAT_011e8cf0)[uVar9 * 2];
      if ((&DAT_011e8cf4)[uVar9 * 2] != *(int *)(iVar12 + 0x6c)) {
        iVar8 = 0;
      }
      piVar7 = (int *)(local_3c + DAT_01279078[2]);
      if ((iVar8 == 0) || (uVar9 = *(int *)(iVar8 + 0x70) - DAT_010f1e94, uVar2 <= uVar9)) {
        iVar11 = iVar11 + 1;
        piVar7 = (int *)(local_44 + DAT_01279078[2]);
        local_44 = local_44 + 0xc;
      }
      else {
        local_3c = local_3c + -0xc;
        piVar7[2] = in_ECX[0x41] + uVar9 * 0x14;
      }
      local_38 = local_38 + 0x14;
      *piVar7 = iVar6;
      local_2c = local_2c - 1;
      piVar7[1] = *(uint *)(iVar12 + 0x28) & 0x7000000;
    } while (local_2c != 0);
  }
  *(undefined1 *)((int)in_ECX + 0xcd) = 1;
  local_30 = 0;
  do {
    if (local_30 < iVar11) {
      local_2c = local_30 * 0xc;
      local_30 = iVar11 - local_30;
      do {
        iVar12 = *(int *)(local_2c + puVar10[2]);
        if ((0 < *(int *)(local_2c + puVar10[2] + 4)) &&
           (((uint)(*(int **)(iVar12 + 4))[10] >> 3 & 1) == 0)) {
          if ((char)in_ECX[1] == '\0') {
            (**(code **)(**(int **)(iVar12 + 4) + 0xb4))(iVar12,0);
          }
          else {
            Queue_PushEventPair(&LAB_004eaaf0,iVar12);
          }
          puVar10 = DAT_01279078;
          if (iVar11 < (int)uVar2) {
            iVar8 = iVar11 * 0xc;
            iVar6 = uVar2 - iVar11;
            do {
              if (*(int *)(puVar10[2] + iVar8 + 8) == iVar12) {
                *(undefined4 *)(puVar10[2] + iVar8 + 8) = 0;
              }
              iVar8 = iVar8 + 0xc;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
        }
        local_2c = local_2c + 0xc;
        local_30 = local_30 + -1;
      } while (local_30 != 0);
    }
    if ((int)uVar2 <= iVar11) {
      local_10 = 0;
      local_c = 0x3f000000;
      local_4 = 0x3f800000;
      local_8 = local_c;
      Queue_WaitUntilDrained(0,0xffffffff,&local_10);
      DAT_010f1e94 = DAT_010f1e94 + uVar2;
      Queue_PushEventPair(&LAB_004eab10,DAT_012799ac);
      (**(code **)(*DAT_012790c4 + 0x140))();
      (**(code **)(*DAT_012799ac + 0x24))();
      *(undefined1 *)((int)in_ECX + 0xcd) = 0;
      if (DAT_0127905c != (int *)0x0) {
        (**(code **)(*DAT_0127905c + 0x50))();
      }
      (**(code **)(*in_ECX + 100))(*(undefined8 *)(DAT_0126deec + 0x30));
      return;
    }
    qsort((void *)(puVar10[2] + iVar11 * 0xc),uVar2 - iVar11,0xc,Cmp_RecordByKeyThenId);
    piVar7 = (int *)(DAT_01279078[2] + 8 + iVar11 * 0xc);
    iVar12 = iVar11;
    do {
      if (*piVar7 != 0) break;
      iVar12 = iVar12 + 1;
      piVar7 = piVar7 + 3;
    } while (iVar12 < (int)uVar2);
    if (iVar12 == iVar11) {
      iVar12 = iVar12 + 1;
    }
    local_20 = 0;
    local_1c = 0x3f400000;
    local_14 = 0x3f800000;
    local_18 = local_1c;
    Queue_WaitUntilDrained(0,0xffffffff,&local_20);
    local_30 = iVar11;
    puVar10 = DAT_01279078;
    iVar11 = iVar12;
  } while( true );
}



// 004ec030  List_PopFrontFree

/* AI name (med): Unlinks first list node and frees it */

void List_PopFrontFree(void)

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



// 004ec080  Obj_InitWithParam

/* AI guess (low): Obj_InitWithParam - Stores parameter, clears +4, calls init helper
   AI name (med): Stores parameter, clears +4, calls cache reclaim */

void Obj_InitWithParam(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// 004ec0b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e98,1);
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



// 004ec110  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e98,1);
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



// 004ec180  sr::ObjectManager::vf0F

undefined1 sr::ObjectManager::vf0F(float param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34208;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  fVar5 = (float10)Timer_GetPerfCounterSeconds(DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c));
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 8);
  uVar4 = 0;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(in_ECX + 0x88) != 0) {
    uVar4 = 1;
    do {
      piVar1 = *(int **)(in_ECX + 0x84);
      piVar2 = *(int **)(*piVar1 + 8);
      piVar3 = (int *)*piVar1;
      if (piVar3 != piVar1) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      }
      LeaveCriticalSection(lpCriticalSection);
      (**(code **)(*piVar2 + 0xc))();
      (**(code **)*piVar2)(1);
      EnterCriticalSection(lpCriticalSection);
      fVar6 = (float10)Timer_GetPerfCounterSeconds();
    } while ((fVar6 < (float10)(double)(fVar5 + (float10)param_1)) && (*(int *)(in_ECX + 0x88) != 0)
            );
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return uVar4;
}



// 004ec290  sr::ObjectManager::vf0E

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::ObjectManager::vf0E(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 local_664c;
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34246;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_664c;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x6658U;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(0);
  local_4 = 0;
  cVar1 = false;
  Connect::ParamErrorBase::ctor_dtor(uVar2);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)param_1[5];
    bVar5 = piVar3 == (int *)0x0;
    if (bVar5) {
      piVar4 = (int *)Resource_LoadAndPublish(param_1 + 2,&local_6628);
      piVar3 = &local_664c;
      (**(code **)(*piVar4 + 0x40))(piVar3);
    }
    cVar1 = !bVar5;
    (**(code **)(*piVar3 + 0xc))(0);
    piVar3[1] = -0x14;
    piVar3 = (int *)Serial_CreateObjectFromClass(piVar3,&local_6628,param_1[4],DAT_01279658);
  }
  if ((code *)param_1[7] != (code *)0x0) {
    cVar1 = (*(code *)param_1[7])(param_1,piVar3,param_1[6]);
  }
  if ((((piVar3 != (int *)0x0) && (cVar1 != '\0')) &&
      (cVar1 = Tree_IsAncestorOf(DAT_01279618), cVar1 != '\0')) && (DAT_012790c4 != 0)) {
    piVar4 = (int *)IdTable_GetValue_Dup();
    (**(code **)(*piVar4 + 0x8c))(piVar3);
    (**(code **)(*piVar3 + 0xb8))(0,0xffffffdf);
  }
  local_4 = local_4 & 0xffffff00;
  local_6628 = Connect::ParamErrorBase::vftable;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_664c);
  return;
}



// 004ec440  Class_FindMatchingEntry

/* AI name (med): Iterates entries matching three key fields */

int Class_FindMatchingEntry(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  if (iVar1 != 0) {
    do {
      Pool_ReleaseNodes();
      if (param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x48);
      }
      if (((*(int *)(iVar1 + 0xf8) == *piVar2) && (*(int *)(iVar1 + 0xfc) == piVar2[1])) &&
         (*(int *)(iVar1 + 0x100) == *param_2)) {
        return iVar1;
      }
      iVar1 = Cache_FindNextEntry();
    } while (iVar1 != 0);
  }
  return 0;
}



// 004ec4e0  Pool_FindMatchingEntry

/* AI name (med): Iterates list for entry matching key pair */

int Pool_FindMatchingEntry(int param_1)

{
  int iVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar1 + 0xa8) == *piVar2) && (*(int *)(iVar1 + 0xac) == piVar2[1])) break;
    iVar1 = Cache_FindNextEntry();
  }
  return iVar1;
}



// 004ec570  Cache_FindMatchingEntry

/* AI guess (low): Class_ResetThreeParts - Three helper calls on object parts
   AI name (med): Iterates cache entries matching vtable check and key */

int * Cache_FindMatchingEntry(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0x4c))();
    if ((cVar1 != '\0') && (piVar2[0x40] == *param_1)) break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return piVar2;
}



// 004ec600  Init_FillFourSlots

/* AI name (med): loops four slots filling each from helper */

void Init_FillFourSlots(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  iVar2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x8c);
  do {
    local_4 = iVar2;
    uVar1 = Cache_FindMatchingEntry(&local_4);
    *puVar3 = uVar1;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 4);
  return;
}



// 004ec640  List_FindByKeyPair

/* AI name (med): Scans list matching two key fields */

int List_FindByKeyPair(int param_1)

{
  int iVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x58) == *piVar2) && (*(int *)(iVar1 + 0x5c) == piVar2[1])) break;
    iVar1 = Cache_FindNextEntry();
  }
  return iVar1;
}



// 004ec6d0  Queue_FindByOwner

/* AI name (med): Iterates queue matching owner id pair */

int Queue_FindByOwner(int param_1)

{
  int iVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x58) == *piVar2) && (*(int *)(iVar1 + 0x5c) == piVar2[1])) break;
    iVar1 = Cache_FindNextEntry();
  }
  return iVar1;
}



// 004ec760  Cache_FindByKeyPair

/* AI name (med): walks list matching two-dword key pair */

int Cache_FindByKeyPair(int param_1)

{
  int iVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x58) == *piVar2) && (*(int *)(iVar1 + 0x5c) == piVar2[1])) break;
    iVar1 = Cache_FindNextEntry();
  }
  return iVar1;
}



// 004ec7f0  List_PruneStaleEntries

/* AI name (med): walks list removing entries failing table check */

uint List_PruneStaleEntries(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
    if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
       ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) break;
    piVar2 = (int *)*piVar1;
    if (piVar1 != *(int **)(in_ECX + 4)) {
      *(int **)piVar1[1] = (int *)*piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// 004ec890  Init_AllocBufferZeroCount

/* AI name (med): Allocates buffer, zeroes count field */

void Init_AllocBufferZeroCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004ec8b0  Dtor_DestroyAndFreeChild

/* AI name (med): tears down helper then frees member object */

void Dtor_DestroyAndFreeChild(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004ec8d0  Handles_PruneStale

/* AI name (med): walks list removing entries with stale handles */

uint Handles_PruneStale(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return (uint)piVar1 & 0xffffff00;
    }
    iVar3 = (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] != piVar1[2]) {
      iVar3 = 0;
    }
    if (iVar3 == param_1) break;
    if (iVar3 == 0) {
      piVar2 = (int *)*piVar1;
      if (piVar1 != *(int **)(in_ECX + 4)) {
        *(int **)piVar1[1] = (int *)*piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1,DAT_011e86d8);
      }
    }
    else {
      piVar2 = (int *)*piVar1;
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// 004ec980  Handles_CountValid

/* AI name (med): counts valid handle entries, prunes stale ones */

int Handles_CountValid(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int local_c;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  local_c = 0;
  if (piVar2 == piVar1) {
    return 0;
  }
  do {
    if (((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] == piVar2[2]) &&
       ((&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2] != 0)) {
      local_c = local_c + 1;
      piVar3 = (int *)*piVar2;
    }
    else {
      piVar3 = (int *)*piVar2;
      if (piVar2 != *(int **)(in_ECX + 4)) {
        *(int **)piVar2[1] = piVar3;
        *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      }
    }
    piVar2 = piVar3;
  } while (piVar3 != piVar1);
  return local_c;
}



// 004eca70  HandleList_RemoveMatching

/* AI name (med): walks list removing entries matched by handle table */

void HandleList_RemoveMatching(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while( true ) {
      iVar4 = (&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] != piVar2[2]) {
        iVar4 = 0;
      }
      if (iVar4 == param_1) break;
      if (iVar4 == 0) {
        piVar3 = (int *)*piVar2;
        if (piVar2 != *(int **)(in_ECX + 4)) {
          *(int **)piVar2[1] = piVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(piVar2,DAT_011e86d8);
        }
      }
      else {
        piVar3 = (int *)*piVar2;
      }
      piVar2 = piVar3;
      if (piVar3 == piVar1) {
        return;
      }
    }
    piVar2[2] = 0;
    if (piVar2 != *(int **)(in_ECX + 4)) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
    }
  }
  return;
}



// 004ecb40  IdList_AdvanceValid

/* AI name (med): Advances list past entries with stale handles */

int IdList_AdvanceValid(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = in_ECX[1];
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    uVar4 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)(in_ECX[1] + 8)) &&
       ((&DAT_011e8cf0)[uVar4 * 2] != 0)) break;
    piVar3 = (int *)in_ECX[1];
    iVar2 = *piVar3;
    if (piVar3 != *(int **)(*in_ECX + 4)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  }
  return (&DAT_011e8cf0)[uVar4 * 2];
}



// 004ecbd0  List_EraseHead

/* AI name (med): unlinks current node and frees it */

void List_EraseHead(void)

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



// 004ecc10  List_PruneInactiveEntries

/* AI name (med): walks list, frees entries failing table check */

void List_PruneInactiveEntries(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  iVar2 = **(int **)(iVar1 + 4);
  in_ECX[1] = iVar2;
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar2 == iVar3) {
    return;
  }
  do {
    uVar5 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar5 * 2] != 0)
       ) {
      return;
    }
    piVar4 = (int *)in_ECX[1];
    iVar2 = *piVar4;
    if (piVar4 != *(int **)(iVar1 + 4)) {
      *(int *)piVar4[1] = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar4,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar3);
  return;
}



// 004eccc0  Obj_ShutdownAndFreeStreams

/* AI name (med): deletes critical section, frees stream objects */

void Obj_ShutdownAndFreeStreams(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void **ppvVar4;
  uint uVar5;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3430e;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  local_4 = 10;
  DAT_01279074 = 0;
  if (DAT_01279078 != 0) {
    ExceptionList = &local_c;
    if (*(int *)(DAT_01279078 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(DAT_01279078,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(DAT_01279078 + 8),DAT_011e86d8);
  }
  iVar1 = *(int *)(in_ECX + 0x88);
  DAT_01279078 = 0;
  ppvVar4 = &local_c;
  while( true ) {
    ExceptionList = ppvVar4;
    if (iVar1 == 0) {
      local_4._1_3_ = (undefined3)((uint)local_4 >> 8);
      local_4._0_1_ = 9;
      IO::DynamicStream::ctor_dtor();
      if (*(int *)(in_ECX + 0x104) == 0) {
        local_4._0_1_ = 7;
        DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
        Node_UnlinkAndDelete();
        local_4._0_1_ = 6;
        Node_UnlinkAndDelete();
        local_4._0_1_ = 5;
        Node_UnlinkAndDelete();
        local_4 = CONCAT31(local_4._1_3_,4);
        Node_UnlinkAndDelete();
        List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x84),DAT_011e86d8);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x104),DAT_011e86d8);
    }
    puVar2 = *(undefined4 **)(**(int **)(in_ECX + 0x84) + 8);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1,uVar5);
    }
    piVar3 = (int *)**(int **)(in_ECX + 0x84);
    if (piVar3 != *(int **)(in_ECX + 0x84)) break;
    iVar1 = *(int *)(in_ECX + 0x88);
    ppvVar4 = ExceptionList;
  }
  *(int *)piVar3[1] = *piVar3;
  *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar3,DAT_011e86d8);
}



// 004ece60  sr::ObjectManager::vf18

undefined1 sr::ObjectManager::vf18(undefined4 param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
  uVar1 = Handles_PruneStale(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
  return uVar1;
}



// 004eceb0  List_LinkNewNodeAtEnd

/* AI guess (low): List_LinkNewNodeAtEnd - Links newly allocated node into list
   AI name (med): Links newly allocated node into list end */

void List_LinkNewNodeAtEnd(undefined4 param_1)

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



// 004ecf20  List_UnlinkFirstNode

/* AI name (med): unlinks first list node and frees it */

void List_UnlinkFirstNode(void)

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



// 004ecf80  sr::ObjectManager::vf10

uint sr::ObjectManager::vf10(void)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = Handles_CountValid();
  if (uVar1 == 0) {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return 1;
      }
      Pool_ReleaseNodes();
      uVar1 = (**(code **)(*piVar2 + 0x78))();
      if ((char)uVar1 == '\0') break;
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return uVar1 & 0xffffff00;
}



// 004ed000  sr::ObjectManager::vf0C

void sr::ObjectManager::vf0C(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34338;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  iVar1 = **(int **)(in_ECX + 0x84);
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  ExceptionList = local_c;
  return;
}



// 004ed090  sr::ObjectManager::vf0D

void sr::ObjectManager::vf0D(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34368;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  iVar1 = **(int **)(in_ECX + 0x84);
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  ExceptionList = local_c;
  return;
}



// 004ed120  sr::ObjectManager::vf17

void sr::ObjectManager::vf17(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
  HandleList_RemoveMatching(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
  return;
}



// 004ed150  Obj_InitAllocIndexNeg1

/* AI guess (low): Obj_InitAllocIndexNeg1 - allocates, zeroes count, sets index to -1
   AI name (med): Allocates, zeroes count, sets index to -1 */

void Obj_InitAllocIndexNeg1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 004ed170  List_InsertNewNode

/* AI name (med): Allocates node and links it after tail */

void List_InsertNewNode(int param_1)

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



// 004ed1c0  Init_AllocIndexNeg1_004ed1c0

/* AI guess (low): Unk_InitDefaultIndex - Allocates helper, sets +8 zero and +0xC to -1
   AI name (med): Allocates helper, zeroes +8, sets +0xC to -1 */

void Init_AllocIndexNeg1_004ed1c0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 004ed1e0  List_InsertAfter

/* AI guess (low): List_InsertAfter - allocates node and links into list
   AI name (med): Allocates node and links into list */

void List_InsertAfter(int param_1)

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



// 004ed250  Ctor_InitLockedObject

/* AI name (med): initializes critical section and zeroes fields */

void Ctor_InitLockedObject(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// 004ed280  List_PushLocked

/* AI name (med): critical section, allocates and links node */

void List_PushLocked(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34398;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  local_4 = 0;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 0x44);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  ExceptionList = local_c;
  return;
}



// 004ed320  sr::ObjectManager::vf11

void sr::ObjectManager::vf11(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined1 auStack_c2 [5];
  undefined1 auStack_bd [9];
  int local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [12];
  int local_9c;
  int local_98;
  uint local_94;
  int *local_90;
  int local_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_68 [68];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e343cb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_9c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
  local_98 = 0;
  local_94 = 0xffffffff;
  local_b0 = (undefined1 *)(in_ECX + 0x40);
  local_14 = 0;
  local_b4 = 0;
  local_ac = 0;
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    local_90 = (int *)(&DAT_011e8cf0)[(piVar2[7] & 0xffffU) * 2];
    local_8c = (&DAT_011e8cf4)[(piVar2[7] & 0xffffU) * 2];
    if (local_8c == piVar2[7]) {
      piVar4 = local_90;
    }
    else {
      piVar4 = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar4 + 0x38))();
    if ((cVar1 == '\0') && (cVar1 = (**(code **)(*piVar2 + 0x7c))(), cVar1 != '\0')) {
      iStack_88 = piVar2[1];
      piVar2 = (int *)(local_9c + 4);
      iVar3 = std::bad_alloc::ctor_dtor(local_9c,*(undefined4 *)(local_9c + 4),&iStack_88);
      std::length_error::ctor_dtor(1);
      *piVar2 = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
      local_b4 = local_b4 + 1;
    }
    piVar2 = (int *)Cache_FindNextEntry();
  }
  (**(code **)(*param_1 + 0x1c))(&local_b4,4);
  local_b0 = auStack_a8;
  local_ac = 0;
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  if (piVar2 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      auStack_bd[0] = (**(code **)(*piVar2 + 0x9c))();
      (**(code **)(*param_1 + 0x1c))(auStack_bd,1);
      if ((*(ushort *)(piVar2 + 1) & 0x8000) == 0) {
        local_94 = *(ushort *)(piVar2 + 1) >> 0xd & 3;
      }
      else {
        local_94 = 4;
      }
      (**(code **)(*param_1 + 0x1c))(&local_94,4);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x8c))(auStack_68);
      local_9c = *piVar2;
      local_98 = piVar2[1];
      local_94 = piVar2[2];
      local_90 = (int *)piVar2[3];
      local_8c = piVar2[4];
      iStack_88 = piVar2[5];
      iStack_84 = piVar2[6];
      iStack_80 = piVar2[7];
      iStack_7c = piVar2[8];
      iStack_78 = piVar2[9];
      iStack_74 = piVar2[10];
      iStack_70 = piVar2[0xb];
      (**(code **)(*param_1 + 0x1c))(&local_9c,0x30);
      Serialize_WriteRange(param_1,param_2);
      piVar2 = (int *)Cache_FindNextEntry();
    } while (piVar2 != (int *)0x0);
  }
  local_1c = (void *)0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = pvStack_24;
  return;
}



// 004ed5e0  sr::ObjectManager::vf12

void sr::ObjectManager::vf12(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 unaff_EDI;
  char cVar5;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_92 [2];
  int iStack_90;
  int iStack_8c;
  undefined1 local_84 [4];
  undefined1 *puStack_80;
  int iStack_7c;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [12];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e343f8;
  local_1c = ExceptionList;
  uStack_a4 = DAT_01106d90 ^ (uint)(auStack_92 + -0xe);
  ExceptionList = &local_1c;
  uStack_a8 = 0x4ed618;
  local_5c = std::bad_alloc::ctor_dtor();
  local_58 = 0;
  local_54 = 0xffffffff;
  uStack_a8 = 4;
  puStack_ac = local_84;
  local_14 = 0;
  (**(code **)(*param_1 + 0x18))();
  iStack_90 = 0;
  if (0 < iStack_8c) {
    do {
      (**(code **)(*param_1 + 0x18))(auStack_92 + -3,1);
      piVar1 = &iStack_90;
      (**(code **)(*param_1 + 0x18))(piVar1,4);
      cVar5 = (char)((uint)piVar1 >> 0x18);
      (**(code **)(*param_1 + 0x18))(auStack_68,0x30);
      piVar1 = (int *)Serial_CreateObjectFromClass(param_1,param_2,unaff_EDI,DAT_01268cf0);
      if (piVar1 == (int *)0x0) {
        puStack_ac = (undefined1 *)0x0;
      }
      else {
        puStack_ac = (undefined1 *)piVar1[1];
      }
      piVar4 = (int *)(iStack_7c + 4);
      iVar2 = std::bad_alloc::ctor_dtor(iStack_7c,*piVar4,&puStack_ac);
      std::length_error::ctor_dtor(1);
      *piVar4 = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      (**(code **)(*piVar1 + 0x90))(auStack_70);
      (**(code **)(*piVar1 + 0xb8))(0,0xffffffdf);
      uVar3 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
      piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
      iVar2 = (&DAT_011e8cf4)[uVar3 * 2];
      if (cVar5 == '\0') {
        if (iVar2 != *(int *)(DAT_012790c4 + 0x9c)) {
          piVar4 = (int *)0x0;
        }
        (**(code **)(*piVar4 + 0x8c))(piVar1);
        (**(code **)(*piVar1 + 0x94))(&puStack_80,1);
      }
      else {
        if (iVar2 != *(int *)(DAT_012790c4 + 0x9c)) {
          piVar4 = (int *)0x0;
        }
        iStack_90 = iVar2;
        (**(code **)(*piVar4 + 0x8c))(piVar1);
        Obj_SwapHandlers(piVar1);
      }
      iStack_90 = iStack_90 + 1;
    } while (iStack_90 < iStack_8c);
  }
  puStack_80 = auStack_68;
  iStack_7c = 0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x80))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  local_1c = (void *)0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = pvStack_24;
  return;
}



// 004ed840  Cache_UpdateLocked

/* AI guess (low): Cache_UpdateLocked - Locked update with four helper calls
   AI name (med): Locked cache update with helper calls */

void Cache_UpdateLocked(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_4e [2];
  undefined4 uStack_48;
  LPCRITICAL_SECTION local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int *local_30;
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34430;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_4e + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  local_c = 0;
  local_44 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_40 = in_ECX + 0x40;
  local_c = CONCAT31(local_c._1_3_,1);
  local_3c = 0;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    uVar3 = *(uint *)(iVar2 + 0x1c) & 0xffff;
    local_30 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    local_2c = (&DAT_011e8cf4)[uVar3 * 2];
    if (local_2c == *(int *)(iVar2 + 0x1c)) {
      piVar4 = local_30;
    }
    else {
      piVar4 = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar4 + 0x38))();
    if (cVar1 == '\0') {
      if (iVar2 == 0) {
        uStack_48 = 0;
      }
      else {
        uStack_48 = *(undefined4 *)(iVar2 + 4);
      }
      piVar4 = (int *)(local_24 + 4);
      iVar2 = std::bad_alloc::ctor_dtor(local_24,*(undefined4 *)(local_24 + 4),&uStack_48);
      std::length_error::ctor_dtor(1);
      *piVar4 = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
    }
    iVar2 = Cache_FindNextEntry();
  }
  local_c = local_c & 0xffffff00;
  LeaveCriticalSection(lpCriticalSection);
  puStack_38 = local_28;
  uStack_34 = 0;
  Cache_ReclaimStaleNodes();
  piVar4 = (int *)Cache_FindNextEntry();
  while (piVar4 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar4 + 0x54))();
    piVar4 = (int *)Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 004ed9f0  sr::ObjectManager::vf05

undefined4 sr::ObjectManager::vf05(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  code *pcVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined1 auStack_3e [2];
  int local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  void *pvStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34458;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_3e + -10);
  ExceptionList = &local_14;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x60);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x78));
  local_38 = Handles_CountValid(uVar2);
  pcVar4 = InterlockedDecrement_exref;
  InterlockedDecrement((LONG *)(in_ECX + 0x78));
  LeaveCriticalSection(lpCriticalSection);
  local_38 = local_38 + -0x40;
  local_30 = w_QueryPerformanceCounter();
  fVar5 = (float10)Math_ScaleInt64ToFloat(&local_30);
  local_20 = (double)fVar5;
  TestNodeList_Clear();
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x78));
  local_c = 0;
  cVar1 = List_PruneStaleEntries();
  if (cVar1 != '\0') {
    InterlockedDecrement((LONG *)(in_ECX + 0x78));
    LeaveCriticalSection(lpCriticalSection);
    ExceptionList = local_14;
    return 0;
  }
  local_30._4_4_ = (int *)0x0;
  local_30._0_4_ = in_ECX + 0x50;
  List_PruneInactiveEntries();
  piVar3 = (int *)IdList_AdvanceValid();
  if (piVar3 != (int *)0x0) {
    do {
      if (local_30._4_4_ != *(int **)((int)local_30 + 4)) {
        *(int **)local_30._4_4_[1] = (int *)*local_30._4_4_;
        *(int *)(*local_30._4_4_ + 4) = local_30._4_4_[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_30._4_4_,DAT_011e86d8);
      }
      local_30._4_4_ = (int *)*local_30._4_4_;
      cVar1 = (**(code **)(*piVar3 + 0x18))();
      if (cVar1 == '\0') {
        (**(code **)(*piVar3 + 0x1c))();
      }
      if (local_38 < 1) {
        uVar6 = w_QueryPerformanceCounter();
        uStack_28 = uVar6;
        fVar5 = (float10)Math_ScaleInt64ToFloat(&uStack_28);
        if ((float10)0.0005 < fVar5 - (float10)local_20) break;
      }
      local_38 = local_38 + -1;
      piVar3 = (int *)IdList_AdvanceValid();
    } while (piVar3 != (int *)0x0);
    pcVar4 = InterlockedDecrement_exref;
  }
  (*pcVar4)(in_ECX + 0x78);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = pvStack_18;
  return 1;
}



// 004edbb0  sr::ObjectManager::vf16

void sr::ObjectManager::vf16(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(byte *)(param_1 + 0x28) & 0x30) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xe0);
    EnterCriticalSection(lpCriticalSection);
    cVar1 = Handles_PruneStale(param_1);
    LeaveCriticalSection(lpCriticalSection);
    if (cVar1 == '\0') {
      EnterCriticalSection(lpCriticalSection);
      local_4 = 0;
      List_InsertAfter(param_1);
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004edc40  Container_InitCriticalSection

/* AI name (med): Initializes container fields and critical section */

void Container_InitCriticalSection(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// 004edc70  Init_CriticalSectionHolder

/* AI name (med): allocates object, sets sentinel values, inits critical section */

void Init_CriticalSectionHolder(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 004edca0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined1 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined1 auStackY_c4 [128];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3453e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c);
  ExceptionList = &local_c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  local_4 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  local_4._0_1_ = 1;
  uVar2 = ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 0x44) = uVar2;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  local_4._0_1_ = 2;
  uVar2 = ctor_dtor();
  *(undefined4 *)(in_ECX + 0x54) = uVar2;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x60));
  *(undefined4 *)(in_ECX + 0x78) = 0;
  local_4._0_1_ = 3;
  uVar2 = ctor_dtor();
  *(undefined4 *)(in_ECX + 0x84) = uVar2;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  local_4._0_1_ = 4;
  uVar2 = ctor_dtor();
  *(undefined4 *)(in_ECX + 0xa0) = uVar2;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0xffffffff;
  local_4._0_1_ = 5;
  uVar2 = ctor_dtor();
  *(undefined4 *)(in_ECX + 0xb0) = uVar2;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0xffffffff;
  local_4._0_1_ = 6;
  uVar2 = ctor_dtor();
  *(undefined4 *)(in_ECX + 0xc0) = uVar2;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0xffffffff;
  local_4._0_1_ = 7;
  uVar2 = ctor_dtor();
  *(undefined4 *)(in_ECX + 0xd4) = uVar2;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  local_4._0_1_ = 9;
  ctor_dtor(0);
  DAT_01279074 = in_ECX;
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined1 *)(in_ECX + 0xcc) = 0;
  *(undefined1 *)(in_ECX + 0xcd) = 0;
  local_4 = CONCAT31(local_4._1_3_,10);
  if (*(int *)(in_ECX + 0x100) < 0x400) {
    *(undefined4 *)(in_ECX + 0x100) = 0x400;
  }
  if (*(int *)(in_ECX + 0x108) < 0x400) {
    uVar1 = *(uint *)(in_ECX + 0x100);
    iVar7 = *(int *)(in_ECX + 0xfc);
    if (uVar1 != *(uint *)(in_ECX + 0x108)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
      }
      iVar3 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar1 * 0x14),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x104) != 0) {
        if (*(int *)(in_ECX + 0x108) <= iVar7) {
          iVar7 = *(int *)(in_ECX + 0x108);
        }
        if (iVar7 != 0) {
          iVar6 = iVar7 * 0x14;
          do {
            iVar6 = iVar6 + -0x14;
            iVar4 = *(int *)(in_ECX + 0x104) + iVar6;
            *(undefined8 *)(iVar3 + iVar6) = *(undefined8 *)(*(int *)(in_ECX + 0x104) + iVar6);
            *(undefined8 *)(iVar3 + 8 + iVar6) = *(undefined8 *)(iVar4 + 8);
            iVar7 = iVar7 + -1;
            *(undefined4 *)(iVar3 + 0x10 + iVar6) = *(undefined4 *)(iVar4 + 0x10);
          } while (iVar7 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x104) = iVar3;
      *(uint *)(in_ECX + 0x108) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0xfc) = 0x400;
  if (*(int *)(in_ECX + 0x100) < 0) {
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  if (*(int *)(in_ECX + 0x108) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x100);
    iVar7 = *(int *)(in_ECX + 0xfc);
    if (uVar1 != *(uint *)(in_ECX + 0x108)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
      }
      iVar3 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar1 * 0x14),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x104) != 0) {
        if (*(int *)(in_ECX + 0x108) <= iVar7) {
          iVar7 = *(int *)(in_ECX + 0x108);
        }
        if (iVar7 != 0) {
          iVar6 = iVar7 * 0x14;
          do {
            iVar6 = iVar6 + -0x14;
            iVar4 = *(int *)(in_ECX + 0x104) + iVar6;
            *(undefined8 *)(iVar3 + iVar6) = *(undefined8 *)(*(int *)(in_ECX + 0x104) + iVar6);
            *(undefined8 *)(iVar3 + 8 + iVar6) = *(undefined8 *)(iVar4 + 8);
            iVar7 = iVar7 + -1;
            *(undefined4 *)(iVar3 + 0x10 + iVar6) = *(undefined4 *)(iVar4 + 0x10);
          } while (iVar7 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x104) = iVar3;
      *(uint *)(in_ECX + 0x108) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  piVar5 = (int *)Mem_AllocWithTlsHeap(0x10,DAT_01278cc4);
  if (piVar5 == (int *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1e98,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *piVar5 = 0;
  piVar5[1] = 0;
  piVar5[2] = 0;
  piVar5[3] = 0;
  DAT_01279078 = piVar5;
  if (piVar5[1] < 0x400) {
    piVar5[1] = 0x400;
  }
  if (piVar5[3] < 0x400) {
    uVar1 = piVar5[1];
    iVar7 = *piVar5;
    if (uVar1 != piVar5[3]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar5[2],DAT_011e86d8);
      }
      iVar3 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                        (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
      if (piVar5[2] != 0) {
        if (piVar5[3] <= iVar7) {
          iVar7 = piVar5[3];
        }
        if (iVar7 != 0) {
          iVar6 = iVar7 * 0xc;
          do {
            iVar4 = piVar5[2];
            iVar6 = iVar6 + -0xc;
            *(undefined8 *)(iVar3 + iVar6) = *(undefined8 *)(iVar4 + iVar6);
            iVar7 = iVar7 + -1;
            *(undefined4 *)((undefined8 *)(iVar3 + iVar6) + 1) = *(undefined4 *)(iVar4 + iVar6 + 8);
          } while (iVar7 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar5[2],DAT_011e86d8);
      }
      piVar5[2] = iVar3;
      piVar5[3] = uVar1;
    }
  }
  *piVar5 = 0x400;
  *(undefined1 *)(in_ECX + 4) = param_1;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined1 *)(in_ECX + 0x10c) = 0;
  *(undefined1 *)(in_ECX + 0x10d) = 0;
  *(undefined8 *)(in_ECX + 0x8c) = 0;
  *(undefined8 *)(in_ECX + 0x94) = 0;
  ExceptionList = local_c;
  return;
}



// 004ee170  NoOp_Stub

/* AI name (high): Empty function body */

void NoOp_Stub(void)

{
  return;
}



// 004ee180  Stub_Empty

/* AI name (high): empty body */

void Stub_Empty(void)

{
  return;
}



// 004ee1c0  Adept::ManageTextureCacheTask::vf01

undefined1 Adept::ManageTextureCacheTask::vf01(void)

{
  ::Stub_Empty();
  return 0;
}



// 004ee1d0  Adept::ProcessAudioTask::vf01

undefined1 Adept::ProcessAudioTask::vf01(void)

{
  if (DAT_01279030 != 0) {
    Audio_RenderTick();
  }
  return 0;
}



// 004ee340  Adept::FryDeathRowTask::vf01

void Adept::FryDeathRowTask::vf01(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ee34b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279074 + 0x14))();
  return;
}



// 004ee350  Adept::RoutePacketsTask::vf01

uint Adept::RoutePacketsTask::vf01(void)

{
  uint uVar1;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e34568;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_10);
  uStack_4 = 0;
  Net_ShutdownServices();
  (**(code **)(*DAT_01278c80 + 4))();
  if (DAT_01278c34 != (int *)0x0) {
    (**(code **)(*DAT_01278c34 + 0x28))();
    (**(code **)(*DAT_01279074 + 0x18))();
    (**(code **)(*DAT_01278c34 + 0x24))();
  }
  uStack_4 = 0xffffffff;
  uVar1 = Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar1 & 0xffffff00;
}



// 004ee3e0  Adept::ProcessVoiceTask::vf01

undefined1 Adept::ProcessVoiceTask::vf01(void)

{
  if (DAT_01278d08 != 0) {
    Audio_UpdateVoices();
  }
  return 0;
}



// 004ee4f0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e9c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004ee5f0  List_ResetAndFreeHead

/* AI guess (low): Check_FatalOnNull_004ee5f0 - Calls no-return helper on failure
   AI name (med): Resets list head, frees old head node if any */

void List_ResetAndFreeHead(void)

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



// 004ee630  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34599;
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



// 004ee6f0  Adept::BackgroundTasks::vf01

uint Adept::BackgroundTasks::vf01(void)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar1 = piVar2 + 2;
      piVar2 = (int *)*piVar2;
      piVar1 = (int *)(**(code **)(*(int *)*piVar1 + 4))();
    } while (piVar2 != (int *)*(int *)(in_ECX + 8));
  }
  return (uint)piVar1 & 0xffffff00;
}



// 004ee770  FUN_004ee770

/* AI guess (low): Unk_ListLink_004ee770 - Pointer fixup with allocator destructor
   AI guess (low): Node_SelfLinkAlloc - Allocates node and self-links its pointer fields
   AI guess (low): Node_SelfLinkAlloc - Allocates node and self-links pointer fields */

void FUN_004ee770(void)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1,0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 004ee790  Obj_DeleteWithCleanup

/* AI name (med): calls cleanup helper then frees object */

void Obj_DeleteWithCleanup(void)

{
  int in_ECX;
  
  List_ResetAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004ee7c0  Node_Create3Fields_004ee7c0

/* AI guess (low): Class_CopyFromPtr - Allocates then copies pointer value
   AI name (med): Allocates node and stores three fields */

void Node_Create3Fields_004ee7c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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



// 004ee810  Obj_InitFromFactory

/* AI guess (low): Obj_InitFromFactory - sets member from FUN_004ee770, clears next field
   AI name (med): Sets member from node factory, clears next field */

void Obj_InitFromFactory(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004ee770();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004ee830  Class_DeletingDtorB

/* AI name (med): cleanup helper then frees object */

void Class_DeletingDtorB(void)

{
  int in_ECX;
  
  List_ResetAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004ee890  Adept::BackgroundTasks::ctor_dtor

void Adept::BackgroundTasks::ctor_dtor(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  uVar1 = FUN_004ee770();
  in_ECX[2] = uVar1;
  in_ECX[3] = 0;
  return;
}



// 004ee8c0  Adept::BackgroundTasks::ctor_dtor

void Adept::BackgroundTasks::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e345cb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  piVar2 = *(int **)in_ECX[2];
  local_4 = 0;
  if (piVar2 != (int *)in_ECX[2]) {
    do {
      if ((undefined4 *)piVar2[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar2[2])(1,uVar1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)in_ECX[2]);
  }
  List_ResetAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
}



// 004ee990  Adept::BackgroundTasks::vf00

void Adept::BackgroundTasks::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004ee9c0  Tree_InsertKey

/* AI guess (low): Tree_InsertKey - allocates tree node and links it
   AI name (med): Allocates tree node and links it */

void Tree_InsertKey(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = Node_Create3Fields_004ee7c0(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 004eea40  Adept::WatchdogThread::ctor_dtor

void Adept::WatchdogThread::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e345f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[3] != 0) {
    Thread_WaitAndCloseHandle(uVar1);
  }
  CloseHandle((HANDLE)in_ECX[8]);
  DAT_0127907c = 0;
  local_4 = 0xffffffff;
  Generic::Thread::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 004eeaf0  Adept::NetworkWatchdogThread::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Adept::NetworkWatchdogThread::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  _DAT_01279080 = 0;
  Generic::Thread::ctor_dtor();
  return;
}



// 004eeb20  Adept::WatchdogThread::vf00

void Adept::WatchdogThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004eeb50  Adept::WatchdogThread::vf01

undefined4 Adept::WatchdogThread::vf01(void)

{
  DWORD DVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  if (*(int *)(in_ECX + 0x14) != 0) {
    return 0;
  }
  do {
    DVar1 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),10000);
    if (*(int *)(in_ECX + 0x14) != 0) {
      return 0;
    }
    if ((*(char *)(in_ECX + 0x1c) != '\0') && (DVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0x14) = 1;
      *(undefined1 *)(in_ECX + 0x1c) = 0;
    }
  } while (*(int *)(in_ECX + 0x14) == 0);
  return 0;
}



// 004eeba0  Adept::NetworkWatchdogThread::vf00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Adept::NetworkWatchdogThread::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  _DAT_01279080 = 0;
  Generic::Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004eebe0  Adept::NetworkWatchdogThread::vf01

undefined4 Adept::NetworkWatchdogThread::vf01(void)

{
  DWORD DVar1;
  int in_ECX;
  
  do {
    DVar1 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),100);
    if (DVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x14) = 1;
    }
    else {
      Timer_CheckIdleTimeout();
    }
  } while (*(int *)(in_ECX + 0x14) == 0);
  return 0;
}



// 004eec20  ReleaseGlobalObj01279084

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01279084(void)

{
  if (DAT_01279084 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279084)(1);
  }
  DAT_01279084 = (undefined4 *)0x0;
  return;
}



// 004eec40  Adept::Receiver::vf01

void Adept::Receiver::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279084);
  Stub_NoOp_46d8a0(param_1,uVar1,param_3);
  return;
}



// 004eec70  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 004eeca0  Table_FindByNameCI

/* AI name (med): Case-insensitive name search in 0xc table */

int Table_FindByNameCI(char *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    iVar2 = 0;
    do {
      iVar1 = _stricmp(param_1,*(char **)(*(int *)(in_ECX + 0x28) + 4 + iVar2));
      if (iVar1 == 0) {
        return *(int *)(in_ECX + 0x28) + iVar3 * 0xc;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(in_ECX + 0x24));
  }
  return 0;
}



// 004ef280  HandleTable_GetPtr

/* AI name (med): returns table entry when handle id matches */

undefined4 HandleTable_GetPtr(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ef2d0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  return;
}



// 004ef2e0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  return;
}



// 004ef3b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34629;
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



// 004ef430  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34659;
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



// 004ef640  Fill_DwordRange

/* AI name (high): Loop fills range with value from source */

void Fill_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004ef660  Mem_FillDwordRangeAlt

/* AI name (med): Same dword range fill as Mem_FillDwordRange */

void Mem_FillDwordRangeAlt(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004ef7d0  Adept::ReceiverTapEntry::vf00

undefined1 Adept::ReceiverTapEntry::vf00(void)

{
  return 1;
}



// 004ef7f0  Adept::Application::vf10

void Adept::Application::vf10(int param_1)

{
  int in_ECX;
  
  if (*(int *)(*(int *)(in_ECX + 8) + 0x24) < *(int *)(param_1 + 4)) {
    (*(code *)0x0)(param_1);
    return;
  }
  (**(code **)(*(int *)(*(int *)(in_ECX + 8) + 0x28) + -4 + *(int *)(param_1 + 4) * 0xc))(param_1);
  return;
}



// 004ef8a0  Buffer_ResetFields

/* AI name (med): frees buffer and zeroes three fields */

void Buffer_ResetFields(void)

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



// 004ef8e0  Buffer_ReleaseAndClear_004ef8e0

/* AI name (med): same release-and-zero pattern as Buffer_ReleaseAndClear */

void Buffer_ReleaseAndClear_004ef8e0(void)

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



// 004ef910  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f18,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004ef960  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f18,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004ef9f0  w_memmove_s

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



// 004efa20  w_memmove_s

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



// 004efb90  Vec_FreeAndClear

/* AI name (high): frees buffer and zeroes three fields */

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



// 004efc00  Buf_FreeAndReset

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



// 004efe20  EventDispatcher_Broadcast

/* AI name (med): Dispatches event to listeners and recurses into children */

void EventDispatcher_Broadcast(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStackY_b8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34688;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  piVar5 = *(int **)(param_2 + 0x34);
  local_4 = 0;
  if (piVar5 != *(int **)(param_2 + 0x38)) {
    do {
      puVar1 = (undefined4 *)*piVar5;
      piVar5 = piVar5 + 1;
      piVar2 = (int *)(&DAT_011e8cf0)[(puVar1[2] & 0xffff) * 2];
      if (((((&DAT_011e8cf4)[(puVar1[2] & 0xffff) * 2] == puVar1[2]) && (piVar2 != (int *)0x0)) &&
          (puVar1[1] == *(int *)(param_1 + 4))) &&
         (cVar3 = (**(code **)*puVar1)(param_1,uVar4), cVar3 != '\0')) {
        (**(code **)(*piVar2 + 0x38))(param_1);
      }
    } while (piVar5 != *(int **)(param_2 + 0x38));
  }
  local_4 = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  iVar6 = *(int *)(param_2 + 0xc);
  if (iVar6 != 0) {
    do {
      EventDispatcher_Broadcast(param_1,iVar6);
      iVar6 = *(int *)(iVar6 + 0x10);
    } while (iVar6 != 0);
  }
  ExceptionList = local_c;
  return;
}



// 004eff30  Buffer_FreeAndClear

/* AI name (med): frees pointer then zeroes three fields */

void Buffer_FreeAndClear(void)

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



// 004eff60  Buf_FreeAndClear_3

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear_3(void)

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



// 004f0030  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x004f0054) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 004f00d0  w_memmove_s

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



// 004f0110  w_memmove_s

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



// 004f0150  Adept::Application::vf11

void Adept::Application::vf11(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  if (*(undefined4 **)(in_ECX + 0x10) != *(undefined4 **)(in_ECX + 0x14)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(**(undefined4 **)(in_ECX + 0x10),DAT_011e86d8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  return;
}



// 004f01c0  Adept::Application::vf0F

void Adept::Application::vf0F(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *in_ECX;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e346b8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  local_4 = 0;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)in_ECX[5]) {
    uVar1 = *(undefined4 *)in_ECX[4];
    (**(code **)(*in_ECX + 0x40))(uVar1,uVar2);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(uVar1,DAT_011e86d8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  ExceptionList = local_c;
  return;
}



// 004f0300  Table_FreeMatchingLocked

/* AI guess (low): Table_LockedLookup - Lookup under critical section with fatal check
   AI name (med): Locked table walk, frees entries matching this object */

void Table_FreeMatchingLocked(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *local_c;
  
  iVar1 = *(int *)(in_ECX + 8);
  cVar3 = Tree_IsAncestorOf(DAT_01279084);
  do {
    if (cVar3 == '\0') {
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
    local_c = *(int **)(iVar1 + 0x34);
    if (local_c != *(int **)(iVar1 + 0x38)) {
      do {
        iVar2 = *local_c;
        uVar4 = *(uint *)(iVar2 + 8) & 0xffff;
        iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 8)) {
          iVar5 = 0;
        }
        if (iVar5 == in_ECX) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar2,DAT_011e86d8);
        }
        local_c = local_c + 1;
      } while (local_c != *(int **)(iVar1 + 0x38));
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
    cVar3 = Tree_IsAncestorOf(DAT_01279084);
  } while( true );
}



// 004f0430  Adept::ReceiverClassData::ctor_dtor

void Adept::ReceiverClassData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (*(char *)(in_ECX + 0xb) != '\0') {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[10],DAT_011e86d8);
  }
  if (in_ECX[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  Connect::NodeClassData::ctor_dtor();
  return;
}



// 004f04f0  Array_FillDword

/* AI name (high): copies one dword value repeatedly */

undefined4 * Array_FillDword(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 004f0520  Mem_FillDwordRange

/* AI name (med): fills consecutive dwords with one value */

undefined4 * Mem_FillDwordRange(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 004f0550  Vector_InsertRange

/* AI name (med): Grows vector and inserts N elements */

void Vector_InsertRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Array_FillDword(uVar3,param_2,&param_3);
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
      Array_FillDword(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3)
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



// 004f0710  Vec_InsertDwords

/* AI name (med): Grows dword vector and inserts elements */

void Vec_InsertDwords(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Mem_FillDwordRange(uVar3,param_2,&param_3);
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
      Mem_FillDwordRange(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                         &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Mem_FillDwordRangeAlt(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Mem_FillDwordRangeAlt(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 004f08d0  Adept::Receiver::ctor_dtor

void Adept::Receiver::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e346e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  ExceptionList = local_c;
  return;
}



// 004f0930  Adept::Receiver::ctor_dtor

void Adept::Receiver::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e34723;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  if ((undefined4 *)in_ECX[4] != (undefined4 *)in_ECX[5]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)in_ECX[4],DAT_011e86d8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  Table_FreeMatchingLocked(uVar1);
  if (in_ECX[4] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
  }
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 004f0a10  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004f0bbc) */

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int *param_9)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34753;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Connect::ClassData::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  in_ECX[8] = param_7;
  *in_ECX = Adept::ReceiverClassData::vftable;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  local_4 = 1;
  if (((short)param_4 == 0xb) && ((char)param_3 == '\b')) {
    param_2 = 0;
  }
  if ((param_8 == 0) && (param_2 != 0)) {
    *(undefined1 *)(in_ECX + 0xb) = 0;
    in_ECX[10] = *(undefined4 *)(param_2 + 0x28);
    in_ECX[9] = *(undefined4 *)(param_2 + 0x24);
  }
  else {
    *(undefined1 *)(in_ECX + 0xb) = 1;
    in_ECX[9] = 0;
    if (0 < param_8) {
      piVar4 = param_9;
      iVar5 = param_8;
      do {
        if ((int)in_ECX[9] < *piVar4) {
          in_ECX[9] = *piVar4;
        }
        piVar4 = piVar4 + 3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if ((param_2 != 0) && ((int)in_ECX[9] < *(int *)(param_2 + 0x24))) {
      in_ECX[9] = *(int *)(param_2 + 0x24);
    }
    iVar5 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)(uint)in_ECX[9] * 0xc) |
                       -(uint)((int)((ulonglong)(uint)in_ECX[9] * 0xc >> 0x20) != 0),DAT_01278cc4);
    if (iVar5 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f18,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    iVar6 = 0;
    in_ECX[10] = iVar5;
    if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x24))) {
      iVar5 = 0;
      do {
        iVar2 = *(int *)(param_2 + 0x28);
        iVar3 = in_ECX[10];
        *(undefined8 *)(iVar3 + iVar5) = *(undefined8 *)(iVar2 + iVar5);
        iVar6 = iVar6 + 1;
        *(undefined4 *)((undefined8 *)(iVar3 + iVar5) + 1) = *(undefined4 *)(iVar2 + iVar5 + 8);
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *(int *)(param_2 + 0x24));
    }
    if (0 < param_8) {
      do {
        puVar1 = (undefined8 *)(in_ECX[10] + -0xc + *param_9 * 0xc);
        *puVar1 = *(undefined8 *)param_9;
        piVar4 = param_9 + 2;
        param_9 = param_9 + 3;
        param_8 = param_8 + -1;
        *(int *)(puVar1 + 1) = *piVar4;
      } while (param_8 != 0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
    if (in_ECX[0xd] != in_ECX[0xe]) {
      in_ECX[0xe] = in_ECX[0xd];
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  }
  ExceptionList = local_c;
  return;
}



// 004f0bf0  Adept::ReceiverClassData::vf00

void Adept::ReceiverClassData::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004f0c20  Vec_MakeIteratorFromPtr

/* AI name (med): Converts pointer to index, inserts via helper */

void Vec_MakeIteratorFromPtr(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 004f0c70  Vec_MakeIteratorAt

/* AI name (med): Builds iterator pointer at index */

void Vec_MakeIteratorAt(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 004f0cc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34794;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f18,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::Receiver");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279084 = ctor_dtor(local_24,DAT_01268cf0,8,0xb,0,&DAT_00f1fe2c,0,1,&DAT_010f1f1c);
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



// 004f0dc0  Adept::Receiver::vf00

void Adept::Receiver::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004f0e90  SyncVec_PushBack

/* AI name (med): locked push_back into growing array */

void SyncVec_PushBack(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
  }
  else {
    puVar2 = *(undefined4 **)(in_ECX + 8);
    *puVar2 = *param_1;
    *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x004f0eef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  return;
}



// 004f0f00  Vector_PushBackLocked

/* AI name (med): locks, pushes value, grows buffer if full */

void Vector_PushBackLocked(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertDwords(*(undefined4 *)(in_ECX + 8),1,param_1);
  }
  else {
    puVar2 = *(undefined4 **)(in_ECX + 8);
    *puVar2 = *param_1;
    *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x004f0f5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  return;
}



// 004f0f70  Adept::Application::vf12

void Adept::Application::vf12(undefined4 *param_1)

{
  param_1 = (undefined4 *)(**(code **)*param_1)();
  SyncVec_PushBack(&param_1);
  return;
}



// 004f0fc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  uVar2 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f18,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = Adept::ReceiverTapEntry::vftable;
  puVar1[2] = 0;
  puVar1[1] = param_1;
  if (in_ECX != 0) {
    uVar2 = *(undefined4 *)(in_ECX + 4);
  }
  puVar1[2] = uVar2;
  param_1 = puVar1;
  Vector_PushBackLocked(&param_1);
  return;
}



// 004f1090  Global_ReleaseInstance

/* AI name (med): Calls global instance release with flag 1, clears pointer */

void Global_ReleaseInstance(void)

{
  if (DAT_012790c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012790c0)(1);
  }
  DAT_012790c0 = (undefined4 *)0x0;
  return;
}



// 004f10c0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 004f11a0  Mat3_SetFromEulerAngles

/* AI name (high): Builds rotation matrix from three sin/cos angles */

void Mat3_SetFromEulerAngles(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  float10 fVar7;
  
  fVar7 = (float10)_CIsin();
  fVar1 = (float)fVar7;
  fVar7 = (float10)_CIcos();
  fVar2 = (float)fVar7;
  fVar7 = (float10)_CIsin();
  fVar3 = (float)fVar7;
  fVar7 = (float10)_CIcos();
  fVar4 = (float)fVar7;
  fVar7 = (float10)_CIsin();
  fVar5 = (float)fVar7;
  fVar7 = (float10)_CIcos();
  fVar6 = (float)fVar7;
  in_ECX[6] = fVar2 * fVar3;
  in_ECX[1] = fVar5 * fVar2;
  *in_ECX = fVar6 * fVar4 + fVar5 * fVar3 * fVar1;
  in_ECX[4] = fVar2 * fVar6;
  in_ECX[3] = fVar6 * fVar3 * fVar1 - fVar5 * fVar4;
  in_ECX[7] = -0.0 - fVar1;
  in_ECX[5] = fVar5 * fVar3 + fVar6 * fVar4 * fVar1;
  in_ECX[2] = fVar5 * fVar4 * fVar1 - fVar6 * fVar3;
  in_ECX[8] = fVar4 * fVar2;
  return;
}



// 004f13f0  gaia::gaiaWorld::vf2B

void gaia::gaiaWorld::vf2B(int param_1)

{
  if (*(int *)(param_1 + 0x78) == 1) {
                    /* WARNING: Could not recover jumptable at 0x004f1409. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_01279074 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004f140e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279074 + 0x58))();
  return;
}



// 004f1410  gaia::gaiaWorld::vf4F

void gaia::gaiaWorld::vf4F(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)List_GetNthValidEntry(iVar3);
      (**(code **)(*piVar2 + 0x48))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// 004f1460  Table_GetValueByWordKey2

/* AI name (med): Same keyed table lookup as neighboring function */

undefined4 Table_GetValueByWordKey2(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004f14e0  Handle_GetValueIfMatch

/* AI guess (low): Unk_ReturnField_004f14e0 - Returns value with no visible strings
   AI name (med): Returns table value when handle index matches */

undefined4 Handle_GetValueIfMatch(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004f1530  Handle_ResolveObjectB

/* AI name (med): resolves handle if generation matches */

undefined4 Handle_ResolveObjectB(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004f1590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e347d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  DAT_012790c4 = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::World");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_012790c0 = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_01279618,8,1,6,&DAT_00f1feb8,0,0,0,0);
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



// 004f1690  CritSection_Destroy

/* AI name (high): DeleteCriticalSection on embedded lock then cleanup */

void CritSection_Destroy(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 004f16b0  Havok::hk_004f16b0

void Havok::hk_004f16b0(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined4 local_84;
  undefined4 *local_80;
  undefined1 local_7c [56];
  undefined1 local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34800;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_7c + -0x18);
  ExceptionList = &local_c;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_012790c0);
  Adept::Entity::vf01(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar3 = Handle_GetValueIfMatch(uVar1);
    IO::Resource::ctor_dtor(iVar3 + 0x68,1,1);
    local_4 = 0;
    iVar4 = Serial_CreateObjectFromClass(local_44,param_3,4,DAT_01279210);
    local_80 = (undefined4 *)(in_ECX + 0x9c);
    if (iVar4 == 0) {
      *local_80 = 0;
    }
    else {
      *local_80 = *(undefined4 *)(iVar4 + 4);
    }
    IO::Resource::ctor_dtor(iVar3 + 0x70,1,1);
    local_4._0_1_ = 1;
    iVar3 = Serial_CreateObjectFromClass(local_7c,param_3,4,DAT_01279210);
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x98) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(iVar3 + 4);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    IO::Stream::ctor_dtor();
    (**(code **)(*param_1 + 0x18))(&local_84,4);
    piVar5 = (int *)IdTable_GetValue_Dup();
    iVar3 = 0;
    if (0 < local_84) {
      do {
        uVar2 = Archive_ReadPolymorphicObject(param_1,param_3,0,0,DAT_01279618);
        (**(code **)(*piVar5 + 0x8c))(uVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_84);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004f1850  Serialize_WriteHeaderPair

/* AI guess (low): Serialize_WriteHeaderPair - Helper call then writes two stream fields
   AI name (med): Helper call then writes two stream fields */

void Serialize_WriteHeaderPair(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 auStackY_94 [128];
  
  piVar1 = param_1;
  Archive_WriteObjectData(param_1,param_2);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  (**(code **)(*piVar1 + 0x1c))(&param_1,1);
  (**(code **)(*piVar1 + 0x1c))(auStackY_94 + 0x90,4);
  return;
}



// 004f18a0  gaia::gaiaWorld::vf2E

undefined4 gaia::gaiaWorld::vf2E(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  undefined4 unaff_retaddr;
  
  if ((*(uint *)(in_ECX + 0x28) >> 2 & 1) != 0) {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0xfffffffb;
  }
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x9c)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x5c))(param_2);
  return unaff_retaddr;
}



// 004f1920  gaia::gaiaWorld::vf22

void gaia::gaiaWorld::vf22(int param_1)

{
  Pool_ReleaseNodeByKey(param_1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



// 004f1940  Obj_SwapHandlers

/* AI guess (low): Obj_SwapHandlers - compares two handles, calls vtables 0x3c/0x38/0xa4
   AI name (med): Compares two handles, calls vtables when they differ */

void Obj_SwapHandlers(int *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x10) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar4 + 0x10)) {
    piVar3 = (int *)0x0;
  }
  uVar1 = *(uint *)(in_ECX + 0x98) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x98)) {
    piVar2 = (int *)0x0;
  }
  if (piVar3 != piVar2) {
    (**(code **)(*piVar3 + 0x3c))(iVar4);
    (**(code **)(*piVar2 + 0x38))(iVar4);
    (**(code **)(*param_1 + 0xa4))();
  }
  if (((byte)param_1[10] & 0xc0) == 0x80) {
    param_1[10] = param_1[10] & 0xffffff3f;
  }
  return;
}



// 004f1a50  Object_SwitchIdEntries

/* AI name (med): Resolves two table entries by id and swaps virtual handlers */

void Object_SwitchIdEntries(int *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x10) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar4 + 0x10)) {
    piVar3 = (int *)0x0;
  }
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x9c)) {
    piVar2 = (int *)0x0;
  }
  if (piVar3 != piVar2) {
    (**(code **)(*piVar3 + 0x3c))(iVar4);
    (**(code **)(*piVar2 + 0x8c))(param_1);
    (**(code **)(*param_1 + 0xa8))();
  }
  return;
}



// 004f1b50  Adept_ProcessEntityQueue

/* AI name (med): calls Adept entity hook then drains queue */

void Adept_ProcessEntityQueue(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_14 [4];
  
  Adept::Entity::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    local_14[0] = Pool_ReleaseInactiveNodes();
    (**(code **)(*param_1 + 0x1c))(local_14,4);
    local_14[0] = 0;
    Cache_ReclaimStaleNodes();
    iVar1 = Cache_FindNextEntry();
    while (iVar1 != 0) {
      Pool_ReleaseNodes();
      Serialize_WriteRange(param_1,param_2);
      iVar1 = Cache_FindNextEntry();
    }
  }
  return;
}



// 004f1be0  gaia::gaiaWorld::vf2C

void gaia::gaiaWorld::vf2C(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  Adept::Entity::vf2C(param_1);
  if ((*(int *)(in_ECX + 0x78) != 1) &&
     (cVar1 = Queue_EnqueueUnlessFlagged_00480980(), cVar1 == '\0')) {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      (**(code **)(*piVar2 + 0xb0))(param_1);
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return;
}



// 004f1c60  Havok::World::vf53

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Havok::World::vf53(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  code *pcVar3;
  int *in_ECX;
  undefined4 local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3483b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_662c;
  ExceptionList = &local_c;
  local_662c = param_2;
  Connect::ParamErrorBase::ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x663cU);
  piVar1 = DAT_012799ac;
  local_4 = 0;
  cVar2 = Tree_IsAncestorOf(DAT_012793f4);
  if (cVar2 == '\0') {
    cVar2 = Tree_IsAncestorOf(DAT_01279ac4);
    if (cVar2 == '\0') {
      cVar2 = Tree_IsAncestorOf(DAT_01279a78);
      if (cVar2 == '\0') goto LAB_004f1d30;
      pcVar3 = *(code **)(*piVar1 + 0x4c);
    }
    else {
      pcVar3 = *(code **)(*piVar1 + 0x80);
    }
    (*pcVar3)(param_1,1);
  }
  else {
    (**(code **)(*in_ECX + 0x148))(param_1,local_662c);
  }
LAB_004f1d30:
  local_4 = 0xffffffff;
  local_6628 = Connect::ParamErrorBase::vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_662c);
  return;
}



// 004f1db0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  undefined4 local_66f4;
  undefined4 local_66f0;
  undefined4 local_66ec;
  undefined4 local_66e8;
  undefined4 local_66e4;
  undefined4 local_66e0;
  undefined4 local_66dc;
  undefined4 local_66d8;
  undefined4 local_66d4;
  undefined4 local_66d0;
  undefined4 local_66cc;
  undefined4 local_66c8;
  undefined4 local_66c4;
  undefined1 auStack_66c0 [12];
  LPCRITICAL_SECTION local_66b4;
  undefined1 local_66b0 [36];
  undefined4 local_668c;
  undefined4 local_6688;
  undefined4 local_6684;
  undefined **local_6640;
  void *local_663c;
  int local_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e34891;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&local_66f4;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_66c0 + -0x40);
  ExceptionList = &local_1c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xbc);
  local_66f4 = param_4;
  local_66b4 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0xd4));
  local_14 = 0;
  ctor_dtor(uVar1);
  local_14._0_1_ = 1;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_14 = CONCAT31(local_14._1_3_,2);
  local_66f0 = 0x3f800000;
  local_66ec = 0;
  local_66e8 = 0;
  local_66e4 = 0;
  local_66e0 = 0x3f800000;
  local_66dc = 0;
  local_66d8 = 0;
  local_66d4 = 0;
  local_66d0 = 0x3f800000;
  local_66cc = 0;
  local_66c8 = 0;
  local_66c4 = 0;
  piVar2 = (int *)Packet_BuildAndSend(param_1,&local_66f0,0xffffffff,0,&local_6640,param_5,
                                      local_66f4,0);
  if (local_6634 < 1) {
    if (piVar2 != (int *)0x0) {
      Mat3_SetFromEulerAngles(param_3);
      local_668c = *param_2;
      local_6688 = param_2[1];
      local_6684 = param_2[2];
      (**(code **)(*piVar2 + 0x90))(local_66b0);
      (**(code **)(*piVar2 + 0xb8))(0,0xffffffdf);
      piVar3 = (int *)IdTable_GetValue_Dup();
      (**(code **)(*piVar3 + 0x8c))(piVar2);
      (**(code **)(*piVar2 + 0x94))(auStack_66c0,1);
    }
  }
  else {
    Stub_ReturnVoid();
  }
  local_14._0_1_ = 1;
  IO::Stream::ctor_dtor();
  local_14 = (uint)local_14._1_3_ << 8;
  local_6640 = vftable;
  if (local_663c != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_663c,4,*(int *)((int)local_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_663c + -4,DAT_011e86d8);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0xd4));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&local_66f4);
  return;
}



// 004f2000  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,float *param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  undefined4 local_66f4;
  float local_66f0;
  float local_66ec;
  float local_66e8;
  float local_66e4;
  float local_66e0;
  float local_66dc;
  float local_66d8;
  float local_66d4;
  float local_66d0;
  float local_66cc;
  float local_66c8;
  float local_66c4;
  float local_66c0;
  undefined4 local_66bc;
  undefined4 local_66b8;
  undefined4 local_66b4;
  undefined4 local_66b0;
  undefined4 local_66ac;
  undefined4 local_66a8;
  undefined4 local_66a4;
  undefined4 local_66a0;
  undefined4 local_669c;
  undefined4 local_6698;
  undefined4 local_6694;
  undefined4 local_6690;
  undefined4 local_668c;
  undefined4 local_6688;
  undefined4 local_6684;
  LPCRITICAL_SECTION local_667c;
  undefined **local_6640;
  void *local_663c;
  int local_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e348e1;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&local_66f4;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x6700U;
  ExceptionList = &local_1c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xbc);
  local_667c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0xd4));
  local_14 = 0;
  ctor_dtor(uVar6);
  local_14._0_1_ = 1;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_14 = CONCAT31(local_14._1_3_,2);
  local_66b0 = 0x3f800000;
  local_66ac = 0;
  local_66a8 = 0;
  local_66a4 = 0;
  local_66a0 = 0x3f800000;
  local_669c = 0;
  local_6698 = 0;
  local_6694 = 0;
  local_6690 = 0x3f800000;
  local_668c = 0;
  local_6688 = 0;
  local_6684 = 0;
  piVar7 = (int *)Packet_BuildAndSend(param_1,&local_66b0,0xffffffff,0,&local_6640,param_4,0,0);
  if (local_6634 < 1) {
    if (piVar7 != (int *)0x0) {
      fVar1 = param_3[1];
      fVar2 = *param_3;
      fVar3 = param_3[2];
      local_66e8 = fVar3 * fVar1;
      local_66f4 = fVar3 * fVar2;
      fVar4 = param_3[3];
      local_66ec = fVar4 * fVar2;
      local_66f0 = fVar4 * fVar1;
      local_66e4 = fVar2 * fVar2;
      fVar5 = fVar1 * fVar1;
      local_66c0 = fVar3 * fVar3;
      local_66e0 = ((local_66e4 + fVar4 * fVar4) - fVar5) - local_66c0;
      local_66d4 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
      local_66c8 = (local_66f0 + local_66f4) * 2.0;
      local_66dc = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
      fVar1 = fVar4 * fVar4 - local_66e4;
      local_66d0 = (fVar5 + fVar1) - local_66c0;
      local_66c4 = (local_66e8 - local_66ec) * 2.0;
      local_66cc = (local_66ec + local_66e8) * 2.0;
      local_66c0 = (fVar1 - fVar5) + local_66c0;
      local_66bc = *param_2;
      local_66b8 = param_2[1];
      local_66b4 = param_2[2];
      local_66d8 = (local_66f4 - local_66f0) * 2.0;
      (**(code **)(*piVar7 + 0x90))(&local_66e0);
      (**(code **)(*piVar7 + 0xb8))(0,0xffffffdf);
      piVar8 = (int *)IdTable_GetValue_Dup();
      (**(code **)(*piVar8 + 0x8c))(piVar7);
      (**(code **)(*piVar7 + 0x94))(&local_66f0,1);
    }
  }
  else {
    Stub_ReturnVoid();
  }
  local_14._0_1_ = 1;
  IO::Stream::ctor_dtor();
  local_14 = (uint)local_14._1_3_ << 8;
  local_6640 = vftable;
  if (local_663c != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_663c,4,*(int *)((int)local_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_663c + -4,DAT_011e86d8);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0xd4));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&local_66f4);
  return;
}



// 004f2450  Connect_RaiseParamError

/* AI name (high): Connect ParamErrorBase constructor, exception raise */

void Connect_RaiseParamError
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [28];
  
  Quat_FromEulerAngles(param_3);
  Connect::ParamErrorBase::ctor_dtor(param_1,param_2,local_20,param_4);
  return;
}



// 004f2490  Resource_LoadModelSection

/* AI name (med): Parses .model section from resource, writes via stream */

undefined4
Resource_LoadModelSection
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined1 auStack_86 [10];
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [48];
  int local_40;
  int local_38;
  undefined4 local_34;
  int local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e34920;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  String_AssignFromWide(&local_7c,param_1,DAT_01106d90 ^ (uint)(auStack_86 + -10));
  local_14 = 0;
  piVar2 = (int *)Table_FindStringEntry_00469d70(&local_78,".model");
  iVar1 = *piVar2;
  if (local_78 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_78 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_78 + -4,DAT_011e86d8);
    }
  }
  if (iVar1 != 0) {
    IO::Resource::ctor_dtor(local_7c,0,1);
    local_14._0_1_ = 1;
    if ((local_2c != 0) && (local_40 != 0)) {
      local_74 = local_34;
      local_78 = local_38;
      Quat_FromEulerAngles(param_3);
      uVar4 = Connect::ParamErrorBase::ctor_dtor(&local_78,param_2,local_70,param_4);
      local_14 = (uint)local_14._1_3_ << 8;
      IO::Stream::ctor_dtor();
      if (local_7c != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_7c + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_1c;
      return uVar4;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    IO::Stream::ctor_dtor();
  }
  if (local_7c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_7c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_1c;
  return 0;
}



// 004f2630  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,float *param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  undefined4 local_66f4;
  float local_66f0;
  float local_66ec;
  float local_66e8;
  float local_66e4;
  undefined4 local_66e0;
  undefined4 local_66dc;
  undefined4 local_66d8;
  undefined4 local_66d4;
  undefined4 local_66d0;
  undefined4 local_66cc;
  undefined4 local_66c8;
  undefined4 local_66c4;
  undefined4 local_66c0;
  undefined4 local_66bc;
  undefined4 local_66b8;
  undefined4 local_66b4;
  float local_66b0;
  float local_66ac;
  float local_66a8;
  float local_66a4;
  float local_66a0;
  float local_669c;
  float local_6698;
  float local_6694;
  float local_6690;
  undefined4 local_668c;
  undefined4 local_6688;
  undefined4 local_6684;
  LPCRITICAL_SECTION local_667c;
  undefined **local_6640;
  void *local_663c;
  int local_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e34961;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&local_66f4;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x6700U;
  ExceptionList = &local_1c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xbc);
  local_667c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0xd4));
  local_14 = 0;
  ctor_dtor(uVar6);
  local_14._0_1_ = 1;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_14 = CONCAT31(local_14._1_3_,2);
  local_66e0 = 0x3f800000;
  local_66dc = 0;
  local_66d8 = 0;
  local_66d4 = 0;
  local_66d0 = 0x3f800000;
  local_66cc = 0;
  local_66c8 = 0;
  local_66c4 = 0;
  local_66c0 = 0x3f800000;
  local_66bc = 0;
  local_66b8 = 0;
  local_66b4 = 0;
  piVar7 = (int *)Stream_WriteRenderState(param_1,&local_66e0,0xffffff3f,0,&local_6640,param_4,0,0);
  if (local_6634 < 1) {
    if (piVar7 != (int *)0x0) {
      fVar1 = param_3[1];
      fVar2 = *param_3;
      fVar3 = param_3[2];
      local_66e8 = fVar3 * fVar1;
      local_66f4 = fVar3 * fVar2;
      fVar4 = param_3[3];
      local_66ec = fVar4 * fVar2;
      local_66f0 = fVar4 * fVar1;
      local_66e4 = fVar2 * fVar2;
      fVar5 = fVar1 * fVar1;
      local_6690 = fVar3 * fVar3;
      local_66b0 = ((local_66e4 + fVar4 * fVar4) - fVar5) - local_6690;
      local_66a4 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
      local_6698 = (local_66f0 + local_66f4) * 2.0;
      local_66ac = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
      fVar1 = fVar4 * fVar4 - local_66e4;
      local_66a0 = (fVar5 + fVar1) - local_6690;
      local_6694 = (local_66e8 - local_66ec) * 2.0;
      local_669c = (local_66ec + local_66e8) * 2.0;
      local_6690 = (fVar1 - fVar5) + local_6690;
      local_668c = *param_2;
      local_6688 = param_2[1];
      local_6684 = param_2[2];
      local_66a8 = (local_66f4 - local_66f0) * 2.0;
      (**(code **)(*piVar7 + 0x90))(&local_66b0);
      (**(code **)(*piVar7 + 0xb8))(0,0xffffffdf);
      piVar8 = (int *)IdTable_GetValue_Dup();
      (**(code **)(*piVar8 + 0x8c))(piVar7);
      (**(code **)(*piVar7 + 0xb8))(0,0xffffffdf);
    }
  }
  else {
    Stub_ReturnVoid();
  }
  local_14._0_1_ = 1;
  IO::Stream::ctor_dtor();
  local_14 = (uint)local_14._1_3_ << 8;
  local_6640 = vftable;
  if (local_663c != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_663c,4,*(int *)((int)local_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_663c + -4,DAT_011e86d8);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0xd4));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&local_66f4);
  return;
}



// 004f2a70  Connect_ParamErrorInit

/* AI guess (low): ParamError_Init - Builds Connect ParamError object, purpose unclear
   AI guess (low): Connect_ParamErrorInit - Builds Connect ParamError object, purpose unclear
   AI name (med): Builds Connect ParamError base object from quaternion */

void Connect_ParamErrorInit
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [28];
  
  Quat_FromEulerAngles(param_3);
  Connect::ParamErrorBase::ctor_dtor(param_1,param_2,local_20,param_4);
  return;
}



// 004f2ab0  Model_ConnectFromResource

/* AI name (med): Opens .model resource and connects parameters */

undefined4
Model_ConnectFromResource
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined1 auStack_86 [10];
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [48];
  int local_40;
  int local_38;
  undefined4 local_34;
  int local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e349a0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  String_AssignFromWide(&local_7c,param_1,DAT_01106d90 ^ (uint)(auStack_86 + -10));
  local_14 = 0;
  piVar2 = (int *)Table_FindStringEntry_00469d70(&local_78,".model");
  iVar1 = *piVar2;
  if (local_78 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_78 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_78 + -4,DAT_011e86d8);
    }
  }
  if (iVar1 != 0) {
    IO::Resource::ctor_dtor(local_7c,0,1);
    local_14._0_1_ = 1;
    if ((local_2c != 0) && (local_40 != 0)) {
      local_74 = local_34;
      local_78 = local_38;
      Quat_FromEulerAngles(param_3);
      uVar4 = Connect::ParamErrorBase::ctor_dtor(&local_78,param_2,local_70,param_4);
      local_14 = (uint)local_14._1_3_ << 8;
      IO::Stream::ctor_dtor();
      if (local_7c != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_7c + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_1c;
      return uVar4;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    IO::Stream::ctor_dtor();
  }
  if (local_7c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_7c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_1c;
  return 0;
}



// 004f2c50  List_FindEntryById

/* AI name (med): Walks list for entry with matching id */

uint List_FindEntryById(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return (uint)piVar1 & 0xffffff00;
    }
    iVar3 = (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] != piVar1[2]) {
      iVar3 = 0;
    }
    if (iVar3 == param_1) break;
    if (iVar3 == 0) {
      piVar2 = (int *)*piVar1;
      if (piVar1 != *(int **)(in_ECX + 4)) {
        *(int **)piVar1[1] = (int *)*piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1,DAT_011e86d8);
      }
    }
    else {
      piVar2 = (int *)*piVar1;
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// 004f2d00  Registry_RemoveByKey

/* AI guess (low): Registry_RemoveByKey - walks list removing entries matching id
   AI name (med): Walks list removing entries matching id */

void Registry_RemoveByKey(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while( true ) {
      iVar4 = (&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] != piVar2[2]) {
        iVar4 = 0;
      }
      if (iVar4 == param_1) break;
      if (iVar4 == 0) {
        piVar3 = (int *)*piVar2;
        if (piVar2 != *(int **)(in_ECX + 4)) {
          *(int **)piVar2[1] = piVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(piVar2,DAT_011e86d8);
        }
      }
      else {
        piVar3 = (int *)*piVar2;
      }
      piVar2 = piVar3;
      if (piVar3 == piVar1) {
        return;
      }
    }
    piVar2[2] = 0;
    if (piVar2 != *(int **)(in_ECX + 4)) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
    }
  }
  return;
}



// 004f2dd0  Registry_PruneInvalid

/* AI name (med): removes entries with invalid handle from list */

void Registry_PruneInvalid(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = *(int *)in_ECX[1];
  in_ECX[1] = iVar2;
  if (iVar2 == iVar1) {
    return;
  }
  do {
    uVar4 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)
       ) {
      return;
    }
    piVar3 = (int *)in_ECX[1];
    iVar2 = *piVar3;
    if (piVar3 != *(int **)(*in_ECX + 4)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar1);
  return;
}



// 004f2e80  gaia::gaiaWorld::vf52

int * gaia::gaiaWorld::vf52(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_01279074;
  cVar2 = Tree_IsAncestorOf(DAT_01279294);
  if ((cVar2 == '\0') || (*(char *)(iVar1 + 0x10d) == '\0')) {
    return (int *)0x0;
  }
  piVar3 = (int *)Connect::ParamErrorBase::ctor_dtor
                            (param_1 + 0x10,param_1 + 0x1c,param_1 + 0x28,0,1);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    uVar4 = Class_SetHandle(*(undefined4 *)(param_1 + 0x34));
    (**(code **)(iVar1 + 0xf0))(uVar4);
  }
  return piVar3;
}



// 004f2f60  Wrap_RegistryPrune

/* AI guess (low): Wrap_Forward004f2dd0 - Thin wrapper forwarding to 004f2dd0
   AI name (med): Thin wrapper forwarding to Registry_PruneInvalid */

void Wrap_RegistryPrune(void)

{
  Registry_PruneInvalid();
  return;
}



// 004f2f80  List_DrainHandleQueue

/* AI name (med): drains list and releases handle objects */

void List_DrainHandleQueue(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    uVar3 = *(uint *)(**(int **)(in_ECX + 4) + 8) & 0xffff;
    piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(**(int **)(in_ECX + 4) + 8)) {
      piVar4 = (int *)0x0;
    }
    piVar2 = (int *)**(int **)(in_ECX + 4);
    if (piVar2 != *(int **)(in_ECX + 4)) break;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
    }
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar2,DAT_011e86d8);
}



// 004f3070  Queue_RemoveIfPresent_004f3070

/* AI name (med): locked conditional remove from queue */

void Queue_RemoveIfPresent_004f3070(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  cVar1 = List_FindEntryById(param_1);
  if (cVar1 != '\0') {
    Registry_RemoveByKey(param_1);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  return;
}



// 004f30d0  List_InsertAfterNode

/* AI guess (low): List_InsertAfterNode - Allocates node and links it after current
   AI name (med): Allocates node and links it after current */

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
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 004f3120  Init_AllocPtrAndCounter

/* AI guess (low): Init_AllocPtrAndCounter - Allocates pointer, zeroes count, sets -1
   AI name (med): Allocates pointer, zeroes count, sets -1 */

void Init_AllocPtrAndCounter(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 004f3140  List_PushBackValue

/* AI name (med): Appends value node to list tail */

void List_PushBackValue(int param_1)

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



// 004f31b0  Engine_ShutdownAndDestroy

/* AI name (med): tears down subsystems and deletes critical sections */

void Engine_ShutdownAndDestroy(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e34a24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  local_4 = 6;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x9c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))
              (DAT_01106d90 ^ (uint)(auStackY_b4 + 0x88));
  }
  uVar1 = *(uint *)(in_ECX + 0x98) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x98)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
  }
  Queue_DrainAndRelease();
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_4._0_1_ = 7;
  List_DrainHandleQueue();
  DAT_012790c4 = 0;
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  local_4._0_1_ = 5;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 4;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 3;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  Node_UnlinkAndDelete();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xbc));
  local_4._0_1_ = 1;
  Node_UnlinkAndDelete();
  local_4 = (uint)local_4._1_3_ << 8;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Adept::Entity::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 004f3350  Queue_FlushLocked

/* AI guess (low): Queue_FlushLocked - takes critical section, loops queue entries, relinks nodes
   AI name (med): Takes critical section, loops queue entries, relinks nodes */

void Queue_FlushLocked(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_2e [2];
  undefined4 local_28;
  LPCRITICAL_SECTION local_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34a48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  List_UnlinkAll(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xec);
  local_24 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_20 = in_ECX + 0xdc;
  local_c = 0;
  local_1c = 0;
  List_PruneInactiveEntries();
  iVar1 = IdList_AdvanceValid();
  while (iVar1 != 0) {
    Registry_PruneInvalid();
    if (iVar1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(in_ECX + 0x10c);
    iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_28);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    iVar1 = IdList_AdvanceValid();
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_14;
  return;
}



// 004f3450  gaia::gaiaWorld::vf21

void gaia::gaiaWorld::vf21(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar2 = param_1;
  param_1[0x17] = in_ECX;
  iVar1 = *(int *)(in_ECX + 0xac);
  param_1 = (int *)param_1[1];
  iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  (**(code **)(*piVar2 + 0x68))(0);
  if (piVar2[0x1e] != 1) {
    (**(code **)(*DAT_01279074 + 0x58))(piVar2);
  }
  return;
}



// 004f34c0  gaia::gaiaWorld::vf3D

void gaia::gaiaWorld::vf3D(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34a78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_4 = 0;
  cVar1 = List_FindEntryById(param_1);
  if (cVar1 == '\0') {
    List_InsertAfterNode(param_1);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  ExceptionList = local_c;
  return;
}



// 004f3550  Obj_ProcessIfNotFlagged

/* AI guess (low): Obj_ProcessIfNotFlagged - conditional call when helper check fails
   AI name (med): Conditional push when helper check fails */

void Obj_ProcessIfNotFlagged(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Table_FindByHandle16(param_1);
  if (cVar1 == '\0') {
    List_PushBackValue(param_1);
  }
  return;
}



// 004f3580  gaia::gaiaWorld::vf1E

uint gaia::gaiaWorld::vf1E(void)

{
  LONG *lpAddend;
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint extraout_EAX;
  int in_ECX;
  undefined1 auStackY_b8 [128];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e34aa8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  uVar2 = Pool_ReleaseInactiveNodes(DAT_01106d90 ^ (uint)(auStackY_b8 + 0x88));
  if (uVar2 == 0) {
    iVar3 = Table_GetValueByWordKey2();
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar4 = (int *)Table_GetValueByWordKey2();
      uVar2 = (**(code **)(*piVar4 + 0xf0))();
      if ((char)uVar2 != '\0') {
        lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xec);
        EnterCriticalSection(lpCriticalSection);
        lpAddend = (LONG *)(in_ECX + 0x104);
        InterlockedIncrement(lpAddend);
        uStack_c = 0;
        List_PruneInactiveEntries();
        piVar4 = (int *)IdList_AdvanceValid();
        while (piVar4 != (int *)0x0) {
          Registry_PruneInvalid();
          cVar1 = (**(code **)(*piVar4 + 0xf0))();
          if (cVar1 == '\0') {
            InterlockedDecrement(lpAddend);
            LeaveCriticalSection(lpCriticalSection);
            uVar2 = extraout_EAX;
            goto LAB_004f3708;
          }
          piVar4 = (int *)IdList_AdvanceValid();
        }
        uStack_c = 0xffffffff;
        InterlockedDecrement(lpAddend);
        LeaveCriticalSection(lpCriticalSection);
        uVar2 = (**(code **)(*DAT_01279074 + 0x40))();
        if ((char)uVar2 != '\0') {
          Obj_InitWithParam(DAT_01279074 + 0x27);
          piVar4 = (int *)Cache_FindNextEntry();
          while( true ) {
            if (piVar4 == (int *)0x0) {
              ExceptionList = local_14;
              return 1;
            }
            Pool_ReleaseNodes();
            uVar2 = (**(code **)(*piVar4 + 0x38))();
            if ((char)uVar2 == '\0') break;
            piVar4 = (int *)Cache_FindNextEntry();
          }
        }
      }
    }
  }
LAB_004f3708:
  ExceptionList = local_14;
  return uVar2 & 0xffffff00;
}



// 004f3720  gaia::gaiaWorld::vf4C

void gaia::gaiaWorld::vf4C(int *param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStack_3a [2];
  int local_38;
  LPCRITICAL_SECTION local_34;
  int *piStack_30;
  LPCRITICAL_SECTION local_2c;
  int local_28;
  undefined4 local_24;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34ae0;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_3a + -0xe);
  ExceptionList = &local_14;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xec);
  local_38 = 0;
  local_2c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_34 = (LPCRITICAL_SECTION)(in_ECX + 0xdc);
  local_c = 0;
  local_24 = 0;
  local_28 = (int)local_34;
  List_PruneInactiveEntries(uVar2);
  piVar3 = (int *)IdList_AdvanceValid();
  while (piVar3 != (int *)0x0) {
    Registry_PruneInvalid();
    cVar1 = (**(code **)(*piVar3 + 0xf4))();
    if (cVar1 != '\0') {
      local_38 = local_38 + 1;
    }
    piVar3 = (int *)IdList_AdvanceValid();
  }
  (**(code **)(*param_1 + 0x1c))(&local_38,4);
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection(lpCriticalSection);
  local_34 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_14 = (void *)0x1;
  local_2c = (LPCRITICAL_SECTION)0x0;
  List_PruneInactiveEntries();
  piVar3 = (int *)IdList_AdvanceValid();
  while (piVar3 != (int *)0x0) {
    Registry_PruneInvalid();
    cVar1 = (**(code **)(*piVar3 + 0xf4))();
    if (cVar1 != '\0') {
      Serialize_WriteRange(param_1,param_2);
    }
    piVar3 = (int *)IdList_AdvanceValid();
  }
  local_14 = (void *)0xffffffff;
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection(lpCriticalSection);
  (**(code **)(*DAT_01279074 + 0x44))(param_1,param_2);
  piStack_30 = DAT_01279074 + 0x27;
  local_2c = (void *)0x0;
  Cache_ReclaimStaleNodes();
  Pool_ReleaseInactiveNodes();
  (**(code **)(*param_1 + 0x1c))(auStack_3a + -6,4);
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar3 + 0x3c))(param_1,param_2);
    piVar3 = (int *)Cache_FindNextEntry();
  }
  ExceptionList = local_2c;
  return;
}



// 004f3920  gaia::gaiaWorld::vf4D

void gaia::gaiaWorld::vf4D(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  undefined1 auStack_2e [2];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e34b08;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  iVar1 = Pool_ReleaseInactiveNodes(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)List_GetNthValidEntry(iVar3);
      (**(code **)(*piVar2 + 0x44))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  Cache_UpdateLocked();
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3b));
  InterlockedIncrement(in_ECX + 0x41);
  uStack_c = 0;
  List_PruneInactiveEntries();
  piVar2 = (int *)IdList_AdvanceValid();
  while (piVar2 != (int *)0x0) {
    Registry_PruneInvalid();
    (**(code **)(*piVar2 + 0xd4))();
    piVar2 = (int *)IdList_AdvanceValid();
  }
  uStack_c = 0xffffffff;
  InterlockedDecrement(in_ECX + 0x41);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3b));
  (**(code **)(*in_ECX + 0x158))();
  ExceptionList = local_14;
  return;
}



// 004f3a40  gaia::gaiaWorld::vf4E

void gaia::gaiaWorld::vf4E(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  undefined4 uVar5;
  void **ppvVar6;
  int *piStack_3c;
  int iVar7;
  void *local_2c [2];
  undefined4 uStack_24;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e34b38;
  local_14 = ExceptionList;
  piStack_3c = (int *)(DAT_01106d90 ^ (uint)(local_2c + -3));
  ExceptionList = &local_14;
  ppvVar6 = local_2c;
  (**(code **)(*param_1 + 0x18))(ppvVar6,4);
  iVar7 = 0;
  if (0 < unaff_ESI) {
    do {
      piVar1 = (int *)Serial_CreateObjectFromClass(param_1,param_2,4,DAT_01268cf0);
      local_2c[0] = DAT_01277b18;
      uVar5 = 0;
      uVar2 = (**(code **)(*piVar1 + 0x20))(0);
      iVar3 = Map_LockedFindHandle(uVar2,uVar5);
      if (iVar3 == 0) {
        Class_InsertUnderLock(piVar1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < unaff_ESI);
  }
  (**(code **)(*DAT_01279074 + 0x48))(param_1,param_2);
  piVar1 = DAT_01279074;
  (**(code **)(*param_1 + 0x18))(&piStack_3c,4);
  iVar7 = 0;
  if (0 < (int)ppvVar6) {
    do {
      piVar4 = (int *)List_GetNthValidEntry(iVar7);
      (**(code **)(*piVar4 + 0x40))(param_1,param_2);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)ppvVar6);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0x62));
  InterlockedIncrement(piVar1 + 0x68);
  piStack_3c = piVar1 + 0x5e;
  uStack_24 = 0;
  List_PruneInactiveEntries();
  piVar4 = (int *)IdList_AdvanceValid();
  if (piVar4 != (int *)0x0) {
    do {
      Registry_PruneInvalid();
      (**(code **)(*piVar4 + 0xf8))();
      piVar4 = (int *)IdList_AdvanceValid();
    } while (piVar4 != (int *)0x0);
  }
  InterlockedDecrement(piVar1 + 0x68);
  LeaveCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0x62));
  ExceptionList = local_2c[0];
  return;
}



// 004f3be0  Class_InitCriticalSection

/* AI name (med): Allocates state, initializes critical section and fields */

void Class_InitCriticalSection(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// 004f3c10  Havok::hk_004f3c10

void Havok::hk_004f3c10(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34bae;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  Adept::Entity::ctor_dtor(param_1);
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 0x8c) = uVar2;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  local_4._0_1_ = 1;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0xac) = uVar2;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xbc));
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  local_4._0_1_ = 3;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0xe0) = uVar2;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  *(undefined4 *)(in_ECX + 0x104) = 0;
  local_4._0_1_ = 4;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x10c) = uVar2;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,5);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x11c) = uVar2;
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0xffffffff;
  DAT_012790c4 = in_ECX;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  ExceptionList = local_c;
  return;
}



// 004f3d50  Timer_ComputeRatePerSecond

/* AI name (med): Computes per-second rate from GetTickCount deltas */

uint Timer_ComputeRatePerSecond(void)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  DVar2 = GetTickCount();
  iVar1 = *(int *)(in_ECX + 0x10);
  uVar3 = *(uint *)(in_ECX + 0xc);
  uVar4 = DVar2 - iVar1;
  if (*(uint *)(in_ECX + 0x14) < uVar4) {
    *(DWORD *)(in_ECX + 0x10) = DVar2;
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = (uint)((*(int *)(in_ECX + 4) - *(int *)(in_ECX + 8)) * 1000) / uVar4;
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
    *(uint *)(in_ECX + 0xc) = uVar3;
  }
  return uVar3;
}



// 004f3da0  Getter_GlobalValue_004f3da0

/* AI guess (low): Getter_GlobalValue_004f3da0 - returns global DAT_012790c8
   AI name (med): Returns global value DAT_012790c8 */

undefined4 Getter_GlobalValue_004f3da0(void)

{
  return DAT_012790c8;
}



// 004f4070  List_WalkToSentinel_004f4070

/* AI name (med): walks linked list until flag at +0x15 */

void List_WalkToSentinel_004f4070(int param_1)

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



// 004f4090  Tree_FindMinNode

/* AI name (med): Walks left pointers to leftmost node */

void Tree_FindMinNode(int *param_1)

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



// 004f40c0  RBTree_IteratorIncrement

/* AI name (med): Tree in-order successor iteration with sentinel checks */

void RBTree_IteratorIncrement(void)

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



// 004f4120  Tree_IterAdvance_004f4120

/* AI guess (low): TreeIter_Advance - Advances tree iterator to next node
   AI name (med): Advances tree iterator to next node */

void Tree_IterAdvance_004f4120(void)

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



// 004f41c0  w_vsprintf_s

void w_vsprintf_s(char *param_1,char *param_2,char param_3)

{
  vsprintf_s(param_1,100,param_2,&param_3);
  return;
}



// 004f4420  List_RelinkNode

/* AI name (med): Moves linked-list node relative to neighbors */

void List_RelinkNode(int param_1)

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



// 004f4470  Tree_UnlinkNode_004f4470

/* AI guess (low): Unk_ClearField - Clears one field, no callees
   AI name (med): Unlinks node and reinserts it, sentinel-style pointer relink */

void Tree_UnlinkNode_004f4470(int *param_1)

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



// 004f44d0  Wrap_TreeIterAdvance_004f44d0

/* AI guess (low): Wrap_CallF4120 - single forwarding call
   AI name (med): Single forwarding call to Tree_IterAdvance_004f4120 */

void Wrap_TreeIterAdvance_004f44d0(void)

{
  Tree_IterAdvance_004f4120();
  return;
}



// 004f44e0  Wrap_RBTreeIterIncrement_004f44e0

/* AI guess (low): Wrap_CallUnk4f40c0 - forwards call to one helper
   AI name (med): Forwards call to RBTree_IteratorIncrement */

void Wrap_RBTreeIterIncrement_004f44e0(void)

{
  RBTree_IteratorIncrement();
  return;
}



// 004f4570  Obj_InitWithStringRef

/* AI name (med): sets defaults, refcounted string assignment */

void Obj_InitWithStringRef(undefined4 param_1,int *param_2)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  in_ECX[6] = 0;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 1000;
  if (in_ECX[6] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[6] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[6] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  in_ECX[6] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 004f45e0  Class_ReleaseStr_0x18

/* AI name (med): releases refcounted string at offset 0x18 */

void Class_ReleaseStr_0x18(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004f4630  List_ClearAndFreeHead

/* AI name (med): resets list head and frees old node */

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



// 004f46a0  Class_DeletingDtorC

/* AI name (med): cleanup helper then frees object */

void Class_DeletingDtorC(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004f4700  Tree_DestroyRecursive

/* AI name (med): recursive node destruction with frees */

void Tree_DestroyRecursive(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    Tree_DestroyRecursive(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 004f4740  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34bd9;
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



// 004f4840  Wrap_TreeIterAdvance_004f4840

/* AI guess (low): Wrap_ForwardF4120 - Single forwarding call to helper
   AI name (med): Single forwarding call to Tree_IterAdvance_004f4120 */

void Wrap_TreeIterAdvance_004f4840(void)

{
  Tree_IterAdvance_004f4120();
  return;
}



// 004f4850  Wrap_RBTreeIterIncrement_004f4850

/* AI guess (low): Wrap_ClearQueue - single call wrapper to clear helper
   AI name (med): Single call wrapper to RBTree_IteratorIncrement */

void Wrap_RBTreeIterIncrement_004f4850(void)

{
  RBTree_IteratorIncrement();
  return;
}



// 004f4860  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004f496e) */
/* WARNING: Removing unreachable block (ram,0x004f497e) */
/* WARNING: Removing unreachable block (ram,0x004f4987) */
/* WARNING: Removing unreachable block (ram,0x004f498a) */
/* WARNING: Removing unreachable block (ram,0x004f497a) */
/* WARNING: Removing unreachable block (ram,0x004f4998) */
/* WARNING: Removing unreachable block (ram,0x004f49a5) */
/* WARNING: Removing unreachable block (ram,0x004f49b0) */
/* WARNING: Removing unreachable block (ram,0x004f49ac) */
/* WARNING: Removing unreachable block (ram,0x004f49a0) */
/* WARNING: Removing unreachable block (ram,0x004f49b3) */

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
  puStack_8 = &LAB_00e34c09;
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
  Tree_IterAdvance_004f4120(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_FindMinNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = List_WalkToSentinel_004f4070(piVar6);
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
            List_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004f4a7e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_UnlinkNode_004f4470(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            List_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_UnlinkNode_004f4470(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                List_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_UnlinkNode_004f4470(piVar3);
              break;
            }
LAB_004f4a7e:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 004f4b90  Obj_ScalarDeletingDtor

/* AI name (med): releases member, frees object when flag bit set */

void Obj_ScalarDeletingDtor(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004f4be0  List_ForEachCallback

/* AI name (med): Walks list calling callback on each node value */

void List_ForEachCallback(code *param_1,undefined4 param_2)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = piVar2 + 2;
      piVar2 = (int *)*piVar2;
      (*param_1)(param_2,*piVar1);
    } while (piVar2 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 004f4c10  Timer_UpdateRates

/* AI name (med): Uses GetTickCount to recompute per-entry rate values */

void Timer_UpdateRates(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  
  DVar3 = GetTickCount();
  if ((999 < DVar3 - *(int *)(in_ECX + 0x18)) &&
     (piVar5 = (int *)**(int **)(in_ECX + 4), piVar5 != *(int **)(in_ECX + 4))) {
    do {
      iVar1 = piVar5[2];
      piVar5 = (int *)*piVar5;
      DVar3 = GetTickCount();
      iVar2 = *(int *)(iVar1 + 0x10);
      uVar4 = DVar3 - iVar2;
      if ((*(uint *)(iVar1 + 0x14) < uVar4) && (*(DWORD *)(iVar1 + 0x10) = DVar3, iVar2 != 0)) {
        iVar2 = *(int *)(iVar1 + 8);
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
        *(uint *)(iVar1 + 0xc) = (uint)((*(int *)(iVar1 + 4) - iVar2) * 1000) / uVar4;
      }
    } while (piVar5 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 004f4c80  List_ClearWithSentinel

/* AI name (med): releases children then resets sentinel links */

void List_ClearWithSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004f4cd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f7c,1);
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



// 004f4d30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f7c,1);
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



// 004f4da0  Tree_EraseRange

/* AI name (med): erases map-style range with rebalancing */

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



// 004f4e70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f7c,1);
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



// 004f4ee0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f7c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004f4f50  Cache_ResetEntries

/* AI name (med): Frees entries, relinks sentinel, records GetTickCount */

void Cache_ResetEntries(void)

{
  int iVar1;
  LONG LVar2;
  DWORD DVar3;
  int in_ECX;
  int *piVar4;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 4));
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(int *)(*(int *)(in_ECX + 0x10) + 8) = *(int *)(in_ECX + 0x10);
  piVar4 = (int *)**(int **)(in_ECX + 4);
  if (piVar4 != *(int **)(in_ECX + 4)) {
    do {
      iVar1 = piVar4[2];
      if (iVar1 != 0) {
        if ((*(int *)(iVar1 + 0x18) == 0) ||
           (LVar2 = InterlockedDecrement((LONG *)(*(int *)(iVar1 + 0x18) + -4)), LVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar1,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(int *)(iVar1 + 0x18) + -4,DAT_011e86d8);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(in_ECX + 4));
  }
  piVar4 = *(int **)(in_ECX + 4);
  iVar1 = *piVar4;
  *piVar4 = (int)piVar4;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar1 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DVar3 = GetTickCount();
  *(DWORD *)(in_ECX + 0x18) = DVar3;
  return;
}



// 004f5010  Init_AllocPtrZeroCount

/* AI guess (low): Init_AllocPtrZeroCount - Allocates pointer and zeroes count
   AI name (med): Allocates pointer and zeroes count */

void Init_AllocPtrZeroCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004f5030  Obj_DestroyAndFreeMember4B

/* AI guess (low): Obj_DestroyAndFreeMember4B - same as 004df360 with different cleanup call
   AI name (med): Calls list clear helper then frees member at +4 */

void Obj_DestroyAndFreeMember4B(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004f50d0  List_InitSentinelWithFlag

/* AI name (high): allocates sentinel node with flag 0x15 */

void List_InitSentinelWithFlag(void)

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



// 004f5100  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e34c39;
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
          List_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_UnlinkNode_004f4470(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_UnlinkNode_004f4470(piVar2);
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



// 004f5370  List_InitSentinelAlt

/* AI name (med): Creates sentinel node, self-links list head */

void List_InitSentinelAlt(void)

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



// 004f53a0  Map_FindInsertPos

/* AI guess (low): Map_FindInsertPos - Map lower_bound style search with ordering check
   AI name (med): Map lower-bound search with ordering check */

void Map_FindInsertPos(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    RBTree_IteratorIncrement();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 004f5460  Wrap_DestroyAndFree

/* AI name (med): Calls helper destroy on owned object then frees */

void Wrap_DestroyAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004f54a0  Cache_DestroyAndFree

/* AI name (med): Calls cache reset then frees owned block */

void Cache_DestroyAndFree(void)

{
  int in_ECX;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e34c73;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  Cache_ResetEntries(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
  local_4 = local_4 & 0xffffff00;
  Tree_EraseRange(local_10,**(undefined4 **)(in_ECX + 0x10),*(undefined4 **)(in_ECX + 0x10));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
}



// 004f5540  Map_InitSentinelB

/* AI name (med): allocates tree sentinel node */

void Map_InitSentinelB(void)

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



// 004f5570  Map_FindKey

/* AI guess (low): Map_FindKey - Map find with range checks, returns iterator
   AI name (med): Map find with range checks, returns iterator */

undefined4 * Map_FindKey(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      RBTree_IteratorIncrement();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IterAdvance_004f4120();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Map_FindInsertPos(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 004f56e0  Obj_DestroyWithFreeFlag

/* AI name (med): Calls helper then frees object when flag bit set */

void Obj_DestroyWithFreeFlag(byte param_1)

{
  undefined4 in_ECX;
  
  Cache_DestroyAndFree();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004f5710  Map_FindOrCreateKeyI32

/* AI name (med): Tree lookup by signed key, creates node if missing */

undefined4 * Map_FindOrCreateKeyI32(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)Map_FindKey(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 004f5780  Global_ReleaseRefCounted

/* AI name (med): decrements global refcount, frees on zero */

void Global_ReleaseRefCounted(void)

{
  int iVar1;
  
  iVar1 = DAT_012790c8;
  DAT_012790cc = DAT_012790cc + -1;
  if (DAT_012790cc == 0) {
    if (DAT_012790c8 != 0) {
      Cache_DestroyAndFree();
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    DAT_012790c8 = 0;
  }
  return;
}



// 004f57c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  char *pcVar7;
  uint uVar8;
  uint local_7c;
  undefined4 local_78;
  undefined **local_74 [3];
  undefined1 local_68 [100];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_7c;
  local_78 = 0;
  local_7c = param_1;
  piVar1 = (int *)Map_FindOrCreateKeyI32(&local_7c);
  if (*piVar1 != 0) goto LAB_004f5921;
  uVar8 = param_1;
  if (param_1 < 0x100) {
    pcVar7 = "[Connection %d]";
  }
  else if (param_1 < 300) {
    if (0x3ff < param_1) goto LAB_004f583b;
    pcVar7 = "[??? %d]";
  }
  else if (param_1 < 0x400) {
    pcVar7 = "[Message %d]";
    uVar8 = param_1 - 300;
  }
  else {
LAB_004f583b:
    uVar8 = param_1 - 300;
    pcVar7 = "[Update %d]";
  }
  w_vsprintf_s(local_68,pcVar7,uVar8);
  iVar2 = Mem_AllocWithTlsHeap(0x1c,DAT_01278cc4);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_74,&PTR_s_bad_allocation_010f1f7c,1);
    local_74[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_74,(ThrowInfo *)&DAT_01050758);
  }
  String_AssignCStr(local_68);
  uVar3 = Obj_InitWithStringRef(param_1,&local_7c);
  local_78 = uVar3;
  if ((local_7c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_7c - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_7c - 4,DAT_011e86d8);
  }
  local_7c = param_1;
  puVar5 = (undefined4 *)Map_FindOrCreateKeyI32(&local_7c);
  *puVar5 = uVar3;
  iVar2 = *(int *)(in_ECX + 4);
  iVar6 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_78);
  length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar6;
  **(int **)(iVar6 + 4) = iVar6;
LAB_004f5921:
  __security_check_cookie(local_4 ^ (uint)&local_7c);
  return;
}



// 004f5940  Class_AddToCounter

/* AI guess (low): Class_AddToCounter - Adds parameter to counter field
   AI name (med): Adds parameter to counter field */

void Class_AddToCounter(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_2;
  return;
}



// 004f59e0  SharedPtr_AssignField18

/* AI name (med): Refcounted pointer assign into member field */

void SharedPtr_AssignField18(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  
  iVar2 = std::bad_alloc::ctor_dtor(param_1);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  *(int *)(iVar2 + 0x18) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 004f5a60  Stats_InitNetCounters

/* AI name (high): creates packets/bytes transmitted and received counters */

void Stats_InitNetCounters(void)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34cc3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x10) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(int *)(*(int *)(in_ECX + 0x10) + 8) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  local_4._0_1_ = 1;
  Cache_ResetEntries();
  String_AssignCStr("packets transmitted");
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar2 = std::bad_alloc::ctor_dtor(0x100);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar2 + 0x18) = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
  }
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("bytes transmitted");
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar2 = std::bad_alloc::ctor_dtor(0x101);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar2 + 0x18) = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
  }
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("packets received");
  local_4 = CONCAT31(local_4._1_3_,4);
  iVar2 = std::bad_alloc::ctor_dtor(0x102);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar2 + 0x18) = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
  }
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("bytes received");
  local_4 = CONCAT31(local_4._1_3_,5);
  iVar2 = std::bad_alloc::ctor_dtor(0x103);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar2 + 0x18) = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
    if (local_14 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 004f5d20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  if (DAT_012790cc == 0) {
    iVar1 = Mem_AllocWithTlsHeap(0x1c,DAT_01278cc4);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f7c,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    DAT_012790c8 = Stats_InitNetCounters();
  }
  DAT_012790cc = DAT_012790cc + 1;
  return;
}



// 004f5dc0  SpewFile_Close

/* AI name (high): Writes Close Spew File timestamp line, closes handle */

void SpewFile_Close(void)

{
  _SYSTEMTIME local_10;
  
  if (DAT_012790d5 != '\0') {
    GetLocalTime(&local_10);
    Spew_WriteRecord(0,DAT_012791f0,0,"Close Spew File : %d:%d:%d %d-%d-%d",local_10.wHour,
                     local_10.wMinute,local_10.wSecond,local_10.wMonth,local_10.wDay,local_10.wYear)
    ;
    CloseHandle(DAT_012791e0);
    DAT_012790d5 = '\0';
    DAT_012791e0 = (HANDLE)0x0;
  }
  return;
}



// 004f5e40  Table_SetByteAt

/* AI name (med): Stores byte into global table at index */

void Table_SetByteAt(int param_1,undefined1 param_2)

{
  (&DAT_012791d8)[param_1] = param_2;
  return;
}



// 004f5e50  w_memset

void w_memset(int param_1)

{
  memset(&DAT_012790d8,param_1,0xff);
  return;
}



// 004f5e70  Global_FillBytePair

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Replicates byte into two global words */

void Global_FillBytePair(undefined1 param_1)

{
  _DAT_012791dc = CONCAT11(param_1,param_1);
  _DAT_012791d8 = CONCAT22(_DAT_012791dc,_DAT_012791dc);
  return;
}



// 004f5f90  w__vsnprintf_s

void w__vsnprintf_s(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf_s(param_1,param_2,param_2,param_3,&param_4);
  return;
}



// 004f61f0  Spew_WriteRecord

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Formats tab-separated line and writes to Spew file */

void Spew_WriteRecord(int param_1,undefined4 *param_2,undefined4 param_3,char *param_4,char param_5)

{
  uint uVar1;
  size_t sVar2;
  BOOL BVar3;
  float10 fVar4;
  undefined4 local_62c;
  DWORD local_628;
  double local_624;
  char local_61c [12];
  char local_610 [511];
  undefined1 local_411;
  char local_410 [1023];
  undefined1 local_11;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34ceb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_62c;
  uVar1 = DAT_01106d90 ^ (uint)(local_61c + -0x18);
  ExceptionList = &local_c;
  if (((DAT_012790d5 == '\0') || ((&DAT_012791d8)[param_1] != '\0')) ||
     ((param_1 == 0 && (*(char *)(param_2 + 1) != '\0')))) goto LAB_004f63c5;
  memset(local_410,0,0x400);
  _vsnprintf_s(local_410,0x400,0x400,param_4,&param_5);
  local_11 = 0;
  fVar4 = (float10)Timer_GetPerfCounterSeconds(uVar1);
  local_624 = (double)(fVar4 - (float10)_DAT_012791e8);
  String_AssignCStr(&DAT_00f1ffec);
  local_4 = 0;
  w__vsnprintf_s(local_610,0x200,"%s\t%s\t%f\t%s\t",(&PTR_s_Comment_010f1f84)[param_1],*param_2,
                 local_624,local_62c);
  local_61c[2] = 0;
  local_411 = 0;
  local_61c[0] = '\r';
  local_61c[1] = '\n';
  local_61c[3] = '\0';
  local_61c[4] = '\0';
  local_61c[5] = '\0';
  local_61c[6] = '\0';
  local_61c[7] = '\0';
  local_61c[8] = '\0';
  local_61c[9] = 0;
  sVar2 = strnlen(local_610,0x200);
  BVar3 = WriteFile(DAT_012791e0,local_610,sVar2,&local_628,(LPOVERLAPPED)0x0);
  if (BVar3 == 0) {
LAB_004f63b7:
    SpewFile_Close();
  }
  else {
    sVar2 = strnlen(local_410,0x400);
    BVar3 = WriteFile(DAT_012791e0,local_410,sVar2,&local_628,(LPOVERLAPPED)0x0);
    if (BVar3 == 0) goto LAB_004f63b7;
    sVar2 = strnlen(local_61c,10);
    BVar3 = WriteFile(DAT_012791e0,local_61c,sVar2,&local_628,(LPOVERLAPPED)0x0);
    if (BVar3 == 0) goto LAB_004f63b7;
  }
  RefBuf_ReleaseMember();
LAB_004f63c5:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_62c);
  return;
}



// 004f6410  List_ClearAndFreeHead

/* AI name (med): unlinks list nodes and frees sentinel head */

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



// 004f64b0  Obj_DtorFreeMember_004f64b0

/* AI name (med): tears down member then frees its pointer */

void Obj_DtorFreeMember_004f64b0(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004f64d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34d29;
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



// 004f65c0  Spew_OpenFile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Opens Spew file with CreateFileW, error message */

void Spew_OpenFile(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 uVar7;
  LONG *lpAddend;
  int iVar8;
  float10 fVar9;
  undefined4 local_30;
  int local_24;
  int local_20;
  _SYSTEMTIME local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34d78;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  if (DAT_012790d5 == '\0') {
    iVar1 = *param_1;
    iVar8 = 0;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    local_4 = 0;
    Str_StripFileExtension(uVar5);
    iVar2 = *param_1;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
    local_4._0_1_ = 1;
    Str_ExtractExtension();
    local_24 = 0;
    local_30 = 0;
    local_4 = CONCAT31(local_4._1_3_,3);
    do {
      String_FormatVarArgs(&local_24,&DAT_00f20064);
      if (local_30 != 0) {
        LVar6 = InterlockedDecrement((LONG *)(local_30 + -4));
        if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_30 + -4,DAT_011e86d8);
        }
      }
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
      iVar4 = local_24;
      RefBuf_AssignFromCtorResult();
      RefBuf_AssignFromCtorResult();
      uVar7 = String_AssignFromUtf8(&local_20);
      local_4._0_1_ = 4;
      DAT_012791e0 = w_CreateFileW(uVar7,0x40000000,1,0,2,0x8000080,0);
      local_4 = CONCAT31(local_4._1_3_,3);
      if (local_20 != 0) {
        LVar6 = InterlockedDecrement((LONG *)(local_20 + -4));
        if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
        }
      }
      if (DAT_012791e0 != -1) goto LAB_004f6752;
      iVar8 = iVar8 + 1;
      local_30 = iVar1;
    } while (iVar8 < 0x100);
    iVar8 = Stub_ReturnZero_004811e0(L"Unable to open Spew file \'%hs\'");
    if (iVar8 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (DAT_012791e0 != -1) {
LAB_004f6752:
      SetLastError(0);
      DAT_012790d5 = '\x01';
      GetLocalTime(&local_1c);
      fVar9 = (float10)Timer_GetPerfCounterSeconds();
      _DAT_012791e8 = (double)fVar9;
      Spew_WriteRecord(0,DAT_012791f0,0,"Open Spew File : %d:%d:%d %d-%d-%d  - base time %f",
                       local_1c.wHour,local_1c.wMinute,local_1c.wSecond,local_1c.wMonth,
                       local_1c.wDay,local_1c.wYear,(double)fVar9);
    }
    if (iVar1 != 0) {
      LVar6 = InterlockedDecrement((LONG *)(iVar1 + -4));
      if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1 + -4,DAT_011e86d8);
      }
    }
    if (iVar4 != 0) {
      lpAddend = (LONG *)(iVar4 + -4);
      LVar6 = InterlockedDecrement(lpAddend);
      if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      }
    }
    if (iVar2 != 0) {
      LVar6 = InterlockedDecrement((LONG *)(iVar2 + -4));
      if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar2 + -4,DAT_011e86d8);
      }
    }
    if (iVar1 != 0) {
      LVar6 = InterlockedDecrement((LONG *)(iVar1 + -4));
      if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 004f6860  List_SetFlagAll

/* AI name (med): Sets flag byte on each list node */

void List_SetFlagAll(undefined1 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)**(int **)(DAT_012790d0 + 4);
  if (piVar1 != *(int **)(DAT_012790d0 + 4)) {
    do {
      *(undefined1 *)(piVar1[2] + 4) = param_1;
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(DAT_012790d0 + 4));
  }
  return;
}



// 004f6890  List_RemoveByKey

/* AI name (med): Searches list for key at +8, unlinks and frees node */

void List_RemoveByKey(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  do {
    while( true ) {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(in_ECX + 4)) {
        return;
      }
      if (piVar1[2] == *param_1) break;
      piVar2 = (int *)*piVar1;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1 == *(int **)(in_ECX + 4));
  *(int **)piVar1[1] = (int *)*piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar1,DAT_011e86d8);
}



// 004f68f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f80,1);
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



// 004f6950  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1f80,1);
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



// 004f69c0  Wrap_ForwardTo4f6890

/* AI name (med): wrapper calling sibling with byte param */

void Wrap_ForwardTo4f6890(undefined1 param_1)

{
  List_RemoveByKey(&param_1);
  return;
}



// 004f69e0  Obj_InitWithAllocHandle

/* AI guess (low): Obj_InitWithAllocHandle - allocates handle and zeroes count field
   AI name (med): Allocates handle and zeroes count field */

void Obj_InitWithAllocHandle(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004f6a00  Obj_DestroyAndFree

/* AI name (med): Calls destroy helper then frees */

void Obj_DestroyAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004f6ac0  Dtor_DestroyAndFreeChildB

/* AI name (med): tears down helper then frees member object */

void Dtor_DestroyAndFreeChildB(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004f6b40  Shutdown_FreeGlobalBlock

/* AI name (med): frees series of global pointers */

void Shutdown_FreeGlobalBlock(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_4;
  
  iVar9 = DAT_0127920c;
  iVar8 = DAT_01279208;
  iVar7 = DAT_01279204;
  iVar6 = DAT_01279200;
  iVar5 = DAT_012791fc;
  iVar4 = DAT_012791f8;
  iVar3 = DAT_012791f4;
  iVar2 = DAT_012791f0;
  iVar1 = DAT_012791e4;
  if (DAT_012791e4 != 0) {
    local_4 = DAT_012791e4;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DAT_012791e4 = 0;
  if (DAT_012791f0 != 0) {
    local_4 = DAT_012791f0;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  DAT_012791f0 = 0;
  if (DAT_012791f4 != 0) {
    local_4 = DAT_012791f4;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  }
  DAT_012791f4 = 0;
  if (DAT_012791f8 != 0) {
    local_4 = DAT_012791f8;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  }
  DAT_012791f8 = 0;
  if (DAT_012791fc != 0) {
    local_4 = DAT_012791fc;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar5,DAT_011e86d8);
  }
  DAT_012791fc = 0;
  if (DAT_01279200 != 0) {
    local_4 = DAT_01279200;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar6,DAT_011e86d8);
  }
  DAT_01279200 = 0;
  if (DAT_01279204 != 0) {
    local_4 = DAT_01279204;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar7,DAT_011e86d8);
  }
  DAT_01279204 = 0;
  if (DAT_01279208 != 0) {
    local_4 = DAT_01279208;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar8,DAT_011e86d8);
  }
  DAT_01279208 = 0;
  if (DAT_0127920c != 0) {
    local_4 = DAT_0127920c;
    List_RemoveByKey(&local_4);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar9,DAT_011e86d8);
  }
  DAT_0127920c = 0;
  List_ClearAndFreeHead();
  iVar1 = DAT_012790d0;
  if (DAT_012790d0 != 0) {
    List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(iVar1 + 4),DAT_011e86d8);
  }
  return;
}



// 004f6d50  List_InsertAfterHead

/* AI guess (low): List_InsertAfterHead_004f6d50 - allocates node and links after head
   AI name (med): Allocates node and links after list head */

void List_InsertAfterHead(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_012790d0 + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 004f6df0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int iVar4;
  undefined **local_24;
  undefined **local_20;
  undefined **local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34e03;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_18 + -7);
  ExceptionList = &local_c;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(0xc,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar3 = (undefined *)ctor_dtor(uVar1);
  ppuVar2[1] = puVar3;
  ppuVar2[2] = (undefined *)0x0;
  _DAT_012791d8 = 0;
  _DAT_012791dc = 0;
  DAT_012790d0 = ppuVar2;
  memset(&DAT_012790d8,0,0xff);
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = &DAT_00f1c814;
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 0;
  local_20 = DAT_012790d0;
  local_24 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_24);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_012791e4 = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "Header";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 1;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_012791f0 = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "JoinLeave";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 2;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_012791f4 = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "Error";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 3;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_012791f8 = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "Voice";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 4;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_012791fc = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "TimeSync";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 5;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_01279200 = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "Packet";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 6;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_01279204 = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "Message";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 7;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_4 = 0xffffffff;
  DAT_01279208 = ppuVar2;
  ppuVar2 = (undefined **)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (ppuVar2 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1f80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *ppuVar2 = "Connection";
  *(undefined1 *)(ppuVar2 + 1) = 0;
  *(undefined1 *)((int)ppuVar2 + 5) = 1;
  puVar3 = DAT_012790d0[1];
  local_4 = 8;
  local_24 = DAT_012790d0;
  local_20 = ppuVar2;
  local_1c = ppuVar2;
  iVar4 = ctor_dtor(puVar3,*(undefined4 *)(puVar3 + 4),&local_20);
  length_error::ctor_dtor(1);
  *(int *)(puVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  DAT_0127920c = ppuVar2;
  DAT_012790d5 = 0;
  DAT_012790d4 = 0;
  ExceptionList = local_c;
  return;
}



// 004f7400  Global_ReleaseSingleton_279210

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_279210(void)

{
  if (DAT_01279210 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279210)(1);
  }
  DAT_01279210 = (undefined4 *)0x0;
  return;
}



// 004f7430  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 004f7440  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 004f7460  Wrap_00480d20

/* AI name (high): tiny wrapper calling 00480d20 */

void Wrap_00480d20(void)

{
  Pool_ReleaseNodes();
  return;
}



// 004f7580  Adept::SectorMap::vf2F

void Adept::SectorMap::vf2F(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xa0))();
  piVar2 = (int *)(**(code **)(*param_1 + 0x98))();
  if (piVar1 != piVar2) {
    uVar3 = Handle_ResolveObject();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x3c))(uVar3);
    }
    (**(code **)(*piVar1 + 0x38))(uVar3);
  }
  if (((byte)param_1[10] & 0xc0) == 0x80) {
    param_1[10] = param_1[10] & 0xffffff3f;
  }
  return;
}



// 004f76a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e34e44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1fa0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Adept::Cell");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_012799bc,8,4,6,&DAT_00f200b4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01279210 = puVar1;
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



// 004f77a0  Lock_Destroy

/* AI name (med): Deletes critical section then releases base state */

void Lock_Destroy(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 004f77c0  Adept::SectorMap::vf24

void Adept::SectorMap::vf24(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if ((*(uint *)(param_1 + 0x28) >> 0x13 & 1) == 0) {
    uVar1 = Handle_ResolveObject();
    piVar2 = (int *)Handle_ResolveObject();
    (**(code **)(*piVar2 + 0x3c))(uVar1);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return;
  }
  Pool_ReleaseNodeByKey(param_1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



// 004f78a0  List_RemoveMatchingEntries

/* AI name (med): Walks list, removes entries matching flag test */

void List_RemoveMatchingEntries(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  iVar2 = **(int **)(iVar1 + 4);
  in_ECX[1] = iVar2;
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar2 == iVar3) {
    return;
  }
  do {
    uVar5 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar5 * 2] != 0)
       ) {
      return;
    }
    piVar4 = (int *)in_ECX[1];
    iVar2 = *piVar4;
    if (piVar4 != *(int **)(iVar1 + 4)) {
      *(int *)piVar4[1] = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar4,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar3);
  return;
}



// 004f7950  Obj_RefreshCachedState

/* AI name (med): refreshes cached arrays from source state */

void Obj_RefreshCachedState(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01279210);
  Obj_ResetTransformDefaults(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined4 *)(in_ECX + 0x10c) = 0;
    Vec_Resize8Byte(param_1,in_ECX + 0xc0);
    iVar3 = *(int *)(in_ECX + 0xc4);
    if (iVar3 != *(int *)(in_ECX + 0xcc)) {
      iVar1 = *(int *)(in_ECX + 200);
      if (iVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      *(int *)(in_ECX + 0xcc) = iVar3;
      uVar2 = std::bad_alloc::ctor_dtor(iVar3,&DAT_011e86e0);
      *(undefined4 *)(in_ECX + 200) = uVar2;
    }
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0xcc)) {
      do {
        *(undefined1 *)(iVar3 + *(int *)(in_ECX + 200)) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0xcc));
    }
  }
  return;
}



// 004f7a30  Obj_SerializeFlagsPair

/* AI guess (low): Obj_HandleEventCheck - forwards event then conditional handler call
   AI guess (low): Obj_SerializeFlagsPair - Serializes flag blocks then conditional pair array write
   AI name (med): Serializes flag blocks then conditional pair array write */

void Obj_SerializeFlagsPair(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  Class_SerializeFlagsBlocks(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0xc0);
  }
  return;
}



// 004f7a60  List_PopFirstValid

/* AI guess (low): List_PopFirstValid - scans list for entry passing flag table check
   AI name (med): Scans list for entry passing flag table check */

int List_PopFirstValid(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return 0;
    }
    if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
       ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) break;
    piVar2 = (int *)*piVar1;
    if (piVar1 != *(int **)(in_ECX + 4)) {
      *(int **)piVar1[1] = (int *)*piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    }
  }
  return (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
}



// 004f7b00  Table_PruneInvalidNodes

/* AI name (med): Removes list nodes whose handle entry is invalid */

void Table_PruneInvalidNodes(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = *(int *)in_ECX[1];
  in_ECX[1] = iVar2;
  if (iVar2 == iVar1) {
    return;
  }
  do {
    uVar4 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)
       ) {
      return;
    }
    piVar3 = (int *)in_ECX[1];
    iVar2 = *piVar3;
    if (piVar3 != *(int **)(*in_ECX + 4)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar1);
  return;
}



// 004f7bb0  List_PruneAndGetFirst

/* AI name (med): prunes stale handle entries, returns first valid */

int List_PruneAndGetFirst(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = in_ECX[1];
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    uVar4 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)(in_ECX[1] + 8)) &&
       ((&DAT_011e8cf0)[uVar4 * 2] != 0)) break;
    piVar3 = (int *)in_ECX[1];
    iVar2 = *piVar3;
    if (piVar3 != *(int **)(*in_ECX + 4)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  }
  return (&DAT_011e8cf0)[uVar4 * 2];
}



// 004f7c90  Wrap_TablePruneInvalid

/* AI guess (low): Wrap_ReinitState - thin wrapper around reinit helper
   AI name (med): Thin wrapper around Table_PruneInvalidNodes */

void Wrap_TablePruneInvalid(void)

{
  Table_PruneInvalidNodes();
  return;
}



// 004f7cd0  Queue_DrainAndDestroy

/* AI name (med): drains locked queue, releases items, deletes sections */

void Queue_DrainAndDestroy(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e34eae;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xf0);
  local_4 = 5;
  EnterCriticalSection(lpCriticalSection);
  iVar2 = List_PopFirstValid(uVar1);
  while (iVar2 != 0) {
    LeaveCriticalSection(lpCriticalSection);
    if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x1c))();
    }
    EnterCriticalSection(lpCriticalSection);
    iVar2 = List_PopFirstValid();
  }
  LeaveCriticalSection(lpCriticalSection);
  Queue_DrainAndRelease();
  local_4._0_1_ = 4;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 3;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  Node_UnlinkAndDelete();
  local_4 = CONCAT31(local_4._1_3_,2);
  Node_UnlinkAndDelete();
  if (*(int *)(in_ECX + 200) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 200),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc0),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept_EntityCleanup();
  ExceptionList = local_c;
  return;
}



// 004f7df0  Adept::SectorMap::vf0F

void Adept::SectorMap::vf0F(int param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  HandleList_RemoveMatching(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  return;
}



// 004f7e30  Adept::Hell::vf17

void Adept::Hell::vf17(byte param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_22 [14];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34ed8;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_22 + -0xe);
  ExceptionList = &local_14;
  if ((param_1 & 4) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
    local_c = 0;
    List_RemoveMatchingEntries(uVar1);
    iVar2 = List_PruneAndGetFirst();
    while (iVar2 != 0) {
      Table_PruneInvalidNodes();
      (**(code **)(**(int **)(iVar2 + 0xc) + 0xb8))(0,0xffffffdf);
      iVar2 = List_PruneAndGetFirst();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  }
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  ExceptionList = local_14;
  return;
}



// 004f7f40  Class_CtorAllocHandle

/* AI name (med): allocates and sets fields to -1 sentinel */

void Class_CtorAllocHandle(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 004f7fb0  Obj_AllocEmpty

/* AI guess (low): Obj_AllocEmpty - Allocates object with default fields
   AI name (med): Allocates object with default fields */

void Obj_AllocEmpty(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 004f8020  Adept::SectorMap::vf0E

void Adept::SectorMap::vf0E(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_18;
  int local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34f08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 4);
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xf0);
  local_14 = in_ECX;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (param_1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 0xe4);
  iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_18);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  local_4 = 0xffffffff;
  LeaveCriticalSection(lpCriticalSection);
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (*(uint *)(local_14 + 0x10c) != (piVar2[10] & 0x30U))) {
    if (*(uint *)(local_14 + 0x10c) == 0) {
      (**(code **)(*piVar2 + 0x6c))();
    }
    else {
      (**(code **)(*piVar2 + 0x68))(0);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004f8120  Adept::CellBlock::vf23

void Adept::CellBlock::vf23(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = DAT_012790c4;
  if (((uint)param_1[10] >> 0x13 & 1) == 0) {
    uVar2 = Handle_ResolveObject();
    param_1[0x17] = iVar1;
    (**(code **)(*in_ECX + 0x38))(uVar2);
  }
  else {
    param_1[0x17] = DAT_012790c4;
    List_InsertNewNode(param_1);
    (**(code **)(*param_1 + 0x68))(0);
    if (param_1[0x1e] != 1) {
      (**(code **)(*DAT_01279074 + 0x58))(param_1);
      return;
    }
  }
  return;
}



// 004f8190  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_664c;
  int local_6648 [2];
  int local_6640;
  int *local_663c;
  undefined **local_6638;
  void *pvStack_6634;
  int local_662c;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34f3b;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_664c;
  ExceptionList = &local_14;
  iVar4 = *(int *)(*param_1 + 0x10);
  local_663c = param_1;
  local_6640 = iVar4;
  ctor_dtor(DAT_01106d90 ^ (uint)(local_6648 + -4));
  local_c = 0;
  iVar2 = Serial_CreateObjectFromClass(*(undefined4 *)(*param_1 + 8),&local_6638,4,DAT_012793f0);
  local_6648[0] = iVar2;
  if (0 < local_662c) {
    Stub_ReturnVoid();
    iVar3 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar3 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (iVar2 == 0) {
    local_664c = 0;
  }
  else {
    local_664c = *(undefined4 *)(iVar2 + 4);
  }
  iVar4 = *(int *)(iVar4 + 0xd4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_664c);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar4 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  Obj_GetNameRefByMode(local_6648);
  iVar4 = Cache_FindNextEntry();
  while (iVar4 != 0) {
    Pool_ReleaseNodes();
    (**(code **)(*DAT_012790c4 + 0x14c))(iVar4,local_6640);
    iVar4 = Cache_FindNextEntry();
  }
  FreeList_ReleaseSlot();
  local_c = 0xffffffff;
  local_6638 = vftable;
  if (pvStack_6634 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_6634,4,*(int *)((int)pvStack_6634 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvStack_6634 + -4,DAT_011e86d8);
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_664c);
  return;
}



// 004f8330  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_6694 [2];
  undefined1 auStack_6692 [6];
  undefined4 local_668c;
  int local_6688;
  int local_6684;
  int *local_6680;
  undefined1 local_667c [8];
  int local_6674;
  undefined8 local_6670;
  undefined8 local_6668;
  undefined8 local_6660;
  undefined8 local_6658;
  undefined8 local_6650;
  undefined8 local_6648;
  undefined **local_6640;
  void *pvStack_663c;
  int local_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e34f7b;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_6694;
  ExceptionList = &local_1c;
  iVar4 = *(int *)(*param_1 + 0x10);
  local_6680 = param_1;
  local_6674 = iVar4;
  ctor_dtor(DAT_01106d90 ^ (uint)(auStack_6694 + -0xc));
  local_14 = 0;
  iVar2 = Serial_CreateObjectFromClass(*(undefined4 *)(*param_1 + 8),&local_6640,4,DAT_012793f0);
  local_6688 = iVar2;
  if (0 < local_6634) {
    Stub_ReturnVoid();
    iVar3 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar3 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (iVar2 == 0) {
    local_668c = 0;
  }
  else {
    local_668c = *(undefined4 *)(iVar2 + 4);
  }
  iVar4 = *(int *)(iVar4 + 0xd4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_668c);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar4 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  Obj_GetNameRefByMode(local_667c);
  uVar5 = *(uint *)(DAT_01277b7c + 0x40) & 0xffff;
  local_6688 = (&DAT_011e8cf0)[uVar5 * 2];
  local_6684 = (&DAT_011e8cf4)[uVar5 * 2];
  if (local_6684 == *(int *)(DAT_01277b7c + 0x40)) {
    iVar4 = local_6688;
  }
  else {
    iVar4 = 0;
  }
  local_6670 = *(undefined8 *)(iVar4 + 0x90);
  local_6668 = *(undefined8 *)(iVar4 + 0x98);
  local_6660 = *(undefined8 *)(iVar4 + 0xa0);
  local_6658 = *(undefined8 *)(iVar4 + 0xa8);
  local_6650 = *(undefined8 *)(iVar4 + 0xb0);
  local_6648 = *(undefined8 *)(iVar4 + 0xb8);
  iVar4 = Cache_FindNextEntry();
  while (iVar4 != 0) {
    Pool_ReleaseNodes();
    pcVar1 = *(code **)(*DAT_012790c4 + 0x14c);
    *(float *)(iVar4 + 0x1c) = *(float *)(iVar4 + 0x1c) + local_6650._4_4_;
    *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) + (float)local_6648;
    *(float *)(iVar4 + 0x24) = *(float *)(iVar4 + 0x24) + local_6648._4_4_;
    (*pcVar1)(iVar4,local_6674);
    iVar4 = Cache_FindNextEntry();
  }
  FreeList_ReleaseSlot();
  local_14 = 0xffffffff;
  local_6640 = vftable;
  if (pvStack_663c != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_663c,4,*(int *)((int)pvStack_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvStack_663c + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_6694);
  return;
}



// 004f8610  Init_ObjWithCriticalSection

/* AI name (med): Zeroes fields and initializes critical section */

void Init_ObjWithCriticalSection(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 004f8640  Obj_InitCriticalSection

/* AI name (med): Initializes critical section and fields */

void Obj_InitCriticalSection(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34ff0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Ctor_InitTransformDefaults(param_1);
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  local_4 = 2;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 0xd4) = uVar2;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
  local_4._0_1_ = 3;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0xe4) = uVar2;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  local_4 = CONCAT31(local_4._1_3_,4);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x114) = uVar2;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0xffffffff;
  ExceptionList = local_c;
  return;
}



// 004f8710  Adept::SectorMap::vf25

void Adept::SectorMap::vf25(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  undefined1 auStack_48 [8];
  int local_28;
  LPCRITICAL_SECTION local_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e35020;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_48 + 0x10);
  ExceptionList = &local_14;
  local_28 = *(int *)(in_ECX + 0x10c);
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xf0);
  *(int *)(in_ECX + 0x10c) = param_1;
  local_24 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_20 = in_ECX + 0xe0;
  local_c = 0;
  local_1c = 0;
  List_RemoveMatchingEntries(uVar1);
  iVar2 = List_PruneAndGetFirst();
  if (iVar2 != 0) {
    do {
      Table_PruneInvalidNodes();
      if (param_1 == 0) {
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x6c))();
      }
      else {
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x68))(0);
      }
      iVar2 = List_PruneAndGetFirst();
    } while (iVar2 != 0);
  }
  local_c = 0xffffffff;
  LeaveCriticalSection(lpCriticalSection);
  if (((local_28 == 0) && (DAT_010f1f9c != '\0')) && (iVar2 = 0, 0 < *(int *)(in_ECX + 0xc4))) {
    do {
      pcVar3 = (char *)(*(int *)(in_ECX + 200) + iVar2);
      if (*pcVar3 == '\0') {
        *pcVar3 = '\x01';
        Obj_AllocInitFourFields(&local_28,0,Connect::ParamErrorBase::ctor_dtor);
        local_c = 1;
        std::bad_alloc::ctor_dtor(*(int *)(in_ECX + 0xc0) + iVar2 * 8,&local_28);
        local_c = 0xffffffff;
        RefTable_ReleaseThis();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xc4));
  }
  ExceptionList = local_14;
  return;
}



// 004f88b0  Vec3_Dot

/* AI name (high): three-component dot product */

float10 Vec3_Dot(float *param_1)

{
  float *in_ECX;
  
  return (float10)(param_1[2] * in_ECX[2] + *param_1 * *in_ECX + param_1[1] * in_ECX[1]);
}



// 004f89b0  Bvh_TraverseRayCallback

/* AI name (med): recursive ray vs bounding-volume traversal with callback */

undefined4 Bvh_TraverseRayCallback(ushort *param_1,undefined4 *param_2,float param_3,float param_4)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *in_ECX;
  
  iVar1 = *in_ECX;
LAB_004f89cd:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          pfVar2 = (float *)in_ECX[3];
          pfVar6 = (float *)((uint)*param_1 * 0x10 + *(int *)(iVar1 + 0x40));
          fVar3 = pfVar2[1] * pfVar6[1] + *pfVar6 * *pfVar2 + pfVar2[2] * pfVar6[2];
          fVar4 = pfVar2[5] * pfVar6[1] + pfVar2[4] * *pfVar6 + pfVar2[6] * pfVar6[2] + pfVar6[3];
          if (-0.0001 <= fVar3) break;
          fVar3 = (1.0 / fVar3) * (-0.0 - fVar4);
          if (fVar3 <= param_4) {
            if (param_3 <= fVar3) {
              if ((short)param_1[2] < 1) {
                cVar5 = (*(code *)*param_2)();
              }
              else {
                cVar5 = Bvh_TraverseRayCallback
                                  (*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8,param_2,param_3,
                                   fVar3);
              }
              if (cVar5 != '\0') {
                return 1;
              }
              if ((short)param_1[1] < 1) {
                uVar7 = (*(code *)*param_2)();
                return uVar7;
              }
              param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8);
            }
            else {
              if ((short)param_1[1] < 1) {
                uVar7 = (*(code *)*param_2)();
                return uVar7;
              }
              param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8);
            }
          }
          else {
            if ((short)param_1[2] < 1) {
              uVar7 = (*(code *)*param_2)();
              return uVar7;
            }
            param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8);
          }
        }
        if (0.0001 < fVar3) break;
        if (fVar4 <= 0.0) goto LAB_004f8c66;
        if ((short)param_1[2] < 1) goto LAB_004f8d82;
        param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8);
      }
      fVar3 = (1.0 / fVar3) * (-0.0 - fVar4);
      if (fVar3 <= param_4) break;
LAB_004f8c66:
      if ((short)param_1[1] < 1) {
        uVar7 = (*(code *)*param_2)();
        return uVar7;
      }
      param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8);
    }
    if (param_3 <= fVar3) {
      if ((short)param_1[1] < 1) {
        cVar5 = (*(code *)*param_2)();
      }
      else {
        cVar5 = Bvh_TraverseRayCallback
                          (*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8,param_2,param_3,fVar3);
      }
      if (cVar5 != '\0') {
        return 1;
      }
      if ((short)param_1[2] < 1) {
        uVar7 = (*(code *)*param_2)();
        return uVar7;
      }
      param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8);
      goto LAB_004f89cd;
    }
    if ((short)param_1[2] < 1) {
LAB_004f8d82:
      uVar7 = (*(code *)*param_2)();
      return uVar7;
    }
    param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8);
  } while( true );
}



// 004f8da0  Bsp_RaycastRecurse

/* AI name (med): recursive tree traversal with float plane tests */

undefined4 Bsp_RaycastRecurse(ushort *param_1,undefined4 *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *in_ECX;
  ushort *puVar11;
  float local_1c;
  
  pfVar3 = (float *)in_ECX[3];
  iVar10 = *in_ECX;
  iVar4 = *(int *)(iVar10 + 0x40);
  puVar11 = param_1;
  do {
    iVar8 = (uint)*puVar11 * 0x10;
    fVar1 = *(float *)(iVar8 + 4 + iVar4);
    fVar2 = *(float *)(iVar8 + 8 + iVar4);
    fVar5 = *pfVar3 * *(float *)(iVar8 + iVar4) + pfVar3[1] * fVar1 + pfVar3[2] * fVar2;
    fVar1 = *(float *)(iVar8 + iVar4) * pfVar3[4] + fVar1 * pfVar3[5] + fVar2 * pfVar3[6] +
            *(float *)(iVar8 + iVar4 + 0xc);
    if (-0.0001 <= fVar5) {
      if (fVar5 <= 0.0001) {
        if (-0.0 - (float)in_ECX[5] <= fVar1) {
          if (fVar1 <= (float)in_ECX[5]) {
            if ((short)puVar11[1] < 1) {
              cVar6 = (*(code *)*param_2)();
            }
            else {
              cVar6 = Bsp_RaycastRecurse(*(int *)(iVar10 + 0x48) + (short)puVar11[1] * 8,param_2,
                                         param_3,param_4);
            }
            if ((short)puVar11[2] < 1) {
              if (cVar6 != '\0') {
                return 1;
              }
              cVar6 = (*(code *)*param_2)();
              goto LAB_004f9386;
            }
            if (cVar6 != '\0') {
              return 1;
            }
            iVar10 = *(int *)(iVar10 + 0x48) + (short)puVar11[2] * 8;
            param_1 = (ushort *)param_3;
            goto LAB_004f937a;
          }
          goto LAB_004f8f11;
        }
        uVar7 = puVar11[1];
        if ((short)uVar7 < 1) {
          uVar9 = (*(code *)*param_2)();
          return uVar9;
        }
      }
      else {
        local_1c = (-0.0 - fVar1) * (1.0 / fVar5);
        fVar1 = (float)in_ECX[5] * (1.0 / fVar5);
        if (local_1c - fVar1 <= param_4) {
          if (param_3 <= fVar1 + local_1c) {
            if (param_3 <= local_1c) {
              if (param_4 < local_1c) {
                local_1c = param_4;
              }
            }
            else {
              local_1c = param_3;
            }
            if ((short)puVar11[1] < 1) {
              cVar6 = (*(code *)*param_2)();
            }
            else {
              cVar6 = Bsp_RaycastRecurse(*(int *)(iVar10 + 0x48) + (short)puVar11[1] * 8,param_2,
                                         param_3,local_1c);
            }
            if ((short)puVar11[2] < 1) {
              if (cVar6 != '\0') {
                return 1;
              }
              cVar6 = (*(code *)*param_2)();
              goto LAB_004f9386;
            }
            if (cVar6 != '\0') {
              return 1;
            }
            iVar10 = *(int *)(iVar10 + 0x48) + (short)puVar11[2] * 8;
            param_1 = (ushort *)local_1c;
LAB_004f937a:
            cVar6 = Bsp_RaycastRecurse(iVar10,param_2,param_1,param_4);
LAB_004f9386:
            if (cVar6 == '\0') {
              return 0;
            }
            return 1;
          }
          uVar7 = puVar11[2];
          if ((short)uVar7 < 1) {
            uVar9 = (*(code *)*param_2)();
            return uVar9;
          }
        }
        else {
          uVar7 = puVar11[1];
          if ((short)uVar7 < 1) {
            uVar9 = (*(code *)*param_2)();
            return uVar9;
          }
        }
      }
    }
    else {
      param_1 = (ushort *)((-0.0 - fVar1) * (1.0 / fVar5));
      fVar1 = (-0.0 - (float)in_ECX[5]) * (1.0 / fVar5);
      if ((float)param_1 - fVar1 <= param_4) {
        if (param_3 <= fVar1 + (float)param_1) {
          if (param_3 <= (float)param_1) {
            if (param_4 < (float)param_1) {
              param_1 = (ushort *)param_4;
            }
          }
          else {
            param_1 = (ushort *)param_3;
          }
          if ((short)puVar11[2] < 1) {
            cVar6 = (*(code *)*param_2)();
          }
          else {
            cVar6 = Bsp_RaycastRecurse(*(int *)(iVar10 + 0x48) + (short)puVar11[2] * 8,param_2,
                                       param_3,param_1);
          }
          if ((short)puVar11[1] < 1) {
            if (cVar6 != '\0') {
              return 1;
            }
            cVar6 = (*(code *)*param_2)();
            goto LAB_004f9386;
          }
          if (cVar6 != '\0') {
            return 1;
          }
          iVar10 = *(int *)(iVar10 + 0x48) + (short)puVar11[1] * 8;
          goto LAB_004f937a;
        }
        uVar7 = puVar11[1];
        if ((short)uVar7 < 1) {
          uVar9 = (*(code *)*param_2)();
          return uVar9;
        }
      }
      else {
LAB_004f8f11:
        uVar7 = puVar11[2];
        if ((short)uVar7 < 1) {
          uVar9 = (*(code *)*param_2)();
          return uVar9;
        }
      }
    }
    puVar11 = (ushort *)(*(int *)(iVar10 + 0x48) + (short)uVar7 * 8);
  } while( true );
}



// 004f95b0  Math_QuatRotateResidual

/* AI guess (low): Math_QuaternionRotateResidual - Quaternion rotation terms with sign flips
   AI name (med): Quaternion rotation terms with sign flips */

float10 Math_QuatRotateResidual(float *param_1)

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
  float *in_ECX;
  float fVar16;
  float fVar17;
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_7c;
  float local_74;
  
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar17 = param_1[6];
  fVar3 = param_1[7];
  fVar4 = fVar1 * fVar1;
  fVar5 = fVar17 * fVar17;
  fVar6 = ((fVar2 * fVar2 + fVar3 * fVar3) - fVar4) - fVar5;
  fVar7 = (fVar2 * fVar1 - fVar3 * fVar17) * 2.0;
  fVar8 = (fVar3 * fVar1 + fVar17 * fVar2) * 2.0;
  fVar9 = (fVar3 * fVar17 + fVar2 * fVar1) * 2.0;
  fVar10 = fVar3 * fVar3 - fVar2 * fVar2;
  fVar11 = (fVar4 + fVar10) - fVar5;
  fVar12 = (fVar17 * fVar1 - fVar3 * fVar2) * 2.0;
  fVar13 = (fVar17 * fVar2 - fVar3 * fVar1) * 2.0;
  fVar14 = (fVar3 * fVar2 + fVar17 * fVar1) * 2.0;
  fVar1 = param_1[2];
  fVar5 = (fVar10 - fVar4) + fVar5;
  fVar2 = param_1[1];
  fVar16 = -0.0 - *param_1;
  fVar17 = in_ECX[2];
  fVar3 = *in_ECX;
  fVar4 = in_ECX[1];
  fVar10 = fVar3 * fVar6 + fVar4 * fVar9 + fVar17 * fVar13;
  fVar15 = fVar4 * fVar11 + fVar3 * fVar7 + fVar17 * fVar14;
  fVar3 = fVar4 * fVar12 + fVar3 * fVar8 + fVar17 * fVar5;
  fVar17 = param_1[9];
  fVar1 = ((in_ECX[3] - ((fVar16 * fVar6 - fVar2 * fVar9) - fVar1 * fVar13) * fVar10) -
          ((fVar16 * fVar7 - fVar2 * fVar11) - fVar1 * fVar14) * fVar15) -
          ((fVar16 * fVar8 - fVar2 * fVar12) - fVar1 * fVar5) * fVar3;
  local_94 = param_1[8];
  local_90 = param_1[9];
  local_8c = param_1[10];
  local_7c = param_1[8];
  local_74 = param_1[10];
  if (fVar10 <= 0.0) {
    local_7c = -0.0 - local_7c;
  }
  else {
    local_94 = -0.0 - local_94;
  }
  if (fVar15 <= 0.0) {
    fVar17 = -0.0 - fVar17;
  }
  else {
    local_90 = -0.0 - local_90;
  }
  if (fVar3 <= 0.0) {
    local_74 = -0.0 - local_74;
  }
  else {
    local_8c = -0.0 - local_8c;
  }
  local_9c = fVar15 * fVar17 + fVar10 * local_7c + fVar3 * local_74 + fVar1;
  if ((0.0 <= local_9c) &&
     (local_9c = fVar15 * local_90 + fVar10 * local_94 + fVar3 * local_8c + fVar1, local_9c <= 0.0))
  {
    return (float10)0.0;
  }
  return (float10)local_9c;
}



// 004f9ae0  Tree_TraversePlaneSplit

/* AI guess (low): Tree_TraversePlaneSplit - traverses tree testing plane distances and bounds
   AI name (med): Traverses tree testing plane distances and bounds */

int Tree_TraversePlaneSplit(ushort *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *in_ECX;
  
  while( true ) {
    while( true ) {
      pfVar3 = (float *)((uint)*param_1 * 0x10 + *(int *)in_ECX[8]);
      fVar1 = *pfVar3;
      fVar2 = in_ECX[4] * fVar1 + pfVar3[1] * in_ECX[5] + pfVar3[2] * in_ECX[6] + pfVar3[3];
      if (fVar2 < -0.0 - in_ECX[7]) break;
      if (in_ECX[3] < -0.0 - fVar2) {
        *in_ECX = -0.0 - fVar1;
        in_ECX[1] = -0.0 - pfVar3[1];
        in_ECX[2] = -0.0 - pfVar3[2];
        in_ECX[3] = -0.0 - fVar2;
      }
      if ((short)param_1[2] < 1) {
        in_ECX[3] = -0.0 - in_ECX[3];
        in_ECX[10] = (float)param_1;
        return -(uint)param_1[2];
      }
      param_1 = (ushort *)(*(int *)in_ECX[9] + (short)param_1[2] * 8);
    }
    if (in_ECX[3] < fVar2) {
      *in_ECX = fVar1;
      in_ECX[1] = pfVar3[1];
      fVar1 = pfVar3[2];
      in_ECX[3] = fVar2;
      in_ECX[2] = fVar1;
    }
    if ((short)param_1[1] < 1) break;
    param_1 = (ushort *)(*(int *)in_ECX[9] + (short)param_1[1] * 8);
  }
  in_ECX[3] = -0.0 - in_ECX[3];
  in_ECX[10] = (float)param_1;
  return -(uint)param_1[1];
}



// 004f9ff0  Geom_TraverseSweepHulls

/* AI guess (low): Geom_TraverseSweepHulls - float traversal of hull array, truncated
   AI name (med): Traverses hull array with float distance tests, truncated */

void Geom_TraverseSweepHulls(int *param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float *in_ECX;
  short sVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  
  piVar5 = param_1;
  while( true ) {
    while( true ) {
      while( true ) {
        pfVar6 = (float *)((uint)*param_2 * 0x10 + *(int *)in_ECX[9]);
        fVar1 = *pfVar6;
        fVar11 = fVar1 * in_ECX[4] + pfVar6[1] * in_ECX[5] + pfVar6[2] * in_ECX[6] + pfVar6[3];
        fVar2 = in_ECX[7];
        if (fVar11 <= fVar2) {
          if (-0.0 - fVar2 <= fVar11) {
            fVar11 = 0.0;
          }
          else {
            fVar11 = fVar2 + fVar11;
          }
        }
        else {
          fVar11 = fVar11 - fVar2;
        }
        if (-0.0 - in_ECX[8] <= fVar11) break;
        if (in_ECX[3] < fVar11) {
          *in_ECX = fVar1;
          in_ECX[1] = pfVar6[1];
          fVar1 = pfVar6[2];
          in_ECX[3] = fVar11;
          in_ECX[2] = fVar1;
        }
        if ((short)param_2[1] < 1) {
          in_ECX[3] = -0.0 - in_ECX[3];
          in_ECX[0xb] = (float)param_2;
          iVar10 = *param_1;
          sVar8 = -param_2[1];
          iVar7 = iVar10 + 1;
          if (param_1[1] < iVar7) {
            param_1[1] = iVar7;
          }
          if ((iVar7 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa4af;
          if ((int)uVar9 < 1) goto LAB_004fa495;
          iVar7 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
          if (param_1[2] != 0) {
            iVar4 = param_1[3];
            if (iVar10 < param_1[3]) {
              iVar4 = iVar10;
            }
            while (iVar4 != 0) {
              *(undefined2 *)(iVar7 + (iVar4 + -1) * 2) =
                   *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
              iVar4 = iVar4 + -1;
            }
            goto LAB_004fa481;
          }
          goto LAB_004fa490;
        }
        param_2 = (ushort *)(*(int *)in_ECX[10] + (short)param_2[1] * 8);
      }
      if (fVar11 <= in_ECX[8]) break;
      if (in_ECX[3] < -0.0 - fVar11) {
        *in_ECX = -0.0 - fVar1;
        in_ECX[1] = -0.0 - pfVar6[1];
        in_ECX[2] = -0.0 - pfVar6[2];
        in_ECX[3] = -0.0 - fVar11;
      }
      if ((short)param_2[2] < 1) {
        in_ECX[3] = -0.0 - in_ECX[3];
        in_ECX[0xb] = (float)param_2;
        iVar10 = *param_1;
        sVar8 = -param_2[2];
        iVar7 = iVar10 + 1;
        if (param_1[1] < iVar7) {
          param_1[1] = iVar7;
        }
        if ((iVar7 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa4af;
        if ((int)uVar9 < 1) goto LAB_004fa495;
        iVar7 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
        if (param_1[2] != 0) {
          iVar4 = param_1[3];
          if (iVar10 < param_1[3]) {
            iVar4 = iVar10;
          }
          while (iVar4 != 0) {
            *(undefined2 *)(iVar7 + (iVar4 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar4 * 2)
            ;
            iVar4 = iVar4 + -1;
          }
          goto LAB_004fa481;
        }
        goto LAB_004fa490;
      }
      param_2 = (ushort *)(*(int *)in_ECX[10] + (short)param_2[2] * 8);
    }
    if ((short)param_2[1] < 1) {
      in_ECX[3] = -0.0 - in_ECX[3];
      in_ECX[0xb] = (float)param_2;
      uVar3 = param_2[1];
      iVar10 = *param_1;
      iVar7 = iVar10 + 1;
      if (param_1[1] < iVar7) {
        param_1[1] = iVar7;
      }
      if ((param_1[3] < iVar7) && (uVar9 = param_1[1], uVar9 != param_1[3])) {
        if ((int)uVar9 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
        }
        iVar7 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
        if (param_1[2] != 0) {
          iVar4 = param_1[3];
          if (iVar10 < param_1[3]) {
            iVar4 = iVar10;
          }
          while (iVar4 != 0) {
            *(undefined2 *)(iVar7 + (iVar4 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar4 * 2)
            ;
            iVar4 = iVar4 + -1;
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
        }
        param_1[2] = iVar7;
        param_1[3] = uVar9;
      }
      *param_1 = iVar10 + 1;
      *(ushort *)(param_1[2] + iVar10 * 2) = -uVar3;
    }
    else {
      Geom_TraverseSweepHulls(param_1,*(int *)in_ECX[10] + (short)param_2[1] * 8);
    }
    if ((short)param_2[2] < 1) break;
    param_2 = (ushort *)(*(int *)in_ECX[10] + (short)param_2[2] * 8);
  }
  in_ECX[3] = -0.0 - in_ECX[3];
  in_ECX[0xb] = (float)param_2;
  iVar10 = *param_1;
  sVar8 = -param_2[2];
  iVar7 = iVar10 + 1;
  if (param_1[1] < iVar7) {
    param_1[1] = iVar7;
  }
  if ((param_1[3] < iVar7) && (uVar9 = param_1[1], uVar9 != param_1[3])) {
    if ((int)uVar9 < 1) {
LAB_004fa495:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
    }
    iVar7 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
    if (param_1[2] != 0) {
      iVar4 = param_1[3];
      if (iVar10 < param_1[3]) {
        iVar4 = iVar10;
      }
      while (iVar4 != 0) {
        *(undefined2 *)(iVar7 + (iVar4 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
        iVar4 = iVar4 + -1;
      }
LAB_004fa481:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
    }
LAB_004fa490:
    param_1._0_2_ = sVar8;
    piVar5[2] = iVar7;
    piVar5[3] = uVar9;
    sVar8 = (short)param_1;
  }
LAB_004fa4af:
  param_1._0_2_ = sVar8;
  *piVar5 = iVar10 + 1;
  *(short *)(piVar5[2] + iVar10 * 2) = (short)param_1;
  return;
}



// 004fa4d0  Mesh_TraverseEdgeCandidates

/* AI guess (low): Mesh_TraverseEdgeCandidates - Iterates mesh vertices and edge records, tracks
   best
   AI name (med): Iterates mesh vertices and edge records, tracks best */

void Mesh_TraverseEdgeCandidates(int *param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  short sVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  
  piVar5 = param_1;
  while( true ) {
    while( true ) {
      while( true ) {
        pfVar8 = (float *)((uint)*param_2 * 0x10 + **(int **)(in_ECX + 0x44));
        fVar11 = (float10)Math_QuatRotateResidual(in_ECX);
        fVar1 = (float)fVar11;
        if (-0.0 - *(float *)(in_ECX + 0x40) <= fVar1) break;
        if (*(float *)(in_ECX + 0x3c) < fVar1) {
          *(float *)(in_ECX + 0x30) = *pfVar8;
          *(float *)(in_ECX + 0x34) = pfVar8[1];
          fVar2 = pfVar8[2];
          *(float *)(in_ECX + 0x3c) = fVar1;
          *(float *)(in_ECX + 0x38) = fVar2;
        }
        if ((short)param_2[1] < 1) {
          *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
          *(ushort **)(in_ECX + 0x4c) = param_2;
          iVar10 = *param_1;
          sVar7 = -param_2[1];
          iVar6 = iVar10 + 1;
          if (param_1[1] < iVar6) {
            param_1[1] = iVar6;
          }
          if ((iVar6 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa8ef;
          if ((int)uVar9 < 1) goto LAB_004fa8d5;
          iVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
          if (param_1[2] != 0) {
            iVar4 = param_1[3];
            if (iVar10 < param_1[3]) {
              iVar4 = iVar10;
            }
            while (iVar4 != 0) {
              *(undefined2 *)(iVar6 + (iVar4 + -1) * 2) =
                   *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
              iVar4 = iVar4 + -1;
            }
            goto LAB_004fa8c1;
          }
          goto LAB_004fa8d0;
        }
        param_2 = (ushort *)(**(int **)(in_ECX + 0x48) + (short)param_2[1] * 8);
      }
      if (fVar1 <= *(float *)(in_ECX + 0x40)) break;
      if (*(float *)(in_ECX + 0x3c) < -0.0 - fVar1) {
        *(float *)(in_ECX + 0x30) = -0.0 - *pfVar8;
        *(float *)(in_ECX + 0x34) = -0.0 - pfVar8[1];
        *(float *)(in_ECX + 0x38) = -0.0 - pfVar8[2];
        *(float *)(in_ECX + 0x3c) = -0.0 - fVar1;
      }
      if ((short)param_2[2] < 1) {
        *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
        *(ushort **)(in_ECX + 0x4c) = param_2;
        iVar10 = *param_1;
        sVar7 = -param_2[2];
        iVar6 = iVar10 + 1;
        if (param_1[1] < iVar6) {
          param_1[1] = iVar6;
        }
        if ((iVar6 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa8ef;
        if ((int)uVar9 < 1) goto LAB_004fa8d5;
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
        if (param_1[2] != 0) {
          iVar4 = param_1[3];
          if (iVar10 < param_1[3]) {
            iVar4 = iVar10;
          }
          while (iVar4 != 0) {
            *(undefined2 *)(iVar6 + (iVar4 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar4 * 2)
            ;
            iVar4 = iVar4 + -1;
          }
          goto LAB_004fa8c1;
        }
        goto LAB_004fa8d0;
      }
      param_2 = (ushort *)(**(int **)(in_ECX + 0x48) + (short)param_2[2] * 8);
    }
    if ((short)param_2[1] < 1) {
      *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
      *(ushort **)(in_ECX + 0x4c) = param_2;
      uVar3 = param_2[1];
      iVar10 = *param_1;
      iVar6 = iVar10 + 1;
      if (param_1[1] < iVar6) {
        param_1[1] = iVar6;
      }
      if ((param_1[3] < iVar6) && (uVar9 = param_1[1], uVar9 != param_1[3])) {
        if ((int)uVar9 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
        }
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
        if (param_1[2] != 0) {
          iVar4 = param_1[3];
          if (iVar10 < param_1[3]) {
            iVar4 = iVar10;
          }
          while (iVar4 != 0) {
            *(undefined2 *)(iVar6 + (iVar4 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar4 * 2)
            ;
            iVar4 = iVar4 + -1;
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
        }
        param_1[2] = iVar6;
        param_1[3] = uVar9;
      }
      *param_1 = iVar10 + 1;
      *(ushort *)(param_1[2] + iVar10 * 2) = -uVar3;
    }
    else {
      Mesh_TraverseEdgeCandidates(param_1,**(int **)(in_ECX + 0x48) + (short)param_2[1] * 8);
    }
    if ((short)param_2[2] < 1) break;
    param_2 = (ushort *)(**(int **)(in_ECX + 0x48) + (short)param_2[2] * 8);
  }
  *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
  *(ushort **)(in_ECX + 0x4c) = param_2;
  iVar10 = *param_1;
  sVar7 = -param_2[2];
  iVar6 = iVar10 + 1;
  if (param_1[1] < iVar6) {
    param_1[1] = iVar6;
  }
  if ((param_1[3] < iVar6) && (uVar9 = param_1[1], uVar9 != param_1[3])) {
    if ((int)uVar9 < 1) {
LAB_004fa8d5:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
    }
    iVar6 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
    if (param_1[2] != 0) {
      iVar4 = param_1[3];
      if (iVar10 < param_1[3]) {
        iVar4 = iVar10;
      }
      while (iVar4 != 0) {
        *(undefined2 *)(iVar6 + (iVar4 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
        iVar4 = iVar4 + -1;
      }
LAB_004fa8c1:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
    }
LAB_004fa8d0:
    param_1._0_2_ = sVar7;
    piVar5[2] = iVar6;
    piVar5[3] = uVar9;
    sVar7 = (short)param_1;
  }
LAB_004fa8ef:
  param_1._0_2_ = sVar7;
  *piVar5 = iVar10 + 1;
  *(short *)(piVar5[2] + iVar10 * 2) = (short)param_1;
  return;
}



// 004fa920  Singleton_DestroyB

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyB(void)

{
  if (DAT_01279218 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279218)(1);
  }
  DAT_01279218 = (undefined4 *)0x0;
  return;
}



// 004fa960  Global_ConstructStaticA

/* AI guess (low): Global_ConstructStaticA - Constructs static object in place
   AI name (med): Constructs static object in place */

void Global_ConstructStaticA(void)

{
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  return;
}



// 004fb030  FUN_004fb030

/* AI guess (low): Math_VecTransform_A - Large float vector math, no named callees
   AI guess (low): Geom_QuatToMatrixTransform - Quaternion-derived matrix float transform, no named
   callees */

undefined4 FUN_004fb030(float *param_1)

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
  float *in_ECX;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  local_70 = fVar3 * fVar3;
  local_90 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - local_70;
  local_84 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  local_78 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  local_8c = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar6 = fVar4 * fVar4 - fVar2 * fVar2;
  local_80 = (fVar5 + fVar6) - local_70;
  local_74 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  local_88 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  local_7c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = param_1[4];
  local_70 = (fVar6 - fVar5) + local_70;
  local_6c = *in_ECX;
  local_68 = in_ECX[1];
  local_64 = in_ECX[2];
  fVar2 = param_1[5];
  local_24 = param_1[7] * param_1[7];
  fVar3 = fVar2 * fVar2;
  local_20 = param_1[6] * param_1[6];
  fVar10 = ((fVar1 * fVar1 + local_24) - fVar3) - local_20;
  fVar11 = (fVar1 * fVar2 - param_1[7] * param_1[6]) * 2.0;
  fVar12 = (param_1[7] * fVar2 + param_1[6] * fVar1) * 2.0;
  fVar13 = (param_1[7] * param_1[6] + fVar1 * fVar2) * 2.0;
  fVar4 = local_24 - fVar1 * fVar1;
  fVar14 = (fVar3 + fVar4) - local_20;
  fVar16 = (param_1[6] * fVar2 - param_1[7] * fVar1) * 2.0;
  fVar17 = (param_1[6] * fVar1 - param_1[7] * fVar2) * 2.0;
  fVar18 = (param_1[7] * fVar1 + param_1[6] * fVar2) * 2.0;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar15 = (fVar4 - fVar3) + local_20;
  fVar3 = *param_1;
  fVar19 = local_6c - fVar3;
  local_18 = local_68 - fVar2;
  local_14 = local_64 - fVar1;
  local_60 = ABS(fVar13 * local_8c + fVar10 * local_90 + fVar17 * local_88);
  local_5c = ABS(fVar14 * local_8c + fVar11 * local_90 + fVar18 * local_88);
  fVar4 = in_ECX[8];
  local_58 = ABS(fVar16 * local_8c + fVar12 * local_90 + fVar15 * local_88);
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  fVar8 = fVar5 * local_60 + fVar4 + fVar6 * local_5c + fVar7 * local_58;
  fVar9 = local_8c * local_18 + local_90 * fVar19 + local_88 * local_14;
  if ((fVar8 < fVar9) || (fVar9 < -0.0 - fVar8)) {
    return 1;
  }
  local_54 = ABS(fVar13 * local_80 + fVar10 * local_84 + fVar17 * local_7c);
  local_50 = ABS(fVar14 * local_80 + fVar11 * local_84 + fVar18 * local_7c);
  local_4c = ABS(fVar16 * local_80 + fVar12 * local_84 + fVar15 * local_7c);
  fVar8 = in_ECX[9];
  fVar9 = fVar5 * local_54 + fVar8 + fVar6 * local_50 + fVar7 * local_4c;
  fVar20 = local_80 * local_18 + local_84 * fVar19 + local_7c * local_14;
  if ((fVar9 < fVar20) || (fVar20 < -0.0 - fVar9)) {
    return 2;
  }
  local_48 = ABS(fVar13 * local_74 + fVar10 * local_78 + fVar17 * local_70);
  local_44 = ABS(fVar14 * local_74 + fVar11 * local_78 + fVar18 * local_70);
  local_40 = ABS(fVar16 * local_74 + fVar12 * local_78 + fVar15 * local_70);
  fVar9 = in_ECX[10];
  fVar20 = fVar5 * local_48 + fVar9 + fVar6 * local_44 + fVar7 * local_40;
  fVar21 = local_74 * local_18 + local_78 * fVar19 + local_70 * local_14;
  if ((fVar20 < fVar21) || (fVar21 < -0.0 - fVar20)) {
    return 3;
  }
  fVar20 = fVar4 * local_60 + fVar5 + fVar8 * local_54 + fVar9 * local_48;
  fVar21 = fVar13 * local_18 + fVar10 * fVar19 + fVar17 * local_14;
  if ((fVar20 < fVar21) || (fVar21 < -0.0 - fVar20)) {
    return 4;
  }
  fVar20 = fVar4 * local_5c + fVar6 + fVar8 * local_50 + fVar9 * local_44;
  fVar21 = fVar14 * local_18 + fVar11 * fVar19 + fVar18 * local_14;
  if ((fVar20 < fVar21) || (fVar21 < -0.0 - fVar20)) {
    return 5;
  }
  fVar20 = fVar4 * local_58 + fVar7 + fVar8 * local_4c + fVar9 * local_40;
  fVar19 = fVar16 * local_18 + fVar12 * fVar19 + fVar15 * local_14;
  if ((fVar20 < fVar19) || (fVar19 < -0.0 - fVar20)) {
    return 6;
  }
  Mat34_InvertRigid(&local_60,&local_90);
  fVar19 = local_54 * fVar13 + local_60 * fVar10 + local_48 * fVar17;
  fVar20 = local_54 * fVar14 + local_60 * fVar11 + local_48 * fVar18;
  fVar21 = local_54 * fVar16 + local_60 * fVar12 + local_48 * fVar15;
  local_3c = local_54 * fVar2 + local_60 * fVar3 + local_48 * fVar1 + local_3c;
  fVar22 = local_50 * fVar13 + local_5c * fVar10 + local_44 * fVar17;
  fVar23 = local_50 * fVar14 + local_5c * fVar11 + local_44 * fVar18;
  fVar24 = local_50 * fVar16 + local_5c * fVar12 + local_44 * fVar15;
  local_38 = local_50 * fVar2 + local_5c * fVar3 + local_44 * fVar1 + local_38;
  fVar10 = local_4c * fVar13 + local_58 * fVar10 + local_40 * fVar17;
  fVar11 = local_4c * fVar14 + local_58 * fVar11 + local_40 * fVar18;
  fVar12 = local_4c * fVar16 + local_58 * fVar12 + local_40 * fVar15;
  local_34 = local_4c * fVar2 + local_58 * fVar3 + local_40 * fVar1 + local_34;
  fVar1 = ABS(fVar12 * fVar22 - fVar10 * fVar24);
  fVar3 = ABS(fVar11 * fVar22 - fVar10 * fVar23);
  fVar2 = fVar9 * ABS(fVar22) + fVar8 * ABS(fVar10) + fVar6 * fVar3 + fVar7 * fVar1;
  fVar13 = local_34 * fVar22 - fVar10 * local_38;
  if ((fVar2 < fVar13) || (fVar13 < -0.0 - fVar2)) {
    return 7;
  }
  fVar13 = ABS(fVar12 * fVar23 - fVar11 * fVar24);
  fVar2 = ABS(fVar23) * fVar9 + ABS(fVar11) * fVar8 + fVar5 * fVar3 + fVar7 * fVar13;
  fVar3 = local_34 * fVar23 - fVar11 * local_38;
  if ((fVar3 <= fVar2) && (-0.0 - fVar2 <= fVar3)) {
    fVar1 = ABS(fVar24) * fVar9 + ABS(fVar12) * fVar8 + fVar5 * fVar1 + fVar6 * fVar13;
    fVar2 = local_34 * fVar24 - fVar12 * local_38;
    if ((fVar1 < fVar2) || (fVar2 < -0.0 - fVar1)) {
      return 9;
    }
    fVar1 = ABS(fVar10 * fVar20 - fVar11 * fVar19);
    fVar3 = ABS(fVar12 * fVar19 - fVar10 * fVar21);
    fVar2 = ABS(fVar19) * fVar9 + fVar4 * ABS(fVar10) + fVar1 * fVar6 + fVar3 * fVar7;
    fVar10 = fVar10 * local_3c - local_34 * fVar19;
    if ((fVar2 < fVar10) || (fVar10 < -0.0 - fVar2)) {
      return 10;
    }
    fVar2 = ABS(fVar11 * fVar21 - fVar12 * fVar20);
    fVar1 = ABS(fVar20) * fVar9 + ABS(fVar11) * fVar4 + fVar1 * fVar5 + fVar2 * fVar7;
    fVar10 = fVar11 * local_3c - local_34 * fVar20;
    if ((fVar1 < fVar10) || (fVar10 < -0.0 - fVar1)) {
      return 0xb;
    }
    fVar1 = ABS(fVar21) * fVar9 + ABS(fVar12) * fVar4 + fVar3 * fVar5 + fVar2 * fVar6;
    fVar2 = fVar12 * local_3c - local_34 * fVar21;
    if ((fVar2 <= fVar1) && (-0.0 - fVar1 <= fVar2)) {
      fVar2 = ABS(fVar24 * fVar19 - fVar22 * fVar21);
      fVar3 = ABS(fVar23 * fVar19 - fVar22 * fVar20);
      fVar1 = fVar4 * ABS(fVar22) + ABS(fVar19) * fVar8 + fVar3 * fVar6 + fVar2 * fVar7;
      fVar10 = local_38 * fVar19 - fVar22 * local_3c;
      if ((fVar1 < fVar10) || (fVar10 < -0.0 - fVar1)) {
        return 0xd;
      }
      fVar10 = ABS(fVar24 * fVar20 - fVar23 * fVar21);
      fVar1 = ABS(fVar20) * fVar8 + ABS(fVar23) * fVar4 + fVar3 * fVar5 + fVar10 * fVar7;
      fVar3 = local_38 * fVar20 - fVar23 * local_3c;
      if ((fVar3 <= fVar1) && (-0.0 - fVar1 <= fVar3)) {
        fVar1 = ABS(fVar21) * fVar8 + ABS(fVar24) * fVar4 + fVar2 * fVar5 + fVar10 * fVar6;
        fVar2 = local_38 * fVar21 - fVar24 * local_3c;
        if ((fVar2 <= fVar1) && (-0.0 - fVar1 <= fVar2)) {
          return 0;
        }
        return 0xf;
      }
      return 0xe;
    }
    return 0xc;
  }
  return 8;
}



// 004fc8b0  Struct_CopyTwoVec3

/* AI name (med): Copies two 3-float vectors into object */

void Struct_CopyTwoVec3(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  return;
}



// 004fc990  Geom_PointInTetra

/* AI name (med): Four cross-product side tests on tetrahedron faces */

undefined1 Geom_PointInTetra(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  
  uVar8 = 0;
  pfVar10 = (float *)(param_2 + 0x48);
  while( true ) {
    fVar2 = pfVar10[-2] - *param_1;
    fVar3 = pfVar10[-1] - param_1[1];
    uVar8 = uVar8 + 1;
    uVar9 = uVar8 & 0x80000003;
    fVar4 = *pfVar10 - param_1[2];
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    iVar1 = param_2 + 0x40 + uVar9 * 0xc;
    fVar5 = *(float *)(param_2 + 0x40 + uVar9 * 0xc) - *param_1;
    fVar6 = *(float *)(iVar1 + 4) - param_1[1];
    fVar7 = *(float *)(iVar1 + 8) - param_1[2];
    if (*(float *)(param_2 + 0x30) * (fVar7 * fVar3 - fVar6 * fVar4) +
        *(float *)(param_2 + 0x34) * (fVar4 * fVar5 - fVar7 * fVar2) +
        *(float *)(param_2 + 0x38) * (fVar6 * fVar2 - fVar5 * fVar3) < 0.0) break;
    pfVar10 = pfVar10 + 3;
    if (3 < (int)uVar8) {
      return 1;
    }
  }
  return 0;
}



// 004fcc40  Ptr_FreeChecked_004fcc40

/* AI guess (low): Check_FatalOnNull_004fcc40 - Calls no-return helper on failure
   AI name (med): Frees stored pointer through checked release routine */

void Ptr_FreeChecked_004fcc40(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004fd1e0  Plane_FromThreePoints

/* AI name (high): Computes normal and distance from three points, rejects degenerate */

undefined4 Plane_FromThreePoints(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  in_ECX[3] = 0.0;
  fVar2 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  fVar1 = param_2[2] - param_1[2];
  fVar4 = *param_3 - *param_2;
  fVar5 = param_3[1] - param_2[1];
  fVar6 = param_3[2] - param_2[2];
  fVar7 = fVar6 * fVar3 - fVar5 * fVar1;
  fVar3 = fVar5 * fVar2 - fVar3 * fVar4;
  fVar1 = fVar4 * fVar1 - fVar6 * fVar2;
  fVar2 = SQRT(fVar7 * fVar7 + fVar1 * fVar1 + fVar3 * fVar3);
  if (ABS(fVar2 - 0.0) <= 0.0001) {
    return 0;
  }
  fVar2 = 1.0 / fVar2;
  *in_ECX = fVar7 * fVar2;
  in_ECX[2] = fVar3 * fVar2;
  in_ECX[1] = fVar1 * fVar2;
  in_ECX[3] = -0.0 - (param_1[1] * fVar1 * fVar2 + *param_1 * fVar7 * fVar2 +
                     fVar3 * fVar2 * param_1[2]);
  return 1;
}



// 004fd420  Geom_AbsProjectionDistance

/* AI guess (low): Math_ClampAbs - Short float clamp using ABS
   AI name (med): Sums absolute projections plus offset, plane distance */

float10 Geom_AbsProjectionDistance(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  return (float10)(ABS(in_ECX[2] * param_2[8] + param_2[7] * in_ECX[1] + param_2[6] * fVar1) *
                   param_3[2] +
                  ABS(param_2[3] * fVar1 + in_ECX[1] * param_2[4] + in_ECX[2] * param_2[5]) *
                  param_3[1] +
                  ABS(in_ECX[1] * param_2[1] + fVar1 * *param_2 + in_ECX[2] * param_2[2]) * *param_3
                  + *param_1 * fVar1 + param_1[1] * in_ECX[1] + param_1[2] * in_ECX[2] + in_ECX[3]);
}



// 004fd580  Quat_ToMatrix4x3

/* AI name (high): converts quaternion into 3x4 rotation matrix */

void Quat_ToMatrix4x3(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *in_ECX = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  in_ECX[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  in_ECX[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  in_ECX[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  in_ECX[4] = (fVar5 + fVar7) - fVar6;
  in_ECX[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  in_ECX[9] = 0.0;
  in_ECX[10] = 0.0;
  in_ECX[0xb] = 0.0;
  return;
}



// 004fd7a0  Collision_OBBOverlapTest

/* AI name (med): Separating-axis style tolerance test on box values */

undefined4 Collision_OBBOverlapTest(float *param_1)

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
  float *in_ECX;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar6 = fVar1 * fVar1;
  fVar7 = fVar3 * fVar3;
  fVar8 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar6) - fVar7;
  fVar9 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fVar10 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar11 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar12 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar13 = (fVar6 + fVar12) - fVar7;
  fVar14 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  fVar15 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  fVar5 = *param_1;
  fVar16 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = in_ECX[2];
  fVar2 = param_1[1];
  fVar7 = (fVar12 - fVar6) + fVar7;
  fVar3 = in_ECX[1];
  fVar4 = *in_ECX;
  if (((ABS((((fVar5 * fVar8 + fVar2 * fVar11 + param_1[2] * fVar15) - fVar4 * fVar8) -
            fVar3 * fVar11) - fVar1 * fVar15) <= in_ECX[8]) &&
      (ABS((((fVar5 * fVar9 + fVar2 * fVar13 + param_1[2] * fVar16) - fVar4 * fVar9) -
           fVar3 * fVar13) - fVar1 * fVar16) <= in_ECX[9])) &&
     (ABS((((fVar2 * fVar14 + fVar5 * fVar10 + param_1[2] * fVar7) - fVar4 * fVar10) -
          fVar3 * fVar14) - fVar1 * fVar7) <= in_ECX[10])) {
    return 1;
  }
  return 0;
}



// 004fdb80  FUN_004fdb80

/* AI guess (low): Unk_RecurseFloatAdjust - Recursive float adjustment
   AI guess (low): Unk_RecurseFloatAdjust - Float adjustment with clamps, purpose unclear
   AI guess (low): Geom_ClampToOBB - OBB-style projection and clamp, no named callees */

void FUN_004fdb80(float *param_1)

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
  float *in_ECX;
  float fVar17;
  float local_5c;
  float local_4c;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  fVar7 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  fVar8 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fVar9 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar10 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar17 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar11 = (fVar5 + fVar17) - fVar6;
  fVar12 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  fVar14 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  fVar13 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = in_ECX[1];
  fVar2 = param_1[2];
  fVar3 = *in_ECX;
  fVar6 = (fVar17 - fVar5) + fVar6;
  fVar4 = *param_1;
  fVar5 = in_ECX[2];
  fVar17 = param_1[1];
  fVar15 = (((fVar17 * fVar10 + fVar4 * fVar7 + fVar2 * fVar14) - fVar3 * fVar7) - fVar1 * fVar10) -
           fVar5 * fVar14;
  fVar16 = (((fVar17 * fVar11 + fVar4 * fVar8 + fVar2 * fVar13) - fVar3 * fVar8) - fVar1 * fVar11) -
           fVar5 * fVar13;
  fVar2 = (((fVar4 * fVar9 + fVar17 * fVar12 + fVar2 * fVar6) - fVar3 * fVar9) - fVar1 * fVar12) -
          fVar5 * fVar6;
  local_4c = in_ECX[8];
  if (fVar15 - local_4c < 0.0) {
    local_5c = fVar15;
  }
  else {
    local_5c = local_4c;
  }
  if (local_4c + fVar15 < 0.0) {
    local_4c = -0.0 - local_4c;
  }
  else {
    local_4c = local_5c;
  }
  fVar4 = in_ECX[9];
  if (fVar16 - fVar4 < 0.0) {
    local_5c = fVar16;
  }
  else {
    local_5c = fVar4;
  }
  if (fVar4 + fVar16 < 0.0) {
    local_5c = -0.0 - fVar4;
  }
  fVar4 = in_ECX[10];
  if (fVar2 - fVar4 < 0.0) {
    fVar17 = fVar2;
  }
  else {
    fVar17 = fVar4;
  }
  if (fVar4 + fVar2 < 0.0) {
    fVar17 = -0.0 - fVar4;
  }
  *param_1 = fVar8 * local_5c + fVar7 * local_4c + fVar9 * fVar17 + fVar3;
  param_1[1] = fVar11 * local_5c + fVar10 * local_4c + fVar12 * fVar17 + fVar1;
  param_1[2] = fVar13 * local_5c + fVar14 * local_4c + fVar6 * fVar17 + fVar5;
  return;
}



// 004fe1f0  Frustum_ComputeOutcodes

/* AI name (med): tests points against six frustum planes */

uint Frustum_ComputeOutcodes(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  byte bVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  byte bVar28;
  int in_ECX;
  uint uVar29;
  byte bVar30;
  uint uVar31;
  int iVar32;
  float *pfVar33;
  
  fVar15 = *param_2;
  pfVar27 = *(float **)(in_ECX + 0xc);
  fVar16 = param_1[1];
  fVar17 = *param_1;
  fVar18 = param_1[2];
  if (pfVar27[5] * fVar16 + pfVar27[4] * fVar17 + pfVar27[6] * fVar18 + pfVar27[7] + param_1[3] +
      fVar15 < 0.0) {
    uVar31 = 0;
  }
  else {
    uVar31 = 2;
  }
  if (pfVar27[9] * fVar16 + fVar17 * pfVar27[8] + pfVar27[10] * fVar18 + pfVar27[0xb] + param_1[3] +
      fVar15 < 0.0) {
    uVar29 = 0;
  }
  else {
    uVar29 = 4;
  }
  if (pfVar27[0xd] * fVar16 + pfVar27[0xc] * fVar17 + pfVar27[0xe] * fVar18 + pfVar27[0xf] +
      param_1[3] + fVar15 < 0.0) {
    uVar22 = 0;
  }
  else {
    uVar22 = 8;
  }
  pfVar23 = (float *)(uVar22 | uVar29 | uVar31 |
                     (uint)(0.0 <= pfVar27[1] * fVar16 + *pfVar27 * fVar17 + pfVar27[2] * fVar18 +
                                   pfVar27[3] + param_1[3] + fVar15));
  if (pfVar27[0x15] * param_1[1] + pfVar27[0x14] * fVar17 + pfVar27[0x16] * param_1[2] +
      pfVar27[0x17] + param_1[3] + fVar15 < 0.0) {
    uVar31 = 0;
  }
  else {
    uVar31 = 2;
  }
  if (((uVar31 | 0.0 <= pfVar27[0x11] * param_1[1] + pfVar27[0x10] * fVar17 +
                        pfVar27[0x12] * param_1[2] + pfVar27[0x13] + param_1[3] + fVar15 | 0xc) &
      (uint)pfVar23) != 0xf) {
LAB_004fe552:
    return (uint)pfVar23 & 0xffffff00;
  }
  uVar31 = 6;
  if (6 < *(uint *)(in_ECX + 4)) {
    fVar16 = param_1[3];
    fVar18 = param_1[1];
    fVar19 = param_1[2];
    iVar32 = *(int *)(in_ECX + 0xc) + 0x60;
    pfVar23 = (float *)(*(int *)(in_ECX + 0xc) + 0x60);
    do {
      pfVar27 = pfVar23 + 1;
      fVar20 = *pfVar23;
      pfVar1 = pfVar23 + 2;
      pfVar2 = pfVar23 + 3;
      pfVar24 = pfVar23 + 4;
      pfVar3 = pfVar23 + 5;
      pfVar4 = pfVar23 + 6;
      pfVar5 = pfVar23 + 7;
      pfVar25 = pfVar23 + 8;
      pfVar6 = pfVar23 + 9;
      pfVar7 = pfVar23 + 10;
      pfVar26 = pfVar23 + 0xc;
      pfVar8 = pfVar23 + 0xb;
      pfVar9 = pfVar23 + 0xd;
      pfVar10 = pfVar23 + 0xe;
      pfVar11 = pfVar23 + 0xf;
      pfVar33 = (float *)(iVar32 + 0x40);
      pfVar12 = (float *)(iVar32 + 0x44);
      pfVar13 = (float *)(iVar32 + 0x48);
      pfVar14 = (float *)(iVar32 + 0x4c);
      uVar31 = uVar31 + 5;
      pfVar23 = pfVar23 + 0x14;
      iVar32 = iVar32 + 0x50;
      if (*pfVar12 * fVar18 + *pfVar33 * fVar17 + *pfVar13 * fVar19 + *pfVar14 + param_1[3] + fVar15
          < 0.0 && (((*pfVar9 * fVar18 + *pfVar26 * fVar17 + *pfVar10 * fVar19 + *pfVar11 + fVar16 +
                      fVar15 < 0.0 &&
                     *pfVar6 * fVar18 + *pfVar25 * fVar17 + *pfVar7 * fVar19 + *pfVar8 + fVar16 +
                     fVar15 < 0.0) &&
                    *pfVar3 * fVar18 + *pfVar24 * fVar17 + *pfVar4 * fVar19 + *pfVar5 + fVar16 +
                    fVar15 < 0.0) &&
                   *pfVar27 * fVar18 + fVar20 * fVar17 + *pfVar1 * fVar19 + *pfVar2 + fVar16 +
                   fVar15 < 0.0)) goto LAB_004fe552;
    } while (uVar31 < *(uint *)(in_ECX + 4));
  }
  uVar29 = 0;
  uVar31 = 0;
  if (*(int *)(in_ECX + 0x14) != 0) {
    fVar16 = param_1[3];
    fVar18 = param_1[1];
    fVar19 = param_1[2];
    do {
      pfVar27 = (float *)(*(int *)(in_ECX + 0x1c) + uVar29 * 0x40);
      if (pfVar27[5] * fVar18 + pfVar27[4] * fVar17 + pfVar27[6] * fVar19 + pfVar27[7] + fVar16 +
          fVar15 < 0.0) {
        bVar30 = 0;
      }
      else {
        bVar30 = 2;
      }
      if (pfVar27[9] * fVar18 + pfVar27[8] * fVar17 + pfVar27[10] * fVar19 + pfVar27[0xb] + fVar16 +
          fVar15 < 0.0) {
        bVar28 = 0;
      }
      else {
        bVar28 = 4;
      }
      if (pfVar27[0xd] * fVar18 + pfVar27[0xc] * fVar17 + pfVar27[0xe] * fVar19 + pfVar27[0xf] +
          fVar16 + fVar15 < 0.0) {
        bVar21 = 0;
      }
      else {
        bVar21 = 8;
      }
      if ((byte)(bVar21 | bVar28 | bVar30 |
                0.0 <= *(float *)(*(int *)(in_ECX + 0x1c) + 4 + uVar29 * 0x40) * fVar18 +
                       *pfVar27 * fVar17 + pfVar27[2] * fVar19 + pfVar27[3] + fVar16 + fVar15) ==
          0xf) {
        uVar31 = (uint)*(ushort *)(*(int *)(in_ECX + 0x24) + uVar29 * 4);
        if (uVar31 == 0) break;
      }
      else {
        uVar31 = (uint)*(ushort *)(*(int *)(in_ECX + 0x24) + 2 + uVar29 * 4);
        pfVar23 = (float *)0x0;
        if (uVar31 == 0) goto LAB_004fe552;
      }
      uVar29 = uVar29 + uVar31;
    } while (uVar29 < *(uint *)(in_ECX + 0x14));
  }
  return CONCAT31((int3)(uVar31 >> 8),1);
}



// 004feb40  Plane_ComputeFromTriangles

/* AI name (med): computes four plane normals and distances */

uint Plane_ComputeFromTriangles(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  
  uVar11 = 0;
  pfVar9 = (float *)(param_1 + 0xc);
  iVar10 = 0x24;
  pfVar8 = (float *)(in_ECX + 0x48);
  do {
    *pfVar9 = 0.0;
    fVar1 = *(float *)(iVar10 + 0x40 + in_ECX);
    fVar5 = fVar1 - pfVar8[-2];
    fVar2 = *(float *)(iVar10 + 0x44 + in_ECX);
    fVar6 = fVar2 - pfVar8[-1];
    fVar3 = *(float *)(iVar10 + 0x48 + in_ECX);
    fVar4 = fVar3 - *pfVar8;
    fVar1 = *param_2 - fVar1;
    fVar2 = param_2[1] - fVar2;
    fVar3 = param_2[2] - fVar3;
    fVar7 = fVar3 * fVar6 - fVar4 * fVar2;
    fVar2 = fVar5 * fVar2 - fVar1 * fVar6;
    fVar1 = fVar4 * fVar1 - fVar3 * fVar5;
    fVar3 = SQRT(fVar7 * fVar7 + fVar1 * fVar1 + fVar2 * fVar2);
    if (ABS(fVar3 - 0.0) <= 0.0001) {
      return (uint)pfVar8 & 0xffffff00;
    }
    fVar3 = 1.0 / fVar3;
    pfVar9[-3] = fVar7 * fVar3;
    pfVar9[-1] = fVar2 * fVar3;
    pfVar9[-2] = fVar1 * fVar3;
    *pfVar9 = -0.0 - (pfVar8[-1] * fVar1 * fVar3 + pfVar8[-2] * fVar7 * fVar3 +
                     *pfVar8 * fVar2 * fVar3);
    iVar10 = (-0x48 - in_ECX) + (int)pfVar8;
    uVar11 = uVar11 + 1;
    pfVar8 = pfVar8 + 3;
    pfVar9 = pfVar9 + 4;
  } while (uVar11 < 4);
  return CONCAT31((int3)((uint)pfVar8 >> 8),1);
}



// 004fedb0  Frustum_ComputeClipPlanes

/* AI name (med): Computes four edge planes from triangle normals */

uint Frustum_ComputeClipPlanes(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  int in_ECX;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  
  pfVar11 = param_1;
  if (*(float *)(in_ECX + 0x34) * param_2[1] + *(float *)(in_ECX + 0x30) * *param_2 +
      *(float *)(in_ECX + 0x38) * param_2[2] + *(float *)(in_ECX + 0x3c) <= 0.0) {
    *param_1 = -0.0 - *(float *)(in_ECX + 0x30);
    param_1[1] = -0.0 - *(float *)(in_ECX + 0x34);
    param_1[2] = -0.0 - *(float *)(in_ECX + 0x38);
    uVar14 = 0;
    param_1[3] = -0.0 - *(float *)(in_ECX + 0x3c);
    iVar13 = 0x24;
    pfVar12 = (float *)(in_ECX + 0x48);
    while( true ) {
      param_1[7] = 0.0;
      fVar4 = *(float *)(iVar13 + 0x40 + in_ECX);
      fVar8 = fVar4 - pfVar12[-2];
      fVar5 = *(float *)(iVar13 + 0x44 + in_ECX);
      fVar9 = fVar5 - pfVar12[-1];
      fVar6 = *(float *)(iVar13 + 0x48 + in_ECX);
      fVar7 = fVar6 - *pfVar12;
      fVar4 = *param_2 - fVar4;
      fVar5 = param_2[1] - fVar5;
      fVar6 = param_2[2] - fVar6;
      fVar10 = fVar6 * fVar9 - fVar5 * fVar7;
      fVar6 = fVar7 * fVar4 - fVar6 * fVar8;
      fVar4 = fVar5 * fVar8 - fVar9 * fVar4;
      fVar5 = SQRT(fVar10 * fVar10 + fVar6 * fVar6 + fVar4 * fVar4);
      if (ABS(fVar5 - 0.0) <= 0.0001) break;
      fVar5 = 1.0 / fVar5;
      param_1[4] = fVar10 * fVar5;
      param_1[6] = fVar4 * fVar5;
      param_1[5] = fVar6 * fVar5;
      param_1[7] = -0.0 - (fVar6 * fVar5 * pfVar12[-1] + fVar10 * fVar5 * pfVar12[-2] +
                          fVar4 * fVar5 * *pfVar12);
      iVar13 = (int)pfVar12 + (-0x48 - in_ECX);
      uVar14 = uVar14 + 1;
      pfVar12 = pfVar12 + 3;
      param_1 = param_1 + 4;
      if (3 < uVar14) {
        return CONCAT31((int3)((uint)pfVar12 >> 8),1);
      }
    }
  }
  else {
    *param_1 = *(float *)(in_ECX + 0x30);
    pfVar12 = param_1 + 4;
    param_1[1] = *(float *)(in_ECX + 0x34);
    param_1 = (float *)0x0;
    pfVar11[2] = *(float *)(in_ECX + 0x38);
    pfVar15 = (float *)(in_ECX + 0x48);
    pfVar11[3] = *(float *)(in_ECX + 0x3c);
    iVar13 = 0x24;
    while( true ) {
      pfVar12[3] = 0.0;
      fVar5 = pfVar15[-2] - *(float *)(iVar13 + 0x40 + in_ECX);
      fVar6 = pfVar15[-1] - *(float *)(iVar13 + 0x44 + in_ECX);
      iVar1 = iVar13 + 0x44;
      fVar4 = *pfVar15 - *(float *)(iVar13 + 0x48 + in_ECX);
      fVar7 = *param_2 - pfVar15[-2];
      iVar2 = iVar13 + 0x48;
      fVar8 = param_2[1] - pfVar15[-1];
      fVar9 = param_2[2] - *pfVar15;
      fVar10 = fVar9 * fVar6 - fVar4 * fVar8;
      fVar4 = fVar4 * fVar7 - fVar9 * fVar5;
      fVar5 = fVar8 * fVar5 - fVar7 * fVar6;
      fVar6 = SQRT(fVar10 * fVar10 + fVar4 * fVar4 + fVar5 * fVar5);
      if (ABS(fVar6 - 0.0) <= 0.0001) break;
      fVar6 = 1.0 / fVar6;
      *pfVar12 = fVar10 * fVar6;
      pfVar12[2] = fVar5 * fVar6;
      pfVar12[1] = fVar4 * fVar6;
      iVar3 = iVar13 + 0x40;
      iVar13 = (-0x48 - in_ECX) + (int)pfVar15;
      param_1 = (float *)((int)param_1 + 1);
      pfVar12[3] = -0.0 - (fVar10 * fVar6 * *(float *)(iVar3 + in_ECX) +
                           fVar4 * fVar6 * *(float *)(iVar1 + in_ECX) +
                          fVar5 * fVar6 * *(float *)(iVar2 + in_ECX));
      pfVar15 = pfVar15 + 3;
      pfVar12 = pfVar12 + 4;
      if (3 < param_1) {
        return CONCAT31((int3)((uint)pfVar12 >> 8),1);
      }
    }
  }
  return (uint)pfVar12 & 0xffffff00;
}



// 004ff360  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1fa8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Adept::Sector");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279210,8,0x24,7,&DAT_00f200dc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01279218 = puVar1;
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



// 004ff460  Obj_InitFieldsAfterBase

/* AI guess (low): Obj_InitFieldsAfterBase - Calls base init then zeros member fields
   AI name (med): Calls base init then zeros member fields */

void Obj_InitFieldsAfterBase(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  Obj_InitCriticalSection(param_1);
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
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
  uVar3 = DAT_01277a00;
  uVar2 = DAT_012779fc;
  uVar1 = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x148) = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x14c) = uVar2;
  *(undefined4 *)(in_ECX + 0x150) = uVar3;
  *(undefined4 *)(in_ECX + 0x154) = uVar1;
  *(undefined4 *)(in_ECX + 0x158) = uVar2;
  *(undefined4 *)(in_ECX + 0x15c) = uVar3;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0;
  return;
}



// 004ff580  Obj_DestroyMembers

/* AI name (med): Releases five owned pointers and calls teardown helper */

void Obj_DestroyMembers(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x144) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x144) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x144) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x138) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x138),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x130) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x130),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x128) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x128),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x120) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x120),DAT_011e86d8);
  }
  Queue_DrainAndDestroy();
  return;
}



// 004ff620  sr::srSector::vf2D

undefined4 sr::srSector::vf2D(int *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x98))();
  cVar1 = Tree_IsAncestorOf(DAT_01279218);
  if ((cVar1 == '\0') ||
     ((*(uint *)(*(int *)(in_ECX + 0x130) + (uint)(*(ushort *)(iVar2 + 0x140) >> 5) * 4) &
      1 << ((byte)*(ushort *)(iVar2 + 0x140) & 0x1f)) != 0)) {
    return 1;
  }
  return 0;
}



// 004ff680  sr::srSector::vf2E

undefined4 sr::srSector::vf2E(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  uVar3 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(uint *)(DAT_012790c4 + 0x9c)) {
    piVar4 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar4 + 0xb0))(param_1);
  cVar1 = Tree_IsAncestorOf(DAT_01279218);
  if ((cVar1 == '\0') ||
     ((*(uint *)(*(int *)(in_ECX + 0x130) + (uint)(*(ushort *)(iVar2 + 0x140) >> 5) * 4) &
      1 << ((byte)*(ushort *)(iVar2 + 0x140) & 0x1f)) != 0)) {
    return 1;
  }
  return 0;
}



// 004ff730  Obj_FindCollidingEntry

/* AI name (med): radius hit test over 0x80-stride entries */

undefined4 Obj_FindCollidingEntry(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  iVar7 = param_1;
  uVar11 = *(uint *)(param_1 + 0x84);
  pfVar1 = (float *)(param_1 + 0x40);
  uVar10 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  param_1 = (&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    param_1 = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x124);
  local_1c = 0;
  if (0 < iVar5) {
    iVar12 = 0;
    do {
      fVar2 = *(float *)(iVar7 + 0x44);
      fVar3 = *pfVar1;
      fVar4 = *(float *)(iVar7 + 0x48);
      pfVar13 = (float *)(*(int *)(in_ECX + 0x120) + iVar12);
      if (ABS(*(float *)(*(int *)(in_ECX + 0x120) + 0x34 + iVar12) * fVar2 + pfVar13[0xc] * fVar3 +
              pfVar13[0xe] * fVar4 + pfVar13[0xf]) < *(float *)(iVar7 + 0x4c)) {
        if ((uVar11 & 0x18) == 8) {
          fVar6 = pfVar13[3] + *(float *)(iVar7 + 0x4c);
          if (((pfVar13[1] - fVar2) * (pfVar13[1] - fVar2) + (*pfVar13 - fVar3) * (*pfVar13 - fVar3)
               + (pfVar13[2] - fVar4) * (pfVar13[2] - fVar4) < fVar6 * fVar6) &&
             (iVar8 = FUN_004fb030(pfVar1), iVar8 == 0)) {
            uVar9 = Handle_ResolveB();
            return uVar9;
          }
        }
        else {
          local_c = fVar3;
          local_8 = fVar2;
          local_4 = fVar4;
          FUN_004fdb80(&local_c);
          fVar2 = *(float *)(iVar7 + 0x44) - local_8;
          fVar3 = *(float *)(iVar7 + 0x48) - local_4;
          if ((*pfVar1 - local_c) * (*pfVar1 - local_c) + fVar2 * fVar2 + fVar3 * fVar3 <
              *(float *)(iVar7 + 0x4c) * *(float *)(iVar7 + 0x4c)) {
            uVar11 = *(uint *)(*(int *)(param_1 + 0x17c) + (uint)*(ushort *)(pfVar13 + 0x1c) * 4) &
                     0xffff;
            if ((&DAT_011e8cf4)[uVar11 * 2] ==
                *(int *)(*(int *)(param_1 + 0x17c) + (uint)*(ushort *)(pfVar13 + 0x1c) * 4)) {
              return (&DAT_011e8cf0)[uVar11 * 2];
            }
            return 0;
          }
        }
      }
      local_1c = local_1c + 1;
      iVar12 = iVar12 + 0x80;
    } while (local_1c < iVar5);
  }
  return 0;
}



// 004ffa60  Table_FindMatchingEntry

/* AI name (med): Scans 0x80-stride table comparing XOR-masked keys */

uint Table_FindMatchingEntry(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_14;
  
  uVar3 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar3 * 2];
  iVar5 = 0;
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    iVar6 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x124);
  local_14 = 0;
  uVar4 = uVar3;
  if (0 < (int)uVar3) {
    do {
      puVar1 = (uint *)(*(int *)(iVar6 + 0x17c) +
                       (uint)*(ushort *)(*(int *)(in_ECX + 0x120) + 0x70 + iVar5) * 4);
      uVar4 = *puVar1 & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
      if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) {
        iVar2 = 0;
      }
      if ((*(ushort *)(iVar2 + 0x124) ^ *(ushort *)(in_ECX + 0x140)) == param_1) {
        return CONCAT31((uint3)(byte)(*(ushort *)(in_ECX + 0x140) >> 8),1);
      }
      uVar4 = local_14 + 1;
      iVar5 = iVar5 + 0x80;
      local_14 = uVar4;
    } while ((int)uVar4 < (int)uVar3);
  }
  return uVar4 & 0xffffff00;
}



// 004ffb60  Geom_FindPlaneCrossingHit

/* AI name (med): Tests segment against plane, returns hit id */

undefined4 Geom_FindPlaneCrossingHit(float *param_1,float *param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int local_24;
  float local_c;
  float local_8;
  float local_4;
  
  uVar12 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_24 = (&DAT_011e8cf0)[uVar12 * 2];
  if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    local_24 = 0;
  }
  iVar11 = *(int *)(in_ECX + 0x124);
  iVar13 = 0;
  if (0 < iVar11) {
    fVar2 = *param_2;
    iVar14 = *(int *)(in_ECX + 0x120);
    fVar3 = *param_1;
    fVar4 = param_1[1];
    fVar5 = param_2[1];
    fVar6 = param_1[2];
    fVar7 = param_2[2];
    pfVar15 = (float *)(iVar14 + 0x38);
    do {
      fVar8 = pfVar15[-2] * fVar3 + pfVar15[-1] * fVar4 + *pfVar15 * fVar6 + pfVar15[1];
      fVar9 = pfVar15[-2] * fVar2 + pfVar15[-1] * fVar5 + *pfVar15 * fVar7 + pfVar15[1];
      if (((fVar8 <= 0.0) && (0.0 < fVar9)) || ((fVar9 <= 0.0 && (0.0 < fVar8)))) {
        fVar8 = ABS(fVar8) / ABS(fVar8 - fVar9);
        fVar9 = 1.0 - fVar8;
        local_c = fVar2 * fVar8 + fVar3 * fVar9;
        local_8 = fVar5 * fVar8 + fVar4 * fVar9;
        local_4 = fVar7 * fVar8 + fVar6 * fVar9;
        cVar10 = Geom_PointInTetra(&local_c,iVar14);
        if (cVar10 != '\0') {
          uVar12 = *(uint *)(*(int *)(local_24 + 0x17c) + (uint)*(ushort *)(iVar14 + 0x70) * 4) &
                   0xffff;
          iVar11 = (&DAT_011e8cf0)[uVar12 * 2];
          if ((&DAT_011e8cf4)[uVar12 * 2] !=
              *(int *)(*(int *)(local_24 + 0x17c) + (uint)*(ushort *)(iVar14 + 0x70) * 4)) {
            iVar11 = 0;
          }
          puVar1 = (uint *)(*(int *)(local_24 + 0x174) +
                           (uint)(*(ushort *)(iVar11 + 0x124) ^ *(ushort *)(in_ECX + 0x140)) * 4);
          uVar12 = *puVar1 & 0xffff;
          if ((&DAT_011e8cf4)[uVar12 * 2] == *puVar1) {
            return (&DAT_011e8cf0)[uVar12 * 2];
          }
          return 0;
        }
      }
      iVar13 = iVar13 + 1;
      iVar14 = iVar14 + 0x80;
      pfVar15 = pfVar15 + 0x20;
    } while (iVar13 < iVar11);
  }
  return 0;
}



// 004ffff0  Struct_CopyAssign112

/* AI name (med): copies 28-dword struct */

void Struct_CopyAssign112(undefined4 *param_1)

{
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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  return;
}



// 005000b0  Copy_Record0x72

/* AI guess (low): Copy_Record0x72 - Copies 0x72-byte record field by field
   AI name (med): Copies 0x72-byte record field by field */

void Copy_Record0x72(undefined4 *param_1)

{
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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
  *(undefined2 *)((int)in_ECX + 0x72) = *(undefined2 *)((int)param_1 + 0x72);
  return;
}



// 00500230  Vec_ResizeCopy4

/* AI name (med): resizes 4-byte element array via vtable allocator */

int * Vec_ResizeCopy4(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar1 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar1 = unaff_EBX;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) = *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// 005002f0  Vector_SerializeInts

/* AI name (med): Writes count then int elements via virtual calls */

int * Vector_SerializeInts(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 005003a0  Math_QuatToMatrix

/* AI guess (low): Unk_FloatParam_005003a0 - Float-parameter routine, no callees visible
   AI name (med): Converts quaternion-like four floats to 3x3 rotation matrix */

void Math_QuatToMatrix(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *in_ECX = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  in_ECX[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  in_ECX[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  in_ECX[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  in_ECX[4] = (fVar5 + fVar7) - fVar6;
  in_ECX[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  in_ECX[9] = 0.0;
  in_ECX[10] = 0.0;
  in_ECX[0xb] = 0.0;
  return;
}



// 00500660  Vec_ResizeMin6Vec4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Resizes 0x10-entry array to minimum 6, fills floats */

void Vec_ResizeMin6Vec4(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *in_ECX = param_1;
  if ((int)in_ECX[2] < 6) {
    in_ECX[2] = 6;
  }
  if ((int)in_ECX[4] < 6) {
    uVar1 = in_ECX[2];
    iVar3 = in_ECX[1];
    if (uVar1 != in_ECX[4]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (in_ECX[3] != 0) {
        iVar6 = in_ECX[4];
        if (iVar3 < (int)in_ECX[4]) {
          iVar6 = iVar3;
        }
        if (iVar6 != 0) {
          puVar4 = (undefined4 *)(iVar6 * 0x10 + 8 + iVar2);
          do {
            puVar5 = puVar4 + -4;
            iVar3 = in_ECX[3] + (-8 - iVar2);
            puVar4[-6] = *(undefined4 *)(iVar3 + (int)puVar5);
            iVar6 = iVar6 + -1;
            puVar4[-5] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
            puVar4[-3] = *(undefined4 *)((int)puVar5 + iVar3 + 0xc);
            puVar4 = puVar5;
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
      }
      in_ECX[3] = iVar2;
      in_ECX[4] = uVar1;
    }
  }
  in_ECX[1] = 6;
  Deque_Reserve(0);
  if ((_DAT_01279230 & 1) == 0) {
    _DAT_01279230 = _DAT_01279230 | 1;
    DAT_01279220 = 0xbf800000;
    DAT_01279224 = 0;
    DAT_01279228 = 0;
    DAT_0127922c = 0x7d7fffff;
  }
  puVar4 = (undefined4 *)in_ECX[3];
  *puVar4 = DAT_01279220;
  puVar4[1] = DAT_01279224;
  puVar4[2] = DAT_01279228;
  puVar4[3] = DAT_0127922c;
  puVar4[4] = DAT_01279220;
  puVar4[5] = DAT_01279224;
  puVar4[6] = DAT_01279228;
  puVar4[7] = DAT_0127922c;
  puVar4[8] = DAT_01279220;
  puVar4[9] = DAT_01279224;
  puVar4[10] = DAT_01279228;
  puVar4[0xb] = DAT_0127922c;
  puVar4[0xc] = DAT_01279220;
  puVar4[0xd] = DAT_01279224;
  puVar4[0xe] = DAT_01279228;
  puVar4[0xf] = DAT_0127922c;
  puVar4[0x10] = DAT_01279220;
  puVar4[0x11] = DAT_01279224;
  puVar4[0x12] = DAT_01279228;
  puVar4[0x13] = DAT_0127922c;
  puVar4[0x14] = DAT_01279220;
  puVar4[0x15] = DAT_01279224;
  puVar4[0x16] = DAT_01279228;
  puVar4[0x17] = DAT_0127922c;
  return;
}



// 005008d0  Geom_ClassifyOBBPlanes

/* AI guess (low): Unk_ProcessFloatInput - Passes float input to FUN_004fd420
   AI guess (low): Geom_ClassifyOBBPlanes - Six projections against float input, builds side bitmask
   AI name (med): Six projections against OBB, builds side bitmask */

undefined4 Geom_ClassifyOBBPlanes(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  int in_ECX;
  byte bVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  uint local_80;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x1c);
  fVar8 = fVar2 * fVar2;
  local_20 = fVar4 * fVar4;
  local_40 = ((fVar3 * fVar3 + fVar5 * fVar5) - fVar8) - local_20;
  local_34 = (fVar3 * fVar2 - fVar5 * fVar4) * 2.0;
  local_28 = (fVar5 * fVar2 + fVar4 * fVar3) * 2.0;
  local_3c = (fVar5 * fVar4 + fVar3 * fVar2) * 2.0;
  fVar9 = fVar5 * fVar5 - fVar3 * fVar3;
  fVar6 = *param_2;
  local_30 = (fVar8 + fVar9) - local_20;
  local_24 = (fVar4 * fVar2 - fVar5 * fVar3) * 2.0;
  local_38 = (fVar4 * fVar3 - fVar5 * fVar2) * 2.0;
  local_2c = (fVar5 * fVar3 + fVar4 * fVar2) * 2.0;
  iVar1 = param_1 + 0x20;
  local_20 = (fVar9 - fVar8) + local_20;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  fVar15 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar16 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar17 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar18 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar19 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  fVar20 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
  if ((float)(fVar16 + (float10)fVar6) < 0.0) {
    bVar14 = 0;
  }
  else {
    bVar14 = 2;
  }
  if ((float)(fVar17 + (float10)fVar6) < 0.0) {
    bVar12 = 0;
  }
  else {
    bVar12 = 4;
  }
  if ((float)(fVar18 + (float10)fVar6) < 0.0) {
    bVar10 = 0;
  }
  else {
    bVar10 = 8;
  }
  if ((float)(fVar20 + (float10)fVar6) < 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 2;
  }
  if ((byte)((bVar13 | 0.0 <= (float)(fVar19 + (float10)fVar6) | 0xc) &
            (bVar10 | bVar12 | bVar14 | 0.0 <= (float)(fVar15 + (float10)fVar6))) != 0xf) {
    return 0;
  }
  uVar7 = *(uint *)(in_ECX + 4);
  local_80 = 6;
  if (6 < uVar7) {
    do {
      fVar15 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      fVar16 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      fVar17 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      fVar18 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      local_80 = local_80 + 5;
      fVar19 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      if ((float)(fVar19 + (float10)fVar6) < 0.0 &&
          ((((float)(fVar18 + (float10)fVar6) < 0.0 && (float)(fVar17 + (float10)fVar6) < 0.0) &&
           (float)(fVar16 + (float10)fVar6) < 0.0) && (float)(fVar15 + (float10)fVar6) < 0.0)) {
        return 0;
      }
    } while (local_80 < uVar7);
  }
  uVar7 = *(uint *)(in_ECX + 0x14);
  local_80 = 0;
  if (uVar7 != 0) {
    do {
      fVar15 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      fVar16 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      fVar17 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      fVar18 = (float10)Geom_AbsProjectionDistance(param_1,&local_40,iVar1);
      if ((float)(fVar16 + (float10)fVar6) < 0.0) {
        bVar14 = 0;
      }
      else {
        bVar14 = 2;
      }
      if ((float)(fVar17 + (float10)fVar6) < 0.0) {
        bVar12 = 0;
      }
      else {
        bVar12 = 4;
      }
      if ((float)(fVar18 + (float10)fVar6) < 0.0) {
        bVar10 = 0;
      }
      else {
        bVar10 = 8;
      }
      if ((byte)(bVar10 | bVar12 | bVar14 | 0.0 <= (float)(fVar15 + (float10)fVar6)) == 0xf) {
        uVar11 = (uint)*(ushort *)(*(int *)(in_ECX + 0x24) + local_80 * 4);
        if (uVar11 == 0) {
          return 1;
        }
      }
      else {
        uVar11 = (uint)*(ushort *)(*(int *)(in_ECX + 0x24) + 2 + local_80 * 4);
        if (uVar11 == 0) {
          return 0;
        }
      }
      local_80 = local_80 + uVar11;
    } while (local_80 < uVar7);
  }
  return 1;
}



// 00500ff0  Frustum_ClassifyBoxPlanes

/* AI guess (low): Frustum_ClassifyBoundingSphere - Tests sphere against plane set with float math
   AI name (med): Six projections of box against planes, side bitmask */

undefined4
Frustum_ClassifyBoxPlanes
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  byte bVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar2 = *(float *)(in_ECX + 0x14);
  fVar3 = *(float *)(in_ECX + 0x10);
  fVar4 = *(float *)(in_ECX + 0x18);
  fVar5 = *(float *)(in_ECX + 0x1c);
  fVar7 = fVar2 * fVar2;
  local_20 = fVar4 * fVar4;
  local_40 = ((fVar3 * fVar3 + fVar5 * fVar5) - fVar7) - local_20;
  local_34 = (fVar3 * fVar2 - fVar5 * fVar4) * 2.0;
  local_28 = (fVar5 * fVar2 + fVar4 * fVar3) * 2.0;
  local_3c = (fVar5 * fVar4 + fVar3 * fVar2) * 2.0;
  fVar8 = fVar5 * fVar5 - fVar3 * fVar3;
  fVar6 = *param_5;
  local_30 = (fVar7 + fVar8) - local_20;
  local_24 = (fVar4 * fVar2 - fVar5 * fVar3) * 2.0;
  local_38 = (fVar4 * fVar3 - fVar5 * fVar2) * 2.0;
  local_2c = (fVar5 * fVar3 + fVar4 * fVar2) * 2.0;
  iVar1 = in_ECX + 0x20;
  local_20 = (fVar8 - fVar7) + local_20;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  fVar14 = (float10)Geom_AbsProjectionDistance(in_ECX,&local_40,iVar1);
  fVar15 = (float10)Geom_AbsProjectionDistance(in_ECX,&local_40,iVar1);
  fVar16 = (float10)Geom_AbsProjectionDistance(in_ECX,&local_40,iVar1);
  fVar17 = (float10)Geom_AbsProjectionDistance(in_ECX,&local_40,iVar1);
  fVar18 = (float10)Geom_AbsProjectionDistance(in_ECX,&local_40,iVar1);
  fVar19 = (float10)Geom_AbsProjectionDistance(in_ECX,&local_40,iVar1);
  if ((float)(fVar15 + (float10)fVar6) < 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 2;
  }
  if ((float)(fVar16 + (float10)fVar6) < 0.0) {
    bVar11 = 0;
  }
  else {
    bVar11 = 4;
  }
  if ((float)(fVar17 + (float10)fVar6) < 0.0) {
    bVar9 = 0;
  }
  else {
    bVar9 = 8;
  }
  if ((float)(fVar19 + (float10)fVar6) < 0.0) {
    bVar12 = 0;
  }
  else {
    bVar12 = 2;
  }
  if (((byte)((bVar12 | 0.0 <= (float)(fVar18 + (float10)fVar6) | 0xc) &
             (bVar9 | bVar11 | bVar13 | 0.0 <= (float)(fVar14 + (float10)fVar6))) == 0xf) &&
     (cVar10 = Frustum_ComputeClipPlanes(param_1,param_4), cVar10 != '\0')) {
    return 1;
  }
  return 0;
}



// 005013a0  Dtor_SharedStrAssignTwo

/* AI guess (low): Dtor_ReleaseTwoHandles - Releases two handles via thunk after check
   AI name (med): Blank-string check then shared string assignments */

void Dtor_SharedStrAssignTwo(undefined4 *param_1)

{
  char cVar1;
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    SharedStr_Assign(&DAT_00f19e28);
  }
  SharedStr_Assign(*param_1);
  return;
}



// 005013d0  Mat3x4_CopyFrom

/* AI name (med): copies twelve dwords from object to output */

void Mat3x4_CopyFrom(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *param_1 = *in_ECX;
  param_1[1] = in_ECX[1];
  param_1[2] = in_ECX[2];
  param_1[3] = in_ECX[3];
  param_1[4] = in_ECX[4];
  param_1[5] = in_ECX[5];
  param_1[6] = in_ECX[6];
  param_1[7] = in_ECX[7];
  param_1[8] = in_ECX[8];
  param_1[9] = in_ECX[9];
  param_1[10] = in_ECX[10];
  param_1[0xb] = in_ECX[0xb];
  return;
}



// 00501420  Vec_ReserveAndAssign

/* AI guess (low): Vec_ReserveAndAssign - resizes 0x40-element array, reallocates on growth
   AI name (med): Resizes 0x40-byte element array, reallocates on growth */

void Vec_ReserveAndAssign(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar3 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x40 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x40),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[2] = iVar2;
    in_ECX[3] = uVar1;
    *in_ECX = param_1;
    return;
  }
  if (in_ECX[3] <= iVar3) {
    iVar3 = in_ECX[3];
  }
  if (iVar3 != 0) {
    iVar2 = iVar3 << 6;
    do {
      iVar2 = iVar2 + -0x40;
      iVar3 = iVar3 + -1;
      Struct_CopyDwords(in_ECX[2] + iVar2);
    } while (iVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
}



// 005017f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_30;
  int local_28;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = *(int *)(param_2 + 300);
  iVar9 = local_28 * 5 + 6;
  piVar1 = (int *)(in_ECX + 4);
  if (*(int *)(in_ECX + 8) < iVar9) {
    *(int *)(in_ECX + 8) = iVar9;
  }
  if (*(int *)(in_ECX + 0x10) < iVar9) {
    uVar2 = *(uint *)(in_ECX + 8);
    iVar6 = *piVar1;
    if (uVar2 != *(uint *)(in_ECX + 0x10)) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
      }
      iVar5 = ctor_dtor(-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0xc) != 0) {
        iVar9 = *(int *)(in_ECX + 0x10);
        if (iVar6 < *(int *)(in_ECX + 0x10)) {
          iVar9 = iVar6;
        }
        if (iVar9 != 0) {
          puVar8 = (undefined4 *)(iVar9 * 0x10 + 8 + iVar5);
          do {
            puVar7 = puVar8 + -4;
            iVar6 = *(int *)(in_ECX + 0xc) + (-8 - iVar5);
            puVar8[-6] = *(undefined4 *)(iVar6 + (int)puVar7);
            iVar9 = iVar9 + -1;
            puVar8[-5] = *(undefined4 *)((int)puVar7 + iVar6 + 4);
            *puVar7 = *(undefined4 *)((int)puVar7 + iVar6 + 8);
            puVar8[-3] = *(undefined4 *)((int)puVar7 + iVar6 + 0xc);
            puVar8 = puVar7;
          } while (iVar9 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0xc) = iVar5;
      *(uint *)(in_ECX + 0x10) = uVar2;
    }
  }
  *piVar1 = iVar9;
  pfVar3 = *(float **)(in_ECX + 0xc);
  *pfVar3 = -0.0 - *(float *)(param_1 + 400);
  pfVar3[1] = -0.0 - *(float *)(param_1 + 0x194);
  pfVar3[2] = -0.0 - *(float *)(param_1 + 0x198);
  pfVar3[3] = -0.0 - *(float *)(param_1 + 0x19c);
  pfVar3[4] = -0.0 - *(float *)(param_1 + 0x1a0);
  pfVar3[5] = -0.0 - *(float *)(param_1 + 0x1a4);
  pfVar3[6] = -0.0 - *(float *)(param_1 + 0x1a8);
  pfVar3[7] = -0.0 - *(float *)(param_1 + 0x1ac);
  pfVar3[8] = -0.0 - *(float *)(param_1 + 0x1b0);
  pfVar3[9] = -0.0 - *(float *)(param_1 + 0x1b4);
  pfVar3[10] = -0.0 - *(float *)(param_1 + 0x1b8);
  pfVar3[0xb] = -0.0 - *(float *)(param_1 + 0x1bc);
  pfVar3[0xc] = -0.0 - *(float *)(param_1 + 0x1c0);
  pfVar3[0xd] = -0.0 - *(float *)(param_1 + 0x1c4);
  pfVar3[0xe] = -0.0 - *(float *)(param_1 + 0x1c8);
  pfVar3[0xf] = -0.0 - *(float *)(param_1 + 0x1cc);
  pfVar3[0x10] = -0.0 - *(float *)(param_1 + 0x1d0);
  pfVar3[0x11] = -0.0 - *(float *)(param_1 + 0x1d4);
  pfVar3[0x12] = -0.0 - *(float *)(param_1 + 0x1d8);
  pfVar3[0x13] = -0.0 - *(float *)(param_1 + 0x1dc);
  pfVar3[0x14] = -0.0 - *(float *)(param_1 + 0x1e0);
  pfVar3[0x15] = -0.0 - *(float *)(param_1 + 0x1e4);
  pfVar3[0x16] = -0.0 - *(float *)(param_1 + 0x1e8);
  pfVar3[0x17] = -0.0 - *(float *)(param_1 + 0x1ec);
  local_1c = *(undefined ***)(param_1 + 0x54);
  local_18 = *(undefined4 *)(param_1 + 0x58);
  local_14 = *(undefined4 *)(param_1 + 0x5c);
  local_30 = 6;
  if (local_28 != 0) {
    iVar9 = 0x60;
    do {
      cVar4 = Frustum_ClassifyBoxPlanes
                        (*(int *)(in_ECX + 0xc) + iVar9,piVar1,in_ECX,&local_1c,param_4);
      if (cVar4 != '\0') {
        local_30 = local_30 + 5;
        iVar9 = iVar9 + 0x50;
      }
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  if (*(int *)(in_ECX + 8) < local_30) {
    *(int *)(in_ECX + 8) = local_30;
  }
  if (*(int *)(in_ECX + 0x10) < local_30) {
    uVar2 = *(uint *)(in_ECX + 8);
    iVar9 = *piVar1;
    if (uVar2 != *(uint *)(in_ECX + 0x10)) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
      }
      iVar6 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 0x10),DAT_011e86e0);
      if (iVar6 == 0) {
        std::exception::exception((exception *)&local_1c,&PTR_s_bad_allocation_010f1fa8,1);
        local_1c = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_1c,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0xc) == 0) {
        *(int *)(in_ECX + 0xc) = iVar6;
        *(uint *)(in_ECX + 0x10) = uVar2;
        *piVar1 = local_30;
        return;
      }
      iVar5 = *(int *)(in_ECX + 0x10);
      if (iVar9 < *(int *)(in_ECX + 0x10)) {
        iVar5 = iVar9;
      }
      if (iVar5 != 0) {
        puVar8 = (undefined4 *)(iVar5 * 0x10 + 8 + iVar6);
        do {
          puVar7 = puVar8 + -4;
          iVar9 = *(int *)(in_ECX + 0xc) + (-8 - iVar6);
          puVar8[-6] = *(undefined4 *)(iVar9 + (int)puVar7);
          iVar5 = iVar5 + -1;
          puVar8[-5] = *(undefined4 *)((int)puVar7 + iVar9 + 4);
          *puVar7 = *(undefined4 *)((int)puVar7 + iVar9 + 8);
          puVar8[-3] = *(undefined4 *)((int)puVar7 + iVar9 + 0xc);
          puVar8 = puVar7;
        } while (iVar5 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
    }
  }
  *piVar1 = local_30;
  return;
}



// 00501c30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined **param_1,undefined **param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined **ppuVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined **ppuStack_24;
  undefined4 uStack_20;
  int iStack_8;
  uint uStack_4;
  
  iVar7 = param_3;
  uStack_20 = DAT_01279218;
  ppuStack_24 = param_2;
  uStack_20 = Table_FindIndexBinary();
  ppuVar3 = param_1;
  ppuStack_24 = param_1;
  Obj_RefreshCachedState();
  if (*(int *)(iVar7 + 0xc) < 1) {
    uStack_20 = 2;
    ppuStack_24 = (undefined **)(in_ECX + 0x140);
    piVar4 = (int *)(**(code **)(*ppuVar3 + 0x18))();
    (**(code **)(*piVar4 + 0x18))(&param_1,4);
    uVar2 = uStack_4;
    if (uStack_4 != *(uint *)(in_ECX + 0x124)) {
      if ((int)uStack_4 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x120),DAT_011e86d8);
      }
      uVar5 = ctor_dtor(-(uint)((int)((ulonglong)uStack_4 * 0x80 >> 0x20) != 0) |
                        (uint)((ulonglong)uStack_4 * 0x80),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x120) != 0) {
        uVar6 = *(uint *)(in_ECX + 0x124);
        if ((int)uVar2 < (int)*(uint *)(in_ECX + 0x124)) {
          uVar6 = uVar2;
        }
        if (uVar6 != 0) {
          iVar7 = uVar6 << 7;
          do {
            iVar7 = iVar7 + -0x80;
            uVar6 = uVar6 - 1;
            Copy_Record0x72(*(int *)(in_ECX + 0x120) + iVar7);
          } while (uVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x120),DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x120) = uVar5;
      *(uint *)(in_ECX + 0x124) = uVar2;
    }
    iVar7 = 0;
    if (0 < (int)uStack_4) {
      iStack_8 = 0;
      do {
        iVar8 = *(int *)(in_ECX + 0x120) + iStack_8;
        piVar4 = (int *)(**(code **)(*ppuVar3 + 0x18))(iVar8,0x30);
        (**(code **)(*piVar4 + 0x18))(iVar8 + 0x30,0x10);
        piVar4 = (int *)(**(code **)(*ppuVar3 + 0x18))(iVar8 + 0x40,0xc);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(iVar8 + 0x4c,0xc);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(iVar8 + 0x58,0xc);
        (**(code **)(*piVar4 + 0x18))(iVar8 + 100,0xc);
        piVar4 = (int *)(**(code **)(*ppuVar3 + 0x18))(iVar8 + 0x70,2);
        (**(code **)(*piVar4 + 0x18))(iVar8 + 0x72,2);
        iStack_8 = iStack_8 + 0x80;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uStack_4);
    }
    (**(code **)(*ppuVar3 + 0x18))(&uStack_4,4);
    if (uVar2 != *(uint *)(in_ECX + 300)) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x128),DAT_011e86d8);
      }
      iVar7 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar2 * 0x70 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 0x70),DAT_011e86e0);
      if (iVar7 == 0) {
        std::exception::exception((exception *)&ppuStack_24,&PTR_s_bad_allocation_010f1fa8,1);
        ppuStack_24 = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&ppuStack_24,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x128) != 0) {
        uVar6 = *(uint *)(in_ECX + 300);
        if ((int)uVar2 < (int)*(uint *)(in_ECX + 300)) {
          uVar6 = uVar2;
        }
        if (uVar6 != 0) {
          iVar7 = uVar6 * 0x70;
          do {
            iVar7 = iVar7 + -0x70;
            uVar6 = uVar6 - 1;
            Struct_CopyAssign112(*(int *)(in_ECX + 0x128) + iVar7);
          } while (uVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x128),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x128) = iVar7;
      *(uint *)(in_ECX + 300) = uVar2;
    }
    iVar7 = 0;
    if (0 < (int)uVar2) {
      iVar8 = 0;
      do {
        iVar9 = *(int *)(in_ECX + 0x128) + iVar8;
        piVar4 = (int *)(**(code **)(*ppuVar3 + 0x18))(iVar9,0x30);
        (**(code **)(*piVar4 + 0x18))(iVar9 + 0x30,0x10);
        piVar4 = (int *)(**(code **)(*ppuVar3 + 0x18))(iVar9 + 0x40,0xc);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(iVar9 + 0x4c,0xc);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(iVar9 + 0x58,0xc);
        (**(code **)(*piVar4 + 0x18))(iVar9 + 100,0xc);
        iVar8 = iVar8 + 0x70;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar2);
    }
    piVar4 = (int *)(in_ECX + 0x130);
    Vec_ResizeCopy4(ppuVar3,piVar4);
    piVar1 = (int *)(in_ECX + 0x138);
    if (piVar1 != piVar4) {
      uVar2 = *(uint *)(in_ECX + 0x134);
      if ((int)uVar2 < 1) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
      }
      else {
        iVar7 = *piVar4;
        if (uVar2 != *(uint *)(in_ECX + 0x13c)) {
          if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          }
          *(uint *)(in_ECX + 0x13c) = uVar2;
          iVar8 = Mem_AllocWithTlsHeap
                            ((uint)((ulonglong)uVar2 * 4) |
                             -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0),DAT_011e86e0);
          if (iVar8 == 0) {
            std::exception::exception((exception *)&ppuStack_24,&PTR_s_bad_allocation_010f1fa8,1);
            ppuStack_24 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_24,(ThrowInfo *)&DAT_01050758);
          }
          *piVar1 = iVar8;
        }
        iVar8 = 0;
        if (0 < *(int *)(in_ECX + 0x13c)) {
          do {
            *(undefined4 *)(*piVar1 + iVar8 * 4) = *(undefined4 *)(iVar7 + iVar8 * 4);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(in_ECX + 0x13c));
        }
      }
    }
    (**(code **)(*DAT_012799ac + 4))();
  }
  return;
}



// 00502080  Stream_SerializeChannelRecords

/* AI name (med): writes channel records with fixed sizes */

void Stream_SerializeChannelRecords(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBP;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  undefined1 uStack00000000;
  undefined1 auStackY_e0 [128];
  int iVar4;
  
  Obj_SerializeFlagsPair(param_1,param_2);
  iVar2 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,2);
    (**(code **)(*piVar1 + 0x1c))(&uStack00000000,4);
    if (0 < unaff_EBP) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x120) + iVar4;
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3,0x30);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 0x30,0x10);
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3 + 0x40,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x4c,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x58,0xc);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 100,0xc);
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3 + 0x70,2);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 0x72,2);
        iVar4 = iVar4 + 0x80;
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBP);
    }
    (**(code **)(*param_1 + 0x1c))(auStackY_e0 + 0xd8,4);
    iVar2 = 0;
    if (0 < unaff_EDI) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x128) + iVar4;
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3,0x30);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 0x30,0x10);
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3 + 0x40,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x4c,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x58,0xc);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 100,0xc);
        iVar4 = iVar4 + 0x70;
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EDI);
    }
    Vector_SerializeInts(param_1,in_ECX + 0x130);
  }
  return;
}



// 00502230  sr::srSector::vf32

void sr::srSector::vf32(int param_1,undefined4 param_2,float *param_3,int param_4,int *param_5,
                       int param_6)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  undefined4 *puVar11;
  undefined4 *puVar10;
  uint uVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  undefined1 auStack_152 [2];
  int local_150;
  uint local_148;
  uint local_144;
  uint local_140;
  float local_13c;
  uint local_138;
  int local_134;
  float local_130;
  float local_12c;
  int *local_128;
  int local_124;
  int local_120;
  int local_11c;
  uint local_118;
  int local_114;
  float local_110;
  float local_10c;
  int local_108;
  int local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0 [5];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  int *local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  float local_44;
  float local_40;
  float local_3c;
  undefined **local_38 [3];
  undefined **local_2c [4];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3508b;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_152 + -0xe);
  ExceptionList = &local_1c;
  piVar14 = (int *)((uint)*(ushort *)(in_ECX + 0x140) * 0x34 + *(int *)(param_4 + 8));
  *piVar14 = in_ECX;
  if ((int)param_3[1] < 1) {
    param_3[1] = 1.4013e-45;
  }
  local_128 = piVar14;
  if ((int)param_3[3] < 1) {
    local_12c = param_3[1];
    local_110 = *param_3;
    if (local_12c != param_3[3]) {
      if ((int)local_12c < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_3[2],DAT_011e86d8);
      }
      fVar7 = (float)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)(uint)local_12c * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)(uint)local_12c * 4),&DAT_011e86e0,uVar6);
      if (param_3[2] != 0.0) {
        fVar2 = param_3[3];
        if ((int)local_110 < (int)param_3[3]) {
          fVar2 = local_110;
        }
        while (fVar2 != 0.0) {
          *(undefined4 *)((int)fVar7 + ((int)fVar2 + -1) * 4) =
               *(undefined4 *)((int)param_3[2] + -4 + (int)fVar2 * 4);
          fVar2 = (float)((int)fVar2 + -1);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_3[2],DAT_011e86d8);
      }
      param_3[2] = fVar7;
      param_3[3] = local_12c;
    }
  }
  *param_3 = 1.4013e-45;
  *(int **)param_3[2] = piVar14;
  piVar14[0xb] = 0;
  local_f0[0] = 0.0001;
  local_f0[1] = 0.0001;
  local_f0[2] = 0.0001;
  local_f0[3] = 0.0001;
  std::bad_alloc::ctor_dtor(param_1,in_ECX,param_4,local_f0);
  uVar6 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_104 = (&DAT_011e8cf4)[uVar6 * 2];
  local_114 = 0;
  if (local_104 == *(int *)(DAT_012790c4 + 0x9c)) {
    local_114 = (&DAT_011e8cf0)[uVar6 * 2];
  }
  local_90 = *(undefined4 *)(param_1 + 0x30);
  local_108 = *(int *)(in_ECX + 0x124);
  local_a4 = *(float *)(param_1 + 0x58);
  local_a0 = *(float *)(param_1 + 0x5c);
  local_8c = *(undefined4 *)(param_1 + 0x34);
  local_88 = *(undefined4 *)(param_1 + 0x38);
  local_84 = *(undefined4 *)(param_1 + 0x3c);
  local_80 = *(undefined4 *)(param_1 + 0x40);
  local_7c = *(undefined4 *)(param_1 + 0x44);
  local_78 = *(undefined4 *)(param_1 + 0x48);
  local_74 = *(undefined4 *)(param_1 + 0x4c);
  local_70 = *(undefined4 *)(param_1 + 0x50);
  local_a8 = *(float *)(param_1 + 0x54);
  local_11c = 0;
  local_6c = local_a8;
  local_68 = local_a4;
  local_64 = local_a0;
  if (0 < local_108) {
    do {
      iVar15 = local_11c * 0x80;
      uVar12 = (uint)*(ushort *)(iVar15 + 0x70 + *(int *)(in_ECX + 0x120));
      puVar1 = (uint *)(*(int *)(local_114 + 0x17c) + uVar12 * 4);
      uVar6 = *puVar1 & 0xffff;
      local_98 = (&DAT_011e8cf0)[uVar6 * 2];
      local_94 = (&DAT_011e8cf4)[uVar6 * 2];
      if (local_94 == *puVar1) {
        local_120 = local_98;
      }
      else {
        local_120 = 0;
      }
      local_12c = (float)(uint)(*(ushort *)(local_120 + 0x124) ^ *(ushort *)(in_ECX + 0x140));
      piVar14 = (int *)(*(int *)(param_6 + 8) + uVar12 * 0xc);
      local_134 = iVar15;
      if (*(int *)(*(int *)(param_6 + 8) + uVar12 * 0xc) == 0) {
        local_124 = *param_5;
        iVar8 = local_124 + 1;
        if (param_5[1] < iVar8) {
          param_5[1] = iVar8;
        }
        if ((param_5[3] < iVar8) && (uVar6 = param_5[1], uVar6 != param_5[3])) {
          if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
          }
          iVar8 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
          if (param_5[2] != 0) {
            iVar15 = param_5[3];
            if (local_124 < param_5[3]) {
              iVar15 = local_124;
            }
            while (iVar15 != 0) {
              *(undefined4 *)(iVar8 + (iVar15 + -1) * 4) =
                   *(undefined4 *)(param_5[2] + -4 + iVar15 * 4);
              iVar15 = iVar15 + -1;
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
          }
          param_5[2] = iVar8;
          param_5[3] = uVar6;
        }
        *param_5 = local_124 + 1;
        *(int **)(param_5[2] + local_124 * 4) = piVar14;
        *piVar14 = local_120;
        piVar14[1] = (int)local_128;
        piVar14[2] = (int)local_12c * 0x34 + *(int *)(param_4 + 8);
      }
      local_144 = 0;
      local_140 = 0;
      local_13c = 0.0;
      local_138 = 0;
      local_148 = (uint)*(ushort *)(iVar15 + 0x72 + *(int *)(in_ECX + 0x120));
      uVar6 = local_148 + 1;
      local_14 = 0;
      if (uVar6 != 0) {
        local_140 = uVar6;
        fVar7 = (float)Mem_AllocWithTlsHeap(uVar6 * 0x40,DAT_011e86e0);
        if (fVar7 == 0.0) {
          std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f1fa8,1);
          local_2c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
        }
        if (local_13c != 0.0) {
          if (((int)local_138 < 1) && (local_138 != 0)) {
            puVar10 = (undefined4 *)(local_138 * 0x40 + 0x18 + (int)fVar7);
            uVar6 = local_138;
            do {
              puVar11 = puVar10 + -0x10;
              puVar9 = (undefined4 *)((int)puVar11 + (int)local_13c + (-0x18 - (int)fVar7));
              uVar6 = uVar6 - 1;
              puVar10[-0x16] = *puVar9;
              puVar10[-0x15] = puVar9[1];
              puVar10[-0x14] = puVar9[2];
              puVar10[-0x13] = puVar9[3];
              puVar10[-0x12] = puVar9[4];
              puVar10[-0x11] = puVar9[5];
              *puVar11 = puVar9[6];
              puVar10[-0xf] = puVar9[7];
              puVar10[-0xe] = puVar9[8];
              puVar10[-0xd] = puVar9[9];
              puVar10[-0xc] = puVar9[10];
              puVar10[-0xb] = puVar9[0xb];
              puVar10[-10] = puVar9[0xc];
              puVar10[-9] = puVar9[0xd];
              puVar10[-8] = puVar9[0xe];
              puVar10[-7] = puVar9[0xf];
              puVar10 = puVar11;
            } while (uVar6 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_13c,DAT_011e86d8);
        }
        local_13c = fVar7;
        local_138 = uVar6;
      }
      iVar15 = *(int *)(in_ECX + 0x120) + local_134;
      fVar7 = *(float *)(iVar15 + 0x34) * local_68 + local_6c * *(float *)(iVar15 + 0x30) +
              *(float *)(iVar15 + 0x38) * local_64 + *(float *)(iVar15 + 0x3c);
      uVar12 = 0;
      local_118 = 0;
      local_144 = uVar6;
      if (local_f0[0] < fVar7) {
        cVar5 = Geom_ClassifyOBBPlanes(iVar15,local_f0);
        if ((cVar5 != '\0') &&
           (cVar5 = Plane_ComputeFromTriangles(local_13c,&local_a8), cVar5 != '\0')) {
          uVar12 = 1;
          local_118 = 1;
          goto LAB_00502853;
        }
      }
      else if ((-0.0 - local_f0[0] <= fVar7) &&
              (cVar5 = Collision_OBBOverlapTest(&local_a8), cVar5 != '\0')) {
LAB_00502853:
        if (local_148 != 0) {
          local_150 = uVar12 << 6;
          do {
            uVar12 = (uint)*(ushort *)(local_134 + 0xf0 + *(int *)(in_ECX + 0x120));
            local_11c = local_11c + 1;
            local_134 = local_134 + 0x80;
            puVar1 = (uint *)(*(int *)(local_114 + 0x17c) + uVar12 * 4);
            uVar6 = *puVar1 & 0xffff;
            local_50 = (&DAT_011e8cf0)[uVar6 * 2];
            local_4c = (&DAT_011e8cf4)[uVar6 * 2];
            if (local_4c == *puVar1) {
              local_120 = local_50;
            }
            else {
              local_120 = 0;
            }
            piVar14 = (int *)(*(int *)(param_6 + 8) + uVar12 * 0xc);
            if (*(int *)(*(int *)(param_6 + 8) + uVar12 * 0xc) == 0) {
              local_124 = *param_5;
              iVar15 = local_124 + 1;
              if (param_5[1] < iVar15) {
                param_5[1] = iVar15;
              }
              if ((param_5[3] < iVar15) &&
                 (local_130 = (float)param_5[1], local_130 != (float)param_5[3])) {
                if ((int)local_130 < 1) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
                }
                iVar15 = Mem_AllocWithTlsHeap
                                   ((uint)((ulonglong)(uint)local_130 * 4) |
                                    -(uint)((int)((ulonglong)(uint)local_130 * 4 >> 0x20) != 0),
                                    DAT_011e86e0);
                if (iVar15 == 0) {
                  std::exception::exception((exception *)local_38,&PTR_s_bad_allocation_010f1fa8,1);
                  local_38[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(local_38,(ThrowInfo *)&DAT_01050758);
                }
                if (param_5[2] != 0) {
                  iVar8 = param_5[3];
                  if (local_124 < param_5[3]) {
                    iVar8 = local_124;
                  }
                  while (iVar8 != 0) {
                    *(undefined4 *)(iVar15 + (iVar8 + -1) * 4) =
                         *(undefined4 *)(param_5[2] + -4 + iVar8 * 4);
                    iVar8 = iVar8 + -1;
                  }
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
                }
                param_5[2] = iVar15;
                param_5[3] = (int)local_130;
              }
              *param_5 = local_124 + 1;
              *(int **)(param_5[2] + local_124 * 4) = piVar14;
              *piVar14 = local_120;
              piVar14[1] = (int)local_128;
              piVar14[2] = (int)local_12c * 0x34 + *(int *)(param_4 + 8);
            }
            pfVar13 = (float *)(*(int *)(in_ECX + 0x120) + local_134);
            fVar7 = pfVar13[0xd] * local_68 + local_6c * pfVar13[0xc] + pfVar13[0xe] * local_64 +
                    pfVar13[0xf];
            iVar15 = local_150 + (int)local_13c;
            if (local_f0[0] < fVar7) {
              cVar5 = Geom_ClassifyOBBPlanes(pfVar13,local_f0);
              if ((cVar5 != '\0') &&
                 (cVar5 = Plane_ComputeFromTriangles(iVar15,&local_a8), cVar5 != '\0')) {
                local_118 = local_118 + 1;
                local_150 = local_150 + 0x40;
              }
            }
            else if (-0.0 - local_f0[0] <= fVar7) {
              fVar7 = pfVar13[5];
              local_9c = pfVar13[4];
              local_f4 = local_9c * fVar7;
              fVar2 = pfVar13[6];
              local_110 = fVar2 * fVar7;
              local_f8 = fVar2 * local_9c;
              fVar3 = pfVar13[7];
              local_fc = fVar3 * local_9c;
              local_10c = fVar3 * fVar7;
              local_9c = local_9c * local_9c;
              fVar7 = fVar7 * fVar7;
              local_c0 = fVar2 * fVar2;
              local_f0[4] = ((local_9c + fVar3 * fVar3) - fVar7) - local_c0;
              local_d4 = (local_f4 - fVar3 * fVar2) * 2.0;
              local_c8 = (local_10c + local_f8) * 2.0;
              local_dc = (fVar3 * fVar2 + local_f4) * 2.0;
              fVar2 = fVar3 * fVar3 - local_9c;
              local_d0 = (fVar7 + fVar2) - local_c0;
              local_c4 = (local_110 - local_fc) * 2.0;
              local_d8 = (local_f8 - local_10c) * 2.0;
              local_cc = (local_fc + local_110) * 2.0;
              local_b4 = pfVar13[2];
              local_c0 = (fVar2 - fVar7) + local_c0;
              local_b8 = pfVar13[1];
              local_bc = *pfVar13;
              local_44 = (((local_68 * local_dc + local_6c * local_f0[4] + local_64 * local_d8) -
                          local_bc * local_f0[4]) - local_b8 * local_dc) - local_b4 * local_d8;
              local_40 = (((local_68 * local_d0 + local_6c * local_d4 + local_64 * local_cc) -
                          local_bc * local_d4) - local_b8 * local_d0) - local_b4 * local_cc;
              local_3c = (((local_68 * local_c4 + local_6c * local_c8 + local_64 * local_c0) -
                          local_bc * local_c8) - local_b8 * local_c4) - local_b4 * local_c0;
              if ((ABS(local_44) <= pfVar13[8]) && (ABS(local_40) <= pfVar13[9])) {
                local_130 = ABS(local_3c);
              }
            }
            local_148 = local_148 - 1;
          } while (local_148 != 0);
          uVar12 = local_118;
        }
        uVar6 = local_144;
        if ((int)local_140 < (int)uVar12) {
          local_140 = uVar12;
        }
        uVar4 = local_140;
        if (((int)local_138 < (int)uVar12) && (local_140 != local_138)) {
          if ((int)local_140 < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_13c,DAT_011e86d8);
          }
          local_130 = (float)std::bad_alloc::ctor_dtor
                                       (-(uint)((int)((ulonglong)local_140 * 0x40 >> 0x20) != 0) |
                                        (uint)((ulonglong)local_140 * 0x40),&DAT_011e86e0);
          if (local_13c != 0.0) {
            if ((int)local_138 <= (int)uVar6) {
              uVar6 = local_138;
            }
            if (uVar6 != 0) {
              iVar15 = uVar6 << 6;
              do {
                iVar15 = iVar15 + -0x40;
                uVar6 = uVar6 - 1;
                Struct_CopyDwords((int)local_13c + iVar15);
              } while (uVar6 != 0);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_13c,DAT_011e86d8);
          }
          uVar12 = local_118;
          local_13c = local_130;
          local_138 = uVar4;
        }
        puVar1 = (uint *)(*(int *)(local_114 + 0x174) + (int)local_12c * 4);
        uVar6 = *puVar1 & 0xffff;
        local_58 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
        local_54 = (&DAT_011e8cf4)[uVar6 * 2];
        if (local_54 == *puVar1) {
          piVar14 = local_58;
        }
        else {
          piVar14 = (int *)0x0;
        }
        local_144 = uVar12;
        (**(code **)(*piVar14 + 0xc4))
                  (param_1,param_2,param_3,param_4,param_5,param_6,in_ECX,&local_144,local_f0);
      }
      local_14 = 0xffffffff;
      if (local_13c != 0.0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_13c,DAT_011e86d8);
      }
      local_11c = local_11c + 1;
    } while (local_11c < local_108);
    piVar14 = local_128;
  }
  piVar14[0xb] = -1;
  ExceptionList = local_1c;
  return;
}



// 00503130  Pool_ReserveAndFill

/* AI guess (low): Pool_ReserveAndFill - reserves table space and fills index entries
   AI name (med): Reserves table space and fills index entries */

void Pool_ReserveAndFill(uint param_1,int param_2,int param_3,int param_4,uint *param_5,uint param_6
                        )

{
  uint *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  uVar13 = *(uint *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 4) == 0) {
    std::bad_alloc::ctor_dtor(param_1,param_2,param_4,param_6);
  }
  else {
    uVar4 = 0;
    if (uVar13 != 0) {
      do {
        if (*(short *)(*(int *)(in_ECX + 0x24) + 2 + uVar4 * 4) == 0) {
          *(short *)(*(int *)(in_ECX + 0x24) + uVar4 * 4 + 2) = (short)uVar13 - (short)uVar4;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar13);
    }
  }
  iVar10 = (uint)*(ushort *)(param_3 + 0x140) * 0x34 + *(int *)(param_4 + 8);
  uVar4 = *param_5;
  iVar9 = *(int *)(iVar10 + 0x2c);
  uVar11 = *(int *)(iVar10 + 0x14) - iVar9;
  Deque_Reserve(uVar4 + uVar11 + uVar13);
  param_1 = 0;
  if (uVar11 != 0) {
    iVar8 = uVar13 << 6;
    param_2 = iVar9 << 6;
    param_6 = iVar9 * 4;
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + uVar13 * 4);
      uVar3 = *(uint *)(param_6 + *(int *)(iVar10 + 0x24));
      *puVar1 = uVar3;
      if ((uVar3 & 0xffff) == 0) {
        *(short *)puVar1 = (short)uVar11 - (short)param_1;
      }
      puVar5 = (undefined4 *)(*(int *)(iVar10 + 0x1c) + param_2);
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar8);
      *puVar6 = *puVar5;
      param_6 = param_6 + 4;
      param_2 = param_2 + 0x40;
      puVar6[1] = puVar5[1];
      uVar13 = uVar13 + 1;
      iVar8 = iVar8 + 0x40;
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
      puVar6[4] = puVar5[4];
      puVar6[5] = puVar5[5];
      puVar6[6] = puVar5[6];
      puVar6[7] = puVar5[7];
      puVar6[8] = puVar5[8];
      puVar6[9] = puVar5[9];
      puVar6[10] = puVar5[10];
      puVar6[0xb] = puVar5[0xb];
      puVar6[0xc] = puVar5[0xc];
      puVar6[0xd] = puVar5[0xd];
      puVar6[0xe] = puVar5[0xe];
      param_1 = param_1 + 1;
      puVar6[0xf] = puVar5[0xf];
    } while (param_1 < uVar11);
  }
  uVar11 = 0;
  if (3 < (int)uVar4) {
    iVar9 = uVar13 << 6;
    param_6 = 2;
    param_1 = 0;
    do {
      iVar10 = *(int *)(in_ECX + 0x24);
      *(undefined2 *)(iVar10 + uVar13 * 4) = 0;
      *(ushort *)(iVar10 + uVar13 * 4 + 2) = (ushort)(uVar11 < uVar4 - 1);
      uVar3 = param_5[2];
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar9);
      *puVar5 = *(undefined4 *)(uVar3 + param_1);
      iVar10 = uVar3 + param_1;
      puVar5[1] = *(undefined4 *)(iVar10 + 4);
      puVar5[2] = *(undefined4 *)(iVar10 + 8);
      puVar5[3] = *(undefined4 *)(iVar10 + 0xc);
      puVar5[4] = *(undefined4 *)(iVar10 + 0x10);
      puVar5[5] = *(undefined4 *)(iVar10 + 0x14);
      puVar5[6] = *(undefined4 *)(iVar10 + 0x18);
      puVar5[7] = *(undefined4 *)(iVar10 + 0x1c);
      puVar5[8] = *(undefined4 *)(iVar10 + 0x20);
      puVar5[9] = *(undefined4 *)(iVar10 + 0x24);
      puVar5[10] = *(undefined4 *)(iVar10 + 0x28);
      puVar5[0xb] = *(undefined4 *)(iVar10 + 0x2c);
      puVar5[0xc] = *(undefined4 *)(iVar10 + 0x30);
      puVar5[0xd] = *(undefined4 *)(iVar10 + 0x34);
      puVar5[0xe] = *(undefined4 *)(iVar10 + 0x38);
      puVar5[0xf] = *(undefined4 *)(iVar10 + 0x3c);
      iVar10 = *(int *)(in_ECX + 0x24);
      *(undefined2 *)(iVar10 + (uVar13 + 1) * 4) = 0;
      *(ushort *)(iVar10 + (uVar13 + 1) * 4 + 2) = (ushort)(param_6 - 1 < uVar4 - 1);
      iVar8 = *(int *)(in_ECX + 0x1c);
      iVar10 = param_5[2] + 0x40 + param_1;
      *(undefined4 *)(iVar8 + iVar9 + 0x40) = *(undefined4 *)(param_5[2] + 0x40 + param_1);
      iVar8 = iVar8 + iVar9 + 0x40;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar10 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar10 + 0x2c);
      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar10 + 0x30);
      *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar10 + 0x34);
      *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(iVar10 + 0x38);
      *(undefined4 *)(iVar8 + 0x3c) = *(undefined4 *)(iVar10 + 0x3c);
      iVar10 = *(int *)(in_ECX + 0x24);
      *(undefined2 *)(iVar10 + (uVar13 + 2) * 4) = 0;
      *(ushort *)(iVar10 + (uVar13 + 2) * 4 + 2) = (ushort)(param_6 < uVar4 - 1);
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar9 + 0x80);
      iVar12 = param_1 + 0xc0;
      iVar10 = (param_5[2] - 0x40) + iVar12;
      *puVar5 = *(undefined4 *)((param_5[2] - 0x40) + iVar12);
      puVar5[1] = *(undefined4 *)(iVar10 + 4);
      puVar5[2] = *(undefined4 *)(iVar10 + 8);
      puVar5[3] = *(undefined4 *)(iVar10 + 0xc);
      puVar5[4] = *(undefined4 *)(iVar10 + 0x10);
      puVar5[5] = *(undefined4 *)(iVar10 + 0x14);
      puVar5[6] = *(undefined4 *)(iVar10 + 0x18);
      puVar5[7] = *(undefined4 *)(iVar10 + 0x1c);
      puVar5[8] = *(undefined4 *)(iVar10 + 0x20);
      puVar5[9] = *(undefined4 *)(iVar10 + 0x24);
      puVar5[10] = *(undefined4 *)(iVar10 + 0x28);
      puVar5[0xb] = *(undefined4 *)(iVar10 + 0x2c);
      puVar5[0xc] = *(undefined4 *)(iVar10 + 0x30);
      puVar5[0xd] = *(undefined4 *)(iVar10 + 0x34);
      puVar5[0xe] = *(undefined4 *)(iVar10 + 0x38);
      puVar5[0xf] = *(undefined4 *)(iVar10 + 0x3c);
      puVar2 = (undefined2 *)(*(int *)(in_ECX + 0x24) + (uVar13 + 3) * 4);
      *puVar2 = 0;
      puVar2[1] = (ushort)(param_6 + 1 < uVar4 - 1);
      iVar10 = *(int *)(in_ECX + 0x1c);
      iVar8 = param_5[2] + iVar12;
      *(undefined4 *)(iVar10 + iVar9 + 0xc0) = *(undefined4 *)(param_5[2] + iVar12);
      iVar10 = iVar10 + iVar9 + 0xc0;
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar8 + 4);
      param_6 = param_6 + 4;
      uVar11 = uVar11 + 4;
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar8 + 8);
      param_1 = param_1 + 0x100;
      uVar13 = uVar13 + 4;
      *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
      iVar9 = iVar9 + 0x100;
      *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
      *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar8 + 0x18);
      *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar8 + 0x1c);
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
      *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar8 + 0x24);
      *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar8 + 0x28);
      *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar8 + 0x2c);
      *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(iVar8 + 0x30);
      *(undefined4 *)(iVar10 + 0x34) = *(undefined4 *)(iVar8 + 0x34);
      *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(iVar8 + 0x38);
      *(undefined4 *)(iVar10 + 0x3c) = *(undefined4 *)(iVar8 + 0x3c);
    } while (uVar11 < uVar4 - 3);
  }
  if (uVar11 < uVar4) {
    iVar8 = uVar11 << 6;
    iVar10 = uVar13 << 6;
    iVar9 = uVar13 * 4;
    do {
      iVar12 = *(int *)(in_ECX + 0x24);
      *(undefined2 *)(iVar12 + iVar9) = 0;
      *(ushort *)(iVar12 + iVar9 + 2) = (ushort)(uVar11 < uVar4 - 1);
      iVar12 = *(int *)(in_ECX + 0x1c);
      iVar7 = param_5[2] + iVar8;
      *(undefined4 *)(iVar12 + iVar10) = *(undefined4 *)(param_5[2] + iVar8);
      iVar12 = iVar12 + iVar10;
      uVar11 = uVar11 + 1;
      *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar7 + 4);
      iVar9 = iVar9 + 4;
      iVar10 = iVar10 + 0x40;
      *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(iVar7 + 8);
      iVar8 = iVar8 + 0x40;
      *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
      *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar12 + 0x14) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
      *(undefined4 *)(iVar12 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
      *(undefined4 *)(iVar12 + 0x20) = *(undefined4 *)(iVar7 + 0x20);
      *(undefined4 *)(iVar12 + 0x24) = *(undefined4 *)(iVar7 + 0x24);
      *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(iVar7 + 0x28);
      *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)(iVar7 + 0x2c);
      *(undefined4 *)(iVar12 + 0x30) = *(undefined4 *)(iVar7 + 0x30);
      *(undefined4 *)(iVar12 + 0x34) = *(undefined4 *)(iVar7 + 0x34);
      *(undefined4 *)(iVar12 + 0x38) = *(undefined4 *)(iVar7 + 0x38);
      *(undefined4 *)(iVar12 + 0x3c) = *(undefined4 *)(iVar7 + 0x3c);
    } while (uVar11 < uVar4);
  }
  return;
}



// 00503620  sr::srSector::vf31

void sr::srSector::vf31(int param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
                       int param_6,undefined4 param_7,undefined4 param_8,float *param_9)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined1 auStack_c2 [2];
  int local_c0;
  uint local_bc;
  int local_b8;
  uint local_b0;
  uint local_ac;
  int local_a8;
  uint local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  int *local_94;
  int local_90;
  int local_8c;
  uint local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  uint local_74;
  int local_70;
  uint local_6c;
  int *local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined **local_2c [4];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e350bb;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_c2 + -0xe);
  ExceptionList = &local_1c;
  piVar9 = (int *)((uint)*(ushort *)(in_ECX + 0x140) * 0x34 + *(int *)(param_4 + 8));
  if (piVar9[0xb] < 0) {
    local_94 = piVar9;
    if (*piVar9 == 0) {
      *piVar9 = in_ECX;
      local_a0 = *param_3;
      iVar6 = local_a0 + 1;
      if (param_3[1] < iVar6) {
        param_3[1] = iVar6;
      }
      if ((param_3[3] < iVar6) && (local_9c = param_3[1], local_9c != param_3[3])) {
        if ((int)local_9c < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_3[2],DAT_011e86d8);
        }
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)local_9c * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)local_9c * 4),&DAT_011e86e0,uVar5);
        if (param_3[2] != 0) {
          iVar8 = param_3[3];
          if (local_a0 < param_3[3]) {
            iVar8 = local_a0;
          }
          while (iVar8 != 0) {
            *(undefined4 *)(iVar6 + (iVar8 + -1) * 4) = *(undefined4 *)(param_3[2] + -4 + iVar8 * 4)
            ;
            iVar8 = iVar8 + -1;
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_3[2],DAT_011e86d8);
        }
        param_3[2] = iVar6;
        param_3[3] = local_9c;
      }
      *param_3 = local_a0 + 1;
      *(int **)(param_3[2] + local_a0 * 4) = piVar9;
    }
    piVar9[0xb] = piVar9[5];
    Pool_ReserveAndFill(param_1,in_ECX,param_7,param_4,param_8,param_9);
    local_a0 = IdTable_GetValue_Dup();
    local_60 = *(undefined4 *)(param_1 + 0x30);
    local_80 = *(float *)(param_1 + 0x58);
    local_7c = *(float *)(param_1 + 0x5c);
    local_5c = *(undefined4 *)(param_1 + 0x34);
    local_58 = *(undefined4 *)(param_1 + 0x38);
    local_54 = *(undefined4 *)(param_1 + 0x3c);
    local_50 = *(undefined4 *)(param_1 + 0x40);
    local_4c = *(undefined4 *)(param_1 + 0x44);
    local_48 = *(undefined4 *)(param_1 + 0x48);
    local_44 = *(undefined4 *)(param_1 + 0x4c);
    local_40 = *(undefined4 *)(param_1 + 0x50);
    local_84 = *(float *)(param_1 + 0x54);
    local_90 = 0;
    if (0 < *(int *)(in_ECX + 0x124)) {
      local_3c = local_84;
      local_38 = local_80;
      local_34 = local_7c;
      do {
        local_b8 = local_90 * 0x80;
        uVar7 = (uint)*(ushort *)(local_b8 + 0x70 + *(int *)(in_ECX + 0x120));
        puVar1 = (uint *)(*(int *)(local_a0 + 0x17c) + uVar7 * 4);
        uVar5 = *puVar1 & 0xffff;
        local_78 = (&DAT_011e8cf0)[uVar5 * 2];
        local_74 = (&DAT_011e8cf4)[uVar5 * 2];
        if (local_74 == *puVar1) {
          local_98 = local_78;
        }
        else {
          local_98 = 0;
        }
        local_9c = (uint)(*(ushort *)(local_98 + 0x124) ^ *(ushort *)(in_ECX + 0x140));
        piVar9 = (int *)(*(int *)(param_6 + 8) + uVar7 * 0xc);
        if (*(int *)(*(int *)(param_6 + 8) + uVar7 * 0xc) == 0) {
          local_8c = *param_5;
          iVar6 = local_8c + 1;
          if (param_5[1] < iVar6) {
            param_5[1] = iVar6;
          }
          if ((param_5[3] < iVar6) && (uVar5 = param_5[1], uVar5 != param_5[3])) {
            if ((int)uVar5 < 1) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
            }
            iVar6 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar5 * 4),&DAT_011e86e0);
            if (param_5[2] != 0) {
              iVar8 = param_5[3];
              if (local_8c < param_5[3]) {
                iVar8 = local_8c;
              }
              while (iVar8 != 0) {
                *(undefined4 *)(iVar6 + (iVar8 + -1) * 4) =
                     *(undefined4 *)(param_5[2] + -4 + iVar8 * 4);
                iVar8 = iVar8 + -1;
              }
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
            }
            param_5[2] = iVar6;
            param_5[3] = uVar5;
          }
          *param_5 = local_8c + 1;
          *(int **)(param_5[2] + local_8c * 4) = piVar9;
          *piVar9 = local_98;
          piVar9[1] = (int)local_94;
          piVar9[2] = local_9c * 0x34 + *(int *)(param_4 + 8);
        }
        local_b0 = 0;
        local_ac = 0;
        local_a8 = 0;
        local_a4 = 0;
        local_bc = (uint)*(ushort *)(local_b8 + 0x72 + *(int *)(in_ECX + 0x120));
        uVar5 = local_bc + 1;
        local_14 = 0;
        if (uVar5 != 0) {
          local_ac = uVar5;
          iVar6 = std::bad_alloc::ctor_dtor(uVar5 * 0x40,&DAT_011e86e0);
          if (local_a8 != 0) {
            if (((int)local_a4 < 1) && (local_a4 != 0)) {
              iVar6 = local_a4 << 6;
              uVar5 = local_a4;
              do {
                iVar6 = iVar6 + -0x40;
                uVar5 = uVar5 - 1;
                Struct_CopyDwords(iVar6 + local_a8);
              } while (uVar5 != 0);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_a8,DAT_011e86d8);
          }
          local_a8 = iVar6;
          local_a4 = uVar5;
        }
        iVar6 = *(int *)(in_ECX + 0x120) + local_b8;
        fVar2 = *(float *)(iVar6 + 0x34) * local_38 + *(float *)(iVar6 + 0x30) * local_3c +
                *(float *)(iVar6 + 0x38) * local_34 + *(float *)(iVar6 + 0x3c);
        uVar7 = 0;
        local_88 = 0;
        local_b0 = uVar5;
        if (*param_9 < fVar2) {
          cVar4 = Geom_ClassifyOBBPlanes(iVar6,param_9);
          if ((cVar4 != '\0') &&
             (cVar4 = Plane_ComputeFromTriangles(local_a8,&local_84), cVar4 != '\0')) {
            uVar7 = 1;
            local_88 = 1;
            goto LAB_00503b70;
          }
        }
        else if ((-0.0 - *param_9 <= fVar2) &&
                (cVar4 = Collision_OBBOverlapTest(&local_84), cVar4 != '\0')) {
LAB_00503b70:
          if (local_bc != 0) {
            local_c0 = uVar7 << 6;
            do {
              uVar7 = (uint)*(ushort *)(local_b8 + 0xf0 + *(int *)(in_ECX + 0x120));
              local_90 = local_90 + 1;
              local_b8 = local_b8 + 0x80;
              puVar1 = (uint *)(*(int *)(local_a0 + 0x17c) + uVar7 * 4);
              uVar5 = *puVar1 & 0xffff;
              local_70 = (&DAT_011e8cf0)[uVar5 * 2];
              local_6c = (&DAT_011e8cf4)[uVar5 * 2];
              if (local_6c == *puVar1) {
                local_98 = local_70;
              }
              else {
                local_98 = 0;
              }
              piVar9 = (int *)(*(int *)(param_6 + 8) + uVar7 * 0xc);
              if (*(int *)(*(int *)(param_6 + 8) + uVar7 * 0xc) == 0) {
                local_8c = *param_5;
                iVar6 = local_8c + 1;
                if (param_5[1] < iVar6) {
                  param_5[1] = iVar6;
                }
                if ((param_5[3] < iVar6) && (uVar5 = param_5[1], uVar5 != param_5[3])) {
                  if ((int)uVar5 < 1) {
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
                  }
                  iVar6 = Mem_AllocWithTlsHeap
                                    ((uint)((ulonglong)uVar5 * 4) |
                                     -(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0),DAT_011e86e0)
                  ;
                  if (iVar6 == 0) {
                    std::exception::exception
                              ((exception *)local_2c,&PTR_s_bad_allocation_010f1fa8,1);
                    local_2c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
                  }
                  if (param_5[2] != 0) {
                    iVar8 = param_5[3];
                    if (local_8c < param_5[3]) {
                      iVar8 = local_8c;
                    }
                    while (iVar8 != 0) {
                      *(undefined4 *)(iVar6 + (iVar8 + -1) * 4) =
                           *(undefined4 *)(param_5[2] + -4 + iVar8 * 4);
                      iVar8 = iVar8 + -1;
                    }
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(param_5[2],DAT_011e86d8);
                  }
                  param_5[2] = iVar6;
                  param_5[3] = uVar5;
                }
                *param_5 = local_8c + 1;
                *(int **)(param_5[2] + local_8c * 4) = piVar9;
                *piVar9 = local_98;
                piVar9[1] = (int)local_94;
                piVar9[2] = local_9c * 0x34 + *(int *)(param_4 + 8);
              }
              iVar8 = *(int *)(in_ECX + 0x120) + local_b8;
              iVar6 = local_c0 + local_a8;
              fVar2 = *(float *)(iVar8 + 0x34) * local_38 + local_3c * *(float *)(iVar8 + 0x30) +
                      *(float *)(iVar8 + 0x38) * local_34 + *(float *)(iVar8 + 0x3c);
              if (*param_9 < fVar2) {
                cVar4 = Geom_ClassifyOBBPlanes(iVar8,param_9);
                if ((cVar4 != '\0') &&
                   (cVar4 = Plane_ComputeFromTriangles(iVar6,&local_84), cVar4 != '\0')) {
                  local_88 = local_88 + 1;
                  local_c0 = local_c0 + 0x40;
                }
              }
              else if (-0.0 - *param_9 <= fVar2) {
                Collision_OBBOverlapTest(&local_84);
              }
              local_bc = local_bc - 1;
            } while (local_bc != 0);
            uVar7 = local_88;
          }
          uVar5 = local_b0;
          if ((int)local_ac < (int)uVar7) {
            local_ac = uVar7;
          }
          uVar3 = local_ac;
          if (((int)local_a4 < (int)uVar7) && (local_ac != local_a4)) {
            if ((int)local_ac < 1) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(local_a8,DAT_011e86d8);
            }
            iVar6 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)local_ac * 0x40 >> 0x20) != 0) |
                               (uint)((ulonglong)local_ac * 0x40),&DAT_011e86e0);
            if (local_a8 != 0) {
              if ((int)local_a4 <= (int)uVar5) {
                uVar5 = local_a4;
              }
              if (uVar5 != 0) {
                iVar6 = uVar5 << 6;
                do {
                  iVar6 = iVar6 + -0x40;
                  uVar5 = uVar5 - 1;
                  Struct_CopyDwords(iVar6 + local_a8);
                } while (uVar5 != 0);
              }
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(local_a8,DAT_011e86d8);
            }
            uVar7 = local_88;
            local_a8 = iVar6;
            local_a4 = uVar3;
          }
          puVar1 = (uint *)(*(int *)(local_a0 + 0x174) + local_9c * 4);
          uVar5 = *puVar1 & 0xffff;
          local_68 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
          local_64 = (&DAT_011e8cf4)[uVar5 * 2];
          if (local_64 == *puVar1) {
            piVar9 = local_68;
          }
          else {
            piVar9 = (int *)0x0;
          }
          local_b0 = uVar7;
          (**(code **)(*piVar9 + 0xc4))
                    (param_1,param_2,param_3,param_4,param_5,param_6,in_ECX,&local_b0,param_9);
        }
        local_14 = 0xffffffff;
        if (local_a8 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_a8,DAT_011e86d8);
        }
        local_90 = local_90 + 1;
      } while (local_90 < *(int *)(in_ECX + 0x124));
      piVar9 = local_94;
    }
    piVar9[0xb] = -1;
  }
  ExceptionList = local_1c;
  return;
}



// 00504270  Mat3x4_CopyFrom

/* AI name (med): copies 12 dwords into this object */

void Mat3x4_CopyFrom(undefined4 *param_1)

{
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
  return;
}



// 00504370  Struct48_Assign

/* AI guess (low): Struct48_Assign - Copies twelve dwords from parameter into this
   AI name (med): Copies twelve dwords from parameter into this */

void Struct48_Assign(undefined4 *param_1)

{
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
  return;
}



// 005047c0  hkCdBodyPairCollector::ctor_dtor

void hkCdBodyPairCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 00504830  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 005048d0  Mat4_Copy

/* AI name (med): copies sixteen dwords between arrays */

void Mat4_Copy(undefined4 *param_1)

{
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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  return;
}



// 005049e0  Wrap_ForwardTwoArgs_005049e0

/* AI guess (low): Wrap_ForwardTwoArgs - Single call forward to FUN_00aa3940
   AI name (med): Single call forward to FUN_00aa3940 */

void Wrap_ForwardTwoArgs_005049e0(undefined4 param_1,undefined4 param_2)

{
  Thunk_AnimSlerpTransformPose(param_1,param_2);
  return;
}



// 00504a50  Wrap_SyncWaitCountZero

/* AI guess (low): Wrap_Call00bbb5b0 - Forwards call to unidentified routine
   AI name (med): Forwards call to Sync_WaitCountZero */

void Wrap_SyncWaitCountZero(void)

{
  Sync_WaitCountZero();
  return;
}



// 00504a70  w_InterlockedExchangeAdd
// (thunk/external - skipped)

// 00504a90  Cleanup_DeleteGlobalObj_1279234

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_1279234(void)

{
  if (DAT_01279234 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279234)(1);
  }
  DAT_01279234 = (undefined4 *)0x0;
  return;
}



// 00504ac0  Adept::DecalManager::vf01

void Adept::DecalManager::vf01(void)

{
  return;
}



// 00504ad0  Adept::DecalManager::vf02

void Adept::DecalManager::vf02(void)

{
  return;
}



// 00504ae0  Adept::DecalManager::vf0E

void Adept::DecalManager::vf0E(void)

{
  return;
}



// 00504af0  Adept::DecalManager::vf0F

void Adept::DecalManager::vf0F(void)

{
  return;
}



// 00504b00  Adept::DecalManager::vf24

undefined1 Adept::DecalManager::vf24(void)

{
  return 1;
}



// 00504b10  Adept::DecalManager::vf23

undefined1 Adept::DecalManager::vf23(void)

{
  return 1;
}



// 00504b30  Table_LookupByHandle

/* AI name (med): indexed table lookup with key verification */

undefined4 Table_LookupByHandle(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00504be0  Obj_FreeOwnedPtr

/* AI name (med): Frees owned pointer if nonzero */

void Obj_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00504c30  Havok::hk_005057f0_dup

int Havok::hk_005057f0_dup(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 00504c90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e350e9;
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



// 00504d40  Vector_CountStride48

/* AI name (med): returns element count with 0x30 stride */

int Vector_CountStride48(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// 00504d60  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35119;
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



// 00505350  Mem_MoveElems0x30Backward

/* AI name (med): backward copy of 0x30-byte elements */

void Mem_MoveElems0x30Backward(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)(param_2 + 0x14);
    puVar2 = (undefined4 *)(param_3 + 0x14);
    do {
      *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
      param_2 = param_2 + -0x30;
      puVar2[-0x10] = puVar1[-0x10];
      param_3 = param_3 + -0x30;
      puVar2[-0xf] = puVar1[-0xf];
      puVar2[-0xe] = puVar1[-0xe];
      puVar2[-0xd] = puVar1[-0xd];
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar1 = puVar1 + -0xc;
      puVar2 = puVar2 + -0xc;
    } while (param_2 != param_1);
  }
  return;
}



// 005053f0  Range_CopyRecords12

/* AI name (med): copies 12-byte records across a range */

void Range_CopyRecords12(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00505420  Util_CopyStructArray24

/* AI name (med): Copies 24-byte elements between ranges */

void Util_CopyStructArray24(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return;
}



// 005054e0  hkBaseObject::vf00

void hkBaseObject::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00505580  hkCdBodyPairCollector::vf00

void hkCdBodyPairCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x44)) {
      FUN_00a49bd0(1,0);
    }
    *(int *)((int)pvVar1 + 0x44) = *(int *)((int)pvVar1 + 0x44) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x40);
    *(undefined4 **)((int)pvVar1 + 0x40) = in_ECX;
  }
  return;
}



// 00505630  Container_ShutdownLocked

/* AI name (med): locked loop calling virtual cleanup, then free */

void Container_ShutdownLocked(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35148;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc0));
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0xe0)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0xdc) + iVar2 * 4) + 0x1c))(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xe0));
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc0));
  ExceptionList = local_c;
  return;
}



// 005056f0  Adept::DecalManager::vf1D

void Adept::DecalManager::vf1D(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35178;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Pool_AllocNextSlot0x38(param_2);
  iVar3 = 0;
  if ((iVar2 != 0) && (cVar1 = Track_ComputeKeyframePose(param_1,in_ECX + 0x90,0), cVar1 != '\0')) {
    Obj_InitOnce(param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc0));
    local_4 = 0;
    if (0 < *(int *)(in_ECX + 0xe0)) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0xdc) + iVar3 * 4) + 0x48))(param_1,iVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0xe0));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc0));
  }
  ExceptionList = local_c;
  return;
}



// 005057f0  Havok::hk_005057f0

int Havok::hk_005057f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 00505850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0xc,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1fac,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005058c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x30,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1fac,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005059f0  Records_MoveCopy12

/* AI name (med): copies 12-byte records in loop */

void Records_MoveCopy12(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00505a30  Array_FillVec3Records

/* AI name (med): Fills range of 12-byte records from source */

void Array_FillVec3Records(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// 00505a60  Obj_FreeTlsAllocation

/* AI guess (low): Obj_FreeTlsAllocation - Frees TLS-owned allocation when index valid
   AI name (med): Frees TLS-owned allocation when index valid */

void Obj_FreeTlsAllocation(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// 00505ae0  Array_CopyRecords12

/* AI name (med): Copies 12-byte records in loop, skipping null targets */

void Array_CopyRecords12(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 00505b20  Array_CopyStride48

/* AI name (med): Copies six qwords per element for count elements */

void Array_CopyStride48(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        param_1[5] = param_3[5];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// 00505bc0  Records_CopyRange

/* AI name (med): Copies 12-dword records from source range */

void Records_CopyRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar3 = param_1 + 5;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 0xc;
      *param_3 = uVar1;
      param_3 = param_3 + 0xc;
      puVar2[-4] = puVar3[-4];
      puVar2[-3] = puVar3[-3];
      puVar2[-2] = puVar3[-2];
      puVar2[-1] = puVar3[-1];
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      puVar2[5] = puVar3[5];
      puVar2[6] = puVar3[6];
      puVar2 = puVar2 + 0xc;
      puVar3 = puVar3 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}



// 00505c40  Range_CopyRecords48

/* AI name (med): copies 48-byte records across a range */

void Range_CopyRecords48(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_1 + 5;
    do {
      puVar2 = param_1 + 0xc;
      *param_1 = *param_3;
      puVar1[-4] = param_3[1];
      puVar1[-3] = param_3[2];
      puVar1[-2] = param_3[3];
      puVar1[-1] = param_3[4];
      *puVar1 = param_3[5];
      puVar1[1] = param_3[6];
      puVar1[2] = param_3[7];
      puVar1[3] = param_3[8];
      puVar1[4] = param_3[9];
      puVar1[5] = param_3[10];
      puVar1[6] = param_3[0xb];
      puVar1 = puVar1 + 0xc;
      param_1 = puVar2;
    } while (puVar2 != param_2);
  }
  return;
}



// 00505d70  Class_ResetCountersAt0x24

/* AI name (med): calls base reset then zeroes three counters */

void Class_ResetCountersAt0x24(undefined4 param_1)

{
  int in_ECX;
  
  Mat3_SetFromEulerAngles(param_1);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  return;
}



// 00505ed0  Class_TlsFreeBlock

/* AI guess (low): Class_TlsFreeBlock - TlsGetValue then releases block of count times 16
   AI name (med): TlsGetValue then releases block of count times 16 */

void Class_TlsFreeBlock(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// 00505f20  Obj_FreeTlsBuffer

/* AI guess (low): Obj_FreeTlsBuffer - TLS lookup then frees buffer when index valid
   AI name (med): TLS lookup then frees buffer when index valid */

void Obj_FreeTlsBuffer(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  return;
}



// 00505fe0  Mem_CopyRange12Backward_00505fe0

/* AI name (med): copies 12-byte elements backward */

void Mem_CopyRange12Backward_00505fe0(int param_1,int param_2,undefined4 *param_3)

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



// 00506060  Wrap_MoveElems0x30Backward

/* AI guess (low): Wrap_FillTriple505350 - Calls FUN_00505350 with same value three times
   AI name (med): Forwards to Mem_MoveElems0x30Backward with repeated arg */

void Wrap_MoveElems0x30Backward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Mem_MoveElems0x30Backward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005060d0  Copy_12ByteRange

/* AI name (med): copies 12-byte elements over range */

void Copy_12ByteRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00506100  Array_CopyStride24

/* AI name (high): loop copies 6-dword records to destination */

void Array_CopyStride24(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return;
}



// 00506160  Heap_FreeTlsBlock

/* AI guess (low): Heap_FreeTlsBlock - Reads TLS slot, frees block when index valid
   AI name (med): Reads TLS slot, frees block when index valid */

void Heap_FreeTlsBlock(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// 005061c0  Buffer_ReleaseAndClear_005061c0

/* AI name (med): same release-and-zero pattern as Buffer_ReleaseAndClear */

void Buffer_ReleaseAndClear_005061c0(void)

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



// 005061f0  Vec12_FillRangeReturnEnd

/* AI name (med): fills 0xC-byte range, returns end pointer */

int Vec12_FillRangeReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyRecords12(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// 00506240  Buf_ReleaseAndClear3

/* AI name (med): frees buffer pointer, zeroes three fields */

void Buf_ReleaseAndClear3(void)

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



// 00506270  Array30_EmplaceReturnEnd

/* AI name (med): constructs 0x30-byte element, returns end pointer */

int Array30_EmplaceReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyStride48(param_1,param_2,param_3);
  return param_2 * 0x30 + param_1;
}



// 005062e0  Setter_ValueWithRealloc

/* AI name (med): assigns value, reallocates when changed */

void Setter_ValueWithRealloc(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Records_CopyRange(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 00506320  Wrap_CopyRecords12Default

/* AI guess (low): Wrap_CallWithDefaultArg - Forwards to helper with duplicated argument
   AI name (med): Forwards to Range_CopyRecords12 with duplicated argument */

void Wrap_CopyRecords12Default
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Range_CopyRecords12(param_1,param_2,param_3,param_4,param_3,0);
  return;
}



// 00506440  hkCdBodyPairCollector::ctor_dtor

void hkCdBodyPairCollector::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e351a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = hkAllCdBodyPairCollector::vftable;
  iVar1 = in_ECX[4];
  local_4 = 0;
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar1 << 4,0x15);
  }
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 005064c0  Buf_FreeAndReset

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



// 005064f0  Buf_FreeAndClear_4

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear_4(void)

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



// 00506520  Wrap_CopyRecords12_506520

/* AI guess (low): Wrap_Forward3Args_00506520 - forwards three args to FUN_005053f0
   AI name (med): Forwards three args to Range_CopyRecords12 */

void Wrap_CopyRecords12_506520(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Range_CopyRecords12(param_1,param_2,param_3);
  return;
}



// 00506550  Wrap_CopyStructArray24

/* AI guess (low): Wrap_Forward_00506550 - Forwards three arguments to helper, no other work
   AI name (med): Forwards three args to Util_CopyStructArray24 */

void Wrap_CopyStructArray24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Util_CopyStructArray24(param_1,param_2,param_3);
  return;
}



// 005065c0  hkAllCdBodyPairCollector::vf00

void hkAllCdBodyPairCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  hkCdBodyPairCollector::ctor_dtor();
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x94)) {
      FUN_00a49bd0(0xb,0);
    }
    *(int *)((int)pvVar1 + 0x94) = *(int *)((int)pvVar1 + 0x94) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x90);
    *(undefined4 **)((int)pvVar1 + 0x90) = in_ECX;
  }
  return;
}



// 00506630  Buf_FreeAndReset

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



// 00506680  Buf_FreeAndReset

/* AI guess (low): Buf_FreeAndReset - Frees pointer at +4 and zeroes three fields
   AI name (med): Frees pointer at +4 and zeroes three fields */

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



// 005066b0  Vector_InsertCount12Byte

/* AI name (med): grows vector of 12-byte elements, copies and inserts */

void Vector_InsertCount12Byte(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e351d0;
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
      iVar2 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar4 = Range_CopyRecords12(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Vec12_FillRangeReturnEnd(uVar4,param_2,&local_20);
      Range_CopyRecords12(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Wrap_CopyRecords12_506520(param_1,iVar3,param_2 * 0xc + param_1);
      local_8 = 2;
      Vec12_FillRangeReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
      Array_FillVec3Records(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0xc;
    uVar4 = Wrap_CopyRecords12_506520(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Mem_CopyRange12Backward_00505fe0(param_1,iVar2,iVar3);
    Array_FillVec3Records(param_1,param_2 * 0xc + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 0050686b  Catch_All@0050686b

void Catch_All_0050686b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 0050687a  Catch_All@0050687a

void Catch_All_0050687a(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00506970  Vec_EmplaceNElements48

/* AI name (med): inserts n elements, stride 0x30 */

void Vec_EmplaceNElements48(int param_1,uint param_2,undefined8 *param_3)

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
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e351f0;
  local_10 = ExceptionList;
  uStack_54 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_44 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_3c = param_3[1];
  local_34 = param_3[2];
  local_2c = param_3[3];
  local_24 = param_3[4];
  local_1c = param_3[5];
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
        iVar3 = Vector_CountStride48();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar4 = Util_CopyStructArray24(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Array30_EmplaceReturnEnd(uVar4,param_2,&local_44);
      Util_CopyStructArray24(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Wrap_CopyStructArray24(param_1,iVar3,param_2 * 0x30 + param_1);
      local_8 = 2;
      Array30_EmplaceReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x30,&local_44);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x30;
      Range_CopyRecords48(param_1,*(int *)(in_ECX + 8) + param_2 * -0x30,&local_44);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x30;
    uVar4 = Wrap_CopyStructArray24(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Wrap_MoveElems0x30Backward(param_1,iVar2,iVar3);
    Range_CopyRecords48(param_1,param_2 * 0x30 + param_1,&local_44);
  }
  ExceptionList = local_10;
  return;
}



// 00506b60  Catch_All@00506b60

void Catch_All_00506b60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 00506b6f  Catch_All@00506b6f

void Catch_All_00506b6f(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00506cc0  Adept::DecalManager::ctor_dtor

void Adept::DecalManager::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3526c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 6;
  Container_ShutdownLocked(uVar1);
  if (in_ECX[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4c],DAT_011e86d8);
  }
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  if (in_ECX[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x46],DAT_011e86d8);
  }
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  if (in_ECX[0x40] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x40],DAT_011e86d8);
  }
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  if (in_ECX[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3a],DAT_011e86d8);
  }
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  if (in_ECX[0x37] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x37],DAT_011e86d8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  local_4 = 0xffffffff;
  Adept_EntityCleanup();
  ExceptionList = local_c;
  return;
}



// 00506df0  Vector12_InsertAt

/* AI name (med): Grows 12-byte element vector and inserts value */

void Vector12_InsertAt(uint param_1,undefined1 param_2)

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
    Vector_InsertCount12Byte(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = Records_MoveCopy12(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// 00506e90  Array12_IndexOf

/* AI name (med): index of pointer in 12-byte array */

void Array12_IndexOf(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0xc + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0xc;
  }
  Vector_InsertCount12Byte(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0xc;
  return;
}



// 00506f00  Vec_ResizeStride0x30

/* AI name (med): Grows or truncates 0x30-byte element vector */

void Vec_ResizeStride0x30(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    Vec_EmplaceNElements48(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x30))) {
    Setter_ValueWithRealloc(&param_1,param_1 * 0x30 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 00506fa0  Array48_IndexOf

/* AI name (med): index of pointer in 0x30-byte array */

void Array48_IndexOf(int *param_1,int param_2,undefined4 param_3)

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
  Vec_EmplaceNElements48(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// 00507070  Adept::DecalManager::vf00

void Adept::DecalManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005070a0  Vec12_Reserve

/* AI name (high): capacity reserve for 12-byte elements, length check */

void Vec12_Reserve(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e35290;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x15555555 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    Copy_12ByteRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0xc;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 0050718c  Catch_All@0050718c

void Catch_All_0050718c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 005071e0  Array12_AppendRecord

/* AI guess (low): Dispatch_InitTwoStages - Calls two helpers in sequence
   AI name (med): Appends 12-byte record or returns index when full */

void Array12_AppendRecord(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xc) <= (uint)((*(int *)(in_ECX + 8) - iVar1) / 0xc)
     )) {
    Array12_IndexOf(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyRecords12(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0xc;
  return;
}



// 00507270  Vec_ReserveStride48

/* AI name (high): Reserves capacity for 0x30-byte elements, length check */

void Vec_ReserveStride48(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e352b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x5555555 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x30;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    Array_CopyStride24(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x30 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00507366  Catch_All@00507366

void Catch_All_00507366(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 00507380  Wrap_VecResizeStride0x30

/* AI guess (low): Wrap_ForwardCall6Args - forwards six stack values to FUN_00506f00
   AI name (med): Forwards six stack values to Vec_ResizeStride0x30 */

void Wrap_VecResizeStride0x30(undefined4 param_1)

{
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  Vec_ResizeStride0x30(param_1,local_30,local_28,local_20,local_18,local_10,local_8);
  return;
}



// 005073e0  Vec_PushBack0x30

/* AI name (med): appends 0x30-byte element, growing when full */

void Vec_PushBack0x30(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x30) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x30))) {
    Array48_IndexOf(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyStride48(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x30;
  return;
}



// 00507480  Wrap_Vector12InsertAt

/* AI guess (low): Wrap_InitDefaultRecord - Calls 00506DF0 with zero-initialized locals
   AI name (med): Forwards zero-initialized record to Vector12_InsertAt */

void Wrap_Vector12InsertAt(undefined4 param_1)

{
  undefined8 local_c;
  undefined4 local_4;
  
  Vector12_InsertAt(param_1,local_c,local_4);
  return;
}



// 005074f0  Adept::DecalManager::ctor_dtor

void Adept::DecalManager::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3532c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Ctor_InitTransformDefaults(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  local_4 = CONCAT31(local_4._1_3_,6);
  Vec12_Reserve(3000);
  Vec12_Reserve(3000);
  Vec12_Reserve(3000);
  Vec_ReserveStride48(3000);
  Container_ShutdownLocked();
  ExceptionList = local_c;
  return;
}



// 00507630  Havok::hk_00507630

void Havok::hk_00507630(int *param_1,int *param_2,undefined4 param_3,float *param_4,uint param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined1 auStack_2e4 [2];
  undefined1 auStack_2e2 [2];
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  int *local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  undefined1 auStack_2b0 [4];
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  undefined1 auStack_280 [16];
  undefined1 local_270 [64];
  undefined1 auStack_230 [524];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3535b;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_2e4;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2e4 + -0xc);
  ExceptionList = &local_1c;
  local_2c4 = param_1;
  local_2c8 = param_3;
  local_2e0 = in_ECX;
  if ((param_2[3] == 0x1b) && (iVar1 = param_2[5], *(int *)(iVar1 + 0xc) == 0x12)) {
    Matrix_ComputeNegatedRotation(param_3);
    Mat34_TransformPoint(local_270,local_2e0);
    local_290 = *param_4 + local_2c0;
    local_2ac = param_4[1] + local_2bc;
    local_2a0 = local_2c0 - *param_4;
    local_2a8 = param_4[2] + local_2b8;
    local_29c = local_2bc - param_4[1];
    local_298 = local_2b8 - param_4[2];
    local_284 = param_4[3] + local_2b4;
    local_294 = local_2b4 - param_4[3];
    local_2dc = 0;
    local_2d8 = 0;
    local_2d4 = -0x80000000;
    local_14 = 0;
    local_28c = local_2ac;
    local_288 = local_2a8;
    (**(code **)(*param_2 + 0x28))(&local_2a0,&local_2dc,uVar3);
    if (0 < local_2d8) {
      local_2e0 = 0;
      do {
        iVar5 = local_2e0;
        uStack_2cc = *(undefined4 *)
                      (*(int *)(iVar1 + 0x70) +
                      (*(uint *)(local_2dc + local_2e0 * 4) >>
                      (0x20U - (char)*(undefined4 *)(iVar1 + 0x30) & 0x1f)) * 4);
        cVar2 = (**(code **)(*local_2c4 + 0x8c))(&uStack_2cc);
        if ((cVar2 != '\0') &&
           (iVar4 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x14))
                              (*(undefined4 *)(local_2dc + iVar5 * 4),auStack_230),
           *(int *)(iVar4 + 0xc) == 5)) {
          iVar4 = iVar4 + 0x20;
          uVar3 = hk_005057f0();
          iVar5 = local_2d4;
          if (param_5 <= uVar3) {
            local_14 = 0xffffffff;
            if (-1 < local_2d4) {
              TlsGetValue(DAT_0195b754);
              Pool_FreeBlock(local_2dc,iVar5 * 4,0x15);
            }
            goto LAB_005078f0;
          }
          iVar5 = 3;
          do {
            Mat34_TransformPoint(local_2c8,iVar4);
            Vec3_Copy(auStack_2b0,auStack_280);
            Array12_AppendRecord(auStack_2b0);
            iVar4 = iVar4 + 0x10;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar5 = local_2e0;
        }
        local_2e0 = iVar5 + 1;
      } while (local_2e0 < local_2d8);
    }
    iVar1 = local_2d4;
    local_14 = 0xffffffff;
    if (-1 < local_2d4) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_2dc,iVar1 * 4,0x15);
    }
  }
LAB_005078f0:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_2e4);
  return;
}



// 00507960  hkAllCdBodyPairCollector::ctor_dtor

bool hkAllCdBodyPairCollector::ctor_dtor(int param_1,float param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  undefined1 auStack_2d2 [6];
  float local_2cc;
  uint local_2c8;
  longlong local_2c0;
  undefined4 uStack_2b8;
  undefined1 *local_294;
  undefined4 local_290;
  undefined4 *local_28c;
  undefined4 local_288;
  undefined1 local_284;
  undefined1 local_283;
  undefined2 local_282;
  undefined4 local_280;
  undefined1 local_27c;
  undefined1 local_27b;
  undefined4 local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined1 local_254 [20];
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 auStack_180 [72];
  undefined **local_138;
  undefined1 local_134;
  undefined1 *local_130;
  int local_12c;
  undefined4 local_128;
  undefined1 local_124 [264];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e353b1;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_2d2 + -0xe);
  ExceptionList = &local_1c;
  iVar6 = *(int *)(DAT_012790c4 + 0x154);
  fVar3 = *(float *)(param_1 + 0x54) * param_2;
  local_2cc = *(float *)(param_1 + 0x50) * param_2;
  if (local_2cc < fVar3) {
    local_2cc = fVar3;
  }
  local_2cc = local_2cc * 0.71;
  hkSphereShape::ctor_dtor(local_2cc);
  iVar7 = 0;
  local_14 = 0;
  Struct_CopyWithZeroTail();
  local_294 = local_254;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_230 = 0;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  local_2c0 = (longlong)ROUND(local_2cc * 250.0);
  local_21c = 0;
  local_214 = 0;
  local_240 = 0x3f800000;
  local_2c8 = (int)local_2c0 * 3;
  local_28c = &local_240;
  local_288 = 0;
  local_290 = 0xffffffff;
  local_284 = 0;
  local_280 = 0;
  local_27c = 0;
  local_278 = 0;
  local_27b = 0xec;
  local_283 = 0;
  local_282 = 0;
  if (local_2c8 < 0x1e) {
    local_2c8 = 0x1e;
  }
  else if (3000 < local_2c8) {
    local_2c8 = 3000;
  }
  local_22c = local_240;
  local_218 = local_240;
  Sync_WaitCountZero(uVar5);
  local_130 = local_124;
  local_138 = vftable;
  local_128 = 0x80000010;
  local_12c = 0;
  local_134 = 0;
  local_14 = CONCAT31(local_14._1_3_,2);
  LthkWorld::getPenetrations(&local_294,*(undefined4 *)(iVar6 + 0x68),&local_138);
  iVar6 = 0;
  local_270 = local_2cc;
  local_26c = local_2cc;
  local_268 = local_2cc;
  local_264 = local_2cc;
  if (0 < local_12c) {
    local_2cc = 0.0;
    do {
      piVar1 = *(int **)(local_130 + (int)local_2cc + 8);
      cVar4 = (**(code **)(*in_ECX + 0x90))(piVar1);
      if (cVar4 != '\0') {
        if (((char)piVar1[6] == '\x01') && ((int)(char)piVar1[4] + (int)piVar1 != 0)) {
          local_2c0 = CONCAT44(local_2c0._4_4_,
                               *(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10))
          ;
          Thunk_AnimSlerpTransformPose();
        }
        else {
          Mat4_Copy(piVar1[2]);
        }
        iVar2 = *piVar1;
        if (iVar2 != iVar7) {
          cVar4 = Havok::hk_00507630(in_ECX,iVar2,auStack_180,&local_270,local_2c8);
          iVar7 = iVar2;
          if (cVar4 == '\0') {
            Vector12_InsertAt(0,local_2c0,uStack_2b8);
            break;
          }
        }
      }
      local_2cc = (float)((int)local_2cc + 0x10);
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_12c);
  }
  if (*(int *)(param_4 + 4) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (*(int *)(param_4 + 8) - *(int *)(param_4 + 4)) / 0xc;
  }
  local_14._0_1_ = 1;
  hkCdBodyPairCollector::ctor_dtor();
  local_14 = (uint)local_14._1_3_ << 8;
  w_InterlockedExchangeAdd();
  ExceptionList = local_1c;
  return iVar6 != 0;
}



// 00507d60  Frustum_ClipPolygon

/* AI name (med): Plane tests and clipping of polygon points */

int Frustum_ClipPolygon(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  pfVar9 = param_1;
  Vector12_InsertAt(0,local_c,local_4);
  local_4c = 0;
  iVar10 = 0;
  if (0 < param_2) {
    iVar12 = 0;
    iVar10 = 0;
    param_1 = (float *)0x0;
    local_48 = 0;
    local_50 = -0x24;
    local_44 = param_2;
    do {
      iVar15 = param_2;
      iVar14 = *(int *)(param_3 + 4);
      fVar1 = pfVar9[1];
      fVar2 = *pfVar9;
      fVar3 = pfVar9[2];
      fVar4 = pfVar9[3];
      cVar13 = *(float *)(iVar14 + 4 + local_48) * fVar1 + fVar2 * *(float *)(iVar14 + local_48) +
               *(float *)(iVar14 + 8 + local_48) * fVar3 + fVar4 < 0.0;
      bVar8 = *(float *)(iVar14 + 0x10 + local_48) * fVar1 +
              fVar2 * *(float *)(iVar14 + 0xc + local_48) +
              *(float *)(iVar14 + 0x14 + local_48) * fVar3 + fVar4 < 0.0;
      param_2._0_2_ = CONCAT11(bVar8,cVar13);
      if (bVar8) {
        cVar13 = cVar13 + '\x01';
      }
      fVar4 = *(float *)(iVar14 + 0x1c + local_48) * fVar1 +
              fVar2 * *(float *)(iVar14 + 0x18 + local_48) +
              *(float *)(iVar14 + 0x20 + local_48) * fVar3 + fVar4;
      param_2._3_1_ = SUB41(iVar15,3);
      param_2._0_3_ = CONCAT12(fVar4 < 0.0,(undefined2)param_2);
      if (fVar4 < 0.0) {
        cVar13 = cVar13 + '\x01';
      }
      if (cVar13 != '\x03') {
        if (cVar13 == '\0') {
          iVar14 = 3;
          iVar10 = local_48;
          do {
            Array12_AppendRecord(*(int *)(param_3 + 4) + iVar10);
            iVar10 = iVar10 + 0xc;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        else {
          iVar14 = 0;
          iVar15 = 0;
          do {
            iVar11 = iVar15 + -1;
            if (iVar15 == 0) {
              iVar11 = 2;
            }
            if (*(char *)((int)&param_2 + iVar15) == '\0') {
              if (*(char *)((int)&param_2 + iVar11) != '\0') {
                iVar6 = *(int *)(param_3 + 4);
                iVar10 = iVar12 + iVar15;
                fVar1 = *(float *)(iVar6 + 4 + iVar10 * 0xc);
                fVar2 = *(float *)(iVar6 + iVar10 * 0xc);
                fVar3 = *(float *)(iVar6 + 8 + iVar10 * 0xc);
                iVar10 = iVar6 + iVar10 * 0xc;
                pfVar16 = (float *)(iVar6 + (iVar11 + iVar12) * 0xc);
                fVar3 = (pfVar9[1] * fVar1 + fVar2 * *pfVar9 + pfVar9[2] * fVar3 + pfVar9[3]) /
                        ((fVar1 - pfVar16[1]) * pfVar9[1] + (fVar2 - *pfVar16) * *pfVar9 +
                        (fVar3 - pfVar16[2]) * pfVar9[2]);
                fVar1 = 1.0 - fVar3;
                local_24 = *pfVar16 * fVar3 + fVar2 * fVar1;
                local_20 = pfVar16[1] * fVar3 + fVar1 * *(float *)(iVar10 + 4);
                local_1c = pfVar16[2] * fVar3 + *(float *)(iVar10 + 8) * fVar1;
                Array12_AppendRecord(&local_24);
                iVar14 = iVar14 + 1;
              }
              pfVar16 = (float *)(*(int *)(param_3 + 4) + (iVar12 + iVar15) * 0xc);
LAB_00508240:
              Array12_AppendRecord(pfVar16);
              iVar14 = iVar14 + 1;
              iVar10 = (int)param_1;
            }
            else if (*(char *)((int)&param_2 + iVar11) == '\0') {
              iVar6 = *(int *)(param_3 + 4);
              iVar11 = iVar12 + iVar11;
              fVar1 = *(float *)(iVar6 + 4 + iVar11 * 0xc);
              fVar2 = *(float *)(iVar6 + iVar11 * 0xc);
              fVar3 = *(float *)(iVar6 + 8 + iVar11 * 0xc);
              iVar10 = iVar6 + iVar11 * 0xc;
              pfVar16 = (float *)(iVar6 + (iVar12 + iVar15) * 0xc);
              fVar3 = (pfVar9[1] * fVar1 + fVar2 * *pfVar9 + pfVar9[2] * fVar3 + pfVar9[3]) /
                      ((fVar2 - *(float *)(iVar6 + (iVar12 + iVar15) * 0xc)) * *pfVar9 +
                       (fVar1 - pfVar16[1]) * pfVar9[1] + (fVar3 - pfVar16[2]) * pfVar9[2]);
              fVar1 = 1.0 - fVar3;
              local_30 = *pfVar16 * fVar3 + fVar2 * fVar1;
              local_2c = pfVar16[1] * fVar3 + *(float *)(iVar10 + 4) * fVar1;
              local_28 = pfVar16[2] * fVar3 + *(float *)(iVar10 + 8) * fVar1;
              pfVar16 = &local_30;
              goto LAB_00508240;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < 3);
          local_4c = local_4c + 1;
          local_50 = local_50 + 0x24;
          iVar10 = iVar10 + 0x24;
          param_1 = (float *)iVar10;
          if (iVar14 != 4) goto LAB_00508314;
          iVar14 = *(int *)(param_4 + 4);
          local_4 = *(undefined4 *)(iVar14 + 8 + iVar10);
          local_c = *(undefined8 *)(iVar14 + iVar10);
          local_10 = *(undefined4 *)(iVar14 + -4 + iVar10);
          local_18 = *(undefined8 *)(iVar14 + -0xc + iVar10);
          uVar5 = *(undefined8 *)(iVar14 + local_50);
          uVar7 = *(undefined4 *)(iVar14 + 8 + local_50);
          local_3c = (undefined4)uVar5;
          *(undefined4 *)(iVar14 + iVar10) = local_3c;
          uStack_38 = (undefined4)((ulonglong)uVar5 >> 0x20);
          *(undefined4 *)(iVar14 + 4 + iVar10) = uStack_38;
          *(undefined4 *)(iVar14 + 8 + iVar10) = uVar7;
          Array12_AppendRecord(&local_18);
          Array12_AppendRecord(&local_c);
        }
        local_4c = local_4c + 1;
        iVar10 = (int)param_1 + 0x24;
        local_50 = local_50 + 0x24;
        param_1 = (float *)iVar10;
      }
LAB_00508314:
      local_48 = local_48 + 0x24;
      iVar12 = iVar12 + 3;
      local_44 = local_44 + -1;
    } while (local_44 != 0);
    iVar10 = local_4c;
  }
  return iVar10;
}



// 00508340  FUN_00508340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_FloatSolveTransform - Large float transform solve, many locals
   AI guess (low): Unk_FloatSolveTransform - Large float transform solve; many locals */

uint FUN_00508340(int param_1,float param_2,float *param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float local_180;
  uint local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_104;
  float local_100 [7];
  float local_e4;
  float local_e0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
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
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  
  local_148 = param_3[9];
  local_144 = param_3[10];
  local_140 = param_3[0xb];
  if (*(int *)(param_5 + 4) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = (*(int *)(param_5 + 8) - *(int *)(param_5 + 4)) / 0xc;
  }
  local_120 = 0.0;
  local_134 = (float)(uVar12 / 3);
  iVar7 = Rand_NextWord();
  local_11c = (float)(iVar7 % 0x168) * 0.017453292;
  local_118 = 0.0;
  Mat3_SetFromEulerAngles(&local_120);
  local_138 = *(float *)(param_1 + 0x54) * param_2;
  fVar1 = param_3[6];
  param_2 = *(float *)(param_1 + 0x50) * param_2;
  fVar2 = *param_3;
  fVar3 = param_3[3];
  local_c0 = fVar2 * local_100[0] + fVar3 * local_100[1] + fVar1 * local_100[2];
  local_130 = fVar2 * local_100[3] + fVar3 * local_100[4] + fVar1 * local_100[5];
  local_a8 = fVar3 * local_e4 + fVar2 * local_100[6] + fVar1 * local_e0;
  fVar1 = param_3[4];
  fVar2 = param_3[1];
  fVar3 = param_3[7];
  local_bc = fVar1 * local_100[1] + fVar2 * local_100[0] + fVar3 * local_100[2];
  local_12c = fVar1 * local_100[4] + fVar2 * local_100[3] + fVar3 * local_100[5];
  fVar17 = param_3[8];
  local_a4 = fVar1 * local_e4 + fVar2 * local_100[6] + fVar3 * local_e0;
  fVar1 = param_3[5];
  fVar2 = param_3[2];
  local_b8 = fVar1 * local_100[1] + fVar2 * local_100[0] + fVar17 * local_100[2];
  local_128 = fVar1 * local_100[4] + fVar2 * local_100[3] + fVar17 * local_100[5];
  local_a0 = fVar1 * local_e4 + fVar2 * local_100[6] + fVar17 * local_e0;
  if (local_138 <= param_2) {
    local_180 = param_2;
  }
  else {
    local_180 = local_138;
  }
  local_54 = local_148 * local_a8 + local_a4 * local_144 + local_a0 * local_140;
  local_44 = local_138 * 0.5 - local_54;
  local_60 = -0.0 - local_a8;
  local_5c = -0.0 - local_a4;
  local_58 = -0.0 - local_a0;
  local_54 = local_54 + local_138 * 0.5;
  local_114 = local_148 * local_c0 + local_bc * local_144 + local_b8 * local_140;
  local_84 = param_2 * 0.5 - local_114;
  local_120 = -0.0 - local_c0;
  local_114 = local_114 + param_2 * 0.5;
  local_11c = -0.0 - local_bc;
  local_118 = -0.0 - local_b8;
  local_154 = local_148 * local_130 + local_12c * local_144 + local_128 * local_140;
  local_124 = local_180 * 0.5 - local_154;
  local_160 = -0.0 - local_130;
  local_158 = -0.0 - local_128;
  local_154 = local_154 + local_180 * 0.5;
  iVar7 = (int)local_13c + 0xfc;
  local_15c = -0.0 - local_12c;
  local_b4 = local_130;
  local_b0 = local_12c;
  local_ac = local_128;
  local_90 = local_c0;
  local_8c = local_bc;
  local_88 = local_b8;
  local_50 = local_a8;
  local_4c = local_a4;
  local_48 = local_a0;
  uVar8 = Vector12_InsertAt(0,CONCAT44(fStack_c8,local_cc),local_c4);
  local_180 = 0.0;
  if (uVar12 / 3 != 0) {
    iVar14 = 0;
    local_174 = (uint)local_134;
    do {
      iVar9 = *(int *)(param_5 + 4);
      fVar1 = *(float *)(iVar9 + 4 + iVar14);
      fVar2 = *(float *)(iVar9 + 8 + iVar14);
      fVar3 = *(float *)(iVar9 + iVar14) - *(float *)(iVar9 + 0xc + iVar14);
      fVar5 = *(float *)(iVar9 + iVar14) - *(float *)(iVar9 + 0x18 + iVar14);
      fVar17 = fVar1 - *(float *)(iVar9 + iVar14 + 0x1c);
      fVar1 = fVar1 - *(float *)(iVar9 + 0x10 + iVar14);
      local_c4 = fVar2 - *(float *)(iVar9 + iVar14 + 0x20);
      fVar2 = fVar2 - *(float *)(iVar9 + 0x14 + iVar14);
      fVar4 = local_c4 * fVar1 - fVar17 * fVar2;
      fVar2 = fVar5 * fVar2 - fVar3 * local_c4;
      fVar1 = fVar3 * fVar17 - fVar5 * fVar1;
      if ((DAT_01277a14 & 1) == 0) {
        _DAT_01277a08 = 0.0001;
        DAT_01277a14 = DAT_01277a14 | 1;
        _DAT_01277a0c = _DAT_01277a08;
        _DAT_01277a10 = _DAT_01277a08;
      }
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0.0;
        DAT_01277a00 = 0.0;
      }
      local_134 = fVar4 - DAT_012779f8;
      if ((((_DAT_01277a08 < ABS(local_134)) ||
           (local_104 = fVar2 - DAT_012779fc, _DAT_01277a0c < ABS(local_104))) ||
          (_DAT_01277a10 < ABS(fVar1 - DAT_01277a00))) &&
         (fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar1 * fVar1),
         -0.707 < fVar4 * fVar3 * local_b4 + local_b0 * fVar3 * fVar2 + local_ac * fVar3 * fVar1)) {
        Array12_AppendRecord(*(int *)(param_5 + 4) + iVar14);
        Array12_AppendRecord(*(int *)(param_5 + 4) + 0xc + iVar14);
        Array12_AppendRecord(*(int *)(param_5 + 4) + 0x18 + iVar14);
        local_180 = (float)((int)local_180 + 1);
      }
      fVar1 = local_13c;
      iVar14 = iVar14 + 0x24;
      local_174 = local_174 - 1;
    } while (local_174 != 0);
    uVar8 = 0;
    if (local_180 != 0.0) {
      iVar14 = (int)local_13c + 0x114;
      iVar9 = Frustum_ClipPolygon(&local_50,local_180,iVar7,iVar14);
      uVar8 = 0;
      if (iVar9 != 0) {
        iVar9 = Frustum_ClipPolygon(&local_60,iVar9,iVar14,iVar7);
        uVar8 = 0;
        if (iVar9 != 0) {
          iVar9 = Frustum_ClipPolygon(&local_90,iVar9,iVar7,iVar14);
          uVar8 = 0;
          if (iVar9 != 0) {
            iVar9 = Frustum_ClipPolygon(&local_120,iVar9,iVar14,iVar7);
            uVar8 = 0;
            if (iVar9 != 0) {
              iVar9 = Frustum_ClipPolygon(&local_130,iVar9,iVar7,iVar14);
              uVar8 = 0;
              if (iVar9 != 0) {
                iVar7 = Frustum_ClipPolygon(&local_160,iVar9,iVar14,iVar7);
                uVar8 = 0;
                if (iVar7 != 0) {
                  local_6c = iVar7 * 3;
                  Wrap_VecResizeStride0x30(0);
                  iVar14 = *(int *)(param_1 + 0x4c);
                  iVar9 = Rand_NextWord();
                  iVar10 = iVar9 / iVar14;
                  fVar2 = 1.0 / local_138;
                  pfVar13 = (float *)((iVar9 % iVar14) * 0x10 + *(int *)(param_1 + 0x48));
                  local_180 = 0.0;
                  if (0 < iVar7 * 3) {
                    iVar7 = 0;
                    do {
                      if (local_180 == (float)(((int)local_180 / 3) * 3)) {
                        iVar14 = *(int *)((int)fVar1 + 0x100);
                        fVar3 = *(float *)(iVar7 + 4 + iVar14);
                        local_48 = *(float *)(iVar7 + 8 + iVar14);
                        local_5c = *(float *)(iVar7 + 0x1c + iVar14);
                        fVar17 = *(float *)(iVar7 + 0xc + iVar14) - *(float *)(iVar7 + iVar14);
                        fVar4 = *(float *)(iVar7 + 0x10 + iVar14) - fVar3;
                        fVar5 = *(float *)(iVar7 + 0x14 + iVar14) - local_48;
                        fVar16 = *(float *)(iVar7 + 0x18 + iVar14) - *(float *)(iVar7 + iVar14);
                        fVar3 = local_5c - fVar3;
                        local_48 = *(float *)(iVar7 + 0x20 + iVar14) - local_48;
                        local_16c = local_48 * fVar4 - fVar3 * fVar5;
                        local_164 = fVar17 * fVar3 - fVar16 * fVar4;
                        local_168 = fVar16 * fVar5 - fVar17 * local_48;
                        local_13c = SQRT(local_168 * local_168 + local_16c * local_16c +
                                         local_164 * local_164) * 0.5;
                        local_90 = 1e-06;
                        local_8c = local_90;
                        local_88 = local_90;
                        Singleton_GetList(&local_90);
                        cVar6 = Vec3_NearEqual();
                        if ((cVar6 == '\0') && (0.0001 <= local_13c)) {
                          fVar15 = (float10)w__CIsqrt();
                          fVar3 = (float)((float10)1 / fVar15);
                          local_16c = local_16c * fVar3;
                          local_168 = fVar3 * local_168;
                          local_164 = fVar3 * local_164;
                          local_160 = local_a0 * local_168 - local_a4 * local_164;
                          local_15c = local_a8 * local_164 - local_16c * local_a0;
                          local_158 = local_16c * local_a4 - local_a8 * local_168;
                          local_cc = 1e-06;
                          fStack_c8 = local_cc;
                          local_c4 = local_cc;
                          Singleton_GetList(&local_cc);
                          cVar6 = Vec3_NearEqual();
                          if (cVar6 != '\0') {
                            local_160 = local_b8 * local_168 - local_bc * local_164;
                            local_15c = local_c0 * local_164 - local_16c * local_b8;
                            local_158 = local_16c * local_bc - local_c0 * local_168;
                          }
                          fVar15 = (float10)w__CIsqrt();
                          fVar3 = (float)((float10)1 / fVar15);
                          local_160 = fVar3 * local_160;
                          local_15c = fVar3 * local_15c;
                          local_158 = fVar3 * local_158;
                          local_130 = local_15c * local_164 - local_158 * local_168;
                          local_12c = local_16c * local_158 - local_160 * local_164;
                          local_128 = local_160 * local_168 - local_16c * local_15c;
                          fVar15 = (float10)w__CIsqrt();
                          fVar3 = (float)((float10)1 / fVar15);
                          local_130 = fVar3 * local_130;
                          local_12c = fVar3 * local_12c;
                          local_128 = fVar3 * local_128;
                          if (0.0001 <= local_13c) {
                            local_104 = pfVar13[2];
                            iVar14 = *(int *)((int)fVar1 + 0x100);
                            fVar3 = *pfVar13;
                            local_134 = pfVar13[3];
                            local_138 = pfVar13[1];
                            iVar9 = 0;
                            pfVar11 = (float *)(iVar14 + iVar7);
                            do {
                              fVar17 = *pfVar11;
                              fVar4 = pfVar11[1];
                              fVar5 = pfVar11[2];
                              fVar16 = (((fVar17 - local_148) * local_160 +
                                         (fVar4 - local_144) * local_15c +
                                        (fVar5 - local_140) * local_158) * (1.0 / param_2) + 0.5) *
                                       local_104 + fVar3;
                              local_100[iVar9 * 2] = fVar16;
                              if (0.0 <= fVar16) {
                                if (1.0 < fVar16) {
                                  fVar16 = 1.0;
                                }
                              }
                              else {
                                fVar16 = 0.0;
                              }
                              local_100[iVar9 * 2] = fVar16;
                              fVar17 = local_134 *
                                       (((fVar17 - local_148) * local_130 +
                                         (fVar4 - local_144) * local_12c +
                                        (fVar5 - local_140) * local_128) * fVar2 + 0.5) + local_138;
                              local_100[iVar9 * 2 + 1] = fVar17;
                              if (0.0 <= fVar17) {
                                if (1.0 < fVar17) {
                                  fVar17 = 1.0;
                                }
                              }
                              else {
                                fVar17 = 0.0;
                              }
                              local_100[iVar9 * 2 + 1] = fVar17;
                              iVar9 = iVar9 + 1;
                              pfVar11 = pfVar11 + 3;
                            } while (iVar9 < 3);
                            local_70 = *(float *)(iVar14 + 0x18 + iVar7) -
                                       *(float *)(iVar14 + iVar7);
                            local_74 = *(float *)(iVar14 + 4 + iVar7);
                            local_68 = *(float *)(iVar14 + 0x10 + iVar7) - local_74;
                            local_74 = *(float *)(iVar14 + 0x1c + iVar7) - local_74;
                            local_78 = *(float *)(iVar14 + 8 + iVar7);
                            local_64 = *(float *)(iVar14 + 0x14 + iVar7) - local_78;
                            local_78 = *(float *)(iVar14 + 0x20 + iVar7) - local_78;
                            fVar17 = local_100[3] - local_100[1];
                            fVar3 = local_100[5] - local_100[1];
                            local_118 = (local_100[2] - local_100[0]) * fVar3 -
                                        (local_100[4] - local_100[0]) * fVar17;
                            if (0.0001 < ABS(local_118)) {
                              local_118 = 1.0 / local_118;
                              local_120 = (fVar3 * (*(float *)(iVar14 + 0xc + iVar7) -
                                                   *(float *)(iVar14 + iVar7)) - fVar17 * local_70)
                                          * local_118;
                              local_11c = (fVar3 * local_68 - fVar17 * local_74) * local_118;
                              local_118 = (fVar3 * local_64 - fVar17 * local_78) * local_118;
                              goto LAB_005096e2;
                            }
                          }
                          local_120 = 1.0;
                          local_11c = 0.0;
                          local_118 = 0.0;
                          goto LAB_005096e2;
                        }
                        local_180 = (float)((int)local_180 + 2);
                        iVar7 = iVar7 + 0x18;
                      }
                      else {
LAB_005096e2:
                        iVar14 = *(int *)((int)fVar1 + 0x100);
                        local_40 = *(undefined4 *)(iVar14 + iVar7);
                        local_3c = *(undefined4 *)(iVar14 + 4 + iVar7);
                        local_38 = *(undefined4 *)(iVar14 + 8 + iVar7);
                        local_34 = local_16c;
                        local_30 = local_168;
                        local_2c = local_164;
                        pfVar11 = (float *)(iVar14 + iVar7);
                        local_28 = local_120;
                        local_24 = local_11c;
                        local_20 = local_118;
                        local_1c = *(undefined4 *)(param_1 + 0x60);
                        local_18 = ((local_160 * (*pfVar11 - local_148) +
                                     (pfVar11[1] - local_144) * local_15c +
                                    (pfVar11[2] - local_140) * local_158) * (1.0 / param_2) + 0.5) *
                                   pfVar13[2] + *pfVar13;
                        if (0.0 <= local_18) {
                          if (1.0 < local_18) {
                            local_18 = 1.0;
                          }
                        }
                        else {
                          local_18 = 0.0;
                        }
                        local_14 = pfVar13[3] *
                                   ((local_130 * (*pfVar11 - local_148) +
                                     (pfVar11[1] - local_144) * local_12c +
                                    (pfVar11[2] - local_140) * local_128) * fVar2 + 0.5) +
                                   pfVar13[1];
                        if (0.0 <= local_14) {
                          if (1.0 < local_14) {
                            local_14 = 1.0;
                          }
                        }
                        else {
                          local_14 = 0.0;
                        }
                        Vec_PushBack0x30(&local_40);
                      }
                      iVar10 = (int)local_180 + 1;
                      iVar7 = iVar7 + 0xc;
                      local_180 = (float)iVar10;
                    } while (iVar10 < local_6c);
                  }
                  return CONCAT31((int3)((uint)iVar10 >> 8),1);
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar8 & 0xffffff00;
}



// 00509930  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint3 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int in_ECX;
  float10 fVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_664c;
  float local_6648;
  LPCRITICAL_SECTION local_6644;
  int local_6640;
  undefined4 local_663c;
  undefined4 local_6638;
  undefined4 local_6634;
  undefined4 local_6630;
  LPCRITICAL_SECTION local_662c;
  undefined **local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e353f6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_664c;
  ExceptionList = &local_c;
  local_663c = param_3;
  local_6640 = param_2;
  ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x665cU);
  local_4 = 0;
  iVar7 = Resource_LoadAndPublish(param_1,&local_6628);
  if ((iVar7 == 0) || (0 < local_661c)) {
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  else {
    uVar6 = Rand_NextWord();
    if ((float)uVar6 * DAT_0126e4b8 <= *(float *)(iVar7 + 0x44)) {
      lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc0);
      local_6644 = lpCriticalSection;
      local_662c = lpCriticalSection;
      EnterCriticalSection(lpCriticalSection);
      local_4 = CONCAT31(local_4._1_3_,1);
      if (*(int *)(iVar7 + 0x4c) < 1) {
      }
      else {
        uVar2 = *(uint *)(in_ECX + 0xe0);
        local_664c = 0;
        if (0 < (int)uVar2) {
          piVar8 = *(int **)(in_ECX + 0xdc);
          do {
            if ((*(int *)(*piVar8 + 0xf8) == *(int *)(iVar7 + 0x68)) &&
               (*(int *)(*piVar8 + 0xfc) == *(int *)(iVar7 + 0x6c))) break;
            local_664c = local_664c + 1;
            piVar8 = piVar8 + 1;
          } while ((int)local_664c < (int)uVar2);
        }
        uVar4 = local_664c;
        if (local_664c == uVar2) {
          uVar1 = local_664c + 1;
          if (uVar1 != uVar2) {
            if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
            }
            local_6648 = (float)std::bad_alloc::ctor_dtor
                                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                           (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
            if (*(int *)(in_ECX + 0xdc) != 0) {
              uVar2 = *(uint *)(in_ECX + 0xe0);
              if ((int)uVar1 < (int)*(uint *)(in_ECX + 0xe0)) {
                uVar2 = uVar1;
              }
              while (uVar2 != 0) {
                *(undefined4 *)((int)local_6648 + (uVar2 - 1) * 4) =
                     *(undefined4 *)(*(int *)(in_ECX + 0xdc) + -4 + uVar2 * 4);
                uVar2 = uVar2 - 1;
              }
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
            }
            *(float *)(in_ECX + 0xdc) = local_6648;
            *(uint *)(in_ECX + 0xe0) = uVar1;
          }
          iVar3 = *(int *)(in_ECX + 0xdc);
          uVar9 = Decal_CreateSet(4);
          *(undefined4 *)(iVar3 + uVar4 * 4) = uVar9;
          Arrays_ResizeDual(*(undefined4 *)(iVar7 + 0x40));
          uVar9 = Table_LookupByHandle();
          Class_SetPairAt0xF8(iVar7 + 0x68,uVar9);
        }
        cVar5 = Class_NormalizeCoords();
        if (cVar5 == '\0') {
          lpCriticalSection = local_6644;
        }
        else {
          fVar10 = (float10)Math_LerpWithFactor(*(undefined4 *)(iVar7 + 0x58),
                                                *(undefined4 *)(iVar7 + 0x5c));
          local_6648 = (float)fVar10;
          Wrap_Vector12InsertAt(0);
          local_6638 = *(undefined4 *)(local_6640 + 0x24);
          local_6634 = *(undefined4 *)(local_6640 + 0x28);
          local_6630 = *(undefined4 *)(local_6640 + 0x2c);
          cVar5 = hkAllCdBodyPairCollector::ctor_dtor(iVar7,local_6648,&local_6638,in_ECX + 0xe4);
          if (cVar5 != '\0') {
            Wrap_VecResizeStride0x30(0);
            cVar5 = FUN_00508340(iVar7,local_6648,local_6640,in_ECX + 300,in_ECX + 0xe4);
            if (cVar5 != '\0') {
              RingBuf_PushRecords(in_ECX + 300,local_663c);
            }
          }
          lpCriticalSection = local_6644;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    local_4 = 0xffffffff;
    ctor_dtor();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_664c);
  return;
}



// 00509cb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35454;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1fac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Adept::DecalManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_012799bc,8,0xb0,0,&DAT_00f20110);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00507600;
  DAT_01279234 = puVar1;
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



// 00509db0  Global_ReleaseObjectPtr_00509db0

/* AI guess (low): Unk_ReleaseGlobal0127923c - Releases global object DAT_0127923c
   AI name (med): Releases global object via vtable, clears pointer */

void Global_ReleaseObjectPtr_00509db0(void)

{
  if (DAT_0127923c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127923c)(1);
  }
  DAT_0127923c = (undefined4 *)0x0;
  return;
}



// 00509de0  Wrap_InitObj_004f8640

/* AI name (med): Forwards to FUN_004f8640 */

void Wrap_InitObj_004f8640(undefined4 param_1)

{
  Obj_InitCriticalSection(param_1);
  return;
}



// 00509e00  Queue_DrainAndDestroy
// (thunk/external - skipped)

// 00509e30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35494;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f203c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Adept::Portal");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279210,8,0x22,6,&DAT_00f20208);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_0127923c = puVar1;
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



// 00509f30  UI_ApplyLayoutParams

/* AI guess (low): UI_ApplyLayoutParams - Helper calls with layout offsets and vtable calls
   AI name (med): Helper calls with layout offsets and vtable calls */

void UI_ApplyLayoutParams(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0127923c);
  Obj_RefreshCachedState(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x120,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x122,2);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x124,2);
  }
  return;
}



// 00509fa0  Class_SetFromParam

/* AI guess (low): Class_SetFromParam - Forwards int param to FUN_004f7a30
   AI name (med): Forwards to serialize helper then writes layout fields */

void Class_SetFromParam(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  Obj_SerializeFlagsPair(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,2);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x122,2);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x124,2);
  }
  return;
}



// 0050a000  Singleton_Release_01279240

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01279240(void)

{
  if (DAT_01279240 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279240)(1);
  }
  DAT_01279240 = (undefined4 *)0x0;
  return;
}



// 0050a350  Adept::BSPTree::ctor_dtor

void Adept::BSPTree::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x12],DAT_011e86d8);
  }
  if (in_ECX[0x10] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x10],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 0050a390  Adept::BSPTree::vf0E

int Adept::BSPTree::vf0E(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x44) * 2) * 8;
}



// 0050a3a0  Adept::BSPTree::vf00

void Adept::BSPTree::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x12],DAT_011e86d8);
  }
  if (in_ECX[0x10] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x10],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0050a400  Adept::BSPTree::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Adept::BSPTree::ctor_dtor(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *in_ECX;
  
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar6 = DAT_01277a00;
  uVar5 = DAT_012779fc;
  uVar4 = DAT_012779f8;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  uVar3 = DAT_01268d1c;
  uVar2 = DAT_01268d18;
  uVar1 = DAT_01268d10;
  if ((_DAT_01279260 & 1) == 0) {
    _DAT_01279260 = _DAT_01279260 | 1;
    DAT_01279250 = 0;
    DAT_01279254 = 0;
    DAT_01279258 = 0;
    DAT_0127925c = 0;
  }
  uVar10 = DAT_0127925c;
  uVar9 = DAT_01279258;
  uVar8 = DAT_01279254;
  uVar7 = DAT_01279250;
  in_ECX[9] = DAT_01268d14;
  in_ECX[8] = uVar1;
  in_ECX[10] = uVar2;
  in_ECX[0xb] = uVar3;
  in_ECX[0xc] = uVar4;
  in_ECX[0xd] = uVar5;
  in_ECX[0xe] = uVar6;
  in_ECX[4] = uVar7;
  in_ECX[5] = uVar8;
  in_ECX[6] = uVar9;
  in_ECX[7] = uVar10;
  return;
}



// 0050a580  Vec_ResizeCopy0x10

/* AI name (med): resizes 16-byte element array and copies data */

int * Vec_ResizeCopy0x10(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  uint unaff_ESI;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x10),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar5 = unaff_ESI;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)(uVar5 * 0x10 + 8 + iVar1);
        do {
          puVar4 = puVar3 + -4;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-8 - iVar1));
          uVar5 = uVar5 - 1;
          puVar3[-6] = *puVar2;
          puVar3[-5] = puVar2[1];
          *puVar4 = puVar2[2];
          puVar3[-3] = puVar2[3];
          puVar3 = puVar4;
        } while (uVar5 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 4);
  }
  return param_1;
}



// 0050a670  Vec_ReadCountAndResize8

/* AI guess (low): Vec_ReadCountAndResize8_0050a670 - reads count via vcall then resizes 8-byte
   vector
   AI name (med): Reads count via vcall then resizes 8-byte vector */

int * Vec_ReadCountAndResize8(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar3 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 8),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar2 = unaff_EBX;
      }
      while (uVar2 != 0) {
        iVar1 = *unaff_retaddr;
        uVar5 = uVar2 - 1;
        *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
        uVar2 = uVar5;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar4;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar3 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return piVar3;
}



// 0050a740  Serialize_Vec16Array

/* AI name (med): Writes count then 16-byte elements via stream vtable */

int * Serialize_Vec16Array(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 4);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0x10);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 0050a7b0  Vec_SerializeCount8

/* AI name (med): writes count then 8-byte elements to stream */

int * Vec_SerializeCount8(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 8);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 8,8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



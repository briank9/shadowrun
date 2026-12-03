// Ghidra decompile of Shadowrun.exe - chunk 32

// 007a7e00  FUN_007a7e00

void FUN_007a7e00(void)

{
  FUN_007a61f0();
  return;
}



// 007a7e10  FUN_007a7e10

void FUN_007a7e10(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 007a7eb0  FUN_007a7eb0

void FUN_007a7eb0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 007a7f50  FUN_007a7f50

void FUN_007a7f50(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x140);
  if ((int)uVar3 <= param_1) {
    uVar1 = param_1 + 1;
    if (uVar1 != uVar3) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*(int *)(in_ECX + 0x13c) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x140);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x140)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar2 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x13c) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x13c) = iVar2;
      *(uint *)(in_ECX + 0x140) = uVar1;
    }
    if (((int)*(uint *)(in_ECX + 0x148) <= param_1) &&
       (uVar1 = param_1 + 1, uVar1 != *(uint *)(in_ECX + 0x148))) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x144),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*(int *)(in_ECX + 0x144) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x148);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x148)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar2 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x144) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x144),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x144) = iVar2;
      *(uint *)(in_ECX + 0x148) = uVar1;
    }
    if (((int)*(uint *)(in_ECX + 0x150) <= param_1) &&
       (uVar1 = param_1 + 1, uVar1 != *(uint *)(in_ECX + 0x150))) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x14c),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*(int *)(in_ECX + 0x14c) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x150);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x150)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar2 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x14c) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x14c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x14c) = iVar2;
      *(uint *)(in_ECX + 0x150) = uVar1;
    }
    if (3 < (int)((param_1 - uVar3) + 1)) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 4 + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + 4 + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 4 + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 8 + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + 8 + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 8 + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0xc + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0xc + uVar3 * 4) = 0x7f7fffff;
        *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0xc + uVar3 * 4) = 0x7f7fffff;
        uVar3 = uVar3 + 4;
      } while ((int)uVar3 <= param_1 + -3);
    }
    for (; (int)uVar3 <= param_1; uVar3 = uVar3 + 1) {
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + uVar3 * 4) = 0x7f7fffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + uVar3 * 4) = 0x7f7fffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + uVar3 * 4) = 0x7f7fffff;
    }
  }
  return;
}



// 007a8260  FUN_007a8260

void FUN_007a8260(int param_1,int param_2)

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
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
    }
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
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x1d8) = iVar4;
    *(uint *)(in_ECX + 0x1dc) = uVar1;
  }
  iVar4 = *(int *)(in_ECX + 0x1e0);
  *(int *)(in_ECX + 0x1e0) = iVar4 + 1;
  *(int *)(*(int *)(in_ECX + 0x1d8) + iVar4 * 4) = iVar3 * 0x10000 + param_1;
  return;
}



// 007a8360  FUN_007a8360

int FUN_007a8360(int *param_1)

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
  iVar4 = FUN_00bc3110(*param_1,iVar2,1);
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
          cVar3 = FUN_007a6980(iVar7,iVar6);
          if (cVar3 != '\0') {
            iStack00000008 = iStack00000008 + 1;
            FUN_007a8260(iVar7,iVar6);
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



// 007a84c0  FUN_007a84c0

void FUN_007a84c0(void)

{
  FUN_006fbfe0();
  return;
}



// 007a8510  FUN_007a8510

void FUN_007a8510(undefined4 *param_1,uint *param_2)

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
  
  puVar1 = (undefined4 *)FUN_004665d0(0x28,DAT_011e86e4);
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
  piVar2 = (int *)FUN_007a8510(&param_1,param_2);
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
          FUN_006fbe90(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x24) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x24) = 0;
        FUN_006fbf20(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_006fbf20(piVar2);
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



// 007a8860  FUN_007a8860

void FUN_007a8860(void)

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
        FUN_006fbfe0();
        iVar2 = local_8;
      }
      else {
        if (*(int *)(local_4 + 0x20) != -1) {
          FUN_00584e10(*(int *)(local_4 + 0x20));
        }
        local_4 = std::out_of_range::ctor_dtor(local_c,iVar1);
        local_4 = *(int *)local_4;
      }
    } while (local_4 != *(int *)(iVar2 + 4));
  }
  *(undefined4 *)(in_ECX + 0x28c) = 100;
  return;
}



// 007a8910  FUN_007a8910

int * FUN_007a8910(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007a8510(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 007a8950  FUN_007a8950

void FUN_007a8950(undefined4 *param_1,uint *param_2)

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
    FUN_007a61f0();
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



// 007a8a10  FUN_007a8a10

undefined4 * FUN_007a8a10(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_007a61f0();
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
      FUN_006fbfe0();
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
  puVar4 = (undefined4 *)FUN_007a8950(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 007a8b80  FUN_007a8b80

undefined4 * FUN_007a8b80(uint *param_1)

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
    piVar3 = (int *)FUN_007a8a10(&param_1,puVar4,local_18);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 007a8c50  FUN_007a8c50

float10 FUN_007a8c50(int param_1,int param_2)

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
  piVar4 = (int *)FUN_007a8510(local_60,&local_64);
  if (*piVar4 == *(int *)(in_ECX + 0x298)) {
    uStack_2c = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    uStack_24 = 0;
    puVar5 = (undefined8 *)FUN_007a8b80(&local_64);
    *puVar5 = CONCAT44(uStack_2c,local_30);
    puVar5[1] = CONCAT44(uStack_24,local_28);
    *(undefined4 *)(puVar5 + 2) = 0xffffffff;
    piVar4 = (int *)FUN_007a8910(local_50,&local_64);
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
          FUN_007a6cb0(param_1,local_5c);
          FUN_007a6cb0(param_2,local_50);
          FUN_00609fd0(&local_30,local_5c);
          FUN_00609fd0(local_40,local_50);
          uVar8 = FUN_00585030(1,0xffff,&local_30,local_40,0);
          *(undefined4 *)(iVar10 + 0x20) = uVar8;
        }
      }
      else {
        *(float *)(iVar10 + 0x10) = *(float *)(in_ECX + 0x290) + 0.25;
      }
    }
    else {
      local_4c = 0;
      iVar6 = FUN_00585340(*(int *)(iVar10 + 0x20),local_50);
      if ((iVar6 == 0) || (iVar6 == 1)) {
        fVar9 = (float)(uint)(iVar6 == 0);
        if (fVar9 != 0.0) {
          local_64 = fVar9;
          iVar6 = FUN_005bf270();
          if (iVar6 != 0) {
            iVar6 = FUN_004ce200();
            iVar7 = FUN_004807b0();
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



// 007a8f90  FUN_007a8f90

float10 FUN_007a8f90(int param_1,int param_2)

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
  fVar3 = (float10)FUN_007a8c50(param_2,param_1,puVar2 + 0x24);
  return fVar3;
}



// 007a9050  FUN_007a9050

void FUN_007a9050(char param_1,double param_2)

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
  
  FUN_00bc2f10(*(undefined4 *)(in_ECX + 0x1d8),*(undefined4 *)(in_ECX + 0x1e0),0);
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
      fVar6 = (float10)FUN_00671bd0(&local_8);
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
        fVar6 = (float10)FUN_007a8f90(uVar3,uVar4);
        if (0.0 < (float)fVar6) {
          FUN_007a7bc0(uVar3,uVar4);
          local_10 = (uint)(longlong)ROUND((float)fVar6 * 1023.0);
          FUN_007a7bc0(uVar4,(local_10 & 0x3ff) << 0x14 ^ uVar3);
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

void sr::srLightManager::vf08(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57110;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x218));
  local_4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x26c));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  InterlockedIncrement((LONG *)(in_ECX + 0x268));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x234));
  local_4 = CONCAT31(local_4._1_3_,3);
  w_QueryPerformanceCounter();
  fVar4 = (float10)FUN_00671bd0();
  if ((*(uint *)(in_ECX + 0xfc) < 2) || (*(char *)(in_ECX + 0x100) != '\0')) {
    param_1 = '\x01';
LAB_007a92a9:
    *(undefined4 *)(in_ECX + 0x288) = 10;
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
    *(undefined4 *)(in_ECX + 0x1e4) = 0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    if (0 < *(int *)(in_ECX + 0x120)) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x120) * 0xf0 + -0xf0 + *(int *)(in_ECX + 0x10c)) != 0)
        break;
        iVar1 = *(int *)(in_ECX + 0x120) + -1;
        *(int *)(in_ECX + 0x120) = iVar1;
      } while (0 < iVar1);
    }
    if (*(char *)(in_ECX + 0x100) != '\0') {
      iVar1 = 0;
      param_1 = '\x01';
      if (0 < *(int *)(in_ECX + 0x120)) {
        iVar3 = 0;
        do {
          *(undefined4 *)(*(int *)(in_ECX + 0x10c) + 0xe4 + iVar3) = 0;
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 0xf0;
        } while (iVar1 < *(int *)(in_ECX + 0x120));
      }
    }
    iVar1 = FUN_007a8360(in_ECX + 0x13c,in_ECX + 0x154);
    *(int *)(in_ECX + 0x30) = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_007a8360(in_ECX + 0x144,in_ECX + 0x180);
      *(int *)(in_ECX + 0x30) = iVar1;
      if (iVar1 != 0) {
        uVar2 = FUN_007a8360(in_ECX + 0x14c,in_ECX + 0x1ac);
        *(undefined4 *)(in_ECX + 0x30) = uVar2;
      }
    }
    if (param_1 == '\0') {
      w_QueryPerformanceCounter();
      fVar5 = (float10)FUN_00671bd0();
      if (fVar5 - (float10)(double)fVar4 <= (float10)0.0017999999690800905) {
        *(undefined4 *)(in_ECX + 0x34) = 1;
      }
      goto LAB_007a93cd;
    }
LAB_007a93d9:
    if (*(int *)(in_ECX + 0x1e4) == 0) {
      *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + 1;
    }
    if (*(int *)(in_ECX + 0x30) != 0) {
      FUN_007a9050(param_1,(double)fVar4);
    }
    *(undefined1 *)(in_ECX + 0x100) = 0;
  }
  else {
    if ((param_1 != '\0') || (*(int *)(in_ECX + 0x34) == 0)) goto LAB_007a92a9;
LAB_007a93cd:
    if (*(int *)(in_ECX + 0x34) == 1) goto LAB_007a93d9;
  }
  FUN_007a8860();
  if (param_1 == '\0') {
    if (*(int *)(in_ECX + 0x34) != 1) {
      *(undefined4 *)(in_ECX + 0x34) = 1;
      goto LAB_007a9430;
    }
    if (*(int *)(in_ECX + 0x1e4) < *(int *)(in_ECX + 0x1e0)) goto LAB_007a9430;
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
LAB_007a9430:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x234));
  InterlockedDecrement((LONG *)(in_ECX + 0x268));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x26c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x218));
  ExceptionList = local_c;
  return;
}



// 007a94c0  FUN_007a94c0

void FUN_007a94c0(void)

{
  if (DAT_019579e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019579e8)(1);
  }
  DAT_019579e8 = (undefined4 *)0x0;
  return;
}



// 007a94f0  FUN_007a94f0

undefined1 FUN_007a94f0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xcd8) == '\0') && (*(float *)(in_ECX + 0xcdc) <= 0.0)) {
    return 0;
  }
  return 1;
}



// 007a9510  FUN_007a9510

void FUN_007a9510(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xcfc) = 0;
  *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
  *(undefined1 *)(in_ECX + 0xcff) = 1;
  return;
}



// 007a9550  FUN_007a9550

undefined1 FUN_007a9550(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xdf0) <= 0.0) {
    return 0;
  }
  return 1;
}



// 007a9580  FUN_007a9580

float10 FUN_007a9580(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x998) == 0.0) {
    return (float10)0;
  }
  fVar2 = (float10)FUN_00671f90();
  fVar1 = (float)(fVar2 - (float10)*(double *)(in_ECX + 0x990));
  if (*(float *)(in_ECX + 0x998) < fVar1) {
    *(undefined8 *)(in_ECX + 0x990) = 0;
    fVar1 = 0.0;
  }
  return (float10)fVar1 / (float10)*(float *)(in_ECX + 0x998);
}



// 007a9600  FUN_007a9600

void FUN_007a9600(void)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined1 *)(in_ECX + 0x988) = 1;
  fVar1 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0x990) = (double)fVar1;
  return;
}



// 007a9620  sr::Biped::vf41

float10 sr::Biped::vf41(void)

{
  return (float10)0;
}



// 007a9640  sr::Biped::vf14

void sr::Biped::vf14(void)

{
  FUN_007d6110();
  VTV::vf14();
  return;
}



// 007a9650  sr::Biped::vf72

void sr::Biped::vf72(undefined4 param_1)

{
  VTV::vf72(param_1);
  return;
}



// 007a9660  sr::Biped::vf42

int sr::Biped::vf42(void)

{
  int in_ECX;
  
  return in_ECX + 0xc9c;
}



// 007a9670  sr::Biped::vf45

int sr::Biped::vf45(void)

{
  int in_ECX;
  
  return in_ECX + 0xcb4;
}



// 007a9680  sr::Biped::vf46

int sr::Biped::vf46(void)

{
  int in_ECX;
  
  return in_ECX + 0xc6c;
}



// 007a9690  sr::Biped::vf4A

int sr::Biped::vf4A(void)

{
  int in_ECX;
  
  return in_ECX + 0xe40;
}



// 007a96a0  Havok::Collidable::vf16
// (thunk/external - skipped)

// 007a96b0  FUN_007a96b0

void FUN_007a96b0(undefined4 param_1)

{
  undefined4 in_ECX;
  
  FUN_007209b0(in_ECX,param_1);
  return;
}



// 007a96f0  FUN_007a96f0

int FUN_007a96f0(void)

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



// 007a9710  FUN_007a9710

int FUN_007a9710(void)

{
  int in_ECX;
  
  return in_ECX + 0x9a8;
}



// 007a9720  FUN_007a9720

void FUN_007a9720(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xb88) = *(uint *)(in_ECX + 0xb88) & ~(1 << (param_1 & 0x1f));
  return;
}



// 007a9740  FUN_007a9740

void FUN_007a9740(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xb88) = *(uint *)(in_ECX + 0xb88) | 1 << (param_1 & 0x1f);
  return;
}



// 007a9760  FUN_007a9760

bool FUN_007a9760(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xb88) & 1 << (param_1 & 0x1f)) == 0;
}



// 007a9780  FUN_007a9780

bool FUN_007a9780(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0x9ac) & 1 << (param_1 & 0x1f)) != 0;
}



// 007a97a0  FUN_007a97a0

bool FUN_007a97a0(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xa38) & 1 << (param_1 & 0x1f)) != 0;
}



// 007a97c0  FUN_007a97c0

bool FUN_007a97c0(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xae0) & 1 << (param_1 & 0x1f)) != 0;
}



// 007a97e0  sr::OrderFormMeleeDamage::vf02

void sr::OrderFormMeleeDamage::vf02(void)

{
  (**(code **)(*DAT_01279074 + 0x34))();
  return;
}



// 007a9850  FUN_007a9850

undefined4 FUN_007a9850(float *param_1)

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



// 007a9970  FUN_007a9970

float10 FUN_007a9970(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00bc4580();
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



// 007aa0d0  FUN_007aa0d0

void FUN_007aa0d0(int *param_1)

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



// 007aa120  FUN_007aa120

void FUN_007aa120(int *param_1)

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



// 007aa1d0  FUN_007aa1d0

void FUN_007aa1d0(int param_1)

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



// 007aa220  FUN_007aa220

void FUN_007aa220(int param_1)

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



// 007aa240  FUN_007aa240

void FUN_007aa240(int *param_1)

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



// 007aa2e0  FUN_007aa2e0

void FUN_007aa2e0(int param_1)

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



// 007aa330  FUN_007aa330

void FUN_007aa330(int param_1)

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



// 007aa350  FUN_007aa350

void FUN_007aa350(int *param_1)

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



// 007aa740  FUN_007aa740

void FUN_007aa740(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 007aa780  FUN_007aa780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007aa780(undefined4 *param_1)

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

void sr::VTV::vf25(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  (**(code **)(*in_ECX + 0x13c))(param_1,&DAT_012779a8,&DAT_012779a8,param_2);
  return;
}



// 007aaa00  Havok::hkRaycastInterface::vf00

void Havok::hkRaycastInterface::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007aaa90  sr::Biped::BipedFirstPersonApplyCallback::vf00

void sr::Biped::BipedFirstPersonApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aaac0  sr::Biped::BipedThirdPersonCallback::vf00

void sr::Biped::BipedThirdPersonCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aaaf0  sr::Biped::BipedWeaponApplyCallback::vf00

void sr::Biped::BipedWeaponApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aab20  sr::Biped::BipedFPWeaponApplyCallback::vf00

void sr::Biped::BipedFPWeaponApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aab50  sr::Biped::BipedLargeWeaponApplyCallback::vf00

void sr::Biped::BipedLargeWeaponApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 007aab70  FUN_007aab70

undefined4 FUN_007aab70(void)

{
  int in_ECX;
  
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    return 1;
  }
  return 0;
}



// 007aaca0  Generic::Obfuscated::ctor_dtor

void Generic::Obfuscated::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e57168;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = ObfuscatedTypeOf<float>::vftable;
  local_4 = 0;
  FUN_004b56f0(in_ECX + 2,in_ECX + 1);
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 007aad30  Generic::ObfuscatedTypeOf<float>::vf00

void Generic::ObfuscatedTypeOf<float>::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Obfuscated::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007aadf0  FUN_007aadf0

void FUN_007aadf0(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// 007aae00  FUN_007aae00

undefined1 FUN_007aae00(void)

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



// 007aae90  FUN_007aae90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007aae90(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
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
  cVar1 = FUN_00959570(uVar2);
  if (cVar1 == '\0') {
    if ((*(int *)(param_1 + 0x5f8) != DAT_01277b08) || (*(int *)(param_1 + 0x5fc) != DAT_01277b0c))
    {
      iVar3 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        iVar3 = FUN_004ce200();
        piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (param_1 + 0x5f8,in_ECX + 0x354,3,0,iVar3 + 0x90,0,0,FUN_007fc340)
        ;
      }
      iVar3 = *piVar4;
      local_4 = 0xffffffff;
      uVar5 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar3 + 0x18))(uVar5);
      piVar4[0x21] = in_ECX[0x20];
      if ((_DAT_01279958 & 1) == 0) {
        _DAT_01279958 = _DAT_01279958 | 1;
        DAT_0127994c = 0;
        DAT_01279950 = 0x3f800000;
        DAT_01279954 = 0;
      }
      (**(code **)(*piVar4 + 0x24))(&DAT_0127994c);
      (**(code **)(*piVar4 + 8))();
    }
    in_ECX[0x337] = 0x3e99999a;
    *(undefined1 *)(in_ECX + 0x336) = 1;
    FUN_007d9270(param_1,0);
  }
  ExceptionList = local_c;
  return;
}



// 007ab080  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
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
    iVar2 = FUN_004665d0(0x100,DAT_01942e4c);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011022f4,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    iVar2 = FUN_004ce200(uVar1);
    pcVar9 = FUN_007fc340;
    uVar8 = 0;
    uVar7 = 0;
    iVar2 = iVar2 + 0x90;
    uVar6 = 0;
    uVar5 = 3;
    uVar3 = FUN_00611c90(local_1c);
    piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (param_1,uVar3,uVar5,uVar6,iVar2,uVar7,uVar8,pcVar9);
    iVar2 = *piVar4;
    local_4 = 0xffffffff;
    uVar3 = (**(code **)(*in_ECX + 0x98))();
    (**(code **)(iVar2 + 0x18))(uVar3);
    piVar4[0x21] = in_ECX[0x20];
    (**(code **)(*piVar4 + 8))();
  }
  ExceptionList = local_c;
  return;
}



// 007ab1a0  FUN_007ab1a0

undefined1 FUN_007ab1a0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x9c9);
}



// 007ab1b0  FUN_007ab1b0

undefined1 FUN_007ab1b0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x9ca);
}



// 007ab1d0  sr::Biped::vf70

void sr::Biped::vf70(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *in_ECX;
  float fVar4;
  
  cVar3 = FUN_008dc880(param_1);
  if (cVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x34);
    if (0.0 <= fVar1) {
      if (0.0 < fVar1) {
        fVar4 = *(float *)(param_1 + 0x670);
        cVar3 = vf7B_dup(param_1);
        if ((cVar3 != '\0') &&
           (cVar3 = (**(code **)(*in_ECX + 0x2c0))(ABS(fVar1) * fVar4,1,1), cVar3 != '\0')) {
          fVar1 = (float)in_ECX[0x228];
          in_ECX[0x227] = *(int *)(param_1 + 0x678);
          fVar4 = fVar1 + *(float *)(param_2 + 0x34);
          in_ECX[0x228] = (int)fVar4;
          fVar2 = 0.0;
          if ((fVar4 < 0.0) || (fVar2 = 1.0, 1.0 < fVar4)) {
            fVar4 = fVar2;
          }
          in_ECX[0x228] = (int)fVar4;
          FUN_007d1550(param_1);
          if (((float)in_ECX[0x226] <= 0.0) && (0.0001 < ABS(fVar1 - (float)in_ECX[0x228]))) {
            std::bad_alloc::ctor_dtor(param_1 + 0x480);
            in_ECX[0x226] = *(int *)(param_1 + 0x694);
          }
        }
      }
    }
    else {
      fVar1 = fVar1 + (float)in_ECX[0x228];
      in_ECX[0x228] = (int)fVar1;
      fVar4 = 0.0;
      if ((0.0 <= fVar1) && (fVar4 = 1.0, fVar1 <= 1.0)) {
        fVar4 = fVar1;
      }
      in_ECX[0x228] = (int)fVar4;
      FUN_007d1550(param_1);
    }
    if ((*(float *)(param_2 + 0x38) != 0.0) && (cVar3 = FUN_007d3980(param_1), cVar3 != '\0')) {
      in_ECX[0x22a] = *(int *)(param_1 + 0x6ac);
      in_ECX[0x22b] = (int)(*(float *)(param_2 + 0x38) + (float)in_ECX[0x22b]);
    }
  }
  return;
}



// 007ab3c0  sr::Biped::vf48

float10 sr::Biped::vf48(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt(*(float *)(in_ECX + 0xca4) * *(float *)(in_ECX + 0xca4) +
                           *(float *)(in_ECX + 0xc9c) * *(float *)(in_ECX + 0xc9c) +
                           *(float *)(in_ECX + 0xca0) * *(float *)(in_ECX + 0xca0));
  return (float10)(float)fVar1;
}



// 007ab400  sr::Biped::vf49

int sr::Biped::vf49(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return in_ECX + 0xe10;
  }
  return param_1 + 0x90;
}



// 007ab420  FUN_007ab420

void FUN_007ab420(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  iVar2 = (&DAT_011e8cf0)[(in_ECX[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x18] & 0xffffU) * 2] != in_ECX[0x18]) {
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



// 007ab4a0  FUN_007ab4a0

void FUN_007ab4a0(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x790)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x58))(param_1);
    (**(code **)(*piVar1 + 0x60))(0xffffffff);
  }
  return;
}



// 007ab510  sr::Biped::vf5D

void sr::Biped::vf5D(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  VTV::vf5D(param_1);
  if (*(int *)(in_ECX + 0x7a0) != 0) {
    iVar1 = **(int **)(in_ECX + 0x79c);
    *(undefined4 *)(iVar1 + 0x1e0) = *param_1;
    *(undefined4 *)(iVar1 + 0x1e4) = param_1[1];
    *(undefined4 *)(iVar1 + 0x1e8) = param_1[2];
    *(undefined4 *)(iVar1 + 0x1ec) = param_1[3];
  }
  return;
}



// 007ab560  sr::Biped::vf17

int sr::Biped::vf17(int param_1,undefined4 param_2)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = VTV::vf17(param_1,param_2);
  if ((char)iVar1 == '\0') {
    return iVar1;
  }
  if ((param_1 != 1) && (param_1 + -0x11 != 0)) {
    return CONCAT31((int3)((uint)(param_1 + -0x11) >> 8),1);
  }
  iVar1 = *(int *)(in_ECX + 0xf98);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// 007ab5c0  FUN_007ab5c0

uint FUN_007ab5c0(byte param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  uVar3 = (&DAT_011e8cf4)[uVar3 * 2];
  if (((uVar3 != *(uint *)(in_ECX + 0x790)) || (iVar2 == 0)) ||
     (uVar3 = FUN_00488ca0(DAT_01279334), (char)uVar3 == '\0')) {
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



// 007ab680  FUN_007ab680

void FUN_007ab680(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0x9ac) = *(uint *)(in_ECX + 0x9ac) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0x9b0 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 007ab6b0  FUN_007ab6b0

void FUN_007ab6b0(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0xa38) = *(uint *)(in_ECX + 0xa38) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0xa40 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 007ab6e0  FUN_007ab6e0

void FUN_007ab6e0(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0xae0) = *(uint *)(in_ECX + 0xae0) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0xae8 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 007ab710  FUN_007ab710

undefined4 FUN_007ab710(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab770  FUN_007ab770

void FUN_007ab770(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab7b0  FUN_007ab7b0

undefined4 FUN_007ab7b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab800  FUN_007ab800

undefined4 FUN_007ab800(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab860  FUN_007ab860

void FUN_007ab860(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab890  FUN_007ab890

void FUN_007ab890(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab8c0  FUN_007ab8c0

void FUN_007ab8c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ab8f0  FUN_007ab8f0

undefined4 FUN_007ab8f0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007ab950  FUN_007ab950

void FUN_007ab950(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007aba10  FUN_007aba10

undefined4 FUN_007aba10(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007aba60  FUN_007aba60

undefined4 FUN_007aba60(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007abad0  FUN_007abad0

undefined4 FUN_007abad0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007abb90  FUN_007abb90

undefined4 FUN_007abb90(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007abc20  Generic::ObfuscatedTypeOf<float>::ctor_dtor

void Generic::ObfuscatedTypeOf<float>::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e571f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  *in_ECX = vftable;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(in_ECX + 2,in_ECX + 1);
  ExceptionList = local_c;
  return;
}



// 007abcb0  FUN_007abcb0

void FUN_007abcb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007abfb0  FUN_007abfb0

void FUN_007abfb0(void)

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



// 007ac000  FUN_007ac000

void FUN_007ac000(void)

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

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = *param_1;
  if (param_1 == (undefined4 *)0xfffffff8) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 0x14;
  }
  in_ECX[0x14] = *puVar2;
  in_ECX[0x15] = puVar2[1];
  in_ECX[2] = vftable;
  puVar2 = param_1 + 3;
  puVar3 = in_ECX + 3;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[2] = Adept::PlayerIdentifier::vftable;
  if (param_1 == (undefined4 *)0xffffffa8) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 0x28;
  }
  in_ECX[0x28] = *puVar2;
  in_ECX[0x29] = puVar2[1];
  in_ECX[0x16] = vftable;
  puVar2 = param_1 + 0x17;
  puVar3 = in_ECX + 0x17;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x16] = Adept::PlayerIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
  *(undefined1 *)((int)in_ECX + 0xa9) = *(undefined1 *)((int)param_1 + 0xa9);
  *(undefined1 *)((int)in_ECX + 0xaa) = *(undefined1 *)((int)param_1 + 0xaa);
  *(undefined2 *)(in_ECX + 0x2b) = *(undefined2 *)(param_1 + 0x2b);
  in_ECX[0x2c] = param_1[0x2c];
  return;
}



// 007ac120  FUN_007ac120

void FUN_007ac120(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_007ac120(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 007ac170  FUN_007ac170

void FUN_007ac170(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_007ac170(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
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



// 007ac620  FUN_007ac620

void FUN_007ac620(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 007ac7f0  FUN_007ac7f0

undefined4 FUN_007ac7f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 007ac840  FUN_007ac840

undefined4 FUN_007ac840(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 007ac890  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  int in_stack_00000058;
  undefined1 in_stack_0000005c;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  
  in_ECX[0x15] = 0x80000000;
  in_ECX[2] = vftable;
  in_ECX[0x29] = 0x80000000;
  in_ECX[0x16] = vftable;
  in_ECX[0x14] = in_stack_0000004c;
  in_ECX[0x15] = in_stack_00000050;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xaa) = in_stack_0000005c;
  *in_ECX = in_stack_00000054;
  *(undefined1 *)((int)in_ECX + 0xa9) = 0;
  *(undefined2 *)(in_ECX + 0x2b) = 0xffff;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  in_ECX[0x28] = in_stack_000000a8;
  in_ECX[0x29] = in_stack_000000ac;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  if (in_stack_00000058 == 0) {
    in_ECX[0x2c] = in_stack_000000b0;
    return;
  }
  *(undefined1 *)((int)in_ECX + 0xa9) = 1;
  *(undefined2 *)(in_ECX + 0x2b) = *(undefined2 *)(in_stack_00000058 + 4);
  in_ECX[0x2c] = in_stack_000000b0;
  return;
}



// 007ac950  FUN_007ac950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ac950(void)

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



// 007aca10  FUN_007aca10

void FUN_007aca10(undefined4 *param_1)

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

void sr::Biped::FootIkRaycastInterface::ctor_dtor(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[1] = 0;
  if (param_1 == 0) {
    in_ECX[1] = 0;
    return;
  }
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  return;
}



// 007acaf0  FUN_007acaf0

void FUN_007acaf0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xbd0) = *param_1;
  *(undefined4 *)(in_ECX + 0xbd4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xbd8) = param_1[2];
  return;
}



// 007acb20  sr::Biped::FootIkRaycastInterface::vf00

void sr::Biped::FootIkRaycastInterface::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Havok::hkRaycastInterface::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007acbe0  sr::Biped::vf57

void sr::Biped::vf57(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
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
  VTV::vf57(param_1);
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_005bf270(uVar2);
    if (iVar3 != 0) {
      cVar1 = FUN_00488ca0(DAT_01959e94);
      piVar6 = (int *)0x0;
      if (cVar1 != '\0') {
        piVar6 = param_1;
      }
      if (*(char *)(in_ECX + 0x98b) != '\0') {
        if (piVar6 != (int *)0x0) {
          FUN_008c9b10(1);
        }
        (**(code **)(*param_1 + 0x3c))(DAT_012790c4,0xc);
      }
      iVar3 = FUN_006fd750();
      iVar4 = FUN_007ab710();
      if (piVar6 != (int *)0x0) {
        if (piVar6[0x23] != 0) {
          *(undefined4 *)(piVar6[0x23] + 0xd0) = *(undefined4 *)(iVar3 + 0x6bc);
        }
        if ((piVar6[0x23] != 0) && (iVar4 != 0)) {
          *(undefined4 *)(in_ECX + 0x668) = 0;
          iVar3 = std::bad_alloc::ctor_dtor(8);
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FootIkRaycastInterface::ctor_dtor(in_ECX);
          }
          *(undefined4 *)(in_ECX + 0x65c) = uVar5;
          FUN_00bd3980();
          iVar3 = piVar6[0x23];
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
            iVar3 = FUN_00a49c70(0x120,0x13);
            *(undefined2 *)(iVar3 + 4) = 0x120;
            uStack_14 = 0;
            uVar5 = Havok::hkFootPlacementIkSolver::ctor_dtor(&uStack_a0);
            uStack_14 = 0xffffffff;
            *(undefined4 *)(in_ECX + 0x660) = uVar5;
          }
          iVar3 = piVar6[0x23];
          sStack_9c = *(short *)(iVar3 + 0xb8);
          uStack_9a = *(undefined2 *)(iVar3 + 0xbc);
          uStack_98 = *(undefined2 *)(iVar3 + 0xc0);
          uStack_90 = 0x3f800000;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          if (-1 < sStack_9c) {
            TlsGetValue(DAT_0195b754);
            iVar3 = FUN_00a49c70(0x120,0x13);
            *(undefined2 *)(iVar3 + 4) = 0x120;
            uStack_14 = 1;
            uVar5 = Havok::hkFootPlacementIkSolver::ctor_dtor(&uStack_a0);
            *(undefined4 *)(in_ECX + 0x664) = uVar5;
          }
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007aceb0  FUN_007aceb0

void FUN_007aceb0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 007aced0  FUN_007aced0

void FUN_007aced0(undefined4 param_1,undefined4 param_2)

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
  FUN_008dc220(param_1,param_2,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  FUN_00467320(&DAT_00f0d35c);
  local_4 = 0;
  FUN_004904b0(param_1,&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007acf70  sr::Biped::vf09

int sr::Biped::vf09(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar1 = FUN_0071eac0();
    return iVar1 + 0x224;
  }
  return in_ECX + 0x9a8;
}



// 007acfe0  FUN_007acfe0

void FUN_007acfe0(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_007aae90(param_1);
  }
  return;
}



// 007ad000  FUN_007ad000

void FUN_007ad000(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5729b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if ((((float)in_ECX[0x334] <= 0.0) && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) &&
     ((~(byte)((uint)in_ECX[0x2e2] >> 2) & 1) != 0)) {
    in_ECX[0x26b] = in_ECX[0x26b] | 4;
    *(undefined8 *)(in_ECX + 0x270) = *(undefined8 *)(DAT_0126deec + 0x30);
    in_ECX[0x33b] = -1;
    if ((char)in_ECX[0x36c] != '\0') {
      in_ECX[0x373] = in_ECX[0x373] | 2;
    }
    if ((char)in_ECX[0x23a] == '\0') {
      cVar1 = FUN_00959570(uVar2);
      if (cVar1 != '\0') {
        cVar1 = FUN_007d8ca0(0xb);
        if (((cVar1 != '\0') && (cVar1 = FUN_007d91f0(), cVar1 == '\0')) &&
           (cVar1 = FUN_009403a0(), cVar1 == '\0')) {
          FUN_007d90e0(1);
          ExceptionList = local_c;
          return;
        }
        cVar1 = FUN_007d91f0();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return;
        }
        FUN_007d90e0(0);
        ExceptionList = local_c;
        return;
      }
      cVar1 = FUN_004afad0(&DAT_01277b08);
      if (cVar1 != '\0') {
        iVar5 = std::bad_alloc::ctor_dtor(0x100);
        local_4 = 0;
        if (iVar5 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          iVar5 = FUN_004ce200();
          piVar3 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (param_1 + 0x5f8,in_ECX + 0x354,3,0,iVar5 + 0x90,0,0,
                                     FUN_007fc340);
        }
        iVar5 = *piVar3;
        local_4 = 0xffffffff;
        uVar4 = (**(code **)(*in_ECX + 0x98))();
        (**(code **)(iVar5 + 0x18))(uVar4);
        iVar5 = *piVar3;
        piVar3[0x21] = in_ECX[0x20];
        uVar4 = FUN_0053d440();
        (**(code **)(iVar5 + 0x24))(uVar4);
        (**(code **)(*piVar3 + 8))();
      }
      in_ECX[0x337] = 0x3e99999a;
      piVar3 = (int *)FUN_005102b0();
      in_ECX[0x338] = *piVar3;
      in_ECX[0x339] = piVar3[1];
      in_ECX[0x33a] = piVar3[2];
      in_ECX[0x235] = 0x3f000000;
      *(undefined1 *)(in_ECX + 0x336) = 1;
      FUN_007d9270(param_1,0);
    }
    else {
      in_ECX[0x337] = 0x3e99999a;
      in_ECX[0x235] = 0x3f000000;
      *(undefined1 *)(in_ECX + 0x336) = 1;
      cVar1 = FUN_007d83e0(0x11);
      if (cVar1 != '\0') {
        piVar3 = (int *)FUN_007d5e30(0x11);
        (**(code **)(*piVar3 + 0xa8))(0);
      }
    }
    iVar5 = FUN_0093f060();
    if ((iVar5 != 0) && (iVar5 = FUN_0071eb40(), iVar5 != 0)) {
      FUN_0088d170();
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ad290  FUN_007ad290

void FUN_007ad290(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0xcd0) <= 0.0) && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) {
    *(undefined4 *)(in_ECX + 0xcec) = 0xffffffff;
    cVar1 = FUN_00959570();
    if (cVar1 == '\0') {
      *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
      *(undefined4 *)(in_ECX + 0xce0) = *param_2;
      *(undefined4 *)(in_ECX + 0xce4) = param_2[1];
      *(undefined4 *)(in_ECX + 0xce8) = param_2[2];
      *(undefined4 *)(in_ECX + 0x8d4) = 0x3f000000;
      *(undefined1 *)(in_ECX + 0xcd8) = 1;
      FUN_007d9270(param_1,0);
      iVar2 = FUN_0093f060();
      if ((iVar2 != 0) && (iVar2 = FUN_0071eb40(), iVar2 != 0)) {
        FUN_0088d170();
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
  local_d8 = (&DAT_011e8cf0)[(in_ECX[0x3e4] & 0xffffU) * 2];
  local_d4 = (&DAT_011e8cf4)[(in_ECX[0x3e4] & 0xffffU) * 2];
  puStack_e8 = (undefined1 *)(uint)(uint3)puStack_e8;
  pppuStack_108 = (undefined ***)0x7ad3e1;
  FUN_00bbb660();
  local_14 = 0;
  pppuStack_108 = (undefined ***)0x7ad3f7;
  puVar2 = (undefined4 *)FUN_00b58fb0();
  local_d0 = *puVar2;
  local_cc = puVar2[1];
  local_c8 = puVar2[2];
  local_c4 = puVar2[3];
  pppuStack_108 = (undefined ***)&local_d0;
  puStack_10c = (undefined4 *)local_2c;
  ppuStack_110 = (undefined1 **)0x7ad434;
  FUN_00609fb0();
  pppuStack_108 = (undefined ***)0x7ad43f;
  puVar2 = (undefined4 *)FUN_00b58ff0();
  local_c0 = *puVar2;
  local_bc = puVar2[1];
  local_b8 = puVar2[2];
  local_b4 = puVar2[3];
  pppuStack_108 = (undefined ***)&local_e4;
  puStack_10c = (undefined4 *)local_70;
  ppuStack_110 = (undefined1 **)0x7ad47c;
  FUN_00609fd0();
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
        cVar1 = FUN_00595cf0();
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
      iVar3 = FUN_004ce200();
      puStack_10c = (undefined4 *)(iVar3 + 0x90);
      ppuStack_110 = (undefined1 **)0x7ad5bb;
      FUN_004ceb80();
      puStack_40 = puStack_e8;
      puStack_10c = &local_c4;
      ppuStack_110 = (undefined1 **)auStack_b0;
      uStack_3c = local_e4;
      uStack_38 = local_e0;
      puStack_114 = (undefined1 *)0x7ad5f7;
      FUN_00609fb0();
      local_dc = (int *)*in_ECX;
      puStack_10c = (undefined4 *)0x0;
      ppuStack_110 = (undefined1 **)0x7ad607;
      ppuStack_110 = (undefined1 **)FUN_004a8ec0();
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
    FUN_00bbb6a0();
    ExceptionList = pvStack_20;
    return 1;
  }
  puStack_18 = (undefined1 *)0xffffffff;
  puStack_10c = (undefined4 *)0x7ad6a0;
  FUN_00bbb6a0();
  ExceptionList = pvStack_20;
  return 0;
}



// 007ad6c0  FUN_007ad6c0

float10 FUN_007ad6c0(int param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = FUN_006fd750();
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



// 007ada00  FUN_007ada00

undefined4 FUN_007ada00(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  float10 fVar4;
  undefined1 uStack00000000;
  
  if (param_2 == 0.0) {
    param_2 = (float)FUN_006fd750();
  }
  fVar1 = *(float *)(param_1 + 4);
  piVar2 = *(int **)((int)param_2 + 0x5e4);
  *(undefined1 *)(in_ECX + 0xcfe) = 0;
  if ((piVar2 != (int *)0x0) && (*(float *)((int)param_2 + 0x5dc) < ABS(fVar1))) {
    cVar3 = FUN_007d88a0();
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
      FUN_00611c90(&uStack00000000);
      FUN_007209b0(in_ECX,(float)fVar4);
      return 1;
    }
  }
  return 0;
}



// 007adb30  FUN_007adb30

uint FUN_007adb30(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  uVar3 = *puVar1 & 0xffff;
  uVar2 = *puVar1;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == uVar2) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)) &&
     (uVar2 = FUN_004af800(), uVar2 == 0x33)) {
    return 1;
  }
  return uVar2 & 0xffffff00;
}



// 007adba0  sr::Biped::vf71

undefined1 sr::Biped::vf71(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57308;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  uVar1 = VTV::vf71(param_1,param_2);
  iVar4 = *(int *)(iVar4 + 0x30);
  if (iVar4 != 0) {
    cVar2 = FUN_00488ca0(DAT_01959f38);
    if ((cVar2 != '\0') && (*(double *)(DAT_0126deec + 0x30) - *(double *)(iVar4 + 0x300) <= 5.0)) {
      iVar4 = FUN_0071eac0(uVar3);
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = FUN_0071ea70();
      }
      if (iVar5 != in_ECX) {
        iVar4 = FUN_008a3160();
        if (iVar4 != 0) {
          FUN_008a3160();
          FUN_00467320(&DAT_00f0d35c);
          local_4 = 0;
          FUN_008ab490(0x6d,in_ECX,iVar5,0xffffffff,0,0xffffffff,0,0,0,&param_2,0);
          thunk_FUN_004020f0();
        }
      }
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 007adcb0  FUN_007adcb0

void FUN_007adcb0(void)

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
    iVar2 = FUN_00555b70(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (iVar2 == 0) {
      FUN_00467320(L"flashlight");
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
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_10 + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ade20  FUN_007ade20

undefined4 FUN_007ade20(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
      ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) &&
     (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x80))(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 007ade90  FUN_007ade90

bool FUN_007ade90(void)

{
  char cVar1;
  
  cVar1 = FUN_007ade20();
  return cVar1 == '\0';
}



// 007adea0  FUN_007adea0

undefined4 FUN_007adea0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007adeee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}



// 007adf00  FUN_007adf00

void FUN_007adf00(int param_1)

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



// 007adf40  FUN_007adf40

void FUN_007adf40(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf90) = 0;
  return;
}



// 007adf50  FUN_007adf50

void FUN_007adf50(void)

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
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x790)) {
    iVar4 = 0;
  }
  iVar5 = 0;
  local_10 = 0;
  if ((iVar3 != 0) && (cVar1 = FUN_00488ca0(DAT_01279334), cVar1 != '\0')) {
    iVar5 = iVar3;
  }
  if (iVar4 != 0) {
    cVar1 = FUN_00488ca0(DAT_01279334);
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
        FUN_00517ec0(0,0xffffffff);
        uVar7 = FUN_007adea0();
        FUN_00517ec0(0xffff,uVar7);
      }
      if (local_10 == 0) {
        return;
      }
      FUN_00517ec0(0xffff,0xffffffff);
      uVar7 = FUN_007adea0();
      FUN_00517ec0(0,uVar7);
      return;
    }
    if (iVar3 == 3) {
      if (iVar5 == 0) goto LAB_007ae186;
      FUN_00517ec0(0,0xffffffff);
      uVar7 = FUN_007adea0();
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
  FUN_00517ec0(uVar6,uVar7);
LAB_007ae186:
  if (local_10 != 0) {
    FUN_00517ec0(0xffff,0xffffffff);
  }
  return;
}



// 007ae1a0  sr::Biped::vf29

void sr::Biped::vf29(void)

{
  int in_ECX;
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(in_ECX + 0x838);
  iVar1 = 4;
  do {
    if (((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
       ((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] != 0)) {
      FUN_00887a70(3);
    }
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 007ae210  sr::Biped::vf2A

void sr::Biped::vf2A(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint *puVar5;
  
  VTV::vf2A();
  puVar5 = (uint *)(in_ECX + 0x838);
  iVar4 = 4;
  do {
    piVar1 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
    if ((((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] == *puVar5) && (piVar1 != (int *)0x0)) &&
       (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 != '\0')) {
      FUN_004f1a50(piVar1);
    }
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_0127905c + 0x74))(piVar1);
    cVar2 = (**(code **)(*piVar1 + 0x80))();
    if (cVar2 != '\0') {
      Connect::ParamErrorBase::ctor_dtor();
      return;
    }
  }
  return;
}



// 007ae310  sr::Biped::vf3F

float10 sr::Biped::vf3F(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return (float10)(*(float *)(iVar2 + 0x4f8) * *(float *)(iVar2 + 0x4f0));
}



// 007ae370  sr::Biped::vf40

float10 sr::Biped::vf40(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return (float10)(*(float *)(iVar2 + 0x500) * *(float *)(iVar2 + 0x4f0));
}



// 007ae3d0  sr::Biped::vf77

float10 sr::Biped::vf77(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (DAT_0127905c != 0)) {
    fVar1 = *(float *)(param_1 + 0xac);
    iVar3 = FUN_00753310((&DAT_011e8cf0)[uVar2 * 2]);
    return (float10)(fVar1 - (float)iVar3);
  }
  fVar4 = (float10)VTV::vf77();
  return fVar4;
}



// 007ae460  FUN_007ae460

undefined1 FUN_007ae460(void)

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
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar4 = local_8;
  }
  else {
    iVar4 = 0;
  }
  puVar3 = (uint *)FUN_00611c90(local_c);
  uVar1 = 1;
  if ((*puVar3 & 0x3fffc) != 0x18) {
    uVar1 = *(undefined1 *)(iVar4 + 0x9c4);
  }
  return uVar1;
}



// 007ae4d0  FUN_007ae4d0

void FUN_007ae4d0(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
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
    iVar2 = FUN_006fd750(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    piVar5 = in_ECX + 0x2f1;
    iVar3 = FUN_007ac840();
    if ((iVar3 == 0) &&
       ((*(int *)(iVar2 + 0x808) != DAT_01277b08 || (*(int *)(iVar2 + 0x80c) != DAT_01277b0c)))) {
      iVar3 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar3 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar3 = FUN_004ce200();
        pcVar9 = FUN_007fc340;
        uVar8 = 0;
        iVar3 = iVar3 + 0x90;
        uVar7 = 0;
        uVar6 = 3;
        uVar4 = FUN_00611c90(local_10);
        piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (iVar2 + 0x808,uVar4,uVar6,uVar7,iVar3,piVar5,uVar8,pcVar9);
      }
      iVar2 = *piVar5;
      local_4 = 0xffffffff;
      uVar4 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar2 + 0x18))(uVar4);
      pcVar9 = *(code **)(*piVar5 + 8);
      piVar5[0x21] = in_ECX[0x20];
      (*pcVar9)();
    }
    fVar1 = (float)in_ECX[0x2ef];
    in_ECX[0x2ef] = (int)(fVar1 - param_1);
    if (fVar1 - param_1 <= 0.0) {
      *(undefined1 *)(in_ECX + 0x2ee) = 0;
      iVar2 = FUN_007ac840();
      if (iVar2 != 0) {
        FUN_007fb8d0(1);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ae640  sr::Biped::vf6E

void sr::Biped::vf6E(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  iVar1 = DAT_0127905c;
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xf90)) ||
       ((int *)(&DAT_011e8cf0)[uVar3 * 2] == (int *)0x0)) ||
      (cVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x80))(), cVar2 == '\0')) ||
     (*(char *)(iVar1 + 0x29b) == '\0')) {
    VTV::vf6E(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}



// 007ae6e0  sr::Biped::vfBB

void sr::Biped::vfBB(float *param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  
  if (((*(char *)(param_2 + 0x73e) != '\0') || (*(char *)(param_2 + 0x73d) != '\0')) ||
     (*(char *)(param_2 + 0x73c) != '\0')) {
    dVar4 = *(double *)(DAT_0126deec + 0x30);
    puVar1 = (uint *)(in_ECX[0xd7] + in_ECX[0xd9] * 4);
    uVar8 = *puVar1 & 0xffff;
    iVar9 = (&DAT_011e8cf0)[uVar8 * 2];
    if ((&DAT_011e8cf4)[uVar8 * 2] != *puVar1) {
      iVar9 = 0;
    }
    puVar1 = (uint *)(in_ECX[0x1ff] + in_ECX[0xd9] * 4);
    uVar8 = *puVar1 & 0xffff;
    iVar10 = (&DAT_011e8cf0)[uVar8 * 2];
    if ((&DAT_011e8cf4)[uVar8 * 2] != *puVar1) {
      iVar10 = 0;
    }
    fVar11 = *param_1;
    fVar2 = fVar11 * fVar11;
    if (*(float *)(param_2 + 0x740) < param_1[1] * param_1[1] + fVar2 + param_1[2] * param_1[2]) {
      if (0.0001 <= param_1[1] * param_1[1] + fVar2 + param_1[2] * param_1[2]) {
        iVar7 = *in_ECX;
        fVar5 = 1.0 / SQRT(param_1[1] * param_1[1] + fVar2 + param_1[2] * param_1[2]);
        fVar2 = param_1[1];
        fVar3 = param_1[2];
        uVar6 = FUN_004ce200();
        iVar7 = (**(code **)(iVar7 + 0x124))(uVar6);
        fVar11 = *(float *)(iVar7 + 0x1c) * (-0.0 - fVar2 * fVar5) +
                 *(float *)(iVar7 + 0x18) * (-0.0 - fVar11 * fVar5) +
                 *(float *)(iVar7 + 0x20) * (-0.0 - fVar5 * fVar3);
      }
      else {
        fVar11 = 0.0;
      }
      if (0.5 < dVar4 - *(double *)(in_ECX + 0x2e8)) {
        *(double *)(in_ECX + 0x2e8) = dVar4;
        if (fVar11 < 0.0) {
          if ((iVar9 != 0) && (*(char *)(param_2 + 0x73c) != '\0')) {
            FUN_008c3140(0x4a);
          }
          if ((iVar10 != 0) && (*(char *)(param_2 + 0x73e) != '\0')) {
            FUN_008c3140(0x4a);
          }
          if (*(char *)(param_2 + 0x73d) != '\0') {
            FUN_008c5a90();
            return;
          }
        }
        else {
          if ((iVar9 != 0) && (*(char *)(param_2 + 0x73c) != '\0')) {
            FUN_008c3140(0x48);
          }
          if ((iVar10 != 0) && (*(char *)(param_2 + 0x73e) != '\0')) {
            FUN_008c3140(0x48);
          }
          if (*(char *)(param_2 + 0x73d) != '\0') {
            FUN_008c5a90();
            return;
          }
        }
      }
    }
  }
  return;
}



// 007aeaa0  FUN_007aeaa0

float10 FUN_007aeaa0(void)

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

float * sr::Biped::vf44(float *param_1)

{
  float *pfVar1;
  int *in_ECX;
  float fStack_50;
  float fStack_48;
  undefined1 local_40 [60];
  
  pfVar1 = (float *)(**(code **)(*in_ECX + 0x8c))(local_40);
  *param_1 = *pfVar1 * fStack_50 + pfVar1[3] * 0.0 + pfVar1[6] * fStack_48;
  param_1[1] = pfVar1[1] * fStack_50 + pfVar1[4] * 0.0 + pfVar1[7] * fStack_48;
  param_1[2] = pfVar1[2] * fStack_50 + pfVar1[5] * 0.0 + pfVar1[8] * fStack_48;
  return param_1;
}



// 007aebf0  sr::Biped::vf4B

undefined4 sr::Biped::vf4B(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x848);
  }
  return uRam00000848;
}



// 007aec50  FUN_007aec50

void FUN_007aec50(int param_1,float *param_2,float *param_3,undefined4 *param_4)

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
    param_1 = FUN_006fd750();
  }
  uVar7 = *(uint *)(in_ECX + 0xe70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(in_ECX + 0xe70)) && ((&DAT_011e8cf0)[uVar7 * 2] != 0))
  {
    iVar8 = FUN_00528510(local_70);
    local_88 = *(float *)(iVar8 + 0x24);
    local_84 = *(float *)(iVar8 + 0x28);
    fVar1 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_006fd750();
    }
    iVar8 = FUN_004ce200();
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
  if (((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(in_ECX + 0xe74)) && ((&DAT_011e8cf0)[uVar7 * 2] != 0))
  {
    iVar8 = FUN_00528510(local_40);
    fVar2 = *(float *)(iVar8 + 0x24);
    fVar3 = *(float *)(iVar8 + 0x28);
    fVar4 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_006fd750();
    }
    iVar8 = FUN_004ce200();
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



// 007aeff0  FUN_007aeff0

float * FUN_007aeff0(float *param_1,int param_2)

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
  if (((&DAT_011e8cf4)[uVar12 * 2] == *(int *)(in_ECX + 0xe70)) &&
     ((&DAT_011e8cf0)[uVar12 * 2] != 0)) {
    iVar13 = FUN_00528510(local_40);
    *param_1 = *(float *)(iVar13 + 0x24);
    param_1[1] = *(float *)(iVar13 + 0x28);
    param_1[2] = *(float *)(iVar13 + 0x2c);
    return param_1;
  }
  if (param_2 == 0) {
    param_2 = FUN_006fd750();
  }
  iVar13 = FUN_004ce200();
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



// 007af190  FUN_007af190

float * FUN_007af190(float *param_1,int param_2)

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
  if (((&DAT_011e8cf4)[uVar12 * 2] == *(int *)(in_ECX + 0xe74)) &&
     ((&DAT_011e8cf0)[uVar12 * 2] != 0)) {
    iVar13 = FUN_00528510(local_40);
    *param_1 = *(float *)(iVar13 + 0x24);
    param_1[1] = *(float *)(iVar13 + 0x28);
    param_1[2] = *(float *)(iVar13 + 0x2c);
    return param_1;
  }
  if (param_2 == 0) {
    param_2 = FUN_006fd750();
  }
  iVar13 = FUN_004ce200();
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



// 007af330  FUN_007af330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007af330(float *param_1)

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
  
  FUN_004f11a0(in_ECX + 0x3b8);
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



// 007af4c0  FUN_007af4c0

void FUN_007af4c0(int param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_007ab420(&local_c);
  *(undefined4 *)(param_1 + 0x24) = local_c;
  *(undefined4 *)(param_1 + 0x28) = local_8;
  *(undefined4 *)(param_1 + 0x2c) = local_4;
  FUN_004f11a0(in_ECX + 0x3b8);
  return;
}



// 007af510  sr::Biped::vfBE

float10 sr::Biped::vfBE(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return (float10)*(float *)((&DAT_011e8cf0)[uVar1 * 2] + 0x5a4);
  }
  return (float10)fRam000005a4;
}



// 007af570  sr::Biped::vfBD

float10 sr::Biped::vfBD(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  float10 fVar7;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  undefined1 auStack_4 [4];
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar3 * 2];
  local_8 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_8 != *(int *)(in_ECX + 0x1c)) {
    iVar6 = 0;
  }
  local_c = *(float *)(in_ECX + 0xc14);
  cVar2 = FUN_008dc7e0(iVar6);
  if (cVar2 == '\0') {
    if (*(char *)(in_ECX + 0xcf2) != '\0') {
      fVar7 = (float10)FUN_007ad6c0(iVar6);
      local_14 = (float)fVar7;
      if (0.5 < local_14) {
        local_14 = 0.5;
      }
      local_10 = 0.9;
      piVar4 = (int *)FUN_0071eac0();
      if (((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) &&
         (iVar5 = FUN_006f8020(), iVar5 != 0)) {
        FUN_00797940(0,auStack_4,&local_10);
      }
      local_14 = local_14 / local_10;
      if (1.0 < local_14) {
        local_14 = 1.0;
      }
      if (*(float *)(in_ECX + 0xc1c) == 0.0) {
        return (float10)(*(float *)(iVar6 + 0x5a8) +
                        local_14 * (*(float *)(iVar6 + 0x5a4) - *(float *)(iVar6 + 0x5a8)));
      }
      local_c = (*(float *)(iVar6 + 0x5a4) - *(float *)(iVar6 + 0x5a8)) * local_14 +
                *(float *)(iVar6 + 0x5a8);
    }
  }
  else if ((*(float *)(in_ECX + 0xc1c) == 0.0) ||
          (*(float *)(in_ECX + 0xc1c) < *(float *)(in_ECX + 0xc18))) {
    return (float10)*(float *)(iVar6 + 0x5ac);
  }
  fVar1 = *(float *)(in_ECX + 0xc1c);
  if ((fVar1 != 0.0) && (*(float *)(in_ECX + 0xc18) <= fVar1)) {
    fVar7 = (float10)FUN_004b4d10(*(float *)(in_ECX + 0xc18) / fVar1);
    return (float10)((1.0 - (float)fVar7) * *(float *)(in_ECX + 0xc10) + local_c * (float)fVar7);
  }
  return (float10)*(float *)(iVar6 + 0x5a4);
}



// 007af7c0  FUN_007af7c0

uint FUN_007af7c0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  uVar2 = (&DAT_011e8cf4)[uVar1 * 2];
  if ((((uVar2 == *(uint *)(in_ECX + 0xf90)) && ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0))
      && (uVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x80))(), (char)uVar2 != '\0'))
     && (iVar3 = FUN_006f8020(), uVar2 = 0, iVar3 != 0)) {
    uVar2 = FUN_007982c0();
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// 007af840  sr::Biped::vf50

undefined4 sr::Biped::vf50(uint *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int *in_ECX;
  int iVar4;
  float10 fVar5;
  
  iVar4 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar4 = 0;
  }
  if ((char)in_ECX[0x2ee] == '\0') {
    if (*(char *)((int)in_ECX + 0x989) != '\0') {
      *param_1 = *param_1 & 0xfffc002f | 0x2c;
      return 1;
    }
    if (*(char *)(iVar4 + 0x9c9) == '\0') {
      cVar3 = FUN_008dc7e0(iVar4);
      if (cVar3 != '\0') {
        uVar2 = *param_1;
        switch(uVar2 >> 2 & 0xffff) {
        case 5:
          *param_1 = uVar2 & 0xfffc00d7 | 0xd4;
          return 1;
        case 6:
          *param_1 = uVar2 & 0xfffc00e7 | 0xe4;
          return 1;
        case 7:
          *param_1 = uVar2 & 0xfffc00db | 0xd8;
          return 1;
        case 8:
          fVar5 = (float10)(**(code **)(*in_ECX + 0x1f8))();
          if (fVar5 <= (float10)*(float *)(iVar4 + 0x69c)) {
            *param_1 = *param_1 & 0xfffc00e3 | 0xe0;
            return 1;
          }
          *param_1 = *param_1 & 0xfffc00df | 0xdc;
          return 1;
        }
      }
      if (1.0 <= (float)in_ECX[0x261]) {
        *param_1 = *param_1 & 0xfffc00eb | 0xe8;
        return 1;
      }
      fVar1 = *(float *)(iVar4 + 0x69c);
      fVar5 = (float10)(**(code **)(*in_ECX + 0x1f8))();
      if ((float10)1 - fVar5 <= (float10)fVar1) {
        return 0;
      }
      *param_1 = *param_1 & 0xfffc0027 | 0x24;
      return 1;
    }
  }
  else {
    *param_1 = *param_1 & 0xfffc00d3 | 0xd0;
  }
  return 1;
}



// 007afa30  FUN_007afa30

undefined4 FUN_007afa30(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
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



// 007afac0  FUN_007afac0

undefined4 FUN_007afac0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x007afb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar1 + 0x50))();
    return uVar4;
  }
  return 1;
}



// 007afb30  sr::Biped::vf2E

undefined4 sr::Biped::vf2E(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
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
  
  uVar3 = VTV::vf2E(param_1,param_2);
  if ((*(int *)(in_ECX + 0xf98) != 2) && (*(int *)(in_ECX + 0xf98) != 3)) {
    puVar7 = local_70;
    FUN_007ab8f0(puVar7);
    iVar4 = FUN_00528510(puVar7);
    local_8c = *(float *)(iVar4 + 0x24);
    local_88 = *(float *)(iVar4 + 0x28);
    local_84 = *(float *)(iVar4 + 0x2c);
    puVar7 = local_70;
    FUN_007ab8f0(puVar7);
    iVar4 = FUN_00528510(puVar7);
    local_98 = *(float *)(iVar4 + 0x24);
    local_94 = *(float *)(iVar4 + 0x28);
    puVar7 = local_70;
    local_90 = *(float *)(iVar4 + 0x2c);
    FUN_007ab8f0(puVar7);
    iVar4 = FUN_00528510(puVar7);
    local_7c = *(float *)(iVar4 + 0x24);
    local_78 = *(float *)(iVar4 + 0x28);
    puVar7 = local_70;
    local_74 = *(float *)(iVar4 + 0x2c);
    FUN_007ab8f0(puVar7);
    iVar4 = FUN_00528510(puVar7);
    local_c0 = *(float *)(iVar4 + 0x24);
    local_a4 = *(float *)(in_ECX + 0xe34);
    local_a0 = *(float *)(in_ECX + 0xe38);
    local_9c = *(float *)(in_ECX + 0xe3c);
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
    uVar5 = FUN_006fd750();
    cVar2 = FUN_0096b9c0(uVar5);
    if (cVar2 == '\0') {
      local_bc = local_a0 + 0.1;
    }
    else {
      local_bc = local_a0;
    }
    local_b8 = local_9c;
    local_c0 = local_a4;
    local_b4 = local_80;
    FUN_007aa780(&local_c0);
    piVar6 = (int *)FUN_004ce200();
    (**(code **)(*piVar6 + 0x68))(local_40);
  }
  return uVar3;
}



// 007afee0  FUN_007afee0

void FUN_007afee0(undefined4 param_1)

{
  uint *puVar1;
  byte bVar2;
  uint local_c;
  
  bVar2 = 0;
  local_c = local_c & 0xffffff00;
  do {
    puVar1 = (uint *)FUN_0093f0a0(local_c);
    if (((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
       ((int *)(&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2] + 0x174))(param_1);
    }
    bVar2 = bVar2 + 1;
    local_c = CONCAT31(local_c._1_3_,bVar2);
  } while (bVar2 < 4);
  return;
}



// 007aff60  FUN_007aff60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_007aff60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x3a4)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return (undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x1e0);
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



// 007b0000  FUN_007b0000

void FUN_007b0000(float *param_1,float *param_2)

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
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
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
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xe08)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_007abad0();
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
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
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
  iVar2 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar2 = 0;
  }
  local_20 = *(undefined ***)(iVar2 + 0x5f0);
  local_1c = *(int *)(iVar2 + 0x5f4);
  if ((local_20 != DAT_01277b08) || (local_1c != DAT_01277b0c)) {
    iVar2 = FUN_004665d0(0x100,DAT_01942e4c);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011022f4,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    iVar2 = FUN_004ce200(uVar1);
    pcVar9 = FUN_007fc340;
    uVar8 = 0;
    uVar7 = 0;
    iVar2 = iVar2 + 0x90;
    uVar6 = 0;
    uVar5 = 3;
    uVar3 = FUN_00611c90(local_24);
    piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (&local_20,uVar3,uVar5,uVar6,iVar2,uVar7,uVar8,pcVar9);
    iVar2 = *piVar4;
    local_4 = 0xffffffff;
    uVar3 = (**(code **)(*in_ECX + 0x98))();
    (**(code **)(iVar2 + 0x18))(uVar3);
    piVar4[0x21] = in_ECX[0x20];
    (**(code **)(*piVar4 + 0x2c))(local_20);
    if ((_DAT_01279958 & 1) == 0) {
      _DAT_01279958 = _DAT_01279958 | 1;
      DAT_0127994c = 0;
      DAT_01279950 = 0x3f800000;
      DAT_01279954 = 0;
    }
    (**(code **)(*piVar4 + 0x24))(&DAT_0127994c);
    (**(code **)(*piVar4 + 8))();
  }
  ExceptionList = local_c;
  return;
}



// 007b0350  FUN_007b0350

undefined4 FUN_007b0350(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f060();
  if (iVar1 != 0) {
    FUN_0093f060();
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      uVar2 = FUN_0088e380();
      return uVar2;
    }
  }
  return 0;
}



// 007b0380  FUN_007b0380

undefined4 FUN_007b0380(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f060();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0093f060();
  FUN_0071eb40();
  iVar1 = FUN_0093f060();
  if (iVar1 != 0) {
    FUN_0093f060();
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      iVar1 = FUN_0088e380();
      if (iVar1 != 0) {
        uVar2 = FUN_00890d70();
        return uVar2;
      }
    }
  }
  return 0;
}



// 007b03e0  FUN_007b03e0

undefined4 FUN_007b03e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f080();
  if (iVar1 != 0) {
    FUN_0093f080();
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      uVar2 = FUN_0088e380();
      return uVar2;
    }
  }
  return 0;
}



// 007b0410  FUN_007b0410

undefined4 FUN_007b0410(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f080();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0093f080();
  FUN_0071eb40();
  iVar1 = FUN_0093f080();
  if (iVar1 != 0) {
    FUN_0093f080();
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      iVar1 = FUN_0088e380();
      if (iVar1 != 0) {
        uVar2 = FUN_00890d70();
        return uVar2;
      }
    }
  }
  return 0;
}



// 007b0480  sr::Biped::vf1D

void sr::Biped::vf1D(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  VTV::vf1D();
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
      ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) &&
     (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0xec))(), cVar1 != '\0')) {
    *(undefined4 *)(in_ECX + 0xf9c) = 2;
    return;
  }
  *(undefined4 *)(in_ECX + 0xf9c) = 4;
  return;
}



// 007b0500  FUN_007b0500

int FUN_007b0500(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xa0)) || (iVar3 == 0)) ||
     (cVar1 = FUN_00488ca0(DAT_01959e94), cVar1 == '\0')) {
    iVar3 = 0;
  }
  return iVar3;
}



// 007b0570  FUN_007b0570

undefined4 FUN_007b0570(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x82c);
  }
  return uRam0000082c;
}



// 007b05d0  FUN_007b05d0

void FUN_007b05d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(int *)(iVar3 + 0x82c) != 0) {
    if (param_1 < 0) {
      FUN_00487f60();
    }
    uVar2 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar2);
  }
  return;
}



// 007b0690  sr::Biped::vf8A

void sr::Biped::vf8A(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 local_5c [17];
  undefined4 local_18;
  undefined4 local_14;
  
  if (2.5 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xf30)) {
    *(undefined4 *)(in_ECX + 0xed8) = 0;
    *(undefined4 *)(in_ECX + 0xedc) = 0x80000000;
  }
  else {
    if (in_ECX == -0xee0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(in_ECX + 0xf28);
    }
    *(undefined4 *)(in_ECX + 0xed8) = *puVar1;
    *(undefined4 *)(in_ECX + 0xedc) = puVar1[1];
    *(undefined1 *)(in_ECX + 0xe94) = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) && (iVar3 != 0)) {
    if (in_ECX == -0xe90) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(in_ECX + 0xed8);
    }
    *(undefined4 *)(iVar3 + 0x1c8) = *puVar1;
    *(undefined4 *)(iVar3 + 0x1cc) = puVar1[1];
    *(undefined1 *)(iVar3 + 0x184) = 0;
  }
  local_14 = 6;
  local_18 = 0x7b076a;
  iVar3 = FUN_007d5fb0();
  if (iVar3 != 0) {
    if (in_ECX == -0xe90) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(in_ECX + 0xed8);
    }
    local_18 = *puVar1;
    local_14 = puVar1[1];
    puVar1 = (undefined4 *)(in_ECX + 0xe94);
    puVar4 = local_5c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_00866780(Adept::PlayerIdentifier::vftable);
  }
  return;
}



// 007b07c0  sr::Biped::vf88

void sr::Biped::vf88(int param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  double dVar6;
  undefined4 local_68;
  int local_64;
  int local_60;
  float local_5c;
  int local_58;
  undefined **local_54;
  undefined1 local_50;
  uint uStack_14;
  int local_c;
  int local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_68;
  local_68 = (&DAT_011e8cf0)[(in_ECX[0x3e4] & 0xffffU) * 2];
  local_64 = (&DAT_011e8cf4)[(in_ECX[0x3e4] & 0xffffU) * 2];
  local_c = 0;
  local_8 = -0x80000000;
  local_50 = 0;
  local_54 = Adept::PlayerIdentifier::vftable;
  local_60 = param_1;
  local_58 = 0;
  if (local_64 != in_ECX[0x3e4]) {
    local_68 = 0;
  }
  in_ECX[0x3ce] = *(int *)(param_1 + 0x2c);
  *(undefined2 *)(in_ECX + 0x3cf) = 0xffff;
  iVar5 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) == 0x14) {
    if (local_68 == 0) {
      local_c = 0;
      local_8 = -0x80000000;
    }
    else {
      if (in_ECX == (int *)0xfffff0c0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = in_ECX + 0x3e2;
      }
      local_c = *piVar2;
      local_8 = piVar2[1];
      local_50 = 0;
      iVar3 = FUN_006fd750();
      cVar1 = FUN_008dc880(iVar3);
      if (cVar1 != '\0') {
        if ((char)in_ECX[0xa2] == '\0') {
          local_5c = (float)(~in_ECX[0xa1] & in_ECX[0xa6] | ~in_ECX[0xa6] & in_ECX[0xa1]);
        }
        else {
          Ordinal_5020(in_ECX[0xa4],in_ECX[0xa5],&local_5c);
        }
        if ((local_5c - param_2 <= *(float *)(iVar3 + 0xa4)) &&
           (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x3cc) < 0.5)) {
          FUN_00412680(in_ECX + 0x3b8);
        }
      }
    }
  }
  iVar3 = local_60;
  if (iVar5 == 0) goto LAB_007b0aa1;
  if (*(int *)(local_60 + 0x2c) == 4) {
    dVar6 = 3.0;
LAB_007b095f:
    if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x3cc) < dVar6) {
      FUN_00412680(in_ECX + 0x3b8);
      goto LAB_007b0aa1;
    }
    if (local_68 != 0) {
      FUN_00412680(local_68 + 0x10);
      goto LAB_007b0aa1;
    }
  }
  else {
    if (*(int *)(local_60 + 0x2c) == 0x18) {
      dVar6 = 2.0;
      goto LAB_007b095f;
    }
    cVar1 = FUN_00488ca0(DAT_019579e8);
    if (cVar1 != '\0') {
      iVar4 = FUN_006fd750();
      if (*(char *)(iVar4 + 0x9ca) == '\0') {
        iVar5 = FUN_0071eac0();
        if (iVar5 != 0) {
          FUN_00412680(iVar5 + 0x10);
        }
      }
      else {
        *(undefined2 *)(in_ECX + 0x3cf) = *(undefined2 *)(iVar5 + 4);
        local_58 = iVar5;
        iVar5 = FUN_0071ea70();
        if ((iVar5 != 0) && (iVar5 = FUN_0071eac0(), iVar5 != 0)) {
          FUN_00412680(iVar5 + 0x10);
        }
      }
      goto LAB_007b0aa1;
    }
    cVar1 = FUN_00488ca0(DAT_01959f38);
    if ((cVar1 == '\0') ||
       ((iVar5 = FUN_0071eac0(), iVar5 != 0 &&
        ((FUN_00412680(iVar5 + 0x10), *(int *)(iVar3 + 0x2c) != 2 ||
         (cVar1 = FUN_004e9f90(in_ECX + 0x20), cVar1 == '\0')))))) goto LAB_007b0aa1;
  }
  local_8 = -0x80000000;
  local_c = 0;
LAB_007b0aa1:
  (**(code **)(*in_ECX + 0x2fc))(param_2,&local_54,local_58,*(undefined4 *)(iVar3 + 0x2c));
  __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x78U);
  return;
}



// 007b0ae0  sr::OrderFormMeleeDamage::ctor_dtor

void sr::OrderFormMeleeDamage::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Adept::OrderForm::ctor_dtor();
  *in_ECX = vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  return;
}



// 007b0b10  sr::OrderFormMeleeDamage::vf00

void sr::OrderFormMeleeDamage::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Adept::OrderForm::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007b0b40  sr::OrderFormMeleeDamage::ctor_dtor

void sr::OrderFormMeleeDamage::ctor_dtor
               (int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *in_ECX;
  
  Adept::OrderForm::ctor_dtor();
  *in_ECX = vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[6] = param_5;
  if (param_1 == 0) {
    in_ECX[8] = 0;
  }
  else {
    in_ECX[8] = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == 0) {
    in_ECX[9] = 0;
    *(undefined1 *)(in_ECX + 10) = param_3;
    in_ECX[0xb] = param_4;
    return;
  }
  in_ECX[9] = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(in_ECX + 10) = param_3;
  in_ECX[0xb] = param_4;
  return;
}



// 007b0bb0  sr::OrderFormMeleeDamage::vf03

void sr::OrderFormMeleeDamage::vf03(void)

{
  int in_ECX;
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x24) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x24)) {
    uVar2 = 0;
  }
  FUN_00897f20(*(undefined4 *)(in_ECX + 0x2c),uVar2,*(undefined1 *)(in_ECX + 0x28));
  return;
}



// 007b0c60  FUN_007b0c60

void FUN_007b0c60(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<float>::ctor_dtor();
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// 007b0ca0  FUN_007b0ca0

void FUN_007b0ca0(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007b0cd0  FUN_007b0cd0

void FUN_007b0cd0(void)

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
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  return;
}



// 007b0e20  FUN_007b0e20

void FUN_007b0e20(void)

{
  int in_ECX;
  
  FUN_007b0cd0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007b0e80  FUN_007b0e80

void FUN_007b0e80(void)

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
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  return;
}



// 007b0f40  FUN_007b0f40

void FUN_007b0f40(void)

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
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  return;
}



// 007b0fe0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 << 4,DAT_01942e4c);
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



// 007b1120  FUN_007b1120

void FUN_007b1120(void)

{
  FUN_007abfb0();
  return;
}



// 007b1130  FUN_007b1130

void FUN_007b1130(void)

{
  FUN_007ac000();
  return;
}



// 007b1180  FUN_007b1180

void FUN_007b1180(void)

{
  int in_ECX;
  
  FUN_007ac120(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 007b11c0  FUN_007b11c0

void FUN_007b11c0(void)

{
  int in_ECX;
  
  FUN_007ac170(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 007b12a0  FUN_007b12a0

void FUN_007b12a0(uint param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 == 0) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(0,DAT_011e86d8);
  }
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



// 007b14f0  FUN_007b14f0

void FUN_007b14f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// 007b1610  FUN_007b1610

void FUN_007b1610(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)FUN_006a4f30();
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



// 007b1670  FUN_007b1670

void FUN_007b1670(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)FUN_006a4f30();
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



// 007b16c0  FUN_007b16c0

void FUN_007b16c0(void)

{
  FUN_007ac950();
  return;
}



// 007b16d0  FUN_007b16d0

void FUN_007b16d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  iVar1 = param_1[1];
  if ((*(int *)(in_ECX + 0x280) != *param_1) || (*(int *)(in_ECX + 0x284) != iVar1)) {
    *(int *)(in_ECX + 0x280) = *param_1;
    *(int *)(in_ECX + 0x284) = iVar1;
    uVar2 = *(uint *)(in_ECX + 0x288) & 0xffff;
    if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x288)) &&
       (((&DAT_011e8cf0)[uVar2 * 2] != 0 &&
        (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)))) {
      TestNode::vf07();
    }
    *(undefined4 *)(in_ECX + 0x288) = 0;
  }
  return;
}



// 007b1770  FUN_007b1770

void FUN_007b1770(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)FUN_006a4f30();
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



// 007b17c0  FUN_007b17c0

void FUN_007b17c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x58),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x50),DAT_011e86d8);
  }
  return;
}



// 007b17f0  FUN_007b17f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b17f0(undefined4 param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)FUN_007a9580();
  if (fVar4 != (float10)0) {
    return;
  }
  cVar2 = FUN_007adb30();
  if (cVar2 != '\0') {
    return;
  }
  if ((~*(byte *)(in_ECX + 0xb88) & 1) == 0) {
    param_2 = (float *)FUN_004a8ec0();
  }
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  cVar2 = FUN_008dc7e0(param_1);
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
    pfVar3 = (float *)FUN_004a8ec0();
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
  cVar2 = FUN_004a8f40(&DAT_012779f8,&DAT_01277a08);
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



// 007b1a30  FUN_007b1a30

void FUN_007b1a30(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  iVar8 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(in_ECX + 0x1c)) {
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
  iVar7 = FUN_007d5ff0(4);
  bVar11 = iVar7 != 0;
  local_11 = FUN_007d8ca0(0x13);
  uVar4 = FUN_007d8d20(0x13);
  local_8._1_3_ = (uint3)((uint)iVar8 >> 8);
  local_8 = CONCAT31(local_8._1_3_,uVar4);
  local_10 = 0;
  if (local_11 != '\0') {
    local_10 = FUN_007d5e70(0x13);
  }
  cVar5 = FUN_009403a0();
  if (cVar5 != '\0') {
    local_11 = '\0';
    local_8 = (uint)local_8._1_3_ << 8;
  }
  if (*(char *)(in_ECX + 0xcfc) == '\0') {
    if (bVar11 && bVar3) {
      iVar8 = FUN_007d5ff0(4);
      *param_1 = *(float *)(iVar8 + 0x11c);
      *param_3 = *(float *)(iVar8 + 0x118);
      *param_2 = *(float *)(iVar8 + 0x114);
      cVar5 = FUN_007ade20();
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
      cVar5 = FUN_007ade20();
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
      iVar8 = FUN_007d5e70(0xb);
      *param_1 = *(float *)(iVar8 + 0xbc);
      *param_3 = *(float *)(iVar8 + 0xd4);
      *param_2 = *(float *)(iVar8 + 0xb8);
      cVar5 = FUN_007ade20();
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
          cVar5 = FUN_007ade20();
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
        cVar5 = FUN_007ade20();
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
        cVar5 = FUN_007ade20();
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
      cVar5 = FUN_007ade20();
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
      cVar5 = FUN_007ade20();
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
    cVar5 = FUN_007ade20();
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
  iVar8 = FUN_0093f060();
  if (((!bVar11 || !bVar3) && (iVar8 != 0)) && (iVar8 = FUN_0071eb40(), iVar8 != 0)) {
    if (local_11 == '\0') {
      uVar9 = FUN_0088e2b0();
      fVar12 = (float10)FUN_007eae10(uVar9);
    }
    else if (*(char *)(in_ECX + 0xcfc) == '\0') {
      uVar15 = 0;
      uVar9 = FUN_0088e2b0(0);
      fVar12 = (float10)FUN_007dd650(uVar9,uVar15);
    }
    else {
      uVar9 = FUN_0088e2b0(local_8);
      fVar12 = (float10)FUN_007dd650(uVar9,local_8);
    }
    param_5 = (float *)(float)(fVar12 * (float10)(float)param_5);
  }
  *param_1 = *(float *)(in_ECX + 0xd20) * (float)param_5 * *(float *)(in_ECX + 0xd28) * *param_1;
  uVar6 = *(uint *)(in_ECX + 0xe08) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(in_ECX + 0xe08)) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)
      ) && (iVar8 = FUN_007abad0(), iVar8 != 0)) {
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



// 007b25e0  FUN_007b25e0

void FUN_007b25e0(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float fVar5;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  iVar2 = FUN_007b0500();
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

void sr::Biped::vf25(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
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
  
  VTV::vf25(param_1,param_2);
  FUN_005cd520(param_1);
  FUN_00960810(&local_24);
  FUN_00959be0(&local_24);
  local_18 = local_24;
  local_14 = local_20;
  local_10 = 0x3f800000;
  FUN_005d9200(&local_18);
  *(undefined4 *)(in_ECX + 0xbd0) = local_c;
  *(undefined4 *)(in_ECX + 0xbd4) = local_8;
  *(undefined4 *)(in_ECX + 0xbd8) = local_4;
  puVar2 = (uint *)(in_ECX + 0x838);
  iVar1 = 4;
  do {
    if (((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
       ((int *)(&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] + 0x94))(param_1,param_2);
    }
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 007b28e0  sr::Biped::vf4F

void sr::Biped::vf4F(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_ECX;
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
  
  VTV::vf4F(param_1,param_2,param_3,param_4);
  FUN_005cd520(param_1);
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  uVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    uVar4 = 0;
  }
  FUN_00959a60(uVar4,&local_24);
  FUN_00959ba0(uVar4,&local_24);
  local_18 = local_24;
  local_14 = local_20;
  local_10 = 0x3f800000;
  FUN_005d9200(&local_18);
  *(undefined4 *)(in_ECX + 0xbd0) = local_c;
  *(undefined4 *)(in_ECX + 0xbd4) = local_8;
  *(undefined4 *)(in_ECX + 0xbd8) = local_4;
  puVar3 = (uint *)(in_ECX + 0x838);
  iVar2 = 4;
  do {
    if (((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] == *puVar3) &&
       ((int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] + 0x94))(param_1,param_4);
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 007b2a30  FUN_007b2a30

void FUN_007b2a30(undefined4 param_1)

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
  iVar4 = FUN_006fd750();
  local_14 = 0.9;
  piVar5 = (int *)FUN_0071eac0();
  local_10 = piVar5;
  if (((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x80))(), cVar3 != '\0')) &&
     (iVar6 = FUN_006f8020(), iVar6 != 0)) {
    FUN_00797940(0,&fStack_18,&local_14);
  }
  cVar3 = FUN_007af7c0();
  if (((cVar3 == '\0') && ((char)param_1 != '\0')) &&
     (local_14 * local_14 <
      (float)in_ECX[0x330] * (float)in_ECX[0x330] + (float)in_ECX[0x332] * (float)in_ECX[0x332])) {
    return;
  }
  iVar6 = FUN_005bb620();
  if ((iVar6 != 0) && (cVar3 = FUN_00488ca0(DAT_01959e94), cVar3 != '\0')) {
    if ((char)param_1 == '\0') {
      uVar8 = 0;
    }
    else {
      uVar8 = 2;
    }
    FUN_008c9b10(uVar8);
  }
  iVar6 = FUN_0093f060();
  if ((iVar6 != 0) && (iVar6 = FUN_0071eb40(), iVar6 != 0)) {
    FUN_008879f0(param_1);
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
    fVar7 = (float10)FUN_007ad6c0(iVar4);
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
  FUN_00966050(uVar8);
LAB_007b2ca7:
  in_ECX[0x306] = 0;
  *(char *)((int)in_ECX + 0xcf2) = (char)param_1;
  if ((float)in_ECX[0x345] + 5.0 <= (float)*(double *)(DAT_0126deec + 0x30)) {
    in_ECX[0x345] = (int)(float)*(double *)(DAT_0126deec + 0x30);
    in_ECX[0x344] = 0;
  }
  else if ((((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x80))(), cVar3 != '\0')) &&
           (cVar3 = (**(code **)(*piVar5 + 0x4c))(), cVar3 != '\0')) &&
          (piVar5 = (int *)FUN_0071ea70(), piVar5 != (int *)0x0)) {
    iVar4 = *in_ECX;
    uVar8 = FUN_004ce200();
    iVar6 = (**(code **)(iVar4 + 0x124))(uVar8);
    iVar4 = *piVar5;
    uVar8 = FUN_004ce200();
    iVar4 = (**(code **)(iVar4 + 0x124))(uVar8);
    local_14 = *(float *)(iVar6 + 0x24) - *(float *)(iVar4 + 0x24);
    local_10 = (int *)(*(float *)(iVar6 + 0x28) - *(float *)(iVar4 + 0x28));
    fStack_c = *(float *)(iVar6 + 0x2c) - *(float *)(iVar4 + 0x2c);
    fVar7 = (float10)FUN_004a9020();
    if (((fVar7 < (float10)9.0) && (in_ECX[0x344] = in_ECX[0x344] + 1, 2 < in_ECX[0x344])) &&
       ((piVar5 = (int *)FUN_0071eac0(), piVar5 != (int *)0x0 &&
        (cVar3 = (**(code **)(*piVar5 + 0xd4))(0x2a), cVar3 != '\0')))) {
      (**(code **)(*unaff_ESI + 0xd0))(0x1e);
      return;
    }
  }
  return;
}



// 007b2e40  FUN_007b2e40

void FUN_007b2e40(float param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  iVar1 = FUN_007b0500();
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
  
  iVar15 = FUN_007b0500();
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
      if ((((&DAT_011e8cf4)[uVar16 * 2] == *(int *)(in_ECX + 0x84)) &&
          ((int *)(&DAT_011e8cf0)[uVar16 * 2] != (int *)0x0)) &&
         (cVar14 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar16 * 2] + 0xdc))(), cVar14 == '\0')) {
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
  
  iVar1 = FUN_007b0500();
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



// 007b3200  FUN_007b3200

void FUN_007b3200(float param_1)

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
      cVar1 = FUN_00959570();
      if ((cVar1 != '\0') || (*(char *)(in_ECX + 0xcf2) != '\0')) goto LAB_007b323f;
      uVar4 = 1;
    }
    FUN_007b2a30(uVar4);
  }
LAB_007b323f:
  if ((*(char *)(in_ECX + 0xcfc) == '\0') || (*(char *)(in_ECX + 0xcf0) != '\0')) {
    FUN_007b2a30(0);
  }
  if (*(char *)(in_ECX + 0xcf2) != '\0') {
    local_8 = 0.9;
    piVar2 = (int *)FUN_0071eac0();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x80))();
      if (cVar1 != '\0') {
        iVar3 = FUN_006f8020();
        if (iVar3 != 0) {
          FUN_00797940(0,auStack_4,&local_8);
        }
      }
    }
    cVar1 = FUN_007af7c0();
    if (cVar1 == '\0') {
      if (local_8 * local_8 <=
          *(float *)(in_ECX + 0xcc0) * *(float *)(in_ECX + 0xcc0) +
          *(float *)(in_ECX + 0xcc8) * *(float *)(in_ECX + 0xcc8)) {
        *(float *)(in_ECX + 0xcf8) = *(float *)(in_ECX + 0xcf8) + param_1;
      }
      iVar3 = FUN_006fd750();
      if (*(float *)(iVar3 + 0x518) <= *(float *)(in_ECX + 0xcf8)) {
        FUN_007b2a30(0);
        *(undefined4 *)(in_ECX + 0xd08) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0xd0c) = 0;
      }
    }
  }
  return;
}



// 007b3380  FUN_007b3380

void FUN_007b3380(void)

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
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xe78)) && (piVar1 != (int *)0x0)) &&
     ((piVar1[0x21] & 0x400U) != 0)) {
    FUN_007ab420(&local_7c);
    local_4c = local_7c;
    local_48 = local_78;
    local_44 = local_74;
    FUN_004f11a0(in_ECX + 0x3b8);
    iVar3 = FUN_0093f060();
    if ((iVar3 != 0) && (iVar3 = FUN_0071eb40(), iVar3 != 0)) {
      FUN_0093f190(iVar3);
      iVar3 = FUN_006a4fd0();
      if (iVar3 != 0) {
        uVar4 = FUN_00528510(local_40);
        thunk_FUN_00402910(uVar4);
        local_4c = local_4c - local_58;
        local_48 = local_48 - local_54;
        local_44 = local_44 - local_50;
      }
    }
    thunk_FUN_00404a10(local_70);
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
  local_ac = (&DAT_011e8cf0)[uVar7 * 2];
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_ac = 0;
  }
  uVar7 = *(uint *)(in_ECX + 0x60) & 0xffff;
  local_a0 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  local_9c = (&DAT_011e8cf4)[uVar7 * 2];
  if (((local_9c == *(int *)(in_ECX + 0x60)) && (local_a0 != (int *)0x0)) &&
     (cVar4 = FUN_00488ca0(DAT_0127932c), cVar4 != '\0')) {
    uVar5 = FUN_00487f60(uVar6);
    fVar12 = (float)uVar5 * DAT_0126e4b8;
    iVar8 = 0;
    if (0 < *(int *)(local_ac + 0x870)) {
      pfVar2 = *(float **)(local_ac + 0x86c);
      pfVar11 = pfVar2;
      do {
        fVar12 = fVar12 - *pfVar11;
        if (fVar12 < 0.0) {
          if (-1 < iVar8) {
            iVar3 = (&DAT_011e8cf0)[((uint)pfVar2[iVar8 * 2 + 1] & 0xffff) * 2];
            local_94 = (float)(&DAT_011e8cf4)[((uint)pfVar2[iVar8 * 2 + 1] & 0xffff) * 2];
            local_98 = iVar3;
            if ((local_94 == pfVar2[iVar8 * 2 + 1]) && (iVar3 != 0)) {
              *(undefined4 *)(in_ECX + 0xfa4) = *(undefined4 *)(iVar3 + 4);
              if ((*(float *)(iVar3 + 0x10) != DAT_01277b08) ||
                 (*(float *)(iVar3 + 0x14) != DAT_01277b0c)) {
                FUN_007b16d0(iVar3 + 0x10);
              }
              FUN_00512ef0(iVar3 + 0x18);
              if (-1 < *(int *)(local_ac + 0x974)) {
                FUN_004ceb80(*(int *)(*(int *)(in_ECX + 0x158) + *(int *)(local_ac + 0x974) * 4) +
                             0xf0);
                local_5c = local_5c + *(float *)(iVar3 + 0x30);
                local_58 = *(float *)(iVar3 + 0x34) + local_58;
                local_54 = *(float *)(iVar3 + 0x38) + local_54;
                FUN_00548a10(local_80);
              }
              if (-1 < *(int *)(local_ac + 0x978)) {
                FUN_004ceb80(*(int *)(*(int *)(in_ECX + 0x158) + *(int *)(local_ac + 0x978) * 4) +
                             0xf0);
                local_2c = *(float *)(iVar3 + 0x3c) + local_2c;
                local_28 = *(float *)(iVar3 + 0x40) + local_28;
                local_24 = *(float *)(iVar3 + 0x44) + local_24;
                FUN_00548a10(local_50);
              }
            }
          }
          break;
        }
        iVar8 = iVar8 + 1;
        pfVar11 = pfVar11 + 2;
      } while (iVar8 < *(int *)(local_ac + 0x870));
    }
    FUN_007b12a0(*(undefined4 *)(local_ac + 0x878));
    iVar8 = 0;
    uVar6 = 0;
    local_14 = 0;
    if (0 < *(int *)(local_ac + 0x878)) {
      do {
        puVar1 = (undefined4 *)(*(int *)(local_ac + 0x874) + iVar8 * 8);
        uVar5 = FUN_00487f60();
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
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_a8,DAT_011e86d8);
          }
          pvVar10 = (void *)FUN_004665d0(-(uint)((int)((ulonglong)uVar6 * 8 >> 0x20) != 0) |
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
              uVar6 = local_a4 - 1;
              *(undefined4 *)((int)pvVar10 + uVar6 * 8) =
                   *(undefined4 *)((int)local_a8 + local_a4 * 8 + -8);
              *(undefined4 *)((int)pvVar10 + uVar6 * 8 + 4) =
                   *(undefined4 *)((int)local_a8 + uVar6 * 8 + 4);
              local_a4 = uVar6;
            }
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_a8,DAT_011e86d8);
          }
          local_a8 = pvVar10;
          local_a4 = uVar6;
        }
        (**(code **)(*local_a0 + 0x98))(&local_a8);
      }
    }
    if ((*(float *)(local_ac + 0x780) != DAT_01277b08) ||
       (*(float *)(local_ac + 0x784) != DAT_01277b0c)) {
      FUN_00513010(0x132,local_ac + 0x780);
    }
    if ((*(float *)(local_ac + 0x778) != DAT_01277b08) ||
       (*(float *)(local_ac + 0x77c) != DAT_01277b0c)) {
      FUN_00513010(0x131,local_ac + 0x778);
    }
    if (local_a8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_a8,DAT_011e86d8);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007b3a70  sr::Biped::vf13

void sr::Biped::vf13(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_007b0500();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x8c) != 0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x8c) + 0xd0) = *(undefined4 *)(param_2 + 0x6bc);
  }
  return;
}



// 007b3aa0  FUN_007b3aa0

void FUN_007b3aa0(void)

{
  int in_ECX;
  
  FUN_007b0cd0();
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



// 007b3b00  FUN_007b3b00

void FUN_007b3b00(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007b3bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_01942e4c);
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



// 007b3c20  FUN_007b3c20

void FUN_007b3c20(void)

{
  int in_ECX;
  
  FUN_007b0e80();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007b3c50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_01942e4c);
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



// 007b3ca0  FUN_007b3ca0

void FUN_007b3ca0(void)

{
  int in_ECX;
  
  FUN_007b0f40();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007b3d30  FUN_007b3d30

void FUN_007b3d30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 007b3d60  FUN_007b3d60

int FUN_007b3d60(int param_1,int param_2,undefined4 param_3)

{
  FUN_007ac620(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 007b3da0  FUN_007b3da0

void FUN_007b3da0(undefined4 *param_1,uint param_2)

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
                    /* WARNING: Subroutine does not return */
      FUN_00466680(0,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0xc),&DAT_011e86e0);
    *in_ECX = iVar1;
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
  
  iVar1 = FUN_004665d0(0xc0,DAT_01942e4c);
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



// 007b3ec0  FUN_007b3ec0

void FUN_007b3ec0(void)

{
  FUN_007abfb0();
  return;
}



// 007b3f00  FUN_007b3f00

void FUN_007b3f00(void)

{
  FUN_007ac000();
  return;
}



// 007b3f30  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc0,DAT_01942e4c);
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
  if (puVar1 != (undefined4 *)0xfffffff8) {
    Netlib::Moniker::ctor_dtor(param_3);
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
  FUN_007abfb0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)FUN_007aa0d0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = FUN_007aa220(piVar6);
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
            FUN_007aa1d0(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_007b41de;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_007aa240(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_007aa1d0(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_007aa240(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_007aa1d0(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_007aa240(piVar3);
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
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 007b4270  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_011e86e4);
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
  FUN_007ac000(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)FUN_007aa120(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = FUN_007aa330(piVar6);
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
            FUN_007aa2e0(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_007b44fe;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_007aa350(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_007aa2e0(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_007aa350(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_007aa2e0(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_007aa350(piVar3);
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
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 007b4590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_011e86e4);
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



// 007b4710  FUN_007b4710

void FUN_007b4710(int param_1,int param_2,undefined8 *param_3)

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



// 007b48c0  FUN_007b48c0

void FUN_007b48c0(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x58),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x50),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007b4910  FUN_007b4910

void FUN_007b4910(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  iVar2 = FUN_007b0500();
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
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
  cVar1 = FUN_007ade20();
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0xd28) = 0x3f800000;
  }
  iVar3 = FUN_007b0500();
  if ((iVar3 == 0) || (fVar6 = 0.3, *(float *)(iVar3 + 0xfc) <= 0.3)) {
    fVar6 = *(float *)(in_ECX + 0xdf0) - param_1;
  }
  *(float *)(in_ECX + 0xdf0) = fVar6;
  return;
}



// 007b4a70  sr::Biped::vf2D

undefined4 sr::Biped::vf2D(int param_1,undefined4 param_2,undefined4 param_3)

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
  int *in_ECX;
  undefined1 *puVar13;
  undefined1 auStack_c2 [14];
  undefined4 uStack_b4;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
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
  local_ac = *(undefined4 *)(param_1 + 8);
  in_ECX[0x2f0] = 0;
  piVar4 = *(int **)(param_1 + 0xc);
  (**(code **)(*DAT_0127905c + 0x100))(uVar8);
  iVar9 = (**(code **)(*in_ECX + 0x8c))(auStack_80);
  local_ac = *(undefined4 *)(iVar9 + 0x24);
  uStack_a8 = *(undefined4 *)(iVar9 + 0x28);
  uStack_a4 = *(undefined4 *)(iVar9 + 0x2c);
  iVar9 = FUN_0058ceb0(&local_ac,0,0);
  uStack_88 = 0;
  puStack_18 = (undefined1 *)0x0;
  if ((iVar9 == 0) && (iVar9 = FUN_0058ceb0(&local_ac,0x3f800000,0), iVar9 == 0)) {
    if ((char)in_ECX[0x267] == '\0') {
      *(undefined8 *)(in_ECX + 0x268) = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    *(undefined1 *)(in_ECX + 0x267) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x267) = 0;
  }
  if (((char)in_ECX[0x267] != '\0') &&
     (5.0 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x268))) {
    FUN_007209b0(in_ECX,0x3f800000);
  }
  *(undefined1 *)(in_ECX + 0xd4) = 0;
  puStack_18 = (undefined1 *)0xffffffff;
  if ((((uint)piVar4[0x21] >> 0xb & 1) != 0) || (cVar7 = FUN_007ade20(), cVar7 == '\0')) {
    *(undefined1 *)(in_ECX + 0xd4) = 1;
  }
  piVar4[0x21] = piVar4[0x21] & 0xfffff7ff;
  uVar10 = VTV::vf2D(param_1,param_2,param_3);
  uVar11 = (&DAT_011e8cf0)[(in_ECX[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x18] & 0xffffU) * 2] != in_ECX[0x18]) {
    uVar11 = 0;
  }
  uVar11 = (**(code **)(*in_ECX + 0x124))(uVar11);
  FUN_00514b80(uVar11);
  if (((&DAT_011e8cf4)[(in_ECX[0x13a] & 0xffffU) * 2] == in_ECX[0x13a]) &&
     ((&DAT_011e8cf0)[(in_ECX[0x13a] & 0xffffU) * 2] != 0)) {
    puVar13 = auStack_58;
    FUN_006a4fd0(puVar13);
    iVar9 = FUN_00528510(puVar13);
    in_ECX[0x38e] = *(int *)(iVar9 + 0x28);
  }
  FUN_007ab420(&iStack_98);
  in_ECX[0x399] = iStack_98;
  in_ECX[0x39a] = iStack_94;
  in_ECX[0x39b] = iStack_90;
  FUN_004f11a0(in_ECX + 0xee);
  if ((in_ECX[999] != in_ECX[0x3e6]) && (in_ECX[999] != 0)) {
    FUN_007adf50();
  }
  (**(code **)(*in_ECX + 0x138))();
  FUN_00968530(param_1);
  if ((char)in_ECX[0xd4] != '\0') {
    FUN_009685c0(uStack_b4);
    FUN_0096e450();
    pcVar5 = *(code **)(*piVar4 + 0x5c);
    piVar4[0x21] = piVar4[0x21] | 2;
    (*pcVar5)(0xffffffff);
  }
  FUN_00944970(param_1);
  iVar9 = FUN_0093f060();
  iVar12 = 0;
  if (iVar9 != 0) {
    iVar12 = FUN_0071eb40();
  }
  if (((char)in_ECX[0xd4] != '\0') && (iVar12 == 0)) {
    FUN_0096e510(uStack_b4);
  }
  FUN_007b3380(param_1);
  FUN_007d5a60(uStack_b4);
  FUN_007d3390();
  if (0.0001 < ABS((float)*(double *)(DAT_0126deec + 0x40))) {
    iVar9 = *(int *)(param_1 + 0xc);
    fVar2 = *(float *)(iVar9 + 0xb8);
    fVar3 = *(float *)(iVar9 + 0xbc);
    fVar6 = 1.0 / (float)*(double *)(DAT_0126deec + 0x40);
    in_ECX[0x32d] = (int)((*(float *)(iVar9 + 0xb4) - (float)in_ECX[0x311]) * fVar6);
    in_ECX[0x32e] = (int)((fVar2 - (float)in_ECX[0x312]) * fVar6);
    in_ECX[0x32f] = (int)((fVar3 - (float)in_ECX[0x313]) * fVar6);
  }
  iVar9 = in_ECX[0x36b];
  if ((char)in_ECX[0x36c] == '\0') {
    if (iVar9 < in_ECX[0x365]) {
      if ((*(byte *)(in_ECX[0x364] + 0x18 + iVar9 * 0x1c) & 1) != 0) {
        uStack_a4 = 0x7f7fffff;
        uStack_a0 = 0x7f7fffff;
        uStack_9c = 0x7f7fffff;
        FUN_007d8700(uStack_b4,1,&uStack_a4);
        puVar1 = (uint *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      if ((*(byte *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c) & 2) != 0) {
        FUN_007ad000(uStack_b4);
        puVar1 = (uint *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c);
        *puVar1 = *puVar1 & 0xfffffffd;
      }
      if ((*(byte *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c) & 4) != 0) {
        (**(code **)(*in_ECX + 0x250))(uStack_b4);
        puVar1 = (uint *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c);
        *puVar1 = *puVar1 & 0xfffffffb;
      }
      if ((*(byte *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c) & 8) != 0) {
        (**(code **)(*in_ECX + 0x244))();
        puVar1 = (uint *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c);
        *puVar1 = *puVar1 & 0xfffffff7;
      }
    }
  }
  else if (iVar9 < in_ECX[0x365]) {
    puVar1 = (uint *)(in_ECX[0x364] + 0x18 + iVar9 * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((in_ECX[0x373] | uVar8) ^ uVar8) & 1 ^ uVar8;
    in_ECX[0x373] = in_ECX[0x373] & 0xfffffffe;
    puVar1 = (uint *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((in_ECX[0x373] | uVar8) ^ uVar8) & 2 ^ uVar8;
    in_ECX[0x373] = in_ECX[0x373] & 0xfffffffd;
    puVar1 = (uint *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((in_ECX[0x373] | uVar8) ^ uVar8) & 4 ^ uVar8;
    in_ECX[0x373] = in_ECX[0x373] & 0xfffffffb;
    puVar1 = (uint *)(in_ECX[0x364] + 0x18 + in_ECX[0x36b] * 0x1c);
    uVar8 = *puVar1;
    *puVar1 = ((in_ECX[0x373] | uVar8) ^ uVar8) & 8 ^ uVar8;
    in_ECX[0x373] = in_ECX[0x373] & 0xfffffff7;
  }
  ExceptionList = pvStack_24;
  return uVar10;
}



// 007b50d0  FUN_007b50d0

void FUN_007b50d0(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 0xdac) = 0;
  if (*(int *)(in_ECX + 0xd94) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xd94) == 500) {
LAB_007b51c1:
    *(undefined4 *)(in_ECX + 0xd98) = *param_1;
    uVar1 = *param_1;
    *(undefined1 *)(in_ECX + 0xdb0) = 1;
    *(undefined4 *)(in_ECX + 0xda8) = uVar1;
    return;
  }
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(14000,&DAT_011e86e0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x1c,500,FUN_007b16c0);
  }
  if (*(int *)(in_ECX + 0xd90) == 0) {
    *(void **)(in_ECX + 0xd90) = pvVar2;
    *(undefined4 *)(in_ECX + 0xd94) = 500;
    goto LAB_007b51c1;
  }
  iVar3 = *(int *)(in_ECX + 0xd94);
  if (iVar3 < 0x1f5) {
    if (iVar3 == 0) goto LAB_007b519c;
  }
  else {
    iVar3 = 500;
  }
  iVar4 = iVar3 * 0x1c;
  do {
    iVar4 = iVar4 + -0x1c;
    iVar3 = iVar3 + -1;
    FUN_007aca10(*(int *)(in_ECX + 0xd90) + iVar4);
  } while (iVar3 != 0);
LAB_007b519c:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
}



// 007b51f0  FUN_007b51f0

void FUN_007b51f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007b5210  FUN_007b5210

void FUN_007b5210(void)

{
  int in_ECX;
  
  FUN_007b0e80();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007b5230  FUN_007b5230

void FUN_007b5230(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 007b5250  FUN_007b5250

void FUN_007b5250(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 007b5270  FUN_007b5270

void FUN_007b5270(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007b5290  FUN_007b5290

void FUN_007b5290(void)

{
  int in_ECX;
  
  FUN_007b0f40();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007b52c0  FUN_007b52c0

void FUN_007b52c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 007b5330  FUN_007b5330

void FUN_007b5330(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e574b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007b3da0(&param_2,param_1);
  local_4 = 0;
  FUN_007b3da0(&param_2,param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// 007b53a0  FUN_007b53a0

void FUN_007b53a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007b53c0  FUN_007b53c0

void FUN_007b53c0(void)

{
  int in_ECX;
  
  FUN_007b0cd0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007b5420  FUN_007b5420

void FUN_007b5420(void)

{
  FUN_007abfb0();
  return;
}



// 007b5430  FUN_007b5430

void FUN_007b5430(void)

{
  FUN_007ac000();
  return;
}



// 007b5480  FUN_007b5480

void FUN_007b5480(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_007ac120(piVar6[1]);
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



// 007b5540  FUN_007b5540

void FUN_007b5540(void)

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



// 007b5570  FUN_007b5570

void FUN_007b5570(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_007ac170(piVar6[1]);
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



// 007b5630  FUN_007b5630

void FUN_007b5630(void)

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



// 007b5660  FUN_007b5660

void FUN_007b5660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007aa740(param_1,param_2,param_3);
  return;
}



// 007b5850  sr::Biped::vf02

void sr::Biped::vf02(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int in_ECX;
  undefined1 uStack00000000;
  undefined1 auStack_16 [2];
  undefined4 local_14;
  undefined4 local_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar2 = param_2;
  Object::vf02(param_1,param_2);
  if ((*(int *)(iVar2 + 0xc) < 1) &&
     (FUN_004904b0(param_1,in_ECX + 0x328), *(char *)(DAT_0126de9c + 0x20) != '\0')) {
    param_2 = *(undefined4 *)(in_ECX + 0x8b8);
    local_14 = 0;
    local_10 = 0;
    (**(code **)(*param_1 + 0x1c))(&param_2,4);
    piVar7 = (int *)FUN_007b5230(&local_14);
    if (*piVar7 != 0) {
      iVar2 = piVar7[1];
      iVar3 = *(int *)(*piVar7 + 4);
      while (iVar2 != iVar3) {
        uStack_4 = *(undefined4 *)(iVar2 + 0xc);
        (**(code **)(*param_1 + 0x1c))(&uStack_4,4);
        FUN_007abfb0();
      }
    }
    (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
    piVar7 = (int *)FUN_007b5250(auStack_16 + -6);
    if (*piVar7 != 0) {
      piVar4 = (int *)piVar7[1];
      piVar7 = *(int **)(*piVar7 + 4);
      while (piVar4 != piVar7) {
        aiStack_c[0] = piVar4[3];
        (**(code **)(*param_1 + 0x1c))(aiStack_c,4);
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
  int *piVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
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
  undefined1 auStack_1c4 [208];
  undefined1 auStack_f4 [212];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57543;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar7 = (int *)(&DAT_011e8cf0)[(in_ECX[0x28] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x28] & 0xffffU) * 2] != in_ECX[0x28]) {
    piVar7 = (int *)0x0;
  }
  dVar2 = (double)*(int *)(DAT_01279074 + 0x134);
  if (*(int *)(DAT_01279074 + 0x134) < 0) {
    dVar2 = dVar2 + 4294967296.0;
  }
  dVar2 = dVar2 / 1000.0;
  cVar3 = FUN_006283f0(DAT_01106d90 ^ (uint)(auStack_542 + -0xe));
  if (cVar3 != '\0') {
    FUN_00bbb660();
    local_14 = 0;
    hk_006253e0(in_ECX[0x23],dVar2,param_1);
    local_14 = 0xffffffff;
    FUN_00bbb6a0();
    iVar4 = FUN_004ce200();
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
    iVar4 = FUN_004ce200();
    local_4e0 = *(float *)(iVar4 + 0xb4);
    local_4dc = *(float *)(iVar4 + 0xb8);
    local_4d8 = *(float *)(iVar4 + 0xbc);
    param_1 = 1.0 / param_1;
    local_4ec = param_1 * (local_4e0 - local_4e0);
    local_4e8 = (local_4dc - local_4dc) * param_1;
    local_4e4 = (local_4d8 - local_4d8) * param_1;
    FUN_00609fd0(local_400,&local_4e0);
    FUN_00609fd0(local_3f0,&local_4ec);
    FUN_00bbb660();
    local_14 = 1;
    FUN_00b58fc0(local_400);
    hk_00b59000(local_3f0);
    local_14 = 0xffffffff;
    FUN_00bbb6a0();
    (**(code **)(*in_ECX + 0x90))(&local_440);
    goto LAB_007b67b3;
  }
  (**(code **)(*piVar7 + 0xd4))();
  hk_00bc9290(&fStack_504,dVar2);
  hk_00bc9770(afStack_4f4,dVar2);
  hk_00bc9770(&uStack_4f8,dVar2);
  uVar5 = FUN_006fd750();
  uStack_4c8 = uStack_4f8;
  fStack_4c4 = afStack_4f4[0];
  fStack_4c0 = 0.0;
  FUN_00959a60(uVar5,&uStack_4c8);
  FUN_004f11a0(in_ECX + 0xee);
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
  FUN_004f11a0(afStack_530 + 3);
  fStack_450 = fStack_508;
  fStack_44c = fStack_504;
  uStack_448 = uStack_500;
  (**(code **)(*in_ECX + 0x90))(&fStack_474);
  iVar4 = FUN_004ce200();
  fVar10 = *(float *)(iVar4 + 0xb8);
  fVar9 = *(float *)(iVar4 + 0xbc);
  local_4dc = fStack_50c;
  local_4d8 = fStack_508;
  fStack_4bc = 1.0 / param_1;
  fStack_4c4 = fStack_4bc * (fStack_50c - *(float *)(iVar4 + 0xb4));
  in_ECX[0x327] = (int)fStack_4c4;
  fStack_4c0 = (fStack_508 - fVar10) * fStack_4bc;
  in_ECX[0x328] = (int)fStack_4c0;
  fStack_4bc = (fStack_504 - fVar9) * fStack_4bc;
  in_ECX[0x329] = (int)fStack_4bc;
  fStack_4d4 = fStack_504;
  in_ECX[0x31b] = (int)(fStack_4c4 * *param_2 + fStack_4c0 * param_2[1] + fStack_4bc * param_2[2]);
  in_ECX[0x31c] = (int)(param_2[4] * fStack_4c0 + param_2[3] * fStack_4c4 + param_2[5] * fStack_4bc)
  ;
  fVar10 = fStack_4c4 * param_2[6] + fStack_4c0 * param_2[7] + fStack_4bc * param_2[8];
  in_ECX[0x31d] = (int)fVar10;
  pcVar1 = *(code **)(*in_ECX + 0xfc);
  fVar10 = SQRT((float)in_ECX[0x31b] * (float)in_ECX[0x31b] + fVar10 * fVar10);
  in_ECX[0x317] = (int)fVar10;
  in_ECX[0x107] = (int)fVar10;
  fVar8 = (float10)(*pcVar1)();
  afStack_4f4[0] = (float)fVar8;
  iVar4 = in_ECX[0x23];
  fVar10 = *(float *)(iVar4 + 0x1c) * *param_2 + *(float *)(iVar4 + 0x20) * param_2[1] +
           *(float *)(iVar4 + 0x24) * param_2[2];
  fVar9 = *(float *)(iVar4 + 0x1c) * param_2[6] + *(float *)(iVar4 + 0x20) * param_2[7] +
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
    if (0.0 <= fVar10) {
      if (fVar10 < 0.1) {
        fVar10 = 0.1;
      }
    }
    else if (-0.1 < fVar10) {
      fVar10 = -0.1;
    }
    afStack_530[0] = fVar10 / afStack_4f4[0];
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
    if (0.0 <= fVar9) {
      if (fVar9 < 0.1) {
        fVar9 = 0.1;
      }
    }
    else if (-0.1 < fVar9) {
      fVar9 = -0.1;
    }
    afStack_530[2] = fVar9 / afStack_4f4[0];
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
  FUN_007b17f0(uStack_53c,afStack_530);
  FUN_00609fd0(auStack_3d4,&local_4d8);
  FUN_00609fd0(auStack_3e4,&fStack_4c0);
  FUN_00bbb660();
  puStack_18 = (undefined1 *)0x2;
  puVar6 = (undefined4 *)FUN_00b58fb0();
  afStack_530[3] = (float)*puVar6;
  afStack_530[4] = (float)puVar6[1];
  uStack_51c = puVar6[2];
  uStack_518 = puVar6[3];
  FUN_00b58fc0(auStack_3d4);
  hk_00b59000(auStack_3e4);
  puStack_18 = (undefined1 *)0xffffffff;
  FUN_00bbb6a0();
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  FUN_00609fd0(local_414,&DAT_01942f84);
  puStack_354 = auStack_344;
  uStack_34c = 0x80000008;
  uStack_350 = 0;
  uStack_360 = 0x7f7fffee;
  ppuStack_364 = vftable;
  puStack_18 = (undefined1 *)0x3;
  FUN_00bbb5b0();
  puStack_18._0_1_ = 4;
  hk_00b5ba00(local_414,aiStack_394,&ppuStack_364);
  puStack_18._0_1_ = 3;
  w_InterlockedExchangeAdd();
  FUN_00609fb0(piVar7 + 0x40,auStack_384);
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
      FUN_00bbb5b0();
      puStack_18._0_1_ = 6;
      cVar3 = AdeptWorldRayCaster::ctor_dtor(auStack_1c4,piVar7[0x2c]);
      if (cVar3 == '\0') {
        in_ECX[0x34c] = (int)((float)in_ECX[0x34c] + param_1);
        *(undefined1 *)(in_ECX + 0x33f) = 0;
        *(undefined1 *)((int)piVar7 + 0xad) = 0;
      }
      else {
        *(undefined1 *)((int)piVar7 + 0xad) = 1;
        *(undefined1 *)(in_ECX + 0x33f) = 1;
      }
      puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,5);
      w_InterlockedExchangeAdd();
      goto LAB_007b6746;
    }
    *(undefined1 *)(in_ECX + 0x33f) = 1;
    *(undefined1 *)((int)piVar7 + 0xad) = 1;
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
    FUN_00bbb5b0();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,8);
    if ((aiStack_394[0] == 2) ||
       (cVar3 = AdeptWorldRayCaster::ctor_dtor(auStack_f4,piVar7[0x2c]), cVar3 != '\0')) {
      *(undefined1 *)((int)piVar7 + 0xad) = 1;
      *(undefined1 *)(in_ECX + 0x33f) = 1;
    }
    else {
      in_ECX[0x34c] = 0;
      *(undefined1 *)(in_ECX + 0x33f) = 0;
      *(undefined1 *)((int)piVar7 + 0xad) = 0;
    }
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,7);
    w_InterlockedExchangeAdd();
LAB_007b6746:
    puStack_18._0_1_ = 3;
    BaseRayCaster::ctor_dtor();
  }
  cVar3 = FUN_006283f0();
  if (cVar3 != '\0') {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  if (((char)in_ECX[0x23a] != '\0') && (*(char *)((int)in_ECX + 0x8e9) != '\0')) {
    *(undefined1 *)((int)piVar7 + 0xad) = 1;
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  if ((char)in_ECX[0x33c] != '\0') {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
    *(undefined1 *)((int)piVar7 + 0xad) = 1;
  }
  puStack_18 = (undefined1 *)0xffffffff;
  FUN_00610040();
LAB_007b67b3:
  (**(code **)(*in_ECX + 0x234))();
  ExceptionList = pvStack_20;
  return;
}



// 007b6800  FUN_007b6800

void FUN_007b6800(void)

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
  
  FUN_007b5250(local_18);
  piVar4 = local_14;
  if (local_14 != local_10) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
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
  FUN_007b5230(local_c);
  piVar4 = piStack_8;
  if (piStack_8 != piStack_4) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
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



// 007b69a0  FUN_007b69a0

void FUN_007b69a0(float *param_1)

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
  undefined ***pppuStack_430;
  undefined ***pppuStack_42c;
  undefined **ppuStack_428;
  undefined4 uStack_424;
  char cStack_40d;
  undefined4 uStack_40c;
  undefined **local_404;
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
  undefined *local_3b8;
  float local_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  undefined **ppuStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_378;
  undefined **local_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  undefined4 uStack_358;
  float local_354;
  float fStack_350;
  float fStack_34c;
  float afStack_344 [4];
  undefined **local_334;
  undefined *puStack_330;
  char cStack_32c;
  undefined1 auStack_324 [16];
  undefined **ppuStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  undefined1 uStack_304;
  bool bStack_303;
  undefined **ppuStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  float fStack_2cc;
  float fStack_2c8;
  undefined **ppuStack_2c4;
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
  undefined **ppuStack_1c4;
  undefined4 uStack_1c0;
  undefined1 *puStack_1b4;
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
  ppuStack_428 = (undefined **)0x7b6a84;
  ExceptionList = &local_1c;
  local_404 = (undefined **)FUN_006fd750();
  ppuStack_428 = (undefined **)0x7b6a90;
  fVar8 = (float)FUN_004ce200();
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
    ppuStack_428 = (undefined **)&DAT_01277a08;
    pppuStack_42c = (undefined ***)&DAT_012779f8;
    pppuStack_430 = (undefined ***)0x7b6d6b;
    cVar7 = FUN_004a8f40();
    if (cVar7 == '\0') {
      local_3f8 = 1.0 / SQRT(local_3f0 * local_3f0 + local_3ec * local_3ec + local_3e8 * local_3e8);
      local_400 = local_3f8 * local_3f0;
      local_3fc = local_3f8 * local_3ec;
      local_3f8 = local_3f8 * local_3e8;
      local_3e8 = 1.0 / SQRT(local_3cc * local_3cc + local_3d0 * local_3d0 + local_3c8 * local_3c8);
      local_3f0 = local_3e8 * local_3d0;
      local_3ec = local_3e8 * local_3cc;
      ppuStack_428 = (undefined **)&local_3f0;
      pppuStack_42c = (undefined ***)&local_400;
      local_3e8 = local_3e8 * local_3c8;
      pppuStack_430 = (undefined ***)0x7b6ebc;
      hk_007b2e90();
    }
    else if ((char)in_ECX[0x33c] != '\0') {
      ppuStack_428 = (undefined **)0x7b6ece;
      hk_007b31b0();
    }
  }
  else {
    in_ECX[0x362] = (int)((float)in_ECX[0x362] - param_1);
    *(undefined1 *)(in_ECX + 0x33c) = 0;
  }
  ppuStack_428 = local_404;
  pppuStack_42c = (undefined ***)0x7b6eda;
  cVar7 = FUN_008dc7e0();
  if (cVar7 != '\0') {
    *(undefined1 *)(in_ECX + 0x33c) = 0;
  }
  local_290 = &local_240;
  afStack_344[1] = 0.0;
  afStack_344[2] = 0.0;
  afStack_344[3] = 0.0;
  local_334 = (undefined **)0x0;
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
  ppuStack_428 = (undefined **)0x7b6f7d;
  iVar9 = FUN_005bb620();
  uVar4 = *(undefined4 *)(iVar9 + 0x48);
  local_3b8 = local_404[0x15a];
  ppuStack_428 = (undefined **)0x1;
  pppuStack_42c = (undefined ***)&local_3b4;
  pppuStack_430 = (undefined ***)&local_3c4;
  pfStack_434 = &local_354;
  FUN_007b1a30(&local_374,&local_3d4);
  if (SQRT(local_3b4 * local_3b4 + local_3c4 * local_3c4) * (float)local_374 < 0.1) {
    local_3c4 = 0.0;
    local_3b4 = 0.0;
  }
  ppuStack_428 = (undefined **)0x7b7042;
  iVar10 = FUN_007aba10();
  uStack_40c = (uint)(uint3)uStack_40c;
  if ((iVar10 != 0) &&
     (uStack_40c = CONCAT13(*(char *)(iVar10 + 0x6a),uVar6), *(char *)(iVar10 + 0x6a) != '\0')) {
    ppuStack_428 = (undefined **)0x7b7062;
    (**(code **)(*in_ECX + 0x234))();
  }
  pppuStack_42c = (undefined ***)&local_200;
  pppuStack_430 = (undefined ***)0x7b7070;
  ppuStack_428 = (undefined **)(in_ECX + 0x2f4);
  FUN_00609fd0();
  ppuStack_428 = (undefined **)&local_400;
  pppuStack_42c = (undefined ***)0x7b7084;
  pppuStack_42c = (undefined ***)(**(code **)(*in_ECX + 0x110))();
  pppuStack_430 = (undefined ***)local_1f4;
  pfStack_434 = (float *)0x7b7092;
  FUN_00609fd0();
  if (((char)in_ECX[0x23a] != '\0') && ((char)in_ECX[0x336] == '\0')) {
    uStack_1df = *(undefined1 *)((int)in_ECX + 0x8e9);
    pppuStack_42c = (undefined ***)(in_ECX + 0x237);
    pppuStack_430 = (undefined ***)auStack_214;
    uStack_1e0 = 1;
    pfStack_434 = (float *)0x7b70d0;
    FUN_00609fd0();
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
    pppuStack_42c = (undefined ***)0xb;
    pppuStack_430 = (undefined ***)0x7b71b1;
    iVar10 = FUN_007d5e70();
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
  pppuStack_42c = (undefined ***)0x13;
  pppuStack_430 = (undefined ***)0x7b721b;
  cVar7 = FUN_007d8ca0();
  if (cVar7 != '\0') {
    pppuStack_42c = (undefined ***)0x7b7226;
    cVar7 = FUN_009403a0();
    if (cVar7 == '\0') {
      pppuStack_42c = (undefined ***)0x13;
      pppuStack_430 = (undefined ***)0x7b7233;
      cVar7 = FUN_007d8d20();
      pppuStack_42c = (undefined ***)0x13;
      pppuStack_430 = (undefined ***)0x7b723e;
      iVar10 = FUN_007d5e70();
      if (cVar7 == '\0') {
        local_3c4 = *(float *)(iVar10 + 0xf0);
      }
      else {
        local_3c4 = *(float *)(iVar10 + 0x130);
      }
    }
  }
  pppuStack_42c = (undefined ***)local_3c4;
  pppuStack_430 = (undefined ***)uStack_358;
  pfStack_434 = pfStack_3d8;
  hk_00629350(uStack_378);
  pppuStack_42c = (undefined ***)0x7b7294;
  cVar7 = FUN_007ade20();
  pppuStack_42c = (undefined ***)(uint)(cVar7 != '\0');
  pppuStack_430 = (undefined ***)0x7b72a5;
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
    pppuStack_42c = (undefined ***)(in_ECX + 0x338);
    if ((((float)in_ECX[0x338] == DAT_01279318) && ((float)in_ECX[0x339] == DAT_0127931c)) &&
       ((float)in_ECX[0x33a] == DAT_01279320)) goto LAB_007b73f4;
    pppuStack_430 = (undefined ***)&uStack_2b4;
    pfStack_434 = (float *)0x7b73ef;
    FUN_00609fd0();
  }
  else {
LAB_007b73f4:
    pppuStack_42c = (undefined ***)0x7b73fd;
    puVar11 = (undefined4 *)FUN_00b58ff0();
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
    pppuStack_42c = (undefined ***)0x7b7486;
    pppuStack_42c = (undefined ***)FUN_004ce200();
    pppuStack_430 = (undefined ***)0x7b7491;
    iVar10 = (**(code **)(iVar15 + 0x124))();
    local_3ec = 1.0 / (float)in_ECX[0x36a];
    fStack_3f4 = ((*pfVar12 - *(float *)(iVar10 + 0x24)) - (float)in_ECX[0x367]) * local_3ec;
    local_3f0 = local_3ec * ((pfVar12[1] - *(float *)(iVar10 + 0x28)) - (float)in_ECX[0x368]);
    local_3ec = local_3ec * ((pfVar12[2] - *(float *)(iVar10 + 0x2c)) - (float)in_ECX[0x369]);
    pppuStack_42c = (undefined ***)0x7b758f;
    fVar17 = (float10)FUN_004a9020();
    if ((((float10)400.0 < fVar17) && (3 < in_ECX[0x36b])) ||
       ((local_3f0 < 0.0 && (((char)in_ECX[0x33f] != '\0' && (in_ECX[0x365] / 2 < in_ECX[0x36b])))))
       ) {
      if (in_ECX[0x365] != 0) {
        pppuStack_430 = (undefined ***)in_ECX[0x364];
        pppuStack_42c = (undefined ***)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
        pfStack_434 = (float *)&UNK_007b75ed;
        FUN_00466680();
      }
      in_ECX[0x36b] = 0;
      if (((char)in_ECX[0x33f] != '\0') && (local_3f0 < 0.0)) {
        in_ECX[0x357] = (int)local_3f0;
        in_ECX[0x356] = (int)fStack_3f4;
        in_ECX[0x358] = (int)local_3ec;
      }
    }
    else {
      pppuStack_42c = (undefined ***)&fStack_3f4;
      pppuStack_430 = (undefined ***)&uStack_2b4;
      pfStack_434 = (float *)0x7b764e;
      FUN_00609fd0();
    }
    fVar8 = fStack_3c0;
  }
  pppuStack_42c = (undefined ***)0x7b7666;
  FUN_00bbb5b0();
  puStack_18 = (undefined1 *)0x0;
  pppuStack_42c = (undefined ***)0x7b767c;
  pfVar12 = (float *)FUN_00b58fb0();
  ppuStack_2c4 = (undefined **)*pfVar12;
  fStack_2c0 = pfVar12[1];
  fStack_2bc = pfVar12[2];
  fStack_2b8 = pfVar12[3];
  puStack_18 = (undefined1 *)0xffffffff;
  pppuStack_42c = (undefined ***)0x7b76cf;
  w_InterlockedExchangeAdd();
  iStack_1e4 = in_ECX[799];
  local_334 = (undefined **)local_3c8;
  puStack_330 = local_3b8;
  fStack_2a4 = local_3bc * 0.0;
  fStack_2a0 = local_3bc * -1.0;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  pppuStack_430 = (undefined ***)auStack_324;
  pppuStack_42c = (undefined ***)&DAT_0127994c;
  pfStack_434 = (float *)0x7b778b;
  fStack_29c = fStack_2a4;
  fStack_298 = fStack_2a4;
  FUN_00609fd0();
  pppuStack_42c = &local_404;
  local_3b4 = 1.0;
  fStack_3b0 = 0.0;
  fStack_3ac = 0.0;
  fStack_3a8 = 0.0;
  ppuStack_3a4 = (undefined **)0x3f800000;
  fStack_3a0 = 0.0;
  fStack_39c = 0.0;
  fStack_398 = 0.0;
  local_400 = (float)in_ECX[0xef];
  fStack_394 = 1.0;
  local_404 = (undefined **)0x0;
  local_3fc = 0.0;
  pppuStack_430 = (undefined ***)0x7b7811;
  FUN_004f11a0();
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0.0;
    DAT_01279930 = 0.0;
    DAT_01279934 = 1.0;
  }
  fStack_280 = DAT_01279930 * fStack_3a8 + local_3b4 * DAT_0127992c + DAT_01279934 * fStack_39c;
  fStack_27c = DAT_01279930 * (float)ppuStack_3a4 + fStack_3b0 * DAT_0127992c +
               DAT_01279934 * fStack_398;
  pppuStack_42c = (undefined ***)&fStack_280;
  pppuStack_430 = &ppuStack_314;
  fStack_278 = DAT_01279930 * fStack_3a0 + fStack_3ac * DAT_0127992c + DAT_01279934 * fStack_394;
  pfStack_434 = (float *)0x7b795a;
  FUN_00609fd0();
  if ((char)in_ECX[0x33c] == '\0') {
    if ((_DAT_01942f90 & 1) == 0) {
      _DAT_01942f90 = _DAT_01942f90 | 1;
      DAT_01942f84 = 0x80000000;
      DAT_01942f88 = 0xbf800000;
      DAT_01942f8c = 0x80000000;
    }
    pppuStack_430 = (undefined ***)afStack_1d4;
    pppuStack_42c = (undefined ***)&DAT_01942f84;
    pfStack_434 = (float *)0x7b7ef1;
    FUN_00609fd0();
    puStack_1b4 = auStack_1a4;
    uStack_1ac = 0x80000008;
    uStack_1b0 = 0;
    uStack_1c0 = 0x7f7fffee;
    ppuStack_1c4 = vftable;
    puStack_18 = (undefined1 *)0x3;
    pppuStack_42c = (undefined ***)0x7b7f50;
    FUN_00bbb5b0();
    pppuStack_42c = &ppuStack_1c4;
    pppuStack_430 = (undefined ***)&local_3b4;
    pfStack_434 = afStack_1d4;
    puStack_18._0_1_ = 4;
    hk_00b5ba00();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,3);
    pppuStack_42c = (undefined ***)0x7b7f8d;
    w_InterlockedExchangeAdd();
    pppuStack_42c = &ppuStack_3a4;
    pppuStack_430 = (undefined ***)(uStack_40c + 0x100);
    pfStack_434 = (float *)0x7b7fa5;
    FUN_00609fb0();
    bStack_303 = local_3b4 == 2.8026e-45;
    if ((char)in_ECX[0x340] == '\0') {
      if (*(char *)((int)in_ECX + 0xcff) != '\0') {
        bStack_303 = false;
      }
    }
    else {
      fStack_3a0 = 1.0;
      fVar18 = (float)in_ECX[0x341];
      ppuStack_3a4 = (undefined **)0x0;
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
      pppuStack_42c = (undefined ***)0x7b815d;
      pppuStack_42c = (undefined ***)FUN_0053d440();
      pppuStack_430 = &ppuStack_2f4;
      pfStack_434 = (float *)0x7b816b;
      FUN_00609fd0();
      pfStack_434 = (float *)0x7b8170;
      pfStack_434 = (float *)FUN_004a8ec0();
      FUN_00609fd0(&fStack_2e4);
      pppuStack_42c = (undefined ***)0x7b8186;
      puVar14 = (undefined4 *)FUN_0053d440();
      uVar2 = puVar14[1];
      uVar3 = puVar14[2];
      iVar10 = in_ECX[0x353];
      puVar11 = (undefined4 *)(in_ECX[0x34f] + iVar10 * 0xc);
      *puVar11 = *puVar14;
      puVar11[1] = uVar2;
      puVar11[2] = uVar3;
    }
    else {
      ppuStack_2f4 = ppuStack_3a4;
      fStack_2f0 = fStack_3a0;
      fStack_2ec = fStack_39c;
      fStack_2e8 = fStack_398;
      fStack_2e4 = fStack_394;
      uStack_2e0 = uStack_390;
      pppuStack_42c = &ppuStack_3a4;
      pppuStack_430 = &local_404;
      uStack_2dc = uStack_38c;
      uStack_2d8 = uStack_388;
      pfStack_434 = (float *)0x7b811b;
      FUN_00609fb0();
      iVar10 = in_ECX[0x353];
      pfVar12 = (float *)(in_ECX[0x34f] + iVar10 * 0xc);
      *pfVar12 = (float)local_404;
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
    pppuStack_430 = (undefined ***)DAT_012779fc;
    pppuStack_42c = (undefined ***)DAT_01277a00;
    hk_007ac360(&local_404);
    fVar18 = 1.0 / SQRT((float)local_404 * (float)local_404 + local_400 * local_400 +
                        local_3fc * local_3fc);
    in_ECX[0x37f] = (int)((float)local_404 * fVar18);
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
    pppuStack_430 = (undefined ***)afStack_1d4;
    pppuStack_42c = (undefined ***)&DAT_01942f84;
    pfStack_434 = (float *)0x7b79b4;
    FUN_00609fd0();
    puStack_1b4 = auStack_1a4;
    uStack_1ac = 0x80000008;
    uStack_1b0 = 0;
    uStack_1c0 = 0x7f7fffee;
    ppuStack_1c4 = vftable;
    puStack_18 = (undefined1 *)0x1;
    pppuStack_42c = (undefined ***)0x7b7a13;
    FUN_00bbb5b0();
    pppuStack_42c = &ppuStack_1c4;
    pppuStack_430 = (undefined ***)&local_3b4;
    pfStack_434 = afStack_1d4;
    puStack_18._0_1_ = 2;
    hk_00b5ba00();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
    pppuStack_42c = (undefined ***)0x7b7a50;
    w_InterlockedExchangeAdd();
    pppuStack_42c = &ppuStack_3a4;
    pppuStack_430 = (undefined ***)(uStack_40c + 0x100);
    pfStack_434 = (float *)0x7b7a68;
    FUN_00609fb0();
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
    pppuStack_430 = (undefined ***)&fStack_3f4;
    pppuStack_42c = (undefined ***)&DAT_0127994c;
    pfStack_434 = (float *)0x7b7b45;
    FUN_00609fd0();
    pfStack_434 = (float *)(in_ECX + 0x35c);
    FUN_00609fd0(&local_374);
    fVar18 = local_3f0 * fStack_36c - local_3ec * fStack_370;
    fVar1 = (float)local_374 * local_3ec - fStack_3f4 * fStack_36c;
    fVar5 = fStack_3f4 * fStack_370 - (float)local_374 * local_3f0;
    local_404 = (undefined **)(fVar5 * fStack_370 - fVar1 * fStack_36c);
    local_400 = fVar18 * fStack_36c - (float)local_374 * fVar5;
    local_3fc = (float)local_374 * fVar1 - fVar18 * fStack_370;
    local_3f8 = 0.0;
    fVar18 = (float)local_404 * (float)local_404 + local_400 * local_400 + local_3fc * local_3fc;
    if (fVar18 <= 0.001) {
      ppuStack_314 = local_404;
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
      ppuStack_314 = (undefined **)((float)local_404 * fVar18);
      fStack_310 = local_400 * fVar18;
    }
    pppuStack_42c = (undefined ***)(in_ECX + 0x35f);
    pppuStack_430 = (undefined ***)&fStack_2e4;
    pfStack_3d8 = (float *)((float)in_ECX[0x35d] * local_3d0 + (float)in_ECX[0x35c] * local_3d4 +
                           (float)in_ECX[0x35e] * local_3cc);
    fStack_30c = local_3fc;
    fStack_2ec = fStack_36c;
    fStack_308 = local_3f8;
    ppuStack_2f4 = local_374;
    fStack_2f0 = fStack_370;
    fStack_2e8 = fStack_368;
    pfStack_434 = (float *)0x7b7de4;
    FUN_00609fd0();
    fVar18 = *(float *)(iVar9 + 0x544);
    if (in_ECX[0x3e6] == 4) {
      fVar18 = *(float *)(iVar9 + 0x548);
    }
    if ((float)pfStack_3d8 <= 0.0) {
      if (fVar18 < (float)in_ECX[0x10d]) {
        puStack_330 = (undefined *)(-0.0 - (float)puStack_330);
      }
    }
    else {
      puStack_330 = (undefined *)(-0.0 - (float)puStack_330);
      if ((float)in_ECX[0x10d] < -0.0 - fVar18) {
        puStack_330 = (undefined *)(-0.0 - (float)puStack_330);
      }
      local_334 = (undefined **)(-0.0 - (float)local_334);
    }
  }
  puStack_18 = (undefined1 *)0xffffffff;
  pppuStack_42c = (undefined ***)0x7b82f1;
  FUN_00610040();
  pppuStack_42c = (undefined ***)&local_354;
  pppuStack_430 = (undefined ***)(afStack_344 + 4);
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
    local_404 = ppuStack_2c4;
    local_374 = ppuStack_2c4;
    pppuStack_42c = &local_374;
    local_3fc = fStack_2bc;
    fStack_36c = fStack_2bc;
    local_400 = fStack_2c0 - 0.5;
    pppuStack_430 = &local_404;
    fStack_370 = fStack_2c0 + 0.7;
    local_3f8 = fStack_2b8;
    fStack_368 = fStack_2b8;
    ClosestHitCollector::ctor_dtor(5);
    puStack_18 = (undefined1 *)0x5;
    pppuStack_42c = (undefined ***)0x7b8418;
    FUN_00bbb5b0();
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,6);
    if (*(char *)(uStack_40c + 0xad) == '\0') {
      pppuStack_42c = *(undefined ****)(uStack_40c + 0xb0);
      pppuStack_430 = &ppuStack_1c4;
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
    pppuStack_42c = (undefined ***)0x7b847a;
    w_InterlockedExchangeAdd();
    puStack_18 = (undefined1 *)0xffffffff;
    pppuStack_42c = (undefined ***)0x7b8491;
    BaseRayCaster::ctor_dtor();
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
    pppuStack_42c = (undefined ***)0x0;
    pppuStack_430 = (undefined ***)0x7b853b;
    FUN_007d90e0();
  }
  if ((cStack_32c != '\0') && ((char)in_ECX[0x33c] != '\0')) {
    in_ECX[0x362] = 0x3e99999a;
    *(undefined1 *)(in_ECX + 0x33c) = 0;
  }
  pppuStack_42c = (undefined ***)0x7b856c;
  cVar7 = FUN_006283f0();
  if (cVar7 != '\0') {
    *(undefined1 *)(in_ECX + 0x33f) = 1;
  }
  if ((char)in_ECX[0x231] != '\0') {
    pppuStack_42c = (undefined ***)0xb;
    pppuStack_430 = (undefined ***)0x7b8589;
    iVar10 = FUN_007d5e70();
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
    pppuStack_42c = (undefined ***)0x7b88b1;
    pppuStack_42c = (undefined ***)FUN_004ce200();
    pppuStack_430 = (undefined ***)0x7b88bc;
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
    pppuStack_42c = (undefined ***)&fStack_3f4;
    pppuStack_430 = (undefined ***)&local_354;
    local_3ec = (fVar18 - (float)in_ECX[0x369]) * local_3ec;
    pfStack_434 = (float *)0x7b8a0a;
    FUN_00609fd0();
    if ((char)in_ECX[0x374] != '\0') {
      pppuStack_42c = (undefined ***)&fStack_3f4;
      pfStack_434 = (float *)0x7b8a2b;
      pppuStack_430 = (undefined ***)iVar9;
      FUN_007b17f0();
    }
  }
  else {
    if (in_ECX[0x365] <= in_ECX[0x36b]) goto LAB_007b86ce;
    iVar9 = *in_ECX;
    pppuStack_42c = (undefined ***)0x7b8628;
    pppuStack_42c = (undefined ***)FUN_004ce200();
    pppuStack_430 = (undefined ***)0x7b8633;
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
  pppuStack_42c = (undefined ***)&local_354;
  pppuStack_430 = (undefined ***)(uStack_40c + 0x6c);
  pfStack_434 = (float *)0x7b86df;
  FUN_00609fb0();
  pfStack_434 = afStack_344;
  FUN_00609fb0(uStack_40c + 0x78);
  if (cStack_40d == '\0') {
    pppuStack_42c = (undefined ***)0x7b8706;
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
  pppuStack_42c = &local_404;
  local_404 = (undefined **)0x0;
  local_3fc = 0.0;
  pppuStack_430 = (undefined ***)0x7b8800;
  FUN_004f11a0();
  pppuStack_42c = (undefined ***)&uStack_274;
  pppuStack_430 = (undefined ***)0x7b8814;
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



// 007b8b80  FUN_007b8b80

void FUN_007b8b80(void)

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



// 007b8bf0  FUN_007b8bf0

void FUN_007b8bf0(void)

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



// 007b8c60  FUN_007b8c60

void FUN_007b8c60(int param_1,uint param_2,undefined8 *param_3)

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
      uVar3 = FUN_007aa740(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_007b3d60(uVar3,param_2,&local_24);
      FUN_007aa740(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x10 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 4) < param_2) {
      FUN_007b5660(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      FUN_007b3d60(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      FUN_007b14f0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = FUN_007b5660(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_007b4710(param_1,iVar5,iVar2);
    FUN_007b14f0(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 007b8de4  Catch_All@007b8de4

void Catch_All_007b8de4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 007b8df3  Catch_All@007b8df3

void Catch_All_007b8df3(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 007b8ec0  FUN_007b8ec0

void FUN_007b8ec0(uint param_1)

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
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar2 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar8,DAT_011e86d8);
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
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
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
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 007b91c0  sr::Biped::vf01

void sr::Biped::vf01(int *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  void *pvVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  undefined1 auStack_5a [10];
  undefined **appuStack_50 [3];
  int local_44 [6];
  int local_2c;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar11 = param_3;
  local_4 = -1;
  puStack_8 = &LAB_00e57608;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_5a + -0x12);
  ExceptionList = &local_c;
  iVar7 = param_3;
  uVar5 = FUN_0048dec0(param_2,DAT_019579e8);
  piVar13 = param_1;
  Object::vf01(param_1,uVar5,iVar7);
  if (*(int *)(iVar11 + 0xc) < 1) {
    FUN_00490460(piVar13,(int *)(in_ECX + 0x328),uVar4);
    if ((*(int *)(in_ECX + 0x32c) != 0) &&
       (LVar6 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x32c) + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x32c) + -4,DAT_011e86d8);
    }
    iVar7 = *(int *)(in_ECX + 0x328);
    *(int *)(in_ECX + 0x32c) = iVar7;
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + -4));
    }
    *(undefined4 *)(in_ECX + 0x790) = 0;
    iVar7 = FUN_006fd750();
    if (*(int *)(iVar7 + 0x648) != 0 || *(int *)(iVar7 + 0x64c) != 0) {
      IO::Resource::ctor_dtor(iVar7 + 0x648,1,1);
      local_4 = 0;
      if ((local_18 != 0) && (local_2c != 0)) {
        (**(code **)(local_44[0] + 0xc))(0);
        local_44[1] = 0xffffffec;
        iVar8 = FUN_0046dfc0(local_44,iVar11,4,DAT_01279334);
        if (iVar8 == 0) {
          *(undefined4 *)(in_ECX + 0x790) = 0;
        }
        else {
          *(undefined4 *)(in_ECX + 0x790) = *(undefined4 *)(iVar8 + 4);
        }
        FUN_00517ec0(0xffff,0xffffffff);
        *(uint *)(iVar8 + 0x84) = *(uint *)(iVar8 + 0x84) | 0x400;
      }
      local_4 = -1;
      IO::Stream::ctor_dtor();
    }
    std::bad_alloc::ctor_dtor(iVar11);
    FUN_00959560(iVar11);
    if ((*(char *)(DAT_0126de9c + 0x20) == '\0') &&
       (cVar3 = (**(code **)(*DAT_0127905c + 0xd4))(), cVar3 != '\0')) {
      FUN_0093f6b0();
    }
    uVar4 = *(uint *)(iVar7 + 0x814);
    param_3 = uVar4;
    if (uVar4 != *(uint *)(in_ECX + 0x870)) {
      if ((int)uVar4 < 1) {
        pvVar10 = *(void **)(in_ECX + 0x86c);
        if (pvVar10 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar10,8,*(int *)((int)pvVar10 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar10 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0x86c) = 0;
      }
      else {
        uVar12 = -(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 8);
        puVar9 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar12) | uVar12 + 4,&DAT_011e86e0);
        if (puVar9 == (uint *)0x0) {
          param_2 = (uint *)0x0;
        }
        else {
          *puVar9 = uVar4;
          _eh_vector_constructor_iterator_
                    (puVar9 + 1,8,uVar4,(_func_void_void_ptr *)&LAB_007ac560,
                     (_func_void_void_ptr *)&LAB_007abcf0);
          param_2 = puVar9 + 1;
        }
        if (*(int *)(in_ECX + 0x86c) != 0) {
          uVar4 = param_3;
          if ((int)*(uint *)(in_ECX + 0x870) <= (int)param_3) {
            uVar4 = *(uint *)(in_ECX + 0x870);
          }
          if (uVar4 != 0) {
            puVar9 = param_2 + uVar4 * 2;
            do {
              uVar4 = uVar4 - 1;
              puVar14 = puVar9 + -2;
              puVar1 = (uint *)(*(int *)(in_ECX + 0x86c) + uVar4 * 8);
              if (puVar14 != puVar1) {
                uVar12 = puVar1[1];
                if ((int)uVar12 < 1) {
                  if (*puVar14 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar14,DAT_011e86d8);
                  }
                }
                else {
                  uVar2 = *puVar1;
                  if (uVar12 != puVar9[-1]) {
                    if (*puVar14 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00466680(*puVar14,DAT_011e86d8);
                    }
                    puVar9[-1] = uVar12;
                    pvVar10 = (void *)std::bad_alloc::ctor_dtor
                                                (-(uint)((int)((ulonglong)uVar12 * 4 >> 0x20) != 0)
                                                 | (uint)((ulonglong)uVar12 * 4),&DAT_011e86e0);
                    if (pvVar10 == (void *)0x0) {
                      pvVar10 = (void *)0x0;
                    }
                    else {
                      _vector_constructor_iterator_
                                (pvVar10,4,uVar12,(_func_void_ptr_void_ptr *)&LAB_0071eb90);
                    }
                    *puVar14 = (uint)pvVar10;
                  }
                  iVar11 = 0;
                  if (0 < (int)puVar9[-1]) {
                    do {
                      *(undefined4 *)(*puVar14 + iVar11 * 4) = *(undefined4 *)(uVar2 + iVar11 * 4);
                      iVar11 = iVar11 + 1;
                    } while (iVar11 < (int)puVar9[-1]);
                  }
                }
              }
              puVar9 = puVar14;
            } while (uVar4 != 0);
          }
          pvVar10 = *(void **)(in_ECX + 0x86c);
          if (pvVar10 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar10,8,*(int *)((int)pvVar10 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar10 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0x86c) = param_2;
      }
      *(uint *)(in_ECX + 0x870) = param_3;
      piVar13 = param_1;
    }
    uVar4 = param_3;
    if (param_3 != *(uint *)(in_ECX + 0x88c)) {
      if ((int)param_3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x888),DAT_011e86d8);
      }
      iVar11 = std::bad_alloc::ctor_dtor
                         (-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_3 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x888) != 0) {
        uVar12 = *(uint *)(in_ECX + 0x88c);
        if ((int)uVar4 < (int)*(uint *)(in_ECX + 0x88c)) {
          uVar12 = uVar4;
        }
        while (uVar12 != 0) {
          *(undefined4 *)(iVar11 + (uVar12 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x888) + -4 + uVar12 * 4);
          uVar12 = uVar12 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x888),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x888) = iVar11;
      *(uint *)(in_ECX + 0x88c) = uVar4;
    }
    param_2 = (uint *)0x0;
    if (0 < (int)uVar4) {
      do {
        uVar4 = *(uint *)(*(int *)(iVar7 + 0x810) + (int)param_2 * 4);
        piVar13 = (int *)(*(int *)(in_ECX + 0x86c) + (int)param_2 * 8);
        if (uVar4 != *(uint *)(*(int *)(in_ECX + 0x86c) + 4 + (int)param_2 * 8)) {
          if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar13,DAT_011e86d8);
          }
          pvVar10 = (void *)FUN_004665d0(-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                         (uint)((ulonglong)uVar4 * 4),DAT_011e86e0);
          if (pvVar10 == (void *)0x0) {
            std::exception::exception((exception *)appuStack_50,&PTR_s_bad_allocation_011022f4,1);
            appuStack_50[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_50,(ThrowInfo *)&DAT_01050758);
          }
          _vector_constructor_iterator_(pvVar10,4,uVar4,(_func_void_ptr_void_ptr *)&LAB_0071eb90);
          if (*piVar13 != 0) {
            uVar12 = piVar13[1];
            if ((int)uVar4 < piVar13[1]) {
              uVar12 = uVar4;
            }
            while (uVar12 != 0) {
              *(undefined4 *)((int)pvVar10 + (uVar12 - 1) * 4) =
                   *(undefined4 *)(*piVar13 + -4 + uVar12 * 4);
              uVar12 = uVar12 - 1;
            }
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar13,DAT_011e86d8);
          }
          *piVar13 = (int)pvVar10;
          piVar13[1] = uVar4;
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x888) + (int)param_2 * 4) = 0;
        param_2 = (uint *)((int)param_2 + 1);
      } while ((int)param_2 < (int)param_3);
      piVar13 = param_1;
    }
    if ((*(char *)(DAT_0126de9c + 0x20) != '\0') && (cVar3 = FUN_008dc7e0(iVar7), cVar3 != '\0')) {
      if (*(int *)(in_ECX + 0x7c) == 4) {
        *(undefined4 *)(in_ECX + 0x7c) = 8;
      }
      *(undefined1 *)(in_ECX + 0x98b) = 1;
    }
    if (*(char *)(DAT_0126de9c + 0x20) != '\0') {
      (**(code **)(*piVar13 + 0x18))(&param_1,4);
      iVar11 = 0;
      if (0 < local_4) {
        do {
          (**(code **)(*piVar13 + 0x18))(&param_1,4);
          FUN_007d5c10(param_1,0xffffffff);
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_4);
      }
      (**(code **)(*piVar13 + 0x18))(&local_4,4);
      iVar11 = 0;
      if (0 < (int)param_1) {
        do {
          (**(code **)(*piVar13 + 0x18))(&param_2,4);
          FUN_007d5ec0(param_2,0xffffffff);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)param_1);
      }
    }
    FUN_007b05d0(*(undefined2 *)(in_ECX + 4));
  }
  ExceptionList = local_c;
  return;
}



// 007b97d0  sr::Biped::vf2C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::Biped::vf2C(int param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *in_ECX;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  wchar_t *pwVar15;
  undefined4 uVar16;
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
  int iStack_64;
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
  uVar6 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  iVar8 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 8);
  in_ECX[0x308] = *(int *)(iVar8 + 0x90);
  local_90 = (double *)(in_ECX + 0x26c);
  in_ECX[0x309] = *(int *)(iVar8 + 0x94);
  iVar10 = 0;
  in_ECX[0x30a] = *(int *)(iVar8 + 0x98);
  in_ECX[0x30b] = *(int *)(iVar8 + 0x9c);
  in_ECX[0x30c] = *(int *)(iVar8 + 0xa0);
  in_ECX[0x30d] = *(int *)(iVar8 + 0xa4);
  in_ECX[0x30e] = *(int *)(iVar8 + 0xa8);
  in_ECX[0x30f] = *(int *)(iVar8 + 0xac);
  in_ECX[0x310] = *(int *)(iVar8 + 0xb0);
  in_ECX[0x311] = *(int *)(iVar8 + 0xb4);
  in_ECX[0x312] = *(int *)(iVar8 + 0xb8);
  in_ECX[0x313] = *(int *)(iVar8 + 0xbc);
  do {
    uVar7 = 1 << ((byte)iVar10 & 0x1f);
    if (((uVar7 & in_ECX[0x26b]) != 0) && (0.25 < *(double *)(DAT_0126deec + 0x30) - *local_90)) {
      in_ECX[0x26b] = ~uVar7 & in_ECX[0x26b];
    }
    local_90 = local_90 + 1;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x11);
  local_90 = (double *)(in_ECX + 0x290);
  iVar10 = 0;
  do {
    uVar7 = 1 << ((byte)iVar10 & 0x1f);
    if (((uVar7 & in_ECX[0x28e]) != 0) && (0.25 < *(double *)(DAT_0126deec + 0x30) - *local_90)) {
      in_ECX[0x28e] = ~uVar7 & in_ECX[0x28e];
    }
    local_90 = local_90 + 1;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x14);
  local_90 = (double *)(in_ECX + 0x2ba);
  iVar10 = 0;
  do {
    uVar7 = 1 << ((byte)iVar10 & 0x1f);
    if (((uVar7 & in_ECX[0x2b8]) != 0) && (0.25 < *(double *)(DAT_0126deec + 0x30) - *local_90)) {
      in_ECX[0x2b8] = ~uVar7 & in_ECX[0x2b8];
    }
    local_90 = local_90 + 1;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x14);
  if (in_ECX[0x1e] == 2) {
    cVar5 = FUN_008dc7e0(iVar3);
    if (cVar5 == '\0') {
      uVar16 = 5;
    }
    else {
      uVar16 = 8;
    }
    (**(code **)(*in_ECX + 0xdc))(uVar16,0);
  }
  vf58(param_1);
  if (((uint)in_ECX[10] >> 8 & 1) == 0) {
    ExceptionList = local_1c;
    return;
  }
  fVar12 = (float)*(double *)(DAT_0126deec + 0x40);
  if (ABS(fVar12) <= 0.0001) {
    ExceptionList = local_1c;
    return;
  }
  FUN_00961480(iVar3);
  FUN_007b3200(fVar12);
  if (((float)in_ECX[0x307] != 0.0) &&
     (fVar14 = (float)in_ECX[0x306], in_ECX[0x306] = (int)(fVar12 + fVar14),
     (float)in_ECX[0x307] <= fVar12 + fVar14)) {
    in_ECX[0x307] = 0;
  }
  if (((float)in_ECX[0x342] != 0.0) &&
     (fVar14 = (float)in_ECX[0x343], in_ECX[0x343] = (int)(fVar12 + fVar14),
     (float)in_ECX[0x342] <= fVar12 + fVar14)) {
    in_ECX[0x342] = 0;
  }
  if ((float)in_ECX[0x205] < (float)in_ECX[0x206]) {
    if ((float)in_ECX[0x205] < (float)in_ECX[0x206]) {
      in_ECX[0x205] = (int)((float)in_ECX[0x205] + fVar12);
      *(char *)(in_ECX + 0x204) = '\x01';
    }
    if ((char)in_ECX[0x204] != '\0') {
      FUN_00bc4580(uVar6);
    }
    in_ECX[0x203] = in_ECX[0x207];
  }
  if (0.0 < (float)in_ECX[0x333]) {
    in_ECX[0x333] = (int)((float)in_ECX[0x333] - fVar12);
    cVar5 = FUN_008dc7e0(iVar3);
    if ((cVar5 != '\0') || ((float)in_ECX[0x333] <= 0.0 && (float)in_ECX[0x333] != 0.0)) {
      in_ECX[0x333] = 0;
    }
  }
  if (0.0 < (float)in_ECX[0x334]) {
    in_ECX[0x334] = (int)((float)in_ECX[0x334] - fVar12);
    cVar5 = FUN_008dc7e0(iVar3);
    if ((cVar5 != '\0') || ((float)in_ECX[0x334] <= 0.0 && (float)in_ECX[0x334] != 0.0)) {
      in_ECX[0x334] = 0;
    }
  }
  if (0.0 < (float)in_ECX[0x337]) {
    in_ECX[0x337] = (int)((float)in_ECX[0x337] - fVar12);
    in_ECX[0x33b] = 0;
  }
  if (0.0 < (float)in_ECX[0x232]) {
    in_ECX[0x232] = (int)((float)in_ECX[0x232] - fVar12);
  }
  fStack_50 = *(float *)(iVar8 + 0x90);
  fStack_4c = *(float *)(iVar8 + 0x94);
  fStack_48 = *(float *)(iVar8 + 0x98);
  fStack_44 = *(float *)(iVar8 + 0x9c);
  fStack_40 = *(float *)(iVar8 + 0xa0);
  fStack_3c = *(float *)(iVar8 + 0xa4);
  fStack_38 = *(float *)(iVar8 + 0xa8);
  fStack_34 = *(float *)(iVar8 + 0xac);
  fStack_30 = *(float *)(iVar8 + 0xb0);
  uStack_2c = *(undefined4 *)(iVar8 + 0xb4);
  uStack_28 = *(undefined4 *)(iVar8 + 0xb8);
  uStack_24 = *(undefined4 *)(iVar8 + 0xbc);
  cVar5 = FUN_00959570();
  if (cVar5 != '\0') {
    fVar14 = (float)in_ECX[0x31c];
    fVar13 = (float)in_ECX[0x31b];
    fVar2 = (float)in_ECX[0x31d];
    local_90 = (double *)(fStack_44 * fVar14 + fStack_50 * fVar13 + fStack_38 * fVar2);
    fStack_8c = fStack_40 * fVar14 + fStack_4c * fVar13 + fStack_34 * fVar2;
    fStack_88 = fStack_3c * fVar14 + fStack_48 * fVar13 + fStack_30 * fVar2;
  }
  iStack_64 = in_ECX[0xf5];
  uStack_68 = 0;
  uStack_60 = 0;
  FUN_004f11a0(&uStack_68);
  cVar5 = FUN_00959570();
  if (cVar5 != '\0') {
    in_ECX[0x31b] =
         (int)(fStack_50 * (float)local_90 + fStack_8c * fStack_4c + fStack_88 * fStack_48);
    in_ECX[0x31c] =
         (int)(fStack_44 * (float)local_90 + fStack_40 * fStack_8c + fStack_3c * fStack_88);
    in_ECX[0x31d] =
         (int)(fStack_38 * (float)local_90 + fStack_34 * fStack_8c + fStack_30 * fStack_88);
  }
  FUN_00bc4a40(&DAT_01988f50);
  pcVar4 = *(code **)(*in_ECX + 0x138);
  *(char *)((int)in_ECX + 0xcfd) = (char)in_ECX[0x33f];
  cVar5 = (*pcVar4)();
  if (cVar5 == '\0') {
    if ((((&DAT_011e8cf4)[(in_ECX[0x3e4] & 0xffffU) * 2] != in_ECX[0x3e4]) ||
        ((int *)(&DAT_011e8cf0)[(in_ECX[0x3e4] & 0xffffU) * 2] == (int *)0x0)) ||
       (cVar5 = (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x3e4] & 0xffffU) * 2] + 0x80))(),
       cVar5 == '\0')) {
      FUN_009608a0(iVar3,fVar12);
    }
    (**(code **)(*in_ECX + 0x240))(fVar12);
    if (in_ECX[0x1e] == 4) {
      (**(code **)(*in_ECX + 0x234))();
    }
    else {
      Havok::CharacterPhantomCollector::ctor_dtor(fVar12);
    }
  }
  else {
    Havok::CharacterPhantomCollector::ctor_dtor(fVar12,&fStack_50);
  }
  if (DAT_01279030 != 0) {
    FUN_007b1a30(&fStack_80,auStack_6c,auStack_70,auStack_74,auStack_78,0);
    fVar14 = 6.0;
    if (fStack_80 < 6.0) {
LAB_007ba055:
      fStack_80 = fVar14;
    }
    else {
      fVar14 = 8.0;
      if (8.0 < fStack_80) goto LAB_007ba055;
    }
    fVar14 = 0.0;
    fStack_98 = (SQRT((float)in_ECX[0x31b] * (float)in_ECX[0x31b] +
                      (float)in_ECX[0x31c] * (float)in_ECX[0x31c] +
                      (float)in_ECX[0x31d] * (float)in_ECX[0x31d]) / fStack_80) * 0.25;
    if (fStack_98 < 0.0) {
LAB_007ba098:
      fStack_98 = fVar14;
    }
    else {
      fVar14 = 1.0;
      if (1.0 < fStack_98) goto LAB_007ba098;
    }
    if ((char)in_ECX[0x33f] == '\0') {
      if ((char)in_ECX[0x231] == '\0') {
        if ((float)in_ECX[0x34d] < fStack_98) {
          in_ECX[0x34d] = (int)fStack_98;
        }
        FUN_004da2a0(L"groundSpeed",0,in_ECX);
        FUN_004da2a0(L"airSpeed",fStack_98,in_ECX);
        FUN_004da2a0(L"glideSpeed",0,in_ECX);
        fStack_98 = (float)in_ECX[0x34d];
        pwVar15 = L"maxAirSpeed";
      }
      else {
        FUN_004da2a0(L"groundSpeed",0,in_ECX);
        FUN_004da2a0(L"airSpeed",0,in_ECX);
        pwVar15 = L"glideSpeed";
      }
      FUN_004da2a0(pwVar15,fStack_98,in_ECX);
    }
    else {
      FUN_004da2a0(L"groundSpeed",fStack_98,in_ECX);
      FUN_004da2a0(L"airSpeed",0,in_ECX);
      FUN_004da2a0(L"glideSpeed",0,in_ECX);
      in_ECX[0x34d] = 0;
      if ((char)in_ECX[0x34e] == '\0') {
        uStack_7c = *(undefined4 *)(DAT_01279fd8 + 0x20);
        iVar8 = FUN_0071e760(&uStack_7c);
        if (iVar8 != 0) {
          iVar8 = FUN_004ea140(in_ECX + 0x20);
          if (iVar8 == 1) {
            uVar16 = 0x3f800000;
          }
          else {
            uVar16 = 0;
          }
          FUN_004da2a0(L"alignment",uVar16,in_ECX);
          *(undefined1 *)(in_ECX + 0x34e) = 1;
        }
      }
    }
  }
  if (((char)in_ECX[0x33f] == '\0') || (cVar5 = FUN_008dc880(iVar3), cVar5 == '\0'))
  goto LAB_007baa72;
  in_ECX[0x232] = 0;
  piVar9 = (int *)(&DAT_011e8cf0)[(in_ECX[0x3e4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x3e4] & 0xffffU) * 2] != in_ECX[0x3e4]) {
    piVar9 = (int *)0x0;
  }
  if (((*(int *)(DAT_01277b7c + 0x60) == 1) && (piVar9 != (int *)0x0)) &&
     ((cVar5 = FUN_00488ca0(DAT_01957a30), cVar5 != '\0' &&
      ((cVar5 = (**(code **)(*piVar9 + 0xec))(), cVar5 != '\0' || ((char)in_ECX[0x33c] != '\0'))))))
  {
    fVar14 = (float)in_ECX[0x31b];
    fVar13 = (float)in_ECX[0x31c];
    fVar2 = (float)in_ECX[0x31d];
    if ((char)in_ECX[0x33c] == '\0') {
      fVar13 = 0.0;
    }
    if (((0.1 < ABS(fVar14 - 0.0001)) || (0.1 < ABS(fVar13 - 0.0))) || (0.1 < ABS(fVar2 - 0.0001)))
    {
      if (*(char *)((int)in_ECX + 0xcf2) == '\0') {
        if ((char)in_ECX[0x33c] == '\0') {
          fStack_98 = *(float *)(iVar3 + 0x4f0);
        }
        else {
          fStack_98 = *(float *)(iVar3 + 0x530);
        }
      }
      else {
        fStack_98 = *(float *)(iVar3 + 0x504);
      }
      fStack_98 = SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar2 * fVar2) / fStack_98;
      if (0.0 <= fStack_98) {
        if (1.0 < fStack_98) {
          fStack_98 = 1.0;
        }
      }
      else {
        fStack_98 = 0.0;
      }
      fVar11 = (float10)(**(code **)(**(int **)(iVar3 + 0x558) + 0x2c))(fStack_98);
      if ((float)in_ECX[0x37e] < (float)fVar11) {
        in_ECX[0x37e] = (int)((float)in_ECX[0x37e] + fVar12);
      }
      else {
        if (((*(int *)(iVar3 + 0x550) != DAT_01277b08) || (*(int *)(iVar3 + 0x554) != DAT_01277b0c))
           && ((float)in_ECX[0x261] < 1.0)) {
          if ((char)in_ECX[0x33c] == '\0') {
            iVar8 = std::bad_alloc::ctor_dtor(0x100);
            uStack_14 = 1;
            if (iVar8 == 0) goto LAB_007ba52c;
            piVar9 = (int *)OrderFormsrEvent::ctor_dtor
                                      (iVar3 + 0x550,in_ECX + 0x354,3,0,0,0,0,FUN_007fc340);
          }
          else {
            iVar8 = std::bad_alloc::ctor_dtor(0x100);
            uStack_14 = 0;
            if (iVar8 == 0) {
LAB_007ba52c:
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)OrderFormsrEvent::ctor_dtor
                                        (iVar3 + 0x550,in_ECX + 0x355,3,0,0,0,0,FUN_007fc340);
            }
          }
          uStack_14 = 0xffffffff;
          (**(code **)(*piVar9 + 0x18))(0);
          piVar9[0x21] = in_ECX[0x20];
          (**(code **)(*piVar9 + 8))();
        }
        in_ECX[0x37e] = 0;
      }
    }
    else {
      in_ECX[0x37e] = 0;
    }
  }
  cVar5 = FUN_007afa30();
  if (cVar5 == '\0') goto LAB_007baa72;
  if ((float)in_ECX[0x357] <= -5.0 && (float)in_ECX[0x357] != -5.0) {
    in_ECX[0x359] = in_ECX[0x356];
    in_ECX[0x35a] = in_ECX[0x357];
    in_ECX[0x35b] = in_ECX[0x358];
    puVar1 = (uint *)(in_ECX[0xd5] + in_ECX[0xd9] * 4);
    uVar6 = *puVar1 & 0xffff;
    local_90 = (double *)(&DAT_011e8cf0)[uVar6 * 2];
    if ((&DAT_011e8cf4)[uVar6 * 2] != *puVar1) {
      local_90 = (double *)0x0;
    }
    puVar1 = (uint *)(in_ECX[0x1ff] + in_ECX[0xd9] * 4);
    uVar6 = *puVar1 & 0xffff;
    iVar8 = 0;
    if ((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) {
      iVar8 = (&DAT_011e8cf0)[uVar6 * 2];
    }
    uVar16 = 1;
    switch(in_ECX[0x126]) {
    case 1:
      uVar16 = 0x1c;
      break;
    case 4:
      uVar16 = 0x24;
      break;
    case 5:
      uVar16 = 0x22;
      break;
    case 6:
      uVar16 = 8;
      break;
    case 7:
      uVar16 = 0x27;
    }
    if ((-0.0 - (float)in_ECX[0x357] <= *(float *)(iVar3 + 0x574)) || (1.0 <= (float)in_ECX[0x261]))
    {
      if ((*(float *)(iVar3 + 0x570) < -0.0 - (float)in_ECX[0x357]) && (1.0 > (float)in_ECX[0x261]))
      {
        if (local_90 != (double *)0x0) {
          FUN_008c5a90(0x34,uVar16);
        }
        if (iVar8 != 0) {
          FUN_008c3080(0x14,1);
        }
        fVar14 = ((-0.0 - (float)in_ECX[0x357]) - *(float *)(iVar3 + 0x570)) /
                 *(float *)(iVar3 + 0x574);
        fVar14 = (1.0 - fVar14) * *(float *)(iVar3 + 0x57c) + *(float *)(iVar3 + 0x578) * fVar14;
        goto LAB_007ba730;
      }
      if (local_90 != (double *)0x0) {
        FUN_008c5a90(0x35,uVar16);
      }
      if (iVar8 != 0) {
        FUN_008c3080(0x15,1);
      }
      in_ECX[0x333] = 0x3f000000;
LAB_007ba755:
      if ((*(int *)(iVar3 + 0x600) != DAT_01277b08) || (*(int *)(iVar3 + 0x604) != DAT_01277b0c)) {
        iVar8 = FUN_004665d0(0x100,DAT_01942e4c);
        if (iVar8 == 0) {
          std::exception::exception((exception *)appuStack_5c,&PTR_s_bad_allocation_011022f4,1);
          appuStack_5c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_5c,(ThrowInfo *)&DAT_01050758);
        }
        uStack_14 = 2;
        iVar8 = FUN_004ce200();
        piVar9 = (int *)OrderFormsrEvent::ctor_dtor
                                  (iVar3 + 0x600,in_ECX + 0x354,3,0,iVar8 + 0x90,0,0,FUN_007fc340);
        iVar8 = *piVar9;
        uStack_14 = 0xffffffff;
        uVar16 = (**(code **)(*in_ECX + 0x98))();
        (**(code **)(iVar8 + 0x18))(uVar16);
        piVar9[0x21] = in_ECX[0x20];
        if ((_DAT_01279958 & 1) == 0) {
          _DAT_01279958 = _DAT_01279958 | 1;
          DAT_0127994c = 0;
          DAT_01279950 = 0x3f800000;
          DAT_01279954 = 0;
        }
        (**(code **)(*piVar9 + 0x24))(&DAT_0127994c);
        (**(code **)(*piVar9 + 8))();
      }
    }
    else {
      if (local_90 != (double *)0x0) {
        FUN_008c5a90(0x34,uVar16);
      }
      if (iVar8 != 0) {
        FUN_008c3080(0x14,1);
      }
      fVar14 = *(float *)(iVar3 + 0x578);
LAB_007ba730:
      in_ECX[0x334] = (int)fVar14;
      in_ECX[0x335] = (int)fVar14;
      cVar5 = FUN_007ada00(in_ECX + 0x356,iVar3);
      if (cVar5 == '\0') goto LAB_007ba755;
    }
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    in_ECX[0x356] = DAT_01279318;
    in_ECX[0x357] = DAT_0127931c;
    in_ECX[0x358] = DAT_01279320;
  }
  puVar1 = (uint *)(in_ECX[0xd5] + in_ECX[0xd9] * 4);
  uVar6 = *puVar1 & 0xffff;
  if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
     (iVar8 = FUN_004af700(), iVar8 == 0x2b)) {
    uVar16 = 1;
    switch(in_ECX[0x126]) {
    case 1:
      uVar16 = 0x1c;
      break;
    case 4:
      uVar16 = 0x24;
      break;
    case 5:
      uVar16 = 0x22;
      break;
    case 6:
      uVar16 = 8;
      break;
    case 7:
      uVar16 = 0x27;
    }
    FUN_008c5a90(0x35,uVar16);
  }
LAB_007baa72:
  FUN_007ae4d0(fVar12);
  FUN_007b25e0(fVar12);
  FUN_007b4910(fVar12);
  FUN_00944610(param_1,fVar12);
  FUN_007d9830(param_1,fVar12);
  FUN_00970570(param_1,fVar12);
  FUN_004802d0(FUN_0096b3f0,in_ECX);
  ExceptionList = local_1c;
  return;
}



// 007bab40  sr::Biped::vf15

void sr::Biped::vf15(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined *puVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57699;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((uint)in_ECX[10] >> 3 & 1) == 0) {
    if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
      uVar2 = FUN_006fd750(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
      (**(code **)(*in_ECX + 0x28c))();
      FUN_00941020(uVar2,0);
      FUN_007b6800();
      iVar3 = FUN_0071eac0();
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x221) == '\0')) {
        puVar5 = DAT_01957a14;
        if (DAT_01957a14 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_01957a14 == (undefined *)0x0) {
            if ((DAT_01957a10 & 1) == 0) {
              DAT_01957a10 = DAT_01957a10 | 1;
              uStack_4 = 0;
              FUN_00473140(0,"stateofworldencode");
              uStack_4 = 0xffffffff;
            }
            DAT_01957a14 = &DAT_01957a04;
          }
          puVar5 = DAT_01957a14;
          FUN_00471d80();
        }
        cVar1 = FUN_0043e760();
        if (cVar1 != '\0') {
          FUN_00472900(puVar5,"PlayerBindBipedChange - Biped::Condemn");
        }
        iVar4 = std::bad_alloc::ctor_dtor(0x80);
        uStack_4 = 1;
        if (iVar4 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = Adept::PlayerIdentifier::ctor_dtor(iVar3,in_ECX,0,0);
        }
        uStack_4 = 0xffffffff;
        FUN_007249d0(uVar2);
      }
    }
    FUN_007d6110();
    VTV::vf15();
  }
  ExceptionList = local_c;
  return;
}



// 007bacb0  sr::Biped::vf75

void sr::Biped::vf75(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  float10 fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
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
  VTV::vf75(param_1);
  local_20 = (int *)(&DAT_011e8cf0)[(in_ECX[0x3e4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x3e4] & 0xffffU) * 2] == in_ECX[0x3e4]) {
    if ((local_20 != (int *)0x0) && (cVar1 = (**(code **)(*local_20 + 0x80))(uVar2), cVar1 != '\0'))
    {
      (**(code **)(*local_20 + 0xe8))();
      cVar1 = (**(code **)(*local_20 + 0x4c))();
      if ((cVar1 != '\0') &&
         ((iVar3 = FUN_007adea0(), iVar3 < local_20[0x42] &&
          (piVar4 = (int *)FUN_004dbae0(), piVar4 != (int *)0x0)))) {
        FUN_0053cfe0();
        uVar5 = Connect::ParamErrorBase::ctor_dtor();
        (**(code **)(*piVar4 + 0xb4))(uVar5,0);
      }
    }
  }
  else {
    local_20 = (int *)0x0;
  }
  iVar3 = (&DAT_011e8cf0)[(in_ECX[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x18] & 0xffffU) * 2] != in_ECX[0x18]) {
    iVar3 = 0;
  }
  in_ECX[0x375] = *(int *)(iVar3 + 0xa8);
  in_ECX[0x376] = *(int *)(iVar3 + 0xac);
  in_ECX[0x377] = *(int *)(iVar3 + 0xb0);
  in_ECX[0x378] = in_ECX[0xee];
  in_ECX[0x379] = in_ECX[0xef];
  in_ECX[0x37a] = in_ECX[0xf0];
  local_14 = (int *)(&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_10 == in_ECX[7]) {
    param_1 = (int)local_14;
  }
  else {
    param_1 = 0;
  }
  fVar7 = (float10)(**(code **)(*in_ECX + 0x2f4))();
  in_ECX[0x304] = (int)(float)fVar7;
  in_ECX[0x305] = *(int *)(param_1 + 0x5ac);
  in_ECX[0x307] = 0x3f000000;
  fVar8 = 0.5;
  if ((float)in_ECX[0x306] <= 0.5) {
    fVar8 = (float)in_ECX[0x306];
  }
  pcVar13 = *(code **)(*in_ECX + 0x28c);
  in_ECX[0x306] = (int)fVar8;
  (*pcVar13)();
  FUN_00941020(param_1,0);
  FUN_007d9270(param_1,0);
  FUN_007d90e0(0);
  FUN_0093f770();
  if (*(char *)(param_1 + 0x9c9) == '\0') {
    (**(code **)(*in_ECX + 0xdc))(8,0);
  }
  iVar3 = DAT_0127905c;
  if ((char)in_ECX[0x262] != '\0') {
    if ((local_20 == (int *)0x0) ||
       (((cVar1 = (**(code **)(*local_20 + 0x80))(), cVar1 == '\0' ||
         (*(char *)(iVar3 + 0x29b) == '\0')) && (local_20[0x92] < 0)))) {
      *(undefined1 *)(in_ECX + 0xd0) = 1;
      in_ECX[0x2a] = 0x3e800000;
      *(undefined1 *)(in_ECX + 0x241) = 1;
      if ((*(int *)(param_1 + 0x490) != DAT_01277b08) || (*(int *)(param_1 + 0x494) != DAT_01277b0c)
         ) {
        iVar3 = FUN_004ce200();
        iVar3 = iVar3 + 0x90;
        iVar6 = std::bad_alloc::ctor_dtor(0x100);
        uStack_4 = 0;
        if (iVar6 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          pcVar13 = FUN_007fc340;
          uVar12 = 0;
          uVar11 = 0;
          uVar10 = 0;
          uVar9 = 3;
          uVar5 = FUN_008de190(auStack_18);
          piVar4 = (int *)OrderFormsrEvent::ctor_dtor
                                    (param_1 + 0x490,uVar5,uVar9,uVar10,iVar3,uVar11,uVar12,pcVar13)
          ;
        }
        iVar3 = *piVar4;
        uStack_4 = 0xffffffff;
        uVar5 = (**(code **)(*in_ECX + 0x98))();
        (**(code **)(iVar3 + 0x18))(uVar5);
        piVar4[0x21] = in_ECX[0x20];
        (**(code **)(*piVar4 + 8))();
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x262) = 0;
    }
  }
  if (((*(char *)((int)in_ECX + 0x989) != '\0') && (iVar3 = FUN_004ce200(), iVar3 != 0)) &&
     (cVar1 = FUN_00488ca0(DAT_0127932c), cVar1 != '\0')) {
    if ((*(int *)(param_1 + 0x790) != DAT_01277b08) || (*(int *)(param_1 + 0x794) != DAT_01277b0c))
    {
      FUN_00513010(0x132,param_1 + 0x790);
    }
    if ((*(int *)(param_1 + 0x788) != DAT_01277b08) || (*(int *)(param_1 + 0x78c) != DAT_01277b0c))
    {
      FUN_00513010(0x131,param_1 + 0x788);
    }
  }
  in_ECX[0x333] = 0;
  in_ECX[0x334] = 0;
  in_ECX[0x335] = 0;
  piVar4 = (int *)(&DAT_011e8cf0)[(in_ECX[0x28] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[0x28] & 0xffffU) * 2];
  local_14 = piVar4;
  if (((local_10 == in_ECX[0x28]) && (piVar4 != (int *)0x0)) && (iVar3 = FUN_005bf270(), iVar3 != 0)
     ) {
    FUN_00bbb660();
    uStack_4 = 1;
    cVar1 = FUN_00488ca0(DAT_01959e94);
    if (cVar1 != '\0') {
      FUN_008c9b10(1);
    }
    (**(code **)(*piVar4 + 0x3c))(DAT_012790c4,0xc);
    uStack_4 = 0xffffffff;
    FUN_00bbb6a0();
  }
  FUN_007b6800();
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  FUN_007b17f0(param_1,&DAT_012779f8);
  ExceptionList = local_c;
  return;
}



// 007bb1e0  sr::Biped::vfBF

void sr::Biped::vfBF(float param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  double local_1d8;
  int local_1d0;
  int *local_1cc;
  int local_1c8;
  undefined **ppuStack_54;
  undefined1 uStack_50;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_1d8;
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_1cc = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_1c8 = (&DAT_011e8cf4)[uVar4 * 2];
  local_1d0 = param_3;
  if (local_1c8 == *(int *)(in_ECX + 0x1c)) {
    piVar9 = local_1cc;
  }
  else {
    piVar9 = (int *)0x0;
  }
  cVar2 = FUN_008dc880(piVar9);
  if (cVar2 == '\0') {
    if (*(char *)(in_ECX + 0x288) == '\0') {
      local_1d8 = (double)CONCAT44(local_1d8._4_4_,
                                   ~*(uint *)(in_ECX + 0x298) & *(uint *)(in_ECX + 0x284) |
                                   ~*(uint *)(in_ECX + 0x284) & *(uint *)(in_ECX + 0x298));
    }
    else {
      Ordinal_5020(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),&local_1d8);
    }
    *(float *)(in_ECX + 0xe88) = (float)piVar9[0x29] - local_1d8._0_4_;
  }
  else {
    fVar10 = (float10)FUN_008dc620();
    local_1d8 = (double)fVar10;
    fVar10 = (float10)FUN_008dc580();
    *(float *)(in_ECX + 0xe88) = (float)((float10)local_1d8 - fVar10);
  }
  if (param_1 == 0.0) goto LAB_007bb6fa;
  *(float *)(in_ECX + 0xe88) = param_1 + *(float *)(in_ECX + 0xe88);
  piVar9 = DAT_0127905c;
  local_1cc = DAT_0127905c;
  uVar3 = (**(code **)(*DAT_0127905c + 0x21c))();
  local_1d8 = (double)CONCAT71(local_1d8._1_7_,uVar3);
  if (param_1 <= 0.0) {
    if (param_3 == 0) {
      piVar9 = (int *)**(undefined4 **)(in_ECX + 0xe80);
      iVar6 = FUN_004ec640(param_2);
      local_1d0 = iVar6;
      uVar7 = FUN_0071eac0();
      local_1d8 = (double)CONCAT44(local_1d8._4_4_,uVar7);
      if (param_1 < 0.0) {
        while (piVar9 != *(int **)(in_ECX + 0xe80)) {
          bVar1 = false;
          iVar8 = FUN_004ec640(piVar9 + 4);
          if ((iVar8 == 0) || (cVar2 = FUN_004e9f30(in_ECX + 0x80), cVar2 != '\0')) {
            bVar1 = true;
          }
          if ((iVar6 != 0) && (cVar2 = FUN_004e9f30(in_ECX + 0x80), cVar2 != '\0')) {
            bVar1 = false;
          }
          if ((float)iVar6 == local_1d8._0_4_) {
            bVar1 = false;
          }
          local_1cc = (int *)piVar9[2];
          if (-0.0 - param_1 < (float)local_1cc) {
            if ((iVar6 != 0) && (bVar1)) {
              Adept::PlayerIdentifier::ctor_dtor(-0.0 - param_1);
            }
            piVar9[2] = (int)(param_1 + (float)piVar9[2]);
            break;
          }
          if ((iVar6 != 0) && (bVar1)) {
            Adept::PlayerIdentifier::ctor_dtor(local_1cc);
          }
          param_1 = param_1 + (float)piVar9[2];
          if (piVar9 != *(int **)(in_ECX + 0xe80)) {
            *(int **)piVar9[1] = (int *)*piVar9;
            *(int *)(*piVar9 + 4) = piVar9[1];
                    /* WARNING: Subroutine does not return */
            FUN_00466680(piVar9,DAT_011e86d8);
          }
          if (0.0 <= param_1) break;
          iVar6 = local_1d0;
          piVar9 = (int *)*piVar9;
        }
      }
    }
  }
  else {
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(param_2 + 0x48);
    }
    *(undefined4 *)(in_ECX + 0xf28) = *puVar5;
    *(undefined4 *)(in_ECX + 0xf2c) = puVar5[1];
    *(undefined1 *)(in_ECX + 0xee4) = 0;
    *(undefined8 *)(in_ECX + 0xf30) = *(undefined8 *)(DAT_0126deec + 0x30);
    uStack_c = 0;
    uStack_8 = 0x80000000;
    uStack_50 = 0;
    ppuStack_54 = Adept::PlayerIdentifier::vftable;
    if (((((*(int *)(param_2 + 0x48) != 0) || (*(int *)(param_2 + 0x4c) != -0x80000000)) &&
         (iVar6 = FUN_004ec640(param_2), iVar6 != 0)) &&
        ((iVar6 = FUN_0071ea70(), iVar6 != 0 && (iVar6 = FUN_0071ea70(), iVar6 != 0)))) &&
       (iVar6 = FUN_0071eac0(), iVar6 != 0)) {
      FUN_00412680(iVar6 + 0x10);
    }
    if (param_3 == 0) {
      *(undefined2 *)(in_ECX + 0xf3c) = 0xffff;
    }
    else {
      *(undefined2 *)(in_ECX + 0xf3c) = *(undefined2 *)(param_3 + 4);
    }
    if (*(int *)(in_ECX + 0xe84) == 0) {
      Netlib::Moniker::ctor_dtor(&ppuStack_54);
      Netlib::Moniker::ctor_dtor(param_2);
      uVar7 = Adept::PlayerIdentifier::ctor_dtor();
      Havok::hk_008f4910_dup(uVar7);
    }
    else {
      iVar6 = *(int *)(*(int *)(in_ECX + 0xe80) + 4);
      cVar2 = FUN_004eaf00(param_2);
      if (cVar2 != '\0') {
        if (local_1d0 == 0) {
          cVar2 = *(char *)(iVar6 + 0xb1) == '\0';
        }
        else {
          cVar2 = *(char *)(iVar6 + 0xb1);
        }
        if (((cVar2 != '\0') && (cVar2 = FUN_004eaf00(iVar6 + 0x60), cVar2 != '\0')) &&
           (*(int *)(iVar6 + 0xb8) == param_4)) {
          *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) + param_1;
          piVar9 = local_1cc;
          goto LAB_007bb536;
        }
      }
      Netlib::Moniker::ctor_dtor(&ppuStack_54);
      Netlib::Moniker::ctor_dtor(param_2);
      uVar7 = Adept::PlayerIdentifier::ctor_dtor();
      Havok::hk_008f4910_dup(uVar7);
      piVar9 = local_1cc;
    }
LAB_007bb536:
    (**(code **)(*piVar9 + 0x220))();
  }
  if (*(int *)(in_ECX + 0xe84) == 0) {
    *(undefined4 *)(in_ECX + 0xe88) = 0;
  }
LAB_007bb6fa:
  __security_check_cookie(local_4 ^ (uint)&local_1d8);
  return;
}



// 007bb8c0  FUN_007bb8c0

void FUN_007bb8c0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_007b8c60(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 007bb910  FUN_007bb910

void FUN_007bb910(int *param_1,int param_2,char param_3)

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
  if (in_ECX[0x365] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1,DAT_011e86d8);
  }
  if (piVar1 != param_1) {
    uVar7 = param_1[1];
    if ((int)uVar7 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar2 = *param_1;
      local_44 = in_ECX;
      if (uVar7 != in_ECX[0x365]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0x365] = uVar7;
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar7 * 0x1c >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar7 * 0x1c),&DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar3,0x1c,uVar7,FUN_007b16c0);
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
    uVar5 = FUN_004ce200();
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
    FUN_004f11a0(puVar6 + 3);
    (**(code **)(*in_ECX + 0x94))(&local_44,0);
  }
  return;
}



// 007bbe00  FUN_007bbe00

void FUN_007bbe00(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_007b8c60(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_007ac620(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 007bbef0  FUN_007bbef0

void FUN_007bbef0(void)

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



// 007bbf20  FUN_007bbf20

void FUN_007bbf20(void)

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



// 007bbf50  FUN_007bbf50

void FUN_007bbf50(undefined4 *param_1)

{
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = *param_1;
  local_10 = *(undefined8 *)(DAT_0126deec + 0x30);
  FUN_007bbe00(&local_10);
  return;
}



// 007bbf90  FUN_007bbf90

void FUN_007bbf90(void)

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



// 007bbfc0  FUN_007bbfc0

void FUN_007bbfc0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_007b5480(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007bc000  FUN_007bc000

void FUN_007bc000(void)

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



// 007bc030  FUN_007bc030

void FUN_007bc030(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_007b5570(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007bc070  sr::Biped::ctor_dtor

void sr::Biped::ctor_dtor(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_1e [18];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e57898;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  uVar3 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffff) * 2];
  local_4 = 0x1c;
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffff) * 2] != in_ECX[7]) {
    uVar3 = 0;
  }
  FUN_0095baa0(uVar2);
  FUN_007d96c0(uVar3);
  iVar4 = 0;
  if (0 < (int)in_ECX[0xe0]) {
    do {
      (**(code **)(**(int **)(in_ECX[0xdf] + iVar4 * 4) + 0x1c))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)in_ECX[0xe0]);
  }
  iVar4 = in_ECX[0x3eb];
  if (iVar4 == 0) {
    iVar4 = in_ECX[0x3ec];
    if (iVar4 == 0) {
      piVar1 = (int *)in_ECX[0x3a0];
      iVar4 = *piVar1;
      *piVar1 = (int)piVar1;
      *(undefined4 *)(in_ECX[0x3a0] + 4) = in_ECX[0x3a0];
      in_ECX[0x3a1] = 0;
      if (iVar4 == in_ECX[0x3a0]) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0x3a0],DAT_011e86d8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar4,DAT_011e86d8);
    }
    if (*(int *)(iVar4 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar4 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar4 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar4,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar4 + 0x50),DAT_011e86d8);
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar4 + 0x58),DAT_011e86d8);
  }
  if (*(int *)(iVar4 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar4,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar4 + 0x50),DAT_011e86d8);
}



// 007bc680  sr::Biped::vf89

void sr::Biped::vf89(void)

{
  return;
}



// 007bc690  sr::Biped::vf08

int sr::Biped::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0x328;
}



// 007bc6a0  sr::Biped::vf99

float10 sr::Biped::vf99(void)

{
  int in_ECX;
  
  return (float10)*(double *)(in_ECX + 0x828);
}



// 007bc6b0  sr::Biped::vf7F

float10 sr::Biped::vf7F(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x8a0);
}



// 007bc6c0  sr::Biped::vf81

float10 sr::Biped::vf81(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x8ac);
}



// 007bc6d0  sr::Biped::vfBC

float10 sr::Biped::vfBC(void)

{
  int in_ECX;
  
  return (float10)*(double *)(in_ECX + 0xb90);
}



// 007bc6e0  sr::Biped::vf7C

float10 sr::Biped::vf7C(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0xd30);
}



// 007bc6f0  sr::Biped::vf18

undefined1 sr::Biped::vf18(void)

{
  return 1;
}



// 007bc700  sr::Biped::vf4E

undefined1 sr::Biped::vf4E(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xfa8);
}



// 007bc710  sr::Biped::vf0B

void sr::Biped::vf0B(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x32c) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x32c) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x32c) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x32c) = iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x007bc758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar1 + -4));
  return;
}



// 007bc770  sr::Biped::vf84

float10 sr::Biped::vf84(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x928) & *(uint *)(in_ECX + 0x93c) |
                           ~*(uint *)(in_ECX + 0x93c) & *(uint *)(in_ECX + 0x928));
  }
  fVar1 = *(float *)(in_ECX + 0x934);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x938),local_4);
  return (float10)fVar1;
}



// 007bc7c0  sr::Biped::vfB8

uint sr::Biped::vfB8(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x944) == '\0') {
    return ~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954) |
           ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940);
  }
  uVar1 = *(uint *)(in_ECX + 0x94c);
  Ordinal_5020(uVar1,*(undefined4 *)(in_ECX + 0x950),local_4);
  return uVar1;
}



// 007bc800  sr::Biped::vfB9

uint sr::Biped::vfB9(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    return ~*(uint *)(in_ECX + 0x958) & *(uint *)(in_ECX + 0x96c) |
           ~*(uint *)(in_ECX + 0x96c) & *(uint *)(in_ECX + 0x958);
  }
  uVar1 = *(uint *)(in_ECX + 0x964);
  Ordinal_5020(uVar1,*(undefined4 *)(in_ECX + 0x968),local_4);
  return uVar1;
}



// 007bc840  sr::Biped::vf00

void sr::Biped::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007bc870  Adept::PlayerIdentifier::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Adept::PlayerIdentifier::ctor_dtor(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57a50;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  sr::ObjectApplyCallback::ctor_dtor();
  *in_ECX = sr::Biped::vftable;
  in_ECX[0xd5] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xd7] = 0;
  in_ECX[0xd8] = 0;
  in_ECX[0xdf] = 0;
  in_ECX[0xe0] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0x139] = 0;
  in_ECX[0x13a] = 0;
  in_ECX[0x13b] = 0;
  in_ECX[0x13c] = 0;
  in_ECX[0x13d] = 0;
  in_ECX[0x13e] = 0;
  in_ECX[0x13f] = 0;
  in_ECX[0x140] = 0;
  in_ECX[0x141] = 0;
  in_ECX[0x142] = 0;
  in_ECX[0x144] = 0;
  in_ECX[0x145] = 0;
  in_ECX[0x180] = 0;
  in_ECX[0x181] = 0;
  in_ECX[0x188] = 0;
  in_ECX[0x189] = 0;
  in_ECX[0x1e0] = 0;
  in_ECX[0x1e1] = 0;
  in_ECX[0x1e2] = 0;
  in_ECX[0x1e3] = 0;
  in_ECX[0x1e4] = 0;
  in_ECX[0x1e5] = 0;
  in_ECX[0x1e6] = 0;
  in_ECX[0x1e7] = 0;
  in_ECX[0x1e8] = 0;
  in_ECX[0x1e9] = 0;
  in_ECX[0x1ea] = 0;
  in_ECX[0x1eb] = 0;
  in_ECX[0x1ec] = sr::Biped::BipedFirstPersonApplyCallback::vftable;
  in_ECX[0x1ed] = in_ECX;
  in_ECX[0x1ee] = sr::Biped::BipedThirdPersonCallback::vftable;
  in_ECX[0x1ef] = in_ECX;
  in_ECX[0x1f0] = sr::Biped::BipedWeaponApplyCallback::vftable;
  in_ECX[0x1f1] = in_ECX;
  in_ECX[0x1f2] = sr::Biped::BipedFPWeaponApplyCallback::vftable;
  in_ECX[499] = in_ECX;
  in_ECX[500] = sr::Biped::BipedLargeWeaponApplyCallback::vftable;
  in_ECX[0x1f5] = in_ECX;
  in_ECX[0x1f6] = 0;
  in_ECX[0x1f7] = 0;
  in_ECX[0x1f8] = 0;
  in_ECX[0x1f9] = 0;
  in_ECX[0x1fa] = 0;
  in_ECX[0x1fb] = 0;
  in_ECX[0x1fc] = 0;
  in_ECX[0x1fd] = 0;
  in_ECX[0x1ff] = 0;
  in_ECX[0x200] = 0;
  in_ECX[0x205] = 0;
  in_ECX[0x206] = 0;
  *(undefined1 *)(in_ECX + 0x204) = 1;
  local_14 = 0xd;
  in_ECX[0x20e] = 0;
  in_ECX[0x20f] = 0;
  in_ECX[0x210] = 0;
  in_ECX[0x211] = 0;
  uVar1 = std::bad_alloc::ctor_dtor();
  in_ECX[0x218] = uVar1;
  in_ECX[0x219] = 0;
  in_ECX[0x21b] = 0;
  in_ECX[0x21c] = 0;
  in_ECX[0x21e] = 0;
  in_ECX[0x222] = 0;
  in_ECX[0x223] = 0;
  local_14._0_1_ = 0x10;
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x22d] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x22d] + 4) = in_ECX[0x22d];
  *(undefined4 *)in_ECX[0x22d] = in_ECX[0x22d];
  *(undefined4 *)(in_ECX[0x22d] + 8) = in_ECX[0x22d];
  in_ECX[0x22e] = 0;
  in_ECX[0x22f] = 0;
  in_ECX[0x230] = 0;
  local_14._0_1_ = 0x11;
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x23c] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x23c] + 4) = in_ECX[0x23c];
  *(undefined4 *)in_ECX[0x23c] = in_ECX[0x23c];
  *(undefined4 *)(in_ECX[0x23c] + 8) = in_ECX[0x23c];
  in_ECX[0x23d] = 0;
  in_ECX[0x23e] = 0;
  in_ECX[0x23f] = 0;
  in_ECX[0x243] = 0;
  in_ECX[0x244] = 0;
  in_ECX[0x245] = 0x3f800000;
  local_14._0_1_ = 0x12;
  in_ECX[0x248] = 0;
  Generic::ObfuscatedTypeOf<float>::ctor_dtor();
  *(undefined1 *)(in_ECX + 0x24b) = 1;
  local_14._0_1_ = 0x13;
  Generic::ObfuscatedTypeOf<int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 0x251) = 1;
  local_14._0_1_ = 0x14;
  Generic::ObfuscatedTypeOf<int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 599) = 1;
  local_14._0_1_ = 0x15;
  uVar1 = std::bad_alloc::ctor_dtor();
  in_ECX[0x25e] = uVar1;
  in_ECX[0x25f] = 0;
  in_ECX[0x26a] = 0;
  in_ECX[0x2eb] = 0;
  in_ECX[0x2ec] = 0;
  in_ECX[0x2ed] = 0;
  *(undefined1 *)(in_ECX + 0x2f1) = 0;
  in_ECX[0x2f2] = 0;
  in_ECX[0x2f3] = 0;
  local_14._0_1_ = 0x19;
  in_ECX[0x2fb] = 0;
  FUN_004b4c90();
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  FUN_007b5330(5);
  in_ECX[0x354] = 3;
  in_ECX[0x355] = 3;
  in_ECX[0x364] = 0;
  in_ECX[0x365] = 0;
  local_14._0_1_ = 0x1b;
  FUN_007ac950();
  in_ECX[0x382] = 0;
  in_ECX[0x39c] = 0;
  in_ECX[0x39d] = 0;
  in_ECX[0x39e] = 0;
  uVar1 = std::bad_alloc::ctor_dtor();
  in_ECX[0x3a0] = uVar1;
  in_ECX[0x3a1] = 0;
  in_ECX[0x3b6] = 0;
  in_ECX[0x3b7] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x3a5) = 0;
  in_ECX[0x3a4] = vftable;
  in_ECX[0x3cb] = 0x80000000;
  in_ECX[0x3ca] = 0;
  *(undefined1 *)(in_ECX + 0x3b9) = 0;
  in_ECX[0x3b8] = vftable;
  in_ECX[0x3e3] = 0x80000000;
  in_ECX[0x3e2] = 0;
  *(undefined1 *)(in_ECX + 0x3d1) = 0;
  in_ECX[0x3d0] = vftable;
  in_ECX[0x3e4] = 0;
  local_14 = CONCAT31(local_14._1_3_,0x1c);
  in_ECX[0x3e9] = 0;
  std::bad_alloc::ctor_dtor();
  FUN_007d4df0();
  FUN_0093ee70();
  FUN_007b3aa0();
  *(undefined1 *)((int)in_ECX + 0x98b) = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x237] = DAT_01279318;
  in_ECX[0x238] = DAT_0127931c;
  in_ECX[0x239] = DAT_01279320;
  *(undefined1 *)(in_ECX + 0x23a) = 0;
  *(undefined1 *)((int)in_ECX + 0x8e9) = 0;
  *(undefined1 *)(in_ECX + 0xd4) = 1;
  in_ECX[0x375] = 0;
  in_ECX[0x377] = 0;
  in_ECX[0x376] = 0x3f800000;
  in_ECX[0x378] = 0;
  in_ECX[0x379] = 0;
  in_ECX[0x37a] = 0;
  *(undefined1 *)(in_ECX + 0x37b) = 0;
  in_ECX[0x37c] = 0;
  *(undefined1 *)(in_ECX + 0x37d) = 1;
  *(undefined1 *)((int)in_ECX + 0xcff) = 0;
  *(undefined1 *)(in_ECX + 0x340) = 1;
  in_ECX[0x341] = 0x3f800000;
  in_ECX[0x2e3] = 0;
  in_ECX[0x26c] = 0;
  in_ECX[0x26d] = 0;
  in_ECX[0x26e] = 0;
  in_ECX[0x26f] = 0;
  in_ECX[0x270] = 0;
  in_ECX[0x271] = 0;
  in_ECX[0x272] = 0;
  in_ECX[0x273] = 0;
  in_ECX[0x274] = 0;
  in_ECX[0x275] = 0;
  in_ECX[0x276] = 0;
  in_ECX[0x277] = 0;
  in_ECX[0x278] = 0;
  in_ECX[0x279] = 0;
  in_ECX[0x27a] = 0;
  in_ECX[0x27b] = 0;
  in_ECX[0x27c] = 0;
  in_ECX[0x27d] = 0;
  in_ECX[0x27e] = 0;
  in_ECX[0x27f] = 0;
  in_ECX[0x280] = 0;
  in_ECX[0x281] = 0;
  in_ECX[0x282] = 0;
  in_ECX[0x283] = 0;
  in_ECX[0x284] = 0;
  in_ECX[0x285] = 0;
  in_ECX[0x286] = 0;
  in_ECX[0x287] = 0;
  in_ECX[0x288] = 0;
  in_ECX[0x289] = 0;
  in_ECX[0x28a] = 0;
  in_ECX[0x28b] = 0;
  in_ECX[0x28c] = 0;
  in_ECX[0x28d] = 0;
  in_ECX[0x26b] = 0;
  in_ECX[0x2e2] = 0;
  in_ECX[0x290] = 0;
  in_ECX[0x291] = 0;
  in_ECX[0x292] = 0;
  in_ECX[0x293] = 0;
  in_ECX[0x294] = 0;
  in_ECX[0x295] = 0;
  in_ECX[0x296] = 0;
  in_ECX[0x297] = 0;
  in_ECX[0x298] = 0;
  in_ECX[0x299] = 0;
  in_ECX[0x29a] = 0;
  in_ECX[0x29b] = 0;
  in_ECX[0x29c] = 0;
  in_ECX[0x29d] = 0;
  in_ECX[0x29e] = 0;
  in_ECX[0x29f] = 0;
  in_ECX[0x2a0] = 0;
  in_ECX[0x2a1] = 0;
  in_ECX[0x2a2] = 0;
  in_ECX[0x2a3] = 0;
  in_ECX[0x2a4] = 0;
  in_ECX[0x2a5] = 0;
  in_ECX[0x2a6] = 0;
  in_ECX[0x2a7] = 0;
  in_ECX[0x2a8] = 0;
  in_ECX[0x2a9] = 0;
  in_ECX[0x2aa] = 0;
  in_ECX[0x2ab] = 0;
  in_ECX[0x2ac] = 0;
  in_ECX[0x2ad] = 0;
  in_ECX[0x2ae] = 0;
  in_ECX[0x2af] = 0;
  in_ECX[0x2b0] = 0;
  in_ECX[0x2b1] = 0;
  in_ECX[0x2b2] = 0;
  in_ECX[0x2b3] = 0;
  in_ECX[0x2b4] = 0;
  in_ECX[0x2b5] = 0;
  in_ECX[0x2b6] = 0;
  in_ECX[0x2b7] = 0;
  in_ECX[0x28e] = 0;
  in_ECX[0x2ba] = 0;
  in_ECX[699] = 0;
  in_ECX[700] = 0;
  in_ECX[0x2bd] = 0;
  in_ECX[0x2be] = 0;
  in_ECX[0x2bf] = 0;
  in_ECX[0x2c0] = 0;
  in_ECX[0x2c1] = 0;
  in_ECX[0x2c2] = 0;
  in_ECX[0x2c3] = 0;
  in_ECX[0x2c4] = 0;
  in_ECX[0x2c5] = 0;
  in_ECX[0x2c6] = 0;
  in_ECX[0x2c7] = 0;
  in_ECX[0x2c8] = 0;
  in_ECX[0x2c9] = 0;
  in_ECX[0x2ca] = 0;
  in_ECX[0x2cb] = 0;
  in_ECX[0x2cc] = 0;
  in_ECX[0x2cd] = 0;
  in_ECX[0x2ce] = 0;
  in_ECX[0x2cf] = 0;
  in_ECX[0x2d0] = 0;
  in_ECX[0x2d1] = 0;
  in_ECX[0x2d2] = 0;
  in_ECX[0x2d3] = 0;
  in_ECX[0x2d4] = 0;
  in_ECX[0x2d5] = 0;
  in_ECX[0x2d6] = 0;
  in_ECX[0x2d7] = 0;
  in_ECX[0x2d8] = 0;
  in_ECX[0x2d9] = 0;
  in_ECX[0x2da] = 0;
  in_ECX[0x2db] = 0;
  in_ECX[0x2dc] = 0;
  in_ECX[0x2dd] = 0;
  in_ECX[0x2de] = 0;
  in_ECX[0x2df] = 0;
  in_ECX[0x2e0] = 0;
  in_ECX[0x2e1] = 0;
  in_ECX[0x2b8] = 0;
  *(undefined1 *)((int)in_ECX + 0x989) = 0;
  *(undefined1 *)(in_ECX + 0x262) = 0;
  *(undefined1 *)((int)in_ECX + 0x98a) = 0;
  *(undefined8 *)(in_ECX + 0x264) = 0;
  in_ECX[0x266] = 0;
  *(undefined1 *)(in_ECX + 0x2ee) = 0;
  in_ECX[0x2ef] = 0;
  in_ECX[0x362] = 0;
  in_ECX[0x2f0] = 0;
  *(undefined1 *)(in_ECX + 0x33d) = 0;
  *(undefined1 *)((int)in_ECX + 0xcf3) = 0;
  *(undefined1 *)(in_ECX + 0x3ef) = 1;
  in_ECX[0x34b] = 0;
  *(undefined1 *)(in_ECX + 0x336) = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x338] = DAT_01279318;
  in_ECX[0x339] = DAT_0127931c;
  in_ECX[0x33a] = DAT_01279320;
  in_ECX[0x354] = 0x3b;
  in_ECX[0x355] = 0x3b;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x35c] = DAT_01279318;
  in_ECX[0x35d] = DAT_0127931c;
  in_ECX[0x35e] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x35f] = DAT_01279318;
  in_ECX[0x360] = DAT_0127931c;
  in_ECX[0x361] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x356] = DAT_01279318;
  in_ECX[0x357] = DAT_0127931c;
  in_ECX[0x358] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x359] = DAT_01279318;
  in_ECX[0x35a] = DAT_0127931c;
  in_ECX[0x35b] = DAT_01279320;
  in_ECX[0x3eb] = 0;
  in_ECX[0x3ec] = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x330] = DAT_01279318;
  in_ECX[0x331] = DAT_0127931c;
  in_ECX[0x332] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x314] = DAT_01279318;
  in_ECX[0x315] = DAT_0127931c;
  in_ECX[0x316] = DAT_01279320;
  *(undefined1 *)(in_ECX + 0x3ea) = 0;
  FUN_00bc4a40();
  FUN_00bc4a40();
  FUN_00bc4a40();
  in_ECX[900] = 0x3f800000;
  in_ECX[0x385] = 0;
  in_ECX[0x386] = 0;
  in_ECX[0x387] = 0;
  in_ECX[0x388] = 0x3f800000;
  in_ECX[0x389] = 0;
  in_ECX[0x38a] = 0;
  in_ECX[0x38b] = 0;
  in_ECX[0x38c] = 0x3f800000;
  in_ECX[0x38d] = 0;
  in_ECX[0x38e] = 0;
  in_ECX[0x38f] = 0;
  in_ECX[0x390] = 0x3f800000;
  in_ECX[0x391] = 0;
  in_ECX[0x392] = 0;
  in_ECX[0x393] = 0;
  in_ECX[0x394] = 0x3f800000;
  in_ECX[0x395] = 0;
  in_ECX[0x396] = 0;
  in_ECX[0x397] = 0;
  in_ECX[0x398] = 0x3f800000;
  in_ECX[0x399] = 0;
  in_ECX[0x39a] = 0;
  in_ECX[0x39b] = 0;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  in_ECX[0x37f] = DAT_0127994c;
  in_ECX[0x380] = DAT_01279950;
  in_ECX[0x381] = DAT_01279954;
  in_ECX[0x348] = 0x3f800000;
  in_ECX[0x349] = 0x3f800000;
  in_ECX[0x34a] = 0x3f800000;
  in_ECX[0x333] = 0;
  in_ECX[0x334] = 0;
  in_ECX[0x335] = 0;
  in_ECX[0x33b] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x33c) = 0;
  *(undefined1 *)((int)in_ECX + 0xcf1) = 1;
  *(undefined1 *)((int)in_ECX + 0xcf2) = 0;
  in_ECX[0x33e] = 0;
  in_ECX[0x337] = 0;
  in_ECX[0x342] = 0;
  in_ECX[0x343] = 0;
  in_ECX[0x232] = 0;
  in_ECX[0x346] = 0;
  in_ECX[0x347] = 0;
  in_ECX[0x363] = 0x40000000;
  in_ECX[0x3ed] = 0;
  in_ECX[0x3ee] = 0;
  in_ECX[0x34d] = 0;
  *(undefined1 *)(in_ECX + 0x34e) = 0;
  FUN_0093ee70();
  in_ECX[0x2fb] = 0;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  in_ECX[0x2f4] = DAT_0127992c;
  in_ECX[0x2f5] = DAT_01279930;
  in_ECX[0x2f6] = DAT_01279934;
  *(undefined1 *)(in_ECX + 0x2f7) = 0;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  in_ECX[0x2f8] = DAT_0127992c;
  in_ECX[0x2f9] = DAT_01279930;
  in_ECX[0x2fa] = DAT_01279934;
  *(undefined8 *)(in_ECX + 0x2e4) = 0;
  *(undefined8 *)(in_ECX + 0x2e6) = 0;
  *(undefined8 *)(in_ECX + 0x2e8) = 0;
  in_ECX[0x2fc] = 0x40700000;
  *(undefined1 *)(in_ECX + 0x33f) = 0;
  *(undefined1 *)((int)in_ECX + 0xcfd) = 0;
  in_ECX[0x345] = 0;
  in_ECX[0xdb] = 0;
  in_ECX[0x2fd] = 0x40c80000;
  in_ECX[0x304] = 0;
  in_ECX[0x305] = 0;
  in_ECX[0x306] = 0;
  in_ECX[0x307] = 0;
  FUN_004b4cc0(0xd,0,0x3f800000,0);
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x32d] = DAT_01279318;
  in_ECX[0x32e] = DAT_0127931c;
  in_ECX[0x32f] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x318] = DAT_01279318;
  in_ECX[0x319] = DAT_0127931c;
  in_ECX[0x31a] = DAT_01279320;
  in_ECX[0x242] = 0;
  *(undefined1 *)(in_ECX + 0x246) = 0;
  in_ECX[0x247] = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x367] = DAT_01279318;
  in_ECX[0x368] = DAT_0127931c;
  in_ECX[0x369] = DAT_01279320;
  in_ECX[0x36a] = 0;
  in_ECX[0x36b] = 0;
  *(undefined1 *)(in_ECX + 0x36c) = 0;
  in_ECX[0x37e] = 0;
  in_ECX[0x34c] = 0;
  in_ECX[0x3e6] = 0;
  in_ECX[1000] = 0;
  ExceptionList = local_1c;
  return;
}



// 007bd890  sr::Biped::vf6F

undefined1 sr::Biped::vf6F(int param_1,int *param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  char cVar6;
  undefined1 uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *in_ECX;
  int *piVar12;
  float10 fVar13;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 **ppuStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  char cStack_59;
  undefined4 uStack_54;
  int *local_48;
  undefined1 auStack_40 [4];
  undefined1 *puStack_3c;
  int iStack_38;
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
  piVar12 = (int *)(&DAT_011e8cf0)[(in_ECX[0x3e4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x3e4] & 0xffffU) * 2] != in_ECX[0x3e4]) {
    piVar12 = (int *)0x0;
  }
  local_48 = (int *)(&DAT_011e8cf0)[(in_ECX[0x21] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x21] & 0xffffU) * 2] != in_ECX[0x21]) {
    local_48 = (int *)0x0;
  }
  piStack_74 = (int *)(param_1 + 0x738);
  ppuStack_78 = (undefined1 **)0x7bd957;
  FUN_007b69a0();
  local_30 = *(double *)(DAT_0126deec + 0x30);
  piStack_74 = (int *)param_1;
  ppuStack_78 = (undefined1 **)0x7bd96e;
  FUN_008dc7e0();
  piVar4 = (int *)param_2[0xc];
  if (piVar12 != (int *)0x0) {
    piStack_74 = (int *)0x7bd986;
    cVar6 = (**(code **)(*piVar12 + 0x4c))();
    if ((cVar6 != '\0') &&
       (*(undefined8 *)(piVar12 + 0xae) = *(undefined8 *)(DAT_0126deec + 0x30), param_2[0xb] != 0x14
       )) {
      piStack_74 = (int *)0x3;
      ppuStack_78 = (undefined1 **)0x7bd9ac;
      FUN_00966050();
    }
  }
  if (0.0 < (float)param_2[0x11]) {
    piStack_74 = (int *)0x0;
    in_ECX[0x232] = param_2[0x11];
    ppuStack_78 = (undefined1 **)0x7bd9cb;
    FUN_007d90e0();
  }
  piStack_74 = (int *)0x7bd9d2;
  fVar13 = (float10)FUN_008dc580();
  if (*(float *)(param_1 + 0x748) <= (float)fVar13) {
    if ((float)fVar13 <= *(float *)(param_1 + 0x74c)) {
      cStack_59 = *(char *)(param_1 + 0x746);
    }
    else {
      cStack_59 = *(char *)(param_1 + 0x9c7);
    }
  }
  else {
    cStack_59 = *(char *)(param_1 + 0x747);
  }
  if (param_2[0x12] != 0) {
    in_ECX[0x21a] = (int)((float)param_2[0x13] + (float)in_ECX[0x21a]);
    cStack_59 = '\x01';
  }
  if (piVar12 == (int *)0x0) {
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
  fStack_28 = (float)param_2[7];
  fStack_24 = (float)param_2[8];
  fStack_20 = (float)param_2[9];
  if (*(char *)(param_1 + 0x9c9) == '\0') {
    piStack_74 = (int *)param_1;
    ppuStack_78 = (undefined1 **)0x7bdaa8;
    cVar6 = FUN_008dc880();
    if ((cVar6 != '\0') && ((*(char *)(param_1 + 0x9ca) == '\0' || (param_2[0xb] != 0x14)))) {
      uStack_54 = 1;
      switch(in_ECX[0x126]) {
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
        iVar9 = *in_ECX;
        fVar3 = 1.0 / SQRT(fVar3);
        fStack_28 = -0.0 - fVar3 * fStack_28;
        fStack_24 = -0.0 - fStack_24 * fVar3;
        fStack_20 = -0.0 - fStack_20 * fVar3;
        piStack_74 = (int *)0x7bdbf5;
        piStack_74 = (int *)FUN_004ce200();
        ppuStack_78 = (undefined1 **)0x7bdc00;
        pfVar8 = (float *)(**(code **)(iVar9 + 0x124))();
        fVar3 = pfVar8[2] * fStack_20;
        fStack_20 = pfVar8[7] * fStack_24 + pfVar8[6] * fStack_28 + pfVar8[8] * fStack_20;
        fStack_28 = pfVar8[1] * fStack_24 + *pfVar8 * fStack_28 + fVar3;
      }
      else {
        fStack_20 = 0.0;
        fStack_28 = 0.0;
      }
      piStack_74 = (int *)0x7bdca3;
      iVar9 = FUN_007aba60();
      piStack_74 = (int *)0x7bdcb9;
      iVar10 = FUN_007aba60();
      piStack_74 = (int *)0x7bdcd1;
      FUN_007aba10();
      iStack_14 = param_2[10];
      uStack_1c = *(undefined8 *)(DAT_0126deec + 0x30);
      piStack_74 = (int *)&uStack_1c;
      ppuStack_78 = (undefined1 **)0x7bdd03;
      FUN_007bbe00();
      piStack_74 = (int *)0x7bdd0a;
      fVar13 = (float10)FUN_007aeaa0();
      fVar3 = (float)fVar13;
      if (((param_2[0xb] != 4) && (*(char *)((int)param_2 + 0x41) == '\0')) &&
         ((0.001 < (float)param_2[10] || (param_2[0x12] != 0)))) {
        if ((*(char *)((int)param_2 + 0x42) == '\0') || (cStack_59 == '\0')) {
          if (*(char *)(param_1 + 0x745) == '\0') {
            if (0.20000000298023224 < local_30 - *(double *)(in_ECX + 0x2e8)) {
              *(double *)(in_ECX + 0x2e8) = local_30;
              if ((param_2[0xb] == 0x14) && (*(char *)(param_1 + 0x73f) != '\0')) goto LAB_007bdd8c;
              if (param_2[0x12] == 0) {
                if (fStack_20 < 0.0) goto LAB_007be1d2;
                goto LAB_007bddfd;
              }
LAB_007bddb1:
              if (iVar9 != 0) {
                piStack_74 = (int *)0x44;
                ppuStack_78 = (undefined1 **)0x7bddbe;
                FUN_008c3140();
              }
              if (iVar10 != 0) {
                piStack_74 = (int *)0x44;
LAB_007be1ec:
                ppuStack_78 = (undefined1 **)0x7be1f1;
                FUN_008c3140();
              }
            }
          }
          else if (0.20000000298023224 < local_30 - *(double *)(in_ECX + 0x2e8)) {
            *(double *)(in_ECX + 0x2e8) = local_30;
            if ((param_2[0xb] == 0x14) && (*(char *)(param_1 + 0x73f) != '\0')) {
LAB_007bdd8c:
              if (iVar9 != 0) {
                piStack_74 = (int *)0x46;
                ppuStack_78 = (undefined1 **)0x7bdd99;
                FUN_008c3140();
              }
              if (iVar10 != 0) {
                piStack_74 = (int *)0x46;
                goto LAB_007be1ec;
              }
            }
            else {
              if (param_2[0x12] != 0) goto LAB_007bddb1;
              if (0.0 <= fStack_20) {
                if ((*(float *)(param_1 + 0x734) <= fVar3) &&
                   ((((param_2[0xf] == 10 || (param_2[0xf] == 1)) &&
                     (*(char *)(param_1 + 0x744) != '\0')) &&
                    ((piVar12 == (int *)0x0 && (1.0 < local_30 - *(double *)(in_ECX + 0x2e6))))))) {
                  piStack_74 = (int *)uStack_54;
                  ppuStack_78 = (undefined1 **)0x43;
                  *(double *)(in_ECX + 0x2e6) = local_30;
                  iStack_7c = 0x7be12d;
                  FUN_008c5a90();
                  goto LAB_007be260;
                }
                goto LAB_007bddfd;
              }
              if ((((*(float *)(param_1 + 0x734) <= fVar3) &&
                   ((param_2[0xf] == 10 || (param_2[0xf] == 1)))) &&
                  (*(char *)(param_1 + 0x744) != '\0')) &&
                 ((piVar12 == (int *)0x0 && (1.0 < local_30 - *(double *)(in_ECX + 0x2e6))))) {
                piStack_74 = (int *)uStack_54;
                ppuStack_78 = (undefined1 **)0x44;
                *(double *)(in_ECX + 0x2e6) = local_30;
                iStack_7c = 0x7be189;
                FUN_008c5a90();
                goto LAB_007be260;
              }
LAB_007be1d2:
              if (iVar9 != 0) {
                piStack_74 = (int *)0x21;
                ppuStack_78 = (undefined1 **)0x7be1df;
                FUN_008c3140();
              }
              if (iVar10 != 0) {
                piStack_74 = (int *)0x21;
                goto LAB_007be1ec;
              }
            }
          }
        }
        else if (0.20000000298023224 < local_30 - *(double *)(in_ECX + 0x2e8)) {
          *(double *)(in_ECX + 0x2e8) = local_30;
          if ((param_2[0xb] == 0x14) && (*(char *)(param_1 + 0x73f) != '\0')) goto LAB_007bdd8c;
          if (param_2[0x12] != 0) goto LAB_007bddb1;
          if (fStack_20 < 0.0) {
            if (1.0 <= local_30 - *(double *)(in_ECX + 0x2e6)) {
              if ((*(char *)((int)param_2 + 0x43) != '\0') && (piVar12 == (int *)0x0)) {
                piStack_74 = (int *)uStack_54;
                ppuStack_78 = (undefined1 **)0x3c;
                *(double *)(in_ECX + 0x2e6) = local_30;
                iStack_7c = 0x7bdf6e;
                FUN_008c5a90();
                goto LAB_007be260;
              }
              if (((param_2[0xf] == 10) || (param_2[0xf] == 1)) &&
                 (*(char *)(param_1 + 0x744) != '\0')) {
                piStack_74 = (int *)uStack_54;
                ppuStack_78 = (undefined1 **)0x44;
                *(double *)(in_ECX + 0x2e6) = local_30;
                iStack_7c = 0x7bdf9f;
                FUN_008c5a90();
              }
              else if ((((float)param_2[10] < *(float *)(param_1 + 0x730)) ||
                       (*(char *)((int)in_ECX + 0x989) == '\0')) || (0.5 <= ABS(fStack_28))) {
                if ((fVar3 < *(float *)(param_1 + 0x734)) ||
                   ((*(char *)((int)in_ECX + 0x989) == '\0' && (*(char *)(param_1 + 0x9ca) == '\0'))
                   )) goto LAB_007be1d2;
                piStack_74 = (int *)uStack_54;
                ppuStack_78 = (undefined1 **)0x16;
                *(double *)(in_ECX + 0x2e6) = local_30;
                iStack_7c = 0x7be04e;
                FUN_008c5a90();
              }
              else {
                piStack_74 = (int *)uStack_54;
                ppuStack_78 = (undefined1 **)0x18;
                *(double *)(in_ECX + 0x2e6) = local_30;
                iStack_7c = 0x7bdfff;
                FUN_008c5a90();
              }
            }
            else {
              if (iVar9 != 0) {
                piStack_74 = (int *)0x21;
                ppuStack_78 = (undefined1 **)0x7bdf37;
                FUN_008c3140();
              }
              if (iVar10 != 0) {
                piStack_74 = (int *)0x21;
                goto LAB_007be1ec;
              }
            }
          }
          else if (local_30 - *(double *)(in_ECX + 0x2e6) < 1.0) {
LAB_007bddfd:
            if (iVar9 != 0) {
              piStack_74 = (int *)0x20;
              ppuStack_78 = (undefined1 **)0x7bde0a;
              FUN_008c3140();
            }
            if (iVar10 != 0) {
              piStack_74 = (int *)0x20;
              goto LAB_007be1ec;
            }
          }
          else {
            if ((*(char *)((int)param_2 + 0x43) != '\0') && (piVar12 == (int *)0x0)) {
              piStack_74 = (int *)uStack_54;
              ppuStack_78 = (undefined1 **)0x3b;
              *(double *)(in_ECX + 0x2e6) = local_30;
              iStack_7c = 0x7bde3f;
              FUN_008c5a90();
              goto LAB_007be260;
            }
            if (((param_2[0xf] == 10) || (param_2[0xf] == 1)) &&
               (*(char *)(param_1 + 0x744) != '\0')) {
              piStack_74 = (int *)uStack_54;
              ppuStack_78 = (undefined1 **)0x43;
              *(double *)(in_ECX + 0x2e6) = local_30;
              iStack_7c = 0x7bde70;
              FUN_008c5a90();
            }
            else if ((((float)param_2[10] < *(float *)(param_1 + 0x730)) ||
                     (*(char *)((int)in_ECX + 0x989) == '\0')) || (0.5 <= ABS(fStack_28))) {
              if ((fVar3 < *(float *)(param_1 + 0x734)) ||
                 ((*(char *)((int)in_ECX + 0x989) == '\0' && (*(char *)(param_1 + 0x9ca) == '\0'))))
              goto LAB_007bddfd;
              piStack_74 = (int *)uStack_54;
              ppuStack_78 = (undefined1 **)0x15;
              *(double *)(in_ECX + 0x2e6) = local_30;
              iStack_7c = 0x7bdf1f;
              FUN_008c5a90();
            }
            else {
              piStack_74 = (int *)uStack_54;
              ppuStack_78 = (undefined1 **)0x17;
              *(double *)(in_ECX + 0x2e6) = local_30;
              iStack_7c = 0x7bded0;
              FUN_008c5a90();
            }
          }
        }
      }
    }
  }
  if (piVar12 != (int *)0x0) {
    piStack_74 = (int *)0x7be205;
    cVar6 = (**(code **)(*piVar12 + 0x80))();
    if ((((cVar6 != '\0') && (param_2[0x12] != 0)) && (param_2[0xb] == 7)) && (piVar4 != (int *)0x0)
       ) {
      piStack_74 = (int *)DAT_019579e8;
      ppuStack_78 = (undefined1 **)0x7be22f;
      cVar6 = FUN_00488ca0();
      if (cVar6 != '\0') {
        piStack_74 = (int *)0x7be23e;
        piVar11 = (int *)FUN_0071eac0();
        if (piVar11 != (int *)0x0) {
          piStack_74 = (int *)0x7be24e;
          cVar6 = (**(code **)(*piVar11 + 0x80))();
          if (cVar6 != '\0') {
            piStack_74 = (int *)0x6;
            ppuStack_78 = (undefined1 **)0x7be260;
            (**(code **)(*piVar12 + 0xd0))();
          }
        }
      }
    }
  }
LAB_007be260:
  piStack_74 = (int *)0x7be265;
  iVar9 = FUN_008a3160();
  if (iVar9 != 0) {
    piStack_74 = (int *)0x7be272;
    FUN_008a3160();
    iVar9 = DAT_01959e38;
    if (DAT_01959e38 != 0) {
      piVar12 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piStack_74 = (int *)DAT_019579e8;
        ppuStack_78 = (undefined1 **)0x7be29d;
        cVar6 = FUN_00488ca0();
        if (cVar6 != '\0') {
          piVar12 = piVar4;
        }
      }
      fVar3 = *(float *)(iVar9 + 0x38);
      fVar1 = *(float *)(iVar9 + 0x3c);
      fVar5 = fVar3;
      if (fVar3 <= fVar1) {
        fVar5 = fVar1;
        fVar1 = fVar3;
      }
      if ((fVar1 <= (float)param_2[10]) && ((float)param_2[10] <= fVar5)) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppuStack_78 = (undefined1 **)0x7be301;
        FUN_00467320();
        piStack_74 = (int *)0x0;
        ppuStack_78 = (undefined1 **)auStack_40;
        iStack_7c = 0;
        iStack_80 = 0;
        iStack_84 = 0;
        uStack_4 = 0;
        FUN_008ab490(0x77,in_ECX,piVar12,0xffffffff,0,0xffffffff);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be33b;
        thunk_FUN_004020f0();
      }
      fVar3 = *(float *)(iVar9 + 0x40);
      fVar1 = *(float *)(iVar9 + 0x44);
      fVar5 = fVar3;
      if (fVar3 <= fVar1) {
        fVar5 = fVar1;
        fVar1 = fVar3;
      }
      if ((fVar1 <= (float)param_2[10]) && ((float)param_2[10] <= fVar5)) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppuStack_78 = (undefined1 **)0x7be397;
        FUN_00467320();
        piStack_74 = (int *)0x0;
        ppuStack_78 = &puStack_3c;
        iStack_7c = 0;
        iStack_80 = 0;
        iStack_84 = 0;
        uStack_4 = 1;
        FUN_008ab490(0x78,in_ECX,piVar12,0xffffffff,0,0xffffffff);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be3d1;
        thunk_FUN_004020f0();
      }
      if (((piVar12 != (int *)0x0) && (piVar12 != in_ECX)) &&
         (*(float *)(iVar9 + 0x48) <= (float)param_2[10])) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppuStack_78 = (undefined1 **)0x7be401;
        FUN_00467320();
        piStack_74 = (int *)0x0;
        ppuStack_78 = (undefined1 **)&iStack_38;
        iStack_7c = 0;
        iStack_80 = 0;
        iStack_84 = 0;
        uStack_4 = 2;
        FUN_008ab490(0x79,in_ECX,piVar12,0xffffffff,0,0xffffffff);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be43b;
        thunk_FUN_004020f0();
      }
      if (param_2[0xb] == 0x14) {
        piStack_74 = (int *)&DAT_00f0d35c;
        ppuStack_78 = (undefined1 **)0x7be453;
        FUN_00467320();
        piStack_74 = (int *)0x0;
        ppuStack_78 = (undefined1 **)auStack_34;
        iStack_7c = 0;
        iStack_80 = 0x14;
        iStack_84 = 0;
        uStack_4 = 3;
        FUN_008ab490(0x7e,in_ECX,0,0xffffffff,0,0);
        uStack_4 = 0xffffffff;
        piStack_74 = (int *)0x7be48e;
        thunk_FUN_004020f0();
      }
    }
  }
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') && (((uint)in_ECX[10] >> 3 & 1) == 0)) &&
     (((*param_2 != DAT_01277b08 || ((param_2[1] != DAT_01277b0c || (param_2[2] != DAT_01277b08))))
      || (param_2[3] != DAT_01277b0c)))) {
    if (piVar4 != (int *)0x0) {
      piStack_74 = (int *)DAT_019579e8;
      ppuStack_78 = (undefined1 **)0x7be4f8;
      cVar6 = FUN_00488ca0();
      if (cVar6 != '\0') {
        piStack_74 = (int *)0x7be507;
        iVar9 = FUN_0071eac0();
        if (iVar9 != 0) {
          piStack_74 = (int *)(iVar9 + 0x10);
          ppuStack_78 = (undefined1 **)0x7be51a;
          FUN_00412680();
        }
      }
    }
    piStack_74 = (int *)0x28;
    ppuStack_78 = (undefined1 **)0x7be521;
    iStack_38 = std::bad_alloc::ctor_dtor();
    uStack_4 = 4;
    if (iStack_38 == 0) {
      piStack_74 = (int *)0x0;
    }
    else {
      iStack_7c = *param_2;
      piStack_74 = (int *)0x2;
      ppuStack_78 = (undefined1 **)param_2[1];
      puStack_3c = (undefined1 *)&iStack_84;
      iStack_84 = param_2[2];
      iStack_80 = param_2[3];
      piStack_74 = (int *)BipedBleedOutChange::ctor_dtor(in_ECX,1,0);
    }
    uStack_4 = 0xffffffff;
    ppuStack_78 = (undefined1 **)0x7be581;
    FUN_007249d0();
  }
  piStack_74 = param_2;
  ppuStack_78 = (undefined1 **)param_1;
  iStack_7c = 0x7be592;
  cVar6 = VTV::vf6F();
  uVar7 = 0;
  if (cVar6 != '\0') {
    uVar2 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined8 *)(in_ECX + 0x2e4) = uVar2;
    if (in_ECX[0x202] != 0) {
      *(undefined8 *)(in_ECX + 0x20a) = uVar2;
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
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57ae4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011022f4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Biped");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019579e8 = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_01959f38,0x11,0x12,5,&DAT_00f4afa8,0,0,&LAB_007bd860,
                            &LAB_007be600);
  local_4 = 0xffffffff;
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  local_24[1] = 0x2000418;
  FUN_0052f5e0(local_24 + 1);
  local_24[1] = 0x200841c;
  FUN_0052f5e0(local_24 + 1);
  local_24[1] = 0x2010420;
  FUN_0052f5e0(local_24 + 1);
  local_24[1] = 0x2020424;
  FUN_0052f5e0(local_24 + 1);
  local_24[1] = 0x2028428;
  FUN_0052f5e0(local_24 + 1);
  local_24[2] = 0x601042c;
  FUN_0052f5e0(local_24 + 2);
  ExceptionList = local_c;
  return;
}



// 007be800  FUN_007be800

void FUN_007be800(void)

{
  if (DAT_01957a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957a18)(1);
  }
  DAT_01957a18 = (undefined4 *)0x0;
  return;
}



// 007be830  FUN_007be830

undefined4 FUN_007be830(void)

{
  char cVar1;
  
  cVar1 = Connect::ParamErrorBase::ctor_dtor();
  if (cVar1 != '\0') {
    cVar1 = Connect::ParamErrorBase::ctor_dtor();
    if (cVar1 != '\0') {
      cVar1 = Connect::ParamErrorBase::ctor_dtor();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// 007be8c0  sr::srSectorMap::vf27

void sr::srSectorMap::vf27(undefined4 param_1)

{
  undefined2 uVar1;
  int in_ECX;
  
  Adept::SectorMap::vf27(param_1);
  if ((*(char *)(in_ECX + 0x1f8) == '\0') && (DAT_012790c4 != 0)) {
    FUN_007be830();
    uVar1 = *(undefined2 *)(in_ECX + 4);
    FUN_0079feb0(10,uVar1);
    FUN_0079feb0(0x15,uVar1);
    FUN_0079feb0(0x14,uVar1);
    *(undefined1 *)(in_ECX + 0x1f8) = 1;
  }
  return;
}



// 007be960  FUN_007be960

undefined4 FUN_007be960(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007be9b0  FUN_007be9b0

undefined4 FUN_007be9b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007bea00  sr::srSectorMap::vf01

void sr::srSectorMap::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01957a18);
  Adept::SectorMap::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar2 = srDecalManager::ctor_dtor(4);
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x184) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(iVar2 + 4);
    }
    iVar2 = FUN_00887340(4);
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x20c) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x20c) = *(undefined4 *)(iVar2 + 4);
    }
    if (0x6fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1b0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c8,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1e0,8);
    }
  }
  return;
}



// 007bead0  sr::srSectorMap::vf02

void sr::srSectorMap::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Adept::SectorMap::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1b0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1e0,8);
  }
  return;
}



// 007beb30  FUN_007beb30

int FUN_007beb30(int param_1)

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
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_1 + 0x1c)) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x30))(&param_1,DAT_01106d90 ^ (uint)(auStack_16 + -0xe));
  puStack_8 = (undefined1 *)0x0;
  FUN_00468fd0();
  uVar3 = *(uint *)(param_1 + 0x1c) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  pvVar2 = (void *)(&DAT_011e8cf4)[uVar3 * 2];
  if (pvVar2 != *(void **)(param_1 + 0x1c)) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x30))(auStack_16 + -6);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  FUN_00468fd0();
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
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
  }
  if ((pbStack_4 != (byte *)0x0) &&
     (LVar5 = InterlockedDecrement((LONG *)(pbStack_4 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(pbStack_4 + -4,DAT_011e86d8);
  }
  ExceptionList = pvVar2;
  return iVar8;
}



// 007beca0  sr::srSectorMap::vf25

void sr::srSectorMap::vf25(int param_1)

{
  int in_ECX;
  uint uVar1;
  
  if (((param_1 * 4 | *(uint *)(in_ECX + 0x10c)) == 0xc0) &&
     (uVar1 = 0, *(int *)(in_ECX + 0x178) != 0)) {
    do {
      FUN_007a0ad0(in_ECX);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(in_ECX + 0x178));
  }
  Adept::SectorMap::vf25(param_1);
  return;
}



// 007bed40  sr::srSectorMap::vf35

void sr::srSectorMap::vf35(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_00480b20(param_1);
  uVar1 = *(uint *)(param_1 + 0x34) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x34)) {
    iVar2 = 0;
  }
  FUN_00480b20(iVar2);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  (**(code **)(*DAT_012799ac + 0x10))(iVar2);
  return;
}



// 007bedc0  FUN_007bedc0

void FUN_007bedc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Connect::ParamErrorBase::ctor_dtor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// 007bee40  FUN_007bee40

void FUN_007bee40(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_008871d0();
    return;
  }
  return;
}



// 007beea0  FUN_007beea0

int FUN_007beea0(void)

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
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_4 == *(int *)(in_ECX + 0x210)) && (local_8 != 0)) {
    return local_8;
  }
  cVar1 = FUN_004b51e0();
  if ((cVar1 != '\0') && (DAT_012790c4 != 0)) {
    iVar3 = FUN_007be9b0();
    local_10 = *(int *)(iVar3 + 0x90);
    local_c = *(int *)(iVar3 + 0x94);
    if ((DAT_0127905c != (int *)0x0) &&
       ((iVar3 = (**(code **)(*DAT_0127905c + 0x100))(), iVar3 != 0 &&
        (cVar1 = FUN_00488ca0(DAT_01959e18), cVar1 != '\0')))) {
      cVar1 = FUN_004afad0((int *)(iVar3 + 0x1b8));
      if (cVar1 != '\0') {
        local_10 = *(int *)(iVar3 + 0x1b8);
        local_c = *(int *)(iVar3 + 0x1bc);
      }
    }
    if ((DAT_01277b08 != local_10) || (DAT_01277b0c != local_c)) {
      FUN_0049ce70(&local_10,0);
    }
  }
  return 0;
}



// 007befd0  FUN_007befd0

void FUN_007befd0(int *param_1,int param_2)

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
  piVar3 = (int *)FUN_007beea0(DAT_01106d90 ^ (uint)(auStack_182 + -0xe));
  if ((*(int *)(param_2 + 0x1c) == 0) || (*(int *)(param_2 + 0x1c) == 0xe)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((piVar3 != (int *)0x0) && (bVar1)) {
    iVar4 = FUN_005583f0(param_2);
    if (iVar4 != 0) {
      cVar2 = FUN_005535c0(param_1,2);
      if (cVar2 != '\0') {
        FUN_0056b0e0();
        local_14 = 0;
        (**(code **)(*param_1 + 0x18))(local_180);
        FUN_00552720(param_1,0x39,auStack_a4);
        FUN_00552560(param_1,0x3a,auStack_84);
        FUN_00554150(param_1);
        (**(code **)(*piVar3 + 0x48))(param_1,iVar4);
        local_14 = 0xffffffff;
        FUN_0056b810();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007bf100  sr::srSectorMap::vf30

void sr::srSectorMap::vf30(undefined4 param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x178)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x174) + iVar4 * 4) & 0xffff;
      piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x174) + iVar4 * 4)) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0xc0))(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x178));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x180)) {
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x17c) + iVar4 * 4);
      uVar2 = *puVar1 & 0xffff;
      piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *puVar1) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0xc0))(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x180));
  }
  return;
}



// 007bf1f0  sr::srSectorMap::vf1D

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::srSectorMap::vf1D(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  
  _DAT_01957944 = 0;
  _DAT_01957948 = 0;
  _DAT_0195794c = 0;
  _DAT_01957950 = 0;
  _DAT_01957954 = 0;
  _DAT_01957958 = 0;
  Adept::SectorMap::vf1D(param_1,param_2,param_3);
  (**(code **)(*in_ECX + 0xcc))(param_1,param_2);
  if (((&DAT_011e8cf4)[(in_ECX[0x83] & 0xffffU) * 2] == in_ECX[0x83]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x83] & 0xffffU) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x83] & 0xffffU) * 2] + 0x74))
              (param_1,param_2,param_1);
  }
  FUN_008700a0(param_1,param_2);
  FUN_007befd0(param_1,param_2);
  return;
}



// 007bf2b0  FUN_007bf2b0

void FUN_007bf2b0(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x210) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x210)) {
    *(undefined4 *)(in_ECX + 0x210) = 0;
    return;
  }
  if (((&DAT_011e8cf0)[uVar1 * 2] != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x210) = 0;
  return;
}



// 007bf330  sr::srSectorMap::ctor_dtor

void sr::srSectorMap::ctor_dtor(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e57ba0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  FUN_007bee40(uVar2);
  if (((&DAT_011e8cf4)[(in_ECX[0x83] & 0xffff) * 2] == in_ECX[0x83]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x83] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x83] & 0xffff) * 2] + 0x1c))();
  }
  cVar1 = FUN_00480980();
  while (cVar1 == '\0') {
    piVar3 = (int *)FUN_00480bd0();
    (**(code **)(*piVar3 + 0x1c))();
    cVar1 = FUN_00480980();
  }
  FUN_007bf2b0();
  FUN_0079ffe0();
  FUN_0079ffe0();
  FUN_0079ffe0();
  local_4._0_1_ = 3;
  thunk_FUN_00402cf0();
  if (in_ECX[0x81] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x81],DAT_011e86d8);
  }
  local_4._0_1_ = 1;
  FUN_00480fc0();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  Adept::SectorMap::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007bf470  FUN_007bf470

void FUN_007bf470(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x178) != 0) {
    do {
      FUN_007a16c0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x178));
  }
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    cVar1 = FUN_00488ca0(DAT_0195a0e0);
    if (cVar1 != '\0') {
      FUN_008e9aa0();
    }
    iVar2 = FUN_00480de0();
  }
  return;
}



// 007bf550  sr::srSectorMap::vf00

void sr::srSectorMap::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007bf580  sr::srSectorMap::vf33

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::srSectorMap::vf33(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  undefined1 auStack_1e [6];
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  LPCRITICAL_SECTION p_Stack_4;
  
  p_Stack_4 = (LPCRITICAL_SECTION)0xffffffff;
  puStack_8 = &LAB_00e57bc8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  Adept::SectorMap::vf32(param_2);
  if (DAT_01102258 != '\0') {
    *(undefined4 *)(param_1 + 0x2cc) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x2c4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
  }
  puVar4 = (undefined1 *)(**(code **)(*in_ECX + 0x70))(param_1,param_2,1,uVar3);
  if (puVar4 != (undefined1 *)0x0) {
    *(uint *)((int)puVar4 + 0x20) = (in_ECX[0x7f] < 1) - 1;
    puStack_8 = puVar4;
    FUN_00554150(param_1);
    if (DAT_01102254 != '\0') {
      if (DAT_01102258 != '\0') {
        *(undefined1 *)(param_1 + 0x2c1) = 1;
      }
      p_Stack_4 = (LPCRITICAL_SECTION)(in_ECX + 0x3c);
      EnterCriticalSection(p_Stack_4);
      FUN_004f78a0();
      piVar5 = (int *)FUN_004f7bb0();
      if (piVar5 != (int *)0x0) {
        while( true ) {
          FUN_004f7b00();
          iVar6 = (**(code **)(*piVar5 + 0x70))(param_1,puVar4,1);
          if (iVar6 == 0) {
            _DAT_01957948 = _DAT_01957948 + 1;
          }
          else {
            FUN_00554150(param_1);
            FUN_00555780(piVar5,iVar6);
            _DAT_01957944 = _DAT_01957944 + 1;
          }
          piVar5 = (int *)FUN_004f7bb0();
          if (piVar5 == (int *)0x0) break;
          puVar4 = puStack_8;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
      if (DAT_01102258 != '\0') {
        *(undefined1 *)(param_1 + 0x2c1) = 0;
      }
    }
    if (DAT_01102255 != '\0') {
      p_Stack_4 = (LPCRITICAL_SECTION)0x0;
      FUN_00480c70();
      FUN_00480c70();
      piVar5 = (int *)FUN_00480de0();
      if (piVar5 != (int *)0x0) {
        do {
          FUN_00480d20();
          iVar6 = FUN_00480de0();
          FUN_00480d20();
          if ((DAT_01102500 == -1) || ((LPCRITICAL_SECTION)DAT_01102500 == p_Stack_4)) {
            if (DAT_01102258 != '\0') {
              FUN_00700010(param_1,*(undefined4 *)(iVar6 + 0x30));
              *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(iVar6 + 0x30);
              *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
              uVar1 = *(undefined4 *)(iVar6 + 0x28);
              uVar2 = *(undefined4 *)(iVar6 + 0x2c);
              *(LPCRITICAL_SECTION *)(param_1 + 0x2d0) = p_Stack_4;
              *(undefined4 *)(param_1 + 0x2d8) = uVar1;
              *(undefined4 *)(param_1 + 0x2dc) = uVar2;
            }
            if (((DAT_010f1bc8 == -1) || (DAT_01278c78 != '\0')) ||
               (*(int *)(iVar6 + 0x30) == DAT_010f1bc8)) {
              iVar6 = (**(code **)(*piVar5 + 0x70))(param_1,puStack_8,1);
              if (iVar6 == 0) {
                _DAT_01957950 = _DAT_01957950 + 1;
              }
              else {
                FUN_00554150(param_1);
                if (DAT_010f1bc8 == -1) {
                  FUN_00555780(piVar5,iVar6);
                  _DAT_0195794c = _DAT_0195794c + 1;
                }
                else {
                  (**(code **)(*piVar5 + 0x74))(param_1,iVar6,0);
                  _DAT_0195794c = _DAT_0195794c + 1;
                }
              }
            }
          }
          p_Stack_4 = (LPCRITICAL_SECTION)((int)p_Stack_4 + 1);
          piVar5 = (int *)FUN_00480de0();
        } while (piVar5 != (int *)0x0);
      }
      if (DAT_01102258 != '\0') {
        *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x2d8) = 0;
        *(undefined4 *)(param_1 + 0x2dc) = 0;
      }
      FUN_006fffa0(param_1);
    }
    if (DAT_01102258 != '\0') {
      *(undefined4 *)(param_1 + 0x2cc) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x2c4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
    }
  }
  ExceptionList = pvStack_18;
  return;
}



// 007bf8b0  sr::srSectorMap::ctor_dtor

void sr::srSectorMap::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57c30;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  Adept::SectorMap::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x65] = uVar2;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0xffffffff;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x69] = uVar2;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0xffffffff;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x84] = 0;
  *(undefined2 *)(in_ECX + 0x58) = 0xffff;
  in_ECX[0x48] = 0;
  in_ECX[0x83] = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  *(undefined1 *)(in_ECX + 0x7e) = 0;
  FUN_0079fa80();
  FUN_0079fa80();
  FUN_0079fa80();
  ExceptionList = local_c;
  return;
}



// 007bf9c0  sr::srSectorMap::vf34

void sr::srSectorMap::vf34(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  void *unaff_EBP;
  int *piVar7;
  undefined4 local_20;
  int local_1c;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57c58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar5 = *(int *)(in_ECX + 0x194);
  local_1c = in_ECX;
  iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar5 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(iVar1 + 0x34) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *(int *)(iVar1 + 0x34)) {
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
  iVar1 = *(int *)(local_1c + 0x1a4);
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  uVar6 = FUN_00489070(uVar2);
  local_4 = 0;
  (**(code **)(*piVar7 + 0x48))(uVar6);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00489250();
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
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57ca4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102504,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::srSectorMap");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01278c74,0x11,0xd,7,&DAT_00f4b47c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007bfb20;
  DAT_01957a18 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007bfc70  FUN_007bfc70

void FUN_007bfc70(void)

{
  double *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00671f90();
  *in_ECX = (double)(fVar1 + (float10)3600.0);
  return;
}



// 007bfcb0  FUN_007bfcb0

int FUN_007bfcb0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c) >> 2;
}



// 007bfcd0  FUN_007bfcd0

undefined4 FUN_007bfcd0(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x3c) + param_1 * 4);
}



// 007bfce0  FUN_007bfce0

undefined4 FUN_007bfce0(int param_1)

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



// 007bfdc0  FUN_007bfdc0

int * FUN_007bfdc0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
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



// 007bfe30  FUN_007bfe30

void FUN_007bfe30(void)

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
  undefined1 auStack_458 [28];
  undefined1 auStack_43c [44];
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
          cVar2 = FUN_00668f70();
          if (cVar2 != '\0') {
            iVar4 = w_Ordinal_1083();
            if (iVar4 == 0) {
              *in_ECX = 2;
              IO::Stream::ctor_dtor(in_ECX + 2,in_ECX[0x4a],0);
              iStack_4 = 0;
              FUN_00479da0(auStack_458);
              iStack_4._0_1_ = 1;
              (**(code **)in_ECX[0x4f])(auStack_43c);
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              FUN_00478220();
              iStack_4 = 0xffffffff;
              FUN_00668ee0();
            }
            else {
              FUN_00467360("game:\\resources\\titlefile0.dat");
              iStack_4 = 2;
              FUN_0047a980(auStack_48c,0,0);
              iStack_4 = CONCAT31(iStack_4._1_3_,4);
              thunk_FUN_004021d0();
              if (iStack_478 != 0) {
                (**(code **)in_ECX[0x4f])(auStack_484);
              }
              iStack_4 = 0xffffffff;
              FUN_00478220();
              pdVar1 = DAT_01957a1c;
              fVar7 = (float10)FUN_00671f90();
              *pdVar1 = (double)(fVar7 + (float10)3600.0);
              *in_ECX = 3;
              FUN_00668ee0();
            }
          }
        }
        goto LAB_007c0073;
      }
      uStack_488 = 0x400;
      iVar4 = Ordinal_5344(uVar6,2,0,0,L"titlefile0.dat",auStack_410,&uStack_488);
      if (iVar4 == 0) {
        memset(in_ECX + 2,0,0x100);
        uVar5 = FUN_00668ec0();
        iVar4 = Ordinal_5345(uVar6,auStack_410,0x100,in_ECX + 2,0x14,in_ECX + 0x4a,uVar5);
        pdVar1 = DAT_01957a1c;
        if (iVar4 == 0x3e5) {
          *in_ECX = 1;
        }
        else {
          fVar7 = (float10)FUN_00671f90();
          *pdVar1 = (double)(fVar7 + (float10)3600.0);
          *in_ECX = 3;
          FUN_00668ee0();
        }
        goto LAB_007c0073;
      }
      goto LAB_007bfe86;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}



// 007c00a0  FUN_007c00a0

void FUN_007c00a0(void)

{
  double dVar1;
  double *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00671f90();
  dVar1 = (double)fVar2;
  if (((float10)in_ECX[1] <= fVar2) && (*(int *)(in_ECX + 2) == 2)) {
    in_ECX[1] = dVar1 + 3600.0;
    *(undefined4 *)(in_ECX + 2) = 0;
    FUN_007bfe30();
  }
  if ((*in_ECX <= dVar1) && (*(int *)(in_ECX + 2) != 2)) {
    *in_ECX = dVar1 + 1.0;
    FUN_007bfe30();
    return;
  }
  return;
}



// 007c0300  sr::srTitleStorage::ctor_dtor

void sr::srTitleStorage::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57d2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00668f30(DAT_01106d90 ^ (uint)(auStack_e + -6));
  in_ECX[0x4f] = vftable;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x50] = 20000;
  in_ECX[0x52] = 0x41600000;
  in_ECX[0x51] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0x41700000;
  in_ECX[0x55] = 0x41c00000;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0x41c80000;
  in_ECX[0x58] = 0x41f00000;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0x420c0000;
  in_ECX[0x5b] = 0x43800000;
  in_ECX[0x5c] = 0;
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// 007c0410  FUN_007c0410

void FUN_007c0410(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x178) != 0) {
    FUN_0041f440(*(int *)(in_ECX + 0x178),*(undefined4 *)(in_ECX + 0x17c),in_ECX + 0x174);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x178),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  FUN_00668f40();
  return;
}



// 007c0470  FUN_007c0470

void FUN_007c0470(void)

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
  sr::srTitleStorage::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  DAT_01957a1c = in_ECX;
  fVar1 = (float10)FUN_00671f90();
  *in_ECX = (double)fVar1;
  ExceptionList = local_c;
  return;
}



// 007c04d0  FUN_007c04d0

void FUN_007c04d0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  DAT_01957a1c = 0;
  FUN_007c0410();
  return;
}



// 007c04f0  sr::srTitleStorage::vf00

void sr::srTitleStorage::vf00(uint param_1)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  undefined4 uVar4;
  int in_ECX;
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
  FUN_007db910(param_1);
  FUN_00467320(L"BotDifficulty");
  local_4 = 0;
  iVar2 = FUN_00477580(&local_28);
  local_4 = 0xffffffff;
  if (local_28 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_28 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_28 + -4,DAT_011e86d8);
    }
  }
  if (iVar2 != 0) {
    FUN_00467320(L"easy");
    local_4 = 1;
    local_14 = FUN_00493bc0(&local_24);
    local_4 = 0xffffffff;
    if (local_24 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_24 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_24 + -4,DAT_011e86d8);
      }
    }
    FUN_00467320(L"medium");
    local_4 = 2;
    local_10 = FUN_00493bc0(&local_20);
    local_4 = 0xffffffff;
    if (local_20 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_20 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_20 + -4,DAT_011e86d8);
      }
    }
    FUN_00467320(L"hard");
    local_4 = 3;
    FUN_00493bc0(&local_1c);
    local_4 = 0xffffffff;
    if (local_1c != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_1c + -4,DAT_011e86d8);
      }
    }
    FUN_00467320(L"insane");
    local_4 = 4;
    FUN_00493bc0(&local_18);
    local_4 = 0xffffffff;
    if (local_18 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
    FUN_004959f0(in_ECX + 8);
    FUN_004959f0(in_ECX + 0x14);
    FUN_004959f0(in_ECX + 0x20);
    FUN_004959f0(in_ECX + 0x2c);
  }
  iVar2 = *(int *)(in_ECX + 0x40);
  if (*(int *)(in_ECX + 0x3c) != iVar2) {
    param_1 = param_1 & 0xffffff00;
    uVar4 = FUN_007bfdc0(iVar2,iVar2,*(int *)(in_ECX + 0x3c),param_1,param_1,param_1);
    FUN_0041f440(uVar4,*(undefined4 *)(in_ECX + 0x40),in_ECX + 0x38,param_1);
    *(undefined4 *)(in_ECX + 0x40) = uVar4;
  }
  FUN_00467320(L"BotNames");
  local_4 = 5;
  iVar2 = FUN_00477580(&param_1);
  local_4 = 0xffffffff;
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 - 4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 - 4,DAT_011e86d8);
    }
  }
  if ((iVar2 != 0) && (local_14 = *(int *)(iVar2 + 8), 0 < local_14)) {
    iVar5 = 0;
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar2 + 0x10) + iVar5 * 4) + 8);
      local_4 = 6;
      local_10 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
      FUN_0043bdc0(&local_10);
      local_4 = 0xffffffff;
      if (iVar1 != 0) {
        LVar3 = InterlockedDecrement((LONG *)(iVar1 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680((LONG *)(iVar1 + -4),DAT_011e86d8);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_14);
  }
  ExceptionList = local_c;
  return;
}



// 007c0840  Elemental::Ghost::vf02

undefined1 Elemental::Ghost::vf02(void)

{
  return 0;
}



// 007c08b0  FUN_007c08b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007c08b0(void)

{
  if ((_DAT_01957a2c & 1) == 0) {
    _DAT_01957a2c = _DAT_01957a2c | 1;
    _DAT_01957a20 = 0xbf800000;
    _DAT_01957a24 = 0x80000000;
    _DAT_01957a28 = 0x80000000;
  }
  return &DAT_01957a20;
}



// 007c0900  FUN_007c0900

void FUN_007c0900(void)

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

void sr::FlyGhost::vf04(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_c;
  undefined4 uStack_8;
  
  uVar1 = *(undefined8 *)(in_ECX + 0x34);
  uVar3 = *(undefined4 *)(in_ECX + 0x3c);
  uVar2 = *(undefined8 *)(in_ECX + 0x40);
  *(bool *)(in_ECX + 0x88) = *(char *)(in_ECX + 0x88) == '\0';
  uVar4 = *(undefined4 *)(in_ECX + 0x48);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x14);
  local_18 = (undefined4)uVar1;
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x14) = local_18;
  uStack_14 = (undefined4)((ulonglong)uVar1 >> 0x20);
  *(undefined4 *)(in_ECX + 0x18) = uStack_14;
  *(undefined4 *)(in_ECX + 0x1c) = uVar3;
  local_c = (undefined4)uVar2;
  *(undefined4 *)(in_ECX + 0x20) = local_c;
  uStack_8 = (undefined4)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(in_ECX + 0x24) = uStack_8;
  *(undefined4 *)(in_ECX + 0x28) = uVar4;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  return;
}



// 007c0b60  DirectX::JoystickAxisBinding::ctor_dtor

void DirectX::JoystickAxisBinding::ctor_dtor(undefined1 param_1)

{
  undefined4 *in_ECX;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57eb2;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  *in_ECX = sr::FlyGhost::vftable;
  in_ECX[0x20] = 0;
  *(undefined1 *)((int)in_ECX + 0x8b) = 1;
  DeviceAxisBinding::ctor_dtor(L"TransY",0,2,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  in_ECX[0x23] = vftable;
  local_14 = 0;
  DeviceAxisBinding::ctor_dtor(L"TransX",0,0,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  in_ECX[0x2b] = vftable;
  local_14._0_1_ = 1;
  DeviceAxisBinding::ctor_dtor(L"Pitch",0,6,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  in_ECX[0x33] = vftable;
  local_14._0_1_ = 2;
  DeviceAxisBinding::ctor_dtor(&DAT_00f4b79c,0,4,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  in_ECX[0x3b] = vftable;
  local_14._0_1_ = 3;
  DeviceAxisBinding::ctor_dtor(L"Left Trigger",0,8,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  in_ECX[0x43] = vftable;
  local_14._0_1_ = 4;
  DeviceAxisBinding::ctor_dtor(L"Right Trigger",0,10,0x3e99999a,0x3f733333,0x3f800000,0xffffffff);
  in_ECX[0x4b] = vftable;
  local_14._0_1_ = 5;
  JoystickSwitchBinding::ctor_dtor
            (L"Throttle up",0,0x17,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 6;
  JoystickSwitchBinding::ctor_dtor
            (L"Throttle down",0,0x16,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 7;
  JoystickSwitchBinding::ctor_dtor
            (L"Reset",0,0x12,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 8;
  JoystickSwitchBinding::ctor_dtor
            (L"Toggle",0,0x13,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 9;
  JoystickSwitchBinding::ctor_dtor
            (L"LocalToEntity",0,0xc,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 10;
  JoystickSwitchBinding::ctor_dtor
            (L"LocalToEntity",0,0x18,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 0xb;
  JoystickSwitchBinding::ctor_dtor
            (L"LocalToEntity",0,0x19,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 0xc;
  JoystickSwitchBinding::ctor_dtor
            (L"Flip View",0,0xd,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  local_14._0_1_ = 0xd;
  JoystickSwitchBinding::ctor_dtor
            (L"Right Shoulder (Black) Button",0,0x10,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,
             0x3f19999a);
  local_14 = CONCAT31(local_14._1_3_,0xe);
  JoystickSwitchBinding::ctor_dtor
            (L"Right Stick Button",0,0x15,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
  *(undefined1 *)(in_ECX + 0xe9) = param_1;
  in_ECX[9] = 0x3fc00000;
  in_ECX[10] = 0xc0a00000;
  in_ECX[8] = 0;
  in_ECX[0x11] = 0x3fc00000;
  in_ECX[0x12] = 0xc0a00000;
  in_ECX[0x10] = 0;
  in_ECX[6] = 0x3eb33333;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[0xe] = 0x3eb33333;
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[4] = 0x3dcccccd;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  in_ECX[0xc] = 0x3f800000;
  in_ECX[3] = 0x42200000;
  in_ECX[0x21] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x89) = 1;
  *(undefined1 *)((int)in_ECX + 0x8a) = 0;
  in_ECX[0xb] = 0;
  ExceptionList = local_1c;
  return;
}



// 007c10c0  sr::FlyGhost::vf01

int sr::FlyGhost::vf01(void)

{
  int in_ECX;
  
  return in_ECX + 0x50;
}



// 007c10d0  sr::FlyGhost::vf02

undefined1 sr::FlyGhost::vf02(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 4);
}



// 007c10e0  DirectX::JoystickSwitchBinding::ctor_dtor

void DirectX::JoystickSwitchBinding::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e57fa2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = sr::FlyGhost::vftable;
  local_4 = 0xe;
  in_ECX[0xda] = vftable;
  DeviceBinding::ctor_dtor(uVar1);
  local_4._0_1_ = 0xd;
  in_ECX[0xcb] = vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 0xc;
  in_ECX[0xbc] = vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 0xb;
  in_ECX[0xad] = vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 10;
  in_ECX[0x9e] = vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 9;
  in_ECX[0x8f] = vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 8;
  in_ECX[0x80] = vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 7;
  in_ECX[0x71] = vftable;
  DeviceBinding::ctor_dtor();
  local_4._0_1_ = 6;
  in_ECX[0x62] = vftable;
  DeviceBinding::ctor_dtor();
  local_4 = CONCAT31(local_4._1_3_,5);
  in_ECX[0x53] = vftable;
  DeviceBinding::ctor_dtor();
  in_ECX[0x4b] = DeviceBinding::vftable;
  if (in_ECX[0x4c] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x4c] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x4c] + -4,DAT_011e86d8);
    }
  }
  in_ECX[0x43] = DeviceBinding::vftable;
  if (in_ECX[0x44] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x44] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x44] + -4,DAT_011e86d8);
    }
  }
  in_ECX[0x3b] = DeviceBinding::vftable;
  if (in_ECX[0x3c] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x3c] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x3c] + -4,DAT_011e86d8);
    }
  }
  in_ECX[0x33] = DeviceBinding::vftable;
  if (in_ECX[0x34] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x34] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x34] + -4,DAT_011e86d8);
    }
  }
  in_ECX[0x2b] = DeviceBinding::vftable;
  if (in_ECX[0x2c] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x2c] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x2c] + -4,DAT_011e86d8);
    }
  }
  in_ECX[0x23] = DeviceBinding::vftable;
  if (in_ECX[0x24] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x24] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x24] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007c1330  FUN_007c1330

void FUN_007c1330(void)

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
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x80)) {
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
    FUN_005cd520(iVar4 + 0x90);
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
  FUN_004f11a0(puVar5);
  return;
}



// 007c1570  sr::FlyGhost::vf00

void sr::FlyGhost::vf00(int param_1,double param_2)

{
  float fVar1;
  undefined4 uVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int in_ECX;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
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
  
  fVar15 = (float)param_2;
  if (*(char *)(in_ECX + 4) == '\0') {
    return;
  }
  iVar10 = FUN_004ce200();
  iVar11 = (**(code **)(*(int *)(in_ECX + 0x200) + 0xc))();
  if ((iVar11 == 2) || (iVar11 == 3)) {
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  if (((*(char *)(in_ECX + 0x3a4) == '\0') &&
      (iVar11 = (**(code **)(*(int *)(in_ECX + 0x368) + 0xc))(), *(char *)(in_ECX + 0x8a) == '\0'))
     && (iVar11 == 1)) {
    *(bool *)(in_ECX + 0x89) = *(char *)(in_ECX + 0x89) == '\0';
  }
  if (*(char *)(in_ECX + 0x89) == '\0') goto LAB_007c210d;
  if (*(char *)(in_ECX + 0x8b) != '\0') {
    iVar11 = (**(code **)(*(int *)(in_ECX + 0x14c) + 0xc))();
    if (iVar11 == 1) {
      *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) * 1.5;
    }
    iVar11 = (**(code **)(*(int *)(in_ECX + 0x188) + 0xc))();
    if (iVar11 == 1) {
      *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) / 1.5;
    }
  }
  iVar11 = (**(code **)(*(int *)(in_ECX + 0x1c4) + 0xc))();
  if ((!bVar9) && (iVar11 == 1)) {
    FUN_007c1330();
  }
  if (*(char *)(in_ECX + 0x88) == '\0') {
    fVar17 = *(float *)(in_ECX + 0x30);
    fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 0x8c) + 8))();
    if (0.0 <= (float)fVar13) {
      fVar13 = (float10)_CIpow();
      fVar16 = (float)fVar13;
    }
    else {
      fVar13 = (float10)_CIpow();
      fVar16 = -(float)fVar13;
    }
    fVar19 = *(float *)(in_ECX + 0x68);
    fVar20 = *(float *)(in_ECX + 0x70);
    fVar18 = 0.0 - fVar16 * fVar17 * 5.0 * fVar15;
    fVar16 = SQRT(fVar19 * fVar19 + 0.0 + fVar20 * fVar20);
    if (0.0001 < ABS(fVar16)) {
      fVar16 = 1.0 / fVar16;
      fVar19 = fVar16 * fVar19;
      fVar1 = fVar16 * 0.0;
      fVar16 = fVar16 * fVar20;
    }
    else {
      pfVar12 = (float *)FUN_0053d3b0();
      fVar19 = *pfVar12;
      fVar1 = pfVar12[1];
      fVar16 = pfVar12[2];
    }
    fVar20 = 1.0 / SQRT(fVar19 * fVar19 + fVar1 * fVar1 + fVar16 * fVar16);
    *(float *)(in_ECX + 0x20) = fVar20 * fVar19 * fVar18 + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x24) = fVar1 * fVar20 * fVar18 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = fVar16 * fVar20 * fVar18 + *(float *)(in_ECX + 0x28);
    fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 0xac) + 8))();
    if (0.0 <= (float)fVar13) {
      fVar13 = (float10)_CIpow();
      fVar16 = (float)fVar13;
    }
    else {
      fVar13 = (float10)_CIpow();
      fVar16 = -(float)fVar13;
    }
    fVar19 = 0.0 - fVar16 * fVar17 * 4.5 * fVar15;
    fVar18 = -0.0 - *(float *)(in_ECX + 0x58);
    fVar16 = -0.0 - *(float *)(in_ECX + 0x50);
    fVar20 = SQRT(fVar16 * fVar16 + 0.0 + fVar18 * fVar18);
    if (0.0001 < ABS(fVar20)) {
      fVar20 = 1.0 / fVar20;
      fVar16 = fVar20 * fVar16;
      fVar1 = fVar20 * 0.0;
      fVar20 = fVar20 * fVar18;
    }
    else {
      pfVar12 = (float *)FUN_007c08b0();
      fVar16 = *pfVar12;
      fVar1 = pfVar12[1];
      fVar20 = pfVar12[2];
    }
    fVar18 = 1.0 / SQRT(fVar16 * fVar16 + fVar1 * fVar1 + fVar20 * fVar20);
    *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) + fVar18 * fVar16 * fVar19;
    *(float *)(in_ECX + 0x24) = fVar1 * fVar18 * fVar19 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) + fVar20 * fVar18 * fVar19;
    fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 300) + 8))();
    fStack_9c = 0.0;
    if (0.0001 < (float)fVar13) {
      fVar13 = (float10)_CIpow();
      fStack_9c = (float)fVar13 * fVar17 * 3.0 * fVar15 + 0.0;
    }
    fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 0x10c) + 8))();
    if (0.0001 < (float)fVar13) {
      fVar13 = (float10)_CIpow();
      fStack_9c = fStack_9c - (float)fVar13 * fVar17 * 3.0 * fVar15;
    }
    pfVar12 = (float *)FUN_0053d440();
    fVar17 = pfVar12[2];
    fVar16 = pfVar12[1];
    *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) + *pfVar12 * fStack_9c;
    *(float *)(in_ECX + 0x24) = fVar16 * fStack_9c + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = fVar17 * fStack_9c + *(float *)(in_ECX + 0x28);
    iVar11 = FUN_0049f800();
    uVar2 = *(undefined4 *)(iVar11 + 8);
    fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 0xec) + 8))();
    fVar14 = (float10)(**(code **)(*(int *)(in_ECX + 0xcc) + 8))();
    *(float *)(in_ECX + 0x18) =
         (float)(fVar13 * (float10)3.1415926292538643 * (float10)fVar15) + *(float *)(in_ECX + 0x18)
    ;
    *(float *)(in_ECX + 0x14) =
         *(float *)(in_ECX + 0x14) +
         *(float *)(in_ECX + 0x84) * 100.0 * 0.017453292 * (float)fVar14 * fVar15;
    *(undefined4 *)(in_ECX + 0x1c) = uVar2;
    FUN_007c0900();
    goto LAB_007c210d;
  }
  iVar11 = *(int *)(param_1 + 0x164);
  fVar17 = *(float *)(iVar11 + 0x48) - *(float *)(iVar11 + 0x44);
  fVar16 = *(float *)(iVar11 + 0x4c) - *(float *)(iVar11 + 0x50);
  if (fVar17 <= fVar16) {
    fVar17 = (*(float *)(iVar11 + 0x54) * *(float *)(in_ECX + 0x10)) / fVar17;
  }
  else {
    fVar17 = (*(float *)(iVar11 + 0x54) * *(float *)(in_ECX + 0x10)) / fVar16;
  }
  pcVar3 = *(code **)(*(int *)(in_ECX + 0x8c) + 8);
  *(float *)(in_ECX + 8) = fVar17;
  fVar13 = (float10)(*pcVar3)();
  fVar17 = *(float *)(in_ECX + 0xc);
  if (-0.1 <= (float)fVar13) {
    if (0.1 < (float)fVar13) {
      fVar17 = fVar17 * 0.5 * fVar15 * *(float *)(in_ECX + 0x30) + fVar17;
      goto LAB_007c1e9a;
    }
  }
  else {
    fVar17 = fVar17 - fVar17 * 0.5 * fVar15 * *(float *)(in_ECX + 0x30);
LAB_007c1e9a:
    *(float *)(in_ECX + 0xc) = fVar17;
  }
  pcVar3 = *(code **)(*(int *)(in_ECX + 0xac) + 8);
  *(float *)(in_ECX + 0x28) = (-0.0 - *(float *)(in_ECX + 8)) * *(float *)(in_ECX + 0xc);
  fVar13 = (float10)(*pcVar3)();
  if (0.0 <= (float)fVar13) {
    fVar13 = (float10)_CIpow();
    fStack_9c = (float)fVar13;
  }
  else {
    fVar13 = (float10)_CIpow();
    fStack_9c = -(float)fVar13;
  }
  if (ABS(fStack_9c) <= 0.0001) {
    fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 0xec) + 8))();
    fStack_9c = (float)fVar13;
  }
  pfVar12 = (float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x18) =
       *(float *)(in_ECX + 0x18) - fStack_9c * 0.87266463 * fVar15 * *(float *)(in_ECX + 0x30);
  FUN_007c0900();
  fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 0xcc) + 8))();
  if (0.0 <= (float)fVar13) {
    fVar13 = (float10)_CIpow();
    fVar17 = (float)fVar13;
  }
  else {
    fVar13 = (float10)_CIpow();
    fVar17 = -(float)fVar13;
  }
  fVar17 = *pfVar12 - fVar17 * 0.87266463 * fVar15 * *(float *)(in_ECX + 0x30);
  *pfVar12 = fVar17;
  fVar16 = -1.4835298;
  if ((fVar17 < -1.4835298) || (fVar16 = 1.4835298, 1.4835298 < fVar17)) {
    fVar17 = fVar16;
  }
  *pfVar12 = fVar17;
  FUN_007c0900();
  fVar17 = *(float *)(in_ECX + 0x10);
  fVar16 = *(float *)(in_ECX + 0xc);
  fVar13 = (float10)(**(code **)(*(int *)(in_ECX + 300) + 8))();
  fVar14 = (float10)(**(code **)(*(int *)(in_ECX + 0x10c) + 8))();
  *(float *)(in_ECX + 0x2c) =
       ((fVar17 * 2.0) / 5.0) * fVar16 * (float)((float10)(double)fVar13 - fVar14) * fVar15 *
       *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x2c);
LAB_007c210d:
  if (*(char *)(in_ECX + 0x8a) != '\0') {
    *(undefined1 *)(in_ECX + 0x89) = 1;
    *(undefined1 *)(in_ECX + 0x8a) = 0;
  }
  if ((*(char *)(in_ECX + 0x88) == '\0') || (iVar10 == 0)) {
    *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x28);
    FUN_004f11a0(in_ECX + 0x14);
  }
  else {
    FUN_004f11a0(in_ECX + 0x14);
    fVar15 = *(float *)(in_ECX + 0x20);
    fVar17 = fStack_40 * 1.0 + fStack_34 * 0.0 + fStack_28 * 0.0;
    fVar16 = fStack_34 * 1.0 + fStack_40 * 0.0 + fStack_28 * 0.0;
    fVar20 = fStack_28 * 1.0 + fStack_40 * 0.0 + fStack_34 * 0.0;
    fVar4 = *(float *)(in_ECX + 0x24) * fStack_34 + fVar15 * fStack_40 +
            *(float *)(in_ECX + 0x28) * fStack_28 + 0.0;
    fVar19 = fStack_3c * 1.0 + fStack_30 * 0.0 + fStack_24 * 0.0;
    fVar18 = fStack_30 * 1.0 + fStack_3c * 0.0 + fStack_24 * 0.0;
    fVar1 = fStack_24 * 1.0 + fStack_3c * 0.0 + fStack_30 * 0.0;
    fVar5 = fStack_30 * *(float *)(in_ECX + 0x24) + fStack_3c * fVar15 +
            fStack_24 * *(float *)(in_ECX + 0x28) + 0.0;
    fVar6 = fStack_38 * 1.0 + fStack_2c * 0.0 + fStack_20 * 0.0;
    fVar7 = fStack_2c * 1.0 + fStack_38 * 0.0 + fStack_20 * 0.0;
    fVar8 = fStack_20 * 1.0 + fStack_38 * 0.0 + fStack_2c * 0.0;
    fVar15 = fStack_2c * *(float *)(in_ECX + 0x24) + fStack_38 * fVar15 +
             fStack_20 * *(float *)(in_ECX + 0x28) + 0.0;
    FUN_004ceb80(iVar10 + 0x90);
    *(float *)(in_ECX + 0x50) = fStack_34 * fVar19 + fStack_40 * fVar17 + fStack_28 * fVar6;
    *(float *)(in_ECX + 0x5c) = fStack_34 * fVar18 + fStack_40 * fVar16 + fStack_28 * fVar7;
    *(float *)(in_ECX + 0x68) = fStack_34 * fVar1 + fStack_40 * fVar20 + fStack_28 * fVar8;
    *(float *)(in_ECX + 0x74) =
         fStack_34 * fVar5 + fStack_40 * fVar4 + fStack_28 * fVar15 + fStack_1c;
    *(float *)(in_ECX + 0x54) = fStack_30 * fVar19 + fStack_3c * fVar17 + fStack_24 * fVar6;
    *(float *)(in_ECX + 0x60) = fStack_30 * fVar18 + fStack_3c * fVar16 + fStack_24 * fVar7;
    *(float *)(in_ECX + 0x6c) = fStack_30 * fVar1 + fStack_3c * fVar20 + fStack_24 * fVar8;
    *(float *)(in_ECX + 0x78) =
         fStack_30 * fVar5 + fStack_3c * fVar4 + fStack_24 * fVar15 +
         *(float *)(in_ECX + 0x2c) + fStack_18;
    *(float *)(in_ECX + 0x58) = fStack_2c * fVar19 + fStack_38 * fVar17 + fStack_20 * fVar6;
    *(float *)(in_ECX + 100) = fStack_2c * fVar18 + fStack_38 * fVar16 + fStack_20 * fVar7;
    *(float *)(in_ECX + 0x70) = fStack_2c * fVar1 + fStack_38 * fVar20 + fStack_20 * fVar8;
    *(float *)(in_ECX + 0x7c) =
         fStack_2c * fVar5 + fStack_38 * fVar4 + fStack_20 * fVar15 + fStack_14;
  }
  FUN_00bd3130(param_1,in_ECX + 0x50);
  FUN_00bd3150(param_1);
  return;
}



// 007c2780  sr::FlyGhost::vf03

void sr::FlyGhost::vf03(byte param_1)

{
  undefined4 in_ECX;
  
  DirectX::JoystickSwitchBinding::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007c27e0  FUN_007c27e0

void FUN_007c27e0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x60)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
    FUN_007c1330();
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar2 + 4);
  FUN_007c1330();
  return;
}



// 007c2870  FUN_007c2870

void FUN_007c2870(float param_1)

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



// 007c2ab0  FUN_007c2ab0

undefined4 FUN_007c2ab0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xd0) == '\0') && (*(char *)(in_ECX + 0xd1) == '\0')) {
    return 1;
  }
  return 0;
}



// 007c2af0  FUN_007c2af0

void FUN_007c2af0(void)

{
  if (DAT_01957a30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957a30)(1);
  }
  DAT_01957a30 = (undefined4 *)0x0;
  return;
}



// 007c2b20  sr::humanPlayer::vf1F

void sr::humanPlayer::vf1F(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54c) == 0) {
    return;
  }
  FUN_00976670();
  return;
}



// 007c2b30  sr::humanPlayer::vf1D

void sr::humanPlayer::vf1D(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54c) == 0) {
    return;
  }
  FUN_00977fb0();
  return;
}



// 007c2b40  sr::humanPlayer::vf1E

void sr::humanPlayer::vf1E(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54c) == 0) {
    return;
  }
  FUN_00978530();
  return;
}



// 007c2b50  sr::humanPlayer::vf34

void sr::humanPlayer::vf34(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54c) == 0) {
    return;
  }
  FUN_00977580();
  return;
}



// 007c2ba0  sr::humanPlayer::vf24

void sr::humanPlayer::vf24(float param_1,float param_2)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x6a8) = *(float *)(in_ECX + 0x6a8) + param_1;
  *(undefined1 *)(in_ECX + 0x6a4) = 1;
  *(float *)(in_ECX + 0x6ac) = *(float *)(in_ECX + 0x6ac) + param_2;
  return;
}



// 007c2c00  sr::humanPlayer::vf26

void sr::humanPlayer::vf26(float param_1,float param_2,float param_3,float param_4)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x780) = 1;
  if (ABS(*(float *)(in_ECX + 0x784)) < ABS(param_1)) {
    *(float *)(in_ECX + 0x784) = param_1;
  }
  if (ABS(*(float *)(in_ECX + 0x788)) < ABS(param_2)) {
    *(float *)(in_ECX + 0x788) = param_2;
  }
  if (ABS(*(float *)(in_ECX + 0x78c)) < ABS(param_3)) {
    *(float *)(in_ECX + 0x78c) = param_3;
  }
  if (ABS(*(float *)(in_ECX + 0x790)) < ABS(param_4)) {
    *(float *)(in_ECX + 0x790) = param_4;
  }
  return;
}



// 007c2d00  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  FUN_00734be0();
  return;
}



// 007c2e20  FUN_007c2e20

float10 FUN_007c2e20(int param_1,int param_2)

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



// 007c2e70  FUN_007c2e70

float10 FUN_007c2e70(int param_1,int param_2)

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



// 007c2ee0  FUN_007c2ee0

void FUN_007c2ee0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    iVar2 = std::bad_alloc::ctor_dtor(0xc78,&DAT_01942e4c);
    if (iVar2 != 0) {
      iVar2 = FUN_00976ed0(in_ECX);
      in_ECX[0x153] = iVar2;
      return;
    }
    in_ECX[0x153] = 0;
  }
  return;
}



// 007c2f30  sr::humanPlayer::vf31

void sr::humanPlayer::vf31(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *in_ECX;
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
  undefined4 *puStack_10;
  
  puStack_10 = (undefined4 *)in_stack_00000070;
  uStack_14 = in_stack_0000006c;
  uStack_18 = in_stack_00000068;
  uStack_1c = in_stack_00000064;
  uStack_20 = in_stack_00000060;
  uStack_24 = in_stack_0000005c;
  uStack_28 = in_stack_00000058;
  uStack_2c = in_stack_00000054;
  local_34 = in_stack_0000004c;
  puVar3 = &param_2;
  puVar4 = local_78;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_30 = in_stack_00000050;
  srPlayer::vf31(Adept::PlayerIdentifier::vftable);
  puStack_10 = (undefined4 *)0x7c2f9d;
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    puStack_10 = &DAT_01942e4c;
    uStack_14 = 0xc78;
    uStack_18 = 0x7c2fbb;
    iVar2 = std::bad_alloc::ctor_dtor();
    if (iVar2 != 0) {
      uStack_14 = 0x7c2fca;
      iVar2 = FUN_00976ed0();
      in_ECX[0x153] = iVar2;
      return;
    }
    in_ECX[0x153] = 0;
  }
  return;
}



// 007c2ff0  sr::humanPlayer::vf32

void sr::humanPlayer::vf32(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 == '\0') && (DAT_01959e38 != 0)) {
    FUN_008b92b0(in_ECX);
  }
  *(undefined1 *)(in_ECX + 0x155) = 1;
  return;
}



// 007c3020  sr::humanPlayer::vf33

void sr::humanPlayer::vf33(void)

{
  char cVar1;
  int *in_ECX;
  
  if ((*(char *)((int)in_ECX + 0x555) == '\0') && ((char)in_ECX[0x155] != '\0')) {
    cVar1 = (**(code **)(*in_ECX + 0x4c))();
    if ((cVar1 == '\0') && (DAT_01959e38 != 0)) {
      FUN_008b92e0(in_ECX);
      *(undefined1 *)((int)in_ECX + 0x555) = 1;
    }
  }
  srPlayer::vf33();
  return;
}



// 007c3060  FUN_007c3060

void FUN_007c3060(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_009767a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007c3090  sr::humanPlayer::vf01

void sr::humanPlayer::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01957a30);
  srPlayer::vf01(param_1,uVar1,param_3);
  return;
}



// 007c30c0  thunk_FUN_0046df80
// (thunk/external - skipped)

// 007c30d0  sr::humanPlayer::vf35

undefined1 sr::humanPlayer::vf35(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54c) != 0) {
    uVar1 = w_Ordinal_5020();
    return uVar1;
  }
  if (param_1 == 0x2a) {
    iVar2 = FUN_00680ca0(in_ECX + 0x60);
    return *(undefined1 *)(iVar2 + 499);
  }
  return 0;
}



// 007c3110  FUN_007c3110

undefined4 FUN_007c3110(void)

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
    iVar2 = FUN_00641a50(in_ECX + 0xb0);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0xe0);
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return uVar1;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 2;
}



// 007c31b0  sr::humanPlayer::vf15

undefined4 sr::humanPlayer::vf15(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x100);
}



// 007c31c0  sr::humanPlayer::vf16

undefined4 sr::humanPlayer::vf16(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x100);
}



// 007c31d0  sr::humanPlayer::vf4C

void sr::humanPlayer::vf4C(void)

{
  return;
}



// 007c31e0  sr::humanPlayer::vf0E

bool sr::humanPlayer::vf0E(void)

{
  int iVar1;
  
  iVar1 = FUN_004dbf00();
  return iVar1 != 0;
}



// 007c3200  FUN_007c3200

undefined4 FUN_007c3200(void)

{
  int iVar1;
  int in_ECX;
  uint local_4;
  
  local_4 = *(uint *)(in_ECX + 0x100);
  if (local_4 < 4) {
    iVar1 = FUN_00737990(&local_4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb4) == 1)) {
      return 1;
    }
  }
  return 0;
}



// 007c3240  sr::humanPlayer::vf25

void sr::humanPlayer::vf25(float *param_1)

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
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x6b0) = 1;
  fVar1 = *param_1;
  fVar2 = param_1[3];
  fVar3 = *(float *)(in_ECX + 0x6c0);
  fVar4 = *(float *)(in_ECX + 0x6c4);
  fVar5 = param_1[6];
  fVar6 = param_1[7];
  fVar7 = param_1[1];
  fVar8 = param_1[9];
  fVar9 = param_1[4];
  fVar10 = *(float *)(in_ECX + 0x6cc);
  fVar11 = *(float *)(in_ECX + 0x6d8);
  fVar12 = *(float *)(in_ECX + 0x6e4);
  fVar13 = *(float *)(in_ECX + 0x6e8);
  fVar14 = param_1[10];
  fVar15 = param_1[8];
  fVar16 = param_1[2];
  fVar17 = param_1[5];
  fVar18 = *(float *)(in_ECX + 0x6cc);
  fVar19 = *(float *)(in_ECX + 0x6d0);
  fVar20 = *(float *)(in_ECX + 0x6d8);
  fVar21 = *(float *)(in_ECX + 0x6dc);
  fVar22 = param_1[0xb];
  *(float *)(in_ECX + 0x6c0) = fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * *(float *)(in_ECX + 0x6c8);
  *(float *)(in_ECX + 0x6c4) = fVar7 * fVar3 + fVar9 * fVar4 + fVar6 * *(float *)(in_ECX + 0x6c8);
  *(float *)(in_ECX + 0x6c8) = fVar16 * fVar3 + fVar17 * fVar4 + fVar15 * *(float *)(in_ECX + 0x6c8)
  ;
  *(float *)(in_ECX + 0x6cc) =
       *(float *)(in_ECX + 0x6cc) * fVar1 + *(float *)(in_ECX + 0x6d0) * fVar2 +
       *(float *)(in_ECX + 0x6d4) * fVar5;
  *(float *)(in_ECX + 0x6d0) =
       fVar7 * fVar10 + fVar9 * *(float *)(in_ECX + 0x6d0) + fVar6 * *(float *)(in_ECX + 0x6d4);
  *(float *)(in_ECX + 0x6d4) =
       fVar16 * fVar18 + fVar17 * fVar19 + fVar15 * *(float *)(in_ECX + 0x6d4);
  *(float *)(in_ECX + 0x6d8) =
       *(float *)(in_ECX + 0x6d8) * fVar1 + *(float *)(in_ECX + 0x6dc) * fVar2 +
       *(float *)(in_ECX + 0x6e0) * fVar5;
  *(float *)(in_ECX + 0x6dc) =
       fVar7 * fVar11 + fVar9 * *(float *)(in_ECX + 0x6dc) + fVar6 * *(float *)(in_ECX + 0x6e0);
  *(float *)(in_ECX + 0x6e0) =
       fVar16 * fVar20 + fVar17 * fVar21 + fVar15 * *(float *)(in_ECX + 0x6e0);
  *(float *)(in_ECX + 0x6e4) =
       *(float *)(in_ECX + 0x6e4) * fVar1 + *(float *)(in_ECX + 0x6e8) * fVar2 +
       *(float *)(in_ECX + 0x6ec) * fVar5 + fVar8;
  *(float *)(in_ECX + 0x6e8) =
       fVar7 * fVar12 + fVar9 * fVar13 + fVar6 * *(float *)(in_ECX + 0x6ec) + fVar14;
  *(float *)(in_ECX + 0x6ec) =
       fVar16 * fVar12 + fVar17 * fVar13 + fVar15 * *(float *)(in_ECX + 0x6ec) + fVar22;
  return;
}



// 007c3670  sr::humanPlayer::vf27

void sr::humanPlayer::vf27(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  int in_ECX;
  float *pfVar2;
  undefined4 *puVar3;
  
  if ((0.0001 < ABS(param_2)) && (0.0001 < ABS(param_3))) {
    pfVar1 = (float *)0x0;
    pfVar2 = (float *)0x0;
    puVar3 = (undefined4 *)0x0;
    *(undefined1 *)(in_ECX + 0x6b0) = 1;
    if (param_1 == 0) {
      pfVar1 = (float *)(in_ECX + 0x6f0);
      pfVar2 = (float *)(in_ECX + 0x708);
      puVar3 = (undefined4 *)(in_ECX + 0x720);
    }
    else if (param_1 == 1) {
      pfVar1 = (float *)(in_ECX + 0x6f4);
      pfVar2 = (float *)(in_ECX + 0x70c);
      puVar3 = (undefined4 *)(in_ECX + 0x724);
    }
    else if (param_1 == 2) {
      pfVar1 = (float *)(in_ECX + 0x6f8);
      pfVar2 = (float *)(in_ECX + 0x710);
      puVar3 = (undefined4 *)(in_ECX + 0x728);
    }
    if (ABS(*pfVar1) <= ABS(param_2)) {
      *pfVar1 = param_2;
      *pfVar2 = param_3;
      *puVar3 = param_4;
    }
  }
  return;
}



// 007c3760  sr::humanPlayer::vf28

void sr::humanPlayer::vf28(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  int in_ECX;
  float *pfVar2;
  undefined4 *puVar3;
  
  if ((0.0001 < ABS(param_2)) && (0.0001 < ABS(param_3))) {
    pfVar1 = (float *)0x0;
    pfVar2 = (float *)0x0;
    puVar3 = (undefined4 *)0x0;
    *(undefined1 *)(in_ECX + 0x6b1) = 1;
    if (param_1 == 0) {
      pfVar1 = (float *)(in_ECX + 0x738);
      pfVar2 = (float *)(in_ECX + 0x750);
      puVar3 = (undefined4 *)(in_ECX + 0x768);
    }
    else if (param_1 == 1) {
      pfVar1 = (float *)(in_ECX + 0x73c);
      pfVar2 = (float *)(in_ECX + 0x754);
      puVar3 = (undefined4 *)(in_ECX + 0x76c);
    }
    else if (param_1 == 2) {
      pfVar1 = (float *)(in_ECX + 0x740);
      pfVar2 = (float *)(in_ECX + 0x758);
      puVar3 = (undefined4 *)(in_ECX + 0x770);
    }
    if (ABS(*pfVar1) <= ABS(param_2)) {
      *pfVar1 = param_2;
      *pfVar2 = param_3;
      *puVar3 = param_4;
    }
  }
  return;
}



// 007c3850  sr::humanPlayer::vf29

void sr::humanPlayer::vf29(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  int in_ECX;
  float *pfVar2;
  undefined4 *puVar3;
  
  if ((0.0001 < ABS(param_2)) && (0.0001 < ABS(param_3))) {
    pfVar1 = (float *)0x0;
    pfVar2 = (float *)0x0;
    puVar3 = (undefined4 *)0x0;
    *(undefined1 *)(in_ECX + 0x6b0) = 1;
    if (param_1 == 0) {
      pfVar1 = (float *)(in_ECX + 0x6fc);
      pfVar2 = (float *)(in_ECX + 0x714);
      puVar3 = (undefined4 *)(in_ECX + 0x72c);
    }
    else if (param_1 == 1) {
      pfVar1 = (float *)(in_ECX + 0x700);
      pfVar2 = (float *)(in_ECX + 0x718);
      puVar3 = (undefined4 *)(in_ECX + 0x730);
    }
    else if (param_1 == 2) {
      pfVar1 = (float *)(in_ECX + 0x704);
      pfVar2 = (float *)(in_ECX + 0x71c);
      puVar3 = (undefined4 *)(in_ECX + 0x734);
    }
    if (ABS(*pfVar1) <= ABS(param_2)) {
      *pfVar1 = param_2;
      *pfVar2 = param_3;
      *puVar3 = param_4;
    }
  }
  return;
}



// 007c3940  sr::humanPlayer::vf2A

void sr::humanPlayer::vf2A(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  int in_ECX;
  float *pfVar2;
  undefined4 *puVar3;
  
  if ((0.0001 < ABS(param_2)) && (0.0001 < ABS(param_3))) {
    pfVar1 = (float *)0x0;
    pfVar2 = (float *)0x0;
    puVar3 = (undefined4 *)0x0;
    *(undefined1 *)(in_ECX + 0x6b1) = 1;
    if (param_1 == 0) {
      pfVar1 = (float *)(in_ECX + 0x744);
      pfVar2 = (float *)(in_ECX + 0x75c);
      puVar3 = (undefined4 *)(in_ECX + 0x774);
    }
    else if (param_1 == 1) {
      pfVar1 = (float *)(in_ECX + 0x748);
      pfVar2 = (float *)(in_ECX + 0x760);
      puVar3 = (undefined4 *)(in_ECX + 0x778);
    }
    else if (param_1 == 2) {
      pfVar1 = (float *)(in_ECX + 0x74c);
      pfVar2 = (float *)(in_ECX + 0x764);
      puVar3 = (undefined4 *)(in_ECX + 0x77c);
    }
    if (ABS(*pfVar1) <= ABS(param_2)) {
      *pfVar1 = param_2;
      *pfVar2 = param_3;
      *puVar3 = param_4;
    }
  }
  return;
}



// 007c3a50  FUN_007c3a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_007c3a50(void)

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
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58014;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102590,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::humanPlayer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_019541c4,0x11,0x213,0,&DAT_00f4b808);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01957a30 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007c3c70  sr::humanPlayer::ctor_dtor

void sr::humanPlayer::ctor_dtor(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 *in_ECX;
  int *piVar6;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e58054;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  cVar4 = srPlayer::vf13(uVar5);
  if (cVar4 != '\0') {
    (**(code **)(*DAT_01279680 + 0x4c))(in_ECX[0x40],0,0);
  }
  if ((((*(char *)((int)in_ECX + 0x555) == '\0') && (*(char *)(in_ECX + 0x155) != '\0')) &&
      (cVar4 = srPlayer::vf13(uVar5), cVar4 == '\0')) && (DAT_01959e38 != 0)) {
    FUN_008b92e0(in_ECX);
    *(undefined1 *)((int)in_ECX + 0x555) = 1;
  }
  piVar6 = DAT_01957a64;
  if (DAT_01957a64 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01957a64 == (int *)0x0) {
      if ((DAT_01957a60 & 1) == 0) {
        DAT_01957a60 = DAT_01957a60 | 1;
        local_4._0_1_ = 2;
        FUN_00473140(1,"humanPlayer:delete");
        local_4 = CONCAT31(local_4._1_3_,1);
      }
      DAT_01957a64 = &DAT_01957a54;
    }
    piVar6 = DAT_01957a64;
    FUN_00471d80();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    puVar2 = (&PTR_s_LUSRIX_0_010f5580)[in_ECX[0x40]];
    uVar3 = in_ECX[0x89];
    if (*(char *)(in_ECX + 0x19) == '\0') {
      (**(code **)in_ECX[0x18])();
    }
    if (*(char *)(in_ECX + 5) == '\0') {
      (**(code **)in_ECX[4])();
    }
    FUN_00472900(piVar6,"created player: %s %s gamerTag %S: %s",in_ECX + 5,in_ECX + 0x19,uVar3,
                 puVar2);
  }
  iVar1 = in_ECX[0x153];
  if (iVar1 != 0) {
    FUN_009767a0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  if (((&DAT_011e8cf4)[(in_ECX[0xb8] & 0xffff) * 2] == in_ECX[0xb8]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0xb8] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0xb8] & 0xffff) * 2] + 0x1c))();
  }
  if (((&DAT_011e8cf4)[(in_ECX[0xb9] & 0xffff) * 2] == in_ECX[0xb9]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0xb9] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0xb9] & 0xffff) * 2] + 0x1c))();
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x1a4] & 0xffff) * 2] == in_ECX[0x1a4]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x1a4] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x1a4] & 0xffff) * 2] + 0x1c))();
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  Generic::Obfuscated::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007c3f00  sr::humanPlayer::vf20

undefined1 sr::humanPlayer::vf20(void)

{
  return 1;
}



// 007c3f10  FUN_007c3f10

void FUN_007c3f10(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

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
  
  FUN_0077cc70(param_1,param_2,param_3);
  FUN_004f11a0(param_2);
  local_70 = *param_1;
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  local_6c = param_1[1];
  local_68 = param_1[2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x2e4)) && (iVar1 != 0)) {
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
  FUN_00468cc0(local_40);
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  uVar2 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar3 = (int *)0x0;
  }
  (**(code **)(*piVar3 + 0xa4))(&local_70,&local_70);
  return;
}



// 007c40a0  FUN_007c40a0

undefined1 FUN_007c40a0(void)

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
  iVar6 = FUN_007c3110(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar7 = FUN_007c3110();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((DAT_0193e588 == 7) &&
     ((cVar5 = FUN_00682cf0(), cVar5 != '\0' || (cVar5 = FUN_00682d10(), cVar5 != '\0')))) {
    iVar8 = FUN_00641a80();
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
  FUN_00631560();
  ExceptionList = local_c;
  return uVar9;
}



// 007c41a0  FUN_007c41a0

undefined1 FUN_007c41a0(void)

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
  iVar5 = FUN_007c3110(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar6 = FUN_007c3110();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_019401c8 == 7) {
    iVar7 = FUN_00641a80();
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
  FUN_00631560();
  ExceptionList = local_c;
  return uVar8;
}



// 007c4290  sr::humanPlayer::vf2C

void sr::humanPlayer::vf2C(int param_1)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uStack_18;
  int *local_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e580e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_01957a78;
  if (DAT_01957a78 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    if (DAT_01957a78 == (int *)0x0) {
      if ((DAT_01957a74 & 1) == 0) {
        DAT_01957a74 = DAT_01957a74 | 1;
        local_4 = 0;
        FUN_00473140(1,"humanPlayer:bind");
        local_4 = 0xffffffff;
      }
      DAT_01957a78 = &DAT_01957a68;
    }
    piVar4 = DAT_01957a78;
    FUN_00471d80();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    local_14 = (int *)(uint)*(ushort *)(param_1 + 4);
    if (*(char *)(in_ECX + 100) == '\0') {
      (*(code *)**(undefined4 **)(in_ECX + 0x60))();
    }
    if (*(char *)(in_ECX + 0x14) == '\0') {
      (*(code *)**(undefined4 **)(in_ECX + 0x10))();
    }
    FUN_00472900(piVar4,"remove bind %s %s biped UID#%d",in_ECX + 0x14,in_ECX + 100,
                 (uint)local_14 & 0xffff);
  }
  srPlayer::vf2C(param_1);
  uVar2 = *(uint *)(in_ECX + 0x118) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  iStack_10 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((iStack_10 == *(int *)(in_ECX + 0x118)) && (piVar4 != (int *)0x0)) {
    local_14 = piVar4;
    (**(code **)(*piVar4 + 0xd4))();
    FUN_00467320(&DAT_00f0d35c);
    local_4 = 1;
    FUN_004b8060(piVar4,&uStack_18);
    if ((uStack_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(uStack_18 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_18 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x118) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 007c4440  sr::humanPlayer::vf2D

void sr::humanPlayer::vf2D(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58126;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_01957a8c;
  if (DAT_01957a8c == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    if (DAT_01957a8c == (int *)0x0) {
      if ((DAT_01957a88 & 1) == 0) {
        DAT_01957a88 = DAT_01957a88 | 1;
        local_4 = 0;
        FUN_00473140(1,"humanPlayer:AbnormalRemoveBipedBinding");
        local_4 = 0xffffffff;
      }
      DAT_01957a8c = &DAT_01957a7c;
    }
    piVar4 = DAT_01957a8c;
    FUN_00471d80();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    if (*(char *)(in_ECX + 100) == '\0') {
      (*(code *)**(undefined4 **)(in_ECX + 0x60))();
    }
    if (*(char *)(in_ECX + 0x14) == '\0') {
      (*(code *)**(undefined4 **)(in_ECX + 0x10))();
    }
    FUN_00472900(piVar4,"remove bind %s %s",in_ECX + 0x14,in_ECX + 100);
  }
  srPlayer::vf2D();
  uVar2 = *(uint *)(in_ECX + 0x118) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  iStack_10 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((iStack_10 == *(int *)(in_ECX + 0x118)) && (piVar4 != (int *)0x0)) {
    piStack_14 = piVar4;
    (**(code **)(*piVar4 + 0xd4))();
    FUN_00467320(&DAT_00f0d35c);
    local_4 = 1;
    FUN_004b8060(piVar4,&uStack_18);
    if ((uStack_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(uStack_18 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_18 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x118) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 007c45e0  sr::humanPlayer::vf3B

uint sr::humanPlayer::vf3B(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x2e4)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xd0));
  }
  return uVar2 & 0xffffff00;
}



// 007c4640  FUN_007c4640

uint FUN_007c4640(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x2e4)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xd1));
  }
  return uVar2 & 0xffffff00;
}



// 007c46a0  sr::humanPlayer::vf58

void sr::humanPlayer::vf58(float param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x2e4)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x2e0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x2e0)) {
    iVar3 = 0;
  }
  if ((((iVar4 != 0) && (iVar3 != 0)) && (*(char *)(in_ECX + 0x556) == '\0')) &&
     ((*(float *)(iVar4 + 0x148) = param_1, *(int *)(iVar3 + 0x1a4) == 0 &&
      (cVar1 = FUN_007c2ab0(), cVar1 == '\0')))) {
    if (param_1 != 0.0) {
      FUN_008f9230(0,0);
      return;
    }
    FUN_008f9230(1,0);
  }
  return;
}



// 007c47a0  sr::humanPlayer::vf59

void sr::humanPlayer::vf59(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x2e4)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x2e0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x2e0)) {
    iVar3 = 0;
  }
  if ((((iVar4 != 0) && (iVar3 != 0)) && (*(char *)(in_ECX + 0x556) == '\0')) &&
     (*(int *)(iVar3 + 0x1a4) == 0)) {
    cVar1 = FUN_007c2ab0();
    if (cVar1 != '\0') {
      FUN_008f9340(0,0);
      return;
    }
    if (*(char *)(iVar4 + 0xd1) == '\0') {
      FUN_008f9340(1,0);
    }
  }
  return;
}



// 007c4890  sr::humanPlayer::vf3D

void sr::humanPlayer::vf3D(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_0074c0d0();
    iVar3 = FUN_006f8020();
    if ((((iVar2 != 0) && (iVar3 != 0)) && (*(char *)((int)in_ECX + 0x556) == '\0')) &&
       ((*(int *)(iVar3 + 0x1a4) == 0 && (*(char *)(iVar2 + 0xd0) == '\0')))) {
      FUN_008f2880(1,0);
    }
  }
  return;
}



// 007c48f0  FUN_007c48f0

void FUN_007c48f0(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_0074c0d0();
    iVar3 = FUN_006f8020();
    if ((((iVar2 != 0) && (iVar3 != 0)) && (*(char *)((int)in_ECX + 0x556) == '\0')) &&
       ((*(int *)(iVar3 + 0x1a4) == 0 && (*(char *)(iVar2 + 0xd0) == '\0')))) {
      FUN_008f2880(1,*(float *)(iVar2 + 0x158) / param_1);
    }
  }
  return;
}



// 007c4970  sr::humanPlayer::vf47

void sr::humanPlayer::vf47(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  srPlayer::vf47();
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x11c)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) && (iVar2 = FUN_00441f30(), iVar2 != 0)) &&
     (iVar2 = FUN_0078e260(0x13), iVar2 != 0)) {
    FUN_0091baa0(2);
  }
  return;
}



// 007c49f0  sr::humanPlayer::vf48

void sr::humanPlayer::vf48(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 unaff_EBX;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  int *local_14;
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  srPlayer::vf48();
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((local_10 == in_ECX[0x47]) && (piVar1 != (int *)0x0)) {
    local_14 = piVar1;
    iVar2 = FUN_00441f30();
    if ((iVar2 != 0) && (iVar2 = FUN_0078e260(0x13), iVar2 != 0)) {
      FUN_0091baa0(1);
    }
    if (*(char *)((int)DAT_0127905c + 0x5b) != '\0') {
      auStack_1c[0] = (**(code **)(*DAT_0127905c + 0x100))();
      iVar2 = *piVar1;
      uVar3 = FUN_004ce200();
      iVar2 = (**(code **)(iVar2 + 0x124))(uVar3);
      local_10 = *(int *)(iVar2 + 0x24);
      uStack_c = *(undefined4 *)(iVar2 + 0x28);
      uStack_8 = *(undefined4 *)(iVar2 + 0x2c);
      iVar2 = FUN_0058ceb0(&local_10,0,0);
      if ((iVar2 != 0) || (iVar2 = FUN_0058ceb0(&local_10,0x3f800000,0), iVar2 != 0)) {
        uStack_20 = 0;
        auStack_1c[0] = 0;
        (**(code **)(*in_ECX + 0x108))(&local_10,&uStack_20,auStack_1c,(int)auStack_1c + -5);
        FUN_0075c300(in_ECX,8,iVar2,unaff_EBX,*(undefined1 *)((int)in_ECX + 0x29a));
      }
    }
  }
  return;
}



// 007c4b50  sr::humanPlayer::vf49

void sr::humanPlayer::vf49(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 unaff_EBX;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  int *local_14;
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  srPlayer::vf49();
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((local_10 == in_ECX[0x47]) && (piVar1 != (int *)0x0)) {
    local_14 = piVar1;
    iVar2 = FUN_00441f30();
    if ((iVar2 != 0) && (iVar2 = FUN_0078e260(0x13), iVar2 != 0)) {
      FUN_0091baa0(4);
    }
    if (*(char *)((int)DAT_0127905c + 0x5b) != '\0') {
      auStack_1c[0] = (**(code **)(*DAT_0127905c + 0x100))();
      iVar2 = *piVar1;
      uVar3 = FUN_004ce200();
      iVar2 = (**(code **)(iVar2 + 0x124))(uVar3);
      local_10 = *(int *)(iVar2 + 0x24);
      uStack_c = *(undefined4 *)(iVar2 + 0x28);
      uStack_8 = *(undefined4 *)(iVar2 + 0x2c);
      iVar2 = FUN_0058cdb0(piVar1[0x2e3],0);
      if (iVar2 != 0) {
        uStack_20 = 0;
        auStack_1c[0] = 0;
        (**(code **)(*in_ECX + 0x108))(&local_10,&uStack_20,auStack_1c,(int)auStack_1c + -5);
        FUN_0075c300(in_ECX,9,iVar2,unaff_EBX,*(undefined1 *)((int)in_ECX + 0x29a));
      }
    }
  }
  return;
}



// 007c4cf0  FUN_007c4cf0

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
    iVar3 = FUN_00441f30();
    if (iVar3 != 0) {
      FUN_0078cc10();
      uVar1 = FUN_0090e060();
      *param_1 = uVar1;
      uVar1 = FUN_0090e1f0();
      *param_3 = uVar1;
      cVar2 = FUN_0090e0e0();
      if (cVar2 == '\0') {
        cVar2 = FUN_0090e0a0();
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



// 007c4db0  FUN_007c4db0

void FUN_007c4db0(char param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  if ((param_1 != '\0') && (cVar1 = FUN_0077e2a0(), cVar1 != '\0')) {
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
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    FUN_0078ccc0();
    return;
  }
  return;
}



// 007c4e70  FUN_007c4e70

void FUN_007c4e70(void)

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
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x11c)) &&
       ((&DAT_011e8cf0)[uVar2 * 2] != 0)) && (iVar3 != 0)) && (*(float *)(in_ECX + 0x688) == 0.0)) {
    FUN_0078cc10();
    iVar3 = FUN_0090e120();
    iVar4 = FUN_0090e1a0();
    if (iVar3 == -1) {
      if (iVar4 == -1) {
        return;
      }
      cVar1 = FUN_00942bc0(iVar4);
    }
    else {
      uVar5 = FUN_006fd750();
      local_c = 0x7f7fffff;
      local_8 = 0x7f7fffff;
      local_4 = 0x7f7fffff;
      cVar1 = FUN_007d8700(uVar5,iVar3,&local_c);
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



// 007c4fb0  FUN_007c4fb0

void FUN_007c4fb0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    return;
  }
  if ((&DAT_011e8cf0)[uVar2 * 2] == 0) {
    return;
  }
  FUN_0078cc10();
  iVar3 = FUN_0090e160();
  iVar4 = FUN_0090e120();
  iVar5 = FUN_0090e1a0();
  if (iVar3 != -1) {
    if (*(int *)(param_1 * 0x10 + 0x338 + in_ECX) == iVar3) {
      FUN_0077bf20(param_1,0xffffffff,0xffffffff,0xffffffff);
      FUN_0090e2c0();
      return;
    }
    cVar1 = FUN_0077d040(iVar3);
    if (cVar1 == '\0') {
      FUN_0090e2c0();
      FUN_0077bf20(param_1,iVar3,0xffffffff,0xffffffff);
      return;
    }
    FUN_0090e250();
    FUN_0077bf20(param_1,iVar3,0xffffffff,0xffffffff);
    return;
  }
  if (iVar4 == -1) {
    if (*(int *)((param_1 + 0x34) * 0x10 + in_ECX) != iVar5) {
      FUN_0090e250();
      goto LAB_007c5124;
    }
  }
  else if (*(int *)(param_1 * 0x10 + 0x33c + in_ECX) != iVar4) {
    cVar1 = FUN_0077d060(iVar4);
    if (cVar1 == '\0') {
      FUN_0090e2c0();
      FUN_0077bf20(param_1,0xffffffff,iVar4,0xffffffff);
      return;
    }
    FUN_0090e250();
    FUN_0077bf20(param_1,0xffffffff,iVar4,0xffffffff);
    return;
  }
  FUN_0090e2c0();
  iVar5 = -1;
LAB_007c5124:
  FUN_0077bf20(param_1,0xffffffff,0xffffffff,iVar5);
  return;
}



// 007c5140  sr::humanPlayer::vf41

void sr::humanPlayer::vf41(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  srPlayer::vf41();
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) ||
      (cVar2 = FUN_007afa30(), cVar2 == '\0')) ||
     (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
    return;
  }
  AK::SoundEngine::RenderAudio_dup();
  if (((DAT_0193e588 == 7) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) &&
     (iVar4 = FUN_0074c0d0(), iVar4 != 0)) {
    FUN_007978a0(piVar1 + 0xee);
  }
  FUN_00631560();
  return;
}



// 007c5200  FUN_007c5200

uint FUN_007c5200(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_0078e590();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// 007c5260  FUN_007c5260

uint FUN_007c5260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_0078e610(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// 007c52e0  FUN_007c52e0

uint FUN_007c52e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    uVar2 = FUN_0078e6a0(param_1,param_2,param_3);
    return uVar2;
  }
  return (&DAT_011e8cf4)[uVar2 * 2] & 0xffffff00;
}



// 007c5390  FUN_007c5390

uint FUN_007c5390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    uVar2 = FUN_0078e730(param_1,param_2,param_3);
    return uVar2;
  }
  return (&DAT_011e8cf4)[uVar2 * 2] & 0xffffff00;
}



// 007c5440  FUN_007c5440

void FUN_007c5440(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  if ((((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2] != 0)) &&
     (cVar1 = FUN_007af7c0(), cVar1 == '\x01')) {
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  if (((&DAT_0153cdc0)[in_ECX[0x40]] != 0) &&
     (iVar2 = FUN_00737990(in_ECX + 0x40), *(char *)(iVar2 + 0x39) == '\0')) {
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



// 007c5550  FUN_007c5550

int FUN_007c5550(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)
      ) || (iVar2 = FUN_0078c160(), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// 007c55b0  FUN_007c55b0

int FUN_007c55b0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)
      ) || (iVar2 = FUN_0078e260(0x11), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// 007c5610  sr::humanPlayer::vf39

void sr::humanPlayer::vf39(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x67c) == '\0') {
    cVar1 = (**(code **)(*DAT_0127905c + 0xe8))();
    if (cVar1 != '\0') {
      iVar2 = FUN_00441f30();
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0078e260(0x11);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x38))(1);
        }
      }
    }
  }
  return;
}



// 007c5660  sr::humanPlayer::vf3A

void sr::humanPlayer::vf3A(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) && (piVar2 = (int *)FUN_0078e260(0x11), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(0);
  }
  return;
}



// 007c56c0  sr::humanPlayer::vf5A

undefined1 sr::humanPlayer::vf5A(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)
      ) || (iVar2 = FUN_0078e260(0x11), iVar2 == 0)) {
    return 0;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(iVar2 + 0xe4);
  }
  return *(undefined1 *)(iVar2 + 0xc);
}



// 007c5740  FUN_007c5740

void FUN_007c5740(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x67c) == '\0') {
    iVar1 = FUN_00441f30();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0078e260(0x12);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(1);
      }
    }
  }
  return;
}



// 007c5780  FUN_007c5780

void FUN_007c5780(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) && (piVar2 = (int *)FUN_0078e260(0x12), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(0);
  }
  return;
}



// 007c57e0  sr::humanPlayer::vf4D

void sr::humanPlayer::vf4D(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) && (iVar2 = FUN_0078e260(5), iVar2 != 0)) {
    FUN_00934640();
    return;
  }
  return;
}



// 007c5850  FUN_007c5850

void FUN_007c5850(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007c589e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    return;
  }
  return;
}



// 007c58b0  FUN_007c58b0

void FUN_007c58b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007c58fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))();
    return;
  }
  return;
}



// 007c5910  FUN_007c5910

void FUN_007c5910(void)

{
  FUN_00480b20();
  return;
}



// 007c5920  sr::humanPlayer::vf22

void sr::humanPlayer::vf22(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  LONG LVar9;
  int *in_ECX;
  undefined1 **ppuStack_6c;
  int local_50;
  int local_4c;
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
  
  iVar1 = DAT_0127905c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58158;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_4c = *param_1;
  iVar8 = in_ECX[0x4a];
  if (((iVar8 != local_4c) && ((iVar8 == 0 || (iVar8 == 1)))) &&
     ((local_4c == 0 || (local_4c == 1)))) {
    if (DAT_0127905c != 0) {
      _ppuStack_6c = CONCAT44(0x7c5995,ppuStack_6c);
      puVar3 = (undefined8 *)(**(code **)(*in_ECX + 0xc0))();
      local_48[0] = (undefined1 *)&ppuStack_6c;
      _ppuStack_6c = *puVar3;
      piVar4 = (int *)FUN_007551b0();
      iVar8 = *in_ECX;
      _ppuStack_6c = CONCAT44(param_1,local_48);
      uVar5 = (**(code **)(*piVar4 + 0x38))();
      (**(code **)(iVar8 + 0xbc))(uVar5);
    }
    local_50 = 0;
    local_14 = 0;
    local_48[0] = DAT_01959e38;
    if (DAT_01959e38 != (undefined1 *)0x0) {
      _ppuStack_6c = CONCAT44(0x7c59ea,ppuStack_6c);
      FUN_008a3160();
      _ppuStack_6c = CONCAT44(0x7c5a05,ppuStack_6c);
      uVar6 = FUN_004ea990();
      _ppuStack_6c = CONCAT44(uVar6,in_ECX[0x89]);
      FUN_004ea990();
      FUN_00412400();
      _ppuStack_6c = 0x4034000000000000;
      FUN_008ba230(0,0,&local_50,0);
    }
    _ppuStack_6c = CONCAT44(0x7c5a4d,ppuStack_6c);
    cVar2 = (**(code **)(*in_ECX + 0x4c))();
    if (cVar2 != '\0') {
      _ppuStack_6c = CONCAT44(0x7c5a60,ppuStack_6c);
      local_48[0] = (undefined1 *)FUN_00441f30();
      if (local_48[0] != (undefined1 *)0x0) {
        _ppuStack_6c = CONCAT44(0x7c5a71,ppuStack_6c);
        puVar7 = (undefined4 *)FUN_007c3a50();
        uStack_40 = *puVar7;
        uStack_3c = puVar7[1];
        uStack_38 = puVar7[2];
        uStack_34 = puVar7[3];
        _ppuStack_6c = CONCAT44(0x7c5aa1,ppuStack_6c);
        puVar7 = (undefined4 *)FUN_0050f9a0();
        uStack_30 = *puVar7;
        uStack_2c = puVar7[1];
        uStack_28 = puVar7[2];
        uStack_24 = puVar7[3];
        if (iVar1 != 0) {
          _ppuStack_6c = CONCAT44(param_1,0x7c5adb);
          iVar8 = FUN_004e7010();
          if (iVar8 != 0) {
            uStack_40 = *(undefined4 *)(iVar8 + 0x40);
            uStack_3c = *(undefined4 *)(iVar8 + 0x44);
            uStack_38 = *(undefined4 *)(iVar8 + 0x48);
            uStack_34 = *(undefined4 *)(iVar8 + 0x4c);
          }
        }
        _ppuStack_6c = CONCAT44(0x7c5b10,ppuStack_6c);
        FUN_008a3160();
        _ppuStack_6c = CONCAT44(0x7c5b2b,ppuStack_6c);
        uVar6 = FUN_004ea990();
        ppuStack_6c = (undefined1 **)0x7c5b37;
        uVar5 = FUN_004ea990();
        _ppuStack_6c = CONCAT44(uVar6,uVar5);
        FUN_00412400(&local_50);
        _ppuStack_6c = 0x4034000000000000;
        FUN_0078e7c0(1,&local_50,&uStack_40,&uStack_30,0x3fe0000000000000,0);
      }
    }
    local_14 = 0xffffffff;
    if (local_50 != 0) {
      _ppuStack_6c = CONCAT44((LONG *)(local_50 + -4),0x7c5b90);
      LVar9 = InterlockedDecrement((LONG *)(local_50 + -4));
      if (LVar9 == 0) {
        _ppuStack_6c = CONCAT44(DAT_011e86d8,local_50 + -4);
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
    }
  }
  _ppuStack_6c = CONCAT44(param_1,0x7c5bb3);
  Adept::Player::vf22();
  ExceptionList = local_1c;
  return;
}



// 007c5c00  FUN_007c5c00

/* WARNING: Removing unreachable block (ram,0x007c5c41) */

void FUN_007c5c00(void)

{
  int iVar1;
  undefined1 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0xb;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined1 *)(iVar1 + 0x29f) = unaff_retaddr;
  return;
}



// 007c5c90  sr::humanPlayer::vf00

void sr::humanPlayer::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007c5cc0  FUN_007c5cc0

void FUN_007c5cc0(undefined4 param_1)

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
  local_9c = (int *)(&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    local_9c = (int *)0x0;
  }
  iVar6 = (**(code **)(*in_ECX + 0x54))(uVar5);
  uVar5 = *(uint *)(iVar8 + 0x40 + iVar6 * 4) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar8 + 0x40 + iVar6 * 4)) {
    piVar11 = (int *)0x0;
  }
  FUN_0050f4f0(piVar11);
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
  FUN_0053d8a0(&uStack_84,&uStack_88,auStack_7c,auStack_80,0);
  uStack_8c = uVar2;
  FUN_0053eeb0(uStack_84,uStack_88,&uStack_8c,uVar3,0);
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
  thunk_FUN_00404a10(auStack_74 + 9);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  uVar5 = *(uint *)(iVar8 + 0x28) & 0xffff;
  uStack_14 = 0;
  piVar13 = (int *)0x0;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(iVar8 + 0x28)) {
    piVar13 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  }
  uVar5 = 0;
  local_98 = 0;
  iVar8 = (**(code **)(*piVar13 + 0x90))();
  if (0 < iVar8) {
    do {
      puVar1 = (uint *)(piVar13[0x30] + uVar5 * 4);
      uVar5 = *puVar1 & 0xffff;
      piStack_78 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
      auStack_74[0] = (&DAT_011e8cf4)[uVar5 * 2];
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



// 007c6060  FUN_007c6060

void FUN_007c6060(void)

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
    iVar2 = FUN_00680ca0(in_ECX + 0x18);
    uVar3 = FUN_007c5c00(iVar2 + 0x58,1);
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar3);
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// 007c60f0  sr::humanPlayer::vf0F

void sr::humanPlayer::vf0F(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  undefined1 uStack_1e;
  undefined1 auStack_1d [9];
  int *local_14;
  int local_10;
  undefined4 uStack_c;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x2e4)) {
    iVar5 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_10 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_10 == *(int *)(in_ECX + 0x11c)) {
    piVar4 = local_14;
  }
  else {
    piVar4 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar4 + 0x20))();
  FUN_004904b0(param_1,uVar3);
  auStack_1d[0] = *(undefined1 *)(iVar5 + 0xd0);
  (**(code **)(*param_1 + 0x1c))(auStack_1d,1);
  local_14 = *(int **)(iVar5 + 0x7c);
  local_10 = *(undefined4 *)(iVar5 + 0x80);
  uStack_c = *(undefined4 *)(iVar5 + 0x84);
  (**(code **)(*param_1 + 0x1c))(&local_14,0xc);
  if (0 < *(int *)(in_ECX + 0x108)) {
    FUN_004dbae0();
  }
  cVar1 = FUN_00488ca0(DAT_01942fa4);
  if (cVar1 != '\0') {
    FUN_00539250();
  }
  (**(code **)(*param_1 + 0x1c))(auStack_1d + -0xf,8);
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
  iVar5 = FUN_004dbae0();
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
  piVar6 = (int *)FUN_0071ea70();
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
    FUN_004f11a0(in_ECX + 0x1bf);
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
    thunk_FUN_00404230(&fStack_40);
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
      FUN_004f11a0(in_ECX + 0x1d1);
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
      thunk_FUN_00404230(&fStack_40);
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
    thunk_FUN_00404a10(&fStack_a0);
    if (piVar6 == (int *)0x0) goto LAB_007c718c;
    pfVar7 = &fStack_a0;
  }
  FUN_007ab4a0(pfVar7);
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



// 007c7630  FUN_007c7630

void FUN_007c7630(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 == -1) && (iVar1 = FUN_007c5550(), iVar1 != 0)) {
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
      iVar2 = FUN_008ff880(*piVar4);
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



// 007c76b0  FUN_007c76b0

float10 FUN_007c76b0(int *param_1)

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

void Connect::ParamErrorBase::ctor_dtor(void)

{
  code *pcVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e581eb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6628;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x6630U);
  ctor_dtor();
  uStack_4 = 0;
  iVar2 = FUN_0046e420(iVar2 + 0x398,&uStack_6628,4,DAT_0195a0f8);
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x2e4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(iVar2 + 4);
  }
  if (0 < iStack_661c) {
    FUN_0048e5a0();
    iVar2 = FUN_004811c0(L"failed load or save, check spew log");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_008f2860(in_ECX);
  uStack_4 = 0xffffffff;
  uStack_6628 = vftable;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6628);
  return;
}



// 007c7830  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 uStack_6630;
  undefined4 uStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5822b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6630;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x6640U);
  ctor_dtor();
  uStack_4 = 0;
  iVar2 = FUN_0046e420(iVar2 + 0x3a0,&ppuStack_6628,4,DAT_01957928);
  if (iVar2 == 0) {
    in_ECX[0xb8] = 0;
  }
  else {
    in_ECX[0xb8] = *(int *)(iVar2 + 4);
  }
  if (0 < iStack_661c) {
    FUN_0048e5a0();
    iVar2 = FUN_004811c0(L"failed load or save, check spew log");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uStack_6630 = (&DAT_011e8cf0)[(in_ECX[0xb8] & 0xffffU) * 2];
  uStack_662c = (&DAT_011e8cf4)[(in_ECX[0xb8] & 0xffffU) * 2];
  FUN_00798b40(in_ECX);
  if ((&DAT_0153cdc0)[in_ECX[0x40]] != 0) {
    iVar2 = FUN_00737990(in_ECX + 0x40);
    FUN_00797c30(*(undefined4 *)(iVar2 + 0x18));
    FUN_00797c70(*(undefined4 *)(iVar2 + 0x1c));
    FUN_00797ca0(*(undefined4 *)(iVar2 + 0x20));
    FUN_00797cd0(*(undefined4 *)(iVar2 + 0x24));
    FUN_00797d00(*(undefined4 *)(iVar2 + 0x28));
    FUN_00797d30(*(undefined4 *)(iVar2 + 0x2c));
    FUN_00797d60(*(undefined4 *)(iVar2 + 0x30));
    FUN_00797d90(*(undefined4 *)(iVar2 + 0x34));
    uStack_6630 = CONCAT31(uStack_6630._1_3_,*(undefined1 *)(iVar2 + 0x38));
    FUN_007976b0(uStack_6630);
    FUN_007976d0(*(undefined4 *)(iVar2 + 0x3c));
    FUN_007976e0(*(undefined4 *)(iVar2 + 0x40));
    FUN_007976f0(*(undefined4 *)(iVar2 + 0x44));
    FUN_00797700(*(undefined4 *)(iVar2 + 0x48));
    uVar3 = FUN_0073ff70(in_ECX[0x40]);
    FUN_007976c0(uVar3);
  }
  uVar3 = (**(code **)(*in_ECX + 0x58))();
  std::bad_alloc::ctor_dtor(uVar3);
  uStack_4 = 0xffffffff;
  ppuStack_6628 = vftable;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6630);
  return;
}



// 007c7a80  sr::humanPlayer::vf40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::humanPlayer::vf40(void)

{
  float fVar1;
  char cVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int *in_ECX;
  float10 fVar8;
  float fVar9;
  double *pdStack_66b8;
  undefined4 uStack_66b4;
  undefined1 auStack_66a4 [4];
  double *pdStack_66a0;
  double *pdStack_669c;
  int *piStack_6698;
  int iStack_6694;
  int *local_668c;
  double dStack_6688;
  undefined4 uStack_667c;
  undefined4 uStack_6678;
  undefined4 uStack_6674;
  double adStack_6670 [6];
  double adStack_6640 [3267];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5826b;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66a4;
  uStack_66b4 = DAT_01106d90 ^ (uint)(auStack_66a4 + -0xc);
  ExceptionList = &local_1c;
  pdStack_66b8 = (double *)0x7c7acc;
  srPlayer::vf40();
  if (in_ECX[0x153] != 0) {
    pdStack_66b8 = (double *)0x7c7adb;
    FUN_00978420();
  }
  piVar6 = DAT_0127905c;
  local_668c = DAT_0127905c;
  pdStack_66b8 = (double *)0x7c7aee;
  cVar2 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar2 != '\0') {
    pdStack_66b8 = (double *)0x7c7b01;
    pdVar3 = (double *)FUN_0071ea70();
    pdStack_66a0 = pdVar3;
    if ((((char)piVar6[0xe3] != '\0') || (*(char *)((int)piVar6 + 0x38d) != '\0')) &&
       ((char)in_ECX[0x19f] != '\0')) {
      pdStack_66b8 = (double *)0x0;
      FUN_007c4db0();
    }
    cVar2 = (**(code **)(*DAT_0127905c + 0x24c))();
    if ((cVar2 == '\0') && ((char)in_ECX[0x19f] != '\0')) {
      pdStack_66b8 = (double *)0x0;
      FUN_007c4db0();
    }
    pdStack_66b8 = (double *)0x7c7b58;
    cVar2 = FUN_0077e2a0();
    if (cVar2 != '\0') {
      if ((char)in_ECX[0x19f] != '\0') {
        pdStack_66b8 = (double *)0x0;
        FUN_007c4db0();
      }
      pdStack_66b8 = (double *)0x7c7b79;
      iVar4 = FUN_0074c0d0();
      if (iVar4 != 0) {
        pdStack_66b8 = (double *)0x7c7b84;
        pdVar3 = (double *)FUN_008f6910();
        pdStack_66a0 = pdVar3;
      }
    }
    if (pdVar3 != (double *)0x0) {
      if (0 < in_ECX[0x42]) {
        pdStack_66b8 = (double *)0x7c7baa;
        piStack_6698 = (int *)FUN_004dbae0();
        if (piStack_6698 != (int *)0x0) {
          pdStack_66b8 = DAT_01942fa4;
          cVar2 = FUN_00488ca0();
          if (cVar2 != '\0') {
            pdStack_66b8 = (double *)0x7c7bd9;
            (**(code **)(*piVar6 + 0x100))();
            pdStack_66b8 = adStack_6670;
            iVar4 = (**(code **)(*(int *)pdVar3 + 0x8c))();
            uStack_667c = *(undefined4 *)(iVar4 + 0x24);
            uStack_6678 = *(undefined4 *)(iVar4 + 0x28);
            pdStack_66b8 = (double *)0x6;
            uStack_6674 = *(undefined4 *)(iVar4 + 0x2c);
            iVar4 = FUN_0058ceb0(&uStack_667c,0);
            if (iVar4 != 0) {
              pdStack_66b8 = (double *)(in_ECX + 0x76);
              cVar2 = FUN_004afad0();
              if (cVar2 != '\0') {
                if ((char)in_ECX[0x78] == '\0') {
                  pdStack_66b8 = (double *)(in_ECX + 0x76);
                  fVar8 = (float10)FUN_007c76b0();
                  pdStack_669c = (double *)(float)fVar8;
                }
                else {
                  pdStack_669c = (double *)0x0;
                }
                pdStack_66b8 = (double *)&DAT_01277b08;
                cVar2 = FUN_004afad0();
                if (cVar2 != '\0') {
                  pdStack_66b8 = (double *)0x7c7c86;
                  Connect::ParamErrorBase::ctor_dtor();
                  pdStack_66b8 = adStack_6640;
                  uStack_14 = 0;
                  iVar5 = FUN_0049d0f0((int *)(iVar4 + 0xb8));
                  if (iVar5 != 0) {
                    pdStack_66b8 = pdStack_669c;
                    (**(code **)(*piStack_6698 + 0xac))(iVar5);
                  }
                  uStack_14 = 0xffffffff;
                  pdStack_66b8 = (double *)0x7c7cce;
                  Connect::ParamErrorBase::ctor_dtor();
                }
                in_ECX[0x76] = *(int *)(iVar4 + 0xb8);
                in_ECX[0x77] = *(int *)(iVar4 + 0xbc);
              }
            }
          }
        }
      }
      *(undefined1 *)(in_ECX + 0x78) = 0;
      if ((*(uint *)(DAT_01279fd8 + 0x20) < 4) || (*(int *)(DAT_01279fd8 + 0xc) == 1)) {
        pdStack_66b8 = (double *)0x7c7d03;
        iVar4 = FUN_006fd750();
        pdStack_66b8 = (double *)0x7c7d0c;
        fVar8 = (float10)FUN_008dc580();
        dStack_6688 = (double)(fVar8 - (float10)*(float *)(iVar4 + 0xa4));
        pdStack_66b8 = (double *)0x7c7d1d;
        fVar8 = (float10)FUN_008dc620();
        pdStack_66a0 = (double *)
                       (float)((float10)dStack_6688 / (fVar8 - (float10)*(float *)(iVar4 + 0xa4)));
        if ((float)pdStack_66a0 < 0.0) {
          pdVar3 = (double *)0x0;
          goto LAB_007c7d59;
        }
        pdVar3 = (double *)0x3f800000;
        if (1.0 < (float)pdStack_66a0) goto LAB_007c7d59;
      }
      else {
        pdVar3 = (double *)0x3f800000;
LAB_007c7d59:
        pdStack_66a0 = pdVar3;
      }
      pdStack_66b8 = pdStack_66a0;
      std::bad_alloc::ctor_dtor(L"playerHealth");
    }
  }
  piStack_6698 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  iStack_6694 = (&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((iStack_6694 == in_ECX[0x47]) && (iVar4 = 0, piStack_6698 != (int *)0x0)) {
    pdStack_66b8 = (double *)0x7c7dcb;
    FUN_007afa30();
    if (*(double *)(in_ECX + 0x1a0) == 0.0) {
      pdStack_669c = (double *)0x0;
    }
    else {
      pdStack_669c = (double *)
                     (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x1a0));
    }
    *(undefined8 *)(in_ECX + 0x1a0) = *(undefined8 *)(DAT_0126deec + 0x30);
    if ((float)in_ECX[0x1a2] == 0.0) {
      in_ECX[0x1a3] = 0x14;
    }
    else {
      fVar9 = (float)in_ECX[0x1a2] - (float)pdStack_669c;
      in_ECX[0x1a2] = (int)fVar9;
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
      in_ECX[0x1a2] = (int)fVar9;
    }
    pdStack_66b8 = (double *)0x0;
    cVar2 = (**(code **)(*in_ECX + 0x168))();
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*local_668c + 0xe8))(), cVar2 == '\0')) {
      pdStack_66b8 = (double *)0x7c7e81;
      (**(code **)(*in_ECX + 0xe8))();
    }
    pdStack_66b8 = (double *)0x7c7e88;
    iVar5 = FUN_0093f060();
    piStack_6698 = (int *)0x0;
    if (iVar5 != 0) {
      pdStack_66b8 = (double *)0x7c7e97;
      piStack_6698 = (int *)FUN_0071eb40();
    }
    pdStack_66b8 = (double *)0x4;
    cVar2 = FUN_007d85e0();
    if (cVar2 != '\0') {
      pdStack_66b8 = (double *)0x4;
      iVar4 = FUN_007d5fb0();
    }
    pdStack_66b8 = (double *)0x7c7ebb;
    pdStack_66b8 = (double *)FUN_006fd750();
    cVar2 = FUN_008dc7e0();
    if (cVar2 == '\0') {
      if (0.0 < (float)in_ECX[0x158]) {
        pdStack_66b8 = &dStack_6688;
        piVar6 = (int *)FUN_0070cd90();
        if (*piVar6 == 5) {
          fVar9 = (float)in_ECX[0x158] / (float)in_ECX[0x156];
          fVar1 = 0.0;
          if ((fVar9 < 0.0) || (fVar1 = 1.0, 1.0 < fVar9)) {
            fVar9 = fVar1;
          }
          fVar9 = fVar9 * 3.0 * fVar9 - fVar9 * 2.0 * fVar9 * fVar9;
          pdStack_66a0 = (double *)((float)in_ECX[0x157] * 6.2831855 * fVar9 + (1.0 - fVar9) * 0.0);
          pdStack_66b8 = (double *)0x7c7ff7;
          FUN_00bc1ff0();
          in_ECX[0x158] = (int)((float)in_ECX[0x158] - (float)pdStack_669c);
          pdStack_66b8 = pdStack_66a0;
          dStack_6688 = (double)CONCAT44(dStack_6688._4_4_,&pdStack_66b8);
          (**(code **)(*in_ECX + 0x160))();
          goto LAB_007c8098;
        }
      }
      if (piStack_6698 == (int *)0x0) {
LAB_007c8052:
        if (iVar4 != 0) {
          pdStack_66b8 = (double *)0x7c805d;
          cVar2 = FUN_00869140();
          if (cVar2 != '\0') goto LAB_007c8048;
          if (*(int *)(iVar4 + 0x28) == 5) {
            pdStack_66b8 = (double *)0x7c806e;
            fVar8 = (float10)FUN_008694d0();
            if ((float10)0 < fVar8) {
              pdStack_66b8 = (double *)0x7c807f;
              fVar8 = (float10)FUN_008694d0();
              pdStack_66b8 = (double *)(float)fVar8;
              FUN_007c48f0();
              goto LAB_007c8098;
            }
          }
        }
        pcVar7 = *(code **)(*in_ECX + 0xf4);
      }
      else {
        pdStack_66b8 = (double *)0x7c8044;
        cVar2 = FUN_0088d790();
        if (cVar2 == '\0') goto LAB_007c8052;
LAB_007c8048:
        pcVar7 = *(code **)(*in_ECX + 0x164);
      }
      pdStack_66b8 = (double *)0x7c8098;
      (*pcVar7)();
      goto LAB_007c8098;
    }
  }
  local_668c = (int *)&pdStack_66b8;
  pdStack_66b8 = (double *)0x0;
  (**(code **)(*in_ECX + 0x160))();
  pdStack_66b8 = (double *)0x7c7eec;
  iVar4 = FUN_006f8020();
  if (iVar4 != 0) {
    pdStack_66b8 = (double *)0x1;
    FUN_00797dd0(0x3f800000);
  }
LAB_007c8098:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66a4);
  return;
}



// 007c80c0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  undefined1 auStack_664e [2];
  int iStack_663c;
  int iStack_6638;
  undefined1 *puStack_6634;
  undefined1 auStack_6630 [8];
  undefined **ppuStack_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e582ab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&iStack_663c;
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 != '\0') || (DAT_01942c0c != '\0')) {
    iStack_663c = 0;
    iStack_6638 = 0;
    if (DAT_0127905c != 0) {
      (**(code **)(*in_ECX + 0xc0))();
      puStack_6634 = auStack_664e + -10;
      piVar2 = (int *)FUN_007577b0(auStack_6630);
      iStack_663c = *piVar2;
      iStack_6638 = piVar2[1];
      if ((iStack_663c != DAT_01277b08) || (iStack_6638 != DAT_01277b0c)) {
        iVar3 = FUN_00441f30();
        if (iVar3 == 0) {
          ctor_dtor();
          uStack_4 = 0;
          if ((iStack_663c != DAT_01277b08) || (iStack_6638 != DAT_01277b0c)) {
            piVar2 = (int *)ctor_dtor();
            FUN_0078ce00();
            FUN_006f8080();
            FUN_006faf50();
            (**(code **)(*piVar2 + 0x38))();
          }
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
          piVar2 = in_ECX + 0x16d;
          for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar2 = 0;
            piVar2 = piVar2 + 1;
          }
          uStack_4 = 0xffffffff;
          ppuStack_6628 = vftable;
          if (pvStack_6624 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680();
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&iStack_663c);
  return;
}



// 007c82c0  FUN_007c82c0

void FUN_007c82c0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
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
  piVar8 = in_ECX + 0x16d;
  for (iVar5 = 0x32; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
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
      FUN_007c5cc0(&uStack_40);
    }
    iVar5 = DAT_01277b7c;
    iVar2 = (**(code **)(*in_ECX + 0x54))();
    uVar6 = *(uint *)(iVar5 + 0x40 + iVar2 * 4) & 0xffff;
    piVar8 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
    if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar5 + 0x40 + iVar2 * 4)) {
      piVar8 = (int *)0x0;
    }
    FUN_0053cfe0();
    uVar3 = Connect::ParamErrorBase::ctor_dtor();
    (**(code **)(*piVar8 + 0xb4))(uVar3,0);
    *(undefined1 *)(in_ECX + 0x1ac) = 1;
    *(undefined1 *)(in_ECX + 0x1a9) = 1;
    if (((&DAT_011e8cf4)[(in_ECX[0xb9] & 0xffffU) * 2] != in_ECX[0xb9]) ||
       ((&DAT_011e8cf0)[(in_ECX[0xb9] & 0xffffU) * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor();
    }
    if (((&DAT_011e8cf4)[(in_ECX[0xb8] & 0xffffU) * 2] != in_ECX[0xb8]) ||
       ((&DAT_011e8cf0)[(in_ECX[0xb8] & 0xffffU) * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor();
    }
    if (DAT_01279030 != 0) {
      iVar2 = (**(code **)(*in_ECX + 0x54))();
      uVar6 = *(uint *)(iVar5 + 0x40 + iVar2 * 4) & 0xffff;
      uVar3 = (&DAT_011e8cf0)[uVar6 * 2];
      if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar5 + 0x40 + iVar2 * 4)) {
        uVar3 = 0;
      }
      uVar4 = (**(code **)(*in_ECX + 0x54))(uVar3);
      FUN_004e3560(uVar4,uVar3);
    }
    if ((&DAT_011e8cf4)[(in_ECX[0xb9] & 0xffffU) * 2] == in_ECX[0xb9]) {
      FUN_008f9230(1,0);
    }
    else {
      FUN_008f9230(1,0);
    }
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar5 = FUN_00680ca0(in_ECX + 0x18);
    iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0,0x38);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = Netlib::UserIdentifier::ctor_dtor();
    }
    *(undefined4 *)(iVar2 + 0xd0) = 4;
    if (iVar5 == -0x58) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)(iVar5 + 0xa0);
    }
    *(undefined4 *)(iVar2 + 0x120) = *puVar7;
    *(undefined4 *)(iVar2 + 0x124) = puVar7[1];
    *(undefined1 *)(iVar2 + 0xdc) = 0;
    *(undefined1 *)(iVar2 + 0x29c) = 1;
    FUN_0064b460(iVar2);
  }
  return;
}



// 007c8610  sr::humanPlayer::vf2B

void sr::humanPlayer::vf2B(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iVar6;
  int *piVar7;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e582ee;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  srPlayer::vf2B(param_1,param_2);
  piVar7 = DAT_01957aa0;
  if (DAT_01957aa0 == (int *)0x0) {
    FUN_00471d60(uVar3);
    if (DAT_01957aa0 == (int *)0x0) {
      if ((DAT_01957a9c & 1) == 0) {
        DAT_01957a9c = DAT_01957a9c | 1;
        local_4 = 0;
        FUN_00473140(1,"humanPlayer:bind");
        local_4 = 0xffffffff;
      }
      DAT_01957aa0 = &DAT_01957a90;
    }
    piVar7 = DAT_01957aa0;
    FUN_00471d80();
  }
  iVar6 = *piVar7;
  if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
      (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar7[1])) {
    uVar1 = *(undefined2 *)(param_1 + 4);
    if ((char)in_ECX[0x19] == '\0') {
      (**(code **)in_ECX[0x18])();
    }
    if ((char)in_ECX[5] == '\0') {
      (**(code **)in_ECX[4])();
    }
    FUN_00472900(piVar7,"add bind %s %s biped UID#%d",in_ECX + 5,in_ECX + 0x19,uVar1);
  }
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
  piVar7 = in_ECX + 0x16d;
  for (iVar6 = 0x32; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  if ((char)param_2 == '\0') {
    if (DAT_0127905c == 0) {
      iVar6 = 0x40800000;
      in_ECX[0x157] = 2;
    }
    else {
      iVar6 = *(int *)(DAT_0127905c + 0x1dc);
      in_ECX[0x157] = *(int *)(DAT_0127905c + 0x1d8);
    }
  }
  else {
    FUN_007a9600();
    *(undefined4 *)(param_1 + 0xf9c) = 5;
    FUN_007adf50();
    if (DAT_0127905c == 0) {
      iVar6 = 0x40000000;
      in_ECX[0x157] = 1;
    }
    else {
      iVar6 = *(int *)(DAT_0127905c + 0x1e4);
      in_ECX[0x157] = *(int *)(DAT_0127905c + 0x1e0);
    }
  }
  in_ECX[0x158] = iVar6;
  in_ECX[0x156] = iVar6;
  FUN_0089ebc0();
  iVar6 = DAT_01277b7c;
  cVar2 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar2 == '\0') {
    *(undefined1 *)(in_ECX + 0x1ac) = 0;
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  else {
    FUN_00966050(3);
    if ((char)in_ECX[0x152] == '\0') {
      uVar3 = *(uint *)(param_1 + 0x60) & 0xffff;
      iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_1 + 0x60)) {
        iVar4 = 0;
      }
      FUN_007c5cc0(iVar4 + 0x40);
    }
    iVar4 = (**(code **)(*in_ECX + 0x54))();
    uVar3 = *(uint *)(iVar6 + 0x40 + iVar4 * 4) & 0xffff;
    piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar6 + 0x40 + iVar4 * 4)) {
      piVar7 = (int *)0x0;
    }
    (**(code **)(*piVar7 + 0xb8))(0);
    *(undefined1 *)(in_ECX + 0x1ac) = 1;
    *(undefined1 *)(in_ECX + 0x1a9) = 1;
    if (((&DAT_011e8cf4)[(in_ECX[0xb9] & 0xffffU) * 2] != in_ECX[0xb9]) ||
       ((&DAT_011e8cf0)[(in_ECX[0xb9] & 0xffffU) * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor();
    }
    if (((&DAT_011e8cf4)[(in_ECX[0xb8] & 0xffffU) * 2] != in_ECX[0xb8]) ||
       ((&DAT_011e8cf0)[(in_ECX[0xb8] & 0xffffU) * 2] == 0)) {
      Connect::ParamErrorBase::ctor_dtor();
    }
    FUN_0079a4e0();
    FUN_008f3290();
    if (DAT_01279030 != 0) {
      iVar4 = (**(code **)(*in_ECX + 0x54))();
      uVar3 = *(uint *)(iVar6 + 0x40 + iVar4 * 4) & 0xffff;
      uVar5 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar6 + 0x40 + iVar4 * 4)) {
        uVar5 = 0;
      }
      FUN_004e3560(0,uVar5);
    }
    iVar6 = (&DAT_011e8cf0)[(in_ECX[0xb9] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(in_ECX[0xb9] & 0xffffU) * 2] != in_ECX[0xb9]) {
      iVar6 = 0;
    }
    FUN_008f2880(1,0);
    if ((char)param_2 == '\0') {
      *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(param_1 + 0x3b8);
      *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(param_1 + 0x3bc);
      *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(param_1 + 0x3c0);
      *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(param_1 + 0x3b8);
      *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(param_1 + 0x3bc);
      *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(param_1 + 0x3c0);
      *(undefined4 *)(iVar6 + 0x9c) = 0;
      *(undefined4 *)(iVar6 + 0xa0) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 007c8b30  sr::humanPlayer::vf10

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::humanPlayer::vf10(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int *in_ECX;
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
  undefined **ppuStack_6640;
  void *pvStack_663c;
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
  FUN_00490460(param_1);
  puStack_667c = (undefined4 *)0x1;
  (**(code **)(*param_1 + 0x18))(&local_6661);
  iStack_665c = (&DAT_011e8cf0)[(in_ECX[0xb9] & 0xffffU) * 2];
  ppuStack_6658 = (undefined **)(&DAT_011e8cf4)[(in_ECX[0xb9] & 0xffffU) * 2];
  if (ppuStack_6658 == (undefined **)in_ECX[0xb9]) {
    iVar3 = iStack_665c;
  }
  else {
    iVar3 = 0;
  }
  if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
    FUN_008f9230(0,0);
  }
  else {
    FUN_008f2880(0,0);
  }
  (**(code **)(*param_1 + 0x18))(auStack_6654,0xc);
  *(int *)(iVar3 + 0x7c) = iStack_665c;
  *(undefined ***)(iVar3 + 0x80) = ppuStack_6658;
  *(undefined4 *)(iVar3 + 0x84) = auStack_6654[0];
  *(int *)(iVar3 + 0x90) = iStack_665c;
  *(undefined ***)(iVar3 + 0x94) = ppuStack_6658;
  *(undefined4 *)(iVar3 + 0x98) = auStack_6654[0];
  *(undefined4 *)(iVar3 + 0x9c) = 0;
  *(undefined4 *)(iVar3 + 0xa0) = 0;
  (**(code **)(*param_1 + 0x18))(auStack_6664 + -8,8);
  uVar2 = FUN_004b7160(&uStack_6678,1);
  piVar4 = DAT_01957ab4;
  if (DAT_01957ab4 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01957ab4 == (int *)0x0) {
      if ((DAT_01957ab0 & 1) == 0) {
        DAT_01957ab0 = DAT_01957ab0 | 1;
        uStack_1c = 1;
        FUN_00473140(0,"stateofworldencode");
        uStack_1c = 0;
      }
      DAT_01957ab4 = &DAT_01957aa4;
    }
    piVar4 = DAT_01957ab4;
    FUN_00471d80();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"PlayerBindBipedChange -  humanPlayer::LoadGame");
  }
  cVar1 = (**(code **)(*in_ECX + 0xf8))();
  if (cVar1 == '\0') {
    iVar3 = FUN_004665d0(0x80,DAT_01942e4c);
    if (iVar3 == 0) {
      std::exception::exception((exception *)&ppuStack_6658,&PTR_s_bad_allocation_01102590,1);
      ppuStack_6658 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_6658,(ThrowInfo *)&DAT_01050758);
    }
    uStack_1c = 2;
    uVar2 = Adept::PlayerIdentifier::ctor_dtor(in_ECX,uVar2,1,0);
  }
  else {
    iVar3 = FUN_004665d0(0x68,DAT_01942e4c);
    if (iVar3 == 0) {
      std::exception::exception((exception *)appuStack_664c,&PTR_s_bad_allocation_01102590,1);
      appuStack_664c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_664c,(ThrowInfo *)&DAT_01050758);
    }
    uStack_1c = 3;
    uVar2 = Adept::PlayerIdentifier::ctor_dtor(in_ECX,1);
  }
  uStack_1c = 0;
  FUN_007249d0(uVar2);
  Connect::ParamErrorBase::ctor_dtor();
  in_ECX[0x94] = 0x4479c000;
  if (in_ECX[0x42] < 1) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_004dbae0();
  }
  cVar1 = FUN_00488ca0(DAT_01942fa4);
  if ((cVar1 != '\0') &&
     ((FUN_0056ce20(), unaff_EDI != DAT_01277b08 || (unaff_ESI != DAT_01277b0c)))) {
    Connect::ParamErrorBase::ctor_dtor();
    uStack_1c = 4;
    iVar3 = FUN_0049d0f0(auStack_6664 + -0x10,&ppuStack_6640);
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0xac))(iVar3,0);
    }
    uStack_1c = 0;
    ppuStack_6640 = Connect::ParamErrorBase::vftable;
    if (pvStack_663c != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_663c,4,*(int *)((int)pvStack_663c + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvStack_663c + -4,DAT_011e86d8);
    }
  }
  if ((uStack_6678 != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_6678 - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(uStack_6678 - 4,DAT_011e86d8);
  }
  ExceptionList = pvStack_24;
  __security_check_cookie(uStack_28 ^ (uint)&puStack_667c);
  return;
}



// 007c8f20  sr::humanPlayer::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::humanPlayer::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStackY_b8 [128];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58388;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x88);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x154] = 0;
  local_14 = 0;
  in_ECX[0x1a4] = 0;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x1a6] = uVar2;
  in_ECX[0x1a7] = 0;
  in_ECX[0x1a8] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x155) = 0;
  *(undefined1 *)((int)in_ECX + 0x555) = 0;
  in_ECX[0x153] = 0;
  *(undefined1 *)((int)in_ECX + 0x556) = 0;
  *(undefined1 *)(in_ECX + 0x1a9) = 0;
  in_ECX[0x1aa] = 0;
  in_ECX[0x1ab] = 0;
  *(undefined1 *)(in_ECX + 0x1ac) = 0;
  *(undefined1 *)((int)in_ECX + 0x6b1) = 0;
  in_ECX[0x1b0] = 0x3f800000;
  in_ECX[0x1b1] = 0;
  in_ECX[0x1b2] = 0;
  in_ECX[0x1b3] = 0;
  in_ECX[0x1b4] = 0x3f800000;
  in_ECX[0x1b5] = 0;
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
  in_ECX[0x1e1] = 0;
  in_ECX[0x1e2] = 0;
  in_ECX[0x1e3] = 0;
  in_ECX[0x1e4] = 0;
  in_ECX[0x156] = 0;
  in_ECX[0x158] = 0;
  *(undefined1 *)(in_ECX + 0x1e0) = 0;
  in_ECX[0x157] = 0;
  in_ECX[0xb8] = 0;
  in_ECX[0xb9] = 0;
  in_ECX[0x1a2] = 0;
  *(undefined1 *)(in_ECX + 0x19f) = 0;
  *(undefined1 *)((int)in_ECX + 0x67d) = 0;
  *(undefined8 *)(in_ECX + 0x1a0) = 0;
  *(undefined8 *)(in_ECX + 0x159) = 0;
  *(undefined8 *)(in_ECX + 0x15b) = 0;
  *(undefined8 *)(in_ECX + 0x15d) = 0;
  *(undefined8 *)(in_ECX + 0x15f) = 0;
  *(undefined8 *)(in_ECX + 0x161) = 0;
  *(undefined8 *)(in_ECX + 0x163) = 0;
  *(undefined8 *)(in_ECX + 0x165) = 0;
  *(undefined8 *)(in_ECX + 0x167) = 0;
  *(undefined8 *)(in_ECX + 0x169) = 0;
  *(undefined8 *)(in_ECX + 0x16b) = 0;
  puVar4 = in_ECX + 0x16d;
  for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x153] = 0;
  *(undefined1 *)(in_ECX + 0x152) = 0;
  ExceptionList = local_1c;
  return;
}



// 007c9540  FUN_007c9540

void FUN_007c9540(int param_1)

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
  int iVar5;
  int *piVar6;
  int *piVar7;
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
  iVar5 = ctor_dtor(0x7a0);
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    uStack_665c = DAT_01957a30;
    piVar6 = (int *)sr::humanPlayer::ctor_dtor();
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
  iVar5 = DAT_0127905c;
  if ((DAT_0127905c != 0) && (FUN_00755d60(piVar6), *(char *)(iVar5 + 0x68) != '\0')) {
    FUN_004e8df0(0);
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
      FUN_00471d60();
      if (DAT_01957ac4 == (int *)0x0) {
        if ((DAT_01957ad4 & 2) == 0) {
          DAT_01957ad4 = DAT_01957ad4 | 2;
          iStack_18 = 2;
          FUN_00473140(1,"humanPlayer:create");
          iStack_18 = -1;
        }
        DAT_01957ac4 = &DAT_01957ab8;
      }
      piVar7 = DAT_01957ac4;
      FUN_00471d80();
    }
    iVar5 = *piVar7;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
      puVar3 = (&PTR_s_LUSRIX_0_010f5580)[piVar6[0x40]];
      iVar5 = piVar6[0x89];
      if ((char)piVar6[0x19] == '\0') {
        (**(code **)piVar6[0x18])();
      }
      if ((char)piVar6[5] == '\0') {
        (**(code **)piVar6[4])();
      }
      FUN_00472900(piVar7,"created player: %s %s GTAG#%S %s abandoned",piVar6 + 5,piVar6 + 0x19,
                   iVar5,puVar3);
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
  FUN_0050f190(in_stack_00000068);
  (**(code **)(*piVar6 + 0x5c))(uStack_6644);
  (**(code **)(*piVar6 + 0x60))(unaff_ESI);
  piVar7 = DAT_01957ad8;
  if (DAT_01957ad8 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01957ad8 == (int *)0x0) {
      if ((DAT_01957ad4 & 1) == 0) {
        DAT_01957ad4 = DAT_01957ad4 | 1;
        iStack_18._0_1_ = 1;
        FUN_00473140(1,"humanPlayer:create");
        iStack_18 = (uint)iStack_18._1_3_ << 8;
      }
      DAT_01957ad8 = &DAT_01957ac8;
    }
    piVar7 = DAT_01957ad8;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    if ((char)piVar6[0x2d] == '\0') {
      (**(code **)piVar6[0x2c])();
    }
    puVar3 = (&PTR_s_LUSRIX_0_010f5580)[piVar6[0x40]];
    iVar5 = piVar6[0x89];
    if ((char)piVar6[0x19] == '\0') {
      (**(code **)piVar6[0x18])();
    }
    if ((char)piVar6[5] == '\0') {
      (**(code **)piVar6[4])();
    }
    FUN_00472900(piVar7,"created player: %s %s GTAG#%S %s %s",piVar6 + 5,piVar6 + 0x19,iVar5,puVar3,
                 piVar6 + 0x2d);
  }
  iStack_18 = -1;
  FUN_00631560();
LAB_007c9969:
  piVar6[0x4a] = in_stack_00000050;
  iVar5 = 0;
  do {
    *(undefined1 *)(iVar5 + piVar6[0xbc]) = *(undefined1 *)(iVar5 + in_stack_00000064);
    *(undefined1 *)(iVar5 + piVar6[0xba]) = *(undefined1 *)(iVar5 + in_stack_00000064);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 10);
  iVar5 = 0;
  do {
    *(undefined1 *)(iVar5 + piVar6[0xc0]) = *(undefined1 *)(iVar5 + _cStack00000060);
    *(undefined1 *)(iVar5 + piVar6[0xbe]) = *(undefined1 *)(iVar5 + _cStack00000060);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 9);
  cVar4 = (**(code **)(*piVar6 + 0x4c))();
  if ((cVar4 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    iVar5 = FUN_004665d0(0xc78,DAT_01942e4c);
    if (iVar5 == 0) {
      std::exception::exception
                ((exception *)((int)register0x00000010 + -0x6648),&PTR_s_bad_allocation_01102590,1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)((int)register0x00000010 + -0x6648),(ThrowInfo *)&DAT_01050758);
    }
    iVar5 = FUN_00976ed0(piVar6);
    piVar6[0x153] = iVar5;
  }
  ppuStack_663c = Connect::ParamErrorBase::vftable;
  uStack_6638 = 0;
  iStack_6634 = 0;
  iStack_18 = 3;
  uStack_6630 = 0;
  FUN_0048e5b0();
  iStack_18 = 4;
  (**(code **)(*piVar6 + 0xc))(&ppuStack_663c);
  if (0 < iStack_6634) {
    FUN_0048e5a0();
    iVar5 = FUN_004811c0(L"failed load or save, check spew log");
    if (iVar5 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uStack_1c = 0xffffffff;
  local_6640 = Connect::ParamErrorBase::vftable;
  if (ppuStack_663c != (undefined **)0x0) {
    ppuVar1 = ppuStack_663c + -1;
    _eh_vector_destructor_iterator_(ppuStack_663c,4,(int)ppuStack_663c[-1],thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(ppuVar1,DAT_011e86d8);
  }
  ExceptionList = pvStack_24;
  __security_check_cookie(uStack_28 ^ (uint)&uStack_665c);
  return;
}



// 007c9b00  sr::HUDSnapshot::ctor_dtor

void sr::HUDSnapshot::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1,param_2,param_3,param_4,param_5,0);
  *in_ECX = vftable;
  return;
}



// 007c9b50  sr::HUDSnapshot::vf00

void sr::HUDSnapshot::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Elemental::Snapshot::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007c9b80  sr::HUDSnapshot::vf05

void sr::HUDSnapshot::vf05(void)

{
  int iVar1;
  undefined4 in_ECX;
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
    iVar1 = FUN_0055c9b0(0);
    if (iVar1 != 0) {
      FUN_00554150(in_ECX);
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
      thunk_FUN_00404230(&local_40);
      FUN_006fb030(in_ECX,iVar1);
    }
  }
  return;
}



// 007c9cf0  FUN_007c9cf0

void FUN_007c9cf0(int param_1,int param_2)

{
  DAT_01957adc = 1.0 / (float)param_2;
  DAT_01957ae0 = 1.0 / (float)param_1;
  return;
}



// 007c9db0  FUN_007c9db0

void FUN_007c9db0(float *param_1,float *param_2)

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



// 007ca050  FUN_007ca050

float10 FUN_007ca050(void)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)_CIacos();
  fVar1 = (float)fVar2 * 2.0;
  return (float10)(fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                       6.2831855) * 6.2831855);
}



// 007ca410  FUN_007ca410

void FUN_007ca410(undefined4 param_1)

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
  FUN_00552e60(param_1,0x4b,local_50,4);
  return;
}



// 007ca780  FUN_007ca780

void FUN_007ca780(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ca810  FUN_007ca810

void FUN_007ca810(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 007ca830  FUN_007ca830

void FUN_007ca830(undefined4 param_1)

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
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0x390) + iVar3 * 4)) &&
           (iVar1 != 0)) &&
          (uVar2 = *(uint *)(iVar1 + 0xe4) & 0xffff,
          (&DAT_011e8cf4)[uVar2 * 2] == *(int *)(iVar1 + 0xe4))) &&
         ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        fVar4 = *(float *)(iVar1 + 0x74);
        if (fVar4 <= 0.0001) {
          fVar4 = 1.0;
        }
        FUN_00569740(param_1,*(float *)(iVar1 + 0x78) / fVar4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x388));
  }
  return;
}



// 007ca940  sr::MultipassSnapshot::vf02

void sr::MultipassSnapshot::vf02(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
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
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x2e0) + 4);
  FUN_0057de20(in_ECX);
  iVar3 = FUN_0057de40();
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
      iVar5 = FUN_0055c760(*(undefined4 *)(iVar1 + uVar7 * 4));
      FUN_00552e60(in_ECX,0x1a8,&local_c0,2);
      FUN_00554150(in_ECX);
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
  *(float *)(in_ECX + 0x440) = DAT_01279bc0;
  *(float *)(in_ECX + 0x444) = DAT_01279bc4;
  *(float *)(in_ECX + 0x448) = DAT_01279bc8;
  fVar8 = (float)iVar3 * 0.25;
  fVar2 = (float)(1 - (int)((float)(iVar3 + -1) * -0.25)) * 0.25;
  *(float *)(in_ECX + 0x448) = fVar8;
  *(float *)(in_ECX + 0x44c) = fVar2;
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  *(float *)(in_ECX + 0x448) = fVar8;
  fVar8 = 0.0;
  if (0.0 <= fVar2) {
    if (fVar2 <= 1.0) {
      fVar8 = fVar2;
    }
    else {
      fVar8 = 1.0;
    }
  }
  *(float *)(in_ECX + 0x44c) = fVar8;
  Elemental::Snapshot::vf02();
  return;
}



// 007cafa0  FUN_007cafa0

void FUN_007cafa0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_0055fbf0(0);
  if ((iVar1 != 0) && (iVar1 = FUN_005583f0(0), iVar1 != 0)) {
    FUN_00554150(in_ECX);
    uVar2 = FUN_00560770(in_ECX,iVar1);
    iVar1 = FUN_0055c7c0(iVar1,0,param_1,uVar2);
    if ((iVar1 != 0) && (FUN_00554150(in_ECX), **(int **)(*(int *)(iVar1 + 0x40) + 0x24) != 0)) {
      iVar3 = (**(code **)(*DAT_0127967c + 0x180))();
      FUN_00510430();
      FUN_00562db0(iVar1,0,auStack_4);
      iVar1 = FUN_005103e0();
      (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar1 + 0x44));
      (**(code **)(*DAT_0127967c + 0x98))
                (0,*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 0x10));
      FUN_005630b0();
    }
  }
  return;
}



// 007cb0a0  FUN_007cb0a0

void FUN_007cb0a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if (*(char *)(in_ECX + 0x399) == '\0') {
    thunk_FUN_0053cfe0();
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x3a0)) {
      do {
        iVar2 = *(int *)(in_ECX + 0x39c);
        iVar1 = iVar6 * 4;
        uVar4 = FUN_0072fa80(iVar6);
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
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(*piVar3 + iVar6 * 4)) &&
         ((&DAT_011e8cf0)[uVar5 * 2] != 0)) {
        FUN_007cafa0((&DAT_011e8cf0)[uVar5 * 2]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar3[1]);
  }
  return;
}



// 007cb160  FUN_007cb160

void FUN_007cb160(void)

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
  if (*(int *)(in_ECX + 0x434) == 8) {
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
  iVar4 = std::bad_alloc::ctor_dtor(0x80,&DAT_011e86e0);
  if (*(int *)(in_ECX + 0x430) == 0) {
    *(int *)(in_ECX + 0x430) = iVar4;
    *(undefined4 *)(in_ECX + 0x434) = 8;
    goto LAB_007cb248;
  }
  iVar8 = *(int *)(in_ECX + 0x434);
  if (iVar8 < 9) {
    if (iVar8 == 0) goto LAB_007cb219;
  }
  else {
    iVar8 = 8;
  }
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
LAB_007cb219:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x430),DAT_011e86d8);
}



// 007cb490  sr::MultipassSnapshot::vf06

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::MultipassSnapshot::vf06(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  FUN_0056d5c0(param_1);
  FUN_007ca830(param_1);
  cVar1 = *(char *)(in_ECX + 0x380);
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x381) == '\0')) {
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 4) = DAT_01279b54;
    *(undefined4 *)(param_1 + 8) = DAT_01279b58;
    *(undefined4 *)(param_1 + 0xc) = DAT_01279b5c;
    puVar2 = (undefined4 *)(param_1 + 0x18);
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
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x382) == '\0')) {
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0xa8) = DAT_01279b54;
    *(undefined4 *)(param_1 + 0xac) = DAT_01279b58;
    *(undefined4 *)(param_1 + 0xb0) = DAT_01279b5c;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_1 + 0xb4) = DAT_012779f8;
    *(undefined4 *)(param_1 + 0xb8) = DAT_012779fc;
    *(undefined4 *)(param_1 + 0xbc) = DAT_01277a00;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_1 + 0xc0) = DAT_012779f8;
    *(undefined4 *)(param_1 + 0xc4) = DAT_012779fc;
    *(undefined4 *)(param_1 + 200) = DAT_01277a00;
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0xcc) = DAT_01279b54;
    *(undefined4 *)(param_1 + 0xd0) = DAT_01279b58;
    *(undefined4 *)(param_1 + 0xd4) = DAT_01279b5c;
  }
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 899) == '\0')) {
    *(undefined4 *)(param_1 + 0xd8) = 0x447a0000;
    *(undefined4 *)(param_1 + 0xdc) = 0x447a0000;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0x447a0000;
    *(undefined4 *)(param_1 + 0xe4) = 0x447a0000;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 900) == '\0')) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x385) == '\0')) {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_1 + 0x128) = DAT_012779f8;
    *(undefined4 *)(param_1 + 300) = DAT_012779fc;
    *(undefined4 *)(param_1 + 0x130) = DAT_01277a00;
  }
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x386) == '\0')) {
    *(undefined4 *)(param_1 + 0x110) = 0x42480000;
    *(undefined4 *)(param_1 + 0x114) = 0x42c80000;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0x42480000;
    *(undefined4 *)(param_1 + 0x11c) = 0x42c80000;
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  if (*(char *)(in_ECX + 0x387) != '\0') {
    *(undefined4 *)(param_1 + 0x34) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x40) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x38) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x3c) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x44) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x48) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x4c) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x50) = 0x3eaaaaab;
    *(undefined4 *)(param_1 + 0x54) = 0x3eaaaaab;
  }
  return;
}



// 007cbb70  FUN_007cbb70

undefined4 FUN_007cbb70(int param_1)

{
  if (*(char *)(param_1 + 0x398) == '\0') {
    return 0;
  }
  (**(code **)(*DAT_01279898 + 0x10))(param_1,0x30,1);
  FUN_006b2ba0(param_1,1);
  FUN_007cb0a0(0x13);
  return 1;
}



// 007cbbc0  FUN_007cbbc0

void FUN_007cbbc0(int param_1,undefined4 param_2,int param_3)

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
  
  FUN_007cb160(0x3f800000);
  FUN_00553fc0(in_ECX,0x10c,in_ECX + 0x430,0xffffffff);
  FUN_00552640(in_ECX,0x1ab,param_1 + 0xcc);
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
  FUN_005525d0(in_ECX,0x1ac,&local_40);
  FUN_005525d0(in_ECX,0x1ad,&local_30);
  FUN_005525d0(in_ECX,0x1ae,&local_20);
  uVar3 = *(uint *)(param_1 + 0x138) & 0xffff;
  iVar4 = 0;
  if ((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_1 + 0x138)) {
    iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  }
  FUN_0055cbf0(iVar4,0x47);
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
  uVar2 = FUN_00487f60();
  local_48 = (float)uVar2 * DAT_0126e4b8 * *(float *)(param_1 + 0x134);
  uVar2 = FUN_00487f60();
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
  FUN_005525d0(in_ECX,0x11a,&local_50);
  return;
}



// 007cbfd0  FUN_007cbfd0

void FUN_007cbfd0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 4);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007cc000  sr::MultipassSnapshot::ctor_dtor

void sr::MultipassSnapshot::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e584a6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 9;
  if (in_ECX[0x10c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x10c],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x108];
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x103];
  local_4 = 8;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0xfe];
  local_4 = 7;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0xf9];
  local_4 = 6;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0xf4];
  local_4 = 5;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0xef];
  local_4 = 4;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0xea];
  local_4 = 3;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (in_ECX[0xe7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xe7],DAT_011e86d8);
  }
  if (in_ECX[0xe4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xe4],DAT_011e86d8);
  }
  local_4 = 0;
  FUN_0056b880(uVar2);
  local_4 = 0xffffffff;
  PixelStorm::PixelStormSnapshot::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007cc240  FUN_007cc240

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007cc240(uint *param_1)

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
  local_1d0 = (&DAT_011e8cf0)[(*param_1 & 0xffff) * 2];
  local_1cc = (&DAT_011e8cf4)[(*param_1 & 0xffff) * 2];
  if ((local_1cc == *param_1) && (local_1d0 != 0)) {
    iVar4 = FUN_0055fbf0(0);
    piVar2 = DAT_01279898;
    if (iVar4 != 0) {
      (**(code **)(*DAT_01279898 + 0x10))();
      iStack_1d4 = param_1[3] * 0xa0 + piVar2[2];
      iVar4 = FUN_005583f0(0);
      if (iVar4 != 0) {
        uStack_1e4 = 0.0;
        fVar8 = (float)*(double *)(DAT_0126deec + 0x40);
        if (0.0001 <= fVar8) {
          FUN_00468cc0(in_ECX + 0xc);
          FUN_00468cc0(in_ECX + 0x24);
          fVar7 = (float10)FUN_007ca050(auStack_190);
          uStack_1e4 = ABS((float)(fVar7 / (float10)6.2831855)) / fVar8;
          fVar9 = 0.0;
          if ((uStack_1e4 < 0.0) || (fVar9 = 1.0, 1.0 < uStack_1e4)) {
            uStack_1e4 = fVar9;
          }
        }
        FUN_0056b0e0(uVar3);
        uStack_14 = 0;
        afStack_180[0] = uStack_1e4;
        (**(code **)(*in_ECX + 0x18))(afStack_180);
        iVar5 = FUN_006f4f80();
        fStack_44 = (float)iVar5 * 0.5 * fStack_44;
        FUN_007cbbc0(auStack_184,iVar4,fVar8);
        FUN_00552ab0(in_ECX,0x1a3,(char)in_ECX[0xe6]);
        if ((DAT_01942f98 == '\0') || (DAT_0110128c != 0)) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        FUN_00552ab0(in_ECX,0x1aa,uVar6);
        (*(code *)param_1[4])();
        FUN_00554150(in_ECX);
        uVar6 = FUN_00560770(in_ECX,iVar4);
        uVar3 = FUN_0055c7c0(iVar4,0,local_1d0,uVar6);
        uStack_1c8 = uVar3;
        if (uVar3 != 0) {
          FUN_00554150(in_ECX);
          if (**(int **)(*(int *)(uVar3 + 0x40) + 0x24) != 0) {
            (**(code **)(*DAT_0127967c + 0x180))();
            FUN_00510430();
            FUN_00562db0(uVar3,0,auStack_1c4);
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
            thunk_FUN_004025c0(piVar2[10] * 0x50 + 0x30 + piVar2[4]);
            uVar6 = (**(code **)(*piVar1 + 0x28))(piVar1,0,"PixelOffset");
            pcVar10 = "TexCoordinates";
            (**(code **)(*piVar1 + 0x28))(piVar1,0,"TexCoordinates");
            (**(code **)(*piVar1 + 0x88))(piVar1,uVar6);
            (**(code **)(*piVar1 + 0x88))(piVar1,pcVar10,&iStack_1d4);
            iVar4 = FUN_005103e0();
            (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar4 + 0x44));
            (**(code **)(*DAT_0127967c + 0x98))(0,iStack_1d4,uStack_1c8 & 0xff);
            FUN_005630b0();
            (**(code **)(*DAT_0127967c + 0xb8))(0xc2,0);
          }
        }
        uStack_14 = 0xffffffff;
        FUN_0056b810();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007cc670  sr::MultipassSnapshot::vf00

void sr::MultipassSnapshot::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007cc6a0  FUN_007cc6a0

void FUN_007cc6a0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3a4);
  uVar2 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    thunk_FUN_0053cfe0();
    iVar3 = FUN_0072f960();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3b0) = 0x39;
    *(code **)(in_ECX + 0x3b4) = FUN_007ca410;
  }
  FUN_007cc240(piVar1);
  return;
}



// 007cc730  FUN_007cc730

void FUN_007cc730(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3b8);
  uVar2 = *(uint *)(in_ECX + 0x3b8) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    thunk_FUN_0053cfe0();
    iVar3 = FUN_0072f9f0();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3c4) = 0x3c;
    *(undefined1 **)(in_ECX + 0x3c8) = &LAB_007ca540;
  }
  FUN_007cc240(piVar1);
  return;
}



// 007cc7c0  FUN_007cc7c0

void FUN_007cc7c0(void)

{
  int iVar1;
  int in_ECX;
  
  thunk_FUN_0053cfe0();
  iVar1 = FUN_0072f1f0();
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x3cc) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x3d8) = 0xd;
    FUN_007cc240((undefined4 *)(in_ECX + 0x3cc));
  }
  return;
}



// 007cc800  FUN_007cc800

void FUN_007cc800(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3e0);
  uVar2 = *(uint *)(in_ECX + 0x3e0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    thunk_FUN_0053cfe0();
    iVar3 = FUN_0072f2a0();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3ec) = 0xe;
  }
  FUN_007cc240(piVar1);
  return;
}



// 007cc880  FUN_007cc880

void FUN_007cc880(void)

{
  int iVar1;
  int in_ECX;
  
  thunk_FUN_0053cfe0();
  iVar1 = FUN_0072f0b0();
  if ((iVar1 != 0) &&
     ((DAT_01277b7c == 0 ||
      ((*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942de0 &&
       (*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942da0)))))) {
    *(undefined4 *)(in_ECX + 0x3f4) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x400) = 0;
    FUN_007cc240((undefined4 *)(in_ECX + 0x3f4));
  }
  return;
}



// 007cc8e0  sr::MultipassSnapshot::vf03

void sr::MultipassSnapshot::vf03(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  cVar2 = FUN_00727840();
  if ((cVar2 != '\0') && (0 < *(int *)(in_ECX + 0x2ac))) {
    FUN_007cc6a0();
  }
  *(undefined1 *)(in_ECX + 0x398) = 0;
  iVar1 = *(int *)(*(int *)(in_ECX + 0x2e0) + 0x4c);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    if ((DAT_019430cc == '\0') && (DAT_0110128c == 0)) {
      cVar2 = FUN_006b2b10(1);
      if ((iVar1 == 0) && (cVar2 == '\0')) {
        *(undefined1 *)(in_ECX + 0x398) = 0;
        return;
      }
      *(undefined1 *)(in_ECX + 0x398) = 1;
      return;
    }
    *(undefined1 *)(in_ECX + 0x398) = 0;
  }
  return;
}



// 007ccaa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  ulonglong uVar1;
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
  PixelStorm::PixelStormSnapshot::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  local_4 = 0;
  *in_ECX = sr::MultipassSnapshot::vftable;
  FUN_0056cd70(uVar2);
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
  *(code **)(in_ECX[0xba] + 0x4c) = FUN_007cbb70;
  *(undefined1 **)(in_ECX[0xba] + 0x50) = &LAB_007cc9c0;
  *(undefined1 **)(in_ECX[0xba] + 0x54) = &LAB_007cca60;
  *(undefined1 **)(in_ECX[0xba] + 0x58) = &LAB_007cbbb0;
  *(undefined1 **)(in_ECX[0xba] + 0x60) = &LAB_007c9cd0;
  FUN_0057ea70(2);
  FUN_0057ea70(3);
  FUN_0057ea70(3);
  FUN_0057ea70(1);
  FUN_0057ea70(3);
  *(undefined1 *)((int)in_ECX + 0x399) = 0;
  if (DAT_0110125c != in_ECX[0xe8]) {
    if ((int)DAT_0110125c < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xe7],DAT_011e86d8);
    }
    if (in_ECX[0xe7] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xe7],DAT_011e86d8);
    }
    uVar1 = (ulonglong)DAT_0110125c;
    in_ECX[0xe8] = DAT_0110125c;
    iVar3 = FUN_004665d0((uint)(uVar1 * 4) | -(uint)((int)(uVar1 * 4 >> 0x20) != 0),DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011025e4,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    in_ECX[0xe7] = iVar3;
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



// 007cce90  FUN_007cce90

void FUN_007cce90(void)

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
  if (*in_ECX == 0) {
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
  iVar4 = in_ECX[1];
  if (iVar4 < 0x14) {
    if (iVar4 == 0) goto LAB_007ccf05;
  }
  else {
    iVar4 = 0x13;
  }
  do {
    iVar1 = iVar4 + -1;
    iVar4 = iVar4 + -1;
    *(undefined1 *)(iVar4 + iVar3) = *(undefined1 *)(iVar1 + *in_ECX);
  } while (iVar4 != 0);
LAB_007ccf05:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 007cd1a0  sr::srApplication::vf2F

void sr::srApplication::vf2F(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc0))();
  if (in_ECX[0x36] == in_ECX[0x35]) {
    (**(code **)(*in_ECX + 0xb4))(&DAT_01942de0);
  }
  return;
}



// 007cd1d0  FUN_007cd1d0

void FUN_007cd1d0(undefined *param_1)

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
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957b74 == (int *)0x0) {
      if ((DAT_01957b70 & 1) == 0) {
        DAT_01957b70 = DAT_01957b70 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957b74 = &DAT_01957b64;
    }
    piVar2 = DAT_01957b74;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"loading shell state");
  }
  AK::SoundEngine::RenderAudio_dup();
  piVar2 = DAT_01278c34;
  local_4 = 1;
  FUN_0067c160(180000);
  if (param_1 == &DAT_01942da0) {
    FUN_0070e4e0();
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
    FUN_0070fd60();
  }
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 007cd330  FUN_007cd330

undefined4 FUN_007cd330(void)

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
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01957b88 == (int *)0x0) {
      if ((DAT_01957b84 & 1) == 0) {
        DAT_01957b84 = DAT_01957b84 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957b88 = &DAT_01957b78;
    }
    piVar3 = DAT_01957b88;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"unloading shell state");
  }
  *(undefined1 *)(in_ECX + 0x1d9) = 1;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
  cVar2 = FUN_00474e10();
  while (cVar2 == '\0') {
    FUN_00475200(0x3f800000);
    cVar2 = FUN_00474e10();
  }
  ExceptionList = local_c;
  return 1;
}



// 007cd430  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(void)

{
  double dVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *in_ECX;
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
  if (((in_ECX[0x54] == 0) && (DAT_01957b8c == '\0')) &&
     (cVar5 = FUN_00474e10(DAT_01106d90 ^ (uint)(auStack_90 + -0x1c)), cVar5 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((DAT_011e1ac8 == '\0') || (uVar6 = FUN_00731870(), uVar6 < 0xce)) && (DAT_011e1ac9 == '\0'))
  {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar2) && (bVar3)) {
    DAT_01957b8c = '\x01';
    FUN_004802d0(&LAB_007cd170,in_ECX);
  }
  if ((in_ECX[0x54] != 0) && (DAT_01957b8c != '\0')) {
    DAT_01957b8c = '\0';
  }
  if ((((((char)in_ECX[0x76] == '\0') && (in_ECX[0x54] != 0)) &&
       (cVar5 = FUN_00474e10(), cVar5 != '\0')) && ((DAT_011b63d8 != 0 && (DAT_011e1ac8 != '\0'))))
     && ((DAT_011e1aca != '\0' && (DAT_011e1ac9 != '\0')))) {
    FUN_004142d0();
  }
  TlsGetValue(DAT_01268dec);
  FUN_00487da0();
  FUN_00487da0();
  AK::SoundEngine::RenderAudio_dup();
  piVar8 = DAT_01268d44;
  uStack_4 = 0;
  if (DAT_01268d44 != (int *)0x0) {
    cVar5 = (**(code **)(*DAT_01268d44 + 0x34))();
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(*piVar8 + 0x38))();
      if (cVar5 != '\0') {
        FUN_0067c1a0();
      }
    }
    else {
      FUN_0067c180();
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  uStack_70 = w_QueryPerformanceCounter();
  fVar11 = (float10)FUN_00671bd0(&uStack_70);
  unique0x0000aa00 = (double)fVar11;
  dVar1 = *(double *)(DAT_01279928 + 0x30);
  uStack_68 = SUB84(dVar1,0);
  ppuStack_64 = (undefined **)((ulonglong)dVar1 >> 0x20);
  auStack_90._0_4_ = (BADTYPE)(dVar1 - *(double *)(in_ECX + 0x9a));
  FUN_0070d540();
  FUN_004cac00(auStack_90._0_4_);
  FUN_00737ab0();
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  dStack_84 = (double)CONCAT44(dStack_84._4_4_,&DAT_01277ba4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piStack_78 = (int *)(&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  iStack_74 = (&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2];
  uStack_4 = 1;
  if (iStack_74 == in_ECX[10]) {
    piVar8 = piStack_78;
  }
  else {
    piVar8 = (int *)0x0;
  }
  (**(code **)(*piVar8 + 0x5c))(0xffffffff);
  puStack_8 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  FUN_00787840();
  FUN_0074e2c0();
  (**(code **)(*in_ECX + 200))();
  dStack_84 = (double)w_QueryPerformanceCounter();
  fVar11 = (float10)FUN_00671bd0(&dStack_84);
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
  *(ulonglong *)(in_ECX + 0x9a) = CONCAT44(uStack_68,uStack_70._4_4_);
  if (fStack_94 < 1.0) {
    in_ECX[0x75] = (int)((float)in_ECX[0x75] - fStack_94);
  }
  uStack_70 = uVar4;
  AK::SoundEngine::RenderAudio_dup();
  puStack_8 = (undefined1 *)0x2;
  if ((DAT_0153cb1c != 0) && (*(int *)(DAT_0153cb1c + 0x14) == 9)) {
    uStack_9c = 0;
    do {
      cVar5 = FUN_006303a0(&uStack_9c);
      if (cVar5 != '\0') {
        uStack_98 = 3;
        if (DAT_019401c8 == 7) {
          cVar5 = FUN_0063d190();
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
        FUN_00639470(&ppuStack_64,&uStack_98);
      }
      uStack_9c = uStack_9c + 1;
    } while (uStack_9c < 4);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00631560();
  FUN_0074ba70();
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (uint)(auStack_90 + -0x10));
  return;
}



// 007cd950  FUN_007cd950

bool FUN_007cd950(void)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  iVar1 = *(int *)(in_ECX + 0x88);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  return iVar1 == 0;
}



// 007cd980  FUN_007cd980

void FUN_007cd980(void)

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
    cVar2 = FUN_00488ca0(DAT_01959e18);
    if (cVar2 != '\0') {
      uStack_8 = *(undefined4 *)(iVar3 + 0x1b0);
      uStack_4 = *(undefined4 *)(iVar3 + 0x1b4);
    }
    (**(code **)(*piVar1 + 0x68))(&uStack_8);
  }
  return;
}



// 007cd9f0  FUN_007cd9f0

undefined4 FUN_007cd9f0(undefined *param_1)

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
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957ba4 == (int *)0x0) {
      if ((DAT_01957ba0 & 1) == 0) {
        DAT_01957ba0 = DAT_01957ba0 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957ba4 = &DAT_01957b94;
    }
    piVar3 = DAT_01957ba4;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"unloading loading state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  DAT_010fcebc = 1;
  FUN_006326c0(30000);
  *(undefined4 *)(in_ECX + 0x234) = 1;
  FUN_00671ea0();
  if (param_1 == &DAT_01942ce0) {
    FUN_007121f0();
  }
  else {
    param_1 = (undefined *)0x1;
    if ((DAT_0193e588 != 0) && ((puVar2 == &DAT_01942da0 || (puVar2 == &DAT_01942d20)))) {
      param_1 = (undefined *)0x0;
    }
    FUN_0074de10(param_1);
  }
  local_4 = 0xffffffff;
  FUN_00631560();
  if (puVar2 != &DAT_01942ce0) {
    (**(code **)(*DAT_01279074 + 0x24))();
  }
  ExceptionList = local_c;
  return 1;
}



// 007cdb90  FUN_007cdb90

void FUN_007cdb90(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 007cdbf0  FUN_007cdbf0

void FUN_007cdbf0(void)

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
  
  cVar4 = FUN_0070d1c0();
  if (cVar4 != '\0') {
    local_50 = w_QueryPerformanceCounter();
    fVar10 = (float10)FUN_00671bd0(&local_50);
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
          cVar4 = FUN_006303a0();
          if (cVar4 != '\0') {
            aiStack_30[0] = iVar5;
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
      }
      FUN_00715b30();
      TlsGetValue(DAT_01268dec);
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        do {
          puVar1 = (uint *)(in_ECX + 0x50 + aiStack_30[iVar5] * 4);
          uVar6 = *puVar1 & 0xffff;
          piVar7 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
          if ((&DAT_011e8cf4)[uVar6 * 2] != *puVar1) {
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
            FUN_0053a3d0(0,piVar3[10] * 0x50 + piVar3[4]);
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
        thunk_FUN_007127b0();
        if (cVar4 != '\0') {
          FUN_0070d2f0();
        }
        FUN_0053ae30(0,0,0);
      }
      if (DAT_0153b581 != '\0') {
        w_Ordinal_5002();
      }
      (**(code **)(*DAT_0127967c + 0x68))();
      dStack_48 = (double)w_QueryPerformanceCounter();
      fVar11 = (float10)FUN_00671bd0();
      dStack_48 = (double)((fVar11 - (float10)(double)fVar10) * (float10)1000.0);
      if (DAT_01101104 != '\0') {
        if (cVar4 != '\0') {
          w__BinkWait_4();
        }
        (**(code **)(*DAT_0127967c + 0x74))();
      }
      (**(code **)(*DAT_0127967c + 0x24))();
      uStack_40 = w_QueryPerformanceCounter();
      fVar10 = (float10)FUN_00671bd0();
      (**(code **)(*DAT_01279898 + 4))();
      w_InterlockedCompareExchange();
      uStack_38 = w_QueryPerformanceCounter();
      fVar11 = (float10)FUN_00671bd0();
      if (*(char *)(in_ECX + 0xcc) == '\0') {
        fVar10 = (float10)FUN_0070d360((double)((fVar11 - (float10)(double)fVar10) * (float10)1000.0
                                               + (float10)dStack_48));
        *(float *)(in_ECX + 0x4e0) = (float)fVar10;
        *(float *)(in_ECX + 0x4e0) = (float)fVar10 * DAT_01279858;
        fVar12 = *(float *)(in_ECX + 0x4dc) * DAT_0127985c;
        *(float *)(in_ECX + 0x4dc) = fVar12;
        if (*(float *)(in_ECX + 0x4e0) < fVar12) {
          fVar12 = *(float *)(in_ECX + 0x4e0);
        }
        *(float *)(in_ECX + 0xd0) = fVar12;
        iVar9 = thunk_FUN_0053cfe0();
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



// 007ce040  FUN_007ce040

void FUN_007ce040(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_007cdb90();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ce070  FUN_007ce070

/* Source: e.cpp */

void FUN_007ce070(void)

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
  FUN_00787840(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  FUN_0074fc00();
  piVar13 = DAT_01279074;
  iVar11 = 0;
  bVar5 = false;
  local_dc = 0;
  local_f0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 0;
  if (((DAT_0193e588 == 7) && (cVar6 = FUN_0063d190(), cVar6 != '\0')) &&
     ((char)in_ECX[0x7a] != '\0')) {
    bVar5 = true;
  }
  else {
    for (uVar9 = 0; uVar9 < 0x10; uVar9 = uVar9 + 4) {
      iVar10 = *(int *)((int)&DAT_0153cdc0 + uVar9);
      aiStack_68[iVar11] = 0;
      aiStack_80[iVar11] = 0;
      if (iVar10 != 0) {
        if ((DAT_0193e588 == 7) && (cVar6 = thunk_FUN_0063d930(), cVar6 != '\0')) {
          iVar11 = FUN_00680ca0();
          aiStack_68[local_f0] = iVar11;
          iVar11 = FUN_004ec4e0();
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
        if (((&DAT_011e8cf4)[(piVar8[0x47] & 0xffffU) * 2] == piVar8[0x47]) &&
           ((&DAT_011e8cf0)[(piVar8[0x47] & 0xffffU) * 2] != 0)) {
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
  FUN_00631560();
  if ((bVar5) || (bVar4 = true, local_dc != local_f0)) {
    bVar4 = false;
  }
  w_QueryPerformanceCounter();
  fVar16 = (float10)FUN_00671bd0();
  in_ECX[0x88] = in_ECX[0x88] + 1;
  FUN_00487da0();
  FUN_00487da0();
  piVar8 = DAT_01279074;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 1;
  FUN_00632670();
  bVar14 = DAT_0193e588 == 7;
  if (bVar14) {
    piVar7 = (int *)FUN_00641480();
    piVar12 = DAT_01957bd8;
    bVar15 = DAT_01957bd8 == (int *)0x0;
    piVar8[0x4d] = *piVar7;
    if (bVar15) {
      FUN_00471d60();
      if (DAT_01957bd8 == (int *)0x0) {
        if ((DAT_01957bd4 & 1) == 0) {
          DAT_01957bd4 = DAT_01957bd4 | 1;
          uStack_14._0_1_ = 2;
          FUN_00473140(0,"timetrack");
          uStack_14 = CONCAT31(uStack_14._1_3_,1);
        }
        DAT_01957bd8 = &DAT_01957bc8;
      }
      piVar12 = DAT_01957bd8;
      FUN_00471d80();
    }
    iVar11 = *piVar12;
    if ((((*(char *)(iVar11 + 9) != '\0') || (*(char *)(iVar11 + 10) != '\0')) ||
        (*(char *)(iVar11 + 0xb) != '\0')) && (*(int *)(iVar11 + 0x6c) <= piVar12[1])) {
      FUN_00472900(piVar12,&DAT_00f27f54,piVar8[0x4d]);
    }
  }
  uStack_14 = 0xffffffff;
  FUN_00631560();
  uStack_70 = *(undefined8 *)(DAT_0126deec + 0x30);
  dVar1 = *(double *)(DAT_01279928 + 0x40);
  dVar2 = *(double *)(DAT_0126deec + 0x40);
  fVar17 = (float10)FUN_00671f90();
  FUN_0072d130((double)fVar17);
  FUN_0070d540();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  if (bVar14) {
    if (bVar4) {
      iVar11 = 0;
      do {
        iVar10 = FUN_004eafc0();
        if ((iVar10 != 0) && (cVar6 = FUN_00488ca0(), cVar6 != '\0')) {
          hkCdPointCollector::ctor_dtor((float)dVar1,(float)dVar2);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 4);
    }
    if ((*(int *)(DAT_0126deec + 0x14) == 0) && (1 < in_ECX[0x8e])) {
      (**(code **)(*piVar8 + 100))(*(undefined8 *)(DAT_0126deec + 0x30));
    }
    if (in_ECX[7] < 1) {
      FUN_004cad80();
    }
    if (1 < in_ECX[0x8e]) {
      FUN_0072dfe0();
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  piVar12 = DAT_0127905c;
  uStack_14 = 3;
  if (DAT_0193e588 == 7) {
    iVar11 = FUN_00680cd0();
    iVar11 = *(int *)(iVar11 + 4);
    if (((piVar12[0x2a] == 9) &&
        (((iVar11 != 2 || (cVar6 = FUN_0063d190(), cVar6 != '\0')) && ((char)piVar12[0x38] != '\0'))
        )) || (iVar11 == 0)) goto LAB_007ce5bf;
  }
  else {
LAB_007ce5bf:
    if (in_ECX[0x36] == in_ECX[0x35]) {
      if (*(char *)((int)piVar8 + 0x10d) != '\0') {
        std::bad_alloc::ctor_dtor();
      }
      piVar8 = DAT_01957bc4;
      if (DAT_01957bc4 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01957bc4 == (int *)0x0) {
          if ((DAT_01957bd4 & 2) == 0) {
            DAT_01957bd4 = DAT_01957bd4 | 2;
            uStack_14._0_1_ = 4;
            FUN_00473140(0,"applicationstate");
            uStack_14 = CONCAT31(uStack_14._1_3_,3);
          }
          DAT_01957bc4 = &DAT_01957bb8;
        }
        piVar8 = DAT_01957bc4;
        FUN_00471d80();
      }
      iVar11 = *piVar8;
      if ((((*(char *)(iVar11 + 9) != '\0') || (*(char *)(iVar11 + 10) != '\0')) ||
          (*(char *)(iVar11 + 0xb) != '\0')) && (*(int *)(iVar11 + 0x6c) <= piVar8[1])) {
        FUN_00472900(piVar8,"Requesting s_postGameState from %s at line:%d",".\\LoadingState.cpp",
                     0x414);
      }
      (**(code **)(*in_ECX + 0xb4))();
    }
  }
  uStack_14 = 0xffffffff;
  FUN_00631560();
  *(undefined8 *)(in_ECX + 0x9a) = uStack_70;
  FUN_0074ba70();
  w_QueryPerformanceCounter();
  fVar17 = (float10)FUN_00671bd0();
  fVar16 = (float10)FUN_0070d360((double)((fVar17 - (float10)(double)fVar16) * (float10)1000.0));
  in_ECX[0x137] = (int)(float)fVar16;
  fVar16 = (float10)FUN_00671f90();
  dVar1 = (double)fVar16;
  cVar6 = FUN_00474e10();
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
  piVar8 = (int *)FUN_00680cd0();
  if (((bVar5) && ((*(uint *)(iVar11 + 0xb28) >> 2 & 1) != 0)) &&
     ((*(uint *)(iVar11 + 0xb28) >> 4 & 1) == 0)) {
    FUN_0069ece0();
  }
  if ((((((*(uint *)(iVar11 + 0xb28) >> 4 & 1) != 0) && ((char)in_ECX[0x91] != '\0')) &&
       (0.5 < dVar1 - *(double *)(in_ECX + 0x92))) &&
      ((local_dc == local_f0 && (local_c8 + local_c4 == local_f0)))) &&
     ((*(uint *)(iVar11 + 0xb28) >> 1 & 1) == 0)) {
    FUN_0069ed40();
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
      iVar10 = FUN_00641a80();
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
          piVar13 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
          if (((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(iVar10 + 0x11c)) && (piVar13 != (int *)0x0)) {
            FUN_004f1a50();
            uVar9 = *(uint *)(iVar10 + 0x2e4) & 0xffff;
            iVar3 = (&DAT_011e8cf0)[uVar9 * 2];
            if (((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(iVar10 + 0x2e4)) && (iVar3 != 0)) {
              (**(code **)(*piVar13 + 0x8c))();
              FUN_005cd520();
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
      iVar11 = FUN_00680cd0();
      if (((*(int *)(iVar11 + 4) != 1) && (*(int *)(iVar11 + 4) != 2)) &&
         (in_ECX[0x36] == in_ECX[0x35])) {
        piVar13 = DAT_01957bb4;
        if (DAT_01957bb4 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01957bb4 == (int *)0x0) {
            if ((DAT_01957bd4 & 4) == 0) {
              DAT_01957bd4 = DAT_01957bd4 | 4;
              uStack_14._0_1_ = 6;
              FUN_00473140(0,"applicationstate");
              uStack_14 = CONCAT31(uStack_14._1_3_,5);
            }
            DAT_01957bb4 = &DAT_01957ba8;
          }
          piVar13 = DAT_01957bb4;
          FUN_00471d80();
        }
        iVar11 = *piVar13;
        if ((((*(char *)(iVar11 + 9) != '\0') || (*(char *)(iVar11 + 10) != '\0')) ||
            (*(char *)(iVar11 + 0xb) != '\0')) && (*(int *)(iVar11 + 0x6c) <= piVar13[1])) {
          FUN_00472900(piVar13,"Requesting s_mpShellState from %s at line:%d",".\\LoadingState.cpp",
                       0x4dc);
        }
        (**(code **)(*in_ECX + 0xb4))();
      }
    }
  }
LAB_007ceb7d:
  uStack_14 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_1c;
  return;
}



// 007cebb0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connect::ParamErrorBase::ctor_dtor(int *param_1)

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
  undefined **local_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e58791;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6640;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_6634 + -0x1c);
  ExceptionList = &local_c;
  local_6638 = *(int **)(*param_1 + 0x10);
  local_662c = param_1;
  local_6640 = 0;
  uVar4 = *(uint *)(*param_1 + 0x14) & 0xffff;
  local_4 = 0;
  if (uVar4 == 0) {
    std::bad_alloc::ctor_dtor(L"worldai\\");
    piVar5 = DAT_01279d80;
  }
  else {
    piVar5 = (int *)0x0;
    if ((uVar4 == 1) && (cVar2 = FUN_00488ca0(DAT_01279c38), cVar2 != '\0')) {
      piVar5 = (int *)FUN_0058b830();
      std::bad_alloc::ctor_dtor(L"mission\\");
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x20))();
        cVar2 = FUN_00466dc0();
        if (cVar2 == '\0') {
          uVar6 = (**(code **)(*piVar5 + 0x20))();
          thunk_FUN_00401ff0(uVar6);
          thunk_FUN_00402130(&DAT_00f29dd8);
        }
      }
    }
  }
  ctor_dtor(uVar3);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar7 = (int *)FUN_0046dfc0(*(undefined4 *)(*param_1 + 8),&local_6628,4,DAT_012793f0);
  if (0 < iStack_661c) {
    FUN_0048e5a0();
    iVar8 = FUN_004811c0(L"failed load, check spew log");
    if (iVar8 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00525b30(auStack_6634);
  piVar9 = (int *)FUN_00480de0();
  while (piVar9 != (int *)0x0) {
    FUN_00480d20();
    iVar8 = (**(code **)(*local_6638 + 0x14c))(piVar9,0);
    if (iVar8 != 0) {
      iVar10 = (**(code **)(*piVar9 + 0x20))();
      if (iVar10 != 0) {
        (**(code **)(*piVar9 + 0x20))();
        cVar2 = FUN_00466dc0();
        if (cVar2 == '\0') {
          local_4._0_1_ = 2;
          iStack_663c = local_6640;
          if (local_6640 != 0) {
            InterlockedIncrement((LONG *)(local_6640 + -4));
          }
          puVar11 = (undefined4 *)(**(code **)(*piVar9 + 0x20))();
          thunk_FUN_00402130(*puVar11);
          FUN_004b8060(iVar8,&iStack_663c);
          local_4 = CONCAT31(local_4._1_3_,1);
          if ((iStack_663c != 0) &&
             (LVar12 = InterlockedDecrement((LONG *)(iStack_663c + -4)), LVar12 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iStack_663c + -4,DAT_011e86d8);
          }
        }
      }
      cVar2 = FUN_00488ca0(DAT_01279db4);
      if ((cVar2 != '\0') && (piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x13c))(iVar8);
      }
    }
    piVar9 = (int *)FUN_00480de0();
  }
  (**(code **)(*piVar7 + 0x1c))();
  FUN_00489100();
  _DAT_01957b90 = _DAT_01957b90 + -1;
  if (_DAT_01957b90 == 0) {
    TlsGetValue(DAT_01268e00);
    while (1 < DAT_012764a8) {
      FUN_00474f90(0x7f7fffff);
    }
    (**(code **)(*DAT_012790c4 + 0x150))();
    *(undefined4 *)(DAT_01277b7c + 0x238) = 2;
  }
  local_4 = local_4 & 0xffffff00;
  local_6628 = vftable;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
  }
  if ((local_6640 != 0) && (LVar12 = InterlockedDecrement((LONG *)(local_6640 + -4)), LVar12 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_6640 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6640);
  return;
}



// 007cef10  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connect::ParamErrorBase::ctor_dtor(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_6714 [2];
  undefined1 auStack_6712 [6];
  int local_670c;
  int local_6708;
  int local_6704;
  int local_6700;
  int local_66fc;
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
  undefined **ppuStack_6640;
  void *pvStack_663c;
  int iStack_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58870;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_6714;
  ExceptionList = &local_1c;
  local_66e0 = param_2;
  local_66fc = in_ECX;
  FUN_008a7a70(4,DAT_01106d90 ^ (uint)(auStack_6714 + -0xc));
  *(undefined4 *)(in_ECX + 0x234) = 0;
  local_6708 = *param_1;
  if (local_6708 != 0) {
    InterlockedIncrement((LONG *)(local_6708 + -4));
  }
  local_14 = 0;
  FUN_00467360(&DAT_00f0b108);
  local_14._0_1_ = 1;
  FUN_00467360(&DAT_00f0b108);
  local_14 = CONCAT31(local_14._1_3_,2);
  piVar3 = (int *)FUN_00469ab0(&local_66ac,0,&DAT_00f1fdc0);
  if ((local_6708 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6708 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_6708 + -4,DAT_011e86d8);
  }
  local_6708 = *piVar3;
  if (local_6708 != 0) {
    InterlockedIncrement((LONG *)(local_6708 + -4));
  }
  if ((local_66ac != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66ac + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_66ac + -4,DAT_011e86d8);
  }
  piVar3 = (int *)FUN_00469ab0(&local_66bc,1,&DAT_00f1fdc0);
  if ((local_6704 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_6704 + -4,DAT_011e86d8);
  }
  local_6704 = *piVar3;
  if (local_6704 != 0) {
    InterlockedIncrement((LONG *)(local_6704 + -4));
  }
  if ((local_66bc != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66bc + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_66bc + -4,DAT_011e86d8);
  }
  piVar3 = (int *)FUN_00469ab0(&local_66d4,2,&DAT_00f1fdc0);
  if ((local_670c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_670c + -4,DAT_011e86d8);
  }
  local_670c = *piVar3;
  if (local_670c != 0) {
    InterlockedIncrement((LONG *)(local_670c + -4));
  }
  if ((local_66d4 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66d4 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_66d4 + -4,DAT_011e86d8);
  }
  uVar5 = std::bad_alloc::ctor_dtor(&local_6708,1,5,1);
  iVar8 = local_66fc;
  *(undefined4 *)(local_66fc + 0x138) = uVar5;
  local_6700 = local_6704;
  if (local_6704 != 0) {
    InterlockedIncrement((LONG *)(local_6704 + -4));
  }
  local_14._0_1_ = 3;
  FUN_00467320((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  local_14._0_1_ = 4;
  uVar5 = FUN_00469760(&local_66c0,&local_66e4);
  local_14._0_1_ = 5;
  uVar6 = FUN_00467360(&DAT_00f1b758);
  local_14._0_1_ = 6;
  puVar7 = (undefined4 *)FUN_0046a2d0(&local_66c8,uVar6,uVar5);
  local_14 = CONCAT31(local_14._1_3_,7);
  FUN_0045cc40(*puVar7);
  if ((local_66c8 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66c8 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_66c8 + -4,DAT_011e86d8);
  }
  if ((local_66b0 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66b0 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_66b0 + -4,DAT_011e86d8);
  }
  if ((local_66c0 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66c0 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_66c0 + -4,DAT_011e86d8);
  }
  local_14 = CONCAT31(local_14._1_3_,3);
  if ((local_66e4 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66e4 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_66e4 + -4,DAT_011e86d8);
  }
  uVar5 = std::bad_alloc::ctor_dtor(&local_6700,1,6,0);
  *(undefined4 *)(iVar8 + 0x13c) = uVar5;
  cVar2 = FUN_00466df0();
  if (cVar2 == '\0') {
    uVar5 = std::bad_alloc::ctor_dtor(&local_670c,1,7,1);
    *(undefined4 *)(local_66fc + 0x140) = uVar5;
    local_66f4 = local_670c;
    if (local_670c != 0) {
      InterlockedIncrement((LONG *)(local_670c + -4));
    }
    local_14._0_1_ = 8;
    FUN_00467320((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
    local_14._0_1_ = 9;
    uVar5 = FUN_00469760(&local_66d0,&local_66f0);
    local_14._0_1_ = 10;
    uVar6 = FUN_00467360(&DAT_00f1b758);
    local_14._0_1_ = 0xb;
    puVar7 = (undefined4 *)FUN_0046a2d0(&local_66b4,uVar6,uVar5);
    local_14 = CONCAT31(local_14._1_3_,0xc);
    FUN_0045cc40(*puVar7);
    if ((local_66b4 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66b4 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_66b4 + -4,DAT_011e86d8);
    }
    if ((local_66b8 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66b8 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_66b8 + -4,DAT_011e86d8);
    }
    if ((local_66d0 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66d0 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_66d0 + -4,DAT_011e86d8);
    }
    local_14._0_1_ = 8;
    if ((local_66f0 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66f0 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_66f0 + -4,DAT_011e86d8);
    }
    uVar5 = std::bad_alloc::ctor_dtor(&local_66f4,1,8,0);
    *(undefined4 *)(local_66fc + 0x144) = uVar5;
    local_14 = CONCAT31(local_14._1_3_,3);
    if ((local_66f4 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_66f4 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_66f4 + -4,DAT_011e86d8);
    }
  }
  iVar8 = local_66fc;
  FUN_004802d0(&LAB_0047c140,*(undefined4 *)(local_66fc + 0x138));
  if (*(int *)(iVar8 + 0x13c) != 0) {
    FUN_004802d0(&LAB_0047c140,*(int *)(iVar8 + 0x13c));
  }
  if (*(int *)(iVar8 + 0x140) != 0) {
    FUN_004802d0(&LAB_0047c140,*(int *)(iVar8 + 0x140));
    if (*(int *)(iVar8 + 0x144) != 0) {
      FUN_004802d0(&LAB_0047c140,*(int *)(iVar8 + 0x144));
    }
  }
  *(undefined1 *)(iVar8 + 0x6c) = 0;
  piVar3 = DAT_0127905c;
  if (DAT_0127905c == (int *)0x0) {
    if ((local_6700 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6700 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_6700 + -4,DAT_011e86d8);
    }
    if ((local_670c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_670c + -4,DAT_011e86d8);
    }
    if ((local_6704 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_6704 + -4,DAT_011e86d8);
    }
    if (local_6708 == 0) goto LAB_007cfadd;
    iVar8 = InterlockedDecrement((LONG *)(local_6708 + -4));
  }
  else {
    (**(code **)(*DAT_0127905c + 0x114))(local_66e0);
    piVar9 = (int *)(**(code **)(*piVar3 + 0x100))();
    if (piVar9 == (int *)0x0) {
      if ((local_6700 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6700 + -4)), LVar4 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_6700 + -4,DAT_011e86d8);
      }
      if ((local_670c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar4 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_670c + -4,DAT_011e86d8);
      }
      if ((local_6704 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar4 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_6704 + -4,DAT_011e86d8);
      }
      if (local_6708 == 0) goto LAB_007cfadd;
      iVar8 = InterlockedDecrement((LONG *)(local_6708 + -4));
    }
    else {
      iStack_66a8 = piVar9[0x14];
      iStack_66a4 = piVar9[0x15];
      ctor_dtor();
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
      uStack_66e8 = FUN_0052ac70(&iStack_66a8,&uStack_66a0,0xffffffff,0,&ppuStack_6640,0,0,0);
      if (0 < iStack_6634) {
        FUN_0048e5a0();
        iVar10 = FUN_004811c0(L"failed load or save, check spew log");
        if (iVar10 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      (**(code **)(*piVar9 + 0x50))();
      ctor_dtor();
      if (*(char *)(iVar8 + 0x224) != '\0') {
        *(bool *)(DAT_01279d80 + 0x178) = *(char *)(DAT_01279d80 + 0x178) == '\0';
      }
      (**(code **)(*DAT_01942c1c + 100))();
      FUN_007cd980();
      iVar8 = FUN_004f14e0();
      iVar10 = (**(code **)(*piVar3 + 0x100))();
      _DAT_01957b90 = *(int *)(iVar10 + 0x4c) + *(int *)(iVar8 + 100);
      uVar11 = 0;
      bStack_66f5 = (byte)_DAT_01957b90;
      if (0 < *(int *)(iVar8 + 100)) {
        uStack_66ec = (_DAT_01957b90 & 0xff) << 8;
        do {
          FUN_00447bb0(auStack_66cc,0xffffffff,ctor_dtor,uStack_66e8,
                       (uVar11 & 0xff | uStack_66ec) << 0x10,0);
          local_14._0_1_ = 0xe;
          std::bad_alloc::ctor_dtor(*(int *)(iVar8 + 0x60) + uVar11 * 8,auStack_66cc);
          local_14 = CONCAT31(local_14._1_3_,0xd);
          FUN_00489250();
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < *(int *)(iVar8 + 100));
      }
      iVar12 = 0;
      if (0 < *(int *)(iVar10 + 0x4c)) {
        uStack_66ec = (uint)bStack_66f5 << 8;
        do {
          FUN_00447bb0(auStack_66c4,0xffffffff,ctor_dtor,uStack_66e8,
                       ((byte)((char)iVar12 + (char)*(undefined4 *)(iVar8 + 100)) | uStack_66ec) <<
                       0x10 | 1,0);
          local_14._0_1_ = 0xf;
          std::bad_alloc::ctor_dtor(*(int *)(iVar10 + 0x48) + iVar12 * 8,auStack_66c4);
          local_14 = CONCAT31(local_14._1_3_,0xd);
          FUN_00489250();
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(iVar10 + 0x4c));
      }
      if ((*(int *)(local_66fc + 0x23c) != 0) &&
         (LVar4 = InterlockedDecrement((LONG *)(*(int *)(local_66fc + 0x23c) + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(local_66fc + 0x23c) + -4,DAT_011e86d8);
      }
      *(int *)(local_66fc + 0x23c) = local_6708;
      if (local_6708 != 0) {
        InterlockedIncrement((LONG *)(local_6708 + -4));
      }
      if ((*(int *)(local_66fc + 0x240) != 0) &&
         (LVar4 = InterlockedDecrement((LONG *)(*(int *)(local_66fc + 0x240) + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(local_66fc + 0x240) + -4,DAT_011e86d8);
      }
      iVar8 = *local_66e0;
      *(int *)(local_66fc + 0x240) = iVar8;
      if (iVar8 != 0) {
        InterlockedIncrement((LONG *)(iVar8 + -4));
      }
      AK::SoundEngine::RenderAudio_dup();
      bVar13 = DAT_0193e588 == 7;
      FUN_00631560();
      if (bVar13) {
        (**(code **)(*DAT_0127905c + 0x1e4))();
      }
      if (*(char *)(local_66fc + 0x1e8) != '\0') {
        uVar11 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
        local_66e0 = (int *)(&DAT_011e8cf0)[uVar11 * 2];
        iStack_66dc = (&DAT_011e8cf4)[uVar11 * 2];
        if (iStack_66dc == *(int *)(DAT_012790c4 + 0x9c)) {
          piVar3 = local_66e0;
        }
        else {
          piVar3 = (int *)0x0;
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
        (**(code **)(*piVar3 + 0x9c))(&uStack_6670);
      }
      local_14 = CONCAT31(local_14._1_3_,3);
      ppuStack_6640 = vftable;
      if (pvStack_663c != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvStack_663c,4,*(int *)((int)pvStack_663c + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvStack_663c + -4,DAT_011e86d8);
      }
      if ((local_6700 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6700 + -4)), LVar4 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_6700 + -4,DAT_011e86d8);
      }
      if ((local_670c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_670c + -4)), LVar4 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_670c + -4,DAT_011e86d8);
      }
      if ((local_6704 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_6704 + -4)), LVar4 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_6704 + -4,DAT_011e86d8);
      }
      if (local_6708 == 0) goto LAB_007cfadd;
      iVar8 = InterlockedDecrement((LONG *)(local_6708 + -4));
    }
  }
  if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_6708 + -4,DAT_011e86d8);
  }
LAB_007cfadd:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_6714);
  return;
}



// 007cfb10  FUN_007cfb10

void FUN_007cfb10(int param_1)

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
  Connect::ParamErrorBase::ctor_dtor(param_1 + 8,param_1 + 0xc);
  AK::SoundEngine::RenderAudio_dup(uVar2);
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = 0;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x68) == 7)) && (*(int *)(iVar1 + 0x1138) != 0)) {
    FUN_0069eda0(1);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  FUN_007cdb90();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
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
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_96 + -0x12));
    if (DAT_01957bec == (int *)0x0) {
      if ((DAT_01957be8 & 1) == 0) {
        DAT_01957be8 = DAT_01957be8 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957bec = &DAT_01957bdc;
    }
    piVar8 = DAT_01957bec;
    FUN_00471d80();
  }
  iVar5 = *piVar8;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar8[1])) {
    FUN_00472900(piVar8,"loading loading state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  DAT_010fcebc = 0;
  FUN_006326c0(30000);
  FUN_0067c160(16000);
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
  FUN_006f9260(uVar10);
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
      iStack_70 = (&DAT_011e8cf0)[(*puStack_8c & 0xffff) * 2];
      uStack_6c = (&DAT_011e8cf4)[(*puStack_8c & 0xffff) * 2];
      if (uStack_6c == *puStack_8c) {
        iVar5 = iStack_70;
      }
      else {
        iVar5 = 0;
      }
      FUN_0053d8a0(aiStack_64,&uStack_74,auStack_20,auStack_1c,0);
      uStack_78 = uStack_68;
      FUN_0053eeb0(aiStack_64[0],uStack_74,&uStack_78,piStack_84,0);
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
      thunk_FUN_00404ac0();
      iVar13 = iVar13 + 1;
      puStack_8c = puStack_8c + 1;
      *(undefined1 *)(iVar5 + 0x44c) = 0;
    } while (iVar13 < *(int *)(local_90 + 0x60));
    in_ECX = local_90;
  }
  (**(code **)(*DAT_0126deec + 4))();
  piVar8 = DAT_01279074;
  cVar3 = FUN_0063d190();
  if (cVar3 == '\0') {
    pcVar7 = *(code **)(*piVar8 + 0x6c);
  }
  else {
    pcVar7 = *(code **)(*piVar8 + 0x74);
  }
  (*pcVar7)();
  piVar8 = (int *)FUN_004665d0(0x10,DAT_011e86d8);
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
  iVar13 = FUN_00680cd0();
  piVar8[1] = (int)&DAT_0193e520;
  if ((piVar8[2] != 0) && (LVar9 = InterlockedDecrement((LONG *)(piVar8[2] + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar8[2] + -4,DAT_011e86d8);
  }
  iVar5 = *(int *)(iVar13 + 0x18);
  piVar8[2] = iVar5;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(iVar5 + -4));
  }
  if ((piVar8[3] != 0) && (LVar9 = InterlockedDecrement((LONG *)(piVar8[3] + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar8[3] + -4,DAT_011e86d8);
  }
  iVar13 = *(int *)(iVar13 + 0x1c);
  piVar8[3] = iVar13;
  if (iVar13 != 0) {
    InterlockedIncrement((LONG *)(iVar13 + -4));
  }
  local_4 = 0xffffffff;
  FUN_00631560();
  uStack_88 = 0;
  piStack_84 = DAT_0127905c;
  puStack_8c = (uint *)((uint)puStack_8c & 0xffffff00);
  iStack_94 = 0;
  local_4 = 2;
  do {
    if (3 < uStack_88) {
LAB_007d0135:
      FUN_0070c6b0();
      cVar3 = FUN_00466df0();
      if (cVar3 != '\0') {
        ctor_dtor("fp_human");
      }
      uVar10 = ctor_dtor(&iStack_94,1,3,1);
      *(undefined4 *)(in_ECX + 0x160) = uVar10;
      iVar13 = 0;
      if (DAT_01942c18 != 0) {
        iVar13 = FUN_006f8800(puStack_8c);
      }
      if (*(int *)(local_90 + 0x160) != 0) {
        FUN_004802d0(&LAB_0047c140,*(int *)(local_90 + 0x160));
      }
      if (iVar13 != 0) {
        FUN_004802d0(&LAB_0047c140,iVar13);
      }
      *(undefined4 *)(local_90 + 0x238) = 1;
      FUN_004802d0(FUN_007cfb10,piVar8);
      AK::SoundEngine::RenderAudio_dup();
      local_4._0_1_ = 4;
      if ((DAT_0193e588 == 7) && (cVar3 = FUN_0063d190(), cVar3 != '\0')) {
        uStack_80 = 2;
        FUN_0068b080(&uStack_80);
        uStack_7c = 1;
        FUN_0068b060(&uStack_7c);
        (**(code **)(*piStack_84 + 0x9c))();
      }
      *(undefined1 *)(local_90 + 0x244) = 0;
      *(undefined1 *)(local_90 + 0x250) = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00631560();
      if ((iStack_94 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_94 + -4)), LVar9 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_94 + -4,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return;
    }
    iVar13 = (&DAT_0153cdc0)[uStack_88];
    if (iVar13 != 0) {
      iVar5 = FUN_00737990(&uStack_88);
      if (iVar5 != 0) {
        uVar4 = FUN_0073ff70(uStack_88);
        puStack_8c = (uint *)CONCAT31(puStack_8c._1_3_,uVar4);
      }
      AK::SoundEngine::RenderAudio_dup();
      iVar13 = iVar13 + 8;
      local_4 = CONCAT31(local_4._1_3_,3);
      cVar3 = thunk_FUN_0063d930(iVar13);
      if ((cVar3 != '\0') && (iVar13 = FUN_00680ca0(iVar13), iVar13 != 0)) {
        iVar13 = FUN_007528a0(*(undefined4 *)(iVar13 + 0x1d4));
        if ((iStack_94 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_94 + -4)), LVar9 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_94 + -4,DAT_011e86d8);
        }
        iStack_94 = *(int *)(iVar13 + 0x80);
        if (iStack_94 != 0) {
          InterlockedIncrement((LONG *)(iStack_94 + -4));
        }
        local_4 = CONCAT31(local_4._1_3_,2);
        FUN_00631560();
        goto LAB_007d0135;
      }
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00631560();
    }
    uStack_88 = uStack_88 + 1;
  } while( true );
}



// 007d02e0  FUN_007d02e0

void FUN_007d02e0(void)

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
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957c00 == (int *)0x0) {
      if ((DAT_01957bfc & 1) == 0) {
        DAT_01957bfc = DAT_01957bfc | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957c00 = &DAT_01957bf0;
    }
    piVar2 = DAT_01957c00;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"loading post game state");
  }
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x118))();
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  FUN_0067c1a0();
  FUN_0067c160(0x1f400);
  *(undefined8 *)(in_ECX + 0x268) = *(undefined8 *)(DAT_01279928 + 0x30);
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 007d0400  FUN_007d0400

/* Source: e.cpp */

void FUN_007d0400(void)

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
  FUN_00487da0(DAT_01106d90 ^ (uint)(auStack_20 + -0x30));
  FUN_00487da0();
  local_2c._0_8_ = w_QueryPerformanceCounter();
  fVar7 = (float10)FUN_00671bd0(local_2c);
  unique0x0000aa00 = (double)fVar7;
  dVar2 = *(double *)(DAT_01279928 + 0x30);
  local_14 = SUB84(dVar2,0);
  pvStack_10 = (void *)((ulonglong)dVar2 >> 0x20);
  dVar3 = *(double *)(in_ECX + 0x9a);
  FUN_0070d540();
  FUN_00787840();
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  FUN_0074fc00();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    if ((DAT_0193f658 != 0) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) {
      FUN_0069ee00(0);
    }
    cVar4 = FUN_0063d190();
    if (cVar4 != '\0') {
      iVar5 = FUN_00680cd0();
      if (*(int *)(iVar5 + 4) != 3) {
        uStack_3c = (double)CONCAT44(uStack_3c._4_4_,3);
        FUN_0068b060(&uStack_3c);
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  FUN_004cac00((float)(dVar2 - dVar3));
  FUN_00737ab0();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  puStack_30 = &DAT_01277ba4;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  iStack_34 = (&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2];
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
    cVar4 = FUN_0063d190();
    if ((cVar4 != '\0') &&
       (fVar1 = (float)in_ECX[0x67], in_ECX[0x67] = (int)(fVar1 - uStack_44),
       fVar1 - uStack_44 <= 0.0)) {
      in_ECX[0x67] = 0x3f000000;
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00631560();
  uVar8 = w_QueryPerformanceCounter();
  local_2c._4_8_ = uVar8;
  fVar7 = (float10)FUN_00671bd0(local_2c + 4);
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
      FUN_00471d60();
      if (DAT_01957c14 == (int *)0x0) {
        if ((DAT_01957c10 & 1) == 0) {
          DAT_01957c10 = DAT_01957c10 | 1;
          puStack_8 = (undefined1 *)0x3;
          FUN_00473140(0,"applicationstate");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_01957c14 = &DAT_01957c04;
      }
      piVar6 = DAT_01957c14;
      FUN_00471d80();
    }
    iVar5 = *piVar6;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar6[1])) {
      FUN_00472900(piVar6,"Requesting s_mpShellState from %s at line:%d",".\\PostGameState.cpp",
                   0x102);
    }
    (**(code **)(*in_ECX + 0xb4))(&DAT_01942da0);
  }
  ExceptionList = pvStack_10;
  return;
}



// 007d0780  FUN_007d0780

undefined4 FUN_007d0780(void)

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
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_2e + -10));
    if (DAT_01957c28 == (int *)0x0) {
      if ((DAT_01957c24 & 1) == 0) {
        DAT_01957c24 = DAT_01957c24 | 1;
        local_c = 0;
        FUN_00473140(1,"application-state");
        local_c = 0xffffffff;
      }
      DAT_01957c28 = &DAT_01957c18;
    }
    piVar5 = DAT_01957c28;
    FUN_00471d80();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,"unloading post game state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_c = 1;
  if (DAT_0193e588 == 7) {
    FUN_00862770();
    cVar1 = FUN_0063d190();
    if (cVar1 != '\0') {
      iVar2 = FUN_0063d950();
      iVar3 = *(int *)(iVar2 + 0x54);
      if (iVar3 != iVar2 + 0x60) {
        do {
          __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                          &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
          iVar3 = *(int *)(iVar3 + 0x54);
          FUN_0069b9c0();
        } while (iVar3 != iVar2 + 0x60);
      }
      iVar2 = FUN_00641a80();
      iVar3 = *(int *)(iVar2 + 0xbc);
      while (iVar3 != iVar2 + 0xc4) {
        __RTDynamicCast(*(undefined4 *)(iVar3 + 0xb8),0,&Netlib::DyconetClient::RTTI_Type_Descriptor
                        ,&PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar3 = *(int *)(iVar3 + 0xbc);
        FUN_00862770();
      }
      cVar1 = FUN_00682cf0();
      if (cVar1 != '\0') {
        FUN_0068aec0();
      }
    }
    if (DAT_0193f658 != 0) {
      FUN_00862770();
    }
  }
  piVar5 = DAT_0127905c;
  if (DAT_0127905c != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        iVar2 = FUN_004e70e0(iVar3);
        iVar4 = FUN_004808c0();
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x54) = 0;
          FUN_00480c70();
          iVar2 = FUN_00480de0();
          while (iVar2 != 0) {
            FUN_00480d20();
            std::bad_alloc::ctor_dtor();
            iVar2 = FUN_00480de0();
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
        FUN_004e70e0(iVar2);
        thunk_FUN_0046bd30();
        iVar2 = iVar2 + 1;
        iVar3 = (**(code **)(*piVar5 + 0xd0))();
      } while (iVar2 < iVar3);
    }
  }
  local_c = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_14;
  return 1;
}



// 007d0a20  FUN_007d0a20

void FUN_007d0a20(void)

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
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_01957c3c == (int *)0x0) {
      if ((DAT_01957c38 & 1) == 0) {
        DAT_01957c38 = DAT_01957c38 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957c3c = &DAT_01957c2c;
    }
    piVar2 = DAT_01957c3c;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"loading safe state");
  }
  (**(code **)(*DAT_0126deec + 4))();
  ExceptionList = local_c;
  return;
}



// 007d0af0  FUN_007d0af0

undefined4 FUN_007d0af0(void)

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
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_01957c50 == (int *)0x0) {
      if ((DAT_01957c4c & 1) == 0) {
        DAT_01957c4c = DAT_01957c4c | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957c50 = &DAT_01957c40;
    }
    piVar2 = DAT_01957c50;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"unloading safe state");
  }
  FUN_00671ea0();
  ExceptionList = local_c;
  return 1;
}



// 007d0bc0  FUN_007d0bc0

void FUN_007d0bc0(void)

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
  FUN_00487da0(DAT_01106d90 ^ (uint)(auStack_1a + -10));
  FUN_00487da0();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  FUN_00632670();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar2 = (int *)(&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  pvVar1 = (void *)(&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2];
  uStack_4 = 1;
  if (pvVar1 != (void *)in_ECX[10]) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x5c))(0xffffffff);
  puStack_8 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  FUN_004cac00((float)*(double *)(DAT_0126deec + 0x40));
  (**(code **)(*in_ECX + 200))();
  ExceptionList = pvVar1;
  return;
}



// 007d0d10  FUN_007d0d10

void FUN_007d0d10(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x984) = param_1;
  }
  return;
}



// 007d0d30  FUN_007d0d30

void FUN_007d0d30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x984) = param_1;
  return;
}



// 007d0d80  sr::Biped::vfAD

uint sr::Biped::vfAD(float param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  int *in_ECX;
  
  if (param_1 < 0.0) {
    uVar1 = (**(code **)(*in_ECX + 0x2c0))(-0.0 - param_1,param_2,1);
    return uVar1;
  }
  if (0.0 < param_1) {
    uVar1 = (**(code **)(*in_ECX + 0x2b8))(param_1,0);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// 007d0de0  sr::VTV::vf86
// (thunk/external - skipped)

// 007d0f80  FUN_007d0f80

void FUN_007d0f80(void)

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



// 007d0fe0  FUN_007d0fe0

void FUN_007d0fe0(void)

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



// 007d1230  FUN_007d1230

undefined4 FUN_007d1230(float *param_1)

{
  float *in_ECX;
  
  if ((((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) &&
     (in_ECX[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



// 007d1300  FUN_007d1300

int FUN_007d1300(uint *param_1)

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



// 007d13a0  FUN_007d13a0

void FUN_007d13a0(undefined4 param_1)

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
  
  cVar1 = FUN_008dc7e0(param_1);
  if (cVar1 != '\0') {
    in_ECX[0x261] = 0;
  }
  puVar2 = (undefined8 *)FUN_007aff60();
  local_20 = *puVar2;
  local_24 = (1.0 - (float)in_ECX[0x261]) + (float)in_ECX[0x261] * 0.2;
  local_18 = (undefined4)puVar2[1];
  fStack_14 = local_24;
  (**(code **)(*in_ECX + 0x174))(&local_20);
  pfVar3 = (float *)FUN_00940d30();
  local_24 = *pfVar3;
  local_20 = *(undefined8 *)(pfVar3 + 1);
  _local_18 = CONCAT44(fStack_14,uStack_28);
  FUN_007afee0(&local_24);
  return;
}



// 007d1470  sr::Biped::vf7A

undefined4 sr::Biped::vf7A(int param_1)

{
  if (0.0 < *(float *)(param_1 + 0x6c0)) {
    return 1;
  }
  return 0;
}



// 007d14a0  FUN_007d14a0

void FUN_007d14a0(float param_1,float param_2,float param_3,float param_4,undefined1 param_5)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x8dc) = *(float *)(in_ECX + 0x8dc) + param_1 * param_4;
  *(float *)(in_ECX + 0x8e0) = *(float *)(in_ECX + 0x8e0) + param_2 * param_4;
  *(float *)(in_ECX + 0x8e4) = *(float *)(in_ECX + 0x8e4) + param_3 * param_4;
  *(undefined1 *)(in_ECX + 0x8e9) = param_5;
  return;
}



// 007d1550  FUN_007d1550

void FUN_007d1550(int param_1)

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



// 007d1660  FUN_007d1660

void FUN_007d1660(int param_1)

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
  if (((((float)fVar6 != 0.0) && (DAT_01279030 != 0)) && (cVar3 = FUN_007ade20(), cVar3 != '\0')) &&
     (cVar3 = FUN_007afa30(), cVar3 != '\0')) {
    fVar7 = (float10)(**(code **)(*in_ECX + 0x210))();
    pfVar5 = (float *)(param_1 + 0x99c);
    iVar4 = 5;
    fVar2 = (float)(fVar7 / (float10)(float)fVar6);
    do {
      fVar1 = *pfVar5;
      if (((fVar2 < fVar1) && (fVar1 < (float)in_ECX[0x260])) ||
         ((fVar1 < fVar2 && ((float)in_ECX[0x260] < fVar1)))) {
        FUN_004e1d30(pfVar5[5],in_ECX);
      }
      pfVar5 = pfVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    in_ECX[0x260] = (int)fVar2;
  }
  return;
}



// 007d1830  FUN_007d1830

undefined4 FUN_007d1830(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007d1880  FUN_007d1880

undefined4 FUN_007d1880(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007d1930  thunk_FUN_00402cf0
// (thunk/external - skipped)

// 007d1940  FUN_007d1940

undefined4 FUN_007d1940(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007d1b10  FUN_007d1b10

void FUN_007d1b10(void)

{
  FUN_007d0f80();
  return;
}



// 007d1b20  FUN_007d1b20

void FUN_007d1b20(void)

{
  FUN_007d0fe0();
  return;
}



// 007d1b70  FUN_007d1b70

void FUN_007d1b70(int *param_1,float *param_2,float param_3)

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
  FUN_005294e0(param_2,2,1,0);
  *in_ECX = (fVar4 * 0.0 + fVar3 * 1.0 + fVar2 * 0.0) * fVar1;
  in_ECX[1] = (fVar4 * 1.0 + fVar3 * 0.0 + fVar2 * 0.0) * fVar1;
  in_ECX[2] = (fVar4 * 0.0 + fVar3 * 0.0 + fVar2 * 1.0) * fVar1;
  return;
}



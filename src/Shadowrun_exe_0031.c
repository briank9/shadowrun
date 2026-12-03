// Ghidra decompile of Shadowrun.exe - chunk 31

// 00783de0  w_memmove_s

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



// 00783ff0  Generic::Obfuscated::ctor_dtor

void Generic::Obfuscated::ctor_dtor(void)

{
  int *piVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e546fe;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = sr::srPlayer::vftable;
  iVar4 = in_ECX[0x9e];
  local_4 = 8;
  if (iVar4 != -1) {
    Global_GetDat01959DE8(iVar4,uVar2);
    Slot_DecrementRefAt(iVar4);
    in_ECX[0x9e] = 0xffffffff;
  }
  if ((undefined4 *)in_ECX[0xb5] != (undefined4 *)in_ECX[0xb6]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)in_ECX[0xb5],DAT_011e86d8);
  }
  if (in_ECX[0xb1] != -1) {
    Slots_ClearIfMatchId(in_ECX[0xb1]);
    in_ECX[0xb1] = 0xffffffff;
  }
  if (in_ECX[0xb0] != -1) {
    Slots_ClearIfMatchId(in_ECX[0xb0]);
    in_ECX[0xb0] = 0xffffffff;
  }
  if (in_ECX[0xb2] != -1) {
    Slots_ClearIfMatchId(in_ECX[0xb2]);
    in_ECX[0xb2] = 0xffffffff;
  }
  in_ECX[0x112] = ObfuscatedTypeOf<int>::vftable;
  local_4._0_1_ = 9;
  Bitset_ClearForKey(in_ECX + 0x114,in_ECX + 0x113);
  in_ECX[0x112] = vftable;
  local_4._0_1_ = 6;
  _eh_vector_destructor_iterator_(in_ECX + 0x10a,8,2,(_func_void_void_ptr *)&LAB_0072ee30);
  local_4._0_1_ = 5;
  _eh_vector_destructor_iterator_(in_ECX + 0xbe,8,2,Wrap_FreeMemberPtr);
  local_4 = CONCAT31(local_4._1_3_,4);
  _eh_vector_destructor_iterator_(in_ECX + 0xba,8,2,Wrap_FreeMemberPtr);
  if (in_ECX[0xb5] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xb5],DAT_011e86d8);
  }
  in_ECX[0xb5] = 0;
  in_ECX[0xb6] = 0;
  in_ECX[0xb7] = 0;
  if (in_ECX[0x89] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x89] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x89] + -4,DAT_011e86d8);
    }
  }
  piVar1 = (int *)in_ECX[0x7d];
  iVar4 = *piVar1;
  *piVar1 = (int)piVar1;
  *(undefined4 *)(in_ECX[0x7d] + 4) = in_ECX[0x7d];
  in_ECX[0x7e] = 0;
  if (iVar4 == in_ECX[0x7d]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x7d],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(iVar4,DAT_011e86d8);
}



// 00784270  sr::srPlayer::vf2E

void sr::srPlayer::vf2E(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 00784280  sr::srPlayer::vf2F

void sr::srPlayer::vf2F(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x228) = *param_1;
  *(undefined4 *)(in_ECX + 0x22c) = param_1[1];
  return;
}



// 007842a0  sr::srPlayer::vf30

int sr::srPlayer::vf30(void)

{
  int in_ECX;
  
  return in_ECX + 0x228;
}



// 007842b0  sr::srPlayer::vf32

void sr::srPlayer::vf32(void)

{
  return;
}



// 007842c0  sr::srPlayer::vf34

void sr::srPlayer::vf34(void)

{
  return;
}



// 007842d0  sr::srPlayer::vf35

undefined1 sr::srPlayer::vf35(void)

{
  return 0;
}



// 007842e0  sr::srPlayer::vf36

undefined1 sr::srPlayer::vf36(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x209) == '\0') {
    *(double *)(in_ECX + 0x210) = *(double *)(DAT_0126deec + 0x30) + 0.25;
    *(undefined1 *)(in_ECX + 0x209) = 1;
  }
  return *(undefined1 *)(in_ECX + 0x208);
}



// 00784320  sr::srPlayer::vf37

void sr::srPlayer::vf37(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x208) = 0;
  return;
}



// 00784330  sr::srPlayer::vf20

undefined1 sr::srPlayer::vf20(void)

{
  return 0;
}



// 00784340  sr::srPlayer::vf39

void sr::srPlayer::vf39(void)

{
  return;
}



// 00784350  sr::srPlayer::vf3A

void sr::srPlayer::vf3A(void)

{
  return;
}



// 00784360  sr::srPlayer::vf3B

undefined1 sr::srPlayer::vf3B(void)

{
  return 0;
}



// 00784370  sr::srPlayer::vf3C

void sr::srPlayer::vf3C(void)

{
  return;
}



// 00784380  sr::srPlayer::vf3D

void sr::srPlayer::vf3D(void)

{
  return;
}



// 00784390  sr::srPlayer::vf3E

undefined1 sr::srPlayer::vf3E(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x220);
}



// 007843a0  sr::srPlayer::vf44

undefined4 sr::srPlayer::vf44(void)

{
  return 2;
}



// 007843b0  sr::srPlayer::vf4C

void sr::srPlayer::vf4C(void)

{
  return;
}



// 007843c0  sr::srPlayer::vf4D

void sr::srPlayer::vf4D(void)

{
  return;
}



// 007843d0  sr::srPlayer::vf55

void sr::srPlayer::vf55(undefined4 *param_1,byte param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (uint)(param_3 == '\0') + (uint)param_2 * 2;
  uVar2 = *(undefined4 *)(in_ECX + 0x3ac + iVar1 * 8);
  *param_1 = *(undefined4 *)(in_ECX + 0x3a8 + iVar1 * 8);
  param_1[1] = uVar2;
  return;
}



// 00784400  Havok::hk_008f4910_dup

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



// 00784440  Havok::hk_008f4910_dup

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



// 00784480  Array_FillDwordN

/* AI name (high): fills count dwords with a single value */

undefined4 * Array_FillDwordN(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 007844b0  Vector_ReserveSafe

/* AI name (med): reserves capacity for pointer vector with growth check */

void Vector_ReserveSafe(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Array_FillDwordN(uVar2,param_2,&param_3);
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
      Array_FillDwordN(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      CopyRangeDWordsB(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    CopyRangeDWordsB(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00784670  Vec_ResizeEntries8

/* AI name (med): resizes array of 8-byte entries with copy */

void Vec_ResizeEntries8(uint param_1)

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
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_004e62c0,Mem_FreeIfSet);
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
                  Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar2 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar2;
                  pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
                  if (pvVar5 == (void *)0x0) {
                    pvVar5 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar5,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
                  }
                  *puVar8 = (uint)pvVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    uVar2 = *puVar8;
                    *(undefined4 *)(uVar2 + iVar6 * 8) = *(undefined4 *)(uVar3 + iVar6 * 8);
                    *(undefined4 *)(uVar2 + 4 + iVar6 * 8) = *(undefined4 *)(uVar3 + 4 + iVar6 * 8);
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
          _eh_vector_destructor_iterator_(pvVar5,8,*(int *)((int)pvVar5 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar5 = (void *)*in_ECX;
    if (pvVar5 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar5,8,*(int *)((int)pvVar5 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 00784860  Vec_AssignArray8

/* AI name (med): assigns 8-byte element array */

void Vec_AssignArray8(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  uint *puVar9;
  int local_8;
  
  uVar2 = param_1[1];
  if ((int)uVar2 < 1) {
    pvVar6 = (void *)*in_ECX;
    if (pvVar6 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar6,8,*(int *)((int)pvVar6 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
    }
  }
  else {
    param_1 = (int *)*param_1;
    if (uVar2 != in_ECX[1]) {
      pvVar6 = (void *)*in_ECX;
      if (pvVar6 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar6,8,*(int *)((int)pvVar6 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
      }
      in_ECX[1] = uVar2;
      uVar8 = -(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 8);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar5 == (uint *)0x0) {
        puVar9 = (uint *)0x0;
      }
      else {
        puVar9 = puVar5 + 1;
        *puVar5 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar9,8,uVar2,(_func_void_void_ptr *)&LAB_004e62c0,Mem_FreeIfSet);
      }
      *in_ECX = (int)puVar9;
    }
    local_8 = 0;
    if (0 < in_ECX[1]) {
      do {
        piVar1 = (int *)(*in_ECX + local_8 * 8);
        if (piVar1 != param_1) {
          uVar2 = param_1[1];
          if ((int)uVar2 < 1) {
            if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
            }
          }
          else {
            iVar3 = *param_1;
            if (uVar2 != piVar1[1]) {
              if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
              }
              piVar1[1] = uVar2;
              pvVar6 = (void *)std::bad_alloc::ctor_dtor
                                         (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                                          (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
              if (pvVar6 == (void *)0x0) {
                pvVar6 = (void *)0x0;
              }
              else {
                _vector_constructor_iterator_
                          (pvVar6,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
              }
              *piVar1 = (int)pvVar6;
            }
            iVar7 = 0;
            if (0 < piVar1[1]) {
              do {
                iVar4 = *piVar1;
                *(undefined4 *)(iVar4 + iVar7 * 8) = *(undefined4 *)(iVar3 + iVar7 * 8);
                *(undefined4 *)(iVar4 + 4 + iVar7 * 8) = *(undefined4 *)(iVar3 + 4 + iVar7 * 8);
                iVar7 = iVar7 + 1;
              } while (iVar7 < piVar1[1]);
            }
          }
        }
        local_8 = local_8 + 1;
        param_1 = param_1 + 2;
      } while (local_8 < in_ECX[1]);
    }
  }
  return;
}



// 00784a30  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iStack_14;
  undefined4 *puStack_10;
  undefined **appuStack_c [3];
  
  if (*(char *)(in_ECX + 0x444) == '\0') {
    *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(in_ECX + 0x440);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),0);
  }
  *(undefined4 *)(in_ECX + 0x460) = 0;
  *(undefined4 *)(in_ECX + 0x464) = 0;
  *(undefined4 *)(in_ECX + 0x468) = 0;
  *(undefined4 *)(in_ECX + 0x46c) = 0;
  *(undefined4 *)(in_ECX + 0x470) = 0;
  *(undefined4 *)(in_ECX + 0x474) = 0;
  *(undefined4 *)(in_ECX + 0x478) = 0;
  *(undefined4 *)(in_ECX + 0x47c) = 0;
  *(undefined4 *)(in_ECX + 0x480) = 0;
  *(undefined4 *)(in_ECX + 0x484) = 0;
  *(undefined4 *)(in_ECX + 0x488) = 0;
  *(undefined4 *)(in_ECX + 0x48c) = 0;
  *(undefined4 *)(in_ECX + 0x490) = 0;
  *(undefined4 *)(in_ECX + 0x494) = 0;
  *(undefined4 *)(in_ECX + 0x498) = 0;
  *(undefined4 *)(in_ECX + 0x49c) = 0;
  *(undefined4 *)(in_ECX + 0x4a0) = 0;
  *(undefined4 *)(in_ECX + 0x4a4) = 0;
  *(undefined4 *)(in_ECX + 0x4a8) = 0;
  *(undefined4 *)(in_ECX + 0x4ac) = 0;
  *(undefined4 *)(in_ECX + 0x4b0) = 0;
  *(undefined4 *)(in_ECX + 0x4b4) = 0;
  *(undefined4 *)(in_ECX + 0x4b8) = 0;
  *(undefined4 *)(in_ECX + 0x4bc) = 0;
  *(undefined4 *)(in_ECX + 0x4c0) = 0;
  *(undefined4 *)(in_ECX + 0x4c4) = 0;
  *(undefined4 *)(in_ECX + 0x4c8) = 0;
  *(undefined4 *)(in_ECX + 0x4cc) = 0;
  *(undefined4 *)(in_ECX + 0x4d0) = 0;
  *(undefined4 *)(in_ECX + 0x4d4) = 0;
  *(undefined4 *)(in_ECX + 0x4d8) = 0;
  *(undefined4 *)(in_ECX + 0x4dc) = 0;
  *(undefined4 *)(in_ECX + 0x4e0) = 0;
  *(undefined4 *)(in_ECX + 0x4e4) = 0;
  *(undefined4 *)(in_ECX + 0x4e8) = 0;
  *(undefined4 *)(in_ECX + 0x4ec) = 0;
  *(undefined4 *)(in_ECX + 0x4f0) = 0;
  *(undefined4 *)(in_ECX + 0x4f4) = 0;
  *(undefined4 *)(in_ECX + 0x4f8) = 0;
  *(undefined1 *)(in_ECX + 0x4fc) = 0;
  *(undefined1 *)(in_ECX + 0x4fd) = 0;
  *(undefined1 *)(in_ECX + 0x4fe) = 0;
  *(undefined4 *)(in_ECX + 0x500) = 0;
  *(undefined4 *)(in_ECX + 0x504) = 0;
  *(undefined4 *)(in_ECX + 0x508) = 0;
  *(undefined4 *)(in_ECX + 0x50c) = 0;
  *(undefined4 *)(in_ECX + 0x510) = 0;
  *(undefined4 *)(in_ECX + 0x514) = 0;
  *(undefined4 *)(in_ECX + 0x518) = 0;
  *(undefined4 *)(in_ECX + 0x51c) = 0;
  *(undefined4 *)(in_ECX + 0x520) = 0;
  *(undefined4 *)(in_ECX + 0x524) = 0;
  *(undefined4 *)(in_ECX + 0x528) = 0;
  *(undefined4 *)(in_ECX + 0x52c) = 0;
  *(undefined4 *)(in_ECX + 0x530) = 0;
  *(undefined4 *)(in_ECX + 0x534) = 0;
  *(undefined4 *)(in_ECX + 0x538) = 0;
  *(undefined4 *)(in_ECX + 0x53c) = 0;
  *(undefined4 *)(in_ECX + 0x540) = 0;
  *(undefined4 *)(in_ECX + 0x544) = 0;
  *(undefined1 *)(in_ECX + 0x458) = 0;
  *(undefined1 *)(in_ECX + 0x218) = 0;
  *(undefined1 *)(in_ECX + 0x219) = 0;
  *(undefined1 *)(in_ECX + 0x21a) = 0;
  *(undefined1 *)(in_ECX + 0x24c) = 0;
  puStack_10 = (undefined4 *)(in_ECX + 0x408);
  *(undefined4 *)(in_ECX + 0x250) = 0x4479c000;
  iStack_14 = 0;
  piVar7 = (int *)(in_ECX + 0x42c);
  do {
    *(undefined1 *)(in_ECX + 0x3a4 + iStack_14) = 7;
    piVar3 = piVar7 + -0x21;
    iVar6 = 4;
    puVar4 = puStack_10;
    do {
      *piVar3 = DAT_01277b08;
      piVar3[1] = DAT_01277b0c;
      puVar4[-8] = 0;
      *puVar4 = 0;
      piVar3 = piVar3 + 4;
      puVar4 = puVar4 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (*piVar7 != 0) {
      pvVar2 = (void *)piVar7[-1];
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,8,*(int *)((int)pvVar2 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      piVar7[-1] = 0;
      *piVar7 = 0;
    }
    iStack_14 = iStack_14 + 1;
    puStack_10 = puStack_10 + 1;
    piVar7 = piVar7 + 2;
  } while (iStack_14 < 2);
  puStack_10 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)(in_ECX + 0x30c);
  piVar7 = (int *)(in_ECX + 0x2fc);
  do {
    if (piVar7[-4] != 10) {
      iVar6 = Mem_AllocWithTlsHeap(10,DAT_011e86e0);
      if (iVar6 == 0) {
        std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_01102068,1);
        appuStack_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
      }
      if (piVar7[-5] != 0) {
        iVar5 = piVar7[-4];
        if (iVar5 < 0xb) goto joined_r0x00784cf9;
        iVar5 = 10;
        do {
          iVar1 = iVar5 + -1;
          iVar5 = iVar5 + -1;
          *(undefined1 *)(iVar6 + iVar5) = *(undefined1 *)(iVar1 + piVar7[-5]);
joined_r0x00784cf9:
        } while (iVar5 != 0);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar7[-5],DAT_011e86d8);
      }
      piVar7[-5] = iVar6;
      piVar7[-4] = 10;
    }
    iVar6 = 0;
    do {
      *(undefined1 *)(iVar6 + piVar7[-5]) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 10);
    if (*piVar7 != 9) {
      iVar6 = Mem_AllocWithTlsHeap(9,DAT_011e86e0);
      if (iVar6 == 0) {
        std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_01102068,1);
        appuStack_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
      }
      if (piVar7[-1] != 0) {
        iVar5 = *piVar7;
        if (iVar5 < 10) goto joined_r0x00784d73;
        iVar5 = 9;
        do {
          iVar1 = iVar5 + -1;
          iVar5 = iVar5 + -1;
          *(undefined1 *)(iVar6 + iVar5) = *(undefined1 *)(iVar1 + piVar7[-1]);
joined_r0x00784d73:
        } while (iVar5 != 0);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar7[-1],DAT_011e86d8);
      }
      piVar7[-1] = iVar6;
      *piVar7 = 9;
    }
    iVar6 = 0;
    do {
      *(undefined1 *)(iVar6 + piVar7[-1]) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 9);
    puVar4[-1] = 0xffffffff;
    *puVar4 = 0xffffffff;
    puVar4[1] = 0xffffffff;
    puVar4[3] = 0xffffffff;
    puVar4[4] = 0xffffffff;
    puVar4[5] = 0xffffffff;
    puVar4[7] = 0xffffffff;
    puVar4[8] = 0xffffffff;
    puVar4[9] = 0xffffffff;
    puStack_10 = (undefined4 *)((int)puStack_10 + 1);
    puVar4[2] = 0;
    puVar4[6] = 0;
    puVar4[10] = 0;
    piVar7 = piVar7 + 2;
    puVar4 = puVar4 + 0xc;
    if (1 < (int)puStack_10) {
      *(undefined4 *)(in_ECX + 0x398) = 0;
      if ((DAT_0127904c & 1) == 0) {
        DAT_0127904c = DAT_0127904c | 1;
        DAT_01279040 = 0;
        DAT_01279044 = 0;
        DAT_01279048 = 0;
      }
      *(undefined4 *)(in_ECX + 0x260) = DAT_01279040;
      *(undefined4 *)(in_ECX + 0x264) = DAT_01279044;
      *(undefined4 *)(in_ECX + 0x268) = DAT_01279048;
      if ((_DAT_0127906c & 1) == 0) {
        _DAT_0127906c = _DAT_0127906c | 1;
        DAT_01279060 = 0;
        DAT_01279064 = 0;
        DAT_01279068 = 0;
      }
      *(undefined4 *)(in_ECX + 0x26c) = DAT_01279060;
      *(undefined4 *)(in_ECX + 0x270) = DAT_01279064;
      *(undefined4 *)(in_ECX + 0x274) = DAT_01279068;
      *(undefined4 *)(in_ECX + 0x178) = 0;
      *(undefined4 *)(in_ECX + 0x1c8) = 0;
      *(undefined1 *)(in_ECX + 0x1d0) = 0;
      *(undefined2 *)(in_ECX + 0x438) = 0;
      *(undefined4 *)(in_ECX + 0x17c) = 0x80000000;
      *(undefined4 *)(in_ECX + 0x1cc) = 0x80000000;
      return;
    }
  } while( true );
}



// 00784f30  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puStack_20;
  undefined **local_1c;
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e547b6;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(appuStack_18 + -6);
  ExceptionList = &local_c;
  Netlib::UserIdentifier::ctor_dtor(param_1);
  *in_ECX = sr::srPlayer::vftable;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x4d) = 0;
  in_ECX[0x4c] = Adept::PlayerIdentifier::vftable;
  in_ECX[0x73] = 0x80000000;
  in_ECX[0x72] = 0;
  *(undefined1 *)(in_ECX + 0x61) = 0;
  in_ECX[0x60] = Adept::PlayerIdentifier::vftable;
  local_4 = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  uVar4 = ctor_dtor(uVar3);
  in_ECX[0x7a] = uVar4;
  in_ECX[0x7b] = 0;
  local_4._0_1_ = 1;
  uVar4 = ctor_dtor();
  in_ECX[0x7d] = uVar4;
  in_ECX[0x7e] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0xb3] = 0;
  in_ECX[0xb5] = 0;
  in_ECX[0xb6] = 0;
  in_ECX[0xb7] = 0;
  in_ECX[0xb8] = 0;
  local_4._0_1_ = 4;
  in_ECX[0xb9] = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0xba,8,2,(_func_void_void_ptr *)&LAB_004dbfa0,Wrap_FreeMemberPtr);
  local_4._0_1_ = 5;
  _eh_vector_constructor_iterator_
            (in_ECX + 0xbe,8,2,(_func_void_void_ptr *)&LAB_004dbfa0,Wrap_FreeMemberPtr);
  in_ECX[0xea] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = in_ECX[0xeb];
  in_ECX[0xee] = in_ECX[0xec];
  in_ECX[0xef] = in_ECX[0xed];
  in_ECX[0xf0] = in_ECX[0xee];
  in_ECX[0xf1] = in_ECX[0xef];
  in_ECX[0xf2] = in_ECX[0xf0];
  local_4._0_1_ = 6;
  in_ECX[0xf3] = in_ECX[0xf1];
  in_ECX[0xf4] = in_ECX[0xf2];
  in_ECX[0xf5] = in_ECX[0xf3];
  in_ECX[0xf6] = in_ECX[0xf4];
  in_ECX[0xf7] = in_ECX[0xf5];
  in_ECX[0xf8] = in_ECX[0xf6];
  in_ECX[0xf9] = in_ECX[0xf7];
  _eh_vector_constructor_iterator_
            (in_ECX + 0x10a,8,2,(_func_void_void_ptr *)&LAB_0072e6d0,
             (_func_void_void_ptr *)&LAB_0072ee30);
  local_4._0_1_ = 7;
  in_ECX[0x10f] = 0;
  Generic::ObfuscatedTypeOf<int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 0x111) = 1;
  *(undefined1 *)((int)in_ECX + 0x23a) = 0;
  *(undefined1 *)((int)in_ECX + 0x23b) = 0;
  *(undefined1 *)(in_ECX + 0x8f) = 0;
  in_ECX[0x87] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x8e) = 0;
  *(undefined1 *)((int)in_ECX + 0x239) = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x9e] = 0xffffffff;
  *(undefined8 *)(in_ECX + 0xa0) = 0;
  in_ECX[0xa3] = 0;
  *(undefined8 *)(in_ECX + 0xa4) = 0;
  *(undefined1 *)(in_ECX + 0xa6) = 0;
  *(undefined1 *)((int)in_ECX + 0x299) = 0;
  *(undefined1 *)(in_ECX + 0x88) = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  *(undefined1 *)(in_ECX + 0x82) = 0;
  *(undefined1 *)((int)in_ECX + 0x209) = 0;
  in_ECX[0x8c] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,8);
  if (*(char *)(in_ECX + 0x111) == '\0') {
    in_ECX[0x115] = in_ECX[0x110];
  }
  else {
    Ordinal_5021(in_ECX[0x113],in_ECX[0x114],0);
  }
  in_ECX[0x118] = 0;
  in_ECX[0x119] = 0;
  in_ECX[0x11a] = 0;
  in_ECX[0x11b] = 0;
  in_ECX[0x11c] = 0;
  in_ECX[0x11d] = 0;
  in_ECX[0x11e] = 0;
  in_ECX[0x11f] = 0;
  in_ECX[0x120] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0x122] = 0;
  in_ECX[0x123] = 0;
  in_ECX[0x124] = 0;
  in_ECX[0x125] = 0;
  in_ECX[0x126] = 0;
  in_ECX[0x127] = 0;
  in_ECX[0x128] = 0;
  in_ECX[0x129] = 0;
  in_ECX[0x12a] = 0;
  in_ECX[299] = 0;
  in_ECX[300] = 0;
  in_ECX[0x12d] = 0;
  in_ECX[0x12e] = 0;
  in_ECX[0x12f] = 0;
  in_ECX[0x130] = 0;
  in_ECX[0x131] = 0;
  in_ECX[0x132] = 0;
  in_ECX[0x133] = 0;
  in_ECX[0x134] = 0;
  in_ECX[0x135] = 0;
  in_ECX[0x136] = 0;
  in_ECX[0x137] = 0;
  in_ECX[0x138] = 0;
  in_ECX[0x139] = 0;
  in_ECX[0x13a] = 0;
  in_ECX[0x13b] = 0;
  in_ECX[0x13c] = 0;
  in_ECX[0x13d] = 0;
  in_ECX[0x13e] = 0;
  *(undefined1 *)(in_ECX + 0x13f) = 0;
  *(undefined1 *)((int)in_ECX + 0x4fd) = 0;
  *(undefined1 *)((int)in_ECX + 0x4fe) = 0;
  in_ECX[0x140] = 0;
  in_ECX[0x141] = 0;
  in_ECX[0x142] = 0;
  in_ECX[0x143] = 0;
  in_ECX[0x144] = 0;
  in_ECX[0x145] = 0;
  in_ECX[0x146] = 0;
  in_ECX[0x147] = 0;
  in_ECX[0x148] = 0;
  in_ECX[0x149] = 0;
  in_ECX[0x14a] = 0;
  in_ECX[0x14b] = 0;
  in_ECX[0x14c] = 0;
  in_ECX[0x14d] = 0;
  in_ECX[0x14e] = 0;
  in_ECX[0x14f] = 0;
  in_ECX[0x150] = 0;
  in_ECX[0x151] = 0;
  *(undefined1 *)(in_ECX + 0x116) = 0;
  *(undefined1 *)(in_ECX + 0x86) = 0;
  *(undefined1 *)((int)in_ECX + 0x219) = 0;
  *(undefined1 *)((int)in_ECX + 0x21a) = 0;
  *(undefined1 *)((int)in_ECX + 0x221) = 0;
  *(undefined1 *)(in_ECX + 0x93) = 0;
  puStack_20 = in_ECX + 0x102;
  in_ECX[0x94] = 0x4479c000;
  param_1 = 0;
  piVar9 = in_ECX + 0x10b;
  do {
    *(undefined1 *)((int)in_ECX + param_1 + 0x3a4) = 7;
    piVar5 = piVar9 + -0x21;
    iVar8 = 4;
    puVar6 = puStack_20;
    do {
      *piVar5 = DAT_01277b08;
      piVar5[1] = DAT_01277b0c;
      puVar6[-8] = 0;
      *puVar6 = 0;
      piVar5 = piVar5 + 4;
      puVar6 = puVar6 + 2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (*piVar9 != 0) {
      pvVar2 = (void *)piVar9[-1];
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,8,*(int *)((int)pvVar2 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      piVar9[-1] = 0;
      *piVar9 = 0;
    }
    param_1 = param_1 + 1;
    puStack_20 = puStack_20 + 1;
    piVar9 = piVar9 + 2;
  } while (param_1 < 2);
  in_ECX[0xe8] = 0;
  param_1 = 0;
  puVar6 = in_ECX + 0xc3;
  piVar9 = in_ECX + 0xbf;
  do {
    if (piVar9[-4] != 10) {
      iVar8 = Mem_AllocWithTlsHeap(10,DAT_011e86e0);
      if (iVar8 == 0) {
        std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01102068,1);
        appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
      }
      if (piVar9[-5] != 0) {
        iVar7 = piVar9[-4];
        if (iVar7 < 0xb) goto joined_r0x00785496;
        iVar7 = 10;
        do {
          iVar1 = iVar7 + -1;
          iVar7 = iVar7 + -1;
          *(undefined1 *)(iVar8 + iVar7) = *(undefined1 *)(iVar1 + piVar9[-5]);
joined_r0x00785496:
        } while (iVar7 != 0);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar9[-5],DAT_011e86d8);
      }
      piVar9[-5] = iVar8;
      piVar9[-4] = 10;
    }
    iVar8 = 0;
    do {
      *(undefined1 *)(iVar8 + piVar9[-5]) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 10);
    if (*piVar9 != 9) {
      iVar8 = Mem_AllocWithTlsHeap(9,DAT_011e86e0);
      if (iVar8 == 0) {
        std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01102068,1);
        appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
      }
      if (piVar9[-1] != 0) {
        iVar7 = *piVar9;
        if (iVar7 < 10) goto joined_r0x00785513;
        iVar7 = 9;
        do {
          iVar1 = iVar7 + -1;
          iVar7 = iVar7 + -1;
          *(undefined1 *)(iVar8 + iVar7) = *(undefined1 *)(iVar1 + piVar9[-1]);
joined_r0x00785513:
        } while (iVar7 != 0);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar9[-1],DAT_011e86d8);
      }
      piVar9[-1] = iVar8;
      *piVar9 = 9;
    }
    iVar8 = 0;
    do {
      *(undefined1 *)(iVar8 + piVar9[-1]) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 9);
    puVar6[-1] = 0xffffffff;
    *puVar6 = 0xffffffff;
    puVar6[1] = 0xffffffff;
    puVar6[3] = 0xffffffff;
    puVar6[4] = 0xffffffff;
    puVar6[5] = 0xffffffff;
    puVar6[7] = 0xffffffff;
    puVar6[8] = 0xffffffff;
    puVar6[9] = 0xffffffff;
    param_1 = param_1 + 1;
    puVar6[2] = 0;
    puVar6[6] = 0;
    puVar6[10] = 0;
    piVar9 = piVar9 + 2;
    puVar6 = puVar6 + 0xc;
    if (1 < param_1) {
      in_ECX[0xe6] = 0;
      if ((DAT_0127904c & 1) == 0) {
        DAT_0127904c = DAT_0127904c | 1;
        DAT_01279040 = 0;
        DAT_01279044 = 0;
        DAT_01279048 = 0;
      }
      in_ECX[0x98] = DAT_01279040;
      in_ECX[0x99] = DAT_01279044;
      in_ECX[0x9a] = DAT_01279048;
      if ((_DAT_0127906c & 1) == 0) {
        _DAT_0127906c = _DAT_0127906c | 1;
        DAT_01279060 = 0;
        DAT_01279064 = 0;
        DAT_01279068 = 0;
      }
      in_ECX[0x9b] = DAT_01279060;
      in_ECX[0x9c] = DAT_01279064;
      in_ECX[0x9d] = DAT_01279068;
      in_ECX[0xb0] = 0xffffffff;
      in_ECX[0xb1] = 0xffffffff;
      in_ECX[0xb2] = 0xffffffff;
      *(undefined1 *)(in_ECX + 0x78) = 1;
      *(undefined8 *)(in_ECX + 0xae) = 0;
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 007856e0  sr::srPlayer::vf00

void sr::srPlayer::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::Obfuscated::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00785710  sr::srPlayer::vf52

void sr::srPlayer::vf52(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  int iVar15;
  int in_ECX;
  int iVar16;
  uint uVar17;
  byte bVar18;
  int *piVar19;
  uint *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint local_3c;
  uint uStack_30;
  uint *puStack_2c;
  undefined **appuStack_18 [3];
  undefined **appuStack_c [3];
  
  piVar5 = DAT_0127905c;
  local_3c = (uint)((char)param_1 == '\0');
  uVar17 = (uint)((char)param_1 == '\0');
  uVar9 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar19 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  if ((&DAT_011e8cf4)[uVar9 * 2] != *(int *)(in_ECX + 0x11c)) {
    piVar19 = (int *)0x0;
  }
  bVar4 = false;
  cVar6 = HandleTable_QueryObject();
  if (((cVar6 == '\0') || (cVar6 = (**(code **)(*piVar5 + 0x1a8))(), cVar6 != '\0')) ||
     ((char)param_1 != '\0')) {
    cVar6 = Handle_GetState();
    if (cVar6 == '\0') {
      *(undefined1 *)(uVar17 + 0x3a4 + in_ECX) = 7;
      puVar12 = (uint *)(in_ECX + 0x3a8 + uVar17 * 8);
      iVar16 = 4;
      do {
        *puVar12 = DAT_01277b08;
        puVar12[1] = DAT_01277b0c;
        puVar12 = puVar12 + 4;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      if (*(int *)(in_ECX + 0x42c + uVar17 * 8) != 0) {
        pvVar13 = *(void **)(in_ECX + 0x428 + local_3c * 8);
        if (pvVar13 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar13,8,*(int *)((int)pvVar13 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar13 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0x428 + local_3c * 8) = 0;
        *(undefined4 *)(in_ECX + 0x42c + uVar17 * 8) = 0;
      }
    }
    else {
      uVar7 = (**(code **)(*piVar19 + 0x268))();
      *(undefined1 *)(uVar17 + 0x3a4 + in_ECX) = uVar7;
      puStack_2c = (uint *)(in_ECX + 0x408 + uVar17 * 4);
      uStack_30 = uStack_30 & 0xffffff00;
      puVar12 = (uint *)(in_ECX + 0x3a8 + uVar17 * 8);
      do {
        iVar16 = Table_GetSlotPtr(uStack_30);
        if (iVar16 != 0) {
          puVar10 = (uint *)Table_GetSlotPtr(uStack_30);
          iVar16 = (&DAT_011e8cf0)[(*puVar10 & 0xffff) * 2];
          if (((&DAT_011e8cf4)[(*puVar10 & 0xffff) * 2] == *puVar10) && (iVar16 != 0)) {
            cVar6 = (**(code **)(*piVar5 + 0xe0))((uint *)(iVar16 + 0x20));
            if (cVar6 != '\0') {
              *puVar12 = *(uint *)(iVar16 + 0x20);
              puVar12[1] = *(uint *)(iVar16 + 0x24);
              uVar11 = Wrap_GetOrdinal5020Value();
              puStack_2c[-8] = uVar11;
              uVar11 = Handle_QueryOrdinal();
              *puStack_2c = uVar11;
              bVar4 = true;
              goto LAB_0078591c;
            }
          }
          *puVar12 = DAT_01277b08;
          puVar12[1] = DAT_01277b0c;
        }
LAB_0078591c:
        puStack_2c = puStack_2c + 2;
        bVar8 = (char)uStack_30 + 1;
        puVar12 = puVar12 + 4;
        uStack_30 = CONCAT31(uStack_30._1_3_,bVar8);
      } while (bVar8 < 4);
      uVar9 = Getter_Field870();
      puStack_2c = (uint *)(in_ECX + 0x42c + local_3c * 8);
      if (uVar9 != *(uint *)(in_ECX + 0x42c + local_3c * 8)) {
        if ((int)uVar9 < 1) {
          pvVar13 = *(void **)(in_ECX + 0x428 + local_3c * 8);
          if (pvVar13 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar13,8,*(int *)((int)pvVar13 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar13 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(in_ECX + 0x428 + local_3c * 8) = 0;
        }
        else {
          uVar17 = -(uint)((int)((ulonglong)uVar9 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar9 * 8);
          puVar12 = (uint *)Mem_AllocWithTlsHeap
                                      (-(uint)(0xfffffffb < uVar17) | uVar17 + 4,DAT_011e86e0);
          if (puVar12 == (uint *)0x0) {
            std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01102068,1);
            appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
          }
          puVar10 = puVar12 + 1;
          *puVar12 = uVar9;
          _eh_vector_constructor_iterator_
                    (puVar10,8,uVar9,(_func_void_void_ptr *)&LAB_004e62c0,Mem_FreeIfSet);
          if (*(int *)(in_ECX + 0x428 + local_3c * 8) != 0) {
            uVar17 = *puStack_2c;
            if ((int)uVar9 < (int)*puStack_2c) {
              uVar17 = uVar9;
            }
            if (uVar17 != 0) {
              puVar12 = puVar10 + uVar17 * 2;
              do {
                uVar17 = uVar17 - 1;
                puVar20 = puVar12 + -2;
                puVar1 = (uint *)(*(int *)(in_ECX + 0x428 + local_3c * 8) + uVar17 * 8);
                if (puVar20 != puVar1) {
                  uVar2 = puVar1[1];
                  if ((int)uVar2 < 1) {
                    if (*puVar20 != 0) {
                    /* WARNING: Subroutine does not return */
                      Mem_FreeOrRelease(*puVar20,DAT_011e86d8);
                    }
                  }
                  else {
                    uVar3 = *puVar1;
                    if (uVar2 != puVar12[-1]) {
                      if (*puVar20 != 0) {
                    /* WARNING: Subroutine does not return */
                        Mem_FreeOrRelease(*puVar20,DAT_011e86d8);
                      }
                      puVar12[-1] = uVar2;
                      pvVar13 = (void *)std::bad_alloc::ctor_dtor
                                                  (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0)
                                                   | (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
                      if (pvVar13 == (void *)0x0) {
                        pvVar13 = (void *)0x0;
                      }
                      else {
                        _vector_constructor_iterator_
                                  (pvVar13,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
                      }
                      *puVar20 = (uint)pvVar13;
                    }
                    iVar16 = 0;
                    if (0 < (int)puVar12[-1]) {
                      do {
                        uVar2 = *puVar20;
                        *(undefined4 *)(uVar2 + iVar16 * 8) = *(undefined4 *)(uVar3 + iVar16 * 8);
                        *(undefined4 *)(uVar2 + 4 + iVar16 * 8) =
                             *(undefined4 *)(uVar3 + 4 + iVar16 * 8);
                        iVar16 = iVar16 + 1;
                      } while (iVar16 < (int)puVar12[-1]);
                    }
                  }
                }
                puVar12 = puVar20;
              } while (uVar17 != 0);
            }
            pvVar13 = *(void **)(in_ECX + 0x428 + local_3c * 8);
            if (pvVar13 != (void *)0x0) {
              _eh_vector_destructor_iterator_(pvVar13,8,*(int *)((int)pvVar13 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar13 + -4,DAT_011e86d8);
            }
          }
          *(uint **)(in_ECX + 0x428 + local_3c * 8) = puVar10;
        }
        *puStack_2c = uVar9;
      }
      uStack_30 = 0;
      if (0 < (int)uVar9) {
        do {
          if (uStack_30 != 1) {
            bVar8 = Table_ReadFlagByte(uStack_30);
            uVar17 = (uint)bVar8;
            piVar19 = (int *)(*(int *)(in_ECX + 0x428 + local_3c * 8) + uStack_30 * 8);
            if (uVar17 != piVar19[1]) {
              if (uVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(*piVar19,DAT_011e86d8);
              }
              puVar14 = (undefined4 *)Mem_AllocWithTlsHeap(uVar17 * 8,DAT_011e86e0);
              if (puVar14 == (undefined4 *)0x0) {
                std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_01102068,1)
                ;
                appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
              }
              if (-1 < (int)(uVar17 - 1)) {
                *puVar14 = 0;
                puVar14[1] = 0;
                puVar21 = puVar14;
                puVar22 = puVar14 + 2;
                for (iVar16 = (uVar17 - 1 & 0x1fffffff) * 2; iVar16 != 0; iVar16 = iVar16 + -1) {
                  *puVar22 = *puVar21;
                  puVar21 = puVar21 + 1;
                  puVar22 = puVar22 + 1;
                }
              }
              if (*piVar19 != 0) {
                uVar9 = piVar19[1];
                if ((int)uVar17 < piVar19[1]) {
                  uVar9 = uVar17;
                }
                while (uVar9 != 0) {
                  iVar16 = *piVar19;
                  uVar17 = uVar9 - 1;
                  puVar14[uVar17 * 2] = *(undefined4 *)(iVar16 + -8 + uVar9 * 8);
                  puVar14[uVar17 * 2 + 1] = *(undefined4 *)(iVar16 + 4 + uVar17 * 8);
                  uVar9 = uVar17;
                }
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(*piVar19,DAT_011e86d8);
              }
              *piVar19 = (int)puVar14;
              piVar19[1] = uVar17;
            }
            bVar18 = 0;
            puStack_2c = (uint *)((uint)puStack_2c & 0xffffff00);
            if (bVar8 != 0) {
              iVar16 = 0;
              do {
                iVar15 = HandleTable_ResolveIndexed2(uStack_30,puStack_2c);
                puVar12 = (uint *)(iVar15 + 0x20);
                if (iVar15 == 0) {
                  puVar12 = &DAT_01277b08;
                }
                iVar15 = *(int *)(*(int *)(in_ECX + 0x428 + local_3c * 8) + uStack_30 * 8);
                *(uint *)(iVar16 + iVar15) = *puVar12;
                bVar18 = bVar18 + 1;
                *(uint *)(iVar16 + 4 + iVar15) = puVar12[1];
                iVar16 = iVar16 + 8;
                puStack_2c = (uint *)CONCAT31(puStack_2c._1_3_,bVar18);
              } while (bVar18 < bVar8);
            }
          }
          uStack_30 = uStack_30 + 1;
        } while ((int)uStack_30 < (int)uVar9);
      }
      if (bVar4) {
        return;
      }
    }
    cVar6 = (**(code **)(*piVar5 + 0xd4))();
    if (cVar6 == '\0') {
      (**(code **)(*piVar5 + 0x22c))(in_ECX,param_1,0);
    }
  }
  return;
}



// 00785d40  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(double param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined1 local_ac [88];
  undefined **local_54;
  undefined1 local_50;
  int local_c;
  int local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_ac;
  if (param_1 != 0.0) {
    local_c = 0;
    local_8 = -0x80000000;
    local_50 = 0;
    local_54 = vftable;
    iVar1 = HandleTable_ResolvePtr();
    if (((iVar1 != 0) && (iVar1 = HandleTable_ResolvePtr(), iVar1 != 0)) &&
       (iVar1 = Table_GetEntryIfValidB(), iVar1 != 0)) {
      Obj_CopyStateFrom(iVar1 + 0x10);
    }
    uVar2 = (undefined4)((ulonglong)param_1 >> 0x20);
    if (*(int *)(in_ECX + 0x1ec) == 0) {
      uVar2 = ctor_dtor(SUB84(param_1,0),uVar2,&local_54);
      iVar1 = *(int *)(in_ECX + 0x1e8);
      iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),uVar2);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    else {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1e8) + 4);
      if (iVar1 == -0x10) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(iVar1 + 0x58);
      }
      if ((local_c == *piVar4) && (local_8 == piVar4[1])) {
        *(double *)(iVar1 + 8) = param_1 + *(double *)(iVar1 + 8);
      }
      else {
        uVar2 = ctor_dtor(SUB84(param_1,0),uVar2,&local_54);
        Havok::hk_008f4910_dup(uVar2);
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_ac);
  return;
}



// 00785eb0  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(undefined **param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  undefined1 local_ac [72];
  undefined4 local_64;
  undefined4 local_60;
  undefined **local_5c;
  undefined1 local_58;
  undefined **local_54;
  undefined1 local_50;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_ac;
  if ((float)param_1 != 0.0) {
    local_14 = 0;
    local_10 = -0x80000000;
    local_58 = 0;
    local_5c = vftable;
    iVar1 = HandleTable_ResolvePtr();
    if (((iVar1 != 0) && (iVar1 = HandleTable_ResolvePtr(), iVar1 != 0)) &&
       (iVar1 = Table_GetEntryIfValidB(), iVar1 != 0)) {
      Obj_CopyStateFrom(iVar1 + 0x10);
    }
    if (*(int *)(in_ECX + 0x1f8) == 0) {
      Netlib::Moniker::ctor_dtor(&local_5c);
      local_54 = vftable;
      iVar1 = *(int *)(in_ECX + 500);
      local_c = local_64;
      local_5c = param_1;
      local_8 = local_60;
      local_50 = 0;
      iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_5c);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(*(int *)(in_ECX + 500) + 4);
      if (iVar1 == -0x10) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(iVar1 + 0x58);
      }
      if ((local_14 == *piVar3) && (local_10 == piVar3[1])) {
        *(float *)(iVar1 + 8) = (float)param_1 + *(float *)(iVar1 + 8);
      }
      else {
        Netlib::Moniker::ctor_dtor(&local_5c);
        local_c = local_64;
        local_54 = vftable;
        local_5c = param_1;
        local_8 = local_60;
        local_50 = 0;
        Havok::hk_008f4910_dup(&local_5c);
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_ac);
  return;
}



// 00786070  Vec_AssignArrayOfPairs

/* AI name (med): Reallocates 8-byte pair array and copies elements */

int * Vec_AssignArrayOfPairs(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  uint *puVar9;
  int local_8;
  
  if (in_ECX != param_1) {
    uVar2 = param_1[1];
    if ((int)uVar2 < 1) {
      pvVar6 = (void *)*in_ECX;
      if (pvVar6 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar6,8,*(int *)((int)pvVar6 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
      }
    }
    else {
      param_1 = (int *)*param_1;
      if (uVar2 != in_ECX[1]) {
        pvVar6 = (void *)*in_ECX;
        if (pvVar6 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar6,8,*(int *)((int)pvVar6 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
        }
        in_ECX[1] = uVar2;
        uVar8 = -(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 8);
        puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
        if (puVar5 == (uint *)0x0) {
          puVar9 = (uint *)0x0;
        }
        else {
          puVar9 = puVar5 + 1;
          *puVar5 = uVar2;
          _eh_vector_constructor_iterator_
                    (puVar9,8,uVar2,(_func_void_void_ptr *)&LAB_004e62c0,Mem_FreeIfSet);
        }
        *in_ECX = (int)puVar9;
      }
      local_8 = 0;
      if (0 < in_ECX[1]) {
        do {
          piVar1 = (int *)(*in_ECX + local_8 * 8);
          if (piVar1 != param_1) {
            uVar2 = param_1[1];
            if ((int)uVar2 < 1) {
              if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
              }
            }
            else {
              iVar3 = *param_1;
              if (uVar2 != piVar1[1]) {
                if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
                }
                piVar1[1] = uVar2;
                pvVar6 = (void *)std::bad_alloc::ctor_dtor
                                           (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                                            (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
                if (pvVar6 == (void *)0x0) {
                  pvVar6 = (void *)0x0;
                }
                else {
                  _vector_constructor_iterator_
                            (pvVar6,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
                }
                *piVar1 = (int)pvVar6;
              }
              iVar7 = 0;
              if (0 < piVar1[1]) {
                do {
                  iVar4 = *piVar1;
                  *(undefined4 *)(iVar4 + iVar7 * 8) = *(undefined4 *)(iVar3 + iVar7 * 8);
                  *(undefined4 *)(iVar4 + 4 + iVar7 * 8) = *(undefined4 *)(iVar3 + 4 + iVar7 * 8);
                  iVar7 = iVar7 + 1;
                } while (iVar7 < piVar1[1]);
              }
            }
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 2;
        } while (local_8 < in_ECX[1]);
      }
    }
  }
  return in_ECX;
}



// 00786250  Vec_EmplaceIndexFromIter

/* AI guess (low): Vec_EmplaceIndexFromIter - Computes element index from iterator then helper call
   AI name (med): Element index from iterator then helper call */

void Vec_EmplaceIndexFromIter(int *param_1,int param_2,undefined4 param_3)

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
  Vector_ReserveSafe(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 007862a0  sr::srPlayer::vf03

void sr::srPlayer::vf03(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54801;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    List_InsertNodeValue(in_ECX);
    iVar1 = Mem_AllocWithTlsHeap(0x168,DAT_01942e4c);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01102068,1);
      local_24[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    uVar2 = Netlib::UserIdentifier::ctor_dtor(in_ECX);
    local_4 = 0xffffffff;
    StateOfWorld_QueueApply(uVar2);
    iVar1 = Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01102068,1);
      local_24[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 1;
    uVar2 = Adept::PlayerIdentifier::ctor_dtor(in_ECX,*(undefined4 *)(in_ECX + 0x128));
    local_4 = 0xffffffff;
    StateOfWorld_QueueApply(uVar2);
    iVar1 = Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102068,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 2;
    uVar2 = Adept::PlayerIdentifier::ctor_dtor(in_ECX,*(undefined1 *)(in_ECX + 0x220));
    local_4 = 0xffffffff;
    StateOfWorld_QueueApply(uVar2);
  }
  ExceptionList = local_c;
  return;
}



// 00786430  sr::srPlayer::vf54

void sr::srPlayer::vf54(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  void *pvVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint *puVar12;
  int *local_18;
  int local_14;
  undefined **local_c [3];
  
  *(undefined1 *)(in_ECX + 0x3a4) = *(undefined1 *)(in_ECX + 0x3a5);
  puVar10 = (undefined4 *)(in_ECX + 1000);
  puVar5 = (undefined4 *)(in_ECX + 0x3a8);
  iVar11 = 4;
  do {
    *puVar5 = puVar5[2];
    puVar5[1] = puVar5[3];
    *puVar10 = puVar10[1];
    puVar10[8] = puVar10[9];
    puVar5 = puVar5 + 4;
    puVar10 = puVar10 + 2;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  piVar1 = (int *)(in_ECX + 0x428);
  if (piVar1 != (int *)(in_ECX + 0x430)) {
    uVar3 = *(uint *)(in_ECX + 0x434);
    if ((int)uVar3 < 1) {
      pvVar7 = (void *)*piVar1;
      if (pvVar7 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar7,8,*(int *)((int)pvVar7 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
      }
    }
    else {
      local_18 = *(int **)(in_ECX + 0x430);
      if (uVar3 != *(uint *)(in_ECX + 0x42c)) {
        pvVar7 = (void *)*piVar1;
        if (pvVar7 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar7,8,*(int *)((int)pvVar7 + -4),Mem_FreeIfSet);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x42c) = uVar3;
        uVar9 = -(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 8);
        puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
        if (puVar6 == (uint *)0x0) {
          puVar12 = (uint *)0x0;
        }
        else {
          puVar12 = puVar6 + 1;
          *puVar6 = uVar3;
          _eh_vector_constructor_iterator_
                    (puVar12,8,uVar3,(_func_void_void_ptr *)&LAB_004e62c0,Mem_FreeIfSet);
        }
        *piVar1 = (int)puVar12;
      }
      local_14 = 0;
      if (0 < *(int *)(in_ECX + 0x42c)) {
        do {
          piVar2 = (int *)(*piVar1 + local_14 * 8);
          if (piVar2 != local_18) {
            uVar3 = local_18[1];
            if ((int)uVar3 < 1) {
              if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(*piVar2,DAT_011e86d8);
              }
            }
            else {
              iVar11 = *local_18;
              if (uVar3 != piVar2[1]) {
                if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(*piVar2,DAT_011e86d8);
                }
                piVar2[1] = uVar3;
                pvVar7 = (void *)Mem_AllocWithTlsHeap
                                           (-(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) |
                                            (uint)((ulonglong)uVar3 * 8),DAT_011e86e0);
                if (pvVar7 == (void *)0x0) {
                  std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102068,1);
                  local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
                }
                _vector_constructor_iterator_
                          (pvVar7,8,uVar3,(_func_void_ptr_void_ptr *)&LAB_00409360);
                *piVar2 = (int)pvVar7;
              }
              iVar8 = 0;
              if (0 < piVar2[1]) {
                do {
                  iVar4 = *piVar2;
                  *(undefined4 *)(iVar4 + iVar8 * 8) = *(undefined4 *)(iVar11 + iVar8 * 8);
                  *(undefined4 *)(iVar4 + 4 + iVar8 * 8) = *(undefined4 *)(iVar11 + 4 + iVar8 * 8);
                  iVar8 = iVar8 + 1;
                } while (iVar8 < piVar2[1]);
              }
            }
          }
          local_14 = local_14 + 1;
          local_18 = local_18 + 2;
        } while (local_14 < *(int *)(in_ECX + 0x42c));
      }
    }
  }
  return;
}



// 00786680  Vec_PushBackDword

/* AI name (med): appends dword, growing when needed */

void Vec_PushBackDword(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_ReserveSafe(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 007866d0  sr::srPlayer::vf4B

void sr::srPlayer::vf4B(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_4 == *(int *)(in_ECX + 0x11c)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  if (((param_1 != 0) && (param_1 != iVar3)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
    iVar3 = std::bad_alloc::ctor_dtor(0xc0,&DAT_01942e4c);
    if (iVar3 == 0) {
      local_c = 0;
    }
    else {
      local_c = Class_CopyCtor(param_1);
    }
    ::Vec_PushBackDword(&local_c);
  }
  return;
}



// 00786780  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x007867e5) */

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int in_ECX;
  int local_28;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined **local_14 [4];
  
  if (*(undefined4 **)(in_ECX + 0x2d4) != *(undefined4 **)(in_ECX + 0x2d8)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(**(undefined4 **)(in_ECX + 0x2d4),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x2d4) != *(int *)(in_ECX + 0x2d8)) {
    *(int *)(in_ECX + 0x2d8) = *(int *)(in_ECX + 0x2d4);
  }
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  local_28 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x11c)) {
    local_28 = 0;
  }
  local_1c = DAT_01279074 + 0x18c;
  local_18 = 0;
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  do {
    if (iVar4 == 0) {
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if ((cVar2 != '\0') && (iVar4 != local_28)) {
      puVar5 = (undefined1 *)Mem_AllocWithTlsHeap(0xc0,DAT_01942e4c);
      if (puVar5 == (undefined1 *)0x0) {
        std::exception::exception((exception *)local_14,&PTR_s_bad_allocation_01102068,1);
        local_14[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_14,(ThrowInfo *)&DAT_01050758);
      }
      *(undefined4 *)(puVar5 + 4) = 0;
      Transform_InitIdentity();
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 0xb0) = 0;
      puVar5[2] = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(iVar4 + 4);
      iVar4 = *(int *)(in_ECX + 0x2d4);
      local_20 = puVar5;
      if ((iVar4 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x2dc) - iVar4 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x2d8) - iVar4 >> 2))) {
        Vector_ReserveSafe(*(undefined4 *)(in_ECX + 0x2d8),1,&local_20);
      }
      else {
        puVar1 = *(undefined4 **)(in_ECX + 0x2d8);
        *puVar1 = puVar5;
        *(undefined4 **)(in_ECX + 0x2d8) = puVar1 + 1;
      }
    }
    iVar4 = Cache_FindNextEntry();
  } while( true );
}



// 00786a90  State_TickWhenInGameMode

/* AI guess (low): State_TickWhenInGameMode - ticks subsystem only in state 7
   AI name (med): Ticks subsystem only in state 7 */

void State_TickWhenInGameMode(void)

{
  if (DAT_0193e588 == 7) {
    Obj_GetSubobjectAt0xFB8();
    if (DAT_0193f658 != 0) {
      Net_BuildHiveTransactionRequest();
      return;
    }
  }
  return;
}



// 00786ae0  sr::CSrMessageBasedQosManager::ctor_dtor

void sr::CSrMessageBasedQosManager::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Netlib::CMessageBasedQosManager::ctor_dtor();
  *in_ECX = vftable;
  return;
}



// 00786bc0  Lookup_FindInGlobalTable

/* AI guess (low): Unk_Leaf_00786bc0 - Small leaf, no callees or strings
   AI name (med): Searches global table for entry matching key pair */

int Lookup_FindInGlobalTable(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = &DAT_0153cdc0;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if (param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x48);
      }
      if ((*(int *)(iVar1 + 0x50) == *piVar2) && (*(int *)(iVar1 + 0x54) == piVar2[1])) {
        return iVar1;
      }
    }
    piVar3 = piVar3 + 1;
    if (0x153cdcf < (int)piVar3) {
      return 0;
    }
  } while( true );
}



// 00786c10  sr::srApplication::vf30

void sr::srApplication::vf30(void)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e54836;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  iStack_4 = 0;
  if ((char)DAT_01278c34[1] != '\0') {
    (**(code **)(*DAT_01278c34 + 0x14))("leaving game");
    piVar2 = DAT_019578f0;
    if (DAT_019578f0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_019578f0 == (int *)0x0) {
        if ((DAT_019578ec & 1) == 0) {
          DAT_019578ec = DAT_019578ec | 1;
          iStack_4._0_1_ = 1;
          LockFreeList_Push(1,"srm:leavegame");
          iStack_4 = (uint)iStack_4._1_3_ << 8;
        }
        DAT_019578f0 = &DAT_019578e0;
      }
      piVar2 = DAT_019578f0;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      Log_PrintFormatted(piVar2,&DAT_00f0b108);
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00786d00  Shell_UnloadMpState

/* AI name (high): application-state log, unloads multiplayer shell state */

undefined4 Shell_UnloadMpState(int param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54876;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_01957904;
  if (DAT_01957904 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957904 == (int *)0x0) {
      if ((DAT_01957900 & 1) == 0) {
        DAT_01957900 = DAT_01957900 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957904 = &DAT_019578f4;
    }
    piVar3 = DAT_01957904;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"unloading mp shell state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  if (DAT_01101628 != '\0') {
    GameSearch_Stop();
  }
  if (DAT_011019d8 != '\0') {
    Net_GameSearchStop();
  }
  cVar2 = Class_HasEntriesBool();
  if (cVar2 != '\0') {
    Network_StopSessionEnum();
  }
  Char_SetIfChanged(0);
  Audio_CallVirt2cAndRender();
  if (param_1 != 0) {
    cVar2 = Key_CompareNotEqual(&DAT_01942ca0);
    if (cVar2 == '\0') goto LAB_00786e28;
  }
  Wrap_GlobalVtbl0x1c();
  Network_Shutdown();
LAB_00786e28:
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  Session_CreateShadowrun();
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 1;
}



// 00786ec0  Netlib::DyconetConnectionIdentifier::ctor_dtor

void Netlib::DyconetConnectionIdentifier::ctor_dtor
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined **local_54;
  undefined1 local_50;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_60;
  local_5c = param_1;
  local_60 = param_5;
  local_58 = DAT_01278c34;
  if (*param_2 == 1) {
    cVar1 = Net_IsLoggedInUser();
    if (cVar1 != '\0') {
      uVar2 = Obj_GetNestedDword200();
      if (1 < uVar2) {
        cVar1 = Session_CheckReadyState();
        if (cVar1 != '\0') {
          UserIdentifier::ctor_dtor(param_3,local_60,param_4,param_6);
        }
        goto LAB_00786f9d;
      }
    }
  }
  local_c = 0;
  local_8 = 0x80000000;
  local_50 = 0;
  local_54 = vftable;
  Random_GenerateNonZeroToken();
  local_50 = 0;
  Adept_NetworkInit(local_5c,param_2,param_3,&PTR_vftable_01101d18,param_4,local_60,1,&local_54,
                    param_6);
LAB_00786f9d:
  *(undefined1 *)(in_ECX + 0x1c6) = 1;
  __security_check_cookie(local_4 ^ (uint)&local_60);
  return;
}



// 00786fc0  Cfg_ComputeLimitAndApply

/* AI guess (low): Cfg_ComputeLimitAndApply - computes clamped limit from several sources, applies
   it
   AI name (med): Computes clamped limit from several sources */

void Cfg_ComputeLimitAndApply(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 auStackY_ac [128];
  int iStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e548a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_ac + 0x88));
  uStack_4 = 0;
  cVar1 = Obj_GetFlagAF8();
  if (cVar1 != '\0') {
    uVar4 = 0x10;
    if (DAT_01942c0c != '\0') {
      uVar4 = *(uint *)(DAT_01942c08 + 0x2e0);
    }
    if ((DAT_0127905c != 0) && (DAT_0193e588 == 7)) {
      iVar2 = Obj_GetSubobjectAt0xFB8();
      iStack_14 = *(int *)(iVar2 + 0x20);
      uStack_10 = *(undefined4 *)(iVar2 + 0x24);
      iVar2 = (**(code **)(*in_ECX + 0x90))();
      if (iVar2 != 0) {
        cVar1 = Query_IsListEmpty();
        if ((cVar1 == '\0') && (cVar1 = Obj_IsStateTwo(), cVar1 == '\0')) {
          if (DAT_011b63eb == '\0') {
            iVar2 = Table_GetValueByKey(&iStack_14);
          }
          else {
            iVar2 = Table_GetValueById(&iStack_14);
          }
        }
        else {
          iVar2 = Vec_GetEntryField18(&iStack_14);
        }
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0x44) < uVar4) {
            uVar4 = *(uint *)(iVar2 + 0x44);
          }
        }
      }
    }
    uVar3 = (**(code **)(*in_ECX + 0xac))();
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    uVar3 = uVar4;
    if (DAT_0193e588 == 7) {
      cVar1 = Query_IsListEmpty();
      if ((cVar1 == '\0') && (cVar1 = Obj_IsStateTwo(), cVar1 == '\0')) {
        if ((DAT_0193e588 == 7) &&
           (((cVar1 = Query_StateEqualsOne(), cVar1 != '\0' && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)
             ) && (iStack_14 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[iStack_14] != 0)))) {
          iVar2 = Cache_GetOrCreateEntry(&iStack_14);
          uVar3 = *(uint *)(iVar2 + 0x100);
          if (uVar4 < *(uint *)(iVar2 + 0x100)) {
            uVar3 = uVar4;
          }
        }
      }
      else {
        iVar2 = Obj_GetSubobjectAt0xFB8();
        if (*(byte *)(iVar2 + 200) < uVar4) {
          uVar3 = (uint)*(byte *)(iVar2 + 200);
        }
      }
    }
    Class_SetFlagAndNotify(uVar3);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 007871a0  sr::srApplication::vf2B

uint sr::srApplication::vf2B(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = 0x10;
  if (*(char *)(in_ECX + 0x1da) != '\0') {
    if (*(int *)(DAT_01278c34 + 0x130) == 2) {
      uVar4 = *(uint *)(DAT_01278c34 + 0x134) / 1000;
      if (uVar4 < 0x6c) {
        uVar4 = 6;
      }
      else if (uVar4 < 0xa3) {
        uVar4 = 8;
      }
      else if (uVar4 < 0xd9) {
        uVar4 = 10;
      }
      else if (uVar4 < 0x110) {
        uVar4 = 0xc;
      }
      else {
        uVar4 = (-(uint)(uVar4 < 0x1b3) & 0xfffffffe) + 0x10;
      }
    }
    else if ((((*(int *)(DAT_01278c34 + 0x130) == 1) && (DAT_0193e588 == 7)) &&
             ((cVar2 = Query_IsListEmpty(), cVar2 != '\0' ||
              (cVar2 = Obj_IsStateTwo(), cVar2 != '\0')))) && (DAT_0193f1c8 != 0)) {
      puVar1 = (uint *)(DAT_0193f1c8 + 0x1e0);
      cVar2 = Class_IsDefaultRange();
      if (cVar2 == '\0') {
        uVar4 = *puVar1 / 1000;
        if (uVar4 < 0x6c) {
          uVar4 = 6;
        }
        else if (uVar4 < 0xa3) {
          uVar4 = 8;
        }
        else if (uVar4 < 0xd9) {
          uVar4 = 10;
        }
        else if (uVar4 < 0x110) {
          uVar4 = 0xc;
        }
        else {
          uVar4 = (-(uint)(uVar4 < 0x1b3) & 0xfffffffe) + 0x10;
        }
      }
    }
  }
  if ((DAT_019401c8 != 7) || (uVar3 = Obj_GetNestedDword200(), uVar3 <= uVar4)) {
    uVar3 = uVar4;
  }
  return uVar3;
}



// 007872f0  Game_UpdateCooldownState

/* AI guess (low): Game_UpdateCooldownState - Updates state with float on game mode 7
   AI name (med): Updates state with float on game mode 7 */

void Game_UpdateCooldownState(char param_1,float param_2)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  if (DAT_0193e588 == 7) {
    cVar2 = Query_IsListEmpty();
    if (cVar2 == '\0') {
      iVar4 = Obj_GetSubobjectAt0xFB8();
      if (*(int *)(iVar4 + 4) == 0) {
        fVar1 = *(float *)(iVar4 + 0xc);
        cVar2 = *(char *)(iVar4 + 8);
        cVar3 = (**(code **)(*DAT_0193f658 + 8))();
        if ((cVar3 == '\0') || (param_1 == '\0')) {
          param_2 = 0.0;
          cVar2 = '\0';
        }
        else if (cVar2 == '\0') {
          cVar2 = '\x01';
          if (param_2 < 0.0) {
            param_2 = 5.9;
          }
        }
        else {
          param_2 = fVar1 - 1.0;
        }
        Net_SendHiveTransactionRequest(cVar2,param_2);
      }
    }
  }
  return;
}



// 007873c0  Net_RefreshAuthorityFlag

/* AI guess (low): Net_RefreshAuthorityFlag - state 7 check then vtable call on helper
   AI name (med): State 7 check then vtable call on helper */

void Net_RefreshAuthorityFlag(void)

{
  char cVar1;
  
  if (((DAT_0193e588 == 7) && (cVar1 = Query_IsListEmpty(), cVar1 == '\0')) &&
     (Obj_GetSubobjectAt0xFB8(), DAT_0193f658 != (int *)0x0)) {
    cVar1 = (**(code **)(*DAT_0193f658 + 8))();
    Net_BuildHiveTransactionRequest(cVar1 == '\0');
  }
  return;
}



// 00787410  sr::CSrMessageBasedQosManager::vf0B

void sr::CSrMessageBasedQosManager::vf0B(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x71);
  return;
}



// 00787430  SharedPtr_CopyAssign

/* AI name (med): refcounted pointer copy assign */

void SharedPtr_CopyAssign(int *param_1)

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
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0078746c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar1 + -4));
  return;
}



// 00787510  Member_SetRefPtrAndFlags

/* AI name (med): swaps refcounted pointer at +0x68, sets flag bytes */

void Member_SetRefPtrAndFlags
               (undefined1 param_1,char param_2,int param_3,undefined8 param_4,undefined2 param_5,
               undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined1 param_9,
               undefined1 param_10,undefined1 param_11,undefined1 param_12)

{
  LONG LVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x86) = param_1;
  *(undefined8 *)(in_ECX + 0x6c) = param_4;
  *(char *)(in_ECX + 0x85) = param_2;
  *(undefined2 *)(in_ECX + 0x74) = param_5;
  if (param_2 != '\0') {
    if (*(int *)(in_ECX + 0x68) != 0) {
      LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x68) + -4));
      if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(int *)(in_ECX + 0x68) + -4,DAT_011e86d8);
      }
    }
    *(int *)(in_ECX + 0x68) = param_3;
    if (param_3 != 0) {
      InterlockedIncrement((LONG *)(param_3 + -4));
    }
    *(undefined4 *)(in_ECX + 0x78) = param_6;
    *(undefined4 *)(in_ECX + 0x7c) = param_7;
    *(undefined1 *)(in_ECX + 0x80) = param_8;
    *(undefined1 *)(in_ECX + 0x81) = param_9;
    *(undefined1 *)(in_ECX + 0x82) = param_10;
    *(undefined1 *)(in_ECX + 0x83) = param_11;
    *(undefined1 *)(in_ECX + 0x84) = param_12;
  }
  if (param_3 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_3 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(param_3 + -4),DAT_011e86d8);
    }
  }
  return;
}



// 007875e0  Shell_LoadMpState

/* AI name (high): logs "loading mp shell state", sets up shell */

void Shell_LoadMpState(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e548e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_01957918;
  if (DAT_01957918 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    if (DAT_01957918 == (int *)0x0) {
      if ((DAT_01957914 & 1) == 0) {
        DAT_01957914 = DAT_01957914 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957918 = &DAT_01957908;
    }
    piVar3 = DAT_01957918;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"loading mp shell state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  std::bad_alloc::ctor_dtor();
  Net_ResetRetryState_006326c0(30000);
  if (DAT_01942c0c != '\0') {
    Net_ResetUsersState();
  }
  Audio_CallVirt2cAndRender();
  Audio_SetField138AndRender(32000);
  Logger_SetupChannel();
  *(undefined8 *)(in_ECX + 0x268) = *(undefined8 *)(DAT_01279928 + 0x30);
  Connect_EnsureParamError();
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = Obj_GetFlagAF8();
    if ((cVar1 != '\0') && ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
      DAT_0193f670 = 0;
      Wrap_AuthorizeFactoryTxn(0,0);
    }
    piVar3 = DAT_0193f658;
    if (DAT_0193f658 != (int *)0x0) {
      cVar1 = Query_IsListEmpty();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*piVar3 + 8))();
        if (cVar1 != '\0') {
          Net_BuildHiveTransactionRequest(0);
        }
        for (uVar4 = 0; uVar4 < 0x10; uVar4 = uVar4 + 4) {
          if (*(int *)((int)&DAT_0153cdc0 + uVar4) != 0) {
            iVar2 = __RTDynamicCast(*(int *)((int)&DAT_0153cdc0 + uVar4),0,
                                    &Netlib::LocalUser::RTTI_Type_Descriptor,
                                    &sr::SrLocalUser::RTTI_Type_Descriptor,0);
            *(undefined4 *)(iVar2 + 0xcc4) = 0x80000000;
            *(undefined1 *)(iVar2 + 0xc84) = 0;
            Net_SendHiveTransactionRequest(iVar2 + 8,iVar2 + 0xc80);
          }
        }
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x1c6) = 1;
  *(undefined4 *)(in_ECX + 0x1ec) = 1;
  Char_SetIfChanged(0);
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00787840  Game_TickByState

/* AI guess (low): Game_TickByState - per-frame state checks, audio and bitstream helpers
   AI name (med): Per-frame state checks, audio and bitstream helpers */

void Game_TickByState(void)

{
  undefined *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_a6 [2];
  undefined1 auStack_a4 [56];
  undefined1 auStack_6c [96];
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e54926;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_a6 + -10));
  uStack_4 = 0;
  NetState_GetPairOrDefault();
  piVar2 = DAT_0127905c;
  if ((DAT_0193e588 != 0) && (DAT_0193f480 == 1)) {
    puVar1 = *(undefined **)(in_ECX + 0xd4);
    if ((puVar1 == &DAT_01942da0) || (puVar1 == &DAT_01942de0)) {
      iVar4 = Obj_GetSubobjectAt0xFB8();
      if (*(char *)(iVar4 + 8) != '\0') {
        Wrap_AuthorizeFactoryTxn(0,0x40a00000);
      }
      cVar3 = Net_AllClientsReady();
      if (cVar3 != '\0') {
        Net_UpdateMigrationState();
      }
    }
    else if (puVar1 == &DAT_01942ce0) {
      cVar3 = (**(code **)(*DAT_0127905c + 0x8c))();
      if (cVar3 == '\0') {
        (**(code **)(*piVar2 + 0x98))(1);
      }
    }
  }
  if ((*(undefined **)(in_ECX + 0xd4) == &DAT_01942ce0) && (DAT_0193e588 == 7)) {
    if ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) == 0) {
      Dyconet_CreateHiveTransactionRequest(1);
    }
    cVar3 = Obj_GetFlagAF8();
    if ((((cVar3 != '\0') && (DAT_0193e588 != 0)) && (DAT_0193e52c == 1)) &&
       ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
      Init_InvalidSentinelFields();
      Netlib::Bitstream::ctor_dtor(0x200,0,0);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      cVar3 = Snapshot_CaptureRenderState();
      if (cVar3 != '\0') {
        Netlib::Bitstream::vf03(0);
        Obj_DestroyMembers(auStack_6c);
        Netlib::Bitstream::vf04();
        Audio_RenderTick(auStack_a4);
      }
      uStack_4 = uStack_4 & 0xffffff00;
      Netlib::Bitstream::ctor_dtor();
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00787a30  Net_CreateConnectionIdentifier

/* AI name (high): constructs DyconetConnectionIdentifier object */

void Net_CreateConnectionIdentifier(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar3 = param_2 + 0x6b;
  piVar2 = param_2 + 0x3d;
  uVar1 = (**(code **)(*param_2 + 8))(piVar2,piVar3,0);
  Netlib::DyconetConnectionIdentifier::ctor_dtor(param_1,param_2 + 0x3b,uVar1,piVar2,piVar3,uVar4);
  return;
}



// 00787a70  DyconetConn_CreateIdentifier

/* AI name (med): builds dyconet connection identifier when cookie valid */

void DyconetConn_CreateIdentifier(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [20];
  undefined1 local_1e4 [268];
  undefined1 local_d8 [200];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5495b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_200;
  ExceptionList = &local_c;
  if (*param_2 == 0) {
    local_1fc = DAT_01278c34;
    Netlib_KeyPair_Dtor(DAT_01106d90 ^ (uint)(local_1f8 + -0x18));
    local_4 = 0;
    cVar1 = Wrap_0069d440(param_3,local_1f8);
    if (cVar1 != '\0') {
      local_200 = 1;
      Netlib::DyconetConnectionIdentifier::ctor_dtor
                (param_1,param_2,&local_200,local_1e4,local_d8,0);
    }
    local_4 = 0xffffffff;
    Dtor_FreeSelf();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_200);
  return;
}



// 00787b60  Game_PickBalancedTeamCode

/* AI name (med): Counts members per team bitmask, returns team code 8/12/16 */

undefined4 Game_PickBalancedTeamCode(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_c [3];
  
  if (DAT_0193e588 == 7) {
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    iVar2 = Obj_GetNestedPtrPlus8();
    iVar1 = *(int *)(iVar2 + 0x54);
    while (iVar1 != iVar2 + 0x60) {
      iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0x54);
      uVar5 = *(uint *)(iVar3 + 0x1dc);
      iVar3 = 0;
      do {
        uVar4 = __allshl();
        if ((uVar4 & uVar5) != 0) {
          local_c[iVar3] = local_c[iVar3] + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
    }
    uVar5 = (uint)(local_c[0] <= local_c[1]);
    if (local_c[uVar5] <= local_c[2]) {
      uVar5 = 2;
    }
    if (uVar5 == 0) {
      return 8;
    }
    if (uVar5 == 1) {
      return 0xc;
    }
  }
  return 0x10;
}



// 00787c40  sr::srApplication::vf2C

void sr::srApplication::vf2C(short param_1,undefined1 *param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int iStack_90;
  undefined8 uStack_8c;
  undefined2 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int *piStack_6c;
  undefined1 auStack_50 [3];
  undefined1 local_4d;
  int local_4c;
  uint local_48;
  int *local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined1 *local_24;
  uint local_20;
  undefined8 local_1c;
  undefined2 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e549a0;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_50;
  ExceptionList = &local_c;
  local_24 = param_2;
  local_4d = 0;
  local_48 = local_48 & 0xffffff00;
  local_38 = local_38 & 0xffffff00;
  uVar9 = 0;
  local_30 = local_30 & 0xffffff00;
  local_20 = local_20 & 0xffffff00;
  local_34 = local_34 & 0xffffff00;
  local_44 = (int *)((uint)local_44 & 0xffffff00);
  local_40 = local_40 & 0xffffff00;
  Singleton_GetLazy();
  piStack_6c = (int *)0x787cb0;
  String_AssignCStr();
  piStack_6c = &local_4c;
  local_4 = 0;
  uStack_70 = 0x787cc3;
  String_AssignFromUtf8();
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_3c != 0) {
    piStack_6c = (int *)0x787cdd;
    LVar5 = InterlockedDecrement((LONG *)(local_3c + -4));
    if (LVar5 == 0) {
      piStack_6c = (int *)(local_3c + -4);
                    /* WARNING: Subroutine does not return */
      uStack_70 = 0x787cf5;
      Mem_FreeOrRelease();
    }
  }
  uVar8 = DAT_01940c44;
  local_1c = DAT_01940c3c;
  local_14 = DAT_01940c44;
  if (param_2 != (undefined1 *)0x0) {
    if (((((DAT_0193e588 == 7) && (sVar4 = Checksum_XorFourShorts(), param_1 == sVar4)) &&
         (DAT_0193e588 != 0)) && ((DAT_0193e52c == 1 && (DAT_0193e530 == 1)))) &&
       ((cVar2 = Obj_IsReadyState(), cVar2 == '\0' &&
        ((cVar2 = Get_Byte0x12DC(), iVar7 = DAT_0127905c, cVar2 != '\0' && (DAT_0127905c != 0))))))
    {
      iVar6 = Obj_GetSubobjectAt0xFB8();
      if (DAT_0193f658 == 0) {
        uVar3 = Obj_GetFlagAF8();
      }
      else {
        uVar3 = State_IsReadyOrFinished();
      }
      local_28 = *(undefined4 *)(iVar6 + 0x24);
      local_38 = CONCAT31(local_38._1_3_,uVar3);
      uVar9 = *(undefined4 *)(iVar6 + 0x20);
      local_30 = CONCAT31(local_30._1_3_,(char)*(undefined4 *)(iVar7 + 200));
      piStack_6c = (int *)0x787ddf;
      iVar7 = HandleTable_ResolveIndexed();
      local_20 = CONCAT31(local_20._1_3_,(char)*(undefined4 *)(iVar7 + 0x54));
      piStack_6c = (int *)0x787def;
      iVar7 = HandleTable_ResolveIndexed();
      local_34 = CONCAT31(local_34._1_3_,(char)*(undefined4 *)(iVar7 + 0x54));
      uVar3 = Obj_GetNestedDword200();
      local_44 = (int *)CONCAT31(local_44._1_3_,uVar3);
      uVar3 = (**(code **)(DAT_0193e520 + 0x1c))();
      local_40 = CONCAT31(local_40._1_3_,uVar3);
      if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
LAB_00787e6c:
        piStack_6c = (int *)0x787e76;
        std::bad_alloc::ctor_dtor();
      }
      else {
        iStack_2c = 0;
        do {
          piStack_6c = (int *)0x787e4c;
          cVar2 = Query_SlotActive();
          if (cVar2 != '\0') goto LAB_00787e6c;
          iStack_2c = iStack_2c + 1;
        } while (iStack_2c < 4);
      }
      cVar2 = ((byte)local_44 < (byte)local_40) + '\x01';
      local_48 = CONCAT31(local_48._1_3_,cVar2);
      param_2 = local_24;
      uVar8 = local_14;
    }
    else {
      cVar2 = (char)local_48;
    }
    if (cVar2 == '\0') {
      *(undefined8 *)(param_2 + 0x6c) = local_1c;
      param_2[0x86] = 0;
      param_2[0x85] = 0;
      *(undefined2 *)(param_2 + 0x74) = uVar8;
    }
    else {
      piStack_6c = local_44;
      uStack_70 = local_34;
      uStack_74 = local_20;
      uStack_78 = local_30;
      uStack_7c = 0;
      uStack_8c = local_1c;
      local_24 = (undefined1 *)&iStack_90;
      iStack_90 = local_4c;
      uStack_84 = uVar8;
      uStack_80 = uVar9;
      piVar1 = &iStack_90;
      if (local_4c != 0) {
        InterlockedIncrement((LONG *)(local_4c + -4));
        piVar1 = (int *)local_24;
      }
      local_24 = (undefined1 *)piVar1;
      Member_SetRefPtrAndFlags(local_38,local_48);
    }
    local_4d = 1;
  }
  if (local_4c != 0) {
    piStack_6c = (int *)0x787f26;
    LVar5 = InterlockedDecrement((LONG *)(local_4c + -4));
    if (LVar5 == 0) {
      piStack_6c = (int *)(local_4c + -4);
                    /* WARNING: Subroutine does not return */
      uStack_70 = 0x787f3e;
      Mem_FreeOrRelease();
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_50);
  return;
}



// 00787f70  sr::CSrMessageBasedQosManager::vf0A

undefined4 * sr::CSrMessageBasedQosManager::vf0A(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  void *unaff_EBX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e549db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x70,0x71,DAT_01106d90 ^ (uint)(auStack_e + -10));
  local_c = (void *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = unaff_EBX;
    return (undefined4 *)0x0;
  }
  uVar1 = Checksum_XorFourShorts();
  puVar2[1] = DAT_0193f75c;
  puVar2[2] = 0;
  puVar2[3] = 0x80000000;
  puVar2[4] = 0;
  puVar2[5] = 0x80000000;
  *(undefined1 *)(puVar2 + 7) = 0;
  puVar2[6] = Netlib::PortAddress::vftable;
  puVar2[0x17] = 0x80000000;
  puVar2[0x18] = 0;
  puVar2[0x19] = 0x80000000;
  *(undefined2 *)(puVar2 + 0x1a) = uVar1;
  *puVar2 = PCNetwork::PartyStatusRequestMessage::vftable;
  ExceptionList = unaff_EBX;
  return puVar2;
}



// 00788030  sr::CSrMessageBasedQosManager::vf0E

/* WARNING: Removing unreachable block (ram,0x007880eb) */

void sr::CSrMessageBasedQosManager::vf0E
               (char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 uStack00000006;
  undefined1 auStack_c0 [2];
  undefined1 auStack_be [2];
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [96];
  undefined4 auStack_50 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar4 = param_4;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e54a0b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_c0;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_c0 + -0x10));
  uStack_4 = 0;
  if ((*(int *)(in_ECX + 0x36d8) != 0) && (param_1 == '\0')) {
    piVar8 = *(int **)(in_ECX + 0x36c4);
    piStack_bc = (int *)(in_ECX + 0x36cc);
    if (piVar8 != piStack_bc) {
      do {
        piVar3 = (int *)*piVar8;
        piVar8 = (int *)piVar8[1];
        if ((piVar3 != (int *)0x0) && (cVar5 = (**(code **)(*piVar3 + 4))(), cVar5 != '\0')) {
          iVar6 = Netlib::KeyPair::ctor_dtor(auStack_b0);
          iVar6 = Mem_CompareBytesN_00636b90(&uStack00000006,iVar6 + 0x46,8);
          if ((iVar6 == 0) &&
             ((puVar9 = (undefined4 *)piVar3[0x1e], puVar9 != (undefined4 *)0x0 && (iVar4 != 0)))) {
            uStack_b8 = CONCAT31(uStack_b8._1_3_,*(undefined1 *)(iVar4 + 0x85));
            (**(code **)(*piVar3 + 0x20))(uStack_b8,iVar4);
            if ((*(char *)(iVar4 + 0x85) == '\x01') || (*(char *)(iVar4 + 0x85) == '\x02')) {
              bVar1 = *(byte *)(iVar4 + 0x84);
              bVar2 = *(byte *)(iVar4 + 0x83);
              puVar9[0x3c] = 1;
              puVar9[0x93] = (uint)bVar2;
              puVar9[0x94] = (uint)bVar1;
              if (*(char *)(iVar4 + 0x86) != '\0') {
                puVar7 = (undefined4 *)w_InterlockedIncrement(auStack_b4);
                Str_CopyWideName32(*puVar7);
                StrBuf_Release();
                puVar7 = auStack_50;
                for (iVar6 = 0x10; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar9 = *puVar7;
                  puVar7 = puVar7 + 1;
                }
              }
            }
          }
        }
      } while (piVar8 != piStack_bc);
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_c0);
  return;
}



// 00788200  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(void)

{
  double dVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float fVar10;
  ushort in_FPUControlWord;
  float10 fVar11;
  undefined1 auStack_234 [2];
  undefined1 auStack_232 [6];
  int iStack_22c;
  undefined *puStack_228;
  int iStack_224;
  float fStack_220;
  float local_21c;
  int *piStack_218;
  int iStack_214;
  undefined4 auStack_210 [2];
  int iStack_208;
  undefined1 auStack_204 [8];
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 local_1e0;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined **ppuStack_12c;
  undefined4 auStack_128 [17];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_88;
  uint local_84;
  void *pvStack_50;
  void *local_4c;
  undefined1 *puStack_48;
  uint uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e54a6c;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_234;
  ExceptionList = &local_4c;
  Anim_UpdateDampedValue(DAT_01106d90 ^ (uint)(auStack_234 + -0xc));
  Anim_UpdateDampedValue();
  local_1e0 = w_QueryPerformanceCounter();
  fVar11 = (float10)Math_ScaleInt64ToFloat();
  unique0x0000aa00 = (double)fVar11;
  dVar1 = *(double *)(DAT_01279928 + 0x30);
  local_1f8 = SUB84(dVar1,0);
  uStack_1f4 = (undefined4)((ulonglong)dVar1 >> 0x20);
  local_21c = (float)(dVar1 - *(double *)(in_ECX + 0x9a));
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  fVar11 = (float10)Timer_GetPerfCounterSeconds();
  GameClient_UpdatePlayerTransforms((double)fVar11);
  Timer_UpdateFrameStats_0070d540();
  (**(code **)(*in_ECX + 0x90))();
  iStack_208 = DAT_01277b08;
  auStack_204._0_4_ = DAT_01277b0c;
  Game_TickByState();
  DyconetConnectionIdentifier::ctor_dtor();
  Session_UpdateRemotePlayers();
  Party_TickAndSendHive();
  iStack_22c = in_ECX[0x7b];
  AK::SoundEngine::RenderAudio_dup();
  uStack_44 = 0;
  if (DAT_01101628 != '\0') {
    QuickMatch_UpdatePhase();
  }
  if (DAT_011019d8 != '\0') {
    GameSearch_UpdateAndStopIfInGame();
  }
  *(undefined1 *)(in_ECX + 0x6f) = 0;
  in_ECX[0x70] = 0;
  if (DAT_0193e588 == 0) goto LAB_007883b9;
  switch(DAT_0193e588) {
  case 1:
  case 5:
  case 6:
    iStack_22c = 5;
    break;
  case 2:
  case 3:
  case 4:
    iStack_22c = 3;
    break;
  case 7:
    iStack_22c = 2;
    break;
  default:
    goto LAB_00788870;
  }
LAB_007883b9:
  if ((DAT_0193e588 == 7) && ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
    piStack_218 = (int *)Obj_GetSubobjectAt0xFB8();
    *(undefined1 *)(in_ECX + 0x6f) = *(undefined1 *)((int)piStack_218 + 8);
    in_ECX[0x70] = *(int *)((int)piStack_218 + 0xc);
    if (*(char *)((int)piStack_218 + 0x28) != '\0') {
      if ((*(int *)((int)piStack_218 + 0x10) != DAT_01277b08) ||
         (*(int *)((int)piStack_218 + 0x14) != DAT_01277b0c)) {
        *(undefined1 *)((int)piStack_218 + 0x28) = 0;
        iStack_208 = *(int *)((int)piStack_218 + 0x10);
        auStack_204._0_4_ = *(int *)((int)piStack_218 + 0x14);
      }
    }
    cVar3 = Obj_GetFlagAF8();
    if (cVar3 != '\0') {
      if ((DAT_0193e588 != 0) && (DAT_0193e52c == 1)) {
        Init_InvalidSentinelFields();
        Bitstream::ctor_dtor(0x200,0,0);
        uStack_44 = CONCAT31(uStack_44._1_3_,1);
        cVar3 = Snapshot_CaptureRenderState();
        if (cVar3 != '\0') {
          Wrap_SetSlotValueDirty();
          if (DAT_0193e530 == 0) {
            Obj_PushConfigValues();
          }
          Bitstream::vf03();
          Obj_DestroyMembers();
          Bitstream::vf04();
          Audio_RenderTick();
        }
        uStack_44 = uStack_44 & 0xffffff00;
        Bitstream::ctor_dtor();
      }
      if (*(int *)((int)piStack_218 + 4) != 0) {
        uStack_1ec._0_4_ = 0;
        Wrap_AuthorizeRecordType2();
      }
      iVar7 = Obj_GetNestedPtrPlusD0();
      fVar10 = *(float *)(iVar7 + 0xbc);
      puStack_228 = (undefined *)(iVar7 + 0xc4);
      if ((undefined *)fVar10 != puStack_228) {
        do {
          iVar7 = __RTDynamicCast(*(undefined4 *)((int)fVar10 + 0xb8),0,
                                  &DyconetClient::RTTI_Type_Descriptor,
                                  &PCNetwork::GameClient::RTTI_Type_Descriptor);
          fVar10 = *(float *)((int)fVar10 + 0xbc);
          if ((*(uint *)(iVar7 + 0xb28) >> 1 & 1) != 0) {
            Wrap_AuthorizeNetAddrType1();
          }
          if ((*(uint *)(iVar7 + 0xb28) >> 2 & 1) != 0) {
            Wrap_AuthorizeNetAddrType2();
          }
          if ((*(uint *)(iVar7 + 0xb28) >> 3 & 1) != 0) {
            Net_SendHiveRequestType3();
          }
          if ((*(uint *)(iVar7 + 0xb28) >> 4 & 1) != 0) {
            Wrap_AuthorizeNetAddrType4();
          }
        } while ((undefined *)fVar10 != puStack_228);
      }
      iVar8 = Obj_GetNestedPtrPlus8();
      iVar7 = *(int *)(iVar8 + 0x54);
      while (iVar7 != iVar8 + 0x60) {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar7 + 0x50),0,&User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor);
        iVar7 = *(int *)(iVar7 + 0x54);
        if (*(char *)(iVar4 + 0x1f1) != '\0') {
          Netlib_UserIdentifier_Create(iVar4 + 0x58);
          Dyconet_AuthorizeTransaction();
        }
      }
      if (DAT_0193f480 != 1) {
        cVar3 = Net_AllClientsReady();
        piVar6 = piStack_218;
        if (cVar3 != '\0') {
          if (DAT_0193f670 == '\0') {
            if (*(char *)((int)piStack_218 + 8) != '\0') {
              puStack_228 = (undefined *)(*(float *)((int)piStack_218 + 0xc) - local_21c);
              if (0.0 < (float)puStack_228) {
                Wrap_AuthorizeFactoryTxn(1,puStack_228);
              }
              else if ((in_ECX[0x36] == in_ECX[0x35]) && (DAT_0127905c != 0)) {
                cVar3 = Global_GetFlagByte();
                if ((cVar3 != '\0') && (*(char *)((int)piVar6 + 0xc9) == '\0')) {
                  Wrap_AuthorizeFactoryTxn(0,0);
                  goto LAB_007886e8;
                }
              }
            }
          }
          else {
            Wrap_AuthorizeFactoryTxn(0,0);
            if ((in_ECX[0x36] == in_ECX[0x35]) && (DAT_0127905c != 0)) {
              cVar3 = Global_GetFlagByte();
              if (cVar3 != '\0') {
LAB_007886e8:
                (**(code **)(*in_ECX + 0xb4))();
              }
            }
          }
        }
      }
    }
    piVar6 = DAT_0193f658;
    if (DAT_0193f658 != (int *)0x0) {
      if (((uint)DAT_0193f658[0x2ca] >> 3 & 1) != 0) {
        Dyconet_CreateHiveTransactionRequest();
      }
      cVar3 = State_IsReadyOrFinished();
      if (cVar3 != '\0') {
        cVar3 = Query_IsListEmpty();
        if (cVar3 == '\0') {
          cVar3 = (**(code **)(*piVar6 + 8))();
          if (cVar3 == '\0') {
            Net_BuildHiveTransactionRequest();
          }
        }
      }
      if (*(char *)((int)piVar6 + 0x1b1) == '\0') {
        ctor_dtor();
        cVar3 = Wrap_Call_0065bc70();
        if ((cVar3 != '\0') && (DAT_0193f324 == '\0')) {
          puStack_228 = (undefined *)Net_CastUserToGameUser();
          cVar3 = Global_GetFlagByte();
          piVar2 = piStack_218;
          if ((cVar3 != '\0') &&
             ((*(char *)((int)piStack_218 + 0xc9) == '\0' &&
              (*(int *)((int)puStack_228 + 0x1d4) != -0x80000000)))) {
            cVar3 = (**(code **)(*piVar6 + 8))();
            if ((cVar3 != '\0') &&
               ((((uint)piVar6[0x2ca] >> 2 & 1) == 0 &&
                ((((*(int *)((int)piVar2 + 4) == 1 || (*(int *)((int)piVar2 + 4) == 2)) &&
                  (in_ECX[0x36] == in_ECX[0x35])) && (DAT_0127905c != 0)))))) {
              (**(code **)(*in_ECX + 0xb4))();
            }
          }
        }
      }
      else {
        piVar6 = (int *)Obj_GetSubobjectAt0xFB8();
        if (*piVar6 == 0) {
          iStack_224 = 1;
          Wrap_AuthorizeUserSlot();
        }
      }
    }
  }
LAB_00788870:
  iVar7 = DAT_01278c34;
  if ((DAT_0193e588 == 0) || (DAT_0193f324 != '\0')) {
    if (*(char *)(DAT_0153cb1c + 0x10) != '\0') {
      iVar8 = 5;
      goto LAB_00788939;
    }
    if (in_ECX[0x7b] != 4) {
      Wrap_GlobalVtbl0x1c();
    }
    iVar8 = 4;
    iStack_22c = 4;
    if (in_ECX[0x73] != 0) goto LAB_00788939;
    cVar3 = Class_HasEntriesBool();
    if (cVar3 != '\0') goto LAB_00788939;
    uStack_13c = 0;
    uStack_134 = 0;
    ppuStack_12c = (undefined **)0x0;
    if (*(char *)(iVar7 + 4) != '\0') goto LAB_00788939;
    Net_StartSessionEnum(&DAT_019541f0,&uStack_13c);
    cVar3 = Str_IsBlankWide();
    if (cVar3 == '\0') {
      Wrap_Call0069d240();
    }
    Thunk_ObjIncrementCounter();
  }
  iVar8 = iStack_22c;
LAB_00788939:
  if (iVar8 != in_ECX[0x7b]) {
    in_ECX[0x7b] = iVar8;
  }
  if (((in_ECX[0x73] == 1) && (3 < *(uint *)(DAT_01279fd8 + 0x20))) &&
     (*(int *)(DAT_01279fd8 + 0xc) < 1)) {
    (**(code **)(*in_ECX + 0xbc))();
  }
  uStack_44 = 0xffffffff;
  Network_CheckLockHoldTime();
  if ((iStack_208 != DAT_01277b08) || (auStack_204._0_4_ != DAT_01277b0c)) {
    (**(code **)(*in_ECX + 0x98))();
  }
  if (2.0 < (double)CONCAT44(uStack_1f4,local_1f8) - (double)DAT_0195791c) {
    DAT_0195791c = (float)(double)CONCAT44(uStack_1f4,local_1f8);
    *(undefined1 *)((int)in_ECX + 0x1c6) = 1;
  }
  Timer_AccumulateAndTrigger();
  AudioBus_ReleaseChannels();
  puStack_228 = &DAT_01277ba4;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piStack_218 = (int *)(&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  iStack_214 = (&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2];
  uStack_44 = 2;
  if (iStack_214 == in_ECX[10]) {
    piVar6 = piStack_218;
  }
  else {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x5c))();
  puStack_48 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  (**(code **)(*in_ECX + 200))();
  AK::SoundEngine::RenderAudio_dup();
  puStack_48 = (undefined1 *)0x3;
  if (DAT_0193e588 != 0) {
    cVar3 = Obj_GetFlagAF8();
    if ((cVar3 != '\0') &&
       (fVar10 = (float)in_ECX[0x67], in_ECX[0x67] = (int)(fVar10 - fStack_220),
       fVar10 - fStack_220 <= 0.0)) {
      in_ECX[0x67] = 0x3f000000;
    }
  }
  puStack_228 = (undefined *)DAT_0153cb1c;
  if (*(int *)(DAT_0153cb1c + 0x14) == 9) {
    iStack_224 = 0;
    do {
      cVar3 = Query_SlotActive(&iStack_224);
      if (cVar3 != '\0') {
        auStack_210[0] = 6;
        if ((DAT_0193e588 == 7) && (DAT_0193e52c == 3)) {
          auStack_210[0] = 7;
        }
        if (DAT_01942c0c != '\0') {
          auStack_210[0] = 9;
        }
        puVar9 = (undefined4 *)(iStack_224 * 0x50 + 0x38 + DAT_01279fd8);
        if (puVar9 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = puVar9 + 0x12;
        }
        uStack_e4 = *puVar5;
        uStack_e0 = puVar5[1];
        puVar5 = auStack_128;
        for (iVar7 = 0x10; puVar9 = puVar9 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar5 = *puVar9;
          puVar5 = puVar5 + 1;
        }
        ppuStack_12c = UserIdentifier::vftable;
        Netlib_UserIdentifier_Init(&ppuStack_12c,auStack_210);
      }
      iStack_224 = iStack_224 + 1;
    } while (iStack_224 < 4);
  }
  puStack_48 = (undefined1 *)0xffffffff;
  Network_CheckLockHoldTime();
  ::Stub_NoOp();
  uStack_1ec = w_QueryPerformanceCounter();
  fVar11 = (float10)Math_ScaleInt64ToFloat(&uStack_1ec);
  fVar11 = (float10)0.016666 -
           (fVar11 - (float10)(double)CONCAT44(auStack_204._4_4_,auStack_204._0_4_));
  dVar1 = stack0xfffffe00;
  if ((float10)0 < fVar11) {
    puStack_228 = (undefined *)(in_FPUControlWord | 0xc00);
    auStack_204 = (undefined1  [8])(longlong)ROUND(fVar11 * (float10)1000.0);
    Sleep(auStack_204._0_4_);
    dVar1 = (double)CONCAT44(uStack_1fc,auStack_204._4_4_);
  }
  uStack_1fc = (undefined4)((ulonglong)dVar1 >> 0x20);
  *(ulonglong *)(in_ECX + 0x9a) = CONCAT44(local_1f8,uStack_1fc);
  ExceptionList = pvStack_50;
  unique0x10000ec6 = dVar1;
  __security_check_cookie(uStack_88 ^ (uint)(auStack_234 + -4));
  return;
}



// 00788c90  Netlib::Moniker::ctor_dtor
// DECOMPILE FAILED: Low-level Error: Cannot properly adjust input varnodes

// 00788e20  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68 [2];
  undefined **local_60;
  undefined1 local_5c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54ae3;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_8c;
  uVar2 = DAT_01106d90 ^ (uint)(local_68 + -0xd);
  ExceptionList = &local_c;
  Sound_FindSlotForSource(&local_88,param_1);
  if (local_88 < 4) {
    local_70 = 0;
    local_6c = 0;
    local_68[0] = 0;
    local_18 = 0;
    local_14 = 0x80000000;
    local_5c = 0;
    local_60 = vftable;
    local_4 = 1;
    local_84 = DAT_019541f0;
    local_80 = DAT_019541f4;
    iVar3 = Lookup_FindInGlobalTable(param_1,uVar2);
    WString_Assign(iVar3 + 0x58);
    if (local_68[0] != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_68[0] + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_68[0] + -4,DAT_011e86d8);
      }
    }
    local_68[0] = local_8c;
    if (local_8c != 0) {
      InterlockedIncrement((LONG *)(local_8c + -4));
      if (local_8c != 0) {
        LVar4 = InterlockedDecrement((LONG *)(local_8c + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_8c + -4,DAT_011e86d8);
        }
      }
    }
    if (param_1 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(param_1 + 0x48);
    }
    local_18 = *puVar5;
    local_14 = puVar5[1];
    local_7c = DAT_019541f0;
    local_5c = 0;
    local_74 = 0xffff;
    local_78 = DAT_019541f4;
    iVar3 = 0;
    do {
      puVar1 = (ushort *)((int)local_68 + iVar3 * 2 + -0x14);
      *puVar1 = *puVar1 ^ 0xffff;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    FUN_0068cdb0(&PTR_vftable_01101d18);
    local_8c = 1;
    NetworkAddress::ctor_dtor
              (&local_88,&local_8c,&PTR_vftable_01101d1c,param_1 + 0x144,param_1 + 0xa0,&local_84,
               local_68,1);
    if (local_68[0] != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_68[0] + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_68[0] + -4,DAT_011e86d8);
      }
    }
    Str_ReleaseRefPair();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_8c);
  return;
}



// 00789040  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_d4 [16];
  undefined8 local_94;
  undefined2 local_8c;
  undefined8 local_8a;
  undefined8 local_82;
  undefined2 local_7a;
  undefined4 local_6c;
  undefined4 local_68 [2];
  undefined4 local_60 [16];
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined2 local_18;
  undefined1 local_16;
  undefined7 uStack_15;
  undefined8 local_e;
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_6c;
  local_6c = 1;
  local_20 = 1;
  local_94 = CONCAT71(uStack_1f,1);
  local_16 = 1;
  local_68[0] = 0;
  local_60[0]._0_1_ = 0;
  puVar2 = local_60;
  puVar3 = local_d4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8a = CONCAT71(uStack_15,local_16);
  local_8c = local_18;
  local_82 = local_e;
  local_7a = local_6;
  ctor_dtor(param_1,&local_6c,local_68,0,KeyPair::vftable);
  __security_check_cookie(local_4 ^ (uint)&local_6c);
  return;
}



// 00789130  Global_ReleaseObject_1957920

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_1957920(void)

{
  if (DAT_01957920 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957920)(1);
  }
  DAT_01957920 = (undefined4 *)0x0;
  return;
}



// 007892b0  Init_ResetPairAndGlobalFields

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_ResetPairAndGlobalFields - zeroes fields and copies global DAT pair
   AI name (med): Zeroes fields, copies global pair */

void Init_ResetPairAndGlobalFields(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[2] = DAT_01277b08;
  in_ECX[3] = DAT_01277b0c;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[4] = DAT_01279a7c;
  in_ECX[5] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[6] = DAT_01279a7c;
  in_ECX[7] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[8] = DAT_01279a7c;
  in_ECX[9] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[10] = DAT_01279a7c;
  in_ECX[0xb] = DAT_01279a80;
  return;
}



// 007893c0  Obj_ReleaseAndForward

/* AI guess (low): Obj_ReleaseAndForward - Calls helper then forwards call
   AI name (med): Calls helper then forwards call */

void Obj_ReleaseAndForward(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54b28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    Class_RemoveValueLocked(in_ECX);
  }
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry(uVar1);
  ExceptionList = local_c;
  return;
}



// 00789430  Pos_StoreAndCheckBounds

/* AI guess (low): Pos_StoreAndCheckBounds - Stores pair, sets flag if equals globals
   AI name (med): Stores pair, sets flag if equals globals */

void Pos_StoreAndCheckBounds(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *(int *)(in_ECX + 8) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0xc) = iVar2;
  if ((iVar1 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  return;
}



// 00789550  sr::HUDBitmap::ctor_dtor

undefined4 * sr::HUDBitmap::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x50,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_SetField8(DAT_01957920);
  *puVar1 = vftable;
  Init_ResetPairAndGlobalFields();
  puVar1[0x12] = 0;
  return puVar1;
}



// 007895a0  sr::HUDBitmap::vf01

void sr::HUDBitmap::vf01(int *param_1,uint *param_2,int param_3)

{
  int in_ECX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iStack_30;
  uint *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uStack_24 = param_3;
  puStack_28 = DAT_01957920;
  puStack_2c = param_2;
  iStack_30 = 0x7895c2;
  puStack_28 = (undefined4 *)Table_FindIndexBinary();
  puStack_2c = (uint *)param_1;
  iStack_30 = 0x7895cf;
  Stub_NoOp_46d8a0();
  if (*(int *)(param_3 + 0xc) < 1) {
    local_8 = 0;
    local_4 = 0;
    uStack_24 = 8;
    puStack_28 = &local_8;
    puStack_2c = (uint *)0x7895f2;
    (**(code **)(*param_1 + 0x18))();
    *(int *)(in_ECX + 0x18) = uStack_10;
    *(int *)(in_ECX + 0x1c) = iStack_c;
    if ((uStack_10 == DAT_01277b08) && (iStack_c == DAT_01277b0c)) {
      *(undefined1 *)(in_ECX + 0x40) = 1;
    }
    puStack_2c = (uint *)0x8;
    iStack_30 = (int)register0x00000010 + -0x18;
    (**(code **)(*param_1 + 0x18))();
    *(undefined4 *)(in_ECX + 0x20) = unaff_EDI;
    *(undefined4 *)(in_ECX + 0x24) = unaff_ESI;
    (**(code **)(*param_1 + 0x18))((int)register0x00000010 + -0x20,8);
    *(undefined4 **)(in_ECX + 0x28) = puStack_28;
    *(int *)(in_ECX + 0x2c) = uStack_24;
    (**(code **)(*param_1 + 0x18))(&puStack_28,8);
    *(int *)(in_ECX + 0x30) = iStack_30;
    *(uint **)(in_ECX + 0x34) = puStack_2c;
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(&iStack_30,8);
      *(int *)(in_ECX + 0x38) = iStack_30;
      *(uint **)(in_ECX + 0x3c) = puStack_2c;
    }
    if (*(char *)(in_ECX + 0x40) == '\0') {
      Queue_PushWithLock(in_ECX + 0x10);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,4);
  }
  return;
}



// 007896d0  sr::HUDBitmap::vf02

void sr::HUDBitmap::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,4);
  }
  return;
}



// 00789750  sr::HUDBitmap::ctor_dtor

void sr::HUDBitmap::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54b58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  Obj_ReleaseAndForward(uVar1);
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 007897b0  Record_CopyWithHandleRelease

/* AI name (med): Copies record fields and releases old handle reference */

void Record_CopyWithHandleRelease(undefined8 *param_1,undefined4 *param_2,int param_3)

{
  LONG LVar1;
  undefined8 *in_ECX;
  int iVar2;
  undefined8 *puVar3;
  
  *(undefined4 *)((int)in_ECX + 0x8c) = 2;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  puVar3 = in_ECX + 4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  }
  if ((((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] == *(int *)(in_ECX + 0x10)) &&
      ((&DAT_011e8cf0)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] != 0)) &&
     (LVar1 = InterlockedDecrement
                        ((LONG *)((&DAT_011e8cf0)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] + 0xc)),
     LVar1 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (param_3 == 0) {
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x94) = *(undefined4 *)(param_3 + 0x468);
  return;
}



// 007898b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e54ba4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110214c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDBitmap");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x196,2,&DAT_00f4a808);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = sr::HUDBitmap::ctor_dtor;
  DAT_01957920 = puVar1;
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



// 007899b0  sr::HUDBitmap::vf00

void sr::HUDBitmap::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007899e0  Object_InitFromParams

/* AI guess (low): Object_InitFromParams - copies vectors and matrix fields, sets defaults
   AI name (med): Copies vectors and matrix, sets defaults */

void Object_InitFromParams
               (undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  undefined8 *in_ECX;
  int iVar1;
  undefined8 *puVar2;
  
  *(undefined4 *)((int)in_ECX + 0x8c) = 1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  puVar2 = in_ECX + 4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = (undefined8 *)((int)puVar2 + 4);
  }
  in_ECX[0xc] = *param_3;
  in_ECX[0xd] = param_3[1];
  in_ECX[0xe] = param_3[2];
  in_ECX[0xf] = param_3[3];
  *(undefined4 *)(in_ECX + 0x12) = param_4;
  Handle_AssignNodeRefChecked(param_5);
  if (param_6 == 0) {
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x94) = *(undefined4 *)(param_6 + 0x468);
  return;
}



// 00789aa0  Obj_InitFromVec4AndHandle

/* AI name (med): Sets tag 5, copies four values, stores handle */

void Obj_InitFromVec4AndHandle(undefined8 *param_1,undefined4 param_2,int param_3)

{
  undefined8 *in_ECX;
  
  *(undefined4 *)((int)in_ECX + 0x8c) = 5;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  Handle_AssignNodeRefChecked(param_2);
  if (param_3 == 0) {
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x94) = *(undefined4 *)(param_3 + 0x468);
  return;
}



// 00789be0  Obj_InitFromSourceRecord

/* AI guess (low): Obj_InitFromSourceRecord - Copies source fields and calls helper with record
   offsets
   AI name (med): Copies source fields, calls helper with offsets */

void Obj_InitFromSourceRecord
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x23] = 3;
  std::bad_alloc::ctor_dtor(param_2);
  *in_ECX = *param_3;
  in_ECX[1] = param_3[1];
  uVar1 = Array4_ElementPtr(param_1);
  Handle_AssignNodeRefChecked(uVar1);
  in_ECX[4] = *param_4;
  in_ECX[5] = param_4[1];
  in_ECX[6] = param_4[2];
  in_ECX[7] = param_4[3];
  in_ECX[8] = param_5;
  in_ECX[9] = *(undefined4 *)(param_6 + 0x474);
  in_ECX[10] = *(undefined4 *)(param_6 + 0x478);
  in_ECX[0x25] = *(undefined4 *)(param_6 + 0x468);
  return;
}



// 00789c80  Anim_InitRotationParams

/* AI name (med): sets fields, 2pi scaling */

void Anim_InitRotationParams
               (undefined4 *param_1,float param_2,float param_3,undefined4 param_4,
               undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8)

{
  undefined4 *in_ECX;
  
  in_ECX[0x23] = 4;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[4] = *param_6;
  in_ECX[5] = param_6[1];
  in_ECX[6] = param_6[2];
  in_ECX[7] = param_6[3];
  in_ECX[8] = param_2 * 3.1415927 * 2.0;
  in_ECX[9] = param_3 * 3.1415927 * 2.0;
  in_ECX[10] = param_4;
  in_ECX[0xb] = param_5;
  Handle_AssignNodeRefChecked(param_7);
  if (param_8 == 0) {
    in_ECX[0x25] = 0;
    return;
  }
  in_ECX[0x25] = *(undefined4 *)(param_8 + 0x468);
  return;
}



// 00789d50  Geom_BuildQuadBounds

/* AI guess (low): Geom_BuildQuadBounds - Computes quad corners then calls shared helper
   AI name (med): Computes quad corners then shared helper */

void Geom_BuildQuadBounds
               (float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = Table_LookupByHandle();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *(undefined4 *)(in_ECX + 0x20);
      local_88 = *(undefined4 *)(in_ECX + 0x28);
      local_8c = *(undefined4 *)(in_ECX + 0x24);
      local_48 = param_5[2];
      local_44 = param_5[3];
      local_7c = *(undefined4 *)(in_ECX + 0x2c);
      local_4c = param_5[1];
      local_50 = *param_5;
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = local_58 + *param_1;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = *param_2 + local_58;
      local_64 = param_2[1] + local_54;
      local_60 = *param_3 + local_58;
      local_5c = param_3[1] + local_54;
      local_58 = *param_4 + local_58;
      local_54 = param_4[1] + local_54;
      local_84 = local_8c;
      local_80 = local_88;
      local_78 = local_90;
      local_74 = local_7c;
      local_40 = local_50;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      Object_InitFromParams(&local_70,&local_50,&local_90,param_7,in_ECX + 0x10,param_6);
      Queue_PushLocked(uVar2);
    }
  }
  return;
}



// 00789fc0  Geom_BuildSpriteQuad

/* AI guess (low): Geom_BuildSpriteQuad_00789fc0 - builds quad corner positions from scaled offsets,
   body cut
   AI name (med): Builds quad corners from scaled offsets (body cut) */

void Geom_BuildSpriteQuad
               (float *param_1,float *param_2,undefined4 *param_3,int param_4,int param_5,
               undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) == '\0') {
    return;
  }
  iVar5 = Table_LookupByHandle();
  if (iVar5 == 0) {
    return;
  }
  uVar6 = std::bad_alloc::ctor_dtor();
  local_70 = *(undefined4 *)(in_ECX + 0x20);
  local_68 = *(undefined4 *)(in_ECX + 0x28);
  fVar1 = param_2[1];
  local_6c = *(undefined4 *)(in_ECX + 0x24);
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_44 = param_3[3];
  local_5c = *(undefined4 *)(in_ECX + 0x2c);
  local_50 = *param_3;
  fVar2 = *param_2;
  fVar3 = *(float *)(in_ECX + 0x38) * fVar2 + *param_1;
  fVar4 = param_1[1] + *(float *)(in_ECX + 0x3c) * fVar1;
  if (param_4 == 0) {
    fVar2 = *(float *)(in_ECX + 0x30) * fVar2 * 0.5;
    local_90 = fVar3 - fVar2;
LAB_0078a1b7:
    local_88 = fVar2 + fVar3;
  }
  else {
    if (param_4 == 1) {
      fVar2 = *(float *)(in_ECX + 0x30) * fVar2;
      local_90 = fVar3;
      goto LAB_0078a1b7;
    }
    if (param_4 == 2) {
      local_90 = fVar3 - *(float *)(in_ECX + 0x30) * fVar2;
      local_88 = fVar3;
    }
  }
  local_80 = local_88;
  local_78 = local_90;
  if (param_5 == 0) {
    fVar1 = *(float *)(in_ECX + 0x34) * param_2[1] * 0.5;
    local_8c = fVar4 - fVar1;
  }
  else {
    if (param_5 != 1) {
      if (param_5 == 2) {
        local_8c = fVar4 - *(float *)(in_ECX + 0x34) * fVar1;
        local_74 = fVar4;
      }
      goto LAB_0078a273;
    }
    fVar1 = *(float *)(in_ECX + 0x34) * fVar1;
    local_8c = fVar4;
  }
  local_74 = fVar1 + fVar4;
LAB_0078a273:
  local_84 = local_8c;
  local_7c = local_74;
  local_64 = local_6c;
  local_60 = local_68;
  local_58 = local_70;
  local_54 = local_5c;
  local_40 = local_50;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_50;
  local_2c = local_4c;
  local_28 = local_48;
  local_24 = local_44;
  local_20 = local_50;
  local_1c = local_4c;
  local_18 = local_48;
  local_14 = local_44;
  Object_InitFromParams(&local_90,&local_50,&local_70,param_7,in_ECX + 0x10,param_6);
  Queue_PushLocked(uVar6);
  return;
}



// 0078a2d0  Quad_BuildFromParams

/* AI guess (low): Quad_BuildFromParams - builds quad corner points from geometry parameters
   AI name (med): Builds quad corner points from geometry params */

void Quad_BuildFromParams
               (float *param_1,float *param_2,undefined4 *param_3,int param_4,int param_5,
               undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
               undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) == '\0') {
    return;
  }
  iVar5 = Table_LookupByHandle();
  if (iVar5 == 0) {
    return;
  }
  uVar6 = std::bad_alloc::ctor_dtor();
  local_70 = *param_6;
  local_6c = param_6[1];
  local_68 = *param_7;
  local_64 = param_7[1];
  local_60 = *param_8;
  local_5c = param_8[1];
  local_58 = *param_9;
  local_54 = param_9[1];
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_50 = *param_3;
  local_44 = param_3[3];
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = *param_1 + fVar2 * *(float *)(in_ECX + 0x38);
  fVar4 = param_1[1] + *(float *)(in_ECX + 0x3c) * fVar1;
  if (param_4 == 0) {
    local_88 = *(float *)(in_ECX + 0x30) * fVar2 * 0.5;
    local_90 = fVar3 - local_88;
    local_88 = fVar3 + local_88;
  }
  else if (param_4 == 1) {
    local_88 = *(float *)(in_ECX + 0x30) * fVar2 + fVar3;
    local_90 = fVar3;
  }
  else if (param_4 == 2) {
    local_88 = fVar3;
    local_90 = fVar3 - *(float *)(in_ECX + 0x30) * fVar2;
  }
  local_80 = local_88;
  local_78 = local_90;
  if (param_5 == 0) {
    fVar1 = *(float *)(in_ECX + 0x34) * param_2[1] * 0.5;
    local_8c = fVar4 - fVar1;
  }
  else {
    if (param_5 != 1) {
      if (param_5 == 2) {
        local_8c = fVar4 - *(float *)(in_ECX + 0x34) * fVar1;
        local_74 = fVar4;
      }
      goto LAB_0078a575;
    }
    fVar1 = *(float *)(in_ECX + 0x34) * fVar1;
    local_8c = fVar4;
  }
  local_74 = fVar1 + fVar4;
LAB_0078a575:
  local_84 = local_8c;
  local_7c = local_74;
  local_40 = local_50;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_50;
  local_2c = local_4c;
  local_28 = local_48;
  local_24 = local_44;
  local_20 = local_50;
  local_1c = local_4c;
  local_18 = local_48;
  local_14 = local_44;
  Object_InitFromParams(&local_90,&local_50,&local_70,param_11,in_ECX + 0x10,param_10);
  Queue_PushLocked(uVar6);
  return;
}



// 0078a5d0  Quad_BuildCornersWithOffset

/* AI guess (low): Quad_BuildCornersWithOffset - Computes four corner positions plus offset;
   truncated
   AI name (med): Four corner positions plus offset (truncated) */

void Quad_BuildCornersWithOffset
               (float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
               undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
               undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = Table_LookupByHandle();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *param_5;
      local_8c = param_5[1];
      local_88 = *param_6;
      local_84 = param_6[1];
      local_80 = *param_7;
      local_7c = param_7[1];
      local_78 = *param_8;
      local_74 = param_8[1];
      local_4c = param_9[1];
      local_50 = *param_9;
      local_48 = param_9[2];
      local_44 = param_9[3];
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = *param_1 + local_58;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = local_58 + *param_2;
      local_64 = param_2[1] + local_54;
      local_60 = local_58 + *param_3;
      local_5c = param_3[1] + local_54;
      local_58 = local_58 + *param_4;
      local_54 = param_4[1] + local_54;
      local_40 = local_50;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      Object_InitFromParams(&local_70,&local_50,&local_90,param_11,in_ECX + 0x10,param_10);
      Queue_PushLocked(uVar2);
    }
  }
  return;
}



// 0078a840  Render_EmitBatchedQuads

/* AI guess (low): Render_EmitBatchedQuads - Builds quad vertices from twelve input vectors
   AI name (med): Builds quad vertices from twelve input vectors */

void Render_EmitBatchedQuads
               (float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
               undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
               undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,undefined4 param_13,
               undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = Table_LookupByHandle();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *param_5;
      local_8c = param_5[1];
      local_88 = *param_6;
      local_84 = param_6[1];
      local_80 = *param_7;
      local_7c = param_7[1];
      local_78 = *param_8;
      local_74 = param_8[1];
      local_50 = *param_9;
      local_4c = param_9[1];
      local_48 = param_9[2];
      local_44 = param_9[3];
      local_40 = *param_10;
      local_3c = param_10[1];
      local_38 = param_10[2];
      local_34 = param_10[3];
      local_30 = *param_11;
      local_2c = param_11[1];
      local_28 = param_11[2];
      local_24 = param_11[3];
      local_20 = *param_12;
      local_1c = param_12[1];
      local_18 = param_12[2];
      local_14 = param_12[3];
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = *param_1 + local_58;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = *param_2 + local_58;
      local_64 = param_2[1] + local_54;
      local_60 = *param_3 + local_58;
      local_5c = param_3[1] + local_54;
      local_58 = *param_4 + local_58;
      local_54 = param_4[1] + local_54;
      Object_InitFromParams(&local_70,&local_50,&local_90,param_14,in_ECX + 0x10,param_13);
      Queue_PushLocked(uVar2);
    }
  }
  return;
}



// 0078aaf0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54bcb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 8) == DAT_01277b08) && (*(int *)(in_ECX + 0xc) == DAT_01277b0c)) {
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  else {
    ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x6630U);
    local_4 = 0;
    uVar1 = Resource_LoadAndPublish(in_ECX + 8,&local_6628);
    Handle_AssignNodeRef(uVar1);
    Table_LookupByHandle();
    ctor_dtor();
    iVar2 = Handle_FindObjectInList(0);
    if (1.0 < *(float *)(in_ECX + 0x10)) {
      *(float *)(in_ECX + 0x10) = *(float *)(in_ECX + 0x10) / (float)*(ushort *)(iVar2 + 0x5c);
    }
    if (1.0 < *(float *)(in_ECX + 0x18)) {
      *(float *)(in_ECX + 0x18) = *(float *)(in_ECX + 0x18) / (float)*(ushort *)(iVar2 + 0x5c);
    }
    if (1.0 < *(float *)(in_ECX + 0x14)) {
      *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) / (float)*(ushort *)(iVar2 + 0x5e);
    }
    if (1.0 < *(float *)(in_ECX + 0x1c)) {
      *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) / (float)*(ushort *)(iVar2 + 0x5e);
    }
    if (*(float *)(in_ECX + 0x20) == 0.0) {
      *(float *)(in_ECX + 0x20) =
           ABS((*(float *)(in_ECX + 0x18) - *(float *)(in_ECX + 0x10)) *
               (float)*(ushort *)(iVar2 + 0x5c));
    }
    if (*(float *)(in_ECX + 0x24) == 0.0) {
      *(float *)(in_ECX + 0x24) =
           ABS((*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) *
               (float)*(ushort *)(iVar2 + 0x5e));
    }
    *(undefined1 *)(in_ECX + 0x30) = 1;
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 0078ad20  Wrap_ForwardWithLookup

/* AI guess (low): Wrap_ForwardWithLookup - looks up value then forwards to FUN_00789fc0
   AI name (med): Looks up value, forwards to FUN_00789fc0 */

void Wrap_ForwardWithLookup
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  Geom_BuildSpriteQuad(param_1,param_2,uVar1,param_4,param_5,param_3,param_6);
  return;
}



// 0078ad60  Wrap_ResolveAndForward

/* AI guess (low): Wrap_ResolveAndForward - resolves one arg then forwards call
   AI name (med): Resolves one arg, forwards call */

void Wrap_ResolveAndForward
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  Geom_BuildQuadBounds(param_1,param_2,param_3,param_4,uVar1,param_5,param_6);
  return;
}



// 0078ada0  Wrap_ForwardWithSubobject0078BD60

/* AI guess (low): Unk_ForwardWith0078BD60 - Gets subobject via 0078BD60, forwards call to 0078A2D0
   AI name (med): Gets subobject via 0078BD60, forwards to 0078A2D0 */

void Wrap_ForwardWithSubobject0078BD60
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  Quad_BuildFromParams
            (param_1,param_2,uVar1,param_4,param_5,param_6,param_7,param_8,param_9,param_3,param_10)
  ;
  return;
}



// 0078ae00  Wrap_CallWithResolvedArg

/* AI guess (low): Wrap_CallWithResolvedArg - resolves one arg then forwards ten args
   AI name (med): Resolves one arg, forwards ten args */

void Wrap_CallWithResolvedArg
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x48));
  Quad_BuildCornersWithOffset
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,param_9,param_10)
  ;
  return;
}



// 0078ae90  Class_InitLink

/* AI name (med): Sets self-link fields */

void Class_InitLink(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// 0078aeb0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0078aed0  Reset_ClearViaMemset_0078aed0

/* AI name (med): calls reset helper then memsets the object */

void Reset_ClearViaMemset_0078aed0(void)

{
  Class_InitLink();
  w_memset();
  return;
}



// 0078aef0  XuiValue_GetInt

/* AI guess (low): XuiValue_GetInt - reads value via FUN_0078aed0 and FUN_00b7adf4
   AI name (med): Reads value via FUN_0078aed0 and FUN_00b7adf4 */

undefined4 XuiValue_GetInt(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ClearViaMemset_0078aed0(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 0078af30  Cleanup_DeleteGlobalObj_1957924

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_1957924(void)

{
  if (DAT_01957924 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957924)(1);
  }
  DAT_01957924 = (undefined4 *)0x0;
  return;
}



// 0078af50  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0078af60  sr::HUDWindow::vf0E

void sr::HUDWindow::vf0E(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x14) = param_1;
  return;
}



// 0078aff0  Wrap_Fwd_00480D20

/* AI guess (low): Wrap_Unk00480D20 - single call wrapper
   AI name (med): Single call wrapper */

void Wrap_Fwd_00480D20(void)

{
  Pool_ReleaseNodes();
  return;
}



// 0078b050  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54c09;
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



// 0078b100  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54c39;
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



// 0078b510  RbTree_SeekLeftmostC

/* AI name (med): Walks left links until header sentinel reached */

void RbTree_SeekLeftmostC(int *param_1)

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



// 0078b540  Tree_FindMinSentinelB

/* AI name (med): walks left links until flag 0x15 */

void Tree_FindMinSentinelB(int *param_1)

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



// 0078b610  List_NextValidNode

/* AI name (med): Advances list iterator skipping sentinel nodes */

void List_NextValidNode(int param_1)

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



// 0078b660  List_AdvanceNext

/* AI name (med): walks list to next non-sentinel node (same as 004da760) */

void List_AdvanceNext(int param_1)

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



// 0078b6b0  Tree_DecrementIterator

/* AI name (med): moves tree iterator to previous node */

void Tree_DecrementIterator(void)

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



// 0078b710  Tree_IteratorDecrement

/* AI name (med): In-order tree iterator step backwards, std::_Tree style */

void Tree_IteratorDecrement(void)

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



// 0078ba90  Rect_SetFromCorners

/* AI name (med): stores two corners, computes centres */

void Rect_SetFromCorners(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x46c) = *param_1;
  *(undefined4 *)(in_ECX + 0x470) = param_1[1];
  *(undefined4 *)(in_ECX + 0x47c) = *param_2;
  fVar1 = *(float *)(in_ECX + 0x47c) - *(float *)(in_ECX + 0x46c);
  *(undefined4 *)(in_ECX + 0x480) = param_2[1];
  fVar2 = *(float *)(in_ECX + 0x480) - *(float *)(in_ECX + 0x470);
  *(float *)(in_ECX + 0x474) = fVar1;
  *(float *)(in_ECX + 0x484) = fVar1 * 0.5 + *(float *)(in_ECX + 0x46c);
  *(float *)(in_ECX + 0x478) = fVar2;
  *(float *)(in_ECX + 0x488) = fVar2 * 0.5 + *(float *)(in_ECX + 0x470);
  return;
}



// 0078bb50  HUD_LayoutX_Calc

/* AI name (med): maps layout coordinates using 640 and 1280 breakpoints */

void HUD_LayoutX_Calc(float *param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  
  fVar1 = *(float *)(in_ECX + 0x474);
  fVar2 = *(float *)(in_ECX + 0x478);
  fVar3 = param_5[1] / DAT_01102154;
  fVar4 = *param_5 / DAT_01102150;
  if (param_2 == 0) {
    fVar4 = *param_1 * fVar4 + *(float *)(in_ECX + 0x46c) + fVar1 * 0.5;
  }
  else if (param_2 == 1) {
    fVar4 = *param_1 * fVar4 + *(float *)(in_ECX + 0x46c);
    *param_4 = fVar4;
    if ((*(char *)(DAT_01942c18 + 0x24) != '\0') || (fVar4 <= 640.0)) goto LAB_0078bc77;
    fVar4 = (fVar1 - 1280.0) + fVar4;
  }
  else {
    if (param_2 != 2) goto LAB_0078bc77;
    fVar4 = *param_1 * fVar4 * DAT_01102150 + *(float *)(in_ECX + 0x47c);
  }
  *param_4 = fVar4;
LAB_0078bc77:
  if (param_3 == 0) {
    param_4[1] = param_1[1] * fVar3 + *(float *)(in_ECX + 0x470) + fVar2 * 0.5;
  }
  else if (param_3 == 1) {
    fVar1 = param_1[1] * fVar3 + *(float *)(in_ECX + 0x470);
    param_4[1] = fVar1;
    if ((*(char *)(DAT_01942c18 + 0x24) == '\0') && (360.0 < fVar1)) {
      param_4[1] = (fVar2 - 720.0) + fVar1;
      return;
    }
  }
  else if (param_3 == 2) {
    param_4[1] = param_1[1] * fVar3 + *(float *)(in_ECX + 0x480);
    return;
  }
  return;
}



// 0078bd60  Get_IndexedEntryAddr

/* AI name (med): returns base plus index times 16 */

int Get_IndexedEntryAddr(int param_1)

{
  int in_ECX;
  
  return param_1 * 0x10 + *(int *)(in_ECX + 0x444);
}



// 0078bd70  Collision_AddBoxFromBounds

/* AI name (med): builds box corners from bounds and adds shape */

void Collision_AddBoxFromBounds(float *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x50) != '\0') {
    uVar1 = std::bad_alloc::ctor_dtor();
    local_70 = *param_1;
    local_68 = local_70 + 1.0;
    local_60 = *param_2;
    local_58 = local_60 + 1.0;
    local_6c = param_1[1];
    local_48 = param_3[2];
    local_44 = param_3[3];
    local_64 = local_6c + 1.0;
    local_5c = param_2[1];
    local_54 = local_5c + 1.0;
    local_4c = param_3[1];
    local_50 = *param_3;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0x3f800000;
    local_80 = 0x3f800000;
    local_7c = 0;
    local_78 = 0x3f800000;
    local_74 = 0x3f800000;
    local_40 = local_50;
    local_3c = local_4c;
    local_38 = local_48;
    local_34 = local_44;
    local_30 = local_50;
    local_2c = local_4c;
    local_28 = local_48;
    local_24 = local_44;
    local_20 = local_50;
    local_1c = local_4c;
    local_18 = local_48;
    local_14 = local_44;
    Object_InitFromParams(&local_70,&local_50,&local_90,0xbf800000,in_ECX + 0x20,in_ECX);
    Queue_PushLocked(uVar1);
  }
  return;
}



// 0078bf50  Render_EmitQuadVertices

/* AI guess (low): Render_EmitQuadVertices - Builds four quad vertices and submits them
   AI name (med): Builds four quad vertices, submits them */

void Render_EmitQuadVertices(float *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0x50) != '\0') {
    uVar1 = std::bad_alloc::ctor_dtor();
    local_70 = *param_1;
    local_68 = *param_2 + local_70;
    local_6c = param_1[1];
    local_48 = param_3[2];
    local_44 = param_3[3];
    local_5c = param_2[1] + local_6c;
    local_4c = param_3[1];
    local_50 = *param_3;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_80 = 0x3f800000;
    local_84 = 0x3f800000;
    local_7c = 0;
    local_78 = 0x3f800000;
    local_74 = 0x3f800000;
    local_64 = local_6c;
    local_60 = local_68;
    local_58 = local_70;
    local_54 = local_5c;
    local_40 = local_50;
    local_3c = local_4c;
    local_38 = local_48;
    local_34 = local_44;
    local_30 = local_50;
    local_2c = local_4c;
    local_28 = local_48;
    local_24 = local_44;
    local_20 = local_50;
    local_1c = local_4c;
    local_18 = local_48;
    local_14 = local_44;
    Object_InitFromParams(&local_70,&local_50,&local_90,0xbf800000,in_ECX + 0x20,in_ECX);
    Queue_PushLocked(uVar1);
  }
  return;
}



// 0078c120  Array4_ElementPtr

/* AI guess (low): Array4_ElementPtr - returns base plus index times four
   AI name (med): Returns base plus index times four */

int Array4_ElementPtr(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x88) + param_1 * 4;
}



// 0078c140  Node_CopyValueOrNull

/* AI name (med): copies node value or zero when input null */

void Node_CopyValueOrNull(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 0078c160  Table_LookupIdValueB

/* AI name (med): indexes table by low 16-bit id, checks key */

undefined4 Table_LookupIdValueB(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0078c260  Obj_FreeFirstField

/* AI name (med): frees owned pointer when non-null */

void Obj_FreeFirstField(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0078c4e0  Tree_IterPrev

/* AI name (med): red-black tree iterator decrement */

void Tree_IterPrev(void)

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



// 0078c530  Tree_IncrementIter

/* AI name (med): advances tree iterator to successor node */

void Tree_IncrementIter(void)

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



// 0078c5c0  List_RelinkNodeSwapC

/* AI name (med): Relinks list node pointers around neighbour node */

void List_RelinkNodeSwapC(int param_1)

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



// 0078c610  Tree_RotateLeft

/* AI guess (low): Tree_RotateLeft - Tree rotation relinking parent and child links
   AI name (med): Tree rotation relinking parent and child links */

void Tree_RotateLeft(int *param_1)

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



// 0078c680  Tree_RotateNode_4

/* AI name (med): Tree node unlink and reattach, rotation variant */

void Tree_RotateNode_4(int param_1)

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



// 0078c6d0  Tree_RotateNodeAlt

/* AI name (med): red-black tree rotation with parent fix-ups */

void Tree_RotateNodeAlt(int *param_1)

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



// 0078c730  Wrap_Fwd_0078b6b0

/* AI guess (low): Wrap_ForwardNoArgsB - Single call forward to FUN_0078b6b0
   AI name (med): Single call forward to FUN_0078b6b0 */

void Wrap_Fwd_0078b6b0(void)

{
  Tree_DecrementIterator();
  return;
}



// 0078c740  Wrap_Fwd_0078b710

/* AI guess (low): Wrap_Call_0078b710 - Thin wrapper around one helper
   AI name (med): Thin wrapper around one helper */

void Wrap_Fwd_0078b710(void)

{
  Tree_IteratorDecrement();
  return;
}



// 0078c910  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102174,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0078c9a0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102174,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0078ca50  Wrap_DeletingDtor

/* AI name (med): calls base dtor, frees object if flag bit set */

void Wrap_DeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  TableRef_ReleaseEntry();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0078cb00  Class_ClearTypedSlots

/* AI name (med): clears slots by type name */

void Class_ClearTypedSlots(int param_1)

{
  char cVar1;
  int in_ECX;
  
  Pool_ReleaseNodeByKey(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  cVar1 = Tree_IsAncestorOf(DAT_0195a178);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x70) = 0;
    return;
  }
  cVar1 = Tree_IsAncestorOf(DAT_0195a14c);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x74) = 0;
    return;
  }
  cVar1 = Tree_IsAncestorOf(DAT_0195a164);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  return;
}



// 0078cb70  Handle_CallVtable1C

/* AI name (med): handle table lookup then virtual call 0x1c */

void Handle_CallVtable1C(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x6c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x6c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0078cbb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    return;
  }
  return;
}



// 0078cc10  Handle_ResolveSelfPtr80

/* AI name (med): handle table lookup, returns pointer at 0x80 */

int Handle_ResolveSelfPtr80(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x80)) || (iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// 0078cc60  Dispatch_HandleVirtual38

/* AI name (med): handle lookup then vtable +0x38 */

void Dispatch_HandleVirtual38(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x7c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x7c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0078cca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))();
    return;
  }
  return;
}



// 0078ccc0  Handle_DispatchVf38

/* AI name (med): resolves handle, calls virtual slot 0x38 */

void Handle_DispatchVf38(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x80) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x80)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0078cd0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))();
    return;
  }
  return;
}



// 0078cd20  HandleTable_ReadFlagByte

/* AI name (med): resolves handle and returns flag byte */

uint HandleTable_ReadFlagByte(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x7c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x7c)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xc));
  }
  return uVar2 & 0xffffff00;
}



// 0078cd70  FUN_0078cd70

/* AI guess (low): Unk_PackBits_78cd70 - Packs bits, purpose unclear
   AI guess (low): Bits_PackFlags_78cd70 - Packs bits, purpose unclear
   AI guess (low): Handle_ReadByteAt0xC - Reads byte at offset 0xC of table entry */

uint FUN_0078cd70(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x80)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xc));
  }
  return uVar2 & 0xffffff00;
}



// 0078cdd0  Wrap_Fwd_0078bb50

/* AI guess (low): Wrap_Forward0078bb50 - Thin wrapper forwarding to 0078bb50 with constant
   AI name (med): Forwards to 0078bb50 with constant */

void Wrap_Fwd_0078bb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  HUD_LayoutX_Calc(param_1,param_2,param_3,param_4,&DAT_01102150);
  return;
}



// 0078ce00  Class_SetHandleSlotValue

/* AI name (med): resolves handle and caches value at offset 0x468 */

void Class_SetHandleSlotValue(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0x460);
  if (param_1 == 0) {
    *puVar1 = 0;
  }
  else {
    *puVar1 = *(uint *)(param_1 + 4);
  }
  if (((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
     ((&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2] != 0)) {
    piVar2 = (int *)Table_LookupByHandle_C();
    uVar3 = (**(code **)(*piVar2 + 0x54))();
    *(undefined4 *)(in_ECX + 0x468) = uVar3;
    return;
  }
  *(undefined4 *)(in_ECX + 0x468) = 0;
  return;
}



// 0078ce90  Motion_GetScaledVelocity

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): scales table velocity by weights, fallback zero */

void Motion_GetScaledVelocity(uint param_1,undefined4 *param_2,float *param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0.0;
    DAT_01279a80 = 0.0;
  }
  *param_3 = DAT_01279a7c;
  param_3[1] = DAT_01279a80;
  if ((*(int *)(in_ECX + 0x88) == 0) ||
     ((uint)(*(int *)(in_ECX + 0x8c) - *(int *)(in_ECX + 0x88) >> 2) <= param_1)) {
    if ((_DAT_01279a84 & 1) == 0) {
      _DAT_01279a84 = _DAT_01279a84 | 1;
      DAT_01279a7c = 0.0;
      DAT_01279a80 = 0.0;
    }
    *param_3 = DAT_01279a7c;
    param_3[1] = DAT_01279a80;
    return;
  }
  iVar3 = Table_LookupByLow16();
  if (iVar3 != 0) {
    uVar2 = *param_2;
    pfVar1 = param_3 + 1;
    *(undefined4 *)(iVar3 + 0x104) = param_4;
    *(undefined4 *)(iVar3 + 0x108) = param_4;
    Text_MeasureLayoutTokens(uVar2,param_3,pfVar1,0);
    *param_3 = *(float *)(in_ECX + 0x47c) * 0.5 * *param_3;
    *pfVar1 = *(float *)(in_ECX + 0x480) * 0.5 * *pfVar1;
    return;
  }
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0.0;
    DAT_01279a80 = 0.0;
  }
  *param_3 = DAT_01279a7c;
  param_3[1] = DAT_01279a80;
  return;
}



// 0078d000  FUN_0078d000

/* AI guess (low): Unk_BuildObjectSetup - Builds object with allocation and helpers
   AI guess (low): Obj_BuildObjectSetup - Builds object with allocation and helpers
   AI guess (low): Obj_BuildObjectSetup - Builds object with allocation and helpers; large */

void FUN_0078d000(float param_1,float *param_2,undefined4 *param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_8;
  float local_4;
  
  fVar2 = param_1;
  if (*(int *)(in_ECX + 0x88) == 0) {
    return;
  }
  if ((uint)(*(int *)(in_ECX + 0x8c) - *(int *)(in_ECX + 0x88) >> 2) <= (uint)param_1) {
    return;
  }
  local_8 = *param_2;
  local_4 = param_2[1];
  iVar5 = Table_LookupByLow16();
  puVar3 = param_3;
  if (iVar5 == 0) {
    return;
  }
  cVar4 = Str_IsBlankWide();
  if (cVar4 != '\0') {
    return;
  }
  if (param_5 == 1) {
    *(undefined4 *)(iVar5 + 0x104) = param_6;
    *(undefined4 *)(iVar5 + 0x108) = param_6;
    Text_MeasureLayoutTokens(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.5;
  }
  else {
    if (param_5 != 2) goto LAB_0078d11e;
    *(undefined4 *)(iVar5 + 0x104) = param_6;
    *(undefined4 *)(iVar5 + 0x108) = param_6;
    Text_MeasureLayoutTokens(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.25;
  }
  local_8 = local_8 - *(float *)(in_ECX + 0x47c) * fVar1;
LAB_0078d11e:
  uVar6 = std::bad_alloc::ctor_dtor();
  Obj_InitFromSourceRecord(fVar2,*puVar3,&local_8,param_4,param_6,in_ECX,0,0,0);
  Queue_PushLocked(uVar6);
  return;
}



// 0078d2b0  Tree_DestroyRecursive

/* AI name (high): recursive node destroy then delete */

void Tree_DestroyRecursive(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    Tree_DestroyRecursive(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 0078d330  RbTree_DestroySubtree

/* AI name (high): Recursively destroys tree nodes and frees them */

void RbTree_DestroySubtree(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    RbTree_DestroySubtree(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 0078d370  Wrap_Fwd_0078c4e0

/* AI guess (low): Wrap_Call_0078c4e0 - Thin wrapper around one helper
   AI name (med): Thin wrapper around one helper */

void Wrap_Fwd_0078c4e0(void)

{
  Tree_IterPrev();
  return;
}



// 0078d380  Wrap_Fwd_0078c530

/* AI guess (low): Wrap_Forward_0078d380 - forwards call to FUN_0078c530
   AI name (med): Forwards call to FUN_0078c530 */

void Wrap_Fwd_0078c530(void)

{
  Tree_IncrementIter();
  return;
}



// 0078d3d0  Thunk_FUN_0078b6b0

/* AI name (med): single tail call wrapper to FUN_0078b6b0 */

void Thunk_FUN_0078b6b0(void)

{
  Tree_DecrementIterator();
  return;
}



// 0078d3e0  Wrap_Fwd_0078b710B

/* AI guess (low): Wrap_CallB710 - single call wrapper, no other logic
   AI name (med): Single call wrapper, no other logic */

void Wrap_Fwd_0078b710B(void)

{
  Tree_IteratorDecrement();
  return;
}



// 0078d4d0  Registry_ReleaseRangeBackward

/* AI name (med): walks range releasing entries via table lookup */

int Registry_ReleaseRangeBackward(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = (uint *)(param_2 + -1);
    param_2 = param_2 + -1;
    uVar2 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    param_3 = param_3 + -4;
    if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *param_2) {
      uVar2 = 0;
    }
    Handle_AssignNodeRef(uVar2);
  } while (param_2 != param_1);
  return param_3;
}



// 0078d560  Algo_CopyPairsIfDest

/* AI name (med): Copies dword pairs to destination when non-null */

void Algo_CopyPairsIfDest(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 0078d5a0  Copy_PairsNonNull

/* AI name (med): copies dword pairs where destination non-null */

void Copy_PairsNonNull(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 0078d6f0  Tree_ClearSubtree

/* AI name (med): Frees child subtree, resets sentinel links */

void Tree_ClearSubtree(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0078d720  List_ResetSentinel

/* AI name (med): clears circular list back to empty sentinel */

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



// 0078d780  Wrap_Unk_0078c4e0

/* AI name (med): Tiny wrapper around FUN_0078c4e0 */

void Wrap_Unk_0078c4e0(void)

{
  Tree_IterPrev();
  return;
}



// 0078d7c0  Wrap_IncrementIterFwd

/* AI guess (low): Wrap_Forward_0078d7c0 - single forwarding call to helper
   AI name (med): Single forwarding call to iterator helper */

void Wrap_IncrementIterFwd(void)

{
  Tree_IncrementIter();
  return;
}



// 0078d7f0  Tree_FindByIntKey

/* AI name (med): lower bound search by int key */

void Tree_FindByIntKey(undefined4 *param_1,int *param_2)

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



// 0078d860  Tree_LowerBoundSearch

/* AI name (med): lower_bound search by key */

void Tree_LowerBoundSearch(undefined4 *param_1,int *param_2)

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



// 0078d8f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0078d9fe) */
/* WARNING: Removing unreachable block (ram,0x0078da0e) */
/* WARNING: Removing unreachable block (ram,0x0078da17) */
/* WARNING: Removing unreachable block (ram,0x0078da1a) */
/* WARNING: Removing unreachable block (ram,0x0078da0a) */
/* WARNING: Removing unreachable block (ram,0x0078da28) */
/* WARNING: Removing unreachable block (ram,0x0078da35) */
/* WARNING: Removing unreachable block (ram,0x0078da40) */
/* WARNING: Removing unreachable block (ram,0x0078da3c) */
/* WARNING: Removing unreachable block (ram,0x0078da30) */
/* WARNING: Removing unreachable block (ram,0x0078da43) */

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
  puStack_8 = &LAB_00e54c69;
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
  Tree_IterPrev(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)RbTree_SeekLeftmostC(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = List_NextValidNode(piVar6);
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
            List_RelinkNodeSwapC(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0078db0e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RotateLeft(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            List_RelinkNodeSwapC(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateLeft(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                List_RelinkNodeSwapC(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RotateLeft(piVar3);
              break;
            }
LAB_0078db0e:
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



// 0078dba0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102174,1);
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



// 0078dc10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102174,1);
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



// 0078dc80  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0078dd8e) */
/* WARNING: Removing unreachable block (ram,0x0078dd9e) */
/* WARNING: Removing unreachable block (ram,0x0078dda7) */
/* WARNING: Removing unreachable block (ram,0x0078ddaa) */
/* WARNING: Removing unreachable block (ram,0x0078dd9a) */
/* WARNING: Removing unreachable block (ram,0x0078ddb8) */
/* WARNING: Removing unreachable block (ram,0x0078ddc5) */
/* WARNING: Removing unreachable block (ram,0x0078ddd0) */
/* WARNING: Removing unreachable block (ram,0x0078ddcc) */
/* WARNING: Removing unreachable block (ram,0x0078ddc0) */
/* WARNING: Removing unreachable block (ram,0x0078ddd3) */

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
  puStack_8 = &LAB_00e54c99;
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
      piVar3 = (int *)Tree_FindMinSentinelB(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = List_AdvanceNext(piVar6);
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
            Tree_RotateNode_4(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0078de9e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RotateNodeAlt(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNode_4(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateNodeAlt(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNode_4(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RotateNodeAlt(piVar3);
              break;
            }
LAB_0078de9e:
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



// 0078df30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102174,1);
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



// 0078dfa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102174,1);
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



// 0078e050  Registry_ReleaseEntries

/* AI name (med): releases entries via table lookup per item */

void Registry_ReleaseEntries(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = (&DAT_011e8cf0)[(*param_3 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*param_3 & 0xffff) * 2] != *param_3) {
      uVar1 = 0;
    }
    Handle_AssignNodeRef(uVar1);
  }
  return;
}



// 0078e160  HandleArray_CopyAddRef

/* AI name (med): copies handle array, increments refcounts */

uint * HandleArray_CopyAddRef(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (uint *)0x0) {
      uVar1 = *param_1;
      *param_3 = uVar1;
      uVar1 = uVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar1 * 2] == *param_3) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
        InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 0078e1e0  Handle_CopyRangeRetain

/* AI name (med): copies handle range, increments refcounts */

uint * Handle_CopyRangeRetain(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (uint *)0x0) {
      uVar1 = *param_1;
      *param_3 = uVar1;
      uVar1 = uVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar1 * 2] == *param_3) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
        InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 0078e260  Find_ObjectByKey

/* AI name (med): finds list entry matching virtual key */

int * Find_ObjectByKey(int param_1)

{
  int *piVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    Pool_ReleaseNodes();
    iVar2 = (**(code **)(*piVar1 + 0x54))();
    if (iVar2 == param_1) break;
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return piVar1;
}



// 0078e2d0  sr::HUDWindow::vf0F

void sr::HUDWindow::vf0F(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x464) = 0;
  uVar2 = *(uint *)(in_ECX + 0x460) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x460)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar3 = HandleTable_ResolvePtr();
    if (iVar3 != 0) {
      uVar4 = HandleTable_ResolveE();
      cVar1 = Obj_IsValueBelowThreshold(uVar4);
      if (cVar1 == '\0') goto LAB_0078e356;
    }
    *(undefined1 *)(in_ECX + 0x464) = 1;
  }
LAB_0078e356:
  if (*(char *)(in_ECX + 0x14) == '\0') {
    return;
  }
  piVar5 = (int *)Handle_ResolveSelfPtr80();
  if (((piVar5 == (int *)0x0) || ((char)piVar5[3] == '\0')) ||
     (cVar1 = Obj_GetCombinedFlagBool(), cVar1 == '\0')) {
    piVar5 = (int *)Find_ObjectByKey(0x11);
    if (((piVar5 == (int *)0x0) || ((char)piVar5[3] == '\0')) ||
       (cVar1 = Obj_GetCombinedFlagBool(), cVar1 == '\0')) goto LAB_0078e3e8;
    iVar3 = (**(code **)(*piVar5 + 0x58))();
    iVar3 = iVar3 * 0x10 + *(int *)(in_ECX + 0x444);
  }
  else {
    iVar3 = (**(code **)(*piVar5 + 0x58))();
    iVar3 = iVar3 * 0x10 + *(int *)(in_ECX + 0x444);
  }
  Render_EmitQuadVertices(in_ECX + 0x46c,in_ECX + 0x474,iVar3);
LAB_0078e3e8:
  iVar3 = Table_LookupByHandle_C();
  if ((iVar3 != 0) && (iVar3 = HandleTable_ResolvePtr(), iVar3 != 0)) {
    Cache_ReclaimStaleNodes();
    piVar5 = (int *)Cache_FindNextEntry();
    while (piVar5 != (int *)0x0) {
      Pool_ReleaseNodes();
      piVar5[6] = in_ECX;
      cVar1 = Obj_GetCombinedFlagBool();
      if (cVar1 != '\0') {
        (**(code **)(*piVar5 + 0x3c))();
      }
      piVar5 = (int *)Cache_FindNextEntry();
    }
    iVar3 = Slots_GetCurrentPtr();
    if ((iVar3 != 0) && (iVar3 = HandleTable_Lookup(), iVar3 != 0)) {
      iVar6 = Map_CheckRangeNonEmpty(0x10);
      iVar3 = DAT_011e6fc0;
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x2c) == '\0')) {
        piVar5 = (int *)Obj_GetHandleValue3A4();
        if (piVar5 != (int *)0x0) {
          piVar5[6] = in_ECX;
          cVar1 = Obj_GetCombinedFlagBool();
          if (cVar1 != '\0') {
            (**(code **)(*piVar5 + 0x3c))();
          }
        }
      }
      else if ((DAT_011e6fc0 != 0) &&
              (iVar6 = XuiValue_GetInt(*(undefined4 *)(DAT_011e6fc0 + 4)), iVar6 != 0)) {
        uVar4 = GetField0x3A0();
        Obj_SetActiveIndex(uVar4);
        iVar3 = *(int *)(iVar3 + 0x58);
        iVar6 = GetField0x3A0();
        if (iVar6 != iVar3) {
          uVar4 = GetField0x3A0();
          Obj_SetActiveIndex(uVar4);
        }
      }
    }
  }
  Cache_ReclaimStaleNodes();
  piVar5 = (int *)Cache_FindNextEntry();
  while (piVar5 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar1 = Obj_GetCombinedFlagBool();
    if (cVar1 != '\0') {
      (**(code **)(*piVar5 + 0x3c))();
    }
    piVar5 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 0078e590  Listeners_AnyAccepts

/* AI name (med): Calls listeners until one accepts the event */

char Listeners_AnyAccepts(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x50))(param_1);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e5eb;
      }
      else {
LAB_0078e5eb:
        cVar3 = '\x01';
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return cVar3;
}



// 0078e610  Cache_AnyEntryAccepts

/* AI guess (low): Unk_CallsTriple_0078e610 - Calls three helpers, no strings
   AI guess (low): Cache_ReleaseStaleThree - Calls three helpers, cache walk
   AI name (med): Cache walk calling virtual check, returns true if any accepts */

char Cache_AnyEntryAccepts
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x4c))(param_1,param_2,param_3,param_4);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e67f;
      }
      else {
LAB_0078e67f:
        cVar3 = '\x01';
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return cVar3;
}



// 0078e6a0  Obj_BroadcastAnyTrue

/* AI name (med): calls vfunc on list items, returns any true */

char Obj_BroadcastAnyTrue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x44))(param_1,param_2,param_3);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e70b;
      }
      else {
LAB_0078e70b:
        cVar3 = '\x01';
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return cVar3;
}



// 0078e730  List_AnyTrueVirtual48

/* AI name (med): iterates list calling vfunc 0x48 until one returns true */

char List_AnyTrueVirtual48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x48))(param_1,param_2,param_3);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e79b;
      }
      else {
LAB_0078e79b:
        cVar3 = '\x01';
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return cVar3;
}



// 0078e7c0  Components_NotifyByOwner

/* AI guess (low): Components_NotifyByOwner - iterates components matching owner, calls helper
   AI name (med): Iterates components matching owner, calls helper */

void Components_NotifyByOwner
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  char cVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  if (iVar2 != 0) {
    while( true ) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf();
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = Cache_FindNextEntry();
      if (iVar2 == 0) {
        return;
      }
    }
    Events_InsertSortedEntry(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



// 0078e860  List_DispatchToMatchingEntity

/* AI name (med): finds matching list entry and dispatches call */

void List_DispatchToMatchingEntity
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  char cVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  if (iVar2 != 0) {
    while( true ) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf();
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = Cache_FindNextEntry();
      if (iVar2 == 0) {
        return;
      }
    }
    Wrap_Forward009082d0(param_2,param_3,param_4,param_5);
  }
  return;
}



// 0078e900  List_FindAndNotify

/* AI name (med): finds list entry by id, sends notification */

void List_FindAndNotify(int param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  if (iVar2 != 0) {
    while( true ) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf();
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = Cache_FindNextEntry();
      if (iVar2 == 0) {
        return;
      }
    }
    Thunk_InsertSortedDefaultScale(param_2,param_3,param_4);
  }
  return;
}



// 0078e990  Iterate_ActiveList

/* AI name (med): Iterates list, calls helper on each entry */

void Iterate_ActiveList(int param_1)

{
  char cVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  if (iVar2 != 0) {
    while( true ) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf(DAT_0195a174);
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = Cache_FindNextEntry();
      if (iVar2 == 0) {
        return;
      }
    }
    Obj_ClearFlagLocked();
  }
  return;
}



// 0078ea30  Iter_InitFromListHead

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



// 0078ea50  Map_ClearAndRelink

/* AI name (med): Clears tree helper then resets sentinel links */

void Map_ClearAndRelink(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0078ea80  Iter_InitFromListHead

/* AI name (med): Initializes iterator pair from list head links */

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



// 0078eaa0  List_ClearNodesB

/* AI name (med): Destroys nodes via FUN_0078d330, resets sentinel */

void List_ClearNodesB(void)

{
  int in_ECX;
  
  RbTree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0078ead0  Thunk_Fwd_0078c4e0

/* AI guess (low): Thunk_0078c4e0 - tail-calls FUN_0078c4e0 only
   AI name (med): Tail-calls FUN_0078c4e0 only */

void Thunk_Fwd_0078c4e0(void)

{
  Tree_IterPrev();
  return;
}



// 0078eae0  Wrap_0078c530

/* AI name (high): tiny wrapper calling 0078c530 */

void Wrap_0078c530(void)

{
  Tree_IncrementIter();
  return;
}



// 0078eaf0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_FindByIntKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 0078eb30  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_LowerBoundSearch(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 0078eb70  Vector_CheckedAt

/* AI name (med): Index lookup with out_of_range check */

void Vector_CheckedAt(undefined4 *param_1,int *param_2,int *param_3)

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



// 0078ec30  Tree_InitSentinel

/* AI name (med): allocates sentinel node and zeroes size */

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



// 0078ec60  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e54cc9;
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
          List_RelinkNodeSwapC(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RotateLeft(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RotateLeft(piVar2);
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



// 0078ee50  Tree_EraseRange

/* AI name (med): erases red-black range */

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



// 0078ef10  Tree_InitSentinelHead_0078ef10

/* AI name (med): creates sentinel node and zero size */

void Tree_InitSentinelHead_0078ef10(void)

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



// 0078ef40  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e54cf9;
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
          Tree_RotateNode_4(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RotateNodeAlt(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RotateNodeAlt(piVar2);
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



// 0078f140  Wrap_Forward0078d4d0

/* AI name (high): forwards to helper with repeated third argument */

void Wrap_Forward0078d4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Registry_ReleaseRangeBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 0078f1a0  TestNode_ReleaseList

/* AI name (med): releases refcounted test nodes, calls vf07 at zero */

void TestNode_ReleaseList(uint *param_1,uint *param_2)

{
  LONG LVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if ((((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) &&
        ((&DAT_011e8cf0)[(*param_1 & 0xffff) * 2] != 0)) &&
       (LVar1 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*param_1 & 0xffff) * 2] + 0xc)),
       LVar1 == 0)) {
      TestNode::vf07();
    }
  }
  return;
}



// 0078f220  Obj_AddRef

/* AI name (med): Interlocked increment of refcount */

void Obj_AddRef(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_3;
        *param_1 = uVar1;
        uVar1 = uVar1 & 0xffff;
        if (((&DAT_011e8cf4)[uVar1 * 2] == *param_1) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
          InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 0078f2c0  Wrap_Fwd_0051c080

/* AI guess (low): Wrap_Call0051c080 - Forwards three parameters to unidentified routine
   AI name (med): Forwards three parameters to unidentified routine */

void Wrap_Fwd_0051c080(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_PairRange(param_1,param_2,param_3);
  return;
}



// 0078f350  sr::HUDWindow::vf02

void sr::HUDWindow::vf02(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  undefined4 unaff_EDI;
  int *piStack_98;
  int *piVar10;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int **ppiStack_6c;
  undefined4 uStack_68;
  int **ppiStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [11];
  
  piStack_48 = param_1;
  iStack_4c = 0x78f367;
  Serialize_WriteSizeWord();
  if (*(int *)(param_2 + 0xc) < 1) {
    piStack_48 = (int *)0x1;
    iStack_4c = in_ECX + 0x58;
    uStack_50 = 0x78f381;
    (**(code **)(*param_1 + 0x1c))();
    uStack_50 = 0x78f38b;
    Pool_ReleaseInactiveNodes();
    uStack_50 = 2;
    piStack_54 = aiStack_2c + -4;
    piStack_58 = (int *)0x78f3a2;
    (**(code **)(*param_1 + 0x1c))();
    piStack_58 = (int *)0x78f3b7;
    Cache_ReclaimStaleNodes();
    piStack_58 = (int *)0x78f3c0;
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      piStack_58 = (int *)0x78f3cf;
      Pool_ReleaseNodes();
      piStack_58 = (int *)param_2;
      piStack_5c = param_1;
      piStack_60 = (int *)0x78f3d8;
      Serialize_WriteRange();
      piStack_58 = (int *)0x78f3e1;
      iVar3 = Cache_FindNextEntry();
    }
    piStack_58 = (int *)0x8;
    piStack_5c = (int *)(in_ECX + 0x28);
    piStack_60 = (int *)0x78f3f6;
    (**(code **)(*param_1 + 0x1c))();
    iVar3 = 0;
    do {
      iVar8 = *(int *)(*(int *)(in_ECX + 0x98) + 4 + iVar3);
      if (iVar8 == 0) {
        piStack_48 = (int *)0x0;
      }
      else {
        piStack_48 = (int *)(*(int *)(*(int *)(in_ECX + 0x98) + iVar3 + 8) - iVar8 >> 3);
      }
      piStack_60 = (int *)0x4;
      ppiStack_64 = &piStack_48;
      uStack_68 = 0x78f432;
      (**(code **)(*param_1 + 0x1c))();
      iVar8 = 0;
      if (0 < (int)piStack_48) {
        do {
          ppiStack_64 = (int **)(*(int *)(*(int *)(in_ECX + 0x98) + 4 + iVar3) + iVar8 * 8);
          piStack_60 = (int *)0x8;
          uStack_68 = 0x78f459;
          (**(code **)(*param_1 + 0x1c))();
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)piStack_48);
      }
      iVar3 = iVar3 + 0x10;
    } while (iVar3 < 0xb0);
    piStack_60 = (int *)0x10;
    ppiStack_64 = (int **)(in_ECX + 0x450);
    uStack_68 = 0x78f47f;
    (**(code **)(*param_1 + 0x1c))();
    piStack_54 = (int *)(uint)*(ushort *)(in_ECX + 0x448);
    uStack_68 = 2;
    ppiStack_6c = &piStack_54;
    uStack_70 = 0x78f49a;
    (**(code **)(*param_1 + 0x1c))();
    iVar3 = 0;
    if ((short)piStack_5c != 0) {
      iVar8 = 0;
      do {
        piStack_74 = (int *)(*(int *)(in_ECX + 0x444) + iVar8);
        uStack_70 = 0x10;
        piStack_78 = (int *)0x78f4b9;
        (**(code **)(*param_1 + 0x1c))();
        iVar3 = iVar3 + 1;
        iVar8 = iVar8 + 0x10;
      } while (iVar3 < (int)((uint)piStack_5c & 0xffff));
    }
    uStack_70 = 8;
    piStack_74 = (int *)(in_ECX + 0x434);
    piStack_78 = (int *)0x78f4da;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_2c[0] = *(int *)(in_ECX + 0x388);
    piStack_78 = (int *)0x4;
    piStack_7c = aiStack_2c;
    piStack_80 = (int *)0x78f4f4;
    (**(code **)(*param_1 + 0x1c))();
    piStack_80 = aiStack_2c + -6;
    piStack_84 = (int *)0x78f504;
    piVar4 = (int *)Iter_InitFromListHead();
    if (*piVar4 != 0) {
      piVar5 = (int *)piVar4[1];
      piVar4 = *(int **)(*piVar4 + 4);
      while (piVar5 != piVar4) {
        piStack_80 = (int *)0x4;
        piStack_84 = piVar5 + 3;
        piStack_88 = (int *)0x78f523;
        (**(code **)(*param_1 + 0x1c))();
        piStack_80 = (int *)iStack_30;
        piStack_84 = param_1;
        piStack_88 = (int *)0x78f531;
        Serialize_WriteRange();
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          piVar10 = (int *)piVar5[2];
          if (*(char *)((int)piVar10 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar10 + 0x15);
            piVar5 = piVar10;
            piVar10 = (int *)*piVar10;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar10 + 0x15);
              piVar5 = piVar10;
              piVar10 = (int *)*piVar10;
            }
          }
          else {
            cVar1 = *(char *)(piVar5[1] + 0x15);
            piVar6 = (int *)piVar5[1];
            piVar10 = piVar5;
            while ((piVar5 = piVar6, cVar1 == '\0' && (piVar10 == (int *)piVar5[2]))) {
              cVar1 = *(char *)(piVar5[1] + 0x15);
              piVar6 = (int *)piVar5[1];
              piVar10 = piVar5;
            }
          }
        }
      }
    }
    iStack_34 = *(int *)(in_ECX + 0x3c4);
    piStack_80 = (int *)0x4;
    piStack_84 = &iStack_34;
    piStack_58 = (int *)0x0;
    piStack_54 = (int *)0x0;
    piStack_88 = (int *)0x78f5a0;
    (**(code **)(*param_1 + 0x1c))();
    piStack_88 = &iStack_4c;
    piStack_8c = (int *)0x78f5b0;
    piVar4 = (int *)Iter_InitFromListHead();
    if (*piVar4 != 0) {
      piVar5 = (int *)piVar4[1];
      piVar4 = *(int **)(*piVar4 + 4);
      piStack_60 = piVar5;
      piStack_5c = piVar4;
      while (piVar5 != piVar4) {
        piStack_88 = (int *)0x4;
        piStack_8c = piVar5 + 3;
        (**(code **)(*param_1 + 0x1c))();
        piStack_8c = param_1;
        piStack_88 = (int *)0;
        Serialize_WriteRange();
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          piVar10 = (int *)piVar5[2];
          if (*(char *)((int)piVar10 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar10 + 0x15);
            piVar5 = piVar10;
            piVar10 = (int *)*piVar10;
            while (piStack_60 = piVar5, cVar1 == '\0') {
              cVar1 = *(char *)(*piVar10 + 0x15);
              piVar5 = piVar10;
              piVar10 = (int *)*piVar10;
            }
          }
          else {
            cVar1 = *(char *)(piVar5[1] + 0x15);
            piVar6 = (int *)piVar5[1];
            piVar10 = piVar5;
            while( true ) {
              piVar5 = piVar6;
              piStack_60 = piVar5;
              if ((cVar1 != '\0') || (piVar10 != (int *)piVar5[2])) break;
              cVar1 = *(char *)(piVar5[1] + 0x15);
              piVar6 = (int *)piVar5[1];
              piVar10 = piVar5;
            }
          }
        }
      }
    }
    piStack_88 = (int *)0x4;
    piStack_8c = aiStack_2c + -4;
    piVar4 = (int *)0x0;
    uStack_50 = 0;
    (**(code **)(*param_1 + 0x1c))();
    piVar5 = (int *)Iter_InitFromListHead(&piStack_54);
    if (*piVar5 != 0) {
      piVar10 = *(int **)(*piVar5 + 4);
      piVar4 = (int *)piVar5[1];
      piStack_58 = piVar10;
      while (piVar4 != piVar10) {
        (**(code **)(*param_1 + 0x1c))(piVar4 + 3,4);
        Serialize_WriteRange(param_1,unaff_EDI);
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
    piVar10 = (int *)0x8;
    piVar5 = (int *)(in_ECX + 0x43c);
    (**(code **)(*param_1 + 0x1c))();
    iStack_4c = *(int *)(in_ECX + 0x39c);
    piStack_98 = (int *)0x4;
    (**(code **)(*param_1 + 0x1c))(&iStack_4c);
    piVar6 = (int *)Iter_InitFromListHead(&ppiStack_64);
    if (*piVar6 != 0) {
      piVar9 = (int *)piVar6[1];
      piStack_5c = *(int **)(*piVar6 + 4);
      if (piVar9 != piStack_5c) {
        do {
          (**(code **)(*param_1 + 0x1c))(piVar9 + 3,4);
          Serialize_WriteRange(param_1,uStack_50);
          if (*(char *)((int)piVar9 + 0x15) == '\0') {
            piVar6 = (int *)piVar9[2];
            if (*(char *)((int)piVar6 + 0x15) == '\0') {
              cVar1 = *(char *)(*piVar6 + 0x15);
              piVar9 = piVar6;
              piVar6 = (int *)*piVar6;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*piVar6 + 0x15);
                piVar9 = piVar6;
                piVar6 = (int *)*piVar6;
              }
            }
            else {
              cVar1 = *(char *)(piVar9[1] + 0x15);
              piVar7 = (int *)piVar9[1];
              piVar6 = piVar9;
              while ((piVar9 = piVar7, cVar1 == '\0' && (piVar6 == (int *)piVar9[2]))) {
                cVar1 = *(char *)(piVar9[1] + 0x15);
                piVar7 = (int *)piVar9[1];
                piVar6 = piVar9;
              }
            }
          }
        } while (piVar9 != piStack_5c);
      }
    }
    piStack_54 = *(int **)(in_ECX + 0x3d8);
    (**(code **)(*param_1 + 0x1c))(&piStack_54,4);
    piVar6 = (int *)Iter_InitFromListHead(&ppiStack_6c);
    if (*piVar6 != 0) {
      piStack_80 = (int *)piVar6[1];
      piStack_7c = *(int **)(*piVar6 + 4);
    }
    piVar6 = piStack_80;
    if (piStack_80 != piStack_7c) {
      do {
        (**(code **)(*param_1 + 0x1c))(piVar6 + 3,4);
        Serialize_WriteRange(param_1,piStack_58);
        if (*(char *)((int)piVar6 + 0x15) == '\0') {
          piVar9 = (int *)piVar6[2];
          if (*(char *)((int)piVar9 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar9 + 0x15);
            piVar6 = piVar9;
            piVar9 = (int *)*piVar9;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar9 + 0x15);
              piVar6 = piVar9;
              piVar9 = (int *)*piVar9;
            }
          }
          else {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar7 = (int *)piVar6[1];
            piVar9 = piVar6;
            while ((piVar6 = piVar7, cVar1 == '\0' && (piVar9 == (int *)piVar6[2]))) {
              cVar1 = *(char *)(piVar6[1] + 0x15);
              piVar7 = (int *)piVar6[1];
              piVar9 = piVar6;
            }
          }
          piStack_80 = piVar6;
        }
      } while (piVar6 != piStack_7c);
    }
    piStack_5c = *(int **)(in_ECX + 0x414);
    (**(code **)(*param_1 + 0x1c))(&piStack_5c,4);
    piVar7 = (int *)Iter_InitFromListHead(&piStack_74);
    piVar6 = piStack_78;
    piVar9 = piStack_78;
    if (*piVar7 != 0) {
      piVar6 = *(int **)(*piVar7 + 4);
      piVar4 = (int *)piVar7[1];
      piVar9 = piVar6;
    }
    while( true ) {
      piStack_78 = piVar9;
      piVar9 = piStack_78;
      if (piVar4 == piStack_78) break;
      piStack_78 = piVar6;
      (**(code **)(*param_1 + 0x1c))(piVar4 + 3,4);
      Serialize_WriteRange(param_1,piStack_60);
      piVar6 = piStack_78;
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        piVar7 = (int *)piVar4[2];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar7 + 0x15);
          piVar4 = piVar7;
          piVar7 = (int *)*piVar7;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar7 + 0x15);
            piVar4 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar1 = *(char *)(piVar4[1] + 0x15);
          piVar2 = (int *)piVar4[1];
          piVar7 = piVar4;
          while( true ) {
            piVar4 = piVar2;
            if ((cVar1 != '\0') || (piVar7 != (int *)piVar4[2])) break;
            cVar1 = *(char *)(piVar4[1] + 0x15);
            piVar2 = (int *)piVar4[1];
            piVar7 = piVar4;
          }
        }
      }
    }
    ppiStack_64 = *(int ***)(in_ECX + 0x3b0);
    piStack_78 = piVar6;
    (**(code **)(*param_1 + 0x1c))(&ppiStack_64,4);
    piVar6 = (int *)Iter_InitFromListHead(&piStack_7c);
    if (*piVar6 != 0) {
      piVar9 = (int *)piVar6[1];
      piStack_74 = *(int **)(*piVar6 + 4);
      if (piVar9 != piStack_74) {
        do {
          (**(code **)(*param_1 + 0x1c))(piVar9 + 3,4);
          Serialize_WriteRange(param_1,uStack_68);
          if (*(char *)((int)piVar9 + 0x15) == '\0') {
            piVar6 = (int *)piVar9[2];
            if (*(char *)((int)piVar6 + 0x15) == '\0') {
              cVar1 = *(char *)(*piVar6 + 0x15);
              piVar9 = piVar6;
              piVar6 = (int *)*piVar6;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*piVar6 + 0x15);
                piVar9 = piVar6;
                piVar6 = (int *)*piVar6;
              }
            }
            else {
              cVar1 = *(char *)(piVar9[1] + 0x15);
              piVar7 = (int *)piVar9[1];
              piVar6 = piVar9;
              while ((piVar9 = piVar7, cVar1 == '\0' && (piVar6 == (int *)piVar9[2]))) {
                cVar1 = *(char *)(piVar9[1] + 0x15);
                piVar7 = (int *)piVar9[1];
                piVar6 = piVar9;
              }
            }
          }
        } while (piVar9 != piStack_74);
      }
    }
    ppiStack_6c = *(int ***)(in_ECX + 0x3ec);
    (**(code **)(*param_1 + 0x1c))(&ppiStack_6c,4);
    piVar6 = (int *)Iter_InitFromListHead(&piStack_84);
    if (*piVar6 != 0) {
      piVar5 = *(int **)(*piVar6 + 4);
      piStack_98 = (int *)piVar6[1];
    }
    if (piStack_98 != piVar5) {
      do {
        (**(code **)(*param_1 + 0x1c))(piStack_98 + 3,4);
        Serialize_WriteRange(param_1,uStack_70);
        if (*(char *)((int)piStack_98 + 0x15) == '\0') {
          piVar6 = (int *)piStack_98[2];
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar6 + 0x15);
            piStack_98 = piVar6;
            piVar6 = (int *)*piVar6;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar6 + 0x15);
              piStack_98 = piVar6;
              piVar6 = (int *)*piVar6;
            }
          }
          else {
            cVar1 = *(char *)(piStack_98[1] + 0x15);
            piVar9 = (int *)piStack_98[1];
            piVar6 = piStack_98;
            while ((piStack_98 = piVar9, cVar1 == '\0' && (piVar6 == (int *)piStack_98[2]))) {
              cVar1 = *(char *)(piStack_98[1] + 0x15);
              piVar9 = (int *)piStack_98[1];
              piVar6 = piStack_98;
            }
          }
        }
      } while (piStack_98 != piVar5);
    }
    piStack_74 = *(int **)(in_ECX + 0x428);
    (**(code **)(*param_1 + 0x1c))(&piStack_74,4);
    piVar6 = (int *)Iter_InitFromListHead(&piStack_8c);
    piVar5 = piStack_78;
    if (*piVar6 != 0) {
      piVar10 = *(int **)(*piVar6 + 4);
      piVar4 = (int *)piVar6[1];
    }
    if (piVar4 != piVar10) {
      do {
        (**(code **)(*param_1 + 0x1c))(piVar4 + 3,4);
        Serialize_WriteRange(param_1,piVar5);
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          piVar6 = (int *)piVar4[2];
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar6 + 0x15);
            piVar4 = piVar6;
            piVar6 = (int *)*piVar6;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar6 + 0x15);
              piVar4 = piVar6;
              piVar6 = (int *)*piVar6;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x15);
            piVar9 = (int *)piVar4[1];
            piVar6 = piVar4;
            while ((piVar4 = piVar9, cVar1 == '\0' && (piVar6 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x15);
              piVar9 = (int *)piVar4[1];
              piVar6 = piVar4;
            }
          }
        }
      } while (piVar4 != piVar10);
    }
    Stream_WritePairArray(param_1,in_ECX + 0xc);
    Stream_WriteU32(param_1,in_ECX + 0xa8);
    Stream_WriteU32(param_1,in_ECX + 0xa4);
    Stream_WriteU32(param_1,in_ECX + 0xb0);
    Stream_WriteU32(param_1,in_ECX + 0xac);
    Stream_WriteU32(param_1,in_ECX + 0xb4);
    Stream_WriteU32(param_1,in_ECX + 0xb8);
    Stream_WriteU32(param_1,in_ECX + 0xbc);
    Stream_WriteU32(param_1,in_ECX + 0xc0);
    Stream_WriteU32(param_1,in_ECX + 0xc4);
    Stream_WriteU32(param_1,in_ECX + 200);
    Stream_WriteU32(param_1,in_ECX + 0xcc);
    Stream_WriteU32(param_1,in_ECX + 0xd0);
    Stream_WriteU32(param_1,in_ECX + 0xd4);
    Stream_WriteU32(param_1,in_ECX + 0xd8);
    Stream_WriteU32(param_1,in_ECX + 0xdc);
    Stream_WriteU32(param_1,in_ECX + 0xe4);
    Stream_WriteU32(param_1,in_ECX + 0xe0);
    Stream_WriteU32(param_1,in_ECX + 0xe8);
    Stream_WriteU32(param_1,in_ECX + 0xec);
    Stream_WriteU32(param_1,in_ECX + 0xf0);
    Stream_WriteU32(param_1,in_ECX + 0xf4);
    Stream_WriteU32(param_1,in_ECX + 0x16c);
    Stream_WriteU32(param_1,in_ECX + 0x168);
    Stream_WriteU32(param_1,in_ECX + 0x170);
    Stream_WriteU32(param_1,in_ECX + 0x160);
    Stream_WriteU32(param_1,in_ECX + 0x164);
    Stream_WriteU32(param_1,in_ECX + 0xf8);
    Stream_WriteU32(param_1,in_ECX + 0xfc);
    Stream_WriteU32(param_1,in_ECX + 0x100);
    Stream_WriteU32(param_1,in_ECX + 0x104);
    Stream_WriteU32(param_1,in_ECX + 0x108);
    Stream_WriteU32(param_1,in_ECX + 0x110);
    Stream_WriteU32(param_1,in_ECX + 0x114);
    Stream_WriteU32(param_1,in_ECX + 0x118);
    Stream_WriteU32(param_1,in_ECX + 0x11c);
    Stream_WriteU32(param_1,in_ECX + 0x120);
    Stream_WriteU32(param_1,in_ECX + 0x124);
    Stream_WriteU32(param_1,in_ECX + 0x128);
    Stream_WriteU32(param_1,in_ECX + 300);
    Stream_WriteU32(param_1,in_ECX + 0x130);
    Stream_WriteU32(param_1,in_ECX + 0x134);
    Stream_WriteU32(param_1,in_ECX + 0x138);
    Stream_WriteU32(param_1,in_ECX + 0x13c);
    Stream_WriteU32(param_1,in_ECX + 0x140);
    Stream_WriteU32(param_1,in_ECX + 0x144);
    Stream_WriteU32(param_1,in_ECX + 0x148);
    Stream_WriteU32(param_1,in_ECX + 0x14c);
    Stream_WriteU32(param_1,in_ECX + 0x150);
    Stream_WriteU32(param_1,in_ECX + 0x154);
    Stream_WriteU32(param_1,in_ECX + 0x158);
    Stream_WriteU32(param_1,in_ECX + 0x15c);
    Stream_WriteU32(param_1,in_ECX + 0x10c);
    Serialize_WriteRange(param_1,piVar5);
    Stream_WriteU32(param_1,in_ECX + 0x174);
    Stream_WriteU32(param_1,in_ECX + 0x178);
    Stream_WriteU32(param_1,in_ECX + 0x17c);
    Stream_WriteU32(param_1,in_ECX + 0x180);
    Stream_WriteU32(param_1,in_ECX + 0x184);
    Stream_WriteU32(param_1,in_ECX + 0x188);
    Stream_WriteU32(param_1,in_ECX + 0x18c);
    Stream_WriteU32(param_1,in_ECX + 400);
    Stream_WriteU32(param_1,in_ECX + 0x194);
    Stream_WriteU32(param_1,in_ECX + 0x198);
    Stream_WriteU32(param_1,in_ECX + 0x19c);
    Stream_WriteU32(param_1,in_ECX + 0x1a0);
    Stream_WriteU32(param_1,in_ECX + 0x1a4);
    Stream_WriteU32(param_1,in_ECX + 0x1a8);
    Stream_WriteU32(param_1,in_ECX + 0x1ac);
    Stream_WriteU32(param_1,in_ECX + 0x1b0);
    Stream_WriteU32(param_1,in_ECX + 0x1b4);
    Stream_WriteU32(param_1,in_ECX + 0x1b8);
    Stream_WriteU32(param_1,in_ECX + 0x1bc);
    Stream_WriteU32(param_1,in_ECX + 0x1c0);
    Stream_WriteU32(param_1,in_ECX + 0x1c4);
    Stream_WriteU32(param_1,in_ECX + 0x1c8);
    Stream_WriteU32(param_1,in_ECX + 0x1cc);
    Stream_WriteU32(param_1,in_ECX + 0x1d0);
    Stream_WriteU32(param_1,in_ECX + 0x1d4);
    Stream_WriteU32(param_1,in_ECX + 0x1d8);
    Stream_WriteU32(param_1,in_ECX + 0x1dc);
    Stream_WriteU32(param_1,in_ECX + 0x1e0);
    Stream_WriteU32(param_1,in_ECX + 0x1e4);
    Stream_WriteU32(param_1,in_ECX + 0x1e8);
    Stream_WriteU32(param_1,in_ECX + 0x1ec);
    Stream_WriteU32(param_1,in_ECX + 0x1f0);
    Stream_WriteU32(param_1,in_ECX + 500);
    Stream_WriteU32(param_1,in_ECX + 0x1f8);
    Stream_WriteU32(param_1,in_ECX + 0x1fc);
    Stream_WriteU32(param_1,in_ECX + 0x200);
    Stream_WriteU32(param_1,in_ECX + 0x204);
    Stream_WriteU32(param_1,in_ECX + 0x208);
    Stream_WriteU32(param_1,in_ECX + 0x20c);
    Stream_WriteU32(param_1,in_ECX + 0x210);
    Stream_WriteU32(param_1,in_ECX + 0x214);
    Stream_WriteU32(param_1,in_ECX + 0x218);
    Stream_WriteU32(param_1,in_ECX + 0x21c);
    Stream_WriteU32(param_1,in_ECX + 0x220);
    Stream_WriteU32(param_1,in_ECX + 0x224);
    Stream_WriteU32(param_1,in_ECX + 0x228);
    Stream_WriteU32(param_1,in_ECX + 0x22c);
    Stream_WriteU32(param_1,in_ECX + 0x230);
    Stream_WriteU32(param_1,in_ECX + 0x234);
    Stream_WriteU32(param_1,in_ECX + 0x238);
    Stream_WriteU32(param_1,in_ECX + 0x23c);
    Stream_WriteU32(param_1,in_ECX + 0x240);
    Stream_WriteU32(param_1,in_ECX + 0x244);
    Stream_WriteU32(param_1,in_ECX + 0x248);
    Stream_WriteU32(param_1,in_ECX + 0x24c);
    Stream_WriteU32(param_1,in_ECX + 0x250);
    Stream_WriteU32(param_1,in_ECX + 0x254);
    Stream_WriteU32(param_1,in_ECX + 600);
    Stream_WriteU32(param_1,in_ECX + 0x25c);
    Stream_WriteU32(param_1,in_ECX + 0x260);
    Stream_WriteU32(param_1,in_ECX + 0x264);
    Stream_WriteU32(param_1,in_ECX + 0x268);
    Stream_WriteU32(param_1,in_ECX + 0x26c);
    Stream_WriteU32(param_1,in_ECX + 0x270);
    Stream_WriteU32(param_1,in_ECX + 0x274);
    Stream_WriteU32(param_1,in_ECX + 0x278);
    Stream_WriteU32(param_1,in_ECX + 0x27c);
    Stream_WriteU32(param_1,in_ECX + 0x280);
    Stream_WriteU32(param_1,in_ECX + 0x284);
    Stream_WriteU32(param_1,in_ECX + 0x288);
    Stream_WriteU32(param_1,in_ECX + 0x28c);
    Stream_WriteU32(param_1,in_ECX + 0x290);
    Stream_WriteU32(param_1,in_ECX + 0x294);
    Stream_WriteU32(param_1,in_ECX + 0x298);
    Stream_WriteU32(param_1,in_ECX + 0x29c);
    Stream_WriteU32(param_1,in_ECX + 0x2a0);
    Stream_WriteU32(param_1,in_ECX + 0x2a4);
    Stream_WriteU32(param_1,in_ECX + 0x2a8);
    Stream_WriteU32(param_1,in_ECX + 0x2ac);
    Stream_WriteU32(param_1,in_ECX + 0x2b0);
    Stream_WriteU32(param_1,in_ECX + 0x2b4);
    Stream_WriteU32(param_1,in_ECX + 0x2b8);
    Stream_WriteU32(param_1,in_ECX + 700);
    Stream_WriteU32(param_1,in_ECX + 0x2c0);
    Stream_WriteU32(param_1,in_ECX + 0x2c4);
    Stream_WriteU32(param_1,in_ECX + 0x2c8);
    Stream_WriteU32(param_1,in_ECX + 0x2cc);
    Stream_WriteU32(param_1,in_ECX + 0x2d0);
    Stream_WriteU32(param_1,in_ECX + 0x2d4);
    Stream_WriteU32(param_1,in_ECX + 0x2d8);
    Stream_WriteU32(param_1,in_ECX + 0x2dc);
    Stream_WriteU32(param_1,in_ECX + 0x2e0);
    Stream_WriteU32(param_1,in_ECX + 0x2e4);
    Stream_WriteU32(param_1,in_ECX + 0x2e8);
    Stream_WriteU32(param_1,in_ECX + 0x2ec);
    Stream_WriteU32(param_1,in_ECX + 0x2f0);
    Stream_WriteU32(param_1,in_ECX + 0x2f4);
    Stream_WriteU32(param_1,in_ECX + 0x2f8);
    Stream_WriteU32(param_1,in_ECX + 0x2fc);
    Stream_WriteU32(param_1,in_ECX + 0x300);
    Stream_WriteU32(param_1,in_ECX + 0x304);
    Stream_WriteU32(param_1,in_ECX + 0x308);
    Stream_WriteU32(param_1,in_ECX + 0x30c);
    Stream_WriteU32(param_1,in_ECX + 0x310);
    Stream_WriteU32(param_1,in_ECX + 0x314);
    Stream_WriteU32(param_1,in_ECX + 0x318);
    Stream_WriteU32(param_1,in_ECX + 0x31c);
    Stream_WriteU32(param_1,in_ECX + 800);
    Stream_WriteU32(param_1,in_ECX + 0x324);
    Stream_WriteU32(param_1,in_ECX + 0x328);
    Stream_WriteU32(param_1,in_ECX + 0x32c);
    Stream_WriteU32(param_1,in_ECX + 0x330);
    Stream_WriteU32(param_1,in_ECX + 0x334);
    Stream_WriteU32(param_1,in_ECX + 0x338);
    Stream_WriteU32(param_1,in_ECX + 0x33c);
    Stream_WriteU32(param_1,in_ECX + 0x340);
    Stream_WriteU32(param_1,in_ECX + 0x344);
    Stream_WriteU32(param_1,in_ECX + 0x348);
    Stream_WriteU32(param_1,in_ECX + 0x34c);
    Stream_WriteU32(param_1,in_ECX + 0x350);
    Stream_WriteU32(param_1,in_ECX + 0x354);
    Stream_WriteU32(param_1,in_ECX + 0x358);
    Stream_WriteU32(param_1,in_ECX + 0x35c);
    Stream_WriteU32(param_1,in_ECX + 0x360);
    Stream_WriteU32(param_1,in_ECX + 0x364);
    Stream_WriteU32(param_1,in_ECX + 0x368);
    Stream_WriteU32(param_1,in_ECX + 0x36c);
    Stream_WriteU32(param_1,in_ECX + 0x370);
    Stream_WriteU32(param_1,in_ECX + 0x374);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x378,8);
  }
  return;
}



// 007904b0  Map_FindIterPair

/* AI guess (low): Obj_CallHelperReturnPtr - Calls helper, returns pointer result
   AI name (med): Tree_FindByIntKey lookup fills node and end pair */

int * Map_FindIterPair(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_FindByIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 007904f0  Map_LowerBoundPair

/* AI guess (low): Map_FindIteratorPair - map lookup returning node and end pointers
   AI name (med): Tree_LowerBoundSearch lookup fills node and end pair */

int * Map_LowerBoundPair(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_LowerBoundSearch(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 00790530  ListSentinel_InitB

/* AI name (high): creates sentinel node and self-links list */

void ListSentinel_InitB(void)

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



// 007905a0  List_InitSentinel15

/* AI name (med): initializes circular list head, flag at +0x15 */

void List_InitSentinel15(void)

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



// 00790610  Vec_CopyAssign8_00790610

/* AI name (med): copy-assigns 8-byte element vector from range */

void Vec_CopyAssign8_00790610(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e54d20;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 8;
    local_8 = 0;
    uVar2 = Algo_CopyPairsIfDest(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 007906c3  Catch_All@007906c3

void Catch_All_007906c3(void)

{
  Vector_ClearAndFree_0051c690();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 007906e0  Tree_LowerBoundInt_007906e0

/* AI name (med): tree lower-bound search by integer key */

void Tree_LowerBoundInt_007906e0(undefined4 *param_1,int *param_2)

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
    Tree_DecrementIterator();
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



// 007907a0  Tree_FindOrInsert

/* AI name (med): Tree search with insert on missing key */

void Tree_FindOrInsert(undefined4 *param_1,int *param_2)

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
    Tree_IteratorDecrement();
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



// 00790920  Wrap_ConditionalCall

/* AI name (med): calls helper if param nonzero */

void Wrap_ConditionalCall(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54d51;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    Vec_CopyAssign8_00790610(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 00790980  Map_FindValueByByte

/* AI name (med): tree lookup by byte key, returns field */

undefined4 Map_FindValueByByte(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_FindIterPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 007909c0  Map_GetValueOrZero

/* AI name (med): Looks up key in map, returns stored value or zero */

undefined4 Map_GetValueOrZero(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_FindIterPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790a00  Map_FindValueByByteB

/* AI name (med): tree lookup by byte key, returns field */

undefined4 Map_FindValueByByteB(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_LowerBoundPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790a40  Map_GetValueOrZero

/* AI guess (low): Map_LookupValue - finds entry, returns value at +0x10
   AI name (med): Finds entry via helper; returns value at +0x10 or zero */

undefined4 Map_GetValueOrZero(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_FindIterPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790a80  Map_GetValueOrZeroB

/* AI guess (low): Wrap_Call_007904b0 - Thin wrapper around one helper
   AI name (med): Same body as Map_GetValueOrZero via same helper */

undefined4 Map_GetValueOrZeroB(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_FindIterPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790ac0  Map_LookupValue

/* AI name (med): finds key and returns mapped value */

undefined4 Map_LookupValue(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_LowerBoundPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790b00  Map_LookupByByte

/* AI name (med): map lookup returning value of found node */

undefined4 Map_LookupByByte(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_FindIterPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790b40  Map_GetValueOrZeroC

/* AI guess (low): Tree_GetNodeValue - Returns value from tree node
   AI name (med): Same body as Map_GetValueOrZero via same helper */

undefined4 Map_GetValueOrZeroC(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_FindIterPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790b80  Map_LookupValueB

/* AI name (med): same body as 00790ac0 */

undefined4 Map_LookupValueB(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Map_LowerBoundPair(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00790bc0  Class_InitIdle

/* AI name (med): Sets fields to initial idle values */

void Class_InitIdle(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00790c30  Wrap_0078f1a0

/* AI name (med): Calls FUN_0078f1a0 only */

void Wrap_0078f1a0(undefined4 param_1,undefined4 param_2)

{
  TestNode_ReleaseList(param_1,param_2);
  return;
}



// 00790ca0  Wrap_AddRefReturnPtr

/* AI guess (low): Wrap_Call_0078f220 - Thin wrapper around one helper
   AI name (med): Calls Obj_AddRef then returns offset pointer */

int Wrap_AddRefReturnPtr(int param_1,int param_2,undefined4 param_3)

{
  Obj_AddRef(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 00790d60  Tree_InsertKey

/* AI name (med): Tree insert with key comparison helpers */

undefined4 * Tree_InsertKey(undefined4 *param_1,int *param_2,int *param_3)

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
      Tree_DecrementIterator();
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
      Tree_IterPrev();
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
  puVar5 = (undefined4 *)Tree_LowerBoundInt_007906e0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 00790ed0  Map_FindInsertPos

/* AI guess (low): Map_FindInsertPos - ordered lookup with length error on boundary cases
   AI name (med): Ordered tree insert-position search with error results */

undefined4 * Map_FindInsertPos(undefined4 *param_1,int *param_2,int *param_3)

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
      Tree_IteratorDecrement();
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
      Tree_IncrementIter();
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
  puVar5 = (undefined4 *)Tree_FindOrInsert(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 007910d0  Vec8_CopyAssign

/* AI name (med): copy-assigns 8-byte element vector */

void Vec8_CopyAssign(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (in_ECX == param_1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar7 = *(int *)(param_1 + 8) - iVar4 >> 3;
    if (uVar7 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (uVar7 <= uVar5) {
        Copy_PairRange(iVar4,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * 8;
        return;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 3;
      }
      if (uVar7 <= uVar5) {
        if (iVar1 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar1 >> 3;
        }
        iVar6 = iVar4 + iVar6 * 8;
        Copy_PairRange(iVar4,iVar6,iVar1);
        uVar3 = Wrap_Fwd_0051c080(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        return;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
      }
      cVar2 = Vec_ReserveElements8(iVar4);
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = Wrap_Fwd_0051c080(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      return;
    }
  }
  Obj_SyncField8FromField4();
  return;
}



// 00791340  Vec_Reserve8

/* AI name (med): reserves capacity for 8-byte elements, length check */

void Vec_Reserve8(uint param_1)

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
  puStack_c = &LAB_00e54d70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x1fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    Copy_PairsNonNull(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00791409  Catch_All@00791409

void Catch_All_00791409(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00791430  Class_FreeBlockWithDtor

/* AI name (med): destroys block via helper then frees it */

void Class_FreeBlockWithDtor(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    TestNode_ReleaseList(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00791500  List_InitSentinelWithFlag

/* AI name (med): allocates sentinel node with flag, self-links */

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



// 00791530  Wrap_00790d60

/* AI name (med): Calls FUN_00790d60 only */

undefined4 * Wrap_00790d60(int *param_1)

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
    piVar3 = (int *)Tree_InsertKey(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 007915a0  List_InitSentinelC

/* AI name (med): Initializes list sentinel node with flag 0x15 */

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



// 007915d0  Map_FindOrInsertInt

/* AI name (med): finds or inserts node by integer key */

undefined4 * Map_FindOrInsertInt(int *param_1)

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
    piVar3 = (int *)Map_FindInsertPos(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 00791670  Wrap_0078e1e0

/* AI name (high): tiny wrapper forwarding three args to 0078e1e0 */

void Wrap_0078e1e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Handle_CopyRangeRetain(param_1,param_2,param_3);
  return;
}



// 007916d0  Vec_ClearAndFree

/* AI name (med): frees buffer and zeroes fields */

void Vec_ClearAndFree(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(param_1 + 4),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// 00791740  Vec_ReserveDwords

/* AI name (med): grows dword array capacity */

void Vec_ReserveDwords(uint param_1)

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
  puStack_c = &LAB_00e54d90;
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
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    HandleArray_CopyAddRef(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    local_8 = 0xffffffff;
    if (*(int *)(in_ECX + 4) != 0) {
      TestNode_ReleaseList(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00791824  Catch_All@00791824

void Catch_All_00791824(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00791840  List_InitSentinel

/* AI name (med): Allocates sentinel node and self-links list */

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 00791870  Vec_ReleaseBuffer4

/* AI guess (low): Dtor_ReleaseBuffer4Alt - Calls release helper then frees buffer at offset 4
   AI name (med): Vector_CheckedAt then frees buffer at offset 4 */

void Vec_ReleaseBuffer4(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Vector_CheckedAt(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007918d0  List_InitSentinelWithCount

/* AI name (med): allocs sentinel, zeroes count */

void List_InitSentinelWithCount(void)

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



// 00791900  Wrap_DestroyListHeadC

/* AI name (med): calls FUN_0078ee50 then frees list head */

void Wrap_DestroyListHeadC(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00791960  Vector_InsertRange4

/* AI name (med): inserts count 4-byte elements with growth */

void Vector_InsertRange4(int param_1,uint param_2,undefined4 param_3)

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
  puStack_c = &LAB_00e54db8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  HandleTable_AddRef(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 != 0) {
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
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = Handle_CopyRangeRetain(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Wrap_AddRefReturnPtr(uVar3,param_2,&param_3);
      Handle_CopyRangeRetain(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      iVar4 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        TestNode_ReleaseList(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
        Wrap_0078e1e0(param_1,iVar2,uVar5 * 4 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Wrap_AddRefReturnPtr
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
        local_8 = 0;
        Registry_ReleaseEntries(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      }
      else {
        iVar1 = iVar2 + uVar5 * -4;
        uVar3 = Wrap_0078e1e0(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_Forward0078d4d0(param_1,iVar1,iVar2);
        Registry_ReleaseEntries(param_1,uVar5 * 4 + param_1,&param_3);
      }
    }
  }
  local_8 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_10;
  return;
}



// 00791aed  Catch_All@00791aed

void Catch_All_00791aed(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  Wrap_0078f1a0(uVar1,*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 00791b7b  Catch_All@00791b7b

void Catch_All_00791b7b(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 4;
  Wrap_0078f1a0(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00791c00  Array_ForEachRecord

/* AI name (med): Calls helper for each 0x10-byte record in range */

void Array_ForEachRecord(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    Vec8_CopyAssign(param_3);
  }
  return;
}



// 00791c30  Array_ResetRecords16

/* AI name (med): Zeroes 16-byte records, frees non-null storage */

void Array_ResetRecords16(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if (*(int *)(param_1 + 4) != 0) break;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    param_1 = param_1 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(int *)(param_1 + 4),DAT_011e86d8);
}



// 00791c70  Array_ForEachCopyStride16

/* AI guess (low): ArrayEntries_ForEachInit - loops count with stride 0x10, calls FUN_00790610
   AI name (med): Loops count with stride 0x10, copies via Vec_CopyAssign8 */

void Array_ForEachCopyStride16(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e54df1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      Vec_CopyAssign8_00790610(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 00791cdb  Catch_All@00791cdb

void Catch_All_00791cdb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    Vec_ClearAndFree(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00791d20  Array_SwapRangeBackward16

/* AI name (med): swaps 16-byte records backward across range */

void Array_SwapRangeBackward16(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined4 *)(param_3 + -0xc);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_2 + -0xc) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -8);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_2 + -8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -4);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = uVar1;
    param_3 = param_3 + -0x10;
  }
  return;
}



// 00791d70  Holder_ReleaseIfSet

/* AI name (med): Releases held object when pointer set */

int Holder_ReleaseIfSet(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e54e29;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      Vec_CopyAssign8_00790610(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  ExceptionList = local_10;
  return param_3;
}



// 00791e06  Catch_All@00791e06

void Catch_All_00791e06(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    Vec_ClearAndFree(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00791e60  Array_SwapRangeStride16

/* AI guess (low): Vec_SwapRangeWithSource - swaps elements into destination range
   AI name (med): Swaps 0x10-byte records between two ranges */

int Array_SwapRangeStride16(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e54e69;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      Vec_CopyAssign8_00790610(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 00791ef6  Catch_All@00791ef6

void Catch_All_00791ef6(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    Vec_ClearAndFree(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00791f50  Vec_GetElementPtrAt

/* AI name (med): Returns element pointer at index, computed from base */

void Vec_GetElementPtrAt(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRange4(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00791ff0  Wrap_SwapRangeBackward16

/* AI guess (low): Wrap_CallWithZeroDefaults - forwards to helper with zero arguments
   AI name (med): Forwards to Array_SwapRangeBackward16 with zero args */

void Wrap_SwapRangeBackward16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_SwapRangeBackward16(param_1,param_2,param_3,0,0,0);
  return;
}



// 00792080  Text_ExpandTimeTokensWide

/* AI guess (low): Unk_BuildPairAndCall - Builds temp objects, calls 00588F90, cleans up
   AI name (med): Builds wide strings, expands time tokens, releases buffers */

undefined4 Text_ExpandTimeTokensWide(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined1 auStack_5a [2];
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  uVar2 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54ee1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = Str_IsBlankWide(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  if (cVar1 == '\0') {
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_4 = 4;
    uVar4 = Obj_InitFromString();
    local_4._0_1_ = 5;
    Vec_EmplaceBack0x2c(uVar4);
    local_4._0_1_ = 4;
    StrRef_ReleasePair();
    uVar4 = Obj_InitFromString();
    local_4._0_1_ = 6;
    Vec_EmplaceBack0x2c(uVar4);
    local_4._0_1_ = 4;
    StrRef_ReleasePair();
    Buf_SetSharedStorage(param_2);
    Buf_SetSharedStorage(uVar2);
    uVar2 = Obf_DecodeFieldValue();
    WString_Assign(uVar2);
    local_4 = CONCAT31(local_4._1_3_,7);
    Text_ExpandTimeTokens(param_1,&param_2,local_58,0);
    if ((param_2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  else {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_4 = 1;
    uVar2 = Obj_InitFromString();
    local_4._0_1_ = 2;
    Vec_EmplaceBack0x2c(uVar2);
    local_4._0_1_ = 1;
    StrRef_ReleasePair();
    Buf_SetSharedStorage(param_2);
    uVar2 = Obf_DecodeFieldValue();
    WString_Assign(uVar2);
    local_4 = CONCAT31(local_4._1_3_,3);
    Text_ExpandTimeTokens(param_1,&param_2,local_48,0);
    if ((param_2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  Vec_ClearStride2C();
  ExceptionList = local_c;
  return param_1;
}



// 00792280  Text_ExpandDecodedField

/* AI guess (low): Obj_ReloadResource - Reloads resource via multiple helper calls
   AI name (med): Decodes field, expands time tokens, releases buffer */

undefined4 Text_ExpandDecodedField(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined1 auStack_4a [2];
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e54f31;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4 = 1;
  uVar1 = Obj_InitFromString(DAT_01106d90 ^ (uint)(auStack_4a + -10));
  local_4._0_1_ = 2;
  Vec_EmplaceBack0x2c(uVar1);
  local_4._0_1_ = 1;
  StrRef_ReleasePair();
  Buf_SetSharedStorage(param_2);
  uVar1 = Obf_DecodeFieldValue();
  WString_Assign(uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  Text_ExpandTimeTokens(param_1,&param_2,local_48,0);
  if (param_2 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  Vec_ClearStride2C();
  ExceptionList = local_c;
  return param_1;
}



// 00792380  Vec_EmplaceBack4

/* AI name (med): appends pointer-sized element, growing when full */

void Vec_EmplaceBack4(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRange4(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Obj_AddRef(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 007923f0  Wrap_ResetRecords16

/* AI guess (low): Wrap_Forward791C30 - Forwards two arguments to helper unchanged
   AI name (med): Forwards two args to Array_ResetRecords16 */

void Wrap_ResetRecords16(undefined4 param_1,undefined4 param_2)

{
  Array_ResetRecords16(param_1,param_2);
  return;
}



// 00792460  Array_ForEachReturnEnd16

/* AI guess (low): Wrap_CallReturnStride16 - forwards args, returns indexed offset value
   AI name (med): Calls FUN_00791c70 then returns end-pointer offset */

int Array_ForEachReturnEnd16(int param_1,int param_2,undefined4 param_3)

{
  Array_ForEachCopyStride16(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 007924d0  Wrap_SwapRangeStride16

/* AI guess (low): Wrap_791e60 - Forwards to FUN_00791e60
   AI name (med): Forwards to FUN_00791e60 unchanged */

void Wrap_SwapRangeStride16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_SwapRangeStride16(param_1,param_2,param_3);
  return;
}



// 00792500  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  undefined4 local_663c;
  uint local_6638;
  int local_6634;
  int local_6630;
  uint local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54f66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  ExceptionList = &local_c;
  iVar1 = (uint)DAT_01268cf8 * 0x10 + *(int *)(in_ECX + 0x98);
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 == 0) {
    local_663c = 0;
  }
  else {
    local_663c = *(int *)(iVar1 + 8) - iVar3 >> 3;
  }
  local_6634 = in_ECX;
  ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x664cU);
  local_4 = 0;
  Vec_ReserveDwords(local_663c);
  iVar3 = 0;
  if (0 < local_663c) {
    while( true ) {
      iVar1 = Resource_LoadAndPublish
                        (*(int *)((uint)DAT_01268cf8 * 0x10 + *(int *)(in_ECX + 0x98) + 4) +
                         iVar3 * 8,&local_6628);
      if (iVar1 == 0) {
        uVar4 = 0;
        local_6638 = 0;
      }
      else {
        uVar4 = *(uint *)(iVar1 + 4);
        local_6638 = uVar4;
        InterlockedIncrement((LONG *)(iVar1 + 0xc));
      }
      local_4._0_1_ = 1;
      Vec_EmplaceBack4(&local_6638);
      local_6630 = (&DAT_011e8cf0)[(uVar4 & 0xffff) * 2];
      local_662c = (&DAT_011e8cf4)[(uVar4 & 0xffff) * 2];
      local_4 = (uint)local_4._1_3_ << 8;
      if (((local_662c == local_6638) && (local_6630 != 0)) &&
         (LVar2 = InterlockedDecrement((LONG *)(local_6630 + 0xc)), LVar2 == 0)) {
        TestNode::vf07();
      }
      iVar3 = iVar3 + 1;
      if (local_663c <= iVar3) break;
      in_ECX = local_6634;
    }
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// 007926d0  Obj_DestroyOwnedArray

/* AI name (med): destroys owned array then frees pointer */

void Obj_DestroyOwnedArray(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array_ResetRecords16(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00792720  Vec_ReserveElements16_00792720

/* AI name (med): reserves capacity for 0x10-byte elements */

void Vec_ReserveElements16_00792720(uint param_1)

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
  puStack_c = &LAB_00e54fa0;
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
    Holder_ReleaseIfSet(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
      Array_ResetRecords16(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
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



// 00792801  Catch_All@00792801

void Catch_All_00792801(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00792820  Vector_InsertCopies16

/* AI name (med): inserts count 16-byte elements with growth */

void Vector_InsertCopies16(int param_1,uint param_2,undefined4 param_3)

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
  puStack_c = &LAB_00e54fc8;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  Vec_CopyAssign8_00790610(param_3);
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
      uVar3 = Array_SwapRangeStride16(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_ForEachReturnEnd16(uVar3,param_2,local_2c);
      local_1c = local_1c & 0xffffff00;
      Array_SwapRangeStride16(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        Array_ResetRecords16(iVar2,*(undefined4 *)(in_ECX + 8));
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
        Wrap_SwapRangeStride16(param_1,local_1c,param_2 * 0x10 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_ForEachReturnEnd16
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),local_2c);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
        local_8 = 0;
        Array_ForEachRecord(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_2 * -0x10;
        uVar3 = Wrap_SwapRangeStride16(iVar2,local_1c,local_1c);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_SwapRangeBackward16(param_1,iVar2,local_1c);
        Array_ForEachRecord(param_1,param_2 * 0x10 + param_1,local_2c);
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



// 007929aa  Catch_All@007929aa

void Catch_All_007929aa(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  Wrap_ResetRecords16(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 00792a37  Catch_All@00792a37

void Catch_All_00792a37(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x10;
  Wrap_ResetRecords16(iVar1 + *(int *)(unaff_EBP + 8),
                      *(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00792ac0  sr::HUDWindow::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDWindow::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e55aa7;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  local_4 = 1;
  Init_ResetPairAndGlobalFields(uVar1);
  local_4._0_1_ = 2;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x18] = uVar2;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0xffffffff;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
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
  local_4._0_1_ = 0x1d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x1e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x1f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x20;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x21;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x22;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x23;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x24;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x25;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x26;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x27;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x28;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x29;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x2a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x2b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x2c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x2d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x2e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x2f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x30;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x31;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x32;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x33;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x34;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x35;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x36;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x37;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x38;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x39;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x3a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x3b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x3c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x3d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x3e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x3f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x40;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x41;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x42;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x43;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x44;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x45;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x46;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x47;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x48;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x49;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x4a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x4b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x4c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x4d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x4e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x4f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x50;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x51;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x52;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x53;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x54;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x55;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x56;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x57;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x58;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x59;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x5a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x5b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x5c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x5d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x5e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x5f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x60;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x61;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x62;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 99;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 100;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x65;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x66;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x67;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x68;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x69;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x6a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x6b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x6c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x6d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x6e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x6f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x70;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x71;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x72;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x73;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x74;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x75;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x76;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x77;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x78;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x79;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x7a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x7b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x7c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x7d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x7e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x7f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x80;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x81;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x82;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x83;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x84;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x85;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x86;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x87;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x88;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x89;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x8a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x8b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x8c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x8d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x8e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x8f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x90;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x91;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x92;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x93;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x94;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x95;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x96;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x97;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x98;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x99;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x9a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x9b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x9c;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x9d;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x9e;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x9f;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa0;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa1;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa2;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa3;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa4;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa5;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa6;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa7;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa8;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xa9;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xaa;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xab;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xac;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xad;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xae;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xaf;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb0;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb1;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb2;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb3;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb4;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb5;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb6;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb7;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb8;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb9;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xba;
  in_ECX[0xde] = 0;
  in_ECX[0xdf] = 0;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0xe1] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xe1] + 4) = in_ECX[0xe1];
  *(undefined4 *)in_ECX[0xe1] = in_ECX[0xe1];
  *(undefined4 *)(in_ECX[0xe1] + 8) = in_ECX[0xe1];
  in_ECX[0xe2] = 0;
  in_ECX[0xe3] = 0;
  in_ECX[0xe4] = 0;
  local_4._0_1_ = 0xbb;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0xe6] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xe6] + 4) = in_ECX[0xe6];
  *(undefined4 *)in_ECX[0xe6] = in_ECX[0xe6];
  *(undefined4 *)(in_ECX[0xe6] + 8) = in_ECX[0xe6];
  in_ECX[0xe7] = 0;
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  local_4._0_1_ = 0xbc;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0xeb] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xeb] + 4) = in_ECX[0xeb];
  *(undefined4 *)in_ECX[0xeb] = in_ECX[0xeb];
  *(undefined4 *)(in_ECX[0xeb] + 8) = in_ECX[0xeb];
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  local_4._0_1_ = 0xbd;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0xf0] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xf0] + 4) = in_ECX[0xf0];
  *(undefined4 *)in_ECX[0xf0] = in_ECX[0xf0];
  *(undefined4 *)(in_ECX[0xf0] + 8) = in_ECX[0xf0];
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = 0;
  in_ECX[0xf3] = 0;
  local_4._0_1_ = 0xbe;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0xf5] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xf5] + 4) = in_ECX[0xf5];
  *(undefined4 *)in_ECX[0xf5] = in_ECX[0xf5];
  *(undefined4 *)(in_ECX[0xf5] + 8) = in_ECX[0xf5];
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  in_ECX[0xf8] = 0;
  local_4._0_1_ = 0xbf;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0xfa] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xfa] + 4) = in_ECX[0xfa];
  *(undefined4 *)in_ECX[0xfa] = in_ECX[0xfa];
  *(undefined4 *)(in_ECX[0xfa] + 8) = in_ECX[0xfa];
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0;
  local_4._0_1_ = 0xc0;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0xff] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xff] + 4) = in_ECX[0xff];
  *(undefined4 *)in_ECX[0xff] = in_ECX[0xff];
  *(undefined4 *)(in_ECX[0xff] + 8) = in_ECX[0xff];
  in_ECX[0x100] = 0;
  in_ECX[0x101] = 0;
  in_ECX[0x102] = 0;
  local_4._0_1_ = 0xc1;
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0x104] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x104] + 4) = in_ECX[0x104];
  *(undefined4 *)in_ECX[0x104] = in_ECX[0x104];
  *(undefined4 *)(in_ECX[0x104] + 8) = in_ECX[0x104];
  in_ECX[0x105] = 0;
  in_ECX[0x106] = 0;
  in_ECX[0x107] = 0;
  local_4 = CONCAT31(local_4._1_3_,0xc2);
  iVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0x109] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x109] + 4) = in_ECX[0x109];
  *(undefined4 *)in_ECX[0x109] = in_ECX[0x109];
  *(undefined4 *)(in_ECX[0x109] + 8) = in_ECX[0x109];
  in_ECX[0x10a] = 0;
  in_ECX[0x10b] = 0;
  in_ECX[0x10c] = 0;
  in_ECX[0x111] = 0;
  in_ECX[0x112] = 0;
  in_ECX[0x118] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x114] = DAT_01279300;
  in_ECX[0x115] = DAT_01279304;
  in_ECX[0x116] = DAT_01279308;
  in_ECX[0x117] = DAT_0127930c;
  if (in_ECX[0x112] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x111],DAT_011e86d8);
  }
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x10d] = DAT_01279a7c;
  in_ECX[0x10e] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x10f] = DAT_01279a7c;
  in_ECX[0x110] = DAT_01279a80;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  ExceptionList = local_c;
  return;
}



// 00793ac0  sr::HUDWindow::ctor_dtor

void sr::HUDWindow::ctor_dtor(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *in_ECX;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_2e [2];
  int aiStack_2c [2];
  undefined1 local_24 [8];
  int *piStack_1c;
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e56587;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0xc4;
  Queue_DrainAndRelease(uVar3);
  piVar7 = (int *)0x0;
  piVar6 = (int *)0x0;
  piVar4 = (int *)Iter_InitFromListHead(local_24);
  if (*piVar4 != 0) {
    piVar7 = (int *)piVar4[1];
    piVar6 = *(int **)(*piVar4 + 4);
    while (piVar7 != piVar6) {
      (**(code **)(*(int *)piVar7[4] + 0x1c))();
      if (*(char *)((int)piVar7 + 0x15) == '\0') {
        piVar4 = (int *)piVar7[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piVar7 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piVar7 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piVar7[1] + 0x15);
          piVar5 = (int *)piVar7[1];
          piVar4 = piVar7;
          while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar5 = (int *)piVar7[1];
            piVar4 = piVar7;
          }
        }
      }
    }
  }
  piVar4 = (int *)Iter_InitFromListHead(local_24);
  if (*piVar4 != 0) {
    piVar7 = (int *)piVar4[1];
    piVar6 = *(int **)(*piVar4 + 4);
  }
  while (piVar7 != piVar6) {
    (**(code **)(*(int *)piVar7[4] + 0x1c))();
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar4 = (int *)piVar7[2];
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar7 = piVar4;
        piVar4 = (int *)*piVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piVar7 = piVar4;
          piVar4 = (int *)*piVar4;
        }
      }
      else {
        cVar1 = *(char *)(piVar7[1] + 0x15);
        piVar5 = (int *)piVar7[1];
        piVar4 = piVar7;
        while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
          cVar1 = *(char *)(piVar7[1] + 0x15);
          piVar5 = (int *)piVar7[1];
          piVar4 = piVar7;
        }
      }
    }
  }
  piVar4 = (int *)Iter_InitFromListHead(local_24);
  if (*piVar4 != 0) {
    piVar7 = (int *)piVar4[1];
    piVar6 = *(int **)(*piVar4 + 4);
  }
  while (piVar7 != piVar6) {
    (**(code **)(*(int *)piVar7[4] + 0x1c))();
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar4 = (int *)piVar7[2];
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar7 = piVar4;
        piVar4 = (int *)*piVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piVar7 = piVar4;
          piVar4 = (int *)*piVar4;
        }
      }
      else {
        cVar1 = *(char *)(piVar7[1] + 0x15);
        piVar5 = (int *)piVar7[1];
        piVar4 = piVar7;
        while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
          cVar1 = *(char *)(piVar7[1] + 0x15);
          piVar5 = (int *)piVar7[1];
          piVar4 = piVar7;
        }
      }
    }
  }
  piVar6 = (int *)0x0;
  piVar7 = (int *)0x0;
  piVar4 = (int *)Iter_InitFromListHead(local_24);
  if (*piVar4 != 0) {
    piVar6 = (int *)piVar4[1];
    piVar7 = *(int **)(*piVar4 + 4);
    while (piVar6 != piVar7) {
      (**(code **)(*(int *)piVar6[4] + 0x1c))();
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar4 = (int *)piVar6[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piVar6 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piVar6 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar5 = (int *)piVar6[1];
          piVar4 = piVar6;
          while ((piVar6 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar5 = (int *)piVar6[1];
            piVar4 = piVar6;
          }
        }
      }
    }
  }
  piVar4 = (int *)Iter_InitFromListHead(local_24);
  if (*piVar4 != 0) {
    piVar6 = (int *)piVar4[1];
    piVar7 = *(int **)(*piVar4 + 4);
  }
  while (piVar6 != piVar7) {
    (**(code **)(*(int *)piVar6[4] + 0x1c))();
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar4 = (int *)piVar6[2];
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar6 = piVar4;
        piVar4 = (int *)*piVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piVar6 = piVar4;
          piVar4 = (int *)*piVar4;
        }
      }
      else {
        cVar1 = *(char *)(piVar6[1] + 0x15);
        piVar5 = (int *)piVar6[1];
        piVar4 = piVar6;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar5 = (int *)piVar6[1];
          piVar4 = piVar6;
        }
      }
    }
  }
  piVar4 = (int *)Iter_InitFromListHead(local_24);
  if (*piVar4 != 0) {
    piVar7 = *(int **)(*piVar4 + 4);
    piVar6 = (int *)piVar4[1];
  }
  do {
    do {
      while( true ) {
        do {
          piVar4 = piVar6;
          if (piVar4 == piVar7) {
            piVar6 = (int *)0x0;
            piVar7 = (int *)0x0;
            piStack_1c = (int *)0x0;
            piVar4 = (int *)Iter_InitFromListHead(auStack_18);
            if (*piVar4 != 0) {
              piVar6 = *(int **)(*piVar4 + 4);
              piVar7 = (int *)piVar4[1];
              piStack_1c = piVar6;
              while (piVar7 != piVar6) {
                (**(code **)(*(int *)piVar7[4] + 0x1c))();
                if (*(char *)((int)piVar7 + 0x15) == '\0') {
                  piVar4 = (int *)piVar7[2];
                  if (*(char *)((int)piVar4 + 0x15) == '\0') {
                    cVar1 = *(char *)(*piVar4 + 0x15);
                    piVar7 = piVar4;
                    piVar4 = (int *)*piVar4;
                    while (cVar1 == '\0') {
                      cVar1 = *(char *)(*piVar4 + 0x15);
                      piVar7 = piVar4;
                      piVar4 = (int *)*piVar4;
                    }
                  }
                  else {
                    cVar1 = *(char *)(piVar7[1] + 0x15);
                    piVar5 = (int *)piVar7[1];
                    piVar4 = piVar7;
                    while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
                      cVar1 = *(char *)(piVar7[1] + 0x15);
                      piVar5 = (int *)piVar7[1];
                      piVar4 = piVar7;
                    }
                  }
                }
              }
            }
            piVar4 = (int *)Iter_InitFromListHead(auStack_18);
            if (*piVar4 != 0) {
              piStack_1c = *(int **)(*piVar4 + 4);
              piVar7 = (int *)piVar4[1];
              piVar6 = piStack_1c;
            }
            while (piVar7 != piVar6) {
              (**(code **)(*(int *)piVar7[4] + 0x1c))();
              if (*(char *)((int)piVar7 + 0x15) == '\0') {
                piVar4 = (int *)piVar7[2];
                if (*(char *)((int)piVar4 + 0x15) == '\0') {
                  cVar1 = *(char *)(*piVar4 + 0x15);
                  piVar7 = piVar4;
                  piVar4 = (int *)*piVar4;
                  while (cVar1 == '\0') {
                    cVar1 = *(char *)(*piVar4 + 0x15);
                    piVar7 = piVar4;
                    piVar4 = (int *)*piVar4;
                  }
                }
                else {
                  cVar1 = *(char *)(piVar7[1] + 0x15);
                  piVar5 = (int *)piVar7[1];
                  piVar4 = piVar7;
                  while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
                    cVar1 = *(char *)(piVar7[1] + 0x15);
                    piVar5 = (int *)piVar7[1];
                    piVar4 = piVar7;
                  }
                }
              }
            }
            piVar6 = (int *)Iter_InitFromListHead(auStack_18);
            if (*piVar6 != 0) {
              piStack_1c = *(int **)(*piVar6 + 4);
              piVar7 = (int *)piVar6[1];
            }
            if (piVar7 != piStack_1c) {
              do {
                (**(code **)(*(int *)piVar7[4] + 0x1c))();
                if (*(char *)((int)piVar7 + 0x15) == '\0') {
                  piVar6 = (int *)piVar7[2];
                  if (*(char *)((int)piVar6 + 0x15) == '\0') {
                    cVar1 = *(char *)(*piVar6 + 0x15);
                    piVar7 = piVar6;
                    piVar6 = (int *)*piVar6;
                    while (cVar1 == '\0') {
                      cVar1 = *(char *)(*piVar6 + 0x15);
                      piVar7 = piVar6;
                      piVar6 = (int *)*piVar6;
                    }
                  }
                  else {
                    cVar1 = *(char *)(piVar7[1] + 0x15);
                    piVar4 = (int *)piVar7[1];
                    piVar6 = piVar7;
                    while ((piVar7 = piVar4, cVar1 == '\0' && (piVar6 == (int *)piVar7[2]))) {
                      cVar1 = *(char *)(piVar7[1] + 0x15);
                      piVar4 = (int *)piVar7[1];
                      piVar6 = piVar7;
                    }
                  }
                }
              } while (piVar7 != piStack_1c);
            }
            iVar2 = *(int *)(in_ECX[0xe1] + 4);
            if (*(char *)(iVar2 + 0x15) == '\0') {
              Tree_DestroyRecursive(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(iVar2,DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0xe1] + 4) = in_ECX[0xe1];
            in_ECX[0xe2] = 0;
            *(undefined4 *)in_ECX[0xe1] = in_ECX[0xe1];
            *(undefined4 *)(in_ECX[0xe1] + 8) = in_ECX[0xe1];
            aiStack_2c[0] = *(int *)(in_ECX[0xf0] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              Tree_DestroyRecursive(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0xf0] + 4) = in_ECX[0xf0];
            in_ECX[0xf1] = 0;
            *(undefined4 *)in_ECX[0xf0] = in_ECX[0xf0];
            *(undefined4 *)(in_ECX[0xf0] + 8) = in_ECX[0xf0];
            aiStack_2c[0] = *(int *)(in_ECX[0xe6] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              Tree_DestroyRecursive(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0xe6] + 4) = in_ECX[0xe6];
            in_ECX[0xe7] = 0;
            *(undefined4 *)in_ECX[0xe6] = in_ECX[0xe6];
            *(undefined4 *)(in_ECX[0xe6] + 8) = in_ECX[0xe6];
            aiStack_2c[0] = *(int *)(in_ECX[0xf5] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              Tree_DestroyRecursive(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0xf5] + 4) = in_ECX[0xf5];
            in_ECX[0xf6] = 0;
            *(undefined4 *)in_ECX[0xf5] = in_ECX[0xf5];
            *(undefined4 *)(in_ECX[0xf5] + 8) = in_ECX[0xf5];
            aiStack_2c[0] = *(int *)(in_ECX[0xff] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              RbTree_DestroySubtree(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0xff] + 4) = in_ECX[0xff];
            in_ECX[0x100] = 0;
            *(undefined4 *)in_ECX[0xff] = in_ECX[0xff];
            *(undefined4 *)(in_ECX[0xff] + 8) = in_ECX[0xff];
            aiStack_2c[0] = *(int *)(in_ECX[0x104] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              RbTree_DestroySubtree(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0x104] + 4) = in_ECX[0x104];
            in_ECX[0x105] = 0;
            *(undefined4 *)in_ECX[0x104] = in_ECX[0x104];
            *(undefined4 *)(in_ECX[0x104] + 8) = in_ECX[0x104];
            aiStack_2c[0] = *(int *)(in_ECX[0xeb] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              Tree_DestroyRecursive(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0xeb] + 4) = in_ECX[0xeb];
            in_ECX[0xec] = 0;
            *(undefined4 *)in_ECX[0xeb] = in_ECX[0xeb];
            *(undefined4 *)(in_ECX[0xeb] + 8) = in_ECX[0xeb];
            aiStack_2c[0] = *(int *)(in_ECX[0xfa] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              Tree_DestroyRecursive(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0xfa] + 4) = in_ECX[0xfa];
            in_ECX[0xfb] = 0;
            *(undefined4 *)in_ECX[0xfa] = in_ECX[0xfa];
            *(undefined4 *)(in_ECX[0xfa] + 8) = in_ECX[0xfa];
            aiStack_2c[0] = *(int *)(in_ECX[0x109] + 4);
            if (*(char *)(aiStack_2c[0] + 0x15) == '\0') {
              RbTree_DestroySubtree(*(undefined4 *)(aiStack_2c[0] + 8));
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(aiStack_2c[0],DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX[0x109] + 4) = in_ECX[0x109];
            in_ECX[0x10a] = 0;
            *(undefined4 *)in_ECX[0x109] = in_ECX[0x109];
            *(undefined4 *)(in_ECX[0x109] + 8) = in_ECX[0x109];
            (**(code **)(*(int *)in_ECX[6] + 0x1c))();
            if (in_ECX[0x111] == 0) {
              local_4 = CONCAT31(local_4._1_3_,0xc2);
              Tree_EraseRange(aiStack_2c,*(undefined4 *)in_ECX[0x109],(undefined4 *)in_ECX[0x109]);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(in_ECX[0x109],DAT_011e86d8);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(in_ECX[0x111],DAT_011e86d8);
          }
          (**(code **)(*(int *)piVar4[4] + 0x1c))();
          piVar6 = piVar4;
        } while (*(char *)((int)piVar4 + 0x15) != '\0');
        piVar6 = (int *)piVar4[2];
        if (*(char *)((int)piVar6 + 0x15) != '\0') break;
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar4 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piVar6 = piVar4;
          piVar4 = (int *)*piVar4;
        }
      }
      piVar6 = (int *)piVar4[1];
    } while (*(char *)((int)piVar6 + 0x15) != '\0');
    do {
      piVar5 = piVar6;
      piVar6 = piVar5;
      if (piVar4 != (int *)piVar5[2]) break;
      piVar6 = (int *)piVar5[1];
      piVar4 = piVar5;
    } while (*(char *)((int)piVar6 + 0x15) == '\0');
  } while( true );
}



// 007950b0  Vector_InsertAtIterator16

/* AI guess (low): Vec16_InsertAtIterator - Iterator index computation for 16-byte element vector
   AI name (med): Computes iterator index then inserts copies into vector */

void Vector_InsertAtIterator16(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertCopies16(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 00795100  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e565d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102174,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDWindow");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x192,0x1f,&DAT_00f4a868);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00793a90;
  DAT_01957924 = puVar1;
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



// 00795200  sr::HUDWindow::vf00

void sr::HUDWindow::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007952a0  sr::HUDWindow::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::HUDWindow::vf01(int *param_1,uint *param_2,uint param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_EBX;
  uint uVar11;
  int unaff_EDI;
  uint uStack_ccc4;
  uint uStack_ccb4;
  undefined **ppuStack_ccb0;
  uint *puStack_ccac;
  uint uStack_cca8;
  uint uStack_cca4;
  int iStack_cca0;
  uint *local_cc9c;
  int local_cc98;
  uint uStack_cc94;
  undefined **ppuStack_cc90;
  int aiStack_cc8c [3];
  undefined4 uStack_cc80;
  uint uStack_cc7c;
  int iStack_cc78;
  undefined4 local_cc74;
  int iStack_cc70;
  uint uStack_cc6c;
  int iStack_cc68;
  uint local_cc64;
  undefined **ppuStack_cc60;
  void *pvStack_cc5c;
  undefined4 uStack_cc58;
  int iStack_cc54;
  undefined **ppuStack_6640;
  void *pvStack_663c;
  undefined4 uStack_6638;
  undefined4 uStack_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5663d;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&uStack_ccb4;
  uStack_ccc4 = DAT_01106d90 ^ (uint)(aiStack_cc8c + -0xd);
  ExceptionList = &local_1c;
  local_cc9c = param_2;
  local_cc64 = param_3;
  Table_FindIndexBinary(param_2);
  Stub_NoOp_46d8a0(param_1);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (0x6fffff < (*local_cc9c & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    local_cc74 = 0;
    (**(code **)(*param_1 + 0x18))();
    puStack_ccac = (uint *)0x0;
    if ((short)uStack_cc7c != 0) {
      do {
        ppuStack_cc60 = Connect::ParamErrorBase::vftable;
        pvStack_cc5c = (void *)0x0;
        uStack_cc58 = 0;
        local_1c = (void *)0x0;
        iStack_cc54 = 0;
        Class_ResetFlags();
        local_1c = (void *)0x1;
        iVar3 = Serial_CreateObjectFromClass(param_1,&ppuStack_cc60,4,DAT_01957930);
        if (0 < iStack_cc54) {
          Stub_ReturnVoid();
          iVar4 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar4 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        ppuStack_ccb0 = *(undefined ***)(iVar3 + 4);
        *(int *)(iVar3 + 0x18) = in_ECX;
        uStack_cca8 = *(uint *)(in_ECX + 0x60);
        ppuStack_ccb0 =
             (undefined **)
             std::bad_alloc::ctor_dtor(uStack_cca8,*(undefined4 *)(uStack_cca8 + 4),&ppuStack_ccb0);
        std::length_error::ctor_dtor(1);
        *(undefined ***)(uStack_cca8 + 4) = ppuStack_ccb0;
        *(undefined ***)ppuStack_ccb0[1] = ppuStack_ccb0;
        cVar2 = Tree_IsAncestorOf(DAT_0195a1a4);
        if (cVar2 == '\0') {
          cVar2 = Tree_IsAncestorOf(DAT_0195a188);
          if (cVar2 == '\0') {
            cVar2 = Tree_IsAncestorOf(DAT_0195a178);
            if (cVar2 == '\0') {
              cVar2 = Tree_IsAncestorOf(DAT_0195a14c);
              if (cVar2 == '\0') {
                cVar2 = Tree_IsAncestorOf(DAT_0195a164);
                if (cVar2 != '\0') {
                  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(iVar3 + 4);
                }
              }
              else {
                *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar3 + 4);
              }
            }
            else {
              *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(iVar3 + 4);
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar3 + 4);
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar3 + 4);
        }
        local_1c = (void *)0xffffffff;
        ppuStack_cc60 = Connect::ParamErrorBase::vftable;
        if (pvStack_cc5c != (void *)0x0) {
          iVar3 = (int)pvStack_cc5c + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_cc5c,4,*(int *)((int)pvStack_cc5c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar3,DAT_011e86d8);
        }
        puStack_ccac = (uint *)((int)puStack_ccac + 1);
      } while ((int)puStack_ccac < (int)(uStack_cc7c & 0xffff));
    }
    iStack_cc68 = DAT_01277b08;
    local_cc64 = DAT_01277b0c;
    (**(code **)(*param_1 + 0x18))(&iStack_cc68,8);
    if ((iStack_cc70 != DAT_01277b08) || (uStack_cc6c != DAT_01277b0c)) {
      Pos_StoreAndCheckBounds(&iStack_cc70);
      if (*(char *)(in_ECX + 0x50) == '\0') {
        Queue_PushWithLock(in_ECX + 0x20);
      }
    }
    Vec_ReserveElements16_00792720(0xb);
    iVar3 = 0;
    uStack_cc80 = 0;
    uStack_cc7c = 0;
    if (*puStack_ccac >> 0x14 < 5) {
      (**(code **)(*param_1 + 0x18))(&uStack_cc80,8);
      aiStack_cc8c[0] = 0xd;
      uStack_ccb4 = 0xb;
      do {
        local_cc9c = (uint *)0x0;
        local_cc98 = 0;
        uStack_cc94 = 0;
        local_24 = 2;
        Vec_Reserve8(aiStack_cc8c[0]);
        unaff_EBX = 0;
        if (0 < aiStack_cc8c[0]) {
          do {
            iVar3 = local_cc98;
            if ((local_cc9c == (uint *)0x0) ||
               ((uint)((int)(uStack_cc94 - (int)local_cc9c) >> 3) <=
                (uint)(local_cc98 - (int)local_cc9c >> 3))) {
              Vec8_InsertRange(local_cc98,1,&uStack_cc80);
            }
            else {
              ppuStack_ccb0 = (undefined **)((uint)ppuStack_ccb0 & 0xffffff00);
              Pair_CopyArray(local_cc98,1,&uStack_cc80,&iStack_cca0,uStack_cca8,ppuStack_ccb0);
              local_cc98 = iVar3 + 8;
            }
            unaff_EBX = unaff_EBX + 1;
          } while (unaff_EBX < aiStack_cc8c[0]);
        }
        iVar3 = *(int *)(in_ECX + 0x98);
        if ((iVar3 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xa0) - iVar3 >> 4) <=
            (uint)(*(int *)(in_ECX + 0x9c) - iVar3 >> 4))) {
          Vector_InsertCopies16(*(undefined4 *)(in_ECX + 0x9c),1,&iStack_cca0);
        }
        else {
          unaff_EBX = *(int *)(in_ECX + 0x9c);
          uStack_cca4 = uStack_cca4 & 0xffffff00;
          Array_ForEachCopyStride16(unaff_EBX,1,&iStack_cca0,in_ECX + 0x94,uStack_cca8,uStack_cca4);
          *(int *)(in_ECX + 0x9c) = unaff_EBX + 0x10;
        }
        local_24 = 0xffffffff;
        if (local_cc9c != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_cc9c,DAT_011e86d8);
        }
        uStack_ccb4 = uStack_ccb4 - 1;
        local_cc9c = (uint *)0x0;
        local_cc98 = 0;
        uStack_cc94 = 0;
      } while (uStack_ccb4 != 0);
      uVar11 = 0;
    }
    else if (*puStack_ccac >> 0x14 < 0x10) {
      (**(code **)(*param_1 + 0x18))(aiStack_cc8c,4);
      local_cc9c = (uint *)0x0;
      local_cc98 = 0;
      uStack_cc94 = 0;
      local_24 = 3;
      Vec_Reserve8(aiStack_cc8c[0]);
      if (0 < aiStack_cc8c[0]) {
        do {
          (**(code **)(*param_1 + 0x18))(&uStack_cc80,8);
          Deque8_PushBack(&uStack_cc80);
          iVar3 = iVar3 + 1;
        } while (iVar3 < aiStack_cc8c[0]);
      }
      uStack_ccb4 = 0xb;
      do {
        iVar3 = *(int *)(in_ECX + 0x98);
        if ((iVar3 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xa0) - iVar3 >> 4) <=
            (uint)(*(int *)(in_ECX + 0x9c) - iVar3 >> 4))) {
          Vector_InsertCopies16(*(undefined4 *)(in_ECX + 0x9c),1,&iStack_cca0);
        }
        else {
          unaff_EBX = *(int *)(in_ECX + 0x9c);
          uStack_cca4 = uStack_cca4 & 0xffffff00;
          Array_ForEachCopyStride16(unaff_EBX,1,&iStack_cca0,in_ECX + 0x94,uStack_cca8,uStack_cca4);
          *(int *)(in_ECX + 0x9c) = unaff_EBX + 0x10;
        }
        uStack_ccb4 = uStack_ccb4 - 1;
      } while (uStack_ccb4 != 0);
      local_24 = 0xffffffff;
      uVar11 = 0;
      if (local_cc9c != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_cc9c,DAT_011e86d8);
      }
    }
    else {
      uStack_ccb4 = 0xb;
      do {
        (**(code **)(*param_1 + 0x18))(aiStack_cc8c,4);
        local_cc9c = (uint *)0x0;
        local_cc98 = 0;
        uStack_cc94 = 0;
        local_24 = 4;
        Vec_Reserve8(aiStack_cc8c[0]);
        unaff_EBX = 0;
        if (0 < aiStack_cc8c[0]) {
          do {
            iVar3 = local_cc98;
            (**(code **)(*param_1 + 0x18))(&uStack_cc80,8);
            if ((local_cc9c == (uint *)0x0) ||
               ((uint)((int)(uStack_cc94 - (int)local_cc9c) >> 3) <=
                (uint)(iVar3 - (int)local_cc9c >> 3))) {
              Vec8_InsertRange(iVar3,1,&uStack_cc80);
            }
            else {
              uStack_cca4 = uStack_cca4 & 0xffffff00;
              Pair_CopyArray(iVar3,1,&uStack_cc80,&iStack_cca0,uStack_cca8,uStack_cca4);
              local_cc98 = iVar3 + 8;
            }
            unaff_EBX = unaff_EBX + 1;
          } while (unaff_EBX < aiStack_cc8c[0]);
        }
        iVar3 = *(int *)(in_ECX + 0x98);
        if ((iVar3 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xa0) - iVar3 >> 4) <=
            (uint)(*(int *)(in_ECX + 0x9c) - iVar3 >> 4))) {
          Vector_InsertCopies16(*(undefined4 *)(in_ECX + 0x9c),1,&iStack_cca0);
        }
        else {
          unaff_EBX = *(int *)(in_ECX + 0x9c);
          ppuStack_ccb0 = (undefined **)((uint)ppuStack_ccb0 & 0xffffff00);
          Array_ForEachCopyStride16
                    (unaff_EBX,1,&iStack_cca0,in_ECX + 0x94,uStack_cca8,ppuStack_ccb0);
          *(int *)(in_ECX + 0x9c) = unaff_EBX + 0x10;
        }
        local_24 = 0xffffffff;
        if (local_cc9c != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_cc9c,DAT_011e86d8);
        }
        uStack_ccb4 = uStack_ccb4 - 1;
        local_cc9c = (uint *)0x0;
        local_cc98 = 0;
        uStack_cc94 = 0;
        uVar11 = uStack_ccb4;
      } while (uStack_ccb4 != 0);
    }
    uStack_ccb4 = uVar11;
    local_24 = 0xffffffff;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x450,0x10);
    (**(code **)(*param_1 + 0x18))(aiStack_cc8c,2);
    uVar11 = uStack_cc94 & 0xffff;
    uStack_ccb4 = uVar11;
    if (uVar11 != *(uint *)(in_ECX + 0x448)) {
      if (uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x444),DAT_011e86d8);
      }
      uStack_ccc4 = Mem_AllocWithTlsHeap(uVar11 * 0x10,DAT_011e86e0);
      if (uStack_ccc4 == 0) {
        std::exception::exception((exception *)&ppuStack_ccb0,&PTR_s_bad_allocation_01102174,1);
        ppuStack_ccb0 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&ppuStack_ccb0,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x444) != 0) {
        uVar10 = *(uint *)(in_ECX + 0x448);
        if ((int)uVar11 < (int)*(uint *)(in_ECX + 0x448)) {
          uVar10 = uVar11;
        }
        if (uVar10 != 0) {
          puVar8 = (undefined4 *)(uVar10 * 0x10 + 8 + uStack_ccc4);
          do {
            puVar9 = puVar8 + -4;
            puVar5 = (undefined4 *)((int)puVar9 + *(int *)(in_ECX + 0x444) + (-8 - uStack_ccc4));
            uVar10 = uVar10 - 1;
            puVar8[-6] = *puVar5;
            puVar8[-5] = puVar5[1];
            *puVar9 = puVar5[2];
            puVar8[-3] = puVar5[3];
            puVar8 = puVar9;
          } while (uVar10 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x444),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0x444) = uStack_ccc4;
      *(uint *)(in_ECX + 0x448) = uVar11;
    }
    iVar3 = 0;
    if ((short)uStack_cc94 != 0) {
      uStack_ccc4 = 0;
      do {
        (**(code **)(*param_1 + 0x18))(&ppuStack_ccb0,0x10);
        puVar6 = (uint *)(*(int *)(in_ECX + 0x444) + uStack_ccc4);
        *puVar6 = (uint)ppuStack_ccb0;
        puVar6[1] = (uint)puStack_ccac;
        puVar6[2] = uStack_cca8;
        puVar6[3] = uStack_cca4;
        iVar3 = iVar3 + 1;
        uStack_ccc4 = uStack_ccc4 + 0x10;
      } while (iVar3 < (int)(uStack_cc94 & 0xffff));
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x434,8);
    (**(code **)(*param_1 + 0x18))(&iStack_cca0,4);
    uVar11 = uStack_cc94;
    iVar3 = 0;
    if (0 < (int)uStack_cca8) {
      do {
        (**(code **)(*param_1 + 0x18))(&uStack_ccc4,4);
        uVar7 = Serial_CreateObjectFromClass(param_1,uVar11,4,DAT_01957920);
        puVar8 = (undefined4 *)Wrap_00790d60(&uStack_ccc4);
        *puVar8 = uVar7;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uStack_cca8);
    }
    (**(code **)(*param_1 + 0x18))(&uStack_cca8,4);
    iVar3 = 0;
    if (0 < (int)ppuStack_ccb0) {
      do {
        (**(code **)(*param_1 + 0x18))(aiStack_cc8c + -0x10,4);
        uVar7 = Serial_CreateObjectFromClass(param_1,uVar11,4,DAT_01957920);
        puVar8 = (undefined4 *)Wrap_00790d60(aiStack_cc8c + -0x10);
        *puVar8 = uVar7;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)ppuStack_ccb0);
    }
    (**(code **)(*param_1 + 0x18))(&ppuStack_ccb0,4);
    iStack_cca0 = 0;
    if (0 < iStack_cc78) {
      do {
        if ((*local_cc9c & 0xfff00000) < 0x600000) {
          (**(code **)(*param_1 + 0x18))();
          if (uStack_cc94 == 1) {
            uStack_cca4 = 0;
LAB_00795c94:
            uStack_cca8 = Serial_CreateObjectFromClass(param_1,uVar11);
            goto LAB_00795cca;
          }
          if (uStack_cc94 == 2) {
            uStack_cca4 = 1;
            goto LAB_00795c94;
          }
        }
        else {
          (**(code **)(*param_1 + 0x18))();
          uStack_cca8 = Serial_CreateObjectFromClass(param_1,uVar11);
LAB_00795cca:
          puVar6 = (uint *)Map_FindOrInsertInt();
          *puVar6 = uStack_cca8;
        }
        iStack_cca0 = iStack_cca0 + 1;
      } while (iStack_cca0 < iStack_cc78);
    }
    if (0x6fffff < (*local_cc9c & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))(&ppuStack_ccb0,4);
      ppuStack_ccb0 = (undefined **)0x0;
      if (0 < unaff_EBX) {
        do {
          (**(code **)(*param_1 + 0x18))(&uStack_cca8,4);
          uStack_ccb4 = Serial_CreateObjectFromClass(param_1,uVar11,4,DAT_01957920);
          puVar6 = (uint *)Wrap_00790d60(&uStack_cca8);
          *puVar6 = uStack_ccb4;
          ppuStack_ccb0 = (undefined **)((int)ppuStack_ccb0 + 1);
        } while ((int)ppuStack_ccb0 < unaff_EBX);
      }
      (**(code **)(*param_1 + 0x18))(aiStack_cc8c + -0xb,4);
      iVar3 = 0;
      if (0 < unaff_EDI) {
        do {
          (**(code **)(*param_1 + 0x18))(&ppuStack_ccb0,4);
          uVar7 = Serial_CreateObjectFromClass(param_1,uVar11,4,DAT_01957920);
          puVar8 = (undefined4 *)Wrap_00790d60(&ppuStack_ccb0);
          *puVar8 = uVar7;
          iVar3 = iVar3 + 1;
        } while (iVar3 < unaff_EDI);
      }
      (**(code **)(*param_1 + 0x18))(aiStack_cc8c + -0xd,4);
      iStack_cca0 = 0;
      if (0 < (int)uStack_cca8) {
        do {
          (**(code **)(*param_1 + 0x18))();
          uStack_cca4 = Serial_CreateObjectFromClass(param_1,uVar11);
          puVar6 = (uint *)Map_FindOrInsertInt();
          *puVar6 = uStack_cca4;
          iStack_cca0 = iStack_cca0 + 1;
        } while (iStack_cca0 < (int)uStack_cca8);
      }
    }
    if (&UNK_00cfffff < (undefined *)(*local_cc9c & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      ppuStack_ccb0 = (undefined **)0x0;
      if (0 < (int)uStack_cca8) {
        do {
          (**(code **)(*param_1 + 0x18))(&iStack_cca0,4);
          puStack_ccac = (uint *)Serial_CreateObjectFromClass(param_1,uVar11,4,DAT_01957920);
          puVar8 = (undefined4 *)Wrap_00790d60(&iStack_cca0);
          *puVar8 = puStack_ccac;
          ppuStack_ccb0 = (undefined **)((int)ppuStack_ccb0 + 1);
        } while ((int)ppuStack_ccb0 < (int)uStack_cca8);
      }
      (**(code **)(*param_1 + 0x18))(&uStack_cca8,4);
      iVar3 = 0;
      if (0 < (int)ppuStack_ccb0) {
        do {
          (**(code **)(*param_1 + 0x18))(&uStack_cca8,4);
          uStack_ccb4 = Serial_CreateObjectFromClass(param_1,uVar11,4,DAT_01957920);
          puVar6 = (uint *)Wrap_00790d60(&uStack_cca8);
          *puVar6 = uStack_ccb4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)ppuStack_ccb0);
      }
      (**(code **)(*param_1 + 0x18))(&ppuStack_ccb0,4);
      uStack_cca8 = 0;
      if (0 < iStack_cca0) {
        do {
          (**(code **)(*param_1 + 0x18))();
          uStack_cca4 = Serial_CreateObjectFromClass(param_1,uVar11);
          puVar6 = (uint *)Map_FindOrInsertInt();
          *puVar6 = uStack_cca4;
          uStack_cca8 = uStack_cca8 + 1;
        } while ((int)uStack_cca8 < iStack_cca0);
      }
    }
    if (7 < *local_cc9c >> 0x14) {
      if (*local_cc9c >> 0x14 < 0xf) {
        if (*(int *)(in_ECX + 0x10) != 0xb) {
          puVar8 = (undefined4 *)Mem_AllocWithTlsHeap();
          if (puVar8 == (undefined4 *)0x0) {
            std::exception::exception((exception *)&ppuStack_cc90,&PTR_s_bad_allocation_01102174,1);
            ppuStack_cc90 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_cc90,(ThrowInfo *)&DAT_01050758);
          }
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = *puVar8;
          puVar8[3] = puVar8[1];
          puVar8[4] = puVar8[2];
          puVar8[5] = puVar8[3];
          puVar8[6] = puVar8[4];
          puVar8[7] = puVar8[5];
          puVar8[8] = puVar8[6];
          puVar8[9] = puVar8[7];
          puVar8[10] = puVar8[8];
          puVar8[0xb] = puVar8[9];
          puVar8[0xc] = puVar8[10];
          puVar8[0xd] = puVar8[0xb];
          puVar8[0xe] = puVar8[0xc];
          puVar8[0xf] = puVar8[0xd];
          puVar8[0x10] = puVar8[0xe];
          puVar8[0x11] = puVar8[0xf];
          puVar8[0x12] = puVar8[0x10];
          puVar8[0x13] = puVar8[0x11];
          puVar8[0x14] = puVar8[0x12];
          puVar8[0x15] = puVar8[0x13];
          if (*(int *)(in_ECX + 0xc) != 0) {
            iVar3 = *(int *)(in_ECX + 0x10);
            if (iVar3 < 0xc) {
              if (iVar3 == 0) goto LAB_00796118;
            }
            else {
              iVar3 = 0xb;
            }
            do {
              iVar3 = iVar3 + -1;
              iVar4 = *(int *)(in_ECX + 0xc);
              puVar8[iVar3 * 2] = *(undefined4 *)(iVar4 + iVar3 * 8);
              puVar8[iVar3 * 2 + 1] = *(undefined4 *)(iVar4 + iVar3 * 8 + 4);
              local_cc98 = iVar3;
            } while (iVar3 != 0);
LAB_00796118:
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
          *(undefined4 **)(in_ECX + 0xc) = puVar8;
          *(undefined4 *)(in_ECX + 0x10) = 0xb;
          uVar11 = local_cc64;
        }
        (**(code **)(*param_1 + 0x18))();
      }
      else {
        Vec_Resize8Byte();
      }
      if ((*local_cc9c & 0xfff00000) < 0x900000) {
        FUN_004eaa20();
      }
      else {
        FUN_004eaa20();
        FUN_004eaa20(param_1,in_ECX + 0xa4);
        FUN_004eaa20(param_1,in_ECX + 0xb0);
        FUN_004eaa20(param_1,in_ECX + 0xac);
      }
      if (0x18fffff < (*local_cc9c & 0xfff00000)) {
        FUN_004eaa20();
      }
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0xbc);
      FUN_004eaa20(param_1,in_ECX + 0xc0);
      FUN_004eaa20(param_1,in_ECX + 0xc4);
      FUN_004eaa20(param_1,in_ECX + 200);
      FUN_004eaa20(param_1,in_ECX + 0xcc);
      FUN_004eaa20(param_1,in_ECX + 0xd0);
    }
    if (0xafffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0xd8);
      FUN_004eaa20(param_1,in_ECX + 0xdc);
    }
    if (0x15fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0xe0);
      FUN_004eaa20(param_1,in_ECX + 0xe8);
    }
    if (0x17fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
    }
    if (0x19fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
    }
    if (0x13fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
    }
    if (s___AVDyconetIdentifier_Netlib___010ffff0 + 0xf < (char *)(*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
    }
    if (0x16fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
    }
    if (0x14fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
    }
    if (0x12fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x164);
    }
    if (0x11fffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0xfc);
      FUN_004eaa20(param_1,in_ECX + 0x100);
      FUN_004eaa20(param_1,in_ECX + 0x104);
    }
    if (0xbfffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x110);
      FUN_004eaa20(param_1,in_ECX + 0x114);
      FUN_004eaa20(param_1,in_ECX + 0x118);
      FUN_004eaa20(param_1,in_ECX + 0x11c);
      FUN_004eaa20(param_1,in_ECX + 0x120);
      FUN_004eaa20(param_1,in_ECX + 0x124);
      FUN_004eaa20(param_1,in_ECX + 0x128);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x130);
      FUN_004eaa20(param_1,in_ECX + 0x134);
      FUN_004eaa20(param_1,in_ECX + 0x138);
      FUN_004eaa20(param_1,in_ECX + 0x13c);
      FUN_004eaa20(param_1,in_ECX + 0x140);
      FUN_004eaa20(param_1,in_ECX + 0x144);
      FUN_004eaa20(param_1,in_ECX + 0x148);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x150);
      FUN_004eaa20(param_1,in_ECX + 0x154);
      FUN_004eaa20(param_1,in_ECX + 0x158);
      FUN_004eaa20(param_1,in_ECX + 0x15c);
    }
    if (&UNK_00dfffff < (undefined *)(*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
    }
    if ((*local_cc9c & 0xfff00000) < 0xa00000) {
      uVar7 = HUDBitmap::ctor_dtor();
    }
    else {
      uVar7 = Serial_CreateObjectFromClass(param_1,uVar11);
    }
    puVar6 = local_cc9c;
    *(undefined4 *)(in_ECX + 0x18) = uVar7;
    if (0x1afffff < (*local_cc9c & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x178);
      FUN_004eaa20(param_1,in_ECX + 0x17c);
      FUN_004eaa20(param_1,in_ECX + 0x180);
      FUN_004eaa20(param_1,in_ECX + 0x184);
      FUN_004eaa20(param_1,in_ECX + 0x188);
      FUN_004eaa20(param_1,in_ECX + 0x18c);
      FUN_004eaa20(param_1,in_ECX + 400);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x198);
      FUN_004eaa20(param_1,in_ECX + 0x19c);
      FUN_004eaa20(param_1,in_ECX + 0x1a0);
      FUN_004eaa20(param_1,in_ECX + 0x1a4);
    }
    if (&UNK_01bfffff < (undefined *)(*puVar6 & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x1ac);
      FUN_004eaa20(param_1,in_ECX + 0x1b0);
      FUN_004eaa20(param_1,in_ECX + 0x1b4);
      FUN_004eaa20(param_1,in_ECX + 0x1b8);
      if (0x1efffff < (*puVar6 & 0xfff00000)) {
        FUN_004eaa20();
        FUN_004eaa20(param_1,in_ECX + 0x1c0);
        FUN_004eaa20(param_1,in_ECX + 0x1c4);
        FUN_004eaa20(param_1,in_ECX + 0x1c8);
        FUN_004eaa20(param_1,in_ECX + 0x1cc);
        FUN_004eaa20(param_1,in_ECX + 0x1d0);
      }
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x1d8);
      FUN_004eaa20(param_1,in_ECX + 0x1dc);
      FUN_004eaa20(param_1,in_ECX + 0x1e0);
      FUN_004eaa20(param_1,in_ECX + 0x1e4);
      FUN_004eaa20(param_1,in_ECX + 0x1e8);
      FUN_004eaa20(param_1,in_ECX + 0x1ec);
      FUN_004eaa20(param_1,in_ECX + 0x1f0);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x1f8);
      FUN_004eaa20(param_1,in_ECX + 0x1fc);
      FUN_004eaa20(param_1,in_ECX + 0x200);
      FUN_004eaa20(param_1,in_ECX + 0x204);
      FUN_004eaa20(param_1,in_ECX + 0x208);
      FUN_004eaa20(param_1,in_ECX + 0x20c);
      FUN_004eaa20(param_1,in_ECX + 0x210);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x218);
      FUN_004eaa20(param_1,in_ECX + 0x21c);
      FUN_004eaa20(param_1,in_ECX + 0x220);
      FUN_004eaa20(param_1,in_ECX + 0x224);
      FUN_004eaa20(param_1,in_ECX + 0x228);
      FUN_004eaa20(param_1,in_ECX + 0x22c);
      FUN_004eaa20(param_1,in_ECX + 0x230);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x238);
      FUN_004eaa20(param_1,in_ECX + 0x23c);
      FUN_004eaa20(param_1,in_ECX + 0x240);
      FUN_004eaa20(param_1,in_ECX + 0x244);
      FUN_004eaa20(param_1,in_ECX + 0x248);
      FUN_004eaa20(param_1,in_ECX + 0x24c);
      FUN_004eaa20(param_1,in_ECX + 0x250);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 600);
      FUN_004eaa20(param_1,in_ECX + 0x25c);
      FUN_004eaa20(param_1,in_ECX + 0x260);
      FUN_004eaa20(param_1,in_ECX + 0x264);
      FUN_004eaa20(param_1,in_ECX + 0x268);
      FUN_004eaa20(param_1,in_ECX + 0x26c);
      FUN_004eaa20(param_1,in_ECX + 0x270);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x278);
      FUN_004eaa20(param_1,in_ECX + 0x27c);
      FUN_004eaa20(param_1,in_ECX + 0x280);
      FUN_004eaa20(param_1,in_ECX + 0x284);
      FUN_004eaa20(param_1,in_ECX + 0x288);
      FUN_004eaa20(param_1,in_ECX + 0x28c);
      FUN_004eaa20(param_1,in_ECX + 0x290);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x298);
      FUN_004eaa20(param_1,in_ECX + 0x29c);
      FUN_004eaa20(param_1,in_ECX + 0x2a0);
      FUN_004eaa20(param_1,in_ECX + 0x2a4);
      FUN_004eaa20(param_1,in_ECX + 0x2a8);
      FUN_004eaa20(param_1,in_ECX + 0x2ac);
      FUN_004eaa20(param_1,in_ECX + 0x2b0);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x2b8);
      FUN_004eaa20(param_1,in_ECX + 700);
      FUN_004eaa20(param_1,in_ECX + 0x2c0);
      FUN_004eaa20(param_1,in_ECX + 0x2c4);
      FUN_004eaa20(param_1,in_ECX + 0x2c8);
      FUN_004eaa20(param_1,in_ECX + 0x2cc);
      FUN_004eaa20(param_1,in_ECX + 0x2d0);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x2d8);
      FUN_004eaa20(param_1,in_ECX + 0x2dc);
      FUN_004eaa20(param_1,in_ECX + 0x2e0);
      FUN_004eaa20(param_1,in_ECX + 0x2e4);
      FUN_004eaa20(param_1,in_ECX + 0x2e8);
      FUN_004eaa20(param_1,in_ECX + 0x2ec);
      FUN_004eaa20(param_1,in_ECX + 0x2f0);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x2f8);
      FUN_004eaa20(param_1,in_ECX + 0x2fc);
      FUN_004eaa20(param_1,in_ECX + 0x300);
      FUN_004eaa20(param_1,in_ECX + 0x304);
      FUN_004eaa20(param_1,in_ECX + 0x308);
      FUN_004eaa20(param_1,in_ECX + 0x30c);
      FUN_004eaa20(param_1,in_ECX + 0x310);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x318);
      FUN_004eaa20(param_1,in_ECX + 0x31c);
      FUN_004eaa20(param_1,in_ECX + 800);
      FUN_004eaa20(param_1,in_ECX + 0x324);
      FUN_004eaa20(param_1,in_ECX + 0x328);
      FUN_004eaa20(param_1,in_ECX + 0x32c);
      FUN_004eaa20(param_1,in_ECX + 0x330);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x338);
      FUN_004eaa20(param_1,in_ECX + 0x33c);
      FUN_004eaa20(param_1,in_ECX + 0x340);
      FUN_004eaa20(param_1,in_ECX + 0x344);
      FUN_004eaa20(param_1,in_ECX + 0x348);
      FUN_004eaa20(param_1,in_ECX + 0x34c);
      FUN_004eaa20(param_1,in_ECX + 0x350);
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x358);
      FUN_004eaa20(param_1,in_ECX + 0x35c);
      FUN_004eaa20(param_1,in_ECX + 0x360);
    }
    if (0x1efffff < (*puVar6 & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x368);
      FUN_004eaa20(param_1,in_ECX + 0x36c);
    }
    if (0x1cfffff < (*puVar6 & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20(param_1,in_ECX + 0x374);
    }
    if (0x1dfffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      ppuStack_6640 = Connect::ParamErrorBase::vftable;
      pvStack_663c = (void *)0x0;
      uStack_6638 = 0;
      uStack_14 = 5;
      uStack_6634 = 0;
      Class_ResetFlags();
      uStack_14 = 6;
      Resource_LoadAndPublish();
      uStack_14 = 0xffffffff;
      ppuStack_6640 = Connect::ParamErrorBase::vftable;
      if (pvStack_663c != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvStack_663c,4,*(int *)((int)pvStack_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease();
      }
    }
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
    Value_DecodeXorAndForward();
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&uStack_ccb4);
  return;
}



// 00797650  Singleton_Release

/* AI name (med): Releases global object via vtable slot 0 */

void Singleton_Release(void)

{
  if (DAT_01957928 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957928)(1);
  }
  DAT_01957928 = (undefined4 *)0x0;
  return;
}



// 00797670  FUN_00797670

/* AI guess (low): Unk_SetFlag0x1A8 - Sets byte flag at offset 0x1a8 to 1
   AI guess (low): Unk_SetFlag0x1A8 - Stores 1 at offset 0x1A8, no other evidence
   AI guess (low): Unk_SetFlag0x1A8 - Stores 1 at offset 0x1A8; structural only */

void FUN_00797670(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1a8) = 1;
  return;
}



// 00797680  Class_ClearPendingFlag

/* AI name (med): Clears flag at +0x1a8 */

void Class_ClearPendingFlag(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1a8) = 0;
  return;
}



// 00797690  sr::ControlsManager::vf13

void sr::ControlsManager::vf13(void)

{
  return;
}



// 007976b0  Obj_SetByteAt0x90

/* AI name (med): stores byte into field at offset 0x90 */

void Obj_SetByteAt0x90(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x90) = param_1;
  return;
}



// 007976c0  FUN_007976c0

/* AI guess (low): SetFlag_Offset91 - Stores byte value at offset 0x91
   AI guess (low): Unk_SetByte0x91 - Stores byte parameter at offset 0x91
   AI guess (low): Unk_SetByte0x91 - Stores byte parameter at offset 0x91; structural only */

void FUN_007976c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x91) = param_1;
  return;
}



// 007976d0  FUN_007976d0

/* AI guess (low): Unk_SetField0x17c - stores one dword at offset 0x17c
   AI guess (low): Unk_SetDword0x17C - Stores dword parameter at offset 0x17C
   AI guess (low): Unk_SetDword0x17C - Stores dword parameter at offset 0x17C; structural only */

void FUN_007976d0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x17c) = param_1;
  return;
}



// 007976e0  FUN_007976e0

/* AI guess (low): Class_SetValue180 - stores value at offset 0x180
   AI guess (low): Unk_SetDword0x180 - Stores dword parameter at offset 0x180
   AI guess (low): Class_SetValue180 - Stores value at offset 0x180; structural only */

void FUN_007976e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = param_1;
  return;
}



// 007976f0  FUN_007976f0

/* AI guess (low): Obj_SetField0x184 - stores parameter at field offset 0x184
   AI guess (low): Unk_SetDword0x184 - Stores dword parameter at offset 0x184
   AI guess (low): Obj_SetField0x184 - Stores parameter at offset 0x184; structural only */

void FUN_007976f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x184) = param_1;
  return;
}



// 00797700  Obj_SetField188

/* AI name (med): stores argument at +0x188 */

void Obj_SetField188(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x188) = param_1;
  return;
}



// 00797810  Check_ValueAboveThreshold

/* AI name (med): Returns whether float exceeds 0.05 */

undefined4 Check_ValueAboveThreshold(void)

{
  int in_ECX;
  
  if (0.05 < *(float *)(in_ECX + 0x984)) {
    return 1;
  }
  return 0;
}



// 007978a0  Vec3_SetPairAndZero

/* AI name (med): stores two vec3 sets and zeroes two fields */

void Vec3_SetPairAndZero(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = *param_1;
  *(undefined4 *)(in_ECX + 0x80) = param_1[1];
  *(undefined4 *)(in_ECX + 0x84) = param_1[2];
  *(undefined4 *)(in_ECX + 0x90) = *param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1[1];
  *(undefined4 *)(in_ECX + 0x98) = param_1[2];
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  return;
}



// 00797900  Table_GetPairByIndex

/* AI name (med): Reads two dwords from table at computed index */

void Table_GetPairByIndex(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Class_RangeToIndex(param_1);
  iVar1 = *(int *)(in_ECX + 0xb0);
  *param_2 = *(undefined4 *)(iVar1 + iVar2 * 8);
  *param_3 = *(undefined4 *)(iVar1 + iVar2 * 8 + 4);
  return;
}



// 00797940  Array_ReadPairAt

/* AI guess (low): Array_ReadPairAt - reads two dwords from array at index
   AI name (med): Reads two dwords from array at index */

void Array_ReadPairAt(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xb0);
  *param_2 = *(undefined4 *)(iVar1 + param_1 * 8);
  *param_3 = *(undefined4 *)(iVar1 + param_1 * 8 + 4);
  return;
}



// 00797970  Table_ReadRecordPairs

/* AI name (med): reads 0x20-stride record pairs, selects by mode */

void Table_ReadRecordPairs
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  param_1 = param_1 * 0x20;
  *param_3 = *(undefined4 *)(param_1 + *(int *)(in_ECX + 0xb8));
  *param_6 = *(undefined4 *)(param_1 + 4 + *(int *)(in_ECX + 0xb8));
  iVar2 = Class_RangeToIndex(param_2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0xb8);
    *param_4 = *(undefined4 *)(iVar2 + 0x10 + param_1);
    *param_5 = *(undefined4 *)(iVar2 + param_1 + 0x14);
    return;
  }
  iVar1 = *(int *)(in_ECX + 0xb8);
  if (iVar2 == 1) {
    *param_4 = *(undefined4 *)(iVar1 + 0x18 + param_1);
    *param_5 = *(undefined4 *)(iVar1 + param_1 + 0x1c);
    return;
  }
  *param_4 = *(undefined4 *)(iVar1 + 8 + param_1);
  *param_5 = *(undefined4 *)(iVar1 + param_1 + 0xc);
  return;
}



// 00797a00  Ui_SetClampedPercent

/* AI name (med): clamps two offsets to 0-100 and sets */

void Ui_SetClampedPercent(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x44) + param_1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (100 < iVar1) {
    iVar1 = 100;
  }
  AudioBus_SetFieldAndDirty(param_3,iVar1);
  param_1 = *(int *)(param_2 + 0x48) + param_1;
  if (param_1 < 0) {
    Lookup_SetField48(param_3,0);
    return;
  }
  if (100 < param_1) {
    param_1 = 100;
  }
  Lookup_SetField48(param_3,param_1);
  return;
}



// 00797a70  Ease_ClampedApproach

/* AI name (med): Clamps and steps toward target, evaluates curve */

float10 Ease_ClampedApproach
                  (float param_1,float *param_2,float *param_3,float param_4,undefined4 param_5,
                  float param_6)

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
      fVar2 = *(float *)(in_ECX + 0xdc) + *param_2;
      *param_2 = fVar2;
      if (param_4 < fVar2) {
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
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xa8) + 0x2c))(param_2);
  return (float10)(float)(fVar1 * ((float10)param_4 - (float10)1) + (float10)1);
}



// 00797c30  Class_SetDirectionSign

/* AI name (med): Sets signed one value by flag and propagates to subobject */

void Class_SetDirectionSign(int param_1)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xbf800000;
  }
  else {
    uVar1 = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 100) = uVar1;
  if ((DAT_01277b7c != 0) && (*(int *)(DAT_01277b7c + 0x230) != 0)) {
    *(undefined4 *)(*(int *)(DAT_01277b7c + 0x230) + 0x84) = *(undefined4 *)(in_ECX + 100);
  }
  return;
}



// 00797c70  Class_SetSignFloat60

/* AI name (med): stores plus or minus 1.0 by flag */

void Class_SetSignFloat60(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x60) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  return;
}



// 00797ca0  Setter_SignFloat0x70

/* AI guess (low): SetDirectionSign - sets float at 0x70 to plus or minus one
   AI guess (low): Unk_SetSignFloat0x70 - Stores plus or minus one float by flag
   AI name (med): Stores plus or minus one float at 0x70 by flag */

void Setter_SignFloat0x70(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  return;
}



// 00797cd0  Setter_SignFloat0x6C

/* AI guess (low): Unk_ClearPtr - Clears pointer field
   AI guess (low): Unk_SetSignFloat0x6C - Stores plus or minus one float by flag
   AI name (med): Stores plus or minus one float at 0x6C by flag */

void Setter_SignFloat0x6C(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x6c) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  return;
}



// 00797d00  Setter_SignFloat0x7C

/* AI guess (low): Class_SetSignFloat - stores plus or minus one float by flag
   AI guess (low): Unk_SetSignFloat0x7C - Stores plus or minus one float by flag
   AI name (med): Stores plus or minus one float at 0x7C by flag */

void Setter_SignFloat0x7C(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x7c) = 0x3f800000;
  return;
}



// 00797d30  Setter_SignFloat0x78

/* AI guess (low): Setter_SignFloat0x78 - Stores plus or minus one at offset 0x78
   AI guess (low): Unk_SetSignFloat0x78 - Stores plus or minus one float by flag
   AI name (med): Stores plus or minus one float at 0x78 by flag */

void Setter_SignFloat0x78(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x78) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
  return;
}



// 00797d60  Setter_SignFloat0x88

/* AI guess (low): Obj_SetSignFloat0x88 - sets float field to plus or minus one
   AI guess (low): Unk_SetSignFloat0x88 - Stores plus or minus one float by flag
   AI name (med): Stores plus or minus one float at 0x88 by flag */

void Setter_SignFloat0x88(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x88) = 0x3f800000;
  return;
}



// 00797d90  Setter_SignFloat0x84

/* AI guess (low): Class_SetSignFlag - stores negative or positive one based on parameter
   AI guess (low): Unk_SetSignFloat0x84 - Stores plus or minus one float by flag
   AI name (med): Stores plus or minus one float at 0x84 by flag */

void Setter_SignFloat0x84(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x84) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
  return;
}



// 00797dd0  Array_SetAtIndex

/* AI name (med): stores value at index */

void Array_SetAtIndex(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + param_2 * 4) = param_1;
  return;
}



// 00797e30  Class_FreeOwnedPtr

/* AI name (med): frees owned pointer when non-null */

void Class_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00797e60  Dtor_FreeOwnedPtrB

/* AI name (med): Frees owned pointer if non-null */

void Dtor_FreeOwnedPtrB(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00798020  Vec_ResizeRecords0x20

/* AI name (med): reallocates 0x20-byte record array to new count */

int * Vec_ResizeRecords0x20(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 0x20 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 0x20),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar6 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar6 = unaff_EBX;
      }
      if (uVar6 != 0) {
        iVar4 = uVar6 << 5;
        do {
          iVar5 = iVar4 + -0x20;
          iVar3 = *unaff_retaddr + iVar5;
          *(undefined8 *)(iVar5 + iVar2) = *(undefined8 *)(*unaff_retaddr + iVar5);
          *(undefined8 *)(iVar4 + -0x18 + iVar2) = *(undefined8 *)(iVar3 + 8);
          uVar6 = uVar6 - 1;
          *(undefined8 *)(iVar4 + -0x10 + iVar2) = *(undefined8 *)(iVar3 + 0x10);
          *(undefined8 *)(iVar4 + -8 + iVar2) = *(undefined8 *)(iVar3 + 0x18);
          iVar4 = iVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar2;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 5);
  }
  return piVar1;
}



// 00798120  Camera_UpdateModeFromCf2

/* AI guess (low): Wrap_Unk_007b2a30 - calls 007b2a30 with inverted flag
   AI name (med): Calls Camera_ApplyModeState with inverted flag at 0xCF2 */

void Camera_UpdateModeFromCf2(void)

{
  int in_ECX;
  
  Camera_ApplyModeState(*(char *)(in_ECX + 0xcf2) == '\0');
  return;
}



// 00798140  sr::ControlsManager::vf15

void sr::ControlsManager::vf15(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  undefined4 uVar6;
  
  piVar2 = (int *)(&DAT_011e8cf0)[(in_ECX[4] & 0xffffU) * 2];
  if (((&DAT_011e8cf4)[(in_ECX[4] & 0xffffU) * 2] == in_ECX[4]) && (piVar2 != (int *)0x0)) {
    if (param_1 == 0) {
      (**(code **)(*in_ECX + 0x50))(0);
      return;
    }
    if (*(char *)((int)in_ECX + 0x92) == '\0') {
      iVar5 = param_1 + 0xa4;
      if (*(int *)(param_1 + 0xa8) < 1) {
        (**(code **)(*in_ECX + 0x50))(0);
        return;
      }
      piVar1 = in_ECX + 8;
      iVar3 = Handle_ResolveAtOffset0B();
      if (iVar3 != 0) {
        piVar4 = (int *)Handle_ResolveAtOffset0B();
        (**(code **)(*piVar4 + 0x1c))();
        *piVar1 = 0;
      }
      piVar4 = (int *)ControllerProfile_Create(4);
      if (piVar4 == (int *)0x0) {
        *piVar1 = 0;
      }
      else {
        *piVar1 = piVar4[1];
      }
      uVar6 = 0;
    }
    else {
      iVar5 = param_1 + 0xac;
      if (*(int *)(param_1 + 0xb0) < 1) {
        (**(code **)(*in_ECX + 0x50))(5);
        return;
      }
      piVar1 = in_ECX + 8;
      iVar3 = Handle_ResolveAtOffset0B();
      if (iVar3 != 0) {
        piVar4 = (int *)Handle_ResolveAtOffset0B();
        (**(code **)(*piVar4 + 0x1c))();
        *piVar1 = 0;
      }
      piVar4 = (int *)ControllerProfile_Create(4);
      if (piVar4 == (int *)0x0) {
        *piVar1 = 0;
        uVar6 = 1;
      }
      else {
        *piVar1 = piVar4[1];
        uVar6 = 1;
      }
    }
    List_SetHeadOrReplace(iVar5,uVar6);
    iVar5 = *piVar4;
    (**(code **)(*piVar2 + 0x58))();
    (**(code **)(iVar5 + 0x3c))();
    Handle_CallVtbl1c();
    Connect::ParamErrorBase::ctor_dtor();
  }
  return;
}



// 007982c0  Handle_CallVirtual50

/* AI guess (low): Handle_InvokeVcall50 - resolves handle then virtual call 0x50
   AI name (med): Resolves handle table entry, calls vtable slot 0x50 */

void Handle_CallVirtual50(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x00798308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x50))();
  return;
}



// 00798310  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  code *pcVar5;
  undefined1 auStack_b2 [6];
  int local_ac;
  undefined **appuStack_a8 [3];
  undefined **appuStack_9c [3];
  undefined **appuStack_90 [3];
  undefined **appuStack_84 [3];
  undefined **appuStack_78 [3];
  undefined **appuStack_6c [3];
  undefined **appuStack_60 [3];
  undefined **appuStack_54 [3];
  undefined **appuStack_48 [3];
  undefined **appuStack_3c [3];
  undefined **appuStack_30 [3];
  undefined **appuStack_24 [3];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e56726;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_b2 + -10);
  ExceptionList = &local_c;
  in_ECX[9] = param_1;
  if (((&DAT_011e8cf4)[(in_ECX[4] & 0xffffU) * 2] == in_ECX[4]) &&
     ((&DAT_011e8cf0)[(in_ECX[4] & 0xffffU) * 2] != 0)) {
    local_ac = *(int *)((&DAT_011e8cf0)[(in_ECX[4] & 0xffffU) * 2] + 0x100);
    if ((&DAT_0153cdc0)[local_ac] == 0) {
      pcVar5 = *(code **)(*in_ECX + 0x50);
      uVar3 = 0;
    }
    else {
      uVar3 = Cache_GetOrCreateEntry(&local_ac);
      uVar1 = Getter_CheckSlotFlag0xA3(local_ac);
      *(undefined1 *)((int)in_ECX + 0x92) = uVar1;
      pcVar5 = *(code **)(*in_ECX + 0x54);
    }
    (*pcVar5)(uVar3,uVar2);
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_3c,&PTR_s_bad_allocation_01102198,1);
      appuStack_3c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_3c,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 0;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F1",4,0x54,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0xb] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_54,&PTR_s_bad_allocation_01102198,1);
      appuStack_54[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_54,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 1;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F2",4,0x55,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0xc] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_84,&PTR_s_bad_allocation_01102198,1);
      appuStack_84[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_84,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 2;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F3",4,0x56,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0xd] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_01102198,1);
      appuStack_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 3;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F4",4,0x57,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0xe] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_6c,&PTR_s_bad_allocation_01102198,1);
      appuStack_6c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_6c,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 4;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F5",4,0x58,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0xf] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_a8,&PTR_s_bad_allocation_01102198,1);
      appuStack_a8[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_a8,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 5;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F6",4,0x59,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x10] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_9c,&PTR_s_bad_allocation_01102198,1);
      appuStack_9c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_9c,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 6;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F7",4,0x5a,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x11] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_90,&PTR_s_bad_allocation_01102198,1);
      appuStack_90[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_90,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 7;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F8",4,0x5b,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x12] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_78,&PTR_s_bad_allocation_01102198,1);
      appuStack_78[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_78,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 8;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F9",4,0x5c,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x13] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_60,&PTR_s_bad_allocation_01102198,1);
      appuStack_60[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_60,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 9;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F10",4,0x5d,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x14] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_48,&PTR_s_bad_allocation_01102198,1);
      appuStack_48[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_48,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 10;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F11",4,0x6e,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x15] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_30,&PTR_s_bad_allocation_01102198,1);
      appuStack_30[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_30,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 0xb;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key F12",4,0x6f,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x16] = iVar4;
    uStack_4 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01102198,1);
      appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 0xc;
    iVar4 = DirectX::JoystickSwitchBinding::ctor_dtor
                      (L"Key Esc",4,0x1a,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
    in_ECX[0x17] = iVar4;
  }
  ExceptionList = local_c;
  return;
}



// 00798b40  Obj_SetFieldFromRefOrNull2

/* AI name (med): Sets field 0x10 from param or zero */

void Obj_SetFieldFromRefOrNull2(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 4);
  return;
}



// 00798b60  Wrap_InitIfLive

/* AI guess (low): Wrap_CallIfLiveEntry - table validity check then forwards call
   AI name (med): Checks handle liveness then calls Init_FromCallbacks */

void Wrap_InitIfLive(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    Init_FromCallbacks();
    return;
  }
  Init_FromCallbacks();
  return;
}



// 00798bb0  Obj_ResetWithFlag6

/* AI guess (low): Unk_ResetWithOptionalCall - Optional helper call then resets state
   AI name (med): Optional flag-6 set, calls FUN_007c4db0, reinitializes */

void Obj_ResetWithFlag6(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    Flags_SetBitWithTime(6,0);
  }
  Obj_UpdateAllowFlag(0);
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    Init_FromCallbacks(0);
    return;
  }
  Init_FromCallbacks(0);
  return;
}



// 00798c30  Obj_SetFlag6AndReset

/* AI guess (low): Class_ResetAndNotify - Calls state helpers, conditionally sends notify call
   AI name (med): Flag-6 set, calls FUN_007c4db0, reinitializes with notify */

void Obj_SetFlag6AndReset(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    Flags_SetBitWithTime(6,1);
  }
  Obj_UpdateAllowFlag(1);
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    Init_FromCallbacks(1);
    return;
  }
  Init_FromCallbacks(1);
  return;
}



// 00798cb0  sr::ControlsManager::vf0F

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::ControlsManager::vf0F(float param_1,float param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  int iStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  
  if ((DAT_0127905c != (int *)0x0) &&
     (cVar1 = (**(code **)(*DAT_0127905c + 0x1b4))(), cVar1 == '\0')) {
    return;
  }
  if (*(char *)(DAT_01279fd8 + 0x278) != '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x1b8) != '\0') {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  fStack_34 = (*(float **)(in_ECX + 0x14))[1] * **(float **)(in_ECX + 0x14);
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0.0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar2 * 2];
  fStack_18 = DAT_01277994;
  fStack_14 = (float)DAT_01277998;
  uStack_10 = DAT_0127799c;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x10)) {
    iVar5 = 0;
  }
  uVar2 = *(uint *)(iVar5 + 0x2e4) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar5 + 0x2e4)) {
    iVar6 = 0;
  }
  uVar2 = *(uint *)(iVar5 + 0x11c) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar2 * 2];
  iStack_1c = (&DAT_011e8cf4)[uVar2 * 2];
  fStack_20 = (float)iVar7;
  if (iStack_1c == *(int *)(iVar5 + 0x11c)) {
    if (iVar7 == 0) goto LAB_00798e98;
    uVar2 = *(uint *)(iVar7 + 0x1c) & 0xffff;
    fStack_20 = (float)(&DAT_011e8cf0)[uVar2 * 2];
    iStack_1c = (&DAT_011e8cf4)[uVar2 * 2];
    if (iStack_1c == *(int *)(iVar7 + 0x1c)) {
      iVar3 = (int)fStack_20;
    }
    else {
      iVar3 = 0;
    }
    cVar1 = Obj_IsValueBelowThreshold(iVar3);
    if (cVar1 != '\0') goto LAB_00798e98;
  }
  else {
    iVar7 = 0;
LAB_00798e98:
    fStack_34 = 1.0;
  }
  if (*(char *)(DAT_01277b7c + 0x11c) == '\0') {
    if ((iVar7 != 0) && (cVar1 = Flags_TestBitClear0xB88(10), cVar1 == '\0')) goto LAB_00798ed3;
  }
  else if (iVar7 != 0) {
    uVar4 = HandleTable_ResolveE();
    Calc_AimCorrectionVector(uVar4,*(undefined4 *)(in_ECX + 0xdc));
LAB_00798ed3:
    *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar7 + 0x3b8);
    *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(iVar7 + 0x3bc);
    *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar7 + 0x3c0);
    *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(iVar7 + 0x3b8);
    *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(iVar7 + 0x3bc);
    *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(iVar7 + 0x3c0);
    *(undefined4 *)(iVar6 + 0x9c) = 0;
    *(undefined4 *)(iVar6 + 0xa0) = 0;
    return;
  }
  if ((0.0001 < ABS(param_1 - 0.0)) || (0.0001 < ABS(param_2 - 0.0))) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0xf0);
  }
  *(float *)(in_ECX + 0xf0) = fVar9;
  if (-1.0 <= param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = -1.0;
  }
  if (-1.0 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = -1.0;
  }
  if (iVar7 == 0) {
    fStack_28 = 6.2831855;
    fStack_30 = 3.1415927;
  }
  else {
    Anim_ComputeScaleFactors(&fStack_30,&fStack_28);
  }
  uStack_2c = *(undefined4 *)(*(int *)(in_ECX + 0xb0) + 4);
  if (*(char *)(iVar6 + 0xd0) == '\0') {
    fStack_c = *(float *)(in_ECX + 0x6c);
    fStack_8 = *(float *)(in_ECX + 0x70);
  }
  else {
    fStack_c = *(float *)(in_ECX + 0x60);
    fStack_8 = *(float *)(in_ECX + 100);
  }
  fStack_24 = *(float *)(in_ECX + 0x144 + *(int *)(in_ECX + 0x180) * 4);
  fStack_20 = *(float *)(in_ECX + 0x11c + *(int *)(in_ECX + 0x17c) * 4);
  fVar8 = (float10)Ease_ClampedApproach
                             (param_2,in_ECX + 0xe4,in_ECX + 0xe8,*(undefined4 *)(in_ECX + 0xcc),
                              *(undefined4 *)(in_ECX + 200),uStack_2c);
  fStack_18 = (float)((float10)fStack_8 * (float10)fStack_24 * (float10)param_2 * fVar8 *
                     (float10)fStack_34);
  if (*(char *)(iVar5 + 0x780) != '\0') {
    fStack_18 = *(float *)(in_ECX + 0x14c) * *(float *)(iVar5 + 0x790) * fStack_34 * 30.0 *
                *(float *)(in_ECX + 0xdc) + fStack_18;
    *(undefined4 *)(iVar5 + 0x790) = 0;
  }
  if (-0.0 - fStack_30 <= fStack_18) {
    if (fStack_30 < fStack_18) {
      fStack_18 = fStack_30;
    }
  }
  else {
    fStack_18 = -0.0 - fStack_30;
  }
  fVar8 = (float10)Ease_ClampedApproach
                             (param_1,in_ECX + 0xd0,in_ECX + 0xd8,*(undefined4 *)(in_ECX + 0xc4),
                              *(undefined4 *)(in_ECX + 0xc0),uStack_2c);
  fStack_14 = (float)((float10)fStack_c * (float10)fStack_20 * (float10)param_1 * fVar8 *
                     (float10)fStack_34);
  if (*(char *)(iVar5 + 0x780) != '\0') {
    fStack_14 = *(float *)(in_ECX + 0x124) * *(float *)(iVar5 + 0x78c) * fStack_34 * 30.0 *
                *(float *)(in_ECX + 0xdc) + fStack_14;
    *(undefined4 *)(iVar5 + 0x78c) = 0;
  }
  if (-0.0 - fStack_28 <= fStack_14) {
    if (fStack_28 < fStack_14) {
      fStack_14 = fStack_28;
    }
  }
  else {
    fStack_14 = -0.0 - fStack_28;
  }
  FPStateSaver::ctor_dtor
            (&fStack_18,*(undefined4 *)(in_ECX + 0xe0),*(undefined4 *)(in_ECX + 0xdc),
             *(undefined4 *)(in_ECX + 0xf0));
  return;
}



// 007992e0  sr::ControlsManager::vf10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::ControlsManager::vf10(float param_1,float param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  float fVar8;
  float local_30;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(DAT_01279fd8 + 0x278) != '\0') {
    return;
  }
  iVar4 = *(int *)(in_ECX + 0x104);
  *(float *)(*(int *)(in_ECX + 0xf4) + iVar4 * 4) = param_1;
  uVar3 = iVar4 + 1;
  *(uint *)(in_ECX + 0x104) = -(uint)(uVar3 != *(uint *)(in_ECX + 0xf8)) & uVar3;
  iVar4 = *(int *)(in_ECX + 0x118);
  *(float *)(*(int *)(in_ECX + 0x108) + iVar4 * 4) = param_2;
  uVar3 = iVar4 + 1;
  *(uint *)(in_ECX + 0x118) = -(uint)(uVar3 != *(uint *)(in_ECX + 0x10c)) & uVar3;
  if (DAT_0195792c != '\0') {
    *(undefined1 *)(in_ECX + 0x90) = DAT_0195792d;
  }
  if (*(char *)(in_ECX + 0x90) != '\0') {
    param_1 = (*(float **)(in_ECX + 0xf4))[1] * 0.8 + **(float **)(in_ECX + 0xf4) * 0.19999999;
    param_2 = (*(float **)(in_ECX + 0x108))[1] * 0.8 + **(float **)(in_ECX + 0x108) * 0.19999999;
  }
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0.0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  local_18 = DAT_01277994;
  local_14 = (float)DAT_01277998;
  local_10 = DAT_0127799c;
  iVar4 = Table_LookupByHandle_C();
  iVar5 = Table_LookupIdValue_4();
  if ((0.0001 < ABS(param_1 - 0.0)) || (0.0001 < ABS(param_2 - 0.0))) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0xf0);
  }
  *(float *)(in_ECX + 0xf0) = fVar8;
  iVar6 = HandleTable_ResolvePtr();
  local_30 = (*(float **)(in_ECX + 0x14))[1] * **(float **)(in_ECX + 0x14);
  if (iVar6 != 0) {
    uVar3 = *(uint *)(iVar6 + 0x1c) & 0xffff;
    local_20 = (&DAT_011e8cf0)[uVar3 * 2];
    local_1c = (&DAT_011e8cf4)[uVar3 * 2];
    if (local_1c == *(int *)(iVar6 + 0x1c)) {
      uVar7 = local_20;
    }
    else {
      uVar7 = 0;
    }
    cVar2 = Obj_IsValueBelowThreshold(uVar7);
    if (cVar2 == '\0') goto LAB_0079956e;
  }
  local_30 = 1.0;
LAB_0079956e:
  if (*(char *)(iVar5 + 0xd0) == '\0') {
    local_c = *(float *)(in_ECX + 0x84);
    local_8 = *(float *)(in_ECX + 0x88);
  }
  else {
    local_c = *(float *)(in_ECX + 0x78);
    local_8 = *(float *)(in_ECX + 0x7c);
  }
  if (iVar6 == 0) {
    local_24 = 6.2831855;
    local_28 = 3.1415927;
  }
  else {
    Anim_ComputeScaleFactors(&local_28,&local_24);
  }
  fVar8 = (float)*(int *)(in_ECX + 0x188) / 100.0;
  fVar1 = (float)*(int *)(in_ECX + 0x184) / 100.0;
  local_18 = ((1.0 - fVar8) * *(float *)(in_ECX + 0x16c) + *(float *)(in_ECX + 0x170) * fVar8) *
             local_8 * param_2 * local_30;
  local_14 = ((1.0 - fVar1) * *(float *)(in_ECX + 0x16c) + *(float *)(in_ECX + 0x170) * fVar1) *
             local_c * param_1 * local_30;
  if (*(char *)(iVar4 + 0x780) != '\0') {
    *(undefined1 *)(iVar5 + 0x68) = 1;
    local_18 = *(float *)(in_ECX + 0x14c) * *(float *)(iVar4 + 0x790) * local_30 * 30.0 *
               *(float *)(in_ECX + 0xdc) + local_18;
    *(undefined4 *)(iVar4 + 0x790) = 0;
    if (-0.0 - local_28 <= local_18) {
      if (local_28 < local_18) {
        local_18 = local_28;
      }
    }
    else {
      local_18 = -0.0 - local_28;
    }
    if (*(char *)(iVar4 + 0x780) != '\0') {
      *(undefined1 *)(iVar5 + 0x68) = 1;
      local_14 = *(float *)(in_ECX + 0x124) * *(float *)(iVar4 + 0x78c) * local_30 * 30.0 *
                 *(float *)(in_ECX + 0xdc) + local_14;
      *(undefined4 *)(iVar4 + 0x78c) = 0;
      if (-0.0 - local_24 <= local_14) {
        if (local_24 < local_14) {
          local_14 = local_24;
        }
      }
      else {
        local_14 = -0.0 - local_24;
      }
    }
  }
  FPStateSaver::ctor_dtor
            (&local_18,*(undefined4 *)(in_ECX + 0xe0),*(undefined4 *)(in_ECX + 0xdc),
             *(undefined4 *)(in_ECX + 0xf0));
  return;
}



// 00799850  sr::ControlsManager::vf11

void sr::ControlsManager::vf11(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  float *pfVar7;
  float afStack_c [3];
  
  if ((DAT_0127905c != (int *)0x0) && (cVar3 = (**(code **)(*DAT_0127905c + 0xac))(), cVar3 == '\0')
     ) {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  if (*(char *)(DAT_01279fd8 + 0x278) != '\0') {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  if (*(char *)(in_ECX + 0x1b8) != '\0') {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  uVar4 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x10)) {
    iVar6 = 0;
  }
  uVar4 = *(uint *)(iVar6 + 0x11c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar6 + 0x11c)) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  cVar3 = Handle_CallVirtual50();
  if ((cVar3 != '\0') && (*(char *)(iVar2 + 0xcf2) != '\0')) {
    param_1 = *(float *)(in_ECX + 0x178) * param_1;
    param_2 = *(float *)(in_ECX + 0x178) * param_2;
  }
  if (*(char *)(in_ECX + 0xef) != '\0') {
    param_1 = *(float *)(in_ECX + 0x174) * param_1;
    param_2 = *(float *)(in_ECX + 0x174) * param_2;
  }
  if (*(char *)(iVar6 + 0x780) != '\0') {
    param_1 = *(float *)(iVar6 + 0x784) + param_1;
    param_2 = *(float *)(iVar6 + 0x788) + param_2;
    *(undefined4 *)(iVar6 + 0x784) = 0;
    *(undefined4 *)(iVar6 + 0x788) = 0;
  }
  if (-1.0 <= param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = -1.0;
  }
  if (-1.0 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = -1.0;
  }
  pfVar7 = afStack_c;
  afStack_c[2] = -0.0 - param_2;
  afStack_c[1] = 0.0;
  afStack_c[0] = param_1;
  uVar5 = HandleTable_ResolveE(pfVar7);
  Actor_UpdateSmoothedOffset(uVar5,pfVar7);
  fVar1 = *(float *)(*(int *)(in_ECX + 0xb0) + 4);
  if ((fVar1 <= ABS(param_1)) || (fVar1 <= ABS(param_2))) {
    if (*(char *)(in_ECX + 0xec) == '\0') {
      *(undefined1 *)(in_ECX + 0xec) = 1;
      return;
    }
    *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xdc) + *(float *)(in_ECX + 0xd4);
  }
  else if (*(char *)(in_ECX + 0xec) != '\0') {
    *(undefined1 *)(in_ECX + 0xec) = 0;
    *(undefined4 *)(in_ECX + 0xd4) = 0;
    return;
  }
  return;
}



// 00799b50  sr::ControlsManager::vf0E

void sr::ControlsManager::vf0E(int param_1,float param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *in_ECX;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int *local_8;
  int local_4;
  
  Entity_IsActiveFlagged();
  local_8 = (int *)(&DAT_011e8cf0)[(in_ECX[4] & 0xffffU) * 2];
  local_4 = (&DAT_011e8cf4)[(in_ECX[4] & 0xffffU) * 2];
  if (local_4 == in_ECX[4]) {
    local_34 = (int)local_8;
  }
  else {
    local_34 = 0;
  }
  local_30 = *(int *)(local_34 + 0x100);
  if ((&DAT_0153cdc0)[local_30] != 0) {
    Cache_GetOrCreateEntry(&local_30);
  }
  local_8 = DAT_0127905c;
  in_ECX[0x37] = (int)param_2;
  in_ECX[7] = (int)((float)in_ECX[7] + param_2);
  in_ECX[0x38] = param_1;
  iVar4 = (**(code **)(*(int *)in_ECX[0xb] + 0xc))();
  iVar5 = (**(code **)(*(int *)in_ECX[0xc] + 0xc))();
  iVar6 = (**(code **)(*(int *)in_ECX[0xd] + 0xc))();
  iVar7 = (**(code **)(*(int *)in_ECX[0xe] + 0xc))();
  iStack_2c = (**(code **)(*(int *)in_ECX[0xf] + 0xc))();
  iStack_28 = (**(code **)(*(int *)in_ECX[0x10] + 0xc))();
  iStack_24 = (**(code **)(*(int *)in_ECX[0x11] + 0xc))();
  iStack_20 = (**(code **)(*(int *)in_ECX[0x12] + 0xc))();
  iStack_1c = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
  iStack_18 = (**(code **)(*(int *)in_ECX[0x14] + 0xc))();
  iStack_14 = (**(code **)(*(int *)in_ECX[0x15] + 0xc))();
  piStack_10 = (int *)(**(code **)(*(int *)in_ECX[0x16] + 0xc))();
  if (iVar4 == 2) {
    Handle_ResolveAndCall(1);
  }
  if (iVar5 == 2) {
    Handle_ResolveAndCall(2);
  }
  if (iVar6 == 2) {
    Handle_ResolveAndCall(3);
  }
  if (iVar7 == 2) {
    Handle_ResolveAndCall(4);
  }
  if (iStack_2c == 2) {
    Handle_ResolveAndCall(5);
  }
  if (iStack_28 == 2) {
    Handle_ResolveAndCall(6);
  }
  if (iStack_24 == 2) {
    Handle_ResolveAndCall(7);
  }
  if (iStack_20 == 2) {
    Handle_ResolveAndCall(8);
  }
  if (iStack_1c == 2) {
    Handle_ResolveAndCall(9);
  }
  if (iStack_18 == 2) {
    Handle_ResolveAndCall(10);
  }
  if (iStack_14 == 2) {
    Handle_ResolveAndCall(0xb);
  }
  if (piStack_10 == (int *)0x2) {
    Handle_ResolveAndCall(0xc);
  }
  *(undefined1 *)((int)in_ECX + 0xed) = 0;
  cVar2 = '\0';
  uVar1 = Class_IsLastEqualsGlobal();
  *(undefined1 *)(in_ECX + 0x6e) = uVar1;
  piVar9 = DAT_0127905c;
  if (DAT_0127905c == (int *)0x0) goto LAB_00799ead;
  Handle_ResolveAtOffset0B();
  cVar2 = Input_MapActionToState(0x5a);
  if (cVar2 == '\0') {
    if ((char)piVar9[0xe3] != '\0') {
      cVar3 = Net_IsSessionReady();
      if (cVar3 != '\0') {
        (**(code **)(*piVar9 + 0xb0))(0);
        goto LAB_00799ead;
      }
      goto LAB_00799e12;
    }
  }
  else {
    if ((char)piVar9[0xe3] == '\0') {
      if (((*(char *)((int)piVar9 + 0x38d) == '\0') && (*(char *)((int)piVar9 + 0x59) != '\0')) &&
         (cVar3 = (**(code **)(*piVar9 + 0x8c))(), cVar3 == '\0')) {
        (**(code **)(*piVar9 + 0xb0))(1);
        goto LAB_00799ead;
      }
LAB_00799e12:
      if ((char)piVar9[0xe3] == '\0') goto LAB_00799e50;
    }
    if (((*(char *)((int)piVar9 + 0x59) == '\0') ||
        (cVar3 = (**(code **)(*piVar9 + 0x8c))(), cVar3 != '\0')) &&
       (cVar3 = Net_IsSessionReady(), cVar3 != '\0')) {
      (**(code **)(*piVar9 + 0xb0))(0);
      goto LAB_00799ead;
    }
  }
LAB_00799e50:
  if (cVar2 != '\0') goto LAB_00799ead;
  if ((char)piVar9[0xe3] != '\0') {
    cVar3 = State_GetCurrentFlag();
    if (cVar3 == '\0') {
      (**(code **)(*piVar9 + 0xb0))(0);
      goto LAB_00799ead;
    }
    if ((char)piVar9[0xe3] != '\0') goto LAB_00799ead;
  }
  if ((*(char *)((int)piVar9 + 0x38d) == '\0') && (cVar3 = Net_IsSessionReady(), cVar3 != '\0')) {
    Sound_CancelBankCallbacks(0);
  }
LAB_00799ead:
  if (((char)in_ECX[0x6e] == '\0') &&
     (iVar4 = (**(code **)(*(int *)in_ECX[0x17] + 0xc))(), iVar4 == 2)) {
    (**(code **)(*in_ECX + 0x48))(0x52,0,0,2,1,0);
    (**(code **)(*in_ECX + 0x48))(0x50,0,0,2,1,0);
  }
  if ((((*(char *)((int)in_ECX + 0xed) != '\0') || ((char)in_ECX[0x6e] != '\0')) ||
      (cVar3 = FUN_007c4cf0(0,0,0), cVar3 != '\0')) || (cVar2 != '\0')) {
    uVar8 = *(uint *)(local_34 + 0x11c) & 0xffff;
    piStack_10 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
    iStack_c = (&DAT_011e8cf4)[uVar8 * 2];
    if ((iStack_c == *(int *)(local_34 + 0x11c)) && (piStack_10 != (int *)0x0)) {
      (**(code **)(*piStack_10 + 0x244))();
    }
  }
  if ((char)in_ECX[0x6a] != '\0') {
    (**(code **)(*in_ECX + 0x4c))(param_1);
    return;
  }
  if ((local_8 != (int *)0x0) && (*(int *)(DAT_01277b7c + 0x1c) < 1)) {
    piVar9 = (int *)Handle_ResolveAtOffset0B();
    (**(code **)(*piVar9 + 0x40))();
  }
  if (*(int *)(DAT_01277b7c + 0x1c) < 1) {
    Obj_ResetAndNotifyState();
    *(undefined1 *)(local_34 + 0x780) = 0;
  }
  return;
}



// 0079a000  Obj_ClearFlag1ACAndReset

/* AI guess (low): Ui_ResetAfterFlagClear - clears flag at +0x1AC then resets several subsystems
   AI name (med): Clears flag at 0x1AC, resets several subsystems */

void Obj_ClearFlag1ACAndReset(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1ac) != 0) {
    *(undefined4 *)(in_ECX + 0x1ac) = 0;
    Table_LookupByHandle_C();
    Table_LookupIdValue_4();
    Obj_ActivateAndNotify(0x3f800000,1);
    iVar1 = HandleTable_ResolvePtr();
    if (iVar1 != 0) {
      Obj_InitBlendParams(0x3f800000);
      Obj_SetStateAndNotify(0);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 4) = 0x3f800000;
  }
  return;
}



// 0079a080  Wrap_CallVirtual38

/* AI guess (low): Unk_ForwardWithGlobal - Forwards to FUN_007c58b0 with global
   AI name (med): Handle liveness check then Handle_CallVirtual38 */

void Wrap_CallVirtual38(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] == *(int *)(in_ECX + 0x10)) {
    Handle_CallVirtual38();
    return;
  }
  Handle_CallVirtual38();
  return;
}



// 0079a160  Obj_InvokeVirtual1cPairs

/* AI guess (low): Unk_NoopOffset1C - Empty function with offset field
   AI name (med): Calls vtable slot 0x1C over four pointer pairs */

void Obj_InvokeVirtual1cPairs(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 4,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 8,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0xc,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 0x10,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0x14,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 0x18,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0x1c,4);
  return;
}



// 0079a210  sr::ControlsManager::ctor_dtor

void sr::ControlsManager::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e567c2;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 8;
  if ((undefined4 *)in_ECX[0xb] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xb])(1,uVar2);
  }
  if ((undefined4 *)in_ECX[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xc])(1);
  }
  if ((undefined4 *)in_ECX[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xd])(1);
  }
  if ((undefined4 *)in_ECX[0xe] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xe])(1);
  }
  if ((undefined4 *)in_ECX[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xf])(1);
  }
  if ((undefined4 *)in_ECX[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x10])(1);
  }
  if ((undefined4 *)in_ECX[0x11] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x11])(1);
  }
  if ((undefined4 *)in_ECX[0x12] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x12])(1);
  }
  if ((undefined4 *)in_ECX[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x13])(1);
  }
  if ((undefined4 *)in_ECX[0x14] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x14])(1);
  }
  if ((undefined4 *)in_ECX[0x15] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x15])(1);
  }
  if ((undefined4 *)in_ECX[0x16] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x16])(1);
  }
  if ((undefined4 *)in_ECX[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x17])(1);
  }
  if (((&DAT_011e8cf4)[(in_ECX[8] & 0xffff) * 2] == in_ECX[8]) &&
     ((&DAT_011e8cf0)[(in_ECX[8] & 0xffff) * 2] != 0)) {
    piVar3 = (int *)Handle_ResolveAtOffset0B();
    (**(code **)(*piVar3 + 0x1c))();
  }
  (**(code **)(*(int *)in_ECX[0x29] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x2a] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x2b] + 0x10))();
  if (in_ECX[0x44] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x44],DAT_011e86d8);
  }
  if (in_ECX[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x42],DAT_011e86d8);
  }
  if (in_ECX[0x3f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3f],DAT_011e86d8);
  }
  if (in_ECX[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3d],DAT_011e86d8);
  }
  if (in_ECX[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2e],DAT_011e86d8);
  }
  if (in_ECX[0x2c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2c],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x27];
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (in_ECX[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x25],DAT_011e86d8);
  }
  if (in_ECX[5] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[5],DAT_011e86d8);
  }
  if ((in_ECX[3] != 0) && (LVar4 = InterlockedDecrement((LONG *)(in_ECX[3] + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[3] + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0079a4b0  sr::ControlsManager::vf0C

int * sr::ControlsManager::vf0C(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 0079a4e0  Obj_ResetActiveLink

/* AI name (med): clears link state, calls helpers when active */

void Obj_ResetActiveLink(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  
  Obj_ClearFlag1ACAndReset();
  iVar3 = DAT_01277b7c;
  uVar4 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0x10)) && (iVar1 != 0)) &&
     (*(int *)(DAT_01277b7c + 0x230) != 0)) {
    Table_LookupIdValue_4();
    uVar5 = HandleTable_ResolvePtr();
    Obj_SetOwnerFromHandleAndReset(uVar5);
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    if ((char)(*(int **)(iVar3 + 0x230))[0x22] != '\0') {
      (**(code **)(**(int **)(iVar3 + 0x230) + 0x10))();
    }
    iVar2 = *(int *)(iVar3 + 0x230);
    *(undefined1 *)(iVar2 + 0x8a) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined1 *)(*(int *)(iVar3 + 0x230) + 0x8a) = 0;
    *(undefined1 *)(iVar1 + 0x556) = 0;
    Wrap_CallVirtual38(1);
  }
  return;
}



// 0079a5c0  Class_StepStateMachine

/* AI name (med): Switch cycles state field 0-3, runs transition helpers */

void Class_StepStateMachine(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  
  iVar2 = param_1;
  iVar3 = DAT_01277b7c;
  uVar5 = *(uint *)(param_1 + 0x2e4) & 0xffff;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x2e4)) {
    param_1 = (&DAT_011e8cf0)[uVar5 * 2];
  }
  else {
    param_1 = 0;
  }
  switch(*(undefined4 *)(in_ECX + 0x1a4)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x1a4) = 1;
    break;
  case 1:
    *(undefined4 *)(in_ECX + 0x1a4) = 2;
    break;
  case 2:
  case 3:
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
  }
  if (*(int *)(in_ECX + 0x1a4) != 0) {
    Obj_ClearFlag1ACAndReset();
  }
  iVar1 = *(int *)(in_ECX + 0x1a4);
  if (iVar1 == 0) {
    if ((char)(*(int **)(iVar3 + 0x230))[0x22] != '\0') {
      (**(code **)(**(int **)(iVar3 + 0x230) + 0x10))();
    }
    iVar1 = *(int *)(iVar3 + 0x230);
    *(undefined1 *)(iVar1 + 0x8a) = 0;
    *(undefined1 *)(iVar1 + 4) = 0;
    *(undefined1 *)(*(int *)(iVar3 + 0x230) + 0x8a) = 0;
    if (*(char *)(in_ECX + 0x93) != '\0') {
      *(undefined1 *)(in_ECX + 0x93) = 0;
      Dispatch_ByFlagWithOptionalSet(0,1);
    }
    *(undefined1 *)(iVar2 + 0x556) = 0;
    Wrap_CallVirtual38(1);
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return;
    }
    if ((char)(*(int **)(iVar3 + 0x230))[0x22] == '\0') {
      (**(code **)(**(int **)(iVar3 + 0x230) + 0x10))();
      return;
    }
    return;
  }
  if (*(int *)(iVar3 + 0x230) == 0) {
    std::bad_alloc::ctor_dtor();
    if ((DAT_01277b7c != 0) && (*(int *)(DAT_01277b7c + 0x230) != 0)) {
      *(undefined4 *)(*(int *)(DAT_01277b7c + 0x230) + 0x84) = *(undefined4 *)(in_ECX + 100);
    }
  }
  else {
    cVar4 = Check_OwnedFlagNonZero();
    if (cVar4 != '\0') goto LAB_0079a706;
    iVar2 = *(int *)(iVar3 + 0x230);
    *(undefined1 *)(iVar2 + 0x8a) = 0;
    *(undefined1 *)(iVar2 + 4) = 1;
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    *(undefined1 *)(in_ECX + 0x93) = 1;
    Dispatch_ByFlagWithOptionalSet(0,1);
  }
  Obj_ClearFlag1ACAndReset();
  Wrap_CallVirtual38(0);
LAB_0079a706:
  if ((char)(*(int **)(iVar3 + 0x230))[0x22] == '\0') {
    return;
  }
  (**(code **)(**(int **)(iVar3 + 0x230) + 0x10))();
  return;
}



// 0079a7a0  Audio_UpdateChannelFade

/* AI name (med): walks channel volume values, applies fade and clamps */

void Audio_UpdateChannelFade(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x10)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(iVar4 + 0x11c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar4 + 0x11c)) && (iVar1 != 0)) &&
      (Table_LookupIdValue_4(), *(int *)(in_ECX + 0x1a4) == 0)) &&
     (*(float *)(iVar1 + 0x984) <= 0.05)) {
    iVar4 = *(int *)(in_ECX + 0x1ac);
    local_8 = 0.0;
    do {
      iVar4 = iVar4 + 1;
      if (3 < iVar4) goto LAB_0079a930;
      fVar5 = (float10)Get_ScalarSettingByIndex(iVar4);
      local_8 = (float)fVar5;
    } while ((local_8 == 1.0) || (local_8 == 0.0));
    cVar2 = Handle_CallVirtual50();
    if (cVar2 == '\0') {
      if (1.0 <= local_8) {
        fVar6 = 1.0;
      }
      else {
        fVar6 = local_8 * 0.625;
      }
      *(float *)(*(int *)(in_ECX + 0x14) + 4) = fVar6;
    }
    else {
      fVar6 = local_8;
      if (1.0 <= local_8) {
        fVar6 = 1.0;
      }
      *(float *)(*(int *)(in_ECX + 0x14) + 4) = fVar6;
    }
    *(int *)(in_ECX + 0x1ac) = iVar4;
    Obj_ActivateAndNotify(local_8,1);
    Obj_InitBlendParams(local_8);
LAB_0079a930:
    Obj_SetStateAndNotify(*(undefined4 *)(in_ECX + 0x1ac));
    if (((*(int *)(in_ECX + 0x1ac) != 0) || (iVar4 != 4)) && ((local_8 == 0.0 || (local_8 == 1.0))))
    {
      Obj_ClearFlag1ACAndReset();
      *(undefined4 *)(in_ECX + 0x1ac) = 0;
    }
  }
  return;
}



// 0079a990  Vec4_AssignFillN

/* AI name (med): assigns vector of n copies of a value */

void Vec4_AssignFillN(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_2 != 0) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(0,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 4),&DAT_011e86e0);
    *in_ECX = iVar1;
  }
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar1 * 4) = *param_1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// 0079aa10  Archive_WriteEntryArray

/* AI name (med): Writes count then 0x20-byte entries via serializer */

int * Archive_WriteEntryArray(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 5);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      Obj_InvokeVirtual1cPairs(param_1,*piVar1 + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 0079aa80  sr::ControlsManager::vf00

void sr::ControlsManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0079aab0  sr::ControlsManager::vf01

void sr::ControlsManager::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  uint *puVar9;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int aiStack_40 [3];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint *puStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  iVar7 = param_3;
  puVar9 = param_2;
  iStack_1c = param_3;
  puStack_20 = (undefined4 *)DAT_01957928;
  puStack_24 = param_2;
  iStack_28 = 0x79aad2;
  puStack_20 = (undefined4 *)Table_FindIndexBinary();
  piVar2 = param_1;
  puStack_24 = (uint *)param_1;
  iStack_28 = 0x79aadf;
  Stub_NoOp_46d8a0();
  if (*(int *)(iVar7 + 0xc) < 1) {
    iStack_1c = piVar2[10];
    puStack_20 = (undefined4 *)0x79aaf5;
    std::bad_alloc::ctor_dtor();
    if ((*puVar9 & 0xfff00000) < 0xb00000) {
      iStack_1c = 4;
      puStack_20 = &param_1;
      puStack_24 = (uint *)0x79ab15;
      (**(code **)(*piVar2 + 0x18))();
    }
    iStack_1c = DAT_01941a2c;
    puStack_20 = (undefined4 *)iVar7;
    puStack_24 = (uint *)piVar2;
    iStack_28 = 0x79ab22;
    uVar3 = ClassFactory_CreateObject();
    *(undefined4 *)(in_ECX + 0xa4) = uVar3;
    puStack_20 = *(undefined4 **)(in_ECX + 0xb0);
    iStack_1c = 4;
    puStack_24 = (uint *)0x79ab3d;
    (**(code **)(*piVar2 + 0x18))();
    iStack_28 = *(int *)(in_ECX + 0xb0) + 4;
    puStack_24 = (uint *)0x4;
    uStack_2c = 0x79ab52;
    (**(code **)(*piVar2 + 0x18))();
    uStack_2c = 4;
    iStack_30 = in_ECX + 0xc0;
    uStack_34 = 0x79ab64;
    (**(code **)(*piVar2 + 0x18))();
    uStack_34 = 4;
    aiStack_40[2] = in_ECX + 0xc4;
    aiStack_40[1] = 0x79ab76;
    (**(code **)(*piVar2 + 0x18))();
    aiStack_40[1] = 4;
    aiStack_40[0] = in_ECX + 0x18c;
    uStack_44 = 0x79ab88;
    (**(code **)(*piVar2 + 0x18))();
    uStack_44 = 4;
    iStack_48 = in_ECX + 400;
    uStack_4c = 0x79ab9a;
    (**(code **)(*piVar2 + 0x18))();
    uStack_4c = 4;
    iStack_50 = in_ECX + 0x194;
    iStack_54 = 0x79abac;
    (**(code **)(*piVar2 + 0x18))();
    if (0x9fffff < (*puVar9 & 0xfff00000)) {
      iStack_54 = 4;
      piStack_58 = (int *)(in_ECX + 0x198);
      iStack_5c = 0x79abcc;
      (**(code **)(*piVar2 + 0x18))();
      iStack_5c = 4;
      puStack_60 = (uint *)(in_ECX + 0x19c);
      uStack_64 = 0x79abde;
      (**(code **)(*piVar2 + 0x18))();
      uStack_64 = 4;
      iStack_68 = in_ECX + 0x1a0;
      uStack_6c = 0x79abf0;
      (**(code **)(*piVar2 + 0x18))();
    }
    if ((*puVar9 & 0xfff00000) < 0xc00000) {
      aiStack_40[0] = 0;
      aiStack_40[1] = 0;
      iStack_54 = 8;
      piStack_58 = aiStack_40;
      iStack_5c = 0x79ac18;
      (**(code **)(*piVar2 + 0x18))();
    }
    iStack_54 = in_ECX + 0x94;
    piStack_58 = piVar2;
    iStack_5c = 0x79ac25;
    Vec_Resize8Byte();
    iStack_54 = 4;
    piStack_58 = (int *)(*(int *)(in_ECX + 0xb0) + 8);
    iStack_5c = 0x79ac3d;
    (**(code **)(*piVar2 + 0x18))();
    puStack_60 = (uint *)(*(int *)(in_ECX + 0xb0) + 0xc);
    iStack_5c = 4;
    uStack_64 = 0x79ac52;
    (**(code **)(*piVar2 + 0x18))();
    iStack_68 = *(int *)(in_ECX + 0xb0) + 0x10;
    uStack_64 = 4;
    uStack_6c = 0x79ac67;
    (**(code **)(*piVar2 + 0x18))();
    uStack_6c = 4;
    (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0xb0) + 0x14);
    if (0x7fffff < (*puVar9 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0xb0) + 0x18,4);
      (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0xb0) + 0x1c,4);
    }
    piVar1 = (int *)(in_ECX + 0xb8);
    Vec_ResizeRecords0x20(piVar2,piVar1);
    puVar9 = *(uint **)(in_ECX + 0xbc);
    puStack_60 = puVar9;
    if ((int)puVar9 < 0x5d) {
      if (*(int *)(in_ECX + 0xbc) != 0x5d) {
        iStack_54 = std::bad_alloc::ctor_dtor(0xba0,&DAT_011e86e0);
        if (*piVar1 != 0) {
          iVar7 = *(int *)(in_ECX + 0xbc);
          if (iVar7 < 0x5e) {
            if (iVar7 == 0) goto LAB_0079ad62;
          }
          else {
            iVar7 = 0x5d;
          }
          iVar6 = iVar7 << 5;
          do {
            iVar6 = iVar6 + -0x20;
            iVar4 = *piVar1 + iVar6;
            puVar8 = (undefined8 *)(iStack_54 + iVar6);
            *puVar8 = *(undefined8 *)(*piVar1 + iVar6);
            puVar8[1] = *(undefined8 *)(iVar4 + 8);
            iVar7 = iVar7 + -1;
            puVar8[2] = *(undefined8 *)(iVar4 + 0x10);
            puVar8[3] = *(undefined8 *)(iVar4 + 0x18);
          } while (iVar7 != 0);
LAB_0079ad62:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *piVar1 = iStack_54;
        *(undefined4 *)(in_ECX + 0xbc) = 0x5d;
      }
      if (3 < 0x5d - (int)puVar9) {
        iVar7 = (int)puVar9 << 5;
        puVar9 = (uint *)((int)puVar9 + (0x59U - (int)puVar9 & 0xfffffffc) + 4);
        do {
          *(undefined4 *)(iVar7 + *piVar1) = 1;
          *(undefined4 *)(*piVar1 + 4 + iVar7) = 0;
          *(undefined4 *)(*piVar1 + 8 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0xc + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x18 + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x1c + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x10 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x14 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x20 + iVar7) = 1;
          *(undefined4 *)(*piVar1 + 0x24 + iVar7) = 0;
          *(undefined4 *)(*piVar1 + 0x28 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x2c + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x38 + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x3c + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x30 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x34 + iVar7) = 0x3f19999a;
          *(undefined4 *)(iVar7 + 0x40 + *piVar1) = 1;
          *(undefined4 *)(*piVar1 + 0x44 + iVar7) = 0;
          *(undefined4 *)(*piVar1 + 0x48 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x4c + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x58 + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x5c + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x50 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x54 + iVar7) = 0x3f19999a;
          *(undefined4 *)(iVar7 + 0x60 + *piVar1) = 1;
          *(undefined4 *)(*piVar1 + 100 + iVar7) = 0;
          *(undefined4 *)(*piVar1 + 0x68 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x6c + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x78 + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x7c + iVar7) = 0x3e4ccccd;
          *(undefined4 *)(*piVar1 + 0x70 + iVar7) = 0x3f19999a;
          *(undefined4 *)(*piVar1 + 0x74 + iVar7) = 0x3f19999a;
          iVar7 = iVar7 + 0x80;
        } while (iVar7 < 0xb40);
      }
      if ((int)puVar9 < 0x5d) {
        iVar7 = (int)puVar9 << 5;
        do {
          *(undefined4 *)(iVar7 + *piVar1) = 1;
          *(undefined4 *)(iVar7 + 4 + *piVar1) = 0;
          *(undefined4 *)(iVar7 + 8 + *piVar1) = 0x3f19999a;
          *(undefined4 *)(iVar7 + 0xc + *piVar1) = 0x3f19999a;
          *(undefined4 *)(iVar7 + 0x18 + *piVar1) = 0x3e4ccccd;
          *(undefined4 *)(iVar7 + 0x1c + *piVar1) = 0x3e4ccccd;
          *(undefined4 *)(iVar7 + 0x10 + *piVar1) = 0x3f19999a;
          *(undefined4 *)(iVar7 + 0x14 + *piVar1) = 0x3f19999a;
          iVar7 = iVar7 + 0x20;
        } while (iVar7 < 0xba0);
      }
    }
    uVar3 = uStack_4c;
    uVar5 = ClassFactory_CreateObject(piVar2,uStack_4c,DAT_01941a2c);
    *(undefined4 *)(in_ECX + 0xac) = uVar5;
    (**(code **)(*piVar2 + 0x18))(in_ECX + 200,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xcc,4);
    uVar3 = ClassFactory_CreateObject(piVar2,uVar3,DAT_01941a2c);
    *(undefined4 *)(in_ECX + 0xa8) = uVar3;
    iVar7 = in_ECX + 0x144;
    iStack_5c = 10;
    do {
      (**(code **)(*piVar2 + 0x18))(iVar7 + -0x28,4);
      (**(code **)(*piVar2 + 0x18))(iVar7,4);
      puVar9 = puStack_60;
      if ((*puStack_60 & 0xfff00000) < 0xb00000) {
        (**(code **)(*piVar2 + 0x18))(&uStack_64,4);
        (**(code **)(*piVar2 + 0x18))(&uStack_6c,4);
      }
      iVar7 = iVar7 + 4;
      iStack_5c = iStack_5c + -1;
    } while (iStack_5c != 0);
    if (0xafffff < (*puVar9 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x16c,4);
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x170,4);
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x174,4);
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x178,4);
    }
  }
  return;
}



// 0079b040  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  LONG LVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_6634;
  uint local_6630;
  int *local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e567eb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6634;
  ExceptionList = &local_c;
  uVar9 = *(uint *)(in_ECX + 0x98);
  local_6630 = uVar9;
  if (uVar9 != *(uint *)(in_ECX + 0xa0)) {
    if ((int)uVar9 < 1) {
      pvVar2 = *(void **)(in_ECX + 0x9c);
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x9c) = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar9 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar9 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0,
                                  DAT_01106d90 ^ (int)register0x00000010 - 0x6644U);
      if (puVar4 == (uint *)0x0) {
        local_6634 = (uint *)0x0;
      }
      else {
        *puVar4 = uVar9;
        _eh_vector_constructor_iterator_
                  (puVar4 + 1,4,uVar9,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
        local_6634 = puVar4 + 1;
      }
      if (*(int *)(in_ECX + 0x9c) != 0) {
        uVar8 = *(uint *)(in_ECX + 0xa0);
        if ((int)uVar9 < (int)*(uint *)(in_ECX + 0xa0)) {
          uVar8 = uVar9;
        }
        if (uVar8 != 0) {
          do {
            iVar10 = *(int *)(in_ECX + 0x9c);
            uVar8 = uVar8 - 1;
            if (local_6634[uVar8] != 0) {
              LVar5 = InterlockedDecrement((LONG *)(local_6634[uVar8] - 4));
              if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(local_6634[uVar8] - 4,DAT_011e86d8);
              }
            }
            uVar9 = *(uint *)(iVar10 + uVar8 * 4);
            local_6634[uVar8] = uVar9;
            if (uVar9 != 0) {
              InterlockedIncrement((LONG *)(uVar9 - 4));
            }
          } while (uVar8 != 0);
          uVar9 = local_6630;
        }
        pvVar2 = *(void **)(in_ECX + 0x9c);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      *(uint **)(in_ECX + 0x9c) = local_6634;
    }
    *(uint *)(in_ECX + 0xa0) = uVar9;
  }
  ctor_dtor();
  iVar10 = 0;
  local_4 = 0;
  if (0 < (int)uVar9) {
    do {
      piVar6 = (int *)IO_ConstructStreamAndCall
                                (*(int *)(in_ECX + 0x94) + iVar10 * 8,&local_6628,4,DAT_01954194);
      uVar7 = Obf_DecodeFieldValue();
      local_662c = (int *)WString_Assign(uVar7);
      piVar1 = (int *)(*(int *)(in_ECX + 0x9c) + iVar10 * 4);
      if (*piVar1 != 0) {
        LVar5 = InterlockedDecrement((LONG *)(*piVar1 + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
        }
      }
      iVar3 = *local_662c;
      *piVar1 = iVar3;
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(iVar3 + -4));
      }
      if (local_6634 != (uint *)0x0) {
        LVar5 = InterlockedDecrement((LONG *)(local_6634 + -1));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_6634 + -1,DAT_011e86d8);
        }
      }
      (**(code **)(*piVar6 + 0x1c))();
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_6630);
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6634);
  return;
}



// 0079b320  sr::ControlsManager::vf14

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::ControlsManager::vf14(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  undefined4 uStack_6634;
  int *local_6630;
  int local_662c;
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5682b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6634;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x6644U;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(in_ECX + 0x10) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_662c = (&DAT_011e8cf4)[uVar4 * 2];
  local_6630 = piVar1;
  if (((local_662c == *(int *)(in_ECX + 0x10)) && (piVar1 != (int *)0x0)) &&
     (*(int *)(in_ECX + 0x28) != param_1)) {
    *(int *)(in_ECX + 0x28) = param_1;
    piVar5 = (int *)Handle_ResolveAtOffset0B(uVar3);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x1c))();
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    Connect::ParamErrorBase::ctor_dtor();
    uStack_4 = 0;
    piVar5 = (int *)IO_ConstructStreamAndCall
                              (*(int *)(in_ECX + 0x94) + param_1 * 8,&local_6628,4,DAT_01954194);
    iVar6 = ControllerProfile_Create(4);
    if (iVar6 == 0) {
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar6 + 4);
    }
    uVar7 = (**(code **)(*piVar5 + 0x50))();
    List_SetHeadOrReplace(piVar5 + 0x19,uVar7);
    cVar2 = (**(code **)(*piVar5 + 0x50))();
    *(char *)(in_ECX + 0x92) = cVar2;
    uStack_6634 = piVar1[0x40];
    if ((&DAT_0153cdc0)[uStack_6634] != 0) {
      if (cVar2 == '\0') {
        Array_CopyPairs8(&uStack_6634,piVar5 + 0x19);
      }
      else {
        Array_AssignAndMarkDirty(&uStack_6634,piVar5 + 0x19);
      }
    }
    piVar8 = (int *)Handle_ResolveAtOffset0B();
    (**(code **)(*piVar5 + 0x1c))();
    iVar6 = *piVar8;
    (**(code **)(*piVar1 + 0x58))();
    (**(code **)(iVar6 + 0x3c))();
    Connect::ParamErrorBase::ctor_dtor();
    uStack_4 = 0xffffffff;
    local_6628 = Connect::ParamErrorBase::vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  uStack_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6634);
  return;
}



// 0079b530  sr::ControlsManager::vf12

undefined4
sr::ControlsManager::vf12
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *in_ECX;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  undefined1 auStack_3a [6];
  int iStack_34;
  int *local_30;
  int *local_2c;
  int local_28;
  undefined1 auStack_24 [4];
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e56868;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar12 = (int *)(&DAT_011e8cf0)[(in_ECX[4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[4] & 0xffffU) * 2] != in_ECX[4]) {
    piVar12 = (int *)0x0;
  }
  local_30 = piVar12 + 0x47;
  local_2c = (int *)(&DAT_011e8cf0)[(piVar12[0x47] & 0xffffU) * 2];
  local_28 = (&DAT_011e8cf4)[(piVar12[0x47] & 0xffffU) * 2];
  if (local_28 == *local_30) {
    piVar13 = local_2c;
  }
  else {
    piVar13 = (int *)0x0;
  }
  if (DAT_0127905c != (int *)0x0) {
    if ((param_1 == 0x50) || (local_2c = (int *)((uint)local_2c & 0xffffff00), param_1 == 0x56)) {
      local_2c = (int *)CONCAT31(local_2c._1_3_,1);
    }
    cVar3 = (**(code **)(*DAT_0127905c + 0xa8))(local_2c,DAT_01106d90 ^ (uint)(auStack_3a + -0x12));
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
  }
  local_2c = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  local_28 = (&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2];
  bVar14 = false;
  if (local_28 == in_ECX[8]) {
    piVar11 = local_2c;
  }
  else {
    piVar11 = (int *)0x0;
  }
  cVar3 = (**(code **)(*piVar11 + 0x50))();
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_01279680 + 0x20))(piVar12[0x40]);
    bVar14 = cVar3 == '\0';
  }
  if ((*(char *)(DAT_01279fd8 + 0x278) != '\0') || (bVar14)) {
    if (param_1 != 0x13) {
      ExceptionList = local_c;
      return 1;
    }
    goto LAB_0079c1c5;
  }
  if (((((*(char *)(DAT_01277b7c + 0x650) != '\0') && (param_1 != 0x21)) && (param_1 != 0x1e)) &&
      ((param_1 != 0x1f && (param_1 < 0x2a)))) && (0x33 < param_1)) {
    ExceptionList = local_c;
    return 1;
  }
  cVar3 = Handle_ForwardToEntity(param_1,param_2,param_3,param_6);
  if (cVar3 != '\0') {
    ExceptionList = local_c;
    return 1;
  }
  if (param_1 != 0) {
    in_ECX[7] = 0;
  }
  if ((*(char *)((int)in_ECX + 0xed) == '\0') && ((char)in_ECX[0x6e] == '\0')) {
    bVar14 = true;
  }
  else {
    bVar14 = false;
  }
  if (DAT_01942c78 != '\0') {
    bVar14 = false;
  }
  if (param_1 != 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0x13;
    ppuStack_20 = Adept::ReceiverDataMessageOf<int>::vftable;
    iStack_10 = param_1;
    EventDispatcher_Broadcast(&ppuStack_20,DAT_01279268);
  }
  bVar1 = true;
  if (piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar2 + 0x90))();
    if (cVar3 == '\0') {
      cVar3 = (**(code **)(*piVar2 + 0xac))();
      bVar1 = true;
      if (cVar3 != '\0') goto LAB_0079b798;
    }
    bVar1 = false;
  }
LAB_0079b798:
  switch(param_1) {
  case 7:
    if (bVar14) {
      (**(code **)(*in_ECX + 0x44))(param_2,param_3);
    }
    break;
  case 9:
    if (bVar14) {
      (**(code **)(*in_ECX + 0x3c))(param_2,param_3);
    }
    break;
  case 0x13:
    if ((!bVar14) || (!bVar1)) {
LAB_0079c1c5:
      if (piVar13 == (int *)0x0) {
        ExceptionList = local_c;
        return 1;
      }
      (**(code **)(*piVar13 + 0x244))();
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = FUN_007c4cf0(0,0,0);
    if (cVar3 == '\0') {
      if (piVar13 == (int *)0x0) {
        ExceptionList = local_c;
        return 1;
      }
      if (param_4 == 1) {
        (**(code **)(*piVar13 + 0x244))();
        ExceptionList = local_c;
        return 1;
      }
      iVar5 = *piVar13;
      uVar10 = HandleTable_ResolveE();
      (**(code **)(iVar5 + 0x250))(uVar10);
      goto LAB_0079bb80;
    }
    if (param_4 == 2) {
      Scene_SetupAndForward();
      ExceptionList = local_c;
      return 1;
    }
    if (param_4 != 1) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    if (*(char *)((int)in_ECX + 0xee) == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    goto LAB_0079b8e9;
  case 0x15:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (!bVar1) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    Camera_ApplyModeState(0);
    uVar10 = HandleTable_ResolveE();
    Ai_ProcessAlertState(uVar10);
    goto LAB_0079bb80;
  case 0x16:
    if (*(char *)((int)in_ECX + 0xed) != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Check_ValueAboveThreshold();
    if (cVar3 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    Obj_ClearFlag1ACAndReset();
    (**(code **)(*piVar13 + 0x26c))(0);
    goto LAB_0079bb80;
  case 0x17:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (!bVar1) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    iVar5 = *piVar13;
    uVar10 = HandleTable_ResolveE();
    (**(code **)(iVar5 + 0x260))(uVar10);
    (**(code **)(*piVar13 + 0x248))();
    goto LAB_0079bb80;
  case 0x18:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(3);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    Flags_SetBitWithTime(3,1);
    goto LAB_0079bb80;
  case 0x1a:
    if (((bVar14) && (piVar13 != (int *)0x0)) && (cVar3 = Obj_IsIdleFlag(), cVar3 == '\0')) {
      *(undefined1 *)((int)piVar13 + 0xcf3) = 0;
      Camera_UpdateModeFromCf2();
    }
    break;
  case 0x1b:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (!bVar1) {
      ExceptionList = local_c;
      return 1;
    }
    iVar5 = HandleTable_ResolvePtr();
    Audio_UpdateChannelFade();
    if (iVar5 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    goto LAB_0079bb80;
  case 0x1c:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    iVar5 = *piVar13;
    uVar10 = HandleTable_ResolveE();
    (**(code **)(iVar5 + 0x25c))(uVar10);
    cVar3 = Flags_TestBitClear0xB88(0xf);
    if (cVar3 != '\0') {
      Flags_SetBitWithTime(0xf,1);
    }
    goto LAB_0079bb80;
  case 0x1d:
    if (*(char *)((int)in_ECX + 0xed) == '\0') {
      uVar10 = (**(code **)(*piVar12 + 0x58))();
      Class_DispatchIfReady(uVar10);
    }
    break;
  case 0x1f:
    Table_LookupIdValue_4();
    Dispatch_ByFlagWithOptionalSet(1,1);
    Obj_ClearFlag1ACAndReset();
    break;
  case 0x22:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Map_IsRangeNonEmptyB(0xd);
    if (cVar3 != '\0') {
      piVar12 = (int *)Map_CheckRangeNonEmpty(0xd);
      (**(code **)(*piVar12 + 0xac))(0);
    }
    goto LAB_0079bb80;
  case 0x23:
  case 0x4d:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if ((piVar2 != (int *)0x0) && (cVar3 = (**(code **)(*piVar2 + 0xac))(), cVar3 == '\0')) {
      ExceptionList = local_c;
      return 1;
    }
    iVar5 = HandleTable_ResolvePtr();
    if (iVar5 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    iVar5 = Table_GetSlotPtr(0);
    iVar6 = Table_GetSlotPtr(1);
    if (((iVar5 == 0) || (iVar5 = HandleTable_Lookup(), iVar5 == 0)) &&
       ((iVar6 == 0 || (iVar5 = HandleTable_Lookup(), iVar5 == 0)))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    piVar12 = &iStack_34;
    iStack_34 = -1;
    uVar10 = HandleTable_ResolveE(piVar12);
    cVar3 = Biped_GrabClosestPickup(uVar10,piVar12);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 0;
    }
    if ((((bVar14) && (cVar3 = Check_SubobjectReady(), cVar3 == '\0')) &&
        (iVar5 = Chain_GetSlotField0x438(), iVar5 != 9)) && (iStack_34 != 9)) {
      piVar12 = &iStack_34;
      uVar10 = HandleTable_ResolveE(piVar12);
      cVar3 = Biped_GrabClosestPickup(uVar10,piVar12);
      if ((cVar3 == '\0') && (iStack_34 != 0)) {
        ExceptionList = local_c;
        return 0;
      }
    }
    goto LAB_0079bb80;
  case 0x25:
    iVar5 = Table_LookupIdValue_4();
    cVar3 = Class_CanActivateChild();
    if (cVar3 == '\0') {
      Ai_FindMatchingTarget();
      in_ECX[0x3c] = (int)(*(float *)(iVar5 + 0x1b8) + 1.0);
    }
    break;
  case 0x3e:
    WString_Assign(&DAT_00f0d35c);
    uStack_4 = 0;
    (**(code **)(*DAT_01279348 + 0x58))(auStack_24);
    StrBuf_Release();
    break;
  case 0x40:
    if (((bVar14) && (*(undefined1 *)((int)in_ECX + 0xee) = 0, piVar13 != (int *)0x0)) &&
       (cVar3 = Flags_TestBitClear0xB88(6), cVar3 != '\0')) {
      if (param_4 == 2) {
        Obj_SetFlag6AndReset(piVar13,piVar12);
      }
      else if (param_4 == 1) {
        Obj_ResetWithFlag6(piVar13,piVar12);
      }
    }
    break;
  case 0x41:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(0xb);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(0xc);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    if (param_4 != 2) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = FUN_007c4cf0(0,0,0);
    if (cVar3 != '\0') {
      Input_RouteSlotCommand(0);
      ExceptionList = local_c;
      return 1;
    }
    if (!bVar1) {
      ExceptionList = local_c;
      return 1;
    }
    Entity_ApplyCachedTransform(0);
    goto LAB_0079bb80;
  case 0x42:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(0xb);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(0xd);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    if (param_4 != 2) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = FUN_007c4cf0(0,0,0);
    if (cVar3 != '\0') {
      Input_RouteSlotCommand(1);
      ExceptionList = local_c;
      return 1;
    }
    if (!bVar1) {
      ExceptionList = local_c;
      return 1;
    }
    Entity_ApplyCachedTransform(1);
    goto LAB_0079bb80;
  case 0x43:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(0xb);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(0xe);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    if (param_4 != 2) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = FUN_007c4cf0(0,0,0);
    if (cVar3 != '\0') {
      Input_RouteSlotCommand(2);
      ExceptionList = local_c;
      return 1;
    }
    if (!bVar1) {
      ExceptionList = local_c;
      return 1;
    }
    Entity_ApplyCachedTransform(2);
    goto LAB_0079bb80;
  case 0x44:
  case 0x4e:
    if (*(char *)((int)in_ECX + 0xed) != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    if ((!bVar1) && (cVar3 = (**(code **)(*piVar2 + 0xe8))(piVar12), cVar3 == '\0')) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Check_ValueAboveThreshold();
    if (cVar3 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(5);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    iVar5 = Slots_GetCurrentPtr();
    cVar3 = (char)piVar13[0x20d];
    if (((cVar3 != '\a') && (cVar3 != '\x06')) &&
       (cVar4 = Check_SlotAvailable(cVar3), cVar4 != '\0')) {
      iVar5 = Table_GetSlotPtr(cVar3);
    }
    if (iVar5 != 0) {
      iVar5 = HandleTable_Lookup();
      iVar6 = Getter_SlotPointerByFlag();
      uVar10 = Stub_ReturnTwo();
      iVar7 = Table_GetSlotPtr(uVar10);
      if (iVar5 != 0) {
        uVar8 = Find_HandleSlotIndex(iVar5);
        uVar9 = Stub_ReturnTwo();
        if ((uVar8 != (uVar9 & 0xff)) &&
           (((iVar6 != 0 && (iVar6 = HandleTable_Lookup(), iVar6 != 0)) ||
            ((iVar7 != 0 && (iVar6 = HandleTable_Lookup(), iVar6 != 0)))))) {
          (**(code **)(*piVar13 + 0x27c))(iVar5);
        }
      }
    }
    goto LAB_0079bb80;
  case 0x46:
  case 0x47:
  case 0x48:
    if (((*(char *)((int)in_ECX + 0xed) == '\0') &&
        (piVar12 = (int *)HandleTable_ResolvePtr(), piVar12 != (int *)0x0)) &&
       (cVar3 = Check_ValueAboveThreshold(), cVar3 == '\0')) {
      Obj_ClearFlag1ACAndReset();
      (**(code **)(*piVar12 + 0x26c))(0);
    }
    break;
  case 0x4b:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    *(undefined1 *)((int)piVar13 + 0xcf3) = 1;
    if ((param_4 == 2) || (param_4 == 3)) {
      if (*(char *)((int)piVar13 + 0xcf2) != '\0') {
        ExceptionList = local_c;
        return 1;
      }
      *(undefined1 *)(piVar13 + 0x33d) = 1;
    }
    else {
      if (param_4 != 1) {
        ExceptionList = local_c;
        return 1;
      }
      *(undefined1 *)(piVar13 + 0x33d) = 0;
    }
LAB_0079bb80:
    iVar5 = HandleTable_ResolvePtr();
    if (iVar5 != 0) {
      Class_SetIndexAndLookup(3);
    }
    break;
  case 0x4c:
    if (param_4 == 2) {
      *(undefined1 *)((int)in_ECX + 0xef) = 1;
    }
    else if (param_4 == 1) {
      *(undefined1 *)((int)in_ECX + 0xef) = 0;
    }
    break;
  case 0x4f:
    if (!bVar14) {
      ExceptionList = local_c;
      return 1;
    }
    *(undefined1 *)((int)in_ECX + 0xee) = 1;
    if (piVar13 == (int *)0x0) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Flags_TestBitClear0xB88(6);
    if (cVar3 == '\0') {
      ExceptionList = local_c;
      return 1;
    }
    if (param_4 != 2) {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = FUN_007c4cf0(0,0,0);
    if (cVar3 == '\0') {
      Obj_SetFlag6AndReset(piVar13,piVar12);
      ExceptionList = local_c;
      return 1;
    }
    goto LAB_0079b8e9;
  case 0x50:
    cVar3 = FUN_007c4cf0(0,0,0);
    if (cVar3 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = (**(code **)(*piVar12 + 0x168))(0);
    if (cVar3 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = AK::SoundEngine::RenderAudio_dup();
    if (cVar3 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    if ((char)in_ECX[0x6e] == '\0') {
      uVar10 = (**(code **)(*piVar12 + 0x58))();
      Wrap_CallIfEnabled(uVar10);
      ExceptionList = local_c;
      return 1;
    }
    cVar3 = Class_IsLastEqualsGlobal();
    if (cVar3 != '\0') {
      uVar10 = (**(code **)(*piVar12 + 0x58))();
      Net_ForwardIfConnected(uVar10);
      ExceptionList = local_c;
      return 1;
    }
LAB_0079b8e9:
    Obj_ResetWithFlag6(piVar13,piVar12);
    break;
  case 0x56:
    if (((*(char *)((int)in_ECX + 0xed) == '\0') && (cVar3 = FUN_007c4cf0(0,0,0), cVar3 == '\0')) &&
       ((cVar3 = (**(code **)(*piVar12 + 0x168))(0), cVar3 == '\0' &&
        (cVar3 = AK::SoundEngine::RenderAudio_dup(), cVar3 == '\0')))) {
      uVar10 = (**(code **)(*piVar12 + 0x58))();
      Wrap_CallIfEnabled(uVar10);
    }
    break;
  case 0x57:
    if ((((bVar14) && (bVar1)) && (param_4 == 2)) &&
       ((piVar13 != (int *)0x0 && (cVar3 = Flags_TestBitClear0xB88(7), cVar3 != '\0')))) {
      Camera_ComputeOffsetPosition();
      Flags_SetBitWithTime(7,1);
    }
    break;
  case 0x58:
    if (((bVar14) && (bVar1)) &&
       ((param_4 == 2 &&
        ((piVar13 != (int *)0x0 && (cVar3 = Flags_TestBitClear0xB88(8), cVar3 != '\0')))))) {
      Flags_SetBitWithTime(8,1);
    }
    break;
  case 0x59:
    if ((((bVar14) && (bVar1)) && (param_4 == 2)) &&
       ((piVar13 != (int *)0x0 && (cVar3 = Flags_TestBitClear0xB88(9), cVar3 != '\0')))) {
      Camera_ComputeOffsetPosition();
      Flags_SetBitWithTime(9,1);
    }
  }
  ExceptionList = local_c;
  return 1;
}



// 0079c2c0  Obj_ResetAndRebuild

/* AI guess (low): Obj_ResetAndRebuild - Calls two rebuild helpers, zeroes field at +0x10
   AI name (med): Calls two rebuild helpers, zeroes field 0x10 */

void Obj_ResetAndRebuild(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56898;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Vec4_AssignFillN(&param_2,param_1);
  local_4 = 0;
  Vec4_AssignFillN(&param_2,param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// 0079c340  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56932;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = sr::ControlsManager::vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  local_4 = 6;
  Obj_ResetAndRebuild(2,0);
  local_4._0_1_ = 7;
  Obj_ResetAndRebuild(2,0);
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 0x6a) = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x19] = 0x3f800000;
  in_ECX[0x1a] = 0x3f800000;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x1f] = 0x3f800000;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x21] = 0x3f800000;
  in_ECX[0x22] = 0x3f800000;
  in_ECX[0x23] = 0x3f800000;
  local_4 = CONCAT31(local_4._1_3_,8);
  in_ECX[0x6d] = 0;
  *(undefined1 *)(in_ECX + 0x24) = 1;
  *(undefined1 *)((int)in_ECX + 0x91) = 0;
  *(undefined1 *)((int)in_ECX + 0x92) = 0;
  *(undefined1 *)((int)in_ECX + 0xee) = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  if (in_ECX[0x2d] != 4) {
    iVar2 = ctor_dtor(0x20,&DAT_011e86e0,uVar1);
    if (in_ECX[0x2c] != 0) {
      iVar3 = in_ECX[0x2d];
      if (iVar3 < 5) {
        if (iVar3 == 0) goto LAB_0079c51a;
      }
      else {
        iVar3 = 4;
      }
      do {
        iVar4 = in_ECX[0x2c];
        iVar5 = iVar3 * 8;
        iVar3 = iVar3 + -1;
        *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar4 + -8 + iVar5);
        *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar4 + 4 + iVar3 * 8);
      } while (iVar3 != 0);
LAB_0079c51a:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x2c],DAT_011e86d8);
    }
    in_ECX[0x2c] = iVar2;
    in_ECX[0x2d] = 4;
  }
  *(undefined4 *)in_ECX[0x2c] = 0x3e99999a;
  *(undefined4 *)(in_ECX[0x2c] + 4) = 0x3f666666;
  *(undefined4 *)(in_ECX[0x2c] + 8) = 0x3e99999a;
  *(undefined4 *)(in_ECX[0x2c] + 0xc) = 0x3f666666;
  *(undefined4 *)(in_ECX[0x2c] + 8) = 0x3dcccccd;
  *(undefined4 *)(in_ECX[0x2c] + 0xc) = 0x3f666666;
  *(undefined4 *)(in_ECX[0x2c] + 0x18) = 0;
  *(undefined4 *)(in_ECX[0x2c] + 0x1c) = 0x3ecccccd;
  if (in_ECX[0x2f] != 0x5d) {
    iVar2 = ctor_dtor(0xba0,&DAT_011e86e0,uVar1);
    if (in_ECX[0x2e] != 0) {
      iVar3 = in_ECX[0x2f];
      if (iVar3 < 0x5e) {
        if (iVar3 == 0) goto LAB_0079c650;
      }
      else {
        iVar3 = 0x5d;
      }
      iVar5 = iVar3 << 5;
      do {
        iVar5 = iVar5 + -0x20;
        iVar4 = in_ECX[0x2e] + iVar5;
        *(undefined8 *)(iVar2 + iVar5) = *(undefined8 *)(in_ECX[0x2e] + iVar5);
        *(undefined8 *)(iVar2 + 8 + iVar5) = *(undefined8 *)(iVar4 + 8);
        iVar3 = iVar3 + -1;
        *(undefined8 *)(iVar2 + 0x10 + iVar5) = *(undefined8 *)(iVar4 + 0x10);
        *(undefined8 *)(iVar2 + 0x18 + iVar5) = *(undefined8 *)(iVar4 + 0x18);
      } while (iVar3 != 0);
LAB_0079c650:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x2e],DAT_011e86d8);
    }
    in_ECX[0x2e] = iVar2;
    in_ECX[0x2f] = 0x5d;
  }
  iVar2 = 0;
  do {
    *(undefined4 *)(iVar2 + in_ECX[0x2e]) = 1;
    *(undefined4 *)(in_ECX[0x2e] + 4 + iVar2) = 0;
    *(undefined4 *)(in_ECX[0x2e] + 8 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0xc + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x18 + iVar2) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX[0x2e] + 0x1c + iVar2) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX[0x2e] + 0x10 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x14 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x20 + iVar2) = 1;
    *(undefined4 *)(in_ECX[0x2e] + 0x24 + iVar2) = 0;
    *(undefined4 *)(in_ECX[0x2e] + 0x28 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x2c + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x38 + iVar2) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX[0x2e] + 0x3c + iVar2) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX[0x2e] + 0x30 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x34 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x40 + iVar2) = 1;
    *(undefined4 *)(in_ECX[0x2e] + 0x44 + iVar2) = 0;
    *(undefined4 *)(in_ECX[0x2e] + 0x48 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x4c + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x58 + iVar2) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX[0x2e] + 0x5c + iVar2) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX[0x2e] + 0x50 + iVar2) = 0x3f19999a;
    *(undefined4 *)(in_ECX[0x2e] + 0x54 + iVar2) = 0x3f19999a;
    iVar2 = iVar2 + 0x60;
  } while (iVar2 < 0xba0);
  in_ECX[0x30] = 0x40400000;
  in_ECX[0x31] = 0x40000000;
  in_ECX[0x32] = 0x40400000;
  in_ECX[0x33] = 0x3f800000;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0;
  *(undefined1 *)(in_ECX + 0x3b) = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x39] = 0;
  if (in_ECX[6] == 2) {
LAB_0079c8c0:
    *(undefined4 *)in_ECX[5] = 0x3f800000;
    *(undefined4 *)(in_ECX[5] + 4) = 0x3f800000;
    in_ECX[0x65] = 0x3f800000;
    in_ECX[0x66] = 0x3f800000;
    in_ECX[0x68] = 0x3e800000;
    in_ECX[99] = 0x3f19999a;
    in_ECX[100] = 0x3f333333;
    in_ECX[0x67] = 0x3f000000;
    in_ECX[0x6b] = 0;
    *(undefined1 *)((int)in_ECX + 0x93) = 0;
    *(undefined1 *)((int)in_ECX + 0xed) = 0;
    *(undefined1 *)(in_ECX + 0x6e) = 0;
    in_ECX[0x6c] = 0;
    in_ECX[10] = 0xffffffff;
    in_ECX[9] = 0xffffffff;
    in_ECX[0x47] = 0x3fb2b8c2;
    in_ECX[0x55] = 0x3fb2b8c2;
    in_ECX[0x4c] = 0x40490fdb;
    in_ECX[0x56] = 0x3fc90fdb;
    in_ECX[0x4d] = 0x405f66f3;
    in_ECX[0x4e] = 0x4075be0b;
    in_ECX[0x58] = 0x3ff5be0b;
    in_ECX[0x53] = 0x3f860a92;
    in_ECX[0x4f] = 0x40860a92;
    in_ECX[0x4a] = 0x401c61aa;
    in_ECX[0x50] = 0x4091361e;
    in_ECX[0x51] = 0x3f32b8c2;
    in_ECX[0x52] = 0x3f5f66f3;
    in_ECX[0x54] = 0x3f9c61aa;
    in_ECX[0x5a] = 0x4011361e;
    in_ECX[0x48] = 0x3fdf66f3;
    in_ECX[0x49] = 0x40060a92;
    in_ECX[0x4b] = 0x4032b8c2;
    in_ECX[0x57] = 0x3fdf66f3;
    in_ECX[0x59] = 0x40060a92;
    in_ECX[0x5b] = 0x41200000;
    in_ECX[0x61] = 0x32;
    in_ECX[0x62] = 0x32;
    in_ECX[0x5c] = 0x425c0000;
    in_ECX[0x5d] = 0x3f000000;
    in_ECX[0x5e] = 0x3f000000;
    in_ECX[0x5f] = 2;
    in_ECX[0x60] = 2;
    in_ECX[0x3c] = 0;
    *(undefined1 *)((int)in_ECX + 0xef) = 0;
    ExceptionList = local_c;
    return;
  }
  iVar2 = Mem_AllocWithTlsHeap(8,DAT_011e86e0);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102198,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  if (in_ECX[5] == 0) {
    in_ECX[5] = iVar2;
    in_ECX[6] = 2;
    goto LAB_0079c8c0;
  }
  iVar3 = in_ECX[6];
  if (iVar3 < 3) {
    if (iVar3 == 0) goto LAB_0079c893;
  }
  else {
    iVar3 = 2;
  }
  do {
    iVar5 = iVar3 * 4;
    iVar3 = iVar3 + -1;
    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(in_ECX[5] + -4 + iVar5);
  } while (iVar3 != 0);
LAB_0079c893:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[5],DAT_011e86d8);
}



// 0079caf0  sr::ControlsManager::vf02

void sr::ControlsManager::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(in_ECX + 0xb0),4);
    (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xb0) + 4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 400,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x194,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x198,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x19c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1a0,4);
    Stream_WritePairArray(param_1,in_ECX + 0x94);
    (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xb0) + 8,4);
    (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xb0) + 0xc,4);
    (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xb0) + 0x10,4);
    (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xb0) + 0x14,4);
    (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xb0) + 0x18,4);
    (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xb0) + 0x1c,4);
    Archive_WriteEntryArray(param_1,in_ECX + 0xb8);
    Stream_WriteLengthPrefixed(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
    Stream_WriteLengthPrefixed(param_1,param_2);
    iVar1 = in_ECX + 0x144;
    iVar2 = 10;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1 + -0x28,4);
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x16c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x170,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x174,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x178,4);
  }
  return;
}



// 0079cd70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e56974;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102198,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::ControlsManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,9,0xc,&DAT_00f4a914);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0079cd40;
  DAT_01957928 = puVar1;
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



// 0079ce80  Obj_ReleaseGlobalInstance

/* AI guess (low): Unk_ReleaseGlobal01957930 - Releases global object DAT_01957930
   AI name (med): Releases global DAT_01957930 and clears pointer */

void Obj_ReleaseGlobalInstance(void)

{
  if (DAT_01957930 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957930)(1);
  }
  DAT_01957930 = (undefined4 *)0x0;
  return;
}



// 0079cea0  sr::HUDElement::vf0E

void sr::HUDElement::vf0E(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc) = param_1;
  return;
}



// 0079ceb0  Obj_GetCombinedFlagBool

/* AI guess (low): Obj_GetCombinedFlagBool - returns bool from two flag fields
   AI name (med): Returns bool combining two flag fields */

int Obj_GetCombinedFlagBool(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(int *)(in_ECX + 0x18) >> 8);
  if (*(char *)(*(int *)(in_ECX + 0x18) + 0x464) == '\0') {
    if (*(char *)(in_ECX + 0xe) == '\0') {
      return (uint)uVar1 << 8;
    }
  }
  else if (*(char *)(in_ECX + 0xd) == '\0') {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// 0079cee0  sr::HUDElement::vf0F

void sr::HUDElement::vf0F(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x40))(0,0);
  return;
}



// 0079cef0  Vec_CountEntries0x14

/* AI guess (low): Vec_CountEntries0x14Alt - Element count from 0x14-byte entry array
   AI name (med): Element count from 0x14-byte entry array */

int Vec_CountEntries0x14(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// 0079d120  HUD_ComputeLayoutX

/* AI guess (low): Wrap_ForwardB0_78bb50 - Single forwarding call to helper
   AI name (med): Calls HUD_LayoutX_Calc with object offsets */

void HUD_ComputeLayoutX(undefined4 param_1)

{
  int in_ECX;
  
  HUD_LayoutX_Calc(in_ECX + 0x24,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                   param_1,in_ECX + 0x10);
  return;
}



// 0079d140  Layout_ComputeAnchoredPosition

/* AI name (med): anchor modes compute output position */

void Layout_ComputeAnchoredPosition(float *param_1,int param_2,int param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(in_ECX + 0x10);
  HUD_LayoutX_Calc(in_ECX + 0x24,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                   &local_8,pfVar1);
  if (param_2 == 0) {
    fVar2 = *param_1 * *pfVar1;
    fVar3 = *(float *)(in_ECX + 0x1c) * 0.5;
LAB_0079d1d6:
    fVar2 = fVar2 + fVar3;
LAB_0079d1da:
    *param_4 = fVar2;
  }
  else {
    if (param_2 == 1) {
      fVar2 = *(float *)(in_ECX + 0x14) * *param_1;
      goto LAB_0079d1da;
    }
    if (param_2 == 2) {
      fVar2 = *param_1 * *pfVar1;
      fVar3 = *(float *)(in_ECX + 0x1c);
      goto LAB_0079d1d6;
    }
  }
  if (param_3 == 0) {
    fVar3 = param_1[1] * *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0x20) * 0.5;
  }
  else if (param_3 == 1) {
    fVar3 = param_1[1] * *(float *)(in_ECX + 0x14);
  }
  else {
    if (param_3 != 2) goto LAB_0079d262;
    fVar3 = param_1[1] * *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0x20);
  }
  param_4[1] = fVar3;
LAB_0079d262:
  *param_4 = *param_4 + local_8;
  param_4[1] = local_4 + param_4[1];
  return;
}



// 0079d2e0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56999;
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



// 0079d3e0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x14) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x14,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011021cc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0079d4e0  Copy_BackwardStride20

/* AI name (med): copies 0x14-byte elements backward */

void Copy_BackwardStride20(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x14) {
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -5;
  }
  return;
}



// 0079d520  Array_CopyRecords0x14

/* AI name (med): copies 20-byte records */

void Array_CopyRecords0x14(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x14)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
    }
    param_3 = (undefined8 *)((int)param_3 + 0x14);
  }
  return;
}



// 0079d5c0  sr::HUDElement::vf02

void sr::HUDElement::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  piStack_18 = param_1;
  uStack_1c = 0x79d5d5;
  Serialize_WriteSizeWord();
  iVar2 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_14 = 1;
    piStack_18 = (int *)(in_ECX + 0xe);
    uStack_1c = 0x79d5ef;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c = 1;
    iStack_20 = in_ECX + 0xd;
    uStack_24 = 0x79d5fe;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24 = 4;
    iStack_28 = in_ECX + 0x10;
    uStack_2c = 0x79d60d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c = 8;
    iStack_30 = in_ECX + 0x24;
    uStack_34 = 0x79d61c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 8;
    iStack_38 = in_ECX + 0x1c;
    uStack_3c = 0x79d62b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3c = 4;
    iStack_40 = in_ECX + 0x2c;
    uStack_44 = 0x79d63a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_44 = 4;
    iStack_48 = in_ECX + 0x30;
    iStack_4c = 0x79d649;
    (**(code **)(*param_1 + 0x1c))();
    iStack_4c = param_2;
    piStack_50 = param_1;
    iStack_54 = 0x79d653;
    Serialize_WriteRange();
    iStack_4c = param_2;
    piStack_50 = param_1;
    iStack_54 = 0x79d660;
    Serialize_WriteRange();
    iStack_4c = 8;
    piStack_50 = (int *)(in_ECX + 0x94);
    iStack_54 = 0x79d672;
    (**(code **)(*param_1 + 0x1c))();
    iStack_54 = 8;
    iVar3 = in_ECX + 0x9c;
    (**(code **)(*param_1 + 0x1c))(iVar3);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa8,4);
    if (*(int *)(in_ECX + 0x3c) == 0) {
      iStack_54 = 0;
    }
    else {
      iStack_54 = (*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c)) / 0x14;
    }
    (**(code **)(*param_1 + 0x1c))(&iStack_54,4);
    iVar1 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x3c) + iVar1,8);
      (**(code **)(*param_1 + 0x1c))(iVar1 + 8 + *(int *)(in_ECX + 0x3c),8);
      Serialize_WriteRange(param_1,iVar3);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x14;
    } while (iVar2 < 4);
  }
  return;
}



// 0079d730  sr::HUDElement::vf10

void sr::HUDElement::vf10(int param_1,char param_2)

{
  float fVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  float fVar9;
  int local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(char *)(*(int *)(in_ECX + 0x18) + 0x464) == '\0') {
    cVar3 = *(char *)(in_ECX + 0xe);
  }
  else {
    cVar3 = *(char *)(in_ECX + 0xd);
  }
  if ((cVar3 != '\0') && (*(char *)(in_ECX + 0xc) != '\0')) {
    local_48 = *(float *)(in_ECX + 0x10);
    local_44 = *(float *)(in_ECX + 0x14);
    HUD_LayoutX_Calc(in_ECX + 0x24,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                     &local_50,in_ECX + 0x10);
    if ((param_2 != '\0') && (*(char *)(DAT_01942c18 + 0x24) == '\0')) {
      local_40 = *(float *)(*(int *)(in_ECX + 0x18) + 0x474);
      local_3c = *(float *)(*(int *)(in_ECX + 0x18) + 0x478);
      local_50 = local_40 * 0.5 - (640.0 - local_50);
      local_4c = local_3c * 0.5 - (360.0 - local_4c);
    }
    if (param_1 == 0) {
      Wrap_ForwardWithLookup
                (&local_50,&DAT_01102150,*(undefined4 *)(in_ECX + 0x18),
                 *(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),0xbf800000);
    }
    else {
      Geom_BuildSpriteQuad
                (&local_50,&DAT_01102150,param_1,*(undefined4 *)(in_ECX + 0x2c),
                 *(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x18),0xbf800000);
    }
    local_40 = local_48;
    local_3c = local_44;
    bVar5 = false;
    if ((*(int *)(in_ECX + 0x2c) == 0) && (*(int *)(in_ECX + 0x30) == 0)) {
      local_58 = 0;
      for (uVar8 = 0;
          (*(int *)(in_ECX + 0x3c) != 0 &&
          (uVar8 < (uint)((*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c)) / 0x14)));
          uVar8 = uVar8 + 1) {
        if (320.0 < *(float *)(*(int *)(in_ECX + 0x3c) + 8 + local_58)) {
          bVar5 = true;
        }
        local_58 = local_58 + 0x14;
      }
      if (bVar5) {
        local_3c = *(float *)(*(int *)(in_ECX + 0x18) + 0x474) / 1280.0;
        fVar9 = *(float *)(*(int *)(in_ECX + 0x18) + 0x478) / 720.0;
        local_40 = fVar9;
        if (fVar9 < local_3c) {
          local_40 = local_3c;
        }
        local_40 = local_48 * local_40;
        if (local_3c <= fVar9) {
          local_3c = fVar9;
        }
        local_3c = local_44 * local_3c;
      }
    }
    iVar7 = 0;
    for (uVar8 = 0;
        (*(int *)(in_ECX + 0x3c) != 0 &&
        (uVar8 < (uint)((*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c)) / 0x14)));
        uVar8 = uVar8 + 1) {
      iVar4 = *(int *)(in_ECX + 0x3c);
      iVar6 = iVar4 + iVar7;
      local_30 = *(float *)(iVar4 + iVar7) * local_40 + local_50;
      local_2c = *(float *)(iVar4 + 4 + iVar7) * local_3c + local_4c;
      if (*(int *)(in_ECX + 0x2c) == 0) {
        local_30 = local_30 - *(float *)(iVar6 + 8) * 0.5 * local_40;
      }
      else if (*(int *)(in_ECX + 0x2c) == 2) {
        local_30 = *(float *)(iVar6 + 8) * local_40 + local_30;
      }
      if (*(int *)(in_ECX + 0x30) == 0) {
        local_2c = local_2c - *(float *)(iVar6 + 0xc) * 0.5 * local_3c;
      }
      else if (*(int *)(in_ECX + 0x30) == 2) {
        local_2c = *(float *)(iVar6 + 0xc) * local_3c + local_2c;
      }
      local_28 = *(float *)(iVar6 + 8) * local_40 + local_30;
      local_1c = *(float *)(iVar6 + 0xc) * local_3c + local_2c;
      local_24 = local_2c;
      local_20 = local_28;
      local_18 = local_30;
      local_14 = local_1c;
      if (param_1 == 0) {
        Wrap_ResolveAndForward
                  (&local_30,&local_28,&local_20,&local_18,*(undefined4 *)(in_ECX + 0x18),0xbf800000
                  );
      }
      else {
        Geom_BuildQuadBounds
                  (&local_30,&local_28,&local_20,&local_18,param_1,*(undefined4 *)(in_ECX + 0x18),
                   0xbf800000);
      }
      iVar7 = iVar7 + 0x14;
    }
    if (*(char *)(in_ECX + 0x8c) != '\0') {
      Wrap_Fwd_0078bb50(in_ECX + 0x9c,*(undefined4 *)(in_ECX + 0xa4),*(undefined4 *)(in_ECX + 0xa8),
                        &local_50);
      iVar7 = *(int *)(in_ECX + 0x90);
      if ((*(float *)(iVar7 + 0x30) == 0.0) && (*(float *)(iVar7 + 0x34) == 0.0)) {
        fVar9 = *(float *)(in_ECX + 0x94);
        fVar1 = *(float *)(in_ECX + 0x98);
      }
      else {
        fVar9 = *(float *)(iVar7 + 0x30);
        fVar1 = *(float *)(iVar7 + 0x34);
      }
      local_20 = fVar9 * local_48 + local_50;
      local_2c = local_4c;
      local_18 = local_50;
      local_40 = *(float *)(in_ECX + 0x70);
      local_3c = *(float *)(in_ECX + 0x74);
      local_38 = *(undefined4 *)(in_ECX + 0x78);
      local_1c = fVar1 * local_44 + local_4c;
      local_34 = *(float *)(in_ECX + 0x7c);
      switch(*(undefined4 *)(in_ECX + 0x80)) {
      case 0:
        fVar9 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x48)) /
                (float)*(double *)(in_ECX + 0x50);
        if (1.0 <= fVar9) {
          *(undefined4 *)(in_ECX + 0x80) = 3;
          fVar9 = 1.0;
          *(undefined8 *)(in_ECX + 0x48) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        local_34 = (local_34 - local_34 * 0.15) * fVar9 + local_34 * 0.15;
        break;
      case 1:
        fVar9 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x48)) /
                (float)*(double *)(in_ECX + 0x58);
        if (1.0 <= fVar9) {
          *(undefined4 *)(in_ECX + 0x80) = 2;
          fVar9 = 1.0;
          *(undefined8 *)(in_ECX + 0x48) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        local_34 = (1.0 - fVar9) * (local_34 - local_34 * 0.15) + local_34 * 0.15;
        break;
      case 2:
        local_34 = local_34 * 0.15;
        if (*(double *)(in_ECX + 0x60) <=
            *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x48)) {
          *(undefined4 *)(in_ECX + 0x80) = 0;
          uVar2 = *(undefined8 *)(DAT_0126deec + 0x30);
          *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + 1;
          *(undefined8 *)(in_ECX + 0x48) = uVar2;
          if (*(int *)(in_ECX + 0x84) < *(int *)(in_ECX + 0x88)) {
            *(undefined1 *)(in_ECX + 0x8c) = 0;
          }
        }
        break;
      case 3:
        if (*(double *)(in_ECX + 0x60) <=
            *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x48)) {
          *(undefined4 *)(in_ECX + 0x80) = 1;
          *(undefined8 *)(in_ECX + 0x48) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
      }
      local_30 = local_18;
      local_28 = local_20;
      local_24 = local_2c;
      local_14 = local_1c;
      Geom_BuildQuadBounds
                (&local_30,&local_28,&local_20,&local_18,&local_40,*(undefined4 *)(in_ECX + 0x18),
                 0xbf800000);
    }
  }
  return;
}



// 0079df20  Struct_CopyRange20

/* AI guess (low): Unk_Leaf_0079df20 - Small leaf, no callees or strings
   AI name (med): Copies 0x14-byte structs from source to destination */

void Struct_CopyRange20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 0079df70  Struct_AssignRange20

/* AI guess (low): Struct_CopyTriplePtr3 - Copies three pointer values
   AI name (med): Assigns 0x14-byte structs in range from source */

void Struct_AssignRange20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



// 0079dfd0  Copy_Records20Bytes

/* AI name (med): copies 0x14-byte records in loop */

void Copy_Records20Bytes(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0x14);
    } while (param_2 != 0);
  }
  return;
}



// 0079e0e0  Wrap_CopyBackwardStride20

/* AI guess (low): Thunk_0079d4e0 - Forwards to FUN_0079d4e0 with repeated arg
   AI name (med): Forwards to Copy_BackwardStride20 with repeated arg */

void Wrap_CopyBackwardStride20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_BackwardStride20(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 0079e180  Array_GetElementPtr0x14

/* AI name (med): Calls 0079DFD0 then returns element pointer stride 0x14 */

int Array_GetElementPtr0x14(int param_1,int param_2,undefined4 param_3)

{
  Copy_Records20Bytes(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// 0079e1f0  Vec_FreeAndClearF

/* AI name (med): frees buffer and zeroes three fields */

void Vec_FreeAndClearF(void)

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



// 0079e220  Wrap_0079df20

/* AI name (med): Forwards to FUN_0079df20 */

void Wrap_0079df20(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Struct_CopyRange20(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 0079e260  Wrap_CopyRecords0x14

/* AI guess (low): Wrap_Forward0079d520 - Thin wrapper forwarding to 0079d520
   AI name (med): Forwards to Array_CopyRecords0x14 */

void Wrap_CopyRecords0x14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords0x14(param_1,param_2,param_3);
  return;
}



// 0079e290  Class_ResetBuffer2

/* AI name (med): Frees buffer at +4 and zeroes fields */

void Class_ResetBuffer2(void)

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



// 0079e2c0  Vec20_InsertRange

/* AI name (med): Inserts range of 0x14-byte records into vector */

void Vec20_InsertRange(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_38;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e569c0;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_20 = param_3[1];
  local_18 = *(undefined4 *)(param_3 + 2);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x14;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    puVar1 = &uStack_38;
    if (0xcccccccU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0xccccccc - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Vec_CountEntries0x14();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = Array_CopyRecords0x14(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Array_GetElementPtr0x14(uVar4,param_2,&local_28);
      Array_CopyRecords0x14(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x14;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0x14;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x14) < param_2) {
      Wrap_CopyRecords0x14(param_1,iVar3,param_2 * 0x14 + param_1);
      local_8 = 2;
      Array_GetElementPtr0x14
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x14,&local_28);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x14;
      Struct_AssignRange20(param_1,*(int *)(in_ECX + 8) + param_2 * -0x14,&local_28);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x14;
    uVar4 = Wrap_CopyRecords0x14(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Wrap_CopyBackwardStride20(param_1,iVar2,iVar3);
    Struct_AssignRange20(param_1,param_2 * 0x14 + param_1,&local_28);
  }
  ExceptionList = local_10;
  return;
}



// 0079e48a  Catch_All@0079e48a

void Catch_All_0079e48a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 0079e499  Catch_All@0079e499

void Catch_All_0079e499(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0079e590  sr::HUDElement::ctor_dtor

void sr::HUDElement::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e569e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 1;
  *(undefined1 *)(in_ECX + 3) = 1;
  in_ECX[5] = 0x3f800000;
  in_ECX[4] = 0x3f800000;
  ExceptionList = local_c;
  return;
}



// 0079e620  sr::HUDElement::vf11

undefined1 sr::HUDElement::vf11(void)

{
  return 0;
}



// 0079e630  sr::HUDElement::vf12

undefined1 sr::HUDElement::vf12(void)

{
  return 0;
}



// 0079e640  sr::HUDElement::vf13

undefined1 sr::HUDElement::vf13(void)

{
  return 0;
}



// 0079e650  sr::HUDElement::vf14

undefined1 sr::HUDElement::vf14(void)

{
  return 0;
}



// 0079e660  sr::HUDElement::vf15

undefined4 sr::HUDElement::vf15(void)

{
  return 0;
}



// 0079e670  sr::HUDElement::vf16

undefined4 sr::HUDElement::vf16(void)

{
  return 0x18;
}



// 0079e680  sr::HUDElement::ctor_dtor

void sr::HUDElement::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e56a23;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  (**(code **)(*(int *)in_ECX[0xd] + 0x1c))(uVar1);
  (**(code **)(*(int *)in_ECX[0x24] + 0x1c))();
  iVar2 = 0;
  for (uVar1 = 0; (in_ECX[0xf] != 0 && (uVar1 < (uint)((int)(in_ECX[0x10] - in_ECX[0xf]) / 0x14)));
      uVar1 = uVar1 + 1) {
    (**(code **)(**(int **)(in_ECX[0xf] + 0x10 + iVar2) + 0x1c))();
    iVar2 = iVar2 + 0x14;
  }
  if (in_ECX[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xf],DAT_011e86d8);
  }
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0079e760  Vector_ResizeFill20

/* AI name (med): resizes 0x14-byte element vector with fill value */

void Vector_ResizeFill20(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x14;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x14;
    }
    Vec20_InsertRange(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x14))) {
    Wrap_0079df20(&param_1,iVar2 + param_1 * 0x14,*(int *)(in_ECX + 8));
  }
  return;
}



// 0079e830  sr::HUDElement::vf00

void sr::HUDElement::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0079e8a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e56a64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011021cc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x194,4,&DAT_00f4ab28);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0079e800;
  DAT_01957930 = puVar1;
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



// 0079e9a0  sr::HUDElement::vf01

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDElement::vf01(int *param_1,uint *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  uint unaff_EBP;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 local_18 [24];
  
  iVar5 = param_3;
  uVar4 = Table_FindIndexBinary(param_2,DAT_01957930);
  Stub_NoOp_46d8a0(param_1,uVar4,iVar5);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe,1);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd,1);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))((undefined4 *)(in_ECX + 0x10),4);
      *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x10);
    }
    uVar11 = 8;
    iVar5 = in_ECX + 0x24;
    (**(code **)(*param_1 + 0x18))(iVar5,8);
    uVar10 = 8;
    pfVar1 = (float *)(in_ECX + 0x1c);
    pfVar9 = pfVar1;
    (**(code **)(*param_1 + 0x18))(pfVar1,8);
    uVar8 = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,4);
    uVar4 = Serial_CreateObjectFromClass();
    *(undefined4 *)(in_ECX + 0x34) = uVar4;
    if ((*param_2 & 0xfff00000) < 0x300000) {
      uVar4 = HUDBitmap::ctor_dtor(4);
      *(undefined4 *)(in_ECX + 0x90) = uVar4;
    }
    else {
      uVar4 = Serial_CreateObjectFromClass();
      *(undefined4 *)(in_ECX + 0x90) = uVar4;
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x94,8);
      uVar4 = 8;
      iVar6 = in_ECX + 0x9c;
      (**(code **)(*param_1 + 0x18))();
      uVar7 = CONCAT44(iVar6,4);
      iVar6 = in_ECX + 0xa4;
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xa8,4,iVar6,uVar7,uVar4);
    }
    (**(code **)(*param_1 + 0x18))(local_18,4);
    Vector_ResizeFill20(unaff_EBP,CONCAT44(pfVar9,uVar8),CONCAT44(iVar5,uVar10),uVar11);
    iVar5 = 0;
    uVar12 = 0;
    if (unaff_EBP != 0) {
      do {
        (**(code **)(*param_1 + 0x18))();
        (**(code **)(*param_1 + 0x18))();
        uVar4 = Serial_CreateObjectFromClass();
        *(undefined4 *)(iVar5 + 0x10 + *(int *)(in_ECX + 0x3c)) = uVar4;
        if ((_DAT_01279a84 & 1) == 0) {
          _DAT_01279a84 = _DAT_01279a84 | 1;
          DAT_01279a7c = 0.0;
          DAT_01279a80 = 0.0;
        }
        iVar6 = iVar5 + *(int *)(in_ECX + 0x3c);
        if ((*(float *)(iVar5 + 8 + *(int *)(in_ECX + 0x3c)) == DAT_01279a7c) &&
           (*(float *)(iVar6 + 0xc) == DAT_01279a80)) {
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x30);
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x34);
        }
        uVar12 = uVar12 + 1;
        iVar5 = iVar5 + 0x14;
      } while (uVar12 < unaff_EBP);
    }
    if ((_DAT_01279a84 & 1) == 0) {
      _DAT_01279a84 = _DAT_01279a84 | 1;
      DAT_01279a7c = 0.0;
      DAT_01279a80 = 0.0;
    }
    if ((*pfVar1 == DAT_01279a7c) && (*(float *)(in_ECX + 0x20) == DAT_01279a80)) {
      *pfVar1 = *(float *)(*(int *)(in_ECX + 0x34) + 0x30);
      iVar5 = 0;
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(*(int *)(in_ECX + 0x34) + 0x34);
      for (uVar12 = 0;
          (*(int *)(in_ECX + 0x3c) != 0 &&
          (uVar12 < (uint)((*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c)) / 0x14)));
          uVar12 = uVar12 + 1) {
        iVar6 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x10 + iVar5);
        fVar2 = *(float *)(iVar6 + 0x30);
        if (*pfVar1 < fVar2) {
          *pfVar1 = fVar2;
        }
        fVar2 = *(float *)(iVar6 + 0x34);
        if (*(float *)(in_ECX + 0x20) < fVar2) {
          *(float *)(in_ECX + 0x20) = fVar2;
        }
        iVar5 = iVar5 + 0x14;
      }
    }
    *pfVar1 = *(float *)(*(int *)(in_ECX + 0x34) + 0x30);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(*(int *)(in_ECX + 0x34) + 0x34);
    iVar5 = *(int *)(in_ECX + 0x3c);
    bVar3 = true;
    iVar6 = 0;
    for (uVar12 = 0; (iVar5 != 0 && (uVar12 < (uint)((*(int *)(in_ECX + 0x40) - iVar5) / 0x14)));
        uVar12 = uVar12 + 1) {
      if (320.0 <= *(float *)(iVar5 + 8 + iVar6)) {
        bVar3 = false;
      }
      iVar6 = iVar6 + 0x14;
    }
    if (bVar3) {
      *(float *)(in_ECX + 0x10) = DAT_01102150 * *(float *)(in_ECX + 0x10);
      *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) * DAT_01102154;
    }
  }
  return;
}



// 0079edc0  Global_ReleaseObjectG

/* AI name (med): Deletes global object at DAT_01957934 if set */

void Global_ReleaseObjectG(void)

{
  if (DAT_01957934 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957934)(1);
  }
  DAT_01957934 = (undefined4 *)0x0;
  return;
}



// 0079edf0  sr::HUDElementList::ctor_dtor

void sr::HUDElementList::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56a93;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  local_4 = 1;
  if (in_ECX[4] == 7) {
    ExceptionList = local_c;
    return;
  }
  pvVar4 = (void *)std::bad_alloc::ctor_dtor(0x38,&DAT_011e86e0,uVar3);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar4,8,7,(_func_void_ptr_void_ptr *)&LAB_00409360);
  }
  if (in_ECX[3] == 0) {
    in_ECX[3] = pvVar4;
    in_ECX[4] = 7;
    ExceptionList = local_c;
    return;
  }
  iVar5 = in_ECX[4];
  if (iVar5 < 8) {
    if (iVar5 == 0) goto LAB_0079eeba;
  }
  else {
    iVar5 = 7;
  }
  do {
    iVar2 = in_ECX[3];
    iVar1 = iVar5 * 8;
    iVar5 = iVar5 + -1;
    *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1);
    *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
  } while (iVar5 != 0);
LAB_0079eeba:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
}



// 0079eef0  sr::HUDElementList::ctor_dtor

void sr::HUDElementList::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 0079ef50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e56ad4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011021ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDElementList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x201,0,&DAT_00f4abc0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0079ef20;
  DAT_01957934 = puVar1;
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



// 0079f050  sr::HUDElementList::vf00

void sr::HUDElementList::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0079f090  sr::HUDElementList::vf01

void sr::HUDElementList::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957934);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    Vec_Resize8Byte(param_1,in_ECX + 0xc);
  }
  return;
}



// 0079f0e0  sr::HUDElementList::vf02

void sr::HUDElementList::vf02(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0xc);
  }
  return;
}



// 0079f110  Global_ReleaseObj_01957938

/* AI name (med): Vtable release on global then null */

void Global_ReleaseObj_01957938(void)

{
  if (DAT_01957938 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957938)(1);
  }
  DAT_01957938 = (undefined4 *)0x0;
  return;
}



// 0079f140  sr::HUDWindowList::ctor_dtor

void sr::HUDWindowList::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56b03;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  local_4 = 1;
  if (in_ECX[4] == 7) {
    ExceptionList = local_c;
    return;
  }
  pvVar4 = (void *)std::bad_alloc::ctor_dtor(0x38,&DAT_011e86e0,uVar3);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar4,8,7,(_func_void_ptr_void_ptr *)&LAB_00409360);
  }
  if (in_ECX[3] == 0) {
    in_ECX[3] = pvVar4;
    in_ECX[4] = 7;
    ExceptionList = local_c;
    return;
  }
  iVar5 = in_ECX[4];
  if (iVar5 < 8) {
    if (iVar5 == 0) goto LAB_0079f20a;
  }
  else {
    iVar5 = 7;
  }
  do {
    iVar2 = in_ECX[3];
    iVar1 = iVar5 * 8;
    iVar5 = iVar5 + -1;
    *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1);
    *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
  } while (iVar5 != 0);
LAB_0079f20a:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
}



// 0079f240  sr::HUDWindowList::ctor_dtor

void sr::HUDWindowList::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 0079f2a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e56b44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102210,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDWindowList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x1ff,0,&DAT_00f4ac28);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0079f270;
  DAT_01957938 = puVar1;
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



// 0079f3a0  sr::HUDWindowList::vf00

void sr::HUDWindowList::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0079f3e0  sr::HUDWindowList::vf01

void sr::HUDWindowList::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957938);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    Vec_Resize8Byte(param_1,in_ECX + 0xc);
  }
  return;
}



// 0079f430  sr::HUDWindowList::vf02

void sr::HUDWindowList::vf02(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0xc);
  }
  return;
}



// 0079f460  Global_ReleaseObj_0195793c

/* AI name (med): Vtable release on global then null */

void Global_ReleaseObj_0195793c(void)

{
  if (DAT_0195793c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195793c)(1);
  }
  DAT_0195793c = (undefined4 *)0x0;
  return;
}



// 0079f4c0  sr::srLight::ctor_dtor

undefined4 * sr::srLight::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x570,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Elemental::Light::ctor_dtor(DAT_0195793c);
  *puVar1 = vftable;
  return puVar1;
}



// 0079f500  sr::srLight::vf00

void sr::srLight::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Elemental::Light::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0079f530  sr::srLight::vf01

void sr::srLight::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195793c);
  Elemental::Light::vf01(param_1,uVar1,param_3);
  return;
}



// 0079f560  Elemental::Light::vf02
// (thunk/external - skipped)

// 0079f570  sr::srLight::ctor_dtor

undefined4 * sr::srLight::ctor_dtor(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x570,4);
  if (puVar1 == (undefined4 *)0x0) {
    (**(code **)(*param_1 + 0x8c))(0);
    return (undefined4 *)0x0;
  }
  Elemental::Light::ctor_dtor(DAT_0195793c);
  *puVar1 = vftable;
  (**(code **)(*param_1 + 0x8c))(puVar1);
  return puVar1;
}



// 0079f5d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e56b84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102234,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::srLight");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279a78,0x11,6,0x11,&DAT_00f4ac8c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_0195793c = puVar1;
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



// 0079f770  Global_ReleaseSingletonE

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonE(void)

{
  if (DAT_01957964 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957964)(1);
  }
  DAT_01957964 = (undefined4 *)0x0;
  return;
}



// 0079f7a0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0079f7b0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0079f7c0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0079f7d0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0079f7e0  sr::srSector::vf26

void sr::srSector::vf26(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Should not be called");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 0079f800  sr::srSector::vf29

void sr::srSector::vf29(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Should not be called");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 0079f820  sr::srSector::vf28

void sr::srSector::vf28(void)

{
  return;
}



// 0079f830  Obj_TryApplyAndNotify

/* AI guess (low): Obj_TryApplyAndNotify - Virtual lookup, callee check, then notify calls
   AI name (med): Virtual lookup, callee check, then notify calls */

undefined4
Obj_TryApplyAndNotify(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x70))(param_2,param_3,0);
  if (iVar2 != 0) {
    cVar1 = Frustum_TestEntryOutcodes(in_ECX,param_2,iVar2,param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') {
      Obj_InitOnce(param_2);
      (**(code **)(*param_1 + 0x74))(param_2,iVar2,0);
      return 1;
    }
  }
  return 0;
}



// 0079f8a0  sr::srSector::vf37

void sr::srSector::vf37(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x0079f8a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0xe0))();
  return;
}



// 0079f8b0  sr::srSector::vf36

undefined4 sr::srSector::vf36(void)

{
  return 0;
}



// 0079f8c0  sr::srSector::vf21

int sr::srSector::vf21(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xdc))(0,0);
  iVar2 = (**(code **)(*in_ECX + 0xd8))();
  return iVar2 + iVar1;
}



// 0079f970  Wrap_00480d20

/* AI name (med): forwards to FUN_00480d20 */

void Wrap_00480d20(void)

{
  Pool_ReleaseNodes();
  return;
}



// 0079f990  Wrap_ReleaseNodes

/* AI guess (low): Wrap_ListAdvance - Thin wrapper calling list advance helper
   AI name (med): Thin wrapper calling Pool_ReleaseNodes */

void Wrap_ReleaseNodes(void)

{
  Pool_ReleaseNodes();
  return;
}



// 0079fa80  Vec2_InitFromGlobals

/* AI guess (low): Vec2_InitFromGlobals - default values from globals
   AI name (med): Zeroes fields, sets values from global constants */

void Vec2_InitFromGlobals(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = DAT_01277b08;
  in_ECX[1] = DAT_01277b0c;
  in_ECX[4] = 0;
  return;
}



// 0079fab0  sr::srSector::vf1D

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::srSector::vf1D(void)

{
  _DAT_01957960 = (float)*(double *)(DAT_0126deec + 0x30) - DAT_0195795c;
  if (_DAT_01957960 < 0.0001) {
    _DAT_01957960 = 0.0;
  }
  DAT_0195795c = (float)*(double *)(DAT_0126deec + 0x30);
  return;
}



// 0079fb30  Geo_NearestOfFourPoints

/* AI name (med): finds nearest of four stored points to target */

float10 Geo_NearestOfFourPoints(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_2 + 0x48);
  fVar2 = *param_1 - *(float *)(param_2 + 0x40);
  fVar1 = param_1[2];
  *param_3 = *(float *)(param_2 + 0x40);
  param_3[1] = *(float *)(param_2 + 0x44);
  param_3[2] = *(float *)(param_2 + 0x48);
  fVar1 = fVar1 - fVar5;
  fVar5 = SQRT(fVar2 * fVar2 + 0.0 + fVar1 * fVar1);
  pfVar3 = (float *)(param_2 + 0x54);
  iVar4 = 3;
  do {
    fVar1 = *param_1 - pfVar3[-2];
    fVar1 = SQRT(fVar1 * fVar1 + 0.0 + (param_1[2] - *pfVar3) * (param_1[2] - *pfVar3));
    if (fVar1 < fVar5) {
      *param_3 = pfVar3[-2];
      param_3[1] = pfVar3[-1];
      param_3[2] = *pfVar3;
      fVar5 = fVar1;
    }
    pfVar3 = pfVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return (float10)fVar5;
}



// 0079fc70  Vec_FreeBufferB

/* AI name (med): frees pointer at this if nonzero */

void Vec_FreeBufferB(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0079fcf0  Lookup_GetHandleValue

/* AI name (med): validates handle and returns table entry value */

undefined4 Lookup_GetHandleValue(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0079fe60  Obj_CopyElevenDwords

/* AI name (med): Copies eleven dwords from this to output */

void Obj_CopyElevenDwords(undefined4 *param_1)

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
  return;
}



// 0079feb0  Physics_CreateRigidBody

/* AI name (high): creates hkRigidBody via hk allocator */

void Physics_CreateRigidBody(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_e6 [6];
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_30;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e56bb9;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*(int *)(in_ECX + 8) != 0) {
    Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStack_e6 + -10));
    local_14 = 0;
    Config_InitDefaults();
    local_dc = *(undefined4 *)(in_ECX + 8);
    local_e0 = param_2 << 0x10 | param_1;
    local_40 = DAT_010f41b4;
    local_30 = 7;
    local_44 = DAT_010f41b8;
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x200,0x2b);
    *(undefined2 *)(iVar1 + 4) = 0x200;
    local_14._0_1_ = 1;
    uVar2 = hkRigidBody::ctor_dtor(&local_e0);
    *(undefined4 *)(in_ECX + 0x10) = uVar2;
    local_14 = (uint)local_14._1_3_ << 8;
    Sim_StepBodyGuarded(uVar2,1);
    local_14 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_1c;
  return;
}



// 0079ffe0  Obj_ReleaseMembers

/* AI guess (low): Obj_ReleaseMembers - Releases members with refcounts and deletes block
   AI name (med): Releases refcounted members and frees owned block */

void Obj_ReleaseMembers(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined1 uStack_e;
  undefined1 local_d;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56bf0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) != 0) {
    Sync_ResetEventAndEnter(uVar4);
    local_4 = 0;
    Sim_RunGuardedUpdate(&local_d,*(undefined4 *)(in_ECX + 0x10));
    Obj_DecrementRefAndRelease();
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Sync_ResetEventAndEnter(uVar4);
    local_4 = 1;
    ReleaseOwnedPtr8(**(undefined4 **)(in_ECX + 0xc));
    puVar2 = *(undefined4 **)(in_ECX + 8);
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0xc) + 4);
    if (((puVar2 != (undefined4 *)0x0) && (*(short *)(puVar2 + 1) != 0)) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    iVar3 = *(int *)(in_ECX + 0xc);
    piVar1 = (int *)(iVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(undefined4 **)(iVar3 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar3 + 8))(1);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar3,DAT_011e86d8);
    }
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_c;
  return;
}



// 007a0120  sr::srSector::vf02

void sr::srSector::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Stream_SerializeChannelRecords(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x210,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x180,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x198,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1b0,8);
  }
  return;
}



// 007a0190  sr::srSector::vf2C

void sr::srSector::vf2C(void)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x007a01e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xb0))();
  return;
}



// 007a01f0  sr::srSector::vf2B

void sr::srSector::vf2B(void)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x007a0248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xac))();
  return;
}



// 007a0250  Obj_GetByHandle

/* AI name (med): Looks up object handle table entry by id */

undefined4 Obj_GetByHandle(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(DAT_012790c4 + 0x9c)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 007a02b0  Node_DispatchRecursive

/* AI name (med): recursively dispatches to child handles */

undefined4
Node_DispatchRecursive
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_40 = param_1[0x10];
  local_3c = param_1[0x11];
  local_38 = param_1[0x12];
  local_34 = param_1[0x13];
  local_30 = param_1[0x14];
  local_2c = param_1[0x15];
  local_28 = param_1[0x16];
  local_24 = param_1[0x17];
  local_20 = param_1[0x18];
  local_1c = param_1[0x19];
  local_18 = param_1[0x1a];
  cVar1 = Geom_ClassifyOBBPlanes(&local_40,param_5);
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279b90);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x48))(param_2,param_3);
  }
  else {
    iVar3 = 0;
    if (0 < param_1[0x1d]) {
      do {
        uVar2 = *(uint *)(param_1[0x1c] + iVar3 * 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1[0x1c] + iVar3 * 4)) &&
           ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
          Node_DispatchRecursive((&DAT_011e8cf0)[uVar2 * 2],param_2,param_3,param_4,param_5);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x1d]);
      return 1;
    }
  }
  return 1;
}



// 007a0410  sr::srSector::vf35

void sr::srSector::vf35(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x34) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(param_1 + 0x34)) {
    iVar3 = 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_0195a0dc);
  if (cVar1 == '\0') {
    cVar1 = Table_FindByHandle16(param_1);
    if ((cVar1 != '\0') || (cVar1 = Table_FindByHandle16(param_1), cVar1 != '\0')) {
      Pool_ReleaseNodeByKey(param_1);
    }
    cVar1 = Table_FindByHandle16(iVar3);
    if ((cVar1 == '\0') && (cVar1 = Table_FindByHandle16(iVar3), cVar1 == '\0')) goto LAB_007a04d7;
  }
  else {
    Pool_ReleaseNodeByKey(param_1);
  }
  Pool_ReleaseNodeByKey(iVar3);
LAB_007a04d7:
  *(undefined4 *)(iVar3 + 0x10) = 0;
  (**(code **)(*DAT_012799ac + 0x10))(iVar3);
  return;
}



// 007a0500  Class_ClearHandleSlotCounter

/* AI name (med): resolves handle and zeroes counter at +0x10 */

void Class_ClearHandleSlotCounter(int param_1)

{
  uint uVar1;
  int iVar2;
  
  Pool_ReleaseNodeByKey(param_1);
  uVar1 = *(uint *)(param_1 + 0x34) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x34)) {
    iVar2 = 0;
  }
  Pool_ReleaseNodeByKey(iVar2);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return;
}



// 007a0570  sr::srSector::vf20

float10 sr::srSector::vf20(void)

{
  uint uVar1;
  int in_ECX;
  float10 fVar2;
  float local_c;
  
  uVar1 = *(uint *)(in_ECX + 0x208) & 0xffff;
  local_c = 0.0;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x208)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    fVar2 = (float10)(**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))();
    local_c = (float)fVar2;
  }
  return (float10)local_c;
}



// 007a05e0  sr::srSector::vf38

undefined4 sr::srSector::vf38(void)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0x208) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x208)) &&
     ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007a062f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x3c))();
    return uVar1;
  }
  return 0;
}



// 007a0640  sr::srSector::vf39

undefined4 sr::srSector::vf39(void)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0x208) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x208)) &&
     ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007a068f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x40))();
    return uVar1;
  }
  return 0;
}



// 007a06a0  Geo_RecurseNearestUpdate

/* AI guess (low): Unk_FloatCompare_007a06a0 - Float state with helper comparisons
   AI name (med): Recursive nearest-point search updating float state */

void Geo_RecurseNearestUpdate(int param_1,float param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  int local_20;
  undefined1 local_c [12];
  
  iVar6 = 0;
  *(float *)(in_ECX + 0x1e8) = param_2;
  local_20 = 0;
  if (0 < *(int *)(in_ECX + 0x124)) {
    do {
      iVar3 = *(int *)(in_ECX + 0x120) + iVar6;
      if (*(short *)(param_3 + 0x70) != *(short *)(iVar3 + 0x70)) {
        fVar7 = (float10)Geo_NearestOfFourPoints(param_4,iVar3,local_c);
        fVar2 = (float)(fVar7 + (float10)param_2);
        if (fVar2 < 100.0) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x17c) +
                           (uint)*(ushort *)(*(int *)(in_ECX + 0x120) + 0x70 + iVar6) * 4);
          uVar4 = *puVar1 & 0xffff;
          iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
          if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) {
            iVar3 = 0;
          }
          uVar4 = (uint)(*(ushort *)(iVar3 + 0x124) ^ *(ushort *)(in_ECX + 0x140));
          uVar5 = *(uint *)(*(int *)(param_1 + 0x174) + uVar4 * 4) & 0xffff;
          iVar3 = (&DAT_011e8cf0)[uVar5 * 2];
          if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*(int *)(param_1 + 0x174) + uVar4 * 4)) {
            iVar3 = 0;
          }
          if (fVar2 < *(float *)(iVar3 + 0x1e8)) {
            Geo_RecurseNearestUpdate(param_1,fVar2,*(int *)(in_ECX + 0x120) + iVar6,local_c);
          }
        }
      }
      local_20 = local_20 + 1;
      iVar6 = iVar6 + 0x80;
    } while (local_20 < *(int *)(in_ECX + 0x124));
  }
  return;
}



// 007a08d0  sr::srSector::vf13

void sr::srSector::vf13(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  Queue_DrainItems();
  uVar1 = *(uint *)(in_ECX + 0x208) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x208)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    ::TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x208) = 0;
  *(undefined1 *)(in_ECX + 0x1e4) = 0;
  return;
}



// 007a0950  Interact_TryApplyByFlags

/* AI guess (low): Interact_TryApplyByFlags - Flag-selected path with callbacks and validation
   helper
   AI name (med): Flag-selected path with callbacks and validation */

undefined4
Interact_TryApplyByFlags
          (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [64];
  
  uVar2 = param_1[0x21] & 0x18;
  if (uVar2 == 0) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 100))(*(undefined4 *)(param_2 + 0x21c));
    uStack_54 = *puVar4;
    uStack_50 = puVar4[1];
    uStack_4c = puVar4[2];
    uStack_48 = puVar4[3];
    cVar1 = Frustum_ComputeOutcodes(&uStack_54,param_5);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 != 0) {
        Obj_SetFlagFromSphereCheck(puVar4);
LAB_007a0999:
        Obj_InitOnce(param_2);
        (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
        return 1;
      }
    }
  }
  else if (uVar2 == 8) {
    uVar5 = *(undefined4 *)(param_2 + 0x21c);
    (**(code **)(*param_1 + 100))(uVar5);
    Obj_CopyElevenDwords(auStack_44);
    cVar1 = Geom_ClassifyOBBPlanes(auStack_44,param_5);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 != 0) {
        Obj_UpdateFlagFromCheck(uVar5);
        Obj_InitOnce(param_2);
        (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
        return 1;
      }
    }
  }
  else if (uVar2 == 0x10) {
    iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
    if (iVar3 != 0) goto LAB_007a0999;
  }
  return 0;
}



// 007a0ad0  Mask_OrNearbyEntries

/* WARNING: Removing unreachable block (ram,0x007a0bb3) */
/* WARNING: Removing unreachable block (ram,0x007a0bfc) */
/* WARNING: Removing unreachable block (ram,0x007a0bb7) */
/* WARNING: Removing unreachable block (ram,0x007a0bc1) */
/* WARNING: Removing unreachable block (ram,0x007a0bce) */
/* AI guess (low): Mask_OrNearbyEntries - ORs bitmasks of entries within distance threshold
   AI name (med): ORs bitmasks of entries within distance threshold */

void Mask_OrNearbyEntries(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  uint uVar13;
  
  iVar9 = param_1;
  fVar3 = *(float *)(in_ECX + 0x40);
  fVar4 = *(float *)(in_ECX + 0x44);
  uVar13 = *(int *)(param_1 + 0x178) + 0x1fU >> 5;
  fVar5 = *(float *)(in_ECX + 0x48);
  if (uVar13 != *(uint *)(in_ECX + 0x1e0)) {
    if (uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1dc),DAT_011e86d8);
    }
    iVar10 = std::bad_alloc::ctor_dtor(uVar13 * 4,&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x1dc) != 0) {
      uVar11 = *(uint *)(in_ECX + 0x1e0);
      if ((int)uVar13 < (int)*(uint *)(in_ECX + 0x1e0)) {
        uVar11 = uVar13;
      }
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)(iVar10 + (uVar11 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1dc) + -4 + uVar11 * 4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1dc),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x1dc) = iVar10;
    *(uint *)(in_ECX + 0x1e0) = uVar13;
  }
  iVar10 = 0;
  if (0 < *(int *)(in_ECX + 0x1e0)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x1dc) + iVar10 * 4) = 0;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(in_ECX + 0x1e0));
  }
  piVar1 = (int *)(param_1 + 0x178);
  param_1 = 0;
  if (*piVar1 != 0) {
    uVar11 = 0;
    do {
      puVar2 = (uint *)(*(int *)(iVar9 + 0x174) + uVar11 * 4);
      uVar11 = *puVar2 & 0xffff;
      iVar10 = (&DAT_011e8cf0)[uVar11 * 2];
      if ((&DAT_011e8cf4)[uVar11 * 2] != *puVar2) {
        iVar10 = 0;
      }
      fVar6 = *(float *)(iVar10 + 0x40) - fVar3;
      fVar7 = *(float *)(iVar10 + 0x44) - fVar4;
      fVar8 = *(float *)(iVar10 + 0x48) - fVar5;
      if ((SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8) < 100.0) && (iVar12 = 0, uVar13 != 0)
         ) {
        do {
          puVar2 = (uint *)(*(int *)(in_ECX + 0x1dc) + iVar12 * 4);
          *puVar2 = *puVar2 | *(uint *)(*(int *)(iVar10 + 0x130) + iVar12 * 4);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uVar13);
      }
      param_1 = param_1 + 1;
      uVar11 = param_1 & 0xffff;
    } while (uVar11 < *(uint *)(iVar9 + 0x178));
  }
  return;
}



// 007a0d90  Sector_FindGeoFileEntry

/* AI name (high): searches file list for 'sector.geo' entry */

int * Sector_FindGeoFileEntry(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  char *local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e56c41;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_48 = 0;
  local_4 = 0;
  String_AssignCStr(&DAT_00f4adf4);
  local_4 = 0;
  local_48 = 1;
  if ((*(int *)(in_ECX + 0x210) != DAT_01277b08) || (*(int *)(in_ECX + 0x214) != DAT_01277b0c)) {
    IO::Resource::ctor_dtor(in_ECX + 0x210,0,1);
    local_4 = 1;
    String_AssignCStr(local_1c);
    local_4 = CONCAT31(local_4._1_3_,2);
    piVar2 = (int *)Str_GetNthToken(&local_50,3,&DAT_00f1b794);
    if ((*param_1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
    iVar5 = *piVar2;
    *param_1 = iVar5;
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(iVar5 + -4));
    }
    if ((local_50 != (char *)0x0) &&
       (LVar3 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
    }
    Str_GetNthToken(&local_50,4,&DAT_00f1b794);
    local_4 = CONCAT31(local_4._1_3_,3);
    iVar5 = 5;
    cVar1 = String_IsBlankWs();
    while (cVar1 == '\0') {
      if (local_50 != (char *)0x0) {
        bVar8 = true;
        iVar4 = 0xb;
        pcVar6 = local_50;
        pcVar7 = "sector.geo";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pcVar6 == *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          iVar5 = InterlockedDecrement((LONG *)(local_50 + -4));
          goto joined_r0x007a0f91;
        }
      }
      RefBuf_AssignFromResult(0x5c);
      RefBuf_AssignFromCtorResult(local_50);
      local_4._0_1_ = 2;
      if ((local_50 != (char *)0x0) &&
         (LVar3 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
      }
      Str_GetNthToken(&local_50,iVar5,&DAT_00f1b794);
      local_4 = CONCAT31(local_4._1_3_,3);
      iVar5 = iVar5 + 1;
      cVar1 = String_IsBlankWs();
    }
    if (local_50 != (char *)0x0) {
      iVar5 = InterlockedDecrement((LONG *)(local_50 + -4));
joined_r0x007a0f91:
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
      }
    }
    if ((local_4c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_4c + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_4c + -4,DAT_011e86d8);
    }
    local_4 = local_4 & 0xffffff00;
    IO::Stream::ctor_dtor();
  }
  ExceptionList = local_c;
  return param_1;
}



// 007a1040  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  undefined4 local_662c;
  undefined **local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56c79;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_662c;
  ExceptionList = &local_c;
  ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x6638U);
  local_4 = 0;
  if ((in_ECX[2] == 0) && ((DAT_01277b08 != *in_ECX || (DAT_01277b0c != in_ECX[1])))) {
    local_662c = std::bad_alloc::ctor_dtor(0x38);
    local_4._0_1_ = 1;
    if (local_662c == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = IO::Resource::ctor_dtor(in_ECX,1,1);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    iVar3 = std::bad_alloc::ctor_dtor(uVar2,&local_6628);
    in_ECX[3] = iVar3;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    *(undefined4 *)(in_ECX[3] + 8) = uVar2;
    in_ECX[2] = *(int *)in_ECX[3];
    if (0 < local_661c) {
      Stub_ReturnVoid();
      iVar3 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
      if (iVar3 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_662c);
  return;
}



// 007a11a0  Connect_CheckThreeParams

/* AI name (med): three Connect ParamErrorBase checks, all must pass */

undefined4 Connect_CheckThreeParams(void)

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



// 007a11e0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 local_6630 [2];
  undefined1 auStack_662e [2];
  undefined1 local_662c [4];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56cd1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6630;
  ExceptionList = &local_c;
  ctor_dtor(DAT_01106d90 ^ (uint)(local_6630 + -0xc));
  local_4 = 0;
  Obj_ClearPtrField();
  local_4._0_1_ = 1;
  uVar3 = Queue_DrainRingBuffer_004b5380(local_662c);
  local_4._0_1_ = 2;
  piVar4 = (int *)RefTable_ExchangeCas(uVar3);
  iVar1 = *piVar4;
  local_4 = CONCAT31(local_4._1_3_,1);
  RefTable_ReleaseThis();
  while (iVar1 != 0) {
    Sync_LockedDispatch(1);
    uVar3 = Queue_DrainRingBuffer_004b5380(local_662c);
    local_4._0_1_ = 2;
    piVar4 = (int *)RefTable_ExchangeCas(uVar3);
    iVar1 = *piVar4;
    local_4 = CONCAT31(local_4._1_3_,1);
    RefTable_ReleaseThis();
  }
  local_4 = local_4 & 0xffffff00;
  RefTable_ReleaseThis();
  *(undefined1 *)(in_ECX + 0x1e4) = 1;
  cVar2 = ctor_dtor();
  if ((cVar2 != '\0') && (cVar2 = ctor_dtor(), cVar2 != '\0')) {
    ctor_dtor();
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6630);
  return;
}



// 007a1380  ParamErr_InitAndCheck

/* AI guess (low): ParamErr_InitAndCheck - sets flag and runs three parameter error checks
   AI name (med): Sets flag and runs three parameter error checks */

void ParamErr_InitAndCheck(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1e4) = 1;
  cVar1 = Connect::ParamErrorBase::ctor_dtor();
  if (cVar1 != '\0') {
    cVar1 = Connect::ParamErrorBase::ctor_dtor();
    if (cVar1 != '\0') {
      Connect::ParamErrorBase::ctor_dtor();
      return;
    }
  }
  return;
}



// 007a13c0  Actor_CreateRigidBodies

/* AI guess (low): Actor_InitEventSet - sets flag and sends three events
   AI name (med): Sets flag and creates three rigid bodies */

undefined1 Actor_CreateRigidBodies(void)

{
  undefined2 uVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x1c8) == '\0') && (DAT_012790c4 != 0)) {
    Connect_CheckThreeParams();
    uVar1 = *(undefined2 *)(in_ECX + 4);
    Physics_CreateRigidBody(10,uVar1);
    Physics_CreateRigidBody(0x15,uVar1);
    Physics_CreateRigidBody(0x14,uVar1);
    *(undefined1 *)(in_ECX + 0x1c8) = 1;
    return 1;
  }
  return 1;
}



// 007a1420  sr::srSector::vf25

void sr::srSector::vf25(int param_1)

{
  int in_ECX;
  int local_10;
  
  if ((param_1 * 4 | *(uint *)(in_ECX + 0x10c)) == 0xc0) {
    Actor_CreateRigidBodies();
  }
  local_10 = *(int *)(in_ECX + 0x124);
  if (0 < local_10) {
    do {
      Obj_AdjustCounterAndNotify(*(undefined2 *)(in_ECX + 0x140),param_1);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  Adept::SectorMap::vf25(param_1);
  return;
}



// 007a1530  sr::srSector::vf27

void sr::srSector::vf27(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  uint local_c;
  
  Connect::ParamErrorBase::ctor_dtor(1);
  iVar2 = Obj_GetByHandle();
  uVar3 = 0;
  local_c = 0;
  if (*(int *)(iVar2 + 0x178) != 0) {
    do {
      uVar4 = *(uint *)(*(int *)(iVar2 + 0x174) + uVar3 * 4) & 0xffff;
      piVar5 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
      if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(iVar2 + 0x174) + uVar3 * 4)) {
        piVar5 = (int *)0x0;
      }
      if ((*(uint *)(*(int *)(in_ECX + 0x130) + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) != 0)
      {
        piVar5[0x80] = piVar5[0x80] + 1;
      }
      if ((*(uint *)(*(int *)(in_ECX + 0x1dc) + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) != 0)
      {
        piVar5[0x81] = piVar5[0x81] + 1;
      }
      if ((piVar5[0x80] < 1) && (DAT_01957940 != '\0')) {
        if ((0 < piVar5[0x81]) && ((char)piVar5[0x79] == '\0')) {
          *(undefined1 *)(piVar5 + 0x79) = 1;
          cVar1 = Connect::ParamErrorBase::ctor_dtor();
          if ((cVar1 != '\0') && (cVar1 = Connect::ParamErrorBase::ctor_dtor(), cVar1 != '\0')) {
            Connect::ParamErrorBase::ctor_dtor();
          }
        }
      }
      else {
        if ((char)piVar5[0x79] == '\0') {
          *(undefined1 *)(piVar5 + 0x79) = 1;
          cVar1 = Connect::ParamErrorBase::ctor_dtor();
          if ((cVar1 != '\0') && (cVar1 = Connect::ParamErrorBase::ctor_dtor(), cVar1 != '\0')) {
            Connect::ParamErrorBase::ctor_dtor();
          }
        }
        if (piVar5[0x43] != 0x30) {
          (**(code **)(*piVar5 + 0x94))(0x30);
        }
      }
      local_c = local_c + 1;
      uVar3 = local_c & 0xffff;
    } while (uVar3 < *(uint *)(iVar2 + 0x178));
  }
  return;
}



// 007a16c0  Cache_NotifyMatchingEntries

/* AI guess (low): Class_NotifyMatchingObjects - iterates list, notifies matching entries
   AI name (med): Iterates cache entries, notifies matching references */

void Cache_NotifyMatchingEntries(void)

{
  char cVar1;
  int iVar2;
  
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



// 007a1730  sr::srSector::ctor_dtor

void sr::srSector::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e56da2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0xb;
  Queue_DrainAndRelease(uVar1);
  Queue_DrainAndRelease();
  Queue_DrainAndRelease();
  Queue_DrainAndRelease();
  Queue_DrainAndRelease();
  Queue_DrainAndRelease();
  Queue_DrainAndRelease();
  Queue_DrainItems();
  Obj_ReleaseMembers();
  Obj_ReleaseMembers();
  Obj_ReleaseMembers();
  local_4._0_1_ = 10;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 9;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 8;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 7;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 6;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 5;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 4;
  Node_UnlinkAndDelete();
  local_4 = CONCAT31(local_4._1_3_,3);
  TableRef_ReleaseEntry();
  Class_ClearPtrArray();
  if (in_ECX[0x77] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x77],DAT_011e86d8);
  }
  if (in_ECX[0x75] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x75],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Obj_DestroyMembers();
  ExceptionList = local_c;
  return;
}



// 007a18c0  sr::srSector::vf01

void sr::srSector::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957964);
  std::bad_alloc::ctor_dtor(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
    uVar1 = Registry_PruneInvalidList();
    *(undefined4 *)(in_ECX + 0x288) = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x210,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x180,8);
    if (&UNK_00dfffff < (undefined *)(*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x198,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1b0,8);
    }
    Cache_FindOrCreatePush(in_ECX + 0x210,0);
  }
  return;
}



// 007a19a0  sr::srSector::vf00

void sr::srSector::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007a19d0  sr::srSector::vf33

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::srSector::vf33(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  int iVar8;
  undefined1 auStack_4a [2];
  int iStack_48;
  int *local_44;
  undefined4 local_40;
  LPCRITICAL_SECTION local_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  void *pvStack_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e56dc8;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_4a + -0xe);
  ExceptionList = &local_14;
  if (DAT_01102258 != '\0') {
    *(uint *)(param_1 + 0x2c4) = (uint)*(ushort *)(in_ECX + 0x50);
    *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
  }
  if (DAT_01102254 != '\0') {
    if (DAT_01102258 != '\0') {
      *(undefined1 *)(param_1 + 0x2c1) = 1;
      *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x2d8) = 0;
      *(undefined4 *)(param_1 + 0x2dc) = 0;
    }
    local_3c = (LPCRITICAL_SECTION)(in_ECX + 0x3c);
    EnterCriticalSection(local_3c);
    local_44 = in_ECX + 0x38;
    local_c = 0;
    local_40 = 0;
    List_RemoveMatchingEntries();
    iVar5 = List_PruneAndGetFirst();
    while (iVar5 != 0) {
      Table_PruneInvalidNodes();
      cVar3 = Interact_TryApplyByFlags(iVar5,param_1,param_2,param_3,param_4);
      if (cVar3 == '\0') {
        _DAT_01957948 = _DAT_01957948 + 1;
      }
      else {
        _DAT_01957944 = _DAT_01957944 + 1;
      }
      iVar5 = List_PruneAndGetFirst();
    }
    local_c = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
    if (DAT_01102258 != '\0') {
      *(undefined1 *)(param_1 + 0x2c1) = 0;
    }
  }
  Wrap_DispatchWithFallback(param_1,(short)in_ECX[0x50]);
  iVar5 = (**(code **)(*in_ECX + 0x70))(param_1,param_2,1,uVar4);
  if (iVar5 != 0) {
    *(uint *)(iVar5 + 0x20) = (uint)(in_ECX + 0x73) & (in_ECX[0x73] < 1) - 1;
    Obj_InitOnce(param_1);
    if (DAT_01102255 != '\0') {
      piStack_34 = in_ECX + 0x86;
      iVar8 = 0;
      uStack_30 = 0;
      Cache_ReclaimStaleNodes();
      local_44 = in_ECX + 0x8a;
      local_40 = 0;
      Cache_ReclaimStaleNodes();
      iVar6 = Cache_FindNextEntry();
      if (iVar6 != 0) {
        do {
          Pool_ReleaseNodes();
          iStack_48 = Cache_FindNextEntry();
          Pool_ReleaseNodes();
          if (DAT_01102258 != '\0') {
            uVar1 = *(undefined4 *)(iStack_48 + 0x28);
            uVar2 = *(undefined4 *)(iStack_48 + 0x2c);
            *(int *)(param_1 + 0x2d0) = iVar8;
            iVar8 = iVar8 + 1;
            *(undefined4 *)(param_1 + 0x2d8) = uVar1;
            *(undefined4 *)(param_1 + 0x2dc) = uVar2;
          }
          Interact_TryApplyByFlags(iVar6,param_1,iVar5,param_3,param_4);
          iVar6 = Cache_FindNextEntry();
        } while (iVar6 != 0);
      }
      if (DAT_01102258 != '\0') {
        *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x2d8) = 0;
        *(undefined4 *)(param_1 + 0x2dc) = 0;
      }
      if (DAT_01102255 != '\0') {
        if (DAT_01102259 == '\0') {
          piStack_2c = in_ECX + 0x9a;
          iVar6 = 0;
          uStack_28 = 0;
          Cache_ReclaimStaleNodes();
          local_3c = (LPCRITICAL_SECTION)(in_ECX + 0x9e);
          uStack_38 = 0;
          Cache_ReclaimStaleNodes();
          iStack_48 = Cache_FindNextEntry();
          while (iStack_48 != 0) {
            Pool_ReleaseNodes();
            iVar8 = Cache_FindNextEntry();
            Pool_ReleaseNodes();
            if ((DAT_0110225c == -1) || (DAT_0110225c == iVar6)) {
              uVar1 = *(undefined4 *)(iVar8 + 0x2c);
              *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(iVar8 + 0x28);
              *(int *)(param_1 + 0x2d0) = iVar6;
              *(undefined4 *)(param_1 + 0x2dc) = uVar1;
              Interact_TryApplyByFlags(iStack_48,param_1,iVar5,param_3,param_4);
            }
            iVar6 = iVar6 + 1;
            iStack_48 = Cache_FindNextEntry();
          }
          iStack_48 = 0;
          if (DAT_01102258 != '\0') {
            *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x2d8) = 0;
            *(undefined4 *)(param_1 + 0x2dc) = 0;
          }
        }
        else {
          local_44 = in_ECX + 0x8e;
          local_40 = 0;
          Cache_ReclaimStaleNodes();
          iVar6 = Cache_FindNextEntry();
          while (iVar6 != 0) {
            Pool_ReleaseNodes();
            iStack_48 = 0;
            cVar3 = Obj_TryApplyAndNotify
                              (iVar6,param_1,iVar5,param_3,param_4,auStack_4a + -6,&iStack_48);
            if (cVar3 != '\0') {
              _DAT_01957950 = _DAT_01957950 + iStack_48;
            }
            iVar6 = Cache_FindNextEntry();
          }
        }
        _DAT_01957954 = _DAT_01957954 + *(int *)(param_1 + 0x22c);
      }
    }
    if ((DAT_01102257 != '\0') && (piVar7 = (int *)Handle_ResolveSelfD(), piVar7 != (int *)0x0)) {
      iVar6 = *(int *)(param_1 + 0x22c);
      (**(code **)(*piVar7 + 0x48))(param_1,iVar5);
      _DAT_01957958 = _DAT_01957958 + (*(int *)(param_1 + 0x22c) - iVar6);
    }
    Obj_SetModeFromHandle9(param_1);
    if (DAT_01102258 != '\0') {
      *(undefined4 *)(param_1 + 0x2c4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
    }
    *(undefined1 *)(param_3 + 0x30) = 1;
  }
  ExceptionList = pvStack_20;
  return;
}



// 007a1e50  Class_CtorAllocHandle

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



// 007a1ec0  Vec_InitAllocSentinel

/* AI guess (low): Vec_InitAllocNeg1 - allocates, zeroes count, sets index to -1
   AI name (med): Allocates storage, zeroes count, sets index -1 */

void Vec_InitAllocSentinel(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 007a1f30  Vec_InitEmptyCapMinusOne

/* AI guess (low): Vec_InitEmptyCapMinusOne - zeroes fields and sets capacity sentinel
   AI name (med): Allocates storage, zeroes count, sets sentinel */

void Vec_InitEmptyCapMinusOne(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 007a1f50  FUN_007a1f50

/* AI guess (low): Unk_Alloc_007a1f50 - Allocation with bad_alloc check, no other evidence
   AI guess (low): Unk_InitAllocSentinel - Same alloc-and-sentinel init, no other evidence
   AI guess (low): Init_AllocSentinelD - Allocates object, zeroes field, sets sentinel -1; duplicate
    */

void FUN_007a1f50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 007a1fc0  sr::srSector::ctor_dtor

void sr::srSector::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56e92;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  Obj_InitFieldsAfterBase(param_1);
  *in_ECX = vftable;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x82] = 0;
  local_4 = 4;
  in_ECX[0x84] = 0;
  in_ECX[0x85] = 0;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x87] = uVar2;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0xffffffff;
  local_4._0_1_ = 5;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x8b] = uVar2;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0xffffffff;
  local_4._0_1_ = 6;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x8f] = uVar2;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0xffffffff;
  local_4._0_1_ = 7;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x93] = uVar2;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0xffffffff;
  local_4._0_1_ = 8;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x97] = uVar2;
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0xffffffff;
  local_4._0_1_ = 9;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x9b] = uVar2;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0xffffffff;
  local_4._0_1_ = 10;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x9f] = uVar2;
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,0xb);
  if ((((&DAT_011e8cf4)[(in_ECX[0x82] & 0xffff) * 2] == in_ECX[0x82]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x82] & 0xffff) * 2] != 0)) &&
     (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x82] & 0xffff) * 2] + 0xc)),
     LVar3 == 0)) {
    ::TestNode::vf07();
  }
  in_ECX[0x82] = 0;
  *(undefined1 *)(in_ECX + 0x72) = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[0x60] = DAT_01277b08;
  in_ECX[0x61] = DAT_01277b0c;
  in_ECX[100] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x66] = DAT_01277b08;
  in_ECX[0x67] = DAT_01277b0c;
  in_ECX[0x6a] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x6c] = DAT_01277b08;
  in_ECX[0x6d] = DAT_01277b0c;
  in_ECX[0x70] = 0;
  in_ECX[0xa2] = 0;
  *(undefined1 *)(in_ECX + 0x79) = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x80] = 0;
  ExceptionList = local_c;
  return;
}



// 007a2250  sr::srSector::vf34

void sr::srSector::vf34(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  int *piVar7;
  void *unaff_EDI;
  undefined4 local_20;
  int local_1c;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56eb8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar5 = *(int *)(in_ECX + 0x21c);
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
  iVar1 = *(int *)(local_1c + 0x22c);
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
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
  (**(code **)(*DAT_012799ac + 8))(piVar7,unaff_EBX);
  ExceptionList = unaff_EDI;
  return;
}



// 007a23c0  sr::srSector::vf30

void sr::srSector::vf30(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  iVar1 = in_ECX + 0x238;
  Queue_DrainAndRelease();
  std::bad_alloc::ctor_dtor(param_1,in_ECX + 0x248,in_ECX + 600,iVar1);
  local_18 = in_ECX + 0x228;
  local_1c = in_ECX + 0x218;
  Physics_BuildAggregateShapes(local_1c,local_18,iVar1,*(undefined2 *)(in_ECX + 0x140));
  local_14 = in_ECX + 0x278;
  Physics_BuildAggregateShapes(in_ECX + 0x268,local_14,iVar1,*(undefined2 *)(in_ECX + 0x140));
  local_10 = local_1c;
  local_c = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    if (iVar1 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(in_ECX + 0x26c);
    iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    iVar1 = Cache_FindNextEntry();
  }
  local_c = 0;
  local_10 = local_18;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    if (iVar1 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(local_14 + 4);
    iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    iVar1 = Cache_FindNextEntry();
  }
  List_UnlinkAll();
  List_UnlinkAll();
  return;
}



// 007a2560  Map_InsertPlainKeyed

/* AI name (med): inserts node into tree keyed by value */

void Map_InsertPlainKeyed(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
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
  puStack_8 = &LAB_00e56ee8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar5 = *(int *)(in_ECX + 0x24c);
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
  iVar1 = *(int *)(local_1c + 0x25c);
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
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
  ExceptionList = local_14;
  return;
}



// 007a26e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e56f34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102260,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::srSector");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279218,0x11,0xf,0xe,&DAT_00f4ad8c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007a26b0;
  DAT_01957964 = puVar1;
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



// 007a27e0  Global_ReleaseSingleton_01957970

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_01957970(void)

{
  if (DAT_01957970 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957970)(1);
  }
  DAT_01957970 = (undefined4 *)0x0;
  return;
}



// 007a2990  Table_GetEntry16

/* AI name (med): Fetches 16-byte entry from one of three tables by index */

void Table_GetEntry16(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                     undefined4 *param_6)

{
  undefined4 *puVar1;
  int in_ECX;
  
  param_3 = param_3 * 0x10;
  if (param_2 == -2) {
    puVar1 = (undefined4 *)(param_3 + *(int *)(in_ECX + 0x24));
  }
  else if (param_2 < 0) {
    puVar1 = (undefined4 *)(param_3 + *(int *)(param_1 * 0x40 + 0x30 + *(int *)(in_ECX + 0xc)));
  }
  else {
    puVar1 = (undefined4 *)(param_3 + *(int *)(*(int *)(in_ECX + 0x14) + param_2 * 8));
  }
  *param_6 = *puVar1;
  param_6[1] = puVar1[1];
  param_6[2] = puVar1[2];
  param_6[3] = puVar1[3];
  return;
}



// 007a29e0  Tree_TraverseBVH

/* AI name (med): Walks spatial tree nodes comparing bounds */

void Tree_TraverseBVH(float *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *in_ECX;
  
  iVar9 = *in_ECX;
  fVar2 = *param_1;
  piVar1 = (int *)(iVar9 + param_2 * 0x48);
  iVar12 = piVar1[8];
  iVar10 = in_ECX[2];
  fVar3 = *(float *)(iVar10 + iVar12 * 0xc);
  fVar4 = *(float *)(iVar10 + 4 + iVar12 * 0xc);
  fVar5 = *(float *)(iVar10 + 8 + iVar12 * 0xc);
  iVar12 = piVar1[0xf];
  fVar6 = *(float *)(iVar10 + iVar12 * 0xc);
  fVar7 = *(float *)(iVar10 + 4 + iVar12 * 0xc);
  fVar8 = *(float *)(iVar10 + 8 + iVar12 * 0xc);
  for (iVar12 = *(int *)(iVar9 + 0x44 + param_2 * 0x48); iVar12 == 0;
      iVar12 = *(int *)(iVar9 + 0x44 + iVar12 * 0x48)) {
    fVar4 = (fVar4 + fVar7) * 0.5;
    fVar3 = (fVar3 + fVar6) * 0.5;
    if (param_1[2] < (fVar5 + fVar8) * 0.5) {
      if (param_1[1] < fVar4) {
        if (fVar2 < fVar3) {
          iVar12 = *piVar1;
        }
        else {
          iVar12 = piVar1[4];
        }
      }
      else if (fVar2 < fVar3) {
        iVar12 = piVar1[2];
      }
      else {
        iVar12 = piVar1[6];
      }
    }
    else if (param_1[1] < fVar4) {
      if (fVar2 < fVar3) {
        iVar12 = piVar1[1];
      }
      else {
        iVar12 = piVar1[5];
      }
    }
    else if (fVar2 < fVar3) {
      iVar12 = piVar1[3];
    }
    else {
      iVar12 = piVar1[7];
    }
    piVar1 = (int *)(iVar9 + iVar12 * 0x48);
    iVar11 = piVar1[8];
    fVar3 = *(float *)(iVar10 + iVar11 * 0xc);
    fVar4 = *(float *)(iVar10 + 4 + iVar11 * 0xc);
    fVar5 = *(float *)(iVar10 + 8 + iVar11 * 0xc);
    iVar11 = piVar1[0xf];
    fVar6 = *(float *)(iVar10 + iVar11 * 0xc);
    fVar7 = *(float *)(iVar10 + 4 + iVar11 * 0xc);
    fVar8 = *(float *)(iVar10 + 8 + iVar11 * 0xc);
  }
  return;
}



// 007a2b50  Curve_EvaluateSegmentPoint

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Finds segment by distance, interpolates keyed point; truncated */

int Curve_EvaluateSegmentPoint(float *param_1,float *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  int local_dc;
  double local_d0;
  float local_c8;
  double local_c0;
  float local_b8;
  float local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_88;
  float local_84;
  undefined1 local_80 [124];
  
  if (*(int *)(in_ECX + 0x54) == 0) {
    Obj_CopyRecordSpan(&DAT_01957978);
    param_3[4] = DAT_011022c0;
    param_3[5] = DAT_011022c4;
    param_3[6] = DAT_011022c8;
    *param_3 = DAT_011022b0;
    param_3[1] = DAT_011022b4;
    param_3[2] = DAT_011022b8;
    param_3[3] = DAT_011022bc;
    return param_4;
  }
  local_ac = Tree_TraverseBVH(param_1,param_4);
  iVar5 = *(int *)(*(int *)(in_ECX + 0x50) + 0x20 + local_ac * 0x48);
  iVar1 = *(int *)(in_ECX + 0x50) + local_ac * 0x48;
  iVar8 = *(int *)(in_ECX + 0x58);
  fVar12 = *(float *)(iVar8 + iVar5 * 0xc);
  fVar11 = *(float *)(iVar8 + 4 + iVar5 * 0xc);
  fVar9 = *(float *)(iVar8 + 8 + iVar5 * 0xc);
  iVar5 = *(int *)(iVar1 + 0x3c);
  fVar12 = (*param_1 - fVar12) / (*(float *)(iVar8 + iVar5 * 0xc) - fVar12);
  fVar11 = (param_1[1] - fVar11) / (*(float *)(iVar8 + 4 + iVar5 * 0xc) - fVar11);
  fVar9 = (param_1[2] - fVar9) / (*(float *)(iVar8 + 8 + iVar5 * 0xc) - fVar9);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  if (0.0 <= fVar11) {
    if (1.0 < fVar11) {
      fVar11 = 1.0;
    }
  }
  else {
    fVar11 = 0.0;
  }
  if (0.0 <= fVar9) {
    if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
  }
  else {
    fVar9 = 0.0;
  }
  fVar12 = fVar12 * 3.0 * fVar12 - fVar12 * 2.0 * fVar12 * fVar12;
  fVar16 = fVar11 * 3.0 * fVar11 - fVar11 * 2.0 * fVar11 * fVar11;
  fVar11 = fVar9 * 3.0 * fVar9 - fVar9 * 2.0 * fVar9 * fVar9;
  dVar10 = (1.0 - (double)fVar12) * (1.0 - (double)fVar16);
  local_d0 = 1.0 - (double)fVar11;
  fVar9 = (float)((double)fVar11 * dVar10);
  dVar14 = (double)fVar16 * (1.0 - (double)fVar12);
  fVar13 = (float)((double)fVar11 * dVar14);
  dVar17 = (double)fVar12 * (1.0 - (double)fVar16);
  fVar15 = (float)(dVar17 * local_d0);
  local_c0 = (double)fVar16 * (double)fVar12;
  local_c8 = (float)(local_d0 * dVar10);
  fVar12 = (float)(dVar14 * local_d0);
  fVar16 = (float)((double)fVar11 * dVar17);
  local_88 = (float)(local_c0 * local_d0);
  local_84 = (float)((double)fVar11 * local_c0);
  local_dc = 0;
  pfVar7 = param_2;
  do {
    iVar5 = 0;
    do {
      local_a4 = *(float *)(*(int *)(in_ECX + 0x60) +
                           (iVar5 + (local_dc + *(int *)(iVar1 + 0x20) * 2 + *(int *)(iVar1 + 0x20))
                                    * 9) * 4) * local_c8;
      *pfVar7 = local_a4;
      local_a4 = *(float *)(*(int *)(in_ECX + 0x60) +
                           (iVar5 + (local_dc + *(int *)(iVar1 + 0x24) * 2 + *(int *)(iVar1 + 0x24))
                                    * 9) * 4) * fVar9 + local_a4;
      *pfVar7 = local_a4;
      local_a4 = *(float *)(*(int *)(in_ECX + 0x60) +
                           (iVar5 + (local_dc + *(int *)(iVar1 + 0x28) * 2 + *(int *)(iVar1 + 0x28))
                                    * 9) * 4) * fVar12 + local_a4;
      *pfVar7 = local_a4;
      local_a8 = *(float *)(*(int *)(in_ECX + 0x60) +
                           (iVar5 + (local_dc + *(int *)(iVar1 + 0x2c) * 2 + *(int *)(iVar1 + 0x2c))
                                    * 9) * 4) * fVar13 + local_a4;
      *pfVar7 = local_a8;
      local_b0 = *(float *)(*(int *)(in_ECX + 0x60) +
                           (iVar5 + (local_dc + *(int *)(iVar1 + 0x30) * 2 + *(int *)(iVar1 + 0x30))
                                    * 9) * 4) * fVar15 + local_a8;
      *pfVar7 = local_b0;
      fVar11 = *(float *)(*(int *)(in_ECX + 0x60) +
                         (iVar5 + (local_dc + *(int *)(iVar1 + 0x34) * 2 + *(int *)(iVar1 + 0x34)) *
                                  9) * 4) * fVar16 + local_b0;
      *pfVar7 = fVar11;
      local_c0 = (double)CONCAT44(local_c0._4_4_,fVar11);
      fVar11 = *(float *)(*(int *)(in_ECX + 0x60) +
                         (iVar5 + (local_dc + *(int *)(iVar1 + 0x38) * 2 + *(int *)(iVar1 + 0x38)) *
                                  9) * 4) * local_88 + fVar11;
      *pfVar7 = fVar11;
      local_d0 = (double)CONCAT44(local_d0._4_4_,fVar11);
      *pfVar7 = *(float *)(*(int *)(in_ECX + 0x60) +
                          (iVar5 + (local_dc + *(int *)(iVar1 + 0x3c) * 2 + *(int *)(iVar1 + 0x3c))
                                   * 9) * 4) * local_84 + fVar11;
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar5 < 9);
    local_dc = local_dc + 1;
  } while (local_dc < 3);
  iVar5 = *(int *)(in_ECX + 0x68);
  iVar8 = *(int *)(iVar1 + 0x20) * 0x20;
  fVar2 = *(float *)(iVar8 + 0x10 + iVar5) * local_c8;
  fVar3 = *(float *)(iVar8 + 0x14 + iVar5) * local_c8;
  local_c8 = *(float *)(iVar8 + iVar5 + 0x18) * local_c8;
  param_3[6] = local_c8;
  param_3[4] = fVar2;
  param_3[5] = fVar3;
  pfVar7 = (float *)(param_3 + 4);
  iVar8 = *(int *)(iVar1 + 0x24) * 0x20;
  iVar5 = iVar8 + 0x10 + *(int *)(in_ECX + 0x68);
  local_b8 = *(float *)(iVar5 + 8) * fVar9;
  fVar2 = fVar9 * *(float *)(iVar8 + 0x10 + *(int *)(in_ECX + 0x68)) + fVar2;
  fVar3 = *(float *)(iVar5 + 4) * fVar9 + fVar3;
  param_3[6] = local_b8 + local_c8;
  *pfVar7 = fVar2;
  param_3[5] = fVar3;
  iVar8 = *(int *)(iVar1 + 0x28) * 0x20;
  iVar5 = iVar8 + 0x10 + *(int *)(in_ECX + 0x68);
  fVar9 = *(float *)(iVar8 + 0x10 + *(int *)(in_ECX + 0x68)) * fVar12;
  local_c0 = (double)CONCAT44(local_c0._4_4_,fVar9);
  fVar11 = *(float *)(iVar5 + 8);
  fVar3 = *(float *)(iVar5 + 4) * fVar12 + fVar3;
  param_3[5] = fVar3;
  fVar9 = fVar9 + fVar2;
  *pfVar7 = fVar9;
  fVar2 = fVar11 * fVar12 + local_b8 + local_c8;
  param_3[6] = fVar2;
  iVar5 = *(int *)(iVar1 + 0x2c) * 0x20;
  fVar4 = *(float *)(iVar5 + 0x10 + *(int *)(in_ECX + 0x68)) * fVar13;
  iVar5 = iVar5 + 0x10 + *(int *)(in_ECX + 0x68);
  local_d0 = (double)CONCAT44(local_d0._4_4_,fVar4);
  fVar12 = *(float *)(iVar5 + 4);
  fVar11 = *(float *)(iVar5 + 8);
  fVar4 = fVar4 + fVar9;
  *pfVar7 = fVar4;
  fVar3 = fVar12 * fVar13 + fVar3;
  param_3[5] = fVar3;
  fVar2 = fVar11 * fVar13 + fVar2;
  param_3[6] = fVar2;
  iVar8 = *(int *)(iVar1 + 0x30) * 0x20;
  iVar5 = iVar8 + 0x10 + *(int *)(in_ECX + 0x68);
  fVar12 = *(float *)(iVar5 + 8);
  fVar4 = *(float *)(iVar8 + 0x10 + *(int *)(in_ECX + 0x68)) * fVar15 + fVar4;
  fVar3 = *(float *)(iVar5 + 4) * fVar15 + fVar3;
  *pfVar7 = fVar4;
  param_3[5] = fVar3;
  fVar2 = fVar12 * fVar15 + fVar2;
  param_3[6] = fVar2;
  iVar8 = *(int *)(iVar1 + 0x34) * 0x20;
  iVar5 = iVar8 + 0x10 + *(int *)(in_ECX + 0x68);
  fVar12 = *(float *)(iVar5 + 4);
  fVar11 = *(float *)(iVar5 + 8);
  fVar4 = *(float *)(iVar8 + 0x10 + *(int *)(in_ECX + 0x68)) * fVar16 + fVar4;
  *pfVar7 = fVar4;
  fVar3 = fVar12 * fVar16 + fVar3;
  param_3[5] = fVar3;
  fVar2 = fVar11 * fVar16 + fVar2;
  param_3[6] = fVar2;
  iVar8 = *(int *)(iVar1 + 0x38) * 0x20;
  iVar5 = iVar8 + 0x10 + *(int *)(in_ECX + 0x68);
  fVar4 = *(float *)(iVar8 + 0x10 + *(int *)(in_ECX + 0x68)) * local_88 + fVar4;
  fVar3 = *(float *)(iVar5 + 4) * local_88 + fVar3;
  fVar2 = *(float *)(iVar5 + 8) * local_88 + fVar2;
  *pfVar7 = fVar4;
  param_3[5] = fVar3;
  param_3[6] = fVar2;
  iVar5 = *(int *)(iVar1 + 0x3c) * 0x20;
  iVar1 = iVar5 + 0x10 + *(int *)(in_ECX + 0x68);
  fVar4 = *(float *)(iVar5 + 0x10 + *(int *)(in_ECX + 0x68)) * local_84 + fVar4;
  fVar3 = *(float *)(iVar1 + 4) * local_84 + fVar3;
  fVar2 = *(float *)(iVar1 + 8) * local_84 + fVar2;
  fVar12 = 1.0 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  *pfVar7 = fVar4 * fVar12;
  param_3[5] = fVar3 * fVar12;
  param_3[6] = fVar2 * fVar12;
  if ((_DAT_01942c50 & 1) == 0) {
    _DAT_01942c50 = _DAT_01942c50 | 1;
    DAT_01942c40 = 0;
    DAT_01942c44 = 0;
    DAT_01942c48 = 0;
    DAT_01942c4c = 0x3f800000;
  }
  SH_BuildBandCoefficients(local_80,param_2,&DAT_01942c40);
  puVar6 = (undefined4 *)Color_ApplyMatrixAndLuma(&local_d0,local_80,pfVar7);
  *param_3 = *puVar6;
  param_3[1] = puVar6[1];
  param_3[2] = puVar6[2];
  param_3[3] = puVar6[3];
  return local_ac;
}



// 007a3940  Vec_ResizeElems72

/* AI name (med): resizes array of 0x48-byte elements, copy and free */

int * Vec_ResizeElems72(int *param_1)

{
  int iVar1;
  uint unaff_EBP;
  uint uVar2;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_EBP != unaff_retaddr[1]) {
    if ((int)unaff_EBP < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBP * 0x48 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBP * 0x48),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_EBP < unaff_retaddr[1]) {
        uVar2 = unaff_EBP;
      }
      if (uVar2 != 0) {
        iVar1 = uVar2 * 0x48;
        do {
          iVar1 = iVar1 + -0x48;
          uVar2 = uVar2 - 1;
          Struct_CopyFrom18Dwords(*unaff_retaddr + iVar1);
        } while (uVar2 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_EBP;
  }
  if (0 < (int)unaff_EBP) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0x48);
  }
  return param_1;
}



// 007a3a30  Vec_ResizeStride12

/* AI name (med): Reallocates 0xc-byte element array to new count */

int * Vec_ResizeStride12(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  int *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (in_ECX != unaff_retaddr[1]) {
    if ((int)in_ECX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)in_ECX * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)in_ECX * 0xc),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar6 = unaff_retaddr[1];
      if ((int)in_ECX < unaff_retaddr[1]) {
        uVar6 = in_ECX;
      }
      if (uVar6 != 0) {
        puVar4 = (undefined4 *)(iVar2 + 8 + uVar6 * 0xc);
        do {
          puVar5 = puVar4 + -3;
          puVar3 = (undefined4 *)((int)puVar5 + *unaff_retaddr + (-8 - iVar2));
          uVar6 = uVar6 - 1;
          puVar4[-5] = *puVar3;
          puVar4[-4] = puVar3[1];
          *puVar5 = puVar3[2];
          puVar4 = puVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar2;
    unaff_retaddr[1] = in_ECX;
  }
  if (0 < (int)in_ECX) {
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0xc);
  }
  return piVar1;
}



// 007a3b20  Vec_ResizeRecords0x6c

/* AI name (med): Resizes 0x6c-byte record vector, destroys old */

int * Vec_ResizeRecords0x6c(int *param_1)

{
  int iVar1;
  uint unaff_ESI;
  uint uVar2;
  int *unaff_retaddr;
  undefined1 local_8 [8];
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x6c >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x6c),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar2 = unaff_ESI;
      }
      if (uVar2 != 0) {
        iVar1 = uVar2 * 0x6c;
        do {
          iVar1 = iVar1 + -0x6c;
          uVar2 = uVar2 - 1;
          Obj_CopyRecordSpan(*unaff_retaddr + iVar1);
        } while (uVar2 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0x6c);
  }
  return param_1;
}



// 007a3c60  Obj_FreeFourPointers

/* AI name (med): Frees four owned pointers when nonzero */

void Obj_FreeFourPointers(void)

{
  int *in_ECX;
  
  if (in_ECX[6] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[6],DAT_011e86d8);
  }
  if (in_ECX[4] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
  }
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007a3cc0  Vec_ResizeFillNeg1

/* AI name (med): grows 16-byte element vector, fills with -1.0f */

void Vec_ResizeFillNeg1(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  
  uVar7 = param_1[1];
  if ((int)uVar7 <= param_2) {
    uVar1 = param_2 + 1;
    if (uVar1 != uVar7) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*param_1,DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (*param_1 != 0) {
        uVar7 = param_1[1];
        if ((int)uVar1 < param_1[1]) {
          uVar7 = uVar1;
        }
        if (uVar7 != 0) {
          puVar4 = (undefined4 *)(uVar7 * 0x10 + 8 + iVar2);
          do {
            puVar5 = puVar4 + -4;
            puVar3 = (undefined4 *)((int)puVar5 + *param_1 + (-8 - iVar2));
            uVar7 = uVar7 - 1;
            puVar4[-6] = *puVar3;
            puVar4[-5] = puVar3[1];
            *puVar5 = puVar3[2];
            puVar4[-3] = puVar3[3];
            puVar4 = puVar5;
          } while (uVar7 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*param_1,DAT_011e86d8);
      }
      *param_1 = iVar2;
      param_1[1] = uVar1;
    }
    if (3 < (int)(uVar1 - uVar7)) {
      iVar2 = uVar7 << 4;
      iVar6 = ((uVar1 - uVar7) - 4 >> 2) + 1;
      uVar7 = uVar7 + iVar6 * 4;
      do {
        *(undefined4 *)(iVar2 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 4 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 8 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x10 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x14 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x18 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x1c + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x20 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x24 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x28 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x2c + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x30 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x34 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x38 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x3c + *param_1) = 0xbf800000;
        iVar2 = iVar2 + 0x40;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if ((int)uVar7 < (int)uVar1) {
      iVar2 = uVar7 << 4;
      iVar6 = uVar1 - uVar7;
      do {
        *(undefined4 *)(iVar2 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 4 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 8 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xbf800000;
        iVar2 = iVar2 + 0x10;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}



// 007a3e80  Table_LookupVec4Pair

/* AI name (med): finds pair, returns vec4 or default */

void Table_LookupVec4Pair(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x20)) {
    piVar1 = *(int **)(in_ECX + 0x1c);
    piVar3 = piVar1;
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        *param_3 = piVar1[iVar2 * 8 + 4];
        param_3[1] = piVar1[iVar2 * 8 + 5];
        param_3[2] = piVar1[iVar2 * 8 + 6];
        param_3[3] = piVar1[iVar2 * 8 + 7];
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < *(int *)(in_ECX + 0x20));
  }
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  *param_3 = DAT_01279bc0;
  param_3[1] = DAT_01279bc4;
  param_3[2] = DAT_01279bc8;
  param_3[3] = DAT_01279bcc;
  return;
}



// 007a3f60  Scene_CopyFlaggedNodeValue

/* AI guess (low): Scene_CopyFlaggedNodeValue - Copies value when flags 0x2000 and 0x40000 set
   AI name (med): Copies value when two flag bits are set */

void Scene_CopyFlaggedNodeValue(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int in_ECX;
  
  if ((((*(int *)(param_1 + 0x150) == 1) || (*(int *)(param_1 + 0x150) == 2)) &&
      ((*(uint *)(param_1 + 0x84) & 0x2000) != 0)) &&
     (((*(uint *)(param_1 + 0x84) & 0x40000) != 0 &&
      ((iVar1 = Obj_GetIndexedValue(param_2,0xffffffff), iVar1 != 0 || (param_4 != '\0')))))) {
    *(undefined4 *)(*(int *)(param_2 * 0x40 + 0x38 + *(int *)(in_ECX + 0xc)) + param_3 * 4) =
         *(undefined4 *)(param_1 + 4);
  }
  return;
}



// 007a4040  Stream_SerializeTransform

/* AI name (med): writes two float blocks and two dwords via stream */

int * Stream_SerializeTransform(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 8;
  iVar2 = param_2;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = param_2 + 0x20;
  iVar1 = 8;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x40,4);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x44,4);
  return param_1;
}



// 007a40b0  Matrix_FillVirtual3x9

/* AI guess (low): Matrix_FillFromVtable - calls vfunc 0x18 for 3x9 block of values
   AI name (med): Calls vtable slot 0x18 over 3x9 block */

int * Matrix_FillVirtual3x9(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    iVar1 = 9;
    do {
      (**(code **)(*param_1 + 0x18))(param_2,4);
      param_2 = param_2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



// 007a40f0  Archive_SerializeMatrix3x9

/* AI name (med): serializes 3x9 floats via vtable */

int * Archive_SerializeMatrix3x9(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    iVar1 = 9;
    do {
      (**(code **)(*param_1 + 0x1c))(param_2,4);
      param_2 = param_2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



// 007a43d0  Vec_Resize32Byte

/* AI name (med): Grows 32-byte element array, copies elements */

void Vec_Resize32Byte(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x20 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x20),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar2;
    in_ECX[1] = uVar1;
    return;
  }
  uVar6 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar6 = uVar1;
  }
  if (uVar6 != 0) {
    puVar4 = (undefined4 *)(uVar6 * 0x20 + 0x18 + iVar2);
    do {
      puVar5 = puVar4 + -8;
      puVar3 = (undefined4 *)((int)puVar5 + *in_ECX + (-0x18 - iVar2));
      uVar6 = uVar6 - 1;
      puVar4[-0xe] = *puVar3;
      puVar4[-0xd] = puVar3[1];
      puVar4[-10] = puVar3[4];
      puVar4[-9] = puVar3[5];
      *puVar5 = puVar3[6];
      puVar4[-7] = puVar3[7];
      puVar4 = puVar5;
    } while (uVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 007a44e0  Vec_ReadStreamRecords32

/* AI guess (low): Class_ReadStreamVal - Reads values via vtable then stores
   AI guess (low): Vec_ReadStreamRecords0x20 - Reads stream values into resized 0x20-byte record
   array
   AI name (med): Reads stream into resized 32-byte record array */

int * Vec_ReadStreamRecords32(int *param_1)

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
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x20 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x20),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar5 = unaff_ESI;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)(uVar5 * 0x20 + 0x18 + iVar1);
        do {
          puVar4 = puVar3 + -8;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-0x18 - iVar1));
          uVar5 = uVar5 - 1;
          puVar3[-10] = puVar2[4];
          puVar3[-9] = puVar2[5];
          *puVar4 = puVar2[6];
          puVar3[-0xe] = *puVar2;
          puVar3[-0xd] = puVar2[1];
          puVar3[-0xc] = puVar2[2];
          puVar3[-0xb] = puVar2[3];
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
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 5);
  }
  return param_1;
}



// 007a45e0  Archive_ReadVec3Array

/* AI name (med): reads count then elements of 0xC bytes */

int * Archive_ReadVec3Array(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 0xc);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0xc);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 007a4710  Vec_CopyRecords0x48

/* AI name (med): copies 0x48-byte records via helper loop */

int * Vec_CopyRecords0x48(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 0x48);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      Stream_SerializeTransform(param_1,*piVar1 + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x48;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 007a4780  Matrix_FillVirtual4x27

/* AI guess (low): Array_LoadCombinedFloats - Loads floats via vtable calls
   AI name (med): Calls vtable slot 0x1C over four 3x9 blocks */

int * Matrix_FillVirtual4x27(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int *piStack_4;
  
  local_8 = param_2[1];
  (**(code **)(*param_1 + 0x1c))(&local_8);
  (**(code **)(*param_1 + 0x10))(param_2[1] * 0x6c);
  iVar4 = 0;
  local_8 = 0;
  while( true ) {
    iVar3 = *param_2 + local_8;
    iVar2 = 3;
    do {
      iVar1 = 9;
      do {
        (**(code **)(*param_1 + 0x1c))(iVar3,4);
        iVar3 = iVar3 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_8 = local_8 + 0x6c;
    iVar4 = iVar4 + 1;
    if (3 < iVar4) break;
    param_2 = piStack_4;
  }
  return param_1;
}



// 007a4820  Archive_WriteEntryArray

/* AI name (med): Writes 0x20-stride entry array to archive */

int * Archive_WriteEntryArray(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *local_4;
  
  local_4 = (int *)param_2[1];
  uStack_14 = 4;
  ppiStack_18 = &local_4;
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x10))(param_2[1] << 5);
  iVar2 = 0;
  if (0 < unaff_EDI) {
    iVar3 = 0;
    while( true ) {
      iVar1 = *param_2;
      (**(code **)(*param_1 + 0x1c))(iVar1 + iVar3,0x10);
      (**(code **)(*param_1 + 0x1c))(iVar1 + iVar3 + 0x10,0xc);
      ppiStack_18 = (int **)0x0;
      (**(code **)(*param_1 + 0x1c))(&ppiStack_18,4);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x20;
      if (unaff_EDI <= iVar2) break;
      param_2 = local_4;
    }
  }
  return param_1;
}



// 007a48b0  Vec_InitFourComponents

/* AI name (med): calls four component init helpers */

undefined4 Vec_InitFourComponents(undefined4 param_1,int param_2)

{
  Vec_ResizeElems72(param_1,param_2);
  Vec_ResizeStride12(param_1,param_2 + 8);
  Vec_ResizeRecords0x6c(param_1,param_2 + 0x10);
  Vec_ReadStreamRecords32(param_1,param_2 + 0x18);
  return param_1;
}



// 007a4960  Vec_CopyAssign16B

/* AI name (med): copy-assigns 16-byte element array */

void Vec_CopyAssign16B(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 *puVar5;
  
  if (in_ECX != param_1) {
    uVar1 = param_1[1];
    if ((int)uVar1 < 1) {
      if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar1 != in_ECX[1]) {
        if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
        }
        in_ECX[1] = uVar1;
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
        *in_ECX = iVar3;
      }
      iVar3 = 0;
      if (0 < in_ECX[1]) {
        puVar5 = (undefined4 *)(iVar2 + 8);
        do {
          puVar4 = (undefined4 *)((int)puVar5 + *in_ECX + (-8 - iVar2));
          iVar3 = iVar3 + 1;
          *puVar4 = puVar5[-2];
          puVar4[1] = puVar5[-1];
          puVar4[2] = *puVar5;
          puVar4[3] = puVar5[1];
          puVar5 = puVar5 + 4;
        } while (iVar3 < in_ECX[1]);
      }
    }
  }
  return;
}



// 007a4a70  Vec_DestroyArray

/* AI name (med): Destroys array elements then frees */

void Vec_DestroyArray(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// 007a4bf0  sr::LightingEnv::ctor_dtor

void sr::LightingEnv::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0xbf800000;
  in_ECX[0xc] = 0x41000000;
  in_ECX[0xd] = 0x40800000;
  in_ECX[0xe] = 0x42480000;
  in_ECX[0xf] = 0x40000000;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  return;
}



// 007a4cb0  sr::LightingEnv::ctor_dtor

void sr::LightingEnv::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e56f63;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  Obj_FreeFourPointers(uVar2);
  if (in_ECX[9] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[9],DAT_011e86d8);
  }
  if (in_ECX[7] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[7],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[5];
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007a3c20);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[3];
  local_4 = local_4 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 007a4d90  sr::LightingEnv::vf02

void sr::LightingEnv::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int unaff_ESI;
  undefined1 uStack00000000;
  undefined1 auStackY_d8 [128];
  int iVar3;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,8);
    (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
    iVar3 = 0;
    if (0 < unaff_ESI) {
      iVar1 = 0;
      do {
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xc) + iVar1,8);
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xc) + 8 + iVar1,8);
        iVar2 = 0;
        do {
          Archive_WriteWString(param_1,*(int *)(*(int *)(in_ECX + 0xc) + 0x10 + iVar1) + iVar2);
          iVar2 = iVar2 + 4;
        } while (iVar2 < 0x10);
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xc) + 0x20 + iVar1,0x10);
        Stream_WriteVector16(param_1,*(int *)(in_ECX + 0xc) + 0x30 + iVar1);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0x40;
      } while (iVar3 < unaff_ESI);
    }
    (**(code **)(*param_1 + 0x1c))(auStackY_d8 + 0xd0,4);
    iVar3 = 0;
    if (0 < unaff_EBP) {
      iVar1 = 0;
      do {
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x1c) + iVar1,8);
        (**(code **)(*param_1 + 0x1c))(iVar1 + 0x10 + *(int *)(in_ECX + 0x1c),0x10);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0x20;
      } while (iVar3 < unaff_EBP);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,0xc);
    Vec_CopyRecords0x48(param_1,in_ECX + 0x50);
    Archive_ReadVec3Array(param_1,in_ECX + 0x58);
    Matrix_FillVirtual4x27(param_1,in_ECX + 0x60);
    Archive_WriteEntryArray(param_1,in_ECX + 0x68);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,0xc);
  }
  return;
}



// 007a5070  sr::LightingEnv::vf00

void sr::LightingEnv::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007a50a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e56fa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011022a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::LightingEnv");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x166,5,&DAT_00f4af04);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007a5040;
  DAT_01957970 = puVar1;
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



// 007a51a0  sr::LightingEnv::vf01

void sr::LightingEnv::vf01(int *param_1,undefined4 param_2,int param_3)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  LONG LVar7;
  int in_ECX;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined4 uStack_1c;
  uint *local_10;
  uint *puStack_c;
  uint uStack_4;
  
  iVar14 = param_3;
  iVar12 = param_3;
  uVar4 = Table_FindIndexBinary(param_2,DAT_01957970);
  piVar2 = param_1;
  Stub_NoOp_46d8a0(param_1,uVar4,iVar12);
  puVar10 = (uint *)0x0;
  if (*(int *)(iVar14 + 0xc) < 1) {
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x70,8);
    iVar14 = 4;
    (**(code **)(*piVar2 + 0x18))(&param_1);
    uVar3 = uStack_4;
    if (uStack_4 != *(uint *)(in_ECX + 0x10)) {
      if ((int)uStack_4 < 1) {
        pvVar1 = *(void **)(in_ECX + 0xc);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      else {
        uVar8 = -(uint)((int)((ulonglong)uStack_4 * 0x40 >> 0x20) != 0) |
                (uint)((ulonglong)uStack_4 * 0x40);
        puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xffffffef < uVar8) | uVar8 + 0x10,&DAT_011e86e0);
        if (puVar5 != (uint *)0x0) {
          puVar10 = puVar5 + 4;
          *puVar5 = uVar3;
          _eh_vector_constructor_iterator_
                    (puVar10,0x40,uVar3,(_func_void_void_ptr *)&LAB_00705800,Obj_DtorFreeBuffers);
        }
        if (*(int *)(in_ECX + 0xc) != 0) {
          uVar8 = *(uint *)(in_ECX + 0x10);
          if ((int)uVar3 < (int)*(uint *)(in_ECX + 0x10)) {
            uVar8 = uVar3;
          }
          if (uVar8 != 0) {
            iVar12 = uVar8 << 6;
            do {
              iVar12 = iVar12 + -0x40;
              uVar8 = uVar8 - 1;
              Obj_CopyAssignSharedArray(*(int *)(in_ECX + 0xc) + iVar12);
            } while (uVar8 != 0);
          }
          pvVar1 = *(void **)(in_ECX + 0xc);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0xc) = puVar10;
        puStack_c = puVar10;
      }
      *(uint *)(in_ECX + 0x10) = uVar3;
    }
    iVar12 = 0;
    iVar16 = 0;
    if (0 < (int)uStack_4) {
      do {
        (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0xc) + iVar12,8);
        (**(code **)(*piVar2 + 0x18))(iVar12 + 8 + *(int *)(in_ECX + 0xc),8);
        piVar11 = (int *)(iVar12 + 0x10 + *(int *)(in_ECX + 0xc));
        if (piVar11[1] != 4) {
          piVar15 = piVar11;
          puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86e0);
          if (puVar6 == (undefined4 *)0x0) {
            std::exception::exception
                      ((exception *)((int)register0x00000010 + -0x2c),&PTR_s_bad_allocation_011022a0
                       ,1);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException((void *)((int)register0x00000010 + -0x2c),(ThrowInfo *)&DAT_01050758)
            ;
          }
          *puVar6 = 4;
          puVar6 = puVar6 + 1;
          _eh_vector_constructor_iterator_
                    (puVar6,4,4,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
          if (*piVar11 != 0) {
            uStack_1c = piVar11[1];
            if (uStack_1c < 5) {
              if (uStack_1c != 0) goto LAB_007a53d3;
            }
            else {
              uStack_1c = 4;
LAB_007a53d3:
              do {
                iVar12 = *piVar11;
                uStack_1c = uStack_1c + -1;
                piVar11 = piVar15;
                if (puVar6[uStack_1c] != 0) {
                  LVar7 = InterlockedDecrement((LONG *)(puVar6[uStack_1c] + -4));
                  piVar11 = piVar15;
                  if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease(puVar6[uStack_1c] + -4,DAT_011e86d8);
                  }
                }
                iVar12 = *(int *)(iVar12 + uStack_1c * 4);
                puVar6[uStack_1c] = iVar12;
                if (iVar12 != 0) {
                  InterlockedIncrement((LONG *)(iVar12 + -4));
                }
                piVar15 = piVar11;
              } while (uStack_1c != 0);
            }
            pvVar1 = (void *)*piVar11;
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
            }
          }
          *piVar11 = (int)puVar6;
          piVar11[1] = 4;
        }
        iVar13 = 0;
        iVar12 = iVar14;
        do {
          Stream_ReadWString(piVar2,*(int *)(iVar12 + 0x10 + *(int *)(in_ECX + 0xc)) + iVar13);
          iVar13 = iVar13 + 4;
        } while (iVar13 < 0x10);
        iVar14 = iVar12;
        (**(code **)(*piVar2 + 0x18))(iVar12 + 0x20 + *(int *)(in_ECX + 0xc),0x10);
        Vector_ResizeCopy16(piVar2,iVar12 + 0x30 + *(int *)(in_ECX + 0xc));
        iVar16 = iVar16 + 1;
        iVar12 = iVar12 + 0x40;
      } while (iVar16 < (int)uStack_4);
    }
    (**(code **)(*piVar2 + 0x18))(&uStack_4,4);
    if (puStack_c != *(uint **)(in_ECX + 0x20)) {
      if ((int)puStack_c < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1c),DAT_011e86d8);
      }
      iVar14 = Mem_AllocWithTlsHeap
                         (-(uint)((int)(ZEXT48(puStack_c) * 0x20 >> 0x20) != 0) |
                          (uint)(ZEXT48(puStack_c) * 0x20),DAT_011e86e0);
      if (iVar14 == 0) {
        std::exception::exception
                  ((exception *)((int)register0x00000010 + -0x24),&PTR_s_bad_allocation_011022a0,1);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException((void *)((int)register0x00000010 + -0x24),(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x1c) != 0) {
        puVar10 = *(uint **)(in_ECX + 0x20);
        if ((int)puStack_c < (int)*(uint **)(in_ECX + 0x20)) {
          puVar10 = puStack_c;
        }
        if (puVar10 != (uint *)0x0) {
          puVar6 = (undefined4 *)((int)puVar10 * 0x20 + 0x18 + iVar14);
          do {
            puVar9 = puVar6 + -8;
            iVar12 = (-0x18 - iVar14) + *(int *)(in_ECX + 0x1c);
            puVar6[-0xe] = *(undefined4 *)((int)puVar9 + (-0x18 - iVar14) + *(int *)(in_ECX + 0x1c))
            ;
            puVar6[-0xd] = *(undefined4 *)((int)puVar9 + iVar12 + 4);
            puVar6[-10] = *(undefined4 *)((int)puVar9 + iVar12 + 0x10);
            puVar10 = (uint *)((int)puVar10 + -1);
            puVar6[-9] = *(undefined4 *)((int)puVar9 + iVar12 + 0x14);
            *puVar9 = *(undefined4 *)((int)puVar9 + iVar12 + 0x18);
            puVar6[-7] = *(undefined4 *)((int)puVar9 + iVar12 + 0x1c);
            puVar6 = puVar9;
          } while (puVar10 != (uint *)0x0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x1c) = iVar14;
      *(uint **)(in_ECX + 0x20) = puStack_c;
    }
    iVar14 = 0;
    if (0 < (int)puStack_c) {
      iVar12 = 0;
      do {
        (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0x1c) + iVar12,8);
        (**(code **)(*piVar2 + 0x18))(iVar12 + 0x10 + *(int *)(in_ECX + 0x1c),0x10);
        iVar14 = iVar14 + 1;
        iVar12 = iVar12 + 0x20;
      } while (iVar14 < (int)puStack_c);
    }
    if (0x3fffff < (*local_10 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x2c,0xc);
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x38,0xc);
      Vec_ResizeElems72(piVar2,in_ECX + 0x50);
      Vec_ResizeStride12(piVar2,in_ECX + 0x58);
      Vec_ResizeRecords0x6c(piVar2,in_ECX + 0x60);
      Vec_ReadStreamRecords32(piVar2,in_ECX + 0x68);
    }
    if (0x4fffff < (*local_10 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x44,0xc);
    }
  }
  return;
}



// 007a56d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  void *pvVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined **local_c [3];
  
  if (param_2 == -2) {
    Vec_ResizeFillNeg1((int *)(in_ECX + 0x24),param_3);
    puVar11 = (undefined4 *)(param_3 * 0x10 + *(int *)(in_ECX + 0x24));
  }
  else if (param_2 < 0) {
    if (((int)*(uint *)(in_ECX + 0x10) <= param_1) &&
       (uVar9 = param_1 + 1, uVar9 != *(uint *)(in_ECX + 0x10))) {
      if ((int)uVar9 < 1) {
        pvVar1 = *(void **)(in_ECX + 0xc);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      else {
        uVar6 = -(uint)((int)((ulonglong)uVar9 * 0x40 >> 0x20) != 0) |
                (uint)((ulonglong)uVar9 * 0x40);
        puVar2 = (uint *)ctor_dtor(-(uint)(0xffffffef < uVar6) | uVar6 + 0x10,&DAT_011e86e0);
        if (puVar2 == (uint *)0x0) {
          puVar10 = (uint *)0x0;
        }
        else {
          puVar10 = puVar2 + 4;
          *puVar2 = uVar9;
          _eh_vector_constructor_iterator_
                    (puVar10,0x40,uVar9,(_func_void_void_ptr *)&LAB_00705800,Obj_DtorFreeBuffers);
        }
        if (*(int *)(in_ECX + 0xc) != 0) {
          if ((int)*(uint *)(in_ECX + 0x10) <= (int)uVar9) {
            uVar9 = *(uint *)(in_ECX + 0x10);
          }
          if (uVar9 != 0) {
            iVar3 = uVar9 << 6;
            do {
              iVar3 = iVar3 + -0x40;
              uVar9 = uVar9 - 1;
              Obj_CopyAssignSharedArray(*(int *)(in_ECX + 0xc) + iVar3);
            } while (uVar9 != 0);
          }
          pvVar1 = *(void **)(in_ECX + 0xc);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0xc) = puVar10;
      }
      *(int *)(in_ECX + 0x10) = param_1 + 1;
    }
    Vec_ResizeFillNeg1(param_1 * 0x40 + 0x30 + *(int *)(in_ECX + 0xc),param_3);
    puVar11 = (undefined4 *)
              (param_3 * 0x10 + *(int *)(param_1 * 0x40 + 0x30 + *(int *)(in_ECX + 0xc)));
  }
  else {
    if (((int)*(uint *)(in_ECX + 0x18) <= param_2) &&
       (uVar9 = param_2 + 1, uVar9 != *(uint *)(in_ECX + 0x18))) {
      if ((int)uVar9 < 1) {
        pvVar1 = *(void **)(in_ECX + 0x14);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007a3c20);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0x14) = 0;
      }
      else {
        uVar6 = -(uint)((int)((ulonglong)uVar9 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar9 * 8);
        puVar2 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
        if (puVar2 == (uint *)0x0) {
          puVar10 = (uint *)0x0;
        }
        else {
          puVar10 = puVar2 + 1;
          *puVar2 = uVar9;
          _eh_vector_constructor_iterator_
                    (puVar10,8,uVar9,(_func_void_void_ptr *)&LAB_007a3c10,
                     (_func_void_void_ptr *)&LAB_007a3c20);
        }
        if (*(int *)(in_ECX + 0x14) != 0) {
          uVar6 = *(uint *)(in_ECX + 0x18);
          if ((int)uVar9 < (int)*(uint *)(in_ECX + 0x18)) {
            uVar6 = uVar9;
          }
          while (uVar6 != 0) {
            Vec_CopyAssign16B(*(int *)(in_ECX + 0x14) + (uVar6 - 1) * 8);
            uVar6 = uVar6 - 1;
          }
          pvVar1 = *(void **)(in_ECX + 0x14);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007a3c20);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0x14) = puVar10;
      }
      *(uint *)(in_ECX + 0x18) = uVar9;
    }
    Vec_ResizeFillNeg1(*(int *)(in_ECX + 0x14) + param_2 * 8,param_3);
    puVar11 = (undefined4 *)(param_3 * 0x10 + *(int *)(param_2 * 8 + *(int *)(in_ECX + 0x14)));
  }
  *puVar11 = *param_6;
  puVar11[1] = param_6[1];
  puVar11[2] = param_6[2];
  puVar11[3] = param_6[3];
  uVar9 = *(uint *)(in_ECX + 0x20);
  iVar3 = 0;
  if (0 < (int)uVar9) {
    piVar8 = *(int **)(in_ECX + 0x1c);
    do {
      if ((*piVar8 == param_4) && (piVar8[1] == param_5)) {
        if (iVar3 != -1) goto LAB_007a5ac9;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar8 = piVar8 + 8;
    } while (iVar3 < (int)uVar9);
  }
  iVar3 = uVar9 + 1;
  if (((int)uVar9 <= iVar3) && (uVar6 = uVar9 + 2, uVar6 != uVar9)) {
    if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1c),DAT_011e86d8);
    }
    iVar4 = Mem_AllocWithTlsHeap
                      (-(uint)((int)((ulonglong)uVar6 * 0x20 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar6 * 0x20),DAT_011e86e0);
    if (iVar4 == 0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022a0,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0x1c) != 0) {
      uVar9 = *(uint *)(in_ECX + 0x20);
      if ((int)uVar6 < (int)*(uint *)(in_ECX + 0x20)) {
        uVar9 = uVar6;
      }
      if (uVar9 != 0) {
        puVar11 = (undefined4 *)(uVar9 * 0x20 + 0x18 + iVar4);
        do {
          puVar7 = puVar11 + -8;
          puVar5 = (undefined4 *)((int)puVar7 + *(int *)(in_ECX + 0x1c) + (-0x18 - iVar4));
          uVar9 = uVar9 - 1;
          puVar11[-0xe] = *puVar5;
          puVar11[-0xd] = puVar5[1];
          puVar11[-10] = puVar5[4];
          puVar11[-9] = puVar5[5];
          *puVar7 = puVar5[6];
          puVar11[-7] = puVar5[7];
          puVar11 = puVar7;
        } while (uVar9 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1c),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x1c) = iVar4;
    *(uint *)(in_ECX + 0x20) = uVar9 + 2;
  }
  iVar4 = *(int *)(in_ECX + 0x1c);
  *(int *)(iVar3 * 0x20 + iVar4) = param_4;
  *(int *)(iVar3 * 0x20 + 4 + iVar4) = param_5;
LAB_007a5ac9:
  puVar11 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x10 + iVar3 * 0x20);
  *puVar11 = *param_6;
  puVar11[1] = param_6[1];
  puVar11[2] = param_6[2];
  puVar11[3] = param_6[3];
  return;
}



// 007a5b00  Grid_SetCellEntry

/* AI guess (low): Grid_SetCellEntry - Sets or grows cell entry with -1 sentinel check
   AI name (med): Grows cell entry storage, fills with -1 sentinel values */

void Grid_SetCellEntry(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                      float *param_6)

{
  void *pvVar1;
  uint *puVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  
  if (param_2 == -2) {
    Vec_ResizeFillNeg1((int *)(in_ECX + 0x24),param_3);
    pfVar6 = (float *)(param_3 * 0x10 + *(int *)(in_ECX + 0x24));
    if (*pfVar6 == -1.0) {
      Table_LookupVec4Pair(param_4,param_5,pfVar6);
    }
  }
  else {
    if (param_2 < 0) {
      if (((int)*(uint *)(in_ECX + 0x10) <= param_1) &&
         (uVar4 = param_1 + 1, uVar4 != *(uint *)(in_ECX + 0x10))) {
        if ((int)uVar4 < 1) {
          pvVar1 = *(void **)(in_ECX + 0xc);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
          }
          *(undefined4 *)(in_ECX + 0xc) = 0;
        }
        else {
          uVar3 = -(uint)((int)((ulonglong)uVar4 * 0x40 >> 0x20) != 0) |
                  (uint)((ulonglong)uVar4 * 0x40);
          puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xffffffef < uVar3) | uVar3 + 0x10,&DAT_011e86e0);
          if (puVar2 == (uint *)0x0) {
            puVar5 = (uint *)0x0;
          }
          else {
            puVar5 = puVar2 + 4;
            *puVar2 = uVar4;
            _eh_vector_constructor_iterator_
                      (puVar5,0x40,uVar4,(_func_void_void_ptr *)&LAB_00705800,Obj_DtorFreeBuffers);
          }
          if (*(int *)(in_ECX + 0xc) != 0) {
            if ((int)*(uint *)(in_ECX + 0x10) <= (int)uVar4) {
              uVar4 = *(uint *)(in_ECX + 0x10);
            }
            if (uVar4 != 0) {
              iVar7 = uVar4 << 6;
              do {
                iVar7 = iVar7 + -0x40;
                uVar4 = uVar4 - 1;
                Obj_CopyAssignSharedArray(*(int *)(in_ECX + 0xc) + iVar7);
              } while (uVar4 != 0);
            }
            pvVar1 = *(void **)(in_ECX + 0xc);
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),Obj_DtorFreeBuffers);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
            }
          }
          *(uint **)(in_ECX + 0xc) = puVar5;
        }
        *(int *)(in_ECX + 0x10) = param_1 + 1;
      }
      Vec_ResizeFillNeg1(*(int *)(in_ECX + 0xc) + 0x30 + param_1 * 0x40,param_3);
      pfVar6 = (float *)(param_3 * 0x10 + *(int *)(*(int *)(in_ECX + 0xc) + 0x30 + param_1 * 0x40));
      if (*pfVar6 != -1.0) goto LAB_007a5df4;
    }
    else {
      if (((int)*(uint *)(in_ECX + 0x18) <= param_2) &&
         (uVar4 = param_2 + 1, uVar4 != *(uint *)(in_ECX + 0x18))) {
        if ((int)uVar4 < 1) {
          pvVar1 = *(void **)(in_ECX + 0x14);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007a3c20);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(in_ECX + 0x14) = 0;
        }
        else {
          uVar3 = -(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 8);
          puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
          if (puVar2 == (uint *)0x0) {
            puVar5 = (uint *)0x0;
          }
          else {
            puVar5 = puVar2 + 1;
            *puVar2 = uVar4;
            _eh_vector_constructor_iterator_
                      (puVar5,8,uVar4,(_func_void_void_ptr *)&LAB_007a3c10,
                       (_func_void_void_ptr *)&LAB_007a3c20);
          }
          if (*(int *)(in_ECX + 0x14) != 0) {
            uVar3 = *(uint *)(in_ECX + 0x18);
            if ((int)uVar4 < (int)*(uint *)(in_ECX + 0x18)) {
              uVar3 = uVar4;
            }
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              Vec_CopyAssign16B(*(int *)(in_ECX + 0x14) + (uVar3 - 1) * 8);
            }
            pvVar1 = *(void **)(in_ECX + 0x14);
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007a3c20);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
            }
          }
          *(uint **)(in_ECX + 0x14) = puVar5;
        }
        *(uint *)(in_ECX + 0x18) = uVar4;
      }
      Vec_ResizeFillNeg1(*(int *)(in_ECX + 0x14) + param_2 * 8,param_3);
      pfVar6 = (float *)(param_3 * 0x10 + *(int *)(*(int *)(in_ECX + 0x14) + param_2 * 8));
      if (*pfVar6 != -1.0) goto LAB_007a5df4;
    }
    Table_LookupVec4Pair(param_4,param_5,pfVar6);
  }
LAB_007a5df4:
  *param_6 = *pfVar6;
  param_6[1] = pfVar6[1];
  param_6[2] = pfVar6[2];
  param_6[3] = pfVar6[3];
  return;
}



// 007a5e70  Bitfield_SetUnorm10Field

/* AI name (med): packs float times 1023 into 10-bit field */

void Bitfield_SetUnorm10Field(float param_1)

{
  uint *in_ECX;
  int local_8;
  
  local_8 = (int)(longlong)ROUND(param_1 * 1023.0);
  *in_ECX = *in_ECX ^ (local_8 << 0x14 ^ *in_ECX) & 0x3ff00000;
  return;
}



// 007a5f50  Obj_GetRangeOffsetForIndex

/* AI guess (low): Obj_GetRangeOffsetForIndex - Returns offset sum for matching index
   AI name (med): Returns offset sum when index matches range bounds */

int Obj_GetRangeOffsetForIndex(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xa8) == param_1) || (*(int *)(in_ECX + 0xa8) + 1 == param_1)) {
    return *(int *)(in_ECX + 0xe4) + *(int *)(in_ECX + 0xa4);
  }
  return *(int *)(in_ECX + 0xe4);
}



// 007a5fa0  Flags_TopTwoBitsClear

/* AI guess (low): Flags_IsNotHighBitsSet_007a5fa0 - returns true when top two bits are clear
   AI name (med): Returns true when top two bits are clear */

undefined1 Flags_TopTwoBitsClear(uint param_1)

{
  if ((param_1 & 0xc0000000) == 0) {
    return 1;
  }
  return 0;
}



// 007a5fc0  Flags_IsBit30Set

/* AI guess (low): Flags_IsBit30Set - tests bit 0x40000000 on sign-positive value
   AI name (med): Tests bit 0x40000000 on non-negative value */

undefined4 Flags_IsBit30Set(uint param_1)

{
  if (((int)param_1 < 0) || ((param_1 & 0x40000000) == 0)) {
    return 0;
  }
  return 1;
}



// 007a5fe0  Handle_ExtractIndex

/* AI name (med): returns low 16 bits when high flag bit set */

uint Handle_ExtractIndex(uint param_1)

{
  if ((param_1 & 0x40000000) == 0) {
    return 0xffffffff;
  }
  return param_1 & 0xffff;
}



// 007a6000  Handle_Encode40

/* AI name (med): packs low word with high bits 0x40000000 */

uint Handle_Encode40(uint param_1)

{
  return param_1 & 0xffff | 0x40000000;
}



// 007a6020  sr::srLightManager::vf09

void sr::srLightManager::vf09(void)

{
  char cVar1;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = Net_IsSessionActive(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88));
  if (cVar1 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
    InterlockedIncrement((LONG *)(in_ECX + 0x268));
    local_4 = 0;
    Entities_RebuildActiveList();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    InterlockedDecrement((LONG *)(in_ECX + 0x268));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  }
  ExceptionList = local_c;
  return;
}



// 007a60b0  sr::srLightManager::vf06

void sr::srLightManager::vf06(undefined4 param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x1c))(param_1);
  (**(code **)(*in_ECX + 0x20))(param_1);
  return;
}



// 007a61f0  Tree_IteratorDecrement

/* AI name (high): in-order predecessor traversal of tree nodes */

void Tree_IteratorDecrement(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x25) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x25) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x25);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x25);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x25);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x25);
  }
  if (*(char *)(*in_ECX + 0x25) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 007a62d0  Obj_ResetDefaultState

/* AI guess (low): Unk_Leaf_007a62d0 - Leaf routine, no callees or strings
   AI name (med): Leaf routine resetting many fields and default globals */

void Obj_ResetDefaultState(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x29] = 0;
  in_ECX[0x39] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2c] = DAT_01279040;
  in_ECX[0x2d] = DAT_01279044;
  in_ECX[0x2e] = DAT_01279048;
  in_ECX[0x32] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x34] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2f] = DAT_01279040;
  in_ECX[0x30] = DAT_01279044;
  in_ECX[0x31] = DAT_01279048;
  in_ECX[0x20] = DAT_011022c0;
  in_ECX[0x21] = DAT_011022c4;
  in_ECX[0x22] = DAT_011022c8;
  in_ECX[0x1c] = DAT_011022b0;
  in_ECX[0x1d] = DAT_011022b4;
  in_ECX[0x1e] = DAT_011022b8;
  in_ECX[0x1f] = DAT_011022bc;
  return;
}



// 007a6440  Obj_BuildStateFlags

/* AI guess (low): Obj_BuildStateFlags - Builds flag bits from object state and position
   AI name (med): Builds flag bits from object state and position */

uint Obj_BuildStateFlags(int param_1,char param_2,char param_3,char param_4,char param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint *in_ECX;
  
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2c] = DAT_01279040;
  in_ECX[0x2d] = DAT_01279044;
  in_ECX[0x2e] = DAT_01279048;
  cVar3 = Tree_IsAncestorOf(DAT_01279a78);
  if (cVar3 == '\0') {
    *in_ECX = *in_ECX | 2;
    uVar4 = *in_ECX;
    if (param_4 == '\0') {
      if (param_2 == '\0') {
        if (param_3 == '\0') goto LAB_007a65ff;
        uVar4 = uVar4 | 0x24;
      }
      else {
        uVar4 = uVar4 | 0x14;
      }
    }
    else {
      uVar4 = uVar4 | 0x40;
    }
    *in_ECX = uVar4;
  }
  else {
    *in_ECX = *in_ECX | 1;
    if ((*(uint *)(param_1 + 0x84) & 0x400) != 0) {
      *in_ECX = *in_ECX | 8;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x800) != 0) {
      *in_ECX = *in_ECX | 4;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x1000) != 0) {
      *in_ECX = *in_ECX | 0x80;
    }
    if (*(int *)(param_1 + 0x150) == 1) {
      fVar1 = *(float *)(param_1 + 0xac);
      fVar2 = *(float *)(param_1 + 0xb0);
      if ((DAT_012779b4 & 1) == 0) {
        DAT_012779b4 = DAT_012779b4 | 1;
        DAT_012779a8 = 0.0;
        DAT_012779ac = 0.0;
        DAT_012779b0 = 0.0;
      }
      in_ECX[0x2c] = (uint)(DAT_012779a8 - *(float *)(param_1 + 0xa8) * 1000.0);
      in_ECX[0x2d] = (uint)(DAT_012779ac - fVar1 * 1000.0);
      in_ECX[0x2e] = (uint)(DAT_012779b0 - fVar2 * 1000.0);
    }
    if ((*(uint *)(param_1 + 0x84) & 0x20000) != 0) {
      *in_ECX = *in_ECX | 0x400;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x40000) != 0) {
      *in_ECX = *in_ECX | 0x800;
    }
  }
LAB_007a65ff:
  if (param_5 != '\0') {
    *in_ECX = *in_ECX | 0x100;
  }
  in_ECX[0x24] = *(uint *)(param_1 + 4);
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  return *in_ECX >> 2 & 1;
}



// 007a6640  Obj_InitTrackingState

/* AI guess (low): Obj_InitTrackingState - zeroes fields, sets sentinel values to -1
   AI name (med): Zeroes fields and sets sentinel values to -1 */

void Obj_InitTrackingState(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = param_1;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x32] = 0;
  return;
}



// 007a6680  Class_GetIndexedItem

/* AI name (med): returns item from one of two arrays by index */

undefined4 Class_GetIndexedItem(uint param_1)

{
  int in_ECX;
  
  if (param_1 < *(uint *)(in_ECX + 0xe4)) {
    return *(undefined4 *)(*(int *)(in_ECX + 0xdc) + param_1 * 4);
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x9c) + (param_1 - *(uint *)(in_ECX + 0xe4)) * 4);
}



// 007a66b0  Flags_TestBit9AtIndex

/* AI name (med): reads bit 9 of entry in 0xF0-stride table */

uint Flags_TestBit9AtIndex(uint param_1)

{
  int in_ECX;
  
  if ((int)param_1 < 0) {
    return param_1 & 0xffffff00;
  }
  return *(uint *)((param_1 & 0xffff) * 0xf0 + *(int *)(in_ECX + 0x10c)) >> 9 & 1;
}



// 007a66e0  Pool_PopFreeIndex

/* AI name (med): Decrements count and pops next free index */

void Pool_PopFreeIndex(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 700) = *(int *)(in_ECX + 700) + -1;
  *(undefined4 *)(in_ECX + 0x2b8) =
       *(undefined4 *)(*(int *)(in_ECX + 0x2b0) + *(int *)(in_ECX + 0x2b8) * 4);
  return;
}



// 007a6730  Table_GetEntry0x70

/* AI name (med): Returns entry at index times stride 0x70 */

int Table_GetEntry0x70(int param_1)

{
  int in_ECX;
  
  return param_1 * 0x70 + *(int *)(in_ECX + 0x2a8);
}



// 007a6740  sr::srLightManager::vf03

void sr::srLightManager::vf03(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 != -1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
    InterlockedIncrement((LONG *)(in_ECX + 0x268));
    iVar2 = iVar2 * 0xf0;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10c) + iVar2);
    *puVar1 = *puVar1 & 0xfffffdff;
    *(undefined4 *)(*(int *)(in_ECX + 0x10c) + 0x94 + iVar2) = 0xffffffff;
    InterlockedDecrement((LONG *)(in_ECX + 0x268));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  }
  return;
}



// 007a67b0  sr::srLightManager::vf02

void sr::srLightManager::vf02(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  iVar3 = *(int *)(param_1 + 0x74);
  uVar4 = *(undefined4 *)(param_2 + 0x74);
  if (iVar3 != -1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
    InterlockedIncrement((LONG *)(in_ECX + 0x268));
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10c) + iVar3 * 0xf0);
    *puVar1 = *puVar1 | 0x200;
    *(undefined4 *)(*(int *)(in_ECX + 0x10c) + 0x94 + iVar3 * 0xf0) = uVar4;
    iVar5 = *(int *)(in_ECX + 0x144);
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x13c) + iVar3 * 8);
    *puVar2 = 0x7f7fffff;
    puVar2[1] = 0x7f7fffff;
    puVar2 = (undefined4 *)(iVar5 + iVar3 * 8);
    *puVar2 = 0x7f7fffff;
    puVar2[1] = 0x7f7fffff;
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x14c) + iVar3 * 8);
    *puVar2 = 0x7f7fffff;
    puVar2[1] = 0x7f7fffff;
    InterlockedDecrement((LONG *)(in_ECX + 0x268));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  }
  return;
}



// 007a6870  sr::srLightManager::vf0A

void sr::srLightManager::vf0A(int param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint *puVar3;
  
  uVar1 = *(uint *)(param_1 + 0x74);
  if ((uVar1 & 0xc0000000) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
    InterlockedIncrement((LONG *)(in_ECX + 0x268));
    puVar3 = (uint *)(uVar1 * 0xf0 + *(int *)(in_ECX + 0x10c));
    uVar1 = *puVar3;
    if ((*(uint *)(param_1 + 0x84) & 0x400) == 0) {
      uVar2 = uVar1 & 0xfffffff7;
    }
    else {
      uVar2 = uVar1 | 8;
    }
    *puVar3 = uVar2;
    if ((*(uint *)(param_1 + 0x84) & 0x800) == 0) {
      *puVar3 = *puVar3 & 0xfffffffb;
    }
    else {
      *puVar3 = *puVar3 | 4;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x1000) == 0) {
      *puVar3 = *puVar3 & 0xffffff7f;
    }
    else {
      *puVar3 = *puVar3 | 0x80;
    }
    if (((uVar1 >> 2 & 1) != 0) || ((*puVar3 >> 2 & 1) != 0)) {
      *(undefined1 *)(in_ECX + 0x100) = 1;
    }
    InterlockedDecrement((LONG *)(in_ECX + 0x268));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  }
  return;
}



// 007a6980  Collide_CheckPairFlags

/* AI guess (low): Collide_CheckPairFlags - compares two entry flag fields for conflict
   AI name (med): Compares two entry flag fields for conflict */

int Collide_CheckPairFlags(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint3 uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  uVar2 = *(uint *)(param_2 * 0xf0 + *(int *)(in_ECX + 0x10c));
  uVar3 = (uint3)(uVar2 >> 8);
  if ((uVar1 != 0) && (uVar2 != 0)) {
    uVar5 = uVar2 & 1;
    uVar4 = uVar1 & 1;
    if (((((uVar4 != uVar5) &&
          (((*(char *)(in_ECX + 0x100) != '\0' || ((uVar1 & 4) == 0)) || ((uVar2 & 4) == 0)))) &&
         (((uVar4 == 0 || ((uVar1 & 0x400) == 0)) || ((uVar2 & 4) == 0)))) &&
        (((uVar5 == 0 || ((uVar2 & 0x400) == 0)) || ((uVar1 & 4) == 0)))) &&
       ((((uVar4 == 0 || ((uVar1 & 0x800) == 0)) || ((uVar2 & 4) != 0)) &&
        (((uVar5 == 0 || ((uVar2 & 0x800) == 0)) || ((uVar1 & 4) != 0)))))) {
      return CONCAT31(uVar3,1);
    }
  }
  return (uint)uVar3 << 8;
}



// 007a6a20  Obj_ScanChildrenMarked

/* AI guess (low): Units_ScanForMarkedTarget - scans child list for flagged entries, updates bit
   AI name (med): Scans child list for flagged entries, sets notify bit */

void Obj_ScanChildrenMarked(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iStack_14;
  
  iVar3 = (**(code **)(*in_ECX + 0xe0))();
  iStack_14 = 0;
  if (0 < iVar3) {
    do {
      iVar4 = (**(code **)(*in_ECX + 0xe4))(iStack_14);
      Obj_ClearFlagsAndNotify(0x2000000);
      if ((*(uint *)(iVar4 + 0x74) & 0xc0000000) == 0) {
        iVar4 = *(uint *)(iVar4 + 0x74) * 0xf0 + in_ECX[0x43];
        if ((*(int *)(iVar4 + 0xa8) == in_ECX[0x3f]) || (*(int *)(iVar4 + 0xa8) + 1 == in_ECX[0x3f])
           ) {
          iVar5 = *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xe4);
        }
        else {
          iVar5 = *(int *)(iVar4 + 0xe4);
        }
        uVar7 = 0;
        if (0 < iVar5) {
          do {
            if (uVar7 < *(uint *)(iVar4 + 0xe4)) {
              uVar6 = *(uint *)(*(int *)(iVar4 + 0xdc) + uVar7 * 4);
            }
            else {
              uVar6 = *(uint *)(*(int *)(iVar4 + 0x9c) + (uVar7 - *(uint *)(iVar4 + 0xe4)) * 4);
            }
            puVar1 = (uint *)((uVar6 & 0xffff) * 0xf0 + 0x90 + in_ECX[0x43]);
            uVar6 = *puVar1 & 0xffff;
            if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
               (cVar2 = Tree_IsAncestorOf(DAT_01957964), cVar2 != '\0')) {
              Obj_SetFlagsNotify(0x2000000);
              break;
            }
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < iVar5);
        }
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < iVar3);
  }
  return;
}



// 007a6b90  sr::srLightManager::vf07

void sr::srLightManager::vf07(char param_1)

{
  double dVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57010;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x218));
  local_4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x26c));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  InterlockedIncrement((LONG *)(in_ECX + 0x268));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x234));
  dVar1 = *(double *)(DAT_0126deec + 0x40);
  local_4 = CONCAT31(local_4._1_3_,3);
  if ((((*(uint *)(in_ECX + 0xfc) < 2) || (*(char *)(in_ECX + 0x100) != '\0')) || (param_1 != '\0'))
     || (*(int *)(in_ECX + 0x34) == 0)) {
    *(float *)(in_ECX + 0x290) = (float)*(double *)(DAT_0126deec + 0x30);
    Net_RefreshSessionIds((float)dVar1);
  }
  Obj_ScanChildrenMarked();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x234));
  InterlockedDecrement((LONG *)(in_ECX + 0x268));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x26c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x218));
  ExceptionList = local_c;
  return;
}



// 007a6cb0  Bounds_GetCenterForIndex

/* AI name (med): Computes bounds center from min/max arrays */

void Bounds_GetCenterForIndex(int param_1,float *param_2)

{
  int iVar1;
  int in_ECX;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  if ((*pbVar2 & 1) != 0) {
    *param_2 = *(float *)(pbVar2 + 0xbc);
    param_2[1] = *(float *)(pbVar2 + 0xc0);
    param_2[2] = *(float *)(pbVar2 + 0xc4);
    return;
  }
  if (*(float *)(*(int *)(in_ECX + 0x13c) + param_1 * 8) == 3.4028235e+38) {
    *param_2 = 3.4028235e+38;
    param_2[1] = 3.4028235e+38;
    param_2[2] = 3.4028235e+38;
    return;
  }
  *param_2 = (*(float *)(*(int *)(in_ECX + 0x13c) + 4 + param_1 * 8) +
             *(float *)(*(int *)(in_ECX + 0x13c) + param_1 * 8)) * 0.5 + *(float *)(pbVar2 + 0xb0);
  iVar1 = *(int *)(in_ECX + 0x14c);
  param_2[1] = (*(float *)(*(int *)(in_ECX + 0x144) + 4 + param_1 * 8) +
               *(float *)(*(int *)(in_ECX + 0x144) + param_1 * 8)) * 0.5 + *(float *)(pbVar2 + 0xb4)
  ;
  param_2[2] = (*(float *)(iVar1 + 4 + param_1 * 8) + *(float *)(iVar1 + param_1 * 8)) * 0.5 +
               *(float *)(pbVar2 + 0xb8);
  return;
}



// 007a6e70  Thunk_FUN_007a61f0

/* AI name (med): single tail call wrapper to FUN_007a61f0 */

void Thunk_FUN_007a61f0(void)

{
  Tree_IteratorDecrement();
  return;
}



// 007a7050  Vector_PushBackInt

/* AI name (med): Appends int to array, grows storage */

void Vector_PushBackInt(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x108);
  uVar1 = uVar2 + 1;
  if (uVar1 == uVar2) {
    *(undefined4 *)(*(int *)(in_ECX + 0x104) + uVar2 * 4) = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
  if (*(int *)(in_ECX + 0x104) == 0) {
    *(int *)(in_ECX + 0x104) = iVar3;
    *(uint *)(in_ECX + 0x108) = uVar1;
    *(undefined4 *)(*(int *)(in_ECX + 0x104) + uVar2 * 4) = param_1;
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0x108);
  if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x108)) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x104) + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
}



// 007a7130  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined **local_c [3];
  
  iVar4 = *(int *)(in_ECX + 0x108);
  iVar3 = 0;
  if (0 < iVar4) {
    piVar5 = *(int **)(in_ECX + 0x104);
    while (*piVar5 != param_1) {
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      if (iVar4 <= iVar3) {
        return;
      }
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x104) + iVar3 * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x104) + -4 + iVar4 * 4);
    uVar1 = iVar4 - 1;
    if (uVar1 != *(uint *)(in_ECX + 0x108)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
      }
      iVar4 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),DAT_01279914);
      if (iVar4 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011022f0,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x104) == 0) {
        *(int *)(in_ECX + 0x104) = iVar4;
        *(uint *)(in_ECX + 0x108) = uVar1;
        return;
      }
      uVar2 = *(uint *)(in_ECX + 0x108);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x108)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar4 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x104) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
    }
  }
  return;
}



// 007a7260  sr::srLightManager::vf01

int sr::srLightManager::vf01
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  bool bVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57038;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  bVar5 = false;
  if ((param_1[0x21] & 0x18U) != 0x18) {
    cVar2 = Tree_IsAncestorOf(DAT_0127933c);
    if (cVar2 != '\0') {
      iVar4 = (**(code **)(*param_1 + 0x8c))(uVar3);
      bVar5 = iVar4 == 0;
      goto LAB_007a7314;
    }
    cVar2 = Tree_IsAncestorOf(DAT_01279a78);
    if ((cVar2 == '\0') ||
       (((0x1f < in_ECX[0x49] || ((param_1[0x21] & 0x800U) != 0)) &&
        (((param_1[0x54] != 1 && (param_1[0x54] != 2)) ||
         (((uVar3 = param_1[0x21], (uVar3 & 0x800) == 0 || ((uVar3 & 0x2000) == 0)) ||
          ((uVar3 & 0x40000) == 0)))))))) goto LAB_007a7314;
  }
  bVar5 = true;
LAB_007a7314:
  iVar4 = -1;
  if ((in_ECX[0x47] == -1) || (bVar5)) {
    param_1[0x1d] = -1;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x94));
    InterlockedIncrement(in_ECX + 0x9a);
    iVar4 = in_ECX[0x47];
    uStack_4 = 0;
    if (in_ECX[0x48] <= iVar4) {
      in_ECX[0x48] = iVar4 + 1;
    }
    iVar1 = *(int *)(in_ECX[0x43] + 0x98 + iVar4 * 0xf0);
    in_ECX[0x49] = in_ECX[0x49] + -1;
    in_ECX[0x47] = iVar1;
    Obj_BuildStateFlags(param_1,param_2,param_3,param_4,param_5);
    *(undefined4 *)(in_ECX[0x45] + iVar4 * 4) = 0xffffffff;
    param_1[0x1d] = iVar4;
    (**(code **)(*in_ECX + 0x14))(param_1);
    if (param_1[3] != 0) {
      cVar2 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar2 != '\0') {
        Vector_PushBackInt(iVar4);
      }
    }
    *(undefined1 *)(in_ECX + 0x4e) = 1;
    InterlockedDecrement(in_ECX + 0x9a);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x94));
  }
  ExceptionList = local_c;
  return iVar4;
}



// 007a7410  sr::srLightManager::vf04

undefined4 sr::srLightManager::vf04(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57068;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(param_1 + 0x74);
  uVar3 = 0;
  if (((int)uVar1 < 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((-1 < (int)uVar1) && ((uVar1 & 0x40000000) != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x234));
      *(int *)(in_ECX + 700) = *(int *)(in_ECX + 700) + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x2b0) + (uVar1 & 0xffff) * 4) =
           *(undefined4 *)(in_ECX + 0x2b8);
      *(uint *)(in_ECX + 0x2b8) = uVar1 & 0xffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x234));
      uVar3 = 1;
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
    InterlockedIncrement((LONG *)(in_ECX + 0x268));
    local_4 = 0;
    std::bad_alloc::ctor_dtor();
    uVar3 = *(undefined4 *)(in_ECX + 0x11c);
    puVar2 = (undefined4 *)(uVar1 * 0xf0 + *(int *)(in_ECX + 0x10c));
    *puVar2 = 0;
    puVar2[0x24] = 0;
    puVar2[0x26] = uVar3;
    puVar2[0x25] = 0xffffffff;
    puVar2[0x2a] = 0xffffffff;
    puVar2[0x2b] = 0xffffffff;
    puVar2[0x32] = 0;
    *(uint *)(in_ECX + 0x11c) = uVar1;
    *(int *)(in_ECX + 0x124) = *(int *)(in_ECX + 0x124) + 1;
    *(undefined4 *)(*(int *)(in_ECX + 0x13c) + uVar1 * 8) = 0x7f7fffff;
    *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 4 + uVar1 * 8) = 0x7f7fffff;
    *(undefined4 *)(*(int *)(in_ECX + 0x144) + uVar1 * 8) = 0x7f7fffff;
    *(undefined4 *)(*(int *)(in_ECX + 0x144) + 4 + uVar1 * 8) = 0x7f7fffff;
    *(undefined4 *)(*(int *)(in_ECX + 0x14c) + uVar1 * 8) = 0x7f7fffff;
    *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 4 + uVar1 * 8) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined1 *)(in_ECX + 0x138) = 1;
    InterlockedDecrement((LONG *)(in_ECX + 0x268));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
    uVar3 = 1;
  }
  ExceptionList = local_c;
  return uVar3;
}



// 007a75c0  Obj_GetTransformVector

/* AI name (med): fills six floats from transform or computed values */

void Obj_GetTransformVector(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float fVar5;
  
  cVar3 = Tree_IsAncestorOf(DAT_01279a78);
  if ((cVar3 != '\0') && ((*(uint *)(param_1 + 0x84) & 0x8000000) != 0)) {
    *param_2 = *(float *)(param_1 + 0x154);
    param_2[1] = *(float *)(param_1 + 0x158);
    param_2[2] = *(float *)(param_1 + 0x15c);
    param_2[3] = *(float *)(param_1 + 0x160);
    param_2[4] = *(float *)(param_1 + 0x164);
    param_2[5] = *(float *)(param_1 + 0x168);
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x84) & 0x18;
  if (uVar4 == 0) {
    fVar1 = *(float *)(param_1 + 0x40);
    fVar2 = *(float *)(param_1 + 0x44);
    fVar5 = *(float *)(param_1 + 0x48);
LAB_007a76b1:
    *param_2 = fVar1 - *(float *)(param_1 + 0x4c);
    param_2[3] = *(float *)(param_1 + 0x4c) + fVar1;
    param_2[1] = fVar2 - *(float *)(param_1 + 0x4c);
    param_2[4] = *(float *)(param_1 + 0x4c) + fVar2;
    param_2[2] = fVar5 - *(float *)(param_1 + 0x4c);
    param_2[5] = *(float *)(param_1 + 0x4c) + fVar5;
    return;
  }
  if (uVar4 != 8) {
    if (uVar4 != 0x10) {
      *param_2 = 0.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
      param_2[4] = 0.0;
      param_2[5] = 0.0;
      return;
    }
    cVar3 = Tree_IsAncestorOf(DAT_01279218);
    if (cVar3 == '\0') {
      fVar1 = *(float *)(param_1 + 0xb4);
      fVar2 = *(float *)(param_1 + 0xb8);
      fVar5 = *(float *)(param_1 + 0xbc);
      goto LAB_007a76b1;
    }
  }
  Bounds_FromOrientedBox((float *)(param_1 + 0x40));
  return;
}



// 007a7750  sr::srLightManager::vf05

void sr::srLightManager::vf05(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int in_ECX;
  uint *puVar10;
  float10 fVar11;
  undefined1 auStackY_d4 [128];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57098;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStackY_d4 + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  InterlockedIncrement((LONG *)(in_ECX + 0x268));
  uVar7 = *(uint *)(param_1 + 0x74);
  local_4 = 0;
  if (((((int)uVar7 < 0) || ((uVar7 & 0x40000000) == 0)) &&
      (((int)uVar7 < 0 ||
       ((*(uint *)((uVar7 & 0xffff) * 0xf0 + *(int *)(in_ECX + 0x10c)) >> 9 & 1) == 0)))) &&
     (-1 < (int)uVar7)) {
    Obj_GetTransformVector(param_1,&local_24);
    iVar9 = uVar7 * 8;
    fVar1 = *(float *)(*(int *)(in_ECX + 0x13c) + iVar9);
    *(float *)(*(int *)(in_ECX + 0x13c) + iVar9) = local_24;
    fVar2 = *(float *)(*(int *)(in_ECX + 0x13c) + 4 + iVar9);
    *(float *)(*(int *)(in_ECX + 0x13c) + 4 + iVar9) = local_18;
    fVar3 = *(float *)(*(int *)(in_ECX + 0x144) + iVar9);
    *(float *)(*(int *)(in_ECX + 0x144) + iVar9) = local_20;
    fVar4 = *(float *)(*(int *)(in_ECX + 0x144) + 4 + iVar9);
    *(float *)(*(int *)(in_ECX + 0x144) + 4 + iVar9) = local_14;
    fVar5 = *(float *)(*(int *)(in_ECX + 0x14c) + iVar9);
    *(float *)(*(int *)(in_ECX + 0x14c) + iVar9) = local_1c;
    fVar6 = *(float *)(iVar9 + 4 + *(int *)(in_ECX + 0x14c));
    *(float *)(iVar9 + 4 + *(int *)(in_ECX + 0x14c)) = local_10;
    if (0.01 < ABS(fVar6 - local_10) ||
        ((((0.01 < ABS(fVar1 - local_24) || 0.01 < ABS(fVar2 - local_18)) ||
          0.01 < ABS(fVar3 - local_20)) || 0.01 < ABS(fVar4 - local_14)) ||
        0.01 < ABS(fVar5 - local_1c))) {
      puVar10 = (uint *)(uVar7 * 0xf0 + *(int *)(in_ECX + 0x10c));
      puVar10[0x2b] = *(uint *)(in_ECX + 0xfc);
      if ((*puVar10 >> 2 & 1) != 0) {
        *(undefined1 *)(in_ECX + 0x100) = 1;
      }
      if ((*puVar10 & 1) != 0) {
        iVar9 = Handle_ResolveSelfPtr();
        puVar10[0x2f] = *(uint *)(iVar9 + 0xb4);
        puVar10[0x30] = *(uint *)(iVar9 + 0xb8);
        puVar10[0x31] = *(uint *)(iVar9 + 0xbc);
        InterlockedDecrement((LONG *)(in_ECX + 0x268));
        goto LAB_007a7b97;
      }
      if ((*puVar10 >> 1 & 1) != 0) {
        if (local_24 == 3.4028235e+38) {
          puVar10[0x2f] = 0x7f7fffff;
          puVar10[0x30] = 0x7f7fffff;
          puVar10[0x31] = 0x7f7fffff;
          InterlockedDecrement((LONG *)(in_ECX + 0x268));
          goto LAB_007a7b97;
        }
        fVar2 = (local_10 + local_1c) * 0.5;
        fVar1 = (local_18 + local_24) * 0.5;
        fVar3 = (local_14 - local_20) * 0.2 + local_20;
        local_24 = (float)puVar10[0x2f] - fVar1;
        local_20 = (float)puVar10[0x30] - fVar3;
        local_1c = (float)puVar10[0x31] - fVar2;
        fVar11 = (float10)Vec3_LengthSquared(uVar8);
        if ((float10)0.010000001 < fVar11) {
          puVar10[0x2f] = (uint)fVar1;
          puVar10[0x30] = (uint)fVar3;
          puVar10[0x31] = (uint)fVar2;
          *(byte *)(puVar10 + 0x3a) = 1;
        }
      }
    }
    InterlockedDecrement((LONG *)(in_ECX + 0x268));
  }
  else {
    InterlockedDecrement((LONG *)(in_ECX + 0x268));
  }
LAB_007a7b97:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  ExceptionList = local_c;
  return;
}



// 007a7bc0  Entity_AppendIndexList

/* AI name (med): appends index into per-entity 0xF0 record arrays */

void Entity_AppendIndexList(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  if (puVar3[0x2a] != *(uint *)(in_ECX + 0xfc)) {
    puVar3[0x2a] = *(uint *)(in_ECX + 0xfc);
    puVar3[0x29] = 0;
  }
  if (((*puVar3 >> 2 & 1) == 0) ||
     ((*(uint *)((param_2 & 0xffff) * 0xf0 + *(int *)(in_ECX + 0x10c)) >> 2 & 1) == 0)) {
    uVar1 = puVar3[0x29];
    uVar4 = uVar1 + 1;
    puVar3[0x29] = uVar4;
    if (((int)puVar3[0x28] <= (int)uVar1) && (uVar4 != puVar3[0x28])) {
      if ((int)uVar4 < 1) {
        uVar4 = puVar3[0x27];
LAB_007a7d80:
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uVar4,DAT_011e86d8);
      }
      uVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar4 * 4),&DAT_01279914);
      if (puVar3[0x27] != 0) {
        uVar1 = puVar3[0x28];
        if ((int)uVar4 < (int)puVar3[0x28]) {
          uVar1 = uVar4;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(uVar2 + (uVar1 - 1) * 4) = *(undefined4 *)((puVar3[0x27] - 4) + uVar1 * 4)
          ;
          uVar1 = uVar1 - 1;
        }
        uVar4 = puVar3[0x27];
        goto LAB_007a7d80;
      }
      puVar3[0x27] = uVar2;
      puVar3[0x28] = uVar4;
    }
    *(uint *)(puVar3[0x27] + uVar1 * 4) = param_2;
  }
  else if (*(char *)(in_ECX + 0x100) != '\0') {
    uVar1 = puVar3[0x39];
    uVar4 = uVar1 + 1;
    puVar3[0x39] = uVar4;
    if (((int)uVar1 < (int)puVar3[0x38]) || (uVar4 == puVar3[0x38])) {
LAB_007a7cd4:
      *(uint *)(puVar3[0x37] + uVar1 * 4) = param_2;
      return;
    }
    if ((int)uVar4 < 1) {
      uVar4 = puVar3[0x37];
    }
    else {
      uVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar4 * 4),&DAT_01279914);
      if (puVar3[0x37] == 0) {
        puVar3[0x37] = uVar2;
        puVar3[0x38] = uVar4;
        goto LAB_007a7cd4;
      }
      uVar1 = puVar3[0x38];
      if ((int)uVar4 < (int)puVar3[0x38]) {
        uVar1 = uVar4;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(uVar2 + (uVar1 - 1) * 4) = *(undefined4 *)((puVar3[0x37] - 4) + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
      uVar4 = puVar3[0x37];
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(uVar4,DAT_011e86d8);
  }
  return;
}



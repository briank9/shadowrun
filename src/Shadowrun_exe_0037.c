// Ghidra decompile of Shadowrun.exe - chunk 37

// 00844090  FUN_00844090

void FUN_00844090(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  bool bVar8;
  undefined1 auStack_1c [4];
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  piVar1 = DAT_0127905c;
  iVar3 = (**(code **)(*DAT_0127905c + 0x264))();
  if (iVar3 != 0) {
    (**(code **)(*piVar1 + 0x25c))(0);
    iVar3 = FUN_0071eb40();
    if (iVar3 == 0) {
      return;
    }
    cVar2 = FUN_00488ca0(DAT_0195417c);
    if (cVar2 == '\0') {
      cVar2 = FUN_00488ca0(DAT_01954164);
      if (cVar2 == '\0') goto LAB_0084415d;
      cVar2 = FUN_0088e160();
      if (cVar2 == '\0') {
        return;
      }
      uVar5 = (**(code **)(*piVar1 + 0x288))();
      FUN_004e8df0(uVar5);
      puVar4 = auStack_1c;
      (**(code **)(*in_ECX + 0x154))(puVar4);
    }
    else {
      puVar4 = (undefined1 *)(**(code **)(*in_ECX + 0x154))();
    }
    cVar2 = FUN_004e9f90(puVar4);
    if (cVar2 != '\0') {
      return;
    }
  }
LAB_0084415d:
  uVar5 = (**(code **)(*in_ECX + 0x154))();
  cVar2 = FUN_008b9240(1,uVar5);
  if (cVar2 != '\0') {
    piStack_18 = in_ECX + 100;
    uStack_14 = 0;
    FUN_00480c70();
    iVar3 = FUN_00480de0();
    bVar8 = iVar3 == 0;
    if (!bVar8) {
      do {
        FUN_00480d20();
        if (*(char *)(iVar3 + 0x48c) != '\0') {
          uVar6 = *(uint *)(iVar3 + 0x490) & 0xffff;
          uStack_10 = (&DAT_011e8cf0)[uVar6 * 2];
          iStack_c = (&DAT_011e8cf4)[uVar6 * 2];
          if (iStack_c == *(int *)(iVar3 + 0x490)) {
            uVar5 = uStack_10;
          }
          else {
            uVar5 = 0;
          }
          iVar7 = FUN_005c0a20(uVar5,0);
          if ((iVar7 != 0) && (cVar2 = FUN_005ce760(), cVar2 != '\0')) break;
        }
        iVar3 = FUN_00480de0();
      } while (iVar3 != 0);
      bVar8 = iVar3 == 0;
    }
    if (bVar8) {
      *(undefined1 *)(in_ECX + 0x68) = 0;
    }
    else if ((char)in_ECX[0x68] == '\0') {
      *(undefined1 *)(in_ECX + 0x68) = 1;
      FUN_00772760(1);
      return;
    }
  }
  return;
}



// 00844260  FUN_00844260

void FUN_00844260(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  int iVar6;
  
  FUN_00480c70();
  iVar6 = -1;
  piVar2 = (int *)FUN_00480de0();
  if (piVar2 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar2 + 0xec))();
      if (cVar1 == '\0') {
        iVar3 = FUN_00773040(1,1);
        if (iVar6 < iVar3) {
          iVar6 = iVar3;
        }
      }
      piVar2 = (int *)FUN_00480de0();
    } while (piVar2 != (int *)0x0);
    if (0 < iVar6) {
      if (3 < iVar6) {
        iVar6 = 3;
      }
      uVar5 = 2;
      if (iVar6 != 1) {
        if (iVar6 == 2) {
          uVar5 = 4;
        }
        else if (iVar6 == 3) {
          uVar5 = 5;
        }
      }
      uVar4 = (**(code **)(*in_ECX + 0x154))();
      cVar1 = FUN_008b9240(uVar5,uVar4);
      if (cVar1 != '\0') {
        FUN_00772760(uVar5);
      }
    }
  }
  return;
}



// 00844340  FUN_00844340

void FUN_00844340(void)

{
  double *pdVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  double dVar6;
  
  iVar4 = DAT_01959e38;
  if ((DAT_01959e38 != 0) && (DAT_0127905c != (int *)0x0)) {
    dVar6 = *(double *)(DAT_0126deec + 0x30);
    cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))();
    if (cVar2 != '\0') {
      FUN_00844090();
      FUN_00844260();
      piVar3 = (int *)(**(code **)(*in_ECX + 0x154))();
      pdVar1 = *(double **)(iVar4 + 0x7c);
      dVar6 = dVar6 - *(double *)(*(int *)(iVar4 + 0x8c) + *piVar3 * 8);
      if ((*pdVar1 <= dVar6 && dVar6 != *pdVar1) && (iVar4 = FUN_00843de0(1,1), iVar4 != 0)) {
        FUN_00843d60(in_ECX + 100);
        iVar5 = FUN_00487f60();
        iVar5 = iVar5 % iVar4;
        piVar3 = (int *)FUN_00480de0();
        if (piVar3 != (int *)0x0) {
          do {
            FUN_00480d20();
            cVar2 = (**(code **)(*piVar3 + 0xec))();
            if ((cVar2 == '\0') && (cVar2 = FUN_007701a0(), cVar2 == '\0')) {
              if (iVar5 == 0) {
                FUN_00772760(0);
                return;
              }
              iVar5 = iVar5 + -1;
            }
            piVar3 = (int *)FUN_00480de0();
          } while (piVar3 != (int *)0x0);
          return;
        }
      }
    }
  }
  return;
}



// 00844480  w_memmove_s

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



// 008444c0  sr::srEncounter::vf33

void sr::srEncounter::vf33(void)

{
  char cVar1;
  int *in_ECX;
  
  gaia::Encounter::vf33();
  cVar1 = (**(code **)(*in_ECX + 0x108))();
  if (cVar1 == '\0') {
    return;
  }
  FUN_00844340();
  return;
}



// 008444f0  FUN_008444f0

undefined4 * FUN_008444f0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00844520  FUN_00844520

void FUN_00844520(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_008444f0(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_008444f0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00843a10(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00843a10(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 008446e0  FUN_008446e0

void FUN_008446e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00844700  FUN_00844700

void FUN_00844700(int param_1)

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



// 00844750  FUN_00844750

void FUN_00844750(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00844520(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 008447a0  sr::srEncounter::ctor_dtor

void sr::srEncounter::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e418;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x65] = uVar2;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x68) = 0;
  in_ECX[0x69] = 0;
  ExceptionList = local_c;
  return;
}



// 00844820  sr::srEncounter::vf7E

void sr::srEncounter::vf7E(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 != '\0') {
    FUN_00844700(param_1);
  }
  return;
}



// 008448d0  FUN_008448d0

void FUN_008448d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 400;
  local_c = 0;
  FUN_00480c70();
  local_14 = FUN_00480de0();
  if (local_14 != 0) {
    do {
      iVar3 = local_14;
      FUN_00480d20();
      iVar1 = *(int *)(param_1 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)
         )) {
        FUN_00844520(*(undefined4 *)(param_1 + 8),1,&local_14);
      }
      else {
        piVar2 = *(int **)(param_1 + 8);
        *piVar2 = iVar3;
        *(int **)(param_1 + 8) = piVar2 + 1;
      }
      local_14 = FUN_00480de0();
    } while (local_14 != 0);
  }
  return;
}



// 00844980  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e464;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104070,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::srEncounter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596fc = ctor_dtor(local_24,DAT_01279c64,0x11,0x23b,0,&DAT_00f54fd0,&LAB_008448a0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00844a80  FUN_00844a80

void FUN_00844a80(void)

{
  if (DAT_01959700 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959700)(1);
  }
  DAT_01959700 = (undefined4 *)0x0;
  return;
}



// 00844aa0  sr::srPlatoon::vf31

void sr::srPlatoon::vf31(void)

{
  int *in_ECX;
  
  gaia::Platoon::vf31();
                    /* WARNING: Could not recover jumptable at 0x00844ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x108))();
  return;
}



// 00844ad0  sr::srPlatoon::vf41

void sr::srPlatoon::vf41(void)

{
  return;
}



// 00844c40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e489;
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



// 00844cb0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e4b9;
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



// 00844f80  sr::srPlatoon::vf01

void sr::srPlatoon::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959700);
  gaia::Platoon::vf01(param_1,uVar1,param_3);
  return;
}



// 00844fb0  gaia::Platoon::vf02
// (thunk/external - skipped)

// 00844fc0  sr::srPlatoon::vf4F

void sr::srPlatoon::vf4F(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 == '\0') {
    gaia::Platoon::vf4F(param_1);
    return;
  }
  uVar2 = FUN_00480a20(0);
  (**(code **)(*param_1 + 0x1a0))(uVar2);
  *(undefined1 *)(param_1 + 0x32) = 0;
  return;
}



// 00845010  FUN_00845010

void FUN_00845010(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00480fc0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00845040  sr::srPlatoon::vf57

float10 sr::srPlatoon::vf57(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x200))();
  if (cVar1 == '\0') {
    return (float10)0;
  }
  return (float10)10.0;
}



// 00845060  FUN_00845060

undefined4 FUN_00845060(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008452a0  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011040a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00845340  FUN_00845340

void FUN_00845340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00845360  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011040a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008454a0  FUN_008454a0

void FUN_008454a0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x240) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x240) = *(undefined4 *)(param_1 + 4);
  return;
}



// 00845500  sr::srPlatoon::vf50

void sr::srPlatoon::vf50(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 == '\0') {
    gaia::Squad::vf50(param_1);
    return;
  }
  (**(code **)(*param_1 + 0x19c))();
  piVar2 = (int *)FUN_00586010();
  (**(code **)(*piVar2 + 0x140))(param_1);
  return;
}



// 00845550  sr::srPlatoon::vf7F

void sr::srPlatoon::vf7F(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 != '\0') {
    FUN_00480b20(param_1);
  }
  return;
}



// 00845580  FUN_00845580

void FUN_00845580(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = FUN_00480a20(param_2);
  puVar2 = (uint *)(**(code **)(*param_1 + 0x19c))();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar3 = 0;
  }
  if (iVar3 != iVar1) {
    (**(code **)(*param_1 + 0x1a0))(iVar1);
  }
  return;
}



// 00845600  sr::srPlatoon::vf81

void sr::srPlatoon::vf81(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *param_1 = DAT_01279cdc;
  param_1[1] = DAT_01279ce0;
  param_1[2] = DAT_01279ce4;
  *param_2 = 0;
  *param_3 = 0;
  if (((*(short *)(in_ECX + 0x250) != 0) && (iVar2 = FUN_0071eac0(), iVar2 != 0)) &&
     (piVar3 = (int *)FUN_0071ea70(), piVar3 != (int *)0x0)) {
    uVar4 = FUN_006fd750();
    uVar1 = FUN_008dc880(uVar4);
    *param_3 = uVar1;
    iVar2 = *piVar3;
    uVar4 = FUN_004ce200();
    iVar2 = (**(code **)(iVar2 + 0x124))(uVar4);
    *param_1 = *(undefined4 *)(iVar2 + 0x24);
    param_1[1] = *(undefined4 *)(iVar2 + 0x28);
    param_1[2] = *(undefined4 *)(iVar2 + 0x2c);
    uVar4 = FUN_0058ceb0(param_1,0,0);
    *param_2 = uVar4;
  }
  return;
}



// 00845700  FUN_00845700

void FUN_00845700(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x250) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x250)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_0071eac0();
    *(undefined4 *)(iVar2 + 0x240) = 0;
  }
  *(int *)(in_ECX + 0x250) = 0;
  return;
}



// 00845860  w_memmove_s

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



// 00845a60  FUN_00845a60

void FUN_00845a60(void)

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



// 00845bc0  FUN_00845bc0

void FUN_00845bc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_1 + 2);
    }
    param_3 = param_3 + 4;
  }
  return;
}



// 00845c00  FUN_00845c00

int * FUN_00845c00(float *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *local_14;
  float local_10;
  
  FUN_00480c70();
  local_14 = (int *)0x0;
  local_10 = 0.0;
  piVar6 = (int *)FUN_00480de0();
  if (piVar6 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar5 = (**(code **)(*piVar6 + 0xec))();
      if (cVar5 != '\0') goto LAB_00845d65;
      bVar2 = true;
      switch(param_2) {
      case 1:
        cVar5 = FUN_007700d0();
        if (cVar5 == '\0') break;
        goto LAB_00845cac;
      case 2:
        cVar5 = FUN_007700d0();
        goto LAB_00845ca8;
      case 3:
        cVar5 = FUN_007700b0();
        if (cVar5 != '\0') goto LAB_00845cac;
        break;
      case 4:
        cVar5 = FUN_007700b0();
LAB_00845ca8:
        if (cVar5 == '\0') {
LAB_00845cac:
          bVar2 = false;
        }
      }
      iVar7 = (**(code **)(*piVar6 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar7 + 0x24);
      fVar3 = param_1[1] - *(float *)(iVar7 + 0x28);
      fVar4 = param_1[2] - *(float *)(iVar7 + 0x2c);
      fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4;
      fVar3 = fVar1;
      if (!bVar2) {
        fVar3 = fVar1 / 3.0;
      }
      if (local_10 < fVar3) {
        local_14 = piVar6;
        local_10 = fVar1;
      }
LAB_00845d65:
      piVar6 = (int *)FUN_00480de0();
    } while (piVar6 != (int *)0x0);
    if (local_14 != (int *)0x0) {
      return local_14;
    }
  }
  if (param_2 == 0) {
    return local_14;
  }
  piVar6 = (int *)FUN_00845c00(param_1,0);
  return piVar6;
}



// 00845dc0  FUN_00845dc0

int * FUN_00845dc0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00480c70();
LAB_00845df0:
  do {
    do {
      piVar2 = (int *)FUN_00480de0();
      if (piVar2 == (int *)0x0) {
        if (param_1 == 0) {
          return (int *)0x0;
        }
        piVar2 = (int *)FUN_00845dc0(0);
        return piVar2;
      }
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar2 + 0xec))();
    } while (cVar1 != '\0');
    switch(param_1) {
    case 1:
      cVar1 = FUN_007700d0();
      if (cVar1 == '\0') {
        return piVar2;
      }
      goto LAB_00845df0;
    case 2:
      cVar1 = FUN_007700d0();
      break;
    case 3:
      goto switchD_00845e20_caseD_3;
    case 4:
      cVar1 = FUN_007700b0();
      break;
    default:
      goto switchD_00845e20_default;
    }
    if (cVar1 != '\0') {
switchD_00845e20_default:
      return piVar2;
    }
  } while( true );
switchD_00845e20_caseD_3:
  cVar1 = FUN_007700b0();
  if (cVar1 == '\0') {
    return piVar2;
  }
  goto LAB_00845df0;
}



// 00845eb0  FUN_00845eb0

int FUN_00845eb0(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    iVar2 = FUN_004808c0();
    return iVar2;
  }
  iVar2 = 0;
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar3 + 0xec))();
    if (cVar1 == '\0') {
      iVar2 = iVar2 + 1;
    }
    piVar3 = (int *)FUN_00480de0();
  }
  return iVar2;
}



// 00845f30  FUN_00845f30

undefined4 FUN_00845f30(void)

{
  int iVar1;
  int *piVar2;
  float10 extraout_ST0;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  do {
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00480d20();
    iVar1 = FUN_00849d50(1);
    if (iVar1 != 0) {
      FUN_00480c70();
      iVar1 = FUN_00480de0();
      while (iVar1 != 0) {
        FUN_00480d20();
        piVar2 = (int *)FUN_005c7b50(DAT_019595cc);
        if ((piVar2 != (int *)0x0) && ((**(code **)(*piVar2 + 0xec))(), (float10)0 < extraout_ST0))
        {
          return 1;
        }
        iVar1 = FUN_00480de0();
      }
    }
    iVar1 = FUN_00480de0();
  } while( true );
}



// 00846010  FUN_00846010

void FUN_00846010(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x208);
  if ((((iVar2 != 3) && (iVar2 != 0xb)) && (iVar2 != 0)) &&
     ((iVar2 != 0xc && (*(float *)(in_ECX + 600) + 30.0 < (float)*(double *)(in_ECX + 0x30))))) {
    FUN_00586c70(in_ECX + 0x8c);
    iVar2 = FUN_00480de0();
    if (iVar2 != 0) {
      while( true ) {
        FUN_00480d20();
        cVar1 = FUN_0084a020();
        if (cVar1 != '\0') break;
        iVar2 = FUN_00480de0();
        if (iVar2 == 0) {
          return;
        }
      }
      *(float *)(in_ECX + 600) = (float)*(double *)(in_ECX + 0x30);
    }
  }
  return;
}



// 008460f0  FUN_008460f0

void FUN_008460f0(void)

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



// 00846120  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00846144) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00846170  FUN_00846170

void FUN_00846170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (4 - (int)param_3) + (int)puVar1);
      *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(puVar2 + 2);
      puVar2 = puVar2 + 4;
      puVar1 = puVar1 + 4;
    } while (puVar2 != param_2);
  }
  return;
}



// 008461e0  FUN_008461e0

void FUN_008461e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
  }
  return;
}



// 00846210  FUN_00846210

void FUN_00846210(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0x10;
      puVar2 = puVar1 + -4;
      *puVar2 = *(undefined4 *)(iVar3 + -0x10);
      puVar1[-3] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      *(undefined8 *)(puVar1 + -2) = *(undefined8 *)(iVar3 + -8);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// 00846250  w_memmove_s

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



// 00846290  FUN_00846290

void FUN_00846290(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// 00846300  sr::srPlatoon::vf33

void sr::srPlatoon::vf33(void)

{
  char cVar1;
  int *in_ECX;
  
  gaia::Platoon::vf33();
  cVar1 = (**(code **)(*in_ECX + 0x108))();
  if (cVar1 == '\0') {
    return;
  }
  FUN_00846010();
  return;
}



// 00846330  FUN_00846330

int * FUN_00846330(float *param_1,undefined4 param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  float local_20;
  int *local_1c;
  
  FUN_00480c70();
  local_1c = (int *)0x0;
  local_20 = 3.4028235e+38;
  piVar6 = (int *)FUN_00480de0();
  if (piVar6 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar5 = (**(code **)(*piVar6 + 0xec))();
      if (cVar5 != '\0') goto LAB_0084649f;
      bVar2 = true;
      switch(param_2) {
      case 1:
        cVar5 = FUN_007700d0();
        if (cVar5 == '\0') break;
        goto LAB_008463e6;
      case 2:
        cVar5 = FUN_007700d0();
        goto LAB_008463e2;
      case 3:
        cVar5 = FUN_007700b0();
        if (cVar5 != '\0') goto LAB_008463e6;
        break;
      case 4:
        cVar5 = FUN_007700b0();
LAB_008463e2:
        if (cVar5 == '\0') {
LAB_008463e6:
          bVar2 = false;
        }
      }
      iVar7 = (**(code **)(*piVar6 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar7 + 0x24);
      fVar3 = param_1[1] - *(float *)(iVar7 + 0x28);
      fVar4 = param_1[2] - *(float *)(iVar7 + 0x2c);
      fVar1 = fVar3 * fVar3 + fVar1 * fVar1 + fVar4 * fVar4;
      fVar3 = fVar1;
      if (!bVar2) {
        fVar3 = fVar1 * 3.0;
      }
      if (fVar3 < local_20) {
        local_20 = fVar1;
        local_1c = piVar6;
      }
LAB_0084649f:
      piVar6 = (int *)FUN_00480de0();
    } while (piVar6 != (int *)0x0);
    if (local_1c != (int *)0x0) {
      return local_1c;
    }
  }
  FUN_00480c70();
  do {
    piVar6 = (int *)FUN_00480de0();
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    cVar5 = (**(code **)(*piVar6 + 0xec))();
  } while (cVar5 != '\0');
  return piVar6;
}



// 00846530  FUN_00846530

void FUN_00846530(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  float local_30;
  int *local_24;
  undefined1 local_14 [16];
  
  piVar5 = in_ECX + 0x94;
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[0x94] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x94] & 0xffffU) * 2] != *piVar5) {
    piVar6 = (int *)0x0;
  }
  iVar2 = FUN_004808c0();
  if (iVar2 == 0) {
    if (piVar6 != (int *)0x0) {
      piVar6[0x90] = 0;
      *piVar5 = 0;
      return;
    }
  }
  else {
    if ((piVar6 != (int *)0x0) && (piVar3 = (int *)FUN_00845060(), piVar3 != in_ECX)) {
      *piVar5 = 0;
      piVar6 = (int *)0x0;
    }
    if (in_ECX[0x82] == 2) {
      FUN_00480c70();
      piVar3 = (int *)FUN_00480de0();
      while (piVar3 != (int *)0x0) {
        FUN_00480d20();
        cVar1 = (**(code **)(*piVar3 + 0x80))();
        if (cVar1 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar1 = FUN_004e9f90(uVar4);
          if ((((cVar1 != '\0') && (cVar1 = FUN_00488ca0(DAT_019541c4), cVar1 != '\0')) &&
              (cVar1 = FUN_0077e230(), cVar1 != '\0')) &&
             (iVar2 = FUN_004f1460(), *(char *)(*(int *)(iVar2 + 0x1d8) + 0x1e3) != '\0')) {
            *piVar5 = piVar3[1];
            iVar2 = FUN_00845060();
            if (iVar2 != 0) {
              FUN_00845060();
              FUN_00845700();
            }
            piVar3[0x90] = in_ECX[1];
            if (piVar6 == (int *)0x0) {
              return;
            }
            bVar7 = piVar6 == piVar3;
            goto LAB_008466bc;
          }
        }
        piVar3 = (int *)FUN_00480de0();
      }
      bVar7 = piVar6 == (int *)0x0;
LAB_008466bc:
      if (!bVar7) {
        piVar6[0x90] = 0;
        return;
      }
    }
    else if (in_ECX[0x82] == 0xc) {
      if (piVar6 != (int *)0x0) {
        cVar1 = FUN_0077e230();
        if (cVar1 != '\0') {
          return;
        }
        piVar5 = (int *)FUN_0071ea70();
        if (piVar5 == (int *)0x0) {
          return;
        }
        uVar4 = FUN_006fd750();
        cVar1 = FUN_0096b9c0(uVar4);
        if (cVar1 == '\0') {
          return;
        }
        (**(code **)(*piVar5 + 0x108))();
        fVar8 = (float10)w__CIsqrt();
        if ((float10)0.10000000149011612 <= fVar8) {
          return;
        }
        cVar1 = FUN_00845f30();
        if (cVar1 != '\0') {
          return;
        }
        piVar6[0x90] = 0;
      }
      FUN_005a3200(local_14);
      local_30 = 1e+08;
      local_24 = (int *)0x0;
      FUN_00480c70();
      piVar5 = (int *)FUN_00480de0();
      if (piVar5 != (int *)0x0) {
        do {
          FUN_00480d20();
          cVar1 = (**(code **)(*piVar5 + 0x80))();
          if (cVar1 != '\0') {
            uVar4 = (**(code **)(*in_ECX + 0x154))();
            cVar1 = FUN_004e9f90(uVar4);
            if (cVar1 != '\0') {
              cVar1 = FUN_00488ca0(DAT_019541c4);
              if (cVar1 != '\0') {
                cVar1 = FUN_0077e230();
                if (cVar1 != '\0') {
                  iVar2 = FUN_00845060();
                  if (iVar2 == 0) {
                    piVar6 = (int *)FUN_0071ea70();
                    if (piVar6 != (int *)0x0) {
                      iVar2 = *piVar6;
                      uVar4 = FUN_004ce200();
                      iVar2 = (**(code **)(iVar2 + 0x124))(uVar4);
                      fVar8 = (float10)FUN_005cd700(iVar2 + 0x24,local_14);
                      if ((float)fVar8 < local_30) {
                        local_30 = (float)fVar8;
                        local_24 = piVar5;
                      }
                    }
                  }
                }
              }
            }
          }
          piVar5 = (int *)FUN_00480de0();
        } while (piVar5 != (int *)0x0);
        if (local_24 != (int *)0x0) {
          FUN_008454a0(in_ECX);
          FUN_00771c20(local_24);
        }
      }
    }
    else if (piVar6 != (int *)0x0) {
      piVar6[0x90] = 0;
      *piVar5 = 0;
      return;
    }
  }
  return;
}



// 008468f0  FUN_008468f0

void FUN_008468f0(void)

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



// 00846920  FUN_00846920

undefined4 * FUN_00846920(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00846950  FUN_00846950

void FUN_00846950(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00846920(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_00846920(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00845340(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00845340(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00846b60  sr::srPlatoon::vf32

undefined4 sr::srPlatoon::vf32(void)

{
  char cVar1;
  int *in_ECX;
  
  gaia::Platoon::vf32();
  cVar1 = (**(code **)(*in_ECX + 0x108))();
  if (cVar1 != '\0') {
    FUN_00846530();
  }
  return 1;
}



// 00846b90  FUN_00846b90

void FUN_00846b90(int param_1)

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



// 00846be0  FUN_00846be0

void FUN_00846be0(void)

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



// 00846c10  FUN_00846c10

void FUN_00846c10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    uVar2 = FUN_00846170(iVar1,iVar1,*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// 00846c30  FUN_00846c30

int FUN_00846c30(int param_1,int param_2,undefined4 param_3)

{
  FUN_00846290(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 00846c70  FUN_00846c70

void FUN_00846c70(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00846950(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00846cf0  FUN_00846cf0

void FUN_00846cf0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e4e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_0058f320(param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00846d60  FUN_00846d60

void FUN_00846d60(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  local_14 = FUN_004808c0();
  iVar4 = 0;
  if (0 < local_14) {
    do {
      iVar2 = FUN_00480a20(iVar4);
      if (iVar2 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(iVar2 + 4);
      }
      iVar2 = *(int *)(in_ECX + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_18);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar3;
      iVar4 = iVar4 + 1;
      **(int **)(iVar3 + 4) = iVar3;
    } while (iVar4 < local_14);
  }
  ExceptionList = local_c;
  return;
}



// 00846e30  sr::srPlatoon::ctor_dtor

void sr::srPlatoon::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e580;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  gaia::Platoon::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x7f] = uVar2;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0xffffffff;
  in_ECX[0x84] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  local_4._0_1_ = 3;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x8c] = uVar2;
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,4);
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x90] = uVar2;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0xffffffff;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x96] = 0;
  ExceptionList = local_c;
  return;
}



// 00846f30  sr::srPlatoon::vf80

bool sr::srPlatoon::vf80(void)

{
  int in_ECX;
  
  return *(short *)(in_ECX + 0x250) != 0;
}



// 00846f40  sr::srPlatoon::vf7E

void sr::srPlatoon::vf7E(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 != '\0') {
    FUN_00844700(param_1);
  }
  return;
}



// 00846f70  FUN_00846f70

/* WARNING: Removing unreachable block (ram,0x00846fcb) */
/* WARNING: Removing unreachable block (ram,0x00846ff4) */
/* WARNING: Removing unreachable block (ram,0x00846ff8) */

void FUN_00846f70(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x220);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x224)) {
      if (*(int *)(in_ECX + 0x220) != *(int *)(in_ECX + 0x224)) {
        *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x220);
      }
      if (*(int *)(in_ECX + 0x210) != *(int *)(in_ECX + 0x214)) {
        *(int *)(in_ECX + 0x214) = *(int *)(in_ECX + 0x210);
      }
      thunk_FUN_0046bd30();
      *(undefined4 *)(in_ECX + 0x24c) = 0;
      return;
    }
    iVar1 = *piVar2;
    if (iVar1 != 0) break;
    piVar2 = piVar2 + 1;
  }
  FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar1,DAT_011e86d8);
}



// 00847040  FUN_00847040

int * FUN_00847040(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uStack_50;
  int *local_4c;
  undefined4 local_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 auStack_18 [16];
  uint uStack_8;
  
  local_4c = in_ECX + 0x8f;
  thunk_FUN_0046bd30();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_48 = 0;
  (**(code **)(*in_ECX + 0x204))(&local_24,&local_48,(int)&uStack_50 + 3);
  if (unaff_EBX == 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    fStack_30 = DAT_01279cdc;
    fStack_2c = DAT_01279ce0;
    fStack_28 = DAT_01279ce4;
  }
  else {
    FUN_00846b90(unaff_EBX);
    iVar1 = FUN_0058c480();
    if (iVar1 != unaff_EBX) {
      if (unaff_EBX == 0) {
        in_ECX[0x95] = 0;
      }
      else {
        in_ECX[0x95] = *(int *)(unaff_EBX + 4);
      }
      piStack_40 = in_ECX + 0x23;
      uStack_3c = 0;
      FUN_00480c70();
      iVar1 = FUN_00480de0();
      while (iVar1 != 0) {
        FUN_00480d20();
        *(int *)(iVar1 + 0x358) = *(int *)(iVar1 + 0x358) + 1;
        iVar1 = FUN_00480de0();
      }
    }
  }
  iVar1 = in_ECX[0x84];
  piVar6 = in_ECX + 0x8f;
  if (iVar1 != in_ECX[0x85]) {
    do {
      uVar2 = *(uint *)(iVar1 + 4) & 0xffff;
      iStack_38 = (&DAT_011e8cf0)[uVar2 * 2];
      iStack_34 = (&DAT_011e8cf4)[uVar2 * 2];
      if (iStack_34 == *(int *)(iVar1 + 4)) {
        iVar4 = iStack_38;
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == uStack_8) {
        uVar2 = FUN_004808c0();
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        uStack_8 = uVar2;
        if (((fStack_30 == DAT_01279cdc) && (fStack_2c == DAT_01279ce0)) &&
           (fStack_28 == DAT_01279ce4)) {
          uStack_50 = 0;
          if (uVar2 != 0) {
            do {
              uVar5 = uStack_50;
              iVar1 = FUN_00480a20(uStack_50);
              if (unaff_EBX != iVar1) {
                iVar1 = FUN_00480a20(uVar5);
                if (iVar1 == 0) {
                  local_4c = (int *)0x0;
                }
                else {
                  local_4c = *(int **)(iVar1 + 4);
                }
                iVar1 = unaff_EBP[1];
                iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_4c);
                std::length_error::ctor_dtor(1);
                *(int *)(iVar1 + 4) = iVar4;
                **(int **)(iVar4 + 4) = iVar4;
                uVar2 = uStack_8;
                uVar5 = uStack_50;
              }
              uStack_50 = uVar5 + 1;
            } while (uStack_50 < uVar2);
          }
        }
        else {
          uVar5 = 0;
          if (uVar2 != 0) {
            do {
              FUN_00480a20(uVar5);
              uVar3 = FUN_0059e740(&local_24);
              fVar7 = (float10)FUN_005cd700(&fStack_30,uVar3);
              if ((fVar7 < (float10)400.0) && (iVar1 = FUN_00480a20(uVar5), unaff_EBX != iVar1)) {
                iVar1 = FUN_00480a20(uVar5);
                if (iVar1 == 0) {
                  uStack_50 = 0;
                }
                else {
                  uStack_50 = *(undefined4 *)(iVar1 + 4);
                }
                iVar1 = unaff_EBP[1];
                iStack_44 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&uStack_50);
                std::length_error::ctor_dtor(1);
                *(int *)(iVar1 + 4) = iStack_44;
                **(int **)(iStack_44 + 4) = iStack_44;
                uVar2 = uStack_8;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar2);
            return unaff_EBP;
          }
        }
        return unaff_EBP;
      }
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != in_ECX[0x85]);
    piVar6 = unaff_EBP;
  }
  uVar2 = FUN_004808c0();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  uStack_8 = uVar2;
  if (((fStack_30 == DAT_01279cdc) && (fStack_2c == DAT_01279ce0)) && (fStack_28 == DAT_01279ce4)) {
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        iVar1 = FUN_00480a20(uVar5);
        if (unaff_EBX != iVar1) {
          iVar1 = FUN_00480a20(uVar5);
          if (iVar1 == 0) {
            iStack_44 = 0;
          }
          else {
            iStack_44 = *(int *)(iVar1 + 4);
          }
          iVar1 = piVar6[1];
          iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&iStack_44);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar1 + 4) = iVar4;
          **(int **)(iVar4 + 4) = iVar4;
          uVar2 = uStack_8;
          piVar6 = unaff_EBP;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
  }
  else {
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        FUN_00480a20(uVar5);
        uVar3 = FUN_0059e740(auStack_18);
        fVar7 = (float10)FUN_005cd700(&fStack_30,uVar3);
        if ((fVar7 < (float10)400.0) && (iVar1 = FUN_00480a20(uVar5), unaff_EBX != iVar1)) {
          iVar1 = FUN_00480a20(uVar5);
          if (iVar1 == 0) {
            local_48 = 0;
          }
          else {
            local_48 = *(undefined4 *)(iVar1 + 4);
          }
          iVar1 = piVar6[1];
          iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_48);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar1 + 4) = iVar4;
          **(int **)(iVar4 + 4) = iVar4;
          uVar2 = uStack_8;
          piVar6 = unaff_EBP;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
      return piVar6;
    }
  }
  return piVar6;
}



// 008475e0  FUN_008475e0

void FUN_008475e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00846950(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00847630  FUN_00847630

void FUN_00847630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00845bc0(param_1,param_2,param_3);
  return;
}



// 00847690  sr::srPlatoon::ctor_dtor

void sr::srPlatoon::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5e5ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  FUN_00846f70(uVar1);
  local_4._0_1_ = 4;
  FUN_00480fc0();
  local_4._0_1_ = 3;
  FUN_00480fc0();
  if (in_ECX[0x88] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x88],DAT_011e86d8);
  }
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  if (in_ECX[0x84] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x84],DAT_011e86d8);
  }
  in_ECX[0x84] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  gaia::Platoon::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00847770  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  exception aeStack_16 [2];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5e623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = *in_ECX;
  uVar3 = FUN_005c7c20(1,DAT_01106d90 ^ (uint)(aeStack_16 + -10));
  (**(code **)(iVar4 + 0x1c4))(uVar3);
  in_ECX[0x82] = iStack_4;
  FUN_00846f70();
  iVar4 = FUN_004665d0(0x10,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception(aeStack_16 + -10,&PTR_s_bad_allocation_011040a0,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(aeStack_16 + -10,(ThrowInfo *)&DAT_01050758);
  }
  local_c = (void *)0x0;
  iStack_4 = iVar4;
  uVar3 = ctor_dtor();
  *(undefined4 *)(iVar4 + 4) = uVar3;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
  iVar1 = in_ECX[0x88];
  local_c = (void *)0xffffffff;
  if ((iVar1 == 0) || ((uint)(in_ECX[0x8a] - iVar1 >> 2) <= (uint)(in_ECX[0x89] - iVar1 >> 2))) {
    iStack_4 = iVar4;
    FUN_00846950(in_ECX[0x89],1,&iStack_4);
    ExceptionList = pvStack_14;
    return;
  }
  piVar2 = (int *)in_ECX[0x89];
  *piVar2 = iVar4;
  in_ECX[0x89] = (int)(piVar2 + 1);
  ExceptionList = pvStack_14;
  return;
}



// 008478a0  FUN_008478a0

void FUN_008478a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x1f8;
  local_c = 0;
  FUN_00480c70();
  local_14 = FUN_00480de0();
  if (local_14 != 0) {
    do {
      iVar3 = local_14;
      FUN_00480d20();
      iVar1 = *(int *)(param_1 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)
         )) {
        FUN_00844520(*(undefined4 *)(param_1 + 8),1,&local_14);
      }
      else {
        piVar2 = *(int **)(param_1 + 8);
        *piVar2 = iVar3;
        *(int **)(param_1 + 8) = piVar2 + 1;
      }
      local_14 = FUN_00480de0();
    } while (local_14 != 0);
  }
  return;
}



// 00847950  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e64b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    FUN_0058f320(param_1);
    *(undefined4 *)(in_ECX + 600) = 0;
    iVar2 = FUN_004665d0(0x10,DAT_011e86d8);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011040a0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    param_1 = iVar2;
    param_1 = FUN_00846cf0(iVar1);
    local_4 = 0xffffffff;
    FUN_008475e0(&param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00847a20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int local_3c;
  undefined **local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5e67b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_30 = in_ECX;
  local_34 = FUN_004808c0(DAT_01106d90 ^ (uint)(local_24 + -9));
  if (local_34 != 0) {
    local_3c = 0;
    if (0 < local_34) {
      do {
        iVar2 = FUN_00480a20(local_3c);
        if (iVar2 == 0) {
          local_38 = (undefined **)0x0;
        }
        else {
          local_38 = *(undefined ***)(iVar2 + 4);
        }
        iVar2 = *(int *)(in_ECX + 0x230);
        iVar3 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_38);
        length_error::ctor_dtor(1);
        *(int *)(iVar2 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        local_3c = local_3c + 1;
      } while (local_3c < local_34);
      in_ECX = local_30;
    }
    local_30 = FUN_004665d0(0x10,DAT_011e86d8);
    if (local_30 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011040a0,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    local_c = 0;
    local_30 = FUN_00846d60(param_1);
    iVar2 = *(int *)(in_ECX + 0x220);
    local_c = 0xffffffff;
    if ((iVar2 == 0) ||
       ((uint)(*(int *)(in_ECX + 0x228) - iVar2 >> 2) <=
        (uint)(*(int *)(in_ECX + 0x224) - iVar2 >> 2))) {
      FUN_00846950(*(undefined4 *)(in_ECX + 0x224),1,&local_30);
    }
    else {
      piVar1 = *(int **)(in_ECX + 0x224);
      *piVar1 = local_30;
      *(int **)(in_ECX + 0x224) = piVar1 + 1;
    }
    *(undefined4 *)(in_ECX + 600) = 0;
    local_2c = in_ECX + 0x8c;
    local_28 = 0;
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    while (iVar2 != 0) {
      FUN_00480d20();
      *(int *)(iVar2 + 0x358) = *(int *)(iVar2 + 0x358) + 1;
      iVar2 = FUN_00480de0();
    }
  }
  ExceptionList = local_14;
  return;
}



// 00847bf0  FUN_00847bf0

void FUN_00847bf0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5e6a0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_20 = param_3[1];
  local_1c = *(undefined8 *)(param_3 + 2);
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
      uVar3 = FUN_00845bc0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_00846c30(uVar3,param_2,&local_24);
      FUN_00845bc0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      FUN_00847630(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      FUN_00846c30(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      FUN_008461e0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = FUN_00847630(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_00846210(param_1,iVar5,iVar2);
    FUN_008461e0(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 00847d75  Catch_All@00847d75

void Catch_All_00847d75(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 00847d84  Catch_All@00847d84

void Catch_All_00847d84(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00847e50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e6e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011040a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"gaia::srPlatoon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959700 = ctor_dtor(local_24,DAT_01279cd0,0x11,0x239,0,&DAT_00f55200,&LAB_00847660,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00847f50  sr::srPlatoon::vf00

void sr::srPlatoon::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00847f80  FUN_00847f80

void FUN_00847f80(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x24c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 600) = 0;
  std::bad_alloc::ctor_dtor();
  return;
}



// 00847fb0  FUN_00847fb0

void FUN_00847fb0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00847bf0(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 00848000  FUN_00848000

void FUN_00848000(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_00847bf0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00846290(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 00848070  FUN_00848070

void FUN_00848070(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  if (*(int *)(in_ECX + 0x220) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x224) - *(int *)(in_ECX + 0x220) >> 2;
  }
  if (param_1 < iVar1) {
    *(int *)(param_2 + 0x358) = *(int *)(param_2 + 0x358) + 1;
    for (piVar2 = *(int **)(in_ECX + 0x210); piVar2 != *(int **)(in_ECX + 0x214);
        piVar2 = piVar2 + 4) {
      iVar1 = (&DAT_011e8cf0)[(piVar2[1] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[1] & 0xffffU) * 2] != piVar2[1]) {
        iVar1 = 0;
      }
      if (iVar1 == param_2) {
        *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(DAT_0126deec + 0x30);
        *piVar2 = param_1;
        return;
      }
    }
    local_c = *(undefined4 *)(param_2 + 4);
    local_10 = param_1;
    local_8 = *(undefined8 *)(DAT_0126deec + 0x30);
    FUN_00848000(&local_10);
  }
  return;
}



// 00848190  FUN_00848190

void FUN_00848190(void)

{
  if (DAT_01959704 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959704)(1);
  }
  DAT_01959704 = (undefined4 *)0x0;
  return;
}



// 008481c0  gaia::Squad::vf4F
// (thunk/external - skipped)

// 008481d0  gaia::Squad::vf33
// (thunk/external - skipped)

// 008481e0  sr::srSquad::vf41

void sr::srSquad::vf41(void)

{
  return;
}



// 008482b0  FUN_008482b0

int FUN_008482b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// 008483f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e709;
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



// 00848460  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e739;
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



// 008484d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e769;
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



// 00848850  FUN_00848850

void FUN_00848850(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00480fc0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00848880  sr::srSquad::vf55

undefined4 * sr::srSquad::vf55(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_004808c0();
  if (iVar1 == 0) {
    return &DAT_010f1e8c;
  }
  piVar2 = (int *)FUN_00480a20(0);
                    /* WARNING: Could not recover jumptable at 0x008488ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x154))();
  return puVar3;
}



// 00848b70  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x30) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0x30,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110418c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00848c10  FUN_00848c10

void FUN_00848c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00848c30  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110418c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00848cd0  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110418c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00848f10  sr::srSquad::vf01

void sr::srSquad::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959704);
  gaia::Squad::vf01(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0xfffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x36a,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x370,8);
  }
  return;
}



// 00848f80  sr::srSquad::vf02

void sr::srSquad::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::Squad::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x36a,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x370,8);
  }
  return;
}



// 00848fd0  sr::srSquad::vf80

void sr::srSquad::vf80(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x35c) & 0xffff) * 2] == *(int *)(in_ECX + 0x35c)) {
    FUN_00847040(in_ECX);
    return;
  }
  FUN_00847040(in_ECX);
  return;
}



// 00849190  w_memmove_s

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



// 00849240  FUN_00849240

void FUN_00849240(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x30) {
    *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
    *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
    *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
    *(undefined1 *)(param_3 + -0x24) = *(undefined1 *)(param_2 + -0x24);
    *(undefined1 *)(param_3 + -0x23) = *(undefined1 *)(param_2 + -0x23);
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    *(undefined8 *)(param_3 + -0x18) = *(undefined8 *)(param_2 + -0x18);
    *(undefined8 *)(param_3 + -0x10) = *(undefined8 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    param_3 = param_3 + -0x30;
  }
  return;
}



// 00849320  FUN_00849320

void FUN_00849320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x100);
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x104) - (int)puVar4 >> 2 != 0)) &&
     (puVar4 != *(undefined4 **)(in_ECX + 0x104))) {
    do {
      piVar1 = (int *)*puVar4;
      iVar3 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar3 == 3) {
        (**(code **)(*piVar1 + 0x10c))(param_1,param_2,param_3);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x104));
  }
  piVar1 = *(int **)(in_ECX + 0xec);
  if ((piVar1 != (int *)0x0) && (cVar2 = FUN_00488ca0(DAT_01959718), cVar2 != '\0')) {
    (**(code **)(*piVar1 + 0x10c))(param_1,param_2,param_3);
  }
  return;
}



// 008493c0  FUN_008493c0

uint FUN_008493c0(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined3 uVar4;
  int in_ECX;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar2 = *(uint *)(in_ECX + 0x3b0);
  if ((uVar2 == 0) || ((int)(*(int *)(in_ECX + 0x3b4) - uVar2) >> 2 == 0)) {
    return uVar2 & 0xffffff00;
  }
  puVar1 = *(uint **)(in_ECX + 0x3a4);
  puVar7 = *(uint **)(in_ECX + 0x3a0);
  puVar6 = puVar1;
  if (puVar7 != puVar1) {
    do {
      uVar5 = *(uint *)(*puVar7 + 0xc) & 0xffff;
      piVar3 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
      uVar2 = *(uint *)(*puVar7 + 0xc);
      if ((&DAT_011e8cf4)[uVar5 * 2] == uVar2) {
        if (piVar3 == (int *)0x0) goto LAB_00849454;
        uVar2 = (**(code **)(*piVar3 + 0xec))();
        if ((char)uVar2 != '\0') {
          uVar2 = *puVar7;
          *(undefined4 *)(uVar2 + 0xc) = 0;
          goto LAB_00849454;
        }
      }
      else {
        piVar3 = (int *)0x0;
LAB_00849454:
        puVar6 = puVar7;
      }
      if (piVar3 == param_1) {
        puVar6 = puVar7;
        break;
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar1);
    if (puVar6 != puVar1) {
      piVar3 = (int *)(*puVar6 + 0xc);
      uVar4 = (undefined3)((uint)piVar3 >> 8);
      if (param_1 == (int *)0x0) {
        *piVar3 = 0;
        return CONCAT31(uVar4,1);
      }
      *piVar3 = param_1[1];
      return CONCAT31(uVar4,1);
    }
  }
  return uVar2 & 0xffffff00;
}



// 008495a0  FUN_008495a0

void FUN_008495a0(void)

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



// 00849670  FUN_00849670

void FUN_00849670(void)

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



// 008496b0  FUN_008496b0

void FUN_008496b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
    *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
    param_3[4] = param_1[4];
    *(undefined8 *)(param_3 + 6) = *(undefined8 *)(param_1 + 6);
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_1 + 8);
    param_3[10] = param_1[10];
    param_3 = param_3 + 0xc;
  }
  return;
}



// 00849740  FUN_00849740

void FUN_00849740(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_3 + 3);
    *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_3 + 0xd);
    param_1[4] = param_3[4];
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_3 + 8);
    param_1[10] = param_3[10];
  }
  return;
}



// 00849840  FUN_00849840

void FUN_00849840(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined1 *)((int)param_3 + 0xc) = *(undefined1 *)((int)param_1 + 0xc);
      *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 5);
    }
    param_3 = param_3 + 6;
  }
  return;
}



// 008498a0  sr::srSquad::vf31

void sr::srSquad::vf31(void)

{
  float *pfVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  float10 fVar9;
  float fVar10;
  int local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)&local_50;
  gaia::AI::vf31();
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_50 = in_ECX + 0x8c;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  *(undefined2 *)(in_ECX + 0x368) = 0;
  local_4c = 0;
  FUN_00480c70();
  piVar7 = (int *)FUN_00480de0();
  uVar5 = local_20;
  uVar6 = local_18;
  do {
    local_20 = uVar5;
    local_18 = uVar6;
    if (piVar7 == (int *)0x0) {
      fVar10 = 0.0;
      if ((0.0 < (float)local_48) && (local_20._0_2_ = (short)uVar5, (short)local_20 != 0)) {
        *(short *)(in_ECX + 0x368) = (short)local_20;
        fVar10 = (float)local_48;
      }
      local_48._4_4_ = (float)((ulonglong)local_48 >> 0x20);
      if ((fVar10 < local_48._4_4_) &&
         (local_20._2_2_ = (short)((ulonglong)uVar5 >> 0x10), local_20._2_2_ != 0)) {
        *(short *)(in_ECX + 0x368) = local_20._2_2_;
        fVar10 = local_48._4_4_;
      }
      if ((fVar10 < (float)local_40) &&
         (local_20._4_2_ = (short)((ulonglong)uVar5 >> 0x20), local_20._4_2_ != 0)) {
        *(short *)(in_ECX + 0x368) = local_20._4_2_;
        fVar10 = (float)local_40;
      }
      local_40._4_4_ = (float)((ulonglong)local_40 >> 0x20);
      if ((fVar10 < local_40._4_4_) &&
         (local_20._6_2_ = (short)((ulonglong)uVar5 >> 0x30), local_20._6_2_ != 0)) {
        *(short *)(in_ECX + 0x368) = local_20._6_2_;
        fVar10 = local_40._4_4_;
      }
      if ((fVar10 < (float)local_38) && (local_18._0_2_ = (short)uVar6, (short)local_18 != 0)) {
        *(short *)(in_ECX + 0x368) = (short)local_18;
        fVar10 = (float)local_38;
      }
      local_38._4_4_ = (float)((ulonglong)local_38 >> 0x20);
      if ((fVar10 < local_38._4_4_) &&
         (local_18._2_2_ = (short)((ulonglong)uVar6 >> 0x10), local_18._2_2_ != 0)) {
        *(short *)(in_ECX + 0x368) = local_18._2_2_;
        fVar10 = local_38._4_4_;
      }
      if ((fVar10 < (float)local_30) &&
         (local_18._4_2_ = (short)((ulonglong)uVar6 >> 0x20), local_18._4_2_ != 0)) {
        *(short *)(in_ECX + 0x368) = local_18._4_2_;
        fVar10 = (float)local_30;
      }
      local_30._4_4_ = (float)((ulonglong)local_30 >> 0x20);
      if ((fVar10 < local_30._4_4_) &&
         (local_18._6_2_ = (short)((ulonglong)uVar6 >> 0x30), local_18._6_2_ != 0)) {
        *(short *)(in_ECX + 0x368) = local_18._6_2_;
        fVar10 = local_30._4_4_;
      }
      if ((fVar10 < (float)local_28) && ((short)local_10 != 0)) {
        *(short *)(in_ECX + 0x368) = (short)local_10;
        fVar10 = (float)local_28;
      }
      local_28._4_4_ = (float)((ulonglong)local_28 >> 0x20);
      if ((fVar10 < local_28._4_4_) &&
         (local_10._2_2_ = (short)((uint)local_10 >> 0x10), local_10._2_2_ != 0)) {
        *(short *)(in_ECX + 0x368) = local_10._2_2_;
      }
      __security_check_cookie(local_c ^ (uint)&local_50);
      return;
    }
    FUN_00480d20();
    piVar7 = (int *)(**(code **)(*piVar7 + 600))();
    if ((piVar7 != (int *)0x0) && (sVar2 = (short)piVar7[0x5b], sVar2 != 0)) {
      iVar8 = 0;
      do {
        sVar3 = *(short *)((int)&local_20 + iVar8 * 2);
        if (sVar3 == 0) {
          iVar4 = *piVar7;
          *(short *)((int)&local_20 + iVar8 * 2) = sVar2;
          fVar9 = (float10)(**(code **)(iVar4 + 0xc))();
          *(float *)((int)&local_48 + iVar8 * 4) = (float)fVar9;
          break;
        }
        if (sVar3 == sVar2) {
          pfVar1 = (float *)((int)&local_48 + iVar8 * 4);
          fVar9 = (float10)(**(code **)(*piVar7 + 0xc))();
          *pfVar1 = (float)(fVar9 + (float10)*pfVar1);
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 10);
    }
    piVar7 = (int *)FUN_00480de0();
    uVar5 = local_20;
    uVar6 = local_18;
  } while( true );
}



// 00849b30  FUN_00849b30

int * FUN_00849b30(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0x150))();
    if ((cVar1 == '\0') && (iVar3 = FUN_005c07b0(), iVar3 == 0)) break;
    piVar2 = (int *)FUN_00480de0();
  }
  return piVar2;
}



// 00849bb0  FUN_00849bb0

float10 FUN_00849bb0(int *param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  float10 fVar5;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x100);
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x104) - (int)puVar4 >> 2 != 0)) &&
     (puVar4 != *(undefined4 **)(in_ECX + 0x104))) {
    do {
      piVar1 = (int *)*puVar4;
      iVar3 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar3 == 3) {
        fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
        param_3 = (float)fVar5;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x104));
  }
  piVar1 = *(int **)(in_ECX + 0xec);
  if ((piVar1 != (int *)0x0) && (cVar2 = FUN_00488ca0(DAT_01959718), cVar2 != '\0')) {
    fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
    param_3 = (float)fVar5;
  }
  if (*(int *)(in_ECX + 0x388) == 4) {
    cVar2 = FUN_00488ca0(DAT_019595a8);
    if (((cVar2 != '\0') || (cVar2 = FUN_00488ca0(DAT_01959598), cVar2 != '\0')) &&
       (cVar2 = FUN_008493c0(param_1), cVar2 != '\0')) {
      return (float10)0;
    }
    cVar2 = FUN_00488ca0(DAT_019595cc);
    if (((cVar2 != '\0') || (cVar2 = FUN_00488ca0(DAT_01279c54), cVar2 != '\0')) &&
       (iVar3 = FUN_005c5730(), iVar3 != 0)) {
      iVar3 = (**(code **)(*param_1 + 0x1cc))();
      cVar2 = FUN_0059fd60(iVar3 + 0x24,0x41700000);
      if (cVar2 == '\0') {
        cVar2 = FUN_00488ca0(DAT_019595cc);
        if (cVar2 == '\0') {
          return (float10)(param_3 + param_3);
        }
        return (float10)(param_3 * 0.5);
      }
    }
  }
  return (float10)param_3;
}



// 00849d50  FUN_00849d50

int FUN_00849d50(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    iVar2 = FUN_004808c0();
    return iVar2;
  }
  iVar2 = 0;
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar3 + 0xec))();
    if (cVar1 == '\0') {
      iVar2 = iVar2 + 1;
    }
    piVar3 = (int *)FUN_00480de0();
  }
  return iVar2;
}



// 00849dd0  FUN_00849dd0

int * FUN_00849dd0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float local_14;
  
  piVar7 = (int *)0x0;
  FUN_00480c70();
  local_14 = 3.4028235e+38;
  piVar5 = (int *)FUN_00480de0();
  if (piVar5 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar4 = (**(code **)(*piVar5 + 0xec))();
      if (cVar4 == '\0') {
        iVar6 = (**(code **)(*piVar5 + 0x1cc))();
        fVar1 = *param_1 - *(float *)(iVar6 + 0x24);
        fVar2 = param_1[1] - *(float *)(iVar6 + 0x28);
        fVar3 = param_1[2] - *(float *)(iVar6 + 0x2c);
        fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
        if (fVar1 < local_14) {
          piVar7 = piVar5;
          local_14 = fVar1;
        }
      }
      piVar5 = (int *)FUN_00480de0();
    } while (piVar5 != (int *)0x0);
  }
  return piVar7;
}



// 00849f00  FUN_00849f00

int * FUN_00849f00(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float local_14;
  
  piVar7 = (int *)0x0;
  FUN_00480c70();
  local_14 = 0.0;
  piVar5 = (int *)FUN_00480de0();
  while (piVar5 != (int *)0x0) {
    FUN_00480d20();
    cVar4 = (**(code **)(*piVar5 + 0xec))();
    if (cVar4 == '\0') {
      iVar6 = (**(code **)(*piVar5 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar6 + 0x24);
      fVar2 = param_1[1] - *(float *)(iVar6 + 0x28);
      fVar3 = param_1[2] - *(float *)(iVar6 + 0x2c);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (local_14 < fVar1) {
        piVar7 = piVar5;
        local_14 = fVar1;
      }
    }
    piVar5 = (int *)FUN_00480de0();
  }
  return piVar7;
}



// 0084a020  FUN_0084a020

undefined4 FUN_0084a020(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_c [12];
  
  iVar2 = FUN_00849d50(1);
  if (0 < iVar2) {
    (**(code **)(*in_ECX + 0x200))();
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    if (iVar2 != 0) {
      FUN_00480d20();
      FUN_005a43c0(auStack_c);
      cVar1 = FUN_0059fd60(auStack_c,0);
      if (cVar1 != '\0') {
        iVar2 = FUN_00849dd0(auStack_c);
        if (iVar2 != 0) {
          FUN_00772870(0);
          return 1;
        }
      }
    }
  }
  return 0;
}



// 0084a0e0  FUN_0084a0e0

void FUN_0084a0e0(void)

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



// 0084a110  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0084a134) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0084a160  FUN_0084a160

void FUN_0084a160(void)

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



// 0084a190  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0084a1b4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0084a250  FUN_0084a250

void FUN_0084a250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00849240(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 0084a280  w_memmove_s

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



// 0084a2c0  FUN_0084a2c0

void FUN_0084a2c0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined1 *)((int)param_1 + 0xc) = *(undefined1 *)((int)param_3 + 0xc);
        *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_3 + 0xd);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_3 + 5);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// 0084a350  sr::srSquad::vf32

undefined4 sr::srSquad::vf32(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint3 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  double local_10;
  
  gaia::Squad::vf32();
  iVar4 = FUN_004808c0();
  if (iVar4 != 0) {
    puVar1 = *(undefined4 **)(in_ECX + 0x394);
    while( true ) {
      puVar6 = *(undefined4 **)(in_ECX + 0x390);
      puVar7 = (undefined4 *)0x0;
      if (puVar6 == puVar1) break;
      do {
        if (*(char *)((int)puVar6 + 0xd) == '\0') {
          if ((*(char *)(puVar6 + 3) != '\0') &&
             ((puVar7 == (undefined4 *)0x0 || ((int)puVar6[10] < (int)puVar7[10])))) {
            puVar7 = puVar6;
          }
        }
        else {
          local_20 = (&DAT_011e8cf0)[(puVar6[4] & 0xffff) * 2];
          local_1c = (&DAT_011e8cf4)[(puVar6[4] & 0xffff) * 2];
          if ((local_1c == puVar6[4]) && (local_20 != 0)) {
            cVar2 = FUN_005c08c0(*puVar6,puVar6[1],puVar6[2]);
            if (cVar2 != '\0') {
              *(undefined1 *)((int)puVar6 + 0xd) = 0;
              local_10 = *(double *)(DAT_0126deec + 0x30);
              uVar3 = FUN_00487f60();
              *(double *)(puVar6 + 8) = (double)((float)uVar3 * DAT_0126e4b8) * 2.0 + local_10 + 2.0
              ;
            }
          }
          else {
            *(undefined1 *)((int)puVar6 + 0xd) = 0;
          }
        }
        puVar6 = puVar6 + 0xc;
      } while (puVar6 != puVar1);
      if (puVar7 == (undefined4 *)0x0) {
        return 1;
      }
      iVar4 = (&DAT_011e8cf0)[(puVar7[4] & 0xffff) * 2];
      local_14 = (&DAT_011e8cf4)[(puVar7[4] & 0xffff) * 2];
      local_18 = iVar4;
      if (((local_14 != puVar7[4]) || (iVar4 == 0)) || (iVar5 = FUN_005c07b0(), iVar5 != 0)) {
        iVar4 = FUN_00849b30();
      }
      if (iVar4 == 0) {
        local_10 = *(double *)(DAT_0126deec + 0x30);
LAB_0084a5a8:
        uVar3 = FUN_00487f60();
        *(double *)(puVar7 + 8) = (double)((float)uVar3 * DAT_0126e4b8) * 2.0 + local_10 + 2.0;
        return 1;
      }
      FUN_004e8df0(0xfc);
      iVar5 = FUN_005c5160(puVar7,local_24,0x447a0000,3,0,0);
      if (iVar5 == 0) {
        local_10 = *(double *)(DAT_0126deec + 0x30);
        goto LAB_0084a5a8;
      }
      *(undefined1 *)(iVar5 + 0x4d8) = 1;
      *(undefined1 *)((int)puVar7 + 0xd) = 1;
      *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(DAT_0126deec + 0x30);
      uVar3 = FUN_00487f60();
      *(double *)(puVar7 + 8) =
           *(double *)(puVar7 + 6) + 5.0 + (double)((float)uVar3 * DAT_0126e4b8);
      puVar7[4] = *(undefined4 *)(iVar4 + 4);
      puVar7[10] = puVar7[10] + 1;
    }
  }
  return 1;
}



// 0084a600  FUN_0084a600

void FUN_0084a600(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_008496b0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 0084a640  FUN_0084a640

void FUN_0084a640(void)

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



// 0084a670  FUN_0084a670

undefined4 * FUN_0084a670(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0084a6a0  FUN_0084a6a0

void FUN_0084a6a0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0084a670(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_0084a670(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00848c10(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00848c10(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0084a8b0  FUN_0084a8b0

void FUN_0084a8b0(void)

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



// 0084a920  FUN_0084a920

int FUN_0084a920(int param_1,int param_2,undefined4 param_3)

{
  FUN_0084a2c0(param_1,param_2,param_3);
  return param_2 * 0x30 + param_1;
}



// 0084a960  FUN_0084a960

void FUN_0084a960(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0084a6a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0084a9e0  sr::srSquad::ctor_dtor

void sr::srSquad::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e7d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::Squad::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0xdc] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xdf] = 0;
  in_ECX[0xe0] = 0;
  in_ECX[0xe1] = 0;
  in_ECX[0xe4] = 0;
  in_ECX[0xe5] = 0;
  in_ECX[0xe6] = 0;
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  in_ECX[0xe2] = 0;
  *(undefined1 *)((int)in_ECX + 0x36a) = 0;
  ExceptionList = local_c;
  return;
}



// 0084aaa0  sr::srSquad::ctor_dtor

void sr::srSquad::ctor_dtor(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5e83e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  if ((undefined4 *)in_ECX[0xe8] != (undefined4 *)in_ECX[0xe9]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)in_ECX[0xe8],DAT_011e86d8);
  }
  for (piVar4 = (int *)in_ECX[0xec]; piVar4 != (int *)in_ECX[0xed]; piVar4 = piVar4 + 1) {
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
  }
  if (in_ECX[0xec] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xec],DAT_011e86d8);
  }
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  if (in_ECX[0xe8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xe8],DAT_011e86d8);
  }
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  if (in_ECX[0xe4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xe4],DAT_011e86d8);
  }
  in_ECX[0xe4] = 0;
  in_ECX[0xe5] = 0;
  in_ECX[0xe6] = 0;
  pvVar2 = (void *)in_ECX[0xe0];
  local_4 = 1;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
  }
  if (in_ECX[0xde] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xde],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  gaia::Squad::ctor_dtor(uVar3);
  ExceptionList = local_c;
  return;
}



// 0084ac30  FUN_0084ac30

/* WARNING: Removing unreachable block (ram,0x0084acf2) */
/* WARNING: Removing unreachable block (ram,0x0084ad26) */

void FUN_0084ac30(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  int *piVar3;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0x394);
  if (*(int *)(in_ECX + 0x390) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_008496b0(iVar1,iVar1,*(int *)(in_ECX + 0x390),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0x394) = uVar2;
  }
  if (*(undefined4 **)(in_ECX + 0x3a0) != *(undefined4 **)(in_ECX + 0x3a4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(**(undefined4 **)(in_ECX + 0x3a0),DAT_011e86d8);
  }
  piVar3 = *(int **)(in_ECX + 0x3b0);
  while( true ) {
    if (piVar3 == *(int **)(in_ECX + 0x3b4)) {
      if (*(int *)(in_ECX + 0x3b0) != *(int *)(in_ECX + 0x3b4)) {
        *(int *)(in_ECX + 0x3b4) = *(int *)(in_ECX + 0x3b0);
      }
      if (*(int *)(in_ECX + 0x3a0) != *(int *)(in_ECX + 0x3a4)) {
        *(int *)(in_ECX + 0x3a4) = *(int *)(in_ECX + 0x3a0);
      }
      return;
    }
    iVar1 = *piVar3;
    if (iVar1 != 0) break;
    piVar3 = piVar3 + 1;
  }
  FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar1,DAT_011e86d8);
}



// 0084ad40  FUN_0084ad40

void FUN_0084ad40(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x358) = *(int *)(in_ECX + 0x358) + 1;
  *(undefined4 *)(in_ECX + 0x388) = param_1;
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_00775bd0();
    iVar1 = FUN_00480de0();
  }
  FUN_0084ac30();
  return;
}



// 0084adc0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_38;
  undefined **appuStack_24 [2];
  void *pvStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e5e86b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_38 = (int *)(&DAT_011e8cf0)[(param_3[0xd8] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_3[0xd8] & 0xffffU) * 2] != param_3[0xd8]) {
    local_38 = (int *)0x0;
  }
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  if (iVar2 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  while( true ) {
    FUN_00480d20();
    iVar4 = *(int *)(iVar2 + 0x128);
    piVar3 = (int *)(**(code **)(*local_38 + 0x154))();
    if (((iVar4 == *piVar3) && (cVar1 = FUN_00488ca0(), cVar1 != '\0')) &&
       (*(char *)(iVar2 + 0x561) == '\0')) break;
    iVar2 = FUN_00480de0();
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return 0;
    }
  }
  if (iVar2 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  piVar3 = (int *)FUN_004f1460();
  FUN_00587230();
  piVar3[0xb8] = *(int *)(iVar2 + 4);
  FUN_008fb3e0();
  *(undefined1 *)(iVar2 + 0x561) = 1;
  *(int *)(iVar2 + 0x550) = param_3[0xdc];
  *(int *)(iVar2 + 0x554) = param_3[0xdd];
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(iVar2 + 0x118) = 0;
  }
  else {
    *(int *)(iVar2 + 0x118) = piVar3[1];
  }
  iVar4 = FUN_004665d0();
  if (iVar4 == 0) {
    std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_0110418c,1);
    appuStack_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
  }
  uStack_c = 0;
  Adept::PlayerIdentifier::ctor_dtor(iVar2,param_2);
  uStack_c = 0xffffffff;
  FUN_007249d0();
  (**(code **)(*param_3 + 0x13c))();
  (**(code **)(*piVar3 + 0x1a0))();
  *(undefined1 *)(piVar3 + 0x32) = *(undefined1 *)(param_1 + 99);
  param_3[0x69] = param_3[0x69] + -1;
  ExceptionList = pvStack_1c;
  return 1;
}



// 0084b010  FUN_0084b010

int FUN_0084b010(int param_1,double *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar4 = 0x7fffffff;
  if (*(double *)(DAT_0126deec + 0x30) - *param_2 <= 2.5) {
    piVar6 = *(int **)(in_ECX + 0x3b4);
    for (piVar5 = *(int **)(in_ECX + 0x3b0); piVar5 != piVar6; piVar5 = piVar5 + 1) {
      cVar1 = FUN_00480840(param_1);
      if (cVar1 != '\0') {
        return *piVar5;
      }
    }
  }
  piVar5 = *(int **)(in_ECX + 0x3b4);
  iVar2 = param_1;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); param_1 = iVar2, piVar6 != piVar5; piVar6 = piVar6 + 1) {
    cVar1 = FUN_00480840(iVar2);
    if (cVar1 != '\0') {
      FUN_00480b20(iVar2);
    }
    iVar2 = FUN_004808c0();
    if (iVar2 < iVar4) {
      iVar4 = iVar2;
    }
    iVar2 = param_1;
  }
  iVar2 = 0;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); piVar6 != piVar5; piVar6 = piVar6 + 1) {
    iVar3 = FUN_004808c0();
    if (iVar3 == iVar4) {
      iVar2 = iVar2 + 1;
    }
  }
  iVar3 = FUN_00487f60();
  iVar3 = iVar3 % iVar2;
  piVar6 = *(int **)(in_ECX + 0x3b0);
  do {
    if (piVar6 == piVar5) {
LAB_0084b131:
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = *(undefined4 *)(param_1 + 4);
      }
      iVar4 = *(int *)(*piVar5 + 0x10);
      iVar2 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar4 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      iVar4 = *piVar5;
      *param_2 = *(double *)(DAT_0126deec + 0x30);
      return iVar4;
    }
    iVar2 = FUN_004808c0();
    if (iVar2 == iVar4) {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < 0) {
      piVar5 = piVar6;
      goto LAB_0084b131;
    }
    piVar6 = piVar6 + 1;
  } while( true );
}



// 0084b1f0  FUN_0084b1f0

void FUN_0084b1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00849840(param_1,param_2,param_3);
  return;
}



// 0084b250  sr::srSquad::vf00

void sr::srSquad::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084b280  FUN_0084b280

void FUN_0084b280(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x8c;
  local_c = 0;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    iVar1 = *(int *)(param_1 + 4);
    local_14 = iVar3;
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)))
    {
      FUN_00844520(*(undefined4 *)(param_1 + 8),1,&local_14);
    }
    else {
      piVar2 = *(int **)(param_1 + 8);
      *piVar2 = iVar3;
      *(int **)(param_1 + 8) = piVar2 + 1;
    }
    iVar3 = FUN_00480de0();
  }
  return;
}



// 0084b330  sr::srSquad::vf7F

void sr::srSquad::vf7F(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_24 [12];
  undefined1 local_18 [4];
  undefined1 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e8a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x36a) == '\0') {
    gaia::Squad::vf7F(param_1);
    ExceptionList = local_c;
    return;
  }
  if (DAT_01279cd8 == '\0') {
    local_4 = 1;
    piVar1 = (int *)FUN_00591020();
    uVar2 = (**(code **)(*piVar1 + 0x154))
                      (local_18,local_24,in_ECX + 0x1bc,*(undefined4 *)(in_ECX + 0x1b8),0);
    FUN_00591020(uVar2);
    FUN_0059b1c0();
    piVar1 = (int *)FUN_00591020(uVar2);
    (**(code **)(*piVar1 + 0x154))(1,in_ECX + 0x370,0,0,0,1);
    piVar1 = (int *)std::bad_alloc::ctor_dtor();
    *(undefined1 *)((int)piVar1 + 99) = uStack_14;
    (**(code **)(*piVar1 + 8))();
    *(int *)(in_ECX + 0x198) = *(int *)(in_ECX + 0x198) + 1;
    *(int *)(in_ECX + 0x1a4) = *(int *)(in_ECX + 0x1a4) + 1;
  }
  ExceptionList = local_c;
  return;
}



// 0084b4b0  FUN_0084b4b0

/* WARNING: Removing unreachable block (ram,0x0084b6bf) */
/* WARNING: Removing unreachable block (ram,0x0084b665) */
/* WARNING: Removing unreachable block (ram,0x0084b679) */
/* WARNING: Removing unreachable block (ram,0x0084b6f6) */

int FUN_0084b4b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  undefined8 *unaff_retaddr;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5e8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *DAT_01277b7c;
  uVar1 = (**(code **)(*in_ECX + 0x154))(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  fVar6 = (float10)(**(code **)(iVar2 + 0x8c))(0x1b,uVar1);
  if ((float10)(double)CONCAT44(uStack_28,uStack_2c) <= fVar6) {
    for (piVar4 = (int *)in_ECX[0xe8]; piVar4 != (int *)in_ECX[0xe9]; piVar4 = piVar4 + 1) {
      uVar3 = *(uint *)(*piVar4 + 0xc) & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar4 + 0xc)) {
        iVar2 = 0;
      }
      if (iVar2 == iStack_4) {
        ExceptionList = pvStack_14;
        return *piVar4;
      }
    }
  }
  piVar4 = (int *)in_ECX[0xe9];
  piVar5 = (int *)in_ECX[0xe8];
  do {
    if (piVar5 == piVar4) {
LAB_0084b5f8:
      piVar5 = (int *)in_ECX[0xe8];
      local_c = (void *)0x0;
      for (; piVar5 != piVar4; piVar5 = piVar5 + 1) {
        uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
        if (((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) ||
           ((&DAT_011e8cf0)[uVar3 * 2] == 0)) {
          FUN_0084a6a0(0,1,piVar5);
        }
      }
      iVar2 = FUN_00487f60();
      iVar2 = *(int *)((iVar2 % 0) * 4);
      if (iStack_4 == 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iStack_4 + 4);
      }
      *unaff_retaddr = *(undefined8 *)(DAT_0126deec + 0x30);
      ExceptionList = pvStack_14;
      return iVar2;
    }
    uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
    iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) {
      iVar2 = 0;
    }
    if (iVar2 == iStack_4) {
      *(undefined4 *)(*piVar5 + 0xc) = 0;
      goto LAB_0084b5f8;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}



// 0084b720  FUN_0084b720

void FUN_0084b720(int param_1,uint param_2,undefined8 *param_3)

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
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5e8f0;
  local_10 = ExceptionList;
  uStack_54 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_3c = *(undefined4 *)(param_3 + 1);
  local_44 = *param_3;
  local_38 = *(undefined1 *)((int)param_3 + 0xc);
  local_37 = *(undefined1 *)((int)param_3 + 0xd);
  local_2c = param_3[3];
  local_34 = *(undefined4 *)(param_3 + 2);
  iVar3 = *(int *)(in_ECX + 4);
  local_24 = param_3[4];
  local_1c = *(undefined4 *)(param_3 + 5);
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
        iVar3 = FUN_008482b0();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = FUN_00849840(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_0084a920(uVar4,param_2,&local_44);
      FUN_00849840(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x30 + iVar2;
      *(uint *)(in_ECX + 8) = (param_2 + iVar5) * 0x30 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x30) < param_2) {
      FUN_0084b1f0(param_1,iVar3,param_2 * 0x30 + param_1);
      local_8 = 2;
      FUN_0084a920(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x30,&local_44)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x30;
      FUN_00849740(param_1,*(int *)(in_ECX + 8) + param_2 * -0x30,&local_44);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x30;
    uVar4 = FUN_0084b1f0(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_0084a250(param_1,iVar2,iVar3);
    FUN_00849740(param_1,param_2 * 0x30 + param_1,&local_44);
  }
  ExceptionList = local_10;
  return;
}



// 0084b910  Catch_All@0084b910

void Catch_All_0084b910(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 0084b91f  Catch_All@0084b91f

void Catch_All_0084b91f(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0084ba10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e934;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110418c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::srSquad");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959704 = ctor_dtor(local_24,DAT_01279cd4,0x11,0x237,1,&DAT_00f55434,&LAB_0084b220,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084bb10  FUN_0084bb10

void FUN_0084bb10(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0084b720(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// 0084bb80  FUN_0084bb80

void FUN_0084bb80(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x30) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x30))) {
    FUN_0084bb10(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0084a2c0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x30;
  return;
}



// 0084bc10  FUN_0084bc10

void FUN_0084bc10(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  FUN_0084bb80(&local_30);
  return;
}



// 0084bc70  FUN_0084bc70

void FUN_0084bc70(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  FUN_0084bb80(&local_30);
  return;
}



// 0084bce0  FUN_0084bce0

void FUN_0084bce0(void)

{
  if (DAT_01959708 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959708)(1);
  }
  DAT_01959708 = (undefined4 *)0x0;
  return;
}



// 0084bd30  sr::teams_defend::vf43

void sr::teams_defend::vf43(void)

{
  return;
}



// 0084bd90  sr::teams_defend::vf00

void sr::teams_defend::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teams_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084bdc0  sr::teams_defend::vf01

void sr::teams_defend::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959708);
  teams_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084bdf0  gaia::State::vf02
// (thunk/external - skipped)

// 0084be00  FUN_0084be00

undefined4 FUN_0084be00(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0084be50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e974;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011041ac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teams_defend");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959708 = ctor_dtor(local_24,DAT_01959718,0x11,0x28a,2,&DAT_00f55664,&LAB_0084bd50,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084bf50  sr::teams_defend::vf3B

float10 sr::teams_defend::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00849d50(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar4 + 0x388) != 4)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084bfd0  sr::teams_defend::vf42

float10 sr::teams_defend::vf42
                  (undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = FUN_00488ca0(DAT_019595bc);
  if (cVar1 != '\0') {
LAB_0084bfea:
    return (float10)0;
  }
  cVar1 = FUN_00488ca0(DAT_0195959c);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00771df0();
    (**(code **)(*piVar2 + 0x198))();
    FUN_005988c0();
    iVar3 = FUN_0084be00();
    if (iVar3 != 0) {
      FUN_0084be00(param_4);
      cVar1 = FUN_0085a0c0(param_4);
      if (cVar1 != '\0') {
        return (float10)(param_3 * 1.5);
      }
      goto LAB_0084bfea;
    }
  }
  cVar1 = FUN_00488ca0(DAT_01279c54);
  if (cVar1 == '\0') {
    return (float10)param_3;
  }
  return (float10)(param_3 * 1.5);
}



// 0084c0a0  FUN_0084c0a0

void FUN_0084c0a0(void)

{
  if (DAT_0195970c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195970c)(1);
  }
  DAT_0195970c = (undefined4 *)0x0;
  return;
}



// 0084c0f0  sr::teams_drawOut::vf42

float10 sr::teams_drawOut::vf42(undefined4 param_1,undefined4 param_2,float param_3)

{
  return (float10)param_3;
}



// 0084c100  sr::teams_drawOut::vf43

void sr::teams_drawOut::vf43(void)

{
  return;
}



// 0084c160  sr::teams_drawOut::vf00

void sr::teams_drawOut::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teams_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084c190  sr::teams_drawOut::vf01

void sr::teams_drawOut::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_0195970c);
  teams_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084c1c0  gaia::State::vf02
// (thunk/external - skipped)

// 0084c1d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e9b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011041f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teams_drawOut");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195970c = ctor_dtor(local_24,DAT_01959718,0x11,0x259,2,&DAT_00f557a0,&LAB_0084c120,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084c2d0  FUN_0084c2d0

void FUN_0084c2d0(void)

{
  if (DAT_01959710 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959710)(1);
  }
  DAT_01959710 = (undefined4 *)0x0;
  return;
}



// 0084c320  sr::teams_cowboy::vf43

void sr::teams_cowboy::vf43(void)

{
  return;
}



// 0084c380  sr::teams_cowboy::vf00

void sr::teams_cowboy::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teams_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084c3b0  sr::teams_cowboy::vf01

void sr::teams_cowboy::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959710);
  teams_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084c3e0  gaia::State::vf02
// (thunk/external - skipped)

// 0084c3f0  sr::teams_cowboy::vf42

float10 sr::teams_cowboy::vf42(undefined4 param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  
  cVar1 = FUN_00488ca0(DAT_019595bc);
  if (cVar1 != '\0') {
    return (float10)0;
  }
  cVar1 = FUN_00488ca0(DAT_0195959c);
  if (cVar1 != '\0') {
    return (float10)(param_3 * 1.5);
  }
  cVar1 = FUN_00488ca0(DAT_019595cc);
  if (cVar1 == '\0') {
    return (float10)param_3;
  }
  return (float10)(param_3 + param_3);
}



// 0084c470  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104214,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teams_cowboy");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959710 = ctor_dtor(local_24,DAT_01959718,0x11,0x251,2,&DAT_00f558e0,&LAB_0084c340,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084c570  sr::teams_cowboy::vf3B

float10 sr::teams_cowboy::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00849d50(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar4 + 0x388) != 2)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084c5f0  FUN_0084c5f0

void FUN_0084c5f0(void)

{
  if (DAT_01959714 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959714)(1);
  }
  DAT_01959714 = (undefined4 *)0x0;
  return;
}



// 0084c640  sr::teams_flag::vf43

void sr::teams_flag::vf43(void)

{
  return;
}



// 0084c6a0  sr::teams_flag::vf00

void sr::teams_flag::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teams_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084c6d0  sr::teams_flag::vf01

void sr::teams_flag::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959714);
  teams_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084c700  gaia::State::vf02
// (thunk/external - skipped)

// 0084c710  sr::teams_flag::vf42

float10 sr::teams_flag::vf42(undefined4 param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  
  cVar1 = FUN_00488ca0(DAT_019595bc);
  if (cVar1 != '\0') {
    return (float10)(param_3 * 1.2);
  }
  cVar1 = FUN_00488ca0(DAT_01959598);
  if (cVar1 == '\0') {
    cVar1 = FUN_00488ca0(DAT_019595cc);
    if (cVar1 == '\0') {
      cVar1 = FUN_00488ca0(DAT_019596dc);
      if (cVar1 == '\0') {
        return (float10)param_3;
      }
    }
  }
  return (float10)0;
}



// 0084c790  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ea34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104238,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teams_flag");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959714 = ctor_dtor(local_24,DAT_01959718,0x11,0x242,2,&DAT_00f55a20,&LAB_0084c660,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084c890  sr::teams_flag::vf3B

float10 sr::teams_flag::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00849d50(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     ((*(int *)(iVar4 + 0x388) != 1 && (*(int *)(iVar4 + 0x388) != 3)))) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084c920  FUN_0084c920

void FUN_0084c920(void)

{
  if (DAT_01959718 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959718)(1);
  }
  DAT_01959718 = (undefined4 *)0x0;
  return;
}



// 0084c940  sr::teams_State::ctor_dtor

void sr::teams_State::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  return;
}



// 0084c950  sr::teams_State::vf43

void sr::teams_State::vf43(void)

{
  return;
}



// 0084c970  sr::teams_State::vf00

void sr::teams_State::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084c9a0  sr::teams_State::vf01

void sr::teams_State::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959718);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084c9d0  gaia::State::vf02
// (thunk/external - skipped)

// 0084c9e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ea74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104258,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teams_State");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959718 = ctor_dtor(local_24,DAT_01279d74,0x11,0x23f,2,&DAT_00f55b5c,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084cae0  sr::teams_State::ctor_dtor

void sr::teams_State::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x10] = 0;
  return;
}



// 0084cb00  sr::teams_defend::vf35

void sr::teams_defend::vf35(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    gaia::State_Migrate::vf35();
    return;
  }
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 4);
  gaia::State_Migrate::vf35();
  return;
}



// 0084cb30  sr::teams_State::vf42

float10 sr::teams_State::vf42(undefined4 param_1,undefined4 param_2,float param_3,float *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  bVar1 = true;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*param_4 != DAT_01279cdc) || (param_4[1] != DAT_01279ce0)) || (param_4[2] != DAT_01279ce4))
  {
    iVar3 = FUN_00771df0();
    if (iVar3 != 0) {
      cVar2 = FUN_00488ca0(DAT_019595cc);
      if (cVar2 == '\0') {
        piVar4 = (int *)FUN_00771df0();
        (**(code **)(*piVar4 + 0x200))();
        FUN_00480c70();
        iVar3 = FUN_00480de0();
        if (iVar3 != 0) {
          do {
            FUN_00480d20();
            fVar5 = (float10)(**(code **)(*piVar4 + 0x15c))();
            cVar2 = FUN_0059fd60(param_4,(float)fVar5);
            if (cVar2 != '\0') {
              bVar1 = false;
            }
            iVar3 = FUN_00480de0();
          } while (iVar3 != 0);
          if (bVar1) {
            return (float10)(param_3 * 0.5);
          }
        }
      }
    }
  }
  return (float10)param_3;
}



// 0084cca0  FUN_0084cca0

void FUN_0084cca0(void)

{
  if (DAT_0195971c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195971c)(1);
  }
  DAT_0195971c = (undefined4 *)0x0;
  return;
}



// 0084cdc0  sr::teamp_search::vf00

void sr::teamp_search::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teamp_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084cdf0  sr::teamp_search::vf01

void sr::teamp_search::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_0195971c);
  teamp_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084ce20  gaia::State::vf02
// (thunk/external - skipped)

// 0084ce90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eab4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110425c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_search");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195971c = ctor_dtor(local_24,DAT_01959738,0x11,0x25d,2,&DAT_00f55c94,&LAB_0084cd80,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084cf90  sr::teamp_search::vf3B

float10 sr::teamp_search::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00845eb0(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar4 + 0x208) != 10)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084d060  FUN_0084d060

void FUN_0084d060(void)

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



// 0084d0a0  FUN_0084d0a0

void FUN_0084d0a0(void)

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



// 0084d0d0  sr::teamp_search::vf36

void sr::teamp_search::vf36(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ead8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    FUN_0084ad40(2);
    iVar2 = FUN_00480de0();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  FUN_008478a0(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = FUN_00480a20(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084d200  FUN_0084d200

void FUN_0084d200(void)

{
  if (DAT_01959720 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959720)(1);
  }
  DAT_01959720 = (undefined4 *)0x0;
  return;
}



// 0084d2b0  sr::teamp_feint::vf00

void sr::teamp_feint::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teamp_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084d2e0  sr::teamp_feint::vf01

void sr::teamp_feint::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959720);
  teamp_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084d310  gaia::State::vf02
// (thunk/external - skipped)

// 0084d320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eb24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_feint");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959720 = ctor_dtor(local_24,DAT_01959738,0x11,0x25b,2,&DAT_00f55dc8,&LAB_0084d270,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084d420  sr::teamp_feint::vf3B

float10 sr::teamp_feint::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00845eb0(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar4 + 0x208) != 0xb)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084d4a0  sr::teamp_feint::vf36

void sr::teamp_feint::vf36(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5eb48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    FUN_0084ad40(2);
    iVar2 = FUN_00480de0();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  FUN_008478a0(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = FUN_00480a20(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084d5d0  FUN_0084d5d0

void FUN_0084d5d0(void)

{
  if (DAT_01959724 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959724)(1);
  }
  DAT_01959724 = (undefined4 *)0x0;
  return;
}



// 0084d8a0  sr::teamp_defend::vf00

void sr::teamp_defend::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teamp_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084d8d0  sr::teamp_defend::vf01

void sr::teamp_defend::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959724);
  teamp_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084d900  gaia::State::vf02
// (thunk/external - skipped)

// 0084d9c0  FUN_0084d9c0

void FUN_0084d9c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0084da90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eb94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_defend");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959724 = ctor_dtor(local_24,DAT_01959738,0x11,599,2,&DAT_00f55efc,&LAB_0084d860,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084db90  sr::teamp_defend::vf3B

float10 sr::teamp_defend::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00845eb0(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (3 < *(int *)(iVar4 + 0x208) - 6U)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084dc20  sr::teamp_defend::vf32

undefined1 sr::teamp_defend::vf32(void)

{
  char cVar1;
  
  cVar1 = gaia::State_nullLower::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00845060();
  return 1;
}



// 0084dca0  w_memmove_s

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



// 0084ddd0  FUN_0084ddd0

void FUN_0084ddd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_20 [4];
  float local_1c;
  undefined1 local_14 [16];
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_00847040(iVar1);
    iVar1 = FUN_004808c0();
    if (iVar1 != 0) {
      FUN_00480c70();
      iVar1 = FUN_00480de0();
      while (iVar1 != 0) {
        FUN_00480d20();
        uVar3 = 0;
        uVar2 = FUN_0059e740(local_14);
        FUN_00595db0(local_20,iVar1,uVar2,uVar3);
        local_1c = local_1c + 0.25;
        FUN_0084bc70(local_20,1);
        iVar1 = FUN_00480de0();
      }
    }
    iVar1 = FUN_00480de0();
  }
  return;
}



// 0084df50  w_memmove_s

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



// 0084df90  FUN_0084df90

undefined4 * FUN_0084df90(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0084dfc0  FUN_0084dfc0

void FUN_0084dfc0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0084df90(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_0084df90(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_0084d9c0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_0084d9c0(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0084e180  FUN_0084e180

void FUN_0084e180(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0084dfc0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0084e1d0  FUN_0084e1d0

void FUN_0084e1d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  in_ECX[4] = uVar1;
  in_ECX[5] = 0;
  in_ECX[6] = 0xffffffff;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 0084e260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)FUN_004665d0(0x10,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011042c4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar3[3] = 0;
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  iVar1 = *(int *)(in_ECX + 0x3a0);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x3a8) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x3a4) - iVar1 >> 2)
     )) {
    param_1 = puVar3;
    FUN_0084a6a0(*(undefined4 *)(in_ECX + 0x3a4),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x3a4);
  *puVar2 = puVar3;
  *(undefined4 **)(in_ECX + 0x3a4) = puVar2 + 1;
  return;
}



// 0084e320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ebbb;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)FUN_004665d0(0x1c,DAT_011e86d8);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar5 = ctor_dtor(uVar3);
  puVar4[4] = uVar5;
  puVar4[5] = 0;
  puVar4[6] = 0xffffffff;
  *puVar4 = *param_1;
  local_4 = 0xffffffff;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  iVar1 = *(int *)(in_ECX + 0x3b0);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x3b8) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x3b4) - iVar1 >> 2)
     )) {
    param_1 = puVar4;
    FUN_0084dfc0(*(undefined4 *)(in_ECX + 0x3b4),1,&param_1);
    ExceptionList = local_c;
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x3b4);
  *puVar2 = puVar4;
  *(undefined4 **)(in_ECX + 0x3b4) = puVar2 + 1;
  ExceptionList = local_c;
  return;
}



// 0084e440  FUN_0084e440

void FUN_0084e440(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(iVar3 + 0x24c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar3 + 0x24c)) || (iVar1 == 0)) ||
     ((*(int *)(iVar1 + 0x3c) == *(int *)(iVar1 + 0x40) &&
      (*(int *)(iVar1 + 0x2c) == *(int *)(iVar1 + 0x30))))) {
    FUN_0084ddd0();
    return;
  }
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    iVar3 = *(int *)(iVar1 + 0x40);
    for (iVar4 = *(int *)(iVar1 + 0x3c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = *(int *)(iVar1 + 0x30);
    for (iVar4 = *(int *)(iVar1 + 0x2c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = FUN_00480de0();
  }
  return;
}



// 0084e570  sr::teamp_defend::vf36

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void sr::teamp_defend::vf36(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_46 [2];
  undefined4 local_40;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ebe8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar6 = 0;
  }
  gaia::State_nullLower::vf36(DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_40 = 0;
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  FUN_008478a0(local_28);
  puVar1 = local_20;
  for (puVar5 = local_24; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    uVar3 = FUN_00480a20(0);
    (**(code **)(*(int *)*puVar5 + 0x1a0))(uVar3);
  }
  switch(*(undefined4 *)(iVar6 + 0x208)) {
  case 6:
  case 9:
    goto code_r0x0084e692;
  case 7:
  case 8:
    uVar2 = *(uint *)(iVar6 + 0x24c) & 0xffff;
    if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(iVar6 + 0x24c)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) {
      local_40 = 4;
      goto LAB_0084e6a4;
    }
code_r0x0084e692:
    local_40 = 2;
    goto LAB_0084e6a4;
  default:
LAB_0084e6a4:
    FUN_00480c70();
    iVar4 = FUN_00480de0();
    while (iVar4 != 0) {
      FUN_00480d20();
      FUN_0084ad40(local_40);
      iVar4 = FUN_00480de0();
    }
    if (*(int *)(iVar6 + 0x208) - 6U < 4) {
      FUN_0084e440();
    }
    if (local_24 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24,DAT_011e86d8);
    }
    ExceptionList = local_14;
    return;
  }
}



// 0084e740  FUN_0084e740

void FUN_0084e740(void)

{
  if (DAT_01959728 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959728)(1);
  }
  DAT_01959728 = (undefined4 *)0x0;
  return;
}



// 0084e7f0  sr::teamp_capture::vf00

void sr::teamp_capture::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teamp_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084e820  sr::teamp_capture::vf01

void sr::teamp_capture::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959728);
  teamp_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084e850  gaia::State::vf02
// (thunk/external - skipped)

// 0084e860  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ec34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_capture");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959728 = ctor_dtor(local_24,DAT_01959738,0x11,0x255,2,&DAT_00f56030,&LAB_0084e7b0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084e960  sr::teamp_capture::vf3B

float10 sr::teamp_capture::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00845eb0(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar4 + 0x208) != 5)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084e9e0  sr::teamp_capture::vf36

void sr::teamp_capture::vf36(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ec58;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    FUN_0084ad40(2);
    iVar2 = FUN_00480de0();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  FUN_008478a0(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = FUN_00480a20(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084eb10  FUN_0084eb10

void FUN_0084eb10(void)

{
  if (DAT_0195972c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195972c)(1);
  }
  DAT_0195972c = (undefined4 *)0x0;
  return;
}



// 0084ebc0  sr::teamp_regroup::vf00

void sr::teamp_regroup::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teamp_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084ebf0  sr::teamp_regroup::vf01

void sr::teamp_regroup::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_0195972c);
  teamp_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084ec20  gaia::State::vf02
// (thunk/external - skipped)

// 0084ec30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eca4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110430c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_regroup");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195972c = ctor_dtor(local_24,DAT_01959738,0x11,0x253,2,&DAT_00f56168,&LAB_0084eb80,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084ed30  sr::teamp_regroup::vf3B

float10 sr::teamp_regroup::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00845eb0(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar4 + 0x208) != 4)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084edb0  sr::teamp_regroup::vf36

void sr::teamp_regroup::vf36(void)

{
  int iVar1;
  
  gaia::State_nullLower::vf36();
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_0084ad40(2);
    FUN_00848070(1,iVar1);
    iVar1 = FUN_00480de0();
  }
  return;
}



// 0084ee60  sr::teamp_regroup::vf32

undefined4 sr::teamp_regroup::vf32(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = gaia::State_nullLower::vf32();
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  if (iVar2 != 0) {
    do {
      FUN_00480d20();
      if (*(int *)(iVar2 + 0x388) != 2) {
        FUN_0084ad40(2);
        FUN_00848070(1,iVar2);
      }
      iVar2 = FUN_00480de0();
    } while (iVar2 != 0);
  }
  return 1;
}



// 0084ef20  FUN_0084ef20

void FUN_0084ef20(void)

{
  if (DAT_01959730 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959730)(1);
  }
  DAT_01959730 = (undefined4 *)0x0;
  return;
}



// 0084efd0  sr::teamp_flag::vf00

void sr::teamp_flag::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teamp_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084f000  sr::teamp_flag::vf01

void sr::teamp_flag::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959730);
  teamp_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084f030  gaia::State::vf02
// (thunk/external - skipped)

// 0084f040  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ece4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104330,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_flag");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959730 = ctor_dtor(local_24,DAT_01959738,0x11,0x263,2,&DAT_00f562a0,&LAB_0084ef90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084f140  sr::teamp_flag::vf3B

float10 sr::teamp_flag::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00845eb0(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     ((*(int *)(iVar4 + 0x208) != 1 && (*(int *)(iVar4 + 0x208) != 2)))) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084f1d0  sr::teamp_flag::vf32

undefined1 sr::teamp_flag::vf32(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a4 [48];
  undefined1 auStack_74 [48];
  undefined1 auStack_44 [64];
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  cVar1 = gaia::State_nullLower::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  bVar7 = *(int *)(iVar4 + 0x208) == 1;
  iVar3 = FUN_00480a20(0);
  iVar4 = FUN_00480a20(1);
  if (bVar7) {
    if (*(int *)(iVar3 + 0x388) == 1) goto LAB_0084f283;
    uVar8 = 1;
  }
  else {
    if (*(int *)(iVar3 + 0x388) == 3) goto LAB_0084f283;
    uVar8 = 3;
  }
  FUN_0084ad40(uVar8);
  FUN_00848070(0,iVar3);
LAB_0084f283:
  if (*(int *)(iVar4 + 0x388) != 2) {
    FUN_0084ad40(2);
    FUN_00848070(1,iVar4);
  }
  if (bVar7) {
    iVar6 = FUN_00849d50(1);
    if (iVar6 == 0) {
      (**(code **)(*DAT_0127905c + 0x25c))(0);
      piVar5 = (int *)FUN_0071eb40();
      iVar6 = (**(code **)(*piVar5 + 0x8c))(auStack_74);
      uStack_c4 = *(undefined4 *)(iVar6 + 0x24);
      uStack_c0 = *(undefined4 *)(iVar6 + 0x28);
      uStack_bc = *(undefined4 *)(iVar6 + 0x2c);
      piVar5 = (int *)FUN_00849dd0(&uStack_c4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x1a0))(iVar3);
      }
    }
    iVar3 = FUN_00849d50(1);
    if (iVar3 < 2) {
      return 1;
    }
    (**(code **)(*DAT_0127905c + 0x25c))(0);
    piVar5 = (int *)FUN_0071eb40();
    iVar3 = (**(code **)(*piVar5 + 0x8c))(auStack_44);
    uStack_b4 = *(undefined4 *)(iVar3 + 0x24);
    uStack_b0 = *(undefined4 *)(iVar3 + 0x28);
    uStack_ac = *(undefined4 *)(iVar3 + 0x2c);
    piVar5 = (int *)FUN_00849f00(&uStack_b4);
    if (piVar5 == (int *)0x0) {
      return 1;
    }
  }
  else {
    iVar4 = FUN_00849d50(1);
    if (iVar4 < 2) {
      return 1;
    }
    (**(code **)(*DAT_0127905c + 0x25c))(0);
    piVar5 = (int *)FUN_0071eb40();
    iVar4 = (**(code **)(*piVar5 + 0x8c))(auStack_a4);
    uStack_c0 = *(undefined4 *)(iVar4 + 0x24);
    uStack_bc = *(undefined4 *)(iVar4 + 0x28);
    uStack_b8 = *(undefined4 *)(iVar4 + 0x2c);
    piVar5 = (int *)FUN_00849f00(&uStack_c0);
    if (piVar5 == (int *)0x0) {
      return 1;
    }
    iVar4 = iVar3;
  }
  (**(code **)(*piVar5 + 0x1a0))(iVar4);
  return 1;
}



// 0084f420  FUN_0084f420

void FUN_0084f420(void)

{
  if (DAT_01959734 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959734)(1);
  }
  DAT_01959734 = (undefined4 *)0x0;
  return;
}



// 0084f4d0  sr::teamp_cowboy::vf00

void sr::teamp_cowboy::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  teamp_State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084f500  sr::teamp_cowboy::vf01

void sr::teamp_cowboy::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959734);
  teamp_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084f530  gaia::State::vf02
// (thunk/external - skipped)

// 0084f540  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ed24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104350,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_cowboy");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959734 = ctor_dtor(local_24,DAT_01959738,0x11,0x24f,2,&DAT_00f563d4,&LAB_0084f490,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084f640  sr::teamp_cowboy::vf3B

float10 sr::teamp_cowboy::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar4 = 0;
  }
  iVar3 = FUN_00845eb0(1);
  if (((iVar3 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar4 + 0x208) != 3)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0084f6c0  sr::teamp_cowboy::vf36

void sr::teamp_cowboy::vf36(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ed48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    FUN_0084ad40(2);
    iVar2 = FUN_00480de0();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  FUN_008478a0(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = FUN_00480a20(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084f7f0  FUN_0084f7f0

void FUN_0084f7f0(void)

{
  if (DAT_01959738 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959738)(1);
  }
  DAT_01959738 = (undefined4 *)0x0;
  return;
}



// 0084f810  sr::teamp_State::ctor_dtor

void sr::teamp_State::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  return;
}



// 0084f840  sr::teamp_State::vf00

void sr::teamp_State::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084f870  sr::teamp_State::vf01

void sr::teamp_State::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959738);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084f8a0  gaia::State::vf02
// (thunk/external - skipped)

// 0084f8b0  sr::teamp_search::vf35

void sr::teamp_search::vf35(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    gaia::State_Migrate::vf35();
    return;
  }
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 4);
  gaia::State_Migrate::vf35();
  return;
}



// 0084f8e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ed94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104374,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teamp_State");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959738 = ctor_dtor(local_24,DAT_01279d74,0x11,0x241,2,&DAT_00f56508,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084f9e0  sr::teamp_State::ctor_dtor

void sr::teamp_State::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x10] = 0;
  return;
}



// 0084fa20  FUN_0084fa20

void FUN_0084fa20(void)

{
  if (DAT_0195973c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195973c)(1);
  }
  DAT_0195973c = (undefined4 *)0x0;
  return;
}



// 0084fa40  sr::teame_ctfDefend::ctor_dtor

void sr::teame_ctfDefend::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5edc3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  FUN_00480fc0(uVar1);
  local_4 = local_4 & 0xffffff00;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  teame_State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0084fac0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 0084fad0  sr::teame_ctfDefend::vf33

void sr::teame_ctfDefend::vf33(void)

{
  return;
}



// 0084fb20  sr::teame_ctfDefend::vf00

void sr::teame_ctfDefend::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0084fb50  sr::teame_ctfDefend::vf01

void sr::teame_ctfDefend::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_0195973c);
  teame_State::vf01(param_1,uVar1,param_3);
  return;
}



// 0084fb80  gaia::State::vf02
// (thunk/external - skipped)

// 0084fb90  sr::teame_ctfDefend::vf36

void sr::teame_ctfDefend::vf36(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined1 *)(in_ECX + 0xb1) = 0;
  *(undefined1 *)(in_ECX + 0xb3) = 0;
  *(undefined1 *)(in_ECX + 0xb0) = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x9c) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0xa0) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0xa4) = DAT_01279048;
  *(undefined1 *)(in_ECX + 0xb7) = 0;
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  gaia::State_nullLower::vf36();
  return;
}



// 0084fc80  FUN_0084fc80

void FUN_0084fc80(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    piVar3 = (int *)FUN_00480a20(2);
    FUN_00480a20(3);
    FUN_00480a20(4);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = FUN_00845eb0(1);
    }
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar3,3,4,0);
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      iVar5 = FUN_00843de0(1,1);
      iVar1 = (int)((float)iVar5 * 0.5 + 0.5);
      if (iVar1 < 2) {
        iVar1 = 2;
      }
      if (iVar5 < iVar1) {
        iVar1 = iVar5;
      }
      iVar5 = FUN_00845eb0(1);
      while (((iVar5 < iVar1 && (iVar5 = FUN_00845eb0(1), 0 < iVar5)) &&
             (iVar5 = FUN_00846330(in_ECX + 0x90,1), iVar5 != 0))) {
        (**(code **)(*piVar2 + 0x13c))(iVar5);
        iVar5 = FUN_00845eb0(1);
      }
    }
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      uVar4 = FUN_00480a20(0);
      iVar1 = FUN_00858b90(uVar4,auStack_4,1);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x84) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        uVar4 = **(undefined4 **)(iVar1 + 0x2c);
        *(undefined4 *)(in_ECX + 0x84) = uVar4;
        FUN_00847f80(uVar4);
      }
    }
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      uVar4 = FUN_00480a20(0);
      iVar1 = FUN_00858660(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x7c) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x7c) = iVar1;
        FUN_00847f80(iVar1);
      }
    }
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      uVar4 = FUN_00480a20(0);
      iVar1 = FUN_00858660(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x80) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x80) = iVar1;
        FUN_00847f80(iVar1);
      }
    }
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      uVar4 = FUN_00480a20(0);
      iVar1 = FUN_00858660(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x88) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x88) = iVar1;
        FUN_00847f80(iVar1);
      }
    }
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      uVar4 = FUN_00480a20(0);
      iVar1 = FUN_00858660(uVar4,0);
      if (iVar1 != 0) {
        *(int *)(in_ECX + 0x8c) = iVar1;
        FUN_00847f80(iVar1);
        *(undefined4 *)(in_ECX + 100) = 3;
        return;
      }
      *(undefined4 *)(in_ECX + 0x8c) = 0;
      std::bad_alloc::ctor_dtor(in_ECX + 0x54);
    }
    *(undefined4 *)(in_ECX + 100) = 3;
  }
  return;
}



// 00850020  sr::teame_ctfDefend::vf3B

float10 sr::teame_ctfDefend::vf3B(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  
  uVar3 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = FUN_00843de0(1,0);
  piVar1 = DAT_0127905c;
  if (((iVar4 != 0) && (cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar2 != '\0')) &&
     (*(char *)(in_ECX + 0xb2) != '\0')) {
    cVar2 = FUN_00488ca0(DAT_0195417c);
    if (cVar2 != '\0') {
LAB_008500a8:
      return (float10)*(float *)(in_ECX + 0x2c);
    }
    cVar2 = FUN_00488ca0(DAT_01954164);
    if ((cVar2 != '\0') && (*(char *)(in_ECX + 0xb1) != '\0')) {
      uVar5 = (**(code **)(*piVar1 + 0x288))();
      FUN_004e8df0(uVar5);
      uVar5 = (**(code **)(*piVar6 + 0x154))();
      cVar2 = FUN_004e9f30(uVar5);
      if (cVar2 != '\0') goto LAB_008500a8;
    }
  }
  return (float10)0;
}



// 00850110  FUN_00850110

void FUN_00850110(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = FUN_0058ceb0(in_ECX + 0x9c,0,0);
  if (iVar1 == 0) {
    FUN_0058ceb0(in_ECX + 0x9c,0x3f800000,0);
  }
  return;
}



// 00850160  FUN_00850160

void FUN_00850160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00843de0(1,0);
  if (iVar2 != 0) {
    FUN_00480a20(2);
    FUN_00846f70();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 0xbc) = param_2;
    *(undefined1 *)(in_ECX + 0xb4) = *(undefined1 *)(in_ECX + 0xb1);
    *(undefined4 *)(in_ECX + 0xdc) = param_3;
    *(undefined1 *)(in_ECX + 0xb5) = param_4;
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0xb8) = 1;
    *(undefined8 *)(in_ECX + 200) = uVar1;
  }
  return;
}



// 00850220  FUN_00850220

void FUN_00850220(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00480a20(2);
  if (*(int *)(in_ECX + 0xbc) == 0) goto LAB_008502ef;
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00480a20(0);
  if (*(char *)(in_ECX + 0xb4) == '\0') {
LAB_008502c1:
    if (*(char *)(in_ECX + 0xb1) != '\0') goto LAB_008502ef;
  }
  else {
    if (*(char *)(in_ECX + 0xb1) == '\0') goto LAB_008502ef;
    if (*(char *)(in_ECX + 0xb4) == '\0') goto LAB_008502c1;
  }
  if (*(char *)(in_ECX + 0xb5) != '\0') {
    return;
  }
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 200) <= 30.0) {
    return;
  }
LAB_008502ef:
  FUN_00846f70();
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  return;
}



// 00850310  FUN_00850310

void FUN_00850310(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ede8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    FUN_008448d0(local_1c);
    iVar6 = local_14;
    for (iVar1 = local_18; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      FUN_005c0860(0);
    }
    local_4 = 0xffffffff;
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar2 = (int *)FUN_00480a20(0);
    piVar3 = (int *)FUN_00480a20(1);
    piVar4 = (int *)FUN_00480a20(2);
    FUN_00480a20(3);
    FUN_00480a20(4);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(3);
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar5 = FUN_00845dc0(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = FUN_00845eb0(1);
    }
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar5 = FUN_00845dc0(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar4,3,4,0);
    iVar1 = FUN_00845eb0(1);
    if (((iVar1 != 0) || (iVar1 = FUN_00845eb0(1), iVar1 != 0)) ||
       (iVar1 = FUN_00845eb0(1), iVar1 != 0)) {
      uVar5 = FUN_00480a20(0);
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar6 = FUN_00858b70(uVar5,auStack_20,1);
      iVar1 = FUN_00843de0(1,1);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x68) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x44);
        iVar8 = iVar1 / 2;
        iVar7 = FUN_00845eb0(1);
        if (0 < iVar7) {
          iVar7 = FUN_00845eb0(1);
          if (iVar8 < 1) {
            iVar8 = 1;
          }
          else if (iVar7 < iVar8) {
            iVar8 = iVar7;
          }
        }
      }
      else {
        uVar5 = **(undefined4 **)(iVar6 + 0x2c);
        *(undefined4 *)(in_ECX + 0x68) = uVar5;
        FUN_00847f80(uVar5);
        fVar9 = *(float *)(iVar6 + 0x20) * (float)iVar1;
        if ((float)*(int *)(iVar6 + 0x18) <= fVar9) {
          if ((float)*(int *)(iVar6 + 0x1c) < fVar9) {
            fVar9 = (float)*(int *)(iVar6 + 0x1c);
          }
        }
        else {
          fVar9 = (float)*(int *)(iVar6 + 0x18);
        }
        iVar8 = (int)fVar9;
        iVar7 = FUN_00845eb0(1);
        if (0 < iVar7) {
          iVar7 = FUN_00845eb0(1);
          if (iVar8 < 1) {
            iVar8 = 1;
          }
          else if (iVar7 < iVar8) {
            iVar8 = iVar7;
          }
        }
        FUN_00847f80(uVar5);
        FUN_00847f80(uVar5);
      }
      iVar7 = FUN_00845eb0(1);
      while ((iVar7 < iVar8 && (iVar7 = FUN_00845eb0(1), 0 < iVar7))) {
        uVar5 = FUN_00845dc0(1);
        (**(code **)(*piVar2 + 0x13c))(uVar5);
        iVar7 = FUN_00845eb0(1);
      }
      iVar6 = FUN_00858bf0(iVar6);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x6c) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x44);
        iVar1 = iVar1 / 2;
      }
      else {
        uVar5 = **(undefined4 **)(iVar6 + 0x2c);
        *(undefined4 *)(in_ECX + 0x6c) = uVar5;
        FUN_00847f80(uVar5);
        fVar9 = *(float *)(iVar6 + 0x20) * (float)iVar1;
        if ((float)*(int *)(iVar6 + 0x18) <= fVar9) {
          if ((float)*(int *)(iVar6 + 0x1c) < fVar9) {
            fVar9 = (float)*(int *)(iVar6 + 0x1c);
          }
          iVar1 = (int)fVar9;
        }
        else {
          iVar1 = (int)(float)*(int *)(iVar6 + 0x18);
        }
      }
      iVar6 = FUN_00845eb0(1);
      if (0 < iVar6) {
        iVar6 = FUN_00845eb0(1);
        if (iVar1 < 0) {
          iVar1 = 0;
        }
        else if (iVar6 < iVar1) {
          iVar1 = iVar6;
        }
      }
      iVar6 = FUN_00845eb0(1);
      while ((iVar6 < iVar1 && (iVar6 = FUN_00845eb0(1), 0 < iVar6))) {
        uVar5 = FUN_00845dc0(1);
        (**(code **)(*piVar3 + 0x13c))(uVar5);
        iVar6 = FUN_00845eb0(1);
      }
      *(undefined4 *)(in_ECX + 100) = 1;
    }
  }
  ExceptionList = local_c;
  return;
}



// 008507b0  FUN_008507b0

void FUN_008507b0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    FUN_008448d0(local_1c);
    iVar6 = local_14;
    for (iVar1 = local_18; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      FUN_005c0860(0);
    }
    local_4 = 0xffffffff;
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar2 = (int *)FUN_00480a20(0);
    piVar3 = (int *)FUN_00480a20(1);
    piVar4 = (int *)FUN_00480a20(2);
    FUN_00480a20(3);
    FUN_00480a20(4);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar5 = FUN_00845dc0(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = FUN_00845eb0(1);
    }
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar5 = FUN_00845dc0(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar4,3,4,0);
    iVar1 = FUN_00480a20(0);
    if (((iVar1 != 0) || (iVar1 = FUN_00480a20(0), iVar1 != 0)) ||
       (iVar1 = FUN_00480a20(0), iVar1 != 0)) {
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar1 = FUN_00858b90(iVar1,auStack_20,1);
      if (iVar1 != 0) {
        uVar5 = **(undefined4 **)(iVar1 + 0x2c);
        *(undefined4 *)(in_ECX + 0x88) = uVar5;
        FUN_00847f80(uVar5);
        *(undefined4 *)(in_ECX + 0x8c) = uVar5;
        FUN_00847f80(uVar5);
      }
      iVar6 = FUN_00845eb0(1);
      if (iVar6 != 0) {
        FUN_00480a20(0);
        iVar6 = FUN_00843de0(1,1);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x7c) = 0;
          std::bad_alloc::ctor_dtor(in_ECX + 0x54);
          *(undefined4 *)(in_ECX + 0x84) = 0;
          std::bad_alloc::ctor_dtor(in_ECX + 0x54);
          iVar8 = iVar6 / 2;
        }
        else {
          uVar5 = **(undefined4 **)(iVar1 + 0x2c);
          *(undefined4 *)(in_ECX + 0x7c) = uVar5;
          FUN_00847f80(uVar5);
          *(undefined4 *)(in_ECX + 0x84) = uVar5;
          FUN_00847f80(uVar5);
          fVar9 = *(float *)(iVar1 + 0x20) * (float)iVar6;
          if ((float)*(int *)(iVar1 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar1 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar1 + 0x1c);
            }
            iVar8 = (int)fVar9;
          }
          else {
            iVar8 = (int)(float)*(int *)(iVar1 + 0x18);
          }
        }
        iVar7 = FUN_00845eb0(1);
        if (iVar8 < 1) {
          iVar8 = 1;
        }
        else if (iVar7 < iVar8) {
          iVar8 = iVar7;
        }
        iVar7 = FUN_00845eb0(1);
        while (iVar7 < iVar8) {
          uVar5 = FUN_00845dc0(1);
          (**(code **)(*piVar2 + 0x13c))(uVar5);
          iVar7 = FUN_00845eb0(1);
        }
        iVar1 = FUN_00858c10(iVar1);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x80) = 0;
          std::bad_alloc::ctor_dtor(in_ECX + 0x54);
          iVar6 = iVar6 / 2;
        }
        else {
          uVar5 = **(undefined4 **)(iVar1 + 0x2c);
          *(undefined4 *)(in_ECX + 0x80) = uVar5;
          FUN_00847f80(uVar5);
          fVar9 = *(float *)(iVar1 + 0x20) * (float)iVar6;
          if ((float)*(int *)(iVar1 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar1 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar1 + 0x1c);
            }
            iVar6 = (int)fVar9;
          }
          else {
            iVar6 = (int)(float)*(int *)(iVar1 + 0x18);
          }
        }
        iVar1 = FUN_00845eb0(1);
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        else if (iVar1 < iVar6) {
          iVar6 = iVar1;
        }
        iVar1 = FUN_00845eb0(1);
        while (iVar1 < iVar6) {
          uVar5 = FUN_00845dc0(1);
          (**(code **)(*piVar3 + 0x13c))(uVar5);
          iVar1 = FUN_00845eb0(1);
        }
        *(undefined8 *)(in_ECX + 0xa8) = *(undefined8 *)(DAT_0126deec + 0x30);
        *(undefined4 *)(in_ECX + 100) = 2;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00850c70  FUN_00850c70

void FUN_00850c70(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    local_8 = (int *)0x0;
  }
  piVar3 = (int *)FUN_00480a20(0);
  FUN_00480a20(2);
  iVar4 = FUN_00843de0(1,1);
  iVar5 = (int)((float)iVar4 * 0.5 + 0.5);
  if (iVar5 < 2) {
    iVar5 = 2;
  }
  if (iVar4 < iVar5) {
    iVar5 = iVar4;
  }
  iVar4 = FUN_00845eb0(1);
  while (((iVar4 < iVar5 && (iVar4 = FUN_00845eb0(1), 0 < iVar4)) &&
         (iVar4 = FUN_00846330(in_ECX + 0x90,1), iVar4 != 0))) {
    (**(code **)(*piVar3 + 0x13c))(iVar4);
    iVar4 = FUN_00845eb0(1);
  }
  cVar1 = (**(code **)(*local_8 + 0x200))();
  if ((cVar1 == '\0') && (iVar5 = FUN_00843de0(1,1), 2 < iVar5)) {
    FUN_008507b0();
    return;
  }
  return;
}



// 00850da0  FUN_00850da0

uint FUN_00850da0(undefined4 param_1,undefined4 param_2,float param_3,double param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined1 auStackY_bc [128];
  float local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee48;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0.0;
  iVar4 = FUN_00845eb0(1);
  fVar7 = (float)iVar4;
  uVar5 = (uint)CONCAT21((short)((uint)iVar4 >> 0x10),
                         (fVar7 == 0.0) << 6 | NAN(fVar7) << 2 | 2U | fVar7 < 0.0) << 8;
  if (fVar7 != 0.0) {
    local_18 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_4 = 0;
    FUN_008478a0(local_1c);
    puVar1 = local_14;
    for (puVar6 = local_18; puVar6 != puVar1; puVar6 = puVar6 + 1) {
      cVar2 = (**(code **)(*(int *)*puVar6 + 0xec))(uVar3);
      if ((cVar2 == '\0') && (cVar2 = FUN_00777ae0(param_1), cVar2 != '\0')) {
        local_20 = local_20 + 1.0;
      }
    }
    uVar5 = (uint)(fVar7 * param_3);
    if ((int)uVar5 < 1) {
      uVar5 = 1;
    }
    if (30.0 < param_4) {
      uVar5 = uVar5 + (int)((param_4 - 30.0) / -5.0);
    }
    if (local_20 < (float)(int)uVar5) {
      if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return uVar5 & 0xffffff00;
    }
    if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar5 >> 8),1);
}



// 00850f10  FUN_00850f10

void FUN_00850f10(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  double dVar6;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar5 = (int *)0x0;
  }
  (**(code **)(*DAT_0127905c + 0x100))();
  FUN_00480a20(0);
  FUN_00480a20(1);
  iVar3 = FUN_00480a20(2);
  iVar4 = FUN_00845eb0(1);
  if ((iVar4 != 0) || (iVar4 = FUN_00845eb0(), iVar4 != 0)) {
    iVar4 = FUN_00843de0(1,1);
    if (iVar4 < 3) {
      FUN_0084fc80();
    }
    cVar1 = (**(code **)(*piVar5 + 0x200))();
    if (cVar1 == '\0') {
      iVar4 = FUN_00845eb0();
      if ((0 < iVar4) && (*(int *)(iVar3 + 0x208) == 8)) {
        if (*(int *)(in_ECX + 0x7c) == 0) {
          dVar6 = *(double *)(DAT_0126deec + 0x30);
          iVar4 = in_ECX + 0x54;
        }
        else {
          dVar6 = *(double *)(DAT_0126deec + 0x30);
          iVar4 = *(int *)(in_ECX + 0x7c) + 0x48;
        }
        cVar1 = FUN_00850da0(iVar4,iVar3,0x3f400000,dVar6 - *(double *)(in_ECX + 0xa8));
        if (cVar1 != '\0') {
          std::bad_alloc::ctor_dtor();
        }
      }
    }
    else {
      piVar5 = (int *)FUN_00844010();
      if (piVar5 != (int *)0x0) {
        if (*(int *)(in_ECX + 0x7c) != 0) {
          (**(code **)(*piVar5 + 0x1cc))();
          cVar1 = FUN_0085a0c0();
          if (cVar1 != '\0') {
            FUN_0084fc80();
            return;
          }
        }
        if (*(int *)(in_ECX + 0x80) != 0) {
          (**(code **)(*piVar5 + 0x1cc))();
          cVar1 = FUN_0085a0c0();
          if (cVar1 != '\0') {
            FUN_0084fc80();
            return;
          }
        }
      }
    }
  }
  return;
}



// 008510d0  sr::teame_ctfDefend::vf32

undefined1 sr::teame_ctfDefend::vf32(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = gaia::State_nullLower::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00771d70();
  iVar2 = FUN_00843de0(1,0);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00480a20(0);
  if (*(char *)(in_ECX + 0xb8) != '\0') {
    FUN_00850220();
  }
  if (*(char *)(in_ECX + 0xb1) != '\0') {
    *(undefined1 *)(in_ECX + 0xb3) = 1;
    switch(*(undefined4 *)(in_ECX + 100)) {
    case 0:
    case 1:
      goto code_r0x00851197;
    case 2:
code_r0x00851147:
      FUN_00850f10();
      return 1;
    case 3:
code_r0x0085113b:
      FUN_00850c70();
      return 1;
    default:
      goto LAB_0085119e;
    }
  }
  *(undefined1 *)(in_ECX + 0xb3) = 0;
  switch(*(undefined4 *)(in_ECX + 100)) {
  case 0:
  case 2:
    if (*(char *)(in_ECX + 0xb0) != '\0') {
      FUN_00850310();
      return 1;
    }
    goto code_r0x00851147;
  case 1:
    if (*(char *)(in_ECX + 0xb0) == '\0') {
code_r0x00851197:
      FUN_008507b0();
    }
    break;
  case 3:
    if (*(char *)(in_ECX + 0xb0) != '\0') {
      FUN_00850310();
      return 1;
    }
    goto code_r0x0085113b;
  }
LAB_0085119e:
  return 1;
}



// 008511d0  sr::teame_ctfDefend::ctor_dtor

void sr::teame_ctfDefend::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee83;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  teame_State::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x12] = uVar2;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x16] = uVar2;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0xffffffff;
  *(undefined1 *)((int)in_ECX + 0xb7) = 0;
  *(undefined1 *)(in_ECX + 0x2e) = 0;
  ExceptionList = local_c;
  return;
}



// 00851270  sr::teame_ctfDefend::vf38

void sr::teame_ctfDefend::vf38(void)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int in_ECX;
  int *piVar9;
  int *local_68;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [64];
  
  uVar3 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_68 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x40)) {
    local_68 = (int *)0x0;
  }
  iVar4 = FUN_004808c0();
  piVar9 = DAT_0127905c;
  if (iVar4 == 0) {
    cVar1 = FUN_00488ca0(DAT_0195417c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00488ca0(DAT_01954164);
      if (cVar1 == '\0') goto LAB_00851356;
      iVar4 = (**(code **)(*piVar9 + 0x100))();
      iVar4 = iVar4 + 0x28c;
    }
    else {
      iVar4 = (**(code **)(*piVar9 + 0x100))();
      iVar4 = iVar4 + 0x250;
    }
    iVar5 = FUN_0058ceb0(iVar4,0,0);
    if ((iVar5 != 0) || (iVar5 = FUN_0058ceb0(iVar4,0x3f800000,0), iVar5 != 0)) {
      FUN_0058f320(iVar5);
    }
  }
LAB_00851356:
  iVar4 = FUN_004808c0();
  piVar9 = DAT_0127905c;
  if (iVar4 == 0) {
    (**(code **)(*DAT_0127905c + 0x100))();
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    uStack_58 = DAT_012779a8;
    uStack_54 = DAT_012779ac;
    uStack_50 = DAT_012779b0;
    piVar6 = (int *)(**(code **)(*local_68 + 0x154))();
    FUN_004e8df0(1 - *piVar6);
    iVar4 = (**(code **)(*piVar9 + 0x278))(auStack_5c);
    if (iVar4 != 0) {
      puVar7 = (undefined4 *)FUN_0059e740(auStack_4c);
      uStack_58 = *puVar7;
      uStack_54 = puVar7[1];
      uStack_50 = puVar7[2];
    }
    *(undefined4 *)(in_ECX + 0x90) = uStack_58;
    *(undefined4 *)(in_ECX + 0x94) = uStack_54;
    *(undefined4 *)(in_ECX + 0x98) = uStack_50;
    iVar4 = FUN_0058ceb0(&uStack_58,0,0);
    if ((iVar4 != 0) || (iVar4 = FUN_0058ceb0(&uStack_58,0x3f800000,0), iVar4 != 0)) {
      FUN_0058f320(iVar4);
    }
  }
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  piVar9 = DAT_0127905c;
  cVar1 = (**(code **)(*DAT_0127905c + 0x274))();
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 0xb0) = 1;
  }
  puVar8 = (uint *)(**(code **)(*piVar9 + 0x25c))(0);
  piVar9 = (int *)(&DAT_011e8cf0)[(*puVar8 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar8 & 0xffff) * 2] != *puVar8) {
    piVar9 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0xb2) = 0;
  if (piVar9 != (int *)0x0) {
    *(undefined1 *)(in_ECX + 0xb2) = 1;
    iVar4 = (**(code **)(*piVar9 + 0x8c))(auStack_44);
    *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar4 + 0x2c);
    uVar2 = FUN_0088e160();
    *(undefined1 *)(in_ECX + 0xb1) = uVar2;
  }
  if (*(char *)(in_ECX + 0xb7) != '\0') {
    FUN_00850160(*(undefined4 *)(in_ECX + 0xd0),*(undefined4 *)(in_ECX + 0xd4),
                 *(undefined4 *)(in_ECX + 0xd8),*(undefined1 *)(in_ECX + 0xb6));
    *(undefined1 *)(in_ECX + 0xb7) = 0;
    *(undefined1 *)(in_ECX + 0xb8) = 0;
  }
  return;
}



// 008515d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eec4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104378,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teame_ctfDefend");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195973c = ctor_dtor(local_24,DAT_01959744,0x11,0x246,2,&DAT_00f5663c,&LAB_008515a0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00851700  FUN_00851700

void FUN_00851700(void)

{
  if (DAT_01959740 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959740)(1);
  }
  DAT_01959740 = (undefined4 *)0x0;
  return;
}



// 00851720  sr::teame_ctfAttack::ctor_dtor

void sr::teame_ctfAttack::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5ef09;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  FUN_00480fc0(uVar1);
  local_4._0_1_ = 2;
  FUN_00480fc0();
  local_4._0_1_ = 1;
  FUN_00480fc0();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  teame_State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 008517b0  sr::teame_ctfAttack::vf36

void sr::teame_ctfAttack::vf36(void)

{
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined8 *)(in_ECX + 0x100) = 0;
  *(undefined1 *)(in_ECX + 0x139) = 0;
  *(undefined1 *)(in_ECX + 0x13a) = 0;
  return;
}



// 008517e0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00851820  sr::teame_ctfAttack::vf00

void sr::teame_ctfAttack::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00851850  sr::teame_ctfAttack::vf01

void sr::teame_ctfAttack::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959740);
  teame_State::vf01(param_1,uVar1,param_3);
  return;
}



// 00851880  gaia::State::vf02
// (thunk/external - skipped)

// 00851890  sr::teame_ctfAttack::vf3B

float10 sr::teame_ctfAttack::vf3B(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  
  uVar3 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = FUN_00843de0(1,0);
  piVar1 = DAT_0127905c;
  if (((iVar4 == 0) || (cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar2 == '\0')) ||
     (*(char *)(in_ECX + 0x125) == '\0')) {
LAB_0085199a:
    return (float10)0;
  }
  cVar2 = FUN_00488ca0(DAT_0195417c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00488ca0(DAT_01954164);
    if (cVar2 == '\0') {
      cVar2 = FUN_00488ca0(DAT_0195414c);
      if (cVar2 != '\0') {
        return (float10)*(float *)(in_ECX + 0x2c);
      }
      goto LAB_0085199a;
    }
    cVar2 = (**(code **)(*piVar1 + 0x260))();
    if (cVar2 != '\0') {
      uVar5 = (**(code **)(*piVar1 + 0x288))();
      FUN_004e8df0(uVar5);
      uVar5 = (**(code **)(*piVar6 + 0x154))();
      cVar2 = FUN_004e9f90(uVar5);
      if (cVar2 == '\0') goto LAB_0085199a;
    }
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 008519b0  FUN_008519b0

void FUN_008519b0(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  piVar1 = DAT_0127905c;
  if ((DAT_01959e38 != 0) && (DAT_0127905c != (int *)0x0)) {
    FUN_00771d70();
    piVar3 = (int *)FUN_008438e0();
    if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0xdc))(), cVar2 != '\0')) {
      *(undefined4 *)(in_ECX + 0x128) = 0;
      return;
    }
    uVar4 = (**(code **)(*piVar3 + 0x154))();
    cVar2 = FUN_008b9240(3,uVar4);
    if (cVar2 != '\0') {
      if (*(char *)(in_ECX + 0x126) != '\0') {
        FUN_00770cf0();
        return;
      }
      (**(code **)(*piVar1 + 0x100))();
      iVar5 = (**(code **)(*piVar3 + 0x1cc))();
      iVar5 = FUN_0058ceb0(iVar5 + 0x24,0,0);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*piVar3 + 0x1cc))();
        iVar5 = FUN_0058ceb0(iVar5 + 0x24,0x3f800000,0);
      }
      if (iVar5 != *(int *)(in_ECX + 0x128)) {
        *(int *)(in_ECX + 0x128) = iVar5;
        if (iVar5 == 0) {
          FUN_00772760(3);
          return;
        }
        FUN_007727f0(iVar5);
      }
    }
  }
  return;
}



// 00851ac0  FUN_00851ac0

void FUN_00851ac0(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  float fVar6;
  
  FUN_00480a20(0);
  iVar2 = FUN_00845eb0(1);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00480a20(1);
    FUN_00480a20(2);
    (**(code **)(*DAT_0127905c + 0x100))();
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
    iVar2 = FUN_00845eb0(1);
    *(int *)(in_ECX + 0xf0) = iVar2;
    if ((*(int *)(in_ECX + 0xd8) != -1) && (iVar2 != 0)) {
      FUN_00480a20(0);
      if (*(int *)(in_ECX + 0x44) == 1) {
        iVar2 = FUN_00858bb0(*(undefined4 *)(in_ECX + 0xbc));
      }
      else {
        iVar2 = FUN_00858bd0(*(undefined4 *)(in_ECX + 0xbc));
      }
      *(int *)(in_ECX + 0xc0) = iVar2;
      if (iVar2 != 0) {
        iVar4 = FUN_00843de0(1,1);
        iVar2 = *(int *)(in_ECX + 0xc0);
        fVar6 = *(float *)(iVar2 + 0x20) * (float)iVar4;
        if ((float)*(int *)(iVar2 + 0x18) <= fVar6) {
          if ((float)*(int *)(iVar2 + 0x1c) < fVar6) {
            fVar6 = (float)*(int *)(iVar2 + 0x1c);
          }
        }
        else {
          fVar6 = (float)*(int *)(iVar2 + 0x18);
        }
        *(int *)(in_ECX + 0xf0) = (int)fVar6;
        iVar4 = FUN_00845eb0(1);
        iVar2 = *(int *)(in_ECX + 0xf0);
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        else if (iVar4 < iVar2) {
          iVar2 = iVar4;
        }
        *(int *)(in_ECX + 0xf0) = iVar2;
        uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
        *(undefined4 *)(in_ECX + 0xdc) = 0;
        *(undefined8 *)(in_ECX + 0x90) = uVar1;
        if (0 < *(int *)(*(int *)(in_ECX + 0xc0) + 0x24)) {
          *(undefined1 *)(in_ECX + 0xd6) = 1;
        }
        iVar2 = FUN_00845eb0(1);
        if (iVar2 < *(int *)(in_ECX + 0xf0)) {
          do {
            uVar5 = FUN_00845dc0(1);
            (**(code **)(*piVar3 + 0x13c))(uVar5);
            iVar2 = FUN_00845eb0(1);
          } while (iVar2 < *(int *)(in_ECX + 0xf0));
        }
        std::bad_alloc::ctor_dtor(6);
        FUN_00847f80(*(undefined4 *)
                      (*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4));
        return;
      }
    }
    std::bad_alloc::ctor_dtor(3);
  }
  return;
}



// 00851d10  FUN_00851d10

void FUN_00851d10(void)

{
  FUN_00480a20(0);
  FUN_00845eb0(1);
  return;
}



// 00851d70  FUN_00851d70

void FUN_00851d70(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = FUN_0058ceb0(in_ECX + 0x114,0,0);
  if (iVar1 == 0) {
    FUN_0058ceb0(in_ECX + 0x114,0x3f800000,0);
  }
  return;
}



// 00851dc0  FUN_00851dc0

void FUN_00851dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    FUN_00480a20(2);
    FUN_00846f70();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 300) = param_2;
    iVar1 = FUN_008438e0();
    *(bool *)(in_ECX + 0x127) = iVar1 != 0;
    *(undefined4 *)(in_ECX + 0x148) = param_3;
    *(undefined1 *)(in_ECX + 0x138) = param_4;
    *(undefined1 *)(in_ECX + 0x13a) = 1;
    *(undefined8 *)(in_ECX + 0x130) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 00851e90  FUN_00851e90

void FUN_00851e90(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00480a20(2);
  if (*(int *)(in_ECX + 300) == 0) goto LAB_00851f38;
  iVar1 = FUN_008438e0();
  if (*(char *)(in_ECX + 0x127) == '\0') {
LAB_00851f18:
    if (iVar1 != 0) goto LAB_00851f38;
  }
  else {
    if (iVar1 == 0) goto LAB_00851f38;
    if (*(char *)(in_ECX + 0x127) == '\0') goto LAB_00851f18;
  }
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x130) <= 30.0) {
    return;
  }
LAB_00851f38:
  FUN_00846f70();
  *(undefined1 *)(in_ECX + 0x13a) = 0;
  return;
}



// 00851f50  sr::teame_ctfAttack::vf33

void sr::teame_ctfAttack::vf33(void)

{
  Adept::AIInterface::vf33();
  FUN_008519b0();
  return;
}



// 008522f0  FUN_008522f0

void FUN_008522f0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar8 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar8 + 0x154))();
  iVar4 = FUN_004e7010(uVar3);
  if (iVar4 != 0) {
    *(undefined1 *)(in_ECX + 0xd6) = 0;
    *(undefined1 *)(in_ECX + 0xd1) = 0;
    *(undefined1 *)(in_ECX + 0xd0) = 0;
    piVar5 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    piVar6 = (int *)FUN_00480a20(2);
    piVar8 = DAT_0127905c;
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar7 = FUN_00845eb0(1);
    while (0 < iVar7) {
      uVar3 = FUN_00845dc0(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = FUN_00845eb0(1);
    }
    iVar7 = FUN_00845eb0(1);
    while (0 < iVar7) {
      uVar3 = FUN_00845dc0(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar6,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar7 = FUN_00845eb0(1);
    if (iVar7 != 0) {
      uVar3 = FUN_00480a20(0);
      iVar7 = FUN_00845eb0(1);
      if ((iVar7 != 1) || (iVar4 = FUN_0075af70(iVar4), iVar4 < 2)) {
        *(undefined4 *)(in_ECX + 0xd8) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        cVar1 = (**(code **)(*piVar8 + 0x274))();
        if (cVar1 != '\0') {
          uVar3 = FUN_00858aa0(uVar3,(undefined4 *)(in_ECX + 0xd8),1,*(undefined4 *)(in_ECX + 0x114)
                               ,*(undefined4 *)(in_ECX + 0x118),*(undefined4 *)(in_ECX + 0x11c),1);
          *(undefined4 *)(in_ECX + 0xbc) = uVar3;
        }
        if (*(int *)(in_ECX + 0xbc) == 0) {
          iVar4 = FUN_00843de0(1,1);
          *(int *)(in_ECX + 0xec) = (int)((float)iVar4 * 0.75);
          if ((int)((float)iVar4 * 0.75) < 3) {
            *(undefined4 *)(in_ECX + 0xec) = 3;
          }
        }
        else {
          iVar7 = FUN_00843de0(1,1);
          iVar4 = *(int *)(in_ECX + 0xbc);
          fVar9 = *(float *)(iVar4 + 0x20) * (float)iVar7;
          if ((float)*(int *)(iVar4 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar4 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar4 + 0x1c);
            }
            *(int *)(in_ECX + 0xec) = (int)fVar9;
          }
          else {
            *(int *)(in_ECX + 0xec) = (int)(float)*(int *)(iVar4 + 0x18);
          }
        }
        iVar7 = FUN_00845eb0(1);
        iVar4 = *(int *)(in_ECX + 0xec);
        if (iVar4 < 1) {
          iVar7 = 1;
        }
        else if (iVar4 <= iVar7) {
          iVar7 = iVar4;
        }
        *(int *)(in_ECX + 0xec) = iVar7;
        iVar4 = FUN_00845eb0(1);
        if (iVar4 < *(int *)(in_ECX + 0xec)) {
          do {
            uVar3 = FUN_00846330(in_ECX + 0x114,4);
            (**(code **)(*piVar5 + 0x13c))(uVar3);
            iVar4 = FUN_00845eb0(1);
          } while (iVar4 < *(int *)(in_ECX + 0xec));
        }
        if (*(int *)(in_ECX + 0xd8) == -1) {
          std::bad_alloc::ctor_dtor(1);
          cVar1 = (**(code **)(*piVar8 + 0x274))();
          if (cVar1 == '\0') {
            uVar3 = FUN_00851d70();
            std::bad_alloc::ctor_dtor(uVar3);
          }
          else {
            std::bad_alloc::ctor_dtor(in_ECX + 0x58);
          }
        }
        else {
          *(undefined8 *)(in_ECX + 0x88) = *(undefined8 *)(DAT_0126deec + 0x30);
          std::bad_alloc::ctor_dtor(6);
          FUN_00847f80(*(undefined4 *)
                        (*(int *)(*(int *)(in_ECX + 0xbc) + 0x2c) + *(int *)(in_ECX + 0xd8) * 4));
        }
        *(undefined4 *)(in_ECX + 0x44) = 1;
        FUN_00851ac0();
        return;
      }
      *(undefined4 *)(in_ECX + 0x44) = 0;
    }
  }
  return;
}



// 00852680  FUN_00852680

uint FUN_00852680(undefined4 param_1,undefined4 param_2,float param_3,double param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  undefined1 auStackY_bc [128];
  float local_20;
  undefined1 local_1c [4];
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ef38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0.0;
  iVar5 = FUN_00845eb0(1);
  fVar8 = (float)iVar5;
  uVar6 = (uint)CONCAT21((short)((uint)iVar5 >> 0x10),
                         (fVar8 == 0.0) << 6 | NAN(fVar8) << 2 | 2U | fVar8 < 0.0) << 8;
  if (fVar8 != 0.0) {
    local_18 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = 0;
    local_4 = 0;
    FUN_008478a0(local_1c);
    piVar2 = local_14;
    for (piVar7 = local_18; piVar7 != piVar2; piVar7 = piVar7 + 1) {
      piVar1 = (int *)*piVar7;
      cVar3 = (**(code **)(*piVar1 + 0xec))(uVar4);
      if (cVar3 == '\0') {
        cVar3 = FUN_00777ae0(param_1);
        if (cVar3 == '\0') {
          if (piVar1 == param_5) {
            uVar6 = 0;
            goto joined_r0x008527c7;
          }
        }
        else {
          local_20 = local_20 + 1.0;
        }
      }
    }
    uVar6 = (uint)(fVar8 * param_3);
    if ((int)uVar6 < 1) {
      uVar6 = 1;
    }
    if (30.0 < param_4) {
      uVar6 = uVar6 + (int)((param_4 - 30.0) / -5.0);
    }
    if (local_20 < (float)(int)uVar6) {
joined_r0x008527c7:
      if (local_18 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return uVar6 & 0xffffff00;
    }
    if (local_18 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar6 >> 8),1);
}



// 00852b90  FUN_00852b90

void FUN_00852b90(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xdc) == -1) {
    *(undefined1 *)(in_ECX + 0xd1) = 1;
    return;
  }
  FUN_00771d70();
  uVar2 = FUN_00480a20(1);
  iVar3 = FUN_00845eb0(1);
  if (iVar3 == 0) {
    *(undefined1 *)(in_ECX + 0xd1) = 1;
    return;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4);
  cVar1 = FUN_00852680(iVar3 + 0x48,uVar2,*(undefined4 *)(iVar3 + 0x1c),
                       *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x90),0);
  if ((cVar1 != '\0') &&
     (((*(char *)(in_ECX + 0xd6) == '\0' ||
       (*(char *)(*(int *)(*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4) +
                 0x27) == '\0')) ||
      (*(undefined1 *)(in_ECX + 0xd1) = 1, *(char *)(in_ECX + 0xd0) != '\0')))) {
    *(int *)(in_ECX + 0xdc) = *(int *)(in_ECX + 0xdc) + 1;
    iVar3 = *(int *)(*(int *)(in_ECX + 0xc0) + 0x2c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(in_ECX + 0xc0) + 0x30) - iVar3 >> 2;
    }
    if (iVar3 <= *(int *)(in_ECX + 0xdc)) {
      *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      std::bad_alloc::ctor_dtor(3);
      return;
    }
    *(undefined8 *)(in_ECX + 0x90) = *(undefined8 *)(DAT_0126deec + 0x30);
    std::bad_alloc::ctor_dtor(6);
    FUN_00847f80(*(undefined4 *)
                  (*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4));
  }
  return;
}



// 00852cf0  FUN_00852cf0

void FUN_00852cf0(void)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined4 uStack_48;
  float fStack_40;
  int *piStack_3c;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ef68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar3 = (**(code **)(*DAT_0127905c + 0x260))(DAT_01106d90 ^ (uint)(auStack_2c + -0x2c));
  if (((cVar3 == '\0') && (*(int *)(in_ECX + 0xd8) == -1)) &&
     (0.5 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x100))) {
    *(double *)(in_ECX + 0x100) = *(double *)(DAT_0126deec + 0x30);
    piVar4 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    iVar5 = FUN_00845eb0(1);
    if (iVar5 != 0) {
      fStack_40 = 20.0;
      piStack_3c = (int *)0x0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      uStack_4 = 0;
      FUN_008448d0(auStack_1c);
      piVar6 = piStack_14;
      if (piStack_18 != piStack_14) {
        piVar7 = piStack_18;
        do {
          piVar1 = (int *)*piVar7;
          uVar2 = *(undefined4 *)(piVar1[0x76] + 0x178);
          (**(code **)(*piVar1 + 0x210))(auStack_2c);
          iVar5 = (**(code **)(*piVar1 + 0x1cc))();
          uStack_28 = *(undefined4 *)(iVar5 + 0x24);
          uStack_24 = *(undefined4 *)(iVar5 + 0x28);
          uStack_20 = *(undefined4 *)(iVar5 + 0x2c);
          fVar8 = (float10)FUN_005cd700(&uStack_28,in_ECX + 0x114);
          uStack_48 = (float)fVar8;
          cVar3 = FUN_00595b40(&uStack_28,in_ECX + 0x114,uVar2,0);
          if (cVar3 != '\0') {
            uStack_48 = uStack_48 / 1.5;
          }
          cVar3 = FUN_007700b0();
          if (cVar3 == '\0') {
            uStack_48 = uStack_48 * 3.0;
          }
          if ((0.0 <= uStack_48) && (uStack_48 < fStack_40)) {
            fStack_40 = uStack_48;
            piStack_3c = piVar1;
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != piVar6);
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 0x280))();
          piVar6 = (int *)FUN_00845060();
          if (piVar6 != piVar4) {
            (**(code **)(*piVar4 + 0x13c))(piStack_3c);
          }
          FUN_00845580(piStack_3c,0);
        }
      }
      if (piStack_18 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piStack_18,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00852f90  sr::teame_ctfAttack::ctor_dtor

void sr::teame_ctfAttack::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5efb9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  teame_State::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x13] = uVar2;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0xffffffff;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x17] = uVar2;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0xffffffff;
  local_4._0_1_ = 2;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x1b] = uVar2;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,3);
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x1f] = uVar2;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0xffffffff;
  in_ECX[0x48] = 0;
  in_ECX[0xb] = 0x447a0000;
  *(undefined1 *)((int)in_ECX + 0x139) = 0;
  *(undefined1 *)((int)in_ECX + 0x13a) = 0;
  *(undefined8 *)(in_ECX + 0x2f) = 0;
  *(undefined8 *)(in_ECX + 0x31) = 0;
  in_ECX[0x33] = 0;
  ExceptionList = local_c;
  return;
}



// 00853080  sr::teame_ctfAttack::vf38

void sr::teame_ctfAttack::vf38(void)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int in_ECX;
  int *piVar9;
  undefined1 auStack_92 [2];
  int *piStack_90;
  int *local_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [8];
  undefined1 auStack_54 [52];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5efe8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_8c = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x40)) {
    local_8c = (int *)0x0;
  }
  iVar4 = FUN_004808c0(DAT_01106d90 ^ (uint)(auStack_92 + -0xe));
  piVar9 = DAT_0127905c;
  if (iVar4 == 0) {
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar4 = *piVar9;
    uVar5 = (**(code **)(*local_8c + 0x154))(0,auStack_74,auStack_68,1);
    (**(code **)(iVar4 + 0x110))(uVar5);
    iVar4 = FUN_0058ceb0(auStack_74,0,0);
    if ((iVar4 != 0) || (iVar4 = FUN_0058ceb0(auStack_74,0x3f800000,0), iVar4 != 0)) {
      FUN_0058f320(iVar4);
    }
  }
  piVar9 = DAT_0127905c;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 0;
  if (DAT_0193e588 == 7) {
    uVar1 = FUN_00682cf0();
    *(undefined1 *)(in_ECX + 0xf8) = uVar1;
  }
  else {
    *(undefined1 *)(in_ECX + 0xf8) = 0;
  }
  uStack_14 = 0xffffffff;
  FUN_00631560();
  iVar4 = FUN_004808c0();
  if (iVar4 != 0) goto LAB_00853274;
  cVar2 = FUN_00488ca0(DAT_0195417c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00488ca0(DAT_01954164);
    if (cVar2 == '\0') goto LAB_00853274;
    iVar4 = (**(code **)(*piVar9 + 0x100))();
    iVar6 = FUN_0058ceb0(iVar4 + 0x28c,0,0);
    if (iVar6 == 0) {
      iVar4 = iVar4 + 0x28c;
      goto LAB_00853257;
    }
  }
  else {
    iVar4 = (**(code **)(*piVar9 + 0x100))();
    iVar6 = FUN_0058ceb0(iVar4 + 0x250,0,0);
    if (iVar6 == 0) {
      iVar4 = iVar4 + 0x250;
LAB_00853257:
      iVar6 = FUN_0058ceb0(iVar4,0x3f800000,0);
      if (iVar6 == 0) goto LAB_00853274;
    }
  }
  FUN_0058f320(iVar6);
LAB_00853274:
  cVar2 = FUN_00488ca0(DAT_0195417c);
  if (((cVar2 != '\0') || (cVar2 = FUN_00488ca0(DAT_01954164), cVar2 != '\0')) &&
     (iVar4 = FUN_004808c0(), iVar4 == 0)) {
    (**(code **)(*piVar9 + 0x100))();
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    iVar4 = *piVar9;
    uStack_80 = DAT_012779a8;
    uStack_7c = DAT_012779ac;
    uStack_78 = DAT_012779b0;
    uVar5 = (**(code **)(*local_8c + 0x154))();
    iVar4 = (**(code **)(iVar4 + 0x278))(uVar5);
    if (iVar4 != 0) {
      puVar7 = (undefined4 *)FUN_0059e740(auStack_5c);
      uStack_80 = *puVar7;
      uStack_7c = puVar7[1];
      uStack_78 = puVar7[2];
    }
    *(undefined4 *)(in_ECX + 0x108) = uStack_80;
    *(undefined4 *)(in_ECX + 0x10c) = uStack_7c;
    *(undefined4 *)(in_ECX + 0x110) = uStack_78;
    iVar4 = FUN_0058ceb0(&uStack_80,0,0);
    if ((iVar4 != 0) || (iVar4 = FUN_0058ceb0(&uStack_80,0x3f800000,0), iVar4 != 0)) {
      FUN_0058f320(iVar4);
    }
  }
  *(undefined4 *)(in_ECX + 0x120) = 0;
  puVar8 = (uint *)(**(code **)(*DAT_0127905c + 0x25c))(0);
  piVar9 = (int *)(&DAT_011e8cf0)[(*puVar8 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar8 & 0xffff) * 2] != *puVar8) {
    piVar9 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x124) = 0;
  *(undefined1 *)(in_ECX + 0x125) = 0;
  if (piVar9 != (int *)0x0) {
    *(undefined1 *)(in_ECX + 0x125) = 1;
    iVar4 = (**(code **)(*piVar9 + 0x8c))(auStack_54);
    *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(iVar4 + 0x2c);
    cVar2 = FUN_0088e160();
    if (cVar2 != '\0') {
      FUN_0071ea70();
      iVar4 = FUN_0071eac0();
      if (iVar4 != 0) {
        uVar5 = (**(code **)(*piStack_90 + 0x154))();
        cVar2 = FUN_004e9f90(uVar5);
        if (cVar2 != '\0') {
          iVar4 = FUN_004f1460();
          if (iVar4 == 0) {
            *(undefined4 *)(in_ECX + 0x120) = 0;
          }
          else {
            *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(iVar4 + 4);
          }
          *(undefined1 *)(in_ECX + 0x124) = 1;
        }
      }
    }
  }
  if (*(char *)(in_ECX + 0x139) != '\0') {
    FUN_00851dc0(*(undefined4 *)(in_ECX + 0x13c),*(undefined4 *)(in_ECX + 0x140),
                 *(undefined4 *)(in_ECX + 0x144),*(undefined1 *)(in_ECX + 0x13b));
    *(undefined1 *)(in_ECX + 0x139) = 0;
    *(undefined1 *)(in_ECX + 0x13a) = 1;
  }
  ExceptionList = pvStack_20;
  return;
}



// 00853530  FUN_00853530

void FUN_00853530(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_1c [4];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00843de0(1,0);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    FUN_00480a20(2);
    FUN_00480a20(3);
    FUN_00480a20(4);
    std::bad_alloc::ctor_dtor(0xc);
    std::bad_alloc::ctor_dtor(0xc);
    iVar2 = FUN_00845eb0(1);
    while (0 < iVar2) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = FUN_00845eb0(1);
    }
    iVar2 = FUN_00845eb0(1);
    while (0 < iVar2) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar3,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar2 = FUN_00845eb0(1);
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x44) = 0;
      ExceptionList = local_c;
      return;
    }
    std::bad_alloc::ctor_dtor(4);
    uVar4 = FUN_00480a20(0);
    thunk_FUN_0046bd30();
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar2 = FUN_00858680(uVar4,0);
    iVar7 = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0xb8) = 0;
      std::bad_alloc::ctor_dtor(in_ECX + 0x48);
      iVar2 = FUN_004808c0();
      if (0 < iVar2) {
        do {
          uVar4 = FUN_00480a20(iVar7);
          FUN_0058f320(uVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
    }
    else {
      *(undefined8 *)(in_ECX + 0xb0) = *(undefined8 *)(DAT_0126deec + 0x30);
      *(int *)(in_ECX + 0xb8) = iVar2;
      std::bad_alloc::ctor_dtor(iVar2 + 0x48);
      iVar2 = FUN_004808c0();
      if (0 < iVar2) {
        do {
          uVar4 = FUN_00480a20(iVar7);
          FUN_0058f320(uVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
    }
    puStack_18 = (undefined4 *)0x0;
    puStack_14 = (undefined4 *)0x0;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_008448d0(auStack_1c);
    puVar1 = puStack_14;
    for (puVar8 = puStack_18; puVar8 != puVar1; puVar8 = puVar8 + 1) {
      puVar5 = (uint *)(**(code **)(*(int *)*puVar8 + 0x280))();
      piVar6 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
      if ((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) {
        piVar6 = (int *)0x0;
      }
      if (piVar6 != piVar3) {
        (**(code **)(*piVar3 + 0x13c))(*puVar8);
      }
    }
    *(undefined4 *)(in_ECX + 0x44) = 2;
    if (puStack_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(puStack_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00853870  sr::teame_ctfAttack::vf32

undefined1 sr::teame_ctfAttack::vf32(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  cVar2 = gaia::State_nullLower::vf32();
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_00771d70();
  piVar1 = DAT_0127905c;
  uVar3 = FUN_00480a20(0);
  if (*(char *)(in_ECX + 0x125) == '\0') {
    return 0;
  }
  if (*(char *)(in_ECX + 0x13a) != '\0') {
    FUN_00851e90();
  }
  if (*(char *)(in_ECX + 0x124) == '\0') {
    *(undefined1 *)(in_ECX + 0xd5) = 0;
    cVar2 = (**(code **)(*piVar1 + 0x274))();
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 0xd5) = 1;
    }
    switch(*(undefined4 *)(in_ECX + 0x44)) {
    case 1:
      FUN_00852cf0();
      iVar4 = FUN_00851d10();
      if (iVar4 == 0) {
        FUN_00853530();
        FUN_00852b90();
        return 1;
      }
      func_0x00852800();
      FUN_00852b90();
      return 1;
    case 2:
      cVar2 = FUN_00852680(in_ECX + 0x78,uVar3,0x3f4ccccd,
                           *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xb0),0);
      if (cVar2 == '\0') break;
    case 0:
    case 3:
      FUN_008522f0();
    }
    goto LAB_008539dd;
  }
  switch(*(undefined4 *)(in_ECX + 0x44)) {
  case 0:
  case 1:
    goto code_r0x00853926;
  case 2:
    cVar2 = FUN_00852680(in_ECX + 0x78,uVar3,0x3f4ccccd,
                         *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xb0),0);
    if (cVar2 == '\0') goto LAB_008539dd;
code_r0x00853926:
    func_0x00851f60();
    FUN_00852b90();
    return 1;
  case 3:
    func_0x00852990();
    FUN_00852b90();
    return 1;
  default:
LAB_008539dd:
    FUN_00852b90();
    return 1;
  }
}



// 00853a10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011043c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teame_ctfAttack");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959740 = ctor_dtor(local_24,DAT_01959744,0x11,0x244,2,&DAT_00f56780,&LAB_00853840,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00853b10  FUN_00853b10

void FUN_00853b10(void)

{
  if (DAT_01959744 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959744)(1);
  }
  DAT_01959744 = (undefined4 *)0x0;
  return;
}



// 00853b30  sr::teame_State::ctor_dtor

void sr::teame_State::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  return;
}



// 00853b60  sr::teame_State::vf00

void sr::teame_State::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00853b90  sr::teame_State::vf01

void sr::teame_State::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959744);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 00853bc0  gaia::State::vf02
// (thunk/external - skipped)

// 00853bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f0a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011043f4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::teame_State");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959744 = ctor_dtor(local_24,DAT_01279d74,0x11,0x240,2,&DAT_00f568bc,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00853cd0  sr::teame_State::ctor_dtor

void sr::teame_State::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x10] = 0;
  return;
}



// 00853cf0  sr::teame_ctfDefend::vf35

void sr::teame_ctfDefend::vf35(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    gaia::State_Migrate::vf35();
    return;
  }
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 4);
  gaia::State_Migrate::vf35();
  return;
}



// 00853d20  FUN_00853d20

void FUN_00853d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  float unaff_EBX;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  int *local_14;
  float local_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  
  uVar1 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_10 = (float)(&DAT_011e8cf4)[uVar1 * 2];
  if (local_10 == *(float *)(in_ECX + 0x40)) {
    piVar4 = local_14;
  }
  else {
    piVar4 = (int *)0x0;
  }
  piVar2 = (int *)FUN_00480a20(param_2);
  piVar3 = (int *)FUN_00480a20(param_3);
  std::bad_alloc::ctor_dtor(0xc);
  std::bad_alloc::ctor_dtor(0xc);
  FUN_00846530();
  FUN_00846530();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x154))();
  FUN_004e8df0(*piVar4 == 0);
  iVar5 = FUN_004cadd0(&fStack_1c);
  if (((iVar5 < 2) || (iVar5 == 5)) || (param_4 != '\0')) {
    (**(code **)(*piVar2 + 0x204))(auStack_c,&fStack_18,(int)&uStack_20 + 3);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((fStack_18 == DAT_01279cdc) && ((float)local_14 == DAT_01279ce0)) &&
       (local_10 == DAT_01279ce4)) {
      iVar5 = FUN_00845eb0(1);
      while (0 < iVar5) {
        uVar6 = FUN_00845dc0(0);
        (**(code **)(*piStack_8 + 0x13c))(uVar6);
        iVar5 = FUN_00845eb0(1);
      }
    }
    else {
      iVar5 = FUN_00845eb0(1);
      iVar7 = FUN_00845eb0(1);
      if (0 < iVar5) {
        while (iVar7 < 2) {
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          iVar8 = FUN_00846330(&fStack_18,3);
          if (((iVar8 == 0) || (*(char *)(*(int *)(iVar8 + 0x1d8) + 0x1e3) != '\0')) ||
             ((**(code **)(*piVar2 + 0x13c))(iVar8), iVar5 < 1)) break;
        }
      }
    }
    (**(code **)(*piVar3 + 0x204))(&fStack_18,auStack_c + -0x18,auStack_c + -0x1d);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((unaff_EBX == DAT_01279cdc) && (uStack_20 == DAT_01279ce0)) && (fStack_1c == DAT_01279ce4))
    {
      iVar5 = FUN_00845eb0(1);
      if (0 < iVar5) {
        do {
          uVar6 = FUN_00845dc0(0);
          (**(code **)(*piStack_8 + 0x13c))(uVar6);
          iVar5 = FUN_00845eb0(1);
        } while (0 < iVar5);
        return;
      }
    }
    else {
      iVar5 = FUN_00845eb0(1);
      iVar7 = FUN_00845eb0(1);
      if (0 < iVar5) {
        while (iVar7 < 2) {
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          iVar8 = FUN_00846330(auStack_c + -0x18,3);
          if (iVar8 == 0) {
            return;
          }
          if (*(char *)(*(int *)(iVar8 + 0x1d8) + 0x1e3) != '\0') {
            return;
          }
          (**(code **)(*piVar3 + 0x13c))(iVar8);
          if (iVar5 < 1) {
            return;
          }
        }
      }
    }
  }
  return;
}



// 00854160  FUN_00854160

void FUN_00854160(void)

{
  if (DAT_01959748 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959748)(1);
  }
  DAT_01959748 = (undefined4 *)0x0;
  return;
}



// 00854b60  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f0c9;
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



// 00854bf0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f0f9;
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



// 00854c90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f129;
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



// 00854d50  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f159;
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



// 00854eb0  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00854f50  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00854fe0  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00855070  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00855100  FUN_00855100

void FUN_00855100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00855120  FUN_00855120

void FUN_00855120(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00855140  FUN_00855140

void FUN_00855140(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 00855170  FUN_00855170

void FUN_00855170(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 00855390  FUN_00855390

void FUN_00855390(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 008553c0  FUN_008553c0

void FUN_008553c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00855400  FUN_00855400

void FUN_00855400(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00855430  FUN_00855430

void FUN_00855430(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 008554d0  sr::teamMapData::vf02

void sr::teamMapData::vf02(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int unaff_EBP;
  int iVar2;
  int unaff_EDI;
  undefined1 uStack00000000;
  undefined1 *puVar3;
  int *piStack_18;
  undefined4 uStack_14;
  
  iVar1 = param_2;
  uStack_14 = param_2;
  piStack_18 = param_1;
  FUN_0046df80();
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(in_ECX + 0x10) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2;
    }
    uStack_14 = 4;
    piStack_18 = &param_2;
    (**(code **)(*param_1 + 0x1c))();
    if (0 < _uStack00000000) {
      do {
        FUN_0046e150(param_1,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < _uStack00000000);
    }
    FUN_0046e150(param_1,iVar1);
    FUN_0046e150(param_1,iVar1);
    FUN_0046e150(param_1,iVar1);
    FUN_0046e150(param_1,iVar1);
    FUN_0046e150(param_1,iVar1);
    iVar2 = 0;
    puVar3 = (undefined1 *)register0x00000010;
    (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
    if (0 < unaff_EBP) {
      do {
        FUN_0046e150(param_1,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBP);
    }
    (**(code **)(*param_1 + 0x1c))((int)register0x00000010 + -8,4);
    iVar2 = 0;
    if (0 < unaff_EDI) {
      do {
        FUN_0046e150(param_1,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EDI);
    }
    (**(code **)(*param_1 + 0x1c))((int)register0x00000010 + -0x10,4);
    iVar2 = 0;
    if (0 < (int)piStack_18) {
      do {
        FUN_0046e150(param_1,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)piStack_18);
    }
    if (*(int *)(in_ECX + 100) == 0) {
      piStack_18 = (int *)0x0;
    }
    else {
      piStack_18 = (int *)(*(int *)(in_ECX + 0x68) - *(int *)(in_ECX + 100) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_18,4);
    iVar2 = 0;
    if (0 < (int)puVar3) {
      do {
        FUN_0046e150(param_1,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)puVar3);
    }
  }
  return;
}



// 00855750  FUN_00855750

void FUN_00855750(void)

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



// 008557b0  FUN_008557b0

void FUN_008557b0(void)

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



// 008558c0  w_memmove_s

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



// 008558f0  w_memmove_s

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



// 00855920  FUN_00855920

void FUN_00855920(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// 00855950  FUN_00855950

void FUN_00855950(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// 00855990  FUN_00855990

void FUN_00855990(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 008559d0  FUN_008559d0

void FUN_008559d0(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 00855b90  FUN_00855b90

void FUN_00855b90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00855bc0  FUN_00855bc0

void FUN_00855bc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00855bf0  FUN_00855bf0

void FUN_00855bf0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  for (iVar1 = *(int *)(in_ECX + 0x10); iVar1 != iVar2; iVar1 = iVar1 + 4) {
    FUN_0085ab50(param_1);
  }
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  if (*(int *)(in_ECX + 0x34) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 0x44) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 0x54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x58) - *(int *)(in_ECX + 0x54) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 100) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x68) - *(int *)(in_ECX + 100) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}



// 00855d10  FUN_00855d10

void FUN_00855d10(void)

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



// 00855d40  FUN_00855d40

void FUN_00855d40(void)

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



// 008560d0  sr::teamMapData::ctor_dtor

void sr::teamMapData::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f1bf;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  (**(code **)(*(int *)in_ECX[7] + 0x1c))(uVar1);
  (**(code **)(*(int *)in_ECX[8] + 0x1c))();
  (**(code **)(*(int *)in_ECX[9] + 0x1c))();
  (**(code **)(*(int *)in_ECX[10] + 0x1c))();
  (**(code **)(*(int *)in_ECX[0xb] + 0x1c))();
  if (in_ECX[4] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[5] - in_ECX[4]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[4] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0xd] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0xe] - in_ECX[0xd]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0xd] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x11] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x12] - in_ECX[0x11]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x11] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x15] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x16] - in_ECX[0x15]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x15] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x19] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x1a] - in_ECX[0x19]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x19] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x19],DAT_011e86d8);
  }
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  if (in_ECX[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x15],DAT_011e86d8);
  }
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  if (in_ECX[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x11],DAT_011e86d8);
  }
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  if (in_ECX[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xd],DAT_011e86d8);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  if (in_ECX[4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[4],DAT_011e86d8);
  }
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 008562e0  FUN_008562e0

float10 FUN_008562e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *in_stack_00000024;
  float local_24;
  undefined1 local_14 [16];
  
  pfVar2 = in_stack_00000024;
  local_24 = *(float *)(param_1 + 0x18);
  if (local_24 == 0.0) {
    return (float10)0;
  }
  *in_stack_00000024 = 3.4028235e+38;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    uVar4 = FUN_0059e740(local_14);
    fVar5 = (float10)FUN_005cd7d0(&param_5,uVar4);
    if ((float)fVar5 < *pfVar2) {
      *pfVar2 = (float)fVar5;
    }
    iVar3 = FUN_00480de0();
  }
  fVar1 = *pfVar2;
  if (fVar1 <= 200.0) {
    if (100.0 < fVar1) {
      local_24 = local_24 * 0.75;
    }
    else if (fVar1 < 25.0) {
      local_24 = local_24 * 1.25;
    }
    else if (fVar1 < 50.0) {
      local_24 = local_24 * 1.15;
    }
  }
  else {
    local_24 = local_24 * 0.5;
  }
  iVar3 = FUN_00859fe0(param_4);
  if (iVar3 == 0) {
    local_24 = local_24 * 0.5;
  }
  else if (iVar3 == 1) {
    local_24 = local_24 * 0.75;
  }
  else if (iVar3 == 3) {
    local_24 = local_24 * 1.25;
  }
  return (float10)local_24;
}



// 00856490  FUN_00856490

float10 FUN_00856490(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 uStack00000010;
  float local_24;
  undefined1 local_14 [16];
  
  local_24 = 3.4028235e+38;
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    uVar3 = FUN_0059e740(local_14);
    fVar4 = (float10)FUN_005cd7d0(&uStack00000010,uVar3);
    fVar1 = (float)fVar4;
    if ((0.0 <= fVar1) && (fVar1 < local_24)) {
      local_24 = fVar1;
    }
    iVar2 = FUN_00480de0();
  }
  return (float10)local_24;
}



// 00856540  FUN_00856540

undefined4
FUN_00856540(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            char param_6,int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  int iVar8;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar8 = param_3;
  *param_2 = 0xffffffff;
  local_24 = 0;
  if ((*(int *)(param_3 + 4) == 0) || (*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2 == 0)) {
    return 0;
  }
  local_18 = *(undefined4 *)(param_1[0x76] + 0x178);
  (**(code **)(*param_1 + 0x210))(&local_1c);
  iVar2 = (**(code **)(*param_1 + 0x1cc))();
  uStack_10 = *(undefined4 *)(iVar2 + 0x24);
  uStack_c = *(undefined4 *)(iVar2 + 0x28);
  uStack_8 = *(undefined4 *)(iVar2 + 0x2c);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
  local_24 = *puVar3;
  fVar7 = (float10)FUN_005cd7d0(&uStack_10,&param_3);
  local_14 = *(int **)(iVar8 + 8);
  iStack_30 = -1;
  iStack_2c = -1;
  fStack_34 = (float)(fVar7 * (float10)0.5);
  piVar4 = *(int **)(iVar8 + 4);
  iVar8 = 0;
  if (piVar4 != local_14) {
    do {
      iVar2 = *piVar4;
      if (((((*(float *)(iVar2 + 0x10) != 0.0) && (*(int *)(iVar2 + 0x2c) != 0)) &&
           (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 != 0)) &&
          ((cVar1 = FUN_004e9f30(&local_24), cVar1 == '\0' &&
           ((param_6 == '\0' || (*(char *)(*piVar4 + 0x14) != '\0')))))) &&
         (iVar2 = *piVar4, param_7 <= *(int *)(iVar2 + 0x1c))) {
        puVar3 = *(undefined4 **)(iVar2 + 0x30);
        iVar6 = 0;
        for (puVar5 = *(undefined4 **)(iVar2 + 0x2c); puVar5 != puVar3; puVar5 = puVar5 + 1) {
          iVar2 = FUN_004808c0();
          if (iVar2 != 0) {
            fVar7 = (float10)FUN_00856490(*puVar5,local_1c,uStack_20,uStack_10,uStack_c,uStack_8);
            if ((float)fVar7 < fStack_34) {
              fStack_34 = (float)fVar7;
              iStack_30 = iVar8;
              iStack_2c = iVar6;
            }
          }
          iVar6 = iVar6 + 1;
        }
      }
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (piVar4 != local_14);
    if (iStack_30 != -1) {
      uStack_28 = *(undefined4 *)(param_2[1] + iStack_30 * 4);
      *param_1 = iStack_2c;
    }
  }
  return uStack_28;
}



// 008567b0  FUN_008567b0

void FUN_008567b0(void)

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



// 008567e0  FUN_008567e0

int FUN_008567e0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00855990(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 00856830  FUN_00856830

void FUN_00856830(void)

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



// 00856860  FUN_00856860

int FUN_00856860(int param_1,int param_2,undefined4 param_3)

{
  FUN_008559d0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 00856900  w_memmove_s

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



// 00856940  w_memmove_s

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



// 00856a80  sr::teamMapData::ctor_dtor

void sr::teamMapData::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f214;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  ExceptionList = local_c;
  return;
}



// 00856b10  sr::teamMapData::vf00

void sr::teamMapData::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00856b40  FUN_00856b40

void FUN_00856b40(void)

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



// 00856b70  FUN_00856b70

void FUN_00856b70(void)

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



// 00856ba0  FUN_00856ba0

undefined4 * FUN_00856ba0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00856bd0  FUN_00856bd0

undefined4 * FUN_00856bd0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00856c00  FUN_00856c00

void FUN_00856c00(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00856ba0(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_00856ba0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00855100(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00855100(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00856dc0  FUN_00856dc0

void FUN_00856dc0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00856bd0(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_00856bd0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00855120(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00855120(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00856fe0  FUN_00856fe0

void FUN_00856fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00855400(param_1,param_2,param_3);
  return;
}



// 00857010  FUN_00857010

void FUN_00857010(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00855430(param_1,param_2,param_3);
  return;
}



// 008570d0  FUN_008570d0

void FUN_008570d0(uint param_1)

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
  puStack_c = &LAB_00e5f230;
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
    FUN_00855390(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00857199  Catch_All@00857199

void Catch_All_00857199(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 008571c0  FUN_008571c0

void FUN_008571c0(uint param_1)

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
  puStack_c = &LAB_00e5f250;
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
    FUN_008553c0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 0085728d  Catch_All@0085728d

void Catch_All_0085728d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 008572b0  FUN_008572b0

void FUN_008572b0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00856c00(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00857300  FUN_00857300

void FUN_00857300(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00856dc0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00857350  FUN_00857350

void FUN_00857350(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5f270;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  local_1c = param_3[1];
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    uVar6 = param_2;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_2) {
      uVar8 = std::length_error::ctor_dtor();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = FUN_00855400(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = FUN_008567e0(uVar2,param_2,&local_20);
      FUN_00855400(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar5,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 8;
      *(int *)(in_ECX + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(in_ECX + 8);
    if ((uint)(iVar5 - param_1 >> 3) < uVar6) {
      FUN_00856fe0(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      FUN_008567e0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      FUN_00855140(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_00856fe0(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    FUN_00855920(param_1,iVar4,iVar5);
    FUN_00855140(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 008574ce  Catch_All@008574ce

void Catch_All_008574ce(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 008574dd  Catch_All@008574dd

void Catch_All_008574dd(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008575b0  FUN_008575b0

void FUN_008575b0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e5f290;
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
      uVar3 = FUN_00855430(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_00856860(uVar3,param_2,&local_24);
      FUN_00855430(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      FUN_00857010(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      FUN_00856860(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      FUN_00855170(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = FUN_00857010(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_00855950(param_1,iVar5,iVar2);
    FUN_00855170(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 00857733  Catch_All@00857733

void Catch_All_00857733(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 00857742  Catch_All@00857742

void Catch_All_00857742(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00857870  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5f2d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011043f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::teamMapData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x25f,2,&DAT_00f569ec);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_008570a0;
  DAT_01959748 = puVar1;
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



// 00857970  FUN_00857970

void FUN_00857970(uint param_1)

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
  puStack_c = &LAB_00e5f2f0;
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
    FUN_00855b90(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00857a39  Catch_All@00857a39

void Catch_All_00857a39(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00857ab0  FUN_00857ab0

void FUN_00857ab0(uint param_1)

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
  puStack_c = &LAB_00e5f310;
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
    FUN_00855bc0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00857b79  Catch_All@00857b79

void Catch_All_00857b79(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00857bf0  FUN_00857bf0

void FUN_00857bf0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 3;
  }
  FUN_00857350(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 00857c40  FUN_00857c40

void FUN_00857c40(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008575b0(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 00857c90  sr::teamMapData::vf01

void sr::teamMapData::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int unaff_EBP;
  int unaff_EDI;
  int iVar5;
  int iVar6;
  int local_6c;
  undefined4 local_68 [12];
  undefined1 auStack_38 [28];
  undefined4 uStack_1c;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iVar5 = param_3;
  iStack_4 = -1;
  puStack_8 = &LAB_00e5f350;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_68 + -5);
  ExceptionList = &local_c;
  iVar6 = param_3;
  local_6c = in_ECX;
  uVar4 = FUN_0048dec0(param_2,DAT_01959748);
  piVar2 = param_1;
  FUN_0046d8a0(param_1,uVar4,iVar6);
  if (*(int *)(iVar5 + 0xc) < 1) {
    (**(code **)(*piVar2 + 0x18))(&param_3,4,uVar3);
    FUN_00857970(param_1);
    iStack_4 = 0;
    if (0 < (int)param_1) {
      do {
        uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_01959750);
        iVar6 = *(int *)(in_ECX + 0x10);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x18) - iVar6 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x14) - iVar6 >> 2))) {
          FUN_00856c00(*(undefined4 *)(in_ECX + 0x14),1,local_68 + -2);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x14);
          *puVar1 = uVar4;
          *(undefined4 **)(in_ECX + 0x14) = puVar1 + 1;
        }
        iStack_4 = iStack_4 + 1;
      } while (iStack_4 < (int)param_1);
      in_ECX = unaff_EBP;
    }
    uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(in_ECX + 0x1c) = uVar4;
    uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(in_ECX + 0x20) = uVar4;
    uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(in_ECX + 0x24) = uVar4;
    uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(in_ECX + 0x28) = uVar4;
    uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(in_ECX + 0x2c) = uVar4;
    (**(code **)(*piVar2 + 0x18))(&param_1,4);
    FUN_00857ab0(iStack_4);
    local_c = (void *)0x0;
    if (0 < iStack_4) {
      do {
        uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_0195974c);
        iVar6 = *(int *)(in_ECX + 0x34);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x3c) - iVar6 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x38) - iVar6 >> 2))) {
          FUN_00856dc0(*(undefined4 *)(in_ECX + 0x38),1,local_68 + -4);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x38);
          *puVar1 = uVar4;
          *(undefined4 **)(in_ECX + 0x38) = puVar1 + 1;
        }
        local_c = (void *)((int)local_c + 1);
      } while ((int)local_c < iStack_4);
      in_ECX = unaff_EDI;
    }
    (**(code **)(*piVar2 + 0x18))(&iStack_4,4);
    FUN_00857ab0(param_3);
    param_1 = (int *)0x0;
    if (0 < param_3) {
      do {
        local_68[0] = FUN_0046dfc0(piVar2,iVar5,4,DAT_0195974c);
        iVar6 = *(int *)(in_ECX + 0x44);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x4c) - iVar6 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x48) - iVar6 >> 2))) {
          FUN_00856dc0(*(undefined4 *)(in_ECX + 0x48),1,local_68);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x48);
          *puVar1 = local_68[0];
          *(undefined4 **)(in_ECX + 0x48) = puVar1 + 1;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < param_3);
      in_ECX = local_6c;
    }
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(&param_3,4);
      FUN_00857ab0(param_1);
      iStack_4 = 0;
      if (0 < (int)param_1) {
        do {
          uVar4 = FUN_0046dfc0(piVar2,iVar5,4,DAT_0195974c);
          iVar6 = *(int *)(in_ECX + 0x54);
          if ((iVar6 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x5c) - iVar6 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x58) - iVar6 >> 2))) {
            FUN_00856dc0(*(undefined4 *)(in_ECX + 0x58),1,local_68 + -2);
          }
          else {
            puVar1 = *(undefined4 **)(in_ECX + 0x58);
            *puVar1 = uVar4;
            *(undefined4 **)(in_ECX + 0x58) = puVar1 + 1;
          }
          iStack_4 = iStack_4 + 1;
        } while (iStack_4 < (int)param_1);
        in_ECX = unaff_EBP;
      }
      (**(code **)(*piVar2 + 0x18))(&param_1,4);
      FUN_00857ab0(param_3);
      param_1 = (int *)0x0;
      if (0 < param_3) {
        do {
          local_68[0] = FUN_0046dfc0(piVar2,iVar5,4,DAT_0195974c);
          iVar6 = *(int *)(in_ECX + 100);
          if ((iVar6 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x6c) - iVar6 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x68) - iVar6 >> 2))) {
            FUN_00856dc0(*(undefined4 *)(in_ECX + 0x68),1,local_68);
          }
          else {
            puVar1 = *(undefined4 **)(in_ECX + 0x68);
            *puVar1 = local_68[0];
            *(undefined4 **)(in_ECX + 0x68) = puVar1 + 1;
          }
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 < param_3);
      }
      if ((*param_2 & 0xfff00000) < 0x200000) {
        (**(code **)(*piVar2 + 0x18))(&param_3,4);
        iVar5 = 0;
        if (0 < (int)param_1) {
          do {
            FUN_00586510();
            local_c = (void *)0x0;
            FUN_005f5a00(piVar2,&local_6c);
            local_c = (void *)0xffffffff;
            FUN_005865e0();
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)param_1);
        }
        (**(code **)(*piVar2 + 0x18))(&param_1,4);
        iVar5 = 0;
        if (0 < iStack_4) {
          do {
            FUN_00586510();
            uStack_14 = 1;
            FUN_005f5a00(piVar2,local_68 + -3);
            uStack_14 = 0xffffffff;
            FUN_005865e0();
            iVar5 = iVar5 + 1;
          } while (iVar5 < iStack_4);
        }
        (**(code **)(*piVar2 + 0x18))(&iStack_4,4);
        iVar5 = 0;
        if (0 < (int)local_c) {
          do {
            FUN_00586510();
            uStack_1c = 2;
            FUN_005f5a00(piVar2,local_68 + -5);
            uStack_1c = 0xffffffff;
            FUN_005865e0();
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)local_c);
        }
        (**(code **)(*piVar2 + 0x18))(&local_c,4);
        iVar5 = 0;
        if (0 < param_3) {
          do {
            FUN_00586510();
            iStack_4 = 3;
            FUN_005f5a00(piVar2,auStack_38);
            iStack_4 = -1;
            FUN_005865e0();
            iVar5 = iVar5 + 1;
          } while (iVar5 < param_3);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00858290  FUN_00858290

void FUN_00858290(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_00857350(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00855990(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 00858300  FUN_00858300

void FUN_00858300(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_008575b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_008559d0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 00858370  FUN_00858370

/* WARNING: Removing unreachable block (ram,0x008585a2) */
/* WARNING: Removing unreachable block (ram,0x0085858c) */
/* WARNING: Removing unreachable block (ram,0x00858599) */
/* WARNING: Removing unreachable block (ram,0x008585df) */
/* WARNING: Removing unreachable block (ram,0x008585e2) */
/* WARNING: Removing unreachable block (ram,0x00858626) */
/* WARNING: Removing unreachable block (ram,0x008585fb) */
/* WARNING: Removing unreachable block (ram,0x00858602) */
/* WARNING: Removing unreachable block (ram,0x00858608) */

undefined4 FUN_00858370(int *param_1,float param_2,char param_3,char param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined4 local_38;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f378;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((*(int *)(in_ECX + 0x10) != 0) &&
      (*(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2 != 0)) &&
     (iVar5 = FUN_0058c480(), iVar5 != 0)) {
    uVar1 = *(undefined4 *)(param_1[0x76] + 0x178);
    (**(code **)(*param_1 + 0x210))();
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
    uVar2 = *puVar6;
    (**(code **)(*param_1 + 0x1cc))();
    (**(code **)(*param_1 + 0x154))();
    piVar3 = *(int **)(in_ECX + 0x14);
    uStack_4 = 0;
    FUN_008570d0();
    for (piVar7 = *(int **)(in_ECX + 0x10); piVar7 != piVar3; piVar7 = piVar7 + 1) {
      iVar5 = *piVar7;
      if (((((iVar5 != param_5) && (param_2 <= *(float *)(iVar5 + 0x1c))) &&
           ((*(char *)(iVar5 + 0x25) == param_4 &&
            ((*(char *)(iVar5 + 0x24) == param_3 && (cVar4 = FUN_004e9f30(), cVar4 == '\0')))))) &&
          (iVar5 = FUN_004808c0(), iVar5 != 0)) &&
         (fVar8 = (float10)FUN_008562e0(*piVar7,uVar1,local_38,uVar2), 0.0 < (float)fVar8)) {
        FUN_00858290();
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00858660  FUN_00858660

void FUN_00858660(undefined4 param_1,undefined4 param_2)

{
  FUN_00858370(param_1,0,0,1,param_2);
  return;
}



// 00858680  FUN_00858680

void FUN_00858680(undefined4 param_1,undefined4 param_2)

{
  FUN_00858370(param_1,0x3f000000,0,0,param_2);
  return;
}



// 008586a0  FUN_008586a0

undefined4 FUN_008586a0(int *param_1,undefined4 *param_2,int param_3,char param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 auStackY_d8 [128];
  undefined4 uStack_3c;
  float fStack_38;
  undefined1 local_34 [12];
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f3a8;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStackY_d8 + 0x8c);
  ExceptionList = &local_c;
  *param_2 = 0xffffffff;
  if (((*(int *)(param_3 + 4) != 0) && (*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2 != 0)) &&
     (iVar8 = FUN_0058c480(uVar7), iVar8 != 0)) {
    (**(code **)(*param_1 + 0x210))(local_34);
    (**(code **)(*param_1 + 0x1cc))();
    puVar9 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
    uStack_3c = *puVar9;
    iStack_28 = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_1 = (int *)0x0;
    if (*(int *)(param_3 + 4) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2;
    }
    FUN_008571c0(iVar8);
    piVar1 = *(int **)(param_3 + 8);
    iVar8 = 0;
    iVar2 = iStack_28;
    iVar4 = iStack_24;
    for (piVar10 = *(int **)(param_3 + 4); iStack_28 = iVar2, iStack_24 = iVar4, piVar10 != piVar1;
        piVar10 = piVar10 + 1) {
      cVar5 = FUN_004e9f30(&uStack_3c);
      if (cVar5 == '\0') {
        iVar2 = *piVar10;
        if ((((*(int *)(iVar2 + 0x2c) != 0) &&
             (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 != 0)) &&
            ((param_4 == '\0' || (*(char *)(iVar2 + 0x14) != '\0')))) &&
           (param_5 <= *(int *)(iVar2 + 0x1c))) {
          fStack_38 = *(float *)(iVar2 + 0x10);
          uStack_14 = 0;
          iStack_1c = iVar2;
          fStack_18 = fStack_38;
          iStack_10 = iVar8;
          FUN_00858300(&iStack_1c);
          param_1 = (int *)(fStack_38 + (float)param_1);
        }
      }
      iVar8 = iVar8 + 1;
      iVar2 = iStack_28;
      iVar4 = iStack_24;
    }
    if (iVar2 != 0) {
      if (iVar4 - iVar2 >> 4 != 0) {
        uVar6 = FUN_00487f60();
        fVar3 = (float)uVar6 * DAT_0126e4b8 * (float)param_1;
        for (iVar8 = iVar2; iVar8 != iVar4; iVar8 = iVar8 + 0x10) {
          fVar3 = fVar3 - *(float *)(iVar8 + 4);
          if (fVar3 <= 0.0) {
            *param_2 = *(undefined4 *)(iVar8 + 8);
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iVar2,DAT_011e86d8);
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 008588d0  FUN_008588d0

/* WARNING: Removing unreachable block (ram,0x008589eb) */
/* WARNING: Removing unreachable block (ram,0x008589de) */
/* WARNING: Removing unreachable block (ram,0x00858a28) */
/* WARNING: Removing unreachable block (ram,0x00858a30) */
/* WARNING: Removing unreachable block (ram,0x00858a74) */
/* WARNING: Removing unreachable block (ram,0x00858a49) */
/* WARNING: Removing unreachable block (ram,0x00858a50) */

undefined4 FUN_008588d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  if (((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, iVar2 != 0)) {
    local_4 = 0;
    FUN_008571c0(iVar2);
    piVar1 = *(int **)(param_1 + 8);
    for (piVar3 = *(int **)(param_1 + 4); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      local_1c = *piVar3;
      if ((((param_2 != local_1c) && (*(int *)(local_1c + 0xc) == *(int *)(param_2 + 0xc))) &&
          ((*(int *)(local_1c + 0x24) == *(int *)(param_2 + 0x24) ||
           (*(int *)(param_2 + 0x24) == -1)))) &&
         ((*(int *)(local_1c + 0x2c) != 0 &&
          (*(int *)(local_1c + 0x30) - *(int *)(local_1c + 0x2c) >> 2 != 0)))) {
        local_18 = *(undefined4 *)(local_1c + 0x10);
        local_14 = 0;
        local_10 = iVar4;
        FUN_00858300(&local_1c);
      }
      iVar4 = iVar4 + 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00858aa0  FUN_00858aa0

void FUN_00858aa0(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  
  if (param_3 == '\0') {
    FUN_00856540(param_1,param_2,in_ECX + 0x30,param_4,param_5,param_6,1,param_7);
    return;
  }
  FUN_008586a0(param_1,param_2,in_ECX + 0x30,1,param_7);
  return;
}



// 00858b70  FUN_00858b70

void FUN_00858b70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_008586a0(param_1,param_2,in_ECX + 0x50,0,param_3);
  return;
}



// 00858b90  FUN_00858b90

void FUN_00858b90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_008586a0(param_1,param_2,in_ECX + 0x60,0,param_3);
  return;
}



// 00858bb0  FUN_00858bb0

void FUN_00858bb0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x30,param_1);
  return;
}



// 00858bd0  FUN_00858bd0

void FUN_00858bd0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x40,param_1);
  return;
}



// 00858bf0  FUN_00858bf0

void FUN_00858bf0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x50,param_1);
  return;
}



// 00858c10  FUN_00858c10

void FUN_00858c10(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x60,param_1);
  return;
}



// 00858c30  FUN_00858c30

void FUN_00858c30(void)

{
  if (DAT_0195974c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195974c)(1);
  }
  DAT_0195974c = (undefined4 *)0x0;
  return;
}



// 00858c60  sr::interestAreaList::vf02

void sr::interestAreaList::vf02(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_2;
  FUN_0046df80(param_1,param_2);
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(in_ECX + 0x2c) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(&param_2,4);
    if (0 < unaff_retaddr) {
      do {
        FUN_0046e150(param_1,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_retaddr);
    }
    FUN_004e9260(param_1,in_ECX + 0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,4);
    FUN_004904b0(param_1,in_ECX + 0x38);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,4);
  }
  return;
}



// 00858d50  FUN_00858d50

void FUN_00858d50(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x30);
  for (iVar2 = *(int *)(in_ECX + 0x2c); iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0085ab50(param_1);
  }
  return;
}



// 00858d80  sr::interestAreaList::ctor_dtor

void sr::interestAreaList::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f41e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  if (in_ECX[0xb] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)(in_ECX[0xc] - in_ECX[0xb]) >> 2;
  }
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      (**(code **)(**(int **)(in_ECX[0xb] + iVar4 * 4) + 0x1c))(uVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if (in_ECX[0xe] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xe] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xe] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xb],DAT_011e86d8);
  }
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 00858e60  sr::interestAreaList::vf08

int sr::interestAreaList::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0x38;
}



// 00858e70  sr::interestAreaList::ctor_dtor

void sr::interestAreaList::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f45e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  FUN_004e8df0(0xff);
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004e8df0(0xfe);
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 1;
  in_ECX[6] = 1;
  in_ECX[3] = param_1;
  in_ECX[7] = 8;
  in_ECX[9] = 0xffffffff;
  in_ECX[8] = 0x3f000000;
  ExceptionList = local_c;
  return;
}



// 00858f30  sr::interestAreaList::vf00

void sr::interestAreaList::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00858f90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5f4a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110441c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::interestAreaList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x268,6,&DAT_00f56a60);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00858f60;
  DAT_0195974c = puVar1;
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



// 00859090  sr::interestAreaList::vf01

void sr::interestAreaList::vf01(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int unaff_EBP;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_8 [2];
  undefined1 auStack_6 [2];
  int local_4;
  
  piVar5 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_0195974c);
  FUN_0046d8a0(param_1,uVar2,piVar5);
  if (param_3[3] < 1) {
    (**(code **)(*param_1 + 0x18))(local_8,4);
    FUN_00857970(unaff_EBP);
    local_4 = 0;
    if (0 < unaff_EBP) {
      while( true ) {
        uVar2 = FUN_0046dfc0(param_1,param_3,4,DAT_01959750);
        iVar4 = *(int *)(in_ECX + 0x2c);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x34) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x30) - iVar4 >> 2))) {
          FUN_00856c00(*(undefined4 *)(in_ECX + 0x30),1,local_8 + -4);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x30);
          *puVar1 = uVar2;
          *(undefined4 **)(in_ECX + 0x30) = puVar1 + 1;
        }
        local_4 = local_4 + 1;
        if (unaff_EBP <= local_4) break;
        param_3 = param_1;
      }
    }
    piVar5 = (int *)(in_ECX + 0xc);
    FUN_004e9230(param_1,piVar5);
    iVar4 = 4;
    puVar3 = (uint *)(in_ECX + 0x10);
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,4);
    if (0x4fffff < (*puVar3 & 0xfff00000)) {
      FUN_00490460(param_1,in_ECX + 0x38);
    }
    if (0x5fffff < (*puVar3 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,4);
    }
    if (*piVar5 == 0xff) {
      FUN_004e8df0(0xfe);
      *piVar5 = iVar4;
    }
  }
  return;
}



// 00859230  FUN_00859230

void FUN_00859230(void)

{
  if (DAT_01959750 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959750)(1);
  }
  DAT_01959750 = (undefined4 *)0x0;
  return;
}



// 00859250  Havok::hk_005057f0_dup

int Havok::hk_005057f0_dup(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 00859280  Havok::hk_005057f0_dup

int Havok::hk_005057f0_dup(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 008594b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f4c9;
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



// 00859530  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f4f9;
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



// 008595e0  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 0xc,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104444,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00859670  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 0xc,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104444,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00859800  FUN_00859800

void FUN_00859800(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00859830  FUN_00859830

void FUN_00859830(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00859ac0  FUN_00859ac0

void FUN_00859ac0(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 00859af0  FUN_00859af0

void FUN_00859af0(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 00859b80  sr::interestingAreaOfOp::vf02

void sr::interestingAreaOfOp::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_38 [4];
  int *piStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = param_2;
  piVar1 = param_1;
  iStack_14 = param_2;
  piStack_18 = param_1;
  iStack_1c = 0x859b95;
  FUN_0046df80();
  iVar4 = 0;
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_1 = *(int **)(in_ECX + 0x10);
    iStack_14 = 4;
    piStack_18 = (int *)&param_1;
    iStack_1c = 0x859bb7;
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = 0;
    if (0 < unaff_EBX) {
      do {
        iStack_1c = *(int *)(in_ECX + 0xc) + iVar2 * 4;
        piStack_20 = piVar1;
        iStack_24 = 0x859bcd;
        FUN_004904b0();
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBX);
    }
    iStack_1c = in_ECX + 0x14;
    piStack_20 = piVar1;
    iStack_24 = 0x859be3;
    FUN_004e9260();
    iStack_1c = 4;
    piStack_20 = (int *)(in_ECX + 0x18);
    iStack_24 = 0x859bf5;
    (**(code **)(*piVar1 + 0x1c))();
    iStack_24 = in_ECX + 0x20;
    piStack_28 = piVar1;
    aiStack_38[3] = 0x859bff;
    FUN_004904b0();
    iStack_24 = 4;
    piStack_28 = (int *)(in_ECX + 0x1c);
    aiStack_38[3] = 0x859c11;
    (**(code **)(*piVar1 + 0x1c))();
    aiStack_38[3] = 1;
    aiStack_38[2] = in_ECX + 0x24;
    aiStack_38[1] = 0x859c20;
    (**(code **)(*piVar1 + 0x1c))();
    aiStack_38[1] = 1;
    aiStack_38[0] = in_ECX + 0x25;
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = in_ECX + 0x26;
    (**(code **)(*piVar1 + 0x1c))(iVar2,1);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x27,1);
    if (*(int *)(in_ECX + 0x3c) == 0) {
      aiStack_38[2] = 0;
    }
    else {
      aiStack_38[2] = (*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c)) / 0xc;
    }
    (**(code **)(*piVar1 + 0x1c))(aiStack_38 + 2,4);
    iVar3 = 0;
    if (0 < aiStack_38[0]) {
      do {
        (**(code **)(*piVar1 + 0x1c))(*(int *)(in_ECX + 0x3c) + iVar4,0xc);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar3 < aiStack_38[0]);
    }
    iVar4 = 0;
    if (*(int *)(in_ECX + 0x2c) == 0) {
      aiStack_38[0] = 0;
    }
    else {
      aiStack_38[0] = (*(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c)) / 0xc;
    }
    (**(code **)(*piVar1 + 0x1c))(aiStack_38,4);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        (**(code **)(*piVar1 + 0x1c))(*(int *)(in_ECX + 0x2c) + iVar4,0xc);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar3 < iVar2);
    }
  }
  return;
}



// 00859dc0  FUN_00859dc0

void FUN_00859dc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00859e10  FUN_00859e10

void FUN_00859e10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// 00859e40  FUN_00859e40

void FUN_00859e40(int param_1,int param_2,undefined4 *param_3)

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



// 00859e80  FUN_00859e80

void FUN_00859e80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00859ed0  FUN_00859ed0

void FUN_00859ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// 00859f00  FUN_00859f00

void FUN_00859f00(int param_1,int param_2,undefined4 *param_3)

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



// 00859fe0  FUN_00859fe0

int FUN_00859fe0(undefined1 param_1)

{
  int iVar1;
  float local_18;
  float local_14;
  
  FUN_00480c70();
  local_14 = 0.0;
  local_18 = 0.0;
  iVar1 = FUN_00480de0();
  if (iVar1 != 0) {
    do {
      FUN_00480d20();
      local_14 = local_14 + 1.0;
      iVar1 = FUN_0059de80(&param_1);
      local_18 = (float)iVar1 + local_18;
      iVar1 = FUN_00480de0();
    } while (iVar1 != 0);
    if (local_14 != 0.0) {
      return (int)(local_18 / local_14);
    }
  }
  return (int)local_18;
}



// 0085a0c0  FUN_0085a0c0

undefined4 FUN_0085a0c0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = FUN_0059fd60(param_1,0);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00480de0();
  }
  return 1;
}



// 0085a180  FUN_0085a180

int FUN_0085a180(int param_1,int param_2,undefined4 param_3)

{
  FUN_00859ac0(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// 0085a1c0  FUN_0085a1c0

int FUN_0085a1c0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00859af0(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// 0085a260  FUN_0085a260

void FUN_0085a260(void)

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



// 0085a290  FUN_0085a290

void FUN_0085a290(void)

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



// 0085a320  FUN_0085a320

void FUN_0085a320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00859800(param_1,param_2,param_3);
  return;
}



// 0085a350  FUN_0085a350

void FUN_0085a350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00859830(param_1,param_2,param_3);
  return;
}



// 0085a380  FUN_0085a380

void FUN_0085a380(void)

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



// 0085a3b0  FUN_0085a3b0

void FUN_0085a3b0(void)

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



// 0085a3e0  FUN_0085a3e0

void FUN_0085a3e0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e5f520;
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
      uVar4 = FUN_00859800(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_0085a180(uVar4,param_2,&local_20);
      FUN_00859800(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0xc;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0xc;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0xc) < param_2) {
      FUN_0085a320(param_1,iVar3,param_2 * 0xc + param_1);
      local_8 = 2;
      FUN_0085a180(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
      FUN_00859e10(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0xc;
    uVar4 = FUN_0085a320(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_00859e40(param_1,iVar2,iVar3);
    FUN_00859e10(param_1,param_2 * 0xc + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 0085a59b  Catch_All@0085a59b

void Catch_All_0085a59b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 0085a5aa  Catch_All@0085a5aa

void Catch_All_0085a5aa(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0085a6a0  FUN_0085a6a0

void FUN_0085a6a0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e5f540;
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
      uVar4 = FUN_00859830(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_0085a1c0(uVar4,param_2,&local_20);
      FUN_00859830(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0xc;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0xc;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0xc) < param_2) {
      FUN_0085a350(param_1,iVar3,param_2 * 0xc + param_1);
      local_8 = 2;
      FUN_0085a1c0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
      FUN_00859ed0(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0xc;
    uVar4 = FUN_0085a350(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_00859f00(param_1,iVar2,iVar3);
    FUN_00859ed0(param_1,param_2 * 0xc + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 0085a85b  Catch_All@0085a85b

void Catch_All_0085a85b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 0085a86a  Catch_All@0085a86a

void Catch_All_0085a86a(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0085a960  sr::interestingAreaOfOp::ctor_dtor

void sr::interestingAreaOfOp::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f59f;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  local_4 = 1;
  FUN_004e8df0(0xff);
  in_ECX[8] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  local_4._0_1_ = 4;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x13] = uVar2;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_004e8df0(0xff);
  in_ECX[5] = param_1;
  in_ECX[7] = 0x3f4ccccd;
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  *(undefined1 *)((int)in_ECX + 0x26) = 1;
  *(undefined1 *)((int)in_ECX + 0x27) = 0;
  ExceptionList = local_c;
  return;
}



// 0085aa40  sr::interestingAreaOfOp::vf08

int sr::interestingAreaOfOp::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0x20;
}



// 0085aa50  sr::interestingAreaOfOp::ctor_dtor

void sr::interestingAreaOfOp::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5f5f4;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  FUN_00480fc0(uVar2);
  if (in_ECX[0xf] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xf],DAT_011e86d8);
  }
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  if (in_ECX[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xb],DAT_011e86d8);
  }
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  if (in_ECX[8] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[8] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[8] + -4,DAT_011e86d8);
    }
  }
  pvVar1 = (void *)in_ECX[3];
  local_4 = local_4 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 0085ab50  FUN_0085ab50

void FUN_0085ab50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_44;
  int local_40;
  int local_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f618;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_3c = *(int *)(in_ECX + 0x10);
  iVar3 = 0;
  local_40 = in_ECX;
  if (0 < local_3c) {
    do {
      FUN_005864f0(*(int *)(local_40 + 0xc) + iVar3 * 4);
      local_4 = 0;
      iVar1 = FUN_005887e0(param_1,9);
      if (iVar1 == 0) {
        local_44 = 0;
      }
      else {
        local_44 = *(undefined4 *)(iVar1 + 4);
      }
      iVar1 = *(int *)(in_ECX + 0x4c);
      iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_44);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      local_4 = 0xffffffff;
      FUN_005865e0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_3c);
  }
  ExceptionList = local_c;
  return;
}



// 0085ac30  FUN_0085ac30

void FUN_0085ac30(uint param_1,undefined1 param_2)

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
    FUN_0085a3e0(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = FUN_00859dc0(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// 0085acd0  FUN_0085acd0

void FUN_0085acd0(uint param_1,undefined1 param_2)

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
    FUN_0085a6a0(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = FUN_00859e80(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// 0085ada0  sr::interestingAreaOfOp::vf00

void sr::interestingAreaOfOp::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0085ae30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5f664;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104444,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::interestingAreaOfOp");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x261,1,&DAT_00f56ad8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0085ad70;
  DAT_01959750 = puVar1;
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



// 0085af30  sr::interestingAreaOfOp::vf01

/* WARNING: Removing unreachable block (ram,0x0085b163) */
/* WARNING: Removing unreachable block (ram,0x0085b17d) */
/* WARNING: Removing unreachable block (ram,0x0085b18b) */

void sr::interestingAreaOfOp::vf01(int *param_1,uint *param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  LONG LVar7;
  int in_ECX;
  int unaff_EBP;
  int iVar8;
  int unaff_retaddr;
  undefined8 *puVar10;
  undefined8 uVar9;
  undefined8 local_20;
  undefined4 uStack_18;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  piVar3 = param_1;
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar8 = param_3;
  uVar4 = FUN_0048dec0(param_2,DAT_01959750);
  FUN_0046d8a0(param_1,uVar4,iVar8);
  if (*(int *)(param_3 + 0xc) < 1) {
    puVar10 = &local_20;
    (**(code **)(*param_1 + 0x18))();
    if (unaff_EBP != *(int *)(in_ECX + 0x10)) {
      if (unaff_EBP < 1) {
        pvVar1 = *(void **)(in_ECX + 0xc);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      else {
        piVar5 = (int *)std::bad_alloc::ctor_dtor();
        if (piVar5 == (int *)0x0) {
          param_1 = (int *)0x0;
        }
        else {
          param_1 = piVar5 + 1;
          *piVar5 = unaff_EBP;
          _eh_vector_constructor_iterator_
                    (param_1,4,unaff_EBP,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        }
        iVar8 = iStack_4;
        if (*(int *)(in_ECX + 0xc) != 0) {
          iStack_4 = unaff_EBP;
          if (*(int *)(in_ECX + 0x10) <= unaff_EBP) {
            iStack_4 = *(int *)(in_ECX + 0x10);
          }
          while (iStack_4 != 0) {
            iVar8 = *(int *)(in_ECX + 0xc);
            iVar6 = iStack_4 + -1;
            iStack_4 = iVar6;
            if ((param_1[iVar6] != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(param_1[iVar6] + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680();
            }
            iVar8 = *(int *)(iVar8 + iVar6 * 4);
            param_1[iVar6] = iVar8;
            if (iVar8 != 0) {
              InterlockedIncrement((LONG *)(iVar8 + -4));
            }
          }
          pvVar1 = *(void **)(in_ECX + 0xc);
          iVar8 = 0;
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680();
          }
        }
        iStack_4 = iVar8;
        *(int **)(in_ECX + 0xc) = param_1;
      }
      *(int *)(in_ECX + 0x10) = unaff_EBP;
    }
    iVar8 = 0;
    if (0 < unaff_EBP) {
      do {
        param_1 = (int *)0x0;
        local_c = (void *)0x0;
        FUN_00490460();
        iVar6 = *(int *)(in_ECX + 0xc);
        iVar2 = *(int *)(iVar6 + iVar8 * 4);
        if ((iVar2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        *(undefined4 *)(iVar6 + iVar8 * 4) = 0;
        local_c = (void *)0xffffffff;
        iVar8 = iVar8 + 1;
      } while (iVar8 < unaff_EBP);
    }
    FUN_004e9230();
    if (*(int *)(in_ECX + 0x14) == 0xff) {
      FUN_004e8df0(0xfe);
      *(int *)(in_ECX + 0x14) = (int)param_1;
    }
    uVar9 = CONCAT44(puVar10,4);
    iVar8 = in_ECX + 0x18;
    (**(code **)(*piVar3 + 0x18))();
    FUN_00490460(piVar3,in_ECX + 0x20,iVar8,uVar9);
    (**(code **)(*piVar3 + 0x18))(in_ECX + 0x1c,4);
    (**(code **)(*piVar3 + 0x18))(in_ECX + 0x24,1);
    (**(code **)(*piVar3 + 0x18))(in_ECX + 0x25,1);
    (**(code **)(*piVar3 + 0x18))(in_ECX + 0x26,1);
    (**(code **)(*piVar3 + 0x18))(in_ECX + 0x27,1);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*piVar3 + 0x18))();
      FUN_0085acd0(unaff_retaddr,local_20,uStack_18);
      iVar8 = 0;
      if (0 < unaff_retaddr) {
        do {
          (**(code **)(*piVar3 + 0x18))();
          iVar8 = iVar8 + 1;
        } while (iVar8 < unaff_retaddr);
      }
      (**(code **)(*piVar3 + 0x18))();
      FUN_0085ac30();
      if (0 < (int)param_2) {
        iVar8 = 0;
        do {
          (**(code **)(*piVar3 + 0x18))();
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)param_2);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0085b3f0  sr::NetUpdate::vf04

void sr::NetUpdate::vf04(void)

{
  int in_ECX;
  
  FUN_0065cec0(in_ECX + 0x198,0,*(undefined4 *)(in_ECX + 0x1d4));
  return;
}



// 0085b410  sr::NetUpdate::vf06

void sr::NetUpdate::vf06(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x20))(param_1,param_2);
  (**(code **)(*in_ECX + 0x24))(param_2);
  return;
}



// 0085b440  sr::NetUpdate::vf0D

void sr::NetUpdate::vf0D(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x0085b445. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x20))();
  return;
}



// 0085b450  sr::NetUpdate::vf0E

undefined4 sr::NetUpdate::vf0E(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1d4);
}



// 0085b460  sr::NetUpdate::vf0A

void sr::NetUpdate::vf0A(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x1e8);
  do {
    if (*piVar2 == param_1) {
      *(undefined1 *)(uVar1 + 0x70 + in_ECX) = 0;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 0x20);
  return;
}



// 0085b490  sr::NetUpdate::vf12

void sr::NetUpdate::vf12(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x4c))();
  in_ECX[0x74] = iVar1;
  iVar1 = (**(code **)(*in_ECX + 0x44))();
  in_ECX[0x19] = iVar1;
  iVar1 = (**(code **)(*in_ECX + 0x50))();
  if (iVar1 == 0) {
    return;
  }
  FUN_0065df00(iVar1,iVar1 + 0x10,0);
                    /* WARNING: Could not recover jumptable at 0x0085b4d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_ECX[0x66] + 0x14))();
  return;
}



// 0085b4e0  sr::NetUpdate::vf07

void sr::NetUpdate::vf07(void)

{
  return;
}



// 0085b550  FUN_0085b550

void FUN_0085b550(void)

{
  return;
}



// 0085b560  FUN_0085b560

void FUN_0085b560(void)

{
  return;
}



// 0085b590  MSVCR80.DLL::qsort
// (thunk/external - skipped)

// 0085b5a0  FUN_0085b5a0

undefined4 FUN_0085b5a0(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// 0085b700  FUN_0085b700

void FUN_0085b700(int param_1)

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



// 0085b720  FUN_0085b720

void FUN_0085b720(int *param_1)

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



// 0085b760  FUN_0085b760

void FUN_0085b760(int *param_1)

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



// 0085ba00  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f6b9;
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



// 0085baa0  FUN_0085baa0

void FUN_0085baa0(void)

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



// 0085bb90  FUN_0085bb90

void FUN_0085bb90(void)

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



// 0085bfd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f6eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x6b8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::BipedPositionUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c070  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f71b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x2b0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::BipedCombatUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c110  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f74b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x298,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::BipedVisualUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c1b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f77b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x6d0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::CollidablePositionUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c250  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f7ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x308,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::ObjectDamageUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c2f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f7db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x280,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::SimpleObjectDamageUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c390  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f80b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x298,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::WeaponUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c430  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f83b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x280,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::ProjectileArmedUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c530  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f86b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x448,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::TechUpdate::ctor_dtor(param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return;
}



// 0085c5d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f89b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x280,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::PlayerUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c670  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f8cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x280,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::TeamUpdate::ctor_dtor(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c710  FUN_0085c710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085c710(void)

{
  _DAT_01959770 = 0x3e124925;
  _DAT_01959768 = 0x3d888889;
  _DAT_0195976c = 0x3d088889;
  _DAT_0195977c = 0x3dcccccd;
  _DAT_01959774 = 0x3d4ccccd;
  _DAT_01959778 = 0x3d088889;
  _DAT_01959788 = 0x3d888889;
  _DAT_01959780 = 0x3d088889;
  _DAT_01959784 = 0x3d088889;
  _DAT_019597a0 = 0x3e4ccccd;
  _DAT_01959798 = 0x3dcccccd;
  _DAT_0195979c = 0x3d888889;
  _DAT_019597ac = 0x3e124925;
  _DAT_019597a4 = 0x3d4ccccd;
  _DAT_019597a8 = 0x3d4ccccd;
  _DAT_019597b8 = 0x3dcccccd;
  _DAT_019597b0 = 0x3d088889;
  _DAT_019597b4 = 0x3d088889;
  _DAT_019597d0 = 0x3e4ccccd;
  _DAT_019597c8 = 0x3dcccccd;
  _DAT_019597cc = 0x3d888889;
  _DAT_019597dc = 0x3e124925;
  _DAT_019597d4 = 0x3d4ccccd;
  _DAT_019597d8 = 0x3d4ccccd;
  _DAT_019597e8 = 0x3dcccccd;
  _DAT_019597e0 = 0x3d088889;
  _DAT_019597e4 = 0x3d088889;
  _DAT_01959800 = 0x3dcccccd;
  _DAT_019597f8 = 0x3d888889;
  _DAT_019597fc = 0x3d888889;
  _DAT_0195980c = 0x3d4ccccd;
  _DAT_01959804 = 0x3d4ccccd;
  _DAT_01959808 = 0x3d4ccccd;
  _DAT_01959818 = 0x3d088889;
  _DAT_01959810 = 0x3d088889;
  _DAT_01959814 = 0x3d088889;
  _DAT_01959830 = 0x3e4ccccd;
  _DAT_01959828 = 0x3dcccccd;
  _DAT_0195982c = 0x3d888889;
  _DAT_0195983c = 0x3e124925;
  _DAT_01959834 = 0x3d4ccccd;
  _DAT_01959838 = 0x3d4ccccd;
  _DAT_01959848 = 0x3d888889;
  _DAT_01959840 = 0x3d088889;
  _DAT_01959844 = 0x3d088889;
  _DAT_01959860 = 0x3e4ccccd;
  _DAT_01959858 = 0x3dcccccd;
  _DAT_0195985c = 0x3d888889;
  _DAT_0195986c = 0x3e124925;
  _DAT_01959864 = 0x3d4ccccd;
  _DAT_01959868 = 0x3d4ccccd;
  _DAT_01959878 = 0x3dcccccd;
  _DAT_01959870 = 0x3d088889;
  _DAT_01959874 = 0x3d088889;
  _DAT_01959890 = 0x3e4ccccd;
  _DAT_01959888 = 0x3dcccccd;
  _DAT_0195988c = 0x3d888889;
  _DAT_0195989c = 0x3e124925;
  _DAT_01959894 = 0x3d4ccccd;
  _DAT_01959898 = 0x3d4ccccd;
  _DAT_019598a8 = 0x3dcccccd;
  _DAT_019598a0 = 0x3d088889;
  _DAT_019598a4 = 0x3d088889;
  _DAT_019598c0 = 0x3e4ccccd;
  _DAT_019598b8 = 0x3dcccccd;
  _DAT_019598bc = 0x3d888889;
  _DAT_019598cc = 0x3e124925;
  _DAT_019598c4 = 0x3d4ccccd;
  _DAT_019598c8 = 0x3d4ccccd;
  _DAT_019598d8 = 0x3dcccccd;
  _DAT_019598d0 = 0x3d088889;
  _DAT_019598d4 = 0x3d088889;
  _DAT_019598f0 = 0x3e4ccccd;
  _DAT_019599ac = 0x62;
  _DAT_019599b4 = 0x62;
  _DAT_019599bc = 0x5f;
  _DAT_019599c4 = 0x5f;
  _DAT_019599cc = 0x55;
  _DAT_019599d4 = 0x55;
  _DAT_019599dc = 0x5a;
  _DAT_019599ec = 0x50;
  _DAT_019599f4 = 0x50;
  _DAT_01959a0c = 0x50;
  _DAT_01959a14 = 0x5a;
  _DAT_019598ec = 0x3d888889;
  _DAT_019598fc = 0x3e124925;
  _DAT_019598f4 = 0x3d4ccccd;
  _DAT_019598f8 = 0x3d4ccccd;
  _DAT_0195991c = 0x3d888889;
  _DAT_0195992c = 0x3e124925;
  _DAT_01959924 = 0x3d4ccccd;
  _DAT_01959928 = 0x3d4ccccd;
  _DAT_0195994c = 0x3d888889;
  _DAT_01959958 = 0x3d4ccccd;
  _DAT_019598e8 = 0x3dcccccd;
  _DAT_01959908 = 0x3dcccccd;
  _DAT_01959900 = 0x3d088889;
  _DAT_01959904 = 0x3d088889;
  _DAT_01959920 = 0x3e4ccccd;
  _DAT_01959918 = 0x3dcccccd;
  _DAT_01959938 = 0x3dcccccd;
  _DAT_01959930 = 0x3d088889;
  _DAT_01959934 = 0x3d088889;
  _DAT_01959950 = 0x3f800000;
  _DAT_01959948 = 0x3f800000;
  _DAT_0195995c = 0x3f000000;
  _DAT_01959954 = 0x3f000000;
  _DAT_01959968 = 0x3eaaaaab;
  _DAT_01959960 = 0x3eaaaaab;
  _DAT_01959964 = 0x3d088889;
  _DAT_01959980 = 0x3f800000;
  _DAT_01959978 = 0x3f800000;
  _DAT_0195997c = 0x3f800000;
  _DAT_0195998c = 0x3e4ccccd;
  _DAT_01959984 = 0x3e4ccccd;
  _DAT_01959988 = 0x3e4ccccd;
  _DAT_01959998 = 0x3dcccccd;
  _DAT_01959990 = 0x3dcccccd;
  _DAT_01959994 = 0x3dcccccd;
  _DAT_019599a8 = 5;
  _DAT_019599b0 = 5;
  _DAT_019599b8 = 5;
  _DAT_019599c0 = 5;
  _DAT_019599c8 = 10;
  _DAT_019599d0 = 10;
  _DAT_019599d8 = 5;
  _DAT_019599e0 = 1;
  _DAT_019599e4 = 900;
  _DAT_019599e8 = 5;
  _DAT_019599f0 = 5;
  _DAT_019599f8 = 10;
  _DAT_019599fc = 0x3c;
  _DAT_01959a00 = 10;
  _DAT_01959a04 = 0x3c;
  _DAT_01959a08 = 5;
  _DAT_01959a10 = 4;
  _DAT_01959a18 = 0xf;
  _DAT_01959a1c = 0x28;
  _DAT_01959a20 = 0xf;
  _DAT_01959a24 = 0x28;
  _DAT_01959a28 = 5;
  _DAT_01959a3c = 0x46;
  _DAT_01959a44 = 0x46;
  _DAT_01959a40 = 0xf;
  _DAT_01959a48 = 0x1e;
  _DAT_01959a50 = 0x1e;
  _DAT_01959a4c = 0x14;
  _DAT_01959a54 = 0x14;
  _DAT_01959a2c = 10;
  _DAT_01959a30 = 5;
  _DAT_01959a34 = 10;
  _DAT_01959a38 = 5;
  _DAT_01959a58 = 0x3c;
  _DAT_01959a5c = 10;
  _DAT_01959a60 = 0x3c;
  _DAT_01959a64 = 10;
  _DAT_01104474 = 10;
  DAT_01104478 = 5;
  return;
}



// 0085cc30  sr::NetUpdate::vf1B

void sr::NetUpdate::vf1B(int param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  int unaff_EBX;
  
  iVar1 = (**(code **)(*in_ECX + 0x44))();
  FUN_004f3da0();
  (**(code **)(*in_ECX + 0x10))(param_1,param_2);
  FUN_004f5940(iVar1 + 0x400,*(int *)(param_1 + 0x14) - unaff_EBX);
  return;
}



// 0085cc80  sr::NetUpdate::vf16

void sr::NetUpdate::vf16(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(in_ECX + 0x60) != 0) {
    iVar2 = *(int *)(in_ECX + 100) * 0x10;
    uVar5 = *(uint *)(&DAT_019599a8 + iVar2);
    iVar6 = *(int *)(&DAT_019599ac + iVar2);
    if (*(char *)(in_ECX + 10) != '\0') {
      if (*(int *)(param_1 + 0x74) == -0x48) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 0x74) + 0x90);
      }
      if ((*(int *)(in_ECX + 0x58) == *piVar3) && (*(int *)(in_ECX + 0x5c) == piVar3[1])) {
        uVar5 = *(uint *)(&DAT_019599b0 + iVar2);
        iVar6 = *(int *)(&DAT_019599b4 + iVar2);
      }
    }
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x68) + *(int *)(param_1 + 0x50) * 4);
    uVar4 = uVar5;
    if (uVar1 <= uVar5) {
      uVar4 = uVar1;
    }
    *(uint *)(in_ECX + 0x60) = ((600 - iVar6) * uVar4) / uVar5 + 200 + iVar6;
  }
  return;
}



// 0085cd00  sr::NetUpdate::vf0F

uint sr::NetUpdate::vf0F(double *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 9) != '\0') {
    if (*(int *)((int)param_1 + 0x74) == -0x48) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)((int)param_1 + 0x74) + 0x90);
    }
    if ((*(int *)(in_ECX + 0x58) == *piVar2) && (*(int *)(in_ECX + 0x5c) == piVar2[1]))
    goto LAB_0085cd6d;
  }
  piVar2 = *(int **)(param_1 + 10);
  if ((*(char *)((int)piVar2 + in_ECX + 0x70) == '\0') &&
     (iVar1 = (int)piVar2 * 8, piVar2 = (int *)(*(int *)(in_ECX + 100) * 3),
     -0.05 < (*param_1 - *(double *)(in_ECX + 0x90 + iVar1)) -
             (double)*(float *)(&DAT_01959768 + (param_2 + *(int *)(in_ECX + 100) * 0xc) * 4))) {
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
LAB_0085cd6d:
  return (uint)piVar2 & 0xffffff00;
}



// 0085cd80  sr::NetUpdate::vf05

void sr::NetUpdate::vf05(undefined4 param_1,int param_2,undefined8 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x70 + *(int *)(param_3 + 10)) = 1;
  *(undefined8 *)(in_ECX + 0x90 + *(int *)(param_3 + 10) * 8) = *param_3;
  *(undefined4 *)(in_ECX + 0x1e8 + *(int *)(param_3 + 10) * 4) = *(undefined4 *)(param_2 + 0x48);
  return;
}



// 0085cdb0  sr::NetUpdate::vf0B

void sr::NetUpdate::vf0B(int param_1)

{
  double dVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = DAT_01279074;
  *(undefined1 *)(in_ECX + 0x70 + *(int *)(param_1 + 0x44)) = 0;
  *(undefined4 *)(in_ECX + 0x1e8 + *(int *)(param_1 + 0x44) * 4) = 0;
  dVar1 = (double)*(int *)(iVar2 + 0x134);
  if (*(int *)(iVar2 + 0x134) < 0) {
    dVar1 = dVar1 + 4294967296.0;
  }
  *(double *)(in_ECX + 0x90 + *(int *)(param_1 + 0x44) * 8) = dVar1 / 1000.0;
  return;
}



// 0085ce00  sr::NetUpdate::vf1E

int sr::NetUpdate::vf1E(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  uVar2 = (uint3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8);
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// 0085ce60  sr::NetUpdate::vf1C

void sr::NetUpdate::vf1C(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = param_2;
  if (1 < *(byte *)(param_2 + 0x60)) {
    uVar1 = (**(code **)(*in_ECX + 0x44))();
    param_2 = CONCAT31(param_2._1_3_,uVar1);
    FUN_0065d5d0(&param_2,5);
    if (2 < *(byte *)(iVar2 + 0x60)) {
      iVar2 = FUN_004807b0();
      param_2 = (uint)*(ushort *)(iVar2 + 4);
      FUN_0065d660(&param_2,0x10);
    }
  }
  return;
}



// 0085cec0  sr::NetUpdate::vf1D

void sr::NetUpdate::vf1D(undefined1 param_1,int param_2,undefined4 param_3)

{
  if (2 < *(byte *)(param_2 + 0x60)) {
    param_2 = param_3;
    FUN_0065da80(&param_2,8);
    param_1 = 0xc3;
    FUN_0065d5d0(&param_1,8);
    return;
  }
  if (1 < *(byte *)(param_2 + 0x60)) {
    param_2 = CONCAT31(param_2._1_3_,9);
    FUN_0065d5d0(&param_2,4);
  }
  return;
}



// 0085cfd0  FUN_0085cfd0

void FUN_0085cfd0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f8fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01959a78;
  if (DAT_01959a78 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01959a78 == (int *)0x0) {
      if ((DAT_01959a74 & 1) == 0) {
        DAT_01959a74 = DAT_01959a74 | 1;
        local_4 = 0;
        FUN_00473140(3,"outofsyncerror");
        local_4 = 0xffffffff;
      }
      DAT_01959a78 = &DAT_01959a68;
    }
    piVar2 = DAT_01959a78;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"OutofSyncDisconnect");
  }
  DAT_01942e60 = 1;
  ExceptionList = local_c;
  return;
}



// 0085d090  FUN_0085d090

undefined4 FUN_0085d090(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  undefined4 uStack_24;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f928;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x58U;
  ExceptionList = &local_c;
  local_38 = (&DAT_011e8cf0)[(param_1[100] & 0xffffU) * 2];
  local_34 = (&DAT_011e8cf4)[(param_1[100] & 0xffffU) * 2];
  if (local_34 == param_1[100]) {
    iVar5 = local_38;
  }
  else {
    iVar5 = 0;
  }
  param_1 = (int *)0x0;
  local_4c = 0;
  local_40 = DAT_01277b08;
  local_3c = DAT_01277b0c;
  if (iVar5 != 0) {
    cVar2 = FUN_00488ca0(DAT_01279618);
    if (cVar2 != '\0') {
      param_1 = (int *)(uint)*(ushort *)(iVar5 + 4);
      cVar2 = FUN_00488ca0(DAT_01279618);
      if (cVar2 != '\0') {
        local_40 = *(undefined4 *)(iVar5 + 0x20);
        local_3c = *(undefined4 *)(iVar5 + 0x24);
      }
    }
    local_4c = *(uint *)(*(int *)(iVar5 + 8) + 8) & 0xfff;
  }
  local_48 = piVar1[0x79];
  cVar2 = (**(code **)(*piVar1 + 0x54))(uVar3);
  if (cVar2 == '\0') {
    local_48 = 0;
    param_1 = (int *)0x0;
  }
  std::bad_alloc::ctor_dtor(0x16);
  uStack_4 = 0;
  IO::Stream::vf09(&param_1,2,2);
  IO::Stream::vf09(&local_4c,4,4);
  IO::Stream::vf09(&local_40,8,8);
  IO::Stream::vf09(&local_48,4,4);
  uStack_44 = (**(code **)(*piVar1 + 0x44))();
  IO::Stream::vf09(&uStack_44,4,4);
  (**(code **)(iStack_30 + 0xc))(0);
  iStack_30 = 0xffffffec;
  uVar4 = FUN_00487af0(uStack_24,0x16,&param_1);
  puStack_8 = (undefined1 *)0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = pvStack_10;
  return uVar4;
}



// 0085d270  FUN_0085d270

void FUN_0085d270(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0085d2a0  FUN_0085d2a0

void FUN_0085d2a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0085d360  FUN_0085d360

void FUN_0085d360(int param_1)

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



// 0085d3b0  FUN_0085d3b0

undefined4 FUN_0085d3b0(byte *param_1,byte *param_2)

{
  if ((*param_1 < *param_2) ||
     ((*param_1 == *param_2 &&
      ((*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4) ||
       ((*(uint *)(param_1 + 4) == *(uint *)(param_2 + 4) &&
        ((param_1[8] < param_2[8] ||
         ((param_1[8] == param_2[8] &&
          ((*(uint *)(param_1 + 0xc) < *(uint *)(param_2 + 0xc) ||
           ((*(uint *)(param_1 + 0xc) == *(uint *)(param_2 + 0xc) && (param_1[9] < param_2[9])))))))
         ))))))))) {
    return 1;
  }
  return 0;
}



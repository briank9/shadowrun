// Ghidra decompile of Shadowrun.exe - chunk 38

// 0085d4c0  FUN_0085d4c0

undefined4 * FUN_0085d4c0(byte *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar1[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((*(byte *)(puVar2 + 3) < *param_1) ||
         ((*(byte *)(puVar2 + 3) == *param_1 &&
          (((uint)puVar2[4] < *(uint *)(param_1 + 4) ||
           ((puVar2[4] == *(uint *)(param_1 + 4) &&
            ((*(byte *)(puVar2 + 5) < param_1[8] ||
             ((*(byte *)(puVar2 + 5) == param_1[8] &&
              (((uint)puVar2[6] < *(uint *)(param_1 + 0xc) ||
               ((puVar2[6] == *(uint *)(param_1 + 0xc) &&
                (*(byte *)((int)puVar2 + 0x15) < param_1[9])))))))))))))))) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar1;
}



// 0085d540  FUN_0085d540

void FUN_0085d540(void)

{
  FUN_0085baa0();
  return;
}



// 0085d610  FUN_0085d610

void FUN_0085d610(void)

{
  FUN_0085bb90();
  return;
}



// 0085d670  FUN_0085d670

void FUN_0085d670(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_0085d670(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 0085d760  FUN_0085d760

void FUN_0085d760(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 9) != '\0') || (*(char *)(in_ECX + 10) != '\0')) {
    AK::SoundEngine::RenderAudio_dup();
    if (DAT_0193f65c == -0x48) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(DAT_0193f65c + 0x90);
    }
    *(undefined4 *)(in_ECX + 0x58) = *puVar2;
    *(undefined4 *)(in_ECX + 0x5c) = puVar2[1];
    *(undefined1 *)(in_ECX + 0x14) = 0;
    FUN_00631560();
    uVar3 = *(uint *)(in_ECX + 400) & 0xffff;
    if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 400)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0))
    {
      cVar1 = FUN_00488ca0(DAT_019579e8);
      if (cVar1 == '\0') {
        cVar1 = FUN_00488ca0(DAT_01959d38);
        if (cVar1 == '\0') {
          return;
        }
        FUN_004807b0();
        iVar4 = FUN_0071ea70();
        if (iVar4 == 0) {
          return;
        }
      }
      else {
        FUN_004807b0();
      }
      iVar4 = FUN_0071eac0();
      if (iVar4 != 0) {
        FUN_0050edd0(iVar4 + 0xb0);
      }
    }
  }
  return;
}



// 0085d860  FUN_0085d860

void FUN_0085d860(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_2;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(&local_2);
  }
  else {
    FUN_0065cc60(&local_2);
  }
  iVar4 = param_2;
  bVar1 = *(byte *)(param_2 + 0x60);
  param_2 = CONCAT31(param_2._1_3_,bVar1);
  if (2 < bVar1) {
    local_1 = *(undefined1 *)(iVar4 + 0x78);
    uVar2 = *(undefined1 *)(in_ECX + 0x18);
    uVar3 = *(undefined4 *)(iVar4 + 0x54);
    param_1 = *(undefined4 *)(iVar4 + 0x5c);
    FUN_0065da80(&param_1,0x20);
    param_1 = uVar3;
    FUN_0065da80(&param_1,0x10);
    param_1._0_1_ = uVar2;
    FUN_0065d5d0(&param_1,8);
    param_1._0_1_ = (undefined1)param_2;
    FUN_0065d5d0(&param_1,8);
    param_1 = CONCAT31(param_1._1_3_,local_1);
    FUN_0065d5d0(&param_1,8);
    return;
  }
  if (1 < bVar1) {
    param_1 = CONCAT31(param_1._1_3_,0xc3);
    FUN_0065d5d0(&param_1,8);
  }
  return;
}



// 0085d940  Netlib::DyconetConnectionIndex::ctor_dtor

void Netlib::DyconetConnectionIndex::ctor_dtor
               (undefined4 param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[0x17] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  *(undefined1 *)(in_ECX + 0x1a) = 2;
  *(undefined1 *)((int)in_ECX + 0x69) = 0;
  in_ECX[5] = param_1;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x44);
  }
  in_ECX[0x17] = *puVar1;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)(in_ECX + 0x1a) = param_3;
  *(undefined1 *)((int)in_ECX + 0x69) = param_4;
  in_ECX[0x18] = 0xffffffff;
  in_ECX[0x19] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  return;
}



// 0085dab0  FUN_0085dab0

void FUN_0085dab0(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined4 local_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f9a8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  FUN_00467360("<NO NODE>");
  uVar8 = 0;
  local_4 = 0;
  FUN_00467320(L"<EMPTY>");
  iVar6 = param_1[0x79];
  piVar7 = (int *)(&DAT_011e8cf0)[(param_1[100] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(param_1[100] & 0xffffU) * 2];
  local_4._0_1_ = 1;
  local_14 = piVar7;
  if (((local_10 == param_1[100]) && (piVar7 != (int *)0x0)) &&
     (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
    uVar8 = (undefined2)piVar7[1];
    cVar2 = FUN_00488ca0(DAT_01279618);
    if (cVar2 != '\0') {
      uVar4 = FUN_0048a2b0(&local_1c,piVar7 + 8,uVar3);
      FUN_00438c00(uVar4);
      if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_1c + -4,DAT_011e86d8);
      }
      cVar2 = FUN_00466df0();
      if (cVar2 != '\0') {
        std::bad_alloc::ctor_dtor("<NO MODEL>");
      }
    }
    cVar2 = FUN_00488ca0(DAT_019579e8);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*piVar7 + 0x20))();
      cVar2 = FUN_00466dc0();
      if (cVar2 == '\0') {
        thunk_FUN_00401ff0(uVar4);
      }
    }
  }
  cVar2 = (**(code **)(*param_1 + 0x54))();
  if (cVar2 == '\0') {
    uVar8 = 0;
    iVar6 = 0;
  }
  piVar7 = DAT_01959abc;
  if (DAT_01959abc == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01959abc == (int *)0x0) {
      if ((DAT_01959ab8 & 1) == 0) {
        DAT_01959ab8 = DAT_01959ab8 | 1;
        local_4._0_1_ = 2;
        FUN_00473140(3,"worldupdatechange");
        local_4._0_1_ = 1;
      }
      DAT_01959abc = &DAT_01959aac;
    }
    piVar7 = DAT_01959abc;
    FUN_00471d80();
  }
  iVar1 = *piVar7;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
    uVar4 = (**(code **)(*param_1 + 0x40))(local_20,local_2c);
    FUN_00472900(piVar7,"%d - %d - %s :  %S : %s : ",uVar8,iVar6,uVar4);
  }
  iVar6 = param_1[0x19];
  if (iVar6 == 5) {
    iVar6 = 0;
    do {
      iStack_28 = 0;
      local_4._0_1_ = 3;
      FUN_00881330(&iStack_28,iVar6);
      piVar7 = DAT_01959a9c;
      if (DAT_01959a9c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959a9c == (int *)0x0) {
          if ((DAT_01959ab8 & 2) == 0) {
            DAT_01959ab8 = DAT_01959ab8 | 2;
            local_4._0_1_ = 4;
            FUN_00473140(3,"worldupdatechange");
            local_4._0_1_ = 3;
          }
          DAT_01959a9c = &DAT_01959aa0;
        }
        piVar7 = DAT_01959a9c;
        FUN_00471d80();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        FUN_00472900(piVar7,"\t%d : %S: %d",iVar6,iStack_28,
                     *(undefined1 *)
                      (iVar6 + (*(uint *)(local_18 + 0x14) & 0x1f) * 9 + 0x2c40 + (int)param_1));
      }
      local_4._0_1_ = 1;
      if ((iStack_28 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_28 + -4)), LVar5 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_28 + -4,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 9);
  }
  else if (iVar6 == 9) {
    iVar6 = 0;
    do {
      iStack_24 = 0;
      local_4._0_1_ = 5;
      FUN_00881330(&iStack_24,iVar6 + 10);
      piVar7 = DAT_01959a98;
      if (DAT_01959a98 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959a98 == (int *)0x0) {
          if ((DAT_01959ab8 & 4) == 0) {
            DAT_01959ab8 = DAT_01959ab8 | 4;
            local_4._0_1_ = 6;
            FUN_00473140(3,"worldupdatechange");
            local_4._0_1_ = 5;
          }
          DAT_01959a98 = &DAT_01959a8c;
        }
        piVar7 = DAT_01959a98;
        FUN_00471d80();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        FUN_00472900(piVar7,"\t%d : %S: %d",iVar6 + 10,iStack_24,
                     *(undefined1 *)
                      (iVar6 + (*(uint *)(local_18 + 0x14) & 0x1f) * 10 + 0x282 + (int)param_1));
      }
      local_4._0_1_ = 1;
      if ((iStack_24 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar5 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_24 + -4,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 10);
  }
  else if (iVar6 == 1) {
    piVar7 = DAT_01959a88;
    if (DAT_01959a88 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01959a88 == (int *)0x0) {
        if ((DAT_01959ab8 & 8) == 0) {
          DAT_01959ab8 = DAT_01959ab8 | 8;
          local_4._0_1_ = 7;
          FUN_00473140(3,"worldupdatechange");
          local_4._0_1_ = 1;
        }
        DAT_01959a88 = &DAT_01959a7c;
      }
      piVar7 = DAT_01959a88;
      FUN_00471d80();
    }
    iVar6 = *piVar7;
    if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
        (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar7[1])) {
      FUN_00472900(piVar7,"\thasSmoke %d",(int)param_1 + 0x289);
    }
  }
  if ((local_20 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20 + -4,DAT_011e86d8);
  }
  if ((local_2c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_2c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_2c + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0085e000  FUN_0085e000

void FUN_0085e000(void)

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



// 0085e100  FUN_0085e100

void FUN_0085e100(void)

{
  int in_ECX;
  
  FUN_0085e000();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0085e140  FUN_0085e140

void FUN_0085e140(void)

{
  FUN_0085baa0();
  return;
}



// 0085e160  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f9d9;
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



// 0085e250  FUN_0085e250

void FUN_0085e250(void)

{
  FUN_0085bb90();
  return;
}



// 0085e270  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0085e2c0  FUN_0085e2c0

void FUN_0085e2c0(void)

{
  int in_ECX;
  
  FUN_0085d670(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0085e3c0  FUN_0085e3c0

void FUN_0085e3c0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  return;
}



// 0085e3f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0085e4fe) */
/* WARNING: Removing unreachable block (ram,0x0085e50e) */
/* WARNING: Removing unreachable block (ram,0x0085e517) */
/* WARNING: Removing unreachable block (ram,0x0085e51a) */
/* WARNING: Removing unreachable block (ram,0x0085e50a) */
/* WARNING: Removing unreachable block (ram,0x0085e528) */
/* WARNING: Removing unreachable block (ram,0x0085e535) */
/* WARNING: Removing unreachable block (ram,0x0085e540) */
/* WARNING: Removing unreachable block (ram,0x0085e53c) */
/* WARNING: Removing unreachable block (ram,0x0085e530) */
/* WARNING: Removing unreachable block (ram,0x0085e543) */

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
  puStack_8 = &LAB_00e5fa09;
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
  FUN_0085baa0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)FUN_0085b720(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = FUN_0085b700(piVar6);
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
            FUN_0085d360(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_0085e60e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_0085b760(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            FUN_0085d360(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_0085b760(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_0085d360(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              FUN_0085b760(piVar3);
              break;
            }
LAB_0085e60e:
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
  FUN_00466680(param_2,DAT_011e86d8);
}



// 0085e6a0  FUN_0085e6a0

void FUN_0085e6a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_0085d4c0(param_2);
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar3 != iVar1) {
    cVar2 = FUN_0085d3b0(param_2,iVar3 + 0xc);
    if (cVar2 == '\0') {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = iVar1;
  return;
}



// 0085e750  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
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



// 0085e870  FUN_0085e870

void FUN_0085e870(void)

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



// 0085e8a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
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



// 0085e910  FUN_0085e910

void FUN_0085e910(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0085d670(piVar6[1]);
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



// 0085e9e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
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



// 0085ea50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 3) = *param_4;
  *(undefined8 *)(puVar1 + 5) = param_4[1];
  puVar1[7] = *(undefined4 *)(param_4 + 2);
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 0085ead0  sr::NetUpdate::ctor_dtor

void sr::NetUpdate::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 local_24;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5fa49;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_1c + -0x14);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (*(char *)((int)in_ECX + 0x271) != '\0') {
    local_10 = in_ECX[0x78];
    local_13 = *(undefined1 *)((int)in_ECX + 10);
    local_18 = in_ECX[0x65];
    local_14 = *(undefined1 *)((int)in_ECX + 9);
    local_1c[0] = *(undefined1 *)(in_ECX + 0x9c);
    FUN_0085e6a0(&local_24,local_1c);
    std::out_of_range::ctor_dtor(&local_24,local_24);
  }
  if (in_ECX[0x67] == 2) {
    FUN_0065d1c0(uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  Netlib::Bitstream::ctor_dtor();
  if (in_ECX[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x1a],DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0085ebc0  sr::NetUpdate::vf01

void sr::NetUpdate::vf01(void)

{
  return;
}



// 0085ebd0  sr::NetUpdate::vf02

void sr::NetUpdate::vf02(void)

{
  return;
}



// 0085ebe0  sr::NetUpdate::vf03

void sr::NetUpdate::vf03(void)

{
  return;
}



// 0085ebf0  sr::NetUpdate::vf08

void sr::NetUpdate::vf08(void)

{
  return;
}



// 0085ec00  sr::NetUpdate::vf09

void sr::NetUpdate::vf09(void)

{
  return;
}



// 0085ec10  sr::NetUpdate::vf0C

void sr::NetUpdate::vf0C(void)

{
  return;
}



// 0085ec20  sr::NetUpdate::vf15

undefined1 sr::NetUpdate::vf15(void)

{
  return 1;
}



// 0085ec30  sr::NetUpdate::vf18

undefined1 sr::NetUpdate::vf18(void)

{
  return 0;
}



// 0085ec40  sr::NetUpdate::vf17

undefined1 sr::NetUpdate::vf17(void)

{
  return 0;
}



// 0085ec50  sr::NetUpdate::vf1A

undefined1 sr::NetUpdate::vf1A(void)

{
  return 0;
}



// 0085ec60  sr::NetUpdate::vf19

undefined1 sr::NetUpdate::vf19(void)

{
  return 0;
}



// 0085ec70  FUN_0085ec70

int * FUN_0085ec70(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                  )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_4;
  
  iVar3 = param_2;
  uVar2 = param_1;
  iVar5 = DAT_0195975c;
  local_8 = (undefined1)param_3;
  local_7 = (undefined1)param_4;
  local_10[0] = (undefined1)param_1;
  local_c = param_2;
  local_4 = param_5;
  param_1 = FUN_0085d4c0(local_10);
  iVar5 = *(int *)(iVar5 + 4);
  if (param_1 != iVar5) {
    cVar4 = FUN_0085d3b0(local_10,param_1 + 0xc);
    if (cVar4 == '\0') {
      piVar6 = (int *)&param_1;
      goto LAB_0085ecde;
    }
  }
  param_2 = iVar5;
  piVar6 = &param_2;
LAB_0085ecde:
  iVar1 = *piVar6;
  if (iVar1 != iVar5) {
    piVar6 = *(int **)(iVar1 + 0x1c);
    iVar5 = FUN_004807b0();
    if (iVar3 == iVar5) {
      piVar6[0x77] = piVar6[0x77] + 1;
      return piVar6;
    }
    std::out_of_range::ctor_dtor(&param_1,iVar1);
    *(undefined1 *)((int)piVar6 + 0x271) = 0;
  }
  piVar6 = (int *)(*(code *)(&PTR_ctor_dtor_01104490)[(uVar2 & 0xff) * 3])
                            (iVar3,param_3,param_4,param_5);
  (**(code **)(*piVar6 + 0x48))();
  return piVar6;
}



// 0085ed60  FUN_0085ed60

uint FUN_0085ed60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = *(int *)(*(int *)(*(int *)(*(int *)(in_ECX + 8) + 4) + 8) + 0x14) + 1U & 0xffff;
  }
  return uVar1;
}



// 0085ed80  FUN_0085ed80

void FUN_0085ed80(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 0085eda0  FUN_0085eda0

void FUN_0085eda0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0085edc0  FUN_0085edc0

void FUN_0085edc0(void)

{
  int in_ECX;
  
  FUN_0085e000();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0085edf0  FUN_0085edf0

void FUN_0085edf0(void)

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



// 0085ee20  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0085ee44) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0085eee0  FUN_0085eee0

void FUN_0085eee0(void)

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



// 0085ef10  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e5fa79;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xcccccca < *(uint *)(in_ECX + 8)) {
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
          FUN_0085d360(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_0085b760(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_0085b760(piVar2);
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



// 0085f100  sr::NetUpdate::vf00

void sr::NetUpdate::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0085f130  FUN_0085f130

void FUN_0085f130(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    piVar1 = (int *)*local_8;
    FUN_0085d760(param_1);
    (**(code **)(*piVar1 + 0xc))(param_1);
  }
  return;
}



// 0085f180  FUN_0085f180

void FUN_0085f180(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  puVar3 = local_8;
  while (puVar3 != local_4) {
    piVar1 = (int *)*puVar3;
    puVar3 = puVar3 + 1;
    cVar2 = (**(code **)(*piVar1 + 0x78))();
    if (cVar2 == '\0') {
      FUN_0085d760(param_1);
      (**(code **)(*piVar1 + 0xc))(param_1);
    }
  }
  return;
}



// 0085f1e0  FUN_0085f1e0

void FUN_0085f1e0(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  double dVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined4 unaff_EBX;
  int *piVar11;
  int *piVar12;
  undefined *puVar13;
  int unaff_retaddr;
  undefined4 uVar14;
  char *pcVar15;
  byte local_4f;
  char local_4e;
  char local_4d;
  char local_4c [2];
  byte bStack_4a;
  char cStack_49;
  undefined4 uStack_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  short sStack_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  undefined1 local_24 [4];
  int *local_20;
  int *local_1c;
  undefined1 local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fb52;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(local_4c + -0x14);
  ExceptionList = &local_c;
  local_4e = '\0';
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(&local_4e);
  }
  else {
    FUN_0065cc60(&local_4e);
  }
  uVar5 = param_2;
  if (local_4e == '\0') {
    FUN_0085ed80(local_18);
    uVar8 = param_2;
    for (; local_14 != local_10; local_14 = local_14 + 1) {
      (**(code **)(*(int *)*local_14 + 0x1c))(uVar8);
    }
    ExceptionList = local_c;
    return;
  }
  if (*(byte *)(param_2 + 0x6c) < 3) {
    if (*(byte *)(param_2 + 0x6c) < 2) goto LAB_0085f667;
    local_4c[0] = '\0';
    FUN_0065d580(local_4c,8);
    if (local_4c[0] == -0x3d) goto LAB_0085f667;
    piVar11 = DAT_01959b2c;
    if (DAT_01959b2c == (int *)0x0) {
      FUN_00471d60(uVar8);
      if (DAT_01959b2c == (int *)0x0) {
        if ((DAT_01959b7c & 0x20) == 0) {
          DAT_01959b7c = DAT_01959b7c | 0x20;
          local_4 = 5;
          FUN_00473140(3,"outofsyncerror");
          local_4 = 0xffffffff;
        }
        DAT_01959b2c = (int *)&DAT_01959b20;
      }
      piVar11 = DAT_01959b2c;
      FUN_00471d80();
    }
    cVar6 = FUN_0043e760();
    if (cVar6 != '\0') {
      uVar9 = *(undefined4 *)(uVar5 + 0x60);
      pcVar15 = "%d - slot magic 1 mismatch failure";
      goto LAB_0085f655;
    }
  }
  else {
    local_4d = '\0';
    local_34 = 0;
    FUN_0065da30(&local_34,0x20);
    FUN_0065da30(&local_30,0x10);
    FUN_0065d580(&local_4d,8);
    FUN_0065d580((int)&uStack_48 + 2,8);
    FUN_0065d580((int)&uStack_48 + 3,8);
    if (local_34 != *(int *)(uVar5 + 0x68)) {
      piVar11 = DAT_01959b80;
      if (DAT_01959b80 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959b80 == (int *)0x0) {
          if ((DAT_01959b7c & 1) == 0) {
            DAT_01959b7c = DAT_01959b7c | 1;
            local_4 = 0;
            FUN_00473140(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b80 = &DAT_01959b70;
        }
        piVar11 = DAT_01959b80;
        FUN_00471d80();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        FUN_00472900(piVar11,"%d - slot magic 1 mismatch failure",*(undefined4 *)(uVar5 + 0x60));
      }
      FUN_0085cfd0(uVar5);
    }
    if (local_30 != *(int *)(uVar5 + 0x60)) {
      piVar11 = DAT_01959b6c;
      if (DAT_01959b6c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959b6c == (int *)0x0) {
          if ((DAT_01959b7c & 2) == 0) {
            DAT_01959b7c = DAT_01959b7c | 2;
            local_4 = 1;
            FUN_00473140(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b6c = &DAT_01959b60;
        }
        piVar11 = DAT_01959b6c;
        FUN_00471d80();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        FUN_00472900(piVar11,"%d - slot version mismatch failure",*(undefined4 *)(uVar5 + 0x60));
      }
      FUN_0085cfd0(uVar5);
    }
    if (local_4d != *(char *)(local_44 + 0x18)) {
      piVar11 = DAT_01959b5c;
      if (DAT_01959b5c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959b5c == (int *)0x0) {
          if ((DAT_01959b7c & 4) == 0) {
            DAT_01959b7c = DAT_01959b7c | 4;
            local_4 = 2;
            FUN_00473140(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b5c = &DAT_01959b50;
        }
        piVar11 = DAT_01959b5c;
        FUN_00471d80();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        FUN_00472900(piVar11,"%d - slot slot index mismatch failure",*(undefined4 *)(uVar5 + 0x60));
      }
      FUN_0085cfd0(uVar5);
    }
    if (uStack_48._2_1_ != *(char *)(uVar5 + 0x6c)) {
      piVar11 = DAT_01959b4c;
      if (DAT_01959b4c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959b4c == (int *)0x0) {
          if ((DAT_01959b7c & 8) == 0) {
            DAT_01959b7c = DAT_01959b7c | 8;
            local_4 = 3;
            FUN_00473140(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b4c = &DAT_01959b40;
        }
        piVar11 = DAT_01959b4c;
        FUN_00471d80();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        FUN_00472900(piVar11,"%d - slot debug mismatch failure",*(undefined4 *)(uVar5 + 0x60));
      }
      FUN_0085cfd0(uVar5);
    }
    if (uStack_48._3_1_ == *(char *)(uVar5 + 0x6d)) goto LAB_0085f667;
    piVar11 = DAT_01959b3c;
    if (DAT_01959b3c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01959b3c == (int *)0x0) {
        if ((DAT_01959b7c & 0x10) == 0) {
          DAT_01959b7c = DAT_01959b7c | 0x10;
          local_4 = 4;
          FUN_00473140(3,"outofsyncerror");
          local_4 = 0xffffffff;
        }
        DAT_01959b3c = &DAT_01959b30;
      }
      piVar11 = DAT_01959b3c;
      FUN_00471d80();
    }
    iVar2 = *piVar11;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
      uVar9 = *(undefined4 *)(uVar5 + 0x60);
      pcVar15 = "%d - slot bandwidth mismatch failure";
LAB_0085f655:
      FUN_00472900(piVar11,pcVar15,uVar9);
    }
  }
  FUN_0085cfd0(uVar5);
LAB_0085f667:
  dVar4 = (double)*(int *)(DAT_01279074 + 0x134);
  if (*(int *)(DAT_01279074 + 0x134) < 0) {
    dVar4 = dVar4 + 4294967296.0;
  }
  local_3c = 0xffffffff;
  local_40 = 0xffffffff;
  bVar10 = 0;
  local_4f = 0;
  *(double *)(uVar5 + 8) = dVar4 / 1000.0;
  FUN_0085ed80(local_24);
  if (local_20 != local_1c) {
    do {
      piVar11 = (int *)*local_20;
      local_20 = local_20 + 1;
      param_2 = param_2 & 0xffffff00;
      cVar6 = (**(code **)(*piVar11 + 100))(uVar5);
      if (cVar6 == '\0') {
        cVar6 = (**(code **)(*piVar11 + 0x5c))(uVar5);
        if (cVar6 == '\0') {
          if (*(int *)(unaff_retaddr + 4) == 2) {
            FUN_0065cca0(&param_1);
          }
          else {
            FUN_0065cc60(&param_1);
          }
        }
        if ((char)param_1 != '\0') goto LAB_0085f716;
        (**(code **)(*piVar11 + 0x1c))(uVar5);
      }
      else {
        param_1 = CONCAT31(param_1._1_3_,1);
LAB_0085f716:
        local_3c = 0;
        if (1 < *(byte *)(uVar5 + 0x6c)) {
          local_4f = 0;
          bVar7 = (**(code **)(*piVar11 + 0x44))();
          FUN_0065d580(&local_4f,5);
          if (2 < *(byte *)(uVar5 + 0x6c)) {
            FUN_0065d610(&local_3c,0x10);
          }
          bVar10 = (byte)((uint)unaff_EBX >> 8);
          if (bVar7 != local_4f) {
            piVar12 = DAT_01959b1c;
            if (DAT_01959b1c == (int *)0x0) {
              FUN_00471d60();
              if (DAT_01959b1c == (int *)0x0) {
                if ((DAT_01959b7c & 0x40) == 0) {
                  DAT_01959b7c = DAT_01959b7c | 0x40;
                  puStack_8 = (undefined1 *)0x6;
                  FUN_00473140(3,"outofsyncerror");
                  puStack_8 = (undefined1 *)0xffffffff;
                }
                DAT_01959b1c = &DAT_01959b10;
              }
              piVar12 = DAT_01959b1c;
              FUN_00471d80();
            }
            iVar2 = *piVar12;
            if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar12[1])) {
              uVar9 = (**(code **)(*piVar11 + 0x40))(piVar11[0x79],local_40,local_44);
              FUN_00472900(piVar12,
                           "Update Type doesn\'t match! version:%d -  slot:%d - updateindex:%d - update:`%s` - nodeid:%d  LAST slot:%d - updateindex:%d"
                           ,*(undefined4 *)(uVar5 + 0x60),*(undefined4 *)(uStack_48 + 0x18),bVar10,
                           uVar9);
            }
            FUN_0085cfd0(uVar5);
          }
        }
        cVar6 = (**(code **)(*piVar11 + 0x78))();
        if ((cVar6 != '\0') || (*(double *)(uVar5 + 0x10) <= *(double *)(piVar11 + 0x9a))) {
          (**(code **)(*piVar11 + 0x34))(unaff_retaddr,uVar5);
        }
        else {
          pcVar3 = *(code **)(*piVar11 + 0x18);
          *(double *)(piVar11 + 0x9a) = *(double *)(uVar5 + 0x10);
          (*pcVar3)(unaff_retaddr,uVar5);
          if (2 < *(byte *)(uVar5 + 0x6c)) {
            iStack_2c = (&DAT_011e8cf0)[(piVar11[100] & 0xffffU) * 2];
            iStack_28 = (&DAT_011e8cf4)[(piVar11[100] & 0xffffU) * 2];
            if ((iStack_28 == piVar11[100]) && (iStack_2c != 0)) {
              sVar1 = *(short *)(iStack_2c + 4);
              cVar6 = (**(code **)(*piVar11 + 0x54))();
              if ((cVar6 != '\0') && (sVar1 != sStack_38)) {
                puVar13 = DAT_01959b0c;
                if (DAT_01959b0c == (undefined *)0x0) {
                  FUN_00471d60();
                  if (DAT_01959b0c == (undefined *)0x0) {
                    if ((DAT_01959b7c & 0x80) == 0) {
                      DAT_01959b7c = DAT_01959b7c | 0x80;
                      local_4 = 7;
                      FUN_00473140(3,"outofsyncerror");
                      local_4 = 0xffffffff;
                    }
                    DAT_01959b0c = &DAT_01959b00;
                  }
                  puVar13 = DAT_01959b0c;
                  FUN_00471d80();
                }
                cVar6 = FUN_0043e760();
                if (cVar6 != '\0') {
                  uVar9 = (**(code **)(*piVar11 + 0x40))(piVar11[0x79],sStack_38,local_3c,local_40);
                  FUN_00472900(puVar13,
                               "node id doesn\'t match!  version:%d - slot:%d - updateindex:%d - update:`%s` - nodeid:%d - update node id %d LAST slot:%d - updateindex:%d"
                               ,*(undefined4 *)(uVar5 + 0x60),*(undefined4 *)(local_44 + 0x18),
                               bVar10,uVar9);
                }
                FUN_0085cfd0(uVar5);
              }
            }
          }
        }
        if (*(byte *)(uVar5 + 0x6c) < 3) {
          if (1 < *(byte *)(uVar5 + 0x6c)) {
            uStack_48 = uStack_48 & 0xffffff00;
            FUN_0065d580(&uStack_48,4);
            if ((byte)uStack_48 != '\t') {
              piVar11 = DAT_01959adc;
              if (DAT_01959adc == (int *)0x0) {
                FUN_00471d60();
                if (DAT_01959adc == (int *)0x0) {
                  if ((DAT_01959b7c & 0x400) == 0) {
                    DAT_01959b7c = DAT_01959b7c | 0x400;
                    local_4 = 10;
                    FUN_00473140(3,"outofsyncerror");
                    local_4 = 0xffffffff;
                  }
                  DAT_01959adc = &DAT_01959ad0;
                }
                piVar11 = DAT_01959adc;
                FUN_00471d80();
              }
              iVar2 = *piVar11;
              if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                  (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
                uVar9 = *(undefined4 *)(local_44 + 0x18);
                uVar14 = *(undefined4 *)(uVar5 + 0x60);
                goto LAB_0085fbf5;
              }
              goto LAB_0085fc03;
            }
          }
        }
        else {
          bStack_4a = 0;
          FUN_0065d580(&bStack_4a,8);
          if (bStack_4a != bVar10) {
            piVar11 = DAT_01959afc;
            if (DAT_01959afc == (int *)0x0) {
              FUN_00471d60();
              if (DAT_01959afc == (int *)0x0) {
                if ((DAT_01959b7c & 0x100) == 0) {
                  DAT_01959b7c = DAT_01959b7c | 0x100;
                  local_4 = 8;
                  FUN_00473140(3,"outofsyncerror");
                  local_4 = 0xffffffff;
                }
                DAT_01959afc = &DAT_01959af0;
              }
              piVar11 = DAT_01959afc;
              FUN_00471d80();
            }
            iVar2 = *piVar11;
            if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
              FUN_00472900(piVar11,
                           "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d"
                           ,*(undefined4 *)(uVar5 + 0x60),*(undefined4 *)(local_44 + 0x18),bVar10,
                           local_3c,local_40);
            }
            FUN_0085cfd0(uVar5);
          }
          cStack_49 = '\0';
          FUN_0065d580(&cStack_49,8);
          if (cStack_49 != -0x3d) {
            piVar11 = DAT_01959aec;
            if (DAT_01959aec == (int *)0x0) {
              FUN_00471d60();
              if (DAT_01959aec == (int *)0x0) {
                if ((DAT_01959b7c & 0x200) == 0) {
                  DAT_01959b7c = DAT_01959b7c | 0x200;
                  local_4 = 9;
                  FUN_00473140(3,"outofsyncerror");
                  local_4 = 0xffffffff;
                }
                DAT_01959aec = &DAT_01959ae0;
              }
              piVar11 = DAT_01959aec;
              FUN_00471d80();
            }
            iVar2 = *piVar11;
            if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
              uVar9 = *(undefined4 *)(local_44 + 0x18);
              uVar14 = *(undefined4 *)(uVar5 + 0x60);
LAB_0085fbf5:
              FUN_00472900(piVar11,
                           "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d"
                           ,uVar14,uVar9,bVar10,local_3c,local_40);
            }
LAB_0085fc03:
            FUN_0085cfd0(uVar5);
          }
        }
        local_3c = *(undefined4 *)(local_44 + 0x18);
        local_40 = (uint)bVar10;
      }
      bVar10 = bVar10 + 1;
      local_4f = bVar10;
    } while (local_20 != local_1c);
  }
  if (1 < *(byte *)(uVar5 + 0x6c)) {
    uStack_48._0_2_ = (ushort)(byte)uStack_48;
    FUN_0065d580((int)&uStack_48 + 1,8);
    if (uStack_48._1_1_ != -0x27) {
      piVar11 = DAT_01959acc;
      if (DAT_01959acc == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959acc == (int *)0x0) {
          if ((DAT_01959b7c & 0x800) == 0) {
            DAT_01959b7c = DAT_01959b7c | 0x800;
            local_4 = 0xb;
            FUN_00473140(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959acc = &DAT_01959ac0;
        }
        piVar11 = DAT_01959acc;
        FUN_00471d80();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        FUN_00472900(piVar11,"%d - Magic Number 2 Failed on Packet LAST slot:%d - updateindex:%d",
                     *(undefined4 *)(uVar5 + 0x60),local_3c,local_40);
      }
      FUN_0085cfd0(uVar5);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0085fd20  FUN_0085fd20

void FUN_0085fd20(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x28))(param_1);
  }
  return;
}



// 0085fd60  FUN_0085fd60

void FUN_0085fd60(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x2c))(param_1);
  }
  return;
}



// 0085fda0  FUN_0085fda0

void FUN_0085fda0(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x30))(param_1);
  }
  return;
}



// 0085fde0  FUN_0085fde0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085fde0(char param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_3e [18];
  double local_2c;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar5 = DAT_01279074;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fb78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_3e + -0x12);
  ExceptionList = &local_c;
  local_24 = *(int *)(DAT_01279074 + 0x134);
  local_2c = (double)local_24;
  if (local_24 < 0) {
    local_2c = local_2c + 4294967296.0;
  }
  local_2c = local_2c / 1000.0;
  local_18 = *(uint *)(in_ECX + 0x14);
  local_14 = local_18 & 0x1f;
  local_1c = DAT_01278c34;
  local_20 = &DAT_0193e520;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  if (*(char *)(iVar5 + 0x10d) == '\0') {
    *(undefined4 *)(in_ECX + 0xec) = 1;
    *(undefined4 *)(in_ECX + 0xf0) = 1;
    *(undefined4 *)(in_ECX + 0xf4) = 1;
  }
  else {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    if (DAT_0193e588 != 0) {
      iVar3 = FUN_00641a80();
      iVar5 = *(int *)(iVar3 + 0xbc);
      while (iVar5 != iVar3 + 0xc4) {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar5 = *(int *)(iVar5 + 0xbc);
        if ((*(uint *)(iVar4 + 0xb28) >> 3 & 1) != 0) {
          *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + 1;
        }
      }
    }
    *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
    uStack_4 = 0xffffffff;
    FUN_00631560();
    FUN_00480c70();
    iVar5 = FUN_00480de0();
    if (iVar5 != 0) {
      do {
        FUN_00480d20();
        uVar2 = *(uint *)(*(int *)(iVar5 + 8) + 8) & 0xfff;
        if ((uVar2 == 0x12) || (uVar2 == 0xb1)) {
          uVar2 = *(uint *)(iVar5 + 0x1c) & 0xffff;
          uVar6 = (&DAT_011e8cf0)[uVar2 * 2];
          if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar5 + 0x1c)) {
            uVar6 = 0;
          }
          cVar1 = FUN_008dc7e0(uVar6);
          if (cVar1 == '\0') {
            *(int *)(in_ECX + 0xf0) = *(int *)(in_ECX + 0xf0) + 1;
          }
          else {
            *(int *)(in_ECX + 0xf4) = *(int *)(in_ECX + 0xf4) + 1;
          }
        }
        iVar5 = FUN_00480de0();
      } while (iVar5 != 0);
    }
  }
  _DAT_01943034 = _DAT_01943034 + *(int *)(in_ECX + 0xec);
  _DAT_01943038 = _DAT_01943038 + *(int *)(in_ECX + 0xf0);
  _DAT_0194303c = _DAT_0194303c + *(int *)(in_ECX + 0xf4);
  iVar5 = *(int *)(in_ECX + 4);
  iVar3 = 0;
  if (param_1 == '\0') {
    if (0 < iVar5) {
      do {
        FUN_0085f130(&local_2c);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar5);
    }
  }
  else if (0 < iVar5) {
    do {
      FUN_0085f180(&local_2c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  ExceptionList = local_c;
  return;
}



// 00860050  Netlib::DyconetConnectionIndex::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Netlib::DyconetConnectionIndex::ctor_dtor
               (int param_1,char param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  int in_ECX;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 auStack_f8 [2];
  undefined1 uStack_f6;
  char cStack_f5;
  undefined4 local_f4;
  char acStack_ef [2];
  undefined1 local_ed;
  int local_ec;
  undefined1 auStack_e8 [4];
  int local_e4;
  int local_e0;
  uint local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  undefined1 local_cc [4];
  int *local_c8;
  int *local_c4;
  undefined1 local_c0 [4];
  int *local_bc;
  int *local_b8;
  undefined1 auStack_b4 [4];
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [4];
  int *piStack_a4;
  int *piStack_a0;
  undefined1 auStack_9c [4];
  int *piStack_98;
  int *piStack_94;
  double local_90;
  int local_88;
  undefined **local_84;
  undefined1 local_80;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  byte local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 *local_20;
  int local_1c;
  undefined1 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar8 = DAT_01279074;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fbae;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_f8;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_f8 + -0x10);
  ExceptionList = &local_c;
  local_d8 = *(int *)(DAT_01279074 + 0x134);
  local_90 = (double)local_d8;
  local_d0 = param_1;
  local_d4 = param_4;
  local_ed = 0;
  local_84 = vftable;
  if (local_d8 < 0) {
    local_90 = local_90 + 4294967296.0;
  }
  local_90 = local_90 / 1000.0;
  local_30 = *(byte *)(in_ECX + 0x68);
  local_18 = *(undefined1 *)(in_ECX + 0x69);
  local_3c = *(uint *)(in_ECX + 0x14);
  local_38 = local_3c & 0x1f;
  local_34 = *(undefined4 *)(in_ECX + 0x60);
  local_24 = DAT_01278c34;
  local_20 = &DAT_0193e520;
  if (in_ECX == -0x18) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(in_ECX + 0x5c);
  }
  local_40 = *piVar6;
  local_80 = 0;
  local_2c = param_3;
  local_e4 = in_ECX;
  local_88 = local_d8;
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    local_1c = DAT_0193f65c;
    if (DAT_0193f65c == -0x98) {
LAB_008601c3:
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(DAT_0193f65c + 0xdc);
    }
  }
  else {
    if (param_4 == 0) {
      local_1c = FUN_00680d90(&local_84);
      goto LAB_008601d6;
    }
    local_1c = param_4;
    if (param_4 == -0x98) goto LAB_008601c3;
    piVar6 = (int *)(param_4 + 0xdc);
  }
  local_40 = *piVar6;
  local_80 = 0;
LAB_008601d6:
  local_e0 = *(int *)(in_ECX + 4);
  local_dc = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  local_f4 = 0;
  local_d8 = 0;
  if (local_30 < 3) {
    if (1 < local_30) {
      local_f4 = 0x10;
      local_d8 = 9;
    }
  }
  else {
    local_f4 = 0x50;
    local_d8 = 0x25;
  }
  uVar10 = *(uint *)(in_ECX + 0xf0);
  puVar9 = &LAB_00989680;
  local_ec = 3;
  puVar7 = &LAB_00989680;
  if ((((uVar10 != 0) && (puVar7 = (undefined1 *)(10000000 / (ulonglong)uVar10), local_d4 != 0)) &&
      (*(char *)(iVar8 + 0x10d) != '\0')) && (*(int *)(*(int *)(local_d4 + 0xb04) + 0x1e0) != 0)) {
    puVar9 = *(undefined1 **)(*(int *)(local_d4 + 0xb04) + 0x518);
    puVar7 = (undefined1 *)((uint)puVar9 / uVar10);
    if (puVar7 < (undefined1 *)0x5dc) {
      local_ec = 0;
    }
    else if (puVar7 < (undefined1 *)0x9c4) {
      local_ec = 1;
    }
    else {
      local_ec = 3 - (uint)(puVar7 < (undefined1 *)0x1388);
    }
  }
  _DAT_01943040 = puVar9 + (int)_DAT_01943040;
  _DAT_01943044 = puVar7 + (int)_DAT_01943044;
  _DAT_0194305c = _DAT_0194305c + 1;
  if (DAT_01959758 != '\0') {
    local_ec = DAT_01104470;
  }
  switch(local_ec) {
  case 0:
    _DAT_01943048 = _DAT_01943048 + 1;
    break;
  case 1:
    _DAT_0194304c = _DAT_0194304c + 1;
    break;
  case 2:
    _DAT_01943050 = _DAT_01943050 + 1;
    break;
  case 3:
    _DAT_01943054 = _DAT_01943054 + 1;
  }
  iVar8 = *(int *)(in_ECX + 0x10) + local_d8 + (local_f4 + 1) * local_e0;
  local_28 = local_ec;
  if (local_dc < iVar8 + 0x22U) {
    piVar6 = DAT_01959b94;
    if (DAT_01959b94 == (int *)0x0) {
      FUN_00471d60(uVar5);
      if (DAT_01959b94 == (int *)0x0) {
        if ((DAT_01959b90 & 1) == 0) {
          DAT_01959b90 = DAT_01959b90 | 1;
          local_4 = 0;
          FUN_00473140(2,"updateEncoding");
          local_4 = 0xffffffff;
        }
        DAT_01959b94 = &DAT_01959b84;
      }
      piVar6 = DAT_01959b94;
      FUN_00471d80();
    }
    iVar8 = *piVar6;
    if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
        (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar6[1])) {
      FUN_00472900(piVar6,
                   "Insufficient space in bitstream for timestamp or packet overhead; skipping encoding"
                  );
    }
  }
  else {
    local_d4 = local_88;
    FUN_0065d700(&local_d4,0x20);
    local_f4 = local_28;
    FUN_0065d700(&local_f4,2);
    local_dc = local_dc + (-0x22 - iVar8);
    uVar5 = 0;
    local_f4 = 0;
    if (param_2 == '\0') {
      if (0 < local_e0) {
        do {
          FUN_0085ed80(local_c0);
          if (local_bc != local_b8) {
            iVar8 = local_ec * 3;
            piVar6 = local_bc;
            do {
              piVar1 = (int *)*piVar6;
              pcVar2 = *(code **)(*piVar1 + 0x3c);
              piVar6 = piVar6 + 1;
              *(undefined1 *)(piVar1 + 2) = 0;
              cVar4 = (*pcVar2)(&local_90,iVar8);
              if (cVar4 == '\0') {
                piVar1[0x18] = 0;
                *(undefined4 *)(piVar1[0x1a] + local_40 * 4) = 0;
                *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) =
                     *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) + 1;
              }
              else {
                piVar1[0x18] = *(int *)(piVar1[0x1a] + local_40 * 4) + 1;
                (**(code **)(*piVar1 + 0x58))(&local_90);
                *(int **)(*(int *)(local_e4 + 8) + uVar5 * 4) = piVar1;
                uVar5 = uVar5 + 1;
              }
            } while (piVar6 != local_b8);
            local_bc = piVar6;
          }
          local_f4 = local_f4 + 1;
        } while (local_f4 < local_e0);
        param_1 = local_d0;
      }
    }
    else if (0 < local_e0) {
      do {
        FUN_0085ed80(local_cc);
        piVar6 = local_c8;
        if (local_c8 != local_c4) {
          do {
            piVar1 = (int *)*piVar6;
            pcVar2 = *(code **)(*piVar1 + 0x78);
            piVar6 = piVar6 + 1;
            *(undefined1 *)(piVar1 + 2) = 0;
            cVar4 = (*pcVar2)();
            if ((cVar4 == '\0') &&
               (cVar4 = (**(code **)(*piVar1 + 0x3c))(&local_90,local_ec * 3), cVar4 != '\0')) {
              piVar1[0x18] = *(int *)(piVar1[0x1a] + local_40 * 4) + 1;
              (**(code **)(*piVar1 + 0x58))(&local_90);
              *(int **)(*(int *)(local_e4 + 8) + uVar5 * 4) = piVar1;
              uVar5 = uVar5 + 1;
            }
            else {
              piVar1[0x18] = 0;
              *(undefined4 *)(piVar1[0x1a] + local_40 * 4) = 0;
              *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) =
                   *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) + 1;
            }
          } while (piVar6 != local_c4);
          local_c8 = piVar6;
        }
        local_f4 = local_f4 + 1;
      } while (local_f4 < local_e0);
    }
    qsort(*(void **)(local_e4 + 8),uVar5,4,(_PtFuncCompare *)&LAB_0085b570);
    uVar10 = 0;
    if (uVar5 != 0) {
      do {
        piVar6 = *(int **)(*(int *)(local_e4 + 8) + uVar10 * 4);
        iVar8 = (**(code **)(*piVar6 + 0x38))(&local_90);
        if ((uint)(iVar8 + local_d8) < local_dc) {
          *(undefined4 *)(piVar6[0x1a] + local_40 * 4) = 0;
          piVar6[0x76] = iVar8;
          *(undefined1 *)(piVar6 + 2) = 1;
          local_dc = local_dc - (iVar8 + local_d8);
          *(short *)(&DAT_01942ff0 + piVar6[0x19] * 2) =
               *(short *)(&DAT_01942ff0 + piVar6[0x19] * 2) + 1;
        }
        else {
          piVar1 = (int *)(piVar6[0x1a] + local_40 * 4);
          *piVar1 = *piVar1 + 1;
          *(short *)(&DAT_01942fa8 + piVar6[0x19] * 2) =
               *(short *)(&DAT_01942fa8 + piVar6[0x19] * 2) + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar5);
    }
    local_f4 = 0;
    if (0 < local_e0) {
      do {
        cStack_f5 = '\0';
        iVar8 = 0;
        FUN_0085ed80(auStack_a8);
        if (piStack_a4 != piStack_a0) {
          do {
            iVar3 = *piStack_a4;
            piStack_a4 = piStack_a4 + 1;
            if (*(char *)(iVar3 + 8) != '\0') {
              cStack_f5 = '\x01';
            }
          } while (piStack_a4 != piStack_a0);
        }
        if (cStack_f5 == '\0') {
          if (*(int *)(param_1 + 4) == 2) {
            FUN_0065cca0(&cStack_f5);
          }
          else {
            FUN_0065cc60(&cStack_f5);
          }
          _DAT_01943020 = _DAT_01943020 + 1;
          FUN_0085ed80(auStack_9c);
          if (piStack_98 != piStack_94) {
            do {
              *(short *)(&DAT_01942fc0 + *(int *)(*piStack_98 + 100) * 2) =
                   *(short *)(&DAT_01942fc0 + *(int *)(*piStack_98 + 100) * 2) + 1;
              piStack_98 = piStack_98 + 1;
            } while (piStack_98 != piStack_94);
          }
        }
        else {
          FUN_0085d860(param_1,&local_90);
          _DAT_0194301c = _DAT_0194301c + 1;
          FUN_0085ed80(auStack_b4);
          piVar6 = piStack_b0;
          if (piStack_b0 != piStack_ac) {
            do {
              piVar1 = (int *)*piVar6;
              piVar6 = piVar6 + 1;
              if ((char)piVar1[2] == '\0') {
                cVar4 = (**(code **)(*piVar1 + 0x60))(&local_90);
                if (cVar4 == '\0') {
                  acStack_ef[0] = cVar4;
                  if (*(int *)(param_1 + 4) == 2) {
                    FUN_0065cca0(acStack_ef);
                  }
                  else {
                    FUN_0065cc60(acStack_ef);
                  }
                }
              }
              else {
                local_ed = 1;
                cVar4 = (**(code **)(*piVar1 + 0x68))(&local_90);
                if (cVar4 == '\0') {
                  local_f4._0_3_ = CONCAT12(1,(undefined2)local_f4);
                  if (*(int *)(param_1 + 4) == 2) {
                    FUN_0065cca0((int)&local_f4 + 2);
                  }
                  else {
                    FUN_0065cc60((int)&local_f4 + 2);
                  }
                }
                (**(code **)(*piVar1 + 0x70))(param_1,&piStack_94);
                (**(code **)(*piVar1 + 0x6c))(param_1,auStack_9c);
                (**(code **)(*piVar1 + 0x74))(param_1,&piStack_a4,iVar8);
                (**(code **)(*piVar1 + 0x14))(1,param_1,&piStack_b0);
              }
              iVar8 = iVar8 + 1;
            } while (piVar6 != piStack_ac);
            piStack_b0 = piVar6;
          }
          if (1 < local_30) {
            auStack_e8[0] = 0xd9;
            FUN_0065d5d0(auStack_e8,8);
          }
        }
        local_f4 = local_f4 + 1;
      } while (local_f4 < local_e0);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_f8);
  return;
}



// 00860880  Netlib::DyconetConnectionIndex::ctor_dtor

void Netlib::DyconetConnectionIndex::ctor_dtor
               (undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0 [2];
  undefined4 local_98 [4];
  double local_88;
  undefined **local_80;
  undefined1 local_7c;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined2 local_2a;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fbfc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a8;
  uVar2 = DAT_01106d90 ^ (uint)(local_a0 + -6);
  ExceptionList = &local_c;
  local_a4 = param_1;
  local_80 = vftable;
  if (in_ECX == -0x18) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(in_ECX + 0x5c);
  }
  local_3c = *puVar3;
  local_2b = *(undefined1 *)(in_ECX + 0x69);
  local_30 = *(undefined4 *)(in_ECX + 0x60);
  local_38 = *(uint *)(in_ECX + 0x14);
  local_34 = local_38 & 0x1f;
  local_2c = *(undefined1 *)(in_ECX + 0x68);
  local_98[0] = 0;
  local_1c = DAT_01278c34;
  local_18 = &DAT_0193e520;
  local_2a = param_2;
  local_24 = param_3;
  if (param_4 != 0) {
    if (param_4 == -0x98) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(param_4 + 0xdc);
    }
    local_3c = *puVar3;
  }
  local_7c = 0;
  local_a8 = 0;
  FUN_0065d6a0(&local_a8,0x20);
  local_88 = (double)local_a8;
  if (local_a8 < 0) {
    local_88 = local_88 + 4294967296.0;
  }
  local_88 = local_88 / 1000.0;
  FUN_0065d6a0(local_a0,2);
  local_20 = local_a0[0];
  if (param_4 == 0) {
    piVar4 = DAT_01959ba4;
    if (DAT_01959ba4 == (int *)0x0) {
      FUN_00471d60(uVar2);
      if (DAT_01959ba4 == (int *)0x0) {
        if ((DAT_01959bb4 & 2) == 0) {
          DAT_01959bb4 = DAT_01959bb4 | 2;
          local_4 = 1;
          FUN_00473140(0,"updateDecoding");
          local_4 = 0xffffffff;
        }
        DAT_01959ba4 = &DAT_01959b98;
      }
      piVar4 = DAT_01959ba4;
      FUN_00471d80();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      FUN_00472900(piVar4,"Decoding NetWorldUpdate from connectionID=??? (encoded at %u ms)",
                   local_a8);
    }
  }
  else {
    piVar4 = DAT_01959bb8;
    if (DAT_01959bb8 == (int *)0x0) {
      FUN_00471d60(uVar2);
      if (DAT_01959bb8 == (int *)0x0) {
        if ((DAT_01959bb4 & 1) == 0) {
          DAT_01959bb4 = DAT_01959bb4 | 1;
          local_4 = 0;
          FUN_00473140(0,"updateDecoding");
          local_4 = 0xffffffff;
        }
        DAT_01959bb8 = &DAT_01959ba8;
      }
      piVar4 = DAT_01959bb8;
      FUN_00471d80();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      FUN_00472900(piVar4,"Decoding NetWorldUpdate from connectionID=%u (encoded at %u ms)",local_3c
                   ,local_a8);
    }
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      FUN_0085f1e0(local_a4,local_98);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a8);
  return;
}



// 00860b60  FUN_00860b60

void FUN_00860b60(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_0085ed80(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x28))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00860bd0  FUN_00860bd0

void FUN_00860bd0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_0085ed80(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x2c))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00860c40  FUN_00860c40

void FUN_00860c40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_0085ed80(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x30))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00860cb0  FUN_00860cb0

undefined4 FUN_00860cb0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 local_20;
  char *local_1c;
  undefined1 local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fc38;
  local_c = ExceptionList;
  if (*(char *)(in_ECX + 0x68) == '\0') {
    return 0;
  }
  local_1c = (char *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004123b0(&local_1c,"%d %d %d",*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x5c),
               *(undefined4 *)(in_ECX + 0x60),DAT_01106d90 ^ (uint)(local_18 + -0x18));
  pcVar7 = local_1c;
  sVar3 = strnlen(local_1c,0x7fffffff);
  uVar4 = FUN_00487ab0(pcVar7,sVar3);
  local_20 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      FUN_0085ed80(local_18);
      puVar2 = local_10;
      puVar6 = local_14;
      if (local_14 != local_10) {
        do {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          uVar4 = FUN_0085d090(uVar1,uVar4);
        } while (puVar6 != puVar2);
        local_14 = puVar6;
      }
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(in_ECX + 4));
    pcVar7 = local_1c;
  }
  if (pcVar7 != (char *)0x0) {
    LVar5 = InterlockedDecrement((LONG *)(pcVar7 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pcVar7 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar4;
}



// 00860dd0  FUN_00860dd0

void FUN_00860dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined2 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_4e [2];
  undefined1 auStack_24 [4];
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5fd02;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_4e + -10);
  ExceptionList = &local_14;
  piVar7 = DAT_01959c6c;
  if (DAT_01959c6c == (int *)0x0) {
    FUN_00471d60(uVar4);
    if (DAT_01959c6c == (int *)0x0) {
      if ((DAT_01959c68 & 1) == 0) {
        DAT_01959c68 = DAT_01959c68 | 1;
        local_c = 0;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c6c = &DAT_01959c5c;
    }
    piVar7 = DAT_01959c6c;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c58;
  if (DAT_01959c58 == (int *)0x0) {
    FUN_00471d60(uVar4);
    if (DAT_01959c58 == (int *)0x0) {
      if ((DAT_01959c68 & 2) == 0) {
        DAT_01959c68 = DAT_01959c68 | 2;
        local_c = 1;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c58 = &DAT_01959c4c;
    }
    piVar7 = DAT_01959c58;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c48;
  if (DAT_01959c48 == (int *)0x0) {
    FUN_00471d60(uVar4);
    if (DAT_01959c48 == (int *)0x0) {
      if ((DAT_01959c68 & 4) == 0) {
        DAT_01959c68 = DAT_01959c68 | 4;
        local_c = 2;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c48 = &DAT_01959c3c;
    }
    piVar7 = DAT_01959c48;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c38;
  if (DAT_01959c38 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01959c38 == (int *)0x0) {
      if ((DAT_01959c68 & 8) == 0) {
        DAT_01959c68 = DAT_01959c68 | 8;
        local_c = 3;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c38 = &DAT_01959c2c;
    }
    piVar7 = DAT_01959c38;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c28;
  if (DAT_01959c28 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01959c28 == (int *)0x0) {
      if ((DAT_01959c68 & 0x10) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x10;
        local_c = 4;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c28 = &DAT_01959c1c;
    }
    piVar7 = DAT_01959c28;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,
                 "STARTING DUMP VERSION NewWorldUpdate@0x%x, version=%d, debug=%d connectionID=%d, magic number=%d-----------------------------"
                );
  }
  piVar7 = DAT_01959c18;
  if (DAT_01959c18 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01959c18 == (int *)0x0) {
      if ((DAT_01959c68 & 0x20) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x20;
        local_c = 5;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c18 = &DAT_01959c0c;
    }
    piVar7 = DAT_01959c18;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"PLAYERS IN GAME -----------------------------");
  }
  FUN_00480c70();
  iVar5 = FUN_00480de0();
  piVar7 = DAT_01959bf8;
  while (DAT_01959bf8 = piVar7, iVar5 != 0) {
    FUN_00480d20();
    uVar4 = *(uint *)(iVar5 + 0x11c) & 0xffff;
    uVar6 = 0;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar5 + 0x11c)) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)
       ) {
      uVar6 = *(undefined2 *)((&DAT_011e8cf0)[uVar4 * 2] + 4);
    }
    piVar7 = DAT_01959c08;
    if (DAT_01959c08 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01959c08 == (int *)0x0) {
        if ((DAT_01959c68 & 0x40) == 0) {
          DAT_01959c68 = DAT_01959c68 | 0x40;
          local_c = 6;
          FUN_00473140(3,"worldupdatechange");
          local_c = 0xffffffff;
        }
        DAT_01959c08 = &DAT_01959bfc;
      }
      piVar7 = DAT_01959c08;
      FUN_00471d80();
    }
    iVar1 = *piVar7;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
      if (*(char *)(iVar5 + 0x14) == '\0') {
        (*(code *)**(undefined4 **)(iVar5 + 0x10))();
      }
      FUN_00472900(piVar7,"%S \t %s \t biped_id %d",*(undefined4 *)(iVar5 + 0x224),iVar5 + 0x14,
                   uVar6);
    }
    iVar5 = FUN_00480de0();
    piVar7 = DAT_01959bf8;
  }
  if (piVar7 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01959bf8 == (int *)0x0) {
      if ((DAT_01959c68 & 0x80) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x80;
        local_c = 7;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959bf8 = &DAT_01959bec;
    }
    piVar7 = DAT_01959bf8;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"Abandonded PLAYERS IN GAME -----------------------------");
  }
  FUN_00480c70();
  iVar5 = FUN_00480de0();
  if (iVar5 != 0) {
    do {
      FUN_00480d20();
      uVar4 = *(uint *)(iVar5 + 0x11c) & 0xffff;
      uVar6 = 0;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar5 + 0x11c)) &&
         ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
        uVar6 = *(undefined2 *)((&DAT_011e8cf0)[uVar4 * 2] + 4);
      }
      piVar7 = DAT_01959be8;
      if (DAT_01959be8 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959be8 == (int *)0x0) {
          if ((DAT_01959c68 & 0x100) == 0) {
            DAT_01959c68 = DAT_01959c68 | 0x100;
            local_c = 8;
            FUN_00473140(3,"worldupdatechange");
            local_c = 0xffffffff;
          }
          DAT_01959be8 = &DAT_01959bdc;
        }
        piVar7 = DAT_01959be8;
        FUN_00471d80();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        if (*(char *)(iVar5 + 0x14) == '\0') {
          (*(code *)**(undefined4 **)(iVar5 + 0x10))();
        }
        FUN_00472900(piVar7,"%S \t %s \t biped_id %d",*(undefined4 *)(iVar5 + 0x224),iVar5 + 0x14,
                     uVar6);
      }
      iVar5 = FUN_00480de0();
    } while (iVar5 != 0);
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      piVar7 = DAT_01959bd8;
      if (DAT_01959bd8 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959bd8 == (int *)0x0) {
          if ((DAT_01959c68 & 0x200) == 0) {
            DAT_01959c68 = DAT_01959c68 | 0x200;
            local_c = 9;
            FUN_00473140(3,"worldupdatechange");
            local_c = 0xffffffff;
          }
          DAT_01959bd8 = &DAT_01959bcc;
        }
        piVar7 = DAT_01959bd8;
        FUN_00471d80();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        FUN_00472900(piVar7,"SLOT %d -----------------------------",iVar5);
      }
      FUN_0085ed80(auStack_24);
      puVar3 = puStack_1c;
      puVar8 = puStack_20;
      if (puStack_20 != puStack_1c) {
        do {
          uVar2 = *puVar8;
          puVar8 = puVar8 + 1;
          FUN_0085dab0(uVar2);
        } while (puVar8 != puVar3);
        puStack_20 = puVar8;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 4));
  }
  piVar7 = DAT_01959bc8;
  if (DAT_01959bc8 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01959bc8 == (int *)0x0) {
      if ((DAT_01959c68 & 0x400) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x400;
        local_c = 10;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959bc8 = &DAT_01959bbc;
    }
    piVar7 = DAT_01959bc8;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"FINISHED -------------------------");
  }
  ExceptionList = local_14;
  return;
}



// 00861580  Netlib::DyconetConnectionIndex::ctor_dtor

void Netlib::DyconetConnectionIndex::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  undefined1 auStackY_ac [128];
  undefined8 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_ac + 0x88));
  in_ECX[2] = uVar1;
  in_ECX[3] = 0;
  in_ECX[0x15] = 0x80000000;
  local_4 = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = vftable;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x44);
  }
  in_ECX[0x15] = *puVar2;
  *(undefined1 *)(in_ECX + 5) = 0;
  *in_ECX = 0;
  in_ECX[0x16] = 0x3dcccccd;
  local_14 = w_QueryPerformanceCounter();
  fVar3 = (float10)FUN_00671bd0(&local_14);
  *(double *)(in_ECX + 0x18) = (double)fVar3;
  in_ECX[0x1a] = 0;
  ExceptionList = local_c;
  return;
}



// 00861630  FUN_00861630

void FUN_00861630(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_18 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd5e;
  local_c = ExceptionList;
  pvVar3 = (void *)(DAT_01106d90 ^ (uint)(auStack_18 + 4));
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 8);
  do {
    if (puVar1 == *(undefined4 **)(in_ECX + 8)) {
LAB_00861672:
      piVar4 = DAT_01959c80;
      if (DAT_01959c80 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959c80 == (int *)0x0) {
          if ((DAT_01959c7c & 1) == 0) {
            DAT_01959c7c = DAT_01959c7c | 1;
            local_4 = 0;
            FUN_00473140(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959c80 = &DAT_01959c70;
        }
        piVar4 = DAT_01959c80;
        FUN_00471d80();
      }
      iVar2 = *piVar4;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
        FUN_00472900(piVar4,"Can\'t DumpContents on version %d",param_1);
      }
      ExceptionList = local_c;
      return;
    }
    if (*(int *)(puVar1[2] + 0x14) == param_1) {
      if (puVar1[2] != 0) {
        piVar4 = (int *)FUN_00633280();
        (**(code **)(*piVar4 + 8))("worldupdatechange",0,2);
        FUN_00860dd0();
        ExceptionList = pvVar3;
        return;
      }
      goto LAB_00861672;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 00861750  FUN_00861750

void FUN_00861750(void)

{
  FUN_0085fde0();
  return;
}



// 00861760  FUN_00861760

void FUN_00861760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  float10 fVar1;
  float10 fVar2;
  undefined8 local_8;
  
  local_8._0_4_ = *(undefined4 *)(*in_ECX + 0x14);
  FUN_0065da80(&local_8,0x10);
  in_ECX[0x1a] = in_ECX[0x1a] + 1;
  if (0x1e < (uint)in_ECX[0x1a]) {
    local_8 = w_QueryPerformanceCounter();
    fVar1 = (float10)FUN_00671bd0(&local_8);
    fVar2 = (float10)in_ECX[0x1a];
    if (in_ECX[0x1a] < 0) {
      fVar2 = fVar2 + (float10)4294967296.0;
    }
    in_ECX[0x1a] = 0;
    in_ECX[0x16] = (int)(float)((fVar1 - (float10)*(double *)(in_ECX + 0x18)) / fVar2);
    *(double *)(in_ECX + 0x18) = (double)fVar1;
  }
  Netlib::DyconetConnectionIndex::ctor_dtor(param_1,param_2,in_ECX[0x16],param_3);
  return;
}



// 008617f0  FUN_008617f0

undefined4 FUN_008617f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_18;
  undefined8 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd9c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  if (DAT_01959759 == '\0') {
    *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 1;
    if (0x1e < *(uint *)(in_ECX + 0x68)) {
      local_14 = w_QueryPerformanceCounter(uVar2);
      fVar4 = (float10)FUN_00671bd0(&local_14);
      fVar5 = (float10)*(int *)(in_ECX + 0x68);
      if (*(int *)(in_ECX + 0x68) < 0) {
        fVar5 = fVar5 + (float10)4294967296.0;
      }
      *(undefined4 *)(in_ECX + 0x68) = 0;
      *(float *)(in_ECX + 0x58) = (float)((fVar4 - (float10)*(double *)(in_ECX + 0x60)) / fVar5);
      *(double *)(in_ECX + 0x60) = (double)fVar4;
    }
    local_18 = 0;
    FUN_0065da30(&local_18,0x10);
    piVar3 = (int *)**(int **)(in_ECX + 8);
    if (piVar3 != *(int **)(in_ECX + 8)) {
      do {
        if (*(int *)(piVar3[2] + 0x14) == local_18) {
          if (piVar3[2] != 0) {
            Netlib::DyconetConnectionIndex::ctor_dtor
                      (param_2,param_3,*(undefined4 *)(in_ECX + 0x58),param_4);
            ExceptionList = local_c;
            return 1;
          }
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)*(int *)(in_ECX + 8));
    }
    piVar3 = DAT_01959ca4;
    if (DAT_01959ca4 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01959ca4 == (int *)0x0) {
        if ((DAT_01959ca0 & 1) == 0) {
          DAT_01959ca0 = DAT_01959ca0 | 1;
          local_4 = 0;
          FUN_00473140(3,"outofsyncerror");
          local_4 = 0xffffffff;
        }
        DAT_01959ca4 = &DAT_01959c94;
      }
      piVar3 = DAT_01959ca4;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      FUN_00472900(piVar3,
                   "WorldUpdateVersionManager::Decode - no update available for this message (version=%d)"
                   ,local_18);
    }
    piVar3 = DAT_01959c90;
    if (DAT_01959c90 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01959c90 == (int *)0x0) {
        if ((DAT_01959ca0 & 2) == 0) {
          DAT_01959ca0 = DAT_01959ca0 | 2;
          local_4 = 1;
          FUN_00473140(3,"srGameDataPipe");
          local_4 = 0xffffffff;
        }
        DAT_01959c90 = &DAT_01959c84;
      }
      piVar3 = DAT_01959c90;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      FUN_00472900(piVar3,
                   "WorldUpdateVersionManager::Decode - no update available for this message (version=%d)"
                   ,local_18);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00861a00  FUN_00861a00

void FUN_00861a00(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return;
  }
  FUN_00860b60();
  return;
}



// 00861a10  FUN_00861a10

void FUN_00861a10(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 8);
  if (piVar1 != *(int **)(in_ECX + 8)) {
    do {
      FUN_00860bd0(param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 8));
  }
  return;
}



// 00861a70  FUN_00861a70

void FUN_00861a70(void)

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



// 00861aa0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00861ac4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00861b60  FUN_00861b60

void FUN_00861b60(void)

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



// 00861b90  FUN_00861b90

void FUN_00861b90(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int in_ECX;
  
  pbVar2 = param_2;
  puVar5 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar3 = *(char *)((int)puVar5 + 0x21);
  bVar6 = true;
  puVar1 = *(undefined4 **)(in_ECX + 4);
  do {
    if (cVar3 != '\0') {
      param_2 = (byte *)puVar1;
      if (bVar6) {
        if (puVar1 == (undefined4 *)**(int **)(in_ECX + 4)) {
          puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar1,pbVar2);
          *param_1 = *puVar5;
          *(undefined1 *)(param_1 + 1) = 1;
          return;
        }
        FUN_0085bb90();
      }
      puVar5 = (undefined4 *)param_2;
      cVar3 = FUN_0085d3b0((undefined4 *)((int)param_2 + 0xc),pbVar2);
      if (cVar3 == '\0') {
        *param_1 = puVar5;
        *(undefined1 *)(param_1 + 1) = 0;
        return;
      }
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar6,puVar1,pbVar2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    if (*param_2 < *(byte *)(puVar5 + 3)) {
      bVar6 = true;
    }
    else if (*param_2 == *(byte *)(puVar5 + 3)) {
      if (*(uint *)(param_2 + 4) < (uint)puVar5[4]) {
        bVar6 = true;
      }
      else {
        if (*(uint *)(param_2 + 4) != puVar5[4]) goto LAB_00861bfd;
        if (param_2[8] < *(byte *)(puVar5 + 5)) {
          bVar6 = true;
        }
        else {
          if (param_2[8] != *(byte *)(puVar5 + 5)) goto LAB_00861bfd;
          if (*(uint *)(param_2 + 0xc) < (uint)puVar5[6]) {
            bVar6 = true;
          }
          else {
            if ((*(uint *)(param_2 + 0xc) != puVar5[6]) ||
               (*(byte *)((int)puVar5 + 0x15) <= param_2[9])) goto LAB_00861bfd;
            bVar6 = true;
          }
        }
      }
    }
    else {
LAB_00861bfd:
      bVar6 = false;
    }
    if (bVar6) {
      puVar4 = (undefined4 *)*puVar5;
    }
    else {
      puVar4 = (undefined4 *)puVar5[2];
    }
    cVar3 = *(char *)((int)puVar4 + 0x21);
    puVar1 = puVar5;
    puVar5 = puVar4;
  } while( true );
}



// 00861ce0  FUN_00861ce0

void FUN_00861ce0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  return;
}



// 00861d00  FUN_00861d00

/* WARNING: Removing unreachable block (ram,0x00861d8a) */

void FUN_00861d00(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 auStackY_b8 [128];
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fdc8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_0085ed80(local_18);
  for (; local_14 != local_10; local_14 = local_14 + 1) {
    puVar2 = (undefined4 *)*local_14;
    piVar1 = puVar2 + 0x77;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1,uVar3);
    }
  }
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  ExceptionList = local_c;
  return;
}



// 00861dd0  FUN_00861dd0

void FUN_00861dd0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00861d00();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00861e00  FUN_00861e00

void FUN_00861e00(void)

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



// 00861e30  FUN_00861e30

undefined4 * FUN_00861e30(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_0085d3b0(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_0085d3b0(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0085d3b0(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_0085bb90();
      cVar3 = FUN_0085d3b0(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0085d3b0(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_0085baa0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0085d3b0(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_00861fab;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00861fab:
  puVar4 = (undefined4 *)FUN_00861b90(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00861fd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  int *piVar5;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fdf8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0085c710(DAT_01106d90 ^ (uint)(local_18 + -3));
  iVar4 = 0;
  ppuVar3 = &PTR_s_BipedPositionUpdate_01104498;
  do {
    FUN_00467360(*ppuVar3);
    piVar5 = &local_1c;
    iVar2 = iVar4 + 0x400;
    local_4 = 0;
    FUN_004f3da0(iVar2,piVar5);
    FUN_004f59e0(iVar2,piVar5);
    local_4 = 0xffffffff;
    if (local_1c != 0) {
      LVar1 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_1c + -4,DAT_011e86d8);
      }
    }
    ppuVar3 = ppuVar3 + 3;
    iVar4 = iVar4 + 1;
  } while ((int)ppuVar3 < 0x1104528);
  iVar4 = FUN_004665d0(0xc,DAT_01942e4c);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar4 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*(int *)(iVar4 + 4) + 4) = *(int *)(iVar4 + 4);
  *(undefined4 *)*(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar4 + 4);
  *(int *)(*(int *)(iVar4 + 4) + 8) = *(int *)(iVar4 + 4);
  *(undefined4 *)(iVar4 + 8) = 0;
  DAT_0195975c = iVar4;
  ExceptionList = local_c;
  return;
}



// 00862140  FUN_00862140

void FUN_00862140(void)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe33;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  local_4 = 1;
  if (0 < in_ECX[1]) {
    do {
      iVar1 = *(int *)(*in_ECX + iVar4 * 4);
      if (iVar1 != 0) {
        FUN_00861d00(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  in_ECX[5] = 0;
  in_ECX[0x18] = -1;
  piVar3 = in_ECX + 0x1b;
  iVar4 = 0x20;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar1 + 4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00862220  FUN_00862220

void FUN_00862220(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00862140();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00862250  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  uint uVar5;
  undefined **local_c [3];
  
  uVar5 = 0;
  if (in_ECX[3] == 0x20) {
    piVar1 = (int *)in_ECX[2];
    iVar3 = *(int *)(*piVar1 + 8);
    piVar2 = (int *)*piVar1;
    if (piVar2 != piVar1) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar2,DAT_011e86d8);
    }
    if (iVar3 != 0) {
      FUN_00862140();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar3,DAT_011e86d8);
    }
  }
  if (in_ECX[3] != 0) {
    uVar5 = *(int *)(*(int *)(*(int *)(in_ECX[2] + 4) + 8) + 0x14) + 1U & 0xffff;
  }
  iVar3 = FUN_004665d0(0xf8,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar4 = Netlib::DyconetConnectionIndex::ctor_dtor(uVar5,in_ECX + 4,param_1,param_2);
  iVar3 = in_ECX[2];
  param_2 = uVar4;
  param_2 = ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&param_2);
  length_error::ctor_dtor(1);
  *(int *)(iVar3 + 4) = param_2;
  **(int **)(param_2 + 4) = param_2;
  *in_ECX = uVar4;
  return uVar4;
}



// 00862360  FUN_00862360

int FUN_00862360(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  puVar1 = param_1;
  iVar3 = FUN_0085d4c0(param_1);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    cVar2 = FUN_0085d3b0(puVar1,iVar3 + 0xc);
    if (cVar2 == '\0') {
      return iVar3 + 0x1c;
    }
  }
  local_14 = *puVar1;
  local_c = puVar1[1];
  local_4 = 0;
  piVar4 = (int *)FUN_00861e30(&param_1,iVar3,&local_14);
  return *piVar4 + 0x1c;
}



// 008623e0  Netlib::DyconetConnectionIdentifier::ctor_dtor

void Netlib::DyconetConnectionIdentifier::ctor_dtor
               (undefined1 param_1,int param_2,undefined1 param_3,undefined1 param_4,
               undefined4 param_5)

{
  int iVar1;
  double dVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *in_ECX;
  double *pdVar8;
  undefined1 auStack_2a [14];
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe69;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  *in_ECX = sr::NetUpdate::vftable;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = vftable;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  local_4 = 0;
  in_ECX[100] = 0;
  Bitstream::ctor_dtor(0,0,0);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined8 *)(in_ECX + 0x9a) = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x75] = 0;
  *(undefined1 *)((int)in_ECX + 0x272) = 0;
  if (param_2 != 0) {
    in_ECX[100] = *(undefined4 *)(param_2 + 4);
    in_ECX[0x79] = (uint)*(ushort *)(param_2 + 4);
  }
  *(undefined1 *)(in_ECX + 0x9c) = param_1;
  *(undefined1 *)((int)in_ECX + 9) = param_3;
  in_ECX[0x65] = param_2;
  *(undefined1 *)((int)in_ECX + 10) = param_4;
  in_ECX[0x78] = param_5;
  in_ECX[0x18] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0x76] = 0;
  if (in_ECX[0x1b] == 0x20) {
LAB_00862528:
    memset((void *)in_ECX[0x1a],0,0x80);
    local_14 = param_3;
    in_ECX[0x77] = 1;
    iVar5 = DAT_0195975c;
    local_1c[0] = param_1;
    local_18 = param_2;
    local_13 = param_4;
    local_10 = param_5;
    iVar6 = FUN_0085d4c0(local_1c);
    if (iVar6 != *(int *)(iVar5 + 4)) {
      FUN_0085d3b0(local_1c,iVar6 + 0xc);
    }
    puVar7 = (undefined4 *)FUN_00862360(local_1c);
    *puVar7 = in_ECX;
    *(undefined1 *)((int)in_ECX + 0x271) = 1;
    dVar2 = (double)*(int *)(DAT_01279074 + 0x134);
    if (*(int *)(DAT_01279074 + 0x134) < 0) {
      dVar2 = dVar2 + 4294967296.0;
    }
    uVar4 = 0;
    puVar7 = in_ECX + 0x7a;
    pdVar8 = (double *)(in_ECX + 0x24);
    do {
      *(undefined1 *)((int)in_ECX + uVar4 + 0x70) = 0;
      *pdVar8 = dVar2 / 1000.0;
      *puVar7 = 0;
      uVar4 = uVar4 + 1;
      pdVar8 = pdVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar4 < 0x20);
    in_ECX[0x74] = 8;
    in_ECX[0x19] = 0xffffffff;
    in_ECX[0x16] = 0;
    in_ECX[0x17] = 0x80000000;
    *(undefined1 *)(in_ECX + 5) = 0;
    if ((((*(char *)((int)in_ECX + 9) != '\0') || (*(char *)((int)in_ECX + 10) != '\0')) &&
        (param_2 != 0)) && (cVar3 = FUN_00488ca0(DAT_019579e8), cVar3 != '\0')) {
      iVar5 = (&DAT_011e8cf0)[(in_ECX[100] & 0xffff) * 2];
      if ((&DAT_011e8cf4)[(in_ECX[100] & 0xffff) * 2] != in_ECX[100]) {
        iVar5 = 0;
      }
      uVar4 = *(uint *)(iVar5 + 0xf90) & 0xffff;
      iVar6 = (&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar5 + 0xf90)) && (iVar6 != 0)) {
        if (iVar6 == -0xb0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = (undefined4 *)(iVar6 + 0xf8);
        }
        in_ECX[0x16] = *puVar7;
        in_ECX[0x17] = puVar7[1];
        *(undefined1 *)(in_ECX + 5) = 0;
      }
    }
    ExceptionList = local_c;
    return;
  }
  iVar5 = std::bad_alloc::ctor_dtor(0x80,&DAT_011e86e0,uVar4);
  if (in_ECX[0x1a] == 0) {
    in_ECX[0x1a] = iVar5;
    in_ECX[0x1b] = 0x20;
    goto LAB_00862528;
  }
  iVar6 = in_ECX[0x1b];
  if (iVar6 < 0x21) {
    if (iVar6 == 0) goto LAB_0086250f;
  }
  else {
    iVar6 = 0x20;
  }
  do {
    iVar1 = iVar6 * 4;
    iVar6 = iVar6 + -1;
    *(undefined4 *)(iVar5 + iVar6 * 4) = *(undefined4 *)(in_ECX[0x1a] + -4 + iVar1);
  } while (iVar6 != 0);
LAB_0086250f:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x1a],DAT_011e86d8);
}



// 00862720  FUN_00862720

void FUN_00862720(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_0195975c != 0) {
    puVar1 = (undefined4 *)(DAT_0195975c + 4);
    FUN_0085e910(local_4,**(undefined4 **)(DAT_0195975c + 4),*(undefined4 **)(DAT_0195975c + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  return;
}



// 00862770  FUN_00862770

void FUN_00862770(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)in_ECX[2];
  if (piVar2 != (int *)in_ECX[2]) {
    do {
      iVar1 = piVar2[2];
      if (iVar1 != 0) {
        FUN_00862140();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)in_ECX[2]);
  }
  piVar2 = (int *)in_ECX[2];
  iVar1 = *piVar2;
  *piVar2 = (int)piVar2;
  *(undefined4 *)(in_ECX[2] + 4) = in_ECX[2];
  in_ECX[3] = 0;
  if (iVar1 != in_ECX[2]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  *in_ECX = 0;
  return;
}



// 008627e0  FUN_008627e0

void FUN_008627e0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00862770(DAT_01106d90 ^ (uint)(auStack_e + -6));
  FUN_0085e000();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
}



// 00862850  FUN_00862850

void FUN_00862850(void)

{
  if (DAT_01959ca8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ca8)(1);
  }
  DAT_01959ca8 = (undefined4 *)0x0;
  return;
}



// 008628d0  Generic::Obfuscated::ctor_dtor

void Generic::Obfuscated::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fec8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = ObfuscatedTypeOf<unsigned_int>::vftable;
  local_4 = 0;
  FUN_004b56f0(in_ECX + 2,in_ECX + 1);
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 00862930  Generic::ObfuscatedTypeOf<unsigned_int>::vf00

void Generic::ObfuscatedTypeOf<unsigned_int>::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Obfuscated::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00862970  FUN_00862970

void FUN_00862970(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// 00862980  sr::Ammo::ctor_dtor

void sr::Ammo::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5ff03;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  Generic::Obfuscated::ctor_dtor(uVar1);
  local_4 = local_4 & 0xffffff00;
  Generic::Obfuscated::ctor_dtor();
  local_4 = 0xffffffff;
  Component::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00862a60  FUN_00862a60

undefined4 FUN_00862a60(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00862ab0  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor

void Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5ff28;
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



// 00862b30  sr::Ammo::vf00

void sr::Ammo::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00862b60  sr::Ammo::vf01

void sr::Ammo::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint unaff_EBX;
  uint unaff_ESI;
  undefined1 uStack00000000;
  undefined1 auStackY_a8 [128];
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = param_3;
  iVar4 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01959ca8);
  Component::vf01(param_1,uVar2,iVar4);
  if ((*(int *)(iVar1 + 0xc) < 1) && (*(char *)(DAT_0126de9c + 0x20) != '\0')) {
    puVar3 = &param_3;
    (**(code **)(*param_1 + 0x18))(puVar3,4);
    (**(code **)(*param_1 + 0x18))(&uStack00000000,4);
    if (*(char *)(in_ECX + 0x30) == '\0') {
      *(uint *)(in_ECX + 0x40) =
           ~unaff_EBX & *(uint *)(in_ECX + 0x2c) | ~*(uint *)(in_ECX + 0x2c) & unaff_EBX;
    }
    else {
      Ordinal_5021(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),unaff_EBX);
    }
    if (*(char *)(in_ECX + 0x48) == '\0') {
      *(uint *)(in_ECX + 0x58) =
           ~unaff_ESI & *(uint *)(in_ECX + 0x44) | ~*(uint *)(in_ECX + 0x44) & unaff_ESI;
    }
    else {
      Ordinal_5021(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),unaff_ESI);
    }
    (**(code **)(*param_1 + 0x18))(auStackY_a8 + 0x9c,4);
    *(undefined4 **)(in_ECX + 0x60) = puVar3;
  }
  return;
}



// 00862c50  sr::Ammo::vf02

void sr::Ammo::vf02(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStack_2 [2];
  
  uVar2 = param_2;
  piVar1 = param_1;
  Adept::Component::vf02(param_1,param_2);
  if ((*(int *)(uVar2 + 0xc) < 1) && (*(char *)(DAT_0126de9c + 0x20) != '\0')) {
    if (*(char *)(in_ECX + 0x30) == '\0') {
      param_1 = (int *)(~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
                       ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c));
    }
    else {
      Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&param_2);
      param_1 = (int *)param_2;
    }
    if (*(char *)(in_ECX + 0x48) != '\0') {
      Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&param_2);
    }
    (**(code **)(*piVar1 + 0x1c))(&param_1,4);
    (**(code **)(*piVar1 + 0x1c))(auStack_2 + -10,4);
    (**(code **)(*piVar1 + 0x1c))(auStack_2 + -6,4);
  }
  return;
}



// 00862d30  FUN_00862d30

bool FUN_00862d30(void)

{
  int iVar1;
  uint in_ECX;
  uint uVar2;
  uint local_4;
  
  local_4 = in_ECX;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar2 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
    uVar2 = local_4;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (uVar2 == 0) {
    return false;
  }
  iVar1 = FUN_00862a60();
  local_4 = (~*(uint *)(iVar1 + 0x10) & *(uint *)(iVar1 + 0x60) |
            ~*(uint *)(iVar1 + 0x60) & *(uint *)(iVar1 + 0x10)) - local_4;
  if (uVar2 < local_4) {
    local_4 = uVar2;
  }
  return local_4 != 0;
}



// 00862dd0  FUN_00862dd0

undefined4 FUN_00862dd0(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x10);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    puVar2 = (undefined1 *)
             (~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
             ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c));
  }
  else {
    puVar2 = local_c;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c));
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),
                  puVar2 < (undefined1 *)
                           (~uVar1 & *(uint *)(iVar3 + 0x5c) | ~*(uint *)(iVar3 + 0x5c) & uVar1));
}



// 00862e60  w_Ordinal_5020

uint w_Ordinal_5020(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  uVar1 = *(uint *)(in_ECX + 0x50);
  Ordinal_5020(uVar1,*(undefined4 *)(in_ECX + 0x54),local_4);
  return uVar1;
}



// 00862ea0  FUN_00862ea0

uint FUN_00862ea0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x5c) |
         ~*(uint *)(iVar2 + 0x5c) & *(uint *)(iVar2 + 0x10);
}



// 00862f00  FUN_00862f00

uint FUN_00862f00(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
         ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10);
}



// 00862f60  FUN_00862f60

uint FUN_00862f60(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 100) |
         ~*(uint *)(iVar2 + 100) & *(uint *)(iVar2 + 0x10);
}



// 00862fc0  w_Ordinal_5020

uint w_Ordinal_5020(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    return ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
           ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  uVar1 = *(uint *)(in_ECX + 0x38);
  Ordinal_5020(uVar1,*(undefined4 *)(in_ECX + 0x3c),local_4);
  return uVar1;
}



// 00863000  FUN_00863000

int FUN_00863000(void)

{
  uint in_ECX;
  uint *puVar1;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
              ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return (~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44)) + local_4;
  }
  puVar1 = &local_4;
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
  return (int)puVar1 + local_4;
}



// 00863070  FUN_00863070

void FUN_00863070(uint param_1,uint param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x48) == '\0') {
    *(uint *)(in_ECX + 0x58) =
         ~param_1 & *(uint *)(in_ECX + 0x44) | ~*(uint *)(in_ECX + 0x44) & param_1;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),param_1);
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    *(uint *)(in_ECX + 0x40) =
         ~param_2 & *(uint *)(in_ECX + 0x2c) | ~*(uint *)(in_ECX + 0x2c) & param_2;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),param_2);
  }
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x60) = 3 - (uint)(param_2 != 0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  return;
}



// 008630f0  FUN_008630f0

bool FUN_008630f0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int unaff_ESI;
  uint local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_10 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
               ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_10);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return *(uint *)(iVar2 + 0x68) <=
           (~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44)) + local_10;
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),local_c);
  return *(uint *)(iVar2 + 0x68) <= unaff_ESI + local_10;
}



// 008631c0  FUN_008631c0

uint FUN_008631c0(uint param_1,char param_2)

{
  uint in_ECX;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if ((local_4 < param_1) && ((local_4 == 0 || (param_1 = local_4, param_2 != '\0')))) {
    return 0;
  }
  return param_1;
}



// 00863210  FUN_00863210

uint FUN_00863210(uint param_1,char param_2)

{
  uint in_ECX;
  uint uVar1;
  uint local_4;
  
  local_4 = in_ECX;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar1 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
    uVar1 = local_4;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (local_4 < param_1) {
    if (param_2 != '\0') {
      return 0;
    }
    param_1 = local_4;
  }
  FUN_00863070(local_4 - param_1,uVar1);
  return param_1;
}



// 008632b0  FUN_008632b0

void FUN_008632b0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  return;
}



// 008632d0  FUN_008632d0

void FUN_008632d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x10);
  uVar2 = *(uint *)(iVar4 + 0x58);
  uVar3 = ~uVar1;
  if ((~*(uint *)(iVar4 + 0x60) & uVar1 | *(uint *)(iVar4 + 0x60) & uVar3) <=
      (~uVar2 & uVar1 | uVar3 & uVar2)) {
    uVar2 = *(uint *)(iVar4 + 0x60);
  }
  uVar2 = ~uVar2 & uVar1 | uVar2 & uVar3;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  }
  FUN_00863070(uVar2,(~*(uint *)(iVar4 + 0x58) & uVar1 | *(uint *)(iVar4 + 0x58) & uVar3) - uVar2);
  return;
}



// 00863390  sr::OrderFormAmmo::ctor_dtor

void sr::OrderFormAmmo::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Adept::OrderForm::ctor_dtor();
  *in_ECX = vftable;
  in_ECX[0x18] = 0;
  return;
}



// 008633c0  sr::OrderFormAmmo::vf00

void sr::OrderFormAmmo::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Adept::OrderForm::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008633f0  sr::OrderFormAmmo::ctor_dtor

void sr::OrderFormAmmo::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  
  Adept::OrderForm::ctor_dtor(param_1,param_3,param_4,param_5,param_2,param_6,param_7);
  *in_ECX = vftable;
  in_ECX[0x18] = 0;
  return;
}



// 00863430  FUN_00863430

void FUN_00863430(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  return;
}



// 00863490  FUN_00863490

void FUN_00863490(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// 008634b0  FUN_008634b0

void FUN_008634b0(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// 00863510  sr::Ammo::ctor_dtor

void sr::Ammo::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ff63;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Component::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor(uVar1);
  *(undefined1 *)(in_ECX + 0xc) = 1;
  local_4 = CONCAT31(local_4._1_3_,1);
  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 0x12) = 1;
  in_ECX[0x19] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 3;
  *(undefined1 *)(in_ECX + 10) = 0;
  if (DAT_01942c7b != '\0') {
    uVar2 = CONCAT22(*(undefined2 *)(in_ECX + 1),*(undefined2 *)(in_ECX + 1));
    FUN_008634b0(uVar2);
    FUN_008634b0(uVar2);
  }
  if (*(char *)(in_ECX + 0xc) == '\0') {
    in_ECX[0x10] = in_ECX[0xb];
  }
  else {
    Ordinal_5021(in_ECX[0xe],in_ECX[0xf],0);
  }
  if (*(char *)(in_ECX + 0x12) == '\0') {
    in_ECX[0x16] = in_ECX[0x11];
  }
  else {
    Ordinal_5021(in_ECX[0x14],in_ECX[0x15],0);
  }
  ExceptionList = local_c;
  return;
}



// 00863640  FUN_00863640

uint FUN_00863640(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_8 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
              ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_8);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    uVar1 = ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) | uVar1;
  }
  else {
    uVar1 = Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (local_8 == 0) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = FUN_00862a60();
  uVar1 = *(uint *)(iVar2 + 0x10);
  uVar3 = ~*(uint *)(iVar2 + 100) & uVar1 | *(uint *)(iVar2 + 100) & ~uVar1;
  uVar1 = (~*(uint *)(iVar2 + 0x60) & uVar1 | *(uint *)(iVar2 + 0x60) & ~uVar1) - local_4;
  if (uVar1 < uVar3) {
    uVar3 = uVar1;
  }
  if (local_8 < uVar3) {
    uVar3 = local_8;
  }
  if (*(char *)(in_ECX + 0x28) == '\0') {
    uVar1 = local_8 - uVar3;
  }
  else {
    uVar1 = local_8;
  }
  FUN_00863070(uVar3 + local_4,uVar1);
  return (uint)(uVar3 != 0);
}



// 00863720  FUN_00863720

uint FUN_00863720(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  int local_10;
  uint local_8;
  uint local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_10 = 0;
  }
  uVar1 = *(uint *)(local_10 + 0x10);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar3 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_8);
    uVar3 = local_8;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_8 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
    local_8 = local_4;
  }
  uVar2 = ~uVar1;
  if ((~*(uint *)(local_10 + 0x5c) & uVar1 | uVar2 & *(uint *)(local_10 + 0x5c)) <= uVar3) {
    return 0;
  }
  if ((~*(uint *)(local_10 + 0x5c) & uVar1 | *(uint *)(local_10 + 0x5c) & uVar2) - uVar3 < param_1)
  {
    param_1 = (~*(uint *)(local_10 + 0x5c) & uVar1 | *(uint *)(local_10 + 0x5c) & uVar2) - uVar3;
  }
  FUN_00863070(local_8,uVar3 + param_1);
  return param_1;
}



// 00863850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ffa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110453c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Ammo");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ca8 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d20,0x11,0x2e,0,&DAT_00f572f4,0,0,&LAB_00863610);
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



// 00863950  FUN_00863950

bool FUN_00863950(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  iVar2 = FUN_00863720(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
                       ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10));
  return iVar2 != 0;
}



// 008639c0  FUN_008639c0

void FUN_008639c0(void)

{
  if (DAT_01959cac != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cac)(1);
  }
  DAT_01959cac = (undefined4 *)0x0;
  return;
}



// 00863a80  sr::Reflexes::vf1A

void sr::Reflexes::vf1A(void)

{
  return;
}



// 00863a90  sr::Reflexes::vf1D

void sr::Reflexes::vf1D(void)

{
  return;
}



// 00863aa0  sr::Reflexes::vf1E

void sr::Reflexes::vf1E(void)

{
  return;
}



// 00863ab0  sr::Reflexes::vf1F

undefined4 sr::Reflexes::vf1F(void)

{
  return 0;
}



// 00863ac0  sr::Reflexes::vf21

void sr::Reflexes::vf21(void)

{
  return;
}



// 00863ad0  sr::Reflexes::vf22

void sr::Reflexes::vf22(void)

{
  return;
}



// 00863ae0  sr::Reflexes::vf23

void sr::Reflexes::vf23(void)

{
  return;
}



// 00863af0  sr::Reflexes::vf30

void sr::Reflexes::vf30(void)

{
  return;
}



// 00863b00  sr::Reflexes::vf31

undefined1 sr::Reflexes::vf31(void)

{
  return 0;
}



// 00863b20  sr::Reflexes::vf00

void sr::Reflexes::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Tech::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00863b50  sr::Reflexes::vf01

void sr::Reflexes::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cac);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 00863b80  Adept::Component::vf02
// (thunk/external - skipped)

// 00863b90  FUN_00863b90

undefined4 FUN_00863b90(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00863be0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ffe4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011045c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Reflexes");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cac = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x291,0,&DAT_00f57384,0,0,&LAB_00863a10);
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



// 00863ce0  sr::Reflexes::vf16

void sr::Reflexes::vf16(float param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  AntiMagicTech::vf16(param_1);
  iVar2 = (&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2] != in_ECX[10]) {
    iVar2 = 0;
  }
  if ((char)in_ECX[0xb] != '\0') {
    *(undefined1 *)(iVar2 + 3000) = 0;
  }
  cVar1 = FUN_007afa30();
  if ((((cVar1 != '\0') && ((char)in_ECX[0xb] != '\0')) && (0.0 < (float)in_ECX[0x12])) &&
     (param_1 = (float)in_ECX[0x12] - param_1, in_ECX[0x12] = (int)param_1, param_1 <= 0.0)) {
    (**(code **)(*in_ECX + 0xa4))(0);
  }
  return;
}



// 00863d90  sr::Reflexes::vf28

void sr::Reflexes::vf28(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  AntiMagicTech::vf28(param_1);
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar3 + 0xbc);
  }
  return;
}



// 00863e40  sr::Reflexes::vf2A

void sr::Reflexes::vf2A(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    piVar2 = (int *)FUN_0071ea70();
    cVar1 = FUN_007afa30();
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x48) = 0;
      local_c = 0x3f333333;
      local_8 = 0x3f333333;
      local_4 = 0x3f333333;
      (**(code **)(*piVar2 + 0x144))(&local_c);
    }
    AntiMagicTech::vf2A(param_1);
  }
  return;
}



// 00863eb0  sr::Reflexes::vf24

uint sr::Reflexes::vf24(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0xb8));
  }
  return (uint)bRam000000b8;
}



// 00863f10  FUN_00863f10

void FUN_00863f10(void)

{
  if (DAT_01959cb0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb0)(1);
  }
  DAT_01959cb0 = (undefined4 *)0x0;
  return;
}



// 00863f70  Adept::Component::vf02
// (thunk/external - skipped)

// 00863fa0  FUN_00863fa0

undefined4 FUN_00863fa0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00863ff0  FUN_00863ff0

undefined4 FUN_00863ff0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008640d0  sr::AntiMagicTech::ctor_dtor

void sr::AntiMagicTech::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e60008;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  thunk_FUN_00402cf0(uVar1);
  local_4 = 0xffffffff;
  Tech::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00864150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60054;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104614,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::AntiMagicTech");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cb0 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x28e,0,&DAT_00f57470,0,0,&LAB_00864080);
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



// 00864250  sr::AntiMagicTech::vf00

void sr::AntiMagicTech::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00864280  sr::AntiMagicTech::vf01

void sr::AntiMagicTech::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959cb0);
  Tech::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar2 = FUN_00863ff0();
    uVar1 = thunk_FUN_0049d0f0(iVar2 + 0xb8,param_3);
    FUN_0047c770(uVar1);
    FUN_00863fa0();
  }
  return;
}



// 008642e0  sr::AntiMagicTech::vf17

void sr::AntiMagicTech::vf17(void)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int in_ECX;
  undefined1 auStack_6a [2];
  int local_68;
  int local_64;
  undefined4 uStack_60;
  undefined1 local_5c [4];
  int local_58;
  float local_54;
  int local_50;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 local_24 [12];
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e600a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_44 = (&DAT_011e8cf0)[uVar5 * 2];
  local_40 = (&DAT_011e8cf4)[uVar5 * 2];
  if (local_40 == *(int *)(in_ECX + 0x1c)) {
    local_64 = local_44;
  }
  else {
    local_64 = 0;
  }
  iVar9 = local_64;
  Reflexes::vf17(DAT_01106d90 ^ (uint)(auStack_6a + -0x12));
  local_54 = (float)*(double *)(DAT_0126deec + 0x40);
  local_48 = DAT_01279074;
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     ((local_50 = iVar9 + 0xb8, *(int *)(iVar9 + 0xb8) != DAT_01277b08 ||
      (*(int *)(iVar9 + 0xbc) != DAT_01277b0c)))) {
    iVar6 = FUN_0071ea70();
    iVar7 = FUN_00863fa0();
    if ((*(char *)(in_ECX + 0x50) == '\0') || (*(float *)(in_ECX + 0x4c) <= 0.25)) {
      *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) + local_54;
    }
    else {
      *(undefined1 *)(in_ECX + 0x50) = 0;
      bVar2 = true;
      if ((*(char *)(iVar6 + 0x988) != '\0') || (*(char *)(iVar6 + 0x989) != '\0')) {
        bVar2 = false;
      }
      iVar8 = FUN_0071eac0();
      if ((((iVar8 == 0) || (*(int *)(iVar8 + 0x234) == 0)) && (bVar2)) &&
         (local_58 = 0, 0 < *(int *)(iVar9 + 0xc0))) {
        do {
          cVar3 = FUN_00942ba0(*(undefined4 *)(iVar7 + 0x36c));
          if (cVar3 != '\0') {
            iVar9 = FUN_004ce200();
            local_3c = *(undefined4 *)(iVar9 + 0xb4);
            local_38 = *(undefined4 *)(iVar9 + 0xb8);
            local_34 = *(undefined4 *)(iVar9 + 0xbc);
            iVar9 = FUN_004ce200();
            FUN_005cd520(iVar9 + 0x90);
            piVar10 = (int *)FUN_004f2450(local_50,&local_3c,local_24,1);
            cVar3 = FUN_007afa30();
            if ((cVar3 != '\0') && (cVar3 = FUN_00488ca0(DAT_01959e1c), cVar3 != '\0')) {
              local_68 = 0;
              local_4 = 0;
              FUN_00467320(L"amgrenade");
              local_4._0_1_ = 1;
              uVar11 = FUN_004f1460();
              FUN_005c7e50(&local_68,local_5c,uVar11);
              local_4 = (uint)local_4._1_3_ << 8;
              thunk_FUN_004020f0();
              (**(code **)(*piVar10 + 0x28))(&local_68);
              local_4 = 0xffffffff;
              thunk_FUN_004020f0();
            }
            uVar4 = FUN_00941220(*(undefined4 *)(iVar7 + 0x36c),1);
            local_44 = CONCAT31(local_44._1_3_,uVar4);
            local_68 = std::bad_alloc::ctor_dtor(0x34);
            local_4 = 2;
            if (local_68 == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = BipedProjectileChange::ctor_dtor
                                 (iVar6,piVar10,*(undefined4 *)(iVar7 + 0x36c),local_44,1);
            }
            local_4 = 0xffffffff;
            FUN_007249d0(uVar11);
            iVar9 = local_64;
          }
          local_58 = local_58 + 1;
        } while (local_58 < *(int *)(iVar9 + 0xc0));
      }
    }
    if (0.0 < *(float *)(iVar9 + 0xc4)) {
      uVar11 = FUN_006fd750();
      cVar3 = FUN_008dc7e0(uVar11);
      if ((cVar3 == '\0') && (cVar3 = FUN_00942ba0(*(undefined4 *)(iVar7 + 0x36c)), cVar3 != '\0'))
      {
        fVar1 = local_54 + *(float *)(in_ECX + 0x48);
        *(float *)(in_ECX + 0x48) = fVar1;
        if (fVar1 < *(float *)(iVar9 + 0xc4)) {
          ExceptionList = local_c;
          return;
        }
        iVar9 = FUN_004ce200();
        uStack_30 = *(undefined4 *)(iVar9 + 0xb4);
        uStack_2c = *(undefined4 *)(iVar9 + 0xb8);
        uStack_28 = *(undefined4 *)(iVar9 + 0xbc);
        iVar9 = FUN_004ce200();
        FUN_005cd520(iVar9 + 0x90);
        piVar10 = (int *)FUN_004f2450(local_50,&uStack_30,auStack_18,1);
        cVar3 = FUN_007afa30();
        if ((cVar3 != '\0') && (cVar3 = FUN_00488ca0(DAT_01959e1c), cVar3 != '\0')) {
          uStack_60 = 0;
          local_4 = 3;
          FUN_00467320(L"amgrenade");
          local_4._0_1_ = 4;
          uVar11 = FUN_004f1460();
          FUN_005c7e50(&uStack_60,auStack_4c,uVar11);
          local_4 = CONCAT31(local_4._1_3_,3);
          thunk_FUN_004020f0();
          (**(code **)(*piVar10 + 0x28))(&uStack_60);
          local_4 = 0xffffffff;
          thunk_FUN_004020f0();
        }
        uVar4 = FUN_00941220(*(undefined4 *)(iVar7 + 0x36c),1);
        local_44 = CONCAT31(local_44._1_3_,uVar4);
        local_50 = std::bad_alloc::ctor_dtor(0x34);
        local_4 = 5;
        if (local_50 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = BipedProjectileChange::ctor_dtor
                             (iVar6,piVar10,*(undefined4 *)(iVar7 + 0x36c),local_44,1);
        }
        local_4 = 0xffffffff;
        FUN_007249d0(uVar11);
      }
      *(undefined4 *)(in_ECX + 0x48) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 008647d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_54;
  int local_50;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined **local_24 [3];
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e600db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_54 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_54 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x54) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x54)) {
    iVar6 = 0;
  }
  local_50 = 0;
  if (0 < param_1) {
    do {
      cVar1 = FUN_00942ba0(*(undefined4 *)(iVar6 + 0x36c));
      if (cVar1 != '\0') {
        uVar3 = *(uint *)(param_2 + 0x60) & 0xffff;
        iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
        if ((&DAT_011e8cf4)[uVar3 * 2] != *(uint *)(param_2 + 0x60)) {
          iVar5 = 0;
        }
        local_30 = *(undefined4 *)(iVar5 + 0xb4);
        local_2c = *(undefined4 *)(iVar5 + 0xb8);
        local_28 = *(undefined4 *)(iVar5 + 0xbc);
        uVar3 = *(uint *)(param_2 + 0x60) & 0xffff;
        iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
        if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_2 + 0x60)) {
          iVar5 = 0;
        }
        FUN_005cd520(iVar5 + 0x90);
        uVar4 = FUN_004f2450(local_54 + 0xb8,&local_30,local_18,1);
        uVar2 = FUN_00941220(*(undefined4 *)(iVar6 + 0x36c),1);
        iVar5 = FUN_004665d0(0x34,DAT_01942e4c);
        if (iVar5 == 0) {
          std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01104614,1);
          local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
        }
        local_4 = 0;
        uVar4 = sr::BipedProjectileChange::ctor_dtor
                          (param_2,uVar4,*(undefined4 *)(iVar6 + 0x36c),uVar2,1);
        local_4 = 0xffffffff;
        FUN_007249d0(uVar4);
      }
      local_50 = local_50 + 1;
    } while (local_50 < param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00864a30  FUN_00864a30

undefined4 FUN_00864a30(void)

{
  int in_ECX;
  
  if (0.0 < *(float *)(in_ECX + 0x80)) {
    return 1;
  }
  return 0;
}



// 00864a50  FUN_00864a50

void FUN_00864a50(void)

{
  if (DAT_01959cb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb4)(1);
  }
  DAT_01959cb4 = (undefined4 *)0x0;
  return;
}



// 00864a70  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00864a90  sr::Hologram::vf19

void sr::Hologram::vf19(void)

{
  int in_ECX;
  
  Reflexes::vf19();
  *(undefined1 *)(in_ECX + 0x84) = 0;
  return;
}



// 00864ad0  Adept::Component::vf02
// (thunk/external - skipped)

// 00864b10  FUN_00864b10

undefined4 FUN_00864b10(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00864b60  sr::Hologram::vf01

void sr::Hologram::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959cb4);
  Tech::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_00864b10();
  }
  return;
}



// 00864ba0  FUN_00864ba0

void FUN_00864ba0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x48) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x48)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
  }
  uVar1 = *(uint *)(in_ECX + 0x4c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x4c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00864c2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// 00864c40  sr::Hologram::vf16

void sr::Hologram::vf16(float param_1)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar1 = 0;
  }
  AntiMagicTech::vf16(param_1);
  if (((*(char *)(iVar1 + 200) != '\0') && (0.0 < (float)in_ECX[0x20])) &&
     (param_1 = (float)in_ECX[0x20] - param_1, in_ECX[0x20] = (int)param_1, param_1 <= 0.0)) {
    (**(code **)(*in_ECX + 0xa4))(0);
  }
  return;
}



// 00864d10  FUN_00864d10

undefined4 * FUN_00864d10(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x4c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x4c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_004ce200();
    *param_1 = *(undefined4 *)(iVar2 + 0xb4);
    param_1[1] = *(undefined4 *)(iVar2 + 0xb8);
    param_1[2] = *(undefined4 *)(iVar2 + 0xbc);
    return param_1;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  return param_1;
}



// 00864df0  FUN_00864df0

void FUN_00864df0(int param_1)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = FUN_0071ea70();
  }
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(char *)(iVar2 + 0xd8) != '\0') {
    *(undefined4 *)(param_1 + 0xf9c) = 1;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  return;
}



// 00864e70  sr::Hologram::vf29

void sr::Hologram::vf29(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x28) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x28)) {
    uVar2 = 0;
  }
  FUN_00864df0(uVar2);
  Reflexes::vf29(param_1);
  return;
}



// 00864ed0  sr::Hologram::vf2A

void sr::Hologram::vf2A(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    uVar1 = FUN_0071ea70();
    FUN_00864df0(uVar1);
    AntiMagicTech::vf2A(param_1);
  }
  return;
}



// 00864f50  thunk_FUN_00864ba0
// (thunk/external - skipped)

// 00864fd0  FID_conflict:~CProgressCtrl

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
  
  puStack_8 = &LAB_00e60108;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = sr::Hologram::vftable;
  local_4 = 0;
  FUN_00864ba0(uVar1);
  local_4 = 0xffffffff;
  sr::Tech::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00865030  FUN_00865030

undefined4 FUN_00865030(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if ((*(int *)(iVar2 + 0xd0) == DAT_01277b08) && (*(int *)(iVar2 + 0xd4) == DAT_01277b0c)) {
    return 0;
  }
  iVar3 = FUN_004ce200();
  local_2c = *(undefined4 *)(iVar3 + 0xb4);
  local_28 = *(undefined4 *)(iVar3 + 0xb8);
  local_24 = *(undefined4 *)(iVar3 + 0xbc);
  FUN_00468cc0(iVar3 + 0x90);
  uVar4 = Connect::ParamErrorBase::ctor_dtor((int *)(iVar2 + 0xd0),&local_2c,local_20,3);
  return uVar4;
}



// 00865100  sr::Hologram::vf17

void sr::Hologram::vf17(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  float10 fVar9;
  int local_94;
  int local_90;
  int local_8c;
  int local_78;
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  undefined1 local_50 [16];
  undefined1 auStack_40 [36];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_78 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_78 = 0;
  }
  uVar5 = *(uint *)(in_ECX + 0x28) & 0xffff;
  local_8c = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x28)) {
    local_8c = 0;
  }
  cVar4 = FUN_007d8ca0(0xd);
  piVar8 = (int *)(in_ECX + 0x48);
  uVar5 = *(uint *)(in_ECX + 0x48) & 0xffff;
  local_90 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *piVar8) {
    local_90 = 0;
  }
  uVar5 = *(uint *)(in_ECX + 0x4c) & 0xffff;
  local_94 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x4c)) {
    local_94 = 0;
  }
  if (cVar4 == '\0') {
    FUN_00864ba0();
  }
  else {
    if (local_90 != 0) goto LAB_0086528e;
    local_90 = FUN_00865030(local_8c);
    if (local_90 == 0) {
      *piVar8 = 0;
    }
    else {
      *piVar8 = *(int *)(local_90 + 4);
    }
    local_94 = FUN_00865030(local_8c);
    if (local_94 == 0) {
      *(undefined4 *)(in_ECX + 0x4c) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(local_94 + 4);
    }
  }
  if (local_90 == 0) {
    return;
  }
LAB_0086528e:
  if ((local_94 != 0) && (local_8c != 0)) {
    iVar6 = FUN_004ce200();
    local_90 = 0;
    if (iVar6 != 0) {
      cVar4 = FUN_00488ca0(DAT_01279330);
      if (cVar4 != '\0') {
        local_90 = iVar6;
      }
    }
    iVar7 = FUN_004ce200();
    iVar6 = 0;
    if ((iVar7 != 0) && (cVar4 = FUN_00488ca0(DAT_01279330), cVar4 != '\0')) {
      iVar6 = iVar7;
    }
    if ((local_90 != 0) && (iVar6 != 0)) {
      if ((*(float *)(local_8c + 0x984) == 1.0) || (cVar4 = FUN_00864a30(), cVar4 == '\0')) {
        FUN_00517ec0(0xffff,0xffffffff);
        FUN_00517ec0(0xffff,0xffffffff);
      }
      else {
        iVar6 = FUN_004ce200();
        fVar1 = *(float *)(iVar6 + 0xb4);
        fVar2 = *(float *)(iVar6 + 0xb8);
        fVar3 = *(float *)(iVar6 + 0xbc);
        FUN_00468cc0(iVar6 + 0x90);
        if (*(char *)(local_78 + 0xd8) != '\0') {
          FUN_00517ec0(0,0xffffffff);
          piVar8 = (int *)FUN_007279f0();
          (**(code **)(*piVar8 + 0x94))(iVar6 + 0x90,0);
        }
        FUN_00517ec0(0,0xffffffff);
        piVar8 = (int *)FUN_007279f0();
        if (piVar8 != (int *)0x0) {
          fStack_68 = fVar1 - *(float *)(in_ECX + 0x74);
          fStack_64 = fVar2 - *(float *)(in_ECX + 0x78);
          fStack_60 = fVar3 - *(float *)(in_ECX + 0x7c);
          fStack_5c = *(float *)(in_ECX + 0x74);
          fStack_54 = *(float *)(in_ECX + 0x7c);
          fStack_74 = *(float *)(in_ECX + 0x68);
          uStack_70 = *(undefined4 *)(in_ECX + 0x6c);
          fStack_6c = *(float *)(in_ECX + 0x70);
          fVar9 = (float10)FUN_004f88b0(&fStack_74);
          fStack_1c = fStack_5c + fStack_74 * (float)fVar9;
          fStack_14 = fStack_6c * (float)fVar9 + fStack_54;
          fStack_1c = (fStack_1c - fVar1) + fStack_1c;
          fStack_14 = (fStack_14 - fVar3) + fStack_14;
          fStack_18 = fVar2;
          FUN_004e5a50(local_50);
          (**(code **)(*piVar8 + 0x94))(auStack_40,0);
          return;
        }
      }
    }
  }
  return;
}



// 00865580  FUN_00865580

void FUN_00865580(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (param_1 == 0) {
    param_1 = FUN_0071ea70();
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar1 = 0;
  }
  if (*(char *)(iVar1 + 200) == '\0') {
    *(undefined4 *)(in_ECX + 0x80) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar1 + 0xc4);
  }
  if (*(char *)(iVar1 + 0xd8) != '\0') {
    *(undefined4 *)(param_1 + 0xf9c) = 6;
  }
  uVar2 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(param_1 + 0x60)) {
    iVar1 = 0;
  }
  FUN_00514b80(iVar1 + 0x90);
  return;
}



// 00865670  sr::Hologram::vf2D

void sr::Hologram::vf2D(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if ((char)param_1 == '\0') {
    if (*(char *)(in_ECX + 0x2c) != '\0') {
      FUN_00864df0(0);
    }
  }
  else if (*(char *)(in_ECX + 0x2c) == '\0') {
    FUN_00865580(0);
    Reflexes::vf2D(param_1,param_2);
    return;
  }
  Reflexes::vf2D(param_1,param_2);
  return;
}



// 008656c0  sr::Hologram::vf28

void sr::Hologram::vf28(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x28) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x28)) {
    uVar3 = 0;
  }
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    FUN_00865580(uVar3);
    AntiMagicTech::vf28(param_1);
  }
  return;
}



// 00865730  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60154;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104638,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Hologram");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cb4 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x6c,0,&DAT_00f57568,0,0,&LAB_00864f60);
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



// 00865830  sr::Hologram::vf00

void sr::Hologram::vf00(byte param_1)

{
  void *in_ECX;
  
  FID_conflict__CProgressCtrl(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00865860  FUN_00865860

void FUN_00865860(void)

{
  if (DAT_01959cb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb8)(1);
  }
  DAT_01959cb8 = (undefined4 *)0x0;
  return;
}



// 00865880  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 008658a0  sr::Gust::vf1C
// (thunk/external - skipped)

// 008658b0  sr::Resurrection::vf37

void sr::Resurrection::vf37(void)

{
  return;
}



// 00865b00  FUN_00865b00

void FUN_00865b00(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (param_1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = param_2;
    in_ECX[2] = param_3;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return;
}



// 00865b40  sr::Resurrection::vf01

void sr::Resurrection::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cb8);
  Magic::vf01(param_1,uVar1,param_3);
  return;
}



// 00865b70  Adept::Component::vf02
// (thunk/external - skipped)

// 00865b90  FUN_00865b90

void FUN_00865b90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00865bf0  FUN_00865bf0

undefined4 FUN_00865bf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00865da0  FUN_00865da0

void FUN_00865da0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0xf88) = *puVar1;
  *(undefined4 *)(in_ECX + 0xf8c) = puVar1[1];
  *(undefined1 *)(in_ECX + 0xf44) = 0;
  return;
}



// 00865dd0  sr::Resurrection::vf1F

void sr::Resurrection::vf1F(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  Ghost::vf1F(param_1);
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x38)) {
    uVar2 = 0;
  }
  FUN_0071e910(uVar2);
  *(undefined4 *)(in_ECX + 0xe8) = 0xffffffff;
  return;
}



// 00865e60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_1e [6];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6017b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1e + -10);
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar5 = 0;
  }
  if ((*(int *)(iVar5 + 0x100) != DAT_01277b08) || (*(int *)(iVar5 + 0x104) != DAT_01277b0c)) {
    iVar3 = FUN_004665d0(0x100,DAT_01942e4c);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104658,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              ((int *)(iVar5 + 0x100),param_2,3,0,param_1,0,0,FUN_007fc340);
    local_4 = 0xffffffff;
    iVar5 = FUN_0071ea70(uVar1);
    piVar4[0x21] = *(int *)(iVar5 + 0x80);
    (**(code **)(*piVar4 + 8))();
  }
  ExceptionList = local_c;
  return;
}



// 00865f90  sr::Resurrection::vf17

void sr::Resurrection::vf17(undefined4 param_1)

{
  Gust::vf17(param_1);
  return;
}



// 00865ff0  sr::Resurrection::vf2B

void sr::Resurrection::vf2B(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  
  Gust::vf2B(param_1);
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    uVar1 = FUN_0071ea70();
    uVar3 = 0;
    uVar2 = (**(code **)(*in_ECX + 0x50))(param_1,0);
    std::bad_alloc::ctor_dtor(uVar1,uVar2,param_1,uVar3);
  }
  return;
}



// 00866090  sr::Resurrection::vf38

void sr::Resurrection::vf38(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x1c) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(param_1 + 0x1c)) {
    uVar3 = 0;
  }
  if ((param_1 != 0) && (cVar1 = FUN_008dc880(uVar3), cVar1 != '\0')) {
    uVar3 = FUN_0071ea70();
    uVar5 = 0;
    uVar4 = (**(code **)(*in_ECX + 0x50))(param_1,0);
    std::bad_alloc::ctor_dtor(uVar3,uVar4,param_1,uVar5);
  }
  return;
}



// 00866120  FUN_00866120

undefined4 FUN_00866120(float *param_1,undefined4 param_2,float *param_3,int param_4)

{
  float10 extraout_ST0;
  
  if ((SQRT((param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) +
            (*param_1 - *param_3) * (*param_1 - *param_3) +
            (param_1[2] - param_3[2]) * (param_1[2] - param_3[2])) < *(float *)(param_4 + 0x138)) &&
     (_CIacos(), ABS((float)extraout_ST0) <= *(float *)(param_4 + 0x140))) {
    return 1;
  }
  return 0;
}



// 008662b0  sr::Resurrection::vf39

void sr::Resurrection::vf39(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0087d8a0(0,0);
  uVar2 = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    uVar2 = 0;
  }
  iVar1 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar1 = 0;
  }
  (**(code **)(*in_ECX + 0x80))
            (uVar2,*(undefined4 *)(iVar1 + 0xa0),*(undefined4 *)(iVar1 + 0xa4),
             *(undefined4 *)(iVar1 + 0x88));
  return;
}



// 00866370  FUN_00866370

void FUN_00866370(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_00865bf0();
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),
                 ~*(uint *)(iVar1 + 0x10) & *(uint *)(iVar1 + 0x90) |
                 ~*(uint *)(iVar1 + 0x90) & *(uint *)(iVar1 + 0x10));
    *(undefined1 *)(in_ECX + 0xb9) = 1;
    *(undefined1 *)(in_ECX + 0xe4) = 1;
    *(undefined4 *)(in_ECX + 0xe8) = 0xffffffff;
  }
  return;
}



// 008663f0  FUN_008663f0

void FUN_008663f0(int *param_1,int *param_2)

{
  int in_ECX;
  
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
  *param_1 = *param_2;
  return;
}



// 00866430  FUN_00866430

void FUN_00866430(void)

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



// 00866490  FUN_00866490

void FUN_00866490(void)

{
  int in_ECX;
  
  FUN_00866430();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 008664b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e601a9;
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



// 008665a0  FUN_008665a0

void FUN_008665a0(int param_1)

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
                    (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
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
    *(undefined2 *)(iVar3 + (uVar2 - 1) * 2) = *(undefined2 *)(*in_ECX + -2 + uVar2 * 2);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 00866640  FUN_00866640

void FUN_00866640(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_1c;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar5 = *(int **)in_ECX[0x37], piVar5 != (int *)in_ECX[0x37])) {
    do {
      piVar1 = piVar5 + 2;
      piVar5 = (int *)*piVar5;
      uVar4 = *(uint *)*piVar1 & 0xffff;
      iVar6 = (&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)*piVar1) && (iVar6 != 0)) {
        uVar4 = *(uint *)(iVar6 + 0x1c) & 0xffff;
        uVar3 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar6 + 0x1c)) {
          uVar3 = 0;
        }
        cVar2 = FUN_008dc880(uVar3);
        if (cVar2 != '\0') {
          local_1c = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
          if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
            local_1c = 0;
          }
          uVar7 = 0;
          uVar3 = (**(code **)(*in_ECX + 0x50))(iVar6,0);
          std::bad_alloc::ctor_dtor(local_1c,uVar3,iVar6,uVar7);
        }
      }
    } while (piVar5 != (int *)in_ECX[0x37]);
  }
  return;
}



// 00866780  FUN_00866780

void FUN_00866780(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar3 = (int *)**(int **)(in_ECX + 0xdc), piVar3 != *(int **)(in_ECX + 0xdc))) {
    do {
      piVar1 = piVar3 + 2;
      piVar3 = (int *)*piVar3;
      uVar4 = *(uint *)*piVar1 & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)*piVar1) && (iVar2 != 0)) {
        *(undefined4 *)(iVar2 + 0xf88) = in_stack_0000004c;
        *(undefined4 *)(iVar2 + 0xf8c) = in_stack_00000050;
        *(undefined1 *)(iVar2 + 0xf44) = 0;
      }
    } while (piVar3 != (int *)*(int *)(in_ECX + 0xdc));
  }
  return;
}



// 00866810  FUN_00866810

int * FUN_00866810(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *in_ECX;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *local_c4;
  int *local_c0;
  int *local_b8;
  float local_b4;
  undefined1 local_70 [48];
  undefined1 auStack_40 [60];
  
  local_b8 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_b8 = (int *)0x0;
  }
  if (0 < (int)param_1) {
    local_c0 = param_1;
    do {
      local_b4 = 0.0;
      local_c4 = (int *)0x0;
      iVar7 = (**(code **)(*local_b8 + 0x8c))(local_70);
      fVar1 = *(float *)(iVar7 + 0x24);
      fVar2 = *(float *)(iVar7 + 0x28);
      fVar3 = *(float *)(iVar7 + 0x2c);
      param_1 = (int *)in_ECX[0x37];
      piVar11 = (int *)*param_1;
      if (piVar11 != param_1) {
        do {
          uVar10 = *(uint *)piVar11[2] & 0xffff;
          piVar8 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
          param_1 = *(int **)piVar11[2];
          if (((int *)(&DAT_011e8cf4)[uVar10 * 2] != param_1) || (piVar8 == (int *)0x0)) {
            if (piVar11 != (int *)in_ECX[0x37]) {
              *(int *)piVar11[1] = *piVar11;
              *(int *)(*piVar11 + 4) = piVar11[1];
                    /* WARNING: Subroutine does not return */
              FUN_00466680(piVar11,DAT_011e86d8);
            }
            goto LAB_00866b5a;
          }
          iVar7 = (**(code **)(*piVar8 + 0x8c))(auStack_40);
          param_1 = (int *)(iVar7 + 0x24);
          fVar4 = fVar1 - *(float *)(iVar7 + 0x24);
          fVar5 = fVar2 - *(float *)(iVar7 + 0x28);
          fVar6 = fVar3 - *(float *)(iVar7 + 0x2c);
          fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
          if (local_b4 < fVar4) {
            local_c4 = piVar8;
            local_b4 = fVar4;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)in_ECX[0x37]);
        if (local_c4 != (int *)0x0) {
          piVar11 = *(int **)in_ECX[0x37];
          if (piVar11 != (int *)in_ECX[0x37]) {
            do {
              uVar10 = *(uint *)piVar11[2] & 0xffff;
              piVar8 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
              if ((&DAT_011e8cf4)[uVar10 * 2] != *(uint *)piVar11[2]) {
                piVar8 = (int *)0x0;
              }
              if (piVar8 == local_c4) {
                if (piVar11 != (int *)in_ECX[0x37]) {
                  *(int *)piVar11[1] = *piVar11;
                  *(int *)(*piVar11 + 4) = piVar11[1];
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(piVar11,DAT_011e86d8);
                }
                break;
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)in_ECX[0x37]);
          }
          uVar12 = (&DAT_011e8cf0)[(local_c4[7] & 0xffffU) * 2];
          if ((&DAT_011e8cf4)[(local_c4[7] & 0xffffU) * 2] != local_c4[7]) {
            uVar12 = 0;
          }
          param_1 = (int *)FUN_008dc880(uVar12);
          if ((char)param_1 != '\0') {
            uVar12 = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
            if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
              uVar12 = 0;
            }
            uVar13 = 0;
            uVar9 = (**(code **)(*in_ECX + 0x50))(local_c4,0);
            param_1 = (int *)std::bad_alloc::ctor_dtor(uVar12,uVar9,local_c4,uVar13);
          }
        }
      }
LAB_00866b5a:
      local_c0 = (int *)((int)local_c0 + -1);
    } while (local_c0 != (int *)0x0);
  }
  return param_1;
}



// 00866b70  FUN_00866b70

void FUN_00866b70(int *param_1)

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
  FUN_00466680(piVar1,DAT_011e86d8);
}



// 00866bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104658,1);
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



// 00866c30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104658,1);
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



// 00866d40  sr::Resurrection::vf19

void sr::Resurrection::vf19(void)

{
  Gust::vf19();
  FUN_00866640();
  return;
}



// 00866d50  FUN_00866d50

void FUN_00866d50(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  uint *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar2 * 2];
  local_c = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_c != *(int *)(in_ECX + 0x38)) {
    local_10 = 0;
  }
  piVar4 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar4 == *(int **)(in_ECX + 0xdc)) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)piVar4[2];
    local_8 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    local_4 = (&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2];
    if (local_4 == *puVar1) {
      iVar3 = local_8;
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 == param_1) break;
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)*(int *)(in_ECX + 0xdc)) {
      return;
    }
  }
  local_14 = puVar1;
  FUN_00866b70(&local_14);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(puVar1,DAT_011e86d8);
}



// 00866e80  FUN_00866e80

void FUN_00866e80(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00866ea0  FUN_00866ea0

void FUN_00866ea0(void)

{
  int in_ECX;
  
  FUN_00866430();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00866f00  FUN_00866f00

void FUN_00866f00(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e601d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// 00866f71  Catch_All@00866f71

void Catch_All_00866f71(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + 0xc);
  for (puVar1 = *(undefined4 **)(unaff_EBP + -0x18); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_008663f0(unaff_EBP + 0xc,*(undefined4 *)(*(int *)(unaff_EBP + 8) + 4));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00866fc0  sr::Resurrection::ctor_dtor

void sr::Resurrection::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e601f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Magic::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x37] = uVar2;
  in_ECX[0x38] = 0;
  in_ECX[0x3a] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x39) = 0;
  ExceptionList = local_c;
  return;
}



// 00867040  sr::Resurrection::vf15

void sr::Resurrection::vf15(void)

{
  return;
}



// 00867050  sr::Resurrection::vf16

undefined1 sr::Resurrection::vf16(void)

{
  return 0;
}



// 00867060  sr::Resurrection::vf29

void sr::Resurrection::vf29(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xba) == '\0') {
    *(undefined1 *)(in_ECX + 0xba) = 1;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  return;
}



// 00867080  sr::Resurrection::vf2A

void sr::Resurrection::vf2A(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xba) != '\0') {
    *(undefined1 *)(in_ECX + 0xba) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  return;
}



// 008670a0  sr::Resurrection::vf33

void sr::Resurrection::vf33(void)

{
  return;
}



// 008670b0  sr::Resurrection::vf35

undefined4 sr::Resurrection::vf35(void)

{
  return 0;
}



// 008670c0  sr::Resurrection::vf3C

undefined1 sr::Resurrection::vf3C(void)

{
  return 0;
}



// 00867100  sr::Resurrection::ctor_dtor

void sr::Resurrection::ctor_dtor(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  piVar1 = *(int **)in_ECX[0x37];
  if (piVar1 == (int *)in_ECX[0x37]) {
    FUN_00866430();
    FUN_00866430();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x37],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar1[2],DAT_011e86d8);
}



// 00867170  sr::Resurrection::vf2C

void sr::Resurrection::vf2C(undefined4 param_1)

{
  Gust::vf2C(param_1);
  Gust::vf2C(param_1);
  FUN_00866d50(param_1);
  return;
}



// 008671a0  FUN_008671a0

void FUN_008671a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6022b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008dd180();
  FUN_00866d50();
  cVar1 = FUN_008dc880();
  if (cVar1 != '\0') {
    FUN_00865bf0();
    if ((*(char *)(DAT_01279074 + 0x10d) != '\0') && ((*(uint *)(param_1 + 0x28) >> 3 & 1) == 0)) {
      FUN_0071ea70();
      iVar2 = std::bad_alloc::ctor_dtor();
      local_4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_006fd750();
        cVar1 = FUN_008dc7e0(uVar3);
        sr::BipedBleedOutChange::ctor_dtor(param_1,1,cVar1 != '\0');
      }
      local_4 = 0xffffffff;
      FUN_007249d0();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00867320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60274;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104658,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Resurrection");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cb8 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959cfc,0x11,0x7b,0,&DAT_00f57658,0,0,&LAB_008670d0);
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



// 00867420  sr::Resurrection::vf00

void sr::Resurrection::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00867450  sr::Resurrection::vf34

void sr::Resurrection::vf34(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x1c)) {
    FUN_008671a0(param_1,(&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_008671a0(param_1,0);
  return;
}



// 008674b0  FUN_008674b0

void FUN_008674b0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00866430();
  FUN_00866f00(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// 008674e0  FUN_008674e0

void FUN_008674e0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00866430();
  FUN_00866f00(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// 00867510  FUN_00867510

void FUN_00867510(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xdc);
  uVar2 = *puVar1;
  FUN_00866430();
  FUN_00866f00(**(undefined4 **)(param_1 + 4),uVar2,puVar1,param_1);
  return;
}



// 00867540  FUN_00867540

undefined4 FUN_00867540(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_1e [6];
  undefined1 local_18 [4];
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60298;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  if (param_1 == param_2) {
LAB_00867658:
    uVar4 = 1;
  }
  else {
    if ((param_1 != 0) && (cVar2 = FUN_007d85e0(6), cVar2 != '\0')) {
      if (0x14 < param_3) goto LAB_00867658;
      FUN_007d5fb0(6);
      local_14 = (int *)std::bad_alloc::ctor_dtor(uVar3);
      local_10 = 0;
      local_4 = 0;
      FUN_00867510(local_18);
      piVar5 = (int *)*local_14;
      if (piVar5 != local_14) {
        do {
          piVar1 = piVar5 + 2;
          piVar5 = (int *)*piVar5;
          uVar3 = *(uint *)*piVar1 & 0xffff;
          uVar4 = (&DAT_011e8cf0)[uVar3 * 2];
          if ((&DAT_011e8cf4)[uVar3 * 2] != *(uint *)*piVar1) {
            uVar4 = 0;
          }
          cVar2 = FUN_00867540(uVar4,param_2,param_3 + 1);
          if (cVar2 != '\0') {
            FUN_00866ea0();
            goto LAB_00867658;
          }
        } while (piVar5 != local_14);
      }
      FUN_00866ea0();
    }
    uVar4 = 0;
  }
  ExceptionList = local_c;
  return uVar4;
}



// 00867660  FUN_00867660

void FUN_00867660(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [16];
  
  if (DAT_01959e38 != 0) {
    uVar3 = FUN_00865bf0();
    iVar4 = FUN_0071ea70();
    cVar2 = FUN_007afa30();
    if (cVar2 != '\0') {
      uVar5 = FUN_006fd750();
      cVar2 = FUN_008dc880(uVar5);
      piVar1 = DAT_0127905c;
      if ((cVar2 != '\0') && (*(char *)(iVar4 + 0x904) == '\0')) {
        iVar6 = FUN_0071eac0();
        FUN_00480c70();
        iVar7 = FUN_00480de0();
        while (iVar7 != 0) {
          FUN_00480d20();
          if (((((iVar7 != iVar6) && (cVar2 = (**(code **)(*piVar1 + 0x6c))(iVar7), cVar2 == '\0'))
               && (iVar7 = FUN_0071ea70(), iVar7 != 0)) &&
              (((*(uint *)(iVar7 + 0x28) >> 3 & 1) == 0 &&
               (cVar2 = FUN_004e9f90(iVar7 + 0x80), cVar2 != '\0')))) &&
             (FUN_006fd750(), *(char *)(iVar7 + 0x2d8) != '\0')) {
            iVar8 = FUN_004ce200();
            uStack_20 = *(undefined4 *)(iVar8 + 0xb4);
            uStack_1c = *(undefined4 *)(iVar8 + 0xb8);
            uStack_18 = *(undefined4 *)(iVar8 + 0xbc);
            FUN_0077d520(auStack_14);
            iVar8 = FUN_004ce200();
            uStack_2c = *(undefined4 *)(iVar8 + 0xb4);
            uStack_28 = *(undefined4 *)(iVar8 + 0xb8);
            uStack_24 = *(undefined4 *)(iVar8 + 0xbc);
            cVar2 = FUN_00866120(&uStack_20,auStack_14,&uStack_2c,uVar3);
            if ((cVar2 != '\0') && (cVar2 = FUN_00867540(iVar7,iVar4,0), cVar2 != '\0')) {
              FUN_008ba5d0(iVar4);
            }
          }
          iVar7 = FUN_00480de0();
        }
      }
    }
  }
  return;
}



// 00867850  FUN_00867850

void FUN_00867850(void)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int in_ECX;
  undefined2 uVar13;
  int *local_98;
  int local_90;
  int local_70;
  int local_6c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e602de;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_90 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_90 = 0;
  }
  uVar6 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_98 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x38)) {
    local_98 = (int *)0x0;
  }
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') && (local_98 != (int *)0x0)) {
    cVar4 = FUN_008dc880();
    piVar2 = DAT_0127905c;
    if ((cVar4 != '\0') && ((char)local_98[0x241] == '\0')) {
      local_70 = 0;
      local_6c = 0;
      local_c = 0;
      FUN_0071ea70();
      iVar7 = FUN_0071eac0();
      FUN_00480c70();
      iVar8 = FUN_00480de0();
      iVar12 = local_6c;
      while (iVar8 != 0) {
        FUN_00480d20();
        cVar4 = (**(code **)(*piVar2 + 0x6c))();
        local_6c = iVar12;
        if ((((cVar4 == '\0') && (piVar9 = (int *)FUN_0071ea70(), piVar9 != (int *)0x0)) &&
            (((uint)piVar9[10] >> 3 & 1) == 0)) && (cVar4 = FUN_004e9f90(), cVar4 != '\0')) {
          FUN_006fd750();
          cVar4 = FUN_0096b9c0();
          if (((cVar4 != '\0') || ((char)piVar9[0xb6] != '\0')) &&
             (((char)piVar9[0x241] == '\0' && (cVar5 = FUN_00867540(), cVar5 == '\0')))) {
            FUN_004ce200();
            FUN_0077d520();
            FUN_004ce200();
            cVar5 = FUN_00866120();
            if (cVar5 != '\0') {
              *(undefined1 *)(piVar9 + 0x241) = 1;
              if (cVar4 == '\0') {
                if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
                  iVar8 = std::bad_alloc::ctor_dtor();
                  local_c._0_1_ = 1;
                  if (iVar8 != 0) {
                    sr::BipedBleedOutChange::ctor_dtor(piVar9,0,0);
                  }
                  local_c = (uint)local_c._1_3_ << 8;
                  FUN_007249d0();
                }
                (**(code **)(*piVar9 + 0x21c))();
                uVar13 = (undefined2)piVar9[1];
                iVar8 = iVar12 + 1;
                if (iVar8 != iVar12) {
                  if (iVar8 < 1) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680();
                  }
                  iVar10 = std::bad_alloc::ctor_dtor();
                  if (local_70 != 0) {
                    if (iVar8 < iVar12) {
                      iVar12 = iVar8;
                    }
                    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
                      *(undefined2 *)(iVar10 + (iVar12 + -1) * 2) =
                           *(undefined2 *)(local_70 + -2 + iVar12 * 2);
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00466680();
                  }
                  local_70 = iVar10;
                  local_6c = iVar8;
                }
              }
              else {
                FUN_004e6980();
                piVar9 = (int *)FUN_00724b90();
                if (piVar9 == (int *)0x0) goto LAB_00867e50;
                pcVar1 = *(code **)(*piVar9 + 0x21c);
                piVar9[0x266] = *(int *)(local_90 + 0x13c);
                (*pcVar1)();
                FUN_007a9600();
                FUN_0093f4d0();
                piVar3 = DAT_0127905c;
                cVar4 = (**(code **)(*DAT_0127905c + 0xd4))();
                if (cVar4 == '\0') {
                  (**(code **)(*piVar3 + 0xd8))();
                }
                else {
                  FUN_0093f6b0();
                }
                uVar13 = (undefined2)piVar9[1];
                local_6c = iVar12 + 1;
                if (local_6c == iVar12) {
                  local_6c = iVar12;
                }
                else {
                  if (local_6c < 1) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680();
                  }
                  iVar8 = std::bad_alloc::ctor_dtor();
                  if (local_70 != 0) {
                    if (local_6c < iVar12) {
                      iVar12 = local_6c;
                    }
                    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
                      *(undefined2 *)(iVar8 + (iVar12 + -1) * 2) =
                           *(undefined2 *)(local_70 + -2 + iVar12 * 2);
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00466680();
                  }
                  local_70 = iVar8;
                }
              }
              *(undefined2 *)(local_70 + iVar12 * 2) = uVar13;
              Adept::PlayerIdentifier::ctor_dtor();
            }
          }
        }
LAB_00867e50:
        iVar8 = FUN_00480de0();
        iVar12 = local_6c;
      }
      if (0 < iVar12) {
        if (iVar7 != 0) {
          FUN_007532f0();
        }
        if (*(int *)(in_ECX + 0xe8) == -1) {
          uVar11 = (**(code **)(*local_98 + 0x2d0))();
          *(undefined4 *)(in_ECX + 0xe8) = uVar11;
        }
        iVar12 = std::bad_alloc::ctor_dtor();
        local_c._0_1_ = 2;
        if (iVar12 != 0) {
          sr::BipedResurrectionChange::ctor_dtor();
        }
        local_c = (uint)local_c._1_3_ << 8;
        FUN_007249d0();
      }
      if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
    }
  }
  ExceptionList = local_14;
  return;
}



// 00867f40  FUN_00867f40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00867f40(int param_1,undefined4 param_2)

{
  char cVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int *piVar8;
  int *in_ECX;
  undefined4 uVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piStack_66b0;
  int iStack_66ac;
  int **ppiStack_66a8;
  int **ppiStack_66a4;
  int local_6688;
  int local_6684;
  int *local_6680;
  int *local_667c;
  undefined1 *puStack_6678;
  int local_6674;
  int *local_6670;
  undefined4 local_666c;
  int iStack_6668;
  int *piStack_6664;
  int iStack_6660;
  int *local_665c;
  int local_6658;
  int *piStack_6654;
  undefined4 local_6650;
  int local_664c;
  undefined4 uStack_6648;
  undefined4 uStack_6644;
  int local_6640;
  int *piStack_663c;
  int iStack_6638;
  int *local_6634;
  int *local_6630;
  undefined1 auStack_662c [26140];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6034e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6688;
  ExceptionList = &local_c;
  local_664c = *(int *)(param_1 + 4);
  local_6680 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  local_6640 = param_1;
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_6680 = (int *)0x0;
  }
  local_666c = (&DAT_011e8cf0)[(local_6680[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[7] & 0xffffU) * 2] != local_6680[7]) {
    local_666c = 0;
  }
  local_665c = (int *)(&DAT_011e8cf0)[(local_6680[0x3e4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[0x3e4] & 0xffffU) * 2] != local_6680[0x3e4]) {
    local_665c = (int *)0x0;
  }
  local_6688 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_6684 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_6684 == in_ECX[7]) {
    local_6674 = local_6688;
  }
  else {
    local_6674 = 0;
  }
  if (0 < local_664c) {
    local_6658 = 0;
    local_667c = in_ECX;
    if (0 < local_664c) {
      do {
        piVar6 = local_665c;
        local_6650 = 0;
        ppiStack_66a4 = (int **)0x8680e2;
        ppiVar2 = (int **)FUN_0048e550();
        piVar8 = (int *)(&DAT_011e8cf0)[((uint)ppiVar2[0x3e4] & 0xffff) * 2];
        local_6630 = (int *)(&DAT_011e8cf4)[((uint)ppiVar2[0x3e4] & 0xffff) * 2];
        local_6634 = piVar8;
        if (((local_6630 == ppiVar2[0x3e4]) && (piVar8 != (int *)0x0)) && (ppiVar2 != (int **)0x0))
        {
          ppiStack_66a8 = (int **)local_6680;
          iStack_66ac = 0x86814a;
          ppiStack_66a4 = ppiVar2;
          cVar1 = FUN_00867540();
          if (cVar1 == '\0') {
            if (piVar6 != (int *)0x0) {
              if (piVar6 == (int *)0xfffffff0) {
                piVar3 = (int *)0x0;
              }
              else {
                piVar3 = piVar6 + 0x16;
              }
              if ((piVar8[0x72] != *piVar3) || (piVar8[0x73] != piVar3[1])) {
                cVar1 = (**(code **)(*piVar6 + 0x4c))();
                if (cVar1 != '\0') {
                  ppiStack_66a4 = (int **)0x86819e;
                  (**(code **)(*piVar6 + 0xd0))();
                }
                cVar1 = (**(code **)(*piVar8 + 0x80))();
                if (((cVar1 != '\0') && (cVar1 = (**(code **)(*piVar6 + 0x4c))(), cVar1 != '\0')) &&
                   (cVar1 = (**(code **)(*piVar6 + 0x80))(), cVar1 != '\0')) {
                  iVar4 = FUN_007c3110();
                  iVar5 = FUN_007c3110();
                  if (((iVar4 == 1) && (iVar5 == 0)) || ((iVar5 == 1 && (iVar4 == 0)))) {
                    ppiStack_66a4 = (int **)0x8681fe;
                    (**(code **)(*piVar6 + 0xd0))();
                  }
                }
              }
            }
            local_6670 = DAT_01279074;
            if (((*(char *)((int)DAT_01279074 + 0x10d) != '\0') &&
                (*(char *)(ppiVar2 + 0xb6) != '\0')) && (((uint)ppiVar2[10] >> 3 & 1) == 0)) {
              ppiStack_66a4 = (int **)0x868233;
              local_6688 = std::bad_alloc::ctor_dtor();
              uStack_4 = 0;
              if (local_6688 != 0) {
                ppiStack_66a8 = (int **)DAT_01277b08;
                ppiStack_66a4 = (int **)DAT_01277b0c;
                puStack_6678 = (undefined1 *)&piStack_66b0;
                piStack_66b0 = DAT_01277b08;
                iStack_66ac = DAT_01277b0c;
                sr::BipedBleedOutChange::ctor_dtor(ppiVar2,0,0);
              }
              uStack_4 = 0xffffffff;
              ppiStack_66a4 = (int **)0x8682a2;
              FUN_007249d0();
            }
            *(undefined1 *)(ppiVar2 + 0x241) = 0;
            ppiVar2[0x266] = *(int **)(local_6674 + 0x13c);
            piVar6 = (int *)FUN_0071ea70();
            piVar8 = local_6680;
            if (piVar6 != local_6680) {
              ppiStack_66a4 = (int **)local_6680;
              ppiStack_66a8 = (int **)0x8682e2;
              (*(code *)(*ppiVar2)[0x87])();
            }
            ppiStack_66a4 = (int **)0x8682f0;
            FUN_00467320();
            ppiStack_66a4 = (int **)&iStack_6668;
            ppiStack_66a8 = (int **)0x0;
            iStack_66ac = 0;
            piStack_66b0 = (int *)0x0;
            uVar13 = 0xffffffff;
            uVar12 = 0;
            uVar11 = 0xffffffff;
            uVar9 = 0x6e;
            uStack_4 = 1;
            ppiVar10 = ppiVar2;
            FUN_008a3160(0x6e,ppiVar2,piVar8,0xffffffff,0,0xffffffff);
            FUN_008ab490(uVar9,ppiVar10,piVar8,uVar11,uVar12,uVar13);
            uStack_4 = 0xffffffff;
            if (iStack_6668 != 0) {
              ppiStack_66a4 = (int **)0x86833b;
              LVar7 = InterlockedDecrement((LONG *)(iStack_6668 + -4));
              if (LVar7 == 0) {
                ppiStack_66a4 = (int **)(iStack_6668 + -4);
                    /* WARNING: Subroutine does not return */
                ppiStack_66a8 = (int **)0x868353;
                FUN_00466680();
              }
            }
            ppiStack_66a4 = (int **)0x86835a;
            iVar4 = std::bad_alloc::ctor_dtor();
            if (iVar4 == 0) {
              uStack_6644 = 0;
            }
            else {
              ppiStack_66a4 = (int **)param_2;
              iStack_66ac = 0x868379;
              ppiStack_66a8 = ppiVar2;
              uStack_6644 = FUN_00865b00();
            }
            iVar4 = local_667c[0x37];
            ppiStack_66a4 = *(int ***)(iVar4 + 4);
            iStack_66ac = 0x8683a2;
            ppiStack_66a8 = (int **)iVar4;
            iVar5 = std::bad_alloc::ctor_dtor();
            ppiStack_66a4 = (int **)0x8683ad;
            std::length_error::ctor_dtor();
            *(int *)(iVar4 + 4) = iVar5;
            **(int **)(iVar5 + 4) = iVar5;
            ppiStack_66a4 = (int **)param_2;
            ppiStack_66a8 = (int **)0x8683d5;
            (**(code **)(*local_6680 + 0x2cc))();
            ppiStack_66a4 = (int **)0x8683e1;
            cVar1 = FUN_008dc7e0();
            if (((cVar1 == '\0') || (*(char *)((int)DAT_01279074 + 0x10d) == '\0')) ||
               (((uint)ppiVar2[10] >> 3 & 1) != 0)) {
              iVar4 = local_6674;
            }
            else {
              ppiStack_66a4 = (int **)0x86841d;
              FUN_00865da0();
              ppiStack_66a4 = (int **)0x868424;
              local_6688 = std::bad_alloc::ctor_dtor();
              iVar4 = local_6674;
              uStack_4 = 2;
              if (local_6688 != 0) {
                ppiStack_66a8 = *(int ***)(local_6674 + 0x110);
                ppiStack_66a4 = *(int ***)(local_6674 + 0x114);
                piStack_66b0 = *(int **)(local_6674 + 0x118);
                puStack_6678 = (undefined1 *)&piStack_66b0;
                iStack_66ac = *(int *)(local_6674 + 0x11c);
                sr::BipedBleedOutChange::ctor_dtor(ppiVar2,1,1);
              }
              uStack_4 = 0xffffffff;
              ppiStack_66a4 = (int **)0x868497;
              FUN_007249d0();
            }
            if (*(char *)((int)local_6670 + 0x10d) != '\0') {
              ppiStack_66a4 = (int **)0x8684b6;
              cVar1 = FUN_008dc7e0();
              if (cVar1 != '\0') {
                ppiStack_66a4 = (int **)0x8684c9;
                (**(code **)(*local_667c + 0xac))();
              }
            }
            FUN_006fd750();
            piStack_6664 = *(int **)(iVar4 + 0x120);
            iStack_6660 = *(int *)(iVar4 + 0x124);
            ppiStack_66a4 = &piStack_663c;
            *(undefined1 *)(ppiVar2 + 0x249) = 0;
            ppiStack_66a8 = (int **)0x8684fa;
            FUN_007ecbb0();
            if ((piStack_663c != DAT_01277b08) || (iStack_6638 != DAT_01277b0c)) {
              Connect::ParamErrorBase::ctor_dtor();
              ppiStack_66a4 = &piStack_663c;
              uStack_4 = 3;
              ppiStack_66a8 = (int **)0x868535;
              iVar5 = thunk_FUN_0049d0f0();
              if (*(int **)(iVar5 + 0x120) == DAT_01277b08) {
                if (*(int *)(iVar5 + 0x124) != DAT_01277b0c) goto LAB_00868554;
              }
              else {
LAB_00868554:
                piStack_6664 = *(int **)(iVar5 + 0x120);
                iStack_6660 = *(int *)(iVar5 + 0x124);
              }
              uStack_4 = 0xffffffff;
              Connect::ParamErrorBase::ctor_dtor();
            }
            if ((piStack_6664 != DAT_01277b08) || (iStack_6660 != DAT_01277b0c)) {
              iVar5 = FUN_004ce200();
              ppiStack_66a4 = (int **)0x8685a8;
              local_6688 = std::bad_alloc::ctor_dtor();
              uStack_4 = 4;
              if (local_6688 == 0) {
                piVar8 = (int *)0x0;
              }
              else {
                ppiStack_66a4 = (int **)0x0;
                ppiStack_66a8 = (int **)0x0;
                piStack_66b0 = (int *)0x0;
                uVar11 = 3;
                iStack_66ac = iVar5 + 0x90;
                uVar9 = FUN_008de190(auStack_662c);
                piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor(&piStack_6664,uVar9,uVar11);
              }
              iVar5 = *piVar8;
              ppiStack_66a4 = (int **)0x1;
              ppiStack_66a8 = (int **)0x0;
              iStack_66ac = 0;
              piStack_66b0 = (int *)0x0;
              uStack_4 = 0xffffffff;
              uVar9 = (*(code *)(*ppiVar2)[0x26])(ppiVar2,ppiVar2,0);
              (**(code **)(iVar5 + 0x18))(uVar9);
              piVar8[0x21] = (int)ppiVar2[0x20];
              (**(code **)(*piVar8 + 8))();
            }
            piVar8 = local_6680;
            local_6688 = iVar4 + 0x128;
            if ((*(int **)(iVar4 + 0x128) != DAT_01277b08) ||
               (*(int *)(iVar4 + 300) != DAT_01277b0c)) {
              iVar4 = 0;
              local_6670 = (int *)0x0;
              piStack_6654 = (int *)0x0;
              puStack_6678 = (undefined1 *)FUN_00865bf0();
              cVar1 = FUN_00466df0();
              if (cVar1 == '\0') {
                ppiStack_66a4 = (int **)0x86869c;
                cVar1 = FUN_00488ca0();
                if (cVar1 != '\0') {
                  ppiStack_66a4 = (int **)0x8686a6;
                  cVar1 = FUN_007fa330();
                  if (cVar1 == '\0') {
                    ppiStack_66a4 = (int **)0x8686cc;
                    iVar5 = (**(code **)(*piVar8 + 0x1ac))();
                    if (iVar5 != 0) {
                      iVar4 = iVar5;
                    }
                  }
                  else {
                    ppiStack_66a4 = (int **)0x8686ba;
                    piVar6 = (int *)(**(code **)(*piVar8 + 0x1a8))();
                    if (piVar6 != (int *)0x0) {
                      local_6670 = piVar6;
                    }
                  }
                }
              }
              cVar1 = FUN_00466df0();
              if (cVar1 == '\0') {
                ppiStack_66a4 = (int **)0x8686f6;
                cVar1 = FUN_00488ca0();
                if (cVar1 != '\0') {
                  ppiStack_66a4 = (int **)0x868700;
                  cVar1 = FUN_007fa330();
                  if (cVar1 != '\0') {
                    ppiStack_66a4 = (int **)0x868714;
                    piVar6 = (int *)(*(code *)(*ppiVar2)[0x6a])();
                    if (piVar6 != (int *)0x0) {
                      piStack_6654 = piVar6;
                    }
                  }
                }
              }
              ppiStack_66a4 = (int **)0x868726;
              puStack_6678 = (undefined1 *)std::bad_alloc::ctor_dtor();
              uStack_4 = 5;
              if (puStack_6678 == (undefined1 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                ppiStack_66a4 = (int **)0x0;
                ppiStack_66a8 = (int **)0x0;
                iStack_66ac = 0;
                piStack_66b0 = (int *)0x0;
                uStack_6648 = 0x3b;
                piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor(local_6688,&uStack_6648,3);
              }
              ppiStack_66a4 = (int **)0x1;
              ppiStack_66a8 = (int **)piStack_6654;
              piStack_66b0 = local_6670;
              uStack_4 = 0xffffffff;
              iStack_66ac = iVar4;
              (**(code **)(*piVar6 + 0x1c))(0,ppiVar2,piVar8,local_6670,iVar4);
              piVar6[0x21] = piVar8[0x20];
              (**(code **)(*piVar6 + 8))();
            }
          }
        }
        local_6658 = local_6658 + 1;
      } while (local_6658 < local_664c);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6688);
  return;
}



// 008687f0  sr::Resurrection::vf18

void sr::Resurrection::vf18(void)

{
  code *UNRECOVERED_JUMPTABLE;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xb9) == '\0') {
    *(undefined1 *)(in_ECX + 0x39) = 0;
  }
  else {
    iVar2 = FUN_0071ea70();
    uVar3 = FUN_006fd750();
    cVar1 = FUN_008dc880(uVar3);
    if (((cVar1 == '\0') || (*(char *)(iVar2 + 0x904) != '\0')) ||
       (0.05 < *(float *)(iVar2 + 0x984))) {
      UNRECOVERED_JUMPTABLE = *(code **)(*in_ECX + 0x74);
      *(undefined1 *)(in_ECX + 0x39) = 0;
                    /* WARNING: Could not recover jumptable at 0x00868862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    FUN_00867660();
    if ((char)in_ECX[0x39] != '\0') {
      FUN_00867850();
      return;
    }
  }
  return;
}



// 00868870  FUN_00868870

void FUN_00868870(void)

{
  if (DAT_01959cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cbc)(1);
  }
  DAT_01959cbc = (undefined4 *)0x0;
  return;
}



// 00868900  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00868920  sr::Gust::vf34

void sr::Gust::vf34(void)

{
  return;
}



// 00868930  sr::Gust::vf37

void sr::Gust::vf37(void)

{
  return;
}



// 00868940  sr::Gust::vf38

void sr::Gust::vf38(void)

{
  return;
}



// 00868950  sr::Gust::vf00

void sr::Gust::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Magic::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00868980  sr::Gust::vf01

void sr::Gust::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cbc);
  Magic::vf01(param_1,uVar1,param_3);
  return;
}



// 008689b0  Adept::Component::vf02
// (thunk/external - skipped)

// 008689c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e603a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104694,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Gust");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cbc = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959cfc,0x11,0x78,0,&DAT_00f5777c,0,0,&LAB_008688b0);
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



// 00868ac0  sr::Gust::vf1F

void sr::Gust::vf1F(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  Ghost::vf1F(param_1);
  iVar1 = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] == in_ECX[0xe]) {
    iVar2 = iVar1;
  }
  else {
    iVar2 = 0;
  }
  FUN_007d8920();
  uStack_4 = (**(code **)(*in_ECX + 0x50))();
  local_20 = CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(iVar2 + 4));
  uStack_14 = 0x17;
  uStack_10 = 0;
  uStack_c = 0;
  ppuStack_18 = Adept::ReceiverDataMessageOf<std::pair<unsigned_short,int>_>::vftable;
  uStack_8 = local_20;
  FUN_004efe20(&ppuStack_18,DAT_01279268);
  return;
}



// 00868b70  sr::Gust::vf30

void sr::Gust::vf30(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x38)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 3000) = 0;
    Resurrection::vf30();
    return;
  }
  uRam00000bb8 = 0;
  Resurrection::vf30();
  return;
}



// 00868bd0  sr::Gust::vf2E

void sr::Gust::vf2E(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_5c [8];
  float fStack_54;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [48];
  
  if (((char)param_3 != '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
    piVar3 = (int *)FUN_0071ea70();
    iVar4 = (**(code **)(*piVar3 + 0x128))();
    fStack_68 = *param_1 - *(float *)(iVar4 + 0x24);
    fStack_64 = param_1[1] - *(float *)(iVar4 + 0x28);
    fStack_60 = param_1[2] - *(float *)(iVar4 + 0x2c);
    FUN_00598270(&fStack_68);
    fStack_54 = SQRT(fStack_64 * fStack_64 + fStack_68 * fStack_68 + fStack_60 * fStack_60);
    cVar2 = FUN_00596270(param_1,0,auStack_5c);
    if (cVar2 == '\0') {
      uVar1 = 0x40000000;
      uVar5 = 2;
    }
    else {
      uVar1 = 0x40400000;
      uVar5 = 3;
    }
    FUN_0050b500(0x41700000,param_1,uVar1,uVar5,0,piVar3 + 0x20);
    Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>::ctor_dtor(0x14,0,0,auStack_50);
    FUN_004efe20(auStack_30,DAT_01279268);
  }
  Resurrection::vf2E(param_1,param_2,param_3,param_4);
  return;
}



// 00868d70  FUN_00868d70

void FUN_00868d70(void)

{
  if (DAT_01959cc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc0)(1);
  }
  DAT_01959cc0 = (undefined4 *)0x0;
  return;
}



// 00868dd0  sr::Ghost::vf16

undefined1 sr::Ghost::vf16(void)

{
  return 1;
}



// 00868e30  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00868e50  sr::Ghost::vf39

void sr::Ghost::vf39(void)

{
  int in_ECX;
  
  Gust::vf39();
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// 00868f10  sr::Ghost::vf01

void sr::Ghost::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cc0);
  Magic::vf01(param_1,uVar1,param_3);
  return;
}



// 00868f40  Adept::Component::vf02
// (thunk/external - skipped)

// 00868f50  FUN_00868f50

undefined4 FUN_00868f50(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00868fa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e603e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046b0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Ghost");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cc0 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959cfc,0x11,0x75,0,&DAT_00f5788c,0,0,&LAB_00868de0);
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



// 008690a0  sr::Ghost::ctor_dtor

void sr::Ghost::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e60408;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffff) * 2] == in_ECX[0xe]) &&
     ((&DAT_011e8cf0)[(in_ECX[0xe] & 0xffff) * 2] != 0)) {
    FUN_007d0d10(0);
  }
  local_4 = 0xffffffff;
  Magic::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 00869140  FUN_00869140

undefined4 FUN_00869140(void)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x28)) {
  case 0:
  case 1:
  case 4:
    return 1;
  default:
    return 0;
  }
}



// 008691a0  sr::Ghost::vf1C

void sr::Ghost::vf1C(undefined4 param_1)

{
  Gust::vf1C(param_1);
  FUN_0093f770();
  FUN_00940150();
  return;
}



// 00869210  sr::Ghost::vf1D

void sr::Ghost::vf1D(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if ((0.0 < *(float *)(in_ECX + 0xb4)) || (iVar2 = *(int *)(in_ECX + 0x28), iVar2 == 0)) {
    return;
  }
  if ((iVar2 != 6) && (iVar2 != 5)) {
    piVar1 = (int *)FUN_0071ea70();
    iVar2 = FUN_0093f060();
    if ((iVar2 == 0) || (iVar2 = FUN_0071eb40(), iVar2 == 0)) {
      (**(code **)(*piVar1 + 0x270))(1);
      Resurrection::vf1D();
      return;
    }
    FUN_007aba60();
    iVar2 = FUN_007aba60();
    FUN_008c3140(0xd);
    if (iVar2 != 0) {
      FUN_008c3140(0xd);
    }
  }
  Resurrection::vf1D();
  return;
}



// 008692d0  sr::Ghost::vf19

void sr::Ghost::vf19(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x38)) {
    iVar2 = 0;
  }
  FUN_007d0d10(0);
  uVar1 = *(uint *)(iVar2 + 0x60) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar2 + 0x60)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x270) = 0;
    Gust::vf19();
    return;
  }
  uRam00000270 = 0;
  Gust::vf19();
  return;
}



// 00869380  sr::Ghost::vf3B

void sr::Ghost::vf3B(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = FUN_0093f060();
  if ((iVar2 == 0) || (iVar2 = FUN_0071eb40(), iVar2 == 0)) {
    (**(code **)(*piVar3 + 0x270))(1);
  }
  else if ((*(int *)(in_ECX + 0x28) != 6) && (*(int *)(in_ECX + 0x28) != 5)) {
    FUN_007aba60();
    FUN_008c3140(0xd);
  }
  Resurrection::vf3B(param_1);
  *(undefined4 *)(in_ECX + 0x28) = 5;
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),
               *(undefined4 *)(iVar2 + 0x8c));
  return;
}



// 00869490  sr::Ghost::vf18

void sr::Ghost::vf18(void)

{
  Gust::vf18();
  return;
}



// 008694d0  FUN_008694d0

float10 FUN_008694d0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
  return (float10)((float)local_c - (*(float *)(iVar2 + 0x8c) - *(float *)(iVar2 + 0xf8)));
}



// 00869550  sr::Ghost::vf00

void sr::Ghost::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00869580  sr::Ghost::vf17

void sr::Ghost::vf17(float param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  double dStack_8;
  
  iVar4 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar4 = 0;
  }
  piVar5 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    piVar5 = (int *)0x0;
  }
  switch(in_ECX[10]) {
  case 0:
    Ordinal_5020(in_ECX[0xc],in_ECX[0xd],&dStack_8);
    in_ECX[0x37] = (int)(1.0 - dStack_8._0_4_ / *(float *)(iVar4 + 0x88));
    break;
  case 1:
  case 4:
    fVar7 = (float)in_ECX[0x36] + param_1;
    in_ECX[0x37] = 0x3f800000;
    in_ECX[0x36] = (int)fVar7;
    if (1.0 <= fVar7) {
      in_ECX[0x36] = (int)(fVar7 - 1.0);
      piVar2 = (int *)FUN_0071eac0();
      if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x4c))(), cVar1 != '\0')) {
        (**(code **)(*piVar2 + 0xd0))(0xc);
      }
    }
    break;
  case 5:
    fVar6 = (float10)FUN_008694d0();
    if ((float)fVar6 <= 0.0) {
      fVar7 = 0.0;
      *(undefined1 *)(in_ECX + 0x38) = 1;
    }
    else {
      fVar7 = (float)fVar6 / *(float *)(iVar4 + 0xf8);
      *(undefined1 *)(in_ECX + 0x38) = 1;
    }
    goto LAB_00869736;
  case 6:
    fVar7 = 0.0;
    *(undefined1 *)(in_ECX + 0x38) = 0;
LAB_00869736:
    in_ECX[0x37] = (int)fVar7;
    cVar1 = FUN_007afa30();
    if (cVar1 != '\0') {
      (**(code **)(*in_ECX + 0xa8))();
    }
  }
  FUN_007d0d10(in_ECX[0x37]);
  iVar4 = (&DAT_011e8cf0)[(in_ECX[0x14] & 0xffffU) * 2];
  if (((&DAT_011e8cf4)[(in_ECX[0x14] & 0xffffU) * 2] == in_ECX[0x14]) && (iVar4 != 0)) {
    puVar3 = (undefined4 *)FUN_007aff60();
    fVar6 = (float10)(**(code **)(*piVar5 + 0x120))();
    dStack_8 = (double)fVar6;
    fVar6 = (float10)(**(code **)(*piVar5 + 0xfc))();
    fVar7 = (float)((float10)dStack_8 / fVar6);
    if (0.0 <= fVar7) {
      if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
    }
    else {
      fVar7 = 0.0;
    }
    *(float *)(iVar4 + 0x198) = fVar7;
    *(undefined4 *)(iVar4 + 0x1a4) = *puVar3;
    *(undefined4 *)(iVar4 + 0x1a8) = puVar3[1];
    *(undefined4 *)(iVar4 + 0x1ac) = puVar3[2];
  }
  if (0.05 < (float)piVar5[0x261]) {
    FUN_007d6040(0);
  }
  Gust::vf17(param_1);
  return;
}



// 00869890  FUN_00869890

void FUN_00869890(void)

{
  if (DAT_01959cc4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc4)(1);
  }
  DAT_01959cc4 = (undefined4 *)0x0;
  return;
}



// 008698b0  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00869a90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60439;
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



// 00869be0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60469;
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



// 0086a060  sr::Strangle::vf01

void sr::Strangle::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cc4);
  Magic::vf01(param_1,uVar1,param_3);
  return;
}



// 0086a090  Adept::Component::vf02
// (thunk/external - skipped)

// 0086a0a0  FUN_0086a0a0

void FUN_0086a0a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    cVar1 = FUN_008dc880(param_2);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x1d4))(0);
      iVar3 = *param_1;
      uVar2 = FUN_004ce200();
      iVar3 = (**(code **)(iVar3 + 0x124))(uVar2);
      FUN_008b64f0(iVar3 + 0x24);
    }
  }
  return;
}



// 0086a1a0  FUN_0086a1a0

undefined4 FUN_0086a1a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086a280  FUN_0086a280

void FUN_0086a280(void)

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



// 0086a4a0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0086a570  FUN_0086a570

void FUN_0086a570(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0086a5a0  FUN_0086a5a0

void FUN_0086a5a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0086a790  sr::Strangle::vf30

void sr::Strangle::vf30(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x38)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 3000) = 0;
    Resurrection::vf30();
    return;
  }
  uRam00000bb8 = 0;
  Resurrection::vf30();
  return;
}



// 0086a7f0  sr::Strangle::vf37

void sr::Strangle::vf37(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  LONG LVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e604a0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  local_28 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_10 != in_ECX[7]) {
    local_28 = 0;
  }
  local_14 = DAT_012790c4;
  iVar10 = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  local_20 = DAT_01279074;
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    iVar10 = 0;
  }
  uVar5 = *(uint *)(iVar10 + 0x1c) & 0xffff;
  local_1c = (&DAT_011e8cf0)[uVar5 * 2];
  local_18 = (&DAT_011e8cf4)[uVar5 * 2];
  if (local_18 == *(int *)(iVar10 + 0x1c)) {
    uVar8 = local_1c;
  }
  else {
    uVar8 = 0;
  }
  cVar3 = FUN_008dc880(uVar8);
  iVar11 = local_28;
  if (cVar3 != '\0') {
    iVar1 = *(int *)(local_28 + 0xfc);
    local_1c = FUN_00487f60(uVar4);
    local_1c = local_1c % iVar1;
    iVar11 = *(int *)(iVar11 + 0xf8);
    iVar6 = local_1c;
    do {
      if ((*(int *)(iVar11 + iVar6 * 8) != DAT_01277b08) ||
         (*(int *)(iVar11 + 4 + iVar6 * 8) != DAT_01277b0c)) {
        piVar7 = (int *)FUN_004f2450(iVar11 + iVar6 * 8,param_1,param_2,1);
        iVar11 = iVar10 + 0x80;
        (**(code **)(*piVar7 + 0xf0))(iVar11);
        FUN_008da200(param_4);
        std::bad_alloc::ctor_dtor(piVar7,iVar10,*(undefined4 *)(local_28 + 0x104));
        if (*(char *)(local_20 + 0x10d) == '\0') {
          ExceptionList = local_c;
          return;
        }
        uStack_2c = 0;
        iStack_4 = 0;
        FUN_00467320(L"strangle");
        iStack_4._0_1_ = 1;
        uVar8 = FUN_004f1460();
        FUN_005c7e50(&uStack_2c,&iStack_24,uVar8);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((iStack_24 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar9 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_24 + -4,DAT_011e86d8);
        }
        puVar12 = &uStack_2c;
        (**(code **)(*piVar7 + 0x28))(puVar12);
        (**(code **)(*piVar7 + 0xec))(iVar11);
        uVar8 = (**(code **)(*in_ECX + 0x50))(piVar7,1);
        std::bad_alloc::ctor_dtor(iVar10,uVar8,iVar11,puVar12);
        piVar2 = DAT_01279d80;
        iVar10 = DAT_01279278;
        if (DAT_01279d80 != (int *)0x0) {
          iVar11 = piVar7[1];
          *(undefined4 *)(DAT_01279278 + 4) = 0x1d;
          *(undefined4 *)(iVar10 + 8) = 0;
          *(undefined4 *)(iVar10 + 0xc) = 0;
          *(short *)(iVar10 + 0x10) = (short)iVar11;
          (**(code **)(*piVar2 + 0x38))(iVar10);
        }
        if (uStack_2c == 0) {
          ExceptionList = local_c;
          return;
        }
        LVar9 = InterlockedDecrement((LONG *)(uStack_2c + -4));
        if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_2c + -4,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return;
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == iVar1) {
        iVar6 = 0;
      }
    } while (iVar6 != local_1c);
  }
  ExceptionList = local_c;
  return;
}



// 0086aab0  sr::Strangle::vf38

void sr::Strangle::vf38(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x1c)) {
    FUN_0086a0a0(param_1,(&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_0086a0a0(param_1,0);
  return;
}



// 0086ab70  FUN_0086ab70

void FUN_0086ab70(void)

{
  int in_ECX;
  
  FUN_0086a280();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0086abf0  FUN_0086abf0

void FUN_0086abf0(void)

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



// 0086ac40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e604c9;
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



// 0086ad60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0086add0  w_memmove_s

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



// 0086ae00  w_memmove_s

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



// 0086aef0  FUN_0086aef0

void FUN_0086aef0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0086af90  FUN_0086af90

void FUN_0086af90(void)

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



// 0086afd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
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



// 0086b0d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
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



// 0086b1d0  FUN_0086b1d0

void FUN_0086b1d0(void)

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



// 0086b200  FUN_0086b200

void FUN_0086b200(undefined4 *param_1,void *param_2,void *param_3)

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



// 0086b340  FUN_0086b340

void FUN_0086b340(int *param_1,char param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != '\0') {
    FUN_008dd180();
  }
  piVar7 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar7 == *(int **)(in_ECX + 0xdc)) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)piVar7[2];
    piVar6 = (int *)(&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *puVar1) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 == param_1) break;
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)*(int *)(in_ECX + 0xdc)) {
      return;
    }
  }
  uVar3 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar6 = (int *)0x0;
  }
  piVar2 = *(int **)(*(int *)(in_ECX + 0xe8) + puVar1[1] * 4);
  if ((piVar2 != (int *)0x0) && (*piVar2 = *piVar2 + -1, *piVar2 == 0)) {
    (**(code **)(*piVar6 + 0x2d4))(piVar2[1]);
    piVar2[1] = -1;
    *piVar2 = -1;
  }
  uVar4 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
    uVar4 = 0;
  }
  iVar5 = (**(code **)(*param_1 + 0x124))(uVar4);
  FUN_008b64f0(iVar5 + 0x24);
  if (piVar7 == *(int **)(in_ECX + 0xdc)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar1,DAT_011e86d8);
  }
  *(int *)piVar7[1] = *piVar7;
  *(int *)(*piVar7 + 4) = piVar7[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar7,DAT_011e86d8);
}



// 0086b4e0  FUN_0086b4e0

void FUN_0086b4e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0086b500  FUN_0086b500

void FUN_0086b500(void)

{
  int in_ECX;
  
  FUN_0086a280();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0086b530  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0086b554) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0086b5c0  FUN_0086b5c0

void FUN_0086b5c0(void)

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



// 0086b690  w_memmove_s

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



// 0086b6d0  w_memmove_s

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



// 0086b730  sr::Strangle::vf34

void sr::Strangle::vf34(undefined4 param_1)

{
  FUN_0086b340(param_1,1);
  return;
}



// 0086b740  sr::Strangle::vf2B

void sr::Strangle::vf2B(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  Gust::vf2B(param_1);
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    FUN_0086b340(param_1,1);
    return;
  }
  uVar1 = FUN_0071ea70();
  uVar4 = 0;
  uVar3 = param_1;
  uVar2 = (**(code **)(*in_ECX + 0x50))(param_1,0);
  std::bad_alloc::ctor_dtor(uVar1,uVar2,uVar3,uVar4);
  FUN_00720700(param_1,uVar1);
  return;
}



// 0086b7a0  sr::Strangle::vf2C

void sr::Strangle::vf2C(undefined4 param_1)

{
  undefined4 uVar1;
  
  Gust::vf2C(param_1);
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    uVar1 = FUN_0071ea70();
    FUN_00720700(param_1,uVar1);
  }
  FUN_0086b340(param_1,1);
  return;
}



// 0086b840  FUN_0086b840

void FUN_0086b840(void)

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



// 0086b8b0  FUN_0086b8b0

undefined4 * FUN_0086b8b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0086b8e0  FUN_0086b8e0

undefined4 * FUN_0086b8e0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0086b910  FUN_0086b910

void FUN_0086b910(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0086b8b0(uVar2,param_2,&param_3);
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
      FUN_0086b8b0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_0086a570(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_0086a570(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0086bad0  FUN_0086bad0

void FUN_0086bad0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_0086b8e0(uVar3,param_2,&param_3);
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
        FUN_00466680(iVar2,DAT_011e86d8);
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
      FUN_0086b8e0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_0086a5a0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_0086a5a0(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 0086bcc0  sr::Strangle::ctor_dtor

void sr::Strangle::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60506;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Magic::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x37] = uVar2;
  in_ECX[0x38] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  ExceptionList = local_c;
  return;
}



// 0086bd80  sr::Strangle::ctor_dtor

void sr::Strangle::ctor_dtor(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  piVar1 = *(int **)in_ECX[0x37];
  if (piVar1 != (int *)in_ECX[0x37]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1[2],DAT_011e86d8);
  }
  if ((undefined4 *)in_ECX[0x3a] != (undefined4 *)in_ECX[0x3b]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)in_ECX[0x3a],DAT_011e86d8);
  }
  if (in_ECX[0x3a] == 0) {
    in_ECX[0x3a] = 0;
    in_ECX[0x3b] = 0;
    in_ECX[0x3c] = 0;
    FUN_0086a280();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x37],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x3a],DAT_011e86d8);
}



// 0086bea0  sr::Strangle::vf35

int sr::Strangle::vf35(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int local_10;
  
  iVar2 = param_1;
  piVar5 = (int *)**(int **)(in_ECX + 0xdc);
  local_10 = 0;
  if (piVar5 == *(int **)(in_ECX + 0xdc)) {
    return 0;
  }
  do {
    uVar4 = *(uint *)piVar5[2] & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)piVar5[2]) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
      iVar1 = *(int *)(iVar2 + 4);
      param_1 = *(undefined4 *)((&DAT_011e8cf0)[uVar4 * 2] + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      local_10 = local_10 + 1;
      *(int *)(iVar1 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)*(int *)(in_ECX + 0xdc));
  return local_10;
}



// 0086bf70  FUN_0086bf70

void FUN_0086bf70(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0086b910(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0086bfc0  FUN_0086bfc0

void FUN_0086bfc0(uint param_1,undefined1 param_2)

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
    FUN_0086bad0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_0086b200(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 0086c030  FUN_0086c030

void FUN_0086c030(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0086bad0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0086c0b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60554;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046cc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Strangle");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cc4 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959cfc,0x11,0x72,0,&DAT_00f5799c,0,0,&LAB_0086bd50);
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



// 0086c1b0  sr::Strangle::vf00

void sr::Strangle::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0086c1e0  FUN_0086c1e0

void FUN_0086c1e0(uint param_1)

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
  puStack_c = &LAB_00e60570;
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
    FUN_0086aef0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// 0086c2a9  Catch_All@0086c2a9

void Catch_All_0086c2a9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 0086c380  sr::Strangle::vf19

void sr::Strangle::vf19(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_36 [2];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60598;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Gust::vf19(DAT_01106d90 ^ (uint)(auStack_36 + -0x12));
  iStack_18 = 0;
  piStack_14 = (int *)0x0;
  iStack_10 = 0;
  piVar5 = (int *)**(int **)(in_ECX + 0xdc);
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0xe0) != 0) {
    FUN_0086c1e0(*(int *)(in_ECX + 0xe0));
    iStack_34 = 0;
    if (piVar5 != *(int **)(in_ECX + 0xdc)) {
      do {
        uVar3 = *(uint *)piVar5[2] & 0xffff;
        iStack_2c = (&DAT_011e8cf0)[uVar3 * 2];
        uStack_28 = (&DAT_011e8cf4)[uVar3 * 2];
        if (uStack_28 == *(uint *)piVar5[2]) {
          iStack_30 = iStack_2c;
          if (iStack_2c == 0) goto LAB_0086c480;
          if ((iStack_18 == 0) ||
             ((uint)(iStack_10 - iStack_18 >> 2) <= (uint)((int)piStack_14 - iStack_18 >> 2))) {
            FUN_0086b910(piStack_14,1,&iStack_30);
            iStack_34 = iStack_34 + 1;
            piVar6 = (int *)*piVar5;
          }
          else {
            *piStack_14 = iStack_2c;
            piVar6 = (int *)*piVar5;
            piStack_14 = piStack_14 + 1;
            iStack_34 = iStack_34 + 1;
          }
        }
        else {
          iStack_30 = 0;
LAB_0086c480:
          piVar6 = (int *)*piVar5;
          if (piVar5 != *(int **)(in_ECX + 0xdc)) {
            *(int **)piVar5[1] = piVar6;
            *(int *)(*piVar5 + 4) = piVar5[1];
                    /* WARNING: Subroutine does not return */
            FUN_00466680(piVar5,DAT_011e86d8);
          }
        }
        piVar5 = piVar6;
      } while (piVar6 != *(int **)(in_ECX + 0xdc));
    }
    iVar4 = 0;
    if (0 < iStack_34) {
      do {
        piVar5 = *(int **)(iStack_18 + iVar4 * 4);
        iStack_2c = (&DAT_011e8cf0)[(piVar5[7] & 0xffffU) * 2];
        uStack_28 = (&DAT_011e8cf4)[(piVar5[7] & 0xffffU) * 2];
        if (uStack_28 == piVar5[7]) {
          iVar2 = iStack_2c;
        }
        else {
          iVar2 = 0;
        }
        if ((piVar5 != (int *)0x0) && (cVar1 = FUN_008dc880(iVar2), cVar1 != '\0')) {
          (**(code **)(*piVar5 + 0x1d4))(0);
          uStack_28 = (&DAT_011e8cf0)[(piVar5[0x18] & 0xffffU) * 2];
          iStack_24 = (&DAT_011e8cf4)[(piVar5[0x18] & 0xffffU) * 2];
          if (iStack_24 == piVar5[0x18]) {
            uVar3 = uStack_28;
          }
          else {
            uVar3 = 0;
          }
          iVar2 = (**(code **)(*piVar5 + 0x124))(uVar3);
          FUN_008b64f0(iVar2 + 0x24);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_34);
    }
    if (iStack_18 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0086c630  sr::Strangle::vf2F

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::Strangle::vf2F(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  uint3 uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  int *in_ECX;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined1 auStack_424 [12];
  float *local_418;
  float *local_414;
  char local_40d;
  int local_40c;
  int local_408;
  undefined4 *local_404;
  float local_400;
  int local_3fc;
  float local_3f8;
  float local_3f4;
  undefined1 local_3ed;
  float local_3ec;
  float local_3e8;
  undefined1 local_3e2;
  undefined1 local_3e1;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float *local_338;
  float local_334;
  int *local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  int local_318;
  float local_314;
  float local_310;
  undefined4 local_30c;
  float local_308;
  float local_304;
  float local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  float local_2c0 [13];
  float local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  float local_260;
  float local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  float local_238 [7];
  float local_21c;
  undefined4 local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  float local_208;
  float local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  float local_1ec;
  undefined4 local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  float local_1d8;
  float local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_178;
  undefined4 local_174;
  undefined **local_16c [3];
  undefined **local_160 [3];
  undefined1 local_154 [12];
  undefined4 *local_148 [36];
  float local_b8;
  float *local_b4;
  float local_b0 [34];
  double local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_14;
  
  local_14 = DAT_01106d90 ^ (uint)auStack_424;
  local_404 = param_2;
  local_414 = param_1;
  local_32c = in_ECX;
  Resurrection::vf2F(param_1,param_2);
  local_400 = (float)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  local_3fc = (&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2];
  iVar12 = 0;
  if (local_3fc == in_ECX[0xe]) {
    local_3f8 = local_400;
  }
  else {
    local_3f8 = 0.0;
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    local_408 = FUN_0086a1a0();
    local_328 = *(float *)(local_408 + 0x110);
    local_318 = *(int *)(local_408 + 0x100);
    local_3f4 = *(float *)(local_408 + 0x11c);
    if (in_ECX[0x3a] == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = in_ECX[0x3b] - in_ECX[0x3a] >> 2;
    }
    if (0 < iVar6) {
      puVar11 = (undefined4 *)in_ECX[0x3a];
      do {
        pfVar7 = (float *)*puVar11;
        local_40c = iVar12;
        if (pfVar7 == (float *)0x0) {
          pfVar7 = (float *)FUN_004665d0(8,DAT_011e86d8);
          if (pfVar7 == (float *)0x0) {
            std::exception::exception((exception *)local_160,&PTR_s_bad_allocation_011046cc,1);
            local_160[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_160,(ThrowInfo *)&DAT_01050758);
          }
          *pfVar7 = -NAN;
          pfVar7[1] = -NAN;
          *(float **)(in_ECX[0x3a] + local_40c * 4) = pfVar7;
LAB_0086c7a6:
          local_418 = pfVar7;
          if (pfVar7 != (float *)0x0) goto LAB_0086c872;
          break;
        }
        if (*pfVar7 == -NAN) goto LAB_0086c7a6;
        iVar12 = iVar12 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar12 < iVar6);
    }
    if (in_ECX[0x3a] == 0) {
      local_40c = 0;
    }
    else {
      local_40c = in_ECX[0x3b] - in_ECX[0x3a] >> 2;
    }
    pfVar7 = (float *)FUN_004665d0(8,DAT_011e86d8);
    if (pfVar7 == (float *)0x0) {
      std::exception::exception((exception *)local_16c,&PTR_s_bad_allocation_011046cc,1);
      local_16c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_16c,(ThrowInfo *)&DAT_01050758);
    }
    *pfVar7 = -NAN;
    pfVar7[1] = -NAN;
    iVar12 = in_ECX[0x3a];
    local_418 = pfVar7;
    if ((iVar12 == 0) || ((uint)(in_ECX[0x3c] - iVar12 >> 2) <= (uint)(in_ECX[0x3b] - iVar12 >> 2)))
    {
      FUN_0086bad0(in_ECX[0x3b],1,&local_418);
    }
    else {
      puVar11 = (undefined4 *)in_ECX[0x3b];
      *puVar11 = pfVar7;
      local_3e2 = 0;
      local_3ed = 0;
      local_3e1 = 0;
      in_ECX[0x3b] = (int)(puVar11 + 1);
    }
LAB_0086c872:
    *pfVar7 = 0.0;
    uVar8 = *(uint *)((int)local_3f8 + 0xa0) & 0xffff;
    local_400 = (float)(&DAT_011e8cf0)[uVar8 * 2];
    local_3fc = (&DAT_011e8cf4)[uVar8 * 2];
    if (local_3fc == *(int *)((int)local_3f8 + 0xa0)) {
      fVar9 = local_400;
    }
    else {
      fVar9 = 0.0;
    }
    local_2e4 = *(undefined4 *)((int)local_3f8 + 0xbd0);
    local_3ec = (float)(uint)*(ushort *)((int)fVar9 + 0x10);
    local_2e0 = *(undefined4 *)((int)local_3f8 + 0xbd4);
    local_2dc = *(undefined4 *)((int)local_3f8 + 0xbd8);
    FUN_00598270(&local_2e4);
    puVar11 = local_404;
    local_35c = 0.0;
    local_358 = 0.0;
    local_354 = 0.0;
    local_34c = 0.0;
    local_348 = 0.0;
    local_344 = 0.0;
    local_33c = *local_414;
    local_418 = (float *)local_414[1];
    local_3e8 = local_414[2];
    local_360 = 1.0;
    local_350 = 1.0;
    local_340 = 1.0;
    local_404 = (undefined4 *)local_404[1];
    local_2c4 = 0;
    if ((float)local_404 < 0.7) {
      local_2c4 = 0x40490fdb;
    }
    local_2cc = local_178;
    local_2c8 = local_174;
    local_414 = (float *)local_33c;
    local_338 = local_418;
    local_334 = local_3e8;
    FUN_004f11a0(&local_2cc);
    local_238[4] = local_3f4 * 0.7;
    local_2c0[7] = local_238[4];
    local_b8 = (float)local_414;
    local_b4 = local_418;
    local_2c0[2] = -0.4;
    local_2c0[5] = -0.4;
    local_2c0[0xb] = -0.4;
    local_21c = local_238[4] - local_3f4;
    local_b0[0] = local_3e8;
    local_1ec = -0.0 - local_3f4;
    local_214 = local_1ec * 0.7;
    local_148[0] = (undefined4 *)*puVar11;
    local_238[3] = local_238[4];
    local_2c0[6] = local_238[4];
    local_238[6] = local_238[4];
    local_28c = local_238[4];
    local_148[1] = local_404;
    local_238[2] = -0.099999994;
    local_238[5] = -0.099999994;
    local_2c0[8] = -0.099999994;
    local_20c = 0xbdcccccc;
    local_288 = 0xbdcccccc;
    local_148[2] = (undefined4 *)puVar11[2];
    local_418 = (float *)0x1;
    local_2c0[0] = 0.0;
    local_2c0[1] = 0.0;
    local_238[0] = 0.0;
    local_238[1] = local_3f4;
    local_2c0[3] = 0.0;
    local_2c0[4] = 0.0;
    local_218 = 0x3e4cccce;
    local_2c0[9] = 0.0;
    local_2c0[10] = 0.0;
    local_210 = local_238[4];
    local_2c0[0xc] = local_214;
    local_208 = local_214;
    local_204 = local_238[4] - local_3f4;
    local_200 = 0x3e4cccce;
    local_1e4 = local_3f4 * 0.8;
    local_284 = 0;
    local_280 = 0;
    local_1fc = 0;
    local_278 = 0;
    local_274 = 0;
    local_1f0 = 0;
    local_26c = 0;
    local_268 = 0;
    local_254 = 0;
    local_250 = 0;
    local_1e0 = local_3f4 * 0.5;
    local_260 = local_1e4;
    local_1d8 = local_1e4;
    local_1cc = local_1ec * 0.8;
    local_248 = local_1cc;
    local_1c0 = local_1cc;
    local_1f8 = local_3f4;
    local_414 = (float *)0x0;
    local_1d4 = local_1e0 - local_3f4;
    local_27c = 0xc0400000;
    local_1f4 = 0xc02ccccd;
    local_270 = 0xc0400000;
    local_1e8 = 0xc02ccccd;
    local_264 = 0xc0400000;
    local_1dc = 0xc02ccccd;
    local_28 = 7.291122046718358e-304;
    local_25c = local_1e0;
    local_258 = 0xc02ccccd;
    local_1d0 = 0xc019999a;
    local_20 = 0;
    local_24c = 0xc0400000;
    local_1c8 = local_1e0;
    local_1c4 = 0xc02ccccd;
    local_1f = 1;
    local_244 = local_1e0;
    local_240 = 0xc02ccccd;
    local_1bc = local_1e0 - local_3f4;
    local_1b8 = 0xc019999a;
    local_1e = 0;
    bVar3 = true;
    if (1 < *(int *)(local_408 + 0x100)) {
      iVar12 = 0;
      iVar6 = 0;
      do {
        if ((0x83 < iVar12) || (0x83 < iVar6)) break;
        if (bVar3) {
          fVar9 = *(float *)((int)local_2c0 + iVar12 + 4);
          fVar1 = *(float *)((int)local_2c0 + iVar12);
          fVar2 = *(float *)((int)local_2c0 + iVar12 + 8);
          local_39c = fVar9 * local_354 + fVar1 * local_360 + fVar2 * local_348 + local_33c;
          local_398 = fVar9 * local_350 + fVar1 * local_35c + fVar2 * local_344 + (float)local_338;
          local_394 = fVar9 * local_34c + fVar1 * local_358 + fVar2 * local_340 + local_334;
        }
        else {
          local_39c = *(float *)((int)local_2c0 + iVar12);
          local_398 = *(float *)((int)local_2c0 + iVar12 + 4);
          local_394 = *(float *)((int)local_2c0 + iVar12 + 8);
        }
        fVar9 = *(float *)((int)local_238 + iVar12);
        fVar1 = *(float *)((int)local_238 + iVar12 + 8);
        fVar2 = *(float *)((int)local_238 + iVar12 + 4);
        local_2f0 = fVar9 * local_360 + fVar2 * local_354 + fVar1 * local_348 + local_33c;
        local_2ec = fVar9 * local_35c + fVar2 * local_350 + fVar1 * local_344 + (float)local_338;
        local_2e8 = fVar9 * local_358 + fVar2 * local_34c + fVar1 * local_340 + local_334;
        bVar3 = true;
        cVar4 = FUN_0087c860(&local_39c,&local_2f0,2,local_3ec,&local_308,&local_2fc,&local_40d);
        if ((cVar4 != '\0') && (local_40d == '\0')) {
          if (0.0625 < (local_398 - local_304) * (local_398 - local_304) +
                       (local_39c - local_308) * (local_39c - local_308) +
                       (local_394 - local_300) * (local_394 - local_300)) {
            local_418 = (float *)((int)local_418 + 1);
            *(undefined4 *)((int)local_148 + iVar6 + 0xc) = local_2fc;
            *(undefined4 *)((int)local_148 + iVar6 + 0x10) = local_2f8;
            *(float *)((int)local_b0 + iVar6 + 4) = local_308;
            *(float *)((int)local_b0 + iVar6 + 8) = local_304;
            *(float *)((int)local_b0 + iVar6 + 0xc) = local_300;
            *(undefined4 *)((int)local_148 + iVar6 + 0x14) = local_2f4;
            iVar6 = iVar6 + 0xc;
          }
          if (*(char *)((int)&local_28 + (int)local_414) != '\0') {
            *(float *)((int)local_2c0 + iVar12 + 0xc) = local_308;
            *(float *)((int)local_2c0 + iVar12 + 0x10) = local_304;
            *(float *)((int)local_2c0 + iVar12 + 0x14) = local_300;
            bVar3 = false;
          }
        }
        local_414 = (float *)((int)local_414 + 1);
        iVar12 = iVar12 + 0xc;
      } while ((int)local_418 < *(int *)(local_408 + 0x100));
    }
    iVar12 = 0;
    if (0 < (int)local_418) {
      local_3ec = -0.0 - local_328;
      local_28 = (double)local_328 - (double)local_3ec;
      iVar13 = 0;
      local_414 = local_418;
      iVar6 = local_408;
      local_3e8 = local_3ec;
      do {
        local_3f4 = local_3ec;
        uVar5 = FUN_00487f60();
        local_324 = (float)uVar5 * DAT_0126e4b8 * (local_328 - local_3f4) + local_3f4;
        uVar5 = FUN_00487f60();
        local_31c = (float)((double)((float)uVar5 * DAT_0126e4b8) * local_28 + (double)local_3e8);
        local_418 = *(float **)(iVar6 + 0x114);
        local_404 = *(undefined4 **)(iVar6 + 0x118);
        uVar5 = FUN_00487f60();
        local_320 = (float)uVar5 * DAT_0126e4b8 * ((float)local_404 - (float)local_418) +
                    (float)local_418;
        if (iVar12 < local_318) {
          local_2d8 = *(undefined4 *)((int)local_148 + iVar13);
          local_2d4 = *(undefined4 *)((int)local_148 + iVar13 + 4);
          local_2d0 = *(undefined4 *)((int)local_148 + iVar13 + 8);
          local_3a8 = *(float *)((int)&local_b8 + iVar13);
          local_3a4 = *(float *)((int)local_b0 + iVar13 + -4);
          local_3a0 = *(float *)((int)local_b0 + iVar13);
          local_390 = 1.0;
          local_38c = 0.0;
          local_388 = 0.0;
          local_384 = 0.0;
          local_380 = 1.0;
          local_37c = 0.0;
          local_378 = 0.0;
          local_374 = 0.0;
          local_370 = 1.0;
          local_36c = 0.0;
          local_368 = 0.0;
          local_364 = 0.0;
          FUN_005294e0(&local_2d8,1,0,2);
          local_3a8 = local_320 * local_384 + local_324 * local_390 + local_31c * local_378 +
                      local_36c + local_3a8;
          local_3a4 = local_320 * local_380 + local_324 * local_38c + local_31c * local_374 +
                      local_368 + local_3a4;
          local_3a0 = local_320 * local_37c + local_324 * local_388 + local_31c * local_370 +
                      local_364 + local_3a0;
          if ((_DAT_012779a0 & 1) == 0) {
            _DAT_012779a0 = _DAT_012779a0 | 1;
            DAT_01277994 = 0;
            DAT_01277998 = 0;
            DAT_0127799c = 0;
          }
          local_30c = DAT_0127799c;
          uVar5 = FUN_00487f60();
          local_310 = (float)uVar5 * DAT_0126e4b8 * 6.2831855 - 3.1415927;
          local_400 = *(float *)(iVar6 + 0x120);
          uVar5 = FUN_00487f60();
          local_314 = (float)uVar5 * DAT_0126e4b8 * (local_400 - 0.0) + 0.0;
          local_3e0 = 1.0;
          local_3dc = 0.0;
          local_3d8 = 0.0;
          local_3d4 = 0.0;
          local_3d0 = 1.0;
          local_3cc = 0.0;
          local_3c8 = 0.0;
          local_3c4 = 0.0;
          local_3c0 = 1.0;
          local_3bc = 0.0;
          local_3b8 = 0.0;
          local_3b4 = 0.0;
          FUN_004f11a0(&local_314);
          local_1b0 = local_3dc * local_384 + local_3e0 * local_390 + local_3d8 * local_378;
          local_1a4 = local_3d0 * local_384 + local_3d4 * local_390 + local_3cc * local_378;
          local_198 = local_3c4 * local_384 + local_3c8 * local_390 + local_3c0 * local_378;
          local_18c = local_3b8 * local_384 + local_3bc * local_390 + local_3b4 * local_378 +
                      local_36c;
          local_1ac = local_3dc * local_380 + local_3e0 * local_38c + local_3d8 * local_374;
          local_1a0 = local_3d0 * local_380 + local_3d4 * local_38c + local_3cc * local_374;
          local_194 = local_3c4 * local_380 + local_3c8 * local_38c + local_3c0 * local_374;
          local_188 = local_3b8 * local_380 + local_3bc * local_38c + local_3b4 * local_374 +
                      local_368;
          local_1a8 = local_3dc * local_37c + local_3e0 * local_388 + local_3d8 * local_370;
          local_19c = local_3d0 * local_37c + local_3d4 * local_388 + local_3cc * local_370;
          local_190 = local_3c4 * local_37c + local_3c8 * local_388 + local_3c0 * local_370;
          local_184 = local_3b8 * local_37c + local_3bc * local_388 + local_3b4 * local_370 +
                      local_364;
          FUN_005cd520(&local_1b0);
          uVar15 = 0;
          puVar14 = local_154;
          pfVar7 = &local_3a8;
          iVar6 = local_40c;
          uVar10 = (**(code **)(*local_32c + 0x50))(pfVar7,puVar14,0,local_40c);
          FUN_00722800(local_3f8,uVar10,pfVar7,puVar14,uVar15,iVar6);
          iVar12 = iVar12 + 1;
          iVar6 = local_408;
        }
        iVar13 = iVar13 + 0xc;
        local_414 = (float *)((int)local_414 + -1);
      } while (local_414 != (float *)0x0);
    }
  }
  __security_check_cookie(local_14 ^ (uint)auStack_424);
  return;
}



// 0086dae0  sr::Strangle::vf33

void sr::Strangle::vf33(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *unaff_EBP;
  int *local_2c;
  int local_28;
  undefined **local_24;
  undefined **local_20;
  int local_1c;
  undefined **appuStack_14 [3];
  int iStack_8;
  
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28 != *(int *)(in_ECX + 0x38)) {
    local_2c = (int *)0x0;
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_20 = (undefined **)(&DAT_011e8cf0)[uVar2 * 2];
  local_1c = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_1c == *(int *)(in_ECX + 0x1c)) {
    local_24 = local_20;
  }
  else {
    local_24 = (undefined **)0x0;
  }
  (**(code **)(*param_1 + 0x21c))(local_2c);
  iVar1 = param_1[0xc9];
  if (*(int *)(in_ECX + 0xe8) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0xec) - *(int *)(in_ECX + 0xe8) >> 2;
  }
  if (iVar5 <= iVar1) {
    FUN_0086bfc0(iVar1 + 1,0);
  }
  piVar3 = *(int **)(*(int *)(in_ECX + 0xe8) + iVar1 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_004665d0(8,DAT_011e86d8);
    if (piVar3 == (int *)0x0) {
      std::exception::exception((exception *)&local_20,&PTR_s_bad_allocation_011046cc,1);
      local_20 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_20,(ThrowInfo *)&DAT_01050758);
    }
    *piVar3 = -1;
    piVar3[1] = -1;
    *piVar3 = 0;
    *(int **)(*(int *)(in_ECX + 0xe8) + iVar1 * 4) = piVar3;
  }
  *piVar3 = *piVar3 + 1;
  if (piVar3[1] == -1) {
    iVar5 = (**(code **)(*unaff_EBP + 0x2d0))
                      (~local_2c[4] & local_2c[0x21] | ~local_2c[0x21] & local_2c[4]);
    piVar3[1] = iVar5;
  }
  piVar3 = (int *)FUN_004665d0(8,DAT_011e86d8);
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)appuStack_14,&PTR_s_bad_allocation_011046cc,1);
    appuStack_14[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_14,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = 0;
  *piVar3 = param_1[1];
  piVar3[1] = iVar1;
  iVar1 = *(int *)(in_ECX + 0xdc);
  local_2c = piVar3;
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_2c);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  local_28 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  local_24 = (undefined **)(&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2];
  if (local_24 == (undefined **)param_1[0x18]) {
    uVar4 = local_28;
  }
  else {
    uVar4 = 0;
  }
  iStack_8 = (**(code **)(*param_1 + 0x124))(uVar4);
  iStack_8 = iStack_8 + 0x24;
  std::bad_alloc::ctor_dtor();
  return;
}



// 0086dd30  FUN_0086dd30

void FUN_0086dd30(void)

{
  if (DAT_01959cc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc8)(1);
  }
  DAT_01959cc8 = (undefined4 *)0x0;
  return;
}



// 0086dd50  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 0086dd70  sr::Gust::vf19
// (thunk/external - skipped)

// 0086dd80  sr::TreeOfLife::vf17

void sr::TreeOfLife::vf17(undefined4 param_1)

{
  Gust::vf17(param_1);
  return;
}



// 0086dd90  sr::Resurrection::vf1D
// (thunk/external - skipped)

// 0086df70  sr::TreeOfLife::vf01

void sr::TreeOfLife::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cc8);
  Magic::vf01(param_1,uVar1,param_3);
  return;
}



// 0086dfa0  Adept::Component::vf02
// (thunk/external - skipped)

// 0086dfb0  sr::TreeOfLife::vf32

void sr::TreeOfLife::vf32(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e605cb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar2 = FUN_004665d0(0xc0,DAT_011e86d8);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046ec,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    piVar3 = (int *)OrderFormProjectile::ctor_dtor
                              (param_1,1,in_ECX + 0x68,param_2,0,0,0,FUN_008d5e60);
    local_4 = 0xffffffff;
    FUN_008d1430(in_ECX,1,1);
    (**(code **)(*piVar3 + 8))(uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 0086e130  FUN_0086e130

undefined4 FUN_0086e130(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086e1b0  FUN_0086e1b0

void FUN_0086e1b0(void)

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



// 0086e2c0  sr::TreeOfLife::vf1C

void sr::TreeOfLife::vf1C(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if ((*(int *)(iVar2 + 0xf8) == DAT_01277b08) && (*(int *)(iVar2 + 0xfc) == DAT_01277b0c)) {
    return;
  }
  Gust::vf1C();
  return;
}



// 0086e330  sr::TreeOfLife::vf2F

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::TreeOfLife::vf2F(undefined4 *param_1,undefined4 param_2)

{
  uint3 uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Resurrection::vf2F(param_1,param_2);
  uVar3 = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    uVar3 = 0;
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    if ((_DAT_012779a0 & 1) == 0) {
      _DAT_012779a0 = _DAT_012779a0 | 1;
      DAT_01277994 = 0;
      DAT_01277998 = 0;
      DAT_0127799c = 0;
    }
    local_18 = DAT_01277994;
    local_14 = (float)DAT_01277998;
    local_10 = DAT_0127799c;
    uVar1 = FUN_00487f60();
    local_14 = (float)uVar1 * DAT_0126e4b8 * 6.2831855 - 3.1415927;
    uVar7 = 0xffffffff;
    local_c = *param_1;
    uVar6 = 0;
    puVar5 = &local_18;
    local_8 = param_1[1];
    puVar4 = &local_c;
    local_4 = param_1[2];
    uVar2 = (**(code **)(*in_ECX + 0x50))(puVar4,puVar5,0,0xffffffff);
    FUN_00722800(uVar3,uVar2,puVar4,puVar5,uVar6,uVar7);
  }
  return;
}



// 0086e480  sr::TreeOfLife::vf37

/* WARNING: Removing unreachable block (ram,0x0086e64d) */
/* WARNING: Removing unreachable block (ram,0x0086e65b) */

void sr::TreeOfLife::vf37(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  LONG LVar7;
  undefined4 uVar8;
  int *in_ECX;
  undefined4 uVar9;
  undefined4 uStack_20;
  undefined4 local_18;
  int local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60600;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  local_14 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_10 = (void *)(&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_10 == (void *)in_ECX[7]) {
    iVar4 = local_14;
  }
  else {
    iVar4 = 0;
  }
  piVar5 = (int *)FUN_004f2450(iVar4 + 0xf8,param_1,param_2,1);
  FUN_004e8df0(0xfd);
  (**(code **)(*piVar5 + 0xf0))(&local_18,uVar3);
  piVar2 = DAT_01279d80;
  iVar4 = DAT_01279278;
  local_18 = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  local_14 = (&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2];
  if (DAT_01279d80 != (int *)0x0) {
    iVar1 = piVar5[1];
    *(undefined4 *)(DAT_01279278 + 4) = 0x1b;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(short *)(iVar4 + 0x10) = (short)iVar1;
    (**(code **)(*piVar2 + 0x38))(iVar4);
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    puStack_8 = (undefined1 *)0x0;
    FUN_00467320(L"tree");
    puStack_8._0_1_ = 1;
    uVar6 = FUN_004f1460();
    FUN_005c7e50((int)register0x00000010 + -0x24,&uStack_20,uVar6);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((uStack_20 != 0) && (LVar7 = InterlockedDecrement((LONG *)(uStack_20 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_20 + -4,DAT_011e86d8);
    }
    iVar4 = (int)register0x00000010 + -0x24;
    (**(code **)(*piVar5 + 0x28))(iVar4);
    uVar6 = FUN_0071ea70();
    uVar9 = 1;
    uVar8 = (**(code **)(*in_ECX + 0x50))(piVar5,1);
    std::bad_alloc::ctor_dtor(uVar6,uVar8,uVar9,iVar4);
  }
  ExceptionList = local_10;
  return;
}



// 0086e690  sr::TreeOfLife::vf38

void sr::TreeOfLife::vf38(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = (&DAT_011e8cf0)[(param_1[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[7] & 0xffffU) * 2] != param_1[7]) {
    uVar2 = 0;
  }
  if ((param_1 != (int *)0x0) && (cVar1 = FUN_008dc880(uVar2), cVar1 != '\0')) {
    (**(code **)(*param_1 + 0x1d4))(0);
  }
  return;
}



// 0086e750  FUN_0086e750

void FUN_0086e750(void)

{
  int in_ECX;
  
  FUN_0086e1b0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0086e770  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60629;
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



// 0086e860  FUN_0086e860

void FUN_0086e860(int param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != '\0') {
    FUN_008dd180();
  }
  piVar5 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar5 == *(int **)(in_ECX + 0xdc)) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)piVar5[2];
    iVar2 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *puVar1) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) break;
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)*(int *)(in_ECX + 0xdc)) {
      return;
    }
  }
  uVar3 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar4 = (int *)0x0;
  }
  (**(code **)(*piVar4 + 0x2d4))(puVar1[1]);
  if (piVar5 == *(int **)(in_ECX + 0xdc)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar1,DAT_011e86d8);
  }
  *(int *)piVar5[1] = *piVar5;
  *(int *)(*piVar5 + 4) = piVar5[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar5,DAT_011e86d8);
}



// 0086e990  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046ec,1);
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



// 0086e9f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046ec,1);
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



// 0086ea60  sr::TreeOfLife::vf34

void sr::TreeOfLife::vf34(undefined4 param_1)

{
  FUN_0086e860(param_1,1);
  return;
}



// 0086ea70  sr::TreeOfLife::vf2B

void sr::TreeOfLife::vf2B(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  
  Gust::vf2B(param_1);
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    FUN_0086e860(param_1,1);
    return;
  }
  uVar1 = FUN_0071ea70();
  uVar3 = 0;
  uVar2 = (**(code **)(*in_ECX + 0x50))(param_1,0);
  std::bad_alloc::ctor_dtor(uVar1,uVar2,param_1,uVar3);
  return;
}



// 0086ead0  sr::TreeOfLife::vf2C

void sr::TreeOfLife::vf2C(undefined4 param_1)

{
  Gust::vf2C(param_1);
  FUN_0086e860(param_1,0);
  return;
}



// 0086eaf0  FUN_0086eaf0

void FUN_0086eaf0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0086eb10  FUN_0086eb10

void FUN_0086eb10(void)

{
  int in_ECX;
  
  FUN_0086e1b0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0086eb70  sr::TreeOfLife::ctor_dtor

void sr::TreeOfLife::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60658;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Magic::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x37] = uVar2;
  in_ECX[0x38] = 0;
  ExceptionList = local_c;
  return;
}



// 0086ec10  sr::TreeOfLife::ctor_dtor

void sr::TreeOfLife::ctor_dtor(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  piVar1 = *(int **)in_ECX[0x37];
  if (piVar1 != (int *)in_ECX[0x37]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1[2],DAT_011e86d8);
  }
  piVar1 = (int *)in_ECX[0x37];
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(undefined4 *)(in_ECX[0x37] + 4) = in_ECX[0x37];
  in_ECX[0x38] = 0;
  if (iVar2 == in_ECX[0x37]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x37],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar2,DAT_011e86d8);
}



// 0086ece0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e606a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::TreeOfLife");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cc8 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959cfc,0x11,0x6f,0,&DAT_00f57ad4,0,0,&LAB_0086ebe0);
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



// 0086ede0  sr::TreeOfLife::vf00

void sr::TreeOfLife::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0086ee10  sr::TreeOfLife::vf35

int sr::TreeOfLife::vf35(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int local_10;
  
  iVar2 = param_1;
  piVar5 = (int *)**(int **)(in_ECX + 0xdc);
  local_10 = 0;
  if (piVar5 == *(int **)(in_ECX + 0xdc)) {
    return 0;
  }
  do {
    uVar4 = *(uint *)piVar5[2] & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)piVar5[2]) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
      iVar1 = *(int *)(iVar2 + 4);
      param_1 = *(undefined4 *)((&DAT_011e8cf0)[uVar4 * 2] + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      local_10 = local_10 + 1;
      *(int *)(iVar1 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)*(int *)(in_ECX + 0xdc));
  return local_10;
}



// 0086eee0  sr::TreeOfLife::vf33

void sr::TreeOfLife::vf33(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  int in_ECX;
  int unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_82 [2];
  int *local_80;
  int local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  undefined **appuStack_68 [3];
  undefined1 auStack_5c [48];
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e606c8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_80 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_7c = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_7c != *(int *)(in_ECX + 0x38)) {
    local_80 = (int *)0x0;
  }
  piVar3 = local_80;
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_70 = (&DAT_011e8cf0)[uVar1 * 2];
  local_6c = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_6c == *(int *)(in_ECX + 0x1c)) {
    local_74 = local_70;
  }
  else {
    local_74 = 0;
  }
  (**(code **)(*param_1 + 0x21c))(local_80);
  iVar2 = (**(code **)(*piVar3 + 0x2d0))
                    (~*(uint *)(local_7c + 0x10) & *(uint *)(local_7c + 0x84) |
                     ~*(uint *)(local_7c + 0x84) & *(uint *)(local_7c + 0x10));
  piVar3 = (int *)FUN_004665d0(8,DAT_011e86d8);
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)appuStack_68,&PTR_s_bad_allocation_011046ec,1);
    appuStack_68[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_68,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = 0;
  *piVar3 = param_1[1];
  piVar3[1] = iVar2;
  iVar2 = *(int *)(in_ECX + 0xdc);
  local_80 = piVar3;
  local_80 = (int *)std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_80);
  std::length_error::ctor_dtor(1);
  *(int **)(iVar2 + 4) = local_80;
  *(int **)local_80[1] = local_80;
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar2 = (**(code **)(*param_1 + 0x8c))(auStack_5c);
  uStack_78 = *(undefined4 *)(iVar2 + 0x24);
  local_74 = *(undefined4 *)(iVar2 + 0x28);
  local_70 = *(undefined4 *)(iVar2 + 0x2c);
  iVar2 = FUN_0058ceb0(&uStack_78,0,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0058ceb0(&uStack_78,0x3f800000,0);
  }
  FUN_00467320(&DAT_00f0d35c);
  uVar13 = 0;
  puVar12 = auStack_82 + -6;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0xffffffff;
  uVar8 = 0;
  uVar7 = 0xffffffff;
  uVar6 = 0;
  uVar5 = 0x20;
  uStack_24 = 0;
  FUN_008a3160(0x20,unaff_EDI,0,0xffffffff,0,0xffffffff,0,0,iVar2,puVar12,0);
  FUN_008ab490(uVar5,unaff_EDI,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,iVar2,puVar12,uVar13);
  if ((unaff_EBX != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
  }
  ExceptionList = pvStack_2c;
  return;
}



// 0086f140  FUN_0086f140

void FUN_0086f140(void)

{
  if (DAT_01959ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ccc)(1);
  }
  DAT_01959ccc = (undefined4 *)0x0;
  return;
}



// 0086f210  sr::Hearing::vf00

void sr::Hearing::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Tech::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0086f240  sr::Hearing::vf01

void sr::Hearing::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959ccc);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 0086f270  Adept::Component::vf02
// (thunk/external - skipped)

// 0086f280  FUN_0086f280

undefined4 FUN_0086f280(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086f2d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60714;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110470c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Hearing");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ccc = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x93,0,&DAT_00f57bf8,0,0,&LAB_0086f180);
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



// 0086f3d0  sr::Hearing::vf16

void sr::Hearing::vf16(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int in_ECX;
  int *piVar15;
  float10 fVar16;
  undefined4 local_64;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e60738;
  local_14 = ExceptionList;
  uVar9 = DAT_01106d90 ^ (int)register0x00000010 - 0x70U;
  ExceptionList = &local_14;
  AntiMagicTech::vf16(param_1);
  uVar10 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_64 = (&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_64 = 0;
  }
  uVar10 = *(uint *)(in_ECX + 0x28) & 0xffff;
  piVar15 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(in_ECX + 0x28)) {
    piVar15 = (int *)0x0;
  }
  cVar8 = FUN_007afa30(uVar9);
  if (cVar8 != '\0') {
    uVar11 = FUN_006fd750();
    cVar8 = FUN_008dc7e0(uVar11);
    iVar7 = DAT_01277b18;
    if (cVar8 == '\0') {
      local_c = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01277b18 + 0xc));
      iVar2 = **(int **)(iVar7 + 4);
      iVar13 = *(int *)(iVar7 + 4);
      while (iVar2 != iVar13) {
        uVar9 = *(uint *)(iVar2 + 0x10) & 0xffff;
        piVar3 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
        if (((((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(iVar2 + 0x10)) && (piVar3 != (int *)0x0)) &&
            (cVar8 = FUN_00488ca0(DAT_019579e8), cVar8 != '\0')) && (piVar3 != piVar15)) {
          uVar11 = FUN_006fd750();
          (**(code **)(*piVar3 + 0x118))();
          cVar8 = FUN_007ab1a0(uVar11);
          if ((cVar8 == '\0') && (cVar8 = FUN_008dc7e0(uVar11), cVar8 == '\0')) {
            uVar11 = FUN_004a8f00();
            uVar12 = FUN_004a8ec0(uVar11);
            cVar8 = FUN_004a8f40(uVar12,uVar11);
            if (cVar8 == '\0') {
              iVar13 = FUN_004ce200();
              iVar14 = FUN_004ce200();
              fVar1 = *(float *)(local_64 + 0xb8);
              fVar4 = *(float *)(iVar14 + 0xb4) - *(float *)(iVar13 + 0xb4);
              fVar5 = *(float *)(iVar14 + 0xb8) - *(float *)(iVar13 + 0xb8);
              fVar6 = *(float *)(iVar14 + 0xbc) - *(float *)(iVar13 + 0xbc);
              fVar16 = (float10)FUN_004a9020();
              if (fVar16 < (float10)(fVar1 * fVar1)) {
                fStack_30 = *(float *)(iVar13 + 0x94) * fVar5 + fVar4 * *(float *)(iVar13 + 0x90) +
                            *(float *)(iVar13 + 0x98) * fVar6;
                fStack_2c = *(float *)(iVar13 + 0xa0) * fVar5 + *(float *)(iVar13 + 0x9c) * fVar4 +
                            *(float *)(iVar13 + 0xa4) * fVar6;
                fStack_28 = *(float *)(iVar13 + 0xac) * fVar5 + *(float *)(iVar13 + 0xa8) * fVar4 +
                            *(float *)(iVar13 + 0xb0) * fVar6;
                FUN_00598270(&fStack_30);
                cVar8 = FUN_004e9f30(piVar3 + 0x20);
                if (cVar8 == '\0') {
                  FUN_004e9f90(piVar3 + 0x20);
                }
              }
            }
          }
        }
        FUN_004b6820();
        iVar13 = *(int *)(iVar7 + 4);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar7 + 0xc));
    }
  }
  ExceptionList = local_14;
  return;
}



// 0086f7e0  FUN_0086f7e0

void FUN_0086f7e0(void)

{
  if (DAT_01959cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd0)(1);
  }
  DAT_01959cd0 = (undefined4 *)0x0;
  return;
}



// 0086f810  sr::Vision::vf17

void sr::Vision::vf17(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x60) = uVar1;
  return;
}



// 0086f820  FUN_0086f820

float10 FUN_0086f820(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 200);
  if (fVar1 <= param_2) {
    fVar1 = *(float *)(param_1 + 0xcc);
    if (fVar1 <= param_2) {
      if (*(float *)(param_1 + 0xd0) <= param_2) {
        return (float10)0;
      }
      fVar2 = *(float *)(param_1 + 0xd0) - fVar1;
      if (0.0 < fVar2) {
        return (float10)(1.0 - (param_2 - fVar1) / fVar2);
      }
    }
  }
  else if (0.0 < fVar1) {
    return (float10)(param_2 / fVar1);
  }
  return (float10)1;
}



// 0086fb40  sr::Vision::vf01

void sr::Vision::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cd0);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 0086fb70  Adept::Component::vf02
// (thunk/external - skipped)

// 0086fbc0  FUN_0086fbc0

void FUN_0086fbc0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 0086fbe0  FUN_0086fbe0

undefined4 FUN_0086fbe0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086fc30  FUN_0086fc30

undefined4 FUN_0086fc30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086fd10  FUN_0086fd10

void FUN_0086fd10(void)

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



// 0086fdd0  FUN_0086fdd0

void FUN_0086fdd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 0086fdf0  sr::Vision::vf15

void sr::Vision::vf15(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  
  iVar1 = param_1;
  uVar3 = *(uint *)(in_ECX + 0x84) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x84)) {
    iVar5 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x28) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x28)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
       ) && (iVar5 != 0)) &&
     ((piVar4 = (int *)FUN_0071eac0(), piVar4 != (int *)0x0 &&
      (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')))) {
    FUN_007c5910(iVar5);
  }
  Reflexes::vf15(param_1);
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  param_1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    param_1 = 0;
  }
  uVar3 = *(uint *)(iVar1 + 0xf90) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar1 + 0xf90)) && (piVar4 != (int *)0x0)) &&
      ((cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0' &&
       (cVar2 = (**(code **)(*piVar4 + 0x4c))(), cVar2 != '\0')))) &&
     ((*(int *)(param_1 + 0xa0) != DAT_01277b08 || (*(int *)(param_1 + 0xa4) != DAT_01277b0c)))) {
    if (iVar5 == 0) {
      iVar5 = Connect::ParamErrorBase::ctor_dtor(param_1 + 0xa0,piVar4);
      FUN_0086fbc0(iVar5);
      if (iVar5 == 0) {
        return;
      }
    }
    piVar4 = (int *)FUN_0071eac0();
    if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) {
      FUN_007c9540(iVar5);
    }
  }
  return;
}



// 0086ffe0  sr::Vision::vf2E

void sr::Vision::vf2E(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x84) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x84)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_009098f0();
    return;
  }
  return;
}



// 00870040  sr::Vision::vf2F

void sr::Vision::vf2F(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x84) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x84)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_00909910();
    return;
  }
  return;
}



// 008700a0  FUN_008700a0

void FUN_008700a0(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  int local_54;
  float local_44;
  int iStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  if ((*(int *)(param_2 + 0x1c) == 0) || (*(int *)(param_2 + 0x1c) == 0xe)) {
    local_44 = 0.0;
    iVar4 = FUN_0071e760(&local_44);
    if ((iVar4 != 0) &&
       ((iVar4 = FUN_007d5e30(0xe), iVar4 != 0 &&
        (cVar3 = FUN_00488ca0(DAT_01959cd0), cVar3 != '\0')))) {
      iVar5 = FUN_0086fc30();
      fVar11 = **(float **)(iVar4 + 0x5c);
      if (fVar11 != 0.0) {
        iVar6 = FUN_004ce200();
        local_3c = *(float *)(iVar6 + 0xb4);
        local_38 = *(float *)(iVar6 + 0xb8);
        local_34 = *(float *)(iVar6 + 0xbc);
        iVar6 = FUN_007e0f80();
        FUN_00546280(iVar6,0x18);
        local_44 = (float)*(double *)(DAT_0126deec + 0x30);
        local_30 = 1.0;
        local_2c = 1.0;
        local_28 = 1.0;
        local_24 = 1.0;
        local_18 = *(float *)(iVar5 + 0x160) * local_44;
        local_20 = 0.0;
        local_1c = 1.0;
        local_14 = 0;
        if (iVar6 != 0) {
          fVar1 = (float)*(ushort *)(iVar6 + 0x5c) / (float)*(ushort *)(iVar6 + 0x5e);
          local_30 = 0.5 / (float)*(ushort *)(iVar6 + 0x5c);
          local_2c = 0.5 / (float)*(ushort *)(iVar6 + 0x5e);
          local_28 = 800.0 / ((float)*(ushort *)(iVar6 + 0x5e) * fVar1);
          local_24 = 450.0 / (float)*(ushort *)(iVar6 + 0x5e);
          local_44 = local_44 / *(float *)(iVar5 + 0x164);
          fVar10 = (float10)_CIfmod();
          local_44 = (float)fVar10;
          fVar10 = (float10)w_floor(local_44);
          local_1c = 1.0 / fVar1;
          local_20 = (float)(fVar10 / (float10)fVar1);
        }
        iVar6 = FUN_005583f0(param_2);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0x1c) = 10;
          FUN_005525d0(param_1,0x117,&local_30);
          FUN_005525d0(param_1,0x118,&local_20);
          FUN_00554150(param_1);
          if (0 < (int)fVar11) {
            local_54 = 0;
            local_44 = fVar11;
            do {
              iVar9 = *(int *)(*(int *)(iVar4 + 0x5c) + 8) + local_54;
              iStack_40 = FUN_0071ea70();
              if (iStack_40 != 0) {
                iVar7 = FUN_004ce200();
                fVar11 = local_3c - *(float *)(iVar7 + 0xb4);
                fVar1 = local_38 - *(float *)(iVar7 + 0xb8);
                fVar2 = local_34 - *(float *)(iVar7 + 0xbc);
                fVar11 = fVar11 * fVar11 + fVar1 * fVar1 + fVar2 * fVar2;
                if (fVar11 <= *(float *)(iVar5 + 0xb8) * *(float *)(iVar5 + 0xb8)) {
                  fVar11 = 1.0 - (fVar11 - *(float *)(iVar5 + 0xc0)) * *(float *)(iVar5 + 0xc4);
                  if (0.0 <= fVar11) {
                    if (1.0 < fVar11) {
                      fVar11 = 1.0;
                    }
                  }
                  else {
                    fVar11 = 0.0;
                  }
                  fVar11 = *(float *)(iVar9 + 8) * fVar11;
                  if (0.0 < fVar11) {
                    uVar12 = 0x15;
                    uVar8 = FUN_007e0fb0(*(undefined4 *)(iVar9 + 4));
                    FUN_0055cbf0(uVar8,uVar12);
                    uVar12 = 0x16;
                    uVar8 = FUN_007e1040(*(undefined4 *)(iVar9 + 4));
                    FUN_0055cbf0(uVar8,uVar12);
                    uVar12 = 0x17;
                    uVar8 = FUN_007e10d0(*(undefined4 *)(iVar9 + 4));
                    FUN_0055cbf0(uVar8,uVar12);
                    cVar3 = FUN_00488ca0(DAT_01279334);
                    if (cVar3 != '\0') {
                      *(float *)(iVar7 + 0x1dc) = fVar11;
                    }
                    FUN_00555780(iVar7,iVar6);
                    iVar9 = FUN_0093f060();
                    if ((iVar9 != 0) && (iVar9 = FUN_0071eb40(), iVar9 != 0)) {
                      iVar9 = FUN_004ce200();
                      cVar3 = FUN_00488ca0(DAT_01279334);
                      if (cVar3 != '\0') {
                        *(float *)(iVar9 + 0x1dc) = fVar11;
                      }
                      FUN_00555780(iVar9,iVar6);
                    }
                  }
                }
              }
              local_54 = local_54 + 0xc;
              local_44 = (float)((int)local_44 + -1);
            } while (local_44 != 0.0);
          }
        }
      }
    }
  }
  return;
}



// 008705e0  FUN_008705e0

void FUN_008705e0(void)

{
  int in_ECX;
  
  FUN_0086fd10();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00870600  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60769;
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



// 00870720  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110472c,1);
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



// 00870780  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110472c,1);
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



// 008708d0  FUN_008708d0

void FUN_008708d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008708f0  FUN_008708f0

void FUN_008708f0(void)

{
  int in_ECX;
  
  FUN_0086fd10();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00870a80  FUN_00870a80

int FUN_00870a80(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar3 = *in_ECX;
  iVar6 = iVar3 + 1;
  if (in_ECX[1] < iVar6) {
    in_ECX[1] = iVar6;
  }
  if ((in_ECX[3] < iVar6) && (uVar1 = in_ECX[1], uVar1 != in_ECX[3])) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    pvVar2 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,0xc,uVar1,(_func_void_ptr_void_ptr *)&LAB_0086fad0);
    }
    if (in_ECX[2] != 0) {
      iVar6 = in_ECX[3];
      if (iVar3 < in_ECX[3]) {
        iVar6 = iVar3;
      }
      if (iVar6 != 0) {
        puVar4 = (undefined4 *)((int)pvVar2 + iVar6 * 0xc + 8);
        do {
          puVar5 = puVar4 + -3;
          iVar3 = in_ECX[2] + (-8 - (int)pvVar2);
          puVar4[-5] = *(undefined4 *)(iVar3 + (int)puVar5);
          iVar6 = iVar6 + -1;
          puVar4[-4] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
          *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
          puVar4 = puVar5;
        } while (iVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = (int)pvVar2;
    in_ECX[3] = uVar1;
  }
  *in_ECX = iVar3 + 1;
  puVar4 = (undefined4 *)(in_ECX[2] + iVar3 * 0xc);
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  return iVar3;
}



// 00870ba0  sr::Vision::ctor_dtor

void sr::Vision::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60798;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Tech::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x14] = uVar2;
  in_ECX[0x15] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x17] = in_ECX + 0x19;
  in_ECX[0x16] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x18] = in_ECX + 0x1d;
  ExceptionList = local_c;
  return;
}



// 00870c70  sr::Vision::ctor_dtor

void sr::Vision::ctor_dtor(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e607e9;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0x21] & 0xffff) * 2];
  local_4 = 3;
  if (((&DAT_011e8cf4)[(in_ECX[0x21] & 0xffff) * 2] == in_ECX[0x21]) && (piVar1 != (int *)0x0)) {
    FUN_0071ea70(uVar3);
    piVar4 = (int *)FUN_0071eac0();
    if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) {
      FUN_007c5910(piVar1);
    }
    (**(code **)(*piVar1 + 0x1c))();
  }
  if (in_ECX[0x1f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x1f],DAT_011e86d8);
  }
  if (in_ECX[0x1b] == 0) {
    FUN_0086fd10();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x14],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x1b],DAT_011e86d8);
}



// 00870da0  FUN_00870da0

void FUN_00870da0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 *puVar8;
  undefined4 *puVar7;
  int iVar9;
  undefined4 local_c;
  
  iVar9 = param_2;
  param_2 = param_2 + 0x80;
  cVar4 = FUN_004e9f30(param_2);
  if (cVar4 == '\0') {
    cVar4 = FUN_004e9f90(param_2);
    if (cVar4 == '\0') {
      FUN_004e9ec0(param_2);
      param_2 = 2;
    }
    else {
      param_2 = 0;
    }
  }
  else {
    param_2 = 1;
  }
  if (iVar9 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(iVar9 + 4);
  }
  piVar1 = *(int **)(in_ECX + 0x60);
  iVar2 = *piVar1;
  iVar9 = iVar2 + 1;
  if (piVar1[1] < iVar9) {
    piVar1[1] = iVar9;
  }
  if ((piVar1[3] < iVar9) && (uVar3 = piVar1[1], uVar3 != piVar1[3])) {
    if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1[2],DAT_011e86d8);
    }
    pvVar5 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar3 * 0xc >> 0x20) != 0) |
                                (uint)((ulonglong)uVar3 * 0xc),&DAT_011e86e0);
    if (pvVar5 == (void *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar5,0xc,uVar3,(_func_void_ptr_void_ptr *)&LAB_0086fad0);
    }
    if (piVar1[2] != 0) {
      iVar9 = piVar1[3];
      if (iVar2 < piVar1[3]) {
        iVar9 = iVar2;
      }
      if (iVar9 != 0) {
        puVar7 = (undefined4 *)((int)pvVar5 + iVar9 * 0xc + 8);
        do {
          puVar8 = puVar7 + -3;
          puVar6 = (undefined4 *)((int)puVar8 + piVar1[2] + (-8 - (int)pvVar5));
          iVar9 = iVar9 + -1;
          puVar7[-5] = *puVar6;
          puVar7[-4] = puVar6[1];
          *puVar8 = puVar6[2];
          puVar7 = puVar8;
        } while (iVar9 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1[2],DAT_011e86d8);
    }
    piVar1[2] = (int)pvVar5;
    piVar1[3] = uVar3;
  }
  *piVar1 = iVar2 + 1;
  puVar7 = (undefined4 *)(piVar1[2] + iVar2 * 0xc);
  *puVar7 = local_c;
  puVar7[1] = param_2;
  puVar7[2] = param_4;
  return;
}



// 00870f70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60834;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110472c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Vision");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cd0 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x90,0,&DAT_00f57ce4,0,0,&LAB_00870c40);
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



// 00871070  sr::Vision::vf00

void sr::Vision::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008710a0  sr::Vision::vf26

void sr::Vision::vf26(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined **local_c [3];
  
  Reflexes::vf26(param_1);
  puVar2 = (undefined4 *)FUN_004665d0(0xc,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110472c,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  iVar1 = *(int *)(in_ECX + 0x50);
  param_1 = puVar2;
  param_1 = (undefined4 *)std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(undefined4 **)(iVar1 + 4) = param_1;
  **(int **)((int)param_1 + 4) = (int)param_1;
  puVar2[2] = *(undefined4 *)(in_ECX + 0x58);
  *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + 1;
  *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
  return;
}



// 00871160  sr::Vision::vf16

void sr::Vision::vf16(float param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int in_ECX;
  undefined4 *puVar16;
  undefined4 *puVar15;
  int iVar17;
  int extraout_EDX;
  int *piVar18;
  float10 fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  code *pcVar23;
  undefined1 auStack_8a [2];
  int local_88;
  void *local_78;
  float fStack_74;
  float local_70;
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60863;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_8a + -0x12);
  ExceptionList = &local_c;
  AntiMagicTech::vf16(param_1);
  uVar8 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_88 = (&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_88 = 0;
  }
  uVar8 = *(uint *)(in_ECX + 0x28) & 0xffff;
  piVar18 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(in_ECX + 0x28)) {
    piVar18 = (int *)0x0;
  }
  iVar17 = (&DAT_011e8cf0)[(piVar18[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(piVar18[0x18] & 0xffffU) * 2] != piVar18[0x18]) {
    iVar17 = 0;
  }
  local_48 = *(float *)(iVar17 + 0xb4);
  piVar10 = *(int **)(in_ECX + 0x60);
  local_44 = *(float *)(iVar17 + 0xb8);
  local_40 = *(float *)(iVar17 + 0xbc);
  if (piVar10[1] < 0) {
    piVar10[1] = 0;
  }
  if (piVar10[3] < 0) {
    uVar8 = piVar10[1];
    iVar17 = *piVar10;
    if (uVar8 != piVar10[3]) {
      if ((int)uVar8 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar10[2],DAT_011e86d8);
      }
      local_78 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar8 * 0xc >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar8 * 0xc),&DAT_011e86e0,uVar7);
      if (local_78 == (void *)0x0) {
        local_78 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(local_78,0xc,uVar8,(_func_void_ptr_void_ptr *)&LAB_0086fad0);
      }
      if (piVar10[2] != 0) {
        if (piVar10[3] <= iVar17) {
          iVar17 = piVar10[3];
        }
        if (iVar17 != 0) {
          puVar15 = (undefined4 *)((int)local_78 + iVar17 * 0xc + 8);
          do {
            puVar16 = puVar15 + -3;
            puVar9 = (undefined4 *)((int)puVar16 + piVar10[2] + (-8 - (int)local_78));
            iVar17 = iVar17 + -1;
            puVar15[-5] = *puVar9;
            puVar15[-4] = puVar9[1];
            *puVar16 = puVar9[2];
            puVar15 = puVar16;
          } while (iVar17 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar10[2],DAT_011e86d8);
      }
      piVar10[2] = (int)local_78;
      piVar10[3] = uVar8;
    }
  }
  *piVar10 = 0;
  piVar10 = (int *)**(int **)(in_ECX + 0x50);
  if (piVar10 != *(int **)(in_ECX + 0x50)) {
    do {
      puVar15 = (undefined4 *)piVar10[2];
      *puVar15 = puVar15[1];
      fVar2 = *(float *)(local_88 + 0xbc) * param_1 + (float)puVar15[1];
      puVar15[1] = fVar2;
      piVar14 = (int *)*piVar10;
      if (*(float *)(local_88 + 0xb8) < fVar2 - *(float *)(local_88 + 0xd0)) {
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -1;
        if (piVar10 == *(int **)(in_ECX + 0x50)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(puVar15,DAT_011e86d8);
        }
        *(int *)piVar10[1] = *piVar10;
        *(int *)(*piVar10 + 4) = piVar10[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar10,DAT_011e86d8);
      }
      piVar10 = piVar14;
    } while (piVar14 != (int *)*(int *)(in_ECX + 0x50));
  }
  uVar11 = (&DAT_011e8cf0)[(piVar18[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(piVar18[7] & 0xffffU) * 2] != piVar18[7]) {
    uVar11 = 0;
  }
  cVar4 = FUN_008dc7e0(uVar11);
  if ((((cVar4 == '\0') && (cVar4 = FUN_007d8ca0(0xe), cVar4 != '\0')) &&
      ((float)piVar18[0x261] <= 0.05)) && (cVar4 = FUN_009403a0(), cVar4 == '\0')) {
    local_58 = 0;
    local_5c = 0;
    local_4 = 0;
    w_EnterCriticalSection(&local_5c);
    if (local_58 != *(int *)(local_5c + 4)) {
      do {
        piVar10 = (int *)FUN_004807b0();
        if (((piVar10 != (int *)0x0) && (cVar4 = FUN_00488ca0(DAT_019579e8), cVar4 != '\0')) &&
           (piVar10 != piVar18)) {
          uVar11 = FUN_006fd750();
          cVar4 = FUN_007ab1a0(uVar11);
          if (((cVar4 == '\0') && (cVar4 = FUN_0096b9c0(uVar11), cVar4 == '\0')) &&
             (cVar4 = (**(code **)(*piVar10 + 0x9c))(), cVar4 == '\0')) {
            iVar17 = FUN_004ce200();
            iVar12 = iVar17 + 0x90;
            fStack_3c = *(float *)(iVar17 + 0xb4) - local_48;
            fStack_38 = *(float *)(iVar17 + 0xb8) - local_44;
            fStack_34 = *(float *)(iVar17 + 0xbc) - local_40;
            fVar19 = (float10)w__CIsqrt();
            fVar2 = (float)fVar19;
            (**(code **)(*piVar10 + 0x124))(0);
            fStack_74 = 0.0;
            cVar4 = FUN_007d83e0(0xe);
            if ((((cVar4 != '\0') && (cVar4 = FUN_004e9f30(piVar10 + 0x20), cVar4 != '\0')) &&
                (iVar17 = FUN_007d5e30(0xe), *(char *)(iVar17 + 0x2c) != '\0')) &&
               ((piVar14 = (int *)**(int **)(iVar17 + 0x50), piVar14 != *(int **)(iVar17 + 0x50) &&
                (fVar1 = *(float *)(piVar14[2] + 4), fVar2 < fVar1)))) {
              fVar19 = (float10)FUN_0086f820(local_88,fVar1 - fVar2);
              fStack_74 = (float)fVar19;
            }
            local_78 = (void *)0x0;
            local_70 = 0.0;
            if ((*(char *)(in_ECX + 0x2c) != '\0') &&
               (piVar14 = (int *)**(int **)(in_ECX + 0x50), piVar14 != *(int **)(in_ECX + 0x50))) {
              do {
                pfVar3 = (float *)piVar14[2];
                piVar14 = (int *)*piVar14;
                cVar4 = FUN_007d8130();
                cVar5 = FUN_007d8130();
                fVar1 = *(float *)(local_88 + 0xd8);
                cVar6 = FUN_007aab70();
                if ((fVar2 < pfVar3[1]) && (cVar6 == '\0' && (fVar2 < fVar1 || cVar5 == '\0'))) {
                  if (*pfVar3 <= fVar2) {
                    cVar5 = FUN_004afad0(&DAT_01277b08);
                    if (cVar5 != '\0') {
                      cVar5 = FUN_004e9f30(piVar10 + 0x20);
                      if (cVar5 != '\0') {
                        iVar17 = std::bad_alloc::ctor_dtor(0x100);
                        local_4._0_1_ = 1;
                        if (iVar17 == 0) {
                          piVar14 = (int *)0x0;
                        }
                        else {
                          pcVar23 = FUN_007fc340;
                          uVar22 = 0;
                          uVar21 = 0;
                          uVar20 = 0;
                          uVar13 = 3;
                          uVar11 = FUN_00611c90(auStack_60);
                          piVar14 = (int *)OrderFormsrEvent::ctor_dtor
                                                     (local_88 + 0xe0,uVar11,uVar13,uVar20,iVar12,
                                                      uVar21,uVar22,pcVar23);
                        }
                        iVar17 = *piVar14;
                        local_4 = (uint)local_4._1_3_ << 8;
                        uVar11 = (**(code **)(*piVar10 + 0x98))(piVar10,piVar10,0,0,0,0,1,0);
                        (**(code **)(iVar17 + 0x18))(uVar11);
                        pcVar23 = *(code **)(*piVar14 + 8);
                        piVar14[0x21] = piVar18[0x20];
                        (*pcVar23)();
                      }
                    }
                  }
                  fVar19 = (float10)FUN_0086f820(local_88,pfVar3[1] - fVar2);
                  local_78 = (void *)(float)fVar19;
                  if (cVar4 != '\0') {
                    local_70 = *(float *)(extraout_EDX + 0xdc) * (float)local_78;
                    goto LAB_0087171d;
                  }
                  break;
                }
              } while (piVar14 != (int *)*(int *)(in_ECX + 0x50));
              local_70 = (float)local_78;
            }
LAB_0087171d:
            if (local_70 < fStack_74) {
              local_70 = fStack_74;
            }
            if (0.0 < local_70) {
              iVar17 = FUN_0071eac0();
              if (iVar17 != 0) {
                FUN_007ab420(&fStack_24);
                FUN_0077d520(auStack_18);
                FUN_007ab420(&fStack_30);
                fStack_54 = fStack_30 - fStack_24;
                fStack_50 = fStack_2c - fStack_20;
                fStack_4c = fStack_28 - fStack_1c;
                uVar11 = FUN_004a8f00();
                uVar13 = FUN_004a8ec0(uVar11);
                cVar4 = FUN_004a8f40(uVar13,uVar11);
                if (cVar4 == '\0') {
                  fVar1 = 1.0 / SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 +
                                     fStack_4c * fStack_4c);
                  fStack_54 = fStack_54 * fVar1;
                  fStack_50 = fStack_50 * fVar1;
                  fStack_4c = fStack_4c * fVar1;
                }
                else {
                  fStack_54 = 0.0;
                  fStack_50 = 0.0;
                  fStack_4c = 1.0;
                }
                fVar19 = (float10)FUN_004f88b0(auStack_18);
                if (((float10)0.707106781 < fVar19) && (fVar2 < *(float *)(local_88 + 0xb8))) {
                  FUN_007820f0(piVar10,fVar2,*(undefined4 *)(local_88 + 0xd4));
                }
              }
              FUN_00870da0(piVar18,piVar10,fVar2,local_70);
            }
          }
        }
        FUN_004b6820();
      } while (local_58 != *(int *)(local_5c + 4));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_5c + 0xc));
  }
  ExceptionList = local_c;
  return;
}



// 00871ac0  FUN_00871ac0

void FUN_00871ac0(void)

{
  if (DAT_01959cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd4)(1);
  }
  DAT_01959cd4 = (undefined4 *)0x0;
  return;
}



// 00871b60  sr::Zoom::vf00

void sr::Zoom::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Tech::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00871b90  sr::Zoom::vf01

void sr::Zoom::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cd4);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 00871bc0  Adept::Component::vf02
// (thunk/external - skipped)

// 00871bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e608b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104748,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Zoom");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cd4 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x6b,0,&DAT_00f57dd8,0,0,&LAB_00871b00);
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



// 00871d00  FUN_00871d00

void FUN_00871d00(void)

{
  if (DAT_01959cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd8)(1);
  }
  DAT_01959cd8 = (undefined4 *)0x0;
  return;
}



// 00871d60  sr::SmartlinkPrimitive::vf0E

float10 sr::SmartlinkPrimitive::vf0E(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 200);
}



// 00871d90  sr::SmartlinkPrimitive::ctor_dtor

undefined4 * sr::SmartlinkPrimitive::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0xe0,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00565470(DAT_01959cd8);
  *puVar1 = vftable;
  *(undefined1 *)((int)puVar1 + 0xcd) = 0;
  *(undefined1 *)(puVar1 + 0x33) = 0;
  return puVar1;
}



// 00871de0  sr::SmartlinkPrimitive::vf0F

undefined4 sr::SmartlinkPrimitive::vf0F(void)

{
  return 0;
}



// 00871df0  sr::SmartlinkPrimitive::vf17

undefined1 sr::SmartlinkPrimitive::vf17(void)

{
  return 1;
}



// 00871e20  sr::SmartlinkPrimitive::vf00

void sr::SmartlinkPrimitive::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_00565250();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00871e50  sr::SmartlinkPrimitive::vf01

void sr::SmartlinkPrimitive::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959cd8);
  FUN_00565060(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_0049ce70(in_ECX + 0xd8,0);
  }
  return;
}



// 00871eb0  thunk_FUN_00565160
// (thunk/external - skipped)

// 00871ec0  FUN_00871ec0

void FUN_00871ec0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_1;
  *(undefined4 *)(in_ECX + 0xdc) = param_2;
  FUN_0049ce70((undefined4 *)(in_ECX + 0xd8),0);
  return;
}



// 00871f00  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e608f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104764,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::SmartlinkPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279b18,0x11,0x185,0xb,&DAT_00f57ec0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = sr::SmartlinkPrimitive::ctor_dtor;
  DAT_01959cd8 = puVar1;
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



// 00872000  sr::SmartlinkPrimitive::vf12

void sr::SmartlinkPrimitive::vf12(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  iVar1 = (&DAT_011e8cf0)[(in_ECX[0x35] & 0xffffU) * 2];
  if (((((&DAT_011e8cf4)[(in_ECX[0x35] & 0xffffU) * 2] == in_ECX[0x35]) && (iVar1 != 0)) &&
      (iVar3 = FUN_0055fc70(param_1,param_2), iVar3 != 0)) &&
     (cVar2 = FUN_0055e760(param_1,param_2), cVar2 != '\0')) {
    uVar4 = FUN_00560770(param_1,param_2);
    (**(code **)(*in_ECX + 0x54))(param_1,param_2,iVar1,uVar4);
  }
  return;
}



// 008720a0  sr::SmartlinkPrimitive::vf13

void sr::SmartlinkPrimitive::vf13(undefined4 param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  int *piStack_b8;
  short *local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float *pfStack_a4;
  float *local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 *local_94;
  float *local_90;
  undefined4 local_8c;
  float local_88;
  int iStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  short *psStack_78;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_40;
  float fStack_30;
  float fStack_20;
  float fStack_10;
  
  local_b4 = (short *)0x0;
  iVar5 = FUN_00553f30(param_1,0x123);
  if (iVar5 != 0) {
    FUN_0057f6c0(param_1,&local_b4);
  }
  local_9c = (undefined4 *)0x0;
  iVar5 = FUN_00553f30(param_1,0x120);
  if (iVar5 != 0) {
    FUN_0057f6a0(param_1,&local_9c);
  }
  local_a0 = (float *)0x0;
  iVar5 = FUN_00553f30(param_1,0x121);
  if (iVar5 != 0) {
    FUN_0057f6a0(param_1,&local_a0);
  }
  local_98 = 0;
  iVar5 = FUN_00553f30(param_1,0x122);
  if (iVar5 != 0) {
    FUN_0057f6a0(param_1,&local_98);
  }
  local_94 = (undefined4 *)0x0;
  iVar5 = FUN_00553f30(param_1,0x12d);
  if (iVar5 != 0) {
    FUN_0057f6a0(param_1,&local_94);
  }
  local_8c = 0;
  iVar5 = FUN_00553f30(param_1,0x12e);
  if (iVar5 != 0) {
    FUN_0057f6a0(param_1,&local_8c);
  }
  local_90 = (float *)0x0;
  iVar5 = FUN_00553f30(param_1,0x12f);
  if (iVar5 != 0) {
    FUN_0057f6a0(param_1,&local_90);
  }
  sVar4 = *local_b4;
  uVar6 = *(uint *)(*(int *)(param_2 + 0x3c) + 0x70) & 0xffff;
  iVar5 = 0;
  if ((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(param_2 + 0x3c) + 0x70)) {
    iVar5 = (&DAT_011e8cf0)[uVar6 * 2];
  }
  FUN_00562db0(param_2,param_3,&local_88);
  uVar6 = *(uint *)(iVar5 + 0x40) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  uVar6 = (&DAT_011e8cf4)[uVar6 * 2];
  if (uVar6 != *(uint *)(iVar5 + 0x40)) {
    iVar7 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  FUN_00563510(param_1,local_8c,param_2,sVar4 * 6,param_3,4,uVar6 & 0xffff,&iStack_84,0x1c);
  if (iStack_84 != 0) {
    iVar5 = *piStack_b8;
    local_b4 = (short *)(*local_90 / 6.2831855);
    fStack_80 = (float)iVar5;
    local_88 = 6.2831855 / fStack_80;
    fStack_80 = 1.0 / fStack_80;
    uStack_7c = *local_94;
    fVar1 = *local_a0;
    fVar2 = *pfStack_a4;
    fVar9 = (float10)_CIcos();
    fStack_ac = (float)fVar9;
    fVar9 = (float10)_CIsin();
    iVar7 = 0;
    fStack_b0 = (float)fVar9;
    if (0 < iVar5) {
      puVar8 = (undefined4 *)(iStack_84 + 0x14);
      do {
        psStack_78 = (short *)(fStack_80 + (float)local_b4);
        fVar9 = (float10)_CIcos();
        fVar3 = (float)fVar9;
        fStack_a8 = fVar3;
        fVar9 = (float10)_CIsin();
        fStack_a8 = (float)fVar9;
        fStack_68 = fVar1 * fVar3;
        fStack_64 = fStack_a8 * fVar1;
        fStack_40 = (float)local_b4 * fVar1;
        fStack_30 = (float)psStack_78 * fVar1;
        fStack_5c = fVar2 * fVar3;
        uStack_54 = *local_9c;
        fStack_58 = fStack_a8 * fVar2;
        fStack_20 = (float)psStack_78 * fVar2;
        fStack_50 = fStack_ac * fVar2;
        fStack_4c = fStack_b0 * fVar2;
        fStack_10 = (float)local_b4 * fVar2;
        puVar8[-5] = fStack_ac * fVar1;
        puVar8[-4] = fStack_b0 * fVar1;
        puVar8[-3] = 0;
        puVar8[-1] = fStack_40;
        puVar8[1] = fVar1;
        puVar8[-2] = uStack_7c;
        *puVar8 = 0x3f800000;
        puVar8[2] = fStack_68;
        puVar8[3] = fStack_64;
        puVar8[4] = 0;
        puVar8[8] = fVar1;
        puVar8[6] = fStack_30;
        puVar8[7] = 0x3f800000;
        puVar8[5] = uStack_7c;
        puVar8[9] = fStack_5c;
        puVar8[10] = fStack_58;
        puVar8[0xb] = uStack_54;
        puVar8[0xc] = uStack_7c;
        puVar8[0xd] = fStack_20;
        puVar8[0xe] = 0;
        puVar8[0xf] = fVar2;
        puVar8[0x10] = fStack_ac * fVar1;
        puVar8[0x11] = fStack_b0 * fVar1;
        puVar8[0x12] = 0;
        puVar8[0x16] = fVar1;
        puVar8[0x14] = fStack_40;
        puVar8[0x13] = uStack_7c;
        puVar8[0x15] = 0x3f800000;
        puVar8[0x17] = fStack_5c;
        puVar8[0x18] = fStack_58;
        puVar8[0x19] = uStack_54;
        puVar8[0x1a] = uStack_7c;
        puVar8[0x1b] = fStack_20;
        puVar8[0x1c] = 0;
        puVar8[0x1d] = fVar2;
        puVar8[0x1e] = fStack_50;
        puVar8[0x1f] = fStack_4c;
        puVar8[0x20] = uStack_54;
        puVar8[0x22] = fStack_10;
        puVar8[0x21] = uStack_7c;
        puVar8[0x23] = 0;
        puVar8[0x24] = fVar2;
        iVar7 = iVar7 + 1;
        puVar8 = puVar8 + 0x2a;
        local_b4 = psStack_78;
        fStack_b0 = fStack_a8;
        fStack_ac = fVar3;
        uStack_48 = uStack_54;
      } while (iVar7 < *piStack_b8);
    }
    FUN_00562860(param_2);
  }
  return;
}



// 008726b0  sr::SmartlinkPrimitive::vf18

void sr::SmartlinkPrimitive::vf18(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd4)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (piVar2 = (int *)FUN_00510430(), piVar2 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0087270c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x38))();
    return;
  }
  return;
}



// 00872720  FUN_00872720

void FUN_00872720(void)

{
  if (DAT_01959cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cdc)(1);
  }
  DAT_01959cdc = (undefined4 *)0x0;
  return;
}



// 00872750  sr::SmartlinkElement::vf0E

void sr::SmartlinkElement::vf0E(void)

{
  return;
}



// 00872760  sr::SmartlinkElement::vf0F

void sr::SmartlinkElement::vf0F(void)

{
  return;
}



// 00872770  sr::SmartlinkElement::vf01

void sr::SmartlinkElement::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cdc);
  FUN_00565a20(param_1,uVar1,param_3);
  return;
}



// 008727a0  thunk_FUN_00565b80
// (thunk/external - skipped)

// 008727c0  thunk_FUN_00402cf0
// (thunk/external - skipped)

// 008727d0  FUN_008727d0

undefined4 FUN_008727d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00872830  thunk_FUN_00402cf0
// (thunk/external - skipped)

// 00872840  FUN_00872840

undefined4 FUN_00872840(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00872890  sr::SmartlinkElement::ctor_dtor

void sr::SmartlinkElement::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e60926;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  thunk_FUN_00402cf0(uVar1);
  local_4 = local_4 & 0xffffff00;
  thunk_FUN_00402cf0();
  local_4 = 0xffffffff;
  FUN_00565ae0();
  ExceptionList = local_c;
  return;
}



// 00872910  sr::SmartlinkElement::vf1D

void sr::SmartlinkElement::vf1D(int param_1,undefined4 param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
  uVar5 = *(uint *)(in_ECX + 0x15c) & 0xffff;
  iVar8 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x15c)) {
    iVar8 = 0;
  }
  if ((*(uint *)(in_ECX + 0x84) & 0x400) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = 1 < *(int *)(param_1 + 0x224);
  }
  fVar3 = (1.0 - *(float *)(in_ECX + 0x150)) * *(float *)(iVar8 + 0xe8) +
          *(float *)(iVar8 + 0xf0) * *(float *)(in_ECX + 0x150);
  fVar10 = (float10)_CIsin();
  fVar1 = *(float *)(in_ECX + 0x160);
  fVar11 = (float10)_CIfmod();
  fVar12 = (float10)_CIfmod();
  iVar6 = FUN_005583f0(param_2);
  if ((((((iVar6 != 0) && (cVar4 = FUN_005530a0(param_1,in_ECX + 0x90,bVar2), cVar4 != '\0')) &&
        (iVar7 = FUN_00552a50(param_1,0x12d,(float)fVar11), iVar7 != 0)) &&
       ((iVar7 = FUN_00552a50(param_1,0x12e,(float)fVar12), iVar7 != 0 &&
        (iVar8 = FUN_00552ab0(param_1,0x123,*(undefined4 *)(iVar8 + 0xe4)), iVar8 != 0)))) &&
      ((iVar8 = FUN_00552a50(param_1,0x120,fVar3), iVar8 != 0 &&
       ((iVar8 = FUN_00552a50(param_1,0x121,(float)fVar10 * fVar1 + fVar3), iVar8 != 0 &&
        (iVar8 = FUN_00552a50(param_1,0x122,*(undefined4 *)(in_ECX + 0x160)), iVar8 != 0)))))) &&
     (iVar8 = FUN_00552a50(param_1,0x12f,*(undefined4 *)(in_ECX + 0x154)), iVar8 != 0)) {
    piVar9 = (int *)FUN_008727d0();
    FUN_00554150(param_1);
    (**(code **)(*piVar9 + 0x48))(param_1,iVar6);
  }
  return;
}



// 00872bd0  sr::SmartlinkElement::ctor_dtor

void sr::SmartlinkElement::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60974;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  FUN_00565850(param_1);
  *in_ECX = vftable;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  local_4 = 2;
  uVar2 = SmartlinkPrimitive::ctor_dtor(4,uVar1);
  FUN_0047c770(uVar2);
  in_ECX[0x58] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  ExceptionList = local_c;
  return;
}



// 00872c70  sr::SmartlinkElement::vf00

void sr::SmartlinkElement::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00872ca0  FUN_00872ca0

undefined4 FUN_00872ca0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x170,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::SmartlinkElement::ctor_dtor(DAT_01959cdc);
  return uVar2;
}



// 00872cd0  FUN_00872cd0

void FUN_00872cd0(int param_1)

{
  FUN_0047c770(param_1);
  FUN_00871ec0(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
  return;
}



// 00872d50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e609b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110478c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::SmartlinkElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279b34,0x11,0x183,0,&DAT_00f57f60);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = FUN_00872ca0;
  DAT_01959cdc = puVar1;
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



// 00872e70  FUN_00872e70

void FUN_00872e70(void)

{
  if (DAT_01959ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce0)(1);
  }
  DAT_01959ce0 = (undefined4 *)0x0;
  return;
}



// 00872e90  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00872ec0  FUN_00872ec0

void FUN_00872ec0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  in_ECX[6] = *param_3;
  in_ECX[7] = param_3[1];
  in_ECX[8] = param_3[2];
  in_ECX[9] = *param_4;
  in_ECX[10] = param_4[1];
  in_ECX[0xb] = param_4[2];
  return;
}



// 00872f50  sr::Smartlink::vf01

void sr::Smartlink::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959ce0);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 00872f80  Adept::Component::vf02
// (thunk/external - skipped)

// 00872f90  FUN_00872f90

void FUN_00872f90(void)

{
  int in_ECX;
  
  FUN_007fb8d0(1);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// 00873000  FUN_00873000

undefined4 FUN_00873000(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00873050  FUN_00873050

undefined4 FUN_00873050(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008730d0  sr::Smartlink::vf15

void sr::Smartlink::vf15(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e609d8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  Reflexes::vf15(param_1);
  if (piVar1 != (int *)0x0) {
    iVar4 = FUN_00873050(uVar3);
    param_1 = *(int **)(iVar4 + 0xe0);
    if (param_1 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)param_1 + -4));
    }
    local_4 = 0;
    cVar2 = FUN_00466df0();
    if (cVar2 == '\0') {
      iVar4 = (**(code **)(*piVar1 + 0x1ac))(&param_1);
      if (iVar4 == 0) {
        in_ECX[0x1d] = 0;
      }
      else {
        in_ECX[0x1d] = *(int *)(iVar4 + 4);
      }
    }
    cVar2 = FUN_007d8ca0(0x10);
    if (cVar2 != '\0') {
      (**(code **)(*in_ECX + 0xa0))(0);
    }
    if (param_1 != (int *)0x0) {
      LVar5 = InterlockedDecrement((LONG *)((int)param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)param_1 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 008731c0  sr::Smartlink::vf16

void sr::Smartlink::vf16(float param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float fVar4;
  
  AntiMagicTech::vf16(param_1);
  uVar2 = *(uint *)(in_ECX + 0x4c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x4c)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    fVar4 = param_1 * 5.0 + *(float *)(in_ECX + 0x78);
  }
  else {
    fVar4 = *(float *)(in_ECX + 0x78) - param_1;
  }
  *(float *)(in_ECX + 0x78) = fVar4;
  fVar1 = 0.0;
  if ((fVar4 < 0.0) || (fVar1 = 1.0, 1.0 < fVar4)) {
    fVar4 = fVar1;
  }
  *(float *)(in_ECX + 0x78) = fVar4;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  *(float *)(in_ECX + 0x7c) =
       ((1.0 - *(float *)(in_ECX + 0x78)) * *(float *)(iVar3 + 0xf8) +
       *(float *)(iVar3 + 0xfc) * *(float *)(in_ECX + 0x78)) * param_1 + *(float *)(in_ECX + 0x7c);
  uVar2 = *(uint *)(in_ECX + 0x70) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x70)) && (iVar3 != 0)) {
    *(undefined4 *)(iVar3 + 0x150) = *(undefined4 *)(in_ECX + 0x78);
    *(undefined4 *)(iVar3 + 0x154) = *(undefined4 *)(in_ECX + 0x7c);
  }
  return;
}



// 00873360  sr::Smartlink::vf2A

void sr::Smartlink::vf2A(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    FUN_0093f770();
    AntiMagicTech::vf2A(param_1);
  }
  return;
}



// 008733d0  FUN_008733d0

void FUN_008733d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int unaff_EDI;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined1 auStack_e2 [13];
  char local_d5;
  int local_d4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [12];
  void *pvStack_44;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60a0e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_d4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_d4 = 0;
  }
  if ((*(int *)(local_d4 + 0x110) != DAT_01277b08) || (*(int *)(local_d4 + 0x114) != DAT_01277b0c))
  {
    pcVar11 = (char *)(in_ECX + 0x60);
    iVar3 = FUN_007ac840(DAT_01106d90 ^ (uint)(auStack_e2 + -0xe));
    if ((iVar3 == 0) && (*pcVar11 == '\0')) {
      piVar4 = (int *)FUN_0071ea70();
      piVar5 = (int *)FUN_0071eac0();
      if (piVar5 == (int *)0x0) {
        local_d5 = '\0';
      }
      else {
        local_d5 = (**(code **)(*piVar5 + 0xec))();
      }
      iVar3 = FUN_0082fc80();
      if (((local_d5 == '\0') && (iVar3 != 0)) &&
         (cVar1 = FUN_00488ca0(DAT_01279334), cVar1 != '\0')) {
        FUN_0077d520(auStack_90);
        uVar6 = FUN_00518210();
        FUN_004ceb80(uVar6);
        FUN_005294e0(auStack_90,1,2,0);
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_9c = *(undefined4 *)(local_d4 + 0x118);
        uStack_98 = *(undefined4 *)(local_d4 + 0x11c);
        uStack_94 = *(undefined4 *)(local_d4 + 0x120);
        uStack_c0 = 0x3f800000;
        uStack_b0 = 0x3f800000;
        uStack_a0 = 0x3f800000;
        thunk_FUN_00404230(&uStack_c0);
        iVar7 = std::bad_alloc::ctor_dtor(0x100);
        uStack_14 = 0;
        if (iVar7 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          pcVar13 = FUN_007fc340;
          uVar12 = 0;
          puVar10 = auStack_80;
          uVar9 = 0;
          uVar8 = 3;
          uVar6 = FUN_00611c90(auStack_84);
          piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (local_d4 + 0x110,uVar6,uVar8,uVar9,puVar10,pcVar11,uVar12,
                                     pcVar13);
        }
        iVar7 = *piVar5;
        uStack_14 = 0xffffffff;
        uVar6 = (**(code **)(*piVar4 + 0x98))(piVar4,piVar4,0,iVar3,0,0,1,auStack_50);
        (**(code **)(iVar7 + 0x18))(uVar6);
        pcVar13 = *(code **)(*piVar5 + 0x24);
        piVar5[0x21] = piVar4[0x20];
        (*pcVar13)(&uStack_b4);
        (**(code **)(*piVar5 + 8))();
        *(undefined1 *)(unaff_EDI + 0x6c) = 1;
        ExceptionList = pvStack_44;
        return;
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x6c) = 1;
  ExceptionList = local_1c;
  return;
}



// 008736b0  FUN_008736b0

void FUN_008736b0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_16 [6];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60a3b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  if (param_1 == 0) {
    FUN_007fb8d0(1);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    iVar3 = FUN_0071ea70(uVar2);
    if (param_1 != iVar3) {
      iVar3 = in_ECX + 0x54;
      FUN_007fb8d0(1);
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 4);
      FUN_0071ea70(uVar2);
      cVar1 = FUN_004e9f30((int *)(param_1 + 0x80));
      if (cVar1 != '\0') {
        piVar4 = (int *)FUN_0071eac0();
        if (piVar4 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar4 + 0xec))();
          if (cVar1 != '\0') {
            iVar5 = FUN_00873050();
            if ((*(int *)(iVar5 + 0x108) != DAT_01277b08) ||
               (*(int *)(iVar5 + 0x10c) != DAT_01277b0c)) {
              iVar6 = FUN_004ce200();
              iVar6 = iVar6 + 0x90;
              iVar7 = std::bad_alloc::ctor_dtor(0x100);
              piVar4 = (int *)0x0;
              uStack_4 = 0;
              if (iVar7 != 0) {
                pcVar12 = FUN_007fc340;
                uVar11 = 0;
                uVar10 = 0;
                uVar9 = 3;
                uVar8 = FUN_00611c90(auStack_10);
                piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                          (iVar5 + 0x108,uVar8,uVar9,uVar10,iVar6,iVar3,uVar11,
                                           pcVar12);
              }
              piVar4[0x21] = *(int *)(param_1 + 0x80);
              uStack_4 = 0xffffffff;
              (**(code **)(*piVar4 + 8))();
            }
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00873820  FUN_00873820

void FUN_00873820(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x4e8);
  return;
}



// 00873880  sr::Smartlink::ctor_dtor

void sr::Smartlink::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e60a7e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  FUN_007fb8d0(1);
  in_ECX[0x13] = 0;
  if (((&DAT_011e8cf4)[(in_ECX[0x1c] & 0xffff) * 2] == in_ECX[0x1c]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x1c] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x1c] & 0xffff) * 2] + 0x1c))(uVar1);
  }
  local_4._0_1_ = 1;
  if (*(char *)(in_ECX + 0x18) == '\0') {
    piVar2 = (int *)FUN_006a4f30();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      in_ECX[0x1a] = 0;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x18) = 0;
    if ((int *)in_ECX[0x19] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x19] + 4))();
      in_ECX[0x19] = 0;
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (*(char *)(in_ECX + 0x15) == '\0') {
    piVar2 = (int *)FUN_006a4f30();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      in_ECX[0x17] = 0;
    }
  }
  else {
    *(char *)(in_ECX + 0x15) = '\0';
    if ((int *)in_ECX[0x16] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x16] + 4))();
      in_ECX[0x16] = 0;
    }
  }
  local_4 = 0xffffffff;
  Tech::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 008739a0  sr::Smartlink::vf30

void sr::Smartlink::vf30(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xa0))(0);
  return;
}



// 008739b0  sr::Smartlink::vf26

void sr::Smartlink::vf26(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  Reflexes::vf26(param_1);
  FUN_008733d0();
  uVar2 = *(uint *)(param_1 + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0xf90)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    piVar3 = (int *)FUN_0071eac0();
    cVar1 = (**(code **)(*piVar3 + 0x4c))();
    if (cVar1 != '\0') {
      FUN_0093f770();
      FUN_00711ce0(1);
    }
  }
  return;
}



// 00873ac0  sr::Smartlink::vf00

void sr::Smartlink::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00873b60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60ac4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011047b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Smartlink");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ce0 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0xd1,0,&DAT_00f58024,0,0,&LAB_00873af0);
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



// 00873c60  FUN_00873c60

void FUN_00873c60(char param_1)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x68) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x68)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    if (param_1 == '\0') {
      FUN_006a4cf0();
    }
    else {
      FUN_006a5b40();
    }
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    piVar2 = (int *)FUN_006a4f30();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
    }
  }
  *(undefined1 *)(in_ECX + 0x6c) = 0;
  return;
}



// 00873cf0  sr::Smartlink::vf17

void sr::Smartlink::vf17(void)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  undefined1 auStack_122 [6];
  int *piStack_11c;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  int iStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined *local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [44];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60af6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Reflexes::vf17(DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  uVar4 = *(uint *)(in_ECX + 0x70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x70)) || ((&DAT_011e8cf0)[uVar4 * 2] == 0))
  {
    FUN_00872ca0(4);
    local_b4 = &DAT_01277ba4;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
    local_14 = 0;
    piVar5 = (int *)FUN_004cae70();
    iVar10 = *piVar5;
    iVar6 = (**(code **)(iVar10 + 0x90))();
    (**(code **)(iVar10 + 0x8c))(iVar6 + 1);
    (**(code **)(*piVar5 + 0x38))(piStack_11c);
    (**(code **)(*piStack_11c + 0x5c))(0xffffffff);
    uVar7 = FUN_00873050();
    FUN_00872cd0(uVar7);
    *(int *)(in_ECX + 0x70) = piStack_11c[1];
    local_14 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  }
  uVar4 = *(uint *)(in_ECX + 0x28) & 0xffff;
  iVar10 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x28)) {
    iVar10 = 0;
  }
  uVar4 = *(uint *)(iVar10 + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar10 + 0xf90)) &&
     ((int *)(&DAT_011e8cf0)[uVar4 * 2] != (int *)0x0)) {
    cVar3 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar4 * 2] + 0xec))();
  }
  else {
    cVar3 = '\0';
  }
  if ((*(char *)(in_ECX + 0x2c) == '\0') || (cVar3 != '\0')) {
    uVar4 = *(uint *)(in_ECX + 0x70) & 0xffff;
    piVar5 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)(in_ECX + 0x70)) && (piVar5 != (int *)0x0)) {
      pcVar2 = *(code **)(*piVar5 + 0x6c);
      piVar5[0x21] = piVar5[0x21] | 0x18;
      (*pcVar2)();
    }
LAB_0087486f:
    ExceptionList = local_1c;
    return;
  }
  iVar6 = FUN_0093f060();
  if ((iVar6 == 0) || (iVar6 = FUN_0071eb40(), iVar6 == 0)) goto LAB_0087486f;
  FUN_004f11a0(iVar10 + 0x3b8);
  pfVar8 = (float *)FUN_0053d3b0();
  fStack_f4 = fStack_b0 * *pfVar8 + fStack_a4 * pfVar8[1] + fStack_98 * pfVar8[2];
  fStack_f0 = fStack_ac * *pfVar8 + fStack_a0 * pfVar8[1] + fStack_94 * pfVar8[2];
  fStack_ec = fStack_a8 * *pfVar8 + fStack_9c * pfVar8[1] + fStack_90 * pfVar8[2];
  if (*(char *)(in_ECX + 0x6c) == '\0') {
    FUN_008733d0();
  }
  iVar6 = FUN_0082fc80();
  if (iVar6 == 0) {
    FUN_006a4fd0();
    iVar6 = FUN_00528510(auStack_50);
  }
  else {
    iVar6 = FUN_00518210();
  }
  fStack_10c = *(float *)(iVar6 + 0x24);
  fStack_108 = *(float *)(iVar6 + 0x28);
  fStack_104 = *(float *)(iVar6 + 0x2c);
  iVar6 = FUN_00873050();
  fVar1 = *(float *)(iVar6 + 0x120);
  fStack_10c = fVar1 * fStack_f4 + fStack_10c;
  fStack_108 = fStack_f0 * fVar1 + fStack_108;
  fStack_104 = fStack_ec * fVar1 + fStack_104;
  iVar6 = FUN_0071ea70();
  if (iVar6 != 0) {
    FUN_007ab420(&fStack_c0);
    fStack_c0 = fStack_c0 - fStack_10c;
    fStack_bc = fStack_bc - fStack_108;
    fStack_b8 = fStack_b8 - fStack_104;
    fStack_ec = 1.0 / SQRT(fStack_bc * fStack_bc + fStack_c0 * fStack_c0 + fStack_b8 * fStack_b8);
    fStack_f4 = fStack_ec * fStack_c0;
    fStack_f0 = fStack_bc * fStack_ec;
    fStack_ec = fStack_b8 * fStack_ec;
  }
  iStack_e8 = 0;
  FUN_00bbb5b0();
  local_14 = 1;
  FUN_00890e90(&fStack_10c,&fStack_f4,*(undefined2 *)(iVar10 + 4),&fStack_cc,&iStack_e8,2,0x42700000
               ,0,0);
  if (iStack_e8 != 0) {
    cVar3 = FUN_00488ca0(DAT_019579e8);
    iVar10 = iStack_e8;
    if (cVar3 != '\0') {
      uVar7 = FUN_006fd750();
      cVar3 = FUN_007ab1a0(uVar7);
      if ((cVar3 == '\0') && (cVar3 = FUN_007d8130(), cVar3 == '\0')) {
        FUN_008736b0(iVar10);
      }
      goto LAB_0087427b;
    }
  }
  FUN_007fb8d0(1);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
LAB_0087427b:
  local_14 = 0xffffffff;
  w_InterlockedExchangeAdd();
  fStack_100 = fStack_cc - fStack_10c;
  fStack_fc = fStack_c8 - fStack_108;
  fStack_f8 = fStack_c4 - fStack_104;
  uVar7 = FUN_004a8f00();
  uVar9 = FUN_004a8ec0(uVar7);
  cVar3 = FUN_004a8f40(uVar9,uVar7);
  if (cVar3 == '\0') {
  }
  else {
    fStack_100 = fStack_f4;
    fStack_fc = fStack_f0;
    fStack_f8 = fStack_ec;
  }
  fVar1 = 1.0 / SQRT(fStack_fc * fStack_fc + fStack_100 * fStack_100 + fStack_f8 * fStack_f8);
  fStack_100 = fVar1 * fStack_100;
  fStack_fc = fStack_fc * fVar1;
  fStack_f8 = fStack_f8 * fVar1;
  pfVar8 = (float *)FUN_0053d440();
  if (ABS(ABS(pfVar8[1] * fStack_fc + *pfVar8 * fStack_100 + pfVar8[2] * fStack_f8) - 1.0) <= 0.05)
  {
    pfVar8 = (float *)FUN_007f6010();
    fStack_e4 = pfVar8[2] * fStack_fc - pfVar8[1] * fStack_f8;
    fStack_e0 = *pfVar8 * fStack_f8 - pfVar8[2] * fStack_100;
    fStack_dc = pfVar8[1] * fStack_100 - *pfVar8 * fStack_fc;
    fVar1 = 1.0 / SQRT(fStack_e4 * fStack_e4 + fStack_e0 * fStack_e0 + fStack_dc * fStack_dc);
    fStack_e4 = fVar1 * fStack_e4;
    fStack_e0 = fStack_e0 * fVar1;
    fStack_dc = fStack_dc * fVar1;
    fStack_d8 = fStack_e0 * fStack_f8 - fStack_dc * fStack_fc;
    fStack_d4 = fStack_dc * fStack_100 - fStack_f8 * fStack_e4;
    fStack_d0 = fStack_fc * fStack_e4 - fStack_e0 * fStack_100;
  }
  else {
    pfVar8 = (float *)FUN_0053d440();
    fStack_d8 = pfVar8[1] * fStack_f8 - pfVar8[2] * fStack_fc;
    fStack_d4 = pfVar8[2] * fStack_100 - *pfVar8 * fStack_f8;
    fStack_d0 = *pfVar8 * fStack_fc - pfVar8[1] * fStack_100;
    fVar1 = 1.0 / SQRT(fStack_d8 * fStack_d8 + fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0);
    fStack_d8 = fVar1 * fStack_d8;
    fStack_d4 = fStack_d4 * fVar1;
    fStack_d0 = fStack_d0 * fVar1;
    fStack_e4 = fStack_d0 * fStack_fc - fStack_d4 * fStack_f8;
    fStack_e0 = fStack_f8 * fStack_d8 - fStack_d0 * fStack_100;
    fStack_dc = fStack_d4 * fStack_100 - fStack_fc * fStack_d8;
  }
  FUN_00872ec0(&fStack_d8,&fStack_e4,&fStack_100,&fStack_10c);
  piVar5 = (int *)FUN_00873000();
  (**(code **)(*piVar5 + 0x58))(auStack_80);
  piVar5[0x21] = piVar5[0x21] & 0xfffffff7U | 0x10;
  pcVar2 = *(code **)(*piVar5 + 0x6c);
  piVar5[0x58] = (int)piStack_11c;
  (*pcVar2)();
  (**(code **)(*piVar5 + 0x5c))(0xffffffff);
  ExceptionList = pvStack_24;
  return;
}



// 00874890  sr::Smartlink::vf27

void sr::Smartlink::vf27(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  
  Reflexes::vf27(param_1);
  FUN_007fb8d0(1);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  FUN_00873c60(0);
  uVar2 = *(uint *)(param_1 + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0xf90)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    piVar3 = (int *)FUN_0071eac0();
    cVar1 = (**(code **)(*piVar3 + 0x4c))();
    if (cVar1 != '\0') {
      FUN_0093f770();
      FUN_00711ce0(0);
    }
  }
  return;
}



// 00874930  FUN_00874930

void FUN_00874930(void)

{
  if (DAT_01959ce4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce4)(1);
  }
  DAT_01959ce4 = (undefined4 *)0x0;
  return;
}



// 00874960  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 008749b0  sr::Glider::vf00

void sr::Glider::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Tech::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008749e0  sr::Glider::vf01

void sr::Glider::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959ce4);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 00874a10  Adept::Component::vf02
// (thunk/external - skipped)

// 00874a20  FUN_00874a20

undefined4 FUN_00874a20(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00874af0  FUN_00874af0

void FUN_00874af0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x50) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x50)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00874b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// 00874b40  sr::Glider::vf16

void sr::Glider::vf16(float param_1)

{
  float fVar1;
  code *pcVar2;
  int *in_ECX;
  
  AntiMagicTech::vf16(param_1);
  if (((char)in_ECX[0x12] != '\0') &&
     (fVar1 = (float)in_ECX[0x13], in_ECX[0x13] = (int)(fVar1 - param_1), fVar1 - param_1 <= 0.0)) {
    pcVar2 = *(code **)(*in_ECX + 0xa0);
    *(undefined1 *)(in_ECX + 0x12) = 0;
    in_ECX[0x13] = 0;
    (*pcVar2)(0);
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x14] & 0xffffU) * 2] != in_ECX[0x14]) ||
     ((&DAT_011e8cf0)[(in_ECX[0x14] & 0xffffU) * 2] == 0)) {
    return;
  }
  if ((char)in_ECX[0xb] == '\0') {
    FUN_008df2e0();
    return;
  }
  FUN_008df2e0();
  return;
}



// 00874c10  sr::Glider::vf28

void sr::Glider::vf28(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x28) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x28)) {
    iVar5 = 0;
  }
  cVar1 = FUN_007afa30();
  if ((cVar1 != '\0') && (cVar1 = FUN_007a9760(0), cVar1 != '\0')) {
    iVar3 = FUN_00874a20();
    if (*(char *)(iVar5 + 0xcfc) != '\0') {
      FUN_007b2a30(0);
      uVar4 = FUN_006fd750();
      FUN_007ad000(uVar4);
      *(undefined1 *)(in_ECX + 0x48) = 1;
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar3 + 0xe8);
      return;
    }
    AntiMagicTech::vf28(param_1);
    FUN_007d90e0(1);
  }
  return;
}



// 00874cd0  thunk_FUN_00874af0
// (thunk/external - skipped)

// 00874ce0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60b44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011047d4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Glider");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ce4 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x47,0,&DAT_00f58110,0,0,&LAB_00874aa0);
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



// 00874de0  sr::Glider::vf17

void sr::Glider::vf17(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  uVar2 = *(uint *)(in_ECX + 0x28) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x28)) {
    iVar7 = 0;
  }
  cVar1 = FUN_007d8ca0(0xb);
  uVar2 = *(uint *)(in_ECX + 0x50) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x50)) {
    piVar8 = (int *)0x0;
  }
  if (cVar1 == '\0') {
    if (piVar8 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar8 + 0x54))();
  }
  else if (piVar8 == (int *)0x0) {
    iVar3 = FUN_00874a20();
    if ((*(int *)(iVar3 + 0xf0) == DAT_01277b08) && (*(int *)(iVar3 + 0xf4) == DAT_01277b0c)) {
      return;
    }
    iVar4 = FUN_004ce200();
    local_2c = *(undefined4 *)(iVar4 + 0xb4);
    local_28 = *(undefined4 *)(iVar4 + 0xb8);
    local_24 = *(undefined4 *)(iVar4 + 0xbc);
    FUN_00468cc0(iVar4 + 0x90);
    iVar3 = Connect::ParamErrorBase::ctor_dtor(iVar3 + 0xf0,&local_2c,local_20,3);
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x50) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar3 + 4);
    }
    iVar5 = FUN_006a4fd0();
    if (iVar7 == 0) {
      *(undefined4 *)(iVar3 + 0x6c) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar7 + 4);
    }
    if (iVar5 == 0) {
      *(undefined4 *)(iVar3 + 0x104) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(iVar5 + 4);
    }
    *(undefined1 *)(iVar3 + 0x333) = 1;
    uVar6 = FUN_004ce200();
    (**(code **)(*DAT_012799ac + 8))(uVar6,iVar4);
    return;
  }
  if (((iVar7 != 0) && (iVar3 = FUN_004ce200(), iVar3 != 0)) &&
     (cVar1 = FUN_00488ca0(DAT_01279334), cVar1 != '\0')) {
    if ((*(float *)(iVar7 + 0x984) == 1.0) || (*(int *)(iVar7 + 0xf98) == 6)) {
LAB_00875001:
      FUN_00517ec0(0xffff,0xffffffff);
      return;
    }
    cVar1 = FUN_007afa30();
    if ((cVar1 != '\0') && (cVar1 = FUN_007ade20(), cVar1 != '\0')) {
      switch(*(undefined4 *)(iVar7 + 0xf98)) {
      case 0:
      case 4:
        break;
      default:
        goto LAB_00875021;
      case 2:
      case 3:
      case 5:
        goto LAB_00875001;
      }
    }
    FUN_00517ec0(0,0xffffffff);
  }
LAB_00875021:
  return;
}



// 00875040  FUN_00875040

void FUN_00875040(void)

{
  if (DAT_01959ce8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce8)(1);
  }
  DAT_01959ce8 = (undefined4 *)0x0;
  return;
}



// 008750b0  sr::Grapple::vf01

void sr::Grapple::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959ce8);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 008750e0  Adept::Component::vf02
// (thunk/external - skipped)

// 008750f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (int param_1,int *param_2,int *param_3,undefined1 param_4,undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60b6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*param_2 != DAT_01277b08) || (param_2[1] != DAT_01277b0c)) {
    iVar2 = FUN_004ce200(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    iVar3 = FUN_004665d0(0x100,DAT_01942e4c);
    if (iVar3 == 0) {
      std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_011047f0,1);
      local_18 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (param_2,&param_4,3,0,iVar2 + 0x90,param_5,0,FUN_007fc340);
    iVar2 = *piVar4;
    local_4 = 0xffffffff;
    uVar5 = (**(code **)(*param_3 + 0x98))(param_3,param_1,0,0,0,0,1,0);
    (**(code **)(iVar2 + 0x18))(uVar5);
    pcVar1 = *(code **)(*piVar4 + 8);
    piVar4[0x21] = *(int *)(param_1 + 0x80);
    (*pcVar1)();
  }
  ExceptionList = local_c;
  return;
}



// 00875210  FUN_00875210

undefined4 FUN_00875210(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00875260  FUN_00875260

undefined4 FUN_00875260(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 008752b0  sr::Grapple::vf24

int sr::Grapple::vf24(void)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (*(float *)(iVar2 + 0xc0) < *(float *)(in_ECX + 0x4c)) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



// 00875320  sr::Grapple::vf28

void sr::Grapple::vf28(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x28) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_4 == *(int *)(in_ECX + 0x28)) {
    iVar5 = local_8;
  }
  else {
    iVar5 = 0;
  }
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    AntiMagicTech::vf28(param_1);
    *(undefined4 *)(in_ECX + 0x48) = 1;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 3;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    iVar3 = FUN_00875210();
    FUN_007ab420(in_ECX + 0x5c);
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar5 + 0xbd0);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar5 + 0xbd4);
    *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar5 + 0xbd8);
    puVar4 = (undefined4 *)FUN_00611c90(local_c);
    std::bad_alloc::ctor_dtor(iVar5,iVar3 + 0x100,iVar5,*puVar4,0);
    FUN_007d90e0(0);
  }
  return;
}



// 00875410  FUN_00875410

void FUN_00875410(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x28) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x28)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x144))(iVar3 + 0xdc);
  return;
}



// 008754b0  sr::Grapple::vf2A

void sr::Grapple::vf2A(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    if (*(char *)(in_ECX + 0x2c) != '\0') {
      FUN_00875410();
    }
    AntiMagicTech::vf2A(param_1);
  }
  return;
}



// 00875520  sr::Grapple::vf29

void sr::Grapple::vf29(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    FUN_00875410();
    Reflexes::vf29(param_1);
    (**(code **)(*in_ECX + 0xa0))(param_1);
  }
  return;
}



// 008755a0  sr::Grapple::vf26

void sr::Grapple::vf26(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int local_60;
  undefined1 local_54 [4];
  undefined1 local_50 [16];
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
  
  Reflexes::vf26(param_1);
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_60 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_60 = 0;
  }
  if ((*(int *)(local_60 + 0xb8) != DAT_01277b08) || (*(int *)(local_60 + 0xbc) != DAT_01277b0c)) {
    uVar2 = FUN_0071ea70();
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
    FUN_005294e0(in_ECX + 0x50,1,2,0);
    FUN_00468cc0(&local_40);
    iVar3 = Connect::ParamErrorBase::ctor_dtor(local_60 + 0xb8,in_ECX + 0x5c,local_50,3);
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(iVar3 + 4);
    }
    puVar4 = (undefined4 *)FUN_00611c90(local_54);
    std::bad_alloc::ctor_dtor(uVar2,local_60 + 0x120,uVar2,*puVar4,in_ECX + 0x74);
  }
  return;
}



// 00875700  sr::Grapple::vf27

void sr::Grapple::vf27(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  
  Reflexes::vf27(param_1);
  uVar1 = *(uint *)(in_ECX + 0x70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x70)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  uVar1 = *(uint *)(in_ECX + 0x28) & 0xffff;
  uVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x28)) {
    uVar4 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(int *)(in_ECX + 0x48) == 4) {
    std::bad_alloc::ctor_dtor(uVar4,iVar3 + 0x138,uVar4,*(undefined4 *)(in_ECX + 0x6c),0);
    return;
  }
  puVar2 = (undefined4 *)FUN_00611c90(&param_1);
  std::bad_alloc::ctor_dtor(uVar4,iVar3 + 0x118,uVar4,*puVar2,0);
  return;
}



// 00875820  sr::Grapple::vf16

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::Grapple::vf16(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *in_ECX;
  int iVar13;
  float fVar14;
  float local_2d8;
  int local_2d0;
  int *local_2c8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60ba6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  AntiMagicTech::vf16();
  local_2c8 = (int *)(&DAT_011e8cf0)[(in_ECX[0x1c] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x1c] & 0xffffU) * 2] != in_ECX[0x1c]) {
    local_2c8 = (int *)0x0;
  }
  iVar13 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar13 = 0;
  }
  FUN_007ab420();
  if ((char)in_ECX[0xb] == '\0') {
    in_ECX[0x12] = 0;
  }
  if (((iVar13 != 0) && ((float)in_ECX[0x13] < *(float *)(iVar13 + 0xc0))) &&
     (fVar14 = (float)in_ECX[0x13] + param_1, in_ECX[0x13] = (int)fVar14,
     *(float *)(iVar13 + 0xc0) <= fVar14)) {
    FUN_00611c90();
    std::bad_alloc::ctor_dtor();
  }
  if ((in_ECX[0x12] == 1) && (local_2c8 != (int *)0x0)) {
    in_ECX[0x13] = 0;
    fVar6 = *(float *)(iVar13 + 200) * param_1;
    fVar14 = (float)in_ECX[0x1a];
    in_ECX[0x1a] = (int)(fVar14 + fVar6);
    if (*(float *)(iVar13 + 0xc4) <= fVar14 + fVar6) {
      FUN_00611c90();
      std::bad_alloc::ctor_dtor();
      in_ECX[0x12] = 0;
    }
    else {
      fVar14 = (float)in_ECX[0x14];
      fVar1 = (float)in_ECX[0x16];
      fVar2 = (float)in_ECX[0x15];
      fVar3 = (float)in_ECX[0x17];
      fVar4 = (float)in_ECX[0x18];
      fVar5 = (float)in_ECX[0x19];
      FUN_00609fd0();
      FUN_00609fd0();
      Havok::ClosestHitCollector::ctor_dtor();
      local_14 = 0;
      cVar8 = Havok::AdeptWorldRayCaster::ctor_dtor();
      if (cVar8 == '\0') {
        in_ECX[0x17] = (int)(fVar14 * fVar6 + fVar3);
        in_ECX[0x18] = (int)(fVar4 + fVar2 * fVar6);
        in_ECX[0x19] = (int)(fVar5 + fVar1 * fVar6);
      }
      else {
        Havok::RayCaster::vf03();
        puVar9 = (uint *)FUN_0060d130();
        uVar10 = *puVar9;
        in_ECX[0x1b] = uVar10;
        uVar10 = uVar10 >> 2 & 0xffff;
        iVar11 = *(int *)(iVar13 + 0x14c);
        local_2d0 = 0;
        if (0 < iVar11) {
          do {
            if (uVar10 == *(uint *)(*(int *)(iVar13 + 0x148) + local_2d0 * 4)) {
              FUN_00611c90();
              std::bad_alloc::ctor_dtor();
              in_ECX[0x12] = 0;
            }
            local_2d0 = local_2d0 + 1;
          } while (local_2d0 < iVar11);
        }
        iVar11 = *(int *)(iVar13 + 0x144);
        local_2d0 = 0;
        if (0 < iVar11) {
          do {
            if (uVar10 == *(uint *)(*(int *)(iVar13 + 0x140) + local_2d0 * 4)) {
              std::bad_alloc::ctor_dtor();
              std::bad_alloc::ctor_dtor();
              in_ECX[0x12] = 0;
            }
            local_2d0 = local_2d0 + 1;
          } while (local_2d0 < iVar11);
        }
        iVar11 = FUN_0060bdf0();
        if (iVar11 == 0) {
          std::bad_alloc::ctor_dtor();
          std::bad_alloc::ctor_dtor();
          in_ECX[0x12] = 2;
        }
        else {
          cVar8 = FUN_00488ca0();
          if (cVar8 == '\0') {
            std::bad_alloc::ctor_dtor();
            std::bad_alloc::ctor_dtor();
            in_ECX[0x12] = 2;
          }
          else {
            in_ECX[0x12] = 3;
            std::bad_alloc::ctor_dtor();
            std::bad_alloc::ctor_dtor();
            in_ECX[0x25] = *(int *)(iVar11 + 4);
          }
        }
      }
      (**(code **)(*local_2c8 + 0x90))();
      local_14 = 0xffffffff;
      Havok::BaseRayCaster::ctor_dtor();
    }
    if ((in_ECX[0x12] == 2) || (in_ECX[0x12] == 3)) {
      if (((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] == in_ECX[0xe]) &&
         ((&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2] != 0)) {
        FUN_006a4cf0();
      }
      FUN_00611c90();
      std::bad_alloc::ctor_dtor();
      in_ECX[0x21] = 0;
      in_ECX[0x22] = (int)local_2b0;
      in_ECX[0x23] = (int)local_2ac;
      in_ECX[0x24] = (int)local_2a8;
    }
  }
  if (in_ECX[0x12] == 2) {
    fVar14 = (float)in_ECX[0x17] - local_2b0;
    fVar6 = (float)in_ECX[0x18] - local_2ac;
    fVar1 = (float)in_ECX[0x19] - local_2a8;
    in_ECX[0x20] = 0;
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
    if (((_DAT_01277a08 < ABS(fVar14 - DAT_012779f8)) || (_DAT_01277a0c < ABS(fVar6 - DAT_012779fc))
        ) || (_DAT_01277a10 < ABS(fVar1 - DAT_01277a00))) {
      in_ECX[0x20] = (int)SQRT(fVar6 * fVar6 + fVar14 * fVar14 + fVar1 * fVar1);
    }
    fVar14 = 1.0 / param_1;
    fVar6 = fVar14 * (local_2b0 - (float)in_ECX[0x22]);
    fVar1 = (local_2a8 - (float)in_ECX[0x24]) * fVar14;
    fVar14 = (local_2ac - (float)in_ECX[0x23]) * fVar14;
    if (10.0 < fVar14 * fVar14 + fVar6 * fVar6 + fVar1 * fVar1) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = (float)in_ECX[0x21] + param_1;
    }
    in_ECX[0x21] = (int)fVar14;
    in_ECX[0x22] = (int)local_2b0;
    in_ECX[0x23] = (int)local_2ac;
    in_ECX[0x24] = (int)local_2a8;
    if (((float)in_ECX[0x20] < 1.0) || (0.3 < (float)in_ECX[0x21])) {
      in_ECX[0x12] = 4;
    }
    else {
      FUN_007d14a0();
    }
  }
  if (in_ECX[0x12] == 3) {
    in_ECX[0x21] = (int)((float)in_ECX[0x21] + param_1);
    bVar7 = true;
    cVar8 = FUN_008dc880();
    if ((cVar8 != '\0') && (*(float *)(iVar13 + 0xd8) < (float)in_ECX[0x21])) {
      bVar7 = false;
    }
    piVar12 = (int *)(&DAT_011e8cf0)[(in_ECX[0x25] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(in_ECX[0x25] & 0xffffU) * 2] != in_ECX[0x25]) {
      piVar12 = (int *)0x0;
    }
    if (bVar7) {
      if (piVar12 != (int *)0x0) {
        FUN_007ab420();
        local_2d8 = 0.0;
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
        cVar8 = FUN_004a8f40();
        if (cVar8 == '\0') {
          local_2d8 = (local_2ac - fStack_288) * (local_2ac - fStack_288) +
                      (local_2b0 - fStack_28c) * (local_2b0 - fStack_28c) +
                      (local_2a8 - fStack_284) * (local_2a8 - fStack_284);
        }
        FUN_008dc880();
        FUN_007d14a0();
        if (4.0 <= local_2d8) goto LAB_0087667f;
        (**(code **)(*piVar12 + 0x144))();
      }
    }
    else if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x144))();
    }
    in_ECX[0x12] = 0;
  }
LAB_0087667f:
  if (in_ECX[0x12] == 4) {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    FUN_007d14a0();
  }
  if (in_ECX[0x12] == 5) {
    in_ECX[0x12] = 0;
  }
  iVar13 = in_ECX[0x12];
  if (((iVar13 == 1) || (iVar13 == 2)) || (iVar13 == 3)) {
    FUN_00609fd0();
    FUN_00609fd0();
    Havok::ClosestHitCollector::ctor_dtor();
    local_14 = 1;
    cVar8 = Havok::AdeptWorldRayCaster::ctor_dtor();
    if (cVar8 != '\0') {
      FUN_0060bdf0();
      Havok::RayCaster::vf03();
      fVar14 = fStack_298 - (float)in_ECX[0x17];
      fVar6 = fStack_294 - (float)in_ECX[0x18];
      fVar1 = fStack_290 - (float)in_ECX[0x19];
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
      if ((((_DAT_01277a08 < ABS(fVar14 - DAT_012779f8)) ||
           (_DAT_01277a0c < ABS(fVar6 - DAT_012779fc))) ||
          (_DAT_01277a10 < ABS(fVar1 - DAT_01277a00))) &&
         (0.01 < fVar6 * fVar6 + fVar14 * fVar14 + fVar1 * fVar1)) {
        in_ECX[0x12] = 0;
        FUN_00611c90();
        std::bad_alloc::ctor_dtor();
      }
    }
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
  }
  if (in_ECX[0x12] == 6) {
    (**(code **)(*local_2c8 + 0x90))();
  }
  if (((char)in_ECX[0xb] != '\0') && (in_ECX[0x12] == 0)) {
    (**(code **)(*in_ECX + 0xa8))();
  }
  ExceptionList = local_1c;
  return;
}



// 00876ae0  sr::Grapple::ctor_dtor

void sr::Grapple::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e60bd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (*(char *)(in_ECX + 0x1d) == '\0') {
    piVar2 = (int *)FUN_006a4f30(uVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      in_ECX[0x1f] = 0;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    if ((int *)in_ECX[0x1e] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x1e] + 4))();
      in_ECX[0x1e] = 0;
    }
  }
  local_4 = 0xffffffff;
  Tech::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00876b80  sr::Grapple::vf19

void sr::Grapple::vf19(void)

{
  return;
}



// 00876b90  sr::Grapple::ctor_dtor

void sr::Grapple::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Tech::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x1c] = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x1b] = 3;
  in_ECX[0x13] = 0;
  in_ECX[0x1a] = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x14] = DAT_012779f8;
  in_ECX[0x15] = DAT_012779fc;
  in_ECX[0x16] = DAT_01277a00;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  in_ECX[0x17] = DAT_012779a8;
  in_ECX[0x18] = DAT_012779ac;
  in_ECX[0x19] = DAT_012779b0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  in_ECX[0x22] = DAT_012779a8;
  in_ECX[0x23] = DAT_012779ac;
  in_ECX[0x24] = DAT_012779b0;
  return;
}



// 00876d00  sr::Grapple::vf00

void sr::Grapple::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00876d60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60c24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011047f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Grapple");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ce8 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x103,0,&DAT_00f581fc,0,0,&LAB_00876d30);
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



// 00876e60  FUN_00876e60

void FUN_00876e60(void)

{
  if (DAT_01959cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cec)(1);
  }
  DAT_01959cec = (undefined4 *)0x0;
  return;
}



// 00876ef0  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00876f10  sr::Gecko::vf00

void sr::Gecko::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Tech::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00876f40  sr::Gecko::vf01

void sr::Gecko::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cec);
  Tech::vf01(param_1,uVar1,param_3);
  return;
}



// 00876f70  Adept::Component::vf02
// (thunk/external - skipped)

// 00876f80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60c64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104810,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Gecko");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cec = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959d00,0x11,0x44,0,&DAT_00f582e4,0,0,&LAB_00876ea0);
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



// 00877080  FUN_00877080

void FUN_00877080(void)

{
  if (DAT_01959cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cf0)(1);
  }
  DAT_01959cf0 = (undefined4 *)0x0;
  return;
}



// 008770a0  sr::Teleport::ctor_dtor

void sr::Teleport::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e60c96;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  IO::DynamicStream::ctor_dtor(uVar1);
  local_4 = local_4 & 0xffffff00;
  IO::DynamicStream::ctor_dtor();
  local_4 = 0xffffffff;
  Magic::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00877120  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00877140  sr::Teleport::vf3D

void sr::Teleport::vf3D(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00877145. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x60))();
  return;
}



// 00877150  sr::Teleport::vf2E

void sr::Teleport::vf2E(void)

{
  return;
}



// 00877160  sr::Teleport::vf1F

void sr::Teleport::vf1F(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x13e) = 1;
  return;
}



// 008771a0  sr::Teleport::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::Teleport::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60cd6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Magic::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  std::bad_alloc::ctor_dtor(0);
  local_4 = CONCAT31(local_4._1_3_,1);
  std::bad_alloc::ctor_dtor(0);
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  in_ECX[0x36] = DAT_0127994c;
  in_ECX[0x37] = DAT_01279950;
  in_ECX[0x38] = DAT_01279954;
  *(undefined1 *)(in_ECX + 0x4f) = 0;
  *(undefined1 *)((int)in_ECX + 0x13d) = 0;
  *(undefined1 *)((int)in_ECX + 0x13e) = 0;
  in_ECX[0x3c] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x39] = DAT_01279040;
  in_ECX[0x3a] = DAT_01279044;
  in_ECX[0x3b] = DAT_01279048;
  in_ECX[0x50] = 0;
  *(undefined1 *)((int)in_ECX + 0x13f) = 0;
  ExceptionList = local_c;
  return;
}



// 00877300  sr::Teleport::vf00

void sr::Teleport::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00877360  sr::Teleport::vf01

void sr::Teleport::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cf0);
  Magic::vf01(param_1,uVar1,param_3);
  return;
}



// 00877390  Adept::Component::vf02
// (thunk/external - skipped)

// 008773a0  FUN_008773a0

undefined4 FUN_008773a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008773f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60d24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x44,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110482c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Teleport");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cf0 = Adept::ComponentClassData::ctor_dtor
                           (local_24,DAT_01959cfc,0x11,0x50,0,&DAT_00f583c8,0,0,&LAB_00877330);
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



// 008774f0  sr::Teleport::vf1C

void sr::Teleport::vf1C(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    piVar6 = (int *)0x0;
  }
  if ((((&DAT_011e8cf4)[(piVar6[0x21] & 0xffffU) * 2] == piVar6[0x21]) &&
      ((int *)(&DAT_011e8cf0)[(piVar6[0x21] & 0xffffU) * 2] != (int *)0x0)) &&
     (cVar4 = (**(code **)(*(int *)(&DAT_011e8cf0)[(piVar6[0x21] & 0xffffU) * 2] + 0xe0))(),
     cVar4 != '\0')) {
    iVar5 = (**(code **)(*piVar6 + 0x124))(0);
    in_ECX[0x36] = (int)(*param_1 - *(float *)(iVar5 + 0x24));
    fVar1 = (float)in_ECX[0x36];
    in_ECX[0x37] = (int)(param_1[1] - *(float *)(iVar5 + 0x28));
    fVar3 = param_1[2] - *(float *)(iVar5 + 0x2c);
    fVar2 = (float)in_ECX[0x37];
    in_ECX[0x38] = (int)fVar3;
    fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    in_ECX[0x36] = (int)(fVar1 * fVar3);
    in_ECX[0x37] = (int)(fVar2 * fVar3);
    in_ECX[0x38] = (int)((float)in_ECX[0x38] * fVar3);
    in_ECX[0x39] = (int)*param_1;
    in_ECX[0x3a] = (int)param_1[1];
    in_ECX[0x3b] = (int)param_1[2];
  }
  cVar4 = FUN_007a9760(0);
  if (cVar4 != '\0') {
    iVar5 = in_ECX[10];
    if (iVar5 == 6) {
      iVar5 = FUN_008773a0();
      cVar4 = (**(code **)(*piVar6 + 700))
                        ((float)(int)(~*(uint *)(iVar5 + 0x10) & *(uint *)(iVar5 + 0x78) |
                                     ~*(uint *)(iVar5 + 0x78) & *(uint *)(iVar5 + 0x10)));
      if (cVar4 != '\0') {
        FUN_0087d8a0(piVar6,iVar5);
        *(undefined1 *)((int)in_ECX + 0x13f) = 1;
        in_ECX[0x50] = 0x3dcccccd;
        FUN_0087e830();
        (**(code **)(*in_ECX + 0x80))
                  (piVar6,*(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                   *(undefined4 *)(iVar5 + 0x88));
        in_ECX[10] = 0;
        Ordinal_5021(in_ECX[0xc],in_ECX[0xd],*(undefined4 *)(iVar5 + 0x88));
        FUN_007d8920();
        return;
      }
      piVar6 = (int *)FUN_0071eac0();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x134))
                  (~*(uint *)(iVar5 + 0x78) & *(uint *)(iVar5 + 0x10) |
                   ~*(uint *)(iVar5 + 0x10) & *(uint *)(iVar5 + 0x78));
      }
    }
    else {
      if (iVar5 == 4) {
        (**(code **)(*in_ECX + 0x74))();
        FUN_007d8920();
        return;
      }
      if (iVar5 != 5) goto LAB_00877809;
    }
  }
  (**(code **)(*in_ECX + 0x8c))(1);
LAB_00877809:
  FUN_007d8920();
  return;
}



// 00877820  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined1 auStack_82 [22];
  undefined1 auStack_6c [4];
  undefined **appuStack_68 [3];
  undefined1 local_5c [12];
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
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60d4b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x38)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(iVar4 + 0x84) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar4 + 0x84)) ||
      ((int *)(&DAT_011e8cf0)[uVar2 * 2] == (int *)0x0)) ||
     (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0xe0))
                        (DAT_01106d90 ^ (uint)(auStack_82 + -0xe)), cVar1 == '\0')) {
    puVar3 = (undefined4 *)FUN_007d6dd0(local_5c);
    *(undefined4 *)(in_ECX + 0xd8) = *puVar3;
    *(undefined4 *)(in_ECX + 0xdc) = puVar3[1];
    *(undefined4 *)(in_ECX + 0xe0) = puVar3[2];
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  if ((*(int *)(iVar4 + 0xa8) != DAT_01277b08) || (*(int *)(iVar4 + 0xac) != DAT_01277b0c)) {
    piVar5 = (int *)FUN_0071ea70();
    FUN_0087e730(0);
    iVar6 = FUN_004ce200();
    uStack_50 = *(undefined4 *)(iVar6 + 0x90);
    uStack_4c = *(undefined4 *)(iVar6 + 0x94);
    uStack_48 = *(undefined4 *)(iVar6 + 0x98);
    uStack_44 = *(undefined4 *)(iVar6 + 0x9c);
    uStack_40 = *(undefined4 *)(iVar6 + 0xa0);
    uStack_3c = *(undefined4 *)(iVar6 + 0xa4);
    uStack_38 = *(undefined4 *)(iVar6 + 0xa8);
    uStack_34 = *(undefined4 *)(iVar6 + 0xac);
    uStack_30 = *(undefined4 *)(iVar6 + 0xb0);
    uStack_2c = *(undefined4 *)(iVar6 + 0xb4);
    uStack_28 = *(undefined4 *)(iVar6 + 0xb8);
    uStack_24 = *(undefined4 *)(iVar6 + 0xbc);
    FUN_005294e0(in_ECX + 0xd8,2,1,0);
    iVar6 = FUN_004665d0(0x100,DAT_01942e4c);
    if (iVar6 == 0) {
      std::exception::exception((exception *)appuStack_68,&PTR_s_bad_allocation_0110482c,1);
      appuStack_68[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_68,(ThrowInfo *)&DAT_01050758);
    }
    pcVar13 = FUN_007fc340;
    uVar12 = 0;
    uVar11 = 0;
    puVar3 = &uStack_50;
    uVar10 = 0;
    uVar9 = 3;
    uStack_14 = 0;
    uVar7 = FUN_00611c90(auStack_6c);
    piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (iVar4 + 0xa8,uVar7,uVar9,uVar10,puVar3,uVar11,uVar12,pcVar13);
    iVar4 = *piVar8;
    uStack_14 = 0xffffffff;
    uVar7 = (**(code **)(*piVar5 + 0x98))(piVar5,piVar5,0,0,0,0,1,0);
    (**(code **)(iVar4 + 0x18))(uVar7);
    piVar8[0x21] = piVar5[0x20];
    (**(code **)(*piVar8 + 8))();
  }
  ExceptionList = local_1c;
  return;
}



// 00877b10  sr::Teleport::vf31

void sr::Teleport::vf31(float *param_1)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_007ab420(&local_18);
  local_24 = *param_1;
  if (((local_24 == 3.4028235e+38) && (param_1[1] == 3.4028235e+38)) &&
     (param_1[2] == 3.4028235e+38)) {
    FUN_007af330(&local_c);
    local_24 = local_18 + local_c * 1000.0;
    local_20 = local_14 + local_8 * 1000.0;
    local_1c = local_10 + local_4 * 1000.0;
  }
  else {
    local_20 = param_1[1];
    local_1c = param_1[2];
  }
  FUN_0087e7d0(&local_18,&local_24);
  Resurrection::vf30(&local_18,&local_24);
  return;
}



// 00877ca0  FUN_00877ca0

void FUN_00877ca0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x14c);
  local_20 = *(int *)(param_1 + 0x140);
  local_1c = *(int *)(param_1 + 0x144);
  fVar2 = *(float *)(param_1 + 0x150);
  iVar6 = *(int *)(param_1 + 0x148);
  uVar4 = FUN_00487f60();
  iVar3 = *(int *)(param_2 + 0x15c);
  fVar1 = (float)uVar4 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  if ((((local_20 != DAT_01277b08) || (local_1c != DAT_01277b0c)) && (0.0 < fVar1)) && (0 < iVar6))
  {
    do {
      iVar5 = FUN_00487f60();
      iVar5 = *(int *)(*(int *)(param_2 + 0x158) + 4 + (iVar5 % (iVar3 + -1)) * 4);
      local_c = *(float *)(iVar5 + 0xb4);
      local_8 = *(float *)(iVar5 + 0xb8);
      local_4 = *(float *)(iVar5 + 0xbc);
      local_18 = local_c - *param_3;
      local_14 = local_8 - param_3[1];
      local_10 = local_4 - param_3[2];
      FUN_008f9b70(&local_20,0,0xffffffff,&local_c,0,0xffffffff,&local_18,fVar1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



// 00877e40  sr::Teleport::vf3C

undefined1
sr::Teleport::vf3C(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,
                  undefined4 *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  float10 fVar8;
  undefined1 local_d;
  
  local_d = 0;
  if ((*(int *)(in_ECX + 0x28) == 1) || (*(int *)(in_ECX + 0x28) == 5)) {
    fVar8 = (float10)FUN_0087cd80();
    fVar1 = (float)fVar8;
    fVar8 = (float10)FUN_0087cdd0();
    if (*(int *)(in_ECX + 0x28) == 1) {
      iVar3 = FUN_007e3030();
    }
    else {
      iVar3 = FUN_007e30a0();
      fVar1 = 1.0 - (float)fVar8;
    }
    if ((iVar3 != 0) && (iVar4 = FUN_00558570(param_3,param_2,0), iVar4 != 0)) {
      FUN_0055e6b0(param_1);
      iVar2 = *(int *)(iVar3 + 0x4c);
      iVar7 = 0;
      if (0 < iVar2) {
        iVar6 = 0;
        do {
          iVar5 = FUN_005525d0(param_1,*(undefined2 *)(*(int *)(iVar3 + 0x48) + iVar7 * 4),
                               *(int *)(iVar3 + 0x50) + iVar6);
          if (iVar5 == 0) {
            return 0;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 0x10;
        } while (iVar7 < iVar2);
      }
      *(float *)(param_2 + 0x1dc) = fVar1;
      *param_4 = iVar4;
      *param_5 = 0xf;
      local_d = 1;
      FUN_00554150(param_1);
    }
  }
  return local_d;
}



// 00877fb0  sr::Teleport::vf17

void sr::Teleport::vf17(float param_1)

{
  float fVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x13f) != '\0') &&
     (fVar1 = *(float *)(in_ECX + 0x140) - param_1, *(float *)(in_ECX + 0x140) = fVar1, fVar1 <= 0.0
     )) {
    *(undefined1 *)(in_ECX + 0x13f) = 0;
    std::bad_alloc::ctor_dtor();
  }
  Gust::vf17(param_1);
  return;
}



// 00878010  std::bad_alloc::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void std::bad_alloc::ctor_dtor(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  uint3 uVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  float fVar7;
  undefined1 auStack_cd84 [2];
  undefined1 auStack_cd82 [10];
  int local_cd78;
  float fStack_cd74;
  float fStack_cd70;
  float fStack_cd6c;
  float fStack_cd68;
  float fStack_cd64;
  float fStack_cd60;
  int local_cd5c;
  float *local_cd58;
  int iStack_cd54;
  undefined4 uStack_cd50;
  undefined4 uStack_cd4c;
  undefined4 uStack_cd48;
  undefined4 uStack_cd44;
  undefined4 uStack_cd40;
  undefined4 uStack_cd3c;
  undefined4 uStack_cd38;
  undefined4 uStack_cd34;
  undefined4 uStack_cd30;
  float fStack_cd2c;
  float fStack_cd28;
  float fStack_cd24;
  float *local_cd1c;
  int iStack_cd18;
  int iStack_cd14;
  int iStack_cd10;
  float fStack_cd0c;
  float fStack_cd08;
  float fStack_cd04;
  undefined4 uStack_cd00;
  undefined4 uStack_ccfc;
  undefined4 uStack_ccf8;
  undefined4 uStack_ccf4;
  undefined4 uStack_ccf0;
  undefined4 uStack_ccec;
  undefined4 uStack_cce8;
  undefined4 uStack_cce4;
  undefined4 uStack_cce0;
  undefined4 uStack_ccdc;
  undefined4 uStack_ccd8;
  undefined4 uStack_ccd4;
  undefined4 uStack_ccd0;
  undefined4 uStack_cccc;
  undefined4 uStack_ccc8;
  undefined4 uStack_ccc4;
  undefined4 uStack_ccc0;
  undefined4 uStack_ccbc;
  undefined4 uStack_ccb8;
  undefined4 uStack_ccb4;
  undefined4 uStack_ccb0;
  undefined4 uStack_ccac;
  undefined4 uStack_cca8;
  undefined4 uStack_cca4;
  float fStack_cca0;
  float fStack_cc9c;
  float fStack_cc98;
  float local_cc94;
  float fStack_cc90;
  float fStack_cc8c;
  float local_cc88;
  float fStack_cc84;
  float fStack_cc80;
  undefined1 local_cc7c [4];
  undefined **appuStack_cc78 [3];
  undefined **appuStack_cc6c [3];
  double dStack_cc60;
  undefined **local_cc58;
  void *pvStack_cc54;
  undefined **local_6640;
  void *pvStack_663c;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60da2;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_cd84;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_cd84 + -0xc);
  ExceptionList = &local_1c;
  local_cd5c = param_2;
  piVar5 = (int *)(param_1 + 0x128);
  local_cd58 = param_3;
  local_cd1c = param_4;
  local_cd78 = param_1;
  if ((((*piVar5 != DAT_01277b08) || (*(int *)(param_1 + 300) != DAT_01277b0c)) ||
      (*(int *)(param_1 + 0x130) != DAT_01277b08)) || (*(int *)(param_1 + 0x134) != DAT_01277b0c)) {
    FUN_007aec50(0,&local_cc94,&local_cc88,local_cc7c);
    if ((*(char *)(in_ECX + 0x13c) == '\0') &&
       ((*piVar5 != DAT_01277b08 || (*(int *)(param_1 + 300) != DAT_01277b0c)))) {
      Connect::ParamErrorBase::ctor_dtor(uVar4);
      local_14 = 0;
      piVar5 = (int *)thunk_FUN_0049d0f0(piVar5,&local_cc58);
      (**(code **)(*piVar5 + 0x40))(in_ECX + 0xf4);
      *(undefined1 *)(in_ECX + 0x13c) = 1;
      local_14 = 0xffffffff;
      local_cc58 = Connect::ParamErrorBase::vftable;
      if (pvStack_cc54 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvStack_cc54,4,*(int *)((int)pvStack_cc54 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvStack_cc54 + -4,DAT_011e86d8);
      }
    }
    if ((*(char *)(in_ECX + 0x13d) == '\0') &&
       ((iVar6 = local_cd78 + 0x130, *(int *)(local_cd78 + 0x130) != DAT_01277b08 ||
        (*(int *)(local_cd78 + 0x134) != DAT_01277b0c)))) {
      Connect::ParamErrorBase::ctor_dtor(uVar4);
      local_14 = 1;
      piVar5 = (int *)thunk_FUN_0049d0f0(iVar6,&local_6640);
      (**(code **)(*piVar5 + 0x40))(in_ECX + 0x118);
      *(undefined1 *)(in_ECX + 0x13d) = 1;
      local_14 = 0xffffffff;
      local_6640 = Connect::ParamErrorBase::vftable;
      if (pvStack_663c != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvStack_663c,4,*(int *)((int)pvStack_663c + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvStack_663c + -4,DAT_011e86d8);
      }
    }
    pfVar2 = local_cd58;
    uStack_ccd0 = 0x3f800000;
    uStack_cccc = 0;
    uStack_ccc8 = 0;
    uStack_ccc4 = 0;
    uStack_ccc0 = 0x3f800000;
    uStack_ccbc = 0;
    uStack_ccb8 = 0;
    uStack_ccb4 = 0;
    uStack_ccb0 = 0x3f800000;
    uStack_ccac = 0;
    uStack_cca8 = 0;
    uStack_cca4 = 0;
    FUN_005294e0(local_cd58,2,1,0);
    uStack_cd00 = 0x3f800000;
    uStack_ccf0 = 0x3f800000;
    uStack_cce0 = 0x3f800000;
    uStack_ccfc = 0;
    uStack_ccf8 = 0;
    uStack_ccf4 = 0;
    uStack_ccec = 0;
    uStack_cce8 = 0;
    uStack_cce4 = 0;
    uStack_ccdc = 0;
    uStack_ccd8 = 0;
    uStack_ccd4 = 0;
    fStack_cca0 = -0.0 - *pfVar2;
    fStack_cc9c = -0.0 - pfVar2[1];
    fStack_cc98 = -0.0 - pfVar2[2];
    FUN_005294e0(&fStack_cca0,2,1,0);
    iStack_cd54 = 0;
    if (0 < *(int *)(local_cd78 + 0x124)) {
      dStack_cc60 = 1.7000000476837158;
      do {
        uVar3 = FUN_00487f60();
        fVar7 = (float)((double)((float)uVar3 * DAT_0126e4b8) * dStack_cc60 + 0.0);
        fVar1 = 1.0 - fVar7;
        fStack_cd0c = local_cc94 * fVar1 + local_cc88 * fVar7;
        fStack_cd08 = fStack_cc90 * fVar1 + fStack_cc84 * fVar7;
        uVar4 = *(uint *)(local_cd5c + 0x60) & 0xffff;
        iStack_cd18 = (&DAT_011e8cf0)[uVar4 * 2];
        iStack_cd14 = (&DAT_011e8cf4)[uVar4 * 2];
        fStack_cd04 = fStack_cc8c * fVar1 + fStack_cc80 * fVar7;
        if (iStack_cd14 == *(int *)(local_cd5c + 0x60)) {
          iVar6 = iStack_cd18;
        }
        else {
          iVar6 = 0;
        }
        fStack_cd74 = *local_cd1c + (fStack_cd0c - *(float *)(iVar6 + 0xb4));
        fStack_cd70 = local_cd1c[1] + (fStack_cd08 - *(float *)(iVar6 + 0xb8));
        fStack_cd6c = (fStack_cd04 - *(float *)(iVar6 + 0xbc)) + local_cd1c[2];
        FUN_00487f60();
        fStack_cd74 = fStack_cd74 - *local_cd58;
        fStack_cd70 = fStack_cd70 - local_cd58[1];
        fStack_cd6c = fStack_cd6c - local_cd58[2];
        uStack_cd50 = uStack_ccd0;
        uStack_cd4c = uStack_cccc;
        uStack_cd48 = uStack_ccc8;
        uStack_cd44 = uStack_ccc4;
        uStack_cd40 = uStack_ccc0;
        uStack_cd3c = uStack_ccbc;
        uStack_cd38 = uStack_ccb8;
        uStack_cd34 = uStack_ccb4;
        uStack_cd30 = uStack_ccb0;
        fStack_cd68 = *local_cd58 + fStack_cd74;
        fStack_cd64 = fStack_cd70 + local_cd58[1];
        fStack_cd60 = fStack_cd6c + local_cd58[2];
        if (*(char *)(in_ECX + 0x13c) != '\0') {
          fStack_cd2c = fStack_cd74;
          fStack_cd28 = fStack_cd70;
          fStack_cd24 = fStack_cd6c;
          iVar6 = FUN_004665d0(0xc0,DAT_011e86d8);
          if (iVar6 == 0) {
            std::exception::exception((exception *)appuStack_cc6c,&PTR_s_bad_allocation_0110482c,1);
            appuStack_cc6c[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_cc6c,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 2;
          iStack_cd10 = iVar6;
          piVar5 = (int *)sr::OrderFormProjectile::ctor_dtor
                                    (local_cd78 + 0x128,3,in_ECX + 0xf4,&uStack_cd50,0,0,0,
                                     FUN_008d5e60);
          local_14 = 0xffffffff;
          FUN_008d1430(in_ECX,1,0);
          FUN_008cf6e0(0,&fStack_cd68);
          (**(code **)(*piVar5 + 8))();
        }
        uStack_cd50 = uStack_cd00;
        uStack_cd4c = uStack_ccfc;
        uStack_cd48 = uStack_ccf8;
        uStack_cd44 = uStack_ccf4;
        uStack_cd40 = uStack_ccf0;
        uStack_cd3c = uStack_ccec;
        uStack_cd38 = uStack_cce8;
        uStack_cd34 = uStack_cce4;
        uStack_cd30 = uStack_cce0;
        fStack_cd2c = fStack_cd68;
        fStack_cd28 = fStack_cd64;
        fStack_cd24 = fStack_cd60;
        fStack_cd68 = fStack_cd74;
        fStack_cd64 = fStack_cd70;
        fStack_cd60 = fStack_cd6c;
        if (*(char *)(in_ECX + 0x13d) != '\0') {
          iVar6 = FUN_004665d0(0xc0,DAT_011e86d8);
          if (iVar6 == 0) {
            std::exception::exception((exception *)appuStack_cc78,&PTR_s_bad_allocation_0110482c,1);
            appuStack_cc78[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_cc78,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 3;
          iStack_cd10 = iVar6;
          piVar5 = (int *)sr::OrderFormProjectile::ctor_dtor
                                    (local_cd78 + 0x130,3,in_ECX + 0x118,&uStack_cd50,0,0,0,
                                     FUN_008d5e60);
          local_14 = 0xffffffff;
          FUN_008d1430(in_ECX,1,0);
          FUN_008cf6e0(0,&fStack_cd68);
          (**(code **)(*piVar5 + 8))();
        }
        iStack_cd54 = iStack_cd54 + 1;
      } while (iStack_cd54 < *(int *)(local_cd78 + 0x124));
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_cd84);
  return;
}



// 00878970  sr::Teleport::vf18

void sr::Teleport::vf18(void)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined1 auStack_c2 [14];
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined8 local_a8;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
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
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [36];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60dec;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*(char *)((int)in_ECX + 0x13e) != '\0') {
    piVar3 = (int *)FUN_0071ea70(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
    iVar4 = FUN_008773a0();
    iVar5 = FUN_004ce200();
    local_90 = *(undefined4 *)(iVar5 + 0x90);
    local_8c = *(undefined4 *)(iVar5 + 0x94);
    local_88 = *(undefined4 *)(iVar5 + 0x98);
    local_84 = *(undefined4 *)(iVar5 + 0x9c);
    local_80 = *(undefined4 *)(iVar5 + 0xa0);
    local_7c = *(undefined4 *)(iVar5 + 0xa4);
    local_78 = *(undefined4 *)(iVar5 + 0xa8);
    local_74 = *(undefined4 *)(iVar5 + 0xac);
    local_70 = *(undefined4 *)(iVar5 + 0xb0);
    local_6c = *(float *)(iVar5 + 0xb4);
    local_68 = *(float *)(iVar5 + 0xb8);
    local_64 = *(float *)(iVar5 + 0xbc);
    local_a0 = (float)in_ECX[0x3b];
    uVar13 = 0;
    uVar11 = 0;
    local_a8 = *(undefined8 *)(in_ECX + 0x39);
    uVar8 = (uint)*(byte *)(iVar4 + 0x184);
    puVar9 = &local_a8;
    piVar7 = in_ECX + 0x36;
    uVar6 = FUN_006fd750(piVar7,puVar9,uVar8,0,0);
    cVar2 = FUN_007d75c0(uVar6,piVar7,puVar9,uVar8,uVar11,uVar13);
    if (cVar2 != '\0') {
      piVar7 = (int *)FUN_0071eac0();
      if (piVar7 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar7 + 0x4c))();
        if (cVar2 != '\0') {
          (**(code **)(*piVar7 + 0xd0))(0x11);
        }
      }
      fStack_9c = (float)local_a8 - local_6c;
      fStack_98 = local_a8._4_4_ - local_68;
      fStack_94 = local_a0 - local_64;
      fVar1 = fStack_9c * fStack_9c + fStack_98 * fStack_98 + fStack_94 * fStack_94;
      if (0.1 <= SQRT(fVar1)) {
        fStack_54 = 1.0 / SQRT(fVar1);
        fStack_5c = fStack_54 * fStack_9c;
        fStack_58 = fStack_98 * fStack_54;
        fStack_54 = fStack_94 * fStack_54;
        FUN_004ceb80(&local_90);
        FUN_005294e0(&fStack_5c,2,1,0);
        cVar2 = FUN_007afa30();
        if (cVar2 != '\0') {
          in_ECX[0x3c] = in_ECX[0x3c] + 1U & 7;
        }
        if (((*(int *)(iVar4 + 0xb0) != DAT_01277b08) || (*(int *)(iVar4 + 0xb4) != DAT_01277b0c))
           && ((char)in_ECX[0xf] == '\0')) {
          in_ECX[0x11] = 0;
          iStack_b4 = std::bad_alloc::ctor_dtor(0x100);
          uStack_14 = 0;
          if (iStack_b4 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            pcVar14 = FUN_007fc340;
            uVar12 = 0;
            piVar7 = in_ECX + 0xf;
            puVar10 = auStack_50;
            uVar13 = 0;
            uVar11 = 3;
            uVar6 = FUN_00611c90(&iStack_b0);
            piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                      (iVar4 + 0xb0,uVar6,uVar11,uVar13,puVar10,piVar7,uVar12,
                                       pcVar14);
          }
          iStack_ac = *piVar7;
          uStack_14 = 0xffffffff;
          uVar6 = (**(code **)(*piVar3 + 0x98))(piVar3,piVar3,0,0,0,0,0,0);
          (**(code **)(iStack_ac + 0x18))(uVar6);
          pcVar14 = *(code **)(*piVar7 + 8);
          piVar7[0x21] = piVar3[0x20];
          (*pcVar14)();
        }
        iVar5 = FUN_004ce200();
        std::bad_alloc::ctor_dtor(iVar4,piVar3,&fStack_9c,iVar5 + 0xb4);
        FUN_00877ca0(iVar4,piVar3,&fStack_9c);
        if ((*(int *)(iVar4 + 0x138) != DAT_01277b08) || (*(int *)(iVar4 + 0x13c) != DAT_01277b0c))
        {
          iVar5 = FUN_004ce200();
          uStack_2c = *(undefined4 *)(iVar5 + 0xb4);
          uStack_28 = *(undefined4 *)(iVar5 + 0xb8);
          uStack_24 = *(undefined4 *)(iVar5 + 0xbc);
          iStack_b0 = std::bad_alloc::ctor_dtor(0x100);
          uStack_14 = 1;
          if (iStack_b0 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            iStack_b4 = 0x3b;
            piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                      (iVar4 + 0x138,&iStack_b4,3,0,auStack_50,0,0,FUN_007fc340);
          }
          iVar4 = *piVar7;
          uStack_14 = 0xffffffff;
          uVar6 = (**(code **)(*piVar3 + 0x98))(piVar3,piVar3,0,0,0,0,0,0);
          (**(code **)(iVar4 + 0x18))(uVar6);
          pcVar14 = *(code **)(*piVar7 + 8);
          piVar7[0x21] = piVar3[0x20];
          (*pcVar14)();
        }
        goto LAB_00878e72;
      }
    }
    (**(code **)(*in_ECX + 0x8c))(1);
    *(undefined1 *)(in_ECX + 0x2e) = 1;
  }
LAB_00878e72:
  *(undefined1 *)((int)in_ECX + 0x13e) = 0;
  ExceptionList = local_1c;
  return;
}



// 00878e90  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined1 auStack_92 [2];
  int local_90;
  undefined4 uStack_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined **appuStack_5c [3];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60e26;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_92 + -0xe);
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar6 = (int *)0x0;
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_90 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_90 = 0;
  }
  local_68 = param_4 - param_1;
  local_64 = param_5 - param_2;
  local_60 = param_6 - param_3;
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
  if (((_DAT_01277a08 < ABS(local_68 - DAT_012779f8)) ||
      (_DAT_01277a0c < ABS(local_64 - DAT_012779fc))) ||
     (_DAT_01277a10 < ABS(local_60 - DAT_01277a00))) {
    local_6c = 1.0 / SQRT(local_68 * local_68 + local_64 * local_64 + local_60 * local_60);
    local_74 = local_6c * local_68;
    local_70 = local_64 * local_6c;
    local_6c = local_60 * local_6c;
  }
  else {
    local_74 = -0.0 - (float)piVar6[0x2f4];
    local_70 = -0.0 - (float)piVar6[0x2f5];
    local_6c = -0.0 - (float)piVar6[0x2f6];
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = param_1;
  local_28 = param_2;
  local_50 = 0x3f800000;
  local_40 = 0x3f800000;
  local_30 = 0x3f800000;
  local_24 = param_3;
  FUN_005294e0(&local_74,2,1,0);
  if (((*(int *)(local_90 + 0xb0) != DAT_01277b08) || (*(int *)(local_90 + 0xb4) != DAT_01277b0c))
     && (*(char *)(in_ECX + 0x3c) == '\0')) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
    iVar3 = ctor_dtor(0x100,uVar1);
    local_14 = 0;
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      pcVar11 = FUN_007fc340;
      uVar10 = 0;
      iVar3 = in_ECX + 0x3c;
      puVar9 = &local_50;
      uVar8 = 0;
      uVar7 = 3;
      uVar4 = FUN_00611c90(&local_78);
      piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                (local_90 + 0xb0,uVar4,uVar7,uVar8,puVar9,iVar3,uVar10,pcVar11);
    }
    iVar3 = *piVar5;
    local_14 = 0xffffffff;
    uVar4 = (**(code **)(*piVar6 + 0x98))(piVar6,piVar6,0,0,0,0,0,0);
    (**(code **)(iVar3 + 0x18))(uVar4);
    pcVar11 = *(code **)(*piVar5 + 8);
    piVar5[0x21] = piVar6[0x20];
    (*pcVar11)();
  }
  ctor_dtor(local_90,piVar6,&local_68,&param_4);
  FUN_00877ca0(local_90,piVar6,&local_68);
  if ((*(int *)(local_90 + 0x138) != DAT_01277b08) || (*(int *)(local_90 + 0x13c) != DAT_01277b0c))
  {
    local_2c = param_4;
    local_28 = param_5;
    local_24 = param_6;
    local_78 = FUN_004665d0(0x100,DAT_01942e4c);
    if (local_78 == 0) {
      std::exception::exception((exception *)appuStack_5c,&PTR_s_bad_allocation_0110482c,1);
      appuStack_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_5c,(ThrowInfo *)&DAT_01050758);
    }
    local_14 = 1;
    uStack_7c = 0x3b;
    piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (local_90 + 0x138,&uStack_7c,3,0,&local_50,0,0,FUN_007fc340);
    iVar3 = *piVar5;
    local_14 = 0xffffffff;
    uVar4 = (**(code **)(*piVar6 + 0x98))(0,0,0,0,0,0,0,0);
    (**(code **)(iVar3 + 0x18))(uVar4);
    piVar5[0x21] = piVar6[0x20];
    (**(code **)(*piVar5 + 8))();
  }
  ExceptionList = local_1c;
  return;
}



// 00879430  FUN_00879430

void FUN_00879430(void)

{
  if (DAT_01959cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cf4)(1);
  }
  DAT_01959cf4 = (undefined4 *)0x0;
  return;
}



// 00879450  thunk_FUN_0052ed30
// (thunk/external - skipped)

// 00879870  sr::Minion::vf01

void sr::Minion::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959cf4);
  Magic::vf01(param_1,uVar1,param_3);
  return;
}



// 008798a0  Adept::Component::vf02
// (thunk/external - skipped)

// 008798e0  FUN_008798e0

undefined4 FUN_008798e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008799e0  FUN_008799e0

undefined4 FUN_008799e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00879bf0  sr::MinionDamageAppliedCallback::vf00

void sr::MinionDamageAppliedCallback::vf00(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 4)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
    *(bool *)((&DAT_011e8cf0)[uVar1 * 2] + 0x905) = param_1 != '\0';
  }
  return;
}



// 00879c50  sr::Minion::vf1C

void sr::Minion::vf1C(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (((((*(int *)(iVar2 + 0xf8) != DAT_01277b08) || (*(int *)(iVar2 + 0xfc) != DAT_01277b0c)) ||
       (*(int *)(iVar2 + 0x100) != DAT_01277b08)) || (*(int *)(iVar2 + 0x104) != DAT_01277b0c)) &&
     (Gust::vf1C(param_1), *(int *)(in_ECX + 0x28) == 0)) {
    *(undefined1 *)(in_ECX + 0xf0) = 1;
    *(undefined4 *)(in_ECX + 0xf4) = 0x40000000;
  }
  return;
}



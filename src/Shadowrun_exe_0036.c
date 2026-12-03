// Ghidra decompile of Shadowrun.exe - chunk 36

// 0082bdf0  FUN_0082bdf0

void FUN_0082bdf0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_01959648;
  piVar1 = (int *)(DAT_01959648 + 4);
  FUN_0082b6d0(*(undefined4 *)(*(int *)(DAT_01959648 + 4) + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  iVar2 = *piVar1;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(int *)iVar2 = iVar2;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



// 0082be30  FUN_0082be30

int FUN_0082be30(int *param_1)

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
  puStack_8 = &LAB_00e5cd28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0082aac0(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_0082be96:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0082be9b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_0082be96;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082be9b:
    if (-1 < iVar4) goto LAB_0082bef6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_0082bc10(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_0082bef6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 0082bfb0  FUN_0082bfb0

void FUN_0082bfb0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0082b120();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0082bfe0  FUN_0082bfe0

void FUN_0082bfe0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iStack_10;
  int iStack_c;
  
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) != '\0') {
    return;
  }
  iVar2 = FUN_00442090();
  if (iVar2 == 0) {
    return;
  }
  switch(*(undefined4 *)(in_ECX + 0x58)) {
  case 1:
    iVar3 = FUN_005ce3d0();
    if ((iVar3 == 0) || (DAT_01279030 == 0)) goto LAB_0082c1a5;
    if (*(char *)(iVar2 + 0x58) == '\0') {
code_r0x0082c055:
      uVar4 = *(undefined4 *)(in_ECX + 0x5c);
    }
    else {
      cVar1 = FUN_00466dc0();
      if (cVar1 != '\0') goto code_r0x0082c055;
      uVar4 = *(undefined4 *)(in_ECX + 0x60);
    }
    iVar2 = FUN_004e1d30(uVar4,0);
    if (iVar2 != 0) {
      cVar1 = FUN_00466dc0();
      if (cVar1 == '\0') {
        uVar4 = func_0x0082a9f0(iVar2);
        func_0x0082bf50(in_ECX + 0x1c,uVar4);
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return;
      }
    }
    goto LAB_0082c1a5;
  case 2:
    iVar3 = FUN_005ce3d0();
    if ((iVar3 == 0) || (DAT_01279030 == 0)) goto LAB_0082c1a5;
    if (*(char *)(iVar2 + 0x58) == '\0') {
code_r0x0082c0d3:
      uVar4 = *(undefined4 *)(in_ECX + 0x5c);
    }
    else {
      cVar1 = FUN_00466dc0();
      if (cVar1 != '\0') goto code_r0x0082c0d3;
      uVar4 = *(undefined4 *)(in_ECX + 0x60);
    }
    iVar2 = FUN_004e1d30(uVar4,0);
    if (iVar2 != 0) {
      cVar1 = FUN_00466dc0();
      if (cVar1 == '\0') {
        uVar4 = func_0x0082a9f0(iVar2);
        func_0x0082bf50(in_ECX + 0x1c,uVar4);
      }
      func_0x0082b950(iVar2);
      *(undefined1 *)(in_ECX + 0x50) = 1;
      return;
    }
    goto LAB_0082c1a5;
  case 3:
    func_0x0082b260(DAT_01959648,in_ECX + 0x1c);
    if (iStack_c == *(int *)(iStack_10 + 4)) goto LAB_0082c1a5;
    iVar2 = FUN_00410520();
    if (iVar2 != 0) {
      FUN_004e5050();
    }
    break;
  case 4:
    func_0x0082b260(DAT_01959648,in_ECX + 0x1c);
    if (iStack_c == *(int *)(iStack_10 + 4)) goto LAB_0082c1a5;
    iVar2 = FUN_00410520();
    if (iVar2 != 0) {
      FUN_004e5050();
    }
    break;
  default:
    goto LAB_0082c1a5;
  }
  func_0x0082bbc0(&iStack_10);
LAB_0082c1a5:
  *(undefined1 *)(in_ECX + 0x50) = 1;
  return;
}



// 0082c230  FUN_0082c230

void FUN_0082c230(void)

{
  LONG LVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c [3];
  undefined **local_30 [3];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cd74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_3c[1] = 0;
  local_3c[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_3c[2] == 0) {
    std::exception::exception((exception *)local_30,&PTR_s_bad_allocation_01103998,1);
    local_30[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_30,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Sound");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_3c[1] = 1;
  DAT_01959644 = FUN_004f0a10(local_3c,DAT_01279d60,0x11,0x171,3,&DAT_01103990,&LAB_0082af10,0,0);
  local_4 = 0xffffffff;
  local_3c[1] = 0;
  if (local_3c[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_3c[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_3c[0] + -4,DAT_011e86d8);
    }
  }
  iVar2 = FUN_004665d0(0x14,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01103998,1);
    local_24[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = FUN_0082b120();
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  DAT_01959648 = iVar2;
  iVar2 = FUN_004665d0(0x10,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103998,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar4 = FUN_0046c750();
  *(undefined4 *)(iVar2 + 4) = uVar4;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
  DAT_0195964c = iVar2;
  ExceptionList = local_c;
  return;
}



// 0082c440  FUN_0082c440

void FUN_0082c440(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = DAT_0195964c;
  if (DAT_0195964c != 0) {
    FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  DAT_0195964c = 0;
  if (DAT_01959648 != 0) {
    puVar1 = (undefined4 *)(DAT_01959648 + 4);
    FUN_0082bb00(local_4,**(undefined4 **)(DAT_01959648 + 4),*(undefined4 **)(DAT_01959648 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  DAT_01959648 = 0;
  if (DAT_01959644 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959644)(1);
  }
  DAT_01959644 = (undefined4 *)0x0;
  return;
}



// 0082c510  FUN_0082c510

void FUN_0082c510(void)

{
  if (DAT_01959650 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959650)(1);
  }
  DAT_01959650 = (undefined4 *)0x0;
  return;
}



// 0082c550  FUN_0082c550

undefined1 FUN_0082c550(void)

{
  return 1;
}



// 0082c560  FUN_0082c560

void FUN_0082c560(void)

{
  return;
}



// 0082c620  FUN_0082c620

void FUN_0082c620(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Multiplayer::vftable;
  FUN_005b2260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082c650  FUN_0082c650

void FUN_0082c650(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959650);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,4);
  }
  return;
}



// 0082c6a0  FUN_0082c6a0

void FUN_0082c6a0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
  }
  return;
}



// 0082c6d0  FUN_0082c6d0

void FUN_0082c6d0(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cdb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011039bc,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Multiplayer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959650 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x205,1,&DAT_01959654,&LAB_0082c5e0,0,0);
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



// 0082c7d0  FUN_0082c7d0

void FUN_0082c7d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) == '\0') {
    iVar1 = *(int *)(in_ECX + 0x58);
    if (iVar1 == 1) {
      uVar2 = FUN_005b24d0();
      (**(code **)(*DAT_0127905c + 0x268))(uVar2);
    }
    else {
      if (iVar1 == 2) {
        (**(code **)(*DAT_0127905c + 0x1a0))();
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return;
      }
      if (iVar1 == 3) {
        FUN_007146b0(1);
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return;
      }
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// 0082c840  FUN_0082c840

void FUN_0082c840(void)

{
  if (DAT_01959658 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959658)(1);
  }
  DAT_01959658 = (undefined4 *)0x0;
  return;
}



// 0082c880  FUN_0082c880

undefined1 FUN_0082c880(void)

{
  return 1;
}



// 0082c890  FUN_0082c890

void FUN_0082c890(void)

{
  return;
}



// 0082c910  FUN_0082c910

void FUN_0082c910(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Device::vftable;
  FUN_005b2260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082c940  FUN_0082c940

void FUN_0082c940(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) == '\0') {
    piVar1 = (int *)FUN_005b24d0();
    if (*(char *)(in_ECX + 0x58) != '\0') {
      iVar2 = (**(code **)(*piVar1 + 0xdc))(5);
      *(bool *)(in_ECX + 0x50) = iVar2 == 5;
      return;
    }
    iVar2 = (**(code **)(*piVar1 + 0xdc))(8,0);
    *(bool *)(in_ECX + 0x50) = iVar2 == 8;
  }
  return;
}



// 0082c990  FUN_0082c990

void FUN_0082c990(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cdf4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011039e4,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Device");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959658 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x141,1,&DAT_0195965c,&LAB_0082c8d0,0,0);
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



// 0082ca90  FUN_0082ca90

void FUN_0082ca90(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959658);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,1);
  }
  return;
}



// 0082cae0  FUN_0082cae0

void FUN_0082cae0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,1);
  }
  return;
}



// 0082cb70  FUN_0082cb70

void FUN_0082cb70(void)

{
  if (DAT_01959660 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959660)(1);
  }
  DAT_01959660 = (undefined4 *)0x0;
  return;
}



// 0082cbc0  FUN_0082cbc0

undefined1 FUN_0082cbc0(void)

{
  return 1;
}



// 0082cbd0  FUN_0082cbd0

void FUN_0082cbd0(void)

{
  return;
}



// 0082cca0  FUN_0082cca0

void FUN_0082cca0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Control::vftable;
  FUN_005b2260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082ccd0  FUN_0082ccd0

void FUN_0082ccd0(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ce34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a10,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Control");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959660 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x13f,3,&DAT_01103a08,&LAB_0082cc60,0,0);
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



// 0082cdd0  FUN_0082cdd0

void FUN_0082cdd0(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 uStack00000000;
  undefined1 auStackY_a8 [128];
  int iVar3;
  
  iVar1 = param_3;
  iVar3 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01959660);
  FUN_005b26b0(param_1,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,1);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c,4);
      return;
    }
    (**(code **)(*param_1 + 0x18))(&param_3,4);
    (**(code **)(*param_1 + 0x18))(&uStack00000000,4);
    (**(code **)(*param_1 + 0x18))(auStackY_a8 + 0x9c,4);
  }
  return;
}



// 0082ce70  FUN_0082ce70

void FUN_0082ce70(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c,4);
  }
  return;
}



// 0082ceb0  FUN_0082ceb0

void FUN_0082ceb0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStack_3e [22];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ce58;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_0050afe0(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  if (*(char *)(in_ECX + 0x50) == '\0') {
    local_24 = FUN_0046c750();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    FUN_005b23d0(local_28);
    FUN_00480c70();
    iVar3 = FUN_00480de0();
    if (iVar3 != 0) {
      do {
        FUN_00480d20();
        uVar4 = *(uint *)(iVar3 + 0x2e0) & 0xffff;
        piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
        if (((((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x2e0)) && (piVar1 != (int *)0x0)) &&
            (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
           (((&DAT_011e8cf4)[(piVar1[0x47] & 0xffffU) * 2] == piVar1[0x47] &&
            ((&DAT_011e8cf0)[(piVar1[0x47] & 0xffffU) * 2] != 0)))) {
          if (*(char *)(in_ECX + 0x58) == '\0') {
            FUN_007a9740(*(undefined4 *)(in_ECX + 0x5c));
          }
          else {
            FUN_007a9720(*(undefined4 *)(in_ECX + 0x5c));
          }
        }
        iVar3 = FUN_00480de0();
      } while (iVar3 != 0);
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
    local_c = 0xffffffff;
    FUN_00480fc0();
  }
  ExceptionList = local_14;
  return;
}



// 0082d0c0  FUN_0082d0c0

void FUN_0082d0c0(void)

{
  if (DAT_01959664 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959664)(1);
  }
  DAT_01959664 = (undefined4 *)0x0;
  return;
}



// 0082d0e0  FUN_0082d0e0

void FUN_0082d0e0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5ce88;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::Action_Animation::vftable;
  local_4 = 0;
  FUN_005865e0(uVar1);
  local_4 = 0xffffffff;
  FUN_005b2260();
  ExceptionList = local_c;
  return;
}



// 0082d140  FUN_0082d140

undefined1 FUN_0082d140(void)

{
  return 1;
}



// 0082d150  FUN_0082d150

void FUN_0082d150(void)

{
  return;
}



// 0082d190  FUN_0082d190

void FUN_0082d190(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  undefined1 uStack00000000;
  
  uVar1 = param_4;
  cVar2 = (**(code **)(*param_1 + 0x194))(&param_2,param_4);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x198))
              (&uStack00000000,uVar1,*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
               *(undefined4 *)(in_ECX + 0xa4),*(undefined1 *)(in_ECX + 0x9c),
               *(undefined1 *)(in_ECX + 0x9d),*(undefined1 *)(in_ECX + 0x9e),
               *(undefined1 *)(in_ECX + 0x9f),1,*(undefined1 *)(in_ECX + 0xa0));
  }
  return;
}



// 0082d2d0  FUN_0082d2d0

void FUN_0082d2d0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ceb8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  FUN_005b21e0(param_1);
  *in_ECX = sr::Action_Animation::vftable;
  local_4 = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  FUN_00586510(uVar1);
  *(undefined1 *)((int)in_ECX + 0x9d) = 1;
  *(undefined1 *)((int)in_ECX + 0x9e) = 1;
  *(undefined1 *)((int)in_ECX + 0x9f) = 1;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  in_ECX[0x17] = 1;
  in_ECX[0x16] = 0;
  in_ECX[0x25] = 0xbf800000;
  in_ECX[0x26] = 0xbf800000;
  *(undefined1 *)(in_ECX + 0x27) = 0;
  in_ECX[0x29] = 10;
  ExceptionList = local_c;
  return;
}



// 0082d380  FUN_0082d380

void FUN_0082d380(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0082d0e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082d3b0  FUN_0082d3b0

void FUN_0082d3b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  switch(*(undefined4 *)(in_ECX + 0x58)) {
  case 1:
    local_8 = param_2;
    local_4 = param_3;
    (**(code **)(*param_1 + 0x194))(&local_8,param_4);
    return;
  case 3:
    FUN_0082d190(param_1,param_2,param_3,param_4);
    return;
  case 4:
    (**(code **)(*param_1 + 400))(*(undefined4 *)(in_ECX + 0x5c));
  }
  return;
}



// 0082d480  FUN_0082d480

void FUN_0082d480(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  int iVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_3;
  puVar2 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cee8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar7 = param_3;
  uVar5 = FUN_0048dec0(param_2,DAT_01959664);
  piVar1 = param_1;
  FUN_005b26b0(param_1,uVar5,iVar7);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*piVar1 + 0x18))(in_ECX + 0x58,4,uVar4);
    if ((*puVar2 & 0xfff00000) < 0x300000) {
      param_1 = (int *)0x0;
      local_c = (void *)0x0;
      FUN_00490460(piVar1,&param_1);
      local_c = (void *)0xffffffff;
      if (param_1 != (int *)0x0) {
        LVar6 = InterlockedDecrement(param_1 + -1);
        if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -1,DAT_011e86d8);
        }
      }
    }
    (**(code **)(*piVar1 + 0x18))((undefined4 *)(in_ECX + 0x60),8);
    FUN_005f5a00(piVar1,in_ECX + 0x68);
    (**(code **)(*piVar1 + 0x18))(in_ECX + 0x94,4);
    (**(code **)(*piVar1 + 0x18))(in_ECX + 0x98,4);
    if (0x3fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0xa4,4);
    }
    (**(code **)(*piVar1 + 0x18))(in_ECX + 0x9c,1);
    (**(code **)(*piVar1 + 0x18))(in_ECX + 0x9d,1);
    if (0x1fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x9e,1);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x9f,1);
    }
    if (0x2fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x5c,4);
    }
    if (0x4fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0xa0,1);
    }
    if ((*puVar2 & 0xfff00000) < 0x600000) {
      *(undefined4 *)(in_ECX + 0x60) = DAT_01277b08;
      *(undefined4 *)(in_ECX + 100) = DAT_01277b0c;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082d670  FUN_0082d670

void FUN_0082d670(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,8);
    FUN_005f59e0(param_1,in_ECX + 0x68);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x94,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x98,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9c,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9d,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9e,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9f,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,1);
  }
  return;
}



// 0082d760  FUN_0082d760

void FUN_0082d760(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cf34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a40,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Animation");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959664 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x13d,6,&DAT_01103a34,&LAB_0082d450,0,0);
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



// 0082d860  FUN_0082d860

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0082d860(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined1 auStack_6752 [2];
  int local_6744;
  wchar_t *local_6740;
  int local_673c;
  undefined1 *local_6738;
  int local_6734;
  float local_6730;
  float local_672c;
  float local_6728;
  float local_6724;
  float local_6720;
  float local_671c;
  float local_6718;
  float local_6714;
  float local_6710;
  float local_670c;
  float local_6708;
  float local_6704;
  undefined4 local_66f8;
  undefined4 local_66f4;
  int local_66ec;
  float local_66e8;
  float local_66e4;
  float local_66e0 [4];
  float local_66d0;
  float local_66cc;
  float local_66c8;
  float local_66c4;
  float local_66c0;
  float local_66bc;
  float local_66b8;
  float local_66b4;
  float local_66b0;
  float local_66ac;
  float local_66a8;
  float local_66a4;
  float local_66a0;
  float local_669c;
  float local_6698;
  float local_6694;
  float local_6690;
  float local_668c;
  float local_6688;
  float local_6684;
  float local_6680;
  float local_667c;
  float local_6678;
  float local_6674;
  undefined **local_6640;
  void *local_663c;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5cf87;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&local_6744;
  ExceptionList = &local_1c;
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) != '\0') goto LAB_0082dfc0;
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    iVar6 = FUN_005b2470();
    if (iVar6 == 1) {
      iVar6 = FUN_005b24d0();
LAB_0082df9a:
      if (iVar6 != 0) {
        local_6738 = auStack_6752 + -0xe;
        FUN_0082d3b0(iVar6);
      }
    }
    else {
      iVar6 = FUN_005b2470();
      if (iVar6 == 2) {
        piVar2 = (int *)FUN_005b24d0();
        cVar1 = (**(code **)(*piVar2 + 0x18c))();
        if (cVar1 == '\0') {
          iVar6 = FUN_004dbf00();
          goto LAB_0082df9a;
        }
      }
    }
  }
  else {
    if ((*(int *)(in_ECX + 0x60) == DAT_01277b08) && (*(int *)(in_ECX + 100) == DAT_01277b0c))
    goto LAB_0082dfc0;
    FUN_00485b10();
    local_14 = 0;
    local_66ec = FUN_0049d0f0();
    local_6734 = 0;
    if (0 < *(int *)(local_66ec + 0x1d0)) {
      iVar6 = local_66ec + 0x40;
      do {
        local_6744 = *(int *)(iVar6 + 0xc0);
        if (local_6744 != 0) {
          InterlockedIncrement((LONG *)(local_6744 + -4));
        }
        local_14._0_1_ = 1;
        FUN_00468f90();
        FUN_00469990();
        local_14._0_1_ = 2;
        FUN_005864f0();
        uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
        local_66f8 = (&DAT_011e8cf0)[uVar5 * 2];
        local_66f4 = (&DAT_011e8cf4)[uVar5 * 2];
        local_14._0_1_ = 3;
        piVar2 = (int *)FUN_00588470();
        if ((piVar2 == (int *)0x0) || (cVar1 = FUN_00488ca0(), cVar1 != '\0')) {
LAB_0082de85:
          pcVar7 = InterlockedDecrement_exref;
        }
        else {
          FUN_00469e70();
          local_14._0_1_ = 4;
          cVar1 = FUN_00466dc0();
          if ((cVar1 == '\0') &&
             (((*(int *)(in_ECX + 0x58) == 1 || (*(int *)(in_ECX + 0x58) == 3)) &&
              (iVar3 = swscanf_s(local_6740,L"%f %f %f %f %f %f",&local_66e8,&local_66e4,local_66e0)
              , iVar3 == 6)))) {
            FUN_004f11a0();
            local_670c = local_66e8;
            local_6708 = local_66e4;
            local_6704 = local_66e0[0];
            FUN_004807b0();
            FUN_005f5a20();
            local_66a0 = local_66c4 * local_672c + local_66d0 * local_6730 + local_66b8 * local_6728
            ;
            local_6694 = local_6720 * local_66c4 + local_6724 * local_66d0 + local_671c * local_66b8
            ;
            local_6688 = local_6714 * local_66c4 + local_6718 * local_66d0 + local_6710 * local_66b8
            ;
            local_667c = local_6708 * local_66c4 + local_670c * local_66d0 + local_6704 * local_66b8
                         + local_66ac;
            local_669c = local_66c0 * local_672c + local_66cc * local_6730 + local_66b4 * local_6728
            ;
            local_6690 = local_66c0 * local_6720 + local_66cc * local_6724 + local_66b4 * local_671c
            ;
            local_6684 = local_66c0 * local_6714 + local_66cc * local_6718 + local_66b4 * local_6710
            ;
            local_6678 = local_66c0 * local_6708 + local_66cc * local_670c + local_66b4 * local_6704
                         + local_66a8;
            local_6698 = local_66bc * local_672c + local_66c8 * local_6730 + local_66b0 * local_6728
            ;
            local_668c = local_66bc * local_6720 + local_66c8 * local_6724 + local_66b0 * local_671c
            ;
            local_6680 = local_66bc * local_6714 + local_66c8 * local_6718 + local_66b0 * local_6710
            ;
            local_6674 = local_66bc * local_6708 + local_66c8 * local_670c + local_66b0 * local_6704
                         + local_66a4;
            (**(code **)(*piVar2 + 0x94))();
          }
          local_6738 = auStack_6752 + -0xe;
          FUN_0082d3b0(piVar2);
          pcVar7 = InterlockedDecrement_exref;
          if (local_6740 == (wchar_t *)0x0) goto LAB_0082de85;
          LVar4 = InterlockedDecrement((LONG *)(local_6740 + -2));
          if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680();
          }
        }
        local_14 = CONCAT31(local_14._1_3_,2);
        FUN_005865e0();
        if ((local_673c != 0) && (iVar3 = (*pcVar7)(), iVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        if ((local_6744 != 0) && (iVar3 = (*pcVar7)(), iVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        local_6734 = local_6734 + 1;
        iVar6 = iVar6 + 200;
      } while (local_6734 < *(int *)(local_66ec + 0x1d0));
    }
    local_14 = 0xffffffff;
    local_6640 = Connect::ParamErrorBase::vftable;
    if (local_663c != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (local_663c,4,*(int *)((int)local_663c + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
  }
  *(undefined1 *)(in_ECX + 0x50) = 1;
LAB_0082dfc0:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&local_6744);
  return;
}



// 0082e040  FUN_0082e040

void FUN_0082e040(void)

{
  if (DAT_01959668 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959668)(1);
  }
  DAT_01959668 = (undefined4 *)0x0;
  return;
}



// 0082e0c0  FUN_0082e0c0

void FUN_0082e0c0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cfde;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  FUN_005b21e0(param_1);
  *in_ECX = sr::Action_Camera::vftable;
  in_ECX[0x17] = 0;
  local_4 = 1;
  FUN_00586510(uVar1);
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  in_ECX[0x16] = 0;
  FUN_00467860(&DAT_00f0d35c);
  in_ECX[0x23] = 0;
  in_ECX[0x24] = DAT_01277b08;
  in_ECX[0x25] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0x27) = 0;
  *(undefined1 *)((int)in_ECX + 0x9d) = 0;
  *(undefined1 *)((int)in_ECX + 0x9e) = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x28] = 0x42aa0000;
  ExceptionList = local_c;
  return;
}



// 0082e1a0  FUN_0082e1a0

undefined1 FUN_0082e1a0(void)

{
  return 1;
}



// 0082e1b0  FUN_0082e1b0

void FUN_0082e1b0(void)

{
  return;
}



// 0082e1c0  FUN_0082e1c0

void FUN_0082e1c0(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d01e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::Action_Camera::vftable;
  local_4 = 2;
  if ((int *)in_ECX[0x26] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x26] + 0x1c))(uVar1);
  }
  in_ECX[0x26] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_005865e0();
  if (in_ECX[0x17] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x17] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x17] + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  FUN_005b2260();
  ExceptionList = local_c;
  return;
}



// 0082e270  FUN_0082e270

void FUN_0082e270(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959668);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,4);
    FUN_00490460(param_1,in_ECX + 0x5c);
    FUN_005f5a00(param_1,in_ECX + 0x60);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x8c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x9c,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x9d,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x9e,1);
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,4);
    }
  }
  return;
}



// 0082e350  FUN_0082e350

void FUN_0082e350(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
    FUN_004904b0(param_1,in_ECX + 0x5c);
    FUN_005f59e0(param_1,in_ECX + 0x60);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x8c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9c,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9d,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9e,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,4);
  }
  return;
}



// 0082e440  FUN_0082e440

void FUN_0082e440(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0082e1c0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082e470  FUN_0082e470

void FUN_0082e470(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a6c,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Camera");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959668 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x12f,2,&DAT_01103a68,&LAB_0082e410,0,0);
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



// 0082e570  FUN_0082e570

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0082e570(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 local_6724;
  undefined4 uStack_6720;
  undefined4 uStack_671c;
  undefined4 uStack_6718;
  undefined4 uStack_6714;
  undefined4 uStack_6710;
  undefined4 uStack_670c;
  undefined1 local_6708 [56];
  undefined1 auStack_66d0 [48];
  undefined1 auStack_66a0 [48];
  undefined1 auStack_6670 [48];
  undefined1 local_6640 [26140];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5d096;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&local_6724;
  ExceptionList = &local_1c;
  FUN_0050afe0(DAT_01106d90 ^ (uint)(local_6708 + -0x28));
  if (*(char *)(in_ECX + 0x50) != '\0') goto LAB_0082e846;
  if (((*(int *)(in_ECX + 0x90) != DAT_01277b08) || (*(int *)(in_ECX + 0x94) != DAT_01277b0c)) &&
     (*(int *)(in_ECX + 0x98) == 0)) {
    FUN_00485b10();
    local_14 = 0;
    FUN_00489c90(in_ECX + 0x90,1,1);
    local_14._0_1_ = 1;
    uVar1 = FUN_0046dfc0(local_6708,local_6640,4,DAT_01959e08);
    *(undefined4 *)(in_ECX + 0x98) = uVar1;
    local_14 = (uint)local_14._1_3_ << 8;
    FUN_00489820();
    local_14 = 0xffffffff;
    FUN_00485b70();
  }
  local_6724 = FUN_0051ba20();
  uVar1 = FUN_008b1fb0(in_ECX + 0x5c);
  switch(*(undefined4 *)(in_ECX + 0x58)) {
  case 0:
    *(undefined1 *)(in_ECX + 0x50) = 1;
    break;
  case 1:
    uVar1 = FUN_004807b0();
    uVar1 = FUN_005f5a20(auStack_66d0,uVar1);
    FUN_00979ac0(uVar1);
    *(undefined1 *)(in_ECX + 0x50) = 1;
    break;
  case 2:
    FUN_00979770(*(undefined4 *)(in_ECX + 0x98),*(undefined1 *)(in_ECX + 0x9d),
                 *(undefined1 *)(in_ECX + 0x9e));
    *(undefined1 *)(in_ECX + 0x50) = 1;
    break;
  case 3:
    uVar4 = 1;
    uVar1 = FUN_004807b0(1);
    piVar2 = (int *)FUN_005887e0(uVar1,uVar4);
    iVar3 = (**(code **)(*piVar2 + 0x124))(0);
    goto LAB_0082e715;
  case 4:
    uVar1 = FUN_004807b0();
    iVar3 = FUN_005f5a20(auStack_66a0,uVar1);
LAB_0082e715:
    uStack_6720 = *(undefined4 *)(iVar3 + 0x24);
    uStack_671c = *(undefined4 *)(iVar3 + 0x28);
    uStack_6718 = *(undefined4 *)(iVar3 + 0x2c);
    FUN_009799b0(&uStack_6720,*(undefined4 *)(in_ECX + 0x8c),-(*(char *)(in_ECX + 0x9c) != '\0') & 2
                );
    *(undefined1 *)(in_ECX + 0x50) = 1;
    break;
  case 5:
    uVar4 = 1;
    uVar1 = FUN_004807b0(1);
    uVar1 = FUN_005887e0(uVar1,uVar4);
    FUN_00978aa0(uVar1);
    *(undefined1 *)(in_ECX + 0x50) = 1;
    break;
  case 6:
    uVar1 = FUN_004807b0();
    iVar3 = FUN_005f5a20(auStack_6670,uVar1);
    uStack_6714 = *(undefined4 *)(iVar3 + 0x24);
    uStack_6710 = *(undefined4 *)(iVar3 + 0x28);
    uStack_670c = *(undefined4 *)(iVar3 + 0x2c);
    FUN_00979930(&uStack_6714,*(undefined4 *)(in_ECX + 0x8c),-(*(char *)(in_ECX + 0x9c) != '\0') & 2
                );
    *(undefined1 *)(in_ECX + 0x50) = 1;
    break;
  case 7:
    FUN_008b0d90(uVar1);
    *(undefined1 *)(in_ECX + 0x50) = 1;
    break;
  case 8:
    FUN_008b0fd0();
    break;
  case 9:
    FUN_00978ad0(*(undefined4 *)(in_ECX + 0xa0),0,2);
  }
LAB_0082e846:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&local_6724);
  return;
}



// 0082e910  FUN_0082e910

void FUN_0082e910(void)

{
  if (DAT_0195966c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195966c)(1);
  }
  DAT_0195966c = (undefined4 *)0x0;
  return;
}



// 0082e930  FUN_0082e930

void FUN_0082e930(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d0d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  FUN_005b21e0(param_1);
  local_4 = 0;
  *in_ECX = sr::Action_Cinema::vftable;
  FUN_00586510(uVar1);
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  ExceptionList = local_c;
  return;
}



// 0082e9b0  FUN_0082e9b0

undefined1 FUN_0082e9b0(void)

{
  return 1;
}



// 0082e9c0  FUN_0082e9c0

void FUN_0082e9c0(void)

{
  return;
}



// 0082e9d0  FUN_0082e9d0

void FUN_0082e9d0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d108;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::Action_Cinema::vftable;
  local_4 = 0;
  FUN_005865e0(uVar1);
  local_4 = 0xffffffff;
  FUN_005b2260();
  ExceptionList = local_c;
  return;
}



// 0082eac0  FUN_0082eac0

void FUN_0082eac0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0082e9d0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082eaf0  FUN_0082eaf0

void FUN_0082eaf0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x8c) == '\0') {
    *(undefined1 *)(in_ECX + 0x8c) = 1;
    FUN_0051c540();
    return;
  }
  iVar1 = FUN_004808c0();
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// 0082eb30  FUN_0082eb30

void FUN_0082eb30(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d154;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a94,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Cinema");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195966c = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x10f,2,&DAT_01103a90,&LAB_0082ea90,0,0);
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



// 0082ec30  FUN_0082ec30

void FUN_0082ec30(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_0195966c);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x84,4);
    FUN_00586460(param_1,in_ECX + 0x58);
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x88,4);
    }
  }
  return;
}



// 0082ecb0  FUN_0082ecb0

void FUN_0082ecb0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x84,4);
    FUN_00585c50(param_1,in_ECX + 0x58);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x88,4);
  }
  return;
}



// 0082ed10  FUN_0082ed10

void FUN_0082ed10(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    param_1 = 0;
    iVar3 = FUN_004eafc0(&param_1);
    if ((((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x108))) &&
        (piVar4 = (int *)FUN_004dbae0(), piVar4 != (int *)0x0)) &&
       (cVar2 = FUN_00488ca0(DAT_01942fa4), cVar2 != '\0')) {
      (**(code **)(*piVar4 + 0xac))(iVar1,*(undefined4 *)(in_ECX + 0x88));
    }
  }
  return;
}



// 0082ed90  FUN_0082ed90

void FUN_0082ed90(int param_1)

{
  if ((&DAT_011e8cf4)[(*(uint *)(param_1 + 8) & 0xffff) * 2] == *(int *)(param_1 + 8)) {
    FUN_0082ed10();
    return;
  }
  FUN_0082ed10();
  return;
}



// 0082edf0  FUN_0082edf0

void FUN_0082edf0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) == '\0') {
    switch(*(undefined4 *)(in_ECX + 0x84)) {
    case 1:
      (**(code **)(*DAT_01279348 + 0x54))(in_ECX + 0x58);
      *(undefined1 *)(in_ECX + 0x50) = 1;
      return;
    case 2:
      (**(code **)(*DAT_01279348 + 0x58))(in_ECX + 0x58);
      *(undefined1 *)(in_ECX + 0x50) = 1;
      return;
    case 3:
      FUN_0051ba20();
      uVar2 = FUN_00539250();
      FUN_0082ed10(uVar2);
      break;
    case 4:
      iVar1 = FUN_0051ba20();
      FUN_0082ed90(iVar1 + 0x88);
      *(undefined1 *)(in_ECX + 0x50) = 1;
      return;
    case 5:
      FUN_0051ba20();
      uVar2 = FUN_00539250();
      FUN_0082ed10(uVar2);
      *(undefined1 *)(in_ECX + 0x50) = 1;
      return;
    case 6:
      FUN_0082eaf0();
      return;
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// 0082ef10  FUN_0082ef10

void FUN_0082ef10(void)

{
  if (DAT_01959670 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959670)(1);
  }
  DAT_01959670 = (undefined4 *)0x0;
  return;
}



// 0082ef80  FUN_0082ef80

void FUN_0082ef80(void)

{
  int in_ECX;
  
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) == '\0') {
    if (*(int *)(in_ECX + 0x70) != 4) {
      if (DAT_012799ac == (int *)0x0) {
        return;
      }
      (**(code **)(*DAT_012799ac + 0x58))(in_ECX + 0x58);
      switch(*(undefined4 *)(in_ECX + 0x70)) {
      case 1:
        FUN_00548190(0x400);
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return;
      case 2:
        FUN_005481c0(0x400);
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return;
      case 3:
        FUN_00546c20();
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return;
      case 5:
        FUN_00555630(in_ECX + 0x60);
      }
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// 0082f010  FUN_0082f010

void FUN_0082f010(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d183;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005b21e0(param_1);
  *in_ECX = sr::Action_Light::vftable;
  in_ECX[0x16] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  local_4 = 1;
  in_ECX[0x1c] = 0;
  FUN_00467860(&DAT_00f0d35c);
  ExceptionList = local_c;
  return;
}



// 0082f080  FUN_0082f080

undefined1 FUN_0082f080(void)

{
  return 1;
}



// 0082f090  FUN_0082f090

void FUN_0082f090(void)

{
  return;
}



// 0082f0a0  FUN_0082f0a0

void FUN_0082f0a0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Light::vftable;
  if (in_ECX[0x16] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x16] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x16] + -4,DAT_011e86d8);
    }
  }
  FUN_005b2260();
  return;
}



// 0082f0e0  FUN_0082f0e0

void FUN_0082f0e0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959670);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,4);
    FUN_00490460(param_1,in_ECX + 0x58);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,4);
  }
  return;
}



// 0082f170  FUN_0082f170

void FUN_0082f170(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    FUN_004904b0(param_1,in_ECX + 0x58);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,4);
  }
  return;
}



// 0082f210  FUN_0082f210

void FUN_0082f210(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Light::vftable;
  if (in_ECX[0x16] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x16] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x16] + -4,DAT_011e86d8);
    }
  }
  FUN_005b2260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082f270  FUN_0082f270

void FUN_0082f270(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d1c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ab8,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Light");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959670 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x109,1,&DAT_01959674,&LAB_0082f1e0,0,0);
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



// 0082f370  FUN_0082f370

void FUN_0082f370(void)

{
  if (DAT_01959678 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959678)(1);
  }
  DAT_01959678 = (undefined4 *)0x0;
  return;
}



// 0082f3e0  FUN_0082f3e0

undefined1 FUN_0082f3e0(void)

{
  return 1;
}



// 0082f3f0  FUN_0082f3f0

void FUN_0082f3f0(void)

{
  return;
}



// 0082f400  FUN_0082f400

void FUN_0082f400(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Obey::vftable;
  if (in_ECX[0x17] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x17] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x17] + -4,DAT_011e86d8);
    }
  }
  FUN_005b2260();
  return;
}



// 0082f440  FUN_0082f440

void FUN_0082f440(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959678);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,1);
    FUN_00490460(param_1,in_ECX + 0x5c);
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x61,1);
    }
  }
  return;
}



// 0082f4c0  FUN_0082f4c0

void FUN_0082f4c0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,1);
    FUN_004904b0(param_1,in_ECX + 0x5c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x61,1);
  }
  return;
}



// 0082f510  FUN_0082f510

int FUN_0082f510(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d1e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x58) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar2 * 2];
  local_10 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_10 != *(int *)(in_ECX + 0x58)) || (local_14 == 0)) {
    cVar1 = FUN_00466dc0(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return 0;
    }
    iVar3 = FUN_004b7160((undefined4 *)(in_ECX + 0x5c),0);
    if ((iVar3 == 0) || (cVar1 = FUN_00488ca0(DAT_019596bc), cVar1 == '\0')) {
      local_18 = 0;
      local_4 = 0;
      piVar4 = (int *)FUN_004807b0();
      uVar5 = (**(code **)(*piVar4 + 0x20))();
      thunk_FUN_00401ff0(uVar5);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(*(undefined4 *)(in_ECX + 0x5c));
      iVar3 = FUN_004b7160(&local_18,1);
      if ((local_18 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar3 + 4);
      ExceptionList = local_c;
      return iVar3;
    }
    *(undefined4 *)(in_ECX + 0x58) = 0;
    local_14 = 0;
  }
  ExceptionList = local_c;
  return local_14;
}



// 0082f6e0  FUN_0082f6e0

void FUN_0082f6e0(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Obey::vftable;
  if (in_ECX[0x17] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x17] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x17] + -4,DAT_011e86d8);
    }
  }
  FUN_005b2260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082f740  FUN_0082f740

void FUN_0082f740(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d234;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ae0,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Obey");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959678 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0xed,2,&DAT_01103adc,&LAB_0082f690,0,0);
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



// 0082f840  FUN_0082f840

undefined4 FUN_0082f840(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_3e [22];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5d258;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar1 = FUN_005b22c0(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  if (cVar1 == '\0') {
    iVar2 = FUN_0082f510();
    local_24 = FUN_0046c750();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    FUN_005b23d0(local_28);
    FUN_00480c70();
    iVar3 = FUN_00480de0();
    while (iVar3 != 0) {
      if (*(char *)(in_ECX + 0x61) == '\0') {
        if ((*(char *)(in_ECX + 0x60) == '\0') && (iVar2 != 0)) {
          uVar4 = *(uint *)(iVar3 + 0x4a4) & 0xffff;
          iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
          if ((&DAT_011e8cf4)[uVar4 * 2] != *(uint *)(iVar3 + 0x4a4)) {
            iVar5 = 0;
          }
          if (iVar5 != iVar2) goto LAB_0082f959;
          iVar3 = 0;
        }
        else {
          iVar3 = iVar2;
        }
        FUN_007736a0(iVar3);
      }
      else {
        FUN_00771310();
      }
LAB_0082f959:
      FUN_00480d20();
      iVar3 = FUN_00480de0();
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
    local_c = 0xffffffff;
    FUN_00480fc0();
  }
  ExceptionList = local_14;
  return 1;
}



// 0082f9e0  FUN_0082f9e0

void FUN_0082f9e0(void)

{
  if (DAT_0195967c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195967c)(1);
  }
  DAT_0195967c = (undefined4 *)0x0;
  return;
}



// 0082fa80  FUN_0082fa80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0082fa80(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x58) = 0;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xcc) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xd0) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xd4) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xd8) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xdc) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xe0) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xe4) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xe8) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xec) = DAT_0127799c;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0xf0) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0xf4) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0xf8) = DAT_012779b0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  return;
}



// 0082fc50  FUN_0082fc50

void FUN_0082fc50(void)

{
  int in_ECX;
  
  FUN_008e3870(in_ECX + 0xc0);
  FUN_0097aee0();
  return;
}



// 0082fc80  FUN_0082fc80

undefined4 FUN_0082fc80(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0082fcd0  FUN_0082fcd0

void FUN_0082fcd0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d2af;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  FUN_005b21e0(param_1);
  local_4 = 0;
  *in_ECX = sr::Action_Model::vftable;
  FUN_00586510(uVar1);
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00586510();
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  FUN_0082fa80();
  ExceptionList = local_c;
  return;
}



// 0082fd70  FUN_0082fd70

undefined1 FUN_0082fd70(void)

{
  return 1;
}



// 0082fd80  FUN_0082fd80

void FUN_0082fd80(void)

{
  return;
}



// 0082fd90  FUN_0082fd90

void FUN_0082fd90(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5d2ff;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = sr::Action_Model::vftable;
  local_4 = 3;
  if (in_ECX[0x30] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x30] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x30] + -4,DAT_011e86d8);
    }
  }
  FUN_005865e0(uVar1);
  if (in_ECX[0x23] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x23] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x23] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x22] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x22] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x22] + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  FUN_005865e0(uVar1);
  local_4 = 0xffffffff;
  FUN_005b2260();
  ExceptionList = local_c;
  return;
}



// 0082fec0  FUN_0082fec0

void FUN_0082fec0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
    FUN_005f59e0(param_1,in_ECX + 0x5c);
    FUN_004903a0(param_1,in_ECX + 0x88);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,1);
    FUN_00585c50(param_1,in_ECX + 0x94);
    FUN_0048fa40(param_1,in_ECX + 0xc4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe4,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,0xc);
    FUN_004903a0(param_1,in_ECX + 0x8c);
    FUN_004904b0(param_1,in_ECX + 0xc0);
  }
  return;
}



// 0082ffb0  FUN_0082ffb0

void FUN_0082ffb0(int *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_3;
  puVar1 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d330;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  iVar6 = param_3;
  uVar4 = FUN_0048dec0(param_2,DAT_0195967c);
  FUN_005b26b0(param_1,uVar4,iVar6);
  if (*(int *)(iVar2 + 0xc) < 1) {
    FUN_0082fa80(uVar3);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,4);
    FUN_005f5a00(param_1,in_ECX + 0x5c);
    if (2 < *puVar1 >> 0x14) {
      if (*puVar1 >> 0x14 < 7) {
        param_3 = 0;
        uStack_4 = 0;
        FUN_00490460(param_1,&param_3);
        uVar4 = FUN_00469760(&param_2,&param_3);
        FUN_00438c00(uVar4);
        if (param_2 != (uint *)0x0) {
          LVar5 = InterlockedDecrement((LONG *)(param_2 + -1));
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_2 + -1,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (param_3 != 0) {
          LVar5 = InterlockedDecrement((LONG *)(param_3 + -4));
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_3 + -4,DAT_011e86d8);
          }
        }
      }
      else {
        FUN_00490350(param_1,in_ECX + 0x88);
      }
    }
    if (0x4fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,1);
    }
    if (0x1fffff < (*puVar1 & 0xfff00000)) {
      FUN_00586460(param_1,in_ECX + 0x94);
    }
    if (0x3fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,0xc);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,0xc);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe4,0xc);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,0xc);
    }
    if (5 < *puVar1 >> 0x14) {
      if (*puVar1 >> 0x14 < 7) {
        param_3 = 0;
        uStack_4 = 1;
        FUN_00490460(param_1,&param_3);
        uVar4 = FUN_00469760(&param_2,&param_3);
        FUN_00438c00(uVar4);
        if (param_2 != (uint *)0x0) {
          LVar5 = InterlockedDecrement((LONG *)(param_2 + -1));
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_2 + -1,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (param_3 != 0) {
          LVar5 = InterlockedDecrement((LONG *)(param_3 + -4));
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_3 + -4,DAT_011e86d8);
          }
        }
      }
      else {
        FUN_00490350(param_1,in_ECX + 0x8c);
      }
    }
    if (0x6fffff < (*puVar1 & 0xfff00000)) {
      FUN_00490460(param_1,in_ECX + 0xc0);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00830280  FUN_00830280

/* WARNING: Removing unreachable block (ram,0x008303b3) */
/* WARNING: Removing unreachable block (ram,0x008303c1) */
/* WARNING: Removing unreachable block (ram,0x00830582) */
/* WARNING: Removing unreachable block (ram,0x00830590) */

void FUN_00830280(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  int *piVar11;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_26 [2];
  int aiStack_24 [2];
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5d368;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_26 + -0x12);
  ExceptionList = &local_c;
  local_4 = 0;
  piVar4 = (int *)FUN_0051c380(in_ECX + 0x94);
  local_1c = (int *)(&DAT_011e8cf0)[(piVar4[0xe] & 0xffffU) * 2];
  local_18 = (&DAT_011e8cf4)[(piVar4[0xe] & 0xffffU) * 2];
  if (local_18 != piVar4[0xe]) {
    local_1c = (int *)0x0;
  }
  uVar10 = *(uint *)(DAT_01279348 + 0x170) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_01279348 + 0x170)) {
    piVar11 = (int *)0x0;
  }
  piVar9 = (int *)(&DAT_011e8cf0)[(param_1[0x21] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(param_1[0x21] & 0xffffU) * 2];
  local_14 = piVar9;
  if ((local_10 == param_1[0x21]) && (piVar9 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar9 + 0x20))();
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    cVar2 = FUN_00466dc0();
    if (cVar2 == '\0') {
      iVar6 = FUN_00586360(0x5c);
      aiStack_24[0] = 0;
      local_4._0_1_ = 1;
      uVar7 = (**(code **)(*piVar11 + 0x20))();
      thunk_FUN_00401ff0(uVar7);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(iVar1 + 2 + iVar6 * 2);
      FUN_004b8060(piVar9,aiStack_24);
      local_4 = (uint)local_4._1_3_ << 8;
      if ((aiStack_24[0] != 0) &&
         (LVar8 = InterlockedDecrement((LONG *)(aiStack_24[0] + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(aiStack_24[0] + -4,DAT_011e86d8);
      }
    }
    (**(code **)(*local_1c + 0x140))(piVar9);
    (**(code **)(*piVar11 + 0x13c))(piVar9);
    (**(code **)(*piVar4 + 0x44))(piVar9);
  }
  else {
    piVar9 = (int *)(**(code **)(*param_1 + 0x20))(uVar3);
    if ((unaff_ESI != 0) && (LVar8 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
    }
    iVar1 = *piVar9;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    cVar2 = FUN_00466dc0();
    if (cVar2 == '\0') {
      iVar6 = FUN_00586360(0x5c);
      local_10._0_1_ = 2;
      uVar7 = (**(code **)(*piVar11 + 0x20))();
      thunk_FUN_00401ff0(uVar7);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(iVar1 + 2 + iVar6 * 2);
      FUN_004b8060(param_1,auStack_26 + -6);
      local_10 = (uint)local_10._1_3_ << 8;
    }
  }
  (**(code **)(*piVar4 + 0x44))(param_1);
  if ((unaff_EDI != 0) && (LVar8 = InterlockedDecrement((LONG *)(unaff_EDI + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_EDI + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  return;
}



// 008305f0  FUN_008305f0

void FUN_008305f0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  cVar1 = FUN_00488ca0(DAT_01959ea8);
  if ((cVar1 == '\0') || (cVar1 = FUN_008d0e10(), cVar1 == '\0')) {
    FUN_008eb190();
    fVar3 = (float10)FUN_008dc580();
    local_28 = (float)fVar3;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    local_40 = DAT_012779a8;
    uVar2 = (&DAT_011e8cf0)[(param_1[7] & 0xffffU) * 2];
    local_3c = DAT_012779ac;
    local_38 = DAT_012779b0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_24 = 0x11;
    local_20 = 0;
    local_1c = 0;
    if ((&DAT_011e8cf4)[(param_1[7] & 0xffffU) * 2] != param_1[7]) {
      uVar2 = 0;
    }
    (**(code **)(*param_1 + 0x1bc))(uVar2,local_50);
  }
  return;
}



// 00830730  FUN_00830730

void FUN_00830730(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int local_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint local_10;
  uint local_c;
  undefined1 *local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_8 = (undefined1 *)(&DAT_011e8cf0)[uVar5 * 2];
  local_4 = (&DAT_011e8cf4)[uVar5 * 2];
  iVar6 = 0;
  puStack_28 = (uint *)0;
  if (local_4 == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_28 = (uint *)local_8;
  }
  puStack_24 = (uint *)0x1;
  local_2c = 0x83078c;
  piVar3 = (int *)FUN_005887e0();
  puStack_24 = (uint *)0x83079b;
  cVar2 = FUN_00466df0();
  if (cVar2 == '\0') {
    puStack_24 = &local_c;
    local_2c = *(int *)(in_ECX + 0x88);
    puStack_28 = &local_10;
    local_8 = (undefined1 *)&local_2c;
    piVar1 = &local_2c;
    if (local_2c != 0) {
      InterlockedIncrement((LONG *)(local_2c + -4));
      piVar1 = (int *)local_8;
    }
    local_8 = (undefined1 *)piVar1;
    (**(code **)(*piVar3 + 0x1b0))();
    iVar4 = (&DAT_011e8cf0)[(local_10 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_10 & 0xffff) * 2] != local_10) {
      iVar4 = 0;
    }
    iVar6 = (&DAT_011e8cf0)[(local_c & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_c & 0xffff) * 2] != local_c) {
      iVar6 = 0;
    }
  }
  else {
    puStack_24 = (uint *)0x8307a7;
    iVar4 = FUN_004ce200();
  }
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
    return;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
  }
  return;
}



// 008308c0  FUN_008308c0

void FUN_008308c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint *puVar5;
  int local_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d3bc;
  local_c = ExceptionList;
  uStack_40 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_14 = (uint *)(&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *(uint *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_48 = local_14;
  }
  else {
    puStack_48 = (uint *)0x0;
  }
  puStack_44 = (uint *)0x1;
  local_4c = 0x83095e;
  piVar2 = (int *)FUN_005887e0();
  local_28 = (uint *)0x0;
  local_24 = 0;
  local_20 = 0;
  puStack_44 = (uint *)0x830979;
  cVar1 = FUN_00466df0();
  if (cVar1 == '\0') {
    local_4c = *(int *)(in_ECX + 0x88);
    puStack_44 = &local_20;
    puStack_48 = &local_24;
    if (local_4c != 0) {
      InterlockedIncrement((LONG *)(local_4c + -4));
    }
    (**(code **)(*piVar2 + 0x1b0))();
    local_2c = (&DAT_011e8cf0)[(local_24 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_24 & 0xffff) * 2] != local_24) {
      local_2c = 0;
    }
    local_14 = (uint *)(&DAT_011e8cf0)[(local_20 & 0xffff) * 2];
    local_10 = (&DAT_011e8cf4)[(local_20 & 0xffff) * 2];
    if (local_10 == local_20) {
      local_28 = local_14;
    }
    else {
      local_28 = (uint *)0x0;
    }
  }
  else {
    puStack_44 = (uint *)0x830985;
    local_2c = FUN_004ce200();
  }
  local_1c = 0;
  local_18 = 0;
  puStack_44 = (uint *)0x830a5c;
  cVar1 = FUN_00466df0();
  if (cVar1 == '\0') {
    puStack_44 = &local_18;
    local_4c = *(int *)(in_ECX + 0x8c);
    puStack_48 = &local_1c;
    local_14 = (uint *)&local_4c;
    puVar5 = (uint *)&local_4c;
    if (local_4c != 0) {
      InterlockedIncrement((LONG *)(local_4c + -4));
      puVar5 = local_14;
    }
    local_14 = puVar5;
    (**(code **)(*param_1 + 0x1b0))();
    iVar3 = (&DAT_011e8cf0)[(local_1c & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_1c & 0xffff) * 2] != local_1c) {
      iVar3 = 0;
    }
    local_14 = (uint *)(&DAT_011e8cf0)[(local_18 & 0xffff) * 2];
    local_10 = (&DAT_011e8cf4)[(local_18 & 0xffff) * 2];
    if (local_10 == local_18) {
      puVar5 = local_14;
    }
    else {
      puVar5 = (uint *)0x0;
    }
  }
  else {
    puStack_44 = (uint *)0x830a6c;
    iVar3 = FUN_004ce200();
    puVar5 = (uint *)0x0;
  }
  if (local_2c == 0) {
    if (local_28 == (uint *)0x0) {
      ExceptionList = local_c;
      return;
    }
    if (iVar3 == 0) {
      if (puVar5 == (uint *)0x0) {
        ExceptionList = local_c;
        return;
      }
      puStack_44 = (uint *)0xb0;
      puStack_48 = (uint *)0x830c77;
      local_14 = (uint *)thunk_FUN_00401ec0();
      local_4 = 3;
      if (local_14 != (uint *)0x0) {
        puStack_44 = (uint *)(in_ECX + 0xe4);
        puStack_48 = (uint *)(in_ECX + 0xd8);
        local_4c = in_ECX + 0xcc;
        puStack_44 = (uint *)FUN_0097c830(in_ECX + 0xc0,puVar5,local_28,in_ECX + 0xf0,
                                          *(undefined4 *)(in_ECX + 0xc4),
                                          *(undefined4 *)(in_ECX + 200));
        goto LAB_00830ccc;
      }
    }
    else {
      puStack_44 = (uint *)0xb0;
      puStack_48 = (uint *)0x830c12;
      local_14 = (uint *)thunk_FUN_00401ec0();
      local_4 = 2;
      if (local_14 != (uint *)0x0) {
        puStack_44 = (uint *)(in_ECX + 0xe4);
        puStack_48 = (uint *)(in_ECX + 0xd8);
        local_4c = in_ECX + 0xcc;
        puStack_44 = (uint *)FUN_0097c690(in_ECX + 0xc0,iVar3,local_28,in_ECX + 0xf0,
                                          *(undefined4 *)(in_ECX + 0xc4),
                                          *(undefined4 *)(in_ECX + 200));
        goto LAB_00830ccc;
      }
    }
  }
  else if (iVar3 == 0) {
    if (puVar5 == (uint *)0x0) {
      ExceptionList = local_c;
      return;
    }
    puStack_44 = (uint *)0xb0;
    puStack_48 = (uint *)0x830ba0;
    local_14 = (uint *)thunk_FUN_00401ec0();
    local_4 = 1;
    if (local_14 != (uint *)0x0) {
      puStack_44 = (uint *)(in_ECX + 0xe4);
      puStack_48 = (uint *)(in_ECX + 0xd8);
      local_4c = in_ECX + 0xcc;
      puStack_44 = (uint *)FUN_0097c760(in_ECX + 0xc0,puVar5,local_2c,in_ECX + 0xf0,
                                        *(undefined4 *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200)
                                       );
      goto LAB_00830ccc;
    }
  }
  else {
    puStack_44 = (uint *)0xb0;
    puStack_48 = (uint *)0x830b38;
    local_14 = (uint *)thunk_FUN_00401ec0();
    local_4 = 0;
    if (local_14 != (uint *)0x0) {
      puStack_44 = (uint *)(in_ECX + 0xe4);
      puStack_48 = (uint *)(in_ECX + 0xd8);
      local_4c = in_ECX + 0xcc;
      puStack_44 = (uint *)FUN_0097c5c0(in_ECX + 0xc0,iVar3,local_2c,in_ECX + 0xf0,
                                        *(undefined4 *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200)
                                       );
      goto LAB_00830ccc;
    }
  }
  puStack_44 = (uint *)0x0;
LAB_00830ccc:
  local_4 = 0xffffffff;
  puStack_48 = (uint *)0x830cde;
  FUN_008e7140();
  ExceptionList = local_c;
  return;
}



// 00830d00  FUN_00830d00

void FUN_00830d00(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d404;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b04,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195967c = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x167,7,&DAT_00f5341c,&LAB_0082fe90,0,0);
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



// 00830e00  FUN_00830e00

void FUN_00830e00(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0082fd90();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00830e30  FUN_00830e30

void FUN_00830e30(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac [12];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  cVar1 = FUN_00488ca0(DAT_019579e8);
  if (((cVar1 == '\0') || (iVar2 = FUN_0071eac0(), iVar2 == 0)) ||
     (cVar1 = FUN_00488ca0(DAT_01957a30), cVar1 == '\0')) {
    uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
    uVar3 = (&DAT_011e8cf0)[uVar5 * 2];
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
      uVar3 = 0;
    }
    iVar2 = *param_1;
    uVar6 = 0;
    uVar3 = FUN_005f5a20(local_40,uVar3);
    (**(code **)(iVar2 + 0x94))(uVar3,uVar6);
  }
  else {
    uVar3 = FUN_004807b0();
    iVar2 = FUN_005f5a20(local_70,uVar3);
    local_b8 = *(undefined4 *)(iVar2 + 0x24);
    local_b4 = *(undefined4 *)(iVar2 + 0x28);
    local_b0 = *(undefined4 *)(iVar2 + 0x2c);
    uVar3 = FUN_004807b0();
    uVar3 = FUN_005f5a20(local_a0,uVar3);
    FUN_005cd520(uVar3);
    FUN_0077cc70(&local_b8,local_ac,1);
    piVar4 = (int *)FUN_0051ba20();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 100))(&local_b8,local_ac);
      return;
    }
  }
  return;
}



// 00830fa0  FUN_00830fa0

void FUN_00830fa0(int *param_1)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x58)) {
  case 1:
    FUN_00830e30();
    return;
  case 2:
    FUN_004f1940();
    return;
  case 3:
    FUN_008305f0();
    return;
  case 4:
    (**(code **)(*param_1 + 0x54))();
    return;
  case 5:
    FUN_00830280();
    return;
  case 6:
    FUN_00830730();
    return;
  case 7:
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    *(undefined1 *)((int)param_1 + 0x332) = 0;
    return;
  case 8:
    FUN_008308c0();
    return;
  case 9:
    FUN_0082fc50();
    return;
  case 10:
    FUN_007a96b0(0x3f800000);
  }
  return;
}



// 00831040  FUN_00831040

void FUN_00831040(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStackY_e0 [128];
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5d430;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_0050afe0(DAT_01106d90 ^ (uint)(auStackY_e0 + 0x88));
  if (*(char *)(in_ECX + 0x50) == '\0') {
    iVar2 = FUN_005b2470();
    if (iVar2 == 1) {
      uVar3 = FUN_005b24d0();
      FUN_00830fa0(uVar3);
    }
    else {
      iVar2 = FUN_005b2470();
      if (iVar2 == 0xf) {
        local_34 = FUN_0046c750();
        local_30 = 0;
        local_2c = 0xffffffff;
        local_c = 0;
        FUN_005b2330(local_38);
        FUN_00480c70();
        iVar2 = FUN_00480de0();
        while (iVar2 != 0) {
          FUN_00480d20();
          FUN_00830fa0(iVar2);
          iVar2 = FUN_00480de0();
        }
      }
      else {
        local_24 = FUN_0046c750();
        local_20 = 0;
        local_1c = 0xffffffff;
        local_c = 1;
        FUN_005b23d0(local_28);
        FUN_00480c70();
        iVar2 = FUN_00480de0();
        while (iVar2 != 0) {
          FUN_00480d20();
          cVar1 = FUN_00488ca0(DAT_01279d84);
          if (cVar1 != '\0') {
            switch(*(undefined4 *)(in_ECX + 0x58)) {
            case 1:
              uVar3 = FUN_004dbf00();
              FUN_00830e30(uVar3);
              break;
            case 2:
              uVar3 = FUN_004dbf00();
              FUN_004f1940(uVar3);
              break;
            case 3:
              uVar3 = FUN_004dbf00();
              FUN_008305f0(uVar3);
              break;
            case 4:
              piVar4 = (int *)FUN_004dbf00();
              (**(code **)(*piVar4 + 0x54))();
              break;
            case 5:
              uVar3 = FUN_004dbf00();
              FUN_00830280(uVar3);
              break;
            case 6:
              uVar3 = FUN_004dbf00();
              FUN_00830730(uVar3);
              break;
            case 7:
              iVar2 = FUN_004dbf00();
              *(undefined4 *)(iVar2 + 0x100) = 0;
              *(undefined4 *)(iVar2 + 0x104) = 0;
              *(undefined1 *)(iVar2 + 0x332) = 0;
              break;
            case 8:
              uVar3 = FUN_004dbf00();
              FUN_008308c0(uVar3);
              break;
            case 9:
              uVar3 = FUN_004dbf00();
              FUN_0082fc50(uVar3);
              break;
            case 10:
              FUN_004dbf00();
              FUN_007a96b0(0x3f800000);
            }
          }
          iVar2 = FUN_00480de0();
        }
      }
      local_c = 0xffffffff;
      FUN_00480fc0();
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  ExceptionList = local_14;
  return;
}



// 00831360  FUN_00831360

void FUN_00831360(void)

{
  if (DAT_01959680 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959680)(1);
  }
  DAT_01959680 = (undefined4 *)0x0;
  return;
}



// 00831390  FUN_00831390

undefined1 FUN_00831390(void)

{
  return 1;
}



// 008313a0  FUN_008313a0

void FUN_008313a0(void)

{
  return;
}



// 008313b0  FUN_008313b0

void FUN_008313b0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x270))();
  return;
}



// 008313d0  FUN_008313d0

void FUN_008313d0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x26c))();
  return;
}



// 00831430  FUN_00831430

void FUN_00831430(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Weapon::vftable;
  FUN_005b2260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00831530  FUN_00831530

void FUN_00831530(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,8);
  }
  return;
}



// 00831570  FUN_00831570

void FUN_00831570(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959680);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x60) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 100) = DAT_01277b0c;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,4);
    (**(code **)(*param_1 + 0x18))((undefined4 *)(in_ECX + 0x60),8);
  }
  return;
}



// 008315e0  FUN_008315e0

void FUN_008315e0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  uint *puVar5;
  int in_ECX;
  byte bVar6;
  
  piVar2 = param_1;
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    uVar4 = FUN_006fd750();
    bVar6 = 0;
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    while( true ) {
      puVar5 = (uint *)FUN_0093f0a0(param_1);
      piVar1 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
      if (((((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] == *puVar5) && (piVar1 != (int *)0x0)) &&
          (piVar1[8] == *(int *)(in_ECX + 0x60))) && (piVar1[9] == *(int *)(in_ECX + 100))) break;
      bVar6 = bVar6 + 1;
      param_1 = (int *)CONCAT31(param_1._1_3_,bVar6);
      if (3 < bVar6) {
        return;
      }
    }
    cVar3 = FUN_007ab1a0(uVar4);
    if ((cVar3 == '\0') && (cVar3 = FUN_007ab1b0(uVar4), cVar3 == '\0')) {
      (**(code **)(*piVar2 + 0x27c))(piVar1);
      return;
    }
    (**(code **)(*piVar1 + 0x54))();
  }
  return;
}



// 008316e0  FUN_008316e0

void FUN_008316e0(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  byte bVar3;
  uint local_10;
  
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    bVar3 = 0;
    local_10 = local_10 & 0xffffff00;
    while( true ) {
      puVar2 = (uint *)FUN_0093f0a0(local_10);
      iVar1 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
      if (((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar1 != 0)) &&
          (*(int *)(iVar1 + 0x20) == *(int *)(in_ECX + 0x60))) &&
         (*(int *)(iVar1 + 0x24) == *(int *)(in_ECX + 100))) break;
      bVar3 = bVar3 + 1;
      local_10 = CONCAT31(local_10._1_3_,bVar3);
      if (3 < bVar3) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x274))(local_10,0);
  }
  return;
}



// 008317a0  FUN_008317a0

void FUN_008317a0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008317f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x25c))();
  return;
}



// 00831800  FUN_00831800

void FUN_00831800(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d474;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b28,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Weapon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959680 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x175,1,&DAT_00f53548,&LAB_008314d0,0,0);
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



// 00831900  FUN_00831900

void FUN_00831900(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [4];
  undefined1 local_40 [32];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    (**(code **)(*param_1 + 0x8c))(local_40);
    FUN_005cd520(auStack_44);
    uStack_5c = uStack_20;
    uStack_58 = uStack_1c;
    uStack_54 = uStack_18;
    uVar1 = FUN_004f2450(in_ECX + 0x60,&uStack_5c,auStack_50,1);
    (**(code **)(*param_1 + 0x278))(uVar1,7);
  }
  return;
}



// 008319a0  FUN_008319a0

void FUN_008319a0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) == '\0') {
    iVar2 = FUN_005b2470();
    if ((iVar2 == 1) && (iVar2 = FUN_005b24d0(), iVar2 != 0)) {
      cVar1 = FUN_00488ca0(DAT_01279d84);
      if (cVar1 != '\0') {
        iVar2 = FUN_004dbf00();
      }
      if ((iVar2 != 0) && (cVar1 = FUN_00488ca0(DAT_019579e8), cVar1 != '\0')) {
        switch(*(undefined4 *)(in_ECX + 0x58)) {
        case 1:
          FUN_00831900(iVar2);
          *(undefined1 *)(in_ECX + 0x50) = 1;
          return;
        case 2:
          FUN_008315e0(iVar2);
          *(undefined1 *)(in_ECX + 0x50) = 1;
          return;
        case 3:
          FUN_008316e0(iVar2);
          *(undefined1 *)(in_ECX + 0x50) = 1;
          return;
        case 4:
          FUN_008313b0(iVar2);
          *(undefined1 *)(in_ECX + 0x50) = 1;
          return;
        case 5:
          FUN_008313d0(iVar2);
          *(undefined1 *)(in_ECX + 0x50) = 1;
          return;
        case 6:
          FUN_008317a0(iVar2);
        }
      }
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// 00831aa0  FUN_00831aa0

void FUN_00831aa0(void)

{
  if (DAT_01959684 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959684)(1);
  }
  DAT_01959684 = (undefined4 *)0x0;
  return;
}



// 00831b20  FUN_00831b20

void FUN_00831b20(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::Action_Recording::vftable;
  FUN_005b2260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00831b90  FUN_00831b90

void FUN_00831b90(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01959684);
  FUN_005b26b0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,8);
  }
  return;
}



// 00831be0  FUN_00831be0

void FUN_00831be0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b2640(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,8);
  }
  return;
}



// 00831c10  FUN_00831c10

void FUN_00831c10(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d4b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b4c,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::Action_Recording");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959684 = FUN_004f0a10(local_24,DAT_01279d60,0x11,0x223,1,&DAT_01959688,&LAB_00831b50,0,0);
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



// 00831d10  FUN_00831d10

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00831d10(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d4db;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  FUN_00485b10(DAT_01106d90 ^ (int)register0x00000010 - 0x662cU);
  local_4 = 0;
  iVar1 = FUN_0046e420(&param_2,&local_6628,4,DAT_019596f8);
  if (iVar1 != 0) {
    FUN_007bb910(iVar1 + 0xc,*(undefined4 *)(iVar1 + 0x14),1);
  }
  local_4 = 0xffffffff;
  local_6628 = Connect::ParamErrorBase::vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 00831e00  FUN_00831e00

void FUN_00831e00(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0050afe0();
  if (*(char *)(in_ECX + 0x50) != '\0') {
    return;
  }
  cVar1 = FUN_00466dc0();
  if (cVar1 != '\0') {
    return;
  }
  iVar2 = FUN_005b2470();
  if (iVar2 == 1) {
    iVar2 = FUN_005b24d0();
  }
  else {
    iVar2 = FUN_005b2470();
    if (iVar2 != 2) goto LAB_00831e7f;
    FUN_005b24d0();
    iVar2 = FUN_004dbf00();
  }
  if ((iVar2 != 0) && (cVar1 = FUN_00488ca0(DAT_019579e8), cVar1 != '\0')) {
    FUN_00831d10(iVar2,*(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x5c));
  }
LAB_00831e7f:
  *(undefined1 *)(in_ECX + 0x50) = 1;
  return;
}



// 00831f00  FUN_00831f00

void FUN_00831f00(void)

{
  if (DAT_0195968c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195968c)(1);
  }
  DAT_0195968c = (undefined4 *)0x0;
  return;
}



// 00831f40  FUN_00831f40

void FUN_00831f40(void)

{
  if (DAT_01959690 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959690)(1);
  }
  DAT_01959690 = (undefined4 *)0x0;
  return;
}



// 00831f60  FUN_00831f60

void FUN_00831f60(void)

{
  if (DAT_01959694 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959694)(1);
  }
  DAT_01959694 = (undefined4 *)0x0;
  return;
}



// 00831f80  FUN_00831f80

undefined4 FUN_00831f80(undefined4 param_1,int param_2)

{
  float10 fVar1;
  
  if (*(int **)(param_2 + 0x4c) == (int *)0x0) {
    return 1;
  }
  fVar1 = (float10)(**(code **)(**(int **)(param_2 + 0x4c) + 0xec))();
  if (fVar1 == (float10)0) {
    return 1;
  }
  return 0;
}



// 00832000  FUN_00832000

void FUN_00832000(void)

{
  if (DAT_01959698 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959698)(1);
  }
  DAT_01959698 = (undefined4 *)0x0;
  return;
}



// 00832020  FUN_00832020

undefined4 FUN_00832020(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 0x48) == '\0') {
    *(undefined1 *)(param_2 + 0x48) = 1;
    return 0;
  }
  return 1;
}



// 00832040  FUN_00832040

void FUN_00832040(void)

{
  if (DAT_0195969c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195969c)(1);
  }
  DAT_0195969c = (undefined4 *)0x0;
  return;
}



// 00832060  FUN_00832060

void FUN_00832060(void)

{
  FUN_00823760(0,0);
  return;
}



// 00832070  FUN_00832070

void FUN_00832070(void)

{
  return;
}



// 00832080  FUN_00832080

void FUN_00832080(void)

{
  if (DAT_019596a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a0)(1);
  }
  DAT_019596a0 = (undefined4 *)0x0;
  return;
}



// 008320a0  FUN_008320a0

void FUN_008320a0(void)

{
  if (DAT_019596a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a4)(1);
  }
  DAT_019596a4 = (undefined4 *)0x0;
  return;
}



// 008320c0  FUN_008320c0

undefined1 FUN_008320c0(undefined4 param_1,int param_2)

{
  return *(undefined1 *)(param_2 + 0x49);
}



// 008320d0  FUN_008320d0

void FUN_008320d0(void)

{
  return;
}



// 008320e0  FUN_008320e0

void FUN_008320e0(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x48) = 1;
  *(undefined1 *)(param_2 + 0x49) = 0;
  return;
}



// 008320f0  FUN_008320f0

void FUN_008320f0(void)

{
  if (DAT_019596a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a8)(1);
  }
  DAT_019596a8 = (undefined4 *)0x0;
  return;
}



// 00832110  FUN_00832110

void FUN_00832110(void)

{
  if (DAT_019596ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019596ac)(1);
  }
  DAT_019596ac = (undefined4 *)0x0;
  return;
}



// 00832130  FUN_00832130

undefined1 FUN_00832130(void)

{
  return 1;
}



// 00832140  FUN_00832140

void FUN_00832140(void)

{
  return;
}



// 00832150  FUN_00832150

void FUN_00832150(void)

{
  if (DAT_019596b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b0)(1);
  }
  DAT_019596b0 = (undefined4 *)0x0;
  return;
}



// 00832170  FUN_00832170

undefined1 FUN_00832170(void)

{
  return 1;
}



// 00832180  FUN_00832180

void FUN_00832180(void)

{
  return;
}



// 00832190  FUN_00832190

void FUN_00832190(void)

{
  if (DAT_019596b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b4)(1);
  }
  DAT_019596b4 = (undefined4 *)0x0;
  return;
}



// 008321b0  FUN_008321b0

void FUN_008321b0(void)

{
  int in_ECX;
  
  FUN_00952c10(0xffffffff,*(undefined4 *)(in_ECX + 0x10),0,0x3f800000,0x3f800000);
  return;
}



// 008321e0  FUN_008321e0

void FUN_008321e0(void)

{
  if (DAT_019596b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b8)(1);
  }
  DAT_019596b8 = (undefined4 *)0x0;
  return;
}



// 00832200  FUN_00832200

void FUN_00832200(void)

{
  return;
}



// 00832210  FUN_00832210

undefined1 FUN_00832210(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x10);
}



// 00832220  FUN_00832220

void FUN_00832220(void)

{
  if (DAT_019596bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596bc)(1);
  }
  DAT_019596bc = (undefined4 *)0x0;
  return;
}



// 00832290  FUN_00832290

void FUN_00832290(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d519;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  FUN_00408aa0(local_50);
  local_34[0] = std::length_error::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 008325e0  FUN_008325e0

void FUN_008325e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 00832610  thunk_FUN_0046df80
// (thunk/external - skipped)

// 00832630  FUN_00832630

uint FUN_00832630(int param_1,int param_2)

{
  uint in_EAX;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x10) < 0.0) {
    return in_EAX & 0xffffff00;
  }
  if (*(float *)(in_ECX + 0x10) <= (float)*(double *)(param_1 + 0x30) - *(float *)(param_2 + 0x48))
  {
    return 1;
  }
  return 0;
}



// 00832680  FUN_00832680

void FUN_00832680(int param_1,int param_2)

{
  *(float *)(param_2 + 0x48) = (float)*(double *)(param_1 + 0x30);
  FUN_00823760();
  return;
}



// 008326c0  FUN_008326c0

void FUN_008326c0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x4c);
  if (iVar1 != 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    *(undefined4 *)(iVar1 + 0x40) = DAT_01279cdc;
    *(undefined4 *)(iVar1 + 0x44) = DAT_01279ce0;
    *(undefined4 *)(iVar1 + 0x48) = DAT_01279ce4;
  }
  return;
}



// 00832740  FUN_00832740

void FUN_00832740(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_00585c50(param_1,in_ECX + 0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c,4);
  }
  return;
}



// 00832790  FUN_00832790

undefined4 FUN_00832790(int param_1,int param_2)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x10) <= (float)*(double *)(param_1 + 0x30) - *(float *)(param_2 + 0x48))
  {
    return 1;
  }
  return 0;
}



// 008327e0  FUN_008327e0

void FUN_008327e0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005c7b50(DAT_019595ec);
  *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(in_ECX + 0x14);
  *(float *)(param_2 + 0x48) = (float)*(double *)(param_1 + 0x30);
  FUN_00823760();
  return;
}



// 00832840  FUN_00832840

undefined4 FUN_00832840(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(param_2 + 0x4c) == 0) {
    return 1;
  }
  cVar1 = FUN_00488ca0(DAT_019596c0);
  if (cVar1 == '\0') {
    iVar2 = FUN_005c7b50(DAT_019596c0);
    if (iVar2 != 0) {
      FUN_00823760(iVar2,0);
    }
  }
  if (*(float *)(in_ECX + 0x10) <= (float)*(double *)(param_1 + 0x30) - *(float *)(param_2 + 0x48))
  {
    return 1;
  }
  return 0;
}



// 008328d0  FUN_008328d0

void FUN_008328d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_005c7b50(DAT_019596c0);
  if (iVar1 == 0) {
    return;
  }
  *(float *)(param_2 + 0x48) = (float)*(double *)(param_1 + 0x30);
  FUN_00823760();
  return;
}



// 00832920  FUN_00832920

void FUN_00832920(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  puVar2 = (uint *)(*(int *)(param_1 + 0x1d8) + 0x10);
  uVar3 = *puVar2 & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *puVar2) {
    piVar4 = (int *)0x0;
  }
  if (*(char *)(param_2 + 0x48) != '\0') {
    cVar1 = (**(code **)(*piVar4 + 0x194))(in_ECX + 0x10,0);
    if (cVar1 != '\0') {
      (**(code **)(*piVar4 + 0x198))
                (in_ECX + 0x10,0,0xbf800000,0xbf800000,*(undefined4 *)(in_ECX + 0x1c),
                 *(undefined1 *)(in_ECX + 0x18),1,1,1,0,*(undefined1 *)(in_ECX + 0x19));
    }
    *(undefined1 *)(param_2 + 0x48) = 0;
    return;
  }
  cVar1 = (**(code **)(*piVar4 + 0x1a0))();
  if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x18) == '\0')) {
    *(undefined1 *)(param_2 + 0x49) = 1;
  }
  return;
}



// 00832a20  FUN_00832a20

void FUN_00832a20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596ac);
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 00832a60  thunk_FUN_0046df80
// (thunk/external - skipped)

// 00832a80  FUN_00832a80

void FUN_00832a80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596b0);
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 00832ac0  thunk_FUN_0046df80
// (thunk/external - skipped)

// 00832ae0  FUN_00832ae0

void FUN_00832ae0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596b4);
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  }
  return;
}



// 00832b40  FUN_00832b40

void FUN_00832b40(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  }
  return;
}



// 00832b80  FUN_00832b80

void FUN_00832b80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596b8);
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 00832bc0  thunk_FUN_0046df80
// (thunk/external - skipped)

// 00832be0  FUN_00832be0

undefined4 FUN_00832be0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 2;
  }
  if (param_1 == iVar1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x1c) + param_1 * 4);
}



// 00832c10  FUN_00832c10

void FUN_00832c10(undefined4 param_1)

{
  undefined4 in_ECX;
  
  FUN_004b8060(in_ECX,param_1);
  return;
}



// 00832da0  FUN_00832da0

void FUN_00832da0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00832e50  FUN_00832e50

void FUN_00832e50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00832ea0  FUN_00832ea0

void FUN_00832ea0(void)

{
  return;
}



// 00832eb0  FUN_00832eb0

void FUN_00832eb0(void)

{
  return;
}



// 00832ec0  FUN_00832ec0

undefined1 FUN_00832ec0(void)

{
  return 1;
}



// 00832ed0  FUN_00832ed0

void FUN_00832ed0(void)

{
  return;
}



// 00832ee0  FUN_00832ee0

void FUN_00832ee0(void)

{
  return;
}



// 00832ef0  FUN_00832ef0

void FUN_00832ef0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00832f60  FUN_00832f60

void FUN_00832f60(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00832fa0  FUN_00832fa0

void FUN_00832fa0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959690);
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  }
  return;
}



// 00833000  FUN_00833000

void FUN_00833000(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  }
  return;
}



// 00833030  FUN_00833030

void FUN_00833030(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d548;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  in_ECX[3] = 0;
  local_4 = 0;
  *in_ECX = sr::MoveToObeyCommand::vftable;
  FUN_00586510(uVar1);
  *(undefined1 *)(in_ECX + 0xf) = 1;
  ExceptionList = local_c;
  return;
}



// 008330a0  FUN_008330a0

void FUN_008330a0(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d578;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::MoveToObeyCommand::vftable;
  local_4 = 0;
  FUN_005865e0(uVar1);
  *in_ECX = sr::ObeyCommand::vftable;
  local_4 = 0xffffffff;
  if (in_ECX[3] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 00833130  FUN_00833130

void FUN_00833130(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [12];
  
  uVar1 = FUN_0048dec0(param_2,DAT_01959694);
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x100000) {
      (**(code **)(*param_1 + 0x18))(local_c,0xc);
    }
    else {
      FUN_005f5a00(param_1,in_ECX + 0x10);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c,1);
  }
  return;
}



// 008331c0  FUN_008331c0

void FUN_008331c0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_005f59e0(param_1,in_ECX + 0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c,1);
  }
  return;
}



// 00833200  FUN_00833200

void FUN_00833200(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_40 [60];
  
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    iVar2 = FUN_005c7b50(DAT_01959574);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x20) = 0;
      (**(code **)(*param_1 + 0x19c))();
      uVar3 = FUN_00586010();
      iVar4 = FUN_005f5a20(auStack_40,uVar3);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar4 + 0x28);
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar4 + 0x2c);
      FUN_00823760(iVar2,0);
    }
  }
  return;
}



// 00833290  FUN_00833290

void FUN_00833290(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d5a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  in_ECX[3] = 0;
  local_4 = 0;
  *in_ECX = sr::ThreatObeyCommand::vftable;
  FUN_00586510(uVar1);
  in_ECX[0xf] = 0;
  ExceptionList = local_c;
  return;
}



// 00833300  FUN_00833300

void FUN_00833300(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d5d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::ThreatObeyCommand::vftable;
  local_4 = 0;
  FUN_005865e0(uVar1);
  *in_ECX = sr::ObeyCommand::vftable;
  local_4 = 0xffffffff;
  if (in_ECX[3] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 00833390  FUN_00833390

void FUN_00833390(int *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d608;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  uVar4 = FUN_0048dec0(param_2,DAT_01959698);
  iVar2 = param_3;
  iVar6 = param_3;
  uVar4 = FUN_0048dec0(uVar4,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar4,iVar6);
  if (*(int *)(iVar2 + 0xc) < 1) {
    if ((*puVar1 & 0xfff00000) < 0x100000) {
      param_2 = (uint *)0x0;
      local_4 = 0;
      FUN_00490460(param_1,&param_2);
      local_4 = 0xffffffff;
      if (param_2 != (uint *)0x0) {
        LVar5 = InterlockedDecrement((LONG *)(param_2 + -1));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_2 + -1,DAT_011e86d8);
        }
      }
    }
    else {
      FUN_00586460(param_1,in_ECX + 0x10,uVar3);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c,4);
  }
  ExceptionList = local_c;
  return;
}



// 00833490  FUN_00833490

void FUN_00833490(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  
  *(undefined1 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x19c))();
    uVar3 = 2;
    uVar2 = FUN_00586010(2);
    uVar2 = FUN_005887e0(uVar2,uVar3);
  }
  else {
    uVar2 = 0;
  }
  switch(*(undefined4 *)(in_ECX + 0x3c)) {
  case 1:
    FUN_005c3dc0(uVar2);
    return;
  case 2:
    FUN_005c0860(uVar2);
    return;
  case 3:
    FUN_005c0890(uVar2);
    return;
  case 4:
    FUN_005c0860(0);
    return;
  case 5:
    FUN_005c0860(0);
    thunk_FUN_0046bd30();
    break;
  case 6:
    FUN_005c2200(uVar2);
    return;
  }
  return;
}



// 008335b0  FUN_008335b0

void FUN_008335b0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 008335f0  FUN_008335f0

void FUN_008335f0(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = FUN_0048dec0(param_2,DAT_0195969c);
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
    }
  }
  return;
}



// 00833670  FUN_00833670

void FUN_00833670(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  }
  return;
}



// 008336e0  FUN_008336e0

void FUN_008336e0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00833720  FUN_00833720

void FUN_00833720(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596a0);
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  }
  return;
}



// 00833780  FUN_00833780

void FUN_00833780(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  }
  return;
}



// 008337f0  FUN_008337f0

void FUN_008337f0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00833830  FUN_00833830

void FUN_00833830(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596a4);
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,1);
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x19,1);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
    }
    if ((*param_2 & 0xfff00000) < 0x500000) {
      *(undefined4 *)(in_ECX + 0x10) = DAT_01277b08;
      *(undefined4 *)(in_ECX + 0x14) = DAT_01277b0c;
    }
  }
  return;
}



// 00833920  FUN_00833920

void FUN_00833920(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x19,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
  }
  return;
}



// 008339b0  FUN_008339b0

void FUN_008339b0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::EffectObeyCommand::vftable;
  if (in_ECX[6] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[6] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[6] + -4,DAT_011e86d8);
    }
  }
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00833a20  FUN_00833a20

void FUN_00833a20(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596a8);
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(uVar1,DAT_0195968c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0xfffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
    FUN_00490350(param_1,in_ECX + 0x18);
  }
  return;
}



// 00833aa0  FUN_00833aa0

void FUN_00833aa0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
    FUN_004903a0(param_1,in_ECX + 0x18);
  }
  return;
}



// 00833ae0  FUN_00833ae0

void FUN_00833ae0(int param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  undefined4 local_24;
  undefined **local_20;
  void *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d63b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_18 + -7);
  ExceptionList = &local_c;
  local_24 = 3;
  uVar7 = *(uint *)(*(int *)(param_1 + 0x1d8) + 0x10) & 0xffff;
  local_20 = (undefined **)(&DAT_011e8cf0)[uVar7 * 2];
  local_1c = (void *)(&DAT_011e8cf4)[uVar7 * 2];
  if (local_1c == *(void **)(*(int *)(param_1 + 0x1d8) + 0x10)) {
    piVar8 = (int *)local_20;
  }
  else {
    piVar8 = (int *)0x0;
  }
  cVar2 = FUN_00488ca0(DAT_01279f44);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)FUN_00611c90(&param_1);
    local_24 = *puVar4;
  }
  iVar5 = FUN_004665d0(0x100,DAT_01942e4c);
  if (iVar5 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  param_1 = iVar5;
  piVar6 = (int *)FUN_007f9f50(in_ECX + 0x10,&local_24,3,0,0,0,0,FUN_007fc340);
  local_4 = 0xffffffff;
  (**(code **)(*piVar6 + 0x20))(piVar8,piVar8,1,0,uVar3);
  piVar6[0x21] = piVar8[0x20];
  cVar2 = FUN_00466df0();
  if (cVar2 == '\0') {
    iVar5 = (**(code **)(*piVar8 + 0x1a8))(in_ECX + 0x18);
    if (iVar5 == 0) {
      piVar6[0x1b] = 0;
    }
    else {
      piVar6[0x1b] = *(int *)(iVar5 + 4);
    }
  }
  pcVar1 = *(code **)(*piVar6 + 8);
  piVar6[6] = in_ECX;
  (*pcVar1)();
  ExceptionList = local_1c;
  return;
}



// 00833c80  FUN_00833c80

void FUN_00833c80(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00833ce0  FUN_00833ce0

void FUN_00833ce0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00833d50  FUN_00833d50

void FUN_00833d50(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00833dc0  FUN_00833dc0

void FUN_00833dc0(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 00833e00  FUN_00833e00

void FUN_00833e00(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  float10 fVar4;
  undefined1 local_50 [28];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x1d8) + 0x10) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(param_1 + 0x1d8) + 0x10)) {
    piVar3 = (int *)0x0;
  }
  FUN_008eb190();
  fVar4 = (float10)FUN_008dc580();
  local_28 = (float)fVar4;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  local_34 = DAT_012779f8;
  local_30 = DAT_012779fc;
  local_2c = DAT_01277a00;
  local_24 = 0x11;
  local_20 = 0;
  local_1c = 0;
  uVar1 = (&DAT_011e8cf0)[(piVar3[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(piVar3[7] & 0xffffU) * 2] != piVar3[7]) {
    uVar1 = 0;
  }
  (**(code **)(*piVar3 + 0x1bc))(uVar1,local_50);
  *(undefined1 *)(in_ECX + 0x10) = 1;
  return;
}



// 00833f60  FUN_00833f60

void FUN_00833f60(void)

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



// 00833f90  FUN_00833f90

void FUN_00833f90(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103b74,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00834000  FUN_00834000

void * FUN_00834000(void *param_1,int param_2,int param_3)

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



// 00834100  FUN_00834100

void FUN_00834100(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008341b0  FUN_008341b0

void FUN_008341b0(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00834240  FUN_00834240

void FUN_00834240(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008330a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008342a0  FUN_008342a0

void FUN_008342a0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00833300();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00834320  FUN_00834320

void FUN_00834320(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008343d0  FUN_008343d0

void FUN_008343d0(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00834480  FUN_00834480

void FUN_00834480(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00834530  FUN_00834530

void FUN_00834530(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008339b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008345a0  FUN_008345a0

void FUN_008345a0(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00834640  FUN_00834640

void FUN_00834640(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008346e0  FUN_008346e0

void FUN_008346e0(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00834780  FUN_00834780

void FUN_00834780(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = sr::ObeyCommand::vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008347e0  FUN_008347e0

void FUN_008347e0(int *param_1,int param_2)

{
  code *pcVar1;
  int in_ECX;
  int iVar2;
  undefined1 uStack00000000;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_004904b0(param_1,in_ECX + 0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,1);
    (**(code **)(*param_1 + 0x1c))(&uStack00000000,2);
    iVar2 = *(int *)(in_ECX + 0x1c);
    if (iVar2 != *(int *)(in_ECX + 0x20)) {
      do {
        FUN_0046e150(param_1,param_2);
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(in_ECX + 0x20));
    }
    if (0 < *(int *)(param_2 + 0xc)) {
      FUN_0048e5a0();
      iVar2 = FUN_004811c0(L"failed load, check spew log");
      if (iVar2 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
  }
  return;
}



// 00834890  FUN_00834890

void FUN_00834890(void)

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



// 008349e0  FUN_008349e0

void FUN_008349e0(void)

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
  puStack_8 = &LAB_00e5d684;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::ObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_01268cf0,0x11,0xeb,0,&DAT_00f53788);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_008340c0;
  DAT_0195968c = puVar1;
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



// 00834ae0  FUN_00834ae0

void FUN_00834ae0(void)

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
  puStack_8 = &LAB_00e5d6c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::PauseObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0xf3,0,&DAT_00f5378c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834160;
  DAT_01959690 = puVar1;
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



// 00834be0  FUN_00834be0

void FUN_00834be0(void)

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
  puStack_8 = &LAB_00e5d704;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::MoveToObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0xf5,1,&DAT_00f53790);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834210;
  DAT_01959694 = puVar1;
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



// 00834ce0  FUN_00834ce0

void FUN_00834ce0(void)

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
  puStack_8 = &LAB_00e5d744;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::ThreatObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0xff,1,&DAT_00f53794);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834270;
  DAT_01959698 = puVar1;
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



// 00834de0  FUN_00834de0

void FUN_00834de0(void)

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
  puStack_8 = &LAB_00e5d784;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::FireObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x101,1,&DAT_00f53798);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_008342d0;
  DAT_0195969c = puVar1;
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



// 00834ee0  FUN_00834ee0

void FUN_00834ee0(void)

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
  puStack_8 = &LAB_00e5d7c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::GuardObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x116,0,&DAT_00f5379c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834380;
  DAT_019596a0 = puVar1;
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



// 00834fe0  FUN_00834fe0

void FUN_00834fe0(void)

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
  puStack_8 = &LAB_00e5d804;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::AnimObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x157,5,&DAT_00f537a0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834430;
  DAT_019596a4 = puVar1;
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



// 008350e0  FUN_008350e0

void FUN_008350e0(void)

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
  puStack_8 = &LAB_00e5d844;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::EffectObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x159,1,&DAT_00f537ac);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_008344e0;
  DAT_019596a8 = puVar1;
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



// 008351e0  FUN_008351e0

void FUN_008351e0(void)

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
  puStack_8 = &LAB_00e5d884;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::MagicObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x15b,0,&DAT_00f537b0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834560;
  DAT_019596ac = puVar1;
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



// 008352e0  FUN_008352e0

void FUN_008352e0(void)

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
  puStack_8 = &LAB_00e5d8c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::TechObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x15d,0,&DAT_00f537b4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834600;
  DAT_019596b0 = puVar1;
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



// 008353e0  FUN_008353e0

void FUN_008353e0(void)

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
  puStack_8 = &LAB_00e5d904;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::ActivityObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x16d,0,&DAT_00f537b8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_008346a0;
  DAT_019596b4 = puVar1;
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



// 008354e0  FUN_008354e0

void FUN_008354e0(void)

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
  puStack_8 = &LAB_00e5d944;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::DieObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_0195968c,0x11,0x1b9,0,&DAT_00f537bc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00834740;
  DAT_019596b8 = puVar1;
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



// 008355f0  FUN_008355f0

/* WARNING: Removing unreachable block (ram,0x00835614) */

void FUN_008355f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00835660  FUN_00835660

void * FUN_00835660(void *param_1,int param_2,void *param_3)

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



// 008356d0  FUN_008356d0

void FUN_008356d0(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d97e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = sr::ObeyCommandList::vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  ExceptionList = local_c;
  return;
}



// 00835730  FUN_00835730

int FUN_00835730(void)

{
  int in_ECX;
  
  return in_ECX + 0xc;
}



// 00835740  FUN_00835740

/* WARNING: Removing unreachable block (ram,0x008357b2) */

void FUN_00835740(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d9c9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = sr::ObeyCommandList::vftable;
  puVar3 = (undefined4 *)in_ECX[7];
  local_4 = 3;
  if (puVar3 != (undefined4 *)in_ECX[8]) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)in_ECX[8]);
  }
  if (in_ECX[7] != in_ECX[8]) {
    in_ECX[8] = in_ECX[7];
  }
  if (DAT_01277b18 != 0) {
    FUN_004b7c10(in_ECX);
  }
  if (in_ECX[7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[7],DAT_011e86d8);
  }
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  if ((in_ECX[4] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[4] + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[4] + -4,DAT_011e86d8);
  }
  if ((in_ECX[3] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[3] + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 00835870  FUN_00835870

undefined4 * FUN_00835870(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008358a0  FUN_008358a0

void FUN_008358a0(int param_1,uint param_2,undefined4 *param_3)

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
      FUN_00832290();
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
      iVar1 = FUN_00833f90(uVar5);
      uVar3 = FUN_00835660(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00835870(uVar3,param_2,&param_3);
      FUN_00835660(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      FUN_00835660(param_1,iVar1,iVar2 + param_1);
      FUN_00835870(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_00832da0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = FUN_00835660(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_00834000(param_1,iVar4,iVar1);
    FUN_00832da0(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00835ac0  FUN_00835ac0

void FUN_00835ac0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00835740();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00835af0  FUN_00835af0

void FUN_00835af0(uint param_1)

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
  puStack_c = &LAB_00e5d9f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x3fffffff < param_1) {
    FUN_00832290();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar1 < uVar3) {
    iVar2 = FUN_00833f90(uVar3);
    local_8 = 0;
    FUN_00832e50(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// 00835bba  Catch_All@00835bba

void Catch_All_00835bba(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00835be0  FUN_00835be0

void FUN_00835be0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008358a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00835c30  FUN_00835c30

void FUN_00835c30(void)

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
  puStack_8 = &LAB_00e5da34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::ObeyCommandList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_01268cf0,0x11,0xe9,0,&DAT_00f537c0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00835a90;
  DAT_019596bc = puVar1;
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



// 00835d80  FUN_00835d80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00835d80(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  ushort uStack_6634;
  undefined1 auStack_6632 [2];
  int iStack_6630;
  undefined4 uStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5da66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6634;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_6632 + -0x12);
  ExceptionList = &local_c;
  FUN_0046d8a0(param_1,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_00490460(param_1,in_ECX + 0xc,uVar3);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,1);
    (**(code **)(*param_1 + 0x18))(auStack_6632 + -10,2);
    FUN_00835af0(uStack_6634);
    iStack_6630 = 0;
    if (uStack_6634 != 0) {
      do {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 0;
        iStack_661c = 0;
        FUN_0048e5b0();
        uStack_4 = 1;
        uVar4 = FUN_0046dfc0(param_1,&ppuStack_6628,4,DAT_0195968c);
        uStack_662c = uVar4;
        if (0 < iStack_661c) {
          FUN_0048e5a0();
          iVar5 = FUN_004811c0(L"failed load, check spew log");
          if (iVar5 != 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        iVar5 = *(int *)(in_ECX + 0x1c);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x24) - iVar5 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x20) - iVar5 >> 2))) {
          FUN_008358a0(*(undefined4 *)(in_ECX + 0x20),1,&uStack_662c);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x20);
          *puVar1 = uVar4;
          *(undefined4 **)(in_ECX + 0x20) = puVar1 + 1;
        }
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar5 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar5,DAT_011e86d8);
        }
        iStack_6630 = iStack_6630 + 1;
      } while (iStack_6630 < (int)(uint)uStack_6634);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6634);
  return;
}



// 00835f70  FUN_00835f70

void FUN_00835f70(void)

{
  if (DAT_019596c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c0)(1);
  }
  DAT_019596c0 = (undefined4 *)0x0;
  return;
}



// 00835f90  FUN_00835f90

void FUN_00835f90(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5daa8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::State_Guard::vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x20] + 0x1c))(uVar1);
  local_4 = 0xffffffff;
  FUN_005b8010();
  ExceptionList = local_c;
  return;
}



// 00836000  thunk_FUN_005b7df0
// (thunk/external - skipped)

// 00836010  FUN_00836010

void FUN_00836010(void)

{
  return;
}



// 00836070  FUN_00836070

void FUN_00836070(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dad8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  FUN_005b7f20(param_1);
  *in_ECX = sr::State_Guard::vftable;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[9] = 1;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = 0x3f800000;
  local_4 = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x11] = DAT_01279cdc;
  in_ECX[0x12] = DAT_01279ce0;
  in_ECX[0x13] = DAT_01279ce4;
  in_ECX[0x17] = 0x3f800000;
  in_ECX[0x18] = 0x3f800000;
  uVar2 = FUN_005a1320(4,uVar1);
  in_ECX[0x20] = uVar2;
  in_ECX[0x19] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x21] = 0;
  ExceptionList = local_c;
  return;
}



// 00836180  FUN_00836180

void FUN_00836180(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00835f90();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008361e0  FUN_008361e0

void FUN_008361e0(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596c0);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c,4);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 100,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,8);
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,4);
    }
  }
  return;
}



// 00836280  FUN_00836280

void FUN_00836280(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 100,4);
    FUN_0048fa40(param_1,in_ECX + 0x68);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,4);
  }
  return;
}



// 008362f0  FUN_008362f0

float10 FUN_008362f0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar3 = 0;
  }
  if ((*(int *)(*(int *)(iVar3 + 0x184) + 0xc) < 2) &&
     (cVar1 = (**(code **)(**(int **)(iVar3 + 0x180) + 0xc))(0x3f800000), cVar1 == '\0')) {
    if (*(char *)(in_ECX + 0x28) == '\0') {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x88) + 0x1c))(0);
      if (iVar3 != 0) goto LAB_00836378;
    }
    else if ((*(char *)(in_ECX + 0x58) == '\0') ||
            (*(double *)(iVar3 + 0x30) - *(double *)(in_ECX + 0x50) <
             (double)*(float *)(in_ECX + 0x40))) {
LAB_00836378:
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
  return (float10)0;
}



// 008363a0  FUN_008363a0

void FUN_008363a0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar4 = (int *)0x0;
  }
  piVar1 = (int *)piVar4[0x22];
  iVar3 = (**(code **)(*piVar4 + 0x1cc))();
  (**(code **)(*piVar1 + 0x10))(0,0,0,iVar3 + 0x24,0);
  return;
}



// 00836410  FUN_00836410

void FUN_00836410(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined8 *)(in_ECX + 0x50) = *(undefined8 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x30);
    *(undefined1 *)(in_ECX + 0x58) = 1;
    return;
  }
  *(undefined8 *)(in_ECX + 0x50) = uRam00000030;
  *(undefined1 *)(in_ECX + 0x58) = 1;
  return;
}



// 00836480  FUN_00836480

void FUN_00836480(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_84 [128];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_84;
  FUN_005b81a0(param_1,param_2);
  if (*(char *)(in_ECX + 0x58) != '\0') {
    iVar1 = FUN_00598870();
    FUN_007704e0(local_84,L"Guarding: %4.2f\n",
                 (double)(*(float *)(in_ECX + 0x40) - (float)*(double *)(iVar1 + 0x30)));
  }
  thunk_FUN_00402130();
  __security_check_cookie(local_4 ^ (uint)local_84);
  return;
}



// 00836530  FUN_00836530

void FUN_00836530(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5db24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103d48,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Guard");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596c0 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0x115,4,&DAT_00f53de4,&LAB_008361b0,1,
                              &DAT_01103d4c);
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



// 00836630  FUN_00836630

void FUN_00836630(void)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_34;
  float fStack_30;
  int *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5db48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28 == *(int *)(in_ECX + 0x20)) {
    piVar5 = local_2c;
  }
  else {
    piVar5 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(local_24 + -0x20));
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x44);
  if (((*(float *)(in_ECX + 0x44) == DAT_01279cdc) && (*(float *)(in_ECX + 0x48) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x4c) == DAT_01279ce4)) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    *puVar6 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar3 + 0x2c);
  }
  if (*(float *)(in_ECX + 100) == 0.0) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    piVar10 = &local_28;
    puVar8 = local_24 + -0x14;
    uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar10,0,0,0,0);
    uVar7 = 6;
    iVar3 = iVar3 + 0x24;
    FUN_005bdcd0(iVar3,puVar6,6,uVar4);
    FUN_005f0140(iVar3,puVar6,uVar7,uVar4,puVar8,piVar10,uVar11,uVar12,uVar13);
  }
  else {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar4 = *(undefined4 *)(in_ECX + 100);
    uVar13 = 0;
    uVar12 = 0;
    piVar10 = &local_28;
    puVar9 = &uStack_34;
    uVar7 = (**(code **)(*piVar5 + 0x210))(puVar9,piVar10,uVar4,0,0,0);
    uVar11 = 7;
    iVar3 = iVar3 + 0x24;
    FUN_005bdcd0(iVar3,puVar6,7,uVar7);
    FUN_005f0140(iVar3,puVar6,uVar11,uVar7,puVar9,piVar10,uVar4,uVar12,uVar13);
    uStack_34 = *(float *)(in_ECX + 0x68);
    fStack_30 = *(float *)(in_ECX + 0x6c);
    uVar1 = FUN_00487f60();
    *(float *)(in_ECX + 0x84) =
         (fStack_30 - uStack_34) * (float)uVar1 * DAT_0126e4b8 + uStack_34 +
         (float)*(double *)(piVar5 + 0xc);
  }
  local_c = (void *)0xffffffff;
  FUN_00599460();
  ExceptionList = local_14;
  return;
}



// 008368a0  FUN_008368a0

void FUN_008368a0(void)

{
  undefined8 uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  float unaff_ESI;
  int *piVar11;
  
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  piVar2 = (int *)piVar11[0x61];
  if (piVar2[2] == 4) {
    FUN_005b7de0();
    return;
  }
  if (1 < piVar2[3]) {
    (**(code **)(*piVar2 + 0xc))(1);
  }
  uVar1 = *(undefined8 *)(piVar11 + 0xc);
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined8 *)(in_ECX + 0x50) = uVar1;
  iVar7 = (**(code **)(*(int *)piVar11[0x22] + 0x1c))(0);
  if (iVar7 != 0) {
    iVar7 = (**(code **)(*(int *)piVar11[0x22] + 0x1c))(0);
    iVar10 = 0;
    if (0 < iVar7) {
      do {
        iVar8 = (**(code **)(*(int *)piVar11[0x22] + 4))(0,iVar10);
        iVar9 = (**(code **)(*piVar11 + 0x1cc))();
        fVar3 = *(float *)(iVar9 + 0x24) - *(float *)(iVar8 + 0x1c);
        fVar4 = *(float *)(iVar9 + 0x28) - *(float *)(iVar8 + 0x20);
        fVar5 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar8 + 0x24);
        fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
        if (fVar3 < unaff_ESI) {
          *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(iVar8 + 0x1c);
          *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar8 + 0x24);
          unaff_ESI = fVar3;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar7);
    }
    FUN_00836630();
    (**(code **)(*(int *)piVar11[0x22] + 0x20))(0);
  }
  *(double *)(in_ECX + 0x70) = *(double *)(piVar11 + 0xc) + 1.0;
  FUN_005b7de0();
  return;
}



// 00836a70  FUN_00836a70

undefined4 FUN_00836a70(void)

{
  double dVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  float10 fVar7;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  if (*(int *)(piVar6[0x61] + 8) != 4) {
    FUN_005b7db0();
    dVar1 = *(double *)(piVar6 + 0xc);
    if (*(double *)(in_ECX + 0x70) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x70)) {
      *(double *)(in_ECX + 0x70) = dVar1 + 1.0;
    }
    FUN_005bdcd0();
    cVar2 = FUN_005f0500();
    if ((cVar2 != '\0') && (*(int *)(piVar6[0x61] + 8) == 1)) {
      iVar4 = FUN_005bdcd0();
      (**(code **)(*piVar6 + 0x1e8))(iVar4 + 0x60);
    }
    if (*(int *)(piVar6[0x61] + 8) == 1) {
      uVar5 = (**(code **)(*piVar6 + 0x154))();
      fVar7 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar5);
      (**(code **)(*piVar6 + 0x228))
                (*(float *)(in_ECX + 0x60) * (float)(fVar7 * (float10)*(float *)(in_ECX + 0x30)),0);
    }
    else {
      uVar5 = (**(code **)(*piVar6 + 0x154))();
      fVar7 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar5);
      (**(code **)(*piVar6 + 0x224))
                (*(float *)(in_ECX + 0x5c) * (float)(fVar7 * (float10)*(float *)(in_ECX + 0x30)));
    }
    if (((0.0 < *(float *)(in_ECX + 100)) &&
        ((double)*(float *)(in_ECX + 0x84) < *(double *)(piVar6 + 0xc))) &&
       (piVar6 = (int *)FUN_005bdcd0(), *piVar6 == 0)) {
      FUN_00836630();
    }
  }
  return 1;
}



// 00836c00  FUN_00836c00

void FUN_00836c00(void)

{
  if (DAT_019596c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c4)(1);
  }
  DAT_019596c4 = (undefined4 *)0x0;
  return;
}



// 00836c80  thunk_FUN_005b7df0
// (thunk/external - skipped)

// 00836d00  FUN_00836d00

void FUN_00836d00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_Calm::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00836d30  FUN_00836d30

void FUN_00836d30(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5db94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103d78,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Calm");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596c4 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xe4,2,&DAT_00f53f64,&LAB_00836ca0,0,0);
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



// 00836e30  FUN_00836e30

void FUN_00836e30(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596c4);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
  }
  return;
}



// 00836e80  FUN_00836e80

void FUN_00836e80(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
  }
  return;
}



// 00836eb0  FUN_00836eb0

undefined4 FUN_00836eb0(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    iVar1 = FUN_00598870();
    (**(code **)(**(int **)(iVar1 + 0x184) + 0x18))(1,0,0);
  }
  return 1;
}



// 00836ee0  FUN_00836ee0

float10 FUN_00836ee0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x24c))(0);
  if ((*(int *)(piVar3[0x61] + 8) != 0) &&
     ((*(int *)(piVar3[0x61] + 8) == 1 ||
      (((iVar2 != 0 && ((*(int *)(iVar2 + 0x468) < 9 || (*(char *)(iVar2 + 0x446) != '\0')))) ||
       (*(double *)(piVar3 + 0xc) - *(double *)(piVar3[0x60] + 0x20) <=
        (double)*(float *)(in_ECX + 0x40))))))) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 00836f90  FUN_00836f90

void FUN_00836f90(void)

{
  if (DAT_019596c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c8)(1);
  }
  DAT_019596c8 = (undefined4 *)0x0;
  return;
}



// 00837020  FUN_00837020

undefined1 FUN_00837020(void)

{
  FUN_005b7db0();
  return 1;
}



// 008370b0  FUN_008370b0

void FUN_008370b0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_Combat::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008370e0  FUN_008370e0

void FUN_008370e0(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dbd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103d98,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Combat");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596c8 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xe2,4,&DAT_00f54094,&LAB_00837040,0,0);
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



// 008371e0  FUN_008371e0

void FUN_008371e0(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596c8);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x49,1);
    }
  }
  return;
}



// 00837260  FUN_00837260

void FUN_00837260(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x49,1);
  }
  return;
}



// 008372a0  FUN_008372a0

void FUN_008372a0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined4 uVar6;
  
  FUN_005b7de0();
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar1 = ((int *)piVar5[0x61])[2];
  (**(code **)(*(int *)piVar5[0x61] + 0x18))(2,0,0);
  iVar4 = (**(code **)(*piVar5 + 0x24c))(1);
  if ((iVar4 == 0) || (cVar2 = FUN_005ce750(), cVar2 == '\0')) {
    if (iVar1 == 4) {
      if (*(char *)(in_ECX + 0x49) != '\0') {
        FUN_00952c10(0x2d,2,1,0x3f800000,0x3f800000);
        *(undefined1 *)(in_ECX + 0x48) = 0;
        return;
      }
      goto LAB_00837362;
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 3;
  }
  (**(code **)(*(int *)piVar5[0x61] + 0xc))(uVar6);
LAB_00837362:
  *(undefined1 *)(in_ECX + 0x48) = 0;
  return;
}



// 00837370  FUN_00837370

float10 FUN_00837370(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  double dVar9;
  
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar1 = piVar7[0x76];
  if ((*(char *)(in_ECX + 0x28) != '\0') &&
     ((2 < *(int *)(iVar1 + 0x1d8) ||
      (dVar9 = (double)*(float *)(in_ECX + 0x44) + (double)*(float *)(in_ECX + 0x40) +
               0.30000001192092896,
      *(double *)(piVar7 + 0xc) <= dVar9 && dVar9 != *(double *)(piVar7 + 0xc))))) {
    return (float10)*(float *)(in_ECX + 0x2c);
  }
  iVar5 = (**(code **)(*piVar7 + 0x24c))(1);
  if ((*(char *)(piVar7[0x76] + 0x16e) != '\0') ||
     (((iVar2 = *(int *)(piVar7[0x61] + 8), iVar2 != 2 && (iVar2 != 3)) && (iVar2 != 4)))) {
    cVar3 = (**(code **)(*(int *)piVar7[0x60] + 0xc))(0x40000000);
    if (cVar3 != '\0') goto LAB_00837486;
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x468) < 3)) && (cVar3 = FUN_00770160(), cVar3 != '\0'))
    {
      if ((*(char *)(in_ECX + 0x28) != '\0') ||
         ((*(int *)(iVar1 + 0x1d8) < 5 && (fVar8 = (float10)FUN_004662a0(), fVar8 <= (float10)0.3)))
         ) goto LAB_00837486;
      goto LAB_00837502;
    }
  }
  if (*(int *)(piVar7[0x61] + 8) == 4) {
    if (iVar5 != 0) {
      uVar6 = (**(code **)(*piVar7 + 0x154))();
      cVar3 = FUN_004e9f30(uVar6);
      if (cVar3 != '\0') {
        *(undefined1 *)(in_ECX + 0x48) = 0;
        return (float10)0;
      }
    }
    if (*(char *)(in_ECX + 0x48) == '\0') {
      *(undefined1 *)(in_ECX + 0x48) = 1;
      *(float *)(in_ECX + 0x44) = (float)*(double *)(piVar7 + 0xc);
    }
    if ((double)*(float *)(in_ECX + 0x44) + (double)*(float *)(in_ECX + 0x40) <
        *(double *)(piVar7 + 0xc)) {
LAB_00837486:
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
LAB_00837502:
  return (float10)0;
}



// 00837510  FUN_00837510

void FUN_00837510(void)

{
  if (DAT_019596cc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596cc)(1);
  }
  DAT_019596cc = (undefined4 *)0x0;
  return;
}



// 00837530  FUN_00837530

void FUN_00837530(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dbf8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::State_MoveToUncover::vftable;
  local_4 = 0;
  if (in_ECX[0x16] != 0) {
    FUN_005d2890(uVar1);
  }
  local_4 = 0xffffffff;
  FUN_005b8010();
  ExceptionList = local_c;
  return;
}



// 008375a0  FUN_008375a0

void FUN_008375a0(void)

{
  return;
}



// 008375b0  FUN_008375b0

void FUN_008375b0(void)

{
  return;
}



// 00837620  FUN_00837620

void FUN_00837620(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00837530();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00837650  FUN_00837650

void FUN_00837650(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dc33;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  FUN_005b7f20(param_1);
  *in_ECX = sr::State_MoveToUncover::vftable;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0xc97423f0;
  in_ECX[0x12] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  in_ECX[9] = 1;
  in_ECX[0xd] = 1;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x11] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  local_4 = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x18] = DAT_01279cdc;
  in_ECX[0x19] = DAT_01279ce0;
  in_ECX[0x1a] = DAT_01279ce4;
  in_ECX[0x13] = 0x40a00000;
  in_ECX[0x12] = 0x3f800000;
  iVar2 = FUN_004665d0(0x560,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103dbc,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar3 = FUN_005d2640(uVar1);
  in_ECX[0x16] = uVar3;
  ExceptionList = local_c;
  return;
}



// 008377b0  FUN_008377b0

void FUN_008377b0(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596cc);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,0x10);
    }
  }
  return;
}



// 00837820  FUN_00837820

void FUN_00837820(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,0x10);
  }
  return;
}



// 00837860  FUN_00837860

undefined4 FUN_00837860(void)

{
  float *pfVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined4 uVar13;
  int in_ECX;
  float10 fVar14;
  undefined1 *puVar15;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar8 = (int *)FUN_00598870();
    dVar2 = *(double *)(piVar8 + 0xc);
    if (*(double *)(in_ECX + 0x70) <= dVar2 && dVar2 != *(double *)(in_ECX + 0x70)) {
      *(double *)(in_ECX + 0x70) = dVar2 + 1.0;
    }
    iVar9 = (**(code **)(*piVar8 + 0x250))();
    if (iVar9 != 0) {
      FUN_005bdcd0();
      cVar7 = FUN_005f0500();
      if (cVar7 != '\0') {
        fStack_30 = (float)*(double *)(piVar8 + 0xc);
        cVar7 = FUN_00bc24f0(&fStack_30,0x3f800000);
        if ((cVar7 == '\0') || (*(char *)(in_ECX + 0x5c) != '\0')) {
          pfVar1 = (float *)(in_ECX + 0x60);
          uVar13 = FUN_005a3f30();
          cVar7 = FUN_005a3ec0(uVar13);
          if ((cVar7 != '\0') &&
             (iVar10 = piVar8[0x76], fVar3 = *(float *)(iVar10 + 0x94) - *pfVar1,
             fVar4 = *(float *)(iVar10 + 0x98) - *(float *)(in_ECX + 100),
             fVar5 = *(float *)(iVar10 + 0x9c) - *(float *)(in_ECX + 0x68),
             fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5 < 9.0)) {
            (**(code **)(*(int *)piVar8[0x61] + 0xc))(3);
            iVar10 = FUN_005bd820();
            fVar3 = *(float *)(iVar10 + 0x24) - *pfVar1;
            fVar4 = *(float *)(iVar10 + 0x28) - *(float *)(in_ECX + 100);
            fVar5 = *(float *)(iVar10 + 0x2c) - *(float *)(in_ECX + 0x68);
            fVar6 = 1.0 / SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
            fStack_2c = *pfVar1 + fVar3 * fVar6;
            fStack_28 = *(float *)(in_ECX + 100) + fVar4 * fVar6;
            fStack_24 = *(float *)(in_ECX + 0x68) + fVar5 * fVar6;
            FUN_005f73c0(0x40800000,&fStack_2c,0x3fc00000,2,0);
            pfVar12 = (float *)FUN_005a3f30();
            *pfVar1 = *pfVar12;
            *(float *)(in_ECX + 100) = pfVar12[1];
            *(float *)(in_ECX + 0x68) = pfVar12[2];
          }
        }
        else {
          *(undefined1 *)(in_ECX + 0x5c) = 1;
          iVar10 = FUN_005bd820();
          iVar10 = iVar10 + 0x24;
          puVar15 = auStack_20;
          FUN_005bdcd0(puVar15,iVar10);
          FUN_005f14c0(puVar15,iVar10);
          cVar7 = FUN_005e6d90(&DAT_010f4004);
          if (cVar7 == '\0') {
            puVar11 = (undefined4 *)FUN_005a3f30();
            *(undefined4 *)(in_ECX + 0x60) = *puVar11;
            *(undefined4 *)(in_ECX + 100) = puVar11[1];
            *(undefined4 *)(in_ECX + 0x68) = puVar11[2];
          }
          else {
            *(undefined4 *)(in_ECX + 0x60) = uStack_c;
            *(undefined4 *)(in_ECX + 100) = uStack_8;
            *(undefined4 *)(in_ECX + 0x68) = uStack_4;
          }
        }
      }
      if ((*(char *)(iVar9 + 0x490) != '\0') && (*(float *)(iVar9 + 0x460) < 0.4)) {
        FUN_005cfae0(0x3ecccccd);
      }
      uVar13 = (**(code **)(*piVar8 + 0x154))();
      fVar14 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar13);
      (**(code **)(*piVar8 + 0x224))
                (*(float *)(in_ECX + 0x44) * (float)(fVar14 * (float10)*(float *)(in_ECX + 0x30)));
    }
  }
  return 1;
}



// 00837c10  FUN_00837c10

float10 FUN_00837c10(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar4 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar4 + 0x24c))(1);
  cVar1 = FUN_00770150();
  if (((((cVar1 != '\0') && (*(int *)(piVar4[0x61] + 8) != 4)) && (iVar3 != 0)) &&
      ((cVar1 = FUN_005ce750(), cVar1 == '\0' && (*(int *)(piVar4[0x61] + 8) == 2)))) &&
     ((cVar1 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x40000000), cVar1 == '\0' &&
      ((*(int *)(iVar3 + 0x468) < 3 && (*(float *)(iVar3 + 0x460) <= 0.5)))))) {
    FUN_005bd860();
    fVar5 = (float10)FUN_005cea10();
    iVar3 = (**(code **)(*piVar4 + 0x208))();
    if ((float)fVar5 < *(float *)(iVar3 + 4) + *(float *)(iVar3 + 4)) {
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
  return (float10)0;
}



// 00837d30  FUN_00837d30

void FUN_00837d30(void)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005b7df0();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x1cc) = 1;
    *(undefined2 *)(in_ECX + 0x40) = 0;
    return;
  }
  uRam000001cc = 1;
  *(undefined2 *)(in_ECX + 0x40) = 0;
  return;
}



// 00837da0  FUN_00837da0

void FUN_00837da0(void)

{
  return;
}



// 00837e00  FUN_00837e00

void FUN_00837e00(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  FUN_005b7de0();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  (**(code **)(**(int **)(iVar2 + 0x184) + 0xc))(1);
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 100) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279ce4;
  *(double *)(in_ECX + 0x70) = *(double *)(iVar2 + 0x30) + 1.0;
  return;
}



// 00837ef0  FUN_00837ef0

void FUN_00837ef0(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dc74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103dbc,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_MoveToUncover");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596cc = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xe6,3,&DAT_00f541d4,&LAB_00837dd0,2,
                              &DAT_01103dc0);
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



// 00838070  FUN_00838070

void FUN_00838070(void)

{
  if (DAT_019596d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d0)(1);
  }
  DAT_019596d0 = (undefined4 *)0x0;
  return;
}



// 00838090  FUN_00838090

void FUN_00838090(void)

{
  return;
}



// 008380a0  FUN_008380a0

void FUN_008380a0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x80) = 1;
  return;
}



// 008380b0  FUN_008380b0

int FUN_008380b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 00838450  FUN_00838450

void FUN_00838450(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dc99;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  FUN_00408aa0(local_50);
  local_34[0] = std::length_error::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00838560  FUN_00838560

void FUN_00838560(char *param_1)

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
      local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0xc,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103e00,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008385f0  FUN_008385f0

void FUN_008385f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// 008386f0  FUN_008386f0

void FUN_008386f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  fVar1 = *(float *)((int)param_1 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_2 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_2 + 4) || *(float *)((int)param_2 + 4) == 0.0))
      && (*(float *)((int)param_2 + 4) < fVar1)))) {
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)(param_2 + 1);
    *param_2 = *param_1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *param_1 = uVar2;
    *(undefined4 *)(param_1 + 1) = uVar3;
  }
  fVar1 = *(float *)((int)param_2 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_3 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_3 + 4) || *(float *)((int)param_3 + 4) == 0.0))
      && (*(float *)((int)param_3 + 4) < fVar1)))) {
    uVar2 = *param_3;
    uVar3 = *(undefined4 *)(param_3 + 1);
    *param_3 = *param_2;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *param_2 = uVar2;
    *(undefined4 *)(param_2 + 1) = uVar3;
  }
  fVar1 = *(float *)((int)param_1 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_2 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_2 + 4) || *(float *)((int)param_2 + 4) == 0.0))
      && (*(float *)((int)param_2 + 4) < fVar1)))) {
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)(param_2 + 1);
    *param_2 = *param_1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *param_1 = uVar2;
    *(undefined4 *)(param_1 + 1) = uVar3;
  }
  return;
}



// 008387f0  FUN_008387f0

void FUN_008387f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00838820  FUN_00838820

void FUN_00838820(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 008388a0  FUN_008388a0

void FUN_008388a0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596d0);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x74,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x84,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x98,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x9d,1);
  }
  return;
}



// 00838950  FUN_00838950

void FUN_00838950(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x74,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x84,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x98,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9d,1);
  }
  return;
}



// 008389f0  FUN_008389f0

float10 FUN_008389f0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 0x24c))(1);
  cVar1 = FUN_00770150();
  if (((cVar1 != '\0') &&
      (((cVar1 = FUN_00770160(), cVar1 != '\0' || (*(char *)(in_ECX + 0x9d) != '\0')) &&
       (iVar3 != 0)))) &&
     ((0 < *(int *)(piVar5[0x61] + 0xc) &&
      (((*(int *)(piVar5[0x61] + 8) != 4 || (iVar4 = FUN_005c7b50(DAT_019596e4), iVar4 == 0)) &&
       ((*(int *)(iVar3 + 0x468) < 2 && (0.5 < *(float *)(iVar3 + 0x460))))))))) {
    return (float10)*(float *)(in_ECX + 0x2c);
  }
  return (float10)0;
}



// 00838ac0  FUN_00838ac0

void FUN_00838ac0(void)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int *piVar4;
  
  FUN_005b7df0();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar4 = (int *)0x0;
  }
  pcVar1 = *(code **)(*piVar4 + 0x19c);
  *(undefined1 *)(piVar4 + 0x73) = 1;
  puVar3 = (uint *)(*pcVar1)();
  if ((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] == *puVar3) {
    FUN_005a5180(piVar4);
    return;
  }
  FUN_005a5180(piVar4);
  return;
}



// 00838be0  FUN_00838be0

void FUN_00838be0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0xc) {
    *(undefined8 *)((int)param_3 + -0xc) = *(undefined8 *)(param_2 + -0xc);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = (undefined8 *)((int)param_3 + -0xc);
  }
  return;
}



// 00838c20  FUN_00838c20

void FUN_00838c20(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 00838c70  FUN_00838c70

void FUN_00838c70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0xc;
  if (iVar1 < 0x29) {
    FUN_008386f0(param_1,param_2,param_3);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0xc + param_1;
  FUN_008386f0(param_1,iVar1,iVar2 * 0x18 + param_1);
  FUN_008386f0(param_2 + iVar2 * -0xc,param_2,iVar2 * 0xc + param_2);
  iVar3 = param_3 + iVar2 * -0xc;
  FUN_008386f0(param_3 + iVar2 * -0x18,iVar3,param_3);
  FUN_008386f0(iVar1,param_2,iVar3);
  return;
}



// 00838db0  FUN_00838db0

void FUN_00838db0(int param_1,int param_2,int param_3,undefined4 param_4,float param_5,
                 undefined4 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  while (param_3 < param_2) {
    iVar3 = (param_2 + -1) / 2;
    puVar1 = (undefined8 *)(param_1 + iVar3 * 0xc);
    if (((0.0 <= param_5) || (*(float *)((int)puVar1 + 4) < 0.0)) &&
       (((0.0 <= param_5 &&
         (*(float *)((int)puVar1 + 4) <= 0.0 && *(float *)((int)puVar1 + 4) != 0.0)) ||
        (param_5 <= *(float *)((int)puVar1 + 4))))) break;
    puVar2 = (undefined8 *)(param_1 + param_2 * 0xc);
    *puVar2 = *puVar1;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
    param_2 = iVar3;
  }
  puVar1 = (undefined8 *)(param_1 + param_2 * 0xc);
  *puVar1 = CONCAT44(param_5,param_4);
  *(undefined4 *)(puVar1 + 1) = param_6;
  return;
}



// 00838e50  FUN_00838e50

int FUN_00838e50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  undefined4 unaff_EBX;
  int *piVar12;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_34 = 0xffffffff;
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  puVar6 = (uint *)(**(code **)(*piVar12 + 0x19c))();
  iVar10 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2] != *puVar6) {
    iVar10 = 0;
  }
  iVar7 = (**(code **)(*piVar12 + 0x24c))(1);
  if (iVar7 == 0) {
    return -1;
  }
  cVar4 = FUN_005ce750();
  if ((cVar4 != '\0') || (iVar8 = iVar7 + 0x110, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar8 = iVar7 + 0xe0;
  }
  uVar1 = *(undefined4 *)(iVar8 + 0x24);
  piVar11 = *(int **)(in_ECX + 0x48);
  uVar2 = *(undefined4 *)(iVar8 + 0x28);
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  iStack_38 = iVar10;
  if (piVar11 != *(int **)(in_ECX + 0x4c)) {
    do {
      if (piVar11[2] == -1) goto LAB_00838f93;
      if ((iVar10 == 0) || (cVar4 = FUN_005a5140(piVar12,*piVar11), cVar4 == '\0')) {
LAB_00838f8d:
        *piVar11 = -1;
      }
      else {
        uVar9 = FUN_005c2290(piVar11[2]);
        switch(uVar9) {
        case 0:
        case 3:
          goto LAB_00838f8d;
        case 1:
          return *piVar11;
        case 2:
          iStack_38 = -2;
        }
      }
LAB_00838f93:
      piVar11 = piVar11 + 3;
    } while (piVar11 != *(int **)(in_ECX + 0x4c));
  }
  *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x48);
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x4c)) {
    do {
      if ((iVar10 == 0) ||
         (cVar4 = FUN_005a5140(piVar12,**(undefined4 **)(in_ECX + 0x54)), cVar4 == '\0')) {
        piVar11 = *(int **)(in_ECX + 0x54);
LAB_008390b9:
        *piVar11 = -1;
      }
      else {
        piVar11 = *(int **)(in_ECX + 0x54);
        iVar10 = *(int *)(*(int *)(iVar10 + 0x204) + *piVar11 * 4);
        uStack_1c = *(undefined4 *)(iVar10 + 0xc);
        iVar8 = piVar12[0x76];
        uStack_14 = *(undefined4 *)(iVar10 + 0x14);
        local_34 = CONCAT31(local_34._1_3_,*(char *)(iVar8 + 0x173));
        if (*(char *)(iVar8 + 0x173) == '\0') {
          fStack_18 = *(float *)(iVar8 + 0x144);
        }
        else {
          fStack_18 = *(float *)(iVar8 + 0x148);
        }
        fStack_18 = fStack_18 + *(float *)(iVar10 + 0x10);
        uStack_10 = uVar1;
        uStack_c = uVar2;
        uStack_8 = uVar3;
        iVar10 = FUN_005c0d30(&uStack_10,iVar7 + 0x16c,&uStack_1c,local_34,
                              (int)register0x00000010 + -0x3d);
        piVar11[2] = iVar10;
        piVar11 = *(int **)(in_ECX + 0x54);
        iVar10 = uStack_3c;
        if (piVar11[2] == -1) {
          if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
            return *piVar11;
          }
          goto LAB_008390b9;
        }
        iStack_38 = -2;
      }
      *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + 0xc;
    } while (*(int *)(in_ECX + 0x54) != *(int *)(in_ECX + 0x4c));
  }
  return iStack_38;
}



// 00839190  FUN_00839190

void FUN_00839190(uint *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  float fVar11;
  
  puVar4 = (undefined8 *)((int)param_2 + (((int)param_3 - (int)param_2) / 0x18) * 0xc);
  FUN_00838c70(param_2,puVar4,(int)param_3 + -0xc);
  puVar8 = (undefined8 *)((int)puVar4 + 0xc);
  if (param_2 < puVar4) {
    pfVar7 = (float *)(puVar4 + -1);
    do {
      fVar1 = *(float *)((int)puVar4 + 4);
      if ((fVar1 < 0.0) && (0.0 <= *pfVar7)) break;
      if ((fVar1 < 0.0) || (fVar11 = *pfVar7, 0.0 <= fVar11)) {
        fVar11 = *pfVar7;
        if (fVar11 < fVar1) break;
        if (fVar11 < 0.0) goto LAB_00839216;
      }
      else {
LAB_00839216:
        if (0.0 <= fVar1) break;
      }
      if (((fVar11 < 0.0) || (0.0 <= fVar1)) && (fVar1 < fVar11)) break;
      puVar4 = (undefined8 *)((int)puVar4 - 0xc);
      pfVar7 = pfVar7 + -3;
    } while (param_2 < puVar4);
  }
  puVar9 = puVar8;
  puVar5 = puVar4;
  if (puVar8 < param_3) {
    fVar1 = *(float *)((int)puVar4 + 4);
    do {
      puVar9 = puVar8;
      if (((((fVar1 < 0.0) && (0.0 <= *(float *)((int)puVar8 + 4))) ||
           (((fVar1 < 0.0 || (fVar11 = *(float *)((int)puVar8 + 4), 0.0 <= fVar11)) &&
            (fVar11 = *(float *)((int)puVar8 + 4), fVar11 < fVar1)))) ||
          ((fVar11 < 0.0 && (0.0 <= fVar1)))) ||
         (((fVar11 < 0.0 || (0.0 <= fVar1)) && (fVar1 < fVar11)))) break;
      puVar8 = (undefined8 *)((int)puVar8 + 0xc);
      puVar9 = puVar8;
    } while (puVar8 < param_3);
  }
joined_r0x008392a4:
  do {
    if (param_3 <= puVar8) {
LAB_00839336:
      if (param_2 < puVar4) {
        pfVar7 = (float *)(puVar4 + -1);
        puVar10 = puVar5;
        do {
          fVar1 = *(float *)((int)puVar10 + 4);
          puVar5 = puVar10;
          if ((0.0 <= fVar1) || (*pfVar7 < 0.0)) {
            if ((fVar1 < 0.0) || (fVar11 = *pfVar7, 0.0 <= fVar11)) {
              fVar11 = *pfVar7;
              if (fVar11 < fVar1) goto LAB_008393b8;
              if (fVar11 < 0.0) goto LAB_00839377;
            }
            else {
LAB_00839377:
              if (0.0 <= fVar1) break;
            }
            if (((fVar11 < 0.0) || (0.0 <= fVar1)) && (fVar1 < fVar11)) break;
            fVar1 = *(float *)((int)puVar10 - 4);
            uVar2 = *(undefined8 *)((int)puVar10 - 0xc);
            puVar5 = (undefined8 *)((int)puVar10 - 0xc);
            *puVar5 = *(undefined8 *)(pfVar7 + -1);
            *(float *)((int)puVar10 - 4) = pfVar7[1];
            *(undefined8 *)(pfVar7 + -1) = uVar2;
            pfVar7[1] = fVar1;
          }
LAB_008393b8:
          puVar4 = (undefined8 *)((int)puVar4 + -0xc);
          pfVar7 = pfVar7 + -3;
          puVar10 = puVar5;
        } while (param_2 < puVar4);
      }
      if (puVar4 == param_2) {
        if (puVar8 == param_3) {
          param_1[1] = (uint)puVar9;
          *param_1 = (uint)puVar5;
          return;
        }
        if (puVar9 != puVar8) {
          uVar2 = *puVar5;
          uVar3 = *(undefined4 *)(puVar5 + 1);
          *puVar5 = *puVar9;
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar9 + 1);
          *puVar9 = uVar2;
          *(undefined4 *)(puVar9 + 1) = uVar3;
        }
        uVar3 = *(undefined4 *)(puVar5 + 1);
        uVar2 = *puVar5;
        *puVar5 = *puVar8;
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar8 + 1);
        *puVar8 = uVar2;
        *(undefined4 *)(puVar8 + 1) = uVar3;
        puVar8 = (undefined8 *)((int)puVar8 + 0xc);
        puVar9 = (undefined8 *)((int)puVar9 + 0xc);
        puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      }
      else {
        puVar10 = (undefined8 *)((int)puVar4 - 0xc);
        if (puVar8 == param_3) {
          puVar6 = (undefined8 *)((int)puVar5 - 0xc);
          if (puVar10 != puVar6) {
            uVar2 = *puVar10;
            uVar3 = *(undefined4 *)((int)puVar4 + -4);
            *puVar10 = *puVar6;
            *(undefined4 *)((int)puVar4 + -4) = *(undefined4 *)((int)puVar5 - 4);
            *puVar6 = uVar2;
            *(undefined4 *)((int)puVar5 - 4) = uVar3;
          }
          uVar2 = *puVar6;
          uVar3 = *(undefined4 *)((int)puVar5 - 4);
          *puVar6 = *(undefined8 *)((int)puVar9 - 0xc);
          *(undefined4 *)((int)puVar5 - 4) = *(undefined4 *)((int)puVar9 - 4);
          *(undefined8 *)((int)puVar9 - 0xcU) = uVar2;
          *(undefined4 *)((int)puVar9 - 4) = uVar3;
          puVar9 = (undefined8 *)((int)puVar9 - 0xcU);
          puVar4 = puVar10;
          puVar5 = puVar6;
        }
        else {
          uVar3 = *(undefined4 *)(puVar8 + 1);
          uVar2 = *puVar8;
          *puVar8 = *puVar10;
          *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((int)puVar4 + -4);
          *puVar10 = uVar2;
          *(undefined4 *)((int)puVar4 + -4) = uVar3;
          puVar8 = (undefined8 *)((int)puVar8 + 0xc);
          puVar4 = puVar10;
        }
      }
      goto joined_r0x008392a4;
    }
    fVar1 = *(float *)((int)puVar8 + 4);
    if (((0.0 <= fVar1) || (*(float *)((int)puVar5 + 4) < 0.0)) &&
       (((0.0 <= fVar1 && (fVar11 = *(float *)((int)puVar5 + 4), fVar11 < 0.0)) ||
        (fVar11 = *(float *)((int)puVar5 + 4), fVar1 <= fVar11)))) {
      if (((fVar11 < 0.0) && (0.0 <= fVar1)) ||
         (((fVar11 < 0.0 || (0.0 <= fVar1)) && (fVar1 < fVar11)))) goto LAB_00839336;
      uVar3 = *(undefined4 *)(puVar9 + 1);
      uVar2 = *puVar9;
      *puVar9 = *puVar8;
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar8 + 1);
      *puVar8 = uVar2;
      *(undefined4 *)(puVar8 + 1) = uVar3;
      puVar9 = (undefined8 *)((int)puVar9 + 0xc);
    }
    puVar8 = (undefined8 *)((int)puVar8 + 0xc);
  } while( true );
}



// 00839500  FUN_00839500

void FUN_00839500(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float fStack_8;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = (undefined8 *)((int)puVar6 + 0xc), puVar4 != param_2) {
      uVar2 = *puVar4;
      fVar1 = *(float *)((int)param_1 + 4);
      uVar3 = *(undefined4 *)(puVar4 + 1);
      fStack_8 = (float)((ulonglong)uVar2 >> 0x20);
      puVar5 = puVar4;
      if (((fVar1 < 0.0) && (0.0 <= fStack_8)) ||
         (((fVar1 < 0.0 || (0.0 <= fStack_8)) && (fStack_8 < fVar1)))) {
        for (; param_1 != puVar5; puVar5 = (undefined8 *)((int)puVar5 + -0xc)) {
          *puVar5 = *(undefined8 *)((int)puVar5 + -0xc);
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)((int)puVar5 + -4);
        }
        *param_1 = uVar2;
        *(undefined4 *)(param_1 + 1) = uVar3;
        puVar6 = puVar4;
      }
      else {
        puVar5 = puVar6 + 2;
        puVar6 = puVar4;
        while( true ) {
          fVar1 = *(float *)((int)puVar5 + -0xc);
          if (((0.0 <= fVar1) || (fStack_8 < 0.0)) &&
             (((0.0 <= fVar1 && (fStack_8 < 0.0)) || (fVar1 <= fStack_8)))) break;
          *puVar6 = puVar5[-2];
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar5 + -1);
          puVar6 = puVar5 + -2;
          puVar5 = (undefined8 *)((int)puVar5 + -0xc);
        }
        *puVar6 = uVar2;
        *(undefined4 *)(puVar6 + 1) = uVar3;
        puVar6 = puVar4;
      }
    }
  }
  return;
}



// 008395f0  FUN_008395f0

void FUN_008395f0(int param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2;
  while( true ) {
    iVar4 = iVar5 * 2 + 2;
    if (param_3 <= iVar4) break;
    fVar3 = *(float *)(param_1 + -8 + iVar4 * 0xc);
    iVar1 = param_1 + iVar4 * 0xc;
    if (((fVar3 < 0.0) && (0.0 <= *(float *)(iVar1 + 4))) ||
       (((fVar3 < 0.0 || (0.0 < *(float *)(iVar1 + 4) || *(float *)(iVar1 + 4) == 0.0)) &&
        (*(float *)(iVar1 + 4) < fVar3)))) {
      iVar4 = iVar5 * 2 + 1;
    }
    puVar2 = (undefined8 *)(param_1 + iVar5 * 0xc);
    *puVar2 = *(undefined8 *)(param_1 + iVar4 * 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + iVar4 * 0xc + 8);
    iVar5 = iVar4;
  }
  if (iVar4 == param_3) {
    puVar2 = (undefined8 *)(param_1 + iVar5 * 0xc);
    *puVar2 = *(undefined8 *)(param_1 + -0xc + param_3 * 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + param_3 * 0xc + -4);
    iVar5 = param_3 + -1;
  }
  FUN_00838db0(param_1,iVar5,param_2,param_4,param_5);
  return;
}



// 00839730  FUN_00839730

void FUN_00839730(void)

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



// 00839760  FUN_00839760

int FUN_00839760(int param_1,int param_2,undefined4 param_3)

{
  FUN_00838c20(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// 00839820  FUN_00839820

void FUN_00839820(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (param_2 - param_1) / 0xc;
  iVar4 = iVar3 / 2;
  if (0 < iVar4) {
    iVar5 = param_1 + iVar4 * 0xc;
    do {
      puVar1 = (undefined8 *)(iVar5 + -0xc);
      puVar2 = (undefined4 *)(iVar5 + -4);
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0xc;
      FUN_008395f0(param_1,iVar4,iVar3,*puVar1,*puVar2);
    } while (0 < iVar4);
  }
  return;
}



// 008398d0  FUN_008398d0

void FUN_008398d0(void)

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



// 00839980  FUN_00839980

void FUN_00839980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00838820(param_1,param_2,param_3);
  return;
}



// 00839a30  FUN_00839a30

void FUN_00839a30(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dcc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005b7f20(param_1);
  *in_ECX = sr::State_MoveToFire::vftable;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[9] = 1;
  in_ECX[0xd] = 1;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x1f] = 4;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x21] = DAT_01279d90;
  in_ECX[0x22] = DAT_01279d94;
  in_ECX[0x23] = DAT_01279d98;
  *(undefined1 *)((int)in_ECX + 0x9d) = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0x3f800000;
  ExceptionList = local_c;
  return;
}



// 00839b50  FUN_00839b50

void FUN_00839b50(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_MoveToFire::vftable;
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x12],DAT_011e86d8);
  }
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  FUN_005b8010();
  return;
}



// 00839b90  FUN_00839b90

void FUN_00839b90(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5dcf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x15555555 < param_1) {
    FUN_00838450();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
  }
  if (uVar1 < param_1) {
    iVar2 = FUN_00838560(param_1,0);
    local_8 = 0;
    FUN_008387f0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0xc;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00839c7c  Catch_All@00839c7c

void Catch_All_00839c7c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 00839cc0  FUN_00839cc0

void FUN_00839cc0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e5dd10;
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
      FUN_00838450();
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
        iVar3 = FUN_008380b0();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = FUN_00838560(uVar6,0);
      local_8 = 0;
      uVar4 = FUN_00838820(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_00839760(uVar4,param_2,&local_20);
      FUN_00838820(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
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
      FUN_00839980(param_1,iVar3,param_2 * 0xc + param_1);
      local_8 = 2;
      FUN_00839760(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
      FUN_008385f0(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0xc;
    uVar4 = FUN_00839980(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_00838be0(param_1,iVar2,iVar3);
    FUN_008385f0(param_1,param_2 * 0xc + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 00839e7b  Catch_All@00839e7b

void Catch_All_00839e7b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 00839e8a  Catch_All@00839e8a

void Catch_All_00839e8a(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00839f80  FUN_00839f80

void FUN_00839f80(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 / 0xc; param_2 = param_2 + -0xc) {
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0xc);
    *(undefined8 *)((int)param_1 + param_2 + -0xc) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = *(undefined4 *)(param_1 + 1);
    FUN_008395f0(param_1,0,(param_2 + -0xc) / 0xc,uVar1,uVar2);
  }
  return;
}



// 0083a040  FUN_0083a040

void FUN_0083a040(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_MoveToFire::vftable;
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x12],DAT_011e86d8);
  }
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0083a120  FUN_0083a120

void FUN_0083a120(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dd54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e00,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_MoveToFire");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596d0 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xc5,2,&DAT_00f54314,&LAB_0083a010,2,
                              &DAT_01103e04);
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



// 0083a2b0  FUN_0083a2b0

void FUN_0083a2b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (1 < (param_2 - param_1) / 0xc) {
            FUN_00839820(param_1,param_2,0,0);
          }
          FUN_00839f80(param_1,param_2);
          return;
        }
        break;
      }
      FUN_00839190(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((local_8 - param_1) / 0xc < (param_2 - local_4) / 0xc) {
        FUN_0083a2b0(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        FUN_0083a2b0(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = (param_2 - param_1) / 0xc;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_00839500(param_1,param_2,0);
  }
  return;
}



// 0083a410  FUN_0083a410

void FUN_0083a410(char param_1)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  int unaff_EBX;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  char unaff_retaddr;
  undefined4 uVar12;
  undefined1 *puVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 uStack_10e;
  char cStack_10d;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  double dStack_e0;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined **ppuStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined2 uStack_b0;
  undefined1 auStack_a4 [148];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dda9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  puVar3 = (uint *)(**(code **)(*piVar9 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_f8 + -0x28));
  fStack_100 = (float)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] != *puVar3) {
    fStack_100 = 0.0;
  }
  FUN_00770060();
  iVar4 = (**(code **)(*piVar9 + 0x24c))(1);
  if (iVar4 == 0) {
    ExceptionList = pvStack_10;
    return;
  }
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar9 + 0x26c))(auStack_f8);
  FUN_004e8df0(0xfe);
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar6 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
    iVar6 = iVar4 + 0xe0;
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x208))();
  uVar8 = *puVar5;
  ppuStack_cc = gaia::AIMap_PositionInfo::vftable;
  FUN_004e8df0(0xff);
  uStack_c4 = *(undefined4 *)(iVar6 + 0x24);
  uStack_c0 = *(undefined4 *)(iVar6 + 0x28);
  uStack_bc = *(undefined4 *)(iVar6 + 0x2c);
  iStack_b4 = (-(uint)(unaff_retaddr != '\0') & 0x62) + 2;
  uStack_c8 = 0;
  uStack_b0 = 0;
  local_c._0_1_ = 1;
  uStack_b8 = uVar8;
  FUN_00599960(&ppuStack_cc);
  local_c = (void *)((uint)local_c._1_3_ << 8);
  FUN_005e6e10();
  (**(code **)(*piVar9 + 0x208))();
  iVar6 = (**(code **)(*piVar9 + 0x208))();
  fStack_fc = *(float *)(iVar6 + 4);
  if (*(int *)(piVar9[0x61] + 8) == 4) {
    fStack_100 = *(float *)(unaff_EBX + 0x98) * fStack_100;
    fStack_fc = *(float *)(unaff_EBX + 0x98) * fStack_fc;
  }
  fVar11 = 20.0;
  if (fStack_fc < 20.0) {
    fVar11 = fStack_fc;
  }
  fVar14 = fStack_100 * 2.5;
  if (fStack_100 * 2.5 < fVar11) {
    fVar14 = fVar11;
  }
  cStack_10d = (char)((uint)uVar8 >> 0x18);
  fVar14 = fVar14 * 0.9;
  if (cStack_10d == '\0') {
LAB_0083a782:
    if (param_1 != '\0') goto LAB_0083aa27;
  }
  else {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    cVar1 = FUN_007729f0(*(undefined1 *)(unaff_EBX + 0x9c),&DAT_01279cdc);
    if ((cVar1 == '\0') || (unaff_retaddr == '\0')) goto LAB_0083a782;
    if ((*(char *)(unaff_EBX + 0x80) != '\0') || (param_1 != '\0')) {
      FUN_004e8df0(0xfe);
      iVar6 = piVar9[0xe4];
      iVar7 = (**(code **)(*piVar9 + 0x1cc))();
      uVar8 = FUN_00598a20(iVar7 + 0x24,iVar6,100,&ppuStack_cc);
      puStack_8._0_1_ = 2;
      FUN_00599960(uVar8);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      FUN_005e6e10();
      FUN_005a5180(piVar9);
      goto LAB_0083a782;
    }
  }
  if (*(char *)(unaff_EBX + 0x80) == '\0') {
    cVar1 = FUN_005ce750();
    if (((cVar1 == '\0') || (cVar1 = FUN_005ce760(), cVar1 == '\0')) ||
       (cVar1 = (**(code **)(*piVar9 + 0x274))(), cVar1 == '\0')) {
      cVar1 = FUN_005ce750();
      *(uint *)(unaff_EBX + 0x7c) = (cVar1 != '\0') + 2;
      FUN_004e8df0(0xfe);
      iVar4 = (**(code **)(*piVar9 + 0x1cc))();
      uVar8 = FUN_00598a20(iVar4 + 0x24,0x40400000,6,auStack_d0);
      puStack_8._0_1_ = 4;
      FUN_00599960(uVar8);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      FUN_005e6e10();
      FUN_005a5180(piVar9);
    }
    else {
      dStack_e0 = (double)fStack_fc;
      FUN_005bd860();
      fVar10 = (float10)FUN_005cea10();
      if (fVar10 <= (float10)dStack_e0) {
        dStack_e0 = (double)fStack_100;
        FUN_005bd860();
        fVar10 = (float10)FUN_005cea10();
        if ((float10)dStack_e0 <= fVar10) goto LAB_0083aa27;
      }
      FUN_004e8df0(0xfe);
      iVar6 = (**(code **)(*piVar9 + 0x1cc))();
      uVar8 = FUN_00598a20(iVar6 + 0x24,0x40400000,6,auStack_d8);
      puStack_8._0_1_ = 5;
      FUN_00599960(uVar8);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      FUN_005e6e10();
      *(undefined4 *)(unaff_EBX + 0x7c) = 4;
      FUN_005a5180(piVar9);
      iVar6 = FUN_005bd820();
      uVar17 = 0;
      uVar16 = 0;
      uVar15 = 1;
      puVar13 = auStack_f8;
      uVar8 = (**(code **)(*piVar9 + 0x210))(auStack_a4,puVar13,fVar14,1,0,0);
      uVar12 = 1;
      iVar6 = iVar6 + 0x24;
      iVar4 = iVar4 + 0x74;
      FUN_005bdcd0(iVar4,iVar6,1,uVar8);
      FUN_005f0140(iVar4,iVar6,uVar12,uVar8,puVar13,fVar14,uVar15,uVar16,uVar17);
    }
  }
  else {
    FUN_004e8df0(0xfe);
    iVar6 = (**(code **)(*piVar9 + 0x1cc))();
    uVar8 = FUN_00598a20(iVar6 + 0x24,0x40400000,6,auStack_d4);
    puStack_8._0_1_ = 3;
    FUN_00599960(uVar8);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    FUN_005e6e10();
    FUN_005a5180(piVar9);
    cVar1 = FUN_005ce750();
    if ((cVar1 == '\0') && (*(char *)(iVar4 + 0x444) == '\0')) {
      iVar6 = iVar4 + 0x110;
    }
    else {
      iVar6 = iVar4 + 0xe0;
    }
    uVar17 = 0;
    uVar16 = 0;
    uVar15 = 1;
    puVar13 = auStack_f8;
    uVar8 = (**(code **)(*piVar9 + 0x210))(&dStack_e0,puVar13,fVar14,1,0,0);
    uVar12 = 1;
    iVar6 = iVar6 + 0x24;
    iVar4 = iVar4 + 0x74;
    FUN_005bdcd0(iVar4,iVar6,1,uVar8);
    FUN_005f0140(iVar4,iVar6,uVar12,uVar8,puVar13,fVar14,uVar15,uVar16,uVar17);
    *(undefined1 *)(unaff_EBX + 0x80) = 0;
  }
LAB_0083aa27:
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00599460();
  ExceptionList = pvStack_10;
  return;
}



// 0083aa60  FUN_0083aa60

undefined4 FUN_0083aa60(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int unaff_EBP;
  int iVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  int unaff_retaddr;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined1 auStack_86 [14];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dde8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar10 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar10 = (int *)0x0;
  }
  puVar4 = (uint *)(**(code **)(*piVar10 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_86 + -0x12));
  iVar8 = (&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
    iVar8 = 0;
  }
  (**(code **)(*piVar10 + 0x24c))(1);
  iVar8 = *(int *)(*(int *)(iVar8 + 0x204) + unaff_retaddr * 4);
  if (iVar8 == 0) {
    uVar7 = 0;
  }
  else {
    FUN_005a5180(piVar10);
    FUN_005a5110(piVar10,unaff_retaddr);
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    ppuStack_5c = (undefined **)0x0;
    puVar17 = auStack_70;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar10 + 0x26c))(puVar17);
    FUN_004e8df0(0xfe);
    cVar2 = FUN_005ce750();
    if ((cVar2 == '\0') && (*(char *)(unaff_EBP + 0x444) == '\0')) {
      iVar9 = unaff_EBP + 0x110;
    }
    else {
      iVar9 = unaff_EBP + 0xe0;
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar10 + 0x208))();
    uVar7 = *puVar5;
    ppuStack_5c = gaia::AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    uStack_54 = *(undefined4 *)(iVar9 + 0x24);
    uStack_50 = *(undefined4 *)(iVar9 + 0x28);
    uStack_4c = *(undefined4 *)(iVar9 + 0x2c);
    uStack_44 = 2;
    uStack_58 = 0;
    uStack_40 = 0;
    local_c._0_1_ = 1;
    uStack_48 = uVar7;
    FUN_00599960(&ppuStack_5c);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    FUN_005e6e10();
    pfVar6 = (float *)(**(code **)(*piVar10 + 0x208))();
    fVar1 = *pfVar6;
    iVar9 = (**(code **)(*piVar10 + 0x208))();
    fVar11 = *(float *)(iVar9 + 4);
    if (*(int *)(piVar10[0x61] + 8) == 4) {
      fVar1 = *(float *)(in_ECX + 0x98) * fVar1;
      fVar11 = *(float *)(in_ECX + 0x98) * fVar11;
    }
    fVar12 = 20.0;
    if (fVar11 < 20.0) {
      fVar12 = fVar11;
    }
    fVar11 = fVar1 * 2.5;
    if (fVar1 * 2.5 < fVar12) {
      fVar11 = fVar12;
    }
    fVar11 = fVar11 * 0.9;
    FUN_004e8df0(0xfe);
    iVar9 = (**(code **)(*piVar10 + 0x1cc))();
    ppuStack_38 = gaia::AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    uStack_30 = *(undefined4 *)(iVar9 + 0x24);
    uStack_2c = *(undefined4 *)(iVar9 + 0x28);
    uStack_28 = *(undefined4 *)(iVar9 + 0x2c);
    uStack_24 = 0x40400000;
    uStack_20 = 6;
    uStack_34 = 0;
    uStack_1c = 0;
    local_c._0_1_ = 2;
    FUN_00599960(&ppuStack_38);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    FUN_005e6e10();
    iVar9 = (**(code **)(*piVar10 + 0x1cc))();
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 1;
    uVar7 = (**(code **)(*piVar10 + 0x210))(auStack_78,auStack_74,fVar11,1,0,0);
    uVar13 = 10;
    iVar8 = iVar8 + 0xc;
    iVar9 = iVar9 + 0x24;
    FUN_005bdcd0(iVar9,iVar8,10,uVar7);
    FUN_005f0140(iVar9,iVar8,uVar13,uVar7,fVar11,uVar14,uVar15,uVar16,puVar17);
    *(int *)(in_ECX + 0x60) = unaff_retaddr;
    *(undefined1 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 100) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x40) = 5;
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_00599460();
    uVar7 = 1;
  }
  ExceptionList = pvStack_10;
  return uVar7;
}



// 0083ae30  FUN_0083ae30

undefined4 FUN_0083ae30(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  int *piVar12;
  int in_ECX;
  float10 fVar13;
  undefined1 uStack_82;
  char cStack_81;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  double dStack_74;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_20;
  undefined1 auStack_1c [4];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5de18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005b7db0(DAT_01106d90 ^ (uint)(auStack_1c + -0x78));
  if (*(char *)(in_ECX + 0x28) == '\0') {
    ExceptionList = local_c;
    return 1;
  }
  *(undefined1 *)(in_ECX + 0x9c) = 0;
  piVar6 = (int *)FUN_00598870();
  (**(code **)(*piVar6 + 0x19c))();
  fStack_80 = (float)FUN_00586010();
  uVar7 = FUN_005c5730();
  dStack_74 = (double)CONCAT44(dStack_74._4_4_,uVar7);
  iVar8 = (**(code **)(*piVar6 + 0x24c))(1);
  if (iVar8 == 0) {
    ExceptionList = local_c;
    return 1;
  }
  cVar4 = FUN_00770060();
  pfVar9 = (float *)(**(code **)(*piVar6 + 0x208))();
  fStack_7c = *pfVar9;
  iVar10 = (**(code **)(*piVar6 + 0x208))();
  fStack_78 = *(float *)(iVar10 + 4);
  if (*(int *)(piVar6[0x61] + 8) == 4) {
    fStack_7c = *(float *)(in_ECX + 0x98) * fStack_7c;
    fStack_78 = *(float *)(in_ECX + 0x98) * fStack_78;
  }
  if ((*(int *)(in_ECX + 0x40) == 4) &&
     (1.0 < *(double *)(piVar6 + 0xc) - *(double *)(in_ECX + 0x58))) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  cVar5 = FUN_005ce750();
  if ((cVar5 != '\0') || (iVar10 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
    iVar10 = iVar8 + 0xe0;
  }
  fStack_64 = *(float *)(iVar10 + 0x24);
  fStack_60 = *(float *)(iVar10 + 0x28);
  fStack_5c = *(float *)(iVar10 + 0x2c);
  *(undefined1 *)(piVar6 + 0x73) = 1;
  fVar11 = (float)FUN_00586010();
  if (fStack_80 == fVar11) {
LAB_0083afbf:
    if ((((fStack_80 == 0.0) || (cVar4 != '\0')) || (iVar10 = FUN_005a5030(piVar6), iVar10 == 0)) ||
       (((dStack_74._0_4_ == 0 || (cVar5 = FUN_0059fd60(&fStack_64,0), cVar5 != '\0')) ||
        (*(int *)(in_ECX + 0x40) == 4)))) goto LAB_0083b048;
    fStack_7c = fStack_7c * fStack_7c;
    fStack_78 = fStack_78 * fStack_78;
    switch(*(int *)(in_ECX + 0x40)) {
    case 0:
code_r0x0083b318:
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      uStack_4 = 0;
      FUN_005a7e00(piVar6,auStack_1c);
      func_0x00839ca0();
      if (piStack_18 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = (int)piStack_14 - (int)piStack_18 >> 2;
      }
      FUN_00839b90(iVar8);
      if (piStack_18 != piStack_14) {
        uStack_2c = 0xffffffff;
        piVar12 = piStack_18;
        do {
          iVar8 = *piVar12;
          iVar10 = *(int *)(*(int *)((int)fStack_80 + 0x204) + iVar8 * 4);
          fStack_40 = fStack_64 - *(float *)(iVar10 + 0xc);
          fStack_3c = fStack_60 - *(float *)(iVar10 + 0x10);
          fStack_38 = fStack_5c - *(float *)(iVar10 + 0x14);
          fVar13 = (float10)FUN_004a9020();
          fStack_30 = (float)fVar13;
          dStack_74 = (double)CONCAT44(dStack_74._4_4_,fStack_30);
          iStack_34 = iVar8;
          func_0x0083a220(&iStack_34);
          piVar12 = piVar12 + 1;
        } while (piVar12 != piStack_14);
      }
      iVar8 = *(int *)(in_ECX + 0x48);
      if (iVar8 != *(int *)(in_ECX + 0x4c)) {
        do {
          if ((*(float *)(iVar8 + 4) < fStack_7c) || (fStack_78 < *(float *)(iVar8 + 4))) {
            *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
          }
          iVar8 = iVar8 + 0xc;
        } while (iVar8 != *(int *)(in_ECX + 0x4c));
      }
      func_0x0083a3e0(*(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x4c));
      iVar8 = FUN_008380b0();
      uStack_4 = 0xffffffff;
      if (iVar8 != 0) {
        *(undefined4 *)(in_ECX + 0x40) = 1;
        *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x48);
        FUN_0041f3d0();
        goto code_r0x0083b4dc;
      }
      *(undefined4 *)(in_ECX + 0x40) = 4;
      FUN_0041f3d0();
      break;
    case 1:
code_r0x0083b4dc:
      iVar8 = FUN_00838e50();
      if (iVar8 < 0) {
        if (iVar8 == -1) {
          iVar8 = *(int *)(in_ECX + 0x48);
          if (iVar8 != *(int *)(in_ECX + 0x4c)) {
            do {
              if (*(float *)(iVar8 + 4) <= 0.0 && *(float *)(iVar8 + 4) != 0.0) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(in_ECX + 0x4c));
          }
          iVar8 = *(int *)(in_ECX + 0x48);
          if (iVar8 != *(int *)(in_ECX + 0x4c)) {
            do {
              if (*(float *)(iVar8 + 4) < fStack_78) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(in_ECX + 0x4c));
          }
          *(undefined4 *)(in_ECX + 0x40) = 2;
        }
      }
      else {
        FUN_0083aa60(iVar8);
      }
      break;
    case 2:
      iVar8 = FUN_00838e50();
      if (iVar8 < 0) {
        if (iVar8 == -1) {
          iVar8 = *(int *)(in_ECX + 0x48);
          if (iVar8 != *(int *)(in_ECX + 0x4c)) {
            do {
              if (*(float *)(iVar8 + 4) <= 0.0 && *(float *)(iVar8 + 4) != 0.0) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(in_ECX + 0x4c));
          }
          iVar8 = *(int *)(in_ECX + 0x48);
          if (iVar8 != *(int *)(in_ECX + 0x4c)) {
            do {
              if (fStack_7c < *(float *)(iVar8 + 4)) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(in_ECX + 0x4c));
          }
          *(undefined4 *)(in_ECX + 0x40) = 3;
        }
      }
      else {
        FUN_0083aa60(iVar8);
      }
      break;
    case 3:
      iVar8 = FUN_00838e50();
      if (iVar8 < 0) {
        if (iVar8 == -1) {
          *(undefined4 *)(in_ECX + 0x40) = 4;
          *(undefined8 *)(in_ECX + 0x58) = *(undefined8 *)(piVar6 + 0xc);
        }
      }
      else {
        FUN_0083aa60(iVar8);
      }
      break;
    case 5:
      *(undefined4 *)(in_ECX + 0x7c) = 4;
      if (*(int *)(in_ECX + 100) == -1) {
        iVar10 = *(int *)(*(int *)((int)fStack_80 + 0x204) + *(int *)(in_ECX + 0x60) * 4);
        uStack_58 = *(undefined4 *)(iVar10 + 0xc);
        iVar1 = piVar6[0x76];
        uStack_50 = *(undefined4 *)(iVar10 + 0x14);
        dStack_74 = (double)CONCAT71(dStack_74._1_7_,*(char *)(iVar1 + 0x173));
        if (*(char *)(iVar1 + 0x173) == '\0') {
          fStack_54 = *(float *)(iVar1 + 0x144);
        }
        else {
          fStack_54 = *(float *)(iVar1 + 0x148);
        }
        fStack_54 = fStack_54 + *(float *)(iVar10 + 0x10);
        fStack_4c = fStack_64;
        fStack_48 = fStack_60;
        fStack_44 = fStack_5c;
        iVar8 = FUN_005c0d30(&fStack_4c,iVar8 + 0x16c,&uStack_58,dStack_74._0_4_,&cStack_81);
        *(int *)(in_ECX + 100) = iVar8;
        if ((iVar8 == -1) && (cStack_81 == '\0')) {
code_r0x0083b315:
          *(undefined4 *)(in_ECX + 0x40) = 0;
          goto code_r0x0083b318;
        }
      }
      else {
        iVar8 = FUN_005c2290(*(int *)(in_ECX + 100));
        if ((iVar8 == 0) || (iVar8 == 3)) goto code_r0x0083b315;
      }
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    if (fStack_80 != 0.0) {
      *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)((int)fStack_80 + 4);
      goto LAB_0083afbf;
    }
    *(undefined4 *)(in_ECX + 0x68) = 0;
LAB_0083b048:
    cVar5 = FUN_005ce750();
    if ((cVar5 != '\0') || (iVar10 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
      iVar10 = iVar8 + 0xe0;
    }
    fVar11 = *(float *)(iVar10 + 0x24) - *(float *)(iVar8 + 0x74);
    fVar2 = *(float *)(iVar10 + 0x28) - *(float *)(iVar8 + 0x78);
    fVar3 = *(float *)(iVar10 + 0x2c) - *(float *)(iVar8 + 0x7c);
    fStack_20 = SQRT(fVar2 * fVar2 + fVar11 * fVar11 + fVar3 * fVar3);
    FUN_005ce750();
    cVar5 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x40000000);
    if ((cVar5 != '\0') || (fStack_20 < 0.5)) {
      *(undefined4 *)(in_ECX + 0x94) = 0;
      *(undefined4 *)(in_ECX + 0x7c) = 0;
LAB_0083b675:
      *(undefined1 *)(in_ECX + 0x80) = 1;
    }
    else {
      dStack_74 = (double)((ulonglong)dStack_74 & 0xffffffff00000000);
      fVar13 = (float10)FUN_005f91a0();
      fStack_80 = (float)fVar13;
      cVar5 = FUN_00bc21c0(&fStack_80,&dStack_74,
                           (*(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x8c)) / fStack_20);
      if (cVar5 != '\0') {
        uStack_6c = 0;
        fVar13 = (float10)FUN_005f9270();
        fStack_68 = (float)fVar13;
        cVar5 = FUN_00bc21c0(&fStack_68,&uStack_6c,
                             (*(float *)(in_ECX + 0x84) * *(float *)(in_ECX + 0x8c)) / fStack_20);
        if (cVar5 != '\0') {
          fVar13 = (float10)FUN_005c6d70();
          fVar11 = (float)(fVar13 + (float10)*(float *)(in_ECX + 0x94));
          dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
          *(float *)(in_ECX + 0x94) = fVar11;
          if (*(float *)(in_ECX + 0x90) <= fVar11) {
            *(undefined4 *)(in_ECX + 0x7c) = 1;
            goto LAB_0083b675;
          }
          goto LAB_0083b67c;
        }
      }
      *(undefined1 *)(in_ECX + 0x80) = 0;
      *(undefined4 *)(in_ECX + 0x94) = 0;
    }
LAB_0083b67c:
    piVar12 = (int *)FUN_005bdcd0();
    if (*piVar12 == 0) {
      FUN_0083a410(1,0);
    }
    else if (*(char *)(in_ECX + 0x80) == '\0') {
      FUN_005bdcd0();
      cVar5 = FUN_005f0500();
      if ((((cVar5 != '\0') && (cVar5 = FUN_005ce750(), cVar5 != '\0')) &&
          (cVar5 = (**(code **)(*piVar6 + 0x274))(), cVar5 != '\0')) &&
         (cVar5 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x40000000), cVar5 == '\0')) {
        dStack_74 = (double)fStack_78;
        FUN_005bd860();
        fVar13 = (float10)FUN_005cea10();
        if (fVar13 < (float10)dStack_74) {
          dStack_74 = (double)fStack_7c;
          FUN_005bd860();
          fVar13 = (float10)FUN_005cea10();
          if ((float10)dStack_74 < fVar13) {
            FUN_005bdcd0();
            FUN_005eff40();
            *(undefined4 *)(in_ECX + 0x7c) = 4;
          }
        }
      }
    }
    if (cVar4 != '\0') {
      uVar7 = FUN_005a3f30();
      cVar4 = FUN_007729f0(*(undefined1 *)(in_ECX + 0x9c),uVar7);
      if (cVar4 != '\0') {
        FUN_0083a410(1,1);
      }
    }
  }
  switch(*(undefined4 *)(in_ECX + 0x7c)) {
  case 0:
  case 1:
    iVar8 = *piVar6;
    uVar7 = (**(code **)(iVar8 + 0x154))();
    fVar13 = (float10)FUN_00598540(uVar7);
    fVar11 = (float)(fVar13 * (float10)*(float *)(in_ECX + 0x70));
    dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
    break;
  case 2:
  case 3:
    iVar8 = *piVar6;
    uVar7 = (**(code **)(iVar8 + 0x154))();
    fVar13 = (float10)FUN_00598540(uVar7);
    fVar11 = (float)(fVar13 * (float10)*(float *)(in_ECX + 0x74));
    dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
    break;
  case 4:
    iVar8 = *piVar6;
    uVar7 = (**(code **)(iVar8 + 0x154))();
    fVar13 = (float10)FUN_00598540(uVar7);
    fVar11 = (float)(fVar13 * (float10)*(float *)(in_ECX + 0x78));
    dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
    break;
  default:
    goto LAB_0083b7fd;
  }
  (**(code **)(iVar8 + 0x224))(fVar11);
LAB_0083b7fd:
  ExceptionList = local_c;
  return 1;
}



// 0083b850  FUN_0083b850

void FUN_0083b850(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  FUN_005b7de0();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  if ((*(int **)(iVar2 + 0x184))[2] != 4) {
    (**(code **)(**(int **)(iVar2 + 0x184) + 0xc))(3);
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  FUN_0083a410(1,0);
  return;
}



// 0083b8c0  FUN_0083b8c0

void FUN_0083b8c0(void)

{
  if (DAT_019596d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d4)(1);
  }
  DAT_019596d4 = (undefined4 *)0x0;
  return;
}



// 0083b8e0  FUN_0083b8e0

void FUN_0083b8e0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5de53;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::State_Investigate::vftable;
  local_4 = 1;
  if (in_ECX[0x2e] != 0) {
    FUN_005d2890(uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00bd3180();
  local_4 = 0xffffffff;
  FUN_005b8010();
  ExceptionList = local_c;
  return;
}



// 0083b9d0  FUN_0083b9d0

float10 FUN_0083b9d0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    return (float10)*(float *)(in_ECX + 0xdc);
  }
  if (*(char *)(in_ECX + 0x41) == '\0') {
    return (float10)*(float *)(in_ECX + 0xd8);
  }
  return (float10)*(float *)(in_ECX + 0xd4);
}



// 0083ba80  FUN_0083ba80

undefined1 FUN_0083ba80(void)

{
  FUN_005b7db0();
  return 1;
}



// 0083baa0  FUN_0083baa0

float10 FUN_0083baa0(void)

{
  return (float10)0;
}



// 0083bab0  FUN_0083bab0

void FUN_0083bab0(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x44) != 0) {
    *(undefined1 *)(in_ECX + 0x58) = 1;
  }
  return;
}



// 0083bac0  FUN_0083bac0

void FUN_0083bac0(void)

{
  return;
}



// 0083bad0  FUN_0083bad0

void FUN_0083bad0(void)

{
  return;
}



// 0083bb30  FUN_0083bb30

void FUN_0083bb30(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5de8e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  FUN_005b7f20(param_1);
  local_4 = 0;
  *in_ECX = sr::State_Investigate::vftable;
  FUN_00bd31a0(uVar1);
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x32] = 0x40400000;
  in_ECX[0x33] = 0x40400000;
  in_ECX[0x34] = 0x40400000;
  in_ECX[0x35] = 0x40400000;
  in_ECX[0x36] = 0x40400000;
  in_ECX[0x37] = 0x40400000;
  in_ECX[0x39] = 0x40400000;
  in_ECX[0x3c] = 0x40400000;
  in_ECX[0x40] = 0x40400000;
  in_ECX[0x38] = 0x41f00000;
  in_ECX[0x3b] = 0x41f00000;
  in_ECX[0x3f] = 0x41f00000;
  in_ECX[0x42] = 0x41200000;
  in_ECX[0x43] = 0x41200000;
  in_ECX[0x44] = 0x41200000;
  in_ECX[9] = 2;
  in_ECX[0xd] = 1;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  in_ECX[0x3a] = 0x3e99999a;
  in_ECX[0x3d] = 0x3f800000;
  in_ECX[0x3e] = 0x3e99999a;
  in_ECX[0x41] = 0x3e99999a;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  local_4._0_1_ = 1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x2a] = DAT_01279cdc;
  in_ECX[0x2b] = DAT_01279ce0;
  in_ECX[0x2c] = DAT_01279ce4;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x1a] = DAT_01279d90;
  in_ECX[0x1b] = DAT_01279d94;
  in_ECX[0x1c] = DAT_01279d98;
  iVar2 = FUN_004665d0(0x560,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e40,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  uVar3 = FUN_005d2640();
  in_ECX[0x2e] = uVar3;
  ExceptionList = local_c;
  return;
}



// 0083bda0  FUN_0083bda0

void FUN_0083bda0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0083b8e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0083be70  FUN_0083be70

void FUN_0083be70(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596d4);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xdc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xec,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xfc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x104,4);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x114,1);
    }
  }
  return;
}



// 0083c030  FUN_0083c030

void FUN_0083c030(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xdc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xec,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x104,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x114,1);
  }
  return;
}



// 0083c1c0  FUN_0083c1c0

void FUN_0083c1c0(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  
  FUN_005b7de0();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x40) = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  *(undefined1 *)(in_ECX + 0xb5) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0xffffffff;
  *(undefined8 *)(in_ECX + 0xc0) = *(undefined8 *)(DAT_0126deec + 0x30);
  (**(code **)(*(int *)piVar3[0x61] + 0x18))(6,0,0);
  cVar1 = (**(code **)(*piVar3 + 0xe0))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)piVar3[0x61] + 0xc))(1);
  }
  FUN_005f4c90();
  return;
}



// 0083c270  FUN_0083c270

void FUN_0083c270(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  *(undefined1 *)(iVar2 + 0x1cc) = 1;
  FUN_005bdcd0();
  FUN_005eff40();
  *(undefined2 *)(in_ECX + 0x44) = 0;
  *(undefined2 *)(in_ECX + 0x46) = 0;
  if (*(int *)(in_ECX + 0x54) != -1) {
    FUN_005bdcb0(*(int *)(in_ECX + 0x54));
    *(undefined4 *)(in_ECX + 0x54) = 0xffffffff;
  }
  FUN_005b7df0();
  return;
}



// 0083c300  FUN_0083c300

int FUN_0083c300(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int in_ECX;
  float unaff_EBP;
  int unaff_ESI;
  int *piStack_38;
  int local_34;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar7 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  local_24 = (&DAT_011e8cf4)[uVar7 * 2];
  if (local_24 != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  cVar6 = '\0';
  local_34 = 0x461c4000;
  local_28 = 0xe;
  piStack_38._0_3_ = (uint3)piStack_38 & 0xffff;
  piStack_38 = (int *)(uint)(uint3)piStack_38;
  puVar8 = (undefined4 *)(**(code **)(*piVar11 + 0x268))(local_1c);
  piVar14 = (int *)*puVar8;
  piVar9 = (int *)(**(code **)(*piVar11 + 0x260))(local_1c);
  piVar9 = (int *)*piVar9;
  piVar10 = (int *)(**(code **)(*piVar11 + 0x268))(&local_28);
  if (piVar9 != (int *)*piVar10) {
    do {
      iVar2 = *piVar9;
      cVar5 = FUN_005ce750();
      if ((cVar5 != '\0') || (iVar12 = iVar2 + 0x200, *(char *)(iVar2 + 0x444) != '\0')) {
        iVar12 = iVar2 + 0x170;
      }
      fVar1 = *(float *)(iVar12 + 0xc);
      cVar5 = FUN_005ce750();
      if ((cVar5 != '\0') || (iVar12 = iVar2 + 0x110, *(char *)(iVar2 + 0x444) != '\0')) {
        iVar12 = iVar2 + 0xe0;
      }
      uStack_18 = *(undefined4 *)(iVar12 + 0x24);
      uStack_14 = *(undefined4 *)(iVar12 + 0x28);
      uStack_10 = *(undefined4 *)(iVar12 + 0x2c);
      iVar12 = *(int *)(iVar2 + 0x468);
      if (iVar12 < 3) {
        return 0;
      }
      if (*(char *)(iVar2 + 0x495) == '\0') {
        if (*(char *)(iVar2 + 0x492) != '\0') {
          if (iVar12 < 0xc) {
            if (8 < iVar12) goto LAB_0083c59c;
          }
          if (*(char *)(iVar2 + 0x148) == '\0') {
            if (cVar6 == '\0') {
              uVar13 = (**(code **)(*piVar11 + 0x154))();
              cVar5 = FUN_004e9f90(uVar13);
              if (cVar5 != '\0') {
                if (*(char *)(iVar2 + 0x446) != '\0') {
                  if (fVar1 < unaff_EBP) {
                    cVar5 = FUN_005c63c0(&uStack_18);
                    if (cVar5 != '\0') {
                      unaff_EBP = fVar1;
                      piStack_38 = piVar9;
                    }
                  }
                }
              }
            }
            iVar12 = *(int *)(iVar2 + 0x468);
            if (2 < iVar12) {
              if (iVar12 < 0xc) {
                if ((cVar6 == '\0') && (iVar12 < 7)) {
                  bVar4 = true;
                }
                else {
                  bVar4 = false;
                }
                piVar14 = (int *)(**(code **)(*piVar11 + 0x268))(auStack_20);
                if ((piStack_38 != (int *)*piVar14) && (*(int *)(*piStack_38 + 0x4c8) == 0)) {
                  if (*(int *)(iVar2 + 0x4c8) != 0) goto LAB_0083c59c;
                }
                cVar6 = FUN_005c63c0(&uStack_18);
                if (cVar6 != '\0') {
                  cVar6 = (char)((uint)unaff_ESI >> 0x18);
                  if (local_34 <= *(int *)(iVar2 + 0x468)) {
                    fVar3 = unaff_EBP;
                    if (bVar4) {
                      fVar3 = unaff_EBP * 2.0;
                    }
                    if (fVar3 <= fVar1) {
                      if (cVar6 == '\0') goto LAB_0083c59c;
                    }
                  }
                  local_34 = *(int *)(iVar2 + 0x468);
                  unaff_ESI = (uint)CONCAT11(cVar6,local_34 < 7) << 0x10;
                  unaff_EBP = fVar1;
                  piStack_38 = piVar9;
                  if (*(int *)(*piVar9 + 0x4c8) != 0) {
                    unaff_ESI = CONCAT13(1,(uint3)(local_34 < 7) << 0x10);
                  }
                }
              }
            }
          }
        }
      }
LAB_0083c59c:
      piVar9 = piVar9 + 1;
      piVar14 = (int *)(**(code **)(*piVar11 + 0x268))(auStack_2c);
      if (piVar9 == (int *)*piVar14) goto code_r0x0083c5b8;
      cVar6 = (char)((uint)unaff_ESI >> 0x10);
    } while( true );
  }
LAB_0083c3a2:
  piVar11 = (int *)(**(code **)(*piVar11 + 0x268))(local_1c);
  if (piVar14 == (int *)*piVar11) {
    return 0;
  }
  return *piVar14;
code_r0x0083c5b8:
  piVar14 = piStack_38;
  goto LAB_0083c3a2;
}



// 0083c5d0  FUN_0083c5d0

void FUN_0083c5d0(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ded4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e40,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Investigate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596d4 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xcb,3,&DAT_00f54450,&LAB_0083be40,2,
                              &DAT_01103e44);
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



// 0083c6d0  FUN_0083c6d0

void FUN_0083c6d0(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *local_84;
  int local_80;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [44];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5df08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_84 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_80 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_80 == *(int *)(in_ECX + 0x20)) {
    piVar5 = local_84;
  }
  else {
    piVar5 = (int *)0x0;
  }
  if (*(short *)(in_ECX + 0x44) != 0) {
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = (undefined **)0x0;
    puVar8 = local_7c;
    local_4 = 0;
    (**(code **)(*piVar5 + 0x26c))(puVar8,DAT_01106d90 ^ (uint)(local_7c + -0x24));
    *(undefined1 *)(in_ECX + 0xa4) = 0;
    *(undefined1 *)(in_ECX + 0xb4) = 0;
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uStack_94 = *(undefined4 *)(iVar3 + 0x24);
    uStack_90 = *(undefined4 *)(iVar3 + 0x28);
    uStack_8c = *(undefined4 *)(iVar3 + 0x2c);
    if (*(char *)(in_ECX + 0x40) == '\0') {
      if (*(char *)(in_ECX + 0x41) == '\0') {
        uVar4 = *(undefined4 *)(in_ECX + 0xd8);
      }
      else {
        uVar4 = *(undefined4 *)(in_ECX + 0xd4);
      }
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 1;
      uVar9 = (**(code **)(*piVar5 + 0x210))(auStack_44,&local_80,uVar4,1,0,0);
      uVar13 = 3;
      iVar3 = in_ECX + 0x48;
      puVar10 = &uStack_90;
      FUN_005bdcd0(puVar10,iVar3,3,uVar9);
      FUN_005f0140(puVar10,iVar3,uVar13,uVar9,uVar4,uVar14,uVar15,uVar16,puVar8);
    }
    else if ((*(char *)(in_ECX + 0x42) == '\0') || (*(char *)(in_ECX + 0x43) != '\0')) {
      FUN_004e8df0(0xfe);
      local_68 = gaia::AIMap_PositionInfo::vftable;
      FUN_004e8df0(0xff);
      uStack_60 = uStack_94;
      uStack_5c = uStack_90;
      uStack_58 = uStack_8c;
      uStack_54 = 0x3f19999a;
      uStack_50 = 6;
      uStack_64 = 0;
      uStack_4c = 0;
      puStack_8._0_1_ = 2;
      FUN_00599960(&local_68);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      FUN_005e6e10();
      if (*(char *)(in_ECX + 0x40) == '\0') {
        if (*(char *)(in_ECX + 0x41) == '\0') {
          uVar4 = *(undefined4 *)(in_ECX + 0xd8);
        }
        else {
          uVar4 = *(undefined4 *)(in_ECX + 0xd4);
        }
      }
      else {
        uVar4 = *(undefined4 *)(in_ECX + 0xdc);
      }
      uVar15 = 0;
      uVar14 = 1;
      piVar11 = &local_80;
      puVar7 = auStack_38;
      uVar9 = (**(code **)(*piVar5 + 0x210))(puVar7,piVar11,uVar4,1,0,0);
      uVar13 = 3;
      iVar3 = in_ECX + 0x48;
      puVar8 = local_7c + -0x1c;
      FUN_005bdcd0(puVar8,iVar3,3,uVar9);
      FUN_005f0140(puVar8,iVar3,uVar13,uVar9,puVar7,piVar11,uVar4,uVar14,uVar15);
      *(undefined1 *)(in_ECX + 0x42) = 1;
      *(undefined1 *)(in_ECX + 0x43) = 0;
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 0x7f7fffff;
        DAT_01279ce0 = 0x7f7fffff;
        DAT_01279ce4 = 0x7f7fffff;
      }
      pcVar1 = *(code **)(*(int *)piVar5[0x61] + 0xc);
      *(undefined4 *)(in_ECX + 0xa8) = DAT_01279cdc;
      *(undefined4 *)(in_ECX + 0xac) = DAT_01279ce0;
      *(undefined4 *)(in_ECX + 0xb0) = DAT_01279ce4;
      (*pcVar1)(1);
    }
    else {
      *(undefined1 *)(in_ECX + 0x43) = 1;
      FUN_004e8df0(0xfe);
      uVar4 = FUN_00598a20(&uStack_94,0x3f19999a,6,local_7c + -0x1c);
      puStack_8._0_1_ = 1;
      FUN_00599960(uVar4);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      FUN_005e6e10();
      uVar14 = 0;
      uVar13 = 1;
      fVar6 = (float10)FUN_0083b9d0(1,0,0);
      fVar12 = (float)fVar6;
      piVar11 = &local_80;
      puVar8 = auStack_40;
      uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar11,fVar12);
      uVar9 = 3;
      iVar3 = in_ECX + 0x48;
      puVar7 = local_7c + -0x1c;
      FUN_005bdcd0(puVar7,iVar3,3,uVar4);
      FUN_005f0140(puVar7,iVar3,uVar9,uVar4,puVar8,piVar11,fVar12,uVar13,uVar14);
      (**(code **)(*(int *)piVar5[0x61] + 0xc))(3);
    }
    local_4 = 0xffffffff;
    FUN_00599460();
  }
  ExceptionList = local_c;
  return;
}



// 0083ca80  FUN_0083ca80

void FUN_0083ca80(void)

{
  if (DAT_019596d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d8)(1);
  }
  DAT_019596d8 = (undefined4 *)0x0;
  return;
}



// 0083cab0  FUN_0083cab0

void FUN_0083cab0(void)

{
  int in_ECX;
  
  FUN_005b7de0();
  *(undefined1 *)(in_ECX + 0x60) = 0;
  return;
}



// 0083cb30  FUN_0083cb30

void FUN_0083cb30(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_Strangle::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0083cbe0  FUN_0083cbe0

void FUN_0083cbe0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596d8);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x61,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c,4);
  }
  return;
}



// 0083cc70  FUN_0083cc70

void FUN_0083cc70(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x61,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c,4);
  }
  return;
}



// 0083cce0  FUN_0083cce0

undefined4 FUN_0083cce0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = (**(code **)(*piVar8 + 0x254))(1);
  if (iVar6 != 0) {
    cVar4 = FUN_005ce750();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    fVar2 = *(float *)(iVar7 + 0x74);
    fVar10 = (float)*(undefined8 *)(iVar7 + 0x6c);
    local_38 = (float)((ulonglong)*(undefined8 *)(iVar7 + 0x6c) >> 0x20);
    fVar3 = 1.0 / SQRT(fVar10 * fVar10 + local_38 * local_38 + fVar2 * fVar2);
    fVar10 = fVar3 * fVar10;
    cVar4 = FUN_005ce750();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (fVar1 <= 9.0) {
      if (fVar1 <= 4.0) {
        fVar9 = fVar1;
      }
      else {
        fVar9 = fVar1 - 2.0;
        fVar1 = fVar10;
        fVar10 = fVar9;
      }
    }
    else {
      fVar9 = fVar1 - 6.0;
      fVar1 = fVar10;
      fVar10 = fVar9;
    }
    iVar6 = (**(code **)(*piVar8 + 0x1cc))();
    fStack_30 = *(float *)(iVar6 + 0x24) + fVar10 * fVar1;
    fStack_2c = local_38 * fVar3 * fVar9 + *(float *)(iVar6 + 0x28);
    fStack_28 = *(float *)(iVar6 + 0x2c) + fVar2 * fVar3 * fVar9;
    FUN_005e6e40();
    FUN_00594c70(&fStack_30,0,&uStack_24);
    if ((iStack_20 != -1) && (cVar4 = FUN_00594b50(&uStack_24), cVar4 != '\0')) {
      FUN_00594c00(&fStack_28,&fStack_28,1,1);
      *(undefined4 *)(in_ECX + 100) = uStack_24;
      *(int *)(in_ECX + 0x68) = iStack_20;
      *(undefined4 *)(in_ECX + 0x6c) = uStack_1c;
      return 1;
    }
    if ((DAT_0127904c & 1) == 0) {
      DAT_0127904c = DAT_0127904c | 1;
      DAT_01279040 = 0;
      DAT_01279044 = 0;
      DAT_01279048 = 0;
    }
    *(undefined4 *)(in_ECX + 100) = DAT_01279040;
    *(undefined4 *)(in_ECX + 0x68) = DAT_01279044;
    *(undefined4 *)(in_ECX + 0x6c) = DAT_01279048;
  }
  return 0;
}



// 0083d030  FUN_0083d030

undefined1 FUN_0083d030(void)

{
  double dVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  float10 extraout_ST0;
  undefined8 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_b8;
  undefined1 auStack_38 [52];
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    cVar3 = FUN_0083cce0();
    if (cVar3 == '\0') {
      return 0;
    }
    piVar4 = (int *)FUN_00598870();
    iVar2 = piVar4[0x76];
    iVar5 = (**(code **)(*piVar4 + 0x254))(1);
    if (iVar5 != 0) {
      FUN_005f8db0();
      FUN_005f9820(iVar2 + 0xa0,in_ECX + 100);
      FUN_00598270(auStack_38);
      uStack_b8 = (double)CONCAT44(uStack_c4,(undefined4)uStack_b8);
      (**(code **)(*piVar4 + 0x1e8))((int)&uStack_b8 + 4);
      fVar6 = (float10)FUN_005f91a0();
      uStack_b8 = (double)fVar6;
      FUN_005f9270();
      if ((ABS(uStack_b8) < (double)DAT_01103e84) && (ABS((float)extraout_ST0) < DAT_01103e84)) {
        FUN_00772cb0(3);
        dVar1 = *(double *)(piVar4 + 0xc);
        *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + 1;
        *(double *)(in_ECX + 0x50) = (double)(float)dVar1;
        *(undefined1 *)(in_ECX + 0x60) = 1;
      }
    }
  }
  return 1;
}



// 0083d170  FUN_0083d170

float10 FUN_0083d170(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  double dVar6;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar4 = (int *)0x0;
  }
  if (*(char *)(in_ECX + 0x61) != '\0') {
    dVar6 = *(double *)(piVar4 + 0xc) - *(double *)(in_ECX + 0x50);
    if ((*(char *)(in_ECX + 0x28) != '\0') &&
       (((*(char *)(in_ECX + 0x60) == '\0' || (dVar6 < 0.5)) || (*(char *)(in_ECX + 0x60) == '\0')))
       ) {
LAB_0083d1e0:
      return (float10)*(float *)(in_ECX + 0x2c);
    }
    if (((((double)*(float *)(in_ECX + 0x40) <= dVar6) &&
         (*(int *)(in_ECX + 0x58) < *(int *)(in_ECX + 0x5c))) &&
        (cVar1 = FUN_00770e20(3), cVar1 != '\0')) &&
       ((iVar3 = (**(code **)(*piVar4 + 0x254))(1), iVar3 != 0 && (*(int *)(iVar3 + 0x468) < 9)))) {
      FUN_005bd860();
      fVar5 = (float10)FUN_005cea10();
      if ((fVar5 <= (float10)*(float *)(in_ECX + 0x48)) && (cVar1 = FUN_005ce760(), cVar1 != '\0'))
      goto LAB_0083d1e0;
    }
  }
  return (float10)0;
}



// 0083d260  FUN_0083d260

void FUN_0083d260(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5df54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e80,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Strangle");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596d8 = FUN_004f0a10(local_24,DAT_01279d74,0x11,199,2,&DAT_00f54590,&LAB_0083cb60,0,0);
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



// 0083d360  FUN_0083d360

void FUN_0083d360(void)

{
  if (DAT_019596dc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596dc)(1);
  }
  DAT_019596dc = (undefined4 *)0x0;
  return;
}



// 0083d390  thunk_FUN_005b7df0
// (thunk/external - skipped)

// 0083d3a0  FUN_0083d3a0

undefined4 FUN_0083d3a0(void)

{
  return 2;
}



// 0083d3b0  FUN_0083d3b0

void FUN_0083d3b0(void)

{
  return;
}



// 0083d3c0  FUN_0083d3c0

void FUN_0083d3c0(void)

{
  return;
}



// 0083d3d0  FUN_0083d3d0

void FUN_0083d3d0(void)

{
  return;
}



// 0083d430  FUN_0083d430

void FUN_0083d430(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_Tree::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0083d460  FUN_0083d460

void FUN_0083d460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596dc);
  FUN_005b8050(param_1,uVar1,param_3);
  return;
}



// 0083d490  thunk_FUN_005b80f0
// (thunk/external - skipped)

// 0083d4a0  FUN_0083d4a0

void FUN_0083d4a0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005b7f20(param_1);
  *in_ECX = sr::State_Tree::vftable;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  in_ECX[9] = 2;
  in_ECX[0xd] = 1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x10] = DAT_01279cdc;
  in_ECX[0x11] = DAT_01279ce0;
  in_ECX[0x12] = DAT_01279ce4;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x14] = 0x40a00000;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x17] = 0;
  return;
}



// 0083d570  FUN_0083d570

undefined4 FUN_0083d570(void)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar3 = (int *)FUN_00598870();
  piVar4 = (int *)FUN_005bdcd0();
  if (*piVar4 != 0) {
    FUN_005bdcd0();
    cVar2 = FUN_005f0500();
    if (cVar2 != '\0') {
      iVar5 = FUN_005bdcd0();
      (**(code **)(*piVar3 + 0x1e8))(iVar5 + 0x60);
    }
    goto LAB_0083d80e;
  }
  iVar5 = piVar3[0x76];
  local_2c = *(undefined4 *)(iVar5 + 0x94);
  local_24 = *(undefined4 *)(iVar5 + 0x9c);
  local_28 = *(float *)(iVar5 + 0x98) - *(float *)(iVar5 + 0x14c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  pfVar1 = (float *)(in_ECX + 0x40);
  if (((*(float *)(in_ECX + 0x40) == DAT_01279cdc) && (*(float *)(in_ECX + 0x44) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x48) == DAT_01279ce4)) {
    FUN_005e6e40();
    FUN_00594cc0(&local_2c,*(undefined4 *)(piVar3[0x76] + 0x178),0x40a00000,local_20);
    if (local_1c != -1) {
      *pfVar1 = local_c;
      *(undefined4 *)(in_ECX + 0x44) = local_8;
      *(undefined4 *)(in_ECX + 0x48) = local_4;
    }
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*pfVar1 == DAT_01279cdc) && (*(float *)(in_ECX + 0x44) == DAT_01279ce0)) &&
     (*(float *)(in_ECX + 0x48) == DAT_01279ce4)) {
LAB_0083d7b7:
    FUN_00772cb0(2);
  }
  else {
    if ((double)*(float *)(in_ECX + 0x5c) + 2.0 < *(double *)(piVar3 + 0xc)) {
      local_30 = 0x40000000;
      FUN_00802ec0(pfVar1,&local_30);
      *(float *)(in_ECX + 0x5c) = (float)*(double *)(piVar3 + 0xc);
    }
    if ((double)*(float *)(in_ECX + 0x5c) + 1.0 < *(double *)(piVar3 + 0xc)) goto LAB_0083d7b7;
  }
  iVar5 = FUN_005c7b50(DAT_01959594);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined8 *)(iVar5 + 0x50) = 0;
  }
LAB_0083d80e:
  (**(code **)(*piVar3 + 0x224))(0x3f800000);
  return 1;
}



// 0083d830  FUN_0083d830

float10 FUN_0083d830(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  undefined8 uStack_8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  cVar2 = FUN_00770e20(2);
  if ((cVar2 == '\0') || (1 < *(int *)(piVar6[0x76] + 0x200))) {
    return (float10)0;
  }
  if (*(char *)(in_ECX + 0x28) == '\0') {
    if ((DAT_0127905c == 0) || (fVar7 = (float10)FUN_0051da50(), (float10)5.0 <= fVar7)) {
      if (*(char *)(in_ECX + 0x28) != '\0') goto LAB_0083d950;
    }
    else {
      (**(code **)(*piVar6 + 0x19c))();
      FUN_00586010();
      iVar4 = FUN_004808c0();
      fVar1 = (float)iVar4;
      if (iVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x4c) = 1.0 / fVar1;
      uStack_8 = *(undefined8 *)(piVar6 + 0xc);
      cVar2 = FUN_005a4070(&uStack_8,0x3f800000);
      if (cVar2 != '\0') {
        uVar5 = FUN_0058ceb0(piVar6[0x76] + 0x94,0,0);
        cVar2 = FUN_005bc090(uVar5);
        if (cVar2 == '\0') goto LAB_0083d950;
      }
    }
    iVar4 = FUN_005c7b50(DAT_01959594);
    if ((iVar4 == 0) || (*(char *)(iVar4 + 0x40) == '\0')) {
      return (float10)0;
    }
  }
LAB_0083d950:
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 0083d9c0  FUN_0083d9c0

void FUN_0083d9c0(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5df94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ea8,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Tree");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596dc = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xc9,2,&DAT_00f546cc,&LAB_0083d990,2,
                              &DAT_01103eac);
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



// 0083dac0  FUN_0083dac0

void FUN_0083dac0(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  float *pfVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  int iVar21;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dfb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  local_60 = (&DAT_011e8cf4)[uVar6 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar13 = local_64;
  }
  else {
    piVar13 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar13 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar13 + 0x270))(auStack_28);
  iVar21 = piVar13[0x76];
  fStack_50 = *(float *)(iVar21 + 0x94);
  fStack_4c = *(float *)(iVar21 + 0x98);
  fStack_48 = *(float *)(iVar21 + 0x9c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  fStack_44 = DAT_01279cdc;
  fStack_40 = DAT_01279ce0;
  fStack_3c = DAT_01279ce4;
  puVar14 = *(uint **)(DAT_01279348 + 0xe4);
  puVar1 = *(uint **)(DAT_01279348 + 0xe8);
  fVar20 = 900.0;
  iVar21 = 0;
  if (puVar14 == puVar1) {
LAB_0083de00:
    iVar7 = (**(code **)(*piVar13 + 0x250))();
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*piVar13 + 0x1cc))();
      iVar10 = (**(code **)(*piVar13 + 0x1cc))();
      uVar8 = 0x40a00000;
      piVar11 = &iStack_5c;
    }
    else {
      cVar5 = FUN_005ce750();
      if ((cVar5 == '\0') && (*(char *)(iVar7 + 0x444) == '\0')) {
        iVar7 = iVar7 + 0x110;
      }
      else {
        iVar7 = iVar7 + 0xe0;
      }
      iVar10 = (**(code **)(*piVar13 + 0x1cc))();
      uVar8 = 0x41200000;
      piVar11 = &local_60;
    }
    uVar19 = 0;
    iVar21 = 0;
    uVar18 = 0;
    puVar17 = auStack_2c;
    uVar9 = (**(code **)(*piVar13 + 0x210))(piVar11,puVar17,uVar8,0,0,0);
    uVar16 = 4;
    puVar15 = (undefined4 *)(iVar7 + 0x24);
    pfVar12 = (float *)(iVar10 + 0x24);
  }
  else {
    do {
      iStack_58 = (&DAT_011e8cf0)[(*puVar14 & 0xffff) * 2];
      uStack_54 = (&DAT_011e8cf4)[(*puVar14 & 0xffff) * 2];
      if (uStack_54 == *puVar14) {
        iVar7 = iStack_58;
      }
      else {
        iVar7 = 0;
      }
      FUN_0059f390(&fStack_38,&fStack_50);
      fVar2 = fStack_38 - fStack_50;
      fVar3 = fStack_34 - fStack_4c;
      fVar4 = fStack_30 - fStack_48;
      if (fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 < fVar20) {
        fStack_40 = fStack_34;
        fStack_3c = fStack_30;
        fVar20 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
        fStack_44 = fStack_38;
        iVar21 = iVar7;
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != puVar1);
    if (iVar21 == 0) goto LAB_0083de00;
    iVar7 = FUN_0058ceb0(&fStack_44,0,0);
    if (iVar7 != 0) {
      uVar8 = (**(code **)(*piVar13 + 0x154))();
      iVar7 = FUN_0059de80(uVar8);
      if (iVar7 < 2) goto LAB_0083deb7;
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    uVar19 = 0;
    uVar18 = 0;
    uVar8 = 0x40a00000;
    puVar17 = auStack_2c;
    uVar9 = (**(code **)(*piVar13 + 0x210))(&local_64,puVar17,0x40a00000,0,iVar21,0);
    uVar16 = 0xc;
    puVar15 = &DAT_01279cdc;
    pfVar12 = &fStack_50;
  }
  FUN_005bdcd0(pfVar12,puVar15,uVar16,uVar9);
  FUN_005f0140(pfVar12,puVar15,uVar16,uVar9,puVar17,uVar8,uVar18,iVar21,uVar19);
LAB_0083deb7:
  local_c = (void *)0xffffffff;
  FUN_00599460();
  ExceptionList = local_14;
  return;
}



// 0083dee0  FUN_0083dee0

void FUN_0083dee0(void)

{
  int in_ECX;
  
  FUN_005b7de0();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x40) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x44) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x48) = DAT_01279ce4;
  FUN_0083dac0();
  return;
}



// 0083df50  FUN_0083df50

void FUN_0083df50(void)

{
  if (DAT_019596e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e0)(1);
  }
  DAT_019596e0 = (undefined4 *)0x0;
  return;
}



// 0083df70  FUN_0083df70

void FUN_0083df70(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dfe8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::State_Search::vftable;
  local_4 = 0;
  if (in_ECX[0x12] != 0) {
    FUN_005d2890(uVar1);
  }
  local_4 = 0xffffffff;
  FUN_005b8010();
  ExceptionList = local_c;
  return;
}



// 0083dfe0  FUN_0083dfe0

void FUN_0083dfe0(void)

{
  return;
}



// 0083dff0  FUN_0083dff0

void FUN_0083dff0(void)

{
  return;
}



// 0083e050  FUN_0083e050

void FUN_0083e050(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e023;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  FUN_005b7f20(param_1);
  in_ECX[0x11] = 0x41200000;
  *in_ECX = sr::State_Search::vftable;
  in_ECX[9] = 1;
  in_ECX[0xd] = 1;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xb] = 0x447a0000;
  local_4 = 0;
  iVar2 = FUN_004665d0(0x560,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ee0,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar3 = FUN_005d2640(uVar1);
  in_ECX[0x12] = uVar3;
  ExceptionList = local_c;
  return;
}



// 0083e130  FUN_0083e130

void FUN_0083e130(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0083df70();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0083e190  FUN_0083e190

void FUN_0083e190(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596e0);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,1);
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    }
  }
  return;
}



// 0083e210  FUN_0083e210

void FUN_0083e210(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
  }
  return;
}



// 0083e250  FUN_0083e250

float10 FUN_0083e250(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x24c))(1);
  if (((iVar2 == 0) ||
      (((*(char *)(iVar2 + 0x148) == '\0' && (*(char *)(iVar2 + 0x495) != '\0')) ||
       (*(float *)(iVar2 + 0x460) <= 0.5)))) &&
     ((iVar2 = *(int *)(piVar3[0x61] + 8), iVar2 == 4 ||
      ((*(char *)(in_ECX + 0x40) == '\0' && (((iVar2 == 2 || (iVar2 == 6)) || (iVar2 == 5)))))))) {
    return (float10)*(float *)(in_ECX + 0x2c);
  }
  return (float10)0;
}



// 0083e300  FUN_0083e300

void FUN_0083e300(void)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005b7df0();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x1cc) = 1;
    return;
  }
  uRam000001cc = 1;
  return;
}



// 0083e360  FUN_0083e360

void FUN_0083e360(void)

{
  FUN_00952c10(0xd,0,1,0x3f800000,0x3f800000);
  return;
}



// 0083e3d0  FUN_0083e3d0

void FUN_0083e3d0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int unaff_EBX;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_da [6];
  undefined1 auStack_d4 [196];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e04b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  FUN_005fbc90(DAT_01106d90 ^ (uint)(auStack_da + -0x12));
  iVar1 = piVar6[0x76];
  local_4 = 0;
  iVar3 = (**(code **)(*piVar6 + 0x1cc))();
  (**(code **)(*piVar6 + 0x1cc))();
  uVar11 = *(undefined4 *)(in_ECX + 0x44);
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 0;
  puVar7 = auStack_d4;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar7,0,0,0,uVar11,0);
  uVar5 = (**(code **)(*piVar6 + 0x154))(uVar4);
  FUN_005fc050(unaff_EBX + 0x24,iVar3 + 0x24,*(undefined4 *)(iVar1 + 0x178),0xb,uVar5,uVar4,puVar7,
               uVar8,uVar9,uVar10,uVar11);
  FUN_005d1ad0(auStack_d4,*(undefined4 *)(piVar6[0x76] + 0x20),*(undefined4 *)(piVar6[0x76] + 0x14c)
              );
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_005fbd50();
  ExceptionList = pvStack_10;
  return;
}



// 0083e520  FUN_0083e520

void FUN_0083e520(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e094;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ee0,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Search");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596e0 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xce,4,&DAT_00f547fc,&LAB_0083e160,2,
                              &DAT_01103ee4);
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



// 0083e620  FUN_0083e620

void FUN_0083e620(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  FUN_005b7de0();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar3 = 0;
  }
  iVar1 = (*(int **)(iVar3 + 0x184))[2];
  if ((iVar1 == 1) || (iVar1 == 5)) {
    (**(code **)(**(int **)(iVar3 + 0x184) + 0x18))(6,0,0);
  }
  FUN_0083e3d0();
  return;
}



// 0083e6a0  FUN_0083e6a0

undefined4 FUN_0083e6a0(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e0b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005b7db0(DAT_01106d90 ^ (uint)(auStack_2c + -0x10));
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar2 = (int *)FUN_00598870();
    piVar3 = (int *)FUN_005bdcd0();
    if (*piVar3 == 0) {
      cVar1 = FUN_005d1ea0();
      if (cVar1 != '\0') {
        if (*(int *)(*(int *)(in_ECX + 0x48) + 0x1a0) == 3) {
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0;
          local_4 = 0;
          puVar15 = local_24;
          (**(code **)(*piVar2 + 0x26c))(puVar15);
          iVar4 = FUN_005f0110();
          iVar5 = FUN_00487f60();
          iVar9 = *(int *)(in_ECX + 0x48);
          FUN_005d1a70();
          iVar9 = *(int *)(iVar9 + 0x194);
          iVar6 = (**(code **)(*piVar2 + 0x1cc))();
          uVar8 = *(undefined4 *)(in_ECX + 0x44);
          uVar14 = 0;
          uVar13 = 0;
          uVar12 = 0;
          uVar7 = (**(code **)(*piVar2 + 0x210))(auStack_2c,auStack_28,uVar8,0,0,0);
          uVar11 = 6;
          iVar9 = (iVar5 % iVar4) * 0x20 + iVar9 + 0x14;
          iVar6 = iVar6 + 0x24;
          FUN_005bdcd0(iVar6,iVar9,6,uVar7);
          FUN_005f0140(iVar6,iVar9,uVar11,uVar7,uVar8,uVar12,uVar13,uVar14,puVar15);
          local_4 = 0xffffffff;
          FUN_00599460();
        }
        else if (*(int *)(*(int *)(in_ECX + 0x48) + 0x1a0) == 2) {
          FUN_0083e3d0();
        }
        FUN_005d1f20();
      }
    }
    uVar8 = (**(code **)(*piVar2 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar8);
    (**(code **)(*piVar2 + 0x228))((float)(fVar10 * (float10)*(float *)(in_ECX + 0x30)),0);
  }
  ExceptionList = local_c;
  return 1;
}



// 0083e850  FUN_0083e850

void FUN_0083e850(void)

{
  if (DAT_019596e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e4)(1);
  }
  DAT_019596e4 = (undefined4 *)0x0;
  return;
}



// 0083e8f0  FUN_0083e8f0

void FUN_0083e8f0(void)

{
  return;
}



// 0083e9d0  FUN_0083e9d0

void FUN_0083e9d0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_Close::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0083ea00  FUN_0083ea00

void FUN_0083ea00(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e104;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103f1c,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Close");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596e4 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0xcc,3,&DAT_00f54938,&LAB_0083e950,2,
                              &DAT_01103f20);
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



// 0083eb00  FUN_0083eb00

void FUN_0083eb00(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596e4);
  FUN_005b8050(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0x1fffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
  }
  return;
}



// 0083eb70  FUN_0083eb70

void FUN_0083eb70(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
  }
  return;
}



// 0083ebb0  FUN_0083ebb0

float10 FUN_0083ebb0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 0x24c))(1);
  cVar1 = FUN_00770150();
  if ((cVar1 == '\0') || (*(int *)(piVar5[0x61] + 8) == 4)) {
    iVar4 = *(int *)(piVar5[0x76] + 0x1dc);
    if (((((iVar4 != 1) &&
          (((iVar4 != 2 && (iVar3 != 0)) && (*(char *)(piVar5[0x76] + 0x17c) == '\0')))) &&
         (((*(float *)(in_ECX + 0x50) + 3.0 <= (float)*(double *)(piVar5 + 0xc) ||
           (*(short *)(iVar3 + 0x16c) != *(short *)(in_ECX + 0x4e))) &&
          (*(int *)(iVar3 + 0x468) < 9)))) &&
        ((*(char *)(iVar3 + 0x446) == '\0' || (iVar4 = FUN_00775100(), iVar4 != 0)))) &&
       ((*(char *)(piVar5[0x76] + 0x16b) == '\0' || (*(char *)(iVar3 + 0x148) != '\0')))) {
      FUN_005bd860();
      fVar6 = (float10)FUN_005cea10();
      if (((float)fVar6 <= *(float *)(piVar5[0x76] + 0x290)) || (*(float *)(iVar3 + 0x460) <= 0.5))
      {
        FUN_005cefd0(1);
      }
      else if (((*(char *)(in_ECX + 0x28) != '\0') || ((float)fVar6 < (float)piVar5[0x7b])) ||
              (iVar3 = FUN_00775100(), iVar3 != 0)) {
        return (float10)*(float *)(in_ECX + 0x2c);
      }
    }
  }
  return (float10)0;
}



// 0083ed50  FUN_0083ed50

void FUN_0083ed50(void)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005b7df0();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x1cc) = 1;
    return;
  }
  uRam000001cc = 1;
  return;
}



// 0083edb0  FUN_0083edb0

void FUN_0083edb0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x24c))(1);
  if (iVar2 == 0) {
    return;
  }
  FUN_005cefd0();
  return;
}



// 0083ee20  FUN_0083ee20

void FUN_0083ee20(void)

{
  double dVar1;
  char cVar2;
  uint3 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar5 = (**(code **)(*piVar7 + 0x24c))(1);
  if ((iVar5 != 0) && (cVar2 = FUN_005ce750(), cVar2 != '\0')) {
    *(undefined2 *)(in_ECX + 0x4e) = *(undefined2 *)(iVar5 + 0x16c);
    FUN_00952c10(8,3,1,0x3f800000,0x3f800000);
    cVar2 = FUN_005ce750();
    if ((cVar2 != '\0') || (iVar6 = iVar5 + 0x110, *(char *)(iVar5 + 0x444) != '\0')) {
      iVar6 = iVar5 + 0xe0;
    }
    piVar7[0x86] = *(int *)(iVar6 + 0x24);
    piVar7[0x87] = *(int *)(iVar6 + 0x28);
    piVar7[0x88] = *(int *)(iVar6 + 0x2c);
    piVar7[0x89] = 0x40000000;
  }
  dVar1 = *(double *)(piVar7 + 0xc);
  uVar3 = FUN_00487f60();
  *(float *)(in_ECX + 0x50) = (float)uVar3 * DAT_0126e4b8 * 4.0 + (float)dVar1;
  return;
}



// 0083ef60  FUN_0083ef60

void FUN_0083ef60(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40000000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40000000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  FUN_005bdcd0(iVar3,iVar5,6,uVar4);
  FUN_005f0140(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  FUN_00599460();
  ExceptionList = pvStack_18;
  return;
}



// 0083f080  FUN_0083f080

undefined4 FUN_0083f080(void)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int in_ECX;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float afStack_20 [2];
  undefined4 uStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar6 = (int *)FUN_00598870();
  pcVar2 = *(code **)(*piVar6 + 0x24c);
  iVar9 = piVar6[0x76];
  *(undefined1 *)(piVar6 + 0x73) = 1;
  iVar7 = (*pcVar2)(1);
  if (iVar7 == 0) {
    return 1;
  }
  if (*(char *)(piVar6[0x76] + 0x17c) != '\0') {
    return 1;
  }
  if ((*(int *)(iVar9 + 0x1d8) < 3) && (*(int *)(piVar6[0x61] + 8) == 1)) {
    FUN_00952c10(8,3,1,0x3f800000,0x3f800000);
    return 1;
  }
  cVar5 = FUN_005ce750();
  if ((cVar5 != '\0') || (iVar9 = iVar7 + 0x200, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar9 = iVar7 + 0x170;
  }
  FUN_00598270(iVar9 + 0x6c);
  uStack_18 = uStack_3c;
  cVar5 = FUN_005ce750();
  if ((cVar5 != '\0') || (iVar9 = iVar7 + 0x110, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar9 = iVar7 + 0xe0;
  }
  fVar1 = *(float *)(iVar7 + 0x74) - *(float *)(iVar9 + 0x24);
  fVar3 = *(float *)(iVar7 + 0x78) - *(float *)(iVar9 + 0x28);
  fStack_8 = *(float *)(iVar7 + 0x7c) - *(float *)(iVar9 + 0x2c);
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fStack_8 * fStack_8);
  fStack_34 = fVar1 * fVar4 + *(float *)(iVar9 + 0x24);
  fStack_30 = fVar3 * fVar4 + *(float *)(iVar9 + 0x28);
  fStack_2c = fStack_8 * fVar4 + *(float *)(iVar9 + 0x2c);
  cVar5 = FUN_00595b40(iVar7 + 0x74,&fStack_34,*(undefined4 *)(piVar6[0x76] + 0x178),0);
  if (cVar5 != '\0') {
    if (*(float *)(in_ECX + 0x44) <= fStack_38) {
      fVar1 = fStack_38 * 0.5;
      if (1.0 <= fVar1) {
        fVar1 = 1.0;
      }
      uVar8 = (**(code **)(*piVar6 + 0x154))();
      fVar11 = (float10)FUN_00598540(uVar8);
      afStack_20[0] = (float)(fVar11 * (float10)fVar1);
    }
    else {
      afStack_20[0] = *(float *)(in_ECX + 0x40);
    }
    uStack_28 = 0;
    uStack_24 = 0;
    (**(code **)(*piVar6 + 0x1e4))(&uStack_28);
    (**(code **)(*piVar6 + 0x1e8))(afStack_20);
    FUN_005bdcd0();
    FUN_005eff40();
    return 1;
  }
  iVar9 = FUN_005bd820();
  iVar7 = FUN_005bdcd0();
  fStack_10 = *(float *)(iVar9 + 0x24) - *(float *)(iVar7 + 0x3c);
  fStack_c = *(float *)(iVar9 + 0x28) - *(float *)(iVar7 + 0x40);
  fStack_8 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar7 + 0x44);
  fVar11 = (float10)FUN_004a9050();
  if (fVar11 + fVar11 <= (float10)fStack_38) {
    piVar10 = (int *)FUN_005bdcd0();
    if ((*piVar10 != 0) || (fStack_38 <= *(float *)(piVar6[0x76] + 0x290))) {
      iVar9 = piVar6[0x76];
      if ((*(float *)(in_ECX + 0x48) == 0.0) || (2 < *(int *)(iVar9 + 0x1d8))) {
        uVar8 = (**(code **)(*piVar6 + 0x154))();
        fVar11 = (float10)FUN_00598540(uVar8);
        *(float *)(in_ECX + 0x48) = (float)fVar11;
        if (fStack_38 < *(float *)(in_ECX + 0x44)) {
          *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x40);
          FUN_005bdcd0();
          cVar5 = FUN_005f0500();
          if (cVar5 == '\0') {
            uVar8 = (**(code **)(*piVar6 + 0x154))();
            fVar11 = (float10)FUN_00598540(uVar8);
            *(float *)(in_ECX + 0x48) = (float)fVar11;
          }
        }
      }
      cVar5 = FUN_00771390(*(int *)(iVar9 + 0x1dc) == 4);
      if (cVar5 == '\0') {
        if (*(int *)(iVar9 + 0x1dc) == 3) goto LAB_0083f540;
        uVar8 = *(undefined4 *)(iVar9 + 0x1d8);
        uVar13 = 3;
        uVar12 = 5;
      }
      else {
        if ((*(int *)(iVar9 + 0x1dc) == 4) || (*(int *)(iVar9 + 0x1dc) == 5)) goto LAB_0083f540;
        uVar8 = *(undefined4 *)(iVar9 + 0x1d8);
        uVar13 = 4;
        uVar12 = 2;
      }
      FUN_00952c10(uVar12,uVar13,uVar8,0x3f800000,0x3f800000);
    }
    else {
      FUN_0083ef60();
    }
  }
  else {
    FUN_0083ef60();
  }
LAB_0083f540:
  fVar1 = *(float *)(in_ECX + 0x48);
  if (*(char *)(piVar6[0x76] + 0x16a) == '\0') {
    if (fVar1 == 0.0) {
      uVar8 = (**(code **)(*piVar6 + 0x154))();
      fVar11 = (float10)FUN_00598540(uVar8);
      fVar1 = (float)fVar11;
    }
    (**(code **)(*piVar6 + 0x228))(fVar1,0);
  }
  else {
    if (fVar1 == 0.0) {
      uVar8 = (**(code **)(*piVar6 + 0x154))();
      fVar11 = (float10)FUN_00598540(uVar8);
      fVar1 = (float)fVar11;
    }
    (**(code **)(*piVar6 + 0x224))(fVar1);
  }
  iVar9 = (**(code **)(*piVar6 + 0x250))();
  if (((*(char *)(in_ECX + 0x4c) == '\0') && (iVar9 != 0)) && (0.8 < *(float *)(iVar9 + 0x460))) {
    piVar10 = (int *)FUN_005bdcd0();
    if (*piVar10 == 6) {
      iVar7 = piVar10[0x1e];
    }
    else {
      iVar7 = piVar10[0x1d];
    }
    if (((*(int *)(iVar7 + 0xa5c) == 3) && (*(char *)(iVar9 + 0x4cf) == '\0')) &&
       (*(int *)(piVar6[0x76] + 0x1d8) < 3)) {
      FUN_00952c10(0x2e,3,1,0x3f800000,0x3f800000);
      *(undefined1 *)(in_ECX + 0x4c) = 1;
    }
  }
  return 1;
}



// 0083f670  FUN_0083f670

void FUN_0083f670(void)

{
  int in_ECX;
  
  FUN_005b7de0();
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 0;
  FUN_0083ef60();
  return;
}



// 0083f6c0  FUN_0083f6c0

void FUN_0083f6c0(void)

{
  if (DAT_019596e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e8)(1);
  }
  DAT_019596e8 = (undefined4 *)0x0;
  return;
}



// 0083f6f0  FUN_0083f6f0

void FUN_0083f6f0(void)

{
  return;
}



// 0083f700  FUN_0083f700

void FUN_0083f700(void)

{
  return;
}



// 0083f710  FUN_0083f710

void FUN_0083f710(void)

{
  return;
}



// 0083f770  FUN_0083f770

void FUN_0083f770(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_Charge::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0083f7a0  FUN_0083f7a0

void FUN_0083f7a0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005b7f20(param_1);
  *in_ECX = sr::State_Charge::vftable;
  in_ECX[0x16] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  in_ECX[0x1a] = 0xc97423f0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x11] = 0x42340000;
  in_ECX[0x13] = 0x41400000;
  in_ECX[0x12] = 0x41000000;
  in_ECX[0x1c] = 0x40000000;
  in_ECX[0x18] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x15] = 0x40400000;
  in_ECX[0x1f] = 0x3f800000;
  in_ECX[9] = 1;
  in_ECX[0xd] = 2;
  in_ECX[0xb] = 0x447a0000;
  return;
}



// 0083f880  FUN_0083f880

void FUN_0083f880(int *param_1,uint *param_2,int param_3)

{
  int in_ECX;
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iStack_28;
  uint *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_6 [6];
  
  uStack_1c = param_3;
  iStack_20 = DAT_019596e8;
  puStack_24 = param_2;
  iStack_28 = 0x83f8a2;
  iStack_20 = FUN_0048dec0();
  puStack_24 = (uint *)param_1;
  iStack_28 = 0x83f8af;
  FUN_005b8050();
  if (0 < *(int *)(param_3 + 0xc)) {
    return;
  }
  uStack_1c = 8;
  iStack_20 = in_ECX + 0x40;
  puStack_24 = (uint *)0x83f8c8;
  (**(code **)(*param_1 + 0x18))();
  puStack_24 = (uint *)0x8;
  iStack_28 = in_ECX + 0x48;
  (**(code **)(*param_1 + 0x18))();
  puVar2 = (undefined1 *)(in_ECX + 0x50);
  (**(code **)(*param_1 + 0x18))(puVar2,0x10);
  uVar3 = 4;
  if (*param_2 >> 0x14 == 0) {
    (**(code **)(*param_1 + 0x18))(auStack_6 + -6);
    (**(code **)(*param_1 + 0x18))(auStack_6 + -0xe,4);
    uVar3 = 4;
    puVar2 = auStack_6 + -6;
  }
  else {
    pcVar1 = *(code **)(*param_1 + 0x18);
    if (*param_2 >> 0x14 < 2) {
      puVar2 = auStack_6 + -6;
      goto LAB_0083f93b;
    }
    (*pcVar1)(in_ECX + 0x70,4);
    uVar3 = 0x10;
  }
  pcVar1 = *(code **)(*param_1 + 0x18);
LAB_0083f93b:
  (*pcVar1)(puVar2,uVar3);
  if ((2 < *param_2 >> 0x14) && (*param_2 >> 0x14 < 0xb)) {
    (**(code **)(*param_1 + 0x18))(auStack_6 + -0xe,4);
  }
  if (0x3fffff < (*param_2 & 0xfff00000)) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x7c,4);
  }
  if (0x4fffff < (*param_2 & 0xfff00000)) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x84,4);
  }
  if ((5 < *param_2 >> 0x14) && (*param_2 >> 0x14 < 0xb)) {
    (**(code **)(*param_1 + 0x18))(auStack_6 + -0xe,1);
  }
  if ((7 < *param_2 >> 0x14) && (*param_2 >> 0x14 < 0xb)) {
    (**(code **)(*param_1 + 0x18))(auStack_6 + -0xe,4);
    (**(code **)(*param_1 + 0x18))(&uStack_1c,4);
  }
  if ((8 < *param_2 >> 0x14) && (*param_2 >> 0x14 < 0xb)) {
    iStack_28 = 0;
    puStack_24 = (uint *)0x0;
    (**(code **)(*param_1 + 0x18))(&iStack_28,8);
  }
  return;
}



// 0083fa50  FUN_0083fa50

void FUN_0083fa50(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_0048fa40(param_1,in_ECX + 0x40);
    FUN_0048fa40(param_1,in_ECX + 0x48);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x7c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x84,4);
  }
  return;
}



// 0083fb00  FUN_0083fb00

void FUN_0083fb00(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  if (*(int *)(*(int *)(iVar2 + 0x1d8) + 0x1dc) == 5) {
    FUN_00952c10(5,3,2,0x3f800000,0x3f800000);
  }
  *(undefined1 *)(in_ECX + 0x98) = 0;
  FUN_005b7df0();
  return;
}



// 0083fb80  FUN_0083fb80

void FUN_0083fb80(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  cVar5 = FUN_005ce750();
  pfVar4 = param_3;
  if ((cVar5 != '\0') || (iVar6 = param_2 + 0x110, *(char *)(param_2 + 0x444) != '\0')) {
    iVar6 = param_2 + 0xe0;
  }
  *param_3 = *(float *)(iVar6 + 0x24);
  param_3[1] = *(float *)(iVar6 + 0x28);
  param_3[2] = *(float *)(iVar6 + 0x2c);
  fVar8 = *(float *)(param_2 + 0x150);
  fVar1 = *(float *)(param_2 + 0x154);
  if (0.0 < fVar8) {
    fVar8 = 0.0;
  }
  *param_3 = *param_3 + *(float *)(param_2 + 0x14c) * 0.8;
  param_3[1] = fVar8 * 0.8 + param_3[1];
  pcVar2 = *(code **)(*param_1 + 0x1cc);
  param_3[2] = param_3[2] + fVar1 * 0.8;
  iVar6 = (*pcVar2)();
  fVar8 = *(float *)(iVar6 + 0x24) - *pfVar4;
  fVar1 = *(float *)(iVar6 + 0x2c) - pfVar4[2];
  fVar3 = 1.0 / SQRT(fVar8 * fVar8 + 0.0 + fVar1 * fVar1);
  iVar6 = param_1[0x76];
  *pfVar4 = *pfVar4 + fVar3 * fVar8 * 3.0;
  pfVar4[1] = fVar3 * 0.0 * 3.0 + 0.3 + pfVar4[1];
  pfVar4[2] = pfVar4[2] + fVar1 * fVar3 * 3.0;
  uVar7 = (**(code **)(*param_1 + 0x210))(&param_3);
  cVar5 = FUN_00594b70(pfVar4,*(undefined4 *)(iVar6 + 0x178),0xff3,uVar7);
  if ((cVar5 != '\0') && (cVar5 = FUN_005ce750(), cVar5 != '\0')) {
    return;
  }
  cVar5 = FUN_005ce750();
  if ((cVar5 != '\0') || (iVar6 = param_2 + 0x110, *(char *)(param_2 + 0x444) != '\0')) {
    iVar6 = param_2 + 0xe0;
  }
  *pfVar4 = *(float *)(iVar6 + 0x24);
  pfVar4[1] = *(float *)(iVar6 + 0x28);
  pfVar4[2] = *(float *)(iVar6 + 0x2c);
  return;
}



// 0083fe40  FUN_0083fe40

float10 FUN_0083fe40(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int *piVar10;
  float10 fVar11;
  undefined1 auStack_32 [10];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar10 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar10 = (int *)0x0;
  }
  iVar7 = (**(code **)(*piVar10 + 0x24c))(1);
  if ((((*(int *)(piVar10[0x76] + 0x1dc) != 1) && (*(int *)(piVar10[0x76] + 0x1dc) != 2)) &&
      ((cVar5 = (**(code **)(*piVar10 + 0xe0))(), cVar5 == '\0' ||
       (*(int *)(piVar10[0x76] + 0x260) == 0)))) &&
     ((cVar5 = FUN_00770150(), cVar5 == '\0' || (*(int *)(piVar10[0x61] + 8) == 4)))) {
    if ((*(char *)(in_ECX + 0x28) != '\0') && (*(char *)(piVar10[0x76] + 0x17c) != '\0')) {
LAB_0084017a:
      return (float10)*(float *)(in_ECX + 0x2c);
    }
    if ((((iVar7 != 0) && (*(int *)(iVar7 + 0x468) < 3)) &&
        ((*(char *)(iVar7 + 0x446) == '\0' || (iVar8 = FUN_00775100(), iVar8 != 0)))) &&
       (*(char *)(iVar7 + 0x148) != '\0')) {
      FUN_005bd860();
      fVar11 = (float10)FUN_005cea10();
      if (fVar11 < (float10)*(float *)(in_ECX + 0x44)) {
        FUN_0083fb80(piVar10,iVar7,auStack_10);
        iVar9 = FUN_005bd820();
        fVar1 = *(float *)(iVar7 + 0x74) - *(float *)(iVar9 + 0x24);
        fVar2 = *(float *)(iVar7 + 0x78) - *(float *)(iVar9 + 0x28);
        iVar8 = piVar10[0x76];
        fVar3 = *(float *)(iVar7 + 0x7c) - *(float *)(iVar9 + 0x2c);
        fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
        fStack_28 = fVar1 * fVar4 + *(float *)(iVar9 + 0x24);
        fStack_24 = fVar2 * fVar4 + *(float *)(iVar9 + 0x28);
        fStack_20 = fVar3 * fVar4 + *(float *)(iVar9 + 0x2c);
        uStack_1c = *(undefined4 *)(iVar8 + 0x94);
        uStack_14 = *(undefined4 *)(iVar8 + 0x9c);
        fStack_18 = *(float *)(iVar8 + 0x98) - *(float *)(iVar8 + 0x14c);
        cVar5 = FUN_00595b40(&uStack_1c,&fStack_28,*(undefined4 *)(iVar8 + 0x178),0);
        if ((cVar5 != '\0') ||
           (((0.0 < *(float *)(in_ECX + 0x4c) &&
             (cVar5 = FUN_00bc24f0(auStack_32 + -6,0x3f800000), cVar5 != '\0')) &&
            (cVar5 = FUN_00595bd0(iVar7 + 0x74,auStack_10,*(undefined4 *)(piVar10[0x76] + 0x178),
                                  in_ECX + 0x48,in_ECX + 0x70), cVar5 != '\0')))) {
          *(undefined1 *)(piVar10 + 0x56) = 1;
          goto LAB_0084017a;
        }
      }
    }
  }
  return (float10)0;
}



// 00840190  FUN_00840190

void FUN_00840190(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e174;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103f58,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Charge");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596e8 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0x5a,0xb,&DAT_00f54a6c,&LAB_0083fe10,2,
                              &DAT_01103f5c);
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



// 00840290  FUN_00840290

void FUN_00840290(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 unaff_EBX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 local_54;
  int local_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e1a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_54 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_50 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_50 == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_54;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_4c + -0x18));
  if (iVar3 != 0) {
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    ppuStack_38 = (undefined **)0x0;
    puVar11 = auStack_4c;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar6 + 0x26c))(puVar11);
    cVar1 = FUN_005ce750();
    if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
      iVar5 = iVar3 + 0xe0;
    }
    ppuStack_38 = gaia::AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    uStack_30 = *(undefined4 *)(iVar5 + 0x24);
    uStack_2c = *(undefined4 *)(iVar5 + 0x28);
    uStack_28 = *(undefined4 *)(iVar5 + 0x2c);
    uStack_24 = 0x40000000;
    uStack_20 = 100;
    uStack_34 = 0;
    uStack_1c = 0;
    local_c._0_1_ = 1;
    FUN_00599960(&ppuStack_38);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    FUN_005e6e10();
    cVar1 = FUN_005ce750();
    if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
      iVar5 = iVar3 + 0xe0;
    }
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 1;
    uVar7 = 0x40800000;
    uVar4 = (**(code **)(*piVar6 + 0x210))(&local_54,&local_50,0x40800000,1,0,0);
    iVar5 = iVar5 + 0x24;
    iVar3 = iVar3 + 0x74;
    FUN_005bdcd0(iVar3,iVar5,unaff_EBX,uVar4);
    FUN_005f0140(iVar3,iVar5,unaff_EBX,uVar4,uVar7,uVar8,uVar9,uVar10,puVar11);
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_00599460();
  }
  ExceptionList = pvStack_10;
  return;
}



// 00840480  FUN_00840480

undefined4 FUN_00840480(void)

{
  float *pfVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fStack_58;
  undefined4 uStack_54;
  double dStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar7 = (int *)FUN_00598870();
    iVar9 = piVar7[0x76];
    piVar8 = (int *)(**(code **)(*piVar7 + 0x24c))(1);
    if (piVar8 != (int *)0x0) {
      cVar6 = (**(code **)(*piVar8 + 0x10))();
      if ((((cVar6 != '\0') && (*(char *)(in_ECX + 0x98) == '\0')) && ((float)piVar8[0xcb] < 256.0))
         && (36.0 < (float)piVar8[0xcb])) {
        if (*(float *)(in_ECX + 0x88) <= 0.0) {
          FUN_00952c10(0xb,3,1,0x3f800000,0x3f800000);
          *(undefined1 *)(in_ECX + 0x98) = 1;
          iVar9 = FUN_005bf2d0();
          if (iVar9 == 0) {
            return 1;
          }
          FUN_005c2200(piVar7);
          return 1;
        }
        dStack_50 = (double)*(float *)(in_ECX + 0x88);
        fVar12 = (float10)FUN_005c6d70();
        *(float *)(in_ECX + 0x88) = (float)((float10)dStack_50 - fVar12);
      }
      cVar6 = (**(code **)(*piVar8 + 0x10))();
      if (cVar6 == '\0') {
        *(undefined1 *)(in_ECX + 0x98) = 0;
      }
      cVar6 = FUN_005ce750();
      if ((cVar6 != '\0') || (piVar11 = piVar8 + 0x80, (char)piVar8[0x111] != '\0')) {
        piVar11 = piVar8 + 0x5c;
      }
      FUN_00598270(piVar11 + 0x1b);
      uStack_10 = uStack_40;
      uStack_c = uStack_3c;
      fStack_8 = fStack_38;
      cVar6 = FUN_005ce750();
      if ((cVar6 == '\0') && ((char)piVar8[0x111] == '\0')) {
        piVar11 = piVar8 + 0x44;
      }
      else {
        piVar11 = piVar8 + 0x38;
      }
      fVar15 = 0.0;
      FUN_005bdcd0();
      cVar6 = FUN_005f0500();
      if ((cVar6 != '\0') && (iVar10 = FUN_005bdcd0(), *(int *)(iVar10 + 0x2c) != -1)) {
        iVar10 = FUN_005bdcd0();
        fStack_34 = (float)piVar11[9] - *(float *)(iVar10 + 0x3c);
        fStack_30 = (float)piVar11[10] - *(float *)(iVar10 + 0x40);
        fStack_2c = (float)piVar11[0xb] - *(float *)(iVar10 + 0x44);
        FUN_004a9050();
        fVar15 = (float)extraout_ST0;
      }
      if ((fVar15 + 2.0 <= fStack_38) || (*(char *)(iVar9 + 0x17c) != '\0')) {
        if ((2.0 <= fStack_38) || (piVar11 = (int *)FUN_005bdcd0(), *piVar11 != 0)) {
          if ((((*(float *)(iVar9 + 0x290) < fStack_38) && (*(int *)(iVar9 + 0x1d8) < 3)) &&
              (*(char *)(iVar9 + 0x17c) == '\0')) && (*(int *)(iVar9 + 0x1dc) == 5)) {
            pfVar1 = (float *)(in_ECX + 0x8c);
            FUN_0083fb80(piVar7,piVar8,pfVar1);
            fStack_58 = (float)*(double *)(piVar7 + 0xc);
            cVar6 = FUN_00bc24f0(&fStack_58,0x3f800000);
            if (cVar6 != '\0') {
              uStack_54 = uStack_3c;
              dStack_50 = (double)CONCAT44(dStack_50._4_4_,*(undefined4 *)(piVar7[0x76] + 0x154));
              cVar6 = FUN_00bc21c0(&dStack_50,&uStack_54,0x3dcccccd);
              if ((cVar6 != '\0') &&
                 (cVar6 = FUN_005bebf0(pfVar1,in_ECX + 0x48,in_ECX + 0x70,in_ECX + 0x74,
                                       in_ECX + 0x78,0), cVar6 != '\0')) {
                FUN_00952c10(0x28,0,2,0x3f800000,0x3f800000);
                *(float *)(in_ECX + 0x58) = (float)*(double *)(piVar7 + 0xc);
                *(undefined1 *)(in_ECX + 0x5c) = 0;
                fVar15 = *pfVar1 - *(float *)(iVar9 + 0x94);
                fVar3 = *(float *)(in_ECX + 0x90) -
                        (*(float *)(iVar9 + 0x98) - *(float *)(iVar9 + 0x14c));
                fVar4 = *(float *)(in_ECX + 0x94) - *(float *)(iVar9 + 0x9c);
                fVar5 = 1.0 / SQRT(fVar15 * fVar15 + fVar3 * fVar3 + fVar4 * fVar4);
                fStack_28 = fVar15 * fVar5 * 4.0;
                fStack_24 = fVar3 * fVar5 * 4.0;
                fStack_20 = fVar4 * fVar5 * 4.0;
                FUN_005f4d70(&fStack_28);
              }
            }
            uStack_48 = *(undefined8 *)(piVar7 + 0xc);
            cVar6 = FUN_005a4070(&uStack_48,0x3f800000);
            if ((cVar6 != '\0') ||
               (((0.0 < *(float *)(in_ECX + 0x80) &&
                 (cVar6 = (**(code **)(*(int *)piVar7[0x60] + 0xc))(*(undefined4 *)(in_ECX + 0x84)),
                 cVar6 != '\0')) &&
                ((**(code **)(*(int *)piVar7[0x60] + 0x20))(),
                (float10)*(float *)(in_ECX + 0x80) <= extraout_ST0_00)))) {
              uVar14 = 0;
              uVar13 = 2;
              FUN_005bd860(2,0);
              cVar6 = FUN_005f8eb0(uVar13,uVar14);
              if ((cVar6 != '\0') && (cVar6 = FUN_00774bb0(), cVar6 != '\0')) {
                dVar2 = *(double *)(piVar7 + 0xc);
                *(undefined1 *)(in_ECX + 0x6c) = 0;
                *(float *)(in_ECX + 0x68) = (float)dVar2;
              }
            }
          }
        }
        else {
          FUN_00840290();
        }
      }
      else {
        FUN_00840290();
      }
      if (*(float *)(iVar9 + 0x290) <= fStack_38) {
        fStack_14 = fStack_38 * 0.5;
        if (1.0 <= fStack_14) {
          fStack_14 = 1.0;
        }
        uStack_1c = 0;
        uStack_18 = 0;
        (**(code **)(*piVar7 + 0x1e4))(&uStack_1c);
      }
      if (*(char *)(iVar9 + 0x17c) == '\0') {
        (**(code **)(*piVar7 + 0x1e8))(&uStack_10);
      }
      cVar6 = FUN_00771390(*(int *)(iVar9 + 0x1dc) == 5);
      if (cVar6 == '\0') {
        if (*(int *)(iVar9 + 0x1dc) != 3) {
          FUN_00952c10(5,3,*(undefined4 *)(iVar9 + 0x1d8),0x3f800000,0x3f800000);
        }
      }
      else if (*(int *)(iVar9 + 0x1dc) != 5) {
        FUN_00952c10(7,5,*(undefined4 *)(iVar9 + 0x1d8),0x3f800000,0x3f800000);
        return 1;
      }
    }
  }
  return 1;
}



// 00840ad0  FUN_00840ad0

void FUN_00840ad0(void)

{
  uint3 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  
  FUN_005b7de0();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar4 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar4 + 0x24c))(1);
  FUN_005c2ab0(uVar3);
  uVar1 = FUN_00487f60();
  *(float *)(in_ECX + 0x88) = (float)uVar1 * DAT_0126e4b8 * 0.5;
  FUN_00840290();
  return;
}



// 00840b80  FUN_00840b80

void FUN_00840b80(void)

{
  if (DAT_019596ec != (undefined4 *)0x0) {
    (**(code **)*DAT_019596ec)(1);
  }
  DAT_019596ec = (undefined4 *)0x0;
  return;
}



// 00840bb0  FUN_00840bb0

void FUN_00840bb0(void)

{
  return;
}



// 00840bc0  FUN_00840bc0

void FUN_00840bc0(void)

{
  return;
}



// 00840c20  FUN_00840c20

void FUN_00840c20(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_TakeCover::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00840c50  FUN_00840c50

void FUN_00840c50(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005b7f20(param_1);
  *in_ECX = sr::State_TakeCover::vftable;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x13] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x10] = 0x3e4ccccd;
  in_ECX[0x11] = 0x3e4ccccd;
  in_ECX[0x1b] = 0x41000000;
  in_ECX[0x12] = 0x40a00000;
  in_ECX[0x1a] = 0x40c00000;
  in_ECX[0x1c] = 0x40c00000;
  *(undefined8 *)(in_ECX + 0x20) = 0xc08f380000000000;
  *(undefined8 *)(in_ECX + 0x22) = 0xc08f380000000000;
  in_ECX[0x1d] = 0x40800000;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  *(undefined1 *)((int)in_ECX + 0x55) = 0;
  *(undefined1 *)((int)in_ECX + 0x56) = 0;
  *(undefined1 *)((int)in_ECX + 0x9a) = 0;
  *(undefined8 *)(in_ECX + 0x24) = 0;
  in_ECX[9] = 1;
  in_ECX[0xd] = 2;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0xb] = 0x447a0000;
  return;
}



// 00840d50  FUN_00840d50

void FUN_00840d50(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  code *pcVar2;
  int iVar3;
  undefined4 uStack_14;
  
  uStack_14 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596ec);
  FUN_005b8050(param_1,uVar1);
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_14 = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,4);
    if ((*param_2 & 0xfff00000) < 0x100000) {
      pcVar2 = *(code **)(*param_1 + 0x18);
      iVar3 = (int)register0x00000010 + -0xc;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
      pcVar2 = *(code **)(*param_1 + 0x18);
      iVar3 = in_ECX + 0x55;
    }
    (*pcVar2)(iVar3,1);
    if ((2 < *param_2 >> 0x14) && (*param_2 >> 0x14 < 4)) {
      (**(code **)(*param_1 + 0x18))(&uStack_14,1);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x54,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,0x10);
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x56,1);
    }
    if (0x4fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x74,4);
    }
  }
  return;
}



// 00840eb0  FUN_00840eb0

void FUN_00840eb0(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x55,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x54,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,0x10);
    FUN_0048fa40(param_1,in_ECX + 0x68);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x56,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x74,4);
  }
  return;
}



// 00840fa0  FUN_00840fa0

float10 FUN_00840fa0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 unaff_EBX;
  int *piVar9;
  
  *(undefined1 *)(in_ECX + 0x9b) = 0;
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  iVar7 = piVar9[0x76];
  if (*(int *)(piVar9[0x61] + 8) != 2) {
    return (float10)0;
  }
  fVar1 = *(float *)(iVar7 + 0x138);
  fVar2 = *(float *)(in_ECX + 0x7c);
  fVar3 = *(float *)(iVar7 + 0x13c);
  fVar4 = *(float *)(in_ECX + 0x44);
  if (*(double *)(in_ECX + 0x90) + 1.0 < *(double *)(piVar9 + 0xc)) {
    *(double *)(in_ECX + 0x90) = *(double *)(piVar9 + 0xc);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar7 + 0x138);
  }
  iVar7 = (**(code **)(*piVar9 + 0x24c))(1);
  if (fVar4 < (fVar2 - fVar1) / fVar3) {
    if (iVar7 != 0) {
      *(undefined1 *)(in_ECX + 0x9b) = 1;
    }
  }
  else if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
    if ((*(double *)(piVar9 + 0xc) < (double)*(float *)(in_ECX + 0x48) + *(double *)(in_ECX + 0x80))
       || ((*(char *)(piVar9[0x76] + 0x173) != '\0' &&
           (*(double *)(piVar9 + 0xc) <
            (double)*(float *)(in_ECX + 0x4c) + *(double *)(in_ECX + 0x88))))) goto LAB_008411dc;
    if (*(char *)(in_ECX + 0x54) == '\0') {
LAB_00841168:
      if (iVar7 != 0) {
        uVar8 = (**(code **)(*piVar9 + 0x154))();
        cVar5 = FUN_004e9f30(uVar8);
        if ((cVar5 != '\0') &&
           (cVar5 = (**(code **)(*(int *)piVar9[0x60] + 0xc))(*(undefined4 *)(in_ECX + 0x78)),
           cVar5 != '\0')) {
LAB_00841156:
          *(undefined1 *)(in_ECX + 0x9b) = 1;
          return (float10)*(float *)(in_ECX + 0x2c);
        }
      }
    }
    else if (iVar7 != 0) {
      uVar8 = (**(code **)(*piVar9 + 0x154))();
      cVar5 = FUN_004e9f30(uVar8);
      if (((cVar5 != '\0') && (cVar5 = FUN_00770150(), cVar5 != '\0')) &&
         (cVar5 = FUN_00770160(), cVar5 == '\0')) goto LAB_00841156;
      goto LAB_00841168;
    }
    if (((*(char *)(in_ECX + 0x28) == '\0') || (*(char *)(in_ECX + 0x98) != '\x01')) ||
       (*(int *)(piVar9[0x76] + 0x1d8) < 3)) {
      return (float10)0;
    }
    goto LAB_008411dc;
  }
  *(undefined8 *)(in_ECX + 0x80) = *(undefined8 *)(piVar9 + 0xc);
LAB_008411dc:
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 008411f0  FUN_008411f0

void FUN_008411f0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  (**(code **)(**(int **)(iVar2 + 0x184) + 0xc))(3);
  *(undefined2 *)(in_ECX + 0x9c) = 0;
  FUN_005b7df0();
  return;
}



// 00841260  FUN_00841260

void FUN_00841260(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    (**(code **)(**(int **)((&DAT_011e8cf0)[uVar1 * 2] + 0x180) + 0x40))();
    return;
  }
  (**(code **)(*piRam00000180 + 0x40))();
  return;
}



// 00841300  FUN_00841300

void FUN_00841300(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e1e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103f94,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_TakeCover");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596ec = FUN_004f0a10(local_24,DAT_01279d74,0x11,0x56,7,&DAT_00f54bb0,&LAB_008412d0,2,
                              &DAT_01103f98);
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



// 00841400  FUN_00841400

void FUN_00841400(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 unaff_ESI;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 auStack_72 [2];
  int local_70 [3];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e210;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_72 + -0x12);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_70[0] = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_70[0] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x99) = 0;
  iVar4 = (**(code **)(*piVar7 + 0x24c))(1,uVar2);
  if (iVar4 != 0) {
    cVar1 = FUN_005ce750();
    if ((cVar1 != '\0') || (iVar5 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0xe0;
    }
    uStack_64 = *(undefined4 *)(iVar5 + 0x24);
    uStack_60 = *(undefined4 *)(iVar5 + 0x28);
    uStack_5c = *(undefined4 *)(iVar5 + 0x2c);
    uStack_58 = *(undefined4 *)(iVar4 + 0x74);
    uStack_54 = *(undefined4 *)(iVar4 + 0x78);
    uStack_50 = *(undefined4 *)(iVar4 + 0x7c);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    ppuStack_3c = (undefined **)0x0;
    uStack_38 = 0;
    puVar15 = auStack_4c;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar7 + 0x26c))(puVar15);
    uVar14 = 0x3f000000;
    cVar1 = (**(code **)(*(int *)piVar7[0x60] + 0xc))(0x3f000000);
    if (cVar1 == '\0') {
      cVar1 = FUN_00bc24f0(auStack_72 + -6,0x3f800000);
      if (cVar1 != '\0') {
        unaff_ESI = *(undefined4 *)(in_ECX + 0x74);
      }
    }
    else {
      FUN_004e8df0(0xfe);
      iVar4 = (**(code **)(*piVar7 + 0x1cc))();
      ppuStack_3c = gaia::AIMap_PositionInfo::vftable;
      FUN_004e8df0(0xff);
      uStack_34 = *(undefined4 *)(iVar4 + 0x24);
      uStack_30 = *(undefined4 *)(iVar4 + 0x28);
      uStack_2c = *(undefined4 *)(iVar4 + 0x2c);
      uStack_28 = 0x40000000;
      uStack_24 = 6;
      uStack_38 = 0;
      uStack_20 = 0;
      pvStack_10._0_1_ = 1;
      FUN_00599960(&ppuStack_3c);
      pvStack_10 = (void *)((uint)pvStack_10._1_3_ << 8);
      FUN_005e6e10();
    }
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar6 = (**(code **)(*piVar7 + 0x210))(local_70,&uStack_54,unaff_ESI,0,0,0);
    uVar10 = 4;
    puVar9 = &uStack_64;
    puVar8 = &uStack_58;
    FUN_005bdcd0(puVar8,puVar9,4,uVar6);
    FUN_005f0140(puVar8,puVar9,uVar10,uVar6,uVar11,uVar12,uVar13,uVar14,puVar15);
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_00599460();
  }
  ExceptionList = pvStack_10;
  return;
}



// 00841670  FUN_00841670

undefined4 FUN_00841670(void)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int in_ECX;
  float10 extraout_ST0;
  float10 fVar10;
  undefined1 auStack_2a [2];
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar4 = (int *)FUN_00598870();
  FUN_005bdcd0();
  cVar2 = FUN_005f0500();
  if (cVar2 != '\0') {
    iVar5 = (**(code **)(*piVar4 + 0x250))();
    iVar7 = piVar4[0x76];
    FUN_005bdcd0();
    cVar2 = FUN_005f0500();
    if ((cVar2 == '\0') && (piVar6 = (int *)FUN_005bdcd0(), *piVar6 == 0)) {
      if (iVar5 == 0) goto LAB_00841ac4;
      if (*(char *)(iVar5 + 0x440) != '\0') {
        FUN_00841400();
      }
    }
    if ((((iVar5 == 0) || (*(char *)(iVar5 + 0x4d6) != '\0')) || (*(char *)(in_ECX + 0x98) != '\0'))
       || (*(char *)(iVar5 + 0x440) == '\0')) goto LAB_00841ac4;
    FUN_005bdcd0();
    cVar2 = FUN_005f0500();
    if (((cVar2 == '\0') || (*(char *)(piVar4[0x76] + 0x173) != '\0')) ||
       (2 < *(int *)(iVar7 + 0x1d8))) goto LAB_00841ac4;
    FUN_005bdcd0();
    iVar7 = FUN_005eff70();
    fStack_24 = *(float *)(iVar7 + 0x14);
    fStack_1c = *(float *)(iVar7 + 0x1c);
    fStack_20 = *(float *)(piVar4[0x76] + 0x14c) + *(float *)(iVar7 + 0x18);
    iVar7 = (**(code **)(*piVar4 + 0x1cc))();
    fStack_c = *(float *)(iVar7 + 0x24);
    fStack_8 = *(float *)(iVar7 + 0x28);
    fStack_18 = fStack_24 - fStack_c;
    fStack_4 = *(float *)(iVar7 + 0x2c);
    fStack_14 = fStack_20 - fStack_8;
    fStack_10 = fStack_1c - fStack_4;
    FUN_004a9050();
    fVar1 = (float)extraout_ST0;
    if (((fVar1 < *(float *)(in_ECX + 0x68)) || (*(float *)(in_ECX + 0x6c) <= fVar1)) ||
       (iVar7 = FUN_005bd860(), *(float *)(iVar7 + 0xc) <= 36.0)) {
LAB_0084195a:
      *(undefined1 *)(in_ECX + 0x99) = 0;
    }
    else {
      iVar7 = FUN_005bd820();
      FUN_005bdcd0(iVar7 + 0x24,0);
      uVar8 = FUN_005eff70();
      cVar2 = FUN_00595390(uVar8);
      if (cVar2 == '\0') goto LAB_0084195a;
      uVar8 = 0;
      if (*(char *)(in_ECX + 0x56) == '\0') {
        cVar2 = FUN_00595b40(&fStack_c,&fStack_24,*(undefined4 *)(piVar4[0x76] + 0x178),0);
        if (cVar2 == '\0') goto LAB_0084195a;
        *(undefined1 *)(in_ECX + 0x99) = 1;
        cVar2 = FUN_007748d0(&fStack_24,(-(*(char *)(in_ECX + 0x55) != '\0') & 3U) + 3);
        *(char *)(in_ECX + 0x98) = cVar2;
        if (cVar2 == '\0') {
          uStack_28 = 0x3f800000;
          FUN_00802ec0(&fStack_24,&uStack_28);
        }
      }
      else {
        uVar9 = (**(code **)(*piVar4 + 0x24c))(1);
        FUN_007759d0(&fStack_24,uVar9,uVar8);
        *(undefined1 *)(in_ECX + 0x98) = 1;
      }
    }
    if (*(char *)(in_ECX + 0x98) == '\0') {
      if (*(char *)(in_ECX + 0x99) != '\0') {
        return 1;
      }
      cVar2 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x3fc00000);
      if ((cVar2 != '\0') && (2.0 < fVar1)) {
        uVar9 = 0;
        uVar8 = 2;
        FUN_005bd860(2,0);
        cVar2 = FUN_005f8eb0(uVar8,uVar9);
        if (cVar2 != '\0') {
          uVar3 = FUN_00774bb0();
          *(undefined1 *)(in_ECX + 0x98) = uVar3;
        }
      }
    }
    goto LAB_00841ac4;
  }
  piVar6 = (int *)FUN_005bdcd0();
  if (*piVar6 != 0) goto LAB_00841ac4;
  iVar7 = (**(code **)(*piVar4 + 0x24c))(1);
  if (iVar7 == 0) {
LAB_00841a47:
    cVar2 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x3fc00000);
    if ((cVar2 == '\0') && (cVar2 = FUN_00bc24f0(auStack_2a + -6,0x3f800000), cVar2 != '\0')) {
      if (*(int *)(piVar4[0x61] + 0xc) != 2) {
        *(undefined8 *)(in_ECX + 0x88) = *(undefined8 *)(piVar4 + 0xc);
      }
      (**(code **)(*(int *)piVar4[0x61] + 0xc))(2);
      goto LAB_00841ac4;
    }
  }
  else {
    (**(code **)(*piVar4 + 0x24c))(1);
    iVar7 = FUN_005bd860();
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (*(float *)(in_ECX + 0x70) < fVar1) goto LAB_00841a47;
  }
  (**(code **)(*(int *)piVar4[0x61] + 0xc))(3);
  FUN_00841400();
LAB_00841ac4:
  if (*(char *)(in_ECX + 0x99) == '\0') {
    uVar8 = (**(code **)(*piVar4 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar8);
    (**(code **)(*piVar4 + 0x224))
              (*(float *)(in_ECX + 0x50) * (float)(fVar10 * (float10)*(float *)(in_ECX + 0x30)));
  }
  return 1;
}



// 00841b20  FUN_00841b20

void FUN_00841b20(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  FUN_005b7de0();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x9b) != '\0') {
    *(undefined1 *)(in_ECX + 0x9b) = 0;
  }
  (**(code **)(**(int **)(iVar2 + 0x184) + 0xc))(3);
  *(undefined1 *)(in_ECX + 0x98) = 0;
  *(undefined1 *)(in_ECX + 0x99) = 0;
  FUN_00841400();
  return;
}



// 00841ba0  FUN_00841ba0

void FUN_00841ba0(void)

{
  if (DAT_019596f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f0)(1);
  }
  DAT_019596f0 = (undefined4 *)0x0;
  return;
}



// 00841c10  thunk_FUN_005b7df0
// (thunk/external - skipped)

// 00841c20  FUN_00841c20

void FUN_00841c20(void)

{
  return;
}



// 00841c30  FUN_00841c30

void FUN_00841c30(void)

{
  return;
}



// 00841ce0  FUN_00841ce0

void FUN_00841ce0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::State_Pursuit::vftable;
  FUN_005b8010();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00841d10  FUN_00841d10

void FUN_00841d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596f0);
  FUN_005b8050(param_1,uVar1,param_3);
  return;
}



// 00841d40  thunk_FUN_005b80f0
// (thunk/external - skipped)

// 00841d50  FUN_00841d50

void FUN_00841d50(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e254;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103fd4,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Pursuit");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596f0 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0x58,2,&DAT_00f54d00,&LAB_00841c90,2,
                              &DAT_01103fd8);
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



// 00841e50  FUN_00841e50

float10 FUN_00841e50(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar6 + 0x24c))(1);
  if (((iVar4 != 0) && (*(int *)(iVar4 + 0x468) < 2)) && (*(char *)(piVar6[0x76] + 0x16a) != '\0'))
  {
    cVar2 = FUN_005ce750();
    if ((cVar2 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0x170;
    }
    if (*(char *)(iVar5 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar5 + 0xc));
      *(float *)(iVar5 + 8) = fVar1;
      *(undefined1 *)(iVar5 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar5 + 8);
    }
    iVar4 = (**(code **)(*piVar6 + 0x208))();
    if (*(float *)(iVar4 + 4) * 2.0 <= fVar1) {
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
  return (float10)0;
}



// 00841f60  FUN_00841f60

void FUN_00841f60(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40400000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40400000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  FUN_005bdcd0(iVar3,iVar5,6,uVar4);
  FUN_005f0140(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  FUN_00599460();
  ExceptionList = pvStack_18;
  return;
}



// 00842080  FUN_00842080

undefined4 FUN_00842080(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  float10 fVar10;
  float fStack_4;
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar5 = (int *)FUN_00598870();
    piVar6 = (int *)FUN_005bdcd0();
    if (*piVar6 != 0) {
      iVar7 = (**(code **)(*piVar5 + 0x24c))(1);
      cVar4 = FUN_005ce750();
      if ((cVar4 != '\0') || (iVar8 = iVar7 + 0x200, *(char *)(iVar7 + 0x444) != '\0')) {
        iVar8 = iVar7 + 0x170;
      }
      FUN_00598270(iVar8 + 0x6c);
      iVar7 = (**(code **)(*piVar5 + 0x24c))(1);
      cVar4 = FUN_005ce750();
      if ((cVar4 == '\0') && (*(char *)(iVar7 + 0x444) == '\0')) {
        iVar7 = iVar7 + 0x110;
      }
      else {
        iVar7 = iVar7 + 0xe0;
      }
      iVar8 = FUN_005bdcd0();
      fVar1 = *(float *)(iVar7 + 0x24) - *(float *)(iVar8 + 0x3c);
      fVar2 = *(float *)(iVar7 + 0x28) - *(float *)(iVar8 + 0x40);
      fVar3 = *(float *)(iVar7 + 0x2c) - *(float *)(iVar8 + 0x44);
      if (fStack_4 < SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3)) {
        FUN_00841f60();
      }
    }
    uVar9 = (**(code **)(*piVar5 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar9);
    (**(code **)(*piVar5 + 0x228))((float)(fVar10 * (float10)*(float *)(in_ECX + 0x30)),0);
  }
  return 1;
}



// 00842210  FUN_00842210

void FUN_00842210(void)

{
  FUN_005b7de0();
  FUN_00841f60();
  return;
}



// 00842220  FUN_00842220

void FUN_00842220(void)

{
  if (DAT_019596f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f4)(1);
  }
  DAT_019596f4 = (undefined4 *)0x0;
  return;
}



// 00842240  FUN_00842240

void FUN_00842240(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5e2a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::State_Wander::vftable;
  local_4 = 0;
  FUN_005865e0(uVar1);
  local_4 = 0xffffffff;
  FUN_005b8010();
  ExceptionList = local_c;
  return;
}



// 008422a0  thunk_FUN_005b7df0
// (thunk/external - skipped)

// 008422b0  FUN_008422b0

void FUN_008422b0(void)

{
  return;
}



// 008422c0  FUN_008422c0

void FUN_008422c0(void)

{
  return;
}



// 00842320  FUN_00842320

void FUN_00842320(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00842240();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00842350  FUN_00842350

void FUN_00842350(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e2d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  FUN_005b7f20(param_1);
  *in_ECX = sr::State_Wander::vftable;
  local_4 = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  FUN_00586510(uVar1);
  in_ECX[0x1e] = 0;
  in_ECX[0x10] = 0x41f00000;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x23] = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  in_ECX[0x1f] = DAT_012779a8;
  in_ECX[0x20] = DAT_012779ac;
  in_ECX[0x21] = DAT_012779b0;
  in_ECX[0x25] = 0x3f800000;
  in_ECX[0x24] = 0x3f333333;
  in_ECX[9] = 1;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  in_ECX[0xd] = 0;
  in_ECX[0xb] = 0x447a0000;
  ExceptionList = local_c;
  return;
}



// 00842480  FUN_00842480

void FUN_00842480(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019596f4);
  FUN_005b8050(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,8);
    FUN_00586460(param_1,in_ECX + 0x4c);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x94,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x98,1);
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x99,1);
    }
  }
  return;
}



// 00842550  FUN_00842550

void FUN_00842550(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_005b80f0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    FUN_0048fa40(param_1,in_ECX + 0x44);
    FUN_00585c50(param_1,in_ECX + 0x4c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x94,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x98,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x99,1);
  }
  return;
}



// 008425e0  FUN_008425e0

float10 FUN_008425e0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  float10 fVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x250))();
  fVar4 = (float10)*(float *)(in_ECX + 0x2c);
  if (iVar2 != 0) {
    fVar4 = fVar4 / (float10)10.0;
  }
  return fVar4;
}



// 00842640  FUN_00842640

undefined4 * FUN_00842640(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  cVar2 = FUN_00466dc0();
  if (cVar2 != '\0') {
    return (undefined4 *)(in_ECX + 0x78);
  }
  piVar3 = (int *)FUN_00598870();
  (**(code **)(*piVar3 + 0x194))();
  iVar4 = FUN_00591020();
  if (iVar4 == 0) {
    iVar4 = DAT_01279d80;
  }
  iVar4 = FUN_00588470(iVar4);
  puVar1 = (undefined4 *)(in_ECX + 0x78);
  if (iVar4 == 0) {
    *puVar1 = 0;
    return puVar1;
  }
  *puVar1 = *(undefined4 *)(iVar4 + 4);
  return puVar1;
}



// 008426d0  FUN_008426d0

void FUN_008426d0(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e324;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104010,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::State_Wander");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596f4 = FUN_004f0a10(local_24,DAT_01279d74,0x11,0x54,4,&DAT_00f54e38,&LAB_008426a0,2,
                              &DAT_01104014);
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



// 008427d0  FUN_008427d0

void FUN_008427d0(void)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_58;
  float fStack_54;
  int *local_50;
  int local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5e350;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_48 + -0x20);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_50 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_4c = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_4c == *(int *)(in_ECX + 0x20)) {
    piVar7 = local_50;
  }
  else {
    piVar7 = (int *)0x0;
  }
  iVar4 = piVar7[0x76];
  if (*(char *)(in_ECX + 0x98) != '\0') {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((*(float *)(iVar4 + 0x450) != DAT_01279cdc) || (*(float *)(iVar4 + 0x454) != DAT_01279ce0))
       || (*(float *)(iVar4 + 0x458) != DAT_01279ce4)) {
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar4 + 0x450);
      *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar4 + 0x454);
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar4 + 0x458);
    }
  }
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (undefined **)0x0;
  local_4 = 0;
  (**(code **)(*piVar7 + 0x26c))(local_48,uVar2);
  FUN_004e8df0(0xfe);
  iVar4 = (**(code **)(*piVar7 + 0x1cc))();
  local_34 = gaia::AIMap_PositionInfo::vftable;
  FUN_004e8df0(0xff);
  uStack_2c = *(undefined4 *)(iVar4 + 0x24);
  uStack_28 = *(undefined4 *)(iVar4 + 0x28);
  uStack_24 = *(undefined4 *)(iVar4 + 0x2c);
  uStack_20 = 0x40c00000;
  uStack_1c = 6;
  uStack_30 = 0;
  uStack_18 = 0;
  puStack_8._0_1_ = 1;
  FUN_00599960(&local_34);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  FUN_005e6e10();
  iVar5 = (**(code **)(*piVar7 + 0x1cc))();
  uVar11 = *(undefined4 *)(in_ECX + 0x40);
  uVar13 = 0;
  uVar12 = 0;
  piVar10 = &local_4c;
  puVar9 = &uStack_58;
  uVar6 = (**(code **)(*piVar7 + 0x210))(puVar9,piVar10,uVar11,0,0,0);
  uVar8 = 7;
  iVar4 = in_ECX + 0x7c;
  iVar5 = iVar5 + 0x24;
  FUN_005bdcd0(iVar5,iVar4,7,uVar6);
  FUN_005f0140(iVar5,iVar4,uVar8,uVar6,puVar9,piVar10,uVar11,uVar12,uVar13);
  uStack_58 = *(float *)(in_ECX + 0x44);
  fStack_54 = *(float *)(in_ECX + 0x48);
  uVar1 = FUN_00487f60();
  *(float *)(in_ECX + 0x88) = (fStack_54 - uStack_58) * (float)uVar1 * DAT_0126e4b8 + uStack_58;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  local_c = (void *)0xffffffff;
  FUN_00599460();
  ExceptionList = pvStack_14;
  return;
}



// 00842a90  FUN_00842a90

undefined4 FUN_00842a90(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 auStack_1c [28];
  
  FUN_005b7db0();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar6 = (int *)FUN_00598870();
  iVar2 = piVar6[0x76];
  fVar1 = *(float *)(in_ECX + 0x7c) - *(float *)(iVar2 + 0x94);
  fVar3 = *(float *)(in_ECX + 0x80) - *(float *)(iVar2 + 0x98);
  fVar4 = *(float *)(in_ECX + 0x84) - *(float *)(iVar2 + 0x9c);
  if (*(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x40) <=
      fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4) {
    uVar7 = (**(code **)(*piVar6 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar7);
    fVar1 = *(float *)(in_ECX + 0x94) * (float)(fVar10 * (float10)*(float *)(in_ECX + 0x30));
  }
  else {
    uVar7 = (**(code **)(*piVar6 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar7);
    fVar1 = *(float *)(in_ECX + 0x90) * (float)(fVar10 * (float10)*(float *)(in_ECX + 0x30));
  }
  (**(code **)(*piVar6 + 0x228))(fVar1,0);
  fVar10 = (float10)FUN_005c6d70();
  fVar1 = (float)(fVar10 + (float10)*(float *)(in_ECX + 0x8c));
  *(float *)(in_ECX + 0x8c) = fVar1;
  if ((fVar1 <= *(float *)(in_ECX + 0x88)) || (piVar8 = (int *)FUN_005bdcd0(), *piVar8 != 0)) {
    FUN_005bdcd0();
    cVar5 = FUN_005f0500();
    if ((cVar5 != '\0') && (*(char *)(piVar6[0x76] + 0x16b) != '\0')) {
      FUN_005bdcd0();
      fVar10 = (float10)FUN_005f0760();
      if (fVar10 <= (float10)8.0) {
        puVar13 = auStack_1c;
        FUN_005bdcd0(puVar13);
        iVar9 = FUN_005f19a0(puVar13);
        if (*(float *)(iVar9 + 8) == 0.0) {
          FUN_005bdcd0();
          FUN_005eff70();
          (**(code **)(*piVar6 + 0x1cc))();
          fVar10 = (float10)FUN_004a9020();
          if (fVar10 < (float10)4.0) {
            FUN_008427d0();
            goto LAB_00842d90;
          }
        }
        cVar5 = FUN_00771390(*(int *)(iVar2 + 0x1dc) == 4);
        if (cVar5 == '\0') {
          if (*(int *)(iVar2 + 0x1dc) == 1) goto LAB_00842d90;
          uVar7 = *(undefined4 *)(iVar2 + 0x1d8);
          uVar12 = 1;
          uVar11 = 3;
        }
        else {
          if (*(int *)(iVar2 + 0x1dc) == 4) goto LAB_00842d90;
          uVar7 = *(undefined4 *)(iVar2 + 0x1d8);
          uVar12 = 4;
          uVar11 = 2;
        }
        FUN_00952c10(uVar11,uVar12,uVar7,0x3f800000,0x3f800000);
      }
      else {
        FUN_008427d0();
      }
    }
  }
  else {
    FUN_008427d0();
  }
LAB_00842d90:
  if ((*(char *)(in_ECX + 0x99) != '\0') && (piVar6 = (int *)piVar6[0x61], piVar6[3] != 0)) {
    (**(code **)(*piVar6 + 0xc))(0);
    (**(code **)(*piVar6 + 0x18))(1,0,0);
  }
  return 1;
}



// 00842dd0  FUN_00842dd0

void FUN_00842dd0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  FUN_005b7de0();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x1cc))();
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar2 + 0x2c);
  FUN_008427d0();
  return;
}



// 00842e50  FUN_00842e50

void FUN_00842e50(void)

{
  if (DAT_019596f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f8)(1);
  }
  DAT_019596f8 = (undefined4 *)0x0;
  return;
}



// 00842eb0  FUN_00842eb0

void FUN_00842eb0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::BipedRecord::vftable;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3],DAT_011e86d8);
  }
  FUN_0046dee0();
  return;
}



// 00842ee0  FUN_00842ee0

void FUN_00842ee0(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  uint auStack_28 [2];
  uint auStack_20 [2];
  undefined4 *puStack_18;
  int *piStack_14;
  
  iVar2 = param_2;
  piVar1 = param_1;
  piStack_14 = param_1;
  puStack_18 = (undefined4 *)0x842ef4;
  FUN_0046df80();
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_1 = *(int **)(in_ECX + 0x10);
    piStack_14 = (int *)0x4;
    puStack_18 = &param_1;
    auStack_20[1] = 0x842f16;
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = 0;
    if (0 < unaff_EBX) {
      iVar3 = 0;
      do {
        auStack_20[0] = *(int *)(in_ECX + 0xc) + iVar3;
        auStack_20[1] = 0xc;
        auStack_28[1] = 0x842f35;
        (**(code **)(*piVar1 + 0x1c))();
        auStack_28[0] = iVar3 + 0xc + *(int *)(in_ECX + 0xc);
        auStack_28[1] = 0xc;
        (**(code **)(*piVar1 + 0x1c))();
        (**(code **)(*piVar1 + 0x1c))(auStack_28 + 6,1);
        puStack_18 = (undefined4 *)
                     (CONCAT31(puStack_18._1_3_,
                               (char)(*(uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc)) >> 1)) &
                     0xffffff01);
        (**(code **)(*piVar1 + 0x1c))(&puStack_18,1);
        auStack_20[0] =
             CONCAT31(auStack_20[0]._1_3_,
                      (char)(*(uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc)) >> 2)) & 0xffffff01;
        (**(code **)(*piVar1 + 0x1c))(auStack_20,1);
        auStack_28[0] =
             CONCAT31(auStack_28[0]._1_3_,
                      (char)(*(uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc)) >> 3)) & 0xffffff01;
        (**(code **)(*piVar1 + 0x1c))(auStack_28,1);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar2 < unaff_EBX);
    }
    auStack_20[1] = 4;
    auStack_20[0] = in_ECX + 0x14;
    auStack_28[1] = 0x842fe7;
    (**(code **)(*piVar1 + 0x1c))();
  }
  return;
}



// 00843030  FUN_00843030

void FUN_00843030(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::BipedRecord::vftable;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3],DAT_011e86d8);
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00843070  FUN_00843070

void FUN_00843070(void)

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
  puStack_8 = &LAB_00e5e394;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110404c,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::BipedRecord");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  FUN_00488db0(local_24,DAT_01268cf0,0x11,0x220,0,&DAT_00f54f70);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00842ff0;
  DAT_019596f8 = puVar1;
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



// 00843170  FUN_00843170

void FUN_00843170(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  
  piVar2 = param_1;
  uStack_14 = DAT_019596f8;
  uStack_14 = FUN_0048dec0();
  FUN_0046d8a0();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_14 = 4;
    (**(code **)(*param_1 + 0x18))();
    if (unaff_retaddr != *(int *)(in_ECX + 0x10)) {
      if (unaff_retaddr < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      param_1 = (int *)thunk_FUN_00402a00();
      if (param_1 == (int *)0x0) {
        param_1 = (int *)0x0;
      }
      else {
        _vector_constructor_iterator_(param_1,0x1c,unaff_retaddr,FUN_007b16c0);
      }
      if (*(int *)(in_ECX + 0xc) != 0) {
        if (*(int *)(in_ECX + 0x10) <= unaff_retaddr) {
          unaff_retaddr = *(int *)(in_ECX + 0x10);
        }
        for (; unaff_retaddr != 0; unaff_retaddr = unaff_retaddr + -1) {
          FUN_007aca10();
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      *(int **)(in_ECX + 0xc) = param_1;
      *(int *)(in_ECX + 0x10) = unaff_retaddr;
    }
    iVar4 = 0;
    if (0 < unaff_retaddr) {
      iVar3 = 0;
      do {
        uVar6 = 0;
        (**(code **)(*piVar2 + 0x18))();
        uVar5 = 0xc;
        (**(code **)(*piVar2 + 0x18))(iVar3 + 0xc + *(int *)(in_ECX + 0xc));
        (**(code **)(*piVar2 + 0x18))(auStack_16 + 10,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc));
        *puVar1 = *puVar1 ^ (uStack_14 & 0xff ^ *(uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc))) &
                            1;
        (**(code **)(*piVar2 + 0x18))(&uStack_14,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc));
        *puVar1 = *puVar1 ^ ((uVar6 & 0xff) * 2 ^ *puVar1) & 2;
        (**(code **)(*piVar2 + 0x18))(auStack_16 + -6,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc));
        *puVar1 = *puVar1 ^ ((uVar5 & 0xff) * 4 ^ *puVar1) & 4;
        (**(code **)(*piVar2 + 0x18))(auStack_16 + -0xe,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(in_ECX + 0xc));
        iVar4 = iVar4 + 1;
        *puVar1 = *puVar1 ^ (((uint)param_1 & 0xff) * 8 ^ *puVar1) & 8;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 < unaff_retaddr);
    }
    (**(code **)(*piVar2 + 0x18))();
  }
  return;
}



// 00843380  thunk_FUN_00480fc0
// (thunk/external - skipped)

// 00843420  FUN_00843420

void FUN_00843420(void)

{
  if (DAT_019596fc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596fc)(1);
  }
  DAT_019596fc = (undefined4 *)0x0;
  return;
}



// 00843440  FUN_00843440

void FUN_00843440(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5e3b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = sr::srEncounter::vftable;
  local_4 = 0;
  FUN_00480fc0(uVar1);
  local_4 = 0xffffffff;
  FUN_0059cc00();
  ExceptionList = local_c;
  return;
}



// 008434b0  thunk_FUN_005c7ba0
// (thunk/external - skipped)

// 008434c0  thunk_FUN_005c64b0
// (thunk/external - skipped)

// 008434d0  FUN_008434d0

void FUN_008434d0(void)

{
  int *in_ECX;
  
  FUN_0059b1f0();
                    /* WARNING: Could not recover jumptable at 0x008434e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x108))();
  return;
}



// 008434f0  FUN_008434f0

undefined4 FUN_008434f0(void)

{
  int *in_ECX;
  
  FUN_0059b220();
  (**(code **)(*in_ECX + 0x108))();
  return 1;
}



// 00843510  FUN_00843510

void FUN_00843510(void)

{
  int in_ECX;
  
  FUN_005c9be0();
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  return;
}



// 00843530  FUN_00843530

void FUN_00843530(void)

{
  return;
}



// 00843550  FUN_00843550

void FUN_00843550(void)

{
  FUN_00480d20();
  return;
}



// 00843770  FUN_00843770

void FUN_00843770(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00843440();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008437a0  FUN_008437a0

void FUN_008437a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019596fc);
  FUN_0059c880(param_1,uVar1,param_3);
  return;
}



// 008437d0  thunk_FUN_0059b810
// (thunk/external - skipped)

// 008437e0  FUN_008437e0

void FUN_008437e0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 == '\0') {
    FUN_0059b590(param_1);
    return;
  }
  piVar2 = (int *)FUN_00480a20(0);
  (**(code **)(*piVar2 + 0x13c))(param_1);
  return;
}



// 00843840  FUN_00843840

void FUN_00843840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xec);
  cVar2 = FUN_00488ca0(DAT_01959740);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0x140) = param_2;
    *(undefined1 *)(iVar1 + 0x139) = 1;
    *(undefined4 *)(iVar1 + 0x13c) = param_1;
    *(undefined4 *)(iVar1 + 0x144) = param_3;
    *(undefined1 *)(iVar1 + 0x13b) = param_4;
    return;
  }
  cVar2 = FUN_00488ca0(DAT_0195973c);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0xd4) = param_2;
    *(undefined1 *)(iVar1 + 0xb7) = 1;
    *(undefined4 *)(iVar1 + 0xd0) = param_1;
    *(undefined4 *)(iVar1 + 0xd8) = param_3;
    *(undefined1 *)(iVar1 + 0xb6) = param_4;
  }
  return;
}



// 008438e0  FUN_008438e0

undefined4 FUN_008438e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00843980  FUN_00843980

void FUN_00843980(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e3e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  FUN_00408aa0(local_50);
  local_34[0] = std::length_error::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00843a10  FUN_00843a10

void FUN_00843a10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00843a40  FUN_00843a40

void FUN_00843a40(char *param_1)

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
      local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104070,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00843b90  FUN_00843b90

undefined4 FUN_00843b90(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x490) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x490)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 00843be0  FUN_00843be0

void FUN_00843be0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 == '\0') {
    thunk_FUN_005c7aa0(param_1);
    return;
  }
  (**(code **)(*param_1 + 0x198))();
  piVar2 = (int *)FUN_005988c0();
  (**(code **)(*piVar2 + 0x140))(param_1);
  return;
}



// 00843c30  FUN_00843c30

void FUN_00843c30(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00488ca0(DAT_019541bc);
  if (cVar1 != '\0') {
    FUN_00480b20(param_1);
  }
  return;
}



// 00843cd0  FUN_00843cd0

void * FUN_00843cd0(void *param_1,int param_2,int param_3)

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



// 00843d60  FUN_00843d60

void FUN_00843d60(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  FUN_00480c70();
  return;
}



// 00843de0  FUN_00843de0

int FUN_00843de0(char param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      iVar2 = FUN_004808c0();
      return iVar2;
    }
    iVar2 = 0;
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    if (piVar3 != (int *)0x0) {
      do {
        FUN_00480d20();
        puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
        piVar3 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
        if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
          piVar3 = (int *)0x0;
        }
        cVar1 = (**(code **)(*piVar3 + 0x200))();
        if (cVar1 == '\0') {
          iVar2 = iVar2 + 1;
        }
        piVar3 = (int *)FUN_00480de0();
      } while (piVar3 != (int *)0x0);
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    while (piVar3 != (int *)0x0) {
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar3 + 0xec))();
      if (cVar1 == '\0') {
        if (param_2 != '\0') {
          puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
          piVar3 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
          if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
            piVar3 = (int *)0x0;
          }
          cVar1 = (**(code **)(*piVar3 + 0x200))();
          if (cVar1 != '\0') goto LAB_00843f4a;
        }
        iVar2 = iVar2 + 1;
      }
LAB_00843f4a:
      piVar3 = (int *)FUN_00480de0();
    }
  }
  return iVar2;
}



// 00843f70  FUN_00843f70

undefined4 FUN_00843f70(void)

{
  char cVar1;
  int *piVar2;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0xec))();
    if ((cVar1 == '\0') &&
       (((char)piVar2[0x123] != '\0' ||
        ((cVar1 = (**(code **)(*piVar2 + 0xdc))(), cVar1 != '\0' &&
         (cVar1 = (**(code **)(*piVar2 + 0x290))(), cVar1 != '\0')))))) break;
    piVar2 = (int *)FUN_00480de0();
  }
  return 1;
}



// 00844010  FUN_00844010

undefined4 FUN_00844010(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0xec))();
    if ((cVar1 == '\0') && ((char)piVar2[0x123] != '\0')) break;
    piVar2 = (int *)FUN_00480de0();
  }
  uVar3 = FUN_00843b90();
  return uVar3;
}



// ===== 0040d370 FUN_0040d370

void FUN_0040d370(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00417b40 FUN_00417b40

void FUN_00417b40(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x78) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x78) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0041b6a0 FUN_0041b6a0

void FUN_0041b6a0(void)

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
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0041c460 FUN_0041c460

void FUN_0041c460(void)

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



// ===== 0041d840 FUN_0041d840

void FUN_0041d840(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d7d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Race");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3598,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00421ab0 FUN_00421ab0

int FUN_00421ab0(undefined4 param_1,undefined4 param_2,char param_3)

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
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e52f0,0,1,param_1,param_2);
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
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e54f8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e54f8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e54f8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e54f8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e54f8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e54f8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e54f8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00424f90 FUN_00424f90

void FUN_00424f90(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00424f20();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette4");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5f40,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00430230 FUN_00430230

undefined4 FUN_00430230(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
      FUN_00712860((&DAT_010c7520)[iVar2]);
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      FUN_00427780(0xff);
      *param_3 = 1;
    }
  }
  return 0;
}



// ===== 00438fb0 FUN_00438fb0

undefined4 FUN_00438fb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00438220(*(undefined4 *)(in_ECX + 4));
  FUN_00438090(*(undefined4 *)(in_ECX + 4));
  FUN_00438130(*(undefined4 *)(in_ECX + 4));
  uVar1 = FUN_004380c0(*(undefined4 *)(DAT_011e482c + 4));
  FUN_00b809bb(uVar1);
  return 0;
}



// ===== 00439d60 FUN_00439d60

void FUN_00439d60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0043a460 FUN_0043a460

undefined4
FUN_0043a460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_0043a0e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 0043b8b0 FUN_0043b8b0

void FUN_0043b8b0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2bba8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *param_3;
  uVar7 = 0;
  param_3 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar7 = iVar1 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0043a360(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_0043adc0(uVar3,param_2,&param_3);
      FUN_0043a360(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
// ===== 00445600 FUN_00445600

void FUN_00445600(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00445540();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 00445640 FUN_00445640

undefined4 FUN_00445640(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_004455b0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 00447ca0 FUN_00447ca0

int FUN_00447ca0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}



// ===== 00453300 FUN_00453300

LONG FUN_00453300(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 1));
  LeaveCriticalSection(in_ECX);
  return LVar1;
}



// ===== 00459500 FUN_00459500

undefined4 * FUN_00459500(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  undefined1 auStackY_c8 [128];
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cd78;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0;
  if (*(int *)(in_ECX + 0x28) == 0) {
    if (*(int *)(in_ECX + 0x24) != 0) {
      FUN_00458450();
    }
  }
  else if (*(int *)(*(int *)(in_ECX + 0x28) + 4) == 0) {
    piVar1 = (int *)(in_ECX + 0x2c);
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0x2c)) {
      local_2c = 0;
      do {
        local_28 = (uint)*(ushort *)(*(int *)(in_ECX + 0x28) + 0x16 + local_2c);
        if ((*(byte *)(*(int *)(in_ECX + 0x28) + local_2c + 8) & 2) == 0) {
          local_28 = 9999;
        }
        puVar5 = (uint *)(*(int *)(in_ECX + 0x34) + iVar8 * 8);
        local_24 = FUN_00455990(puVar5);
        uVar2 = *(uint *)(in_ECX + 4);
        if (local_24 == uVar2) {
LAB_004595ba:
          local_20 = uVar2;
          puVar5 = &local_20;
        }
        else {
          if ((puVar5[1] < *(uint *)(local_24 + 0x14)) ||
             ((puVar5[1] <= *(uint *)(local_24 + 0x14) && (*puVar5 < *(uint *)(local_24 + 0x10)))))
          goto LAB_004595ba;
          puVar5 = &local_24;
        }
        if ((*puVar5 != uVar2) && (puVar5 = (uint *)(*puVar5 + 0x18), puVar5 != (uint *)0x0)) {
          *puVar5 = local_28;
        }
        local_2c = local_2c + 0x18;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *piVar1);
    }
    Ordinal_72(*(undefined4 *)(in_ECX + 0x28),uVar4);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    uStack_4 = 0;
    FUN_00458360(piVar1);
    if (*(int *)(in_ECX + 0x30) < 0) {
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
    if (*(int *)(in_ECX + 0x38) < 0) {
      local_20 = *(uint *)(in_ECX + 0x30);
// ===== 00459b40 FUN_00459b40

void FUN_00459b40(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_stack_00000020;
  int in_stack_00000024;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cda8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  iVar2 = param_1;
  if (in_stack_00000020 * 2 <= in_stack_00000024) {
    do {
      iVar1 = iVar2 + in_stack_00000020 * 4;
      param_1 = iVar1 + in_stack_00000020 * 4;
      FUN_00458fd0(local_20,iVar2,iVar1,iVar1,param_1);
      if (local_20[0] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      in_stack_00000024 = in_stack_00000024 + in_stack_00000020 * -2;
      iVar2 = param_1;
    } while (in_stack_00000020 * 2 <= in_stack_00000024);
  }
  if (in_stack_00000020 < in_stack_00000024) {
    iVar2 = param_1 + in_stack_00000020 * 4;
    FUN_00458fd0(local_20,param_1,iVar2,iVar2,param_2);
  }
  else {
    FUN_00457de0(local_20,param_1);
  }
  if (local_20[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return;
}



// ===== 004606a0 FUN_004606a0

void FUN_004606a0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x28) {
    param_3[-5] = *(undefined8 *)(param_2 + -0x28);
    param_3[-4] = *(undefined8 *)(param_2 + -0x20);
    param_3[-3] = *(undefined8 *)(param_2 + -0x18);
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -5;
  }
  return;
}



// ===== 00461d90 FUN_00461d90

void FUN_00461d90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00463620 FUN_00463620

void FUN_00463620(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d2c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 4;
    local_8 = 0;
    uVar2 = FUN_00461dc0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00466130 FUN_00466130

void FUN_00466130(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00462080();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0046bc90 FUN_0046bc90

void FUN_0046bc90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0046f560 FUN_0046f560

void FUN_0046f560(void)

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
  return;
}



// ===== 00482280 FUN_00482280

undefined4 * FUN_00482280(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00488150 FUN_00488150

void FUN_00488150(void)

{
  FUN_004880b0();
  return;
}



// ===== 0048f120 FUN_0048f120

void FUN_0048f120(void)

{
  FUN_0048f100();
  return;
}



// ===== 0048fa40 FUN_0048fa40

void FUN_0048fa40(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,8);
  return;
}



// ===== 00497000 FUN_00497000

undefined4 FUN_00497000(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  std::bad_alloc::ctor_dtor(local_4);
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0xc));
  return 1;
}



// ===== 00498590 FUN_00498590

void FUN_00498590(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00498670 FUN_00498670

void FUN_00498670(void)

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



// ===== 004a2870 FUN_004a2870

void FUN_004a2870(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// ===== 004a6db0 FUN_004a6db0

undefined4 * FUN_004a6db0(void)

{
  undefined4 *in_ECX;
  
  FUN_004089f0();
  *in_ECX = 0;
  return in_ECX;
}



// ===== 004a8700 FUN_004a8700

undefined4 FUN_004a8700(void)

{
  int iVar1;
  undefined4 local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3179b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = std::bad_alloc::ctor_dtor(0xac,DAT_01106d90 ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = Anim::AnimTransition::ctor_dtor(DAT_012779d8);
  }
  ExceptionList = local_10;
  return local_30;
}



// ===== 004b6d00 FUN_004b6d00

void FUN_004b6d00(void)

{
  FUN_004b68c0();
  return;
}



// ===== 004b7dd0 FUN_004b7dd0

int FUN_004b7dd0(int *param_1)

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
  puStack_8 = &LAB_00e32538;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004b6a30(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_004b7e36:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004b7e3b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_004b7e36;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004b7e3b:
    if (-1 < iVar4) goto LAB_004b7e96;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_004b7a30(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_004b7e96:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 004bdb30 FUN_004bdb30

undefined4 FUN_004bdb30(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  LONG *Destination;
  bool bVar7;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e329c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = param_3;
  Destination = (LONG *)(param_1 + 0x1c);
  local_4 = 0;
  Comperand = *(uint *)(param_1 + 0x1c);
  do {
    if (((int)Comperand >> 0x18 != param_2) || ((Comperand & 0x70000) != 0x20000)) {
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = InterlockedCompareExchange(Destination,Comperand & 0xffffff | iVar1 << 0x18,Comperand);
    bVar7 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar7);
  piVar5 = *(int **)(in_ECX + 4);
  piVar4 = (int *)*piVar5;
  if (piVar4 != piVar5) {
    do {
      if (piVar4[2] == param_1) break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar5);
    if (piVar4 != piVar5) {
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar4,DAT_011e86d8);
    }
  }
  piVar5 = (int *)FUN_004bd440(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4),
                               &param_1,&LAB_004bcc20,0,uVar2);
  iVar1 = *piVar5;
  iVar6 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar6;
  **(int **)(iVar6 + 4) = iVar6;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return 1;
}



// ===== 004be8e0 FUN_004be8e0

void FUN_004be8e0(float *param_1,short *param_2)

{
  *param_1 = (float)(int)*param_2 / 32767.0;
  param_1[1] = (float)(int)param_2[1] / 32767.0;
  param_1[2] = (float)(int)param_2[2] / 32767.0;
  param_1[3] = (float)(int)param_2[3] / 32767.0;
  return;
}



// ===== 004beb20 FUN_004beb20

void FUN_004beb20(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  param_1[2] = param_2;
  param_1[1] = param_2;
  *param_1 = param_2;
  return;
}



// ===== 004d57a0 FUN_004d57a0

void FUN_004d57a0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004d3c60(piVar6[1]);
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



// ===== 004d6a90 FUN_004d6a90

void FUN_004d6a90(undefined4 *param_1,uint *param_2)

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
    FUN_004d3cd0();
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



// ===== 004dc0c0 FUN_004dc0c0

void FUN_004dc0c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004ddae0 FUN_004ddae0

void FUN_004ddae0(void)

{
  FUN_004db590();
  return;
}



// ===== 004df2a0 FUN_004df2a0

void FUN_004df2a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004e1800 FUN_004e1800

void FUN_004e1800(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004e0560(piVar6[1]);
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



// ===== 004e63e0 FUN_004e63e0

undefined4 FUN_004e63e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004e9680 FUN_004e9680

void FUN_004e9680(undefined4 *param_1,int *param_2)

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



// ===== 004ecf20 FUN_004ecf20

void FUN_004ecf20(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != *(int **)(*in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  in_ECX[1] = *piVar1;
  return;
}



// ===== 004f4700 FUN_004f4700

void FUN_004f4700(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004f4700(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 004f69c0 FUN_004f69c0

void FUN_004f69c0(undefined1 param_1)

{
  FUN_004f6890(&param_1);
  return;
}



// ===== 004f9ae0 FUN_004f9ae0

int FUN_004f9ae0(ushort *param_1)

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



// ===== 005066b0 FUN_005066b0

void FUN_005066b0(int param_1,uint param_2,undefined8 *param_3)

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
      uVar4 = FUN_005053f0(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_005061f0(uVar4,param_2,&local_20);
      FUN_005053f0(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
// ===== 005101a0 FUN_005101a0

void FUN_005101a0(void)

{
  if (DAT_01279314 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279314)(1);
  }
  DAT_01279314 = (undefined4 *)0x0;
  return;
}



// ===== 00517e50 FUN_00517e50

void FUN_00517e50(void)

{
  if (DAT_01279334 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279334)(1);
  }
  DAT_01279334 = (undefined4 *)0x0;
  return;
}



// ===== 0051d4d0 FUN_0051d4d0

void FUN_0051d4d0(void)

{
  if (DAT_01279350 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279350)(1);
  }
  DAT_01279350 = (undefined4 *)0x0;
  return;
}



// ===== 00528100 FUN_00528100

void FUN_00528100(void)

{
  if (DAT_01279400 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279400)(1);
  }
  DAT_01279400 = (undefined4 *)0x0;
  return;
}



// ===== 00541000 FUN_00541000

void FUN_00541000(void)

{
  FUN_0047c770();
  return;
}



// ===== 00544930 FUN_00544930

void FUN_00544930(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// ===== 00544960 FUN_00544960

void FUN_00544960(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// ===== 005484e0 FUN_005484e0

undefined4 FUN_005484e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005524f0 FUN_005524f0

int FUN_005524f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_2,param_2,2,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  FUN_005406c0(param_3);
  return iVar1;
}



// ===== 00553060 FUN_00553060

void FUN_00553060(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00552480(param_1,1,param_2);
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}



// ===== 00556050 FUN_00556050

void FUN_00556050(void)

{
  FUN_00555420();
  return;
}



// ===== 00556d10 FUN_00556d10

void FUN_00556d10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0056d2c0 FUN_0056d2c0

void FUN_0056d2c0(int *param_1)

{
  int in_ECX;
  
  FUN_0056c9e0(*param_1 + 0x50);
  FUN_0049b540(param_1 + 2);
  FUN_0049b540(param_1 + 3);
  *(int *)(in_ECX + 0x10) = param_1[4];
  *(int *)(in_ECX + 0x14) = param_1[5];
  *(int *)(in_ECX + 0x18) = param_1[6];
  *(int *)(in_ECX + 0x1c) = param_1[7];
  return;
}



// ===== 00571ab0 FUN_00571ab0

void FUN_00571ab0(uint param_1)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0xc);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0xc,param_1,(_func_void_void_ptr *)&LAB_005719e0,
                   (_func_void_void_ptr *)&LAB_005719d0);
      }
      if (*in_ECX != 0) {
        uVar3 = in_ECX[1];
        if ((int)param_1 < in_ECX[1]) {
          uVar3 = param_1;
        }
        if (uVar3 != 0) {
          puVar2 = local_8 + uVar3 * 3 + 2;
          do {
            puVar5 = puVar2 + -3;
            iVar4 = (int)puVar5 + *in_ECX + (-8 - (int)local_8);
            uVar3 = uVar3 - 1;
            FUN_0049b540(iVar4);
            puVar2[-4] = *(uint *)(iVar4 + 4);
            *puVar5 = *(uint *)(iVar4 + 8);
            puVar2 = puVar5;
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*in_ECX;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005719d0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005719d0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// ===== 00577800 FUN_00577800

void FUN_00577800(void)

{
  if (DAT_01279bd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bd4)(1);
  }
  DAT_01279bd4 = (undefined4 *)0x0;
  return;
}



// ===== 00579180 FUN_00579180

int FUN_00579180(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *(int *)(in_ECX + 0x4c) + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 + iVar4) / 2;
      iVar1 = *(int *)(iVar2 * 0x10 + *(int *)(in_ECX + 0x54));
      if (param_1 == iVar1) {
        return iVar2 * 0x10 + *(int *)(in_ECX + 0x54);
      }
      if (param_1 < iVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  return 0;
}



// ===== 0057c410 FUN_0057c410

undefined4 FUN_0057c410(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar7 = param_1;
  cVar3 = FUN_0057c380(param_1,&param_1);
  if (cVar3 != '\0') {
    return 1;
  }
  iVar6 = 0;
  if (*(int *)(in_ECX + 0x44) < 1) {
    return 0;
  }
  puVar2 = (ushort *)*puVar7;
  puVar7 = *(undefined4 **)(in_ECX + 0x4c);
  do {
    puVar4 = (ushort *)*puVar7;
    puVar5 = puVar2;
    if (puVar4 == (ushort *)0x0) {
LAB_0057c479:
      if (puVar5 == (ushort *)0x0) {
        if (iVar6 == -1) {
          return 0;
        }
        return 1;
      }
    }
    else if (puVar2 != (ushort *)0x0) {
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0057c46d:
          puVar5 = (ushort *)((1 - (uint)bVar8) - (uint)(bVar8 != 0));
          goto LAB_0057c479;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0057c46d;
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      puVar5 = (ushort *)0x0;
      goto LAB_0057c479;
    }
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 1;
    if (*(int *)(in_ECX + 0x44) <= iVar6) {
      return 0;
    }
  } while( true );
}



// ===== 00586010 FUN_00586010

undefined4 FUN_00586010(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005924f0 FUN_005924f0

void FUN_005924f0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = in_ECX[2];
  uVar3 = 0;
  iVar1 = (param_2 - in_ECX[2] >> 2) * 0x20 + param_3;
  iVar4 = param_2;
  iVar5 = param_3;
  if (*in_ECX != 0) {
    FUN_005909f0(*in_ECX);
  }
  FUN_00592220(&param_2,param_4,param_5,iVar2,uVar3,iVar4,iVar5);
  FUN_00591d80((param_2 - in_ECX[2] >> 2) * 0x20 + param_3);
  param_2 = in_ECX[2];
  param_3 = 0;
  FUN_005909f0(iVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 005946f0 FUN_005946f0

void FUN_005946f0(void)

{
  gaia::AIMap_PositionInfo::ctor_dtor();
  return;
}



// ===== 0059c620 FUN_0059c620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0059c620(void)

{
  undefined8 *puVar1;
  
  if ((_DAT_01279cb0 & 1) == 0) {
    _DAT_01279cb0 = _DAT_01279cb0 | 1;
    puVar1 = (undefined8 *)FUN_005451f0();
    _DAT_01279c80 = *puVar1;
    _DAT_01279c88 = puVar1[1];
    _DAT_01279c90 = puVar1[2];
    _DAT_01279c98 = puVar1[3];
    _DAT_01279ca0 = puVar1[4];
    _DAT_01279ca8 = puVar1[5];
  }
  return &DAT_01279c80;
}



// ===== 005a0520 FUN_005a0520

void FUN_005a0520(void)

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



// ===== 005a9b30 FUN_005a9b30

void FUN_005a9b30(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    uVar2 = FUN_0059bc90(iVar1 + 0x16c);
    FUN_005a9a80(iVar1,uVar2,6);
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 005a9d80 FUN_005a9d80

void FUN_005a9d80(void)

{
  if (DAT_01279cfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cfc)(1);
  }
  DAT_01279cfc = (undefined4 *)0x0;
  return;
}



// ===== 005ade50 FUN_005ade50

void FUN_005ade50(void)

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



// ===== 005c9890 FUN_005c9890

void FUN_005c9890(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    uVar3 = FUN_00488ce0(param_1);
  }
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    uVar2 = FUN_00488ce0(param_2);
  }
  FUN_005c8700(uVar3,uVar2);
  return;
}



// ===== 005d5b00 FUN_005d5b00

int FUN_005d5b00(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006015e0(DAT_01106d90 ^ (uint)(auStack_c2 + -10));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x3fc) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x400) - *(int *)(in_ECX + 0x3fc), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
  }
  iVar1 = iVar1 * 2;
  iVar2 = in_ECX + 0xb4;
LAB_005d5c59:
  FUN_00601680(iVar2,uVar3,in_ECX + 0xf4,in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,uVar4,iVar1,
               0x461c3c00);
  iVar1 = FUN_006080b0(local_c0,0,0);
  if (iVar1 == 1) {
    iVar1 = FUN_005d58c0();
    if ((iVar1 == -1) && (1 < *(int *)(in_ECX + 0xa70))) {
      local_4 = iVar1;
      FUN_00599460();
      ExceptionList = local_c;
      return 1;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xa68) = 2;
  }
  local_4 = 0xffffffff;
  FUN_00599460();
  ExceptionList = local_c;
  return iVar1;
}



// ===== 005d8a00 FUN_005d8a00

undefined4 FUN_005d8a00(int param_1,int param_2)

{
  return (&DAT_00f2de38)[param_2 + param_1 * 4];
}



// ===== 005da8e0 FUN_005da8e0

uint FUN_005da8e0(int param_1)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  ushort *puVar7;
  undefined1 local_18 [4];
  float local_14;
  undefined1 local_c [12];
  
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(in_ECX + 0x1c);
  iVar5 = *(int *)(in_ECX + 0x14);
  fVar1 = *(float *)(in_ECX + 0x10);
  puVar7 = (ushort *)
           (*(short *)(*(int *)(in_ECX + 0x20) + iVar3 * 2) * 900 + *(int *)(param_1 + 0xc) * 0x38 +
           *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + 0x28 + (int)puVar7);
  uVar6 = FUN_00522930(local_c,local_18);
  if (0.1 < (local_14 + (float)(bVar2 & 0x7f) * fVar1 +
            *(float *)(in_ECX + 8) * (float)(iVar3 / (iVar4 * iVar5))) - *(float *)(param_1 + 0x18))
  {
    return uVar6 & 0xffffff00;
  }
  if ((((uint)*puVar7 & 1 << ((byte)*(int *)(param_1 + 0x10) & 0x1f)) == 0) ||
     ((puVar7[*(int *)(param_1 + 0x10) + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// ===== 005e81f0 FUN_005e81f0

void FUN_005e81f0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    FUN_005e6e40();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      FUN_005ff970(local_20);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// ===== 005f4ba0 FUN_005f4ba0

void FUN_005f4ba0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x195) = 0;
  *(undefined1 *)(in_ECX + 0x196) = 0;
  *(undefined1 *)(in_ECX + 0x197) = 0;
  return;
}



// ===== 005f4d70 FUN_005f4d70

void FUN_005f4d70(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1b4) = *param_1;
  *(undefined4 *)(in_ECX + 0x1b8) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1bc) = param_1[2];
  *(undefined1 *)(in_ECX + 0x197) = 1;
  return;
}



// ===== 00603a00 FUN_00603a00

void FUN_00603a00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    FUN_00602880();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
}



// ===== 0060dc70 FUN_0060dc70

void FUN_0060dc70(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int unaff_EBX;
  uint *puVar5;
  uint *local_c;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar4 = -(uint)((int)((ulonglong)param_1 * 0x80 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x80);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar3 + 4;
        *puVar3 = param_1;
        _eh_vector_constructor_iterator_
                  (local_c,0x80,param_1,(_func_void_void_ptr *)&LAB_0060b8f0,
                   (_func_void_void_ptr *)&LAB_0060b920);
      }
      if (*in_ECX != 0) {
        uVar4 = in_ECX[1];
        if ((int)param_1 < in_ECX[1]) {
          uVar4 = param_1;
        }
        if (uVar4 != 0) {
          puVar3 = local_c + uVar4 * 0x20 + 1;
          while( true ) {
            puVar5 = puVar3 + -0x20;
            iVar2 = *in_ECX + (-4 - (int)local_c);
            *puVar5 = *(uint *)((int)puVar5 + iVar2 + 4);
            uVar4 = uVar4 - 1;
            FUN_0060d2e0((int)puVar5 + iVar2 + 0x10);
            puVar3[-9] = *(uint *)((int)puVar5 + iVar2 + 0x60);
            puVar3[-5] = *(uint *)((int)puVar5 + iVar2 + 0x70);
            if (uVar4 == 0) break;
            puVar3 = puVar5;
          }
        }
        piVar1 = (int *)*in_ECX;
        if (piVar1 != (int *)0x0) {
          if (piVar1[-4] != 0) {
            (**(code **)(*piVar1 + 4))(3);
            in_ECX[1] = param_1;
            *in_ECX = unaff_EBX;
            return;
          }
          thunk_FUN_00402a60(piVar1 + -4);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_c;
      return;
    }
    piVar1 = (int *)*in_ECX;
    if (piVar1 != (int *)0x0) {
      if (piVar1[-4] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1 + -4,DAT_011e86d8);
      }
      (**(code **)(*piVar1 + 4))(3);
      in_ECX[1] = param_1;
      *in_ECX = 0;
      return;
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}

// ===== 00612090 FUN_00612090

void FUN_00612090(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x88),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x80),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00615950 FUN_00615950

void FUN_00615950(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 2) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 6) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x12) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x16) = *(undefined4 *)(param_1 + 0x16);
  *(undefined1 *)(in_ECX + 0x18) = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)((int)in_ECX + 0x31) = *(undefined1 *)((int)param_1 + 0x31);
  *(undefined1 *)(in_ECX + 0x19) = *(undefined1 *)(param_1 + 0x19);
  return;
}



// ===== 00619fa0 FUN_00619fa0

void FUN_00619fa0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  puVar1 = (undefined4 *)FUN_00619d70(param_1);
  *puVar1 = *param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 0061b5f0 FUN_0061b5f0

float10 FUN_0061b5f0(float param_1)

{
  float10 fVar1;
  float fVar2;
  
  if (1.0 <= ABS(param_1)) {
    fVar2 = 0.0;
    if (param_1 <= 0.0) {
      fVar2 = 3.1415927;
    }
    return (float10)fVar2;
  }
  fVar1 = (float10)_CIacos();
  return (float10)(float)fVar1;
}



// ===== 0062f7c0 FUN_0062f7c0

void FUN_0062f7c0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  return;
}



// ===== 00632ad0 FUN_00632ad0

void FUN_00632ad0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e418fe;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xa91c) != '\0') {
    FUN_00664ab0(uVar2);
  }
  if (*(char *)(in_ECX + 0x1518c) != '\0') {
    FUN_00664ab0(uVar2);
  }
  iVar1 = DAT_0153ceb4;
  if (DAT_0153ceb4 != 0) {
    PCNetwork::PartyConnection::vf0C_dup();
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x1e);
  }
  FUN_0065f4b0();
  FUN_0065ee40();
  FUN_006379e0();
  FUN_006399f0();
  *(undefined1 *)(in_ECX + 0x9c) = 1;
  *(undefined8 *)(in_ECX + 0x9d) = 0;
  *(undefined1 *)(in_ECX + 0x74) = 1;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  FUN_0065ebe0();
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  puVar3 = DAT_0153b344;
  if (DAT_0153b344 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b344 == (undefined *)0x0) {
      if ((DAT_0153b340 & 1) == 0) {
        DAT_0153b340 = DAT_0153b340 | 1;
        uStack_4 = 0;
        FUN_00633920(1,"network:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0153b344 = &DAT_0153b334;
    }
    puVar3 = DAT_0153b344;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"networking shutdown");
  }
  ExceptionList = local_c;
  return;
}



// ===== 006379f0 FUN_006379f0

void FUN_006379f0(void)

{
  return;
}



// ===== 00638130 FUN_00638130

void FUN_00638130(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 0x58);
  iVar2 = *(int *)(param_2 + 0x5c);
  *(int *)(iVar2 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x5c) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// ===== 0063a310 FUN_0063a310

bool FUN_0063a310(int param_1)

{
  int in_ECX;
  
  FUN_00658720();
  FUN_0063a1a0(&param_1,param_1);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// ===== 00659300 FUN_00659300

void FUN_00659300(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 0065ce40 FUN_0065ce40

void FUN_0065ce40(byte param_1,int param_2,int *param_3,uint *param_4)

{
  int in_ECX;
  byte *pbVar1;
  
  if (*param_4 + param_2 < 8) {
    pbVar1 = (byte *)(*param_3 + *(int *)(in_ECX + 8));
    *pbVar1 = *pbVar1 | param_1 << ((byte)*param_4 & 0x1f);
    *param_4 = *param_4 + param_2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
    return;
  }
  pbVar1 = (byte *)(*param_3 + *(int *)(in_ECX + 8));
  *pbVar1 = *pbVar1 | param_1 << ((byte)*param_4 & 0x1f);
  *param_3 = *param_3 + 1;
  pbVar1 = (byte *)(*param_3 + *(int *)(in_ECX + 8));
  *pbVar1 = *pbVar1 | param_1 >> (8U - (char)*param_4 & 0x1f);
  *param_4 = *param_4 + param_2 & 7;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  return;
}



// ===== 0066a270 FUN_0066a270

void FUN_0066a270(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *in_ECX;
  
  FUN_0066a0a0();
  uVar2 = *in_ECX;
  *in_ECX = *in_ECX + 1;
  in_ECX[1] = in_ECX[1] + (uint)(0xfffffffe < uVar2);
  puVar1 = in_ECX + 2;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_1;
  in_ECX[3] = in_ECX[3] + ((int)param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  in_ECX[6] = in_ECX[6] + 1;
  puVar1 = in_ECX + 8;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_1;
  in_ECX[9] = in_ECX[9] + ((int)param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  return;
}



// ===== 00673f40 FUN_00673f40

void FUN_00673f40(void)

{
  LONG LVar1;
  int *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 2);
  if ((LVar1 != 0) || (in_ECX == (int *)0x0)) {
    return;
  }
  if (*in_ECX != 0) {
    Ordinal_6(*in_ECX);
  }
  if (in_ECX[1] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[1],DAT_011e86d8);
}



// ===== 00679910 FUN_00679910

void FUN_00679910(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  return;
}



// ===== 00679db0 FUN_00679db0

bool FUN_00679db0(void)

{
  int iVar1;
  
  iVar1 = FUN_0069d250();
  return iVar1 != 0;
}



// ===== 0067a3d0 FUN_0067a3d0

void FUN_0067a3d0(int param_1)

{
  FUN_0065d930(param_1);
  FUN_0065d930(param_1 + 4);
  FUN_0065d930(param_1 + 8);
  return;
}



// ===== 0067b020 FUN_0067b020

void FUN_0067b020(int param_1,int param_2)

{
  int in_ECX;
  
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      if (*(int *)(in_ECX + 4) == 2) {
        FUN_0065d500(param_1);
      }
      else {
        FUN_0065d4c0(param_1);
      }
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0067c940 FUN_0067c940

void FUN_0067c940(int *param_1)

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



// ===== 00681370 FUN_00681370

void FUN_00681370(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e473ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1d4;
  if (DAT_0193e1d4 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e1d4 == (int *)0x0) {
      if ((DAT_0193e1d0 & 1) == 0) {
        DAT_0193e1d0 = DAT_0193e1d0 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1d4 = &DAT_0193e1c4;
    }
    piVar3 = DAT_0193e1d4;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"reset round");
  }
  if (*(char *)((int)in_ECX + 0x1152) != '\0') {
    if (*(char *)(in_ECX[0x2a5] + 0x20c) != '\0') {
      FUN_00634c80();
    }
    if (in_ECX[0x39f] == 2) {
      cVar2 = FUN_0063d190();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*in_ECX + 0x20))();
        if (((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) && (DAT_010fc8c8 != '\0')) {
          FUN_00662a30();
        }
      }
    }
  }
  *(undefined1 *)((int)in_ECX + 0x1152) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00688d80 FUN_00688d80

void FUN_00688d80(void)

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



// ===== 0068a2e0 FUN_0068a2e0

void FUN_0068a2e0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e9b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 5;
  *(undefined4 *)(iVar2 + 0xf0) = uStack_4;
  *(undefined4 *)(iVar2 + 0xf4) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068a420 FUN_0068a420

void FUN_0068a420(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47efb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 2;
  *(undefined4 *)(iVar2 + 0xd4) = *puStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068a640 FUN_0068a640

void FUN_0068a640(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47fbb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 7;
  *(undefined4 *)(iVar2 + 0x144) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x148) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068a810 FUN_0068a810

void FUN_0068a810(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4804b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 10;
  *(undefined4 *)(iVar2 + 0x15c) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0069f270 FUN_0069f270

void FUN_0069f270(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d6a0(param_1,3);
    return;
  }
  FUN_0065d700(param_1,3);
  return;
}



// ===== 006a5bb0 FUN_006a5bb0

void FUN_006a5bb0(int param_1,int param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0xcc) = uVar1;
  return;
}



// ===== 006b2b10 FUN_006b2b10

undefined1 FUN_006b2b10(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 uVar4;
  
  uVar4 = 0;
  if ((*(int *)(in_ECX + 8) == 0) || (*(char *)(DAT_01277b7c + 0xe0) != '\0')) {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    while (((iVar2 = piVar3[2], iVar2 == 0 || (*(char *)(iVar2 + 0x228) == '\0')) ||
           (*(int *)(*(int *)(iVar2 + 0x26c) + 300) != param_1))) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
    }
    uVar4 = 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return uVar4;
}



// ===== 006bbad0 FUN_006bbad0

uint FUN_006bbad0(float *param_1,float param_2,float param_3,float *param_4)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  
  uVar4 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(uint *)(in_ECX + 0xd0)) || (iVar1 == 0)) {
    return (&DAT_011e8cf4)[uVar4 * 2] & 0xffffff00;
  }
  bVar2 = true;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x3c))) &&
     ((fVar6 = param_2 / *(float *)(in_ECX + 0x3c), fVar6 <= 1.0 && (bVar2 = false, param_3 != 0.0))
     )) {
    *param_1 = fVar6;
    fVar5 = (float10)FUN_004662a0();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x40) + 0x2c))(param_1);
    *param_4 = (float)fVar5;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x44) * param_3 * (float)fVar5;
    *param_4 = fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *param_4 = fVar6;
  }
  if (((0.0001 < ABS(*(float *)(in_ECX + 0x40))) &&
      (fVar6 = param_2 / *(float *)(in_ECX + 0x40), fVar6 <= 1.0)) &&
     (bVar2 = false, param_3 != 0.0)) {
    *param_1 = fVar6;
    fVar5 = (float10)FUN_004662a0();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x44) + 0x2c))(param_1);
    *param_4 = (float)fVar5;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x48) * param_2 * (float)fVar5;
    *param_4 = fVar6;
    fVar3 = 0.0;
    if ((fVar6 < 0.0) || (fVar3 = 1.0, 1.0 < fVar6)) {
      fVar6 = fVar3;
    }
    *param_4 = fVar6;
  }
  return (uint)!bVar2;
}



// ===== 006e7650 FUN_006e7650

void FUN_006e7650(int param_1)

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
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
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
    puVar4 = (undefined4 *)(iVar2 + 8 + uVar6 * 0xc);
    do {
      puVar5 = puVar4 + -3;
      puVar3 = (undefined4 *)((int)puVar5 + *in_ECX + (-8 - iVar2));
      uVar6 = uVar6 - 1;
      puVar4[-5] = *puVar3;
      puVar4[-4] = puVar3[1];
      *puVar5 = puVar3[2];
      puVar4 = puVar5;
    } while (uVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 006ec9d0 FUN_006ec9d0

int * FUN_006ec9d0(int *param_1,int *param_2)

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



// ===== 006f06d0 FUN_006f06d0

void FUN_006f06d0(undefined4 *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  LONG LVar9;
  ushort *puVar10;
  int in_ECX;
  int *piVar11;
  undefined4 uVar12;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar6 = (int)param_2;
  puVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ca08;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  *(undefined1 *)((int)param_2 + 0x88) = 0;
  *(undefined4 *)((int)param_2 + 0x8a) = param_1[0xc];
  *(undefined4 *)((int)param_2 + 0x8e) = param_1[0xd];
  *(undefined1 *)((int)param_2 + 0x89) = 0;
  *(undefined1 *)((int)param_2 + 0x92) = 0;
  *(undefined8 *)((int)param_2 + 0x94) = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)((int)param_2 + 0x9c) = *(undefined8 *)(param_1 + 0x10);
  *(undefined1 *)((int)param_2 + 0x93) = 0;
  *(undefined8 *)((int)param_2 + 0x10) = *(undefined8 *)(param_1 + 3);
  *(undefined8 *)((int)param_2 + 0x18) = *(undefined8 *)(param_1 + 5);
  *(undefined8 *)((int)param_2 + 0x20) = *(undefined8 *)(param_1 + 7);
  *(undefined8 *)((int)param_2 + 0x28) = *(undefined8 *)(param_1 + 9);
  *(undefined4 *)((int)param_2 + 0x30) = param_1[0xb];
  *(undefined4 *)((int)param_2 + 4) = param_1[2];
  *(undefined4 *)((int)param_2 + 0x40) = param_1[0x15];
  *(undefined4 *)((int)param_2 + 0x3c) = param_1[0x14];
  *(undefined4 *)((int)param_2 + 0x38) = param_1[0x13];
  *(undefined4 *)((int)param_2 + 0x34) = param_1[0x12];
  *(undefined4 *)((int)param_2 + 8) = *param_1;
  *(undefined4 *)((int)param_2 + 0xc) = param_1[1];
  local_4 = 0;
  if (*(int *)((int)param_2 + 0xb8) == 7) goto LAB_006f0906;
  puVar8 = (undefined4 *)std::bad_alloc::ctor_dtor(0x20,&DAT_011e86e0,uVar7);
  if (puVar8 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = puVar8 + 1;
    *puVar8 = 7;
    _eh_vector_constructor_iterator_
              (param_2,4,7,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
  }
  if (*(int *)(iVar6 + 0xb4) != 0) {
    param_1 = *(undefined4 **)(iVar6 + 0xb8);
    if ((int)param_1 < 8) {
      if (param_1 != (undefined4 *)0x0) goto LAB_006f0860;
    }
    else {
      param_1 = (undefined4 *)0x7;
LAB_006f0860:
      do {
        iVar3 = *(int *)(iVar6 + 0xb4);
        param_1 = (undefined4 *)((int)param_1 + -1);
        if ((param_2[(int)param_1] != 0) &&
           (LVar9 = InterlockedDecrement((LONG *)(param_2[(int)param_1] + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_2[(int)param_1] + -4,DAT_011e86d8);
        }
        iVar3 = *(int *)(iVar3 + (int)param_1 * 4);
// ===== 006f6bd0 FUN_006f6bd0

void FUN_006f6bd0(int param_1,uint param_2,undefined4 *param_3)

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
  puStack_c = &LAB_00e4cf90;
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
// ===== 006fb680 FUN_006fb680

void FUN_006fb680(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_006fa850(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_006f9040(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 006fb9c0 FUN_006fb9c0

void FUN_006fb9c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_0054d6f0(in_ECX + 0x70,param_2,param_3);
  return;
}



// ===== 006fbfe0 FUN_006fbfe0

void FUN_006fbfe0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x25) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x25);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x25);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x25);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x25);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 006fe770 FUN_006fe770

void FUN_006fe770(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  if (((int)*(uint *)(in_ECX + 0xc) <= *(int *)(in_ECX + 0xf4)) &&
     (uVar1 = *(int *)(in_ECX + 0xf4) + 1, uVar1 != *(uint *)(in_ECX + 0xc))) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 8) != 0) {
      uVar2 = *(uint *)(in_ECX + 0xc);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0xc)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 8) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 8) = iVar3;
    *(uint *)(in_ECX + 0xc) = uVar1;
  }
  *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xf4) * 4) = param_1;
  *(int *)(in_ECX + 0xf4) = *(int *)(in_ECX + 0xf4) + 1;
  return;
}



// ===== 006ff810 FUN_006ff810

void FUN_006ff810(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined1 auStack_c2 [2];
  LPCRITICAL_SECTION p_Stack_98;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  LPCRITICAL_SECTION p_Stack_6c;
  int iStack_68;
  int iStack_64;
  void *pvStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d3d8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 100))();
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  piVar1 = (int *)(**(code **)(*in_ECX + 0x48))(2);
  piVar2 = (int *)(**(code **)(*in_ECX + 0x48))(2,1);
  piVar3 = (int *)(**(code **)(*in_ECX + 0x48))(0,0);
  EnterCriticalSection(p_Stack_6c);
  iStack_88 = 0x3f666666;
  iStack_84 = 0x3f666666;
  iStack_80 = 0x3f666666;
  iStack_58 = 0x3e4ccccd;
  iStack_54 = 0x3e4ccccd;
  iStack_50 = 0x3e4ccccd;
  iStack_7c = 0x3f800000;
  iStack_4c = 0x3f800000;
  iStack_68 = 0x3dcccccd;
  iStack_64 = 0x3dcccccd;
  pvStack_60 = (void *)0x3dcccccd;
  iStack_5c = 0x3f800000;
  iVar4 = (**(code **)(*DAT_01277b7c + 0x90))();
  if (iVar4 != 0) {
    iStack_88 = *(int *)(iVar4 + 0x3c0);
    iStack_84 = *(int *)(iVar4 + 0x3c4);
    iStack_80 = *(int *)(iVar4 + 0x3c8);
    iStack_7c = *(int *)(iVar4 + 0x3cc);
    iStack_58 = *(int *)(iVar4 + 0x3d0);
    iStack_54 = *(int *)(iVar4 + 0x3d4);
    iStack_50 = *(int *)(iVar4 + 0x3d8);
    iStack_4c = *(int *)(iVar4 + 0x3dc);
    iStack_68 = *(int *)(iVar4 + 0x3e0);
    iStack_64 = *(int *)(iVar4 + 0x3e4);
    pvStack_60 = *(void **)(iVar4 + 1000);
    iStack_5c = *(int *)(iVar4 + 0x3ec);
  }
  std::bad_alloc::ctor_dtor(L"point0");
  FUN_00548190(0x400);
  piVar1[0x60] = iStack_88;
  piVar1[0x61] = iStack_84;
  piVar1[0x62] = iStack_80;
  piVar1[99] = iStack_7c;
  piVar1[100] = 0;
  piVar1[0x65] = 0x43b40000;
  piVar1[0x66] = 0x461c4000;
  piVar1[0x67] = 0x461c4000;
  FUN_00546a90();
  FUN_0054ad60(1);
  piVar1[0x68] = 0;
// ===== 00700bc0 FUN_00700bc0

void FUN_00700bc0(int param_1)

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
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279910);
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



// ===== 00712e20 FUN_00712e20

void FUN_00712e20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e3e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_14);
  uStack_4 = 0;
  if ((DAT_01279074 != 0) && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)) {
    uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar1 = FUN_004eafc0(&uStack_10);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_006f8020(), iVar1 != 0 && (iVar1 = FUN_00712cc0(), iVar1 != 0)))) {
      switch(param_1) {
      case 0x5800:
        uVar2 = 0xc;
        break;
      case 0x5801:
        uVar2 = 0xd;
        break;
      case 0x5802:
        uVar2 = 0xe;
        break;
      case 0x5803:
        uVar2 = 0xf;
        break;
      case 0x5804:
        uVar2 = 0x10;
        break;
      case 0x5805:
        uVar2 = 0x11;
        break;
      case 0x5806:
        uVar2 = 8;
        break;
      case 0x5807:
        uVar2 = 10;
        break;
      default:
        goto switchD_00712eb3_caseD_5808;
      case 0x5810:
        uVar2 = 0x17;
        break;
      case 0x5811:
        uVar2 = 0x16;
        break;
      case 0x5812:
        uVar2 = 0x19;
        break;
      case 0x5813:
        uVar2 = 0x18;
        break;
      case 0x5814:
        uVar2 = 0x12;
        break;
      case 0x5815:
        uVar2 = 0x13;
        break;
      case 0x5816:
        uVar2 = 0x14;
        break;
      case 0x5817:
        uVar2 = 0x15;
      }
      FUN_0076e680(uVar2);
    }
  }
switchD_00712eb3_caseD_5808:
  uStack_4 = 0xffffffff;
  FUN_00631560();
// ===== 00712f80 FUN_00712f80

void FUN_00712f80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  wchar_t *pwVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  undefined4 local_20;
  int local_1c;
  wchar_t *local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_2;
  puStack_8 = &LAB_00e4e430;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  *param_2 = 0;
  local_14 = DAT_01953ddc;
  if (DAT_01953ddc != 0) {
    local_10 = *(int *)(DAT_01953ddc + 0x10);
    iVar6 = 0;
    if (0 < local_10) {
      do {
        iVar1 = *(int *)(*(int *)(local_14 + 0xc) + iVar6 * 4);
        local_1c = 0;
        local_4 = 0;
        FUN_00488ab0(&local_1c,*(undefined4 *)(iVar1 + 0x18),uVar4);
        local_20 = 0;
        local_4._0_1_ = 1;
        FUN_00488ab0(&local_20,*(undefined4 *)(iVar1 + 0x3c));
        param_2 = (int *)0x0;
        local_4._0_1_ = 2;
        FUN_00488ab0(&param_2,*(undefined4 *)(iVar1 + 0x44));
        local_18 = (wchar_t *)0x0;
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_00412400(&local_18,L"%s (look=%s)(sensitivity=%s)",*(undefined4 *)(iVar1 + 0x14),
                     local_1c,local_20,param_2);
        pwVar3 = local_18;
        iVar1 = *piVar2;
        *piVar2 = iVar1 + 1;
        wcscpy_s((wchar_t *)(iVar1 * 0x418 + param_1),0x104,local_18);
        if (pwVar3 != (wchar_t *)0x0) {
          local_18 = pwVar3 + -2;
          LVar5 = InterlockedDecrement((LONG *)local_18);
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_18,DAT_011e86d8);
          }
        }
        if ((param_2 != (int *)0x0) && (LVar5 = InterlockedDecrement(param_2 + -1), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_2 + -1,DAT_011e86d8);
        }
        if ((local_20 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_20 + -4,DAT_011e86d8);
        }
        local_4 = 0xffffffff;
        if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_1c + -4,DAT_011e86d8);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_10);
    }
  }
  ExceptionList = local_c;
  return;
}

// ===== 00722ce0 FUN_00722ce0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00722ce0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_4050 [4];
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  uVar1 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eff6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  ExceptionList = &local_c;
  if ((param_1 != DAT_01277b08) || (param_2 != DAT_01277b0c)) {
    Adept::NetMessage::ctor_dtor(0x32);
    local_4 = 0;
    Netlib::Bitstream::vf03(0);
    if (local_4048 == 2) {
      thunk_FUN_0065d3a0(&param_1);
    }
    else {
      thunk_FUN_0065d2f0(&param_1);
    }
    if (local_4048 == 2) {
      FUN_0067a2b0(uVar1);
    }
    else {
      FUN_0067a220(uVar1);
    }
    Netlib::Bitstream::vf04();
    AK::SoundEngine::RenderAudio_dup();
    local_4._0_1_ = 1;
    FUN_0067e980(local_404c);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00631560();
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// ===== 007263c0 FUN_007263c0

void FUN_007263c0(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f47b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = DAT_01279074;
  local_28 = 0;
  local_2c = 0;
  FUN_0065d610(&local_2c,0x10);
  FUN_0065d610(&local_28,0x10);
  FUN_0065da30(&local_34,0x20);
  local_24 = 0;
  iVar3 = FUN_0048e550(local_2c);
  local_20 = 0;
  iVar4 = FUN_0048e550(local_28);
  if ((iVar3 != 0) && (iVar4 != 0)) {
    uVar5 = FUN_006fd750();
    cVar1 = FUN_008dc880(uVar5);
    if (cVar1 != '\0') {
      FUN_00720cf0();
      local_30 = local_30 & 0xffffff00;
      do {
        puVar6 = (uint *)FUN_0093f0a0(local_30);
        iVar3 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
        local_10 = (&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2];
        local_14 = iVar3;
        if ((((local_10 == *puVar6) && (iVar3 != 0)) &&
            (*(int *)(iVar3 + 0x20) == *(int *)(iVar4 + 0x20))) &&
           (*(int *)(iVar3 + 0x24) == *(int *)(iVar4 + 0x24))) {
          iVar7 = FUN_00890d70();
          cVar1 = FUN_0088e160();
          if ((cVar1 == '\0') && (iVar7 != 0)) {
            if (iVar7 < local_34) {
              local_34 = iVar7;
            }
            local_18 = std::bad_alloc::ctor_dtor(0x20);
            local_4 = 0;
            if (local_18 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = sr::WeaponAmmoChange::ctor_dtor(iVar4,iVar3,local_34);
            }
            local_4 = 0xffffffff;
            FUN_007249d0(uVar5);
          }
        }
        bVar2 = (char)local_30 + 1;
        local_30 = CONCAT31(local_30._1_3_,bVar2);
      } while (bVar2 < 4);
    }
  }
  ExceptionList = local_c;
  return;
}

// ===== 00731b30 FUN_00731b30

undefined4 FUN_00731b30(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  cVar1 = std::bad_alloc::ctor_dtor
                    (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,0,
                     (undefined4 *)(in_ECX + 0x6c),0,0,in_ECX + 0x7c);
  if (((cVar1 == '\0') ||
      (cVar1 = std::bad_alloc::ctor_dtor
                         (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,0,
                          (undefined4 *)(in_ECX + 0x70),0,0,in_ECX + 0x80), cVar1 == '\0')) ||
     (cVar1 = std::bad_alloc::ctor_dtor
                        (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,0,
                         (undefined4 *)(in_ECX + 0x74),0,0,in_ECX + 0x84), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int *)(in_ECX + 200) == 0) ||
     (cVar1 = std::bad_alloc::ctor_dtor
                        (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,0,
                         (undefined4 *)(in_ECX + 0x78),0,0,in_ECX + 0x88), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00731e50 FUN_00731e50

void FUN_00731e50(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  float fVar6;
  int *piStack_6c;
  float fStack_68;
  float fStack_64;
  undefined *puStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = DAT_0127967c;
  iVar5 = 0;
  do {
    uStack_2c = 2;
    uStack_30 = 5;
    uStack_38 = 0x731e71;
    iStack_34 = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_38 = 2;
    uStack_3c = 6;
    uStack_44 = 0x731e82;
    iStack_40 = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_44 = 3;
    uStack_48 = 1;
    uStack_50 = 0x731e93;
    iStack_4c = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_50 = 3;
    uStack_54 = 2;
    fStack_5c = 1.0572074e-38;
    fStack_58 = (float)iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    fStack_5c = 4.2039e-45;
    puStack_60 = (undefined *)0x3;
    fStack_68 = 1.0572098e-38;
    fStack_64 = (float)iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  uStack_2c = *(undefined4 *)(in_ECX[0x1b] + 4);
  uStack_30 = 0;
  iStack_34 = 0x731ed2;
  (**(code **)(*piVar4 + 0xcc))();
  iStack_34 = *(undefined4 *)(in_ECX[0x1c] + 4);
  uStack_38 = 1;
  uStack_3c = 0x731ee7;
  (**(code **)(*piVar4 + 0xcc))();
  uStack_3c = *(undefined4 *)(in_ECX[0x1d] + 4);
  iStack_40 = 2;
  uStack_44 = 0x731efc;
  (**(code **)(*piVar4 + 0xcc))();
  uStack_44 = 0;
  uStack_48 = 7;
  iStack_4c = 0x731f0c;
  (**(code **)(*piVar4 + 0xb8))();
  iStack_4c = 0;
  uStack_50 = 0xe;
  uStack_54 = 0x731f1c;
  (**(code **)(*piVar4 + 0xb8))();
  uStack_54 = 1;
// ===== 0073ff10 FUN_0073ff10

void FUN_0073ff10(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)CONCAT31(param_2._1_3_,(char)param_2[1]);
  FUN_0065d4c0(&param_2);
  iVar3 = 0;
  if ((char)param_2 != '\0') {
    iVar2 = 0;
    do {
      FUN_0065d2f0(*piVar1 + iVar2);
      FUN_0067bf50(iVar2 + 8 + *piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < (int)((uint)param_2 & 0xff));
  }
  return;
}



// ===== 00740b30 FUN_00740b30

int * FUN_00740b30(int *param_1)

{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint unaff_EDI;
  int *unaff_retaddr;
  undefined1 local_8 [4];
  int *piStack_4;
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_EDI != unaff_retaddr[1]) {
    if ((int)unaff_EDI < 1) {
      pvVar1 = (void *)*unaff_retaddr;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_retaddr = 0;
    }
    else {
      uVar3 = -(uint)((int)((ulonglong)unaff_EDI * 0x10 >> 0x20) != 0) |
              (uint)((ulonglong)unaff_EDI * 0x10);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        puVar4 = puVar2 + 1;
        *puVar2 = unaff_EDI;
        _eh_vector_constructor_iterator_
                  (puVar4,0x10,unaff_EDI,(_func_void_void_ptr *)&LAB_0045b7a0,FUN_0045b7b0);
        param_1 = piStack_4;
      }
      if (*unaff_retaddr != 0) {
        uVar3 = unaff_retaddr[1];
        if ((int)unaff_EDI < unaff_retaddr[1]) {
          uVar3 = unaff_EDI;
        }
        if (uVar3 != 0) {
          iVar5 = uVar3 << 4;
          do {
            iVar5 = iVar5 + -0x10;
            uVar3 = uVar3 - 1;
            FUN_007404f0(*unaff_retaddr + iVar5);
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*unaff_retaddr;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
        }
        param_1 = piStack_4;
      }
      *unaff_retaddr = (int)puVar4;
    }
    unaff_retaddr[1] = unaff_EDI;
  }
  if (0 < (int)unaff_EDI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 4);
  }
  return param_1;
}



// ===== 0074ad20 FUN_0074ad20

void FUN_0074ad20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  float10 fVar10;
  undefined4 local_4b4;
  wchar_t *local_4b0;
  int local_4ac;
  wchar_t *local_4a8;
  undefined1 local_4a2;
  undefined1 local_4a1;
  undefined4 *local_4a0;
  undefined4 *local_49c;
  undefined4 local_498;
  wchar_t *local_494;
  void *local_490;
  int local_48c;
  wchar_t local_488 [31];
  undefined2 local_44a;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438 [263];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e52186;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_4b4;
  uVar4 = DAT_01106d90 ^ (uint)(local_488 + -0x1c);
  ExceptionList = &local_14;
  param_1[0x1061] = 0;
  *(undefined1 *)(param_1 + 0x1062) = 0;
  if ((DAT_01278c34 != 0) && (DAT_019401c8 == 7)) {
    local_490 = (void *)0x0;
    local_48c = 0;
    local_49c = (undefined4 *)0x0;
    local_498 = 0;
    local_c = 1;
    std::bad_alloc::ctor_dtor(&local_490,&local_49c);
    param_1[0x1061] = local_48c;
    if (0 < local_48c) {
      local_4b0 = (wchar_t *)(param_1 + 0x10eb);
      local_4a8 = (wchar_t *)(-0x48a8 - (int)param_1);
      local_4ac = 0;
      local_4b4 = (undefined4 *)0x0;
      puVar7 = param_1 + 0x122a;
      puVar1 = param_1;
      do {
        wcscpy_s((wchar_t *)(puVar1 + 1),0x104,*(wchar_t **)((int)local_4b4 + (int)local_490));
        puVar1[0x106] = 1;
        local_494 = *(wchar_t **)((int)local_4b4 + (int)local_490);
        memset(local_488,0,0x40);
        wcsncpy_s(local_488,0x20,local_494,0x1f);
        local_44a = 0;
        uVar2 = FUN_00690bd0(local_488);
        *(undefined1 *)((int)puVar7 + -0x71f) = uVar2;
        iVar5 = local_4ac + (int)local_49c;
        if (iVar5 == 0) {
          local_4a0 = (undefined4 *)0x0;
        }
        else {
          local_4a0 = (undefined4 *)(iVar5 + 0x48);
        }
        *(undefined4 *)(local_4b0 + 0x22) = *local_4a0;
        *(undefined4 *)(local_4b0 + 0x24) = local_4a0[1];
        *(undefined1 *)local_4b0 = 0;
        local_494 = (wchar_t *)FUN_0068cee0(iVar5);
        fVar10 = (float10)FUN_00671f90();
// ===== 0074db80 FUN_0074db80

void FUN_0074db80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,code *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  
  cVar3 = (*param_4)(*param_2,param_2[1],*param_1,param_1[1]);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
    uVar2 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = uVar2;
  }
  cVar3 = (*param_4)(*param_3,param_3[1],*param_2,param_2[1]);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
    uVar2 = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar2;
  }
  cVar3 = (*param_4)(*param_2,param_2[1],*param_1,param_1[1]);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
    uVar2 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = uVar2;
  }
  return;
}



// ===== 00759610 FUN_00759610

void FUN_00759610(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iStack_14;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iStack_14 = 0;
  if (0 < iVar1) {
    do {
      FUN_004e70e0(iStack_14);
      iVar2 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = FUN_00480a20(iVar5);
          if (((iVar3 != 0) &&
              (uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff,
              (&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x11c))) &&
             ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
            FUN_00759580(iVar3,(&DAT_011e8cf0)[uVar4 * 2]);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < iVar1);
  }
  return;
}



// ===== 00771e70 FUN_00771e70

undefined4 FUN_00771e70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007892b0 FUN_007892b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007892b0(void)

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



// ===== 0078c6d0 FUN_0078c6d0

void FUN_0078c6d0(int *param_1)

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



// ===== 007a0ad0 FUN_007a0ad0

/* WARNING: Removing unreachable block (ram,0x007a0bb3) */
/* WARNING: Removing unreachable block (ram,0x007a0bfc) */
/* WARNING: Removing unreachable block (ram,0x007a0bb7) */
/* WARNING: Removing unreachable block (ram,0x007a0bc1) */
/* WARNING: Removing unreachable block (ram,0x007a0bce) */

void FUN_007a0ad0(uint param_1)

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
      FUN_00466680(*(undefined4 *)(in_ECX + 0x1dc),DAT_011e86d8);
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
      FUN_00466680(*(undefined4 *)(in_ECX + 0x1dc),DAT_011e86d8);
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
// ===== 007aa2e0 FUN_007aa2e0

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



// ===== 007b8ec0 FUN_007b8ec0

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
// ===== 007c5390 FUN_007c5390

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



// ===== 007c5440 FUN_007c5440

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



// ===== 007cc800 FUN_007cc800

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



// ===== 007cce90 FUN_007cce90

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



// ===== 007d6040 FUN_007d6040

void FUN_007d6040(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  FUN_007b5230(local_c);
  piVar4 = local_8;
  if (local_8 != local_4) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)local_8 + 0x15) == '\0') {
        piVar4 = (int *)local_8[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          local_8 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            local_8 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(local_8[1] + 0x15);
          piVar2 = (int *)local_8[1];
          piVar4 = local_8;
          while ((local_8 = piVar2, cVar1 == '\0' && (piVar4 == (int *)local_8[2]))) {
            cVar1 = *(char *)(local_8[1] + 0x15);
            piVar2 = (int *)local_8[1];
            piVar4 = local_8;
          }
        }
      }
      piVar4 = local_8;
      (**(code **)(*piVar3 + 0xa8))(0);
    } while (piVar4 != local_4);
  }
  return;
}



// ===== 007e0520 FUN_007e0520

void FUN_007e0520(void)

{
  if (DAT_01957c8c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c8c)(1);
  }
  DAT_01957c8c = (undefined4 *)0x0;
  return;
}



// ===== 007ebb60 FUN_007ebb60

void FUN_007ebb60(void)

{
  int in_ECX;
  
  FUN_007eb5d0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 007ed050 FUN_007ed050

void FUN_007ed050(void)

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



// ===== 007f7540 FUN_007f7540

void FUN_007f7540(void)

{
  if (DAT_01959538 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959538)(1);
  }
  DAT_01959538 = (undefined4 *)0x0;
  return;
}



// ===== 00809f00 FUN_00809f00

void FUN_00809f00(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float10 fVar15;
  float fVar16;
  undefined4 uVar17;
  float *pfVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uStack_5c;
  float fStack_58;
  int *local_4c;
  int local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 *puStack_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b3b8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x6cU;
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_4c = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_48 = (&DAT_011e8cf4)[uVar5 * 2];
  iVar11 = 0;
  if (local_48 == *(int *)(in_ECX + 0x20)) {
    piVar12 = local_4c;
  }
  else {
    piVar12 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x41) = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar12 + 0x270))(&local_24,uVar4);
  fStack_58 = 999999.0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  fStack_40 = DAT_01279cdc;
  fStack_3c = DAT_01279ce0;
// ===== 0081be40 FUN_0081be40

void FUN_0081be40(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  return;
}



// ===== 0081c3e0 FUN_0081c3e0

void FUN_0081c3e0(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  uint uStack_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5be80;
  local_10 = ExceptionList;
  uStack_40 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  local_30 = *param_3;
  iVar2 = *(int *)(in_ECX + 4);
  local_28 = param_3[1];
  local_20 = param_3[2];
  local_18 = *(undefined4 *)(param_3 + 3);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x1c;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
    }
    puVar1 = &uStack_40;
    if (0x9249249U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (*(int *)(in_ECX + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
    }
    if (uVar5 < iVar2 + param_2) {
      if (0x9249249 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (*(int *)(in_ECX + 4) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_00819e90();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_8 = 0;
      uVar4 = FUN_0081a320(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = FUN_0081c2a0(uVar4,param_2,&local_30);
      FUN_0081a320(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
// ===== 00824880 FUN_00824880

void FUN_00824880(int param_1)

{
  if (param_1 == 1) {
    std::bad_alloc::ctor_dtor(L"sr::Bot_Resurrection");
    return;
  }
  if (param_1 == 2) {
    std::bad_alloc::ctor_dtor(L"sr::State_MoveTo");
    return;
  }
  if (param_1 == 3) {
    std::bad_alloc::ctor_dtor(L"sr::Bot_Tree");
    return;
  }
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  return;
}



// ===== 00841f60 FUN_00841f60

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



// ===== 0084b720 FUN_0084b720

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
// ===== 0084d9c0 FUN_0084d9c0

void FUN_0084d9c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00850110 FUN_00850110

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



// ===== 00858370 FUN_00858370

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



// ===== 00864df0 FUN_00864df0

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



// ===== 00872f90 FUN_00872f90

void FUN_00872f90(void)

{
  int in_ECX;
  
  FUN_007fb8d0(1);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// ===== 0087b500 FUN_0087b500

void FUN_0087b500(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0087c430 FUN_0087c430

void FUN_0087c430(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_0087a580();
  puVar1 = *(undefined4 **)(in_ECX + 0xe8);
  uVar2 = *puVar1;
  FUN_0087a580();
  FUN_0087b650(**(undefined4 **)(param_1 + 4),uVar2,puVar1,param_1);
  return;
}



// ===== 00886280 FUN_00886280

void FUN_00886280(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0088a1f0 FUN_0088a1f0

void FUN_0088a1f0(int param_1)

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
  char cVar13;
  int iVar14;
  int iVar15;
  int in_ECX;
  uint uVar16;
  uint *puVar17;
  float local_e0;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar16 = *(uint *)(param_1 + 0x4f8) & 0xffff;
  iVar14 = (&DAT_011e8cf0)[uVar16 * 2];
  if ((&DAT_011e8cf4)[uVar16 * 2] != *(int *)(param_1 + 0x4f8)) {
    iVar14 = 0;
  }
  uVar16 = *(uint *)(in_ECX + 0x380) & 0xffff;
  iVar15 = (&DAT_011e8cf0)[uVar16 * 2];
  if ((&DAT_011e8cf4)[uVar16 * 2] != *(int *)(in_ECX + 0x380)) {
    iVar15 = 0;
  }
  uVar16 = *(uint *)(in_ECX + 0x3f4) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar16 * 2] == *(int *)(in_ECX + 0x3f4)) &&
       ((&DAT_011e8cf0)[uVar16 * 2] != 0)) && (iVar15 != 0)) && (iVar14 != 0)) {
    FUN_00528510(&local_70);
    FUN_004ceb80(iVar15 + 0x10);
    iVar14 = FUN_00528970();
    puVar17 = (uint *)(iVar14 + 0x10);
    iVar15 = FUN_004ce200();
    if (iVar15 != 0) {
      while( true ) {
        cVar13 = FUN_00488ca0(DAT_01279334);
// ===== 008908c0 FUN_008908c0

undefined4 FUN_008908c0(undefined4 param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61c23;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_18 = (&DAT_011e8cf0)[uVar3 * 2];
  local_14 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_14 == *(int *)(in_ECX + 0x1c)) {
    local_1c = local_18;
  }
  else {
    local_1c = 0;
  }
  if ((param_2 != '\0') &&
     (((iVar7 = local_1c + 0x488, *(int *)(local_1c + 0x488) != DAT_01277b08 ||
       (*(int *)(local_1c + 0x48c) != DAT_01277b0c)) && (iVar4 = FUN_0071ea70(uVar2), iVar4 != 0))))
  {
    local_18 = std::bad_alloc::ctor_dtor();
    local_4 = 0;
    if (local_18 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      uVar12 = 0x7fc34000000000;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 3;
      uVar5 = FUN_00611c90(local_10);
      piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor(iVar7,uVar5,uVar8,uVar9,uVar10,uVar11,uVar12);
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar6 + 0x18))(0);
    (**(code **)(*piVar6 + 8))();
  }
  uVar3 = *(uint *)(in_ECX + 0x448) & 0xffff;
  local_18 = (&DAT_011e8cf0)[uVar3 * 2];
  local_14 = (&DAT_011e8cf4)[uVar3 * 2];
  if (((local_14 == *(int *)(in_ECX + 0x448)) && (local_18 != 0)) &&
     (iVar7 = FUN_00863720(), iVar7 != 0)) {
    if (((param_2 != '\0') && (iVar4 = FUN_0071ea70(uVar2), iVar4 != 0)) &&
       ((piVar6 = (int *)FUN_0071eac0(), piVar6 != (int *)0x0 &&
        ((cVar1 = (**(code **)(*piVar6 + 0x80))(), cVar1 != '\0' &&
         (iVar4 = FUN_00441f30(), iVar4 != 0)))))) {
      uStack_20 = 0;
      local_4 = 1;
      uVar5 = FUN_004ea990();
      if (iVar7 == 1) {
        uVar5 = FUN_004ea990(1,uVar5);
      }
      else {
        uVar5 = FUN_004ea990(iVar7,uVar5);
      }
// ===== 00890b30 FUN_00890b30

uint FUN_00890b30(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_00862dd0();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 008a4cf0 FUN_008a4cf0

void FUN_008a4cf0(undefined4 *param_1,void *param_2,void *param_3)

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



// ===== 008a6850 FUN_008a6850

void FUN_008a6850(void)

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



// ===== 008a71c0 FUN_008a71c0

void FUN_008a71c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_008a6560(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 008aed10 FUN_008aed10

void FUN_008aed10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008ba230 FUN_008ba230

void FUN_008ba230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_58;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_58 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_004e70e0();
      if (iVar3 != 0) {
        iVar3 = FUN_004808c0();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)FUN_00480a20();
            cVar1 = (**(code **)(*piVar4 + 0x4c))();
            if ((((cVar1 != '\0') && (cVar1 = FUN_00488ca0(), cVar1 != '\0')) &&
                (cVar1 = FUN_0050e9b0(), cVar1 == '\0')) &&
               (((&DAT_011e8cf4)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&DAT_011e8cf0)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
              FUN_0078e900(param_2,param_3,param_4,param_5);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_58 = iStack_58 + 1;
    } while (iStack_58 < iVar2);
  }
  return;
}



// ===== 008ceb10 FUN_008ceb10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ceb10(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 1000) = *(undefined8 *)(DAT_0126deec + 0x30);
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(float *)(iVar2 + 0x348) == 0.0) {
    *(undefined4 *)(in_ECX + 0x3b4) = *(undefined4 *)(in_ECX + 0x3c0);
    *(undefined4 *)(in_ECX + 0x3b8) = *(undefined4 *)(in_ECX + 0x3c4);
    *(undefined4 *)(in_ECX + 0x3bc) = *(undefined4 *)(in_ECX + 0x3c8);
    return;
  }
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3b4) = DAT_01279318;
  *(undefined4 *)(in_ECX + 0x3b8) = DAT_0127931c;
  *(undefined4 *)(in_ECX + 0x3bc) = DAT_01279320;
  return;
}



// ===== 008d1370 FUN_008d1370

void FUN_008d1370(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x44c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x44c)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(iVar2 + 4);
  }
  *(undefined1 *)(in_ECX + 0x76) = param_2;
  *(undefined1 *)(in_ECX + 0x77) = param_3;
  *(undefined1 *)(in_ECX + 0x7c) = param_4;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  if (param_5 == 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0;
    *(uint *)(in_ECX + 0xa8) = (uint)*(ushort *)(iVar2 + 4);
    return;
  }
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_5 + 4);
  *(uint *)(in_ECX + 0xa8) = (uint)*(ushort *)(iVar2 + 4);
  return;
}



// ===== 008e9aa0 FUN_008e9aa0

void FUN_008e9aa0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStackY_ac [128];
  undefined1 local_d;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66118;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_00bbb660(uVar2);
    local_4 = 0;
    FUN_00aa48d0(&local_d,*(undefined4 *)(in_ECX + 0x38));
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x38) + 0x10);
    FUN_00ac1820();
    FUN_00619570(uVar1);
    *(undefined4 *)(in_ECX + 0x38) = 0;
    local_4 = 0xffffffff;
    FUN_00bbb6a0();
  }
  if (*(int *)(in_ECX + 0x3c) != 0) {
    FUN_00bbb660(uVar2);
    local_4 = 1;
    FUN_00aa48d0(&local_d,*(undefined4 *)(in_ECX + 0x3c));
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x10);
    FUN_00ac1820();
    FUN_00619570(uVar1);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    local_4 = 0xffffffff;
    FUN_00bbb6a0();
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    FUN_00bbb660(uVar2);
    local_4 = 2;
    FUN_00aa48d0(&local_d,*(undefined4 *)(in_ECX + 0x40));
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x40) + 0x10);
    FUN_00ac1820();
    FUN_00619570(uVar1);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    local_4 = 0xffffffff;
    FUN_00bbb6a0();
  }
  ExceptionList = local_c;
  return;
}



// ===== 008ea6b0 FUN_008ea6b0

void FUN_008ea6b0(int *param_1,undefined4 param_2)

{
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
  
  FUN_0052ed30(param_1,param_2);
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
  (**(code **)(*param_1 + 0x1c))(&local_40,0x30);
  return;
}



// ===== 008efcb0 FUN_008efcb0

void FUN_008efcb0(undefined4 param_1,int param_2)

{
  int *in_ECX;
  uint uVar1;
  
  in_ECX[0x4c] = in_ECX[0x4c] + (uint)(param_2 == 0x30) * 2 + -1;
  uVar1 = (in_ECX[0x4c] < 1) - 1 & 0x30;
  if (in_ECX[0x43] != uVar1) {
    (**(code **)(*in_ECX + 0x94))(uVar1);
  }
  return;
}



// ===== 008fe2e0 FUN_008fe2e0

void FUN_008fe2e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 008ff990 FUN_008ff990

void FUN_008ff990(int param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xb8); puVar1 = puVar1 + 1) {
    piVar2 = (int *)*puVar1;
    if (*piVar2 == param_1) goto LAB_008ff9b4;
  }
  piVar2 = (int *)0x0;
LAB_008ff9b4:
  piVar2[8] = *param_2;
  piVar2[9] = param_2[1];
  piVar2[10] = param_2[2];
  piVar2[0xb] = param_2[3];
  piVar2[0xc] = *param_3;
  piVar2[0xd] = param_3[1];
  piVar2[0xe] = param_3[2];
  piVar2[0xf] = param_3[3];
  piVar2[0x10] = *param_4;
  piVar2[0x11] = param_4[1];
  piVar2[0x12] = param_4[2];
  piVar2[0x13] = param_4[3];
  return;
}



// ===== 0090e5d0 FUN_0090e5d0

void FUN_0090e5d0(float param_1,float param_2,float *param_3)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)_CIcos();
  fVar2 = (float10)_CIsin();
  *param_3 = (param_1 * (float)fVar1 - param_2 * (float)fVar2) * *(float *)(in_ECX + 0x10);
  param_3[1] = ((float)fVar1 * param_2 + (float)fVar2 * param_1) * *(float *)(in_ECX + 0x14);
  return;
}



// ===== 0090e640 FUN_0090e640

void FUN_0090e640(float *param_1)

{
  int in_ECX;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_8 = *(float *)(in_ECX + 0x10);
  local_4 = *(float *)(in_ECX + 0x14);
  FUN_0079d120(&local_10);
  if (*(char *)(DAT_01942c18 + 0x24) == '\0') {
    local_8 = *(float *)(in_ECX + 0x180);
    local_4 = *(float *)(in_ECX + 0x184);
    local_10 = *(float *)(*(int *)(in_ECX + 0x18) + 0x474) * 0.5 - (640.0 - local_10);
    local_c = *(float *)(*(int *)(in_ECX + 0x18) + 0x478) * 0.5 - (360.0 - local_c);
  }
  else {
    local_8 = *(float *)(in_ECX + 0x180) * local_8;
    local_4 = *(float *)(in_ECX + 0x184) * local_4;
  }
  *param_1 = local_8 + local_10;
  param_1[1] = local_4 + local_c;
  return;
}



// ===== 009177a0 FUN_009177a0

void FUN_009177a0(void)

{
  FUN_00917200();
  return;
}



// ===== 00919800 FUN_00919800

void FUN_00919800(void)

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



// ===== 00936f30 FUN_00936f30

void FUN_00936f30(void)

{
  int iVar1;
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    iVar1 = FUN_00410520();
    if (iVar1 != 0) {
      FUN_004e5050();
      *(undefined4 *)(in_ECX + 0xec) = 0;
    }
  }
  return;
}



// ===== 00940370 FUN_00940370

void FUN_00940370(undefined4 param_1,int param_2,char param_3)

{
  char cVar1;
  
  if (param_3 == '\0') {
    cVar1 = FUN_00940320();
    if (cVar1 != '\0') {
      FUN_008c3740(0);
      if (param_2 != 0) {
        FUN_008c3740(0);
      }
    }
  }
  return;
}



// ===== 00940e80 FUN_00940e80

undefined4 FUN_00940e80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x870) <= param_1)) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8);
      uVar5 = *(uint *)(iVar2 + iVar6 * 4) & 0xffff;
      iVar3 = (&DAT_011e8cf0)[uVar5 * 2];
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(iVar2 + iVar6 * 4)) && (iVar3 != 0)) {
        if ((&DAT_011e8cf4)[(*(uint *)(iVar3 + 0x1c) & 0xffff) * 2] == *(int *)(iVar3 + 0x1c)) {
          uVar4 = FUN_004ea990();
          return uVar4;
        }
        uVar4 = FUN_004ea990();
        return uVar4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return 0;
}



// ===== 0095baa0 FUN_0095baa0

void FUN_0095baa0(void)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x354) + iVar2) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x354) + iVar2)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    }
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x35c) + iVar2) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x35c) + iVar2)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    }
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x7fc) + iVar2) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x7fc) + iVar2)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x2c);
  iVar2 = *(int *)(in_ECX + 0x7f8);
  if (iVar2 != 0) {
    FUN_004ba6b0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  if (*(undefined4 **)(in_ECX + 0x660) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x660))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x664) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x664))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x65c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x65c))(1);
  }
  return;
}



// ===== 009608a0 FUN_009608a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009608a0(int param_1,float param_2)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar2 = *(uint *)(param_1 + 0x5c8) & 0xffff;
  fVar6 = (float)(&DAT_011e8cf0)[uVar2 * 2];
  local_64 = (float)(&DAT_011e8cf4)[uVar2 * 2];
  if ((local_64 == *(float *)(param_1 + 0x5c8)) && (fVar6 != 0.0)) {
    if ((_DAT_0195a10c & 1) == 0) {
      _DAT_0195a10c = _DAT_0195a10c | 1;
      DAT_0195a100 = 0.0;
      DAT_0195a104 = 0.0;
      DAT_0195a108 = 0.0;
    }
    if (((*(float *)(in_ECX + 0x3dc) != DAT_0195a100) ||
        (*(float *)(in_ECX + 0x3e0) != DAT_0195a104)) ||
       (*(float *)(in_ECX + 0x3e4) != DAT_0195a108)) {
      if ((_DAT_012779a0 & 1) == 0) {
        _DAT_012779a0 = _DAT_012779a0 | 1;
        DAT_01277994 = 0;
        DAT_01277998 = 0;
        DAT_0127799c = 0;
      }
      local_84 = *(float *)(in_ECX + 0x3e0);
      local_88 = *(float *)(in_ECX + 0x3bc);
      local_68 = fVar6;
      FUN_00bc22f0(&local_7c,&local_88,&local_84);
      local_78 = *(float *)(in_ECX + 0x3dc);
      local_74 = *(undefined4 *)(in_ECX + 0x3b8);
      FUN_00bc22f0(&local_80,&local_74,&local_78);
      FUN_007b0000(local_70,local_6c);
      fVar4 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(4,in_ECX + 0x80);
      fVar5 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(4,in_ECX + 0x80);
      local_84 = (float)(fVar5 + fVar5);
      fVar5 = (float10)FUN_0089f180(fStack_90,in_ECX + 0x3f0,in_ECX + 0x3f4,
                                    *(undefined4 *)((int)fVar6 + 0x24),
                                    *(undefined4 *)((int)fVar6 + 0x20),0x3f7d70a4,param_2);
      local_88 = (float)fVar5;
      local_78 = fStack_90 * local_84 * local_88;
      if (-0.0 - local_80 <= local_78) {
        if (local_80 < local_78) {
          local_78 = local_80;
        }
      }
      else {
        local_78 = -0.0 - local_80;
      }
      fVar5 = (float10)FUN_0089f180((float)(fVar4 * (float10)4.0),in_ECX + 1000,in_ECX + 0x3ec,
                                    *(undefined4 *)((int)fVar6 + 0x1c),
                                    *(undefined4 *)((int)fVar6 + 0x18),0x3f7d70a4,param_2);
      local_84 = (float)fVar5;
// ===== 009781c0 FUN_009781c0

void FUN_009781c0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  uint local_48 [3];
  undefined4 local_3c;
  int local_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bb18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Netlib::Bitstream::ctor_dtor(0x9e,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  local_48[0] = 0x1010;
  FUN_0065d700(local_48,0x20);
  uVar2 = 0;
  do {
    local_48[0] = (uint)*(ushort *)((int)in_ECX + uVar2 * 2);
    FUN_0065d660(local_48,0x10);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x32);
  puVar3 = (ushort *)(in_ECX + 0x19);
  iVar1 = 9;
  do {
    local_48[0] = (uint)*puVar3;
    FUN_0065d660(local_48,0x10);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (ushort *)((int)in_ECX + 0x76);
  iVar1 = 4;
  do {
    local_48[0] = (uint)*puVar3;
    FUN_0065d660(local_48,0x10);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  Netlib::Bitstream::vf04();
  FUN_00661100(local_2c + 7U >> 3,local_3c);
  *(undefined1 *)(in_ECX + 0xe3) = 0;
  *(undefined1 *)((int)in_ECX + 0x38d) = 1;
  puVar4 = (undefined4 *)((int)in_ECX + 0x7e);
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *in_ECX;
    in_ECX = in_ECX + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)in_ECX;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 009797b0 FUN_009797b0

void FUN_009797b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *in_ECX = 4;
  local_c = in_ECX[0x65];
  local_8 = in_ECX[0x66];
  local_4 = in_ECX[0x67];
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  FUN_00978f70(&local_c,param_1,param_2,uVar1);
  FUN_00bc8190();
  return;
}



// ===== 0097b520 FUN_0097b520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0097b520(float param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *in_ECX;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  fVar6 = in_ECX[0x28];
  if (fVar6 == 0.0) {
    return 0;
  }
  if (fVar6 == 1.4013e-45) {
    fVar6 = in_ECX[0xb] * param_1 + *in_ECX;
    *in_ECX = fVar6;
    if (1.0 <= fVar6) {
      in_ECX[0x28] = 2.8026e-45;
      *in_ECX = 1.0;
    }
  }
  else if ((fVar6 == 4.2039e-45) &&
          (fVar6 = *in_ECX - in_ECX[0xc] * param_1, *in_ECX = fVar6, fVar6 <= 0.0)) {
    *in_ECX = 0.0;
    return 0;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_bc = DAT_012779b0;
  local_c0 = DAT_012779ac;
  local_c4 = DAT_012779a8;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
// ===== 0097c9e0 FUN_0097c9e0

void FUN_0097c9e0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 5) = *(undefined1 *)((int)param_1 + 5);
  *in_ECX = *param_1;
  *(undefined1 *)((int)in_ECX + 6) = *(undefined1 *)((int)param_1 + 6);
  *(undefined1 *)((int)in_ECX + 7) = *(undefined1 *)((int)param_1 + 7);
  *(undefined1 *)(in_ECX + 2) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((int)in_ECX + 9) = *(undefined1 *)((int)param_1 + 9);
  *(undefined1 *)((int)in_ECX + 10) = *(undefined1 *)((int)param_1 + 10);
  *(undefined1 *)((int)in_ECX + 0xb) = *(undefined1 *)((int)param_1 + 0xb);
  *(undefined1 *)(in_ECX + 3) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)((int)in_ECX + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined1 *)((int)in_ECX + 0xe) = *(undefined1 *)((int)param_1 + 0xe);
  return;
}



// ===== 0097dab0 FUN_0097dab0

undefined4 FUN_0097dab0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 00987330 FUN_00987330

void FUN_00987330(void)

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
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0098a300 FUN_0098a300

void FUN_0098a300(undefined4 param_1)

{
  (*(code *)PTR_ctor_dtor_01106db0)(param_1,0);
  return;
}



// ===== 0098cef0 FUN_0098cef0

char FUN_0098cef0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = '\0';
  FUN_0098c920();
  FUN_009a7170();
  DAT_0195ae48 = FUN_0098f190();
  FUN_0098f1d0();
  if (DAT_0195ae2c == 0) {
    DAT_0195ae2c = FUN_009a70c0();
    if (DAT_0195ae2c != 0) {
      iVar2 = FUN_009a6f10();
      if (iVar2 == 1) goto LAB_0098cf3d;
    }
  }
  else {
LAB_0098cf3d:
    iVar2 = FUN_009a5fe0(0x14d,0x14d,1,0xff);
    if (iVar2 == 1) {
      if (DAT_0195ae4c == 0) {
        iVar2 = FUN_009c7590(0x1a4,DAT_01106dd0);
        if (iVar2 == 0) {
          DAT_0195ae4c = 0;
        }
        else {
          DAT_0195ae4c = FUN_009a4530();
          if (DAT_0195ae4c != 0) {
            iVar2 = FUN_009a5bb0();
            if (iVar2 == 1) goto LAB_0098cfa8;
          }
        }
      }
      else {
LAB_0098cfa8:
        if (DAT_0195ae50 == 0) {
          iVar2 = FUN_009c7590(0x68,DAT_01106dd0);
          if (iVar2 == 0) {
            DAT_0195ae50 = 0;
          }
          else {
            DAT_0195ae50 = FUN_0098c740();
            if (DAT_0195ae50 != 0) {
              iVar2 = FUN_00993e10();
              if (iVar2 == 1) goto LAB_0098cfed;
            }
          }
        }
        else {
LAB_0098cfed:
          if (DAT_0195ae3c == 0) {
            iVar2 = FUN_009c7590(0x110,DAT_01106dd0);
            if (iVar2 == 0) {
              DAT_0195ae3c = 0;
            }
            else {
              DAT_0195ae3c = FUN_009976a0();
              if (DAT_0195ae3c != 0) {
                iVar2 = FUN_00999e10();
                if (iVar2 == 1) goto LAB_0098d035;
              }
            }
          }
          else {
LAB_0098d035:
            if (DAT_0195ae54 == 0) {
              iVar2 = FUN_009c7590(0x3c,DAT_01106dd0);
              if (iVar2 == 0) {
                DAT_0195ae54 = 0;
              }
              else {
                DAT_0195ae54 = w_InitializeCriticalSection();
                if (DAT_0195ae54 != 0) {
                  iVar2 = FUN_00995670();
                  if (iVar2 == 1) goto LAB_0098d079;
                }
// ===== 00991db0 FUN_00991db0

undefined4 FUN_00991db0(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  undefined4 *local_4;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if (((((*(uint *)(iVar3 + 0x14) & 0xff000) != 0x3000) || (param_3 != '\0')) &&
        ((param_1 == 0 || (param_1 == *(int *)(iVar2 + 0x34))))) &&
       ((cVar5 = FUN_00991060(iVar3,param_2), cVar5 == '\0' && (*(int *)(iVar3 + 0x14) != 0x50100)))
       ) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    }
  }
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
    iVar2 = puVar4[2];
    iVar3 = *(int *)(iVar2 + 8);
    if (((((*(uint *)(iVar3 + 0x14) & 0xff000) == 0x3000) && (param_3 == '\0')) ||
        ((param_1 != 0 && (param_1 != *(int *)(iVar2 + 0x34))))) ||
       ((cVar5 = FUN_00991060(iVar3,param_2), cVar5 != '\0' || (*(int *)(iVar3 + 0x14) == 0x50100)))
       ) {
      puVar1 = (undefined4 *)*puVar4;
      local_4 = puVar4;
    }
    else {
      FUN_009908a0(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
      puVar1 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar1;
      }
      else {
        *local_4 = puVar1;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = local_4;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar4;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
  }
  return 1;
}



// ===== 009928f0 FUN_009928f0

int FUN_009928f0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 4);
  uVar4 = *(uint *)(iVar2 + 4 + iVar1 * 8);
  uVar3 = *(uint *)(in_ECX + 0x10);
  if (uVar3 < uVar4) {
    *param_1 = uVar4 - uVar3;
    return *(int *)(iVar2 + iVar1 * 8) + uVar3;
  }
  uVar4 = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((uint)(*(int *)(in_ECX + 8) - iVar2 >> 3) <= uVar4) {
    uVar4 = 0;
  }
  *(uint *)(in_ECX + 0xc) = uVar4;
  *param_1 = *(int *)(iVar2 + 4 + uVar4 * 8);
  return *(int *)(iVar2 + uVar4 * 8);
}



// ===== 00995460 FUN_00995460

void FUN_00995460(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00995280();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
  }
  return;
}



// ===== 00997310 FUN_00997310

undefined4 FUN_00997310(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x24), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 00999580 FUN_00999580

undefined4 FUN_00999580(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00998ba0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),puVar2);
      }
    }
    if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// ===== 0099b940 FUN_0099b940

undefined4 FUN_0099b940(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_1) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x80) == param_2)))) {
      FUN_009bd7f0(param_3);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// ===== 0099d5c0 FUN_0099d5c0

undefined4 FUN_0099d5c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      *(undefined4 *)(piVar2[1] + 4) = param_2;
      return 1;
    }
  }
  return 0x14;
}



// ===== 0099dea0 FUN_0099dea0

void FUN_0099dea0(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  float10 fVar9;
  undefined4 uVar10;
  int *piStack_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  int *piStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  int *piStack_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int *piStack_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  piVar5 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar5 != piVar1) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 2;
    } while (piVar5 != piVar1);
    if ((piVar5 != piVar1) && (piVar5 + 1 != (int *)0x0)) {
      local_5c = 4;
      local_24 = 4;
      local_8 = 4;
      local_40 = 4;
      local_6c = 9.18369e-41;
      local_58 = 1;
      local_34 = 0x20002;
      local_20 = 0;
      local_18 = 3.67343e-40;
      local_4 = 0;
      local_50 = 7.34685e-40;
      local_3c = 1;
      local_68 = 0.0;
      local_30 = 0;
      local_14 = 0.0;
      local_4c = 0.0;
      local_64 = 0.0;
      local_2c = 0;
      local_10 = 0.0;
      local_48 = 0.0;
      iVar2 = piVar5[1];
      iVar3 = *(int *)(iVar2 + 8);
      FUN_0099d050(param_1,iVar3,param_2);
      local_60 = 0;
      if (param_3 == '\0') {
        puVar6 = (undefined4 *)FUN_0099d9f0(iVar3,param_2);
        if (puVar6 == (undefined4 *)0x0) {
          local_60 = *(undefined4 *)(iVar2 + 4);
// ===== 0099f8c0 FUN_0099f8c0

void FUN_0099f8c0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f633a4;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[1] = 0;
  return;
}



// ===== 009a3170 FUN_009a3170

undefined4 * FUN_009a3170(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x10c);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 1;
}



// ===== 009a3440 FUN_009a3440

long * FUN_009a3440(int param_1,int param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = (uint)(param_2 + param_1) % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a347b:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0x10);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      plVar2[2] = param_2;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 3;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) {
      if (puVar1 + 3 != (long *)0x0) {
        return puVar1 + 3;
      }
      goto LAB_009a347b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009a6c40 FUN_009a6c40

void FUN_009a6c40(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633f4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009a8830 FUN_009a8830

undefined4 FUN_009a8830(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) & 1;
  return *(undefined4 *)(in_ECX + 0x34);
}



// ===== 009a8950 FUN_009a8950

void FUN_009a8950(int param_1)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x90)) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  return;
}



// ===== 009a9970 FUN_009a9970

void FUN_009a9970(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009a997b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 4) + 4))();
  return;
}



// ===== 009b23e0 FUN_009b23e0

int FUN_009b23e0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  uint uVar7;
  uint local_c;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar5 = FUN_009bb160(&param_1,&param_2,0);
  if (iVar5 == 1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar1 != 0) {
      iVar5 = FUN_009aba50(uVar1);
      if (iVar5 != 1) {
        return iVar5;
      }
      uVar7 = 0;
      iVar5 = 1;
      if (uVar1 != 0) {
        do {
          uVar2 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar5 = (**(code **)(*in_ECX + 0x58))(uVar2);
          if (iVar5 != 1) goto LAB_009b256c;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
    }
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    local_c = 0;
    if (uVar1 != 0) {
      do {
        piVar6 = (int *)FUN_009c0d80(*param_1);
        if (piVar6 == (int *)0x0) {
          iVar5 = 2;
          break;
        }
        FUN_009c0f60(in_ECX);
        iVar5 = FUN_009c10c0(&param_1,&param_2);
        if (iVar5 != 1) {
          (**(code **)(*piVar6 + 8))();
          break;
        }
        uVar7 = in_ECX[0x2d] - in_ECX[0x2c] >> 2;
        if (((uint)in_ECX[0x2b] <= uVar7) &&
           ((cVar4 = FUN_009b1f30(8), cVar4 == '\0' || ((uint)in_ECX[0x2b] <= uVar7)))) {
LAB_009b2560:
          iVar5 = 2;
          (**(code **)(*piVar6 + 8))();
          break;
        }
        puVar3 = (undefined4 *)in_ECX[0x2d];
        in_ECX[0x2d] = (int)(puVar3 + 1);
        if (puVar3 == (undefined4 *)0x0) goto LAB_009b2560;
        *puVar3 = piVar6;
        local_c = local_c + 1;
      } while (local_c < uVar1);
    }
  }
LAB_009b256c:
  if ((param_2 != 0) && (iVar5 == 1)) {
    iVar5 = 2;
  }
  return iVar5;
}


// ===== 009b3110 FUN_009b3110

bool FUN_009b3110(void)

{
  int in_ECX;
  
  return in_ECX == DAT_0195af50;
}



// ===== 009ba770 FUN_009ba770

ushort FUN_009ba770(float param_1)

{
  float fVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  int in_ECX;
  
  uVar3 = FUN_009ba2e0();
  if ((char)uVar3 == '\0') {
    return uVar3 & 0xff00;
  }
  iVar2 = *(int *)(in_ECX + 0x20);
  fVar1 = *(float *)(iVar2 + 8);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 8) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 8) = param_1;
  return CONCAT11(bVar4,1);
}



// ===== 009bb810 FUN_009bb810

void FUN_009bb810(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0xad) & 0x10) == 0) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 0x10;
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x68))(*(undefined4 *)(in_ECX + 0x80),1,0);
  }
  return;
}



// ===== 009bc970 FUN_009bc970

void FUN_009bc970(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if (*(int *)(in_ECX + 0x110) != 0) {
    if ((*(uint *)(*(int *)(in_ECX + 0x110) + 0x1c) >> 1 & 1) != 0) {
      puVar1 = (undefined4 *)FUN_009b6e30();
      puVar1[1] = 0;
      *puVar1 = 0;
    }
    FUN_0099f300(*(undefined4 *)(in_ECX + 0x110),in_ECX);
    FUN_0099f070(*(undefined4 *)(in_ECX + 0x110));
    *(undefined4 *)(in_ECX + 0x110) = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0xffffffff;
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
    w_EnterCriticalSection(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return;
}



// ===== 009c2e30 FUN_009c2e30

void FUN_009c2e30(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x9c))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c2f80 FUN_009c2f80

void FUN_009c2f80(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa0))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c8e00 FUN_009c8e00

void FUN_009c8e00(void)

{
  DAT_0195afe4 = DAT_0195afe4 + 1;
  return;
}



// ===== 009cb480 FUN_009cb480

undefined4 FUN_009cb480(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009cf500 FUN_009cf500

undefined4 FUN_009cf500(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = param_1;
  if (param_1 == 3) {
    *(undefined4 *)(in_ECX + 0x10) = 2;
    return 1;
  }
  if (param_1 == 0x3f) {
    *(undefined4 *)(in_ECX + 0x10) = 6;
    return 1;
  }
  if (param_1 == 0x63f) {
    *(undefined4 *)(in_ECX + 0x10) = 8;
    return 1;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return 2;
}



// ===== 009cf560 FUN_009cf560

void FUN_009cf560(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 009d17f0 FUN_009d17f0

void FUN_009d17f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        local_c = puVar1[2];
        local_8 = puVar1[3];
        local_4 = puVar1[4];
        FUN_00994de0(*puVar1,&local_c);
        puVar1 = puVar1 + 5;
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 10));
    }
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// ===== 009d22a0 FUN_009d22a0

undefined4 FUN_009d22a0(uint *param_1)

{
  DWORD DVar1;
  int in_ECX;
  uint uVar2;
  
  DVar1 = GetTickCount();
  if (DVar1 < *(uint *)(in_ECX + 0x1c)) {
    *param_1 = 1;
    *(DWORD *)(in_ECX + 0x1c) = DVar1;
    return 1;
  }
  uVar2 = (DVar1 - *(uint *)(in_ECX + 0x1c)) / 0x15;
  *param_1 = uVar2;
  if (uVar2 != 0) {
    *(DWORD *)(in_ECX + 0x1c) = DVar1;
  }
  return 1;
}



// ===== 009d2b90 FUN_009d2b90

int FUN_009d2b90(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  int iStack_14;
  uint local_10;
  
  local_10 = (uint)*(ushort *)(param_1 + 2);
  iVar6 = local_10 + 3;
  bVar5 = false;
  FUN_009d4720((float)*(int *)(*(int *)(in_ECX + 0x68) + 8));
  uVar7 = (**(code **)(**(int **)(in_ECX + 0x6c) + 0x20))();
  do {
    if (*(short *)(in_ECX + 0x2e) == 0) {
      if (*(char *)(in_ECX + 0x70) != '\0') {
        *(undefined2 *)((int)param_1 + 6) = 0;
        return 0x11;
      }
      *(undefined2 *)(in_ECX + 0x30) = 0x400;
      iVar8 = (**(code **)(**(int **)(in_ECX + 8) + 4))(in_ECX + 0x28);
      if (iVar8 != 0x2d) {
        if (iVar8 != 0x11) {
          return iVar8;
        }
        *(undefined1 *)(in_ECX + 0x70) = 1;
      }
    }
    piVar1 = (int *)(in_ECX + 0x48);
    if (*(int *)(in_ECX + 0x48) == 0) {
      iVar8 = FUN_009c7f70(*(undefined2 *)(in_ECX + 0x2c));
      *piVar1 = iVar8;
      if (iVar8 == 0) {
        return 0x34;
      }
      *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(in_ECX + 0x2c);
      *(undefined2 *)(in_ECX + 0x4e) = 0;
      *(short *)(in_ECX + 0x50) = (short)((iVar6 >> 2) << 2);
      if (*(char *)(in_ECX + 0x71) == '\0') {
        uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x6c) + 0xd4);
        FUN_009d26e0(piVar1,uVar4);
        *(undefined4 *)(in_ECX + 0x1c) = uVar4;
        *(undefined1 *)(in_ECX + 0x71) = 1;
      }
    }
    if (uVar7 != 0xffffffff) {
      local_10 = uVar7;
    }
    iVar8 = *(int *)(in_ECX + 0x20);
    sVar3 = *(short *)(in_ECX + 0x2e);
    puVar2 = (undefined4 *)(in_ECX + 0x28);
    iStack_14 = FUN_009d3980(puVar2,piVar1,local_10 & 0xffff);
    FUN_009d2a20(puVar2,piVar1,iVar8,sVar3 - *(short *)(in_ECX + 0x2e));
    if ((*(int *)(in_ECX + 0x38) != -1) && (!bVar5)) {
      *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x38);
      *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x3c);
      *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x44);
      *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x38) + iVar8;
      bVar5 = true;
    }
    *(float *)(in_ECX + 0x5c) =
         *(float *)(*(int *)(in_ECX + 0xc) + 0x10) / *(float *)(in_ECX + 0x14);
    if (*(short *)(in_ECX + 0x2e) == 0) {
      (**(code **)(**(int **)(in_ECX + 8) + 8))(puVar2);
      *puVar2 = 0;
      *(undefined2 *)(in_ECX + 0x2e) = 0;
      *(undefined2 *)(in_ECX + 0x30) = 0;
      *(undefined2 *)(in_ECX + 0x32) = 0;
      *(undefined4 *)(in_ECX + 0x34) = 0;
      *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x3c) = 0x3f800000;
// ===== 009db380 FUN_009db380

int FUN_009db380(void)

{
  char cVar1;
  int *in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x25));
  cVar1 = (**(code **)(*in_ECX + 0x2c))();
  if ((cVar1 == '\0') ||
     (((in_ECX[0x22] & 0x20U) != 0 &&
      ((*(char *)(in_ECX[0x1a] + 0x84) == '\0' || ((char)in_ECX[0x22] < '\0')))))) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x25));
    return 0;
  }
  return in_ECX[0x2c] + in_ECX[0x2b];
}



// ===== 009e1320 FUN_009e1320

void FUN_009e1320(int *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    (**(code **)(*param_1 + 4))(*(int *)(in_ECX + 0x18));
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  return;
}



// ===== 009f53b0 FUN_009f53b0

undefined1 FUN_009f53b0(int param_1)

{
  undefined1 uVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  uVar1 = *(undefined1 *)(param_1 + 0x5c + (int)in_ECX);
  (**(code **)(*in_ECX + 0x18))();
  return uVar1;
}



// ===== 00a4da60 FUN_00a4da60

void FUN_00a4da60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] & 0x80000000) == 0) {
    iVar1 = in_ECX[2];
    uVar2 = *in_ECX;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(uVar2,(iVar1 * 2 + 2) * 8,0x15);
  }
  return;
}



// ===== 00a5a8f0 FUN_00a5a8f0

int FUN_00a5a8f0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 0x38;
}



// ===== 00a709c0 FUN_00a709c0

int FUN_00a709c0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int local_2c;
  
  puVar1 = (undefined4 *)((param_3 % 3) * 0x10 + param_1);
  iVar6 = 3;
  *param_4 = *puVar1;
  local_2c = 3;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  iVar3 = ((param_3 + 1) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[4] = *(undefined4 *)(iVar3 + param_1);
  param_4[5] = *(undefined4 *)(iVar4 + 4);
  param_4[6] = *(undefined4 *)(iVar4 + 8);
  param_4[7] = *(undefined4 *)(iVar4 + 0xc);
  iVar3 = ((param_3 + 2) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[8] = *(undefined4 *)(iVar3 + param_1);
  param_4[9] = *(undefined4 *)(iVar4 + 4);
  param_4[10] = *(undefined4 *)(iVar4 + 8);
  param_4[0xb] = *(undefined4 *)(iVar4 + 0xc);
  pfVar2 = (float *)(param_2 + 8);
  pfVar7 = (float *)(param_4 + 0xc);
  do {
    iVar3 = 0;
    pfVar5 = (float *)(param_4 + 2);
    do {
      pfVar8 = pfVar7;
      if ((*pfVar5 - *pfVar2) * (*pfVar5 - *pfVar2) +
          (pfVar5[-1] - pfVar2[-1]) * (pfVar5[-1] - pfVar2[-1]) +
          (pfVar5[-2] - pfVar2[-2]) * (pfVar5[-2] - pfVar2[-2]) == 0.0) goto LAB_00a70ae1;
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 4;
    } while (iVar3 < 2);
    *pfVar7 = pfVar2[-2];
    iVar6 = iVar6 + 1;
    pfVar8 = pfVar7 + 4;
    pfVar7[1] = pfVar2[-1];
    pfVar7[2] = *pfVar2;
    pfVar7[3] = pfVar2[1];
LAB_00a70ae1:
    pfVar2 = pfVar2 + 4;
    local_2c = local_2c + -1;
    pfVar7 = pfVar8;
    if (local_2c == 0) {
      return iVar6;
    }
  } while( true );
}



// ===== 00a818a0 FUN_00a818a0

void FUN_00a818a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 *param_8,
                 undefined4 param_9,undefined4 *param_10,undefined4 param_11)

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
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[2] = param_3;
  in_ECX[1] = param_2;
  in_ECX[4] = param_5;
  in_ECX[3] = param_4;
  in_ECX[6] = param_9;
  in_ECX[5] = param_7;
  uVar1 = param_6[1];
  uVar2 = param_6[2];
  uVar3 = param_6[3];
  uVar4 = param_6[4];
  uVar5 = param_6[5];
  uVar6 = param_6[6];
  uVar7 = param_6[7];
  uVar8 = param_6[8];
  uVar9 = param_6[9];
  uVar10 = param_6[10];
  uVar11 = param_6[0xb];
  uVar12 = param_6[0xc];
  uVar13 = param_6[0xd];
  uVar14 = param_6[0xe];
  uVar15 = param_6[0xf];
  in_ECX[8] = *param_6;
  in_ECX[9] = uVar1;
  in_ECX[10] = uVar2;
  in_ECX[0xb] = uVar3;
  in_ECX[0xc] = uVar4;
  in_ECX[0xd] = uVar5;
  in_ECX[0xe] = uVar6;
  in_ECX[0xf] = uVar7;
  in_ECX[0x10] = uVar8;
  in_ECX[0x11] = uVar9;
  in_ECX[0x12] = uVar10;
  in_ECX[0x13] = uVar11;
  in_ECX[0x14] = uVar12;
  in_ECX[0x15] = uVar13;
  in_ECX[0x16] = uVar14;
  in_ECX[0x17] = uVar15;
  in_ECX[0x18] = *param_8;
  in_ECX[0x19] = param_8[1];
  in_ECX[0x1a] = param_8[2];
  in_ECX[0x1b] = param_8[3];
  in_ECX[0x1c] = *param_10;
  in_ECX[0x1d] = param_10[1];
  in_ECX[0x1e] = param_10[2];
  uVar1 = param_10[3];
  in_ECX[0x2c] = param_11;
  in_ECX[0x1f] = uVar1;
  in_ECX[0x2d] = 0x3c23d70a;
  in_ECX[0x20] = param_11;
  in_ECX[0x21] = param_11;
  in_ECX[0x22] = param_11;
  in_ECX[0x23] = param_11;
  in_ECX[0x24] = (float)in_ECX[0x20] + (float)in_ECX[0x18];
  in_ECX[0x25] = (float)in_ECX[0x21] + (float)in_ECX[0x19];
  in_ECX[0x26] = (float)in_ECX[0x22] + (float)in_ECX[0x1a];
  in_ECX[0x27] = (float)in_ECX[0x23] + (float)in_ECX[0x1b];
// ===== 00a940b0 FUN_00a940b0

char * FUN_00a940b0(undefined4 param_1)

{
  switch(param_1) {
  default:
    return "unknown";
  case 1:
    return "HK_SHAPE_CONVEX";
  case 2:
    return "HK_SHAPE_COLLECTION";
  case 3:
    return "HK_SHAPE_SPHERE";
  case 4:
    return "HK_SHAPE_CYLINDER";
  case 5:
    return "HK_SHAPE_TRIANGLE";
  case 6:
    return "HK_SHAPE_BOX";
  case 7:
    return "HK_SHAPE_CAPSULE";
  case 8:
    return "HK_SHAPE_CONVEX_VERTICES";
  case 9:
    return "HK_SHAPE_PACKED_CONVEX_VERTICES";
  case 10:
    return "HK_SHAPE_LIST";
  case 0xb:
    return "HK_SHAPE_MOPP_EMBEDDED";
  case 0xc:
    return "HK_SHAPE_CONVEX_TRANSLATE";
  case 0xd:
    return "HK_SHAPE_CONVEX_TRANSFORM";
  case 0xf:
    return "HK_SHAPE_CONVEX_PIECE";
  case 0x10:
    return "HK_SHAPE_MULTI_SPHERE";
  case 0x11:
    return "HK_SHAPE_CONVEX_LIST";
  case 0x12:
    return "HK_SHAPE_TRIANGLE_COLLECTION";
  case 0x13:
    return "HK_SHAPE_BV_TREE";
  case 0x14:
    return "HK_SHAPE_MULTI_RAY";
  case 0x15:
    return "HK_SHAPE_HEIGHT_FIELD";
  case 0x16:
    return "HK_SHAPE_SAMPLED_HEIGHT_FIELD";
  case 0x17:
    return "HK_SHAPE_TRI_PATCH";
  case 0x18:
    return "HK_SHAPE_SPHERE_REP";
  case 0x19:
    return "HK_SHAPE_BV";
  case 0x1a:
    return "HK_SHAPE_PLANE";
  case 0x1b:
    return "HK_SHAPE_MOPP";
  case 0x1c:
    return "HK_SHAPE_TRANSFORM";
  case 0x1d:
    return "HK_SHAPE_PHANTOM_CALLBACK";
  case 0x1e:
    return "HK_SHAPE_USER0";
  case 0x1f:
    return "HK_SHAPE_USER1";
  case 0x20:
    return "HK_SHAPE_USER2";
  case 0xffffffff:
    return "HK_SHAPE_ALL";
  }
}



// ===== 00aa47b0 FUN_00aa47b0

int * FUN_00aa47b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_4 = param_2;
    local_c[0] = 1;
    local_8 = param_1;
    FUN_00ac8ce0(local_c);
    return (int *)0x0;
  }
  if (param_1[6] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    param_1[6] = iVar2;
  }
  FUN_00b3f740(0,0,param_1 + 0x2c);
  *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0xe4) + 1;
  *(undefined1 *)(in_ECX + 0x89) = 0;
  param_1[0x26] = *(int *)(in_ECX + 0xe4);
  FUN_00ac1810();
  FUN_00acd2f0();
  FUN_00aa41e0(*(undefined1 *)(in_ECX + 0x2dd),*(undefined1 *)(in_ECX + 0x2de),
               *(undefined1 *)(in_ECX + 0x2df));
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  FUN_00aceab0();
  FUN_00acc5a0();
  FUN_00acc180(param_1);
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  return param_1;
}



// ===== 00ac7680 FUN_00ac7680

void FUN_00ac7680(float param_1)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 uStack_30;
  int iStack_28;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtSimulate";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  *(undefined1 *)(in_ECX + 0x74) = 1;
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x80);
  *piVar1 = *piVar1 + 1;
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 8) + 0x78) + 0x1c) = 1;
  *(float *)(in_ECX + 0x18) = param_1;
  fVar2 = *(float *)(in_ECX + 0x14);
  param_1 = param_1 + *(float *)(in_ECX + 0x14);
  local_38 = param_1 - fVar2;
  if (local_38 == 0.0) {
    local_34 = 0.0;
  }
  else {
    local_34 = 1.0 / local_38;
  }
  iVar5 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 400) = fVar2;
  *(float *)(iVar5 + 0x194) = param_1;
  *(float *)(iVar5 + 0x198) = local_38;
  *(float *)(iVar5 + 0x19c) = local_34;
  iVar5 = *(int *)(*(int *)(in_ECX + 8) + 0x68);
  *(float *)(iVar5 + 0x20) = fVar2;
  *(float *)(iVar5 + 0x24) = param_1;
  *(float *)(iVar5 + 0x28) = local_38;
  *(float *)(iVar5 + 0x2c) = local_34;
  local_40 = fVar2;
  local_3c = param_1;
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x4c) + 0x10))(*(int *)(in_ECX + 8),&local_40);
  FUN_00ace730(*(undefined4 *)(in_ECX + 8));
  FUN_00aa4520();
  FUN_00bf33b0();
  iVar5 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 400) = fVar2;
  *(float *)(iVar5 + 0x194) = param_1;
  *(float *)(iVar5 + 0x198) = local_40;
  *(float *)(iVar5 + 0x19c) = local_3c;
  iVar5 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 0x2c4) = *(float *)(iVar5 + 0x2d8) * local_40;
  *(float *)(iVar5 + 0x2c8) = (float)*(int *)(iVar5 + 0x2cc) * local_3c;
  iVar6 = *(int *)(in_ECX + 8);
  fVar2 = *(float *)(iVar5 + 0x2c4);
  *(float *)(iVar5 + 0x1b0) = fVar2 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 0x1b4) = *(float *)(iVar6 + 0x14) * fVar2;
  *(float *)(iVar5 + 0x1b8) = *(float *)(iVar6 + 0x18) * fVar2;
  *(float *)(iVar5 + 0x1bc) = fVar2 * *(float *)(iVar6 + 0x1c);
  iVar6 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 0x1c0) = local_40 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 0x1c4) = local_40 * *(float *)(iVar6 + 0x14);
  *(float *)(iVar5 + 0x1c8) = *(float *)(iVar6 + 0x18) * local_40;
  *(float *)(iVar5 + 0x1cc) = local_40 * *(float *)(iVar6 + 0x1c);
  iVar5 = *(int *)(in_ECX + 8);
  iVar6 = *(int *)(iVar5 + 0x2c);
  if (0 < iVar6) {
// ===== 00ae8890 FUN_00ae8890

void FUN_00ae8890(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *local_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  undefined4 local_450;
  float local_440;
  undefined4 local_430;
  int local_420;
  float local_410 [6];
  float local_3f8 [106];
  float afStack_250 [6];
  float afStack_238 [141];
  
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  local_440 = 1.0 / *(float *)(param_1 + 0x1c);
  uVar5 = *param_2;
  pfVar9 = (float *)param_2[1];
  local_450 = param_3;
  uVar10 = uVar5 & 0xfffffffc;
  local_480 = 0;
  local_47c = 0;
  local_478 = 0;
  local_474 = 0x10;
  local_488 = 0;
  local_484 = 0;
  pfVar12 = local_410;
  local_420 = 0;
  local_464 = 0;
  local_468 = 0;
  local_46c = 0;
  local_470 = 0;
  local_460 = local_440 * 16777216.0;
  local_4ac = (float *)0x0;
  if (0 < (int)uVar10) {
    iVar11 = (uVar10 - 1 >> 2) + 1;
    local_4ac = (float *)(iVar11 * 4);
    pfVar6 = local_3f8;
    pfVar7 = pfVar9 + 9;
    pfVar8 = pfVar9;
    pfVar13 = pfVar12;
    do {
      fVar1 = pfVar7[-5];
      pfVar12 = pfVar13 + 0x10;
      fVar2 = pfVar7[-1];
      pfVar9 = pfVar8 + 0x10;
      fVar3 = pfVar7[3];
      *pfVar13 = *pfVar8;
      pfVar6[-5] = fVar1;
// ===== 00b26560 FUN_00b26560

void FUN_00b26560(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  do {
    uVar2 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar6 = param_2;
    do {
      uVar5 = (ushort)uVar2;
      uVar1 = *(ushort *)(param_1 + iVar6 * 4);
      while (uVar1 < uVar5) {
        iVar6 = iVar6 + 1;
        uVar1 = *(ushort *)(param_1 + iVar6 * 4);
      }
      uVar1 = *(ushort *)(param_1 + iVar4 * 4);
      while (uVar5 < uVar1) {
        iVar4 = iVar4 + -1;
        uVar1 = *(ushort *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar6) break;
      if (iVar4 != iVar6) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00b26560(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}



// ===== 00b27350 FUN_00b27350

void FUN_00b27350(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00b28cd0 FUN_00b28cd0

int FUN_00b28cd0(int *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)in_ECX[1]) {
    piVar2 = (int *)*in_ECX;
    do {
      if ((*piVar2 == *param_1) && (piVar2[1] == param_1[1])) {
        return iVar1;
      }
      if ((piVar2[1] == *param_1) && (*piVar2 == param_1[1])) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 8;
    } while (iVar1 < (int)in_ECX[1]);
  }
  return -1;
}



// ===== 00b2a320 FUN_00b2a320

void FUN_00b2a320(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// ===== 00b2c3e0 FUN_00b2c3e0

void FUN_00b2c3e0(int param_1,int param_2,float param_3,float *param_4,ushort *param_5,
                 float *param_6,float *param_7,int *param_8)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar2 = *(float *)(param_2 + 0xc);
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  pfVar5 = (float *)((uint)*param_5 * 0x10 + param_1);
  local_30 = *param_6 - *param_7;
  local_2c = param_6[1] - param_7[1];
  local_28 = param_6[2] - param_7[2];
  if ((param_3 < fVar2) || (8.0 - fVar2 < param_3)) {
    fVar3 = local_38 * local_30 - local_40 * local_28;
    fVar2 = local_2c * local_40 - local_3c * local_30;
    local_40 = local_28 * local_3c - local_38 * local_2c;
    if (fVar3 * fVar3 + local_40 * local_40 + fVar2 * fVar2 == 0.0) {
      local_44 = 0.0;
    }
    else {
      fVar7 = (float10)_CIsqrt();
      local_44 = 1.0 / (float)fVar7;
    }
    local_40 = local_44 * local_40;
    local_3c = local_44 * fVar3;
    local_38 = local_44 * fVar2;
    local_4c = local_44;
  }
  else {
    if (fVar2 <= ABS(param_3 - 4.0)) goto LAB_00b2c63d;
    fVar3 = local_40 * local_28 - local_38 * local_30;
    fVar2 = local_3c * local_30 - local_2c * local_40;
    local_40 = local_2c * local_38 - local_3c * local_28;
    if (fVar3 * fVar3 + local_40 * local_40 + fVar2 * fVar2 == 0.0) {
      local_4c = 0.0;
    }
    else {
      fVar7 = (float10)_CIsqrt();
      local_4c = 1.0 / (float)fVar7;
    }
    local_40 = local_4c * local_40;
    local_3c = local_4c * fVar3;
    local_38 = local_4c * fVar2;
  }
  local_34 = local_4c * 0.0;
LAB_00b2c63d:
  fVar2 = *pfVar5 + (local_3c * local_28 - local_2c * local_38);
  fVar3 = pfVar5[1] + (local_38 * local_30 - local_40 * local_28);
  fVar4 = pfVar5[2] + (local_2c * local_40 - local_3c * local_30);
  if (pfVar5 == param_6) {
    fStack_24 = pfVar5[3];
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    fStack_20 = fVar2;
    fStack_1c = fVar3;
// ===== 00b38dc0 FUN_00b38dc0

int FUN_00b38dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                undefined4 param_9)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtPenetration";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_005048d0(param_3);
  iVar4 = FUN_00b38be0(param_9);
  if (iVar4 == 3) {
    FUN_00b3b800(param_1,param_2,param_3,param_5,param_6,param_9);
    *param_8 = 1;
    iVar4 = 1;
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return iVar4;
}



// ===== 00b3c430 FUN_00b3c430

void FUN_00b3c430(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar2 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  fVar1 = param_1[7];
  fVar7 = fVar1 * fVar1;
  fVar8 = fVar4 * param_1[6] + fVar3 * param_1[5] + param_1[4] * fVar2;
  fVar6 = (fVar3 * param_1[6] - fVar4 * param_1[5]) * fVar1 +
          fVar2 * (fVar7 + -0.5) + fVar8 * param_1[4];
  fVar5 = (fVar4 * param_1[4] - fVar2 * param_1[6]) * fVar1 +
          fVar8 * param_1[5] + fVar3 * (fVar7 + -0.5);
  fVar4 = (param_1[5] * fVar2 - fVar3 * param_1[4]) * fVar1 +
          fVar8 * param_1[6] + fVar4 * (fVar7 + -0.5);
  fVar3 = fVar8 * param_1[7] + (fVar7 + -0.5) * (param_2[3] - param_1[3]) + fVar1 * 0.0;
  fVar6 = fVar6 + fVar6;
  *in_ECX = fVar6;
  fVar5 = fVar5 + fVar5;
  in_ECX[1] = fVar5;
  fVar4 = fVar4 + fVar4;
  in_ECX[2] = fVar4;
  fVar3 = fVar3 + fVar3;
  in_ECX[3] = fVar3;
  fVar1 = param_1[9];
  fVar2 = param_1[10];
  *in_ECX = (1.0 / param_1[8]) * fVar6;
  in_ECX[1] = (1.0 / fVar1) * fVar5;
  in_ECX[2] = fVar4 * (1.0 / fVar2);
  in_ECX[3] = fVar3 * 0.0;
  return;
}



// ===== 00b3d020 FUN_00b3d020

void FUN_00b3d020(float *param_1,int param_2)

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
  int in_ECX;
  float *pfVar13;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  iVar15 = 2;
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_2 + 0x28);
  puVar14 = (undefined4 *)(in_ECX + 0x2c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
    puVar14[-2] = fVar6 * fVar12 + fVar4 * fVar10 + fVar5 * fVar11;
    *(float *)((in_ECX - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar8 * fVar11 + fVar7 * fVar10 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  fVar1 = *(float *)(param_2 + 0x30) - param_1[0xc];
  fVar2 = *(float *)(param_2 + 0x34) - param_1[0xd];
  fVar3 = *(float *)(param_2 + 0x38) - param_1[0xe];
  *(float *)(in_ECX + 0x30) = fVar2 * param_1[1] + fVar1 * *param_1 + fVar3 * param_1[2];
  *(float *)(in_ECX + 0x34) = param_1[6] * fVar3 + fVar1 * param_1[4] + param_1[5] * fVar2;
  *(float *)(in_ECX + 0x38) = fVar3 * param_1[10] + param_1[9] * fVar2 + param_1[8] * fVar1;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  return;
}



// ===== 00b448b0 FUN_00b448b0

void FUN_00b448b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x10);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      if (((iVar5 != 0) && (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + -4 + iVar5 * 4), iVar2 != 0)
          ) && (piVar3 = *(int **)(iVar2 + 0xc), piVar3 != (int *)0x0)) {
        iVar4 = (**(code **)(*piVar3 + 0xc))();
        if (iVar4 == 2) {
          FUN_00aba9e0(iVar2,1);
          piVar3[0x2b] = 0;
        }
        else if (iVar4 == 7) {
          FUN_00ae3350(iVar2,1);
          FUN_00ae32b0(&DAT_01164200);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}



// ===== 00b467c0 FUN_00b467c0

int FUN_00b467c0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  do {
    switch(param_2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x18:
      iVar2 = FUN_00a50140();
      return iVar2;
    case 0x13:
      param_2 = (uint)*(byte *)(param_1 + 0xd);
      break;
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      return param_3;
    default:
      return -1;
    case 0x19:
      iVar2 = 1;
      FUN_00a50040();
      iVar3 = 0;
      iVar1 = FUN_00a4c480();
      if (0 < iVar1) {
        do {
          iVar1 = FUN_00a4c4a0(iVar3);
          iVar1 = FUN_00b467c0(iVar1,*(undefined1 *)(iVar1 + 0xc),param_3);
          if (iVar2 < iVar1) {
            iVar2 = iVar1;
          }
          iVar3 = iVar3 + 1;
          iVar1 = FUN_00a4c480();
        } while (iVar3 < iVar1);
      }
      return iVar2;
    }
  } while( true );
}



// ===== 00b486c0 FUN_00b486c0

void FUN_00b486c0(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b494b0 FUN_00b494b0

uint FUN_00b494b0(void)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = in_ECX[6];
  if (uVar1 != 0xffffffff) {
    in_ECX[6] = *(int *)(*in_ECX + 4 + uVar1 * 8);
    return uVar1;
  }
  uVar1 = in_ECX[1];
  if (uVar1 == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  in_ECX[1] = in_ECX[1] + 1;
  return uVar1;
}



// ===== 00b569a0 FUN_00b569a0

void FUN_00b569a0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b58fc0 FUN_00b58fc0

void FUN_00b58fc0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00aaeb40(param_1,*(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x58));
  return;
}



// ===== 00b59e80 FUN_00b59e80

void FUN_00b59e80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 4))(param_1,param_2);
  }
  return;
}



// ===== 00b5da60 FUN_00b5da60

void FUN_00b5da60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x30 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  puVar2[7] = param_1[7];
  puVar2[8] = param_1[8];
  puVar2[9] = param_1[9];
  puVar2[10] = param_1[10];
  puVar2[0xb] = param_1[0xb];
  return;
}



// ===== 00b5de70 FUN_00b5de70

void FUN_00b5de70(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00b63d90 FUN_00b63d90

float10 FUN_00b63d90(int *param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  float unaff_ESI;
  float10 fVar9;
  float local_a4;
  float fStack_9c;
  float local_98;
  float local_94;
  undefined1 *local_90;
  uint local_8c;
  uint local_88;
  undefined1 local_84 [64];
  float fStack_44;
  undefined1 local_40 [16];
  float fStack_30;
  float fStack_1c;
  
  iVar7 = param_1[1];
  local_90 = local_84;
  local_8c = 0;
  local_88 = 0x80000010;
joined_r0x00b63dc0:
  iVar7 = iVar7 + -1;
  if (iVar7 < 0) {
    local_94 = 0.0;
    local_98 = 0.0;
    uVar5 = local_88;
    uVar4 = local_8c;
    while( true ) {
      uVar4 = uVar4 - 1;
      local_88 = uVar5;
      if ((int)uVar4 < 0) break;
      iVar7 = *(int *)(*(int *)(local_90 + uVar4 * 4) + 0x14);
      if (iVar7 == param_2) {
        iVar7 = *(int *)(*(int *)(local_90 + uVar4 * 4) + 0x18);
      }
      fVar9 = (float10)FUN_00b63d90(param_1,iVar7,param_3);
      fVar1 = (float)fVar9;
      local_94 = fVar1 + local_94;
      uVar5 = local_88;
      if (local_98 < fVar1) {
        local_98 = fVar1;
      }
    }
    if ((*(char *)(param_2 + 0xa8) == '\a') || (*(char *)(param_2 + 0xa8) == '\x06')) {
      if (-1 < (int)uVar5) {
        TlsGetValue(DAT_0195b754);
        FUN_00a49ce0(local_90,uVar5 * 4,0x15);
      }
      return (float10)0;
    }
    (**(code **)(*(int *)(param_2 + 0xa0) + 0x10))(local_40);
    uVar4 = local_8c;
    if (fStack_30 <= fStack_1c) {
      local_a4 = fStack_1c;
    }
    else {
      local_a4 = fStack_30;
    }
    if (local_a4 < fStack_44) {
      local_a4 = fStack_44;
    }
    if (local_98 == 0.0) {
      if (-1 < (int)local_8c) {
        TlsGetValue(DAT_0195b754);
        FUN_00a49ce0(local_94,uVar4 * 4,0x15);
      }
      return (float10)local_a4;
    }
    param_3 = local_a4 * param_3;
// ===== 00b641a0 FUN_00b641a0

void FUN_00b641a0(undefined4 param_1,float param_2,int param_3)

{
  float local_a0;
  float local_9c;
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
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00b646c0();
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_9c = 0.0;
  local_a0 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  FUN_00b63610(param_1,&local_50,&local_a0);
  if (local_a0 == 0.0) {
    return;
  }
  local_9c = (param_2 / local_a0) * local_9c;
  FUN_00b41c00(param_2 / local_a0);
// ===== 00b64bb0 FUN_00b64bb0

void FUN_00b64bb0(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b76514 FUN_00b76514

void FUN_00b76514(byte param_1)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b77192 FUN_00b77192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b77192(void)

{
  if ((_DAT_0198764c & 1) == 0) {
    _DAT_0198764c = _DAT_0198764c | 1;
    FUN_00b85c4f(&DAT_01987638);
    FUN_0098982e(&LAB_00f01336);
  }
  FUN_00b85d00(&DAT_01987638,1);
  return &DAT_01987638;
}



// ===== 00b771c5 FUN_00b771c5

undefined4 FUN_00b771c5(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x10) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b79dd4 FUN_00b79dd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79dd4(void)

{
  if ((_DAT_01987d1c & 1) == 0) {
    _DAT_01987d1c = _DAT_01987d1c | 1;
    FUN_00b85c71(&DAT_01987d08,0);
    FUN_0098982e(&LAB_00f0146b);
  }
  return &DAT_01987d08;
}



// ===== 00b7c11e FUN_00b7c11e

int FUN_00b7c11e(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiCheckbox";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b07d;
  local_10 = &LAB_00b761d1;
  local_24[3] = (wchar_t *)&LAB_00b761df;
  local_c = FUN_00b74618(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871e8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7ddd9 FUN_00b7ddd9

undefined4 * FUN_00b7ddd9(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    do {
      puVar2 = (ushort *)*puVar5;
      puVar4 = param_2;
      do {
        uVar1 = *puVar4;
        bVar6 = uVar1 < *puVar2;
        if (uVar1 != *puVar2) {
LAB_00b7de1e:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b7de23;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar6 = uVar1 < puVar2[1];
        if (uVar1 != puVar2[1]) goto LAB_00b7de1e;
        puVar4 = puVar4 + 2;
        puVar2 = puVar2 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00b7de23:
      if (iVar3 == 0) {
        return *(undefined4 **)(param_1 + 0x24) + local_8 * 4;
      }
      local_8 = local_8 + 1;
      puVar5 = puVar5 + 4;
    } while (local_8 < *(int *)(param_1 + 0x28));
  }
  return (undefined4 *)0x0;
}



// ===== 00b7ec39 FUN_00b7ec39

void FUN_00b7ec39(byte *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  if (((*param_1 & 1) == 0) && (0 < *(int *)(param_1 + 0x1c))) {
    if ((*(uint *)(param_1 + 0x28) & 1) != 0) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 0x2c);
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      *(float *)(param_1 + 0x30) = (float)(iVar1 + iVar2) * 16.666666;
    }
    FUN_00b7e6c3(param_1,*(float *)(param_1 + 0x30) + param_2);
  }
  return;
}



// ===== 00b7f8bb FUN_00b7f8bb

void FUN_00b7f8bb(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  puVar1 = (undefined4 *)(in_ECX[1] + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return;
}



// ===== 00b80f2f FUN_00b80f2f

void FUN_00b80f2f(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_01165e98);
  if (param_1 == 0) {
    pvVar1 = (LPVOID)((int)pvVar1 + -1);
  }
  else {
    pvVar1 = (LPVOID)((int)pvVar1 + 1);
  }
  TlsSetValue(DAT_01165e98,pvVar1);
  return;
}



// ===== 00b8568c FUN_00b8568c

void FUN_00b8568c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(param_1);
  w_memset();
  unaff_EBX[2] = 0;
  *unaff_EBX = param_2;
  unaff_EBX[1] = param_3;
  unaff_EBX[3] = param_4;
  unaff_EBX[4] = param_5;
  return;
}



// ===== 00b88504 FUN_00b88504

void FUN_00b88504(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(5);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b885b1 FUN_00b885b1

void FUN_00b885b1(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8890f FUN_00b8890f

void FUN_00b8890f(void)

{
  FUN_00b8845d(0x7d6);
  w_memset();
  return;
}



// ===== 00b89657 FUN_00b89657

undefined4 FUN_00b89657(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b88b79(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// ===== 00b8ca9c FUN_00b8ca9c

undefined4 FUN_00b8ca9c(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00b8ca77();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) != 0)) {
    return 0;
  }
  return 1;
}



// ===== 00b8cb59 FUN_00b8cb59

void FUN_00b8cb59(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  return;
}



// ===== 00b8de93 FUN_00b8de93

bool FUN_00b8de93(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = ((byte)*(undefined4 *)(param_1 + 0x94) & 1) == 1;
  }
  return bVar2;
}



// ===== 00b94616 FUN_00b94616

void FUN_00b94616(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x90) = param_1;
  if (param_1 < *(uint *)(in_ECX + 0x8c)) {
    *(undefined2 *)(*(int *)(in_ECX + 0x5c) + param_1 * 2) = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x90);
  if (uVar1 < (uint)(*(int *)(in_ECX + 0x6c) + *(int *)(in_ECX + 0x74))) {
    *(uint *)(in_ECX + 0x6c) = uVar1 - *(int *)(in_ECX + 0x74);
  }
  FUN_00b911f3();
  return;
}



// ===== 00b9704f FUN_00b9704f

void FUN_00b9704f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00427720(*(int *)(in_ECX + 4));
  }
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00427720(*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00b9795a FUN_00b9795a

int FUN_00b9795a(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = in_ECX[2] + param_1 * 4;
  if ((uint)in_ECX[1] < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *in_ECX + in_ECX[2];
    in_ECX[2] = uVar1;
  }
  return iVar2;
}



// ===== 00b97a5a FUN_00b97a5a

int FUN_00b97a5a(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x10;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        FUN_00ba26c2(param_1);
        param_1 = param_1 + 0x10;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// ===== 00b99402 FUN_00b99402

void FUN_00b99402(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00b991da();
  return;
}



// ===== 00b9c507 FUN_00b9c507

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b9c507(void)

{
  if ((_DAT_019887b8 & 1) == 0) {
    _DAT_019887b8 = _DAT_019887b8 | 1;
    FUN_00b85c4f(&DAT_019887a4);
    FUN_0098982e(&LAB_00f01529);
  }
  FUN_00b85d1c(&DAT_019887a4,0xfffe);
  return &DAT_019887a4;
}



// ===== 00b9deec FUN_00b9deec

undefined4 FUN_00b9deec(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
      if (*(int *)(in_ECX + 0x20) <= *(int *)(in_ECX + 0x98)) {
        return 0;
      }
      FUN_00b9ce97(*(int *)(in_ECX + 0x98),1);
    }
    else {
      FUN_00b9ce0c();
    }
  }
  else {
    FUN_00b9d0da();
  }
  return 1;
}



// ===== 00b9e87a FUN_00b9e87a

undefined4 FUN_00b9e87a(void)

{
  int in_ECX;
  
  FUN_00b9b9cf(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14));
  FUN_00b9bc85();
  FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x10),0);
  return 0;
}



// ===== 00ba0b2f FUN_00ba0b2f

undefined4 FUN_00ba0b2f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00ba0a32(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    (**(code **)**(undefined4 **)(iVar1 + 4))(*(undefined4 **)(iVar1 + 4));
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



// ===== 00ba2369 FUN_00ba2369

undefined4 FUN_00ba2369(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    FUN_00ba2262(*(undefined4 *)(param_1 + 0x10));
  }
  return 0;
}



// ===== 00ba3163 FUN_00ba3163

uint FUN_00ba3163(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  while ((((iVar1 = *(int *)(iVar2 + 0x10), iVar2 == param_1 || (iVar1 == param_1)) ||
          (iVar2 == param_2)) ||
         ((iVar1 == param_2 ||
          (uVar3 = FUN_00ba3010(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                                *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                                *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8)),
          (char)uVar3 == '\0'))))) {
    iVar2 = iVar1;
    if (iVar1 == *(int *)(in_ECX + 0x10)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



// ===== 00ba4a22 FUN_00ba4a22

undefined4 FUN_00ba4a22(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba2b06(param_2);
  }
  return uVar1;
}



// ===== 00ba91ae FUN_00ba91ae

undefined4 FUN_00ba91ae(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  short *local_8;
  
  iVar2 = 0;
  if ((short)param_1 == 0) {
    return 0x80070057;
  }
  iVar1 = in_ECX[1];
  iVar3 = -1;
  if (0 < iVar1) {
    local_8 = (short *)*in_ECX;
    do {
      if (*local_8 == (short)param_1) {
        iVar3 = iVar2 * 0xc;
        *(undefined4 *)((short *)*in_ECX + iVar2 * 6 + 2) = param_2;
        goto LAB_00ba9266;
      }
      if ((*local_8 == 0) && (iVar3 == -1)) {
        iVar3 = iVar2;
      }
      local_8 = local_8 + 6;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
    if (iVar3 != -1) goto LAB_00ba924e;
  }
  iVar2 = FUN_00427740(*in_ECX,(iVar1 + 0x14) * 0xc);
  if (iVar2 == 0) {
    return 0x8007000e;
  }
  memset((void *)(in_ECX[1] * 0xc + iVar2),0,0xf0);
  iVar3 = in_ECX[1];
  *in_ECX = iVar2;
  in_ECX[1] = iVar3 + 0x14;
  FUN_00427760(iVar2);
LAB_00ba924e:
  iVar3 = iVar3 * 0xc;
  *(short *)(iVar3 + *in_ECX) = (short)param_1;
  *(undefined4 *)(iVar3 + 4 + *in_ECX) = param_2;
LAB_00ba9266:
  iVar2 = DAT_01988bd8;
  *(undefined4 *)(iVar3 + 8 + *in_ECX) = param_3;
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    FUN_00ba90f7(param_1);
  }
  return 0;
}



// ===== 00baf247 FUN_00baf247

void FUN_00baf247(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bb30b9(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),&param_2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  if (iVar1 == 0) {
    *param_3 = param_2;
  }
  return;
}



// ===== 00bb3ae3 FUN_00bb3ae3

undefined4 FUN_00bb3ae3(int param_1,int param_2)

{
  FUN_00bb32d5(param_1,param_2,0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x28));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x24));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}



// ===== 00bb8b36 FUN_00bb8b36

void FUN_00bb8b36(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00bb8987(param_1,param_2,8,0xf,8,0,param_3,param_4);
  return;
}



// ===== 00bb9618 FUN_00bb9618

int FUN_00bb9618(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  void *local_8;
  
  iVar3 = param_2;
  pvVar1 = *(void **)(param_1 + 0x30);
  pvVar6 = *(void **)(param_1 + 0x34);
  local_8 = *(void **)(param_2 + 0xc);
  if (pvVar6 < pvVar1) {
    pvVar6 = *(void **)(param_1 + 0x2c);
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar7 = (int)pvVar6 - (int)pvVar1;
  if (uVar2 < (uint)((int)pvVar6 - (int)pvVar1)) {
    uVar7 = uVar2;
  }
  if ((uVar7 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar7;
  *(uint *)(param_2 + 0x10) = uVar2 - uVar7;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar5 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar7);
    *(undefined4 *)(param_1 + 0x3c) = uVar5;
    *(undefined4 *)(param_2 + 0x30) = uVar5;
  }
  memcpy(local_8,pvVar1,uVar7);
  local_8 = (void *)((int)local_8 + uVar7);
  iVar4 = (int)pvVar1 + uVar7;
  if ((int)pvVar1 + uVar7 == *(int *)(param_1 + 0x2c)) {
    pvVar1 = *(void **)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x2c)) {
      *(void **)(param_1 + 0x34) = pvVar1;
    }
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar7 = *(int *)(param_1 + 0x34) - (int)pvVar1;
    if (uVar2 < uVar7) {
      uVar7 = uVar2;
    }
    if ((uVar7 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar7;
    *(uint *)(param_2 + 0x10) = uVar2 - uVar7;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar5 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar7);
      *(undefined4 *)(param_1 + 0x3c) = uVar5;
      *(undefined4 *)(param_2 + 0x30) = uVar5;
    }
    memcpy(local_8,pvVar1,uVar7);
    local_8 = (void *)((int)local_8 + uVar7);
    iVar4 = (int)pvVar1 + uVar7;
  }
  param_2 = iVar4;
  *(void **)(iVar3 + 0xc) = local_8;
  *(int *)(param_1 + 0x30) = param_2;
  return param_3;
}



// ===== 00bb983c FUN_00bb983c

void FUN_00bb983c(void)

{
  int in_EAX;
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(in_EAX + 0x8c);
  iVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(in_EAX + 0x980);
  iVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(in_EAX + 0xa74);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_EAX + 0x16a4) = 0;
  *(undefined4 *)(in_EAX + 0x16a0) = 0;
  *(undefined4 *)(in_EAX + 0x16a8) = 0;
  *(undefined4 *)(in_EAX + 0x1698) = 0;
  *(undefined2 *)(in_EAX + 0x48c) = 1;
  return;
}



// ===== 00bc4a40 FUN_00bc4a40

void FUN_00bc4a40(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00bcad20 FUN_00bcad20

void FUN_00bcad20(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  FUN_0079c2c0(0x28,0);
  in_ECX[0x35] = 1;
  in_ECX[1] = param_4;
  in_ECX[0x10] = param_5;
  in_ECX[0x11] = param_6;
  in_ECX[0x12] = param_7;
  uVar1 = param_1[1];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_1[2];
  in_ECX[4] = *param_1;
  in_ECX[5] = uVar1;
  in_ECX[6] = uVar5;
  in_ECX[7] = uVar2;
  in_ECX[8] = uVar3;
  in_ECX[9] = uVar4;
  *(undefined8 *)(in_ECX + 0xc) = param_3;
  in_ECX[10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x14] = in_ECX[4];
  in_ECX[0x15] = in_ECX[5];
  in_ECX[0x16] = in_ECX[6];
  in_ECX[0x17] = in_ECX[7];
  in_ECX[0x18] = in_ECX[8];
  in_ECX[0x19] = in_ECX[9];
  *(undefined8 *)(in_ECX + 0x1c) = *(undefined8 *)(in_ECX + 0xc);
  in_ECX[0x1a] = in_ECX[10];
  in_ECX[0x1e] = in_ECX[0xe];
  in_ECX[0x25] = *param_1;
  in_ECX[0x26] = param_1[1];
  in_ECX[0x27] = param_1[2];
  in_ECX[0x28] = *param_1;
  in_ECX[0x29] = param_1[1];
  in_ECX[0x2a] = param_1[2];
  *(undefined8 *)(in_ECX + 0x2c) = param_3;
  *(undefined8 *)(in_ECX + 2) = param_3;
  *(undefined8 *)(in_ECX + 0x2e) = param_3;
  in_ECX[0x33] = in_ECX[0x12];
  *(undefined8 *)(in_ECX + 0x36) = 0xbff0000000000000;
  *(undefined8 *)(in_ECX + 0x38) = 0x3ff0000000000000;
  in_ECX[0x34] = 0;
  in_ECX[0x3a] = 0;
  *(undefined8 *)(in_ECX + 0x3c) = 0;
  in_ECX[0x3e] = 0;
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  return;
}



// ===== 00bce040 FUN_00bce040

void FUN_00bce040(void)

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



// ===== 00bd7130 FUN_00bd7130

void FUN_00bd7130(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd6140(param_1,param_2,param_3);
  return;
}



// ===== 00bd8f10 FUN_00bd8f10

void FUN_00bd8f10(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// ===== 00bd9a20 FUN_00bd9a20

void FUN_00bd9a20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    w_ReleaseSemaphore(1);
  }
  return;
}



// ===== 00bdcd20 FUN_00bdcd20

float10 FUN_00bdcd20(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  return (float10)(fVar2 * *param_3 * *in_ECX + *param_3 * *in_ECX * fVar1 +
                   *(float *)(param_2 + 0x30) * param_3[8] * in_ECX[8] +
                   *(float *)(param_1 + 0x30) * param_3[4] * in_ECX[4] +
                   param_3[1] * in_ECX[1] * fVar2 + param_3[1] * in_ECX[1] * fVar1 +
                   *(float *)(param_2 + 0x34) * in_ECX[9] * param_3[9] +
                   *(float *)(param_1 + 0x34) * param_3[5] * in_ECX[5] +
                  fVar2 * param_3[2] * in_ECX[2] + param_3[2] * in_ECX[2] * fVar1 +
                  *(float *)(param_2 + 0x38) * in_ECX[10] * param_3[10] +
                  *(float *)(param_1 + 0x38) * param_3[6] * in_ECX[6]);
}



// ===== 00be1a40 FUN_00be1a40

void FUN_00be1a40(int param_1,int param_2)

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
  float *pfVar13;
  float *in_ECX;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = in_ECX[4];
  fVar5 = in_ECX[5];
  iVar15 = 3;
  fVar6 = in_ECX[6];
  fVar7 = in_ECX[8];
  fVar8 = in_ECX[9];
  fVar9 = in_ECX[10];
  pfVar13 = (float *)(param_1 + 0x38);
  puVar14 = (undefined4 *)(param_2 + 0x3c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_2 - param_1) + 0x10 + (int)(pfVar13 + -4)) =
         fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  *(float *)(param_2 + 0x30) = in_ECX[0xc] + *(float *)(param_2 + 0x30);
  *(float *)(param_2 + 0x34) = in_ECX[0xd] + *(float *)(param_2 + 0x34);
  *(float *)(param_2 + 0x38) = in_ECX[0xe] + *(float *)(param_2 + 0x38);
  *(float *)(param_2 + 0x3c) = in_ECX[0xf] + *(float *)(param_2 + 0x3c);
  return;
}



// ===== 00c1ba80 FUN_00c1ba80

void FUN_00c1ba80(float *param_1,int param_2,int param_3)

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
  float *pfVar13;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  iVar15 = 2;
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_2 + 0x28);
  puVar14 = (undefined4 *)(param_3 + 0x2c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_3 - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  return;
}




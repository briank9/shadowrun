// ===== 004050d0 FUN_004050d0

void FUN_004050d0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00401587);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00407d40 FUN_00407d40

void FUN_00407d40(void)

{
  return;
}



// ===== 00407e50 FUN_00407e50

undefined4 FUN_00407e50(void)

{
  return 1;
}



// ===== 00407ea0 FUN_00407ea0

undefined4 FUN_00407ea0(void)

{
  return 1;
}



// ===== 004081c0 FUN_004081c0

void FUN_004081c0(void)

{
  return;
}



// ===== 0040c140 FUN_0040c140

void FUN_0040c140(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 004188b0 FUN_004188b0

void FUN_004188b0(void)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  if (*(int *)(in_ECX + 0x38) != 2) {
    *(undefined4 *)(in_ECX + 0x38) = 2;
    local_4 = in_ECX;
    FUN_00b85097(0);
    iVar1 = FUN_00414780(L"srshell.xzp",L"_skin_shadowrun_game.xur",&local_4);
    if (-1 < iVar1) {
      FUN_00b8518d(local_4,0);
      FUN_00452460(&local_4);
    }
  }
  return;
}



// ===== 004197a0 FUN_004197a0

void FUN_004197a0(void)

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
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4),DAT_011e86d8);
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



// ===== 0041c940 FUN_0041c940

undefined4 FUN_0041c940(int param_1)

{
  LONG LVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 8) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 0041d030 FUN_0041d030

undefined4 FUN_0041d030(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0xec,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSRConnecting::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 004252b0 FUN_004252b0

void FUN_004252b0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00423d70(piVar6[1]);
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



// ===== 00427780 FUN_00427780

undefined4 FUN_00427780(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_004238c0(*(int *)(in_ECX + 0x38));
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return 0;
}



// ===== 00428530 FUN_00428530

undefined4 FUN_00428530(void)

{
  int in_ECX;
  undefined1 local_14 [20];
  
  FUN_00427240();
  w_memset();
  FUN_00b7aeca(*(undefined4 *)(in_ECX + 4),local_14);
  return 0;
}



// ===== 00429b10 FUN_00429b10

void FUN_00429b10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 00429b90 FUN_00429b90

void FUN_00429b90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00429980(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00429d20 FUN_00429d20

undefined4 FUN_00429d20(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00429a30(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0042ca70 FUN_0042ca70

int FUN_0042ca70(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3590 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3388,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3590 != 0)) {
      *(undefined1 *)(DAT_011e3590 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3590 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3590) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3590)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3590 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3590 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0042c2b0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3590 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3590 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3590 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00430bd0 FUN_00430bd0

void FUN_00430bd0(void)

{
  FUN_00430b50();
  w_memset();
  return;
}



// ===== 00430c70 FUN_00430c70

void FUN_00430c70(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430e30 FUN_00430e30

int FUN_00430e30(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00430ca0(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00432e60 FUN_00432e60

void FUN_00432e60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00432e00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00434060 FUN_00434060

void FUN_00434060(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433d30(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00435180 FUN_00435180

void FUN_00435180(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// ===== 0043a0e0 FUN_0043a0e0

void FUN_0043a0e0(undefined4 *param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,
                 uint *param_6,uint param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if ((*param_2 & 1 << ((byte)param_3 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
    if (param_7 < 0x1f) {
      param_7 = param_7 + 1;
    }
    else {
      param_7 = 0;
      param_6 = param_6 + 1;
    }
    if (param_3 < 0x1f) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = 0;
      param_2 = param_2 + 1;
    }
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}



// ===== 0043a670 FUN_0043a670

void FUN_0043a670(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00440f90 FUN_00440f90

void FUN_00440f90(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// ===== 00441140 FUN_00441140

void FUN_00441140(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// ===== 00443a60 FUN_00443a60

void FUN_00443a60(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  LONG LVar1;
  int in_stack_000000b4;
  undefined4 in_stack_00000160;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2bf28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00442310();
  Netlib::Moniker::ctor_dtor(&param_4);
  FUN_00443910(param_1,0,(param_2 - param_1) / 0x150);
  if (in_stack_000000b4 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00449fa0 FUN_00449fa0

void FUN_00449fa0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_004485a0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    FUN_0041f490(uVar2,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 00450370 FUN_00450370

void FUN_00450370(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451980 FUN_00451980

void FUN_00451980(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// ===== 00451a40 FUN_00451a40

int FUN_00451a40(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00451950(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00455100 FUN_00455100

void FUN_00455100(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  *(undefined8 *)(in_ECX + 0xf0) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0xf8) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0xfa) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x102) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x10a) = *(undefined2 *)(param_1 + 0x5e);
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 0045a140 FUN_0045a140

void FUN_0045a140(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = param_3;
  if (0x1f < (int)param_3) {
    uVar2 = param_3 >> 5;
    do {
      FUN_00457d30();
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_00457d30();
  iVar3 = 0x20;
  if (0x20 < (int)param_3) {
    do {
      (*(undefined4 **)(param_4 + 0x10))[1] = **(undefined4 **)(param_4 + 0x10);
      FUN_0045a050(param_1,param_2);
      param_3 = param_3 & 0xffffff00;
      FUN_00458070(**(undefined4 **)(param_4 + 0x10),(*(undefined4 **)(param_4 + 0x10))[1],param_1,
                   iVar3 * 2,uVar1,param_5,param_3);
      iVar3 = iVar3 * 4;
    } while (iVar3 < (int)uVar1);
  }
  return;
}



// ===== 0045d230 FUN_0045d230

undefined4 FUN_0045d230(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0045d100(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0045e3d0 FUN_0045e3d0

void FUN_0045e3d0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0045e050(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 004620d0 FUN_004620d0

void FUN_004620d0(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  if (param_2 != param_3) {
    do {
      if (*param_2 == *param_4) break;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  *param_1 = param_2;
  return;
}



// ===== 004690c0 FUN_004690c0

void FUN_004690c0(void)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  int *in_ECX;
  wchar_t *pwVar3;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pwVar1 = wcsrchr((wchar_t *)*in_ECX,L'.');
  if (pwVar1 != (wchar_t *)0x0) {
    pwVar3 = (wchar_t *)*in_ECX;
    wVar2 = *pwVar1;
    do {
      pwVar1 = pwVar1 + 1;
      *pwVar3 = wVar2;
      wVar2 = *pwVar1;
      pwVar3 = pwVar3 + 1;
      if (wVar2 == L'\0') break;
    } while (wVar2 != L'{');
    *pwVar3 = L'\0';
  }
  return;
}



// ===== 0046f4b0 FUN_0046f4b0

void FUN_0046f4b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[6] = param_2[2];
  in_ECX[7] = param_2[3];
  iVar1 = param_2[4];
  in_ECX[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[9] = param_2[5];
  return;
}



// ===== 00472d80 FUN_00472d80

undefined4 FUN_00472d80(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_1e [2];
  _SYSTEMTIME local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dcf9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00467360(&DAT_00f0b108);
  local_4 = 0;
  GetLocalTime(&local_1c);
  FUN_004123b0(param_1,"%d:%2.2d:%2.2d",local_1c.wHour,local_1c.wMinute,local_1c.wSecond,uVar1);
  ExceptionList = local_c;
  return param_1;
}



// ===== 00482830 FUN_00482830

void FUN_00482830(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ed48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_4 = 0;
  FUN_00482420(0x80);
  ExceptionList = local_c;
  return;
}



// ===== 00483480 FUN_00483480

void FUN_00483480(uint param_1,undefined1 param_2,int param_3)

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
    FUN_004830f0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_00482ba0(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_3,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00483570 FUN_00483570

void FUN_00483570(int param_1,int param_2,undefined4 param_3)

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
    FUN_00482830();
    FUN_00483480(param_1);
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
    FUN_004828b0();
  }
  *(undefined4 *)(*(int *)(*(int *)(DAT_0126b690 + 4) + 4 + iVar2) + param_2 * 4) = param_3;
  return;
}



// ===== 004879f0 FUN_004879f0

void FUN_004879f0(void)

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
    FUN_00487830(2);
  }
  FUN_004878c0();
  BVar1 = CryptImportKey(DAT_0126dee0,&DAT_010f0b50,DAT_010f0b48,0,0,&DAT_0126dee4);
  if (BVar1 == 0) {
    FUN_00487830(1);
  }
  return;
}



// ===== 00487e20 FUN_00487e20

void FUN_00487e20(int *param_1)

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



// ===== 0048c010 FUN_0048c010

void FUN_0048c010(void)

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
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 0048c110 FUN_0048c110

void FUN_0048c110(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0048cca0 FUN_0048cca0

void FUN_0048cca0(int param_1)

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



// ===== 0048f1b0 FUN_0048f1b0

void FUN_0048f1b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_0048f100();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return;
}



// ===== 004955a0 FUN_004955a0

undefined1 FUN_004955a0(undefined4 param_1)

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
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 004969c0 FUN_004969c0

void FUN_004969c0(undefined4 param_1)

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
  FUN_00468310(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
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
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00496eb0 FUN_00496eb0

void FUN_00496eb0(undefined1 *param_1)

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
      FUN_00469880(&local_18,param_1 + 0x24);
      FUN_00476bc0(&local_18);
      if (local_18 != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_18 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_18 + -4,DAT_011e86d8);
        }
      }
    }
  }
  iVar2 = in_ECX[3];
  if (iVar2 != 0) {
    FUN_00478220(uVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  in_ECX[3] = param_1;
  *param_1 = 0;
  if (_Str != (char *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(_Str + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(_Str + -4,DAT_011e86d8);
    }
  }
  if (_Str2 != (char *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(_Str2 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(_Str2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0049b620 FUN_0049b620

void FUN_0049b620(void)

{
  FUN_0049add0();
  return;
}



// ===== 0049bb60 FUN_0049bb60

void FUN_0049bb60(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0046e410(param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x10) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0x14) = DAT_01277b0c;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0049da70 FUN_0049da70

void FUN_0049da70(void)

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



// ===== 004a8d70 FUN_004a8d70

void FUN_004a8d70(void)

{
  if (DAT_012779f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779f0)(1);
  }
  DAT_012779f0 = (undefined4 *)0x0;
  return;
}



// ===== 004b4b10 FUN_004b4b10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b4b10(void)

{
  _DAT_01277ac0 = 0x3f4ccccd;
  _DAT_01277ac4 = 0x40900000;
  _DAT_01277af0 = 0x40800000;
  _DAT_01277ab0 = 0xbe800000;
  _DAT_01277af4 = 0xc0800000;
  _DAT_01277aa4 = 0x40400000;
  _DAT_01277aec = 0;
  _DAT_01277af8 = 0;
  _DAT_01277adc = 0;
  _DAT_01277ae0 = 0;
  _DAT_01277ae4 = 0;
  _DAT_01277ae8 = 0x3f800000;
  _DAT_01277acc = 0;
  _DAT_01277ad0 = 0;
  _DAT_01277ad4 = 0x40000000;
  _DAT_01277ad8 = 0x3f800000;
  _DAT_01277abc = 0;
  _DAT_01277ac8 = 0x3f800000;
  _DAT_01277aac = 0;
  _DAT_01277ab4 = 0;
  _DAT_01277ab8 = 0x3f800000;
  _DAT_01277a9c = 0;
  _DAT_01277aa0 = 0;
  _DAT_01277aa8 = 0x3f800000;
  _DAT_01277a8c = 0;
  _DAT_01277a90 = 0x404ccccd;
  _DAT_01277a94 = 0;
  _DAT_01277a98 = 0x3f800000;
  _DAT_01277a7c = 0;
  _DAT_01277a80 = 0x40000000;
  _DAT_01277a84 = 0x3f800000;
  _DAT_01277a88 = 0x3f800000;
  _DAT_01277a6c = 0;
  _DAT_01277a70 = 0;
  _DAT_01277a74 = 0x3f800000;
  _DAT_01277a78 = 0x3f800000;
  return;
}



// ===== 004b6f20 FUN_004b6f20

void FUN_004b6f20(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004bd560 FUN_004bd560

uint FUN_004bd560(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar2 = uVar1 >> 0x10 & 7;
  if (uVar2 == 0) {
    uVar2 = uVar1 & 0xfff80001 | 1;
    uVar1 = uVar1 & 0xffff0001 | 0x70001;
  }
  else {
    if (uVar2 == 1) {
      uVar2 = uVar1 & 0xfff90001 | 0x10001;
      uVar1 = InterlockedCompareExchange
                        ((LONG *)(param_1 + 0x1c),uVar1 & 0xffff0001 | 0x70001,uVar2);
      return (uint)(uVar1 == uVar2);
    }
    if (uVar2 == 2) {
      uVar1 = FUN_004bd4c0(param_1);
      return uVar1;
    }
    uVar2 = uVar1 & 0xfffb0002 | 0x30002;
    uVar1 = uVar1 & 0xffff0002 | 0x70002;
  }
  uVar1 = InterlockedCompareExchange((LONG *)(param_1 + 0x1c),uVar1,uVar2);
  return (uint)(uVar1 == uVar2);
}



// ===== 004cad80 FUN_004cad80

void FUN_004cad80(undefined4 param_1)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  Destination = (uint *)(in_ECX + 0xdc);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 0x80,uVar1);
  } while (uVar2 != uVar1);
  (**(code **)(*DAT_01279074 + 0x3c))(param_1);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xffffff7f,uVar1);
  } while (uVar2 != uVar1);
  return;
}



// ===== 004d5160 FUN_004d5160

void FUN_004d5160(void)

{
  int in_ECX;
  
  FUN_004d4ab0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004d5280 FUN_004d5280

void FUN_004d5280(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062ed90(param_1);
      return;
    }
  }
  else {
    param_1 = (int *)CONCAT31(param_1._1_3_,*param_1 == -0x80000000);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_0062eb50(piVar1);
    }
  }
  return;
}



// ===== 004da780 FUN_004da780

void FUN_004da780(int *param_1)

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



// ===== 004dcde0 FUN_004dcde0

void FUN_004dcde0(ulong param_1,float param_2,undefined4 *param_3,float param_4,float param_5,
                 wchar_t *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  ulong uVar7;
  float fVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0xd) == '\0') {
    return;
  }
  local_c = *(undefined4 *)((int)param_2 + 0x18);
  local_8 = *(undefined4 *)((int)param_2 + 0x1c);
  local_4 = *(undefined4 *)((int)param_2 + 0x20);
  local_30 = *(float *)((int)param_2 + 0x24);
  local_2c = *(float *)((int)param_2 + 0x28);
  local_28 = *(float *)((int)param_2 + 0x2c);
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  AK::SoundEngine::SetPosition(param_1,(AkSoundPosition *)&local_24,0xffffffff);
  fVar8 = 250.0;
  uVar7 = 0;
  iVar5 = 0;
  iVar6 = 0;
  do {
    if (*(char *)(iVar5 + *(int *)(in_ECX + 0x38)) != '\0') {
      iVar4 = *(int *)(in_ECX + 0x40) + iVar6;
      fVar1 = *(float *)(*(int *)(in_ECX + 0x40) + iVar6) - local_30;
      fVar2 = *(float *)(iVar4 + 4) - local_2c;
      fVar3 = *(float *)(iVar4 + 8) - local_28;
      fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      uVar7 = uVar7 | 1 << ((byte)iVar5 & 0x1f);
    }
    iVar6 = iVar6 + 0xc;
    iVar5 = iVar5 + 1;
  } while (iVar6 < 0x18);
  param_2 = 0.0;
  if ((0.0 <= fVar8) && (param_2 = fVar8, 250.0 < fVar8)) {
    param_2 = 250.0;
  }
  AK::SoundEngine::SetActiveListeners(param_1,uVar7);
  AK::SoundEngine::SetGameObjectDryLevelValue(param_1,(250.0 - param_2) / 250.0);
  AK::SoundEngine::SetObjectObstructionAndOcclusion(param_1,0,param_4,param_5);
  if (((param_6 == (wchar_t *)0x0) || (*param_6 == L'\0')) ||
     (uVar7 = AK::SoundEngine::EnvNameToID(param_6), uVar7 == 0xf)) {
    AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)0x0,0);
    return;
  }
  local_2c = 1.0;
  local_28 = 0.0;
  local_30 = (float)uVar7;
  AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)&local_30,1);
  return;
}
// ===== 004de0e0 FUN_004de0e0

void FUN_004de0e0(char param_1)

{
  char cVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_1 != '\0') &&
     (piVar5 = (int *)**(int **)(DAT_01279038 + 4), piVar5 != *(int **)(DAT_01279038 + 4))) {
    do {
      pfVar2 = (float *)piVar5[4];
      if (*(char *)(pfVar2 + 1) != '\0') {
        AK::SoundEngine::SetRTPCValue((wchar_t *)piVar5[3],*pfVar2,0xffffffff);
        *(undefined1 *)(pfVar2 + 1) = 0;
      }
      if (*(char *)((int)piVar5 + 0x15) == '\0') {
        piVar3 = (int *)piVar5[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x15);
          piVar5 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x15);
            piVar5 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x15);
          piVar4 = (int *)piVar5[1];
          piVar3 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x15);
            piVar4 = (int *)piVar5[1];
            piVar3 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(DAT_01279038 + 4));
  }
  return;
}



// ===== 004e0530 FUN_004e0530

void FUN_004e0530(void)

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



// ===== 004e35c0 FUN_004e35c0

void FUN_004e35c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_50 [20];
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8) - iVar1 >> 2;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      local_50[iVar2] = *(undefined4 *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_004e1c50(iVar3,local_50);
  return;
}



// ===== 004e3e00 FUN_004e3e00

int FUN_004e3e00(int *param_1)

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
  puStack_8 = &LAB_00e33bc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004dc600(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_004e3e66:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004e3e6b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_004e3e66;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004e3e6b:
    if (-1 < iVar4) goto LAB_004e3ec6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_004e2d20(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_004e3ec6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 004ea1c0 FUN_004ea1c0

void FUN_004ea1c0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_004ea140();
    return;
  }
  FUN_004ea140();
  return;
}



// ===== 004ed1e0 FUN_004ed1e0

void FUN_004ed1e0(int param_1)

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



// ===== 00504d40 FUN_00504d40

int FUN_00504d40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// ===== 0050fc00 FUN_0050fc00

undefined4 FUN_0050fc00(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  float fVar4;
  
  uVar3 = *(uint *)(in_ECX + 0x48);
  if (*(float *)(uVar3 + 8) <= 1.0) {
LAB_0050fcde:
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  iVar2 = FUN_00504b30();
  if (iVar2 != 0) {
    iVar2 = FUN_0055e630(0);
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar2 + 0x5c);
      uVar3 = (uint)*(ushort *)(iVar2 + 0x5e);
      iVar2 = 0;
      if (0 < *(int *)(in_ECX + 0x4c)) {
        fVar4 = (float)uVar3;
        uVar3 = 0;
        do {
          *(float *)(*(int *)(in_ECX + 0x48) + uVar3) =
               *(float *)(*(int *)(in_ECX + 0x48) + uVar3) / (float)uVar1;
          *(float *)(uVar3 + 4 + *(int *)(in_ECX + 0x48)) =
               *(float *)(uVar3 + 4 + *(int *)(in_ECX + 0x48)) / fVar4;
          *(float *)(uVar3 + 8 + *(int *)(in_ECX + 0x48)) =
               *(float *)(uVar3 + 8 + *(int *)(in_ECX + 0x48)) / (float)uVar1;
          iVar2 = iVar2 + 1;
          *(float *)(uVar3 + 0xc + *(int *)(in_ECX + 0x48)) =
               *(float *)(uVar3 + 0xc + *(int *)(in_ECX + 0x48)) / fVar4;
          uVar3 = uVar3 + 0x10;
        } while (iVar2 < *(int *)(in_ECX + 0x4c));
      }
      goto LAB_0050fcde;
    }
  }
  return 0;
}



// ===== 00511400 FUN_00511400

void FUN_00511400(void)

{
  if (DAT_01279328 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279328)(1);
  }
  DAT_01279328 = (undefined4 *)0x0;
  return;
}



// ===== 00534710 FUN_00534710

void FUN_00534710(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 00541b30 FUN_00541b30

void FUN_00541b30(uint param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  
  if (param_1 == in_ECX[1]) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar1 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 0x60 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 0x60),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar1;
    in_ECX[1] = param_1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)param_1 < in_ECX[1]) {
    uVar2 = param_1;
  }
  if (uVar2 != 0) {
    puVar4 = (undefined4 *)(uVar2 * 0x60 + 0x44 + iVar1);
    while( true ) {
      puVar5 = puVar4 + -0x18;
      iVar3 = (int)puVar5 + *in_ECX + (-0x44 - iVar1);
      uVar2 = uVar2 - 1;
      FUN_005406c0(iVar3);
      puVar4[-0x19] = *(undefined4 *)(iVar3 + 0x40);
      *puVar5 = *(undefined4 *)(iVar3 + 0x44);
      puVar4[-0x17] = *(undefined4 *)(iVar3 + 0x48);
      puVar4[-0x16] = *(undefined4 *)(iVar3 + 0x4c);
      puVar4[-0x15] = *(undefined4 *)(iVar3 + 0x50);
      puVar4[-0x14] = *(undefined4 *)(iVar3 + 0x54);
      puVar4[-0x13] = *(undefined4 *)(iVar3 + 0x58);
      puVar4[-0x12] = *(undefined4 *)(iVar3 + 0x5c);
      if (uVar2 == 0) break;
      puVar4 = puVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 00554300 FUN_00554300

undefined4 FUN_00554300(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_0057f640(param_1,&local_4);
    return local_4;
  }
  iVar1 = FUN_005523d0(param_1,3);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  FUN_0057f640(param_1,&local_4);
  return local_4;
}



// ===== 00556040 FUN_00556040

void FUN_00556040(void)

{
  FUN_00555480();
  return;
}



// ===== 005580d0 FUN_005580d0

void FUN_005580d0(void)

{
  FUN_00555420();
  return;
}



// ===== 00563000 FUN_00563000

void FUN_00563000(undefined4 param_1,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int *piVar1;
  char cVar2;
  char unaff_retaddr;
  
  piVar1 = DAT_01279898;
  if (((char)param_4 != '\0') && ((0 < param_2 || (param_3 == '\0')))) {
    FPStateSaver::ctor_dtor(param_5);
  }
  (**(code **)(*piVar1 + 0x10))
            (param_1,*(undefined4 *)(param_2 * 0x10 + *(int *)(param_6 + 0x18)),2);
  cVar2 = FUN_00562de0(param_1,param_9,param_6,param_4,param_5,param_6,param_7,param_8,param_10);
  if ((unaff_retaddr == '\0') && ((char)param_1 == '\0')) {
    if (cVar2 != '\0') {
      FPStateSaver::ctor_dtor(param_2);
      return;
    }
  }
  else {
    FPStateSaver::ctor_dtor(param_2,param_2);
  }
  return;
}



// ===== 00565250 FUN_00565250

void FUN_00565250(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e391a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  thunk_FUN_00402cf0(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  FUN_00577830();
  ExceptionList = local_c;
  return;
}



// ===== 00586640 FUN_00586640

void FUN_00586640(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = FUN_00466dc0();
  if (cVar1 != '\0') {
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    return;
  }
  iVar2 = iswdigit(*(wint_t *)*in_ECX);
  if (iVar2 != 0) {
    thunk_FUN_00401ff0(in_ECX);
    return;
  }
  iVar2 = w_wcsnlen(0x2e);
  if (iVar2 == -1) {
    thunk_FUN_00401ff0(in_ECX);
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    return;
  }
  thunk_FUN_00401ff0(in_ECX);
  if (1 < *(int *)(*param_1 + -4)) {
    std::bad_alloc::ctor_dtor(*param_1);
  }
  *(undefined2 *)(*param_1 + iVar2 * 2) = 0;
  std::bad_alloc::ctor_dtor(*in_ECX + 2 + iVar2 * 2);
  return;
}



// ===== 0058ee40 FUN_0058ee40

void FUN_0058ee40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0058cbf0(param_1,param_2,param_3);
  return;
}



// ===== 00594b00 FUN_00594b00

void FUN_00594b00(void)

{
  FUN_005dc230();
  return;
}



// ===== 00594b50 FUN_00594b50

void FUN_00594b50(void)

{
  FUN_005da8e0();
  return;
}



// ===== 00595d60 FUN_00595d60

undefined4
FUN_00595d60(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  FUN_005dc540(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dbb80(param_3,param_3,param_4,param_5);
  return uVar1;
}



// ===== 005b0780 FUN_005b0780

void FUN_005b0780(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_005b0200(1);
  piVar2 = *(int **)(in_ECX + 0xbc);
  if (piVar2 != *(int **)(in_ECX + 0xc0)) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined1 *)(iVar1 + 0x41) = 0;
    } while (piVar2 != *(int **)(in_ECX + 0xc0));
  }
  uVar3 = (**(code **)(*param_1 + 0x124))(0);
  std::bad_alloc::ctor_dtor(uVar3,param_1);
  FUN_005afca0();
  return;
}



// ===== 005b8c60 FUN_005b8c60

void FUN_005b8c60(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 005cb0b0 FUN_005cb0b0

void FUN_005cb0b0(uint param_1)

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
  puStack_c = &LAB_00e3e550;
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
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_005c84f0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 005cd3b0 FUN_005cd3b0

void FUN_005cd3b0(void)

{
  undefined8 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0x2c) = 0;
    *(undefined8 *)(in_ECX + 0x20) = uVar1;
  }
  return;
}



// ===== 005d7530 FUN_005d7530

void FUN_005d7530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[4] = *param_4;
    puVar1[5] = param_4[1];
    puVar1[6] = param_4[2];
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  return;
}



// ===== 005d7700 FUN_005d7700

int FUN_005d7700(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = gaia::AICache::vf03(param_1,4);
  if (iVar1 == 0) {
    iVar1 = Connect::ParamErrorBase::ctor_dtor(param_1);
  }
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0xf4))(iVar1);
  }
  return iVar1;
}



// ===== 005d8490 FUN_005d8490

int FUN_005d8490(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f0e0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_005d6c50(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = *puVar1;
    local_20 = puVar1[1];
    local_4 = 0;
    FUN_005d7aa0(local_34);
    local_4 = CONCAT31(local_4._1_3_,1);
    piVar3 = (int *)FUN_005d82e0(&param_1,iVar2,&local_24);
    iVar2 = *piVar3;
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar2 + 0x18;
}



// ===== 005d8a20 FUN_005d8a20

void FUN_005d8a20(void)

{
  undefined8 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return;
}



// ===== 005e8c20 FUN_005e8c20

void FUN_005e8c20(void)

{
  int in_ECX;
  
  FUN_005e6e40();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  return;
}



// ===== 005ed0f0 FUN_005ed0f0

void FUN_005ed0f0(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  uint local_d0 [4];
  float local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  double local_a8;
  int local_9c [5];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined1 local_64 [20];
  float local_50;
  float local_4c;
  float local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 local_38 [20];
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f606;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_d0[3] = in_ECX;
  FUN_005e6e40(DAT_01106d90 ^ (uint)(local_d0 + -8));
  FUN_005e8da0(*(undefined4 *)(in_ECX + 4),local_9c);
  if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_c0 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_d4 = 0xfffa7d00;
  if (*(char *)(in_ECX + 0x15c) != '\0') {
    local_d4 = 0xff0a0a0a;
  }
  local_dc = local_84 + local_c0;
  local_e0 = local_88 - *(float *)(param_1 + 0xc) * 0.5;
  local_d8 = local_80 - *(float *)(param_1 + 0xc) * 0.5;
  FUN_005d5d00(&local_e0);
  local_e0 = *(float *)(param_1 + 0xc) + local_e0;
  FUN_005d5d00(&local_e0);
  FUN_005d5d00(&local_e0);
  local_d8 = *(float *)(param_1 + 0xc) + local_d8;
  FUN_005d5d00(&local_e0);
  FUN_005d5d00(&local_e0);
  local_e0 = local_e0 - *(float *)(param_1 + 0xc);
  FUN_005d5d00(&local_e0);
// ===== 005fcb90 FUN_005fcb90

undefined4 FUN_005fcb90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_005efc30(param_2,&local_8,&local_4);
  local_8 = local_8 + *(int *)(&DAT_00f2e4b0 + param_1 * 8);
  local_4 = local_4 + *(int *)(&DAT_00f2e4b4 + param_1 * 8);
  if (local_8 < 4) {
    if (local_8 < 0) {
      local_8 = 3;
      *param_3 = 0xffffffff;
    }
    else {
      *param_3 = 0;
    }
  }
  else {
    local_8 = 0;
    *param_3 = 1;
  }
  if (3 < local_4) {
    *param_4 = 1;
    return (&DAT_00f2e530)[local_8 * 4];
  }
  if (local_4 < 0) {
    *param_4 = 0xffffffff;
    return (&DAT_00f2e530)[local_8 * 4 + 3];
  }
  *param_4 = 0;
  return (&DAT_00f2e530)[local_4 + local_8 * 4];
}



// ===== 005fd6b0 FUN_005fd6b0

char FUN_005fd6b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_005fd010(5,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = FUN_005fd010(6,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = FUN_005fd010(9,param_1,param_2);
  if (cVar1 != '\0') {
    return '\t';
  }
  cVar1 = FUN_005fd010(10,param_1,param_2);
  if (cVar1 != '\0') {
    return '\n';
  }
  cVar1 = FUN_005fd010(4,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = FUN_005fd010(8,param_1,param_2);
  if (cVar1 != '\0') {
    return '\b';
  }
  cVar1 = FUN_005fd010(7,param_1,param_2);
  if (cVar1 != '\0') {
    return '\a';
  }
  cVar1 = FUN_005fd010(0xb,param_1,param_2);
  if (cVar1 != '\0') {
    return '\v';
  }
  cVar1 = FUN_005fd010(1,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x01';
  }
  cVar1 = FUN_005fd010(2,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x02';
  }
  cVar1 = FUN_005fd010(0xd,param_1,param_2);
  if (cVar1 != '\0') {
    return '\r';
  }
  cVar1 = FUN_005fd010(0xe,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x0e';
  }
  cVar1 = FUN_005fd010(0,param_1,param_2);
  if (cVar1 != '\0') {
    return '\0';
  }
  cVar1 = FUN_005fd010(0xc,param_1,param_2);
  if (cVar1 != '\0') {
    return '\f';
  }
  cVar1 = FUN_005fd010(3,param_1,param_2);
  if (cVar1 == '\0') {
    cVar1 = FUN_005fd010(0xf,param_1,param_2);
    return (-(cVar1 != '\0') & 10U) + 5;
  }
  return '\x03';
}



// ===== 00609aa0 FUN_00609aa0

void FUN_00609aa0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  w_WaitForSingleObject();
  if (*(int *)(in_ECX + 4) == 0) {
    DAT_0195b8e8 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    *(undefined4 *)(*(int *)(in_ECX + 4) + 8) = *(undefined4 *)(in_ECX + 8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 8) + 4) = *(undefined4 *)(in_ECX + 4);
  }
  w_ReleaseSemaphore(1);
  return;
}



// ===== 006188a0 FUN_006188a0

void FUN_006188a0(void)

{
  FUN_006185d0();
  return;
}



// ===== 00619860 FUN_00619860

void FUN_00619860(void)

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



// ===== 0062f770 FUN_0062f770

void FUN_0062f770(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 00632e20 FUN_00632e20

void FUN_00632e20(void)

{
  int iVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  DAT_01279ff9 = 1;
  if (DAT_0127a049 != '\0') {
    DAT_0127a04a = 1;
    FUN_00632c30();
  }
  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor();
  FUN_00636b00();
  FUN_006619e0();
  FUN_00660bd0();
  FUN_006395a0();
  FUN_006399d0();
  FUN_00663350();
  Ordinal_5311();
  Ordinal_2();
  Ordinal_52();
  w_Ordinal_5003();
  FUN_0065ebe0();
  DAT_0127a040 = 0;
  FUN_00662cb0();
  iVar1 = FUN_006678f0();
  if (iVar1 != 0) {
    iVar1 = FUN_006678f0();
    if (iVar1 != 0) {
      FUN_00667ce0();
      (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x16);
    }
  }
  iVar1 = DAT_0153df08;
  if (DAT_0153df08 != 0) {
    w_CryptReleaseContext();
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x10);
  }
  FUN_00633280();
  FUN_00633860();
  (**(code **)(*DAT_0153caa8 + 8))();
  timeEndPeriod(1);
  DAT_01279ff9 = 0;
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0063d020 FUN_0063d020

void FUN_0063d020(void)

{
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  return;
}



// ===== 00640420 FUN_00640420

void FUN_00640420(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0064b320 FUN_0064b320

void FUN_0064b320(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4377e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xf60);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    piVar2 = *(int **)(param_1 + 0x10);
    FUN_00454d40(*(int *)(*(int *)(param_1 + 8) + 0x8078) + 0x54);
    cVar3 = (**(code **)(*piVar2 + 0x10))(*(undefined4 *)(in_ECX + 0xe28));
    if (cVar3 != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_00646030(piVar2);
    }
  }
  else {
    puVar4 = DAT_0153d478;
    if (DAT_0153d478 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
      w_EnterCriticalSection();
      if (DAT_0153d478 == (undefined *)0x0) {
        if ((DAT_0153d474 & 1) == 0) {
          DAT_0153d474 = DAT_0153d474 | 1;
          local_4 = 0;
          FUN_00633920(1,"dyconet:hive");
          local_4 = 0xffffffff;
        }
        DAT_0153d478 = &DAT_0153d468;
      }
      puVar4 = DAT_0153d478;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      FUN_006337a0(puVar4,"%s: unable to satisfy transaction request, migration in process",
                   *(undefined4 *)(in_ECX + 0x6f8));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0064d6c0 FUN_0064d6c0

void FUN_0064d6c0(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43a1e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0xf60) = 0;
  w_timeGetTime(&local_14,uVar1);
  puVar2 = DAT_0153d5f0;
  bVar3 = DAT_0153d5f0 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar3) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d5f0 == (undefined *)0x0) {
      if ((DAT_0153d5ec & 1) == 0) {
        DAT_0153d5ec = DAT_0153d5ec | 1;
        local_4 = 0;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d5f0 = &DAT_0153d5e0;
    }
    puVar2 = DAT_0153d5f0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: migration finished",*(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00653480 FUN_00653480

uint FUN_00653480(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar2 = in_EAX & 0xffffff00;
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar3 = *(int **)(param_1 + 0x54);
    while ((*piVar3 != param_2 || ((char)piVar3[2] != '\x04'))) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 6;
      if (*(uint *)(param_1 + 0x4c) <= uVar4) {
        return uVar2;
      }
    }
    iVar1 = piVar3[5];
    *param_3 = iVar1;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}



// ===== 006674d0 FUN_006674d0

int FUN_006674d0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = in_ECX + 100;
  do {
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((*(char *)(iVar3 + 0x97a4) != '\0') && (cVar1 = FUN_0063ec50(param_1), cVar1 != '\0')) {
      iVar2 = iVar3 + -0x54;
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x9800;
  } while (iVar4 < 0x12);
  return iVar2;
}



// ===== 0066c290 FUN_0066c290

void FUN_0066c290(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined *puVar2;
  undefined1 local_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e460ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = DAT_017b7844;
  if (DAT_017b7844 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(local_14 + -0x10));
    w_EnterCriticalSection();
    if (DAT_017b7844 == (undefined *)0x0) {
      if ((DAT_017b7840 & 1) == 0) {
        DAT_017b7840 = DAT_017b7840 | 1;
        local_4 = 0;
        FUN_00633920(1,"conduit:status");
        local_4 = 0xffffffff;
      }
      DAT_017b7844 = &DAT_017b7834;
    }
    puVar2 = DAT_017b7844;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    FUN_006337a0(puVar2,"%s: keeping conduit alive, keep alive count = %u duration = %u",in_ECX + 1,
                 param_1,param_2);
  }
  puVar1 = (undefined4 *)w_timeGetTime(local_14);
  in_ECX[0x74] = *puVar1;
  in_ECX[0x75] = puVar1[1];
  in_ECX[0x76] = param_2;
  ExceptionList = local_c;
  return;
}



// ===== 00672140 FUN_00672140

undefined4 FUN_00672140(char param_1)

{
  bool bVar1;
  HWND pHVar2;
  BOOL BVar3;
  HCURSOR hCursor;
  tagRECT local_10;
  
  pHVar2 = GetForegroundWindow();
  if ((pHVar2 != DAT_0193da68) || (DAT_0193da72 == '\0')) {
    return 0;
  }
  BVar3 = TryEnterCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  if (BVar3 != 0) {
    if (DAT_0193da84 < 0) {
      hCursor = (HCURSOR)0x0;
    }
    else {
      hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    }
    SetCursor(hCursor);
    bVar1 = false;
    if ((DAT_01279fd8 != 0) && (*(char *)(DAT_01279fd8 + 0x278) != '\0')) {
      bVar1 = true;
    }
    if (((DAT_0193da73 != '\0') && (param_1 == '\0')) && (!bVar1)) {
      GetWindowRect(DAT_0193da68,&local_10);
      SetCursorPos((local_10.right - local_10.left) / 2 + local_10.left,
                   (local_10.bottom - local_10.top) / 2 + local_10.top);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  }
  return 1;
}



// ===== 006747f0 FUN_006747f0

undefined4 * FUN_006747f0(LPCSTR param_1)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  DWORD local_8;
  DWORD local_4;
  
  local_8 = in_ECX[4];
  local_4 = 1;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],&local_8)
    ;
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      if (in_ECX[3] == 0) {
LAB_00674842:
        FUN_00674550(local_8);
        LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],
                                 &local_8);
        in_ECX[1] = LVar1;
      }
    }
    else if (LVar1 == 0xea) goto LAB_00674842;
    if (in_ECX[1] != 0) goto LAB_0067489b;
    if ((local_4 != 1) && (local_4 != 2)) {
      in_ECX[1] = 0x57;
    }
  }
  if ((in_ECX[1] == 0) && (local_8 != 0)) {
    return (undefined4 *)in_ECX[3];
  }
LAB_0067489b:
  return in_ECX + 6;
}



// ===== 00675a30 FUN_00675a30

/* WARNING: Switch with 1 destination removed at 0x00675acb : 5 cases all go to same destination */

undefined4 FUN_00675a30(uint param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  tagPOINT local_8;
  
  piVar2 = DAT_01279680;
  if (param_1 < 0x113) {
    if (param_1 == 0x112) {
      return 0;
    }
    if ((param_1 < 0x101) && (param_1 != 0x100)) {
      switch(param_1) {
      case 6:
        if (((param_2 & 0xffff) == 1) || ((param_2 & 0xffff) == 2)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (((param_2 & 0xffff0000) == 0) && (bVar1)) goto switchD_00675a61_caseD_7;
        break;
      case 7:
switchD_00675a61_caseD_7:
        (**(code **)(*DAT_01279680 + 0x2c))();
        return 0;
      case 8:
        (**(code **)(*DAT_01279680 + 0x34))();
        return 0;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x200:
    case 0x201:
    case 0x204:
    case 0x207:
    case 0x20b:
      GetCursorPos(&local_8);
      piVar2[0x18] = local_8.x;
      piVar2[0x19] = local_8.y;
    }
  }
  return 0;
}



// ===== 00679300 FUN_00679300

uint FUN_00679300(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = GetKeyboardType(0);
  if (iVar1 == 7) {
    uVar2 = GetKeyboardType(1);
    uVar2 = uVar2 >> 8 & 0xff;
    if (uVar2 == 0) {
      iVar1 = GetKeyboardType(1);
      return (uint)((char)iVar1 != '\0');
    }
    if (uVar2 == 0xd) {
      iVar1 = GetKeyboardType(1);
      if ((char)iVar1 == '\x05') {
        return 1;
      }
      iVar1 = FUN_006792b0();
      return 3 - (iVar1 != 0);
    }
  }
  return 99;
}



// ===== 0067a790 FUN_0067a790

void FUN_0067a790(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0067a830 FUN_0067a830

void FUN_0067a830(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0067af10 FUN_0067af10

void FUN_0067af10(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x79) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x79) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x79);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x79);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x79);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x79);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 0067bfb0 FUN_0067bfb0

void FUN_0067bfb0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0067c070 FUN_0067c070

void FUN_0067c070(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  FUN_0062eed0(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    FUN_0062faf0(*param_1,local_4);
  }
  return;
}



// ===== 0067c110 FUN_0067c110

void FUN_0067c110(char param_1,int param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x13c) == '\0') {
    if ((param_1 != '\0') && (param_2 != 0)) {
      *(int *)(in_ECX + 0x134) = param_2;
      *(undefined4 *)(in_ECX + 0x130) = 2;
      FUN_0067a440();
      return;
    }
    *(undefined4 *)(in_ECX + 0x134) = 0x42680;
    *(undefined4 *)(in_ECX + 0x130) = 1;
    FUN_0067a440();
  }
  return;
}



// ===== 0067c8f0 FUN_0067c8f0

void FUN_0067c8f0(int param_1)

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



// ===== 00680310 FUN_00680310

int FUN_00680310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0193e154 + 1;
  bVar2 = DAT_0193e154 == 0;
  DAT_0193e154 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_00684b30();
    FUN_00690930();
  }
  return DAT_0193e154;
}



// ===== 00680cd0 FUN_00680cd0

int FUN_00680cd0(void)

{
  int in_ECX;
  
  return in_ECX + 0xfb8;
}



// ===== 00682430 FUN_00682430

void FUN_00682430(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 006851c0 FUN_006851c0

bool FUN_006851c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  undefined *puVar8;
  char local_1d;
  uint auStack_1c [2];
  uint auStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47972;
  local_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    ExceptionList = &local_c;
    cVar3 = FUN_0063d930(puVar1,DAT_01106d90 ^ (uint)(auStack_14 + -7));
    if (cVar3 != '\0') {
      piVar7 = DAT_0193e34c;
      if (DAT_0193e34c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e34c == (int *)0x0) {
          if ((DAT_0193e348 & 1) == 0) {
            DAT_0193e348 = DAT_0193e348 | 1;
            uStack_4 = 0;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e34c = &DAT_0193e33c;
        }
        piVar7 = DAT_0193e34c;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
      if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
         (*(char *)(iVar2 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return false;
      }
      if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
        ExceptionList = local_c;
        return false;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      FUN_00472900(piVar7,"unable to authorize game user add, user %s is already available",
                   param_1 + 0xdc);
      ExceptionList = local_c;
      return false;
    }
    cVar3 = FUN_006599b0(in_ECX + 0xafc);
    if (cVar3 != '\0') {
      piVar7 = DAT_0193e338;
      if (DAT_0193e338 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e338 == (int *)0x0) {
          if ((DAT_0193e348 & 2) == 0) {
            DAT_0193e348 = DAT_0193e348 | 2;
            uStack_4 = 1;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e338 = &DAT_0193e32c;
        }
        piVar7 = DAT_0193e338;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
// ===== 0068a1b0 FUN_0068a1b0

int FUN_0068a1b0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  void *unaff_EBX;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020();
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  if (*(int *)(iVar2 + 0xe8) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xe8) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar2 + 0xe8) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar2 + 0xe8) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (*(int *)(iVar2 + 0xec) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xec) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar2 + 0xec) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  *(int *)(iVar2 + 0xec) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar2 + 0xe0) = uStack_4;
  *(undefined4 *)(iVar2 + 0xe4) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0xf4) = param_4;
  *(undefined4 *)(iVar2 + 0xf0) = param_3;
  ExceptionList = unaff_EBX;
  return iVar2;
}



// ===== 0068af50 FUN_0068af50

void FUN_0068af50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a0b0(param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 00692f80 FUN_00692f80

void FUN_00692f80(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378);
  if (iVar1 == 0) {
    uRam000000d0 = 2;
    uRam00000371 = 0x38;
    return;
  }
  iVar1 = Netlib::KeyPair::ctor_dtor();
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined1 *)(iVar1 + 0x371) = 0x38;
  return;
}



// ===== 006990a0 FUN_006990a0

void FUN_006990a0(int *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  pvVar3 = (void *)std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)uVar1 * 0x44 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar1 * 0x44),&DAT_011e86e0);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,0x44,uVar1,FUN_0068fae0);
  }
  *in_ECX = (int)pvVar3;
  iVar7 = 0;
  if (0 < in_ECX[1]) {
    iVar6 = 0;
    do {
      puVar4 = (undefined4 *)(*in_ECX + iVar6);
      *puVar4 = *(undefined4 *)(iVar6 + iVar2);
      iVar7 = iVar7 + 1;
      puVar8 = (undefined4 *)(iVar6 + 4 + iVar2);
      for (iVar5 = 0x10; puVar4 = puVar4 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
      }
      iVar6 = iVar6 + 0x44;
    } while (iVar7 < in_ECX[1]);
  }
  return;
}



// ===== 0069d440 FUN_0069d440

undefined4 FUN_0069d440(char *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  uVar2 = 0;
  EnterCriticalSection(lpCriticalSection);
  iVar3 = *(int *)(in_ECX + 0x10);
  if (iVar3 != 0) {
    while( true ) {
      if (*(char *)(iVar3 + 0x164) == '\0') {
        iVar1 = FUN_00636b90(iVar3 + 0x166,param_1 + 2,8);
        cVar4 = iVar1 == 0;
      }
      else {
        cVar4 = *param_1;
      }
      if (cVar4 != '\0') break;
      if (iVar3 == 0) goto LAB_0069d4b6;
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
    }
    FUN_0067e6c0(iVar3);
    uVar2 = 1;
  }
LAB_0069d4b6:
  LeaveCriticalSection(lpCriticalSection);
  return uVar2;
}



// ===== 0069e0c0 FUN_0069e0c0

void FUN_0069e0c0(void)

{
  FUN_0066c940();
  return;
}



// ===== 006d55d0 FUN_006d55d0

void FUN_006d55d0(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int *in_ECX;
  undefined4 uVar2;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  cVar1 = (-(*(char *)((int)in_ECX + 0x53) != '\0') & 2U) + ((char)in_ECX[0x15] != '\0');
  if (cVar1 == '\0') goto LAB_006d5717;
  local_40 = *param_4;
  local_18 = (float)param_4[10];
  local_14 = (float)param_4[0xb];
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_30 = param_4[4];
  local_2c = param_4[5];
  local_28 = param_4[6];
  local_24 = param_4[7];
  local_20 = param_4[8];
  local_1c = (float)param_4[9];
  local_4c = *param_2 - local_1c;
  local_48 = param_2[1] - local_18;
  local_44 = param_2[2] - local_14;
  if (cVar1 == '\x01') {
    uVar2 = 1;
LAB_006d570a:
    FUN_005294e0(&local_4c,2,uVar2,0xffffffff);
  }
  else {
    if (cVar1 == '\x02') {
      uVar2 = 0;
      goto LAB_006d570a;
    }
    if (cVar1 == '\x03') {
      FUN_006c9290(&local_4c,param_3,2,1);
    }
  }
  param_4 = &local_40;
LAB_006d5717:
  (**(code **)(*in_ECX + 0x50))(param_1,param_5,param_6,param_7,param_8,param_4);
  return;
}



// ===== 006f5300 FUN_006f5300

undefined4 FUN_006f5300(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetSystemMetrics(0);
  iVar2 = GetSystemMetrics(1);
  if (ABS((float)iVar1 / (float)iVar2 - 1.6) <= 0.1) {
    return 1;
  }
  return 0;
}



// ===== 006f5380 FUN_006f5380

void FUN_006f5380(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  
  *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x28) = 2;
  iVar1 = GetSystemMetrics(0);
  *(uint *)(in_ECX + 0x2c) = ((iVar1 < 0x500) - 1 & 0x1e0) + 800;
  uVar2 = FUN_006f5270();
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  *(undefined1 *)(in_ECX + 0x34) = 1;
  *(undefined1 *)(in_ECX + 0x36) = 1;
  *(undefined1 *)(in_ECX + 0x37) = 1;
  *(bool *)(in_ECX + 0x38) = DAT_0110128c == 0;
  bVar4 = DAT_0110128c == 0;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  *(bool *)(in_ECX + 0x39) = bVar4;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 0;
  iVar1 = GetSystemMetrics(0);
  iVar3 = GetSystemMetrics(1);
  if (ABS((float)iVar1 / (float)iVar3 - 1.6) <= 0.1) {
    *(undefined1 *)(in_ECX + 0x35) = 1;
    return;
  }
  *(undefined1 *)(in_ECX + 0x35) = 0;
  return;
}



// ===== 006fa3c0 FUN_006fa3c0

void FUN_006fa3c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_006fa390(uVar2,param_2,&param_3);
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
// ===== 006fe740 FUN_006fe740

void FUN_006fe740(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00701f40 FUN_00701f40

undefined4 FUN_00701f40(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  LPCRITICAL_SECTION p_Var14;
  uint *puVar15;
  uint uVar16;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  char cStack_1e5;
  int local_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1bc;
  double local_1b8;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  int local_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  int local_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined1 auStack_13c [8];
  float local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  float local_118;
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  LPCRITICAL_SECTION local_e4;
// ===== 0070c6b0 FUN_0070c6b0

void FUN_0070c6b0(void)

{
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4db08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(in_ECX + 0x160) != 0) {
    FUN_004838b0(*(int *)(in_ECX + 0x160));
    *(undefined4 *)(in_ECX + 0x160) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 00713d10 FUN_00713d10

void FUN_00713d10(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = param_1;
  piVar3 = (int *)FUN_004eafc0(&param_1);
  if (piVar3 == (int *)0x0) {
    return;
  }
  FUN_006f8020();
  cVar2 = (**(code **)(*piVar3 + 0x168))(0);
  if (cVar2 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00713d59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0xe8))();
    return;
  }
  if (DAT_0194352c != 0) {
    cVar2 = FUN_00734be0();
    if (cVar2 != '\0') {
      FUN_007363f0(uVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00713d86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0xe4))();
  return;
}



// ===== 00723b90 FUN_00723b90

void FUN_00723b90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00727950 FUN_00727950

void FUN_00727950(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0072f600 FUN_0072f600

void FUN_0072f600(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x17c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x17c)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x110),*(undefined4 *)(in_ECX + 0x114));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  return;
}



// ===== 0072f840 FUN_0072f840

void FUN_0072f840(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x18c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x18c)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x18c) = 0;
  }
  return;
}



// ===== 007318b0 FUN_007318b0

void FUN_007318b0(void)

{
  int *in_ECX;
  
  if (in_ECX[9] != 0) {
    _BinkClose_4(in_ECX[9]);
    in_ECX[9] = 0;
  }
  if ((HANDLE)in_ECX[10] != (HANDLE)0x0) {
    CloseHandle((HANDLE)in_ECX[10]);
    in_ECX[10] = 0;
  }
  FUN_00731740();
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0127967c + 0x118))(in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (*in_ECX != 0) {
    (**(code **)(*DAT_0127967c + 0x108))(*in_ECX);
    *in_ECX = 0;
  }
  return;
}



// ===== 00734be0 FUN_00734be0

undefined4 FUN_00734be0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x44);
  if ((iVar2 != 0) && (*(int *)(in_ECX + 0x48) - iVar2 >> 2 != 0)) {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
    }
    if (*(int *)(iVar2 + -4 + iVar1 * 4) != 0) {
      if ((iVar2 == 0) || (*(int *)(in_ECX + 0x48) - iVar2 >> 2 == 0)) {
        iVar2 = 0;
      }
      else {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
        }
        iVar2 = *(int *)(iVar2 + -4 + iVar1 * 4);
      }
      if (iVar2 == DAT_011e71d0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00741750 FUN_00741750

void FUN_00741750(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint *local_c;
  
  piVar2 = (int *)(in_ECX + 0x108);
  FUN_00740f40(piVar2,*param_1,param_1[1]);
  if (0x1d < *(int *)(in_ECX + 0x10c)) {
    FUN_007408c0(piVar2,0);
  }
  uVar1 = *(uint *)(in_ECX + 0x10c) + 1;
  if (uVar1 != *(uint *)(in_ECX + 0x10c)) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*piVar2;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
      *piVar2 = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_c,0x10,uVar1,(_func_void_void_ptr *)&LAB_0045b7a0,FUN_0045b7b0);
      }
      if (*piVar2 != 0) {
        uVar5 = *(uint *)(in_ECX + 0x10c);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x10c)) {
          uVar5 = uVar1;
        }
        if (uVar5 != 0) {
          iVar6 = uVar5 << 4;
          do {
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 1;
            FUN_007404f0(*piVar2 + iVar6);
          } while (uVar5 != 0);
        }
        pvVar3 = (void *)*piVar2;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *piVar2 = (int)local_c;
    }
    *(uint *)(in_ECX + 0x10c) = uVar1;
  }
  FUN_007404f0(param_1);
  *(undefined1 *)(in_ECX + 0xa1) = 1;
  return;
}



// ===== 00743970 FUN_00743970

undefined4 FUN_00743970(int param_1)

{
  int in_ECX;
  
  if (0xf < param_1) {
    return *(undefined4 *)(in_ECX + 0x348);
  }
  if (param_1 < 0xc) {
    return *(undefined4 *)(in_ECX + 0x340);
  }
  return *(undefined4 *)(in_ECX + 0x344);
}



// ===== 00745100 FUN_00745100

undefined4 FUN_00745100(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0xa8;
  }
  FUN_00744c60(param_1,iVar1,param_2);
  return param_1;
}



// ===== 0074ac90 FUN_0074ac90

void FUN_0074ac90(int param_1)

{
  int iVar1;
  wchar_t *_Src;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xcd7c) = 0;
  if ((DAT_0127905c != 0) && (iVar1 = FUN_00752880(), 0 < iVar1)) {
    do {
      iVar1 = FUN_007528a0(iVar2);
      _Src = (wchar_t *)FUN_004ea990();
      wcscpy_s((wchar_t *)(*(int *)(param_1 + 0xcd7c) * 0x418 + 4 + param_1),0x104,_Src);
      *(undefined4 *)(param_1 + 0xccb4 + *(int *)(param_1 + 0xcd7c) * 4) =
           *(undefined4 *)(iVar1 + 0x84);
      *(int *)(param_1 + 0xcd7c) = *(int *)(param_1 + 0xcd7c) + 1;
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00752880();
    } while (iVar2 < iVar1);
  }
  return;
}



// ===== 00755200 FUN_00755200

undefined4 FUN_00755200(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_007551b0(*param_1,param_1[1]);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x48);
}



// ===== 00755730 FUN_00755730

uint FUN_00755730(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x37c)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(iVar4 + 0x10);
  if (param_1 - 10U < 10) {
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x44)) {
      piVar5 = *(int **)(iVar4 + 0x40);
      do {
        if (*piVar5 == param_1) {
          uVar1 = (*(int **)(iVar4 + 0x40))[iVar3 * 3 + 1];
          return ~uVar2 & uVar1 | ~uVar1 & uVar2;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar3 < *(int *)(iVar4 + 0x44));
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x4c)) {
      piVar5 = *(int **)(iVar4 + 0x48);
      do {
        if (*piVar5 == param_1) {
          uVar1 = (*(int **)(iVar4 + 0x48))[iVar3 * 3 + 1];
          return ~uVar2 & uVar1 | ~uVar1 & uVar2;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar3 < *(int *)(iVar4 + 0x4c));
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}



// ===== 00775290 FUN_00775290

void FUN_00775290(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 0077d610 FUN_0077d610

void FUN_0077d610(int param_1)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  FUN_005f8db0();
  *(undefined8 *)(in_ECX + 8) = 0;
  *(undefined8 *)(in_ECX + 0xb0) = 0;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 007976e0 FUN_007976e0

void FUN_007976e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = param_1;
  return;
}



// ===== 00797d00 FUN_00797d00

void FUN_00797d00(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x7c) = 0x3f800000;
  return;
}



// ===== 00797e30 FUN_00797e30

void FUN_00797e30(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0079d4e0 FUN_0079d4e0

void FUN_0079d4e0(int param_1,int param_2,undefined4 *param_3)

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



// ===== 0079fb30 FUN_0079fb30

float10 FUN_0079fb30(float *param_1,int param_2,float *param_3)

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



// ===== 007a5fc0 FUN_007a5fc0

undefined4 FUN_007a5fc0(uint param_1)

{
  if (((int)param_1 < 0) || ((param_1 & 0x40000000) == 0)) {
    return 0;
  }
  return 1;
}



// ===== 007ada00 FUN_007ada00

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



// ===== 007cafa0 FUN_007cafa0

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



// ===== 007d0af0 FUN_007d0af0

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



// ===== 007d0f80 FUN_007d0f80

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



// ===== 007d8810 FUN_007d8810

void FUN_007d8810(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)FUN_007ab7b0();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x70))(param_2);
    }
  }
  return;
}



// ===== 007d8d20 FUN_007d8d20

undefined1 FUN_007d8d20(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  FUN_007d6b90(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  param_1 = uVar1;
  FUN_007d6b90(local_c,&param_1);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar2 = FUN_007ab800();
  return *(undefined1 *)(iVar2 + 0x2c);
}



// ===== 007eaad0 FUN_007eaad0

void FUN_007eaad0(int param_1)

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



// ===== 007eab50 FUN_007eab50

void FUN_007eab50(int param_1)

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



// ===== 007ecbb0 FUN_007ecbb0

void FUN_007ecbb0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_4;
  
  local_4 = in_ECX;
  FUN_007ebff0(&local_4,&param_2);
  uVar1 = DAT_01277b08;
  if (local_4 == *(int *)(in_ECX + 0x840)) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(local_4 + 0x18);
  param_1[1] = *(undefined4 *)(local_4 + 0x1c);
  *param_1 = uVar1;
  return;
}



// ===== 007f6ed0 FUN_007f6ed0

void FUN_007f6ed0(void)

{
  if (DAT_01959534 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959534)(1);
  }
  DAT_01959534 = (undefined4 *)0x0;
  return;
}



// ===== 007fadd0 FUN_007fadd0

void FUN_007fadd0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007fe420 FUN_007fe420

int FUN_007fe420(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_1 - 10U < 10) {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x44)) {
      piVar2 = *(int **)(in_ECX + 0x40);
      do {
        if (*piVar2 == param_1) {
          return (*(int **)(in_ECX + 0x40))[iVar1 * 3 + 2];
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(in_ECX + 0x44));
    }
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x4c)) {
      piVar2 = *(int **)(in_ECX + 0x48);
      do {
        if (*piVar2 == param_1) {
          return (*(int **)(in_ECX + 0x48))[iVar1 * 3 + 2];
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(in_ECX + 0x4c));
      return 0;
    }
  }
  return 0;
}



// ===== 00814320 FUN_00814320

void FUN_00814320(void)

{
  if (DAT_019595c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595c0)(1);
  }
  DAT_019595c0 = (undefined4 *)0x0;
  return;
}



// ===== 0081acf0 FUN_0081acf0

float10 FUN_0081acf0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  
  piVar2 = (int *)FUN_00598870();
  iVar1 = *DAT_01277b7c;
  uVar3 = (**(code **)(*piVar2 + 0x154))();
  fVar4 = (float10)(**(code **)(iVar1 + 0x8c))(5,uVar3);
  fVar5 = (float10)(float)(fVar4 * (float10)unaff_EDI);
  if (fVar5 < (float10)0) {
    return (float10)0.0;
  }
  if (0.98 < (float)(fVar4 * (float10)unaff_EDI)) {
    fVar5 = (float10)0.98;
  }
  return fVar5;
}



// ===== 0081efa0 FUN_0081efa0

void FUN_0081efa0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uStack_5c;
  undefined4 local_4c [14];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5bf40;
  local_10 = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_4c + 0x12);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  puVar4 = local_4c;
  for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x38;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (0x4924924U - iVar3 < param_2) {
      std::length_error::ctor_dtor();
    }
    if (*(int *)(in_ECX + 4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (uVar5 < iVar3 + param_2) {
      if (0x4924924 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (*(int *)(in_ECX + 4) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (uVar5 < iVar3 + param_2) {
        iVar3 = FUN_0081cc10();
        uVar5 = iVar3 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_8 = 0;
      uVar2 = FUN_0081d070(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = FUN_0081ee50(uVar2,param_2,local_4c);
      FUN_0081d070(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar3 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
// ===== 0081f3e0 FUN_0081f3e0

void FUN_0081f3e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_78 [14];
  undefined4 local_38 [14];
  
  local_38[0] = 0x3f800000;
  local_38[1] = 0x3f800000;
  local_38[2] = 0x3f800000;
  local_38[3] = 0x3f800000;
  local_38[4] = 0x3f800000;
  local_38[5] = 0x3f800000;
  local_38[6] = 0x3f800000;
  local_38[7] = 0x3f800000;
  local_38[8] = 0x3f800000;
  local_38[9] = 0x3f800000;
  local_38[10] = 0x3f800000;
  local_38[0xb] = 0x3f800000;
  local_38[0xc] = 0x3f800000;
  local_38[0xd] = 0x3f800000;
  puVar2 = local_38;
  puVar3 = auStack_78;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0081f2d0(param_1);
  return;
}



// ===== 0082aac0 FUN_0082aac0

undefined4 * FUN_0082aac0(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0082ab06:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0082ab0b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0082ab06;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0082ab0b:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  return puVar3;
}



// ===== 0082e910 FUN_0082e910

void FUN_0082e910(void)

{
  if (DAT_0195966c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195966c)(1);
  }
  DAT_0195966c = (undefined4 *)0x0;
  return;
}



// ===== 008320f0 FUN_008320f0

void FUN_008320f0(void)

{
  if (DAT_019596a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a8)(1);
  }
  DAT_019596a8 = (undefined4 *)0x0;
  return;
}



// ===== 00839b90 FUN_00839b90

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
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1,0);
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



// ===== 00840b80 FUN_00840b80

void FUN_00840b80(void)

{
  if (DAT_019596ec != (undefined4 *)0x0) {
    (**(code **)*DAT_019596ec)(1);
  }
  DAT_019596ec = (undefined4 *)0x0;
  return;
}



// ===== 00843420 FUN_00843420

void FUN_00843420(void)

{
  if (DAT_019596fc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596fc)(1);
  }
  DAT_019596fc = (undefined4 *)0x0;
  return;
}



// ===== 00848c10 FUN_00848c10

void FUN_00848c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0084ddd0 FUN_0084ddd0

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



// ===== 00855d10 FUN_00855d10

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



// ===== 0085a320 FUN_0085a320

void FUN_0085a320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00859800(param_1,param_2,param_3);
  return;
}



// ===== 00861750 FUN_00861750

void FUN_00861750(void)

{
  FUN_0085fde0();
  return;
}



// ===== 00861a10 FUN_00861a10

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



// ===== 008899f0 FUN_008899f0

void FUN_008899f0(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    FUN_004ea990();
    return;
  }
  FUN_004ea990();
  return;
}



// ===== 00895450 FUN_00895450

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00895450(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 local_66b4;
  int iStack_66b0;
  int iStack_66ac;
  int local_66a8;
  undefined4 uStack_66a4;
  int local_66a0;
  int local_669c;
  undefined1 auStack_6698 [56];
  undefined1 auStack_6660 [56];
  undefined1 auStack_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61f1d;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_66b4;
  ExceptionList = &local_c;
  if (param_1 == *(int *)(in_ECX + 0x3a0)) goto LAB_00895833;
  iVar3 = FUN_0077d080(DAT_01106d90 ^ (uint)(auStack_6698 + -0x2c));
  local_66a8 = iVar3;
  if ((*(int *)(in_ECX + 0x3a0) == 0) && (*(char *)(iVar3 + 0x346) == '\0')) {
    FUN_0088d090(*(undefined4 *)(iVar3 + 0x404));
  }
  *(int *)(in_ECX + 0x3a0) = param_1;
  local_66b4 = FUN_0071ea70();
  if (local_66b4 != 0) {
    iVar6 = *(int *)(in_ECX + 0x3a0);
    if ((iVar6 == 0) &&
       ((*(int *)(iVar3 + 0x498) != DAT_01277b08 || (*(int *)(iVar3 + 0x49c) != DAT_01277b0c)))) {
      local_669c = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (local_669c == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        pcVar12 = FUN_007fc340;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 3;
        uVar4 = FUN_00611c90(&local_66a0);
        piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (iVar3 + 0x498,uVar4,uVar7,uVar8,uVar9,uVar10,uVar11,pcVar12);
      }
      local_4 = 0xffffffff;
      (**(code **)(*piVar5 + 0x18))(0);
      (**(code **)(*piVar5 + 8))();
    }
    else {
      if ((((iVar6 != 1) && (iVar6 != 2)) && (iVar6 != 3)) ||
         ((*(int *)(iVar3 + 0x490) == DAT_01277b08 && (*(int *)(iVar3 + 0x494) == DAT_01277b0c))))
      goto LAB_0089565a;
      local_66a0 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 1;
      if (local_66a0 == 0) {
        piVar5 = (int *)0x0;
      }
// ===== 008a1bd0 FUN_008a1bd0

void FUN_008a1bd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  iVar2 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x10 + param_1;
    do {
      iVar2 = iVar2 + -1;
      FUN_008a1290(param_1,iVar2,iVar1,*(undefined8 *)(iVar3 + -0x10),*(undefined8 *)(iVar3 + -8));
      iVar3 = iVar3 + -0x10;
    } while (0 < iVar2);
  }
  return;
}



// ===== 008a6f40 FUN_008a6f40

void FUN_008a6f40(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x18 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x18;
  }
  FUN_008a6940(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x18;
  return;
}



// ===== 008a9630 FUN_008a9630

void FUN_008a9630(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x34) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x34))) {
    FUN_008a95c0(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_008a65b0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x34;
  return;
}



// ===== 008aa390 FUN_008aa390

void FUN_008aa390(float param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint3 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStackY_ec [128];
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
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar8 = DAT_01959e38;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63300;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_ec + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  local_4 = 0;
  if ((iVar8 != 0) && (*(int *)(in_ECX + 0xc) != 0)) {
    FUN_008a6880(0,0);
    piVar6 = *(int **)(*(int *)(in_ECX + 0xc) + 0x10);
    if (piVar6 != *(int **)(*(int *)(in_ECX + 0xc) + 0x14)) {
      do {
        iVar8 = *piVar6;
        if (((((float)*(int *)(iVar8 + 0xc) == param_1) && (*(float *)(iVar8 + 0x1c) != 0.0)) &&
            (*(int *)(iVar8 + 0x18) == 4)) && (*(int *)(in_ECX + 0x18) != -1)) {
          uVar4 = FUN_008b9e00(param_2);
          cVar1 = FUN_008aeaa0(*(undefined4 *)(*piVar6 + 0x14),uVar4);
          if (cVar1 != '\0') {
            iVar8 = *piVar6;
            fVar9 = *(float *)(iVar8 + 0x40);
            if ((fVar9 <= 0.0) ||
               (iVar5 = FUN_008a4820(),
               (double)fVar9 +
               *(double *)((iVar5 * 5 + *(int *)(iVar8 + 0x50)) * 0x10 + *(int *)(in_ECX + 0x5c)) <=
               *(double *)(DAT_0126deec + 0x30))) {
              FUN_008a6ef0(piVar6);
            }
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(*(int *)(in_ECX + 0xc) + 0x14));
    }
    iVar8 = *(int *)(in_ECX + 0x98);
    if ((iVar8 != 0) && (*(int *)(in_ECX + 0x9c) - iVar8 >> 2 != 0)) {
      if ((iVar8 == 0) || (*(int *)(in_ECX + 0x9c) - iVar8 >> 2 != 1)) {
        piVar6 = *(int **)(in_ECX + 0x98);
        fVar9 = 0.0;
        param_1 = 0.0;
        if (piVar6 != *(int **)(in_ECX + 0x9c)) {
          do {
            iVar8 = *piVar6;
            piVar6 = piVar6 + 1;
            fVar9 = *(float *)(iVar8 + 0x1c) + fVar9;
          } while (piVar6 != *(int **)(in_ECX + 0x9c));
          param_1 = fVar9;
        }
        uVar2 = FUN_00487f60(uVar3);
// ===== 008acbb0 FUN_008acbb0

undefined4 * FUN_008acbb0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 008b03d0 FUN_008b03d0

void FUN_008b03d0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 008b84b0 FUN_008b84b0

void FUN_008b84b0(void)

{
  if (DAT_01959e20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e20)(1);
  }
  DAT_01959e20 = (undefined4 *)0x0;
  return;
}



// ===== 008bb4f0 FUN_008bb4f0

void FUN_008bb4f0(void)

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



// ===== 008c6ed0 FUN_008c6ed0

void FUN_008c6ed0(void)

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



// ===== 008cbb50 FUN_008cbb50

void FUN_008cbb50(void)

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



// ===== 008db9d0 FUN_008db9d0

undefined4 FUN_008db9d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008dbd00 FUN_008dbd00

void FUN_008dbd00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008faa20 FUN_008faa20

void FUN_008faa20(void)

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



// ===== 009024b0 FUN_009024b0

void FUN_009024b0(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xb0) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xb0) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0xb0) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00902200(param_2);
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined8 *)(in_ECX + 0x100) = 0xbff0000000000000;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)(in_ECX + 0x110) = DAT_01942be0;
  *(undefined4 *)(in_ECX + 0x114) = DAT_01942be4;
  *(undefined4 *)(in_ECX + 0x118) = DAT_01942be8;
  *(undefined4 *)(in_ECX + 0x11c) = DAT_01942bec;
  *(undefined4 *)(in_ECX + 0x120) = *param_4;
  *(undefined4 *)(in_ECX + 0x124) = param_4[1];
  *(undefined4 *)(in_ECX + 0x128) = param_4[2];
  *(undefined4 *)(in_ECX + 300) = param_4[3];
  return;
}


// ===== 009150b0 FUN_009150b0

void FUN_009150b0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67ef1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_00914f50(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00915290 FUN_00915290

void FUN_00915290(undefined4 param_1,undefined4 param_2)

{
  FUN_00915010(param_1,param_2);
  return;
}



// ===== 009158a0 FUN_009158a0

void FUN_009158a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009151e0(param_1,param_2,param_3);
  return;
}



// ===== 00917c10 FUN_00917c10

void FUN_00917c10(undefined4 *param_1,int *param_2)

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



// ===== 009245f0 FUN_009245f0

void FUN_009245f0(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int in_ECX;
  undefined8 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined8 **)(in_ECX + 8);
    puVar2 = param_2;
    for (; param_3 != puVar1; param_3 = param_3 + 2) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2 = puVar2 + 2;
    }
    *(undefined8 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 00934020 FUN_00934020

void FUN_00934020(void)

{
  if (DAT_0195a1dc != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1dc)(1);
  }
  DAT_0195a1dc = (undefined4 *)0x0;
  return;
}



// ===== 00940b20 FUN_00940b20

undefined4 FUN_00940b20(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar2 = FUN_0071eb40();
    if (iVar2 != 0) {
      cVar1 = FUN_0088d5e0();
      if (cVar1 == '\0') {
        cVar1 = FUN_00888710();
        if (cVar1 != '\0') {
          cVar1 = FUN_007d83e0(0x10);
          if (cVar1 != '\0') {
            iVar2 = FUN_007d5e30(0x10);
            if (*(char *)(iVar2 + 0x2c) != '\0') {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}



// ===== 00959ba0 FUN_00959ba0

void FUN_00959ba0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008dc880(param_1);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x3d0) = *param_2;
    *(undefined4 *)(in_ECX + 0x3d4) = param_2[1];
    *(undefined4 *)(in_ECX + 0x3d8) = param_2[2];
  }
  return;
}



// ===== 00992720 FUN_00992720

void FUN_00992720(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_1;
  return;
}



// ===== 00992f10 FUN_00992f10

undefined4 FUN_00992f10(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x1c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x1c))();
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return 1;
}



// ===== 00997880 FUN_00997880

void FUN_00997880(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 2 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// ===== 0099a9a0 FUN_0099a9a0

void FUN_0099a9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c9320(param_1);
  if (iVar1 != 0) {
    FUN_009a5260(iVar1,param_2,param_3,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099bf90 FUN_0099bf90

undefined4 FUN_0099bf90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  puVar2 = (undefined4 *)0x0;
  puVar1 = DAT_01106ed0;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    if (puVar3[2] == param_1) {
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 == DAT_01106ed0) {
        DAT_01106ed0 = puVar1;
      }
      else {
        *puVar2 = *puVar3;
      }
      if (puVar3 == DAT_01106ed4) {
        DAT_01106ed4 = puVar2;
      }
      if ((puVar3 < DAT_01106ee8) || (DAT_01106ee8 + DAT_01106ee4 * 3 <= puVar3)) {
        AK::MemoryMgr::Free(DAT_01106eec,puVar3);
        DAT_01106edc = DAT_01106edc + -1;
      }
      else {
        *puVar3 = DAT_01106ed8;
        DAT_01106edc = DAT_01106edc + -1;
        DAT_01106ed8 = puVar3;
      }
    }
    else {
      puVar2 = puVar3;
      puVar1 = (undefined4 *)*puVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// ===== 0099e330 FUN_0099e330

undefined4 FUN_0099e330(ulong param_1,ulong param_2,undefined4 param_3)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int in_ECX;
  ulong *puVar5;
  
  if (param_2 == 0) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098cae0(param_3);
  if (piVar1 == (int *)0x0) {
    return 0x10;
  }
  puVar5 = *(ulong **)(in_ECX + 8);
  puVar2 = *(ulong **)(in_ECX + 0xc);
  if (puVar5 != puVar2) {
    do {
      if (*puVar5 == param_1) break;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar2);
    if (puVar5 != puVar2) {
      puVar5 = puVar5 + 1;
      goto LAB_0099e39a;
    }
  }
  puVar5 = (ulong *)0x0;
LAB_0099e39a:
  puVar2 = *(ulong **)(*puVar5 + 0x14);
  puVar5 = *(ulong **)(*puVar5 + 0x18);
  if (puVar2 != puVar5) {
    do {
      if (*puVar2 == param_2) break;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar5);
    if ((puVar2 != puVar5) && (puVar2 != (ulong *)0xfffffffc)) {
      FUN_0099d720(param_1,param_2);
    }
  }
  puVar3 = (undefined4 *)FUN_0099d890(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    (**(code **)(*piVar1 + 8))();
    return 2;
  }
  puVar3[1] = param_3;
  *(byte *)(puVar3 + 2) = *(byte *)(puVar3 + 2) & 0xfe;
  *puVar3 = piVar1;
  FUN_009aab50(0);
  uVar4 = FUN_0099d640(param_1);
  if (uVar4 == param_2) {
    AK::SoundEngine::SetState(param_1,param_2);
  }
  return 1;
}



// ===== 0099f410 FUN_0099f410

void FUN_0099f410(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 3) {
    *(undefined4 *)(param_1 + 0x34) = 4;
  }
  return;
}



// ===== 009a1500 FUN_009a1500

long * FUN_009a1500(uint param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = param_1 % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a1532:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0xc);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 2;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (long *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009a1532;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009a15e0 FUN_009a15e0

undefined4 FUN_009a15e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 009a6810 FUN_009a6810

void FUN_009a6810(void)

{
  FUN_009c14e0();
  return;
}



// ===== 009a97c0 FUN_009a97c0

void FUN_009a97c0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x1e4 + uVar2 * 4);
  *(int *)(iVar1 + 0x1e4 + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x260) = *(int *)(iVar1 + 0x260) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 009aa620 FUN_009aa620

void FUN_009aa620(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 1;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009acaa0 FUN_009acaa0

void FUN_009acaa0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x40))();
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009b1200 FUN_009b1200

int FUN_009b1200(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1 = (uint *)((int)param_1 + 4);
  param_2 = param_2 + -4;
  FUN_009bb160(&param_1,&param_2,0);
  iVar9 = *param_1;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  iVar7 = param_1[3];
  param_1 = (uint *)((int)param_1 + 0xd);
  param_2 = param_2 + -0xd;
  iVar8 = 1;
  if ((iVar1 != in_ECX[0x2d]) || (iVar9 != in_ECX[0x2c])) {
    in_ECX[0x2d] = iVar1;
    in_ECX[0x2c] = iVar9;
    iVar8 = FUN_009c5f90(iVar1,iVar9);
  }
  if (iVar8 == 1) {
    bVar12 = (char)iVar7 != '\0';
    in_ECX[0x2e] = iVar2;
    if ((bVar12) && ((char)in_ECX[0x2f] == '\0')) {
      FUN_009a1cf0(in_ECX[3],0);
    }
    *(bool *)(in_ECX + 0x2f) = bVar12;
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    iVar8 = 1;
    if (uVar3 != 0) {
      iVar9 = FUN_009aba50(uVar3);
      if (iVar9 != 1) {
        return iVar9;
      }
      uVar10 = 0;
      iVar8 = 1;
      if (uVar3 != 0) {
        do {
          uVar4 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar8 = (**(code **)(*in_ECX + 0x58))(uVar4);
          if (iVar8 != 1) goto LAB_009b1500;
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar3);
      }
    }
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    local_18 = 0;
    if (uVar3 != 0) {
      do {
        uVar10 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + -4;
        iVar8 = 1;
        for (puVar5 = (undefined4 *)in_ECX[0x30]; puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)*puVar5) {
// ===== 009bb4a0 FUN_009bb4a0

undefined4 FUN_009bb4a0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(in_ECX + 0x20) = DAT_01106dd4;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  puVar2 = &DAT_01106ef8;
  puVar3 = (undefined4 *)(in_ECX + 0x24);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4c) = 1;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x5c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x68) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  return 1;
}



// ===== 009bc1f0 FUN_009bc1f0

undefined4 FUN_009bc1f0(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x110));
  if (-1 < (char)*(byte *)(in_ECX + 0xa4)) {
    *(byte *)(in_ECX + 0xa4) = *(byte *)(in_ECX + 0xa4) | 0x80;
    if (param_2 == '\0') {
      FUN_0099c1b0(in_ECX + -8);
    }
    if ((param_1 == 0) || (param_1 == 2)) {
      if (*(int *)(in_ECX + 0x48) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(0x10);
        if (in_ECX == 8) {
          iVar1 = 0;
        }
        else {
          iVar1 = in_ECX + -4;
        }
        FUN_0099ffb0(*(undefined4 *)(in_ECX + 0x48),iVar1);
        *(undefined4 *)(in_ECX + 0x48) = 0;
      }
      if (*(int *)(in_ECX + 0x4c) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(0x10);
        if (in_ECX == 8) {
          iVar1 = 0;
        }
        else {
          iVar1 = in_ECX + -4;
        }
        FUN_0099ffb0(*(undefined4 *)(in_ECX + 0x4c),iVar1);
        *(undefined4 *)(in_ECX + 0x4c) = 0;
      }
      if (*(int *)(in_ECX + 0x108) != 0) {
        if ((*(uint *)(*(int *)(in_ECX + 0x108) + 0x1c) >> 1 & 1) != 0) {
          puVar2 = (undefined4 *)FUN_009b6e30();
          puVar2[1] = 0;
          *puVar2 = 0;
        }
        FUN_0099f300(*(undefined4 *)(in_ECX + 0x108),in_ECX + -8);
        *(undefined4 *)(in_ECX + 0x108) = 0;
        *(undefined4 *)(in_ECX + 0x10c) = 0xffffffff;
      }
      if ((*(byte *)(in_ECX + 0xa5) & 2) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(5);
      }
      if ((*(byte *)(in_ECX + 0xa4) & 8) != 0) {
        if (((*(byte *)(in_ECX + 0xa4) & 0x10) == 0) && (param_1 != 2)) {
          (**(code **)(*(int *)(in_ECX + -8) + 0x24))(1);
        }
        else {
          (**(code **)(*(int *)(in_ECX + -8) + 0x24))(2);
        }
      }
      *(byte *)(in_ECX + 0xa4) = *(byte *)(in_ECX + 0xa4) & 0xf7 | 0x20;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x110));
  return 1;
}



// ===== 009be600 FUN_009be600

void FUN_009be600(char param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int local_4;
  
  local_4 = in_ECX;
  w_EnterCriticalSection();
  if (((*(byte *)(in_ECX + 0x19c) & 4) == 0) && (iVar5 = *(int *)(in_ECX + 0x148), iVar5 != 0)) {
    if (*(int *)(iVar5 + 0xc) != *(int *)(iVar5 + 8)) {
      do {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x148) + 0xc);
        if (*(int *)(iVar5 + -8) == 0) {
          local_4 = 0;
          piVar2 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))
                                    (*(undefined4 *)(in_ECX + 0x80),&local_4,iVar5 + -0x10,
                                     iVar5 + -0xc);
          if (piVar2 != (int *)0x0) {
            *(undefined1 *)(*(int *)(in_ECX + 0x14c) + 0x14f + in_ECX) = (undefined1)local_4;
            *(int *)(in_ECX + 0x194) = piVar2[3];
            uVar3 = FUN_009ab930();
            uVar3 = *(uint *)(in_ECX + 0x198) ^ (*(uint *)(in_ECX + 0x198) ^ uVar3) & 0xf;
            *(uint *)(in_ECX + 0x198) = uVar3;
            iVar5 = (int)(uVar3 << 0x1c) >> 0x1c;
            if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 4)) {
              uVar4 = FUN_009ac350();
              *(undefined4 *)(in_ECX + 400) = uVar4;
            }
            else {
              *(undefined4 *)(in_ECX + 400) = 0;
            }
            *(byte *)(in_ECX + 0x19c) = *(byte *)(in_ECX + 0x19c) | 4;
            (**(code **)(*piVar2 + 8))();
            w_LeaveCriticalSection();
            return;
          }
          iVar5 = *(int *)(in_ECX + 0x14c) + -1;
          *(int *)(in_ECX + 0x14c) = iVar5;
          while ((iVar5 != 0 && (*(char *)(*(int *)(in_ECX + 0x14c) + 0x16f + in_ECX) == '\0'))) {
            iVar5 = *(int *)(in_ECX + 0x14c) + -1;
            *(int *)(in_ECX + 0x14c) = iVar5;
          }
          iVar5 = *(int *)(in_ECX + 0x148);
          FUN_009a9970();
          piVar2 = (int *)(iVar5 + 0xc);
          *piVar2 = *piVar2 + -0x14;
        }
        else {
          if (param_1 != '\0') goto LAB_009be775;
          iVar5 = FUN_009b0fb0(*(undefined4 *)(iVar5 + -4));
          if (iVar5 != 0) {
            w_InterlockedIncrement();
          }
          iVar1 = *(int *)(in_ECX + 0x148);
          FUN_009a9970();
          *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x14;
          if (iVar5 == 0) break;
          w_InterlockedIncrement();
          if (*(int *)(in_ECX + 0x148) != 0) {
            FUN_009a9b10();
          }
          *(int *)(in_ECX + 0x148) = iVar5;
          FUN_009a9b10();
        }
      } while (*(int *)(*(int *)(in_ECX + 0x148) + 0xc) != *(int *)(*(int *)(in_ECX + 0x148) + 8));
    }
    if (*(int *)(in_ECX + 0x148) != 0) {
      if (*(int *)(in_ECX + 0x148) != 0) {
        FUN_009a9b10();
      }
      *(undefined4 *)(in_ECX + 0x148) = 0;
    }
  }
  *(byte *)(in_ECX + 0x19c) = *(byte *)(in_ECX + 0x19c) | 4;
// ===== 009bfa20 FUN_009bfa20

void FUN_009bfa20(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f646d4;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined1 *)((int)in_ECX + 0x3a) = 0;
  in_ECX[5] = 0;
  in_ECX[0xd] = 0;
  *(byte *)(in_ECX + 0xe) = *(byte *)(in_ECX + 0xe) & 0xfc;
  in_ECX[8] = 0;
  return;
}



// ===== 009c12b0 FUN_009c12b0

float10 FUN_009c12b0(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  fVar1 = *(float *)(in_ECX + 0x14);
  fVar2 = *(float *)(in_ECX + 0x1c);
  iVar3 = FUN_009899f6();
  fVar4 = (float10)*(float *)(*(int *)(in_ECX + 4) + iVar3 * 4);
  if (*(char *)(in_ECX + 0xc) != '\0') {
    fVar4 = ((float10)*(float *)(*(int *)(in_ECX + 4) + iVar3 * 4 + 4) - fVar4) *
            ((float10)((param_1 - fVar1) / fVar2) - (float10)iVar3) + fVar4;
  }
  return fVar4;
}



// ===== 009c27c0 FUN_009c27c0

void FUN_009c27c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64890;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c5f70 FUN_009c5f70

void FUN_009c5f70(void)

{
  undefined4 in_ECX;
  
  FUN_009a48c0(in_ECX);
  FUN_0099e4c0(in_ECX);
  return;
}



// ===== 009c8020 FUN_009c8020

undefined4 FUN_009c8020(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x1f;
  }
  uVar1 = FUN_009cc770();
  (**(code **)*param_1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return uVar1;
}



// ===== 009c90b0 FUN_009c90b0

void FUN_009c90b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce9a0(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce9a0(param_2);
    }
  }
  return;
}



// ===== 009c9260 FUN_009c9260

void FUN_009c9260(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar1 + 0x10) == param_1) {
        FUN_009ce570();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_0195b008);
  }
  return;
}



// ===== 009c9c50 FUN_009c9c50

undefined4 FUN_009c9c50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 3;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009ce030 FUN_009ce030

int FUN_009ce030(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_2;
  iVar1 = *(int *)(in_ECX + 4);
  iVar5 = 2;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      iVar5 = 0x11;
    }
    else {
      iVar5 = ((iVar1 != 3) - 1 & 0x18) + 0x2e;
    }
    goto LAB_009ce232;
  }
  param_2 = (int *)0x0;
  piVar4 = (int *)(in_ECX + 0xc);
  do {
    if (((int *)*piVar4 != (int *)0x0) && ((*(byte *)(piVar4 + 5) & 1) == 0)) {
      iVar5 = (**(code **)(*(int *)*piVar4 + 0x1c))();
      if (iVar5 == 1) {
        iVar5 = FUN_009cd150(piVar4);
        if (iVar5 != 1) goto LAB_009ce232;
      }
      else if (iVar5 != 0x3f) {
        FUN_009cd4b0(piVar4,1);
        goto LAB_009ce232;
      }
    }
    param_2 = (int *)((int)param_2 + 1);
    piVar4 = piVar4 + 6;
  } while (param_2 < 2);
  if (*(int *)(*(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18) + 4) == 0) {
    FUN_009d3650();
  }
  iVar1 = in_ECX + (uint)*(ushort *)(in_ECX + 0x42) * 0x18;
  if (((*(byte *)(iVar1 + 0x20) & 1) == 0) ||
     (iVar1 = *(int *)(iVar1 + 0xc), *(int *)(iVar1 + 4) != 1)) {
LAB_009ce22d:
    iVar5 = 0x2e;
LAB_009ce232:
    *piVar2 = 0;
    *(undefined2 *)((int)piVar2 + 6) = 0;
    *(undefined2 *)(piVar2 + 2) = 0;
    *(undefined2 *)((int)piVar2 + 10) = 0;
    piVar2[3] = 0;
    piVar2[4] = -1;
    piVar2[5] = 0x3f800000;
    piVar2[6] = -1;
    piVar2[7] = 1;
    piVar2[0x20] = 0;
    return iVar5;
  }
  iVar1 = *(int *)(iVar1 + 0xc);
  iVar3 = FUN_009bbc10();
  if (iVar3 == 1) {
    piVar2[0x20] = 0;
  }
  else {
    piVar2[0x20] = in_ECX + 0x84;
  }
  FUN_009bdaf0(in_ECX + 0x84);
  FUN_009cd4f0(param_1,iVar1,piVar2,&param_1);
  if (*(char *)(in_ECX + 0x4a) == '\0') {
LAB_009ce162:
    param_2 = (int *)CONCAT31(param_2._1_3_,1);
  }
  else {
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    if ((char)param_1 == '\0') goto LAB_009ce162;
  }
  *(undefined2 *)((int)piVar2 + 6) = 0;
// ===== 009d0ac0 FUN_009d0ac0

undefined4 FUN_009d0ac0(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_009c7950(param_1);
  *(float *)(in_ECX + 0xa0) = (float)fVar1;
  return 1;
}



// ===== 009d82f0 FUN_009d82f0

undefined4
FUN_009d82f0(int *param_1,int param_2,uint *param_3,uint param_4,uint *param_5,int *param_6,
            undefined4 *param_7,undefined4 *param_8,uint *param_9,int *param_10,uint *param_11)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0x1f;
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  if ((param_5 != (uint *)0x0) && (*param_5 = 0, param_6 != (int *)0x0)) {
    *param_6 = 0;
  }
  puVar1 = (uint *)(param_2 + (int)param_1);
  if (((puVar1 < param_1 + 3) || (*param_1 != 0x46464952)) || (param_1[2] != 0x45564157)) {
    return 7;
  }
  puVar12 = (uint *)(param_1 + 3);
  do {
    if ((uint)((int)puVar1 - (int)puVar12) < 8) {
      return 7;
    }
    uVar10 = puVar12[1];
    uVar9 = *puVar12;
    puVar11 = puVar12 + 2;
    if ((((int)puVar1 - (int)puVar12) - 8U < uVar10) && (uVar9 != 0x61746164)) {
      return 7;
    }
    if (uVar9 < 0x61746165) {
      if (uVar9 == 0x61746164) {
        if (!bVar2) {
          return 7;
        }
        *param_9 = uVar10;
        *param_10 = (int)puVar11 - (int)param_1;
        return 1;
      }
      if (uVar9 == 0x20657563) {
        if (!bVar2) {
          return 7;
        }
        if (((!bVar3) && (param_5 != (uint *)0x0)) && (param_6 != (int *)0x0)) {
          uVar9 = *puVar11;
          *param_5 = uVar9;
          param_5[1] = 2;
          if (uVar9 != 0) {
            pvVar5 = AK::MemoryMgr::Malloc(DAT_01106f94,uVar9 * 0xc);
            *param_6 = (int)pvVar5;
            if (pvVar5 == (void *)0x0) {
              *param_5 = 0;
              return 0x34;
            }
            uVar9 = 0;
            puVar12 = puVar12 + 3;
            if (*param_5 != 0) {
              iVar6 = 0;
              do {
                *(uint *)(iVar6 + *param_6) = *puVar12;
                *(uint *)(*param_6 + 4 + iVar6) = puVar12[1];
// ===== 009daac0 FUN_009daac0

undefined4 FUN_009daac0(undefined4 *param_1,int *param_2)

{
  BOOL BVar1;
  DWORD_PTR DVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  BVar1 = SetThreadPriority((HANDLE)*param_1,*param_2);
  if (BVar1 == 0) {
    uVar3 = 2;
  }
  if ((param_2[1] == 0) || (DVar2 = SetThreadAffinityMask((HANDLE)*param_1,param_2[1]), DVar2 != 0))
  {
    return uVar3;
  }
  return 2;
}



// ===== 009e0d10 FUN_009e0d10

undefined4 * FUN_009e0d10(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(**(code **)*param_1)(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 1));
  *puVar1 = &PTR_LAB_00f65c0c;
  puVar1[7] = *(undefined4 *)(in_ECX + 0x1c);
  puVar1[8] = *(undefined4 *)(in_ECX + 0x20);
  puVar1[9] = *(undefined4 *)(in_ECX + 0x24);
  puVar1[10] = *(undefined4 *)(in_ECX + 0x28);
  puVar1[0xb] = *(undefined4 *)(in_ECX + 0x2c);
  return puVar1;
}



// ===== 00a014d0 FUN_00a014d0

undefined4 FUN_00a014d0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  float10 fVar26;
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
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float *pfStack_27c;
  uint uStack_278;
  uint uStack_274;
  float *pfStack_270;
  float *pfStack_26c;
  float *pfStack_268;
  uint *puStack_264;
  uint uStack_260;
  int local_258;
  undefined4 local_250;
  float *local_248;
  float *pfStack_238;
  float *pfStack_234;
  float *pfStack_230;
  float *pfStack_228;
  int local_224;
  float *pfStack_220;
  float *pfStack_218;
  uint uStack_20c;
  float *apfStack_208 [4];
  float *pfStack_1f8;
  float *apfStack_1f4 [4];
  float *pfStack_1e4;
// ===== 00a129a0 FUN_00a129a0

undefined4 FUN_00a129a0(short *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_2;
    do {
      if (*param_1 == 0) break;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (iVar1 != 0) {
      if (param_3 == (int *)0x0) {
        return 0;
      }
      *param_3 = param_2 - iVar1;
      return 0;
    }
  }
  return 0x80070057;
}



// ===== 00a7f3e0 FUN_00a7f3e0

undefined4 FUN_00a7f3e0(int *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_88;
  float local_84;
  float local_70 [4];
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
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  iVar6 = param_1[2];
  pfVar7 = (float *)param_2[2];
  local_70[0] = *pfVar7;
  local_70[1] = pfVar7[1];
  local_70[2] = pfVar7[2];
  local_70[3] = pfVar7[3];
  local_60 = pfVar7[4];
  local_5c = pfVar7[5];
  local_58 = pfVar7[6];
  local_54 = pfVar7[7];
  local_50 = pfVar7[8];
  local_4c = pfVar7[9];
  local_48 = pfVar7[10];
  local_44 = pfVar7[0xb];
  local_40 = pfVar7[0xc];
  local_3c = pfVar7[0xd];
  local_38 = pfVar7[0xe];
  local_34 = pfVar7[0xf];
  pfVar11 = (float *)(iVar6 + 0x30);
  iVar9 = 1;
  pfVar7 = local_20 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar7[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar7[-1] = local_4c * fVar3 + fVar1 * local_70[1] + local_5c * fVar2 + local_3c;
    *pfVar7 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar7[1] = 0.0;
    pfVar7 = pfVar7 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar9);
  FUN_00af8ec0(pfVar11,&local_30,local_20,&local_40);
  local_70[0] = *pfVar11 - local_40;
  local_70[1] = *(float *)(iVar6 + 0x34) - local_3c;
  local_70[2] = *(float *)(iVar6 + 0x38) - local_38;
  local_70[3] = *(float *)(iVar6 + 0x3c) - local_34;
  fVar1 = *(float *)(iVar5 + 0x10) + *(float *)(iVar4 + 0x10);
// ===== 00a98900 FUN_00a98900

uint FUN_00a98900(undefined4 param_1,size_t param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  uVar5 = param_2 + 3 & 0xfffffffc;
  iVar4 = param_3[1] + uVar5;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    FUN_00a4dbe0(param_3,iVar2,1);
  }
  param_3[1] = iVar4;
  memcpy((void *)(*param_3 + param_4),(void *)*puVar1,param_2);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_4;
  return uVar5;
}



// ===== 00a9fce0 FUN_00a9fce0

void FUN_00a9fce0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = param_2 == 0;
  if (!bVar3) {
    do {
      uVar1 = FUN_00a4c2c0(param_3);
      iVar2 = FUN_00a4de70(uVar1);
      if (iVar2 == 0) break;
      param_2 = FUN_00a4c2d0();
    } while (param_2 != 0);
    bVar3 = param_2 == 0;
  }
  *(bool *)param_1 = !bVar3;
  return;
}



// ===== 00aa4990 FUN_00aa4990

void FUN_00aa4990(int *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 0xe;
    local_4 = param_1;
    FUN_00ac8ce0(local_8);
    return;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  FUN_00acc6e0();
  FUN_00ac3e30();
  FUN_00acee30();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xec)) {
    piVar2 = *(int **)(in_ECX + 0xe8);
    do {
      if ((int *)*piVar2 == param_1) goto LAB_00aa4a13;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xec));
  }
  iVar1 = -1;
LAB_00aa4a13:
  *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0xe8) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0xe8) + *(int *)(in_ECX + 0xec) * 4);
  param_1[2] = 0;
  if ((short)param_1[1] == 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  FUN_00ac1820();
  piVar2 = (int *)(in_ECX + 0x80);
  *piVar2 = *piVar2 + -1;
  if (((*piVar2 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  return;
}



// ===== 00aad480 FUN_00aad480

void FUN_00aad480(uint param_1)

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



// ===== 00ac1870 FUN_00ac1870

void FUN_00ac1870(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar2 = *(int **)(in_ECX + 0x4c);
    do {
      if (*piVar2 == param_1) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < *(int *)(in_ECX + 0x50));
  }
  if (*(uint *)(in_ECX + 0x50) == (*(uint *)(in_ECX + 0x54) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x4c),0x10);
  }
  piVar2 = (int *)(*(int *)(in_ECX + 0x50) * 0x10 + *(int *)(in_ECX + 0x4c));
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + 1;
  piVar2[2] = param_2;
  piVar2[3] = param_3;
  *piVar2 = param_1;
  return;
}



// ===== 00aca010 FUN_00aca010

void FUN_00aca010(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_56;
  undefined1 uStack_55;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  do {
    iVar3 = param_2 + param_3 >> 1;
    local_30 = *(undefined4 *)(param_1 + iVar3 * 0x14);
    local_2c = *(undefined4 *)(param_1 + 4 + iVar3 * 0x14);
    iVar3 = param_1 + iVar3 * 0x14;
    local_28 = *(undefined4 *)(iVar3 + 8);
    local_24 = *(undefined4 *)(iVar3 + 0xc);
    local_20 = *(undefined4 *)(iVar3 + 0x10);
    iVar3 = param_3;
    iVar6 = param_2;
    do {
      local_54 = param_1 + iVar6 * 0x14;
      pcVar4 = (char *)(*param_4)(&local_56,local_54,&local_30);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + 0x14;
          iVar6 = iVar6 + 1;
          pcVar4 = (char *)(*param_4)(&local_56,iVar5,&local_30);
        } while (*pcVar4 != '\0');
      }
      local_54 = param_1 + iVar3 * 0x14;
      pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,local_54);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + -0x14;
          iVar3 = iVar3 + -1;
          pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,iVar5);
        } while (*pcVar4 != '\0');
      }
      if (iVar3 < iVar6) break;
      if (iVar3 != iVar6) {
        uStack_50 = *(undefined4 *)(param_1 + iVar3 * 0x14);
        puVar1 = (undefined4 *)(param_1 + iVar3 * 0x14);
        uStack_4c = puVar1[1];
        uStack_44 = puVar1[3];
        uStack_48 = puVar1[2];
        uStack_40 = puVar1[4];
        puVar2 = (undefined4 *)(param_1 + iVar6 * 0x14);
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        puVar1[4] = puVar2[4];
        *puVar2 = uStack_50;
        puVar2[1] = uStack_4c;
        puVar2[2] = uStack_48;
        puVar2[3] = uStack_44;
        puVar2[4] = uStack_40;
      }
      iVar3 = iVar3 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar3);
    if (param_2 < iVar3) {
      FUN_00aca010(param_1,param_2,iVar3,param_4);
// ===== 00ace830 FUN_00ace830

void FUN_00ace830(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int aiStack_64 [2];
  float local_5c;
  undefined1 local_58 [4];
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(param_1 + 0x80) != 0) {
    local_58[0] = 3;
    local_54 = param_2;
    FUN_00aa4660(local_58);
    return;
  }
  iVar4 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x80) = 1;
  if (iVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 0x308);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_34 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_34 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_34 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_50 = 0;
    local_4c = 0;
    local_38 = uVar2 | 0x80000000;
    uVar2 = *(uint *)(param_1 + 0x308);
    local_48 = 0x80000000;
    local_40 = local_34;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_44 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_44 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_44 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_48 = uVar2 | 0x80000000;
    local_5c = *(float *)(*(int *)(param_1 + 0x68) + 4) * 0.5;
    local_50 = local_44;
    (**(code **)(**(int **)(param_2 + 0x10) + 0x18))
              (*(undefined4 *)(param_2 + 0x18),local_5c,local_30);
    aiStack_64[0] = param_2 + 0x24;
    (**(code **)(**(int **)(param_1 + 0x54) + 0x1c))(aiStack_64,&local_3c,1,&local_4c,&local_5c);
    if (0 < local_4c + local_3c) {
      FUN_00bdc000(&local_40,&local_50);
      FUN_00bdbf20(local_50,local_4c);
      if (*(int *)(param_1 + 0x6c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x6c) + 8;
      }
      FUN_00bdbeb0(local_40,local_3c,iVar4);
    }
// ===== 00ad3210 FUN_00ad3210

void FUN_00ad3210(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined1 **)(in_ECX + 4) = &LAB_00ad31f0;
  return;
}



// ===== 00ae0d20 FUN_00ae0d20

void FUN_00ae0d20(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00af2e40 FUN_00af2e40

void FUN_00af2e40(void)

{
  undefined1 *local_40;
  undefined1 *local_3c;
  code *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_24 = 0;
  local_20 = 0;
  local_28 = 0;
  local_14 = 0;
  local_40 = &LAB_00af25f0;
  local_18 = FUN_00af2980;
  local_1c = FUN_00af2690;
  local_38 = FUN_00af2630;
  local_34 = &LAB_00af2580;
  local_30 = &LAB_00af25b0;
  local_2c = &DAT_00af25e0;
  local_3c = &LAB_00af2670;
  FUN_00a910c0(&local_40,7,5);
  return;
}



// ===== 00af6960 FUN_00af6960

undefined4 FUN_00af6960(float param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float *in_EDX;
  float local_2c;
  
  fVar1 = in_ECX[6] * in_EDX[6] + in_ECX[4] * in_EDX[4] + in_ECX[5] * in_EDX[5];
  fVar2 = param_1 * (fVar1 - 1.0);
  fVar3 = -((in_ECX[2] - in_EDX[2]) * in_ECX[6] +
           in_ECX[5] * (in_ECX[1] - in_EDX[1]) + in_ECX[4] * (*in_ECX - *in_EDX)) + fVar2;
  if (fVar3 <= param_1 + param_3) {
    if ((0.9999 < fVar1) && (in_ECX[8] == 9.18341e-41)) {
      return 0;
    }
    if ((((in_ECX[8] == 9.18341e-41) && (fVar1 < 0.8)) &&
        (fVar3 + (in_ECX[1] - in_EDX[1]) * in_EDX[5] + (*in_ECX - *in_EDX) * in_EDX[4] +
                 (in_ECX[2] - in_EDX[2]) * in_EDX[6] + fVar2 < 0.1)) &&
       (fVar1 = -(param_1 + param_3), in_EDX[7] + in_ECX[7] < fVar1 + fVar1)) {
      return 2;
    }
    local_2c = 0.0;
    if (in_ECX[8] != 9.18341e-41) {
      local_2c = *param_2 * 0.05;
    }
    if (in_ECX[7] - local_2c < in_EDX[7]) {
      return 1;
    }
  }
  return 0;
}



// ===== 00af8ec0 FUN_00af8ec0

undefined4 FUN_00af8ec0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *param_3 - *param_2;
  fVar4 = param_3[1] - param_2[1];
  fVar5 = param_3[2] - param_2[2];
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar7 = fVar5 * (param_1[2] - param_2[2]) +
          fVar4 * (param_1[1] - param_2[1]) + fVar3 * (*param_1 - *param_2);
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  if (!NAN(fVar7) && fVar7 < 0.0 != (fVar7 == 0.0)) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    param_4[3] = param_2[3];
    return 8;
  }
  if ((NAN(fVar6) || NAN(fVar7)) || fVar6 < fVar7 == (fVar6 == fVar7)) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    param_4[3] = param_2[3];
    fVar7 = fVar7 / fVar6;
    *param_4 = *param_4 + fVar7 * fVar3;
    param_4[1] = fVar4 * fVar7 + param_4[1];
    param_4[2] = fVar5 * fVar7 + param_4[2];
    param_4[3] = fVar7 * (fVar1 - fVar2) + param_4[3];
    return 0;
  }
  *param_4 = *param_2 + fVar3;
  param_4[1] = param_2[1] + fVar4;
  param_4[2] = fVar5 + param_2[2];
  param_4[3] = param_2[3] + (fVar1 - fVar2);
  return 4;
}



// ===== 00afe920 FUN_00afe920

undefined4 FUN_00afe920(int param_1,byte *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  byte bVar6;
  byte bVar7;
  int in_ECX;
  float fVar8;
  byte bVar9;
  float fVar10;
  float local_f4;
  char local_f0;
  float local_ec;
  byte local_e8;
  char local_e2;
  byte local_e1;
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
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_64;
  float local_60 [4];
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  
  local_64 = 8;
  do {
    bVar7 = 0;
    local_f4 = *(float *)(in_ECX + 0xe0);
    if (local_f4 < *(float *)(in_ECX + 0xe0)) {
      local_f4 = *(float *)(in_ECX + 0xe0);
    }
    bVar2 = local_f4 < *(float *)(in_ECX + 0xe4);
    if (bVar2) {
      local_f4 = *(float *)(in_ECX + 0xe4);
    }
    local_ec = (float)(uint)bVar2;
    fVar10 = (float)(uint)bVar2;
    if (local_f4 < *(float *)(in_ECX + 0xe8)) {
      local_f4 = *(float *)(in_ECX + 0xe8);
      fVar10 = 2.8026e-45;
      local_ec = 2.8026e-45;
    }
    if (local_f4 < *(float *)(in_ECX + 0xf0)) {
// ===== 00b04fb0 FUN_00b04fb0

void FUN_00b04fb0(int param_1)

{
  byte bVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  char *pcVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  undefined1 local_81;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50 [5];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  
  iVar8 = 0;
  if (*(char *)(param_1 + 0x21) != '\0') {
    do {
      local_18 = (uint)*(byte *)(param_1 + iVar8 * 4);
      if (local_18 < 3) {
        bVar1 = *(byte *)(param_1 + 1 + iVar8 * 4);
        local_80 = (float)((bVar1 & 0xfffffff8) << 0x1c | 0x3f800000);
        uVar5 = bVar1 >> 1 & 0x70;
        local_20 = local_80;
        local_50[4] = *(float *)(in_ECX + 0x70) * *(float *)(&DAT_00fea630 + uVar5);
        local_3c = *(float *)(in_ECX + 0x74) * *(float *)(&DAT_00fea634 + uVar5);
        local_38 = *(float *)(in_ECX + 0x78) * *(float *)(&DAT_00fea638 + uVar5);
        local_34 = *(float *)(in_ECX + 0x7c) * *(float *)(&DAT_00fea63c + uVar5);
        local_50[0] = local_50[4] * *(float *)(in_ECX + 0x20) + local_3c * *(float *)(in_ECX + 0x30)
                      + local_38 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50);
        local_50[1] = *(float *)(in_ECX + 0x44) * local_38 +
                      *(float *)(in_ECX + 0x24) * local_50[4] + *(float *)(in_ECX + 0x34) * local_3c
                      + *(float *)(in_ECX + 0x54);
        local_50[2] = *(float *)(in_ECX + 0x48) * local_38 +
                      *(float *)(in_ECX + 0x28) * local_50[4] + *(float *)(in_ECX + 0x38) * local_3c
                      + *(float *)(in_ECX + 0x58);
        local_50[3] = 0.0;
        local_64 = 0;
        local_70 = ABS(local_50[0]);
        local_6c = ABS(local_50[1]);
        local_68 = ABS(local_50[2]);
        local_78 = local_68;
        if (((*(float *)(in_ECX + 0x90) <= local_70) || (*(float *)(in_ECX + 0x94) <= local_6c)) ||
           (*(float *)(in_ECX + 0x98) <= local_68)) goto LAB_00b05552;
        local_1c = local_50[local_18] * local_80 - *(float *)(in_ECX + 0x60 + local_18 * 4);
        piVar2 = *(int **)(in_ECX + 0x10);
        pfVar3 = (float *)*piVar2;
        *piVar2 = *piVar2 + 0x30;
        bVar1 = *(byte *)(param_1 + iVar8 * 4);
        pfVar3[8] = (float)(uint)*(ushort *)(param_1 + 2 + iVar8 * 4);
        pfVar7 = *(float **)(in_ECX + 0x18);
        *pfVar3 = pfVar7[8] * local_38 + local_50[4] * *pfVar7 + pfVar7[4] * local_3c + pfVar7[0xc];
        pfVar3[1] = pfVar7[9] * local_38 + pfVar7[1] * local_50[4] + pfVar7[5] * local_3c +
                    pfVar7[0xd];
        pfVar3[2] = pfVar7[6] * local_3c + pfVar7[2] * local_50[4] + pfVar7[10] * local_38 +
                    pfVar7[0xe];
        pfVar3[3] = 0.0;
// ===== 00b17670 FUN_00b17670

void FUN_00b17670(char *param_1,float param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  code *pcVar2;
  
  cVar1 = *param_1;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      if (param_2 == *(float *)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x1c) = param_3;
      }
      else {
        param_1[0x1c] = '\0';
        param_1[0x1d] = '\0';
        param_1[0x1e] = -0x80;
        param_1[0x1f] = -0x41;
      }
      pcVar2 = *(code **)(((byte)param_1[1] + 0x5b) * 0x40 + *param_4);
      if (pcVar2 == (code *)0x0) {
        return;
      }
      (*pcVar2)(param_1,param_1 + 0x30,param_2,param_3,param_4);
      return;
    }
    if (cVar1 != '\x06') {
      return;
    }
  }
  pcVar2 = *(code **)(((byte)param_1[1] + 0x5b) * 0x40 + *param_4);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)(param_1,param_1 + 0x20,param_2,param_3,param_4);
  return;
}



// ===== 00b43460 FUN_00b43460

undefined4 FUN_00b43460(void)

{
  int in_ECX;
  int iVar1;
  undefined1 local_1;
  
  if ((**(int **)(in_ECX + 8) == 0) || (*(int *)(**(int **)(in_ECX + 8) + 8) == 0)) {
    return 1;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      FUN_00aa9d80(&local_1,*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x18));
  }
  FUN_00aa77f0(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
  return 0;
}



// ===== 00b4b420 FUN_00b4b420

void FUN_00b4b420(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b50870 FUN_00b50870

void FUN_00b50870(undefined4 *param_1)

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



// ===== 00b76adb FUN_00b76adb

undefined4 FUN_00b76adb(undefined4 param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0) || (*param_3 != 3)) {
    uVar3 = 0x80070057;
  }
  else {
    iVar2 = param_3[1];
    if (*(int *)(param_2 + 0x88) != iVar2) {
      *(int *)(param_2 + 0x88) = iVar2;
      if (iVar2 == 2) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
        if (*(int *)(param_2 + 0x24) != 0) {
          puVar1 = (uint *)(*(int *)(param_2 + 0x24) + 0x84);
          *puVar1 = *puVar1 | 1;
        }
      }
      else if (iVar2 == 3) {
        FUN_00b768cb(1);
      }
      *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 3;
    }
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00b792b9 FUN_00b792b9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b792b9(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987a20 & 1) == 0) {
    _DAT_01987a20 = _DAT_01987a20 | 1;
    _DAT_0116555c = 0;
    _DAT_01165560 = 0xa0;
    _DAT_01165564 = 0;
    _DAT_01165568 = L"Stroke";
    _DAT_0116556c = 9;
    _DAT_01165570 = 0;
    _DAT_01165574 = 0;
    _DAT_01165578 = 0;
    _DAT_0116557c = 0;
    _DAT_01165580 = &LAB_00b7897d;
    DAT_01165584 = 0;
    DAT_01165588 = 0;
    _DAT_011655a0 = 9;
    _DAT_01165590 = 1;
    _DAT_0116558c = 0;
    _DAT_01165594 = 0x14;
    _DAT_01165598 = 0;
    _DAT_0116559c = L"Fill";
    _DAT_011655a4 = 0;
    _DAT_011655a8 = 0;
    _DAT_011655ac = 0;
    _DAT_011655b0 = 0;
    _DAT_011655b4 = &LAB_00b78e57;
    DAT_011655b8 = 0;
    DAT_011655bc = 0;
    _DAT_011655d4 = 1;
    _DAT_011655c0 = 2;
    _DAT_011655c4 = 2;
    _DAT_011655cc = 2;
    _DAT_011655c8 = 200;
    _DAT_011655d0 = L"Closed";
    _DAT_011655d8 = 0;
    puVar2 = &DAT_011655dc;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_011655f4 = 2;
    _DAT_011655f8 = 3;
    _DAT_011655fc = 4;
    _DAT_01165600 = 0;
    _DAT_01165604 = L"Points";
    _DAT_01165608 = 10;
    _DAT_0116560c = 0;
    _DAT_01165610 = &PTR_LAB_01165e9c;
    DAT_01165614 = 0;
    DAT_01165618 = 0;
    DAT_0116561c = 0;
    DAT_01165620 = 0;
    DAT_01165624 = 0;
  }
  *param_1 = 4;
  return &DAT_01165558;
}



// ===== 00b7acff FUN_00b7acff

undefined4 FUN_00b7acff(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_00b7acca();
  return uVar1;
}



// ===== 00b7b7da FUN_00b7b7da

undefined4 FUN_00b7b7da(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  FUN_00b74b75(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_34;
}



// ===== 00b7e0dd FUN_00b7e0dd

void FUN_00b7e0dd(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7e095(param_1);
  w_memset();
  *unaff_EBX = param_2;
  return;
}



// ===== 00b7f0e5 FUN_00b7f0e5

void FUN_00b7f0e5(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar1 = 0;
    do {
      FUN_00b7e4a8(*(int *)(param_1 + 0x20) + iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00b7ecc0(3);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}



// ===== 00b80808 FUN_00b80808

undefined4 * FUN_00b80808(byte param_1)

{
  undefined4 *puVar1;
  
  if ((DAT_01165e90 == 0) && (param_1 != 0xff)) {
    puVar1 = &DAT_01988580 + param_1;
  }
  else {
    puVar1 = &DAT_0198857c;
  }
  return puVar1;
}



// ===== 00b835f9 FUN_00b835f9

undefined4 FUN_00b835f9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b83802 FUN_00b83802

void FUN_00b83802(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b837bf();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b84488 FUN_00b84488

void FUN_00b84488(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0198859c) {
    do {
      iVar1 = *(int *)(DAT_01988598 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_00b837bf();
        FUN_00427720(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_0198859c);
  }
  FUN_00b83563();
  return;
}



// ===== 00b85e16 FUN_00b85e16

void FUN_00b85e16(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// ===== 00b86c54 FUN_00b86c54

undefined4
FUN_00b86c54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    uVar1 = FUN_00ba00de(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// ===== 00b86ea2 FUN_00b86ea2

void FUN_00b86ea2(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        FUN_00b751b5();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_00427720(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 00b88930 FUN_00b88930

void FUN_00b88930(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d6);
  w_memset();
  *unaff_EBX = 1;
  unaff_EBX[1] = param_1;
  return;
}



// ===== 00b8907b FUN_00b8907b

undefined4 FUN_00b8907b(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b889ec(&local_8);
  iVar1 = FUN_00b7adf4(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// ===== 00b895c1 FUN_00b895c1

undefined4 FUN_00b895c1(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = *param_1;
  *(undefined4 *)(in_ECX + 0x58) = param_1[1];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[2];
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// ===== 00b8c4e6 FUN_00b8c4e6

void FUN_00b8c4e6(int param_1,undefined4 *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  double dVar8;
  
  pfVar6 = param_3;
  iVar5 = param_1;
  iVar7 = *(int *)(in_ECX + 0x74);
  if (((((*(int *)(in_ECX + 0x14) != 0) || (*(int *)(in_ECX + 0x10) != 0)) && (iVar7 == -1)) &&
      ((-1 < *(int *)(in_ECX + 0x84) && (-1 < *(int *)(in_ECX + 0x80))))) &&
     ((iVar7 = *(int *)(in_ECX + 0x84) - *(int *)(in_ECX + 0x80), iVar7 < 0 ||
      (*(int *)(in_ECX + 0x6c) <= iVar7)))) {
    iVar7 = -1;
  }
  iVar2 = *(int *)(in_ECX + 0x60);
  if (iVar2 == 0) {
    *param_3 = *(float *)(in_ECX + 0x50);
    param_3[1] = *(float *)(in_ECX + 0x54);
    param_3[2] = *(float *)(in_ECX + 0x58);
    if (((iVar7 < param_1) && (-1 < iVar7)) &&
       ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      fVar3 = *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 0x40) +
              (*(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x40)) * (float)(param_1 + -1);
    }
    else {
      fVar3 = (*(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x24)) * (float)param_1;
    }
    param_3[1] = fVar3 + param_3[1];
    if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      dVar8 = floor((double)((*(float *)(in_ECX + 0x50) -
                             (*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x28)) * 0.5) + 0.5));
      *param_3 = (float)dVar8;
LAB_00b8c6ce:
      *param_2 = *(undefined4 *)(in_ECX + 0x3c);
      uVar1 = *(undefined4 *)(in_ECX + 0x38);
      goto LAB_00b8c785;
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x28);
LAB_00b8c77d:
    *param_2 = uVar1;
    uVar1 = *(undefined4 *)(in_ECX + 0x24);
  }
  else {
    if (iVar2 == 1) {
      *param_3 = *(float *)(in_ECX + 0x50);
      param_3[1] = *(float *)(in_ECX + 0x54);
      param_3[2] = *(float *)(in_ECX + 0x58);
      if (((iVar7 < param_1) && (-1 < iVar7)) &&
         ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        fVar3 = *(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x44) +
                (*(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x44)) * (float)(param_1 + -1);
      }
      else {
        fVar3 = (*(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0x20)) * (float)param_1;
      }
      *param_3 = fVar3 + *param_3;
      if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        dVar8 = floor((double)((*(float *)(in_ECX + 0x54) -
                               (*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x2c)) * 0.5) + 0.5)
                     );
        param_3[1] = (float)dVar8;
        goto LAB_00b8c6ce;
      }
      uVar1 = *(undefined4 *)(in_ECX + 0x20);
    }
    else {
      if ((iVar2 != 2) && (iVar2 != 3)) {
        if (iVar2 == 4) {
          iVar7 = param_1 % *(int *)(in_ECX + 0x7c);
          param_1 = 0;
          if (-1 < iVar7) {
// ===== 00b8c8dd FUN_00b8c8dd

void FUN_00b8c8dd(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x1b];
  in_ECX[0x1b] = 0;
  iVar2 = FUN_00b82d3a(*in_ECX);
  if (iVar2 != 0) {
    iVar3 = FUN_00b81416(*in_ECX,iVar2);
    if (iVar3 != 0) {
      FUN_00b8103f(iVar2);
      FUN_00b88495(iVar2);
    }
  }
  if (in_ECX[6] != 0) {
    FUN_00b7bd38(in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != 0) {
    FUN_00b7bd38(in_ECX[7]);
    in_ECX[7] = 0;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00b7bd38(*(undefined4 *)(in_ECX[0x1c] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00427720(in_ECX[0x1c]);
  in_ECX[0x1c] = 0;
  in_ECX[0x1a] = 0;
  return;
}



// ===== 00b8ca77 FUN_00b8ca77

undefined4 FUN_00b8ca77(void)

{
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0x84) < 0) || (*(int *)(in_ECX + 0x88) <= *(int *)(in_ECX + 0x84))) ||
      (*(int *)(in_ECX + 0x74) < 0)) || (*(int *)(in_ECX + 0x6c) <= *(int *)(in_ECX + 0x74))) {
    return 0;
  }
  return 1;
}



// ===== 00b8dbc3 FUN_00b8dbc3

int FUN_00b8dbc3(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] != 0) && (in_ECX[0x1f] == 1)) {
    FUN_00b8d1eb();
    iVar1 = FUN_00b8d282(*in_ECX,in_ECX[1],*in_ECX);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x1f] = 2;
    *(undefined1 *)(in_ECX + 3) = 1;
  }
  return 0;
}



// ===== 00b8fe09 FUN_00b8fe09

void FUN_00b8fe09(undefined4 param_1,undefined4 param_2)

{
  FUN_00b8a0ef(param_1,param_2);
  return;
}



// ===== 00b9693a FUN_00b9693a

undefined4 FUN_00b9693a(int param_1)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar13;
  uint *puVar14;
  undefined8 uVar15;
  
  iVar11 = param_1;
  uVar12 = *(uint *)(param_1 + 4);
  if (uVar12 < 0x7d7) {
    if (uVar12 == 0x7d6) {
      FUN_00b7556c(*in_ECX,&param_1);
      FUN_00b7adf4(param_1,iVar11);
      piVar13 = *(int **)(iVar11 + 0x10);
      piVar13[2] = 0;
      piVar13[3] = 0;
      if (*piVar13 == 0) {
        iVar6 = FUN_00b82cd5(*in_ECX);
        piVar13[1] = iVar6;
        *piVar13 = 1;
      }
      FUN_00b7adf4(in_ECX[0x15],iVar11);
    }
    else if (uVar12 < 0x26) {
      if (uVar12 == 0x25) {
        if (*(short *)(*(undefined4 **)(param_1 + 0x10) + 1) == 0) {
          if (in_ECX[0x17] == 0) {
            return 0;
          }
          iVar6 = FUN_00b808ba(**(undefined4 **)(param_1 + 0x10),0);
          if (iVar6 == 3) {
            if ((float)in_ECX[0x2a] < 0.0) {
              uVar12 = in_ECX[0x22];
              uVar8 = FUN_009899f6();
              iVar6 = (uVar8 / uVar12) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              goto LAB_00b96bc5;
            }
          }
          else {
            if (iVar6 != 4) {
              return 0;
            }
            if (0.0 < (float)in_ECX[0x2a]) {
              uVar12 = in_ECX[0x22];
              uVar8 = FUN_009899f6();
              iVar6 = (uVar8 / uVar12 + 1) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              if ((float)in_ECX[0x29] < fVar1) {
                fVar1 = (float)in_ECX[0x29];
              }
LAB_00b96bc5:
              in_ECX[0x28] = fVar1;
            }
          }
        }
      }
      else if (uVar12 == 9) {
// ===== 00b992f1 FUN_00b992f1

int FUN_00b992f1(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  iVar1 = FUN_00b991bb(param_1);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 8));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return iVar1;
}



// ===== 00b9d41f FUN_00b9d41f

void FUN_00b9d41f(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = &DAT_01165ec0;
  puVar3 = in_ECX;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x1165ed8);
  puVar3 = in_ECX + 7;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}



// ===== 00b9e8ed FUN_00b9e8ed

int FUN_00b9e8ed(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b9ba14(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x10),
                       *(undefined4 *)(in_ECX + 0x14));
  if (-1 < iVar1) {
    FUN_00b9bc85();
    FUN_00b9dc39(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x14),0);
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00ba1ba0 FUN_00ba1ba0

void FUN_00ba1ba0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00ba1a86(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00ba2c9a FUN_00ba2c9a

undefined4 FUN_00ba2c9a(float param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *in_ECX;
  
  pfVar2 = (float *)FUN_00b752df(0x18);
  if (pfVar2 == (float *)0x0) {
    pfVar2 = (float *)0x0;
  }
  else {
    *(undefined1 *)(pfVar2 + 3) = 0;
    pfVar2[4] = 0.0;
    pfVar2[5] = 0.0;
  }
  if (pfVar2 == (float *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    if (param_1 < *in_ECX) {
      *in_ECX = param_1;
    }
    if (in_ECX[2] < param_1) {
      in_ECX[2] = param_1;
    }
    if (param_2 < in_ECX[1]) {
      in_ECX[1] = param_2;
    }
    if (in_ECX[3] < param_2) {
      in_ECX[3] = param_2;
    }
    *pfVar2 = in_ECX[5];
    in_ECX[5] = (float)((int)in_ECX[5] + 1);
    pfVar2[1] = param_1;
    pfVar2[2] = param_2;
    pfVar2[4] = in_ECX[4];
    if (in_ECX[4] == 0.0) {
      in_ECX[4] = (float)pfVar2;
      pfVar2[5] = (float)pfVar2;
      *(float **)((int)in_ECX[4] + 0x10) = pfVar2;
    }
    else {
      fVar1 = *(float *)((int)in_ECX[4] + 0x14);
      pfVar2[5] = fVar1;
      *(float **)((int)fVar1 + 0x10) = pfVar2;
      *(float **)((int)in_ECX[4] + 0x14) = pfVar2;
    }
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00ba6ab4 FUN_00ba6ab4

void FUN_00ba6ab4(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  if (1 < param_1) {
    do {
      uVar1 = uVar1 * 2;
    } while (uVar1 < param_1);
  }
  return;
}



// ===== 00bab586 FUN_00bab586

undefined4
FUN_00bab586(int param_1,void *param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  void *_Dst;
  undefined4 uVar1;
  int in_ECX;
  
  _Dst = (void *)FUN_00427700(param_1 << 3);
  *(void **)(in_ECX + 0x34) = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,param_2,param_1 << 3);
    *(undefined4 *)(in_ECX + 4) = param_3;
    *(int *)(in_ECX + 0x30) = param_1;
    *(int **)(in_ECX + 0x28) = param_4;
    (**(code **)(*param_4 + 4))(param_4);
    *(undefined4 *)(in_ECX + 0x10) = 1;
    *(undefined4 *)(in_ECX + 8) = 1;
    *(undefined4 *)(in_ECX + 0xc) = 0x80;
    *(undefined4 *)(in_ECX + 0x38) = param_5;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00bac1fd FUN_00bac1fd

void FUN_00bac1fd(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_58 + 0x54);
  FUN_00bac0c4(param_1,param_2);
  FUN_00bac1ba(param_1,local_58);
  __security_check_cookie(local_8 ^ (uint)(local_58 + 0x54));
  return;
}



// ===== 00baf03f FUN_00baf03f

void FUN_00baf03f(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(ushort *)(param_1 + 0x5c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = FUN_00bb1bcb(*(undefined4 *)(param_1 + 0x100),param_2,param_3);
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  return;
}



// ===== 00baf9b6 FUN_00baf9b6

void FUN_00baf9b6(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00ff38e4;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 00bb3ef5 FUN_00bb3ef5

void FUN_00bb3ef5(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != param_1[4])) {
    FUN_00427720(iVar1);
  }
  return;
}



// ===== 00bbef70 FUN_00bbef70

float10 FUN_00bbef70(void)

{
  float fStack00000004;
  float local_58;
  float local_4c;
  float local_40;
  float local_34;
  float local_28;
  float local_1c;
  float local_10;
  float local_4;
  
  FUN_00bbd2d0();
  fStack00000004 = -3.4028235e+38;
  if (-3.4028235e+38 < local_58) {
    fStack00000004 = local_58;
  }
  if (fStack00000004 < local_4c) {
    fStack00000004 = local_4c;
  }
  if (fStack00000004 < local_40) {
    fStack00000004 = local_40;
  }
  if (fStack00000004 < local_34) {
    fStack00000004 = local_34;
  }
  if (fStack00000004 < local_28) {
    fStack00000004 = local_28;
  }
  if (fStack00000004 < local_1c) {
    fStack00000004 = local_1c;
  }
  if (fStack00000004 < local_10) {
    fStack00000004 = local_10;
  }
  if (fStack00000004 < local_4) {
    fStack00000004 = local_4;
  }
  return (float10)fStack00000004;
}



// ===== 00bc6f20 FUN_00bc6f20

void FUN_00bc6f20(void)

{
  int in_ECX;
  
  FUN_00bc6c00();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bc88a0 FUN_00bc88a0

undefined1 FUN_00bc88a0(double param_1)

{
  int in_ECX;
  
  if (1.0 < param_1 - *(double *)(in_ECX + 0xb8)) {
    return 1;
  }
  return 0;
}



// ===== 00bccd60 FUN_00bccd60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bccd60(void)

{
  undefined4 *in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x4c))(*in_ECX);
  _DAT_01988f7c = _DAT_01988f7c + -1;
  _DAT_01988f78 = _DAT_01988f78 - in_ECX[1];
  return;
}



// ===== 00c21990 FUN_00c21990

void FUN_00c21990(float *param_1,float *param_2)

{
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - param_2[1];
  param_1[2] = param_1[2] - param_2[2];
  param_1[3] = param_1[3] - param_2[3];
  param_1[4] = param_1[4] - param_2[4];
  param_1[5] = param_1[5] - param_2[5];
  param_1[6] = param_1[6] - param_2[6];
  param_1[7] = param_1[7] - param_2[7];
  param_1[8] = param_1[8] - param_2[8];
  param_1[9] = param_1[9] - param_2[9];
  param_1[10] = param_1[10] - param_2[10];
  param_1[0xb] = param_1[0xb] - param_2[0xb];
  param_1[0xc] = param_1[0xc] - param_2[0xc];
  param_1[0xd] = param_1[0xd] - param_2[0xd];
  param_1[0xe] = param_1[0xe] - param_2[0xe];
  param_1[0xf] = param_1[0xf] - param_2[0xf];
  param_1[0x10] = param_1[0x10] - param_2[0x10];
  param_1[0x11] = param_1[0x11] - param_2[0x11];
  param_1[0x12] = param_1[0x12] - param_2[0x12];
  param_1[0x13] = param_1[0x13] - param_2[0x13];
  param_1[0x14] = param_1[0x14] - param_2[0x14];
  param_1[0x15] = param_1[0x15] - param_2[0x15];
  param_1[0x16] = param_1[0x16] - param_2[0x16];
  param_1[0x17] = param_1[0x17] - param_2[0x17];
  param_1[0x18] = param_1[0x18] - param_2[0x18];
  param_1[0x19] = param_1[0x19] - param_2[0x19];
  param_1[0x1a] = param_1[0x1a] - param_2[0x1a];
  param_1[0x1b] = param_1[0x1b] - param_2[0x1b];
  param_1[0x1c] = param_1[0x1c] - param_2[0x1c];
  param_1[0x1d] = param_1[0x1d] - param_2[0x1d];
  param_1[0x1e] = param_1[0x1e] - param_2[0x1e];
  param_1[0x1f] = param_1[0x1f] - param_2[0x1f];
  param_1[0x20] = param_1[0x20] - param_2[0x20];
  param_1[0x21] = param_1[0x21] - param_2[0x21];
  param_1[0x22] = param_1[0x22] - param_2[0x22];
  param_1[0x23] = param_1[0x23] - param_2[0x23];
  param_1[0x24] = param_1[0x24] - param_2[0x24];
  param_1[0x25] = param_1[0x25] - param_2[0x25];
  param_1[0x26] = param_1[0x26] - param_2[0x26];
  param_1[0x27] = param_1[0x27] - param_2[0x27];
  param_1[0x28] = param_1[0x28] - param_2[0x28];
  param_1[0x29] = param_1[0x29] - param_2[0x29];
  param_1[0x2a] = param_1[0x2a] - param_2[0x2a];
  param_1[0x2b] = param_1[0x2b] - param_2[0x2b];
  param_1[0x2c] = param_1[0x2c] - param_2[0x2c];
  param_1[0x2d] = param_1[0x2d] - param_2[0x2d];
  param_1[0x2e] = param_1[0x2e] - param_2[0x2e];
  param_1[0x2f] = param_1[0x2f] - param_2[0x2f];
  return;
}



// ===== 00ee2ed0 FUN_00ee2ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee2ed0(void)

{
  undefined4 local_210;
  
  hkThinBoxMotion::ctor_dtor(0);
  _DAT_01985f9c = "hkEntity";
  _DAT_01985fa0 = &LAB_00ac2fd0;
  _DAT_01985fa4 = &LAB_00ac21c0;
  _DAT_01985fa8 = local_210;
  return;
}




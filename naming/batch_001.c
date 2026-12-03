// ===== 00407a10 FUN_00407a10

undefined1 FUN_00407a10(void)

{
  return 0;
}



// ===== 00407c80 FUN_00407c80

undefined4 FUN_00407c80(void)

{
  return 1;
}



// ===== 0040e9c0 FUN_0040e9c0

void FUN_0040e9c0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 004185b0 FUN_004185b0

undefined4 FUN_004185b0(int param_1)

{
  if (param_1 != 0) {
    XUI::CSRScoreBoardList::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return 0;
}



// ===== 0041a090 FUN_0041a090

void FUN_0041a090(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0041c800 FUN_0041c800

void FUN_0041c800(void)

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



// ===== 0041e5d0 FUN_0041e5d0

undefined4 FUN_0041e5d0(int param_1)

{
  LONG LVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x78) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0x78) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 0041e690 FUN_0041e690

void FUN_0041e690(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e620();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Party");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4838,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00421c50 FUN_00421c50

int FUN_00421c50(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e5918 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5710,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e5918 != 0)) {
      *(undefined1 *)(DAT_011e5918 + 0x27) = 1;
      *(undefined1 *)(DAT_011e5918 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5918) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e5918)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e5918 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e5918 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e5918 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5918 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5918 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5918 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5918 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5918 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5918 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00421e20 FUN_00421e20

void FUN_00421e20(void)

{
  Ordinal_652(2);
  FUN_0041b7a0();
  (**(code **)(*DAT_011b63d8 + 4))();
  FUN_00b85097(0);
  FUN_00672060();
  if (DAT_011b63d8 != (int *)0x0) {
    (**(code **)*DAT_011b63d8)(1);
  }
  DAT_011b63d8 = (int *)0x0;
  return;
}



// ===== 004263c0 FUN_004263c0

void FUN_004263c0(byte param_1)

{
  undefined4 in_ECX;
  
  CPublicMatch_Preferences::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// ===== 00427320 FUN_00427320

void FUN_00427320(void)

{
  FUN_00427240();
  w_memset();
  return;
}



// ===== 00427b70 FUN_00427b70

void FUN_00427b70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) < 1) {
    FUN_00b84354(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),0,0,*(int *)(in_ECX + 0x3c),0,0);
  return;
}



// ===== 00427e70 FUN_00427e70

undefined4 FUN_00427e70(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00427440(*(undefined4 *)(in_ECX + 4));
  if (iVar1 == 0) {
    *param_2 = 1;
  }
  return 0;
}



// ===== 0042e0b0 FUN_0042e0b0

void FUN_0042e0b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042e560 FUN_0042e560

int FUN_0042e560(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0042e330();
  if ((iVar1 < 0) || (iVar2 = FUN_0042e520(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0042e450();
  return iVar1;
}



// ===== 0042fe10 FUN_0042fe10

undefined4 FUN_0042fe10(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042fc80(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 004311e0 FUN_004311e0

void FUN_004311e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    FUN_00b85da5(local_14,*param_3);
    FUN_00b77cf1(param_1,local_18,0,local_14);
  }
  thunk_FUN_00b85cb4(local_14);
  return;
}



// ===== 00434700 FUN_00434700

int FUN_00434700(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}



// ===== 00437f90 FUN_00437f90

void FUN_00437f90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00438b90 FUN_00438b90

int * FUN_00438b90(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = param_3 + -1;
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
    iVar2 = *param_2;
    *param_3 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  } while (param_2 != param_1);
  return param_3;
}



// ===== 00439470 FUN_00439470

void FUN_00439470(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0043a8b0 FUN_0043a8b0

undefined4 * FUN_0043a8b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0043bc60 FUN_0043bc60

void FUN_0043bc60(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0043b8b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0043d280 FUN_0043d280

void FUN_0043d280(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// ===== 0043d300 FUN_0043d300

void FUN_0043d300(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 00440f50 FUN_00440f50

void FUN_00440f50(void)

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



// ===== 00445930 FUN_00445930

int FUN_00445930(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x2c;
}



// ===== 004485a0 FUN_004485a0

int * FUN_004485a0(int *param_1,int *param_2,int *param_3)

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



// ===== 00450540 FUN_00450540

undefined4 FUN_00450540(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004504d0();
  iVar2 = FUN_00450490();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 00450fb0 FUN_00450fb0

void FUN_00450fb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00450e00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004531a0 FUN_004531a0

undefined4 FUN_004531a0(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(in_ECX + 0x44) == '\0') {
    iVar1 = FUN_00636b90(in_ECX + 0x46,param_1 + 0x46,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x44);
  }
  if (cVar2 != '\0') {
    if (*(char *)(in_ECX + 0x4e) == '\0') {
      iVar1 = FUN_00636b90(in_ECX + 0x50,param_1 + 0x50,0x10);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)(param_1 + 0x4e);
    }
    if (cVar2 != '\0') {
      return 0;
    }
  }
  return 1;
}



// ===== 00453570 FUN_00453570

void FUN_00453570(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 00453850 FUN_00453850

void FUN_00453850(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00453540(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00454e10 FUN_00454e10

void FUN_00454e10(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(in_ECX + 8);
  *(int *)(in_ECX + 0xc) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00468f90();
  return;
}



// ===== 0045d120 FUN_0045d120

void FUN_0045d120(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00461880 FUN_00461880

void FUN_00461880(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_2 == 0) {
    *param_1 = -1;
    param_1[1] = -1;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x1c4);
  iVar4 = 0;
  iVar5 = 0;
  while( true ) {
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 0x1c8) - iVar1) / 0x28;
    }
    if (iVar2 <= iVar4) break;
    iVar2 = 0;
    piVar3 = (int *)(iVar1 + 0x14 + iVar5);
    do {
      if (*piVar3 == param_2) {
        *param_1 = iVar4;
        param_1[1] = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 4);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x28;
  }
  *param_1 = -1;
  param_1[1] = -1;
  return;
}



// ===== 00466c20 FUN_00466c20

void FUN_00466c20(void)

{
  return;
}



// ===== 0047afc0 FUN_0047afc0

void FUN_0047afc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x65);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      FUN_00471e30(iVar2,param_2);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 00482c10 FUN_00482c10

void FUN_00482c10(int param_1,int param_2,undefined4 param_3)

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
      FUN_004822b0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  ExceptionList = local_10;
  return;
}



// ===== 0048b870 FUN_0048b870

void FUN_0048b870(void)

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
  FUN_00469210(uVar1);
  FUN_004692b0();
  DVar2 = SearchPathW(local_224,local_220,(LPCWSTR)0x0,0x104,local_218,&local_21c);
  if (DVar2 - 1 < 0x103) {
    std::bad_alloc::ctor_dtor(local_218);
  }
  if (local_220 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_220 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_220 + -2,DAT_011e86d8);
    }
  }
  if (local_224 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_224 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_224 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_224);
  return;
}



// ===== 0048bbd0 FUN_0048bbd0

void FUN_0048bbd0(undefined4 param_1,DWORD param_2,DWORD param_3)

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
  FUN_00467360(param_1);
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_00469880(&local_18,&local_1c,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00467320(*puVar2);
  hFile = CreateFileW(local_20,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  if (local_20 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_20 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20 + -2,DAT_011e86d8);
    }
  }
  if (local_18 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  if (local_1c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
  }
  local_14.dwLowDateTime = param_2;
  local_14.dwHighDateTime = param_3;
  SetFileTime(hFile,(FILETIME *)0x0,(FILETIME *)0x0,&local_14);
  CloseHandle(hFile);
  ExceptionList = local_c;
  return;
}



// ===== 0048e820 FUN_0048e820

void FUN_0048e820(int param_1)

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
  FUN_0045cc40("Attribute : ");
  bVar9 = in_ECX + 0x14 != 0;
  if (bVar9) {
    uVar3 = FUN_00467320(in_ECX + 0x14);
    local_4 = 0;
    puVar4 = (undefined4 *)FUN_00469760(&param_1,uVar3,uVar1);
    pcVar2 = (char *)*puVar4;
    local_4 = 1;
  }
  else {
    pcVar2 = "<Unknown>";
  }
  FUN_0045cc40(pcVar2);
  if (bVar9) {
    if (param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -4,DAT_011e86d8);
      }
    }
  }
  local_4 = 0xffffffff;
  if ((bVar9) && (local_10 != 0)) {
    LVar5 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  FUN_0045cc40(&DAT_00f1ba24);
  FUN_0045cc40("Files:\r\n");
  iVar8 = *(int *)(in_ECX + 0x6614) + -1;
  if (-1 < iVar8) {
    puVar7 = (undefined *)(iVar8 * 0x100 + 0x214 + in_ECX);
    do {
      FUN_0045cc40(&DAT_00f1c800);
      puVar6 = &DAT_00f1c814;
      if (puVar7 != (undefined *)0x0) {
        puVar6 = puVar7;
      }
      FUN_0045cc40(puVar6);
      FUN_0045cc40(&DAT_00f1ba24);
      iVar8 = iVar8 + -1;
      puVar7 = puVar7 + -0x100;
    } while (-1 < iVar8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00490ed0 FUN_00490ed0

void FUN_00490ed0(void)

{
  int in_ECX;
  
  FUN_00490ab0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0049b240 FUN_0049b240

void FUN_0049b240(int param_1)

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



// ===== 0049d520 FUN_0049d520

void FUN_0049d520(void)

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
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// ===== 0049dcd0 FUN_0049dcd0

void FUN_0049dcd0(void)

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



// ===== 004a4850 FUN_004a4850

undefined4 FUN_004a4850(undefined4 param_1)

{
  return param_1;
}



// ===== 004b6820 FUN_004b6820

void FUN_004b6820(void)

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



// ===== 004b6c80 FUN_004b6c80

void FUN_004b6c80(void)

{
  FUN_004b6820();
  return;
}



// ===== 004cd4c0 FUN_004cd4c0

int FUN_004cd4c0(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  puVar1 = param_1;
  iVar2 = FUN_004cc440(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_c = puVar1[1];
    local_10 = *puVar1;
    local_8 = 0;
    local_4 = local_c;
    piVar3 = (int *)FUN_004cd2e0(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 004d3830 FUN_004d3830

void FUN_004d3830(int *param_1)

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



// ===== 004d7310 FUN_004d7310

void FUN_004d7310(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_5c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint local_3c;
  int local_38;
  char *pcStack_34;
  int local_30;
  undefined1 local_2c [4];
  undefined1 auStack_28 [4];
  uint local_24;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e333c2;
  local_c = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_2c + -0x2c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar4 = DAT_01278e9c;
    if (DAT_01278e9c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278e9c == (int *)0x0) {
        if ((DAT_01278e98 & 1) == 0) {
          DAT_01278e98 = DAT_01278e98 | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278e9c = &DAT_01278e8c;
      }
      piVar4 = DAT_01278e9c;
      FUN_00471d80();
    }
    iVar5 = *piVar4;
    if (((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
       (*(char *)(iVar5 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar4[1] < *(int *)(iVar5 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    FUN_00472900(piVar4,"VoiceManager::RegisterRemoteTalker -- XHV engine not created");
    ExceptionList = local_c;
    return;
  }
  uVar9 = *(uint *)(param_2 + 0xa0);
  uVar10 = *(uint *)(param_2 + 0xa4);
  local_30 = in_ECX + 0x2090;
  local_38 = in_ECX;
  local_24 = uVar9;
  local_20 = uVar10;
  piVar4 = (int *)FUN_004d56a0(local_2c,&local_24);
  if (*piVar4 != *(int *)(in_ECX + 0x2094)) {
    uVar3 = *(uint *)(*piVar4 + 0x18);
    local_3c = (uVar3 & 0xff00) + 0x100 | uVar3 & 0xffff00ff;
// ===== 004dbfb0 FUN_004dbfb0

void FUN_004dbfb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004e9150 FUN_004e9150

void FUN_004e9150(void)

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



// ===== 004e9350 FUN_004e9350

void FUN_004e9350(int param_1)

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



// ===== 004eca70 FUN_004eca70

void FUN_004eca70(int param_1)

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
          FUN_00466680(piVar2,DAT_011e86d8);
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
      FUN_00466680(piVar2,DAT_011e86d8);
    }
  }
  return;
}



// ===== 004f45e0 FUN_004f45e0

void FUN_004f45e0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00500230 FUN_00500230

int * FUN_00500230(int *param_1)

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
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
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
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// ===== 00505ed0 FUN_00505ed0

void FUN_00505ed0(void)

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



// ===== 00506100 FUN_00506100

void FUN_00506100(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 005102b0 FUN_005102b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005102b0(void)

{
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  return &DAT_01279318;
}



// ===== 00512260 FUN_00512260

void FUN_00512260(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  param_1[0x21] = param_1[0x21] | 4;
  return;
}



// ===== 0051b650 FUN_0051b650

void FUN_0051b650(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0051baf0 FUN_0051baf0

undefined4 FUN_0051baf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0052e3b0 FUN_0052e3b0

void FUN_0052e3b0(void)

{
  if (DAT_01279648 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279648)(1);
  }
  DAT_01279648 = (undefined4 *)0x0;
  return;
}



// ===== 0052ed30 FUN_0052ed30

void FUN_0052ed30(int *param_1,int param_2)

{
  int *piVar1;
  undefined1 auStack_2 [2];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(*(int *)(*(int *)(param_2 + 8) + 0x24) + 8,4);
  (**(code **)(*piVar1 + 0x1c))(auStack_2 + -10,4);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x10,8);
  return;
}



// ===== 00530dd0 FUN_00530dd0

undefined4 FUN_00530dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  int *in_ECX;
  undefined4 unaff_EDI;
  undefined4 uStack_4c;
  int iStack_3c;
  int local_38;
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e375f8;
  local_c = ExceptionList;
  uStack_4c = DAT_01106d90 ^ (int)register0x00000010 - 0x48U;
  ExceptionList = &local_c;
  (**(code **)(*in_ECX + 0x10))();
  if ((local_38 == 4) && (iStack_3c == 4)) {
    iVar1 = (**(code **)(*in_ECX + 0xcc))();
    if (-1 < iVar1) {
      FUN_00467360(unaff_EDI);
      uVar2 = FUN_00469880(&uStack_4c,&puStack_8);
      thunk_FUN_00401ff0(uVar2);
      if (uStack_4c != 0) {
        LVar3 = InterlockedDecrement((LONG *)(uStack_4c - 4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_4c - 4,DAT_011e86d8);
        }
      }
      if (puStack_8 != (undefined1 *)0x0) {
        LVar3 = InterlockedDecrement((LONG *)(puStack_8 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(puStack_8 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = pvStack_18;
      return 1;
    }
  }
  ExceptionList = pvStack_18;
  return 0;
}



// ===== 005324f0 FUN_005324f0

void FUN_005324f0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_005324f0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00537790 FUN_00537790

void FUN_00537790(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00544990 FUN_00544990

void FUN_00544990(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
    param_1[0x21] = param_1[0x21] & 0xffffff1f;
  }
  return;
}



// ===== 00545750 FUN_00545750

void FUN_00545750(void)

{
  if (DAT_01279a70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279a70)(1);
  }
  DAT_01279a70 = (undefined4 *)0x0;
  return;
}



// ===== 00545a50 FUN_00545a50

undefined4 FUN_00545a50(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)(*param_1 + 0x10);
  uVar2 = *(undefined4 *)(*param_1 + 8);
  if ((undefined4 *)piVar1[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)piVar1[0x10])(1);
    piVar1[0x10] = 0;
  }
  piVar3 = (int *)(**(code **)(*piVar1 + 0x48))();
  piVar1[0x11] = (int)piVar3;
  (**(code **)(*piVar3 + 0x14))
            (uVar2,(short)piVar1[0x17],*(undefined2 *)((int)piVar1 + 0x5e),(short)piVar1[0x18],
             (short)piVar1[0x19],0,piVar1[0x16],1);
  (**(code **)(*(int *)piVar1[0x11] + 0x1c))(piVar1);
  puVar4 = &DAT_01279a28;
  do {
    if ((int *)*puVar4 == piVar1) {
      *puVar4 = 0;
    }
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x1279a68);
  FUN_00489100();
  return 0;
}



// ===== 00547b10 FUN_00547b10

void FUN_00547b10(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *in_ECX = fVar1 * fVar4;
  in_ECX[1] = fVar2 * fVar4;
  in_ECX[2] = fVar3 * fVar4;
  fVar1 = in_ECX[3];
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5]);
  in_ECX[3] = fVar1 * fVar2;
  in_ECX[4] = in_ECX[4] * fVar2;
  fVar1 = in_ECX[5];
  in_ECX[5] = fVar2 * fVar1;
  in_ECX[6] = fVar2 * fVar1 * in_ECX[1] - in_ECX[2] * in_ECX[4];
  in_ECX[7] = in_ECX[2] * in_ECX[3] - in_ECX[5] * *in_ECX;
  in_ECX[8] = *in_ECX * in_ECX[4] - in_ECX[1] * in_ECX[3];
  return;
}



// ===== 00548460 FUN_00548460

void FUN_00548460(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0054b430 FUN_0054b430

void FUN_0054b430(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_8 = *(undefined4 *)(param_1 + 0x44);
  local_4 = *(undefined4 *)(param_1 + 0x48);
  FUN_0054b280(&local_c);
  return;
}



// ===== 00554370 FUN_00554370

float * FUN_00554370(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)FUN_00554220(param_2);
  pfVar2 = (float *)FUN_00554290(param_2);
  *param_1 = pfVar2[3] * pfVar1[1] + *pfVar2 * *pfVar1 + pfVar2[6] * pfVar1[2];
  param_1[3] = *pfVar2 * pfVar1[3] + pfVar1[4] * pfVar2[3] + pfVar2[6] * pfVar1[5];
  param_1[6] = *pfVar2 * pfVar1[6] + pfVar1[7] * pfVar2[3] + pfVar2[6] * pfVar1[8];
  param_1[9] = *pfVar2 * pfVar1[9] + pfVar1[10] * pfVar2[3] + pfVar2[6] * pfVar1[0xb] + pfVar2[9];
  param_1[1] = pfVar2[4] * pfVar1[1] + pfVar2[1] * *pfVar1 + pfVar2[7] * pfVar1[2];
  param_1[4] = pfVar2[1] * pfVar1[3] + pfVar2[4] * pfVar1[4] + pfVar2[7] * pfVar1[5];
  param_1[7] = pfVar2[1] * pfVar1[6] + pfVar2[4] * pfVar1[7] + pfVar2[7] * pfVar1[8];
  param_1[10] = pfVar2[1] * pfVar1[9] + pfVar2[4] * pfVar1[10] + pfVar2[7] * pfVar1[0xb] +
                pfVar2[10];
  param_1[2] = pfVar2[5] * pfVar1[1] + *pfVar1 * pfVar2[2] + pfVar2[8] * pfVar1[2];
  param_1[5] = pfVar1[3] * pfVar2[2] + pfVar2[5] * pfVar1[4] + pfVar2[8] * pfVar1[5];
  param_1[8] = pfVar1[6] * pfVar2[2] + pfVar2[5] * pfVar1[7] + pfVar2[8] * pfVar1[8];
  param_1[0xb] = pfVar1[9] * pfVar2[2] + pfVar2[5] * pfVar1[10] + pfVar2[8] * pfVar1[0xb] +
                 pfVar2[0xb];
  return param_1;
}



// ===== 00560280 FUN_00560280

undefined4 FUN_00560280(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00576370 FUN_00576370

undefined4 FUN_00576370(void)

{
  if ((DAT_0110128c == 0) && (DAT_01101278 != 0)) {
    return 0;
  }
  return 1;
}



// ===== 00578e90 FUN_00578e90

void FUN_00578e90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00584450 FUN_00584450

undefined4 * FUN_00584450(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00586460 FUN_00586460

undefined4 FUN_00586460(undefined4 param_1)

{
  LONG LVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a7b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00490460(param_1,&local_10,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  FUN_00585c70(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 0058ceb0 FUN_0058ceb0

int FUN_0058ceb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_10;
  
  iVar3 = param_3;
  if (param_3 == 9) {
    param_3 = 8;
    local_10 = 0;
  }
  else {
    local_10 = param_3;
    param_3 = param_3 + 1;
  }
  if (local_10 < param_3) {
    iVar6 = (iVar3 + 0xd) * 0x10 + in_ECX;
    do {
      for (uVar7 = 0;
          (iVar1 = *(int *)(iVar6 + 4), iVar1 != 0 &&
          (uVar7 < (uint)(*(int *)(iVar6 + 8) - iVar1 >> 2))); uVar7 = uVar7 + 1) {
        iVar1 = *(int *)(iVar3 * 0x10 + 0xd4 + in_ECX);
        uVar5 = *(uint *)(iVar1 + uVar7 * 4) & 0xffff;
        iVar2 = (&DAT_011e8cf0)[uVar5 * 2];
        if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(iVar1 + uVar7 * 4)) &&
           ((iVar2 != 0 && (cVar4 = FUN_0059fd60(param_1,param_2), cVar4 != '\0')))) {
          return iVar2;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_3);
  }
  return 0;
}



// ===== 00591880 FUN_00591880

undefined4 FUN_00591880(wchar_t *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b2b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  uStack_4 = 0;
  iVar3 = FUN_0063d950();
  iVar2 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar2 == iVar3 + 0x60) {
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return 0;
    }
    piVar1 = (int *)(iVar2 + 0x50);
    iVar2 = *(int *)(iVar2 + 0x54);
    iVar4 = _wcsicmp((wchar_t *)(*piVar1 + 0xf4),param_1);
  } while (iVar4 != 0);
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 1;
}



// ===== 00592be0 FUN_00592be0

void FUN_00592be0(uint param_1,undefined1 param_2)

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
    FUN_005926c0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_00591a00(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00593570 FUN_00593570

void FUN_00593570(void)

{
  if (DAT_01279c4c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c4c)(1);
  }
  DAT_01279c4c = (undefined4 *)0x0;
  return;
}



// ===== 005b77a0 FUN_005b77a0

void FUN_005b77a0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_005b7010(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005b5f80(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 005b9890 FUN_005b9890

int * FUN_005b9890(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_005b8f10(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 005d82e0 FUN_005d82e0

undefined4 * FUN_005d82e0(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = FUN_0049b290(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0049b290(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_005d6ea0();
      cVar3 = FUN_0049b290(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x29) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0049b290(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_005d6f00();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_005d8462;
      }
      if (*(char *)(param_2[2] + 0x29) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005d8462:
  puVar4 = (undefined4 *)FUN_005d8200(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 005da3a0 FUN_005da3a0

void FUN_005da3a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int in_ECX;
  ushort uVar5;
  int local_38c;
  ushort local_388 [450];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_38c;
  local_38c = in_ECX;
  FUN_005d1e00(*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 900 +
               *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar5 = ~(ushort)(1 << ((byte)uVar1 & 0x1f));
  local_388[iVar2 * 0x1c] = local_388[iVar2 * 0x1c] & uVar5;
  local_388[iVar2 * 0x1c + 1] = local_388[iVar2 * 0x1c + 1] & uVar5;
  FUN_005d8ce0(uVar1,0xfff);
  FUN_005d8cf0(uVar1);
  FUN_005d8d00(uVar1);
  local_388[iVar2 * 0x1c + 2] = local_388[iVar2 * 0x1c + 2] & uVar5;
  local_388[iVar2 * 0x1c + 3] = local_388[iVar2 * 0x1c + 3] & uVar5;
  FUN_005946b0((int)*(short *)(*(int *)(local_38c + 0x20) + *(int *)(param_1 + 8) * 2));
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(local_38c + 0x20);
  uVar4 = std::bad_alloc::ctor_dtor(local_388);
  *(undefined2 *)(iVar3 + iVar2 * 2) = uVar4;
  __security_check_cookie(local_4 ^ (uint)&local_38c);
  return;
}



// ===== 005dc370 FUN_005dc370

undefined4 FUN_005dc370(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_005da6c0(param_1,param_2,param_3,1);
  if ((((cVar1 == '\0') ||
       (cVar1 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c), cVar1 == '\0'))
      && ((cVar1 = FUN_005da6c0(param_1,param_2,param_3,2), cVar1 == '\0' ||
          (cVar1 = FUN_005daa10(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) &&
     ((cVar1 = FUN_005da6c0(param_1,param_2,param_3,0), cVar1 == '\0' ||
      (cVar1 = FUN_005daa10(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}



// ===== 005e1b50 FUN_005e1b50

void FUN_005e1b50(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *in_ECX;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[3] = param_1[3];
  piVar1 = in_ECX + 8;
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  if (piVar1 != param_1 + 8) {
    uVar2 = param_1[9];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[8];
      if (uVar2 != in_ECX[9]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[9] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_01279c10);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[9]) {
        do {
          *(undefined2 *)(*piVar1 + iVar5 * 2) = *(undefined2 *)(iVar3 + iVar5 * 2);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)in_ECX[9]);
      }
    }
  }
  piVar1 = in_ECX + 10;
  if (piVar1 != param_1 + 10) {
    uVar2 = param_1[0xb];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[10];
      if (uVar2 != in_ECX[0xb]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0xb] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_01279c10);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[0xb]) {
        do {
          *(undefined2 *)(*piVar1 + iVar5 * 2) = *(undefined2 *)(iVar3 + iVar5 * 2);
// ===== 005e7f60 FUN_005e7f60

undefined4 FUN_005e7f60(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x380,4);
  iVar1 = 0x10;
  do {
    FUN_005fcb50(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 900;
}



// ===== 005ec7b0 FUN_005ec7b0

void FUN_005ec7b0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uStack_14;
  
  uStack_14 = 4;
  piVar3 = (int *)(**(code **)(*param_1 + 0x18))();
  (**(code **)(*piVar3 + 0x18))(in_ECX + 4);
  (**(code **)(*param_1 + 0x18))(&uStack_14,4);
  uVar4 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(&uStack_14,4);
    iVar1 = *(int *)(in_ECX + 0xc);
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(in_ECX + 0x14) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x10) - iVar1 >> 2)
       )) {
      FUN_005926c0(*(undefined4 *)(in_ECX + 0x10),1,&uStack_14);
    }
    else {
      puVar2 = *(undefined4 **)(in_ECX + 0x10);
      *puVar2 = uStack_14;
      *(undefined4 **)(in_ECX + 0x10) = puVar2 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}



// ===== 005f3370 FUN_005f3370

void FUN_005f3370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f2ef0(param_1,param_2,param_3);
  return;
}



// ===== 005fd860 FUN_005fd860

ushort FUN_005fd860(int param_1,float param_2,int param_3,int param_4,float param_5,float param_6)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int in_ECX;
  
  uVar2 = FUN_005fd010(param_4,0xff3,&DAT_01279e9c);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (((*(ushort *)(in_ECX + 8 + param_1 * 2) & 0xfff) != 0xff1) ||
     (uVar3 = 0xf, (*(ushort *)(param_3 + 8 + param_4 * 2) & 0xfff) != 0xff1)) {
    cVar1 = FUN_005d8af0(param_1);
    if ((cVar1 == '\0') || (uVar2 = FUN_005d8af0(param_4), (char)uVar2 == '\0')) {
      uVar2 = FUN_005d8af0(param_1);
      if (((char)uVar2 != '\0') || (uVar2 = FUN_005d8af0(param_4), (char)uVar2 != '\0')) {
        param_6 = param_6 * 2.25;
      }
    }
    else {
      param_6 = param_6 * 3.25;
    }
    uVar3 = (undefined1)(uVar2 >> 8);
    if (param_6 <= ABS(param_2 - param_5)) {
      return uVar2 & 0xff00;
    }
  }
  return CONCAT11(uVar3,1);
}



// ===== 00603030 FUN_00603030

/* WARNING: Removing unreachable block (ram,0x006030b5) */

void FUN_00603030(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x1c);
  if (piVar1 != *(int **)(in_ECX + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1[2],DAT_011e86d8);
  }
  FUN_00602780();
  piVar1 = (int *)**(int **)(in_ECX + 0x28);
  if (piVar1 != *(int **)(in_ECX + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1[2],DAT_011e86d8);
  }
  FUN_00602780();
  if (*(int *)(in_ECX + 0xd4) != *(int *)(in_ECX + 0xd8)) {
    *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd4);
  }
  return;
}



// ===== 00603130 FUN_00603130

void FUN_00603130(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006059c0 FUN_006059c0

undefined4 FUN_006059c0(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint local_8;
  
  iVar5 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar5) {
    local_8 = local_8 & 0xffffff00;
    uVar2 = FUN_005d4320(iVar5,iVar5,*(int *)(in_ECX + 0xe4),param_1,param_1,local_8);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  FUN_00601950(param_1);
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar8 = param_1[8];
  if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  iVar3 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  uVar1 = *(ushort *)
           (iVar3 + 8 +
           (*(short *)(*(int *)(param_1[1] * 0x40 +
                                *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8) + 0x20
                               ) + param_1[2] * 2) * 0x1c2 + param_1[3] * 0x1c + param_1[4]) * 2);
  uVar7 = uVar1 & 0xfff;
  uVar6 = *(ushort *)
           (iVar3 + 8 +
           (*(short *)(*(int *)(param_1[9] * 0x40 +
                                *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar8 * 8) + 0x20
                               ) + param_1[10] * 2) * 0x1c2 + param_1[0xb] * 0x1c + param_1[0xc]) *
           2) & 0xfff;
  iVar5 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,uVar7,param_1 + 0x1e,0,1);
  iVar8 = gaia::AIMap_PositionInfo::ctor_dtor(param_1 + 8,uVar6,param_1 + 0x1e,0,0);
  if (((iVar5 == -1) || (iVar8 == -1)) ||
     ((*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0' &&
      ((((uVar7 != uVar6 && ((uVar1 & 0xfff) == 0)) && (uVar6 < 0xfef)) &&
       ((((uint)param_1[0x1d] >> 1 & 1) == 0 && (((uint)param_1[0x1d] >> 2 & 1) == 0)))))))) {
    return 0xffffffff;
  }
  iVar3 = FUN_005eab80(iVar5);
  iVar4 = FUN_005eab80(iVar8);
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4),in_ECX + 0x1a8);
  FUN_005e8da0(*(undefined4 *)(iVar4 + 4),in_ECX + 0x1c8);
  if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0') {
    uVar2 = FUN_00604530(iVar5,iVar8,2000);
    return uVar2;
  }
  uVar2 = FUN_00604530(iVar5,iVar8,param_1[0x1a]);
  return uVar2;
}



// ===== 00608c40 FUN_00608c40

undefined4 FUN_00608c40(float *param_1)

{
  float fVar1;
  undefined4 *in_ECX;
  
  for (fVar1 = *param_1; fVar1 < 0.0; fVar1 = fVar1 + 6.2831855) {
  }
  if (((fVar1 <= 5.4977875) || (6.2831855 <= fVar1)) && ((fVar1 < 0.0 || (0.7853982 < fVar1)))) {
    if (0.7853982 < fVar1) {
      *in_ECX = 0;
      return *in_ECX;
    }
    *in_ECX = 2;
    return *in_ECX;
  }
  *in_ECX = 1;
  return *in_ECX;
}



// ===== 0060be00 FUN_0060be00

int FUN_0060be00(void)

{
  int in_ECX;
  
  return (int)*(char *)(*(int *)(in_ECX + 0xb0) + 0x10) + *(int *)(in_ECX + 0xb0);
}



// ===== 0060f610 FUN_0060f610

void FUN_0060f610(ushort param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4044b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*param_2 + 0x18))(&local_70,4,DAT_01106d90 ^ (int)register0x00000010 - 0x80U);
  uVar2 = (uint)param_1 << 0x10 | uStack_78;
  local_70 = 0;
  uStack_6c = 0;
  (**(code **)(*param_2 + 0x18))(&local_70,8);
  uVar3 = 0;
  if ((uStack_78 != DAT_01277b08) || (iStack_74 != DAT_01277b0c)) {
    uVar3 = Connect::ParamErrorBase::ctor_dtor(&uStack_78,1,0);
  }
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  local_70 = 0x3f800000;
  uStack_5c = 0x3f800000;
  uStack_48 = 0x3f800000;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  TlsGetValue(DAT_0195b754);
  iVar1 = FUN_00a49c70(0x140,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0x140;
  uStack_24 = 0;
  hkSimpleShapePhantom::ctor_dtor(uVar3,&local_70,uVar2);
  ExceptionList = pvStack_2c;
  return;
}



// ===== 00618850 FUN_00618850

undefined4 * FUN_00618850(uint *param_1)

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



// ===== 006205d0 FUN_006205d0

void FUN_006205d0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  return;
}



// ===== 00633830 FUN_00633830

void FUN_00633830(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(**(code **)(*DAT_0153caa8 + 0xc))(0x18,100);
  *(LPCRITICAL_SECTION *)(in_ECX + 4) = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  FUN_00633490();
  return;
}



// ===== 0063b2d0 FUN_0063b2d0

void FUN_0063b2d0(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 * 0x34 + 0xb34 + in_ECX) = param_2;
  *(undefined1 *)(in_ECX + 0xb99) = 1;
  return;
}



// ===== 00647050 FUN_00647050

void FUN_00647050(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 != (undefined4 *)(in_ECX + 0xc)) {
    do {
      piVar1 = (int *)*puVar2;
      puVar2 = (undefined4 *)puVar2[1];
      (**(code **)(*piVar1 + 0x18))();
    } while (puVar2 != (undefined4 *)(in_ECX + 0xc));
  }
  return;
}



// ===== 00653ec0 FUN_00653ec0

void FUN_00653ec0(int param_1)

{
  int in_ECX;
  undefined1 local_d0 [70];
  undefined8 local_8a;
  undefined8 local_82;
  undefined8 local_7a;
  undefined8 local_72;
  undefined4 local_6a;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined8 local_14;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_d0;
  if ((((param_1 == 0) || (*(int *)(in_ECX + 0x54) == 3)) || (*(int *)(in_ECX + 0x54) == 2)) ||
     (*(int *)(in_ECX + 0x4c) != 0)) {
    *(undefined4 *)(in_ECX + 0x54) = 5;
    if (*(int *)(in_ECX + 0x4c) != 0) {
      Ordinal_72(*(int *)(in_ECX + 0x4c));
    }
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    Netlib::Moniker::ctor_dtor(param_1 + 0x1ac);
    Netlib::Moniker::ctor_dtor(param_1 + 0x138);
    *(undefined8 *)(in_ECX + 1) = local_8a;
    *(undefined8 *)(in_ECX + 9) = local_82;
    *(undefined8 *)(in_ECX + 0x11) = local_7a;
    *(undefined8 *)(in_ECX + 0x19) = local_72;
    *(undefined4 *)(in_ECX + 0x21) = local_6a;
    *(undefined4 *)(in_ECX + 0x2c) = local_1e;
    *(undefined4 *)(in_ECX + 0x30) = local_1a;
    *(undefined8 *)(in_ECX + 0x38) = local_14;
    *(int *)(in_ECX + 0x28) = in_ECX + 1;
    *(undefined8 *)(in_ECX + 0x40) = local_c;
    *(undefined4 **)(in_ECX + 0x34) = (undefined4 *)(in_ECX + 0x2c);
    *(undefined8 **)(in_ECX + 0x48) = (undefined8 *)(in_ECX + 0x38);
    *(int *)(in_ECX + 0x50) = param_1;
    *(undefined1 *)(in_ECX + 0x58) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 1;
  }
  __security_check_cookie(local_4 ^ (uint)local_d0);
  return;
}



// ===== 00659c90 FUN_00659c90

void FUN_00659c90(int param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 + 0xd4;
  puVar1 = (undefined1 *)(in_ECX + 0x208);
  iVar4 = 8;
  do {
    if (uVar3 == 0xd4) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 - 0x90);
    }
    *(undefined4 *)(puVar1 + 0x40) = *puVar2;
    *puVar1 = 0;
    if (uVar3 == 0x8c) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 - 0x48);
    }
    *(undefined4 *)(puVar1 + 0x88) = *puVar2;
    puVar1[0x48] = 0;
    *(undefined4 *)(puVar1 + 0xd0) = *(undefined4 *)(-(uint)(uVar3 != 0x44) & uVar3);
    puVar1[0x90] = 0;
    if (uVar3 == 0xfffffffc) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 + 0x48);
    }
    *(undefined4 *)(puVar1 + 0x118) = *puVar2;
    puVar1[0xd8] = 0;
    uVar3 = uVar3 + 0x120;
    puVar1 = puVar1 + 0x120;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 0065a360 FUN_0065a360

int * FUN_0065a360(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  char cVar3;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  *param_1 = iVar1;
  if (iVar1 == in_ECX + 0xc4) {
    return param_1;
  }
  do {
    iVar1 = *param_1;
    if (*(char *)(param_2 + 0x88) == '\0') {
      iVar2 = FUN_00636b90(param_2 + 0x94,iVar1 + 0x94,6);
      cVar3 = iVar2 == 0;
    }
    else {
      cVar3 = *(char *)(iVar1 + 0x88);
    }
  } while ((((cVar3 == '\0') || (*(int *)(iVar1 + 0xb0) != *(int *)(param_2 + 0xb0))) ||
           (*(int *)(iVar1 + 0xb4) != *(int *)(param_2 + 0xb4))) &&
          (iVar1 = *(int *)(*param_1 + 0xbc), *param_1 = iVar1, iVar1 != in_ECX + 0xc4));
  return param_1;
}



// ===== 0065dfc0 FUN_0065dfc0

void FUN_0065dfc0(uint param_1)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  uint uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x31) != '\0') {
    iVar1 = iVar1 + 0x80;
  }
  FUN_0065cff0(param_1,iVar1 - param_1);
  *(uint *)(in_ECX + 0x14) = param_1;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  if ((*(char *)(in_ECX + 0x33) != '\0') && (uVar3 = 1, 1 < *(uint *)(in_ECX + 0x24))) {
    puVar2 = *(uint **)(in_ECX + 0x28);
    while (puVar2 = puVar2 + 1, *puVar2 <= param_1) {
      uVar3 = uVar3 + 1;
      if (*(uint *)(in_ECX + 0x24) <= uVar3) {
        return;
      }
    }
    *(uint *)(in_ECX + 0x24) = uVar3 - 1;
  }
  return;
}



// ===== 00668020 FUN_00668020

void FUN_00668020(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 200);
  iVar2 = *(int *)(param_2 + 0xcc);
  *(int *)(iVar2 + 200) = iVar1;
  *(int *)(iVar1 + 0xcc) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0x1a0) = *(int *)(in_ECX + 0x1a0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// ===== 006799e0 FUN_006799e0

void FUN_006799e0(byte param_1)

{
  undefined4 in_ECX;
  
  Netlib::Logger::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0067a080 FUN_0067a080

void FUN_0067a080(int param_1)

{
  if (param_1 == 0) {
    thunk_FUN_0065d3a0();
    return;
  }
  thunk_FUN_0065d3a0();
  return;
}



// ===== 0067aae0 FUN_0067aae0

void FUN_0067aae0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x79) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x79) == '\0');
  }
  return;
}



// ===== 0067bb00 FUN_0067bb00

void FUN_0067bb00(void)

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


// ===== 00689940 FUN_00689940

void FUN_00689940(void)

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



// ===== 00689e40 FUN_00689e40

void FUN_00689e40(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00689aa0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 0068cee0 FUN_0068cee0

undefined4 FUN_0068cee0(undefined4 param_1)

{
  undefined4 uVar1;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48348;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  uVar1 = FUN_0063d940(param_1);
  uVar1 = __RTDynamicCast(uVar1,0,&Netlib::User::RTTI_Type_Descriptor,
                          &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00631560();
  ExceptionList = in_ECX;
  return uVar1;
}



// ===== 00692030 FUN_00692030

void FUN_00692030(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48cb8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  piVar5 = DAT_0193f940;
  if (DAT_0193f940 == (int *)0x0) {
    FUN_00471d60(uVar4);
    if (DAT_0193f940 == (int *)0x0) {
      if ((DAT_0193f93c & 1) == 0) {
        DAT_0193f93c = DAT_0193f93c | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f940 = &DAT_0193f930;
    }
    piVar5 = DAT_0193f940;
    FUN_00471d80();
  }
  iVar1 = *piVar5;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
    if (*(char *)(param_1 + 0x14) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x10))();
    }
    puVar7 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar7 + 1) == '\0') {
      (**(code **)*puVar7)();
    }
    FUN_00472900(piVar5,"Received PartyRequestKickMessage message from %s, requesting we kick %s",
                 puVar7 + 1,param_1 + 0x14);
  }
  cVar3 = FUN_00691210(*(undefined4 *)(*(int *)(param_1 + 8) + 0x8080));
  if (cVar3 == '\0') {
    piVar5 = DAT_0193f90c;
    if (DAT_0193f90c == (int *)0x0) {
      FUN_00471d60(uVar4);
      if (DAT_0193f90c == (int *)0x0) {
        if ((DAT_0193f93c & 8) == 0) {
          DAT_0193f93c = DAT_0193f93c | 8;
          local_4 = 3;
          FUN_00473140(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f90c = &DAT_0193f900;
      }
      piVar5 = DAT_0193f90c;
      FUN_00471d80();
    }
    iVar1 = *piVar5;
    if (((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
       (*(char *)(iVar1 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar5[1] < *(int *)(iVar1 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    puVar7 = puVar2 + 1;
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
// ===== 0069b760 FUN_0069b760

void FUN_0069b760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d6a0(param_2,param_3);
    return;
  }
  FUN_0065d700(param_2,param_3);
  return;
}



// ===== 006a2260 FUN_006a2260

void FUN_006a2260(void)

{
  FUN_006a1f20();
  return;
}



// ===== 006a4ec0 FUN_006a4ec0

undefined4 FUN_006a4ec0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006a4fd0 FUN_006a4fd0

undefined4 FUN_006a4fd0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006bb780 FUN_006bb780

void FUN_006bb780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd8) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd8)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_006bb290();
    *(undefined1 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 0x70) = param_1;
    *(undefined4 *)(iVar2 + 0x74) = param_2;
    *(undefined4 *)(iVar2 + 0x78) = param_3;
  }
  return;
}



// ===== 006c2430 FUN_006c2430

void FUN_006c2430(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  do {
    iVar1 = *(int *)(in_ECX + 0xc4);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        uVar2 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4)) &&
           ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
          (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x74))();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  } while (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) &&
          (in_ECX = (&DAT_011e8cf0)[uVar2 * 2], (&DAT_011e8cf0)[uVar2 * 2] != 0));
  return;
}



// ===== 006d8170 FUN_006d8170

void FUN_006d8170(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_24;
  float local_20;
  float local_10;
  
  fVar11 = *param_1;
  fVar12 = fVar11 * fVar11 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (ABS(fVar12 - 0.0) <= 1e-06) {
    return;
  }
  fVar10 = *(float *)(in_ECX + 4 + param_3 * 0xc);
  fVar14 = *(float *)(in_ECX + 8 + param_3 * 0xc);
  fVar3 = *(float *)(in_ECX + param_3 * 0xc);
  pfVar1 = (float *)(in_ECX + param_3 * 0xc);
  fVar13 = fVar10 * param_1[2] - fVar14 * param_1[1];
  fVar14 = fVar14 * fVar11 - param_1[2] * fVar3;
  fVar10 = param_1[1] * fVar3 - fVar10 * fVar11;
  fVar3 = fVar13 * fVar13 + fVar14 * fVar14 + fVar10 * fVar10;
  if (param_4 == -1) {
    if (ABS(fVar3 - 0.0) <= 1e-06) {
      return;
    }
    param_4 = (3 - param_2) - param_3;
    fVar11 = 1.0 / SQRT(fVar3);
    fVar13 = fVar11 * fVar13;
    local_24 = *pfVar1;
    fVar14 = fVar14 * fVar11;
    fVar10 = fVar10 * fVar11;
    fVar3 = 1.0 / SQRT(local_24 * local_24 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
    local_24 = fVar3 * local_24;
    local_20 = pfVar1[1] * fVar3;
    fVar3 = pfVar1[2] * fVar3;
    if ((param_3 + 1) % 3 == param_2) {
      fVar11 = fVar14 * fVar3 - fVar10 * local_20;
      fVar12 = fVar10 * local_24 - fVar3 * fVar13;
      local_10 = local_20 * fVar13 - fVar14 * local_24;
    }
    else {
      fVar13 = -0.0 - fVar13;
      fVar10 = -0.0 - fVar10;
      fVar14 = -0.0 - fVar14;
      fVar11 = fVar10 * local_20 - fVar14 * fVar3;
      fVar12 = fVar3 * fVar13 - fVar10 * local_24;
      local_10 = fVar14 * local_24 - local_20 * fVar13;
    }
    goto LAB_006d88b7;
  }
  fVar4 = *(float *)(in_ECX + 4 + param_2 * 0xc);
  fVar5 = *(float *)(in_ECX + 8 + param_2 * 0xc);
  fVar9 = *(float *)(in_ECX + param_2 * 0xc);
  fVar6 = param_1[2] * fVar4 - param_1[1] * fVar5;
  fVar5 = fVar5 * fVar11 - param_1[2] * fVar9;
  fVar4 = param_1[1] * fVar9 - fVar4 * fVar11;
  fVar9 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  local_10 = 1.0 / SQRT(fVar12);
  fVar11 = fVar11 * local_10;
  fVar12 = local_10 * param_1[1];
  local_10 = param_1[2] * local_10;
  iVar8 = (param_3 + 1) % 3;
  fVar7 = fVar12;
  if (fVar3 <= fVar9) {
    fVar9 = SQRT(fVar9);
// ===== 006eb790 FUN_006eb790

void FUN_006eb790(void)

{
  if (DAT_01942bd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bd0)(1);
  }
  DAT_01942bd0 = (undefined4 *)0x0;
  return;
}



// ===== 006f3010 FUN_006f3010

undefined4 FUN_006f3010(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *pvVar1;
  uint uVar2;
  int in_ECX;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cbb8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  local_4 = 0;
  if (*(int *)(in_ECX + 0x330) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x330),DAT_01942e58);
  }
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x38),DAT_01942e58);
  }
  if (DAT_01942c0c == '\0') {
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
    LeaveCriticalSection(lpCriticalSection);
    ExceptionList = local_c;
    return 1;
  }
  if (*(char *)(in_ECX + 0x329) != '\0') {
    FUN_006eea90(uVar2);
  }
  local_14 = 0;
  if (*(char *)(in_ECX + 0x34) != '\0') {
    local_14 = Ordinal_5237(*(undefined4 *)(in_ECX + 0x60));
    *(undefined1 *)(in_ECX + 0x34) = 0;
  }
  if (*(int *)(in_ECX + 0x54) != 0) {
    pvVar1 = *(void **)(in_ECX + 0x50);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,0x280,*(int *)((int)pvVar1 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  FreeConsole();
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return local_14;
}



// ===== 006f8020 FUN_006f8020

undefined4 FUN_006f8020(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006f9100 FUN_006f9100

void FUN_006f9100(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  uVar1 = *(uint *)(in_ECX + 0x80) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x80)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0xbf800000;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined4 *)(in_ECX + 0x94) = 0;
  return;
}



// ===== 006fd080 FUN_006fd080

void FUN_006fd080(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 800))) {
    if (param_1 < *(int *)(in_ECX + 800) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x328) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x328) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 800) + -1);
    }
    *(int *)(in_ECX + 800) = *(int *)(in_ECX + 800) + -1;
  }
  return;
}



// ===== 00704c80 FUN_00704c80

void FUN_00704c80(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0xf0,*(int *)((int)pvVar1 + -0x10),FUN_006fda10);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// ===== 00711be0 FUN_00711be0

undefined1 FUN_00711be0(void)

{
  return DAT_0109ac39;
}



// ===== 00712a60 FUN_00712a60

void FUN_00712a60(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(4,1,param_1,4);
  return;
}



// ===== 00716220 FUN_00716220

void FUN_00716220(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  void *local_164;
  undefined1 *puStack_160;
  undefined4 local_15c;
  undefined1 local_158 [164];
  int local_b4;
  uint local_8;
  
  local_15c = 0xffffffff;
  puStack_160 = &LAB_00e4e6c8;
  local_164 = ExceptionList;
  local_8 = DAT_01106d90 ^ (uint)local_158;
  ExceptionList = &local_164;
  Netlib::Moniker::ctor_dtor(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar6 = 0;
  local_15c = 0;
  if (iVar2 != 0) {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x150;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
    }
    if ((uint)((int)&DAT_00c30c30 - iVar1) < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
    }
    if (uVar6 < iVar1 + param_2) {
      if ((int)&DAT_00c30c30 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
      }
      if (uVar6 < iVar2 + param_2) {
        iVar2 = FUN_0044ee10();
        uVar6 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_15c = CONCAT31(local_15c._1_3_,1);
      uVar3 = FUN_00714c00(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_007154b0(uVar3,param_2,local_158);
      FUN_00714c00(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
      }
      if (iVar2 != 0) {
        FUN_00420280(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
// ===== 0071f550 FUN_0071f550

void FUN_0071f550(int *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e97e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  switch(*(uint *)(param_1[2] + 8) & 0xfff) {
  case 3:
    cVar2 = (**(code **)(*param_1 + 0x60))();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar6 = FUN_00945a10(uVar4);
    uVar11 = *(undefined4 *)(param_2 + 4);
    uVar10 = 4;
    break;
  default:
    goto switchD_0071f59b_caseD_4;
  case 0x12:
  case 0xb1:
    iVar5 = FUN_0071eac0();
    uVar6 = FUN_00945a10();
    piVar8 = DAT_01942e9c;
    if (DAT_01942e9c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01942e9c == (int *)0x0) {
        if ((DAT_01942e98 & 1) == 0) {
          DAT_01942e98 = DAT_01942e98 | 1;
          local_4 = 0;
          FUN_00473140(1,"objectManager:addEntityUpdate");
          local_4 = 0xffffffff;
        }
        DAT_01942e9c = &DAT_01942e8c;
      }
      piVar8 = DAT_01942e9c;
      FUN_00471d80();
    }
    iVar9 = *piVar8;
    if ((((*(char *)(iVar9 + 9) != '\0') || (*(char *)(iVar9 + 10) != '\0')) ||
        (*(char *)(iVar9 + 0xb) != '\0')) && (*(int *)(iVar9 + 0x6c) <= piVar8[1])) {
      FUN_00472900(piVar8,"adding update: slot %u biped UID#%d",uVar6,(short)param_1[1]);
    }
    std::bad_alloc::ctor_dtor(param_1,0,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
    std::bad_alloc::ctor_dtor(param_1,1,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
    std::bad_alloc::ctor_dtor(param_1,2,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
    std::bad_alloc::ctor_dtor(param_1,6,uVar6,*(undefined4 *)(param_2 + 4),0,1,0);
    iVar9 = 0;
    do {
      cVar2 = FUN_007d85e0(iVar9);
      if (cVar2 != '\0') {
        std::bad_alloc::ctor_dtor(param_1,5,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 9);
    iVar9 = 10;
    do {
      cVar2 = FUN_007d83e0(iVar9);
      if (cVar2 != '\0') {
// ===== 00723120 FUN_00723120

void FUN_00723120(void)

{
  int in_ECX;
  
  FUN_00720f50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0072c350 FUN_0072c350

void FUN_0072c350(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0xc);
  piVar1 = (int *)(in_ECX + 4);
  iVar2 = 5;
  do {
    piVar1[-1] = piVar1[-1] + piVar3[-3];
    *piVar1 = *piVar1 + *(int *)((param_1 - in_ECX) + (int)piVar1);
    piVar1[1] = piVar1[1] + piVar3[-1];
    piVar1[2] = piVar1[2] + *piVar3;
    piVar1[3] = piVar1[3] + piVar3[1];
    piVar1[4] = piVar1[4] + piVar3[2];
    piVar1 = piVar1 + 6;
    piVar3 = piVar3 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 0072e4e0 FUN_0072e4e0

void FUN_0072e4e0(void)

{
  if (DAT_019430c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019430c8)(1);
  }
  DAT_019430c8 = (undefined4 *)0x0;
  return;
}



// ===== 00740550 FUN_00740550

int * FUN_00740550(int *param_1)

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
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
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
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar4;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar3 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return piVar3;
}



// ===== 0074a1d0 FUN_0074a1d0

int FUN_0074a1d0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 4 + param_1 * 4);
  iVar2 = 0;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (*(char *)(param_1 * 0x10 + 0x34f8c + in_ECX + iVar3) == '\0') {
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar2;
}



// ===== 0074eae0 FUN_0074eae0

void FUN_0074eae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0074c3a0(param_1,param_2,param_3);
  return;
}



// ===== 0077bd70 FUN_0077bd70

char FUN_0077bd70(int param_1)

{
  int in_ECX;
  
  if (param_1 == -1) {
    return '\x03';
  }
  if (*(int *)(in_ECX + 0x338) == param_1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x348) == param_1) {
    return '\x01';
  }
  return (*(int *)(in_ECX + 0x358) != param_1) + '\x02';
}



// ===== 00787840 FUN_00787840

void FUN_00787840(void)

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
  FUN_00632670();
  piVar2 = DAT_0127905c;
  if ((DAT_0193e588 != 0) && (DAT_0193f480 == 1)) {
    puVar1 = *(undefined **)(in_ECX + 0xd4);
    if ((puVar1 == &DAT_01942da0) || (puVar1 == &DAT_01942de0)) {
      iVar4 = FUN_00680cd0();
      if (*(char *)(iVar4 + 8) != '\0') {
        FUN_0068b0a0(0,0x40a00000);
      }
      cVar3 = FUN_00685eb0();
      if (cVar3 != '\0') {
        thunk_FUN_0064d270();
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
      FUN_0069ee00(1);
    }
    cVar3 = FUN_0063d190();
    if ((((cVar3 != '\0') && (DAT_0193e588 != 0)) && (DAT_0193e52c == 1)) &&
       ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
      FUN_007313c0();
      Netlib::Bitstream::ctor_dtor(0x200,0,0);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      cVar3 = FUN_009526e0();
      if (cVar3 != '\0') {
        Netlib::Bitstream::vf03(0);
        FUN_00952880(auStack_6c);
        Netlib::Bitstream::vf04();
        FUN_0063d070(auStack_a4);
      }
      uStack_4 = uStack_4 & 0xffffff00;
      Netlib::Bitstream::ctor_dtor();
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0078bb50 FUN_0078bb50

void FUN_0078bb50(float *param_1,int param_2,int param_3,float *param_4,float *param_5)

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



// ===== 0078bd70 FUN_0078bd70

void FUN_0078bd70(float *param_1,float *param_2,undefined4 *param_3)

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
    FUN_007899e0(&local_70,&local_50,&local_90,0xbf800000,in_ECX + 0x20,in_ECX);
    FUN_006fb520(uVar1);
  }
  return;
}


// ===== 0078ea30 FUN_0078ea30

void FUN_0078ea30(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 0078ead0 FUN_0078ead0

void FUN_0078ead0(void)

{
  FUN_0078c4e0();
  return;
}



// ===== 0078ec30 FUN_0078ec30

void FUN_0078ec30(void)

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



// ===== 0079a990 FUN_0079a990

void FUN_0079a990(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_2 != 0) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(0,DAT_011e86d8);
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



// ===== 007b5430 FUN_007b5430

void FUN_007b5430(void)

{
  FUN_007ac000();
  return;
}



// ===== 007b6800 FUN_007b6800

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
// ===== 007bb910 FUN_007bb910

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
// ===== 007c3200 FUN_007c3200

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



// ===== 007c5850 FUN_007c5850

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



// ===== 007cbbc0 FUN_007cbbc0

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
// ===== 007d95e0 FUN_007d95e0

undefined4 * FUN_007d95e0(int *param_1)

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
    piVar3 = (int *)FUN_007d8da0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 007f00a0 FUN_007f00a0

int FUN_007f00a0(int *param_1)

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
  puStack_8 = &LAB_00e59c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_007eb250(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_007f0106:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_007f010b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_007f0106;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_007f010b:
    if (-1 < iVar4) goto LAB_007f0167;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_007efe40(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_007f0167:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 00819e90 FUN_00819e90

int FUN_00819e90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
}



// ===== 0081a370 FUN_0081a370

int FUN_0081a370(void)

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
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if (iVar2 != 0) {
    if (*(int *)(piVar3[0x61] + 8) == 4) {
      return *(int *)(in_ECX + 0x70) + 0x54;
    }
    if (*(char *)(iVar2 + 0x4d6) != '\0') {
      return *(int *)(in_ECX + 0x70) + 0x1c;
    }
    if (*(int *)(piVar3[0x76] + 0x434) != 0) {
      if (*(char *)(piVar3[0x76] + 0x44e) == '\0') {
        return *(int *)(in_ECX + 0x70) + 0x8c;
      }
      return *(int *)(in_ECX + 0x70) + 0x70;
    }
    if (*(char *)(iVar2 + 0x4d7) != '\0') {
      return *(int *)(in_ECX + 0x70) + 0x38;
    }
  }
  return *(int *)(in_ECX + 0x70);
}



// ===== 00829ef0 FUN_00829ef0

void FUN_00829ef0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xa0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 4);
    }
    puVar2 = (undefined4 *)FUN_00829df0(in_ECX + 0x94);
    *puVar2 = uVar3;
  }
  return;
}



// ===== 00847630 FUN_00847630

void FUN_00847630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00845bc0(param_1,param_2,param_3);
  return;
}



// ===== 00849740 FUN_00849740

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



// ===== 0084bce0 FUN_0084bce0

void FUN_0084bce0(void)

{
  if (DAT_01959708 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959708)(1);
  }
  DAT_01959708 = (undefined4 *)0x0;
  return;
}



// ===== 00858290 FUN_00858290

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



// ===== 00858d50 FUN_00858d50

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



// ===== 0085c710 FUN_0085c710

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
// ===== 0085d3b0 FUN_0085d3b0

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


// ===== 0085e250 FUN_0085e250

void FUN_0085e250(void)

{
  FUN_0085bb90();
  return;
}



// ===== 0085edf0 FUN_0085edf0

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



// ===== 008632d0 FUN_008632d0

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



// ===== 00865da0 FUN_00865da0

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



// ===== 00881570 FUN_00881570

void FUN_00881570(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  FUN_0065d6a0(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 008893e0 FUN_008893e0

void FUN_008893e0(void)

{
  FUN_00888290();
  return;
}



// ===== 00892100 FUN_00892100

void FUN_00892100(void)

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



// ===== 0089d460 FUN_0089d460

void FUN_0089d460(void)

{
  if (DAT_01959dd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dd8)(1);
  }
  DAT_01959dd8 = (undefined4 *)0x0;
  return;
}



// ===== 008a1d30 FUN_008a1d30

void FUN_008a1d30(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e62b20;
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
      uVar3 = FUN_0089f730(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_008a09b0(uVar3,param_2,&local_24);
      FUN_0089f730(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 008a54b0 FUN_008a54b0

void FUN_008a54b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x4c);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x50)) {
    do {
      if (puVar1[2] == param_1) {
        if (param_2 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(param_2 + 4);
        }
        puVar1[2] = 0;
      }
      puVar1 = puVar1 + 5;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x50));
  }
  return;
}



// ===== 008a72e0 FUN_008a72e0

void FUN_008a72e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008a6180(param_1,param_2,param_3);
  return;
}



// ===== 008b5970 FUN_008b5970

void FUN_008b5970(int param_1,int param_2,int param_3)

{
  FUN_007fc340(param_1,param_2,param_3);
  if (param_1 == *(int *)(param_3 + 0x224)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x218) = 0;
      *(undefined4 *)(param_3 + 0x224) = 0;
      return;
    }
    *(undefined4 *)(param_3 + 0x218) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_3 + 0x224) = 0;
    return;
  }
  if (param_1 != *(int *)(param_3 + 0x228)) {
    if (param_1 == *(int *)(param_3 + 0x22c)) {
      if (param_2 != 0) {
        *(undefined4 *)(param_3 + 0x220) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(param_3 + 0x22c) = 0;
        return;
      }
      *(undefined4 *)(param_3 + 0x220) = 0;
      *(undefined4 *)(param_3 + 0x22c) = 0;
    }
    return;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_3 + 0x21c) = 0;
    *(undefined4 *)(param_3 + 0x228) = 0;
    return;
  }
  *(undefined4 *)(param_3 + 0x21c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_3 + 0x228) = 0;
  return;
}



// ===== 008b64f0 FUN_008b64f0

void FUN_008b64f0(float *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x1d4)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(in_ECX + 0x1d0) + iVar3;
      if (((ABS(*(float *)(*(int *)(in_ECX + 0x1d0) + iVar3) - *param_1) < 0.5) &&
          (ABS(*(float *)(iVar1 + 4) - param_1[1]) < 0.5)) &&
         (ABS(*(float *)(iVar1 + 8) - param_1[2]) < 0.5)) {
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 0x7f7fffff;
          DAT_01279ce0 = 0x7f7fffff;
          DAT_01279ce4 = 0x7f7fffff;
        }
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x1d0) + iVar3);
        *puVar2 = DAT_01279cdc;
        puVar2[1] = DAT_01279ce0;
        puVar2[2] = DAT_01279ce4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < *(int *)(in_ECX + 0x1d4));
  }
  return;
}



// ===== 008bef80 FUN_008bef80

void FUN_008bef80(void)

{
  int iVar1;
  
  iVar1 = DAT_01959e4c;
  if (DAT_01959e4c != 0) {
    FUN_008bd8e0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01959e4c = 0;
  return;
}



// ===== 008c1400 FUN_008c1400

undefined4 FUN_008c1400(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004af700();
  iVar2 = FUN_004af810();
  if (((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 10)) ||
      ((iVar1 == 0xb || (iVar2 == 0x18)))) || ((iVar2 == 0x19 || ((iVar2 == 10 || (iVar2 == 0xb)))))
     ) {
    return 1;
  }
  return 0;
}



// ===== 008c3490 FUN_008c3490

void FUN_008c3490(char param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  uVar3 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xf4)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x494);
  iVar4 = *(int *)(iVar4 + 0x78);
  if (*(char *)(in_ECX + 0xf8) == '\0') {
    if (iVar4 != 5) {
      if ((iVar4 != 6) && (iVar4 != 7)) {
        return;
      }
      if ((param_1 == '\0') || (*(char *)(in_ECX + 0x101) == '\0')) {
        if (*(char *)(in_ECX + 0x102) == '\0') {
          FUN_008c3080(0x13,1);
          return;
        }
        FUN_008c3080(0x13,2);
        return;
      }
      if (*(char *)(in_ECX + 0x103) == '\0') {
        FUN_008c3080(0x17,1);
        return;
      }
      FUN_008c3080(0x17,2);
      return;
    }
    if ((param_1 != '\0') && (*(char *)(in_ECX + 0x101) != '\0')) {
      FUN_008c3080(0x17,1);
      return;
    }
    uVar8 = 0x13;
    goto LAB_008c370a;
  }
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  if (param_1 == '\0') {
    uVar8 = 0x13;
    goto LAB_008c370a;
  }
  piVar2 = *(int **)(in_ECX + 0x60);
  _param_1 = -1.0;
  if (piVar2 != (int *)0x0) {
    fVar7 = (float10)(**(code **)(*piVar2 + 0x2c))();
    _param_1 = (float)fVar7;
  }
  if (iVar4 == 5) {
    if (0 < iVar1) {
      if (iVar1 < 3) {
        FUN_008c3140(0x3d);
        piVar5 = *(int **)(in_ECX + 0x60);
        if ((piVar5 != (int *)0x0) && (piVar2 != (int *)0x0)) {
          bVar6 = piVar2[10] == 0x12;
          goto LAB_008c36e7;
        }
      }
      else if (iVar1 == 3) {
        FUN_008c3140(0x3b);
        piVar5 = *(int **)(in_ECX + 0x60);
        if (((piVar5 != (int *)0x0) && (piVar2 != (int *)0x0)) && (piVar2[10] == 1)) {
          piVar5[7] = piVar2[7];
          (**(code **)(*piVar5 + 0x30))(_param_1,0);
        }
      }
    }
  }
// ===== 008c7900 FUN_008c7900

void FUN_008c7900(uint param_1)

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
  puStack_c = &LAB_00e64d90;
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
    FUN_008c71f0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 008dc220 FUN_008dc220

void FUN_008dc220(int *param_1,undefined4 param_2)

{
  LONG LVar1;
  void *pvVar2;
  undefined4 uStack_18;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e657f8;
  local_c = ExceptionList;
  uStack_18 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  thunk_FUN_0052af70(param_1,param_2);
  pvVar2 = (void *)0x4;
  local_10 = 0x3f800000;
  (**(code **)(*param_1 + 0x1c))(&local_10);
  (**(code **)(*param_1 + 0x1c))(&uStack_18,4);
  FUN_00467320(&DAT_00f0d35c);
  FUN_004904b0(param_1,&local_c);
  FUN_004904b0(param_1,&local_c);
  if (local_c != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)local_c + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)local_c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = pvVar2;
  return;
}



// ===== 008f1270 FUN_008f1270

void FUN_008f1270(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 009084c0 FUN_009084c0

void FUN_009084c0(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0078bd60();
  FUN_009082d0(param_1,uVar1,uVar1,0xbff0000000000000,param_2,param_3);
  return;
}



// ===== 00914b80 FUN_00914b80

void FUN_00914b80(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 009154f0 FUN_009154f0

int FUN_009154f0(int param_1,int param_2,undefined4 param_3)

{
  FUN_009152b0(param_1,param_2,param_3);
  return param_1 + param_2 * 0x44;
}



// ===== 00936b70 FUN_00936b70

void FUN_00936b70(void)

{
  if (DAT_0195a1e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1e0)(1);
  }
  DAT_0195a1e0 = (undefined4 *)0x0;
  return;
}



// ===== 00938b00 FUN_00938b00

/* WARNING: Removing unreachable block (ram,0x00938bb7) */
/* WARNING: Removing unreachable block (ram,0x00938bd1) */
/* WARNING: Removing unreachable block (ram,0x00938bdf) */

void FUN_00938b00(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int unaff_EBP;
  int iVar5;
  void *local_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e69758;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_2 + 0x18))();
  iVar3 = iStack_4;
  FUN_009388c0(unaff_EBP);
  iVar5 = 0;
  if (0 < unaff_EBP) {
    do {
      local_c = (void *)0x0;
      FUN_00490350(param_2);
      iVar2 = *(int *)(*(int *)(iVar3 + 4) + iVar5 * 4);
      piVar1 = (int *)(*(int *)(iVar3 + 4) + iVar5 * 4);
      if ((iVar2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4);
      }
      *piVar1 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < unaff_EBP);
  }
  ExceptionList = local_14;
  return;
}



// ===== 0093f060 FUN_0093f060

int FUN_0093f060(void)

{
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    return in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4;
  }
  return 0;
}



// ===== 0093ffc0 FUN_0093ffc0

undefined4 FUN_0093ffc0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      iVar1 = FUN_00890cb0();
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00953540 FUN_00953540

undefined4 FUN_00953540(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint *puVar5;
  int iVar6;
  float fVar7;
  
  iVar1 = param_1 * 0x10 + in_ECX;
  if ((*(int *)(iVar1 + 700) == 0) ||
     (iVar6 = *(int *)(iVar1 + 0x2c0) - *(int *)(iVar1 + 700), iVar3 = iVar6 >> 0x1f,
     iVar6 / 0x14 + iVar3 == iVar3)) {
    return 0;
  }
  fVar7 = 2500.0;
  uVar4 = 0;
  for (puVar5 = *(uint **)(iVar1 + 700); puVar5 != *(uint **)((param_1 + 0x2c) * 0x10 + in_ECX);
      puVar5 = puVar5 + 5) {
    fVar2 = (float)puVar5[4];
    if (fVar2 < fVar7) {
      uVar4 = (&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
      fVar7 = fVar2;
      if ((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}



// ===== 00957da0 FUN_00957da0

int FUN_00957da0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_40 [60];
  
  *(undefined1 *)(in_ECX + 0x4d4) = 1;
  if ((short)param_1[0x3e4] != 0) {
    *(undefined1 *)(in_ECX + 0x4d5) = 1;
  }
  cVar2 = FUN_007ab1a0(param_2);
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x46c) = 7;
    *(undefined1 *)(in_ECX + 0x4d0) = 1;
    *(undefined1 *)(in_ECX + 0x492) = 1;
  }
  if (*(char *)((int)param_1 + 0x989) != '\0') {
    *(undefined4 *)(in_ECX + 0x46c) = 9;
    *(undefined1 *)(in_ECX + 0x4d2) = 1;
  }
  *(undefined4 *)(in_ECX + 0x46c) = 3;
  uVar3 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x14)) &&
     ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) {
    uVar4 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x154))();
    iVar5 = FUN_004ea140(uVar4);
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x46c) = 3;
    }
    else if (iVar5 == 1) {
      *(undefined4 *)(in_ECX + 0x46c) = 1;
    }
    else if (iVar5 == 2) {
      *(undefined4 *)(in_ECX + 0x46c) = 2;
    }
  }
  cVar2 = FUN_007ab1b0(param_2);
  if (cVar2 != '\0') {
    uVar4 = FUN_0071ea70();
    *(undefined4 *)(in_ECX + 0x46c) = 8;
    *(undefined1 *)(in_ECX + 0x4d6) = 1;
    *(undefined1 *)(in_ECX + 0x4d1) = 1;
    cVar2 = FUN_005cfda0(uVar4);
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 0x4d3) = 1;
    }
  }
  if (((&DAT_011e8cf4)[(param_1[0x13a] & 0xffffU) * 2] == param_1[0x13a]) &&
     ((&DAT_011e8cf0)[(param_1[0x13a] & 0xffffU) * 2] != 0)) {
    iVar5 = FUN_00528510(auStack_40);
    *(undefined4 *)(in_ECX + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(in_ECX + 0x4f0) = *(undefined4 *)(iVar5 + 0x28);
    *(undefined4 *)(in_ECX + 0x4f4) = *(undefined4 *)(iVar5 + 0x2c);
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x124))(0);
    uVar4 = *(undefined4 *)(iVar5 + 0x28);
    uVar1 = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(in_ECX + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(in_ECX + 0x4f0) = uVar4;
    *(undefined4 *)(in_ECX + 0x4f4) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0x4f8) = *(undefined4 *)(in_ECX + 0x4ec);
  *(undefined4 *)(in_ECX + 0x4fc) = *(undefined4 *)(in_ECX + 0x4f0);
  *(undefined4 *)(in_ECX + 0x500) = *(undefined4 *)(in_ECX + 0x4f4);
  return iVar5 + 0x24;
}



// ===== 00958f70 FUN_00958f70

int FUN_00958f70(void)

{
  double *pdVar1;
  uint3 uVar2;
  int in_ECX;
  double dVar3;
  
  dVar3 = (double)*(float *)(in_ECX + 0x6c) + 1.0;
  pdVar1 = (double *)(*(int *)(in_ECX + 8) + 0x30);
  uVar2 = (uint3)((uint)*(int *)(in_ECX + 8) >> 8);
  if (*pdVar1 <= dVar3 && dVar3 != *pdVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 00960f90 FUN_00960f90

void FUN_00960f90(float param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *(float *)(in_ECX + 0x3c8);
  fVar1 = *(float *)(in_ECX + 0x3d4) - fVar5;
  if (fVar1 <= 3.1415927) {
    if (fVar1 < -3.1415927) {
      fVar5 = fVar5 - 6.2831855;
    }
  }
  else {
    fVar5 = fVar5 + 6.2831855;
  }
  uVar2 = *(uint *)(in_ECX + 0x620) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  fVar5 = *(float *)(in_ECX + 0x3d4) - fVar5;
  param_1 = param_1 * param_2;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x620)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x624) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x624)) {
    iVar3 = 0;
  }
  if (*(float *)(iVar4 + 0x50) == 1.0) {
    fVar1 = *(float *)(in_ECX + 0x6f0);
    *(float *)(in_ECX + 0x700) = fVar5 + *(float *)(in_ECX + 0x700);
    if (0.017453292 < ABS(fVar1)) {
      if (-0.0001 <= fVar1) {
        if (fVar1 <= 0.0001) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = -1.0;
      }
      if (-0.0001 <= fVar5) {
        if (fVar5 <= 0.0001) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = 1.0;
        }
      }
      else {
        fVar6 = -1.0;
      }
      if (fVar7 != fVar6) goto LAB_009611eb;
    }
    *(float *)(in_ECX + 0x6f0) = fVar1 + fVar5;
    if (-0.0 - param_1 <= fVar5) {
      if (param_1 < fVar5) {
        fVar5 = param_1;
      }
    }
    else {
      fVar5 = -0.0 - param_1;
    }
    *(float *)(in_ECX + 0x6f8) = fVar5 + *(float *)(in_ECX + 0x6f8);
  }
LAB_009611eb:
  if (*(float *)(iVar3 + 0x50) == 1.0) {
    fVar1 = *(float *)(in_ECX + 0x6f4);
    *(float *)(in_ECX + 0x704) = *(float *)(in_ECX + 0x704) + fVar5;
    if (0.017453292 < ABS(fVar1)) {
      if (-0.0001 <= fVar1) {
// ===== 00973780 FUN_00973780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00973780(void)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float local_6c;
  int local_68;
  float local_64;
  float local_44;
  float local_40;
  float local_3c;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  iVar10 = 0;
  if (0 < iVar1) {
    local_68 = 0;
    do {
      piVar11 = (int *)(*(int *)(in_ECX + 0x50) + local_68);
      *(int *)(*piVar11 * 0xf0 + 0xcc + *(int *)(in_ECX + 0x10c)) = iVar10;
      local_6c = 0.0;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0.0;
        DAT_01277a00 = 0.0;
      }
      iVar9 = 0;
      local_44 = DAT_012779f8;
      local_40 = DAT_012779fc;
      local_3c = DAT_01277a00;
      fVar14 = 0.0;
      if (0 < piVar11[2]) {
        iVar12 = 0;
        do {
          iVar7 = *(int *)(piVar11[4] + iVar12);
          iVar8 = piVar11[4] + iVar12;
          if (*(int *)(iVar7 + 0x150) == 1) {
            fVar13 = *(float *)(iVar8 + 8) * *(float *)(iVar8 + 4);
            fVar5 = (float)piVar11[0x17] * 25.0 * fVar13;
            fVar4 = 1.0 / SQRT(*(float *)(iVar7 + 0xa8) * *(float *)(iVar7 + 0xa8) +
                               *(float *)(iVar7 + 0xac) * *(float *)(iVar7 + 0xac) +
                               *(float *)(iVar7 + 0xb0) * *(float *)(iVar7 + 0xb0));
            fVar14 = fVar4 * *(float *)(iVar7 + 0xb0);
            fVar3 = fVar13 * *(float *)(iVar7 + 0xa8) * fVar4;
            fVar4 = *(float *)(iVar7 + 0xac) * fVar4 * fVar13;
LAB_009739c8:
            local_6c = fVar5 + local_6c;
            local_40 = fVar4 + local_40;
            local_44 = fVar3 + local_44;
            local_3c = fVar14 * fVar13 + local_3c;
          }
          else {
            if (*(int *)(iVar7 + 0x150) - 2U < 3) {
              fVar3 = (float)piVar11[0x14] - *(float *)(iVar7 + 0xb4);
              fVar4 = (float)piVar11[0x15] - *(float *)(iVar7 + 0xb8);
              fVar14 = (float)piVar11[0x16] - *(float *)(iVar7 + 0xbc);
              fVar6 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar14 * fVar14);
              fVar13 = *(float *)(iVar8 + 8) * *(float *)(iVar8 + 4);
              fVar5 = fVar6 * fVar13;
              fVar6 = 1.0 / fVar6;
              fVar14 = fVar14 * fVar6;
              fVar3 = fVar6 * fVar3 * fVar13;
              fVar4 = fVar4 * fVar6 * fVar13;
              goto LAB_009739c8;
// ===== 00974f70 FUN_00974f70

void FUN_00974f70(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,*param_1);
      if (cVar3 == '\0') {
        cVar3 = (*param_3)(*puVar2,puVar2[-1]);
        puVar1 = puVar2;
        if (cVar3 != '\0') {
          do {
            puVar4 = puVar1 + -1;
            cVar3 = (*param_3)(*puVar2,puVar1[-2]);
            puVar1 = puVar4;
          } while (cVar3 != '\0');
          if ((puVar4 != puVar2) && (puVar2 != puVar2 + 1)) {
            FUN_009743d0(puVar4,puVar2,puVar2 + 1,0,0);
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 1)) {
        FUN_009743d0(param_1,puVar2,puVar2 + 1,0,0);
      }
    }
  }
  return;
}



// ===== 00978310 FUN_00978310

void FUN_00978310(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iStack_4;
  
  if ((DAT_01106ab8 != 0) &&
     (iStack_4 = in_ECX, cVar1 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))(), cVar1 != '\0'))
  {
    if (*(char *)(in_ECX + 0x38d) == '\0') {
      puVar3 = (undefined2 *)(in_ECX + 0x8a);
      puVar4 = (undefined2 *)(in_ECX + 0xc);
      for (iVar2 = 0x2c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      if (((*(uint *)(DAT_01279fd8 + 0x1c) < 4) &&
          (iVar2 = *(int *)(*(int *)(in_ECX + 0x120) + 0x100) * 0xd68,
          (&DAT_010f9f28)[iVar2] != '\0')) && ((&DAT_010f9f20)[iVar2] == '\0')) {
        FUN_00976990(&DAT_010f9ad0 + iVar2);
      }
    }
    if (*(char *)(in_ECX + 0x38c) != '\0') {
      if ((*(char *)(in_ECX + 0x38d) != '\0') &&
         ((&DAT_010f9f28)[*(int *)(*(int *)(in_ECX + 0x120) + 0x100) * 0xd68] != '\0')) {
        iVar2 = *(int *)(*(int *)(in_ECX + 0x120) + 0x100);
        FUN_008c9140(&iStack_4);
        FUN_00976690(iStack_4);
        FUN_009781c0(&DAT_010f9ad0 + iVar2 * 0xd68);
        FUN_009774a0();
        return;
      }
      FUN_009774a0();
      *(undefined1 *)(in_ECX + 0x38d) = 0;
    }
  }
  return;
}



// ===== 00990c70 FUN_00990c70

undefined4 FUN_00990c70(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  for (puVar2 = *(undefined4 **)(in_ECX + 0x58); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    if (param_1 == *(int *)(*(int *)(puVar2[2] + 8) + 0xc)) {
      piVar1 = (int *)(puVar2[2] + 0x30);
      *piVar1 = *piVar1 + 1;
    }
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar5 = (undefined4 *)0x0;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    iVar3 = *(int *)(puVar4[2] + 8);
    if (param_1 == *(int *)(iVar3 + 0xc)) {
      FUN_009908a0(*(undefined4 *)(iVar3 + 0x10),puVar4[2],0);
      puVar2 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar2;
      }
      else {
        *puVar5 = *puVar4;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar5;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar4;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar2 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    }
  }
  return 1;
}



// ===== 00995a10 FUN_00995a10

void FUN_00995a10(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 0x18 <= puVar1)
       ) {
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



// ===== 009a19e0 FUN_009a19e0

undefined4 FUN_009a19e0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = FUN_009bb410(param_2);
      return uVar1;
    }
  }
  return 2;
}



// ===== 009a1c00 FUN_009a1c00

void FUN_009a1c00(void)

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



// ===== 009a53e0 FUN_009a53e0

undefined4 FUN_009a53e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  puVar1 = *(undefined4 **)(in_ECX + 0x10c);
  puVar3 = (undefined4 *)0x0;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[1] == param_1) {
      FUN_009a44c0();
      puVar1 = (undefined4 *)*puVar2;
      if (puVar2 == *(undefined4 **)(in_ECX + 0x10c)) {
        *(undefined4 **)(in_ECX + 0x10c) = puVar1;
      }
      else {
        *puVar3 = *puVar2;
      }
      if (puVar2 == *(undefined4 **)(in_ECX + 0x110)) {
        *(undefined4 **)(in_ECX + 0x110) = puVar3;
      }
      *puVar2 = *(undefined4 *)(in_ECX + 0x114);
      *(undefined4 **)(in_ECX + 0x114) = puVar2;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
    }
    else {
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return 1;
}



// ===== 009a7430 FUN_009a7430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a7430(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  PoolStats *local_4;
  
  if ((char)((uint)*(undefined4 *)(DAT_0195aee0 + 0xa8) >> 8) < '\0') {
    uVar2 = AK::MemoryMgr::GetMaxPools();
    iVar4 = uVar2 * 0x1c + 0xc;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar3 = (undefined4 *)FUN_009926b0(iVar4), puVar3 != (undefined4 *)0x0)) {
      *puVar3 = 0x8000;
      uVar5 = 0;
      puVar3[1] = DAT_0195aeec;
      puVar3[2] = uVar2;
      if (uVar2 != 0) {
        local_4 = (PoolStats *)(puVar3 + 3);
        do {
          AK::MemoryMgr::GetPoolStats(uVar5,local_4);
          uVar5 = uVar5 + 1;
          local_4 = local_4 + 0x1c;
        } while (uVar5 < uVar2);
      }
      iVar1 = DAT_0195aee0;
      _DAT_0195af38 = param_1;
      _DAT_0195af3c = param_2;
      FUN_00992850(puVar3,iVar4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// ===== 009aa3a0 FUN_009aa3a0

void FUN_009aa3a0(byte param_1)

{
  FUN_009aa2e0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b0bd0 FUN_009b0bd0

void FUN_009b0bd0(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009b6200 FUN_009b6200

void FUN_009b6200(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098edf0(0x69,in_ECX[3],uVar1,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b628d;
  }
  else if ((param_2 != 1) || (param_3 == (float)*(byte *)((int)in_ECX + 0x56))) goto LAB_009b628d;
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098eb20(0x69,in_ECX[3],uVar1);
LAB_009b628d:
  uVar1 = (**(code **)(*in_ECX + 0x11c))(param_1,param_3,param_2,param_4,param_5);
  FUN_009b9630(uVar1,param_1,param_3,param_2,param_4);
  return;
}



// ===== 009b6330 FUN_009b6330

void FUN_009b6330(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xa8))(0,param_1,param_2);
  (**(code **)(*in_ECX + 0x134))(param_1,param_2);
  return;
}



// ===== 009b65a0 FUN_009b65a0

undefined4 FUN_009b65a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c67d0(param_1);
  FUN_009ba130(0xd,param_1,0,0);
  return uVar1;
}



// ===== 009b7740 FUN_009b7740

void FUN_009b7740(void)

{
  int in_ECX;
  
  FUN_009b6390();
  *(byte *)(in_ECX + 0x88) = *(byte *)(in_ECX + 0x88) | 1;
  return;
}



// ===== 009b82a0 FUN_009b82a0

int * FUN_009b82a0(int param_1,undefined2 param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *(undefined2 *)piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_009b7010(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  *(undefined2 *)(piVar4 + 1) = param_2;
  return piVar4 + 1;
}



// ===== 009b9a40 FUN_009b9a40

undefined4 FUN_009b9a40(char param_1)

{
  int *in_ECX;
  undefined4 uVar1;
  
  (**(code **)(*in_ECX + 0x74))();
  if (param_1 != '\0') {
    return 0x1f;
  }
  uVar1 = 2;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
  }
  in_ECX[0x13] = 0;
  in_ECX[0x12] = -1;
  (**(code **)(*in_ECX + 0x40))();
  return uVar1;
}



// ===== 009baf10 FUN_009baf10

undefined4 FUN_009baf10(undefined4 param_1)

{
  int *in_ECX;
  undefined4 unaff_ESI;
  undefined4 uStack_c;
  uint uStack_8;
  
  (**(code **)(*in_ECX + 0xe8))(param_1);
  uStack_8 = uStack_8 | 1;
  FUN_009bac70(param_1,unaff_ESI,uStack_c,uStack_8);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// ===== 009be4c0 FUN_009be4c0

void FUN_009be4c0(int param_1)

{
  int in_ECX;
  
  w_EnterCriticalSection();
  if ((param_1 == 9) && ((*(byte *)(in_ECX + 0x19c) & 1) == 0)) {
    param_1 = 10;
  }
  FUN_009bb8e0(param_1);
  w_LeaveCriticalSection();
  return;
}



// ===== 009c2090 FUN_009c2090

void FUN_009c2090(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f647f4;
  FUN_009c18c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c66c0 FUN_009c66c0

undefined4 FUN_009c66c0(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xc) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6860 FUN_009c6860

undefined4 FUN_009c6860(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c7eb0 FUN_009c7eb0

void FUN_009c7eb0(void)

{
                    /* WARNING: Could not recover jumptable at 0x009c7eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0195afc0 + 8))();
  return;
}



// ===== 009ca4a0 FUN_009ca4a0

int FUN_009ca4a0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 local_4 [4];
  
  piVar2 = param_1;
  iVar5 = *param_1;
  if (((iVar5 == 0) || (param_1[3] != 0)) || (piVar1 = param_1 + 4, param_1[4] != 0)) {
    return 0x1f;
  }
  param_1 = (int *)0x0;
  cVar3 = FUN_009c9400(iVar5,local_4,&param_1);
  if (cVar3 == '\x01') {
    FUN_009ce350(iVar5,0);
    FUN_009bba50();
    return 5;
  }
  iVar4 = FUN_009c9480(iVar5,0,piVar1);
  if (iVar4 == 0x3f) {
    if (*piVar1 != 0) {
      FUN_009c8340(*piVar1);
      return 1;
    }
  }
  else {
    if (((iVar4 == 1) || (iVar4 == 0x2e)) && (*piVar1 != 0)) {
      iVar5 = FUN_009ca2c0(iVar5);
      piVar2[3] = iVar5;
      if (iVar5 == 0) {
        iVar4 = 2;
        goto LAB_009ca5b4;
      }
      *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)(iVar5 + 0x10);
      *(int *)(*piVar1 + 0x10) = DAT_0195afe0;
      DAT_0195afe0 = DAT_0195afe0 + 1;
      FUN_009c8310(*piVar1);
      iVar4 = (**(code **)(*(int *)(piVar2[3] + 0x14) + 0x18))(*piVar1 + 0x14);
      if (iVar4 == 1) {
        return 1;
      }
      FUN_009c8370();
    }
    if (iVar4 == 1) {
      return 1;
    }
  }
LAB_009ca5b4:
  if (*piVar1 != 0) {
    FUN_009c8020(*piVar1);
  }
  if (iVar4 != 3) {
    FUN_0098e790(0x3f7);
  }
  return iVar4;
}



// ===== 009ca8c0 FUN_009ca8c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009ca8c0(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  bool bVar12;
  undefined1 uVar13;
  uint local_18c;
  undefined4 *local_180;
  undefined4 local_178;
  short local_174;
  short local_172;
  undefined2 local_170;
  undefined2 local_16e;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158 [4];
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
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  int local_f0 [4];
  undefined1 local_e0 [48];
  float local_b0 [12];
  float local_80 [32];
  
  local_168 = 0xffffffff;
  local_160 = 0xffffffff;
  bVar12 = DAT_0195b008 != DAT_0195b004;
  local_18c = local_18c & 0xffffff00;
  local_178 = 0;
  local_172 = 0;
  local_170 = 0;
  local_16e = 0;
  local_16c = 0;
  local_164 = 0x3f800000;
  local_15c = 1;
  piVar10 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar10 + 0xc) != 0) {
        FUN_009c15f0(local_f0);
        local_18c = CONCAT31(local_18c._1_3_,local_f0[0] == -2);
      }
      for (iVar6 = *(int *)(*piVar10 + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
        local_174 = *(short *)(param_1 + 1);
        local_170 = *(undefined2 *)(param_1 + 2);
        local_178 = 0;
// ===== 009cb390 FUN_009cb390

uint FUN_009cb390(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009cb190(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// ===== 009cd9e0 FUN_009cd9e0

/* WARNING: Type propagation algorithm not settling */

int FUN_009cd9e0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint unaff_EBX;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *unaff_retaddr;
  int *piStack_48;
  undefined4 uStack_44;
  ushort uStack_40;
  ushort uStack_3e;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_28;
  undefined4 uStack_24;
  ushort uStack_22;
  ushort uStack_20;
  undefined2 uStack_1e;
  short sStack_1c;
  int iStack_4;
  
  piVar10 = (int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18);
  iVar2 = (**(code **)(*(int *)piVar10[4] + 4))(param_1);
  if (param_1[4] != -1) {
    FUN_0099a420(*(undefined4 *)(*(int *)(*piVar10 + 0xc) + 0x48),param_1 + 4,in_ECX);
  }
  if (iVar2 == 0x11) {
    if (*(int *)(in_ECX + 0x50) != 0) {
      *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -1;
    }
    *(undefined1 *)(in_ECX + 0x4c) = 1;
    if (*(ushort *)(in_ECX + 0x40) < 2) {
      return 0x11;
    }
    uStack_44 = AK::MemoryMgr::Malloc
                          (DAT_01106f94,(unaff_EBX & 0xffff) * (uint)*(ushort *)(param_1 + 1) * 4);
    *(void **)(in_ECX + 0x44) = uStack_44;
    if (uStack_44 == (void *)0x0) {
      return 2;
    }
    uStack_40 = *(ushort *)(param_1 + 1);
    uVar3 = 0;
    uStack_3c = unaff_EBX & 0xffff;
    uVar6 = uStack_3c;
    uStack_3c._0_2_ = (ushort)unaff_EBX;
    uVar1 = (ushort)uStack_3c;
    if (uStack_40 != 0) {
      do {
        puVar9 = (undefined4 *)(*param_1 + *(ushort *)(param_1 + 2) * uVar3 * 4);
        puVar11 = (undefined4 *)((int)uStack_44 + uVar6 * uVar3 * 4);
        for (uVar5 = (uint)*(ushort *)((int)param_1 + 6); uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uStack_40);
      piVar10 = unaff_retaddr;
    }
    iStack_38 = param_1[3];
    uStack_3e = *(ushort *)((int)param_1 + 6);
// ===== 009d21a0 FUN_009d21a0

undefined4 FUN_009d21a0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint *unaff_ESI;
  
  iVar4 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x10))
                    (*(int **)(in_ECX + 0x20),(uint *)(in_ECX + 0x3c),(uint *)(in_ECX + 0x40));
  if (iVar4 != 0) {
    return 2;
  }
  uVar1 = *(uint *)(in_ECX + 0x3c);
  uVar2 = *(uint *)(in_ECX + 0x40);
  if (uVar1 + uVar2 == 0) {
    uVar5 = *(uint *)(in_ECX + 0x24);
    goto LAB_009d220f;
  }
  uVar3 = *(uint *)(in_ECX + 0x30);
  uVar5 = 0;
  *(uint *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x24) - uVar3;
  if (uVar1 < uVar3) {
    if (uVar2 <= uVar3) {
      uVar5 = (*(int *)(in_ECX + 0x24) - uVar3) + uVar1;
      goto LAB_009d220f;
    }
LAB_009d2205:
    if ((uVar1 < uVar3) || (uVar2 <= uVar3)) {
      *(undefined1 *)(in_ECX + 0x46) = 1;
      goto LAB_009d220f;
    }
  }
  else if ((uVar3 < uVar2) || (uVar1 <= uVar3)) goto LAB_009d2205;
  uVar5 = uVar1 - uVar3;
LAB_009d220f:
  *unaff_ESI = uVar5 / *(ushort *)(in_ECX + 0x44);
  return 1;
}



// ===== 009d3940 FUN_009d3940

int FUN_009d3940(float param_1)

{
  return (int)ROUND(param_1);
}



// ===== 009dadc0 FUN_009dadc0

void FUN_009dadc0(void)

{
  LONG LVar1;
  int in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 0x10));
  if (LVar1 == 0) {
    ResetEvent(*(HANDLE *)(in_ECX + 8));
  }
  return;
}



// ===== 009dfd10 FUN_009dfd10

undefined4 FUN_009dfd10(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfStack_2c;
  float *pfStack_28;
  float *pfStack_24;
  int iStack_20;
  float *pfStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar10 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar14 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar14;
  fVar17 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar5 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x48) = uVar5;
  if ((float)fVar14 - fVar17 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar17;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar17 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar17;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar5 = FUN_009899f6();
  fVar15 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar5;
  if (fVar17 - fVar1 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar17;
  if ((char)iVar10 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar15 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar15 = fVar15 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar15;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  fVar17 = *(float *)(in_ECX + 0x70);
  uVar5 = FUN_009899f6();
// ===== 009e0f20 FUN_009e0f20

float10 FUN_009e0f20(void)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  (**(code **)(*in_ECX + 0x14))();
  fVar1 = (float)in_ECX[8];
  (**(code **)(*in_ECX + 0x18))();
  if (fVar1 <= -96.3) {
    return (float10)0.0;
  }
  if (0.0 <= fVar1) {
    return (float10)1.0;
  }
  iVar2 = (int)ROUND((fVar1 + 97.0) - 0.5);
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  fVar3 = (float10)(fVar1 + 97.0) - fVar3;
  return fVar3 * (float10)*(float *)(&DAT_00f65c4c + iVar2 * 4) +
         ((float10)1.0 - fVar3) * (float10)*(float *)(&DAT_00f65c48 + iVar2 * 4);
}



// ===== 00a06520 FUN_00a06520

float10 FUN_00a06520(void)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  (**(code **)(*in_ECX + 0x14))();
  fVar1 = (float)in_ECX[10];
  (**(code **)(*in_ECX + 0x18))();
  if (fVar1 <= -96.3) {
    return (float10)0.0;
  }
  if (0.0 <= fVar1) {
    return (float10)1.0;
  }
  iVar2 = (int)ROUND((fVar1 + 97.0) - 0.5);
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  fVar3 = (float10)(fVar1 + 97.0) - fVar3;
  return fVar3 * (float10)*(float *)(&DAT_00f6672c + iVar2 * 4) +
         ((float10)1.0 - fVar3) * (float10)*(float *)(&DAT_00f66728 + iVar2 * 4);
}



// ===== 00a60290 FUN_00a60290

void FUN_00a60290(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 uStack_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  local_248 = 0.0;
  local_24c = 0.0;
  local_250 = 0.0;
  local_234 = 0.0;
  piVar1 = (int *)(in_ECX + 0x10);
  local_238 = 0.0;
  local_23c = 0.0;
  local_240 = 0.0;
  iVar2 = (**(code **)(*(int *)(in_ECX + 0x10) + 8))();
  if (iVar2 != -1) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x14))(iVar2,auStack_210);
    (**(code **)(*piVar3 + 0x18))(&DAT_01164200,*(undefined4 *)(in_ECX + 0x60),auStack_210 + -0x48);
    do {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x14))(iVar2);
      (**(code **)(*piVar3 + 0x18))(&DAT_01164200,*(undefined4 *)(in_ECX + 0x60),&local_238);
      if (0.0 <= unaff_EDI) {
        unaff_EDI = local_240;
      }
      if (0.0 <= unaff_ESI) {
        unaff_ESI = local_23c;
      }
      if (local_238 <= unaff_EBX) {
        unaff_EBX = local_238;
      }
      if (uStack_254 <= local_234) {
        uStack_254 = local_234;
      }
      if (local_250 <= fStack_230) {
        local_250 = fStack_230;
      }
      if (local_24c <= fStack_22c) {
        local_24c = fStack_22c;
      }
      if (local_248 <= fStack_228) {
        local_248 = fStack_228;
      }
      iVar2 = (**(code **)(*piVar1 + 0xc))(iVar2);
    } while (iVar2 != -1);
  }
  *(float *)(in_ECX + 0x20) = 0.0 - local_250;
  *(float *)(in_ECX + 0x24) = 0.0 - local_24c;
  *(float *)(in_ECX + 0x28) = local_238 - local_248;
  *(float *)(in_ECX + 0x2c) = local_234 - 0.0;
  *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) * 0.5;
  *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) * 0.5;
  *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) * 0.5;
  *(float *)(in_ECX + 0x2c) = *(float *)(in_ECX + 0x2c) * 0.5;
  *(float *)(in_ECX + 0x30) = local_250 + 0.0;
  *(float *)(in_ECX + 0x34) = local_24c + 0.0;
  *(float *)(in_ECX + 0x38) = local_238 + local_248;
  *(float *)(in_ECX + 0x3c) = local_234 + 0.0;
  *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) * 0.5;
  *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.5;
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * 0.5;
  *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) * 0.5;
  return;
// ===== 00a615b0 FUN_00a615b0

void FUN_00a615b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int3 iVar8;
  int iVar9;
  undefined1 uVar10;
  float fVar11;
  undefined1 uVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar2 = param_3[2];
  local_44._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_44._1_1_ = (undefined1)((uint)uVar2 >> 8);
  uVar3 = param_3[1];
  local_44._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar12 = local_44._3_1_;
  local_44._0_1_ = (undefined1)uVar2;
  uVar10 = (undefined1)local_44;
  uVar2 = *param_3;
  iVar8 = CONCAT21(CONCAT11(local_44._3_1_,local_44._1_1_),local_44._2_1_);
  uVar4 = param_3[6];
  uVar5 = param_3[5];
  local_44 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_48._1_1_ = (undefined1)((uint)uVar3 >> 8);
  uVar6 = param_3[4];
  local_44 = (float)CONCAT31(local_44._1_3_,uVar12);
  fVar14 = local_44;
  local_48._2_1_ = (undefined1)((uint)uVar3 >> 0x10);
  local_48._3_1_ = (undefined1)((uint)uVar3 >> 0x18);
  uVar12 = local_48._3_1_;
  local_48._0_1_ = (undefined1)uVar3;
  uVar10 = (undefined1)local_48;
  iVar8 = CONCAT21(CONCAT11(local_48._3_1_,local_48._1_1_),local_48._2_1_);
  local_48 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_4c._1_1_ = (undefined1)((uint)uVar2 >> 8);
  local_48 = (float)CONCAT31(local_48._1_3_,uVar12);
  fVar13 = local_48;
  local_4c._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_4c._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar12 = local_4c._3_1_;
  local_4c._0_1_ = (undefined1)uVar2;
  uVar10 = (undefined1)local_4c;
  iVar8 = CONCAT21(CONCAT11(local_4c._3_1_,local_4c._1_1_),local_4c._2_1_);
  local_4c = (float)CONCAT13(uVar10,iVar8 << 8);
  local_40._1_1_ = (undefined1)((uint)uVar4 >> 8);
  local_4c = (float)CONCAT31(local_4c._1_3_,uVar12);
  fVar11 = local_4c;
  local_40._2_1_ = (undefined1)((uint)uVar4 >> 0x10);
  local_40._3_1_ = (undefined1)((uint)uVar4 >> 0x18);
  uVar12 = local_40._3_1_;
  local_40._0_1_ = (undefined1)uVar4;
  uVar10 = (undefined1)local_40;
  iVar8 = CONCAT21(CONCAT11(local_40._3_1_,local_40._1_1_),local_40._2_1_);
  local_40 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_3c._1_1_ = (undefined1)((uint)uVar5 >> 8);
  local_40 = (float)CONCAT31(local_40._1_3_,uVar12);
  local_3c._2_1_ = (undefined1)((uint)uVar5 >> 0x10);
  local_3c._3_1_ = (undefined1)((uint)uVar5 >> 0x18);
  uVar12 = local_3c._3_1_;
  local_3c._0_1_ = (undefined1)uVar5;
  uVar10 = (undefined1)local_3c;
  iVar8 = CONCAT21(CONCAT11(local_3c._3_1_,local_3c._1_1_),local_3c._2_1_);
  local_3c = (float)CONCAT13(uVar10,iVar8 << 8);
// ===== 00a6cf80 FUN_00a6cf80

void FUN_00a6cf80(int *param_1,float *param_2,int param_3,undefined4 param_4,int param_5,int param_6
                 )

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int iStack_44;
  int local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "TtRayCastGroup";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  if (param_2[4] <= *param_2) {
    local_30 = param_2[4];
  }
  else {
    local_30 = *param_2;
  }
  if (param_2[5] <= param_2[1]) {
    local_2c = param_2[5];
  }
  else {
    local_2c = param_2[1];
  }
  if (param_2[6] <= param_2[2]) {
    local_28 = param_2[6];
  }
  else {
    local_28 = param_2[2];
  }
  if (param_2[7] <= param_2[3]) {
    local_24 = param_2[7];
  }
  else {
    local_24 = param_2[3];
  }
  if (*param_2 <= param_2[4]) {
    local_20 = param_2[4];
  }
  else {
    local_20 = *param_2;
  }
  if (param_2[1] <= param_2[5]) {
    local_1c = param_2[5];
  }
  else {
    local_1c = param_2[1];
  }
  if (param_2[2] <= param_2[6]) {
    local_18 = param_2[6];
  }
  else {
    local_18 = param_2[2];
  }
  if (param_2[3] <= param_2[7]) {
    local_14 = param_2[7];
  }
  else {
    local_14 = param_2[3];
// ===== 00a6d570 FUN_00a6d570

void FUN_00a6d570(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  float fVar2;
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
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float *pfVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  
  do {
    fVar2 = *(float *)((param_2 + param_3 >> 1) * 0x60 + 0x10 + param_1);
    iVar21 = param_3;
    iVar22 = param_2;
    do {
      for (pfVar19 = (float *)(iVar22 * 0x60 + 0x10 + param_1); *pfVar19 < fVar2;
          pfVar19 = pfVar19 + 0x18) {
        iVar22 = iVar22 + 1;
      }
      for (pfVar19 = (float *)(iVar21 * 0x60 + 0x10 + param_1); fVar2 < *pfVar19;
          pfVar19 = pfVar19 + -0x18) {
        iVar21 = iVar21 + -1;
      }
      if (iVar21 < iVar22) break;
      if (iVar21 != iVar22) {
        puVar1 = (undefined4 *)(iVar21 * 0x60 + param_1);
        uVar8 = puVar1[8];
        uVar3 = *puVar1;
        uVar9 = puVar1[5];
        uVar4 = puVar1[1];
        uVar10 = puVar1[9];
        uVar5 = puVar1[2];
        uVar11 = puVar1[10];
        uVar6 = puVar1[3];
        uVar12 = puVar1[0xb];
        uVar7 = puVar1[4];
        uVar13 = puVar1[0xc];
        uVar14 = puVar1[0xd];
        uVar15 = puVar1[0xe];
        uVar16 = puVar1[0xf];
        uVar17 = puVar1[0x10];
        uVar18 = puVar1[0x14];
        puVar20 = (undefined4 *)(iVar22 * 0x60 + param_1);
        *puVar1 = *(undefined4 *)(iVar22 * 0x60 + param_1);
        puVar1[1] = puVar20[1];
        puVar1[2] = puVar20[2];
        puVar1[3] = puVar20[3];
        puVar1[4] = puVar20[4];
        puVar1[5] = puVar20[5];
        puVar1[8] = puVar20[8];
        puVar1[9] = puVar20[9];
        puVar1[10] = puVar20[10];
        puVar1[0xb] = puVar20[0xb];
        puVar1[0xc] = puVar20[0xc];
        puVar1[0xd] = puVar20[0xd];
        puVar1[0xe] = puVar20[0xe];
        puVar1[0xf] = puVar20[0xf];
        puVar1[0x10] = puVar20[0x10];
        puVar1[0x14] = puVar20[0x14];
        *puVar20 = uVar3;
        puVar20[5] = uVar9;
        puVar20[1] = uVar4;
        puVar20[2] = uVar5;
// ===== 00a8b540 FUN_00a8b540

void FUN_00a8b540(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  uint *puVar8;
  byte bVar9;
  byte bVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  float *pfVar15;
  uint *puVar16;
  byte bVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  int *piVar22;
  float *pfVar23;
  byte bVar24;
  byte bVar25;
  uint unaff_EDI;
  int iVar26;
  uint *puVar27;
  uint *puVar28;
  undefined1 auStack_4ec [4];
  float *pfVar29;
  uint *puStack_4d4;
  uint *local_4d0;
  uint *local_4c4;
  float fStack_4c0;
  uint uStack_4bc;
  uint *puStack_4b8;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float local_4a0;
  float fStack_49c;
  float fStack_498;
  uint *puStack_494;
  float afStack_490 [2];
  undefined4 uStack_488;
  undefined4 *puStack_484;
  undefined1 auStack_474 [512];
  uint *puStack_274;
  float fStack_270;
  undefined1 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [528];
  undefined4 local_50;
  
  FUN_00b3d020(param_2[2],param_1[2]);
  pfVar15 = &local_4a0;
  puVar16 = (uint *)((float)param_3[1] * 0.5 + (float)param_3[1]);
  local_4c4 = puVar16;
  (**(code **)(*(int *)*param_1 + 0x18))();
  if (s___AV__hkSymmetricAgent_VhkBvTree_01110830[0x2a] != '\0') {
    if (fStack_4ac < *(float *)(in_ECX + 0x20)) {
      bVar24 = 0;
    }
    else {
      bVar24 = 8;
    }
    if (fStack_4a8 < *(float *)(in_ECX + 0x24)) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    if (fStack_4a4 < *(float *)(in_ECX + 0x28)) {
// ===== 00aa54d0 FUN_00aa54d0

void FUN_00aa54d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x40)) {
        do {
          FUN_00ab7870(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x40));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4));
  }
  piVar2 = *(int **)(param_1 + 0x34);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x38)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x40)) {
        do {
          FUN_00ab7870(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x40));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4));
  }
  return;
}



// ===== 00aa56b0 FUN_00aa56b0

void FUN_00aa56b0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2);
  return;
}



// ===== 00aac1b0 FUN_00aac1b0

void FUN_00aac1b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ac3f40 FUN_00ac3f40

void FUN_00ac3f40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x5c)) {
    piVar4 = *(int **)(in_ECX + 0x58);
    do {
      if (*piVar4 == param_1) goto LAB_00ac3f63;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x5c));
  }
  iVar3 = -1;
LAB_00ac3f63:
  *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + -1;
  if (iVar3 < *(int *)(in_ECX + 0x5c)) {
    do {
      iVar2 = iVar3 * 4;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x58) + iVar1) =
           *(undefined4 *)(*(int *)(in_ECX + 0x58) + 4 + iVar2);
    } while (iVar3 < *(int *)(in_ECX + 0x5c));
  }
  return;
}



// ===== 00ac4600 FUN_00ac4600

void FUN_00ac4600(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar2 = *param_1 * param_2[2] - *param_2 * param_1[2];
  fVar3 = param_1[1] * *param_2 - param_2[1] * *param_1;
  *in_ECX = param_2[1] * param_1[2] - param_1[1] * param_2[2];
  in_ECX[1] = fVar2;
  in_ECX[2] = fVar3;
  in_ECX[3] = 0.0;
  fVar1 = param_1[3];
  *in_ECX = *in_ECX + fVar1 * *param_2;
  in_ECX[1] = param_2[1] * fVar1 + fVar2;
  in_ECX[2] = fVar1 * param_2[2] + fVar3;
  in_ECX[3] = fVar1 * param_2[3] + 0.0;
  fVar1 = param_2[3];
  *in_ECX = *in_ECX - fVar1 * *param_1;
  in_ECX[1] = in_ECX[1] - param_1[1] * fVar1;
  in_ECX[2] = in_ECX[2] - fVar1 * param_1[2];
  in_ECX[3] = in_ECX[3] - param_1[3] * fVar1;
  in_ECX[3] = param_1[3] * param_2[3] +
              param_1[2] * param_2[2] + param_2[1] * param_1[1] + *param_1 * *param_2;
  return;
}



// ===== 00ac88f0 FUN_00ac88f0

void FUN_00ac88f0(undefined4 *param_1)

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



// ===== 00adab00 FUN_00adab00

void FUN_00adab00(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 local_90;
  undefined2 local_8e;
  undefined4 local_8c;
  int local_88;
  undefined4 local_80;
  undefined2 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = "LtIntegrate";
    puVar7[3] = "StSolve";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 4;
  }
  iVar1 = *(int *)(param_3 + 0x10);
  iVar2 = *(int *)(param_3 + 0x18);
  iVar3 = *(int *)(param_3 + 0x1c);
  iVar8 = *(int *)(param_3 + 0x20) + iVar1;
  uVar6 = *(int *)(param_3 + 0x28) * 4 + 0xfU >> 4;
  if (uVar6 != 0) {
    puVar7 = (undefined4 *)(iVar8 + 8);
    do {
      puVar7[-2] = 0;
      puVar7[-1] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7 = puVar7 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  FUN_00bfc200(*param_1 + 0x1a0,iVar3 + iVar1,iVar2 + iVar1,iVar8);
  iVar1 = *(int *)(param_3 + 8);
  local_8e = *(undefined2 *)(param_3 + 2);
  local_80 = *(undefined4 *)(iVar1 + 0x6c);
  local_8c = *(undefined4 *)(param_3 + 4);
  local_70 = *(undefined2 *)(iVar1 + 0x48);
  local_6c = *(undefined4 *)(iVar1 + 0x10);
  local_90 = 0xb;
  local_68 = 0;
  local_88 = iVar1;
  FUN_00bd9c30(&local_90,0,0);
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = "StExport";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
  }
  FUN_00c18080(*param_1 + 0x1a0,*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x30),
               *(undefined4 *)(iVar1 + 0x20));
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
  }
  FUN_00bd9cb0(0,param_3,param_3,0,param_4);
  return;
}


// ===== 00ae8760 FUN_00ae8760

void FUN_00ae8760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00af2490(param_1,param_2,param_3);
  return;
}



// ===== 00af2630 FUN_00af2630

int FUN_00af2630(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    sVar1 = *(short *)(param_2 + iVar2 * 2);
    if (sVar1 != -1) {
      (**(code **)(*param_3 + 0x10))(sVar1,param_4);
      *(undefined2 *)(param_2 + iVar2 * 2) = 0xffff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return param_2 + 0x20;
}



// ===== 00af2fb0 FUN_00af2fb0

int FUN_00af2fb0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(char *)(param_2 + 0x21) != '\0') {
    psVar2 = (short *)(param_2 + 2);
    do {
      if (*psVar2 != -1) {
        (**(code **)(*param_3 + 0x10))(*psVar2,param_4);
      }
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 2;
    } while (iVar1 < (int)(uint)*(byte *)(param_2 + 0x21));
  }
  *(undefined1 *)(param_2 + 0x21) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_2 + 0x40;
}



// ===== 00b07b90 FUN_00b07b90

void FUN_00b07b90(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int local_7c;
  int local_78;
  float local_74;
  int local_6c;
  int local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  float local_20;
  
  if ((in_ECX[1] == 3) && (iVar7 = 0, 0 < *in_ECX)) {
    piVar8 = in_ECX + 8;
    do {
      iVar4 = FUN_00b05b00(piVar8,in_ECX + 0x28,0);
      if (iVar4 == 0xe) {
        iVar7 = iVar7 + 2;
        in_ECX[8] = in_ECX[iVar7 * 4];
        in_ECX[9] = in_ECX[iVar7 * 4 + 1];
        in_ECX[10] = in_ECX[iVar7 * 4 + 2];
        in_ECX[0xb] = in_ECX[iVar7 * 4 + 3];
        *in_ECX = 1;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar7 < *in_ECX);
  }
  if ((*in_ECX == 3) && (iVar7 = 0, 0 < in_ECX[1])) {
    piVar8 = in_ECX + 0x28;
    do {
      iVar4 = FUN_00b05b00(piVar8,in_ECX + 8,0);
      if (iVar4 == 0xe) {
        iVar4 = iVar7 + 0xe;
        in_ECX[0x38] = in_ECX[iVar4 * 4];
        in_ECX[0x39] = in_ECX[iVar4 * 4 + 1];
        in_ECX[0x3a] = in_ECX[iVar4 * 4 + 2];
        iVar7 = iVar7 + 10;
        in_ECX[0x3b] = in_ECX[iVar4 * 4 + 3];
        in_ECX[0x28] = in_ECX[iVar7 * 4];
        in_ECX[0x29] = in_ECX[iVar7 * 4 + 1];
        in_ECX[0x2a] = in_ECX[iVar7 * 4 + 2];
        in_ECX[0x2b] = in_ECX[iVar7 * 4 + 3];
        in_ECX[1] = 1;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar7 < in_ECX[1]);
  }
  local_74 = 3.40282e+38;
  local_6c = 0;
  iVar2 = (uint)(*in_ECX == 3) * 2;
  iVar7 = iVar2 + 1;
  local_68 = 0;
  iVar3 = (uint)(in_ECX[1] == 3) * 2;
  iVar4 = iVar3 + 1;
  local_78 = 0;
  if (iVar2 != -1) {
    pfVar10 = (float *)(in_ECX + 8);
// ===== 00b2a2f0 FUN_00b2a2f0

void FUN_00b2a2f0(void)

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



// ===== 00b30fc0 FUN_00b30fc0

undefined4 FUN_00b30fc0(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined1 **ppuVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined1 **ppuVar15;
  float *pfVar16;
  float10 fVar17;
  float local_e44;
  float local_e34;
  float local_e30;
  float local_e2c;
  float local_e28;
  float local_e24;
  float local_e20;
  float local_e1c;
  float fStack_e18;
  undefined1 **local_e08;
  undefined1 **local_e04;
  float local_e00;
  float local_dfc;
  float local_df8;
  int local_de4;
  float *local_de0;
  undefined1 local_dd9;
  int local_dd8;
  int local_dd4;
  float fStack_dd0;
  float fStack_dcc;
  float fStack_dc8;
  float fStack_dc0;
  float fStack_dbc;
  float fStack_db8;
  float local_db0;
  float local_dac;
  float local_da8;
  float local_da4;
  int local_d98;
  int local_d94;
  float local_d90;
  float local_d8c;
  float local_d88;
  float local_d84;
  float local_d7c [2];
  int local_d74;
  undefined1 *local_d70;
  undefined4 local_d6c;
  uint local_d68;
  undefined1 local_d64 [20];
  undefined1 *local_d50;
  uint local_d4c;
  uint local_d48;
  undefined1 local_d44 [260];
  undefined1 *local_c40;
  undefined4 local_c3c;
  int local_c38;
  undefined1 local_c34 [516];
  undefined1 *local_a30;
  undefined4 local_a2c;
  int local_a28;
  undefined1 local_a24 [516];
  undefined1 *local_820;
  int local_81c;
  int local_818;
  undefined1 local_814 [2064];
  
  uVar1 = *(undefined4 *)(param_1 + 8);
// ===== 00b4d4f0 FUN_00b4d4f0

void FUN_00b4d4f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_1c [28];
  
  uVar5 = 0;
  uVar1 = FUN_00a4c5a0(0);
  hkBufferedStreamWriter::ctor_dtor(param_1,uVar1,uVar5);
  iVar4 = 0;
  iVar2 = FUN_00a4c480();
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00a4c4a0(iVar4);
      iVar2 = FUN_00a4c520(*puVar3);
      if (iVar2 == 0) {
        hkBufferedStreamWriter::vf06(*(undefined2 *)((int)puVar3 + 0x12),0);
        FUN_00a4c5e0(iVar4,local_1c);
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00a4c480();
    } while (iVar4 < iVar2);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// ===== 00b4e480 FUN_00b4e480

void FUN_00b4e480(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b67162 FUN_00b67162

/* WARNING: Removing unreachable block (ram,0x00b677e5) */
/* WARNING: Removing unreachable block (ram,0x00b67914) */

undefined4
FUN_00b67162(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
            int param_11,undefined4 param_12,undefined4 param_13,int param_14,int param_15,
            int param_16,undefined4 param_17,undefined1 *param_18,uint param_19,uint param_20,
            undefined1 param_21)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *in_stack_000000d4;
  uint in_stack_000000d8;
  uint in_stack_000000dc;
  undefined1 uStack000000e0;
  undefined1 *in_stack_00000160;
  int in_stack_00000164;
  undefined4 uStack00000168;
  undefined1 uStack0000016c;
  int in_stack_000001ec;
  undefined4 in_stack_000001f0;
  int in_stack_000001f4;
  int *in_stack_00000688;
  int *in_stack_00000694;
  int *in_stack_00000698;
  undefined1 auStackY_7ffffffe [2];
  int aiStackY_7ffffffc [536870905];
  
  param_1 = 0;
  param_2 = 0x80000000;
  FUN_00a4d860();
  iVar8 = 0;
  if (0 < in_stack_00000688[1]) {
    do {
      iVar7 = *(int *)(*in_stack_00000688 + iVar8 * 4);
      iVar6 = FUN_00a4cd00();
      if (param_5 < iVar6) {
        FUN_00a4cc80();
        uVar2 = *(undefined4 *)(iVar7 + 0x14);
        if (param_1 == (param_2 & 0x3fffffff)) {
          FUN_00a4dc60();
        }
        *(undefined4 *)(param_1 * 4) = uVar2;
        param_1 = param_1 + 1;
      }
      iVar6 = FUN_00a4cd00();
      if (param_5 < iVar6) {
        FUN_00a4cc80();
        uVar2 = *(undefined4 *)(iVar7 + 0x18);
        if (param_1 == (param_2 & 0x3fffffff)) {
          FUN_00a4dc60();
        }
        *(undefined4 *)(param_1 * 4) = uVar2;
        param_1 = param_1 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < in_stack_00000688[1]);
  }
  uVar4 = param_1;
  if (0x20 < (int)param_1) {
    FUN_00a4dbe0();
  }
  iVar8 = 0;
  if (0 < (int)uVar4) {
    iVar7 = 0;
    do {
      *(undefined4 *)((int)register0x00000010 + iVar7 + 0x284) = 0xffffffff;
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x10;
// ===== 00b705c0 FUN_00b705c0

void FUN_00b705c0(void)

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



// ===== 00b73d85 FUN_00b73d85

int FUN_00b73d85(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = FUN_00ba9c1f(param_1,param_2,param_3,0,&param_3);
  if (-1 < iVar1) {
    if (*unaff_ESI != 0) {
      FUN_00ba95d3(*unaff_ESI);
    }
    *unaff_ESI = param_3;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b73dec FUN_00b73dec

int FUN_00b73dec(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x10) == 0) ||
     (iVar1 = FUN_00b73d85(*(undefined4 *)(in_ECX + 0xc),param_1,*(undefined4 *)(in_ECX + 0x14)),
     -1 < iVar1)) {
    *(undefined4 *)(in_ECX + 8) = param_1;
    return 0;
  }
  return iVar1;
}



// ===== 00b75bf5 FUN_00b75bf5

undefined4 FUN_00b75bf5(int *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (short *)0x0) {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
    if (iVar3 != 0) {
      iVar3 = FUN_00427700(iVar3 * 2 + 2);
      if (iVar3 == 0) {
        return 0x8007000e;
      }
      iVar4 = iVar3 - (int)param_2;
      do {
        sVar1 = *param_2;
        *(short *)(iVar4 + (int)param_2) = sVar1;
        param_2 = param_2 + 1;
      } while (sVar1 != 0);
      goto LAB_00b75c43;
    }
  }
  iVar3 = 0;
LAB_00b75c43:
  FUN_00427720(*param_1);
  *param_1 = iVar3;
  return 0;
}



// ===== 00b7715f FUN_00b7715f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7715f(void)

{
  if ((_DAT_01987634 & 1) == 0) {
    _DAT_01987634 = _DAT_01987634 | 1;
    FUN_00b85c4f(&DAT_01987620);
    FUN_0098982e(&LAB_00f01341);
  }
  FUN_00b85d00(&DAT_01987620,100);
  return &DAT_01987620;
}



// ===== 00b77c8c FUN_00b77c8c

void FUN_00b77c8c(void)

{
  undefined4 *in_ECX;
  
  FUN_00427720(*in_ECX);
  *in_ECX = 0;
  in_ECX[3] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b7a7e9 FUN_00b7a7e9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7a7e9(undefined4 *param_1)

{
  if ((_DAT_019880b8 & 1) == 0) {
    _DAT_019880b8 = _DAT_019880b8 | 1;
    _DAT_01987f84 = 0;
    _DAT_01987f88 = 8;
    _DAT_01987f8c = 0;
    _DAT_01987f90 = L"TabCount";
    _DAT_01987f94 = 3;
    _DAT_01987f98 = FUN_00b7782b();
    _DAT_01987f9c = 0;
    _DAT_01987fa0 = 0;
    _DAT_01987fa4 = FUN_00b77898;
    DAT_01987fa8 = 0;
    DAT_01987fac = 0;
    DAT_01987fb0 = 0;
    _DAT_01987fb4 = 0;
    _DAT_01987fb8 = 1;
    _DAT_01987fbc = 4;
    _DAT_01987fc0 = 1;
    _DAT_01987fc4 = L"Wrap";
    _DAT_01987fc8 = 1;
    _DAT_01987fcc = FUN_00b77e26();
    _DAT_01987fd0 = 0;
    _DAT_01987fd4 = 0;
    _DAT_01987fd8 = 0;
    DAT_01987fdc = 0;
    DAT_01987fe0 = 0;
    DAT_01987fe4 = 0;
    _DAT_01987fe8 = 0;
    _DAT_01987fec = 2;
    _DAT_01987ff0 = 4;
    _DAT_01987ff4 = 2;
    _DAT_01987ff8 = L"UserInterrupt";
    _DAT_01987ffc = 1;
    _DAT_01988000 = FUN_00b77e26();
    _DAT_01988004 = 0;
    _DAT_01988008 = 0;
    _DAT_0198800c = 0;
    DAT_01988010 = 0;
    DAT_01988014 = 0;
    DAT_01988018 = 0;
    _DAT_0198801c = 0;
    _DAT_01988020 = 3;
    _DAT_01988024 = 4;
    _DAT_01988028 = 0x10;
    _DAT_0198802c = L"VerticalTabs";
    _DAT_01988030 = 1;
    _DAT_01988034 = FUN_00b77e26();
    _DAT_01988038 = 0;
    _DAT_0198803c = 0;
    _DAT_01988040 = 0;
    DAT_01988044 = 0;
    DAT_01988048 = 0;
    DAT_0198804c = 0;
    _DAT_01988050 = 0;
    _DAT_01988054 = 4;
    _DAT_01988058 = 4;
    _DAT_0198805c = 0x20;
    _DAT_01988060 = L"NoAutoHide";
    _DAT_01988064 = 1;
    _DAT_01988068 = FUN_00b77e26();
    _DAT_0198806c = 0;
    _DAT_01988070 = 0;
    _DAT_01988074 = 0;
    DAT_01988078 = 0;
    DAT_0198807c = 0;
    DAT_01988080 = 0;
    _DAT_01988084 = 0;
    _DAT_01988088 = 5;
    _DAT_0198808c = 0x14;
    _DAT_01988090 = 0;
    _DAT_01988094 = L"DefaultTab";
    _DAT_01988098 = 3;
    _DAT_0198809c = FUN_00b777fe();
    _DAT_019880a0 = 0;
// ===== 00b7b164 FUN_00b7b164

undefined4 FUN_00b7b164(int param_1)

{
  if (param_1 != 0) {
    FUN_00b773af();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7c180 FUN_00b7c180

int FUN_00b7c180(void)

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
  local_24[1] = L"XuiRadioButton";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b0b3;
  local_10 = &LAB_00b761ef;
  local_24[3] = (wchar_t *)&LAB_00b761fd;
  local_c = FUN_00b746a6(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871ec);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7c793 FUN_00b7c793

void FUN_00b7c793(void)

{
  FUN_00b7bc80(L"XuiTabScene");
  return;
}



// ===== 00b7e197 FUN_00b7e197

void FUN_00b7e197(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00b9a63d(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x34));
  }
  else {
    FUN_00b97252(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x1c) = param_3;
  *(int *)(param_1 + 0x3c) = param_4;
  if (param_4 != 0) {
    *(int *)(param_1 + 0x40) = param_5;
    if (param_5 != 0) {
      w_InterlockedIncrement(param_5);
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (0 < param_3) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 * 0x1c + -0x1c + param_2);
  }
  return;
}



// ===== 00b85557 FUN_00b85557

void FUN_00b85557(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// ===== 00b87e75 FUN_00b87e75

void FUN_00b87e75(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// ===== 00b88a32 FUN_00b88a32

void FUN_00b88a32(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7dd);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b8ac1b FUN_00b8ac1b

void FUN_00b8ac1b(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(param_1,&local_8);
  if (local_8 != 0) {
    if (*param_2 == 0) {
      iVar1 = FUN_00b82cd5(param_1);
    }
    else {
      iVar1 = param_2[1];
    }
    if (param_3 == 0) {
      if (*param_2 == 0) {
        FUN_00b8a76f(param_1,param_2);
      }
      else {
        FUN_00b80be9(param_1,param_2[1]);
      }
    }
    else {
      iVar2 = FUN_00b89365(param_1);
      if (iVar2 == 0) {
        pwVar4 = L"EndPressDisable";
        pwVar3 = L"PressDisable";
      }
      else if (iVar1 == 0) {
        pwVar4 = L"EndNormalPress";
        pwVar3 = L"NormalPress";
      }
      else {
        pwVar4 = L"EndPress";
        pwVar3 = L"Press";
      }
      FUN_00b82fc7(param_1,pwVar3,pwVar4,0,0);
    }
  }
  return;
}



// ===== 00b8fc83 FUN_00b8fc83

bool FUN_00b8fc83(float *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int in_ECX;
  float *pfVar4;
  int iVar5;
  int local_c;
  
  local_c = *(int *)(in_ECX + 8);
  bVar3 = false;
  bVar2 = false;
  iVar1 = *(int *)(in_ECX + 4);
  if (0 < local_c) {
    iVar5 = local_c * 8 + -8;
    pfVar4 = (float *)(iVar1 + 4);
    do {
      if ((((*pfVar4 <= param_1[1]) && (param_1[1] <= *(float *)(iVar5 + iVar1 + 4))) ||
          ((*(float *)(iVar5 + iVar1 + 4) <= param_1[1] && (param_1[1] <= *pfVar4)))) &&
         (*param_1 <
          ((param_1[1] - *pfVar4) * (*(float *)(iVar5 + iVar1) - pfVar4[-1])) /
          (((float *)(iVar5 + iVar1))[1] - *pfVar4) + pfVar4[-1])) {
        bVar2 = !bVar3;
        bVar3 = bVar2;
      }
      iVar5 = (-4 - iVar1) + (int)pfVar4;
      pfVar4 = pfVar4 + 2;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return bVar2;
}



// ===== 00b91b34 FUN_00b91b34

undefined4 FUN_00b91b34(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int local_8;
  
  if ((param_1 < 0) || (iVar1 = param_1 + param_2, in_ECX[1] < iVar1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 < iVar1) {
      local_8 = iVar1 - param_1;
      do {
        FUN_00b751b5();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    memmove((void *)(param_1 * 0xc + *in_ECX),(void *)(iVar1 * 0xc + *in_ECX),
            ((in_ECX[1] - param_1) - param_2) * 0xc);
    in_ECX[1] = in_ECX[1] - param_2;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b98bc6 FUN_00b98bc6

void FUN_00b98bc6(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b98b77(0x7fa);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b98eb2 FUN_00b98eb2

void FUN_00b98eb2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f4);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,uVar2);
  return;
}



// ===== 00b9b1b3 FUN_00b9b1b3

void FUN_00b9b1b3(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9b124();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b9bb08 FUN_00b9bb08

int FUN_00b9bb08(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (-1 < iVar1) {
    FUN_00b9bac9();
    param_1[1] = *(int *)(in_ECX + 0xb4);
    *(int *)(in_ECX + 0xb4) = (int)param_1;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9c64e FUN_00b9c64e

undefined4 FUN_00b9c64e(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar3 = param_1;
  *param_2 = 0;
  *param_3 = 0;
  if (*(int *)(in_ECX + 0x48) == 0) {
    return 0;
  }
  if (((*(byte *)(in_ECX + 0x28) & 2) == 0) && (param_1 < *(int *)(in_ECX + 0x68))) {
    return 0;
  }
  iVar1 = FUN_00b9b416(param_1,&param_1);
  if ((*(int *)(in_ECX + 0x84) <= iVar1) &&
     (iVar1 < *(int *)(in_ECX + 0x8c) + *(int *)(in_ECX + 0x84))) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x46fffe00;
    local_c = 0x46fffe00;
    iVar2 = FUN_00b9b9b6(&local_8);
    if (-1 < iVar2) {
      iVar2 = param_1;
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        iVar2 = param_1 + *(int *)(in_ECX + 0x68);
      }
      if (0 < iVar3 - iVar2) {
        FUN_00baadb9(*(undefined4 *)(in_ECX + 0x48),local_8 + iVar2 * 2,iVar3 - iVar2,0x20,0,
                     &local_18);
        iVar3 = FUN_009899c0();
        *param_2 = iVar3;
      }
      param_1 = iVar1 - *(int *)(in_ECX + 0x84);
      uVar4 = FUN_009899c0();
      *param_3 = uVar4;
      if (*(int *)(in_ECX + 0x40) != 0) {
        FUN_00b9ae25(*(int *)(in_ECX + 0x40),&param_3,&param_1);
        iVar3 = FUN_009899c0();
        if (iVar3 < *param_2) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}



// ===== 00b9f7cc FUN_00b9f7cc

int FUN_00b9f7cc(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiMultilineEdit";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b9ee25;
  local_10 = FUN_00b9ee5a;
  local_24[3] = L"瓿ࠤ䲋ဤ㋨\xfffb싿\f譕囬\xf18b㛿⫨﹦诿్蚉Ą";
  local_c = FUN_00b9ee76(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_0198866c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00ba1d56 FUN_00ba1d56

undefined4 FUN_00ba1d56(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00ba1f37 FUN_00ba1f37

int FUN_00ba1f37(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00ba1df9(param_1,param_2);
  if ((iVar1 < 0) || (iVar2 = FUN_00ba1efb(param_1,param_2), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00ba1e7f();
  return iVar1;
}



// ===== 00ba2820 FUN_00ba2820

int FUN_00ba2820(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  puVar1 = param_2;
  FUN_00ba27b3(param_2);
  *param_2 = *param_1;
  *(byte *)(param_2 + 1) =
       *(byte *)(param_2 + 1) ^ (*(byte *)(param_1 + 1) ^ *(byte *)(param_2 + 1)) & 6;
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)((int)param_1 + 6);
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)((int)param_1 + 7);
  uVar5 = param_1[2];
  if (0 < (int)uVar5) {
    uVar4 = -(uint)((int)((ulonglong)uVar5 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0x14);
    puVar2 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar5;
      puVar2 = puVar2 + 1;
      param_2 = puVar2;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        FUN_00b85c4f(param_2);
        param_2 = param_2 + 5;
      }
    }
    iVar6 = 0;
    puVar1[3] = puVar2;
    if (puVar2 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    param_2 = (uint *)0x0;
    if (0 < (int)param_1[2]) {
      do {
        iVar3 = FUN_00b85eb9(puVar1[3] + iVar6,param_1[3] + iVar6);
        if (iVar3 < 0) {
          return iVar3;
        }
        param_2 = (uint *)((int)param_2 + 1);
        iVar6 = iVar6 + 0x14;
      } while ((int)param_2 < (int)param_1[2]);
    }
    puVar1[2] = param_1[2];
  }
  return 0;
}



// ===== 00ba4d51 FUN_00ba4d51

byte FUN_00ba4d51(void)

{
  return ~DAT_01988ba0 & 1;
}



// ===== 00ba52c7 FUN_00ba52c7

int FUN_00ba52c7(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_ECX;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00ba38bf(1);
    if (-1 < iVar1) {
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      local_18 = 0;
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_8 = 0x3f800000;
      local_1c = 0x3f800000;
      local_30 = 0x3f800000;
      local_44 = 0x3f800000;
      (**(code **)(*(int *)*in_ECX + 0x24))((int *)*in_ECX,10,&local_44,2);
      iVar1 = FUN_00ba4568(in_ECX,param_2,param_3);
    }
  }
  return iVar1;
}



// ===== 00ba61ea FUN_00ba61ea

int FUN_00ba61ea(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int *in_ECX;
  void *local_54;
  int local_4c;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  
  if (param_2 < 4) {
    return -0x7ff8ffa9;
  }
  if ((param_1[param_2 * 2 + -2] != *param_1) || (param_1[param_2 * 2 + -1] != param_1[1])) {
    return -0x7ff8ffa9;
  }
  *in_ECX = param_2;
  FUN_00ba32ce();
  iVar1 = FUN_00ba334c();
  if ((iVar1 < 0) || (iVar1 = FUN_00ba33da(*param_1,param_1[1]), iVar1 < 0)) {
    FUN_00ba3329();
    return iVar1;
  }
  iVar1 = 0;
  if (0 < *in_ECX + -3) {
    do {
      in_ECX[0xe] = local_4c;
      iVar2 = FUN_00b8f55c(param_1,&param_2);
      if (iVar2 < 0) goto LAB_00ba62bd;
      iVar1 = iVar1 + 3;
      param_1 = param_1 + 6;
    } while (iVar1 < *in_ECX + -3);
  }
  iVar1 = local_4c + -3;
  in_ECX[9] = iVar1;
  if (iVar1 < 1) {
LAB_00ba62b7:
    iVar2 = 0;
  }
  else {
    _Dst = (void *)FUN_00427700(local_4c << 3);
    in_ECX[1] = (int)_Dst;
    if (_Dst != (void *)0x0) {
      in_ECX[10] = local_44;
      in_ECX[2] = local_4c;
      in_ECX[0xb] = local_40;
      in_ECX[0xc] = local_3c;
      in_ECX[0xd] = local_38;
      memcpy(_Dst,local_54,local_4c << 3);
      if (local_30 != 0) goto LAB_00ba62b7;
      FUN_00ba2c35();
      param_2 = 0;
      if (0 < in_ECX[2]) {
        do {
          iVar2 = FUN_00ba2c9a(*(undefined4 *)(param_2 * 8 + (int)local_54),
                               *(undefined4 *)(param_2 * 8 + 4 + (int)local_54));
          if (iVar2 < 0) {
            FUN_00ba2c78();
            goto LAB_00ba62bd;
          }
          param_2 = param_2 + 1;
        } while (param_2 < in_ECX[2]);
      }
      param_2 = FUN_00427700(iVar1 * 6);
      in_ECX[3] = param_2;
      if (param_2 != 0) {
        in_ECX[4] = iVar1 * 3;
        FUN_00ba4fd1();
        iVar2 = FUN_00ba502b(param_2,iVar1 * 6,0);
        FUN_00ba2c78();
        goto LAB_00ba62bd;
      }
      FUN_00ba2c78();
    }
// ===== 00ba808a FUN_00ba808a

int FUN_00ba808a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = DAT_01988bd8;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_00ba7756(param_1,param_2,param_3);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x18);
  }
  InterlockedIncrement((LONG *)(iVar1 + 0xc));
  return iVar1;
}



// ===== 00bab2aa FUN_00bab2aa

void FUN_00bab2aa(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_2 + 0x4c))(param_2,param_3,param_4,param_5,param_6);
  return;
}



// ===== 00bab883 FUN_00bab883

void FUN_00bab883(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    *(undefined4 *)(param_2 + 0x2c) = DAT_01988ba4;
    FUN_00bab7ea(param_2);
    piVar1 = (int *)(param_1 + 0x4c);
    if (*piVar1 == 0) {
      *(int *)(param_1 + 0x48) = param_2;
    }
    else {
      *(int *)(*piVar1 + 0x44) = param_2;
      *(int *)(param_2 + 0x48) = *piVar1;
    }
    *piVar1 = param_2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  }
  return;
}



// ===== 00bac1d1 FUN_00bac1d1

void FUN_00bac1d1(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_58 + 0x54);
  FUN_00bac0c4(param_1,param_2);
                    /* WARNING: Subroutine does not return */
  w_longjmp(param_1,local_58);
}



// ===== 00bacf22 FUN_00bacf22

void FUN_00bacf22(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if ((*(char *)((int)param_1 + 9) == '\x10') &&
     (iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1, iVar2 != 0)) {
    do {
      uVar1 = *param_2;
      *param_2 = param_2[1];
      param_2[1] = uVar1;
      param_2 = param_2 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00bade9a FUN_00bade9a

void FUN_00bade9a(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 == 1) {
    iVar3 = 2;
    cVar4 = -1;
  }
  else if (param_1 == 2) {
    iVar3 = 4;
    cVar4 = 'U';
  }
  else if (param_1 == 4) {
    iVar3 = 0x10;
    cVar4 = '\x11';
  }
  else if (param_1 == 8) {
    iVar3 = 0x100;
    cVar4 = '\x01';
  }
  else {
    iVar3 = 0;
    cVar4 = '\0';
  }
  cVar2 = '\0';
  if (iVar3 != 0) {
    pcVar1 = (char *)(param_2 + 2);
    do {
      pcVar1[-2] = cVar2;
      pcVar1[-1] = cVar2;
      *pcVar1 = cVar2;
      pcVar1 = pcVar1 + 3;
      cVar2 = cVar2 + cVar4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// ===== 00bafa82 FUN_00bafa82

void FUN_00bafa82(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_00baf474(1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00baf492(1);
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  while (iVar1 != 0) {
    iVar1 = **(int **)(in_ECX + 0x1c);
    FUN_00baf62f();
    FUN_00427720(*(undefined4 *)(in_ECX + 0x1c));
    *(int *)(in_ECX + 0x1c) = iVar1;
  }
  return;
}



// ===== 00bb0975 FUN_00bb0975

void FUN_00bb0975(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2;
  if (((((((bVar1 < 0x29) || (0x7a < bVar1)) || ((0x5a < bVar1 && (bVar1 < 0x61)))) ||
        ((bVar1 = param_2[1], bVar1 < 0x29 || (0x7a < bVar1)))) ||
       ((0x5a < bVar1 && (bVar1 < 0x61)))) ||
      ((((bVar1 = param_2[2], bVar1 < 0x29 || (0x7a < bVar1)) || ((0x5a < bVar1 && (bVar1 < 0x61))))
       || ((bVar1 = param_2[3], bVar1 < 0x29 || (0x7a < bVar1)))))) ||
     ((0x5a < bVar1 && (bVar1 < 0x61)))) {
    FUN_00bac1d1(param_1,&DAT_00f0b108);
  }
  return;
}



// ===== 00bb19b5 FUN_00bb19b5

void FUN_00bb19b5(int param_1)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 local_4 [4];
  
  iVar3 = param_1;
  puVar1 = (uint *)(param_1 + 0xd4);
  *puVar1 = *puVar1 + 1;
  if (*(uint *)(param_1 + 0xc0) <= *puVar1) {
    if (*(char *)(param_1 + 0x113) != '\0') {
      *puVar1 = 0;
      w_memset(param_1,*(undefined4 *)(param_1 + 0xd8),0,*(int *)(param_1 + 200) + 1);
      do {
        *(char *)(iVar3 + 0x114) = *(char *)(iVar3 + 0x114) + '\x01';
        bVar2 = *(byte *)(iVar3 + 0x114);
        if (6 < bVar2) goto LAB_00bb1a7f;
        iVar7 = (uint)bVar2 * 4;
        uVar4 = ((*(int *)(iVar3 + 0xb8) - *(int *)(&DAT_00ff398c + iVar7)) + -1 +
                *(uint *)(&DAT_00ff39a8 + iVar7)) / *(uint *)(&DAT_00ff39a8 + iVar7);
        *(uint *)(iVar3 + 0xd0) = uVar4;
        *(uint *)(iVar3 + 0xcc) = (*(byte *)(iVar3 + 0x119) * uVar4 + 7 >> 3) + 1;
      } while (((*(byte *)(iVar3 + 0x60) & 2) == 0) &&
              (*(uint *)(iVar3 + 0xc0) =
                    ((*(int *)(iVar3 + 0xbc) - *(int *)(&DAT_00ff39c4 + iVar7)) + -1 +
                    *(uint *)(&DAT_00ff39e0 + iVar7)) / *(uint *)(&DAT_00ff39e0 + iVar7),
              *(int *)(iVar3 + 0xd0) == 0));
      if (bVar2 < 7) {
        return;
      }
    }
LAB_00bb1a7f:
    if ((*(byte *)(iVar3 + 0x5c) & 0x20) == 0) {
      *(int **)(iVar3 + 0x70) = &param_1;
      *(undefined4 *)(iVar3 + 0x74) = 1;
      while( true ) {
        if (*(int *)(iVar3 + 0x68) == 0) {
          if (*(int *)(iVar3 + 0xfc) == 0) {
            do {
              FUN_00bb1208(iVar3,0);
              FUN_00baeece(iVar3,local_4,4);
              uVar5 = FUN_00bb08c4(local_4);
              *(undefined4 *)(iVar3 + 0xfc) = uVar5;
              FUN_00baf028(iVar3);
              FUN_00bb0900(iVar3,(int *)(iVar3 + 0x10c),4);
              if (*(int *)(iVar3 + 0x10c) != 0x54414449) {
                    /* WARNING: Subroutine does not return */
                w_longjmp(iVar3,&DAT_00f0b108);
              }
            } while (*(int *)(iVar3 + 0xfc) == 0);
          }
          *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xa0);
          *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x9c);
          if (*(uint *)(iVar3 + 0xfc) < *(uint *)(iVar3 + 0xa0)) {
            *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xfc);
          }
          FUN_00bb0900(iVar3,*(undefined4 *)(iVar3 + 0x9c),*(undefined4 *)(iVar3 + 0x68));
          *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0x68);
        }
        iVar7 = FUN_00bb032c((undefined4 *)(iVar3 + 100),1);
        if (iVar7 == 1) break;
        if (iVar7 != 0) {
          puVar6 = *(undefined **)(iVar3 + 0x7c);
          if (puVar6 == (undefined *)0x0) {
            puVar6 = &DAT_00f0b108;
          }
                    /* WARNING: Subroutine does not return */
          w_longjmp(iVar3,puVar6);
        }
        if (*(int *)(iVar3 + 0x74) == 0) {
                    /* WARNING: Subroutine does not return */
          w_longjmp(iVar3,&DAT_00f0b108);
        }
// ===== 00bb31b6 FUN_00bb31b6

void FUN_00bb31b6(void)

{
  FUN_00bb7116();
  return;
}



// ===== 00bb6dbe FUN_00bb6dbe

void FUN_00bb6dbe(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = param_2 << 4;
  local_10 = param_3 << 4;
  local_c = (param_2 + param_4) * 0x10;
  local_8 = (param_3 + param_5) * 0x10;
  FUN_00bb6ca5(param_1,&local_14,param_6,2);
  iVar1 = *param_6;
  if (param_6[2] < iVar1) {
    *param_6 = param_6[2];
    param_6[2] = iVar1;
  }
  iVar1 = param_6[1];
  if (param_6[3] < iVar1) {
    param_6[1] = param_6[3];
    param_6[3] = iVar1;
  }
  return;
}



// ===== 00bba061 FUN_00bba061

void FUN_00bba061(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  iVar3 = *(int *)(in_EAX + 0x16b4);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16b4) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    iVar3 = *(int *)(in_EAX + 0x16b4);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)(param_1 + -0x101) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16b4);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16b4) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    iVar3 = *(int *)(in_EAX + 0x16b4);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)(param_2 + -1) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16b4);
  if (iVar3 < 0xd) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16b4) = iVar3 + 4;
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    iVar3 = *(int *)(in_EAX + 0x16b4);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = iVar3 + -0xc;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)(param_3 + -4) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      iVar2 = *(int *)(in_EAX + 0x16b4);
      if (iVar2 < 0xe) {
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) |
             *(short *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00ff58cc)[iVar3] * 4) <<
             ((byte)iVar2 & 0x1f);
        *(int *)(in_EAX + 0x16b4) = iVar2 + 3;
      }
      else {
        uVar1 = *(ushort *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00ff58cc)[iVar3] * 4);
        *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar1 << ((byte)iVar2 & 0x1f);
// ===== 00bc7150 FUN_00bc7150

void FUN_00bc7150(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00bc6f00();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00bccc70 FUN_00bccc70

void FUN_00bccc70(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x1c;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  (**(code **)(*piVar1 + 0x18))(param_1[2],unaff_ESI);
  return;
}



// ===== 00bd7330 FUN_00bd7330

undefined4 * FUN_00bd7330(undefined4 *param_1,int *param_2,ushort *param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar2 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar2) {
    if (*param_3 < *(ushort *)(param_2 + 3)) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar2) {
    if (*(ushort *)(piVar2[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar2[2],param_3);
      return param_1;
    }
  }
  else {
    uVar1 = *param_3;
    if (uVar1 < *(ushort *)(param_2 + 3)) {
      FUN_00bd5d50();
      if (*(ushort *)(param_2 + 3) < uVar1) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    if (*(ushort *)(param_2 + 3) < uVar1) {
      FUN_00888290();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar1 < *(ushort *)(param_2 + 3))) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar3 = (undefined4 *)FUN_00bd7070(local_8,param_3);
  *param_1 = *puVar3;
  return param_1;
}



// ===== 00bdf7a0 FUN_00bdf7a0

void FUN_00bdf7a0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *local_54;
  int local_50;
  
  pfVar7 = (float *)*param_3;
  pfVar9 = (float *)*param_1;
  local_50 = param_1[3] + -1;
  if (local_50 < 0) {
    *param_3 = pfVar7;
    return;
  }
  pfVar6 = pfVar7 + 5;
  local_54 = (float *)(param_1[1] + 4);
  do {
    iVar4 = *(int *)(param_2 + 0x30);
    fVar1 = *pfVar9;
    iVar5 = *(int *)(param_2 + 0x34);
    if (*(char *)(iVar4 + 1) == '\0') {
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      *pfVar7 = fVar1 * *(float *)(iVar4 + 0x50) + fVar2 * *(float *)(iVar4 + 0x60) +
                fVar3 * *(float *)(iVar4 + 0x70);
      pfVar6[-4] = *(float *)(iVar4 + 0x74) * fVar3 +
                   *(float *)(iVar4 + 0x54) * fVar1 + *(float *)(iVar4 + 100) * fVar2;
      pfVar6[-3] = fVar1 * *(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x68) * fVar2 +
                   *(float *)(iVar4 + 0x78) * fVar3;
      pfVar6[-2] = 0.0;
    }
    else {
      *pfVar7 = fVar1;
      pfVar6[-4] = pfVar9[1];
      pfVar6[-3] = pfVar9[2];
      pfVar6[-2] = pfVar9[3];
    }
    fVar1 = -*pfVar9;
    if (*(char *)(iVar5 + 1) == '\0') {
      fVar2 = -pfVar9[1];
      fVar3 = -pfVar9[2];
      pfVar6[-1] = fVar2 * *(float *)(iVar5 + 0x60) + fVar1 * *(float *)(iVar5 + 0x50) +
                   fVar3 * *(float *)(iVar5 + 0x70);
      *pfVar6 = *(float *)(iVar5 + 0x74) * fVar3 +
                *(float *)(iVar5 + 100) * fVar2 + *(float *)(iVar5 + 0x54) * fVar1;
      pfVar6[1] = *(float *)(iVar5 + 0x58) * fVar1 + *(float *)(iVar5 + 0x68) * fVar2 +
                  *(float *)(iVar5 + 0x78) * fVar3;
      pfVar6[2] = 0.0;
    }
    else {
      pfVar6[-1] = fVar1;
      *pfVar6 = -pfVar9[1];
      pfVar6[1] = -pfVar9[2];
      pfVar6[2] = -pfVar9[3];
    }
    pfVar8 = pfVar7 + 0xc;
    pfVar9 = pfVar9 + 4;
    local_50 = local_50 + -1;
    pfVar6[-2] = 1.0 / (pfVar6[-1] * pfVar6[-1] * *(float *)(iVar5 + 0x30) +
                        *(float *)(iVar4 + 0x30) * *pfVar7 * *pfVar7 +
                        *(float *)(iVar5 + 0x34) * *pfVar6 * *pfVar6 +
                        *(float *)(iVar4 + 0x34) * pfVar6[-4] * pfVar6[-4] +
                        *(float *)(iVar5 + 0x38) * pfVar6[1] * pfVar6[1] +
                        *(float *)(iVar4 + 0x38) * pfVar6[-3] * pfVar6[-3] + 1.1920929e-07);
    pfVar6[2] = *(float *)(param_2 + 8) * *local_54;
    pfVar6[3] = *(float *)(param_2 + 4) * (float)param_1[2];
    *pfVar7 = *pfVar7 + 1.1920929e-07;
    *(undefined1 *)pfVar7 = 0xd;
    pfVar6 = pfVar6 + 0xc;
    pfVar7 = pfVar8;
    local_54 = local_54 + 2;
// ===== 00c17fa0 FUN_00c17fa0

float10 FUN_00c17fa0(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  return (float10)(param_3[7] * param_4 -
                  (param_3[5] * *(float *)(param_2 + 0x54) + *(float *)(param_1 + 0x54) * param_3[1]
                   + *(float *)(param_2 + 0x50) * param_3[4] + *(float *)(param_1 + 0x50) * *param_3
                  + param_3[6] * *(float *)(param_2 + 0x58) +
                    *(float *)(param_1 + 0x58) * param_3[2]) * param_5);
}



// ===== 00c1c750 FUN_00c1c750

float10 FUN_00c1c750(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_00c1c550(param_1,param_3,param_4,&local_40);
  if (*(float *)(param_2 + 0x18) < local_40) {
    local_40 = *(float *)(param_2 + 0x18);
    fVar1 = *(float *)(param_2 + 0x18);
    fVar2 = *(float *)(param_2 + 0x1c);
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      return (float10)0;
    }
  }
  local_3c = -local_3c;
  local_38 = -local_38;
  local_40 = *(float *)(param_2 + 0x1c) + (*(float *)(param_2 + 0x14) + 1.0) * -local_40;
  local_30 = local_3c * *(float *)(param_1 + 0x150) + local_40 * *(float *)(param_1 + 0x140) +
             local_38 * *(float *)(param_1 + 0x160);
  local_2c = *(float *)(param_1 + 0x164) * local_38 +
             *(float *)(param_1 + 0x144) * local_40 + *(float *)(param_1 + 0x154) * local_3c;
  local_28 = *(float *)(param_1 + 0x168) * local_38 +
             *(float *)(param_1 + 0x148) * local_40 + *(float *)(param_1 + 0x158) * local_3c;
  local_24 = 0;
  local_20 = local_30 * local_30;
  local_1c = local_2c * local_2c;
  local_18 = local_28 * local_28;
  if (local_20 * *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10) < local_18 + local_1c) {
    local_24 = 0;
    fVar1 = *(float *)(param_1 + 0x11c) * local_40;
    local_30 = fVar1 + 0.0;
    local_40 = local_40 - *(float *)(param_1 + 0x110) * fVar1;
    local_3c = local_3c - *(float *)(param_1 + 0x114) * fVar1;
    local_38 = local_38 - *(float *)(param_1 + 0x118) * fVar1;
    fVar1 = local_38 * *(float *)(param_1 + 0x134);
    fVar2 = (*(float *)(param_1 + 0x124) * local_3c - fVar1) * *(float *)(param_1 + 300);
    fVar1 = *(float *)(param_1 + 300) * (*(float *)(param_1 + 0x138) * local_38 - fVar1);
    fVar3 = local_30 * *(float *)(param_2 + 0x10);
    if (fVar3 * fVar3 < fVar2 * fVar2 + fVar1 * fVar1) {
      fVar4 = (float10)_CIsqrt();
      fVar2 = (float)fVar4 * fVar2;
      fVar1 = (float)fVar4 * fVar1;
    }
    local_40 = (local_40 - fVar2 * *(float *)(param_1 + 0x120)) -
               *(float *)(param_1 + 0x130) * fVar1;
    fVar3 = *(float *)(param_1 + 0x11c) * local_40;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    local_30 = fVar3 + local_30;
    local_3c = ((local_3c - *(float *)(param_1 + 0x124) * fVar2) -
               *(float *)(param_1 + 0x134) * fVar1) - *(float *)(param_1 + 0x114) * fVar3;
    local_38 = ((local_38 - *(float *)(param_1 + 0x128) * fVar2) -
               *(float *)(param_1 + 0x138) * fVar1) - *(float *)(param_1 + 0x118) * fVar3;
    local_2c = fVar2;
    local_28 = fVar1;
    fVar4 = (float10)_CIsqrt();
    local_30 = (float)fVar4 * *(float *)(param_1 + 0x11c) * *(float *)(param_2 + 0x20) + local_30;
  }
  FUN_00c1c2c0(param_1,&local_30,param_3,param_4);
  return (float10)local_30;
}




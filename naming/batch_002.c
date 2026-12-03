// ===== 00405210 FUN_00405210

void FUN_00405210(int param_1)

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
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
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



// ===== 0040cff0 FUN_0040cff0

void FUN_0040cff0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 0040f980 FUN_0040f980

void FUN_0040f980(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00410ae0 FUN_00410ae0

void FUN_00410ae0(void)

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



// ===== 00411440 FUN_00411440

void FUN_00411440(int param_1)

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



// ===== 00412510 FUN_00412510

void FUN_00412510(void)

{
  LARGE_INTEGER *in_ECX;
  
  QueryPerformanceFrequency(in_ECX);
  QueryPerformanceCounter(in_ECX + 1);
  return;
}



// ===== 0041d1d0 FUN_0041d1d0

uint FUN_0041d1d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bb1000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40ac400041a6b0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041d8d0 FUN_0041d8d0

uint FUN_0041d8d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0be3400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4130200041a960);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041da40 FUN_0041da40

void FUN_0041da40(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d9d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Audio");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e39b8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041edf0 FUN_0041edf0

uint FUN_0041edf0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c9c400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4140f00041b500);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f880 FUN_0041f880

void FUN_0041f880(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x148,*(int *)((int)pvVar1 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00420b10 FUN_00420b10

int FUN_00420b10(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2510 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e2308,0,1,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2510 != 0)) {
      *(undefined1 *)(DAT_011e2510 + 0x27) = 0;
      *(undefined1 *)(DAT_011e2510 + 0x28) = 1;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2510) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2510)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2510 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2510 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e2510 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2510 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2510 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2510 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2510 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2510 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2510 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00421810 FUN_00421810

uint FUN_00421810(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c41c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41e5d00041f8b0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004277d0 FUN_004277d0

void FUN_004277d0(void)

{
  FUN_00711bb0(L"XuiSoundAccept");
  return;
}



// ===== 0042e390 FUN_0042e390

int FUN_0042e390(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0042e160(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 0042e4e0 FUN_0042e4e0

undefined4 FUN_0042e4e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0042e210(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 0042fde0 FUN_0042fde0

void FUN_0042fde0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fc50(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00432370 FUN_00432370

int FUN_00432370(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00432250();
  if ((iVar1 < 0) || (iVar2 = FUN_00432330(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00432300();
  return iVar1;
}



// ===== 004340c0 FUN_004340c0

void FUN_004340c0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00433e60(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00434130 FUN_00434130

undefined4 FUN_00434130(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00433ff0();
  iVar2 = FUN_00433fb0();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 0043cdc0 FUN_0043cdc0

undefined4 FUN_0043cdc0(int param_1,int param_2)

{
  LONG *lpAddend;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if ((DAT_011e4830 == 0) || (iVar3 = FUN_00b82cd5(*(undefined4 *)(DAT_011e4830 + 4)), iVar3 == 0))
  {
    uVar6 = *(undefined4 *)(in_ECX + 4);
    if ((char)param_2 != '\0') {
      iVar3 = 0;
      iVar4 = FUN_004380f0(uVar6,uVar2);
      if (iVar4 < 1) {
        ExceptionList = local_c;
        return 0;
      }
      while (iVar4 = FUN_004380c0(*(undefined4 *)(in_ECX + 4)), param_1 != iVar4) {
        iVar3 = iVar3 + 1;
        iVar4 = FUN_004380f0(*(undefined4 *)(in_ECX + 4));
        if (iVar4 <= iVar3) {
          ExceptionList = local_c;
          return 0;
        }
      }
      goto LAB_0043ce16;
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  iVar3 = FUN_00438050(uVar6);
LAB_0043ce16:
  if (iVar3 != -1) {
    FUN_0043c540(iVar3,0);
    param_2 = 0;
    local_4 = 0;
    FUN_00412400(&param_2,&DAT_00f1204c,*(undefined4 *)(*(int *)(DAT_011e4828 + 0x254) + iVar3 * 4))
    ;
    iVar1 = param_2;
    FUN_00b82f00(*(undefined4 *)(DAT_011e4828 + 0x27c),param_2,param_2,param_2);
    iVar4 = DAT_011e4830;
    *(int *)(DAT_011e4830 + 8) = iVar3;
    if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
      FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + iVar3 * 4);
    }
    FUN_00438220(*(undefined4 *)(iVar4 + 4));
    FUN_00438090(*(undefined4 *)(iVar4 + 4));
    FUN_00438130(*(undefined4 *)(iVar4 + 4));
    if (iVar1 != 0) {
      lpAddend = (LONG *)(iVar1 + -4);
      LVar5 = InterlockedDecrement(lpAddend);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0043e600 FUN_0043e600

void FUN_0043e600(void)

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



// ===== 00449a40 FUN_00449a40

void FUN_00449a40(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c2d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xaaaaaaa < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x18;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1,0);
    local_8 = 0;
    FUN_00448810(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x18;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 0044fc20 FUN_0044fc20

void FUN_0044fc20(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044fbc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00450420 FUN_00450420

undefined4 FUN_00450420(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450320(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00450700 FUN_00450700

int FUN_00450700(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e75f0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e73e8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e75f0 != 0)) {
      *(undefined1 *)(DAT_011e75f0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e75f0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e75f0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e75f0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e75f0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e75f0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_004502f0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e75f0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e75f0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e75f0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00452530 FUN_00452530

void FUN_00452530(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004524d0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00457790 FUN_00457790

void FUN_00457790(void)

{
  int in_ECX;
  
  FUN_00414f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0045b750 FUN_0045b750

void FUN_0045b750(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b580(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0045d710 FUN_0045d710

undefined4 FUN_0045d710(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *param_2 = 1;
    return 0;
  }
  *(int *)(param_1 + 4) = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 3;
  *param_2 = 1;
  return 0;
}



// ===== 0045f9e0 FUN_0045f9e0

int FUN_0045f9e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045f850();
  if ((iVar1 < 0) || (iVar2 = FUN_0045f9a0(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0045f900();
  return iVar1;
}



// ===== 00467cc0 FUN_00467cc0

undefined4 FUN_00467cc0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g",(double)param_2[1] * 57.2957763671875,
             (double)*param_2 * 57.2957763671875,(double)param_2[2] * 57.2957763671875);
  return 1;
}



// ===== 0046cbb0 FUN_0046cbb0

void FUN_0046cbb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00470a90 FUN_00470a90

void FUN_00470a90(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x39) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00473750 FUN_00473750

undefined4 FUN_00473750(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2de08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00632250(DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  uVar2 = FUN_00467360(*(undefined4 *)(iVar1 + 4));
  local_4 = 0;
  piVar3 = (int *)FUN_0046a300(&local_14,uVar2,&DAT_00f1b758);
  if (*param_1 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1 + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar3;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  if (local_10 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  FUN_004691d0(0x20,0x5f);
  FUN_004691d0(0x2f,0x2d);
  FUN_004691d0(0x3a,0x2d);
  ExceptionList = local_c;
  return 0;
}



// ===== 004769a0 FUN_004769a0

void FUN_004769a0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// ===== 00476d20 FUN_00476d20

bool FUN_00476d20(int *param_1)

{
  char *_Str1;
  uint uVar1;
  char *pcVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e298;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(char *)*param_1 == '\"') {
    pcVar2 = strrchr((char *)*param_1,0x7b);
    if (pcVar2 != (char *)0x0) {
      _Str1 = *(char **)(in_ECX + 0x24);
      if (_Str1 != (char *)0x0) {
        InterlockedIncrement((LONG *)(_Str1 + -4));
      }
      local_4 = 0;
      FUN_00469300(uVar1);
      iVar3 = strncmp(_Str1,(char *)(*param_1 + 1),(size_t)(pcVar2 + (-1 - *param_1)));
      if (_Str1 != (char *)0x0) {
        LVar4 = InterlockedDecrement((LONG *)(_Str1 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(_Str1 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return iVar3 == 0;
    }
  }
  ExceptionList = local_c;
  return false;
}



// ===== 00476ff0 FUN_00476ff0

undefined1 FUN_00476ff0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  LONG LVar2;
  int iVar3;
  undefined1 *in_ECX;
  undefined1 local_51;
  int local_50 [7];
  undefined1 local_34 [16];
  char local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e308;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_51 = 1;
  uVar1 = FUN_00469880(&param_1,param_1,DAT_01106d90 ^ (uint)(local_50 + -4));
  local_4 = 0;
  IO::BufferedFile::ctor_dtor(uVar1,0x40000000,0,2,0x80,param_3,0);
  local_4._0_1_ = 2;
  if (param_1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  if (local_24 == '\0') {
    local_51 = 0;
  }
  else {
    SetLastError(0);
    uVar1 = FUN_00469760(&param_3,local_34);
    local_4._0_1_ = 3;
    FUN_00476c90(uVar1);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (param_3 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_3 + -4,DAT_011e86d8);
      }
    }
    iVar3 = param_2;
    if (param_2 == 0) {
      iVar3 = *(int *)(in_ECX + 4);
    }
    param_2 = CONCAT31(param_2._1_3_,iVar3 == 2);
    if (iVar3 == 2) {
      param_3 = 0xfeff;
      (**(code **)(local_50[0] + 0x1c))(&param_3,2);
    }
    FUN_00476e50(local_50,param_2,0);
    *in_ECX = 0;
  }
  local_4 = 0xffffffff;
  FID_conflict__CProgressCtrl(local_50);
  ExceptionList = local_c;
  return local_51;
}



// ===== 004771c0 FUN_004771c0

void FUN_004771c0(void)

{
  FUN_004763a0();
  return;
}



// ===== 00477d50 FUN_00477d50

void FUN_00477d50(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e368;
  local_c = ExceptionList;
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004780f0 FUN_004780f0

void FUN_004780f0(void)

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



// ===== 00480c70 FUN_00480c70

void FUN_00480c70(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  
  iVar1 = **(int **)(*in_ECX + 4);
  in_ECX[1] = iVar1;
  if (iVar1 == *(int *)(*in_ECX + 4)) {
    return;
  }
  do {
    uVar2 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) {
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
    if (*(int *)(*in_ECX + 0xc) == -1) {
      *(int *)(*in_ECX + 0xc) = DAT_01268e5c;
      DAT_01268e5c = *in_ECX;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
    iVar1 = *(int *)in_ECX[1];
    in_ECX[1] = iVar1;
  } while (iVar1 != *(int *)(*in_ECX + 4));
  return;
}



// ===== 00480ed0 FUN_00480ed0

void FUN_00480ed0(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    do {
      if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
         ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) {
        piVar2 = (int *)*piVar1;
      }
      else {
        piVar2 = (int *)*piVar1;
        if (piVar1 != *(int **)(in_ECX + 4)) {
          *(int **)piVar1[1] = piVar2;
          *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar1,DAT_011e86d8);
        }
      }
      piVar1 = piVar2;
    } while (piVar2 != *(int **)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004828b0 FUN_004828b0

void FUN_004828b0(uint param_1,undefined1 param_2)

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
    FUN_00482510(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_00481bc0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00499480 FUN_00499480

void FUN_00499480(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0049b210 FUN_0049b210

void FUN_0049b210(void)

{
  thunk_FUN_00402cf0();
  return;
}



// ===== 0049bac0 FUN_0049bac0

void FUN_0049bac0(int param_1)

{
  uint uVar1;
  LONG LVar2;
  
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_0049bac0(*(undefined4 *)(param_1 + 8));
  uVar1 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x18)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 0049bbb0 FUN_0049bbb0

void FUN_0049bbb0(void)

{
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30f2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_004b5090(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  FUN_004756d0();
  FUN_004756d0();
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// ===== 0049e1a0 FUN_0049e1a0

void FUN_0049e1a0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_0049e1a0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x10) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0x10) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 0049e240 FUN_0049e240

void FUN_0049e240(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0049e1a0(piVar6[1]);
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



// ===== 004a8680 FUN_004a8680

undefined4 FUN_004a8680(void)

{
  int iVar1;
  undefined4 local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3176b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = std::bad_alloc::ctor_dtor(0x3c,DAT_01106d90 ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = Anim::AnimHolderState::ctor_dtor(DAT_012779d4);
  }
  ExceptionList = local_10;
  return local_30;
}



// ===== 004ab570 FUN_004ab570

undefined4 FUN_004ab570(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// ===== 004b5c30 FUN_004b5c30

undefined8 FUN_004b5c30(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0x1505;
  cVar1 = *param_1;
  cVar2 = cVar1;
  pcVar3 = param_1;
  while (cVar2 != '\0') {
    pcVar3 = pcVar3 + 1;
    uVar5 = uVar5 ^ uVar5 * 0x20 + (uVar5 >> 2) + (int)cVar2;
    cVar2 = *pcVar3;
  }
  uVar4 = uVar5;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    uVar4 = uVar4 ^ uVar4 * 0x20 + (uVar4 >> 2) + (int)cVar1;
    cVar1 = *param_1;
  }
  return CONCAT44(uVar4,uVar5);
}



// ===== 004c1a00 FUN_004c1a00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c1a00(float param_1,int param_2,int param_3)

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
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_290;
  int local_28c;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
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
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
// ===== 004d3cd0 FUN_004d3cd0

void FUN_004d3cd0(void)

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



// ===== 004d7100 FUN_004d7100

int FUN_004d7100(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_004d48c0(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_004d6d30(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 004da2d0 FUN_004da2d0

undefined4 FUN_004da2d0(wchar_t *param_1,undefined4 param_2,void *param_3,ulong param_4)

{
  ulong uVar1;
  
  uVar1 = AK::SoundEngine::PostEvent
                    (param_1,param_4,1,FUN_004e2820,param_3,(AkCustomParamType *)0x0);
  if (uVar1 == 0) {
    return 0;
  }
  FUN_004e5240(param_2,param_4);
  return 1;
}



// ===== 004db810 FUN_004db810

void FUN_004db810(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
  return;
}



// ===== 004dbae0 FUN_004dbae0

undefined4 FUN_004dbae0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004df1b0 FUN_004df1b0

undefined4 FUN_004df1b0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = 0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(param_1);
  iVar2 = DAT_01279038;
  piVar3 = (int *)FUN_004de530(local_10,&local_14);
  if (*piVar3 == *(int *)(iVar2 + 4)) {
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0;
  }
  uVar1 = *(undefined4 *)(*piVar3 + 0x10);
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 004e5240 FUN_004e5240

void FUN_004e5240(int param_1,undefined4 param_2)

{
  ulong uVar1;
  int in_ECX;
  wchar_t local_404 [511];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Stop_%s",param_1);
    local_6 = 0;
    uVar1 = AK::SoundEngine::EventNameToID(local_404);
    *(ulong *)(in_ECX + 0xc) = uVar1;
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// ===== 004e70e0 FUN_004e70e0

undefined4 FUN_004e70e0(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x44) + param_1 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2];
  }
  return 0;
}



// ===== 004ec760 FUN_004ec760

int FUN_004ec760(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00480d20();
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x58) == *piVar2) && (*(int *)(iVar1 + 0x5c) == piVar2[1])) break;
    iVar1 = FUN_00480de0();
  }
  return iVar1;
}



// ===== 004f0520 FUN_004f0520

undefined4 * FUN_004f0520(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00505350 FUN_00505350

void FUN_00505350(int param_1,int param_2,int param_3)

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



// ===== 005061f0 FUN_005061f0

int FUN_005061f0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00505ae0(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// ===== 0050ee10 FUN_0050ee10

void FUN_0050ee10(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x108)) {
    do {
      iVar1 = iVar4 * 4;
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x110) + iVar1) & 0xffff;
      piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x110) + iVar1)) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0x1c))();
      iVar4 = iVar4 + 1;
      *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0x110)) = 0;
    } while (iVar4 < *(int *)(in_ECX + 0x108));
  }
  return;
}



// ===== 0051c380 FUN_0051c380

int * FUN_0051c380(undefined4 *param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  do {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    puVar5 = (ushort *)*puVar3;
    puVar4 = (ushort *)*param_1;
    if (puVar4 == (ushort *)0x0) {
LAB_0051c404:
      if (puVar5 == (ushort *)0x0) {
        return piVar2;
      }
    }
    else if (puVar5 != (ushort *)0x0) {
      do {
        uVar1 = *puVar4;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0051c3f8:
          puVar5 = (ushort *)((1 - (uint)bVar6) - (uint)(bVar6 != 0));
          goto LAB_0051c404;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0051c3f8;
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      puVar5 = (ushort *)0x0;
      goto LAB_0051c404;
    }
    piVar2 = (int *)FUN_00480de0();
  } while( true );
}



// ===== 005260b0 FUN_005260b0

void FUN_005260b0(void)

{
  if (DAT_012793f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793f4)(1);
  }
  DAT_012793f4 = (undefined4 *)0x0;
  return;
}



// ===== 005346e0 FUN_005346e0

void FUN_005346e0(void)

{
  int in_ECX;
  
  FUN_00534470(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00539250 FUN_00539250

undefined4 FUN_00539250(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0053db40 FUN_0053db40

void FUN_0053db40(undefined4 *param_1)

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
  
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[8];
  uVar7 = param_1[9];
  uVar8 = param_1[10];
  uVar9 = param_1[0xb];
  uVar10 = param_1[0xc];
  uVar11 = param_1[1];
  uVar12 = param_1[0xd];
  uVar13 = param_1[2];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar11;
  in_ECX[2] = uVar13;
  in_ECX[3] = uVar1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar3;
  in_ECX[6] = uVar4;
  in_ECX[7] = uVar5;
  in_ECX[8] = uVar6;
  in_ECX[9] = uVar7;
  in_ECX[10] = uVar8;
  in_ECX[0xb] = uVar9;
  in_ECX[0xc] = uVar10;
  in_ECX[0xe] = uVar14;
  in_ECX[0xd] = uVar12;
  in_ECX[0xf] = uVar15;
  return;
}



// ===== 00545780 FUN_00545780

void FUN_00545780(int *param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int in_ECX;
  
  *(int **)(in_ECX + 0x44) = param_1;
  if (param_1 != (int *)0x0) {
    uVar4 = FUN_00bcca10();
    *(undefined4 *)(in_ECX + 0x58) = uVar4;
    uVar1 = FUN_00bcc980();
    *(undefined2 *)(in_ECX + 0x5c) = uVar1;
    uVar1 = FUN_00bcc9b0();
    *(undefined2 *)(in_ECX + 0x5e) = uVar1;
    uVar1 = (**(code **)(*param_1 + 4))();
    *(undefined2 *)(in_ECX + 0x60) = uVar1;
    sVar2 = FUN_00bcc9e0();
    sVar3 = FUN_00bcc980();
    *(short *)(in_ECX + 0x62) = sVar3 * sVar2;
    uVar1 = (**(code **)(*param_1 + 8))();
    *(undefined2 *)(in_ECX + 100) = uVar1;
  }
  return;
}



// ===== 00545820 FUN_00545820

void FUN_00545820(void)

{
  return;
}



// ===== 00545e00 FUN_00545e00

void FUN_00545e00(int *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int in_ECX;
  int unaff_ESI;
  undefined4 uStack_7c;
  ushort *puStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_32 [38];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_2;
  piVar6 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e38598;
  local_c = ExceptionList;
  uStack_48 = DAT_01106d90 ^ (uint)(auStack_32 + -0x12);
  ExceptionList = &local_c;
  iStack_4c = param_2;
  piStack_50 = param_1;
  uStack_54 = 0x545e38;
  thunk_FUN_0046df80();
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_1 = *(int **)(in_ECX + 0x58);
    if (*(char *)(in_ECX + 0x68) != '\0') {
      iStack_4c = 0;
      piStack_50 = (int *)0x545e56;
      cVar7 = FUN_00531500();
      param_1 = (int *)((-(uint)(cVar7 != '\0') & 0xfcf4fbfd) + 0x35545844);
    }
    iStack_4c = 4;
    piStack_50 = (int *)&param_1;
    uStack_54 = 0x545e7b;
    piVar8 = (int *)(**(code **)(*piVar6 + 0x1c))();
    uStack_54 = 2;
    iStack_58 = in_ECX + 0x5c;
    uStack_5c = 0x545e8a;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))();
    uStack_5c = 2;
    iStack_60 = in_ECX + 0x5e;
    iStack_64 = 0x545e99;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))();
    iStack_64 = 2;
    iStack_68 = in_ECX + 0x60;
    uStack_6c = 0x545ea8;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))();
    uStack_6c = 2;
    iStack_70 = in_ECX + 0x62;
    iStack_74 = 0x545eb7;
    (**(code **)(*piVar8 + 0x1c))();
    iStack_74 = 2;
    puVar1 = (ushort *)(in_ECX + 100);
    uStack_7c = 0x545ec6;
    puStack_78 = puVar1;
    piVar8 = (int *)(**(code **)(*piVar6 + 0x1c))();
    uStack_7c = 4;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))(in_ECX + 0x48);
    (**(code **)(*piVar8 + 0x1c))(in_ECX + 0x50,8);
// ===== 00548560 FUN_00548560

undefined4 FUN_00548560(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00552480 FUN_00552480

int FUN_00552480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_2,param_2,0,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  FUN_00514b80(param_3);
  return iVar1;
}



// ===== 00554020 FUN_00554020

undefined4 FUN_00554020(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  local_c0 = *param_2;
  local_bc = param_2[1];
  local_b8 = param_2[2];
  local_b4 = param_2[3];
  local_b0 = param_2[4];
  local_ac = param_2[5];
  local_a8 = param_2[6];
  local_a4 = param_2[7];
  local_a0 = param_2[8];
  local_9c = param_2[9];
  local_98 = param_2[10];
  local_94 = param_2[0xb];
  iVar1 = FUN_00552480(param_1,0,&local_c0);
  *(int *)(in_ECX + 0x10) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    thunk_FUN_004027b0(param_3 * 0x60 + *(int *)(param_1 + 0x220));
    puVar3 = local_90;
    uVar2 = FUN_005013d0(&local_c0);
    uVar2 = FUN_00551f10(local_50,uVar2,puVar3);
    thunk_FUN_004027b0(uVar2);
    iVar1 = FUN_005524f0(param_1,3,local_90);
    *(int *)(in_ECX + 0x18) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 00555520 FUN_00555520

void FUN_00555520(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)(in_ECX + 10) = *(undefined2 *)(param_1 + 10);
  *(undefined1 *)(in_ECX + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  return;
}



// ===== 0055f350 FUN_0055f350

void FUN_0055f350(undefined4 *param_1,int *param_2)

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



// ===== 00560330 FUN_00560330

void FUN_00560330(int param_1)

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



// ===== 00561250 FUN_00561250

void FUN_00561250(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = DAT_01279b0c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38e28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00bbb660(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  piVar5 = (int *)**(int **)(iVar3 + 4);
  local_4 = 0;
  if (piVar5 != *(int **)(iVar3 + 4)) {
    do {
      (**(code **)(**(int **)(piVar5[6] + 0x18) + 0x114))(*(int **)(piVar5[6] + 0x18));
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        piVar2 = (int *)piVar5[2];
        if (*(char *)((int)piVar2 + 0x21) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar5 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x21);
            piVar5 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x21);
          piVar4 = (int *)piVar5[1];
          piVar2 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x21);
            piVar4 = (int *)piVar5[1];
            piVar2 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(iVar3 + 4));
  }
  local_4 = 0xffffffff;
  FUN_00bbb6a0();
  ExceptionList = local_c;
  return;
}



// ===== 0056cef0 FUN_0056cef0

void FUN_0056cef0(float param_1)

{
  float fVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  fVar1 = param_1 + *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x14) = fVar1;
  if (*(float *)(in_ECX + 0x10) < fVar1) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  fVar1 = *(float *)(in_ECX + 0x1c);
  if ((0.0001 < fVar1) || (fVar1 < -0.0001)) {
    *(float *)(in_ECX + 0x18) = param_1 / fVar1 + *(float *)(in_ECX + 0x18);
  }
  if (*(float *)(in_ECX + 0x18) < 1.0) {
    if (*(float *)(in_ECX + 0x18) <= 0.0) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x1c) = 0;
      uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
      if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xc)) &&
          ((&DAT_011e8cf0)[uVar2 * 2] != 0)) &&
         (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
        TestNode::vf07();
      }
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// ===== 00570920 FUN_00570920

void FUN_00570920(void)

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



// ===== 00578e70 FUN_00578e70

void FUN_00578e70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00578f00 FUN_00578f00

void FUN_00578f00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00580170 FUN_00580170

void FUN_00580170(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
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



// ===== 005844b0 FUN_005844b0

void FUN_005844b0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00584450(uVar3,param_2,&param_3);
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
// ===== 00586be0 FUN_00586be0

void FUN_00586be0(void)

{
  FUN_005862b0();
  return;
}



// ===== 00588a60 FUN_00588a60

void FUN_00588a60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LONG LVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a9f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(*param_1);
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_00588960(&param_1);
  *puVar2 = puVar1;
  if (param_1 != (undefined4 *)0x0) {
    LVar3 = InterlockedDecrement(param_1 + -1);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0058ac10 FUN_0058ac10

void FUN_0058ac10(void)

{
  float fVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x10] = 0x3ff33333;
  in_ECX[0x11] = 0x41000000;
  in_ECX[0x12] = 0x42800000;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0x13] = 0x40d00000;
  in_ECX[0xe] = 0x40000000;
  in_ECX[0x15] = 0x40e00000;
  in_ECX[0xf] = 0x41400000;
  in_ECX[0x16] = 0x41100000;
  fVar1 = DAT_010f41b0;
  in_ECX[10] = 0x41400000;
  in_ECX[0xb] = 0x3dcccccd;
  in_ECX[0xc] = 0x41200000;
  in_ECX[0x14] = fVar1 / 10.0;
  in_ECX[0xd] = 0x40400000;
  return;
}



// ===== 00595e90 FUN_00595e90

void FUN_00595e90(int *param_1)

{
  int in_ECX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  int iVar2;
  int *piVar3;
  undefined4 uStack_18;
  int iStack_c;
  int local_4;
  
  local_4 = 0x1d4e2;
  (**(code **)(*param_1 + 0x1c))(&local_4,4);
  piVar3 = (int *)(in_ECX + 0x34);
  iStack_c = in_ECX + 0x40;
  iVar2 = 0;
  do {
    FUN_0058b180(param_1);
    local_4 = *piVar3;
    (**(code **)(*param_1 + 0x1c))(&local_4,4);
    if (0 < local_4) {
      iVar1 = 0;
      do {
        FUN_005db4b0(param_1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_4);
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + 1;
    iStack_c = iStack_c + 0x5c;
  } while (iVar2 < 2);
  uStack_18 = *(undefined4 *)(in_ECX + 0x20);
  (**(code **)(*param_1 + 0x1c))(&uStack_18,4);
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_005e7f20(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  (**(code **)(*param_1 + 0x1c))((int)register0x00000010 + -0x1c,4);
  iVar2 = 0;
  if (0 < unaff_ESI) {
    do {
      FUN_005e88f0(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_ESI);
  }
  (**(code **)(*param_1 + 0x1c))((int)register0x00000010 + -0x20,4);
  iVar2 = 0;
  if (0 < unaff_EDI) {
    do {
      FUN_00520f90(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EDI);
  }
  return;
}



// ===== 00599f70 FUN_00599f70

void FUN_00599f70(void)

{
  if (DAT_01279c5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c5c)(1);
  }
  DAT_01279c5c = (undefined4 *)0x0;
  return;
}



// ===== 0059e350 FUN_0059e350

void FUN_0059e350(void)

{
  FUN_0059d9e0();
  return;
}



// ===== 005a1320 FUN_005a1320

undefined4 FUN_005a1320(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0xd8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = gaia::AreaOfOperation::ctor_dtor(DAT_01279cbc);
  return uVar2;
}



// ===== 005a27e0 FUN_005a27e0

void FUN_005a27e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int in_ECX;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c1e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  cVar2 = FUN_00466dc0(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  if (cVar2 == '\0') {
    iVar3 = w_wcsnlen(0x5c);
    param_1 = *(undefined4 **)(in_ECX + 0x168);
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      InterlockedIncrement((LONG *)((int)param_1 + -4));
    }
    thunk_FUN_00402130(&DAT_00f29dd8);
    thunk_FUN_00402130(*puVar1);
    if (iVar3 == 1) {
      iVar3 = FUN_005863a0(0x5c);
      FUN_00467320(param_1);
      *(undefined2 *)(local_10 + iVar3 * 2) = 0;
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_004b7160(&local_10,0);
      FUN_005a6300(&param_1);
    }
    else {
      piVar4 = (int *)FUN_00591020();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
      local_10 = *piVar4;
      if (local_10 != 0) {
        InterlockedIncrement((LONG *)(local_10 + -4));
      }
      local_4 = CONCAT31(local_4._1_3_,2);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(*puVar1);
      iVar3 = FUN_004b7160(&local_10,0);
      if ((iVar3 != 0) && (cVar2 = FUN_00488ca0(DAT_01279cbc), cVar2 == '\0')) {
        FUN_004b7160(&param_1,0);
      }
    }
    if ((local_10 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
    if ((param_1 != (undefined4 *)0x0) &&
       (LVar5 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 005b2730 FUN_005b2730

void FUN_005b2730(void)

{
  if (DAT_01279d64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d64)(1);
  }
  DAT_01279d64 = (undefined4 *)0x0;
  return;
}



// ===== 005b2ca0 FUN_005b2ca0

void FUN_005b2ca0(void)

{
  if (DAT_01279d68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d68)(1);
  }
  DAT_01279d68 = (undefined4 *)0x0;
  return;
}



// ===== 005bc360 FUN_005bc360

undefined4 FUN_005bc360(int param_1)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00480d20();
    if (iVar1 == param_1) break;
    iVar1 = FUN_00480de0();
  }
  return 1;
}



// ===== 005beab0 FUN_005beab0

void FUN_005beab0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005eff10();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005bf390 FUN_005bf390

undefined4 FUN_005bf390(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005c0470 FUN_005c0470

bool FUN_005c0470(int param_1,float param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  float10 fVar6;
  int local_18;
  int *local_14;
  
  local_14 = (int *)in_ECX[0x8b];
  local_18 = 0;
  if (local_14 != (int *)in_ECX[0x8c]) {
    do {
      if (param_3 <= local_18) break;
      iVar1 = *local_14;
      if (iVar1 != param_1) {
        uVar3 = (**(code **)(*in_ECX + 0x154))();
        cVar2 = FUN_004e9f90(uVar3);
        if (((cVar2 != '\0') && (*(int *)(iVar1 + 0x46c) == 2)) &&
           (cVar2 = FUN_005ce750(), cVar2 != '\0')) {
          if (param_1 == 0) {
            iVar4 = (**(code **)(*in_ECX + 0x1cc))();
            cVar2 = FUN_005ce750();
            if ((cVar2 != '\0') || (iVar5 = iVar1 + 0x110, *(char *)(iVar1 + 0x444) != '\0')) {
              iVar5 = iVar1 + 0xe0;
            }
          }
          else {
            cVar2 = FUN_005ce750();
            if ((cVar2 == '\0') && (*(char *)(iVar1 + 0x444) == '\0')) {
              iVar4 = iVar1 + 0x110;
            }
            else {
              iVar4 = iVar1 + 0xe0;
            }
            cVar2 = FUN_005ce750();
            if ((cVar2 != '\0') || (iVar5 = param_1 + 0x110, *(char *)(param_1 + 0x444) != '\0')) {
              iVar5 = param_1 + 0xe0;
            }
          }
          fVar6 = (float10)FUN_005cd700(iVar5 + 0x24,iVar4 + 0x24);
          if (fVar6 < (float10)param_2 * (float10)param_2) {
            local_18 = local_18 + 1;
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 != (int *)in_ECX[0x8c]);
  }
  return param_3 <= local_18;
}



// ===== 005c4e00 FUN_005c4e00

int * FUN_005c4e00(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uStack_1c;
  int iStack_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e248;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  uVar6 = param_1[7] & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar6 * 2];
  local_10 = (&DAT_011e8cf4)[uVar6 * 2];
  if (((local_10 == param_1[7]) && (local_14 != 0)) &&
     (cVar1 = FUN_00480840(local_14), cVar1 != '\0')) {
LAB_005c4e79:
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1;
    piVar8 = *(int **)(in_ECX + 0x22c);
    if (piVar8 != *(int **)(in_ECX + 0x230)) {
      do {
        piVar7 = (int *)*piVar8;
        cVar1 = FUN_005cfc70(piVar3);
        if (cVar1 != '\0') {
LAB_005c4f14:
          (**(code **)(*piVar7 + 0x20))(piVar3);
          ExceptionList = local_c;
          return piVar7;
        }
        if ((piVar3[0x132] == 0) && ((char)piVar3[0x52] == '\0')) {
          if (piVar3[0x11b] == 6) goto LAB_005c4f36;
          if (((piVar7[0x132] == 0) && ((char)piVar7[0x52] == '\0')) &&
             ((piVar7[0x11b] != 6 &&
              ((piVar7[0x12d] == 0 && (cVar1 = (**(code **)(*piVar7 + 0x24))(), cVar1 == '\0'))))))
          {
            cVar1 = FUN_005ce770(piVar7);
            if (cVar1 != '\0') {
              ExceptionList = local_c;
              return piVar7;
            }
            goto LAB_005c4f14;
          }
        }
        else if (piVar3[0x11b] == 6) {
LAB_005c4f36:
          if (piVar3[0x11a] == 0xe) {
            if ((DAT_01279ce8 & 1) == 0) {
              DAT_01279ce8 = DAT_01279ce8 | 1;
              DAT_01279cdc = 3.4028235e+38;
              DAT_01279ce0 = 3.4028235e+38;
              DAT_01279ce4 = 3.4028235e+38;
            }
            cVar1 = FUN_005ce750();
            if ((cVar1 != '\0') || (piVar7 = piVar3 + 0x44, (char)piVar3[0x111] != '\0')) {
              piVar7 = piVar3 + 0x38;
            }
            if ((((float)piVar7[9] == DAT_01279cdc) && ((float)piVar7[10] == DAT_01279ce0)) &&
               ((float)piVar7[0xb] == DAT_01279ce4)) goto LAB_005c4e79;
          }
        }
        piVar8 = piVar8 + 1;
// ===== 005d4020 FUN_005d4020

bool FUN_005d4020(void)

{
  BOOL BVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (BVar1 == 1) {
    *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
    pvVar2 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0xab4) = pvVar2;
  }
  return BVar1 == 1;
}



// ===== 005d7bd0 FUN_005d7bd0

void FUN_005d7bd0(uint param_1)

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
  puStack_c = &LAB_00e3f050;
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
    FUN_005d7180(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 005e8cd0 FUN_005e8cd0

void FUN_005e8cd0(uint param_1)

{
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  FUN_005e7570(&DAT_01279cdc,param_1 >> 0x1d,param_1 >> 0x19 & 0xf,param_1 >> 8 & 0x1ffff,
               param_1 >> 4 & 0xf,param_1 & 0xf);
  return;
}



// ===== 005f4bd0 FUN_005f4bd0

void FUN_005f4bd0(undefined4 *param_1)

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
  return;
}



// ===== 005fbdc0 FUN_005fbdc0

void FUN_005fbdc0(uint param_1)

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
  puStack_c = &LAB_00e3f9b0;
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
    FUN_005f9cb0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 005fcb10 FUN_005fcb10

void FUN_005fcb10(undefined4 param_1)

{
  FUN_005d8b00(param_1);
  FUN_005d8b00(param_1);
  FUN_005d8d90(param_1);
  FUN_005d8b40(param_1);
  FUN_005d8b00(param_1);
  FUN_005d8b00(param_1);
  return;
}



// ===== 00614510 FUN_00614510

void FUN_00614510(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00619890 FUN_00619890

void FUN_00619890(undefined4 *param_1,uint *param_2)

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
    FUN_006185d0();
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



// ===== 0061cbe0 FUN_0061cbe0

void FUN_0061cbe0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 0062f7b0 FUN_0062f7b0

void FUN_0062f7b0(undefined4 param_1)

{
  FUN_0065d700(param_1,8);
  return;
}



// ===== 0062ff00 FUN_0062ff00

void FUN_0062ff00(wchar_t *param_1)

{
  wchar_t *in_ECX;
  
  memset(in_ECX,0,0x40);
  wcsncpy_s(in_ECX,0x20,param_1,0x1f);
  in_ECX[0x1f] = L'\0';
  return;
}



// ===== 00636800 FUN_00636800

void FUN_00636800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00636760();
  }
  in_ECX[0x60] = '\0';
  *(undefined8 *)(in_ECX + 0xa0) = *(undefined8 *)(param_6 + 0x44);
  *(undefined2 *)(in_ECX + 0xa8) = *(undefined2 *)(param_6 + 0x4c);
  *(undefined8 *)(in_ECX + 0xaa) = *(undefined8 *)(param_6 + 0x4e);
  *(undefined8 *)(in_ECX + 0xb2) = *(undefined8 *)(param_6 + 0x56);
  *(undefined2 *)(in_ECX + 0xba) = *(undefined2 *)(param_6 + 0x5e);
  FUN_00635b50(param_1,param_2,param_3,param_4,param_5,1);
  return;
}



// ===== 0063d750 FUN_0063d750

void FUN_0063d750(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4252e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0xed8) = 1;
  if (DAT_0153e260 == '\0') {
    *(undefined4 *)(in_ECX + 0xedc) = 64000;
  }
  else {
    uVar2 = FUN_00661b20(uVar1);
    *(undefined4 *)(in_ECX + 0xedc) = uVar2;
  }
  puVar3 = DAT_0153cf6c;
  if (DAT_0153cf6c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cf6c == (undefined *)0x0) {
      if ((DAT_0153cf68 & 1) == 0) {
        DAT_0153cf68 = DAT_0153cf68 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf6c = &DAT_0153cf5c;
    }
    puVar3 = DAT_0153cf6c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"%s: dynamic bandwidth control started, initial target %dkbps",
                 *(undefined4 *)(in_ECX + 0x6f8),*(undefined4 *)(in_ECX + 0xedc));
  }
  ExceptionList = local_c;
  return;
}



// ===== 0063dcd0 FUN_0063dcd0

void FUN_0063dcd0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00641a60 FUN_00641a60

void FUN_00641a60(void)

{
  FUN_0065a700();
  return;
}



// ===== 00642e80 FUN_00642e80

void FUN_00642e80(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00659310 FUN_00659310

void FUN_00659310(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 0065ec20 FUN_0065ec20

void FUN_0065ec20(char *param_1,ushort param_2)

{
  size_t sVar1;
  ushort *in_ECX;
  
  sVar1 = strnlen(param_1,(uint)param_2);
  FUN_0065eb30(sVar1);
  memcpy_s(*(void **)(in_ECX + 2),(uint)in_ECX[1],param_1,*in_ECX + 1);
  return;
}



// ===== 0065f4b0 FUN_0065f4b0

void FUN_0065f4b0(void)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *in_ECX = 0;
  return;
}



// ===== 0066a5b0 FUN_0066a5b0

void FUN_0066a5b0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8080) = param_1;
  *(undefined1 *)(in_ECX + 0x807c) = 1;
  return;
}



// ===== 00670e00 FUN_00670e00

int FUN_00670e00(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined1 local_52 [2];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  int local_3c;
  char cStack_13;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e465ce;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(local_52 + -0x12);
  uVar8 = in_ECX[2];
  local_50 = 0;
  local_4c = 0;
  bVar4 = false;
  bVar5 = false;
  if (uVar8 == in_ECX[1]) {
    return 0;
  }
  do {
    if (bVar4) break;
    if (bVar5) goto LAB_00670e9c;
    iVar9 = in_ECX[uVar8 + 3];
    if (iVar9 == 0) {
      bVar4 = true;
    }
    else {
      local_50 = local_50 + (*(int *)(iVar9 + 8) + 7U >> 3);
      if (*(char *)(iVar9 + 4) != '\0') {
        bVar5 = true;
      }
    }
    uVar8 = uVar8 + 1 & 0xfff;
  } while (uVar8 != in_ECX[1]);
  if (!bVar5) {
    return 0;
  }
LAB_00670e9c:
  iVar9 = 0;
  ExceptionList = &local_c;
  Netlib::Bitstream::ctor_dtor(local_50,local_50 + 0x10,0);
  uVar8 = in_ECX[2];
  local_4 = 0;
  if (uVar8 != in_ECX[1]) {
    do {
      if (iVar9 == local_50) break;
      iVar1 = in_ECX[uVar8 + 3];
      memmove((void *)(local_3c + iVar9),(void *)(iVar1 + 0xc),*(int *)(iVar1 + 8) + 7U >> 3);
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined1 *)(iVar1 + 0x2c) = 0;
      DAT_017b7bd0 = DAT_017b7bd0 + -1;
      (&DAT_017b7bd4)[DAT_017b7bd0] = iVar1;
      in_ECX[in_ECX[2] + 3] = 0;
      uVar8 = in_ECX[2] + 1U & 0xfff;
      iVar9 = iVar9 + (iVar2 + 7U >> 3);
      in_ECX[2] = uVar8;
    } while (uVar8 != in_ECX[1]);
  }
  puVar10 = DAT_017b7b54;
// ===== 0067bee0 FUN_0067bee0

void FUN_0067bee0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d440(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 0067c610 FUN_0067c610

void FUN_0067c610(int param_1)

{
  if (*(char *)(param_1 + 0x79) == '\0') {
    FUN_0067c610(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00684b30 FUN_00684b30

void FUN_00684b30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47872;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar8 = 0x17;
  uVar7 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("GameJoinReserveMessage");
  }
  uVar6 = 0x17;
  uVar5 = 0x10;
  local_c = (void *)0xffffffff;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar7,uVar8,iVar1);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("GameJoinResponseMessage");
  }
  uVar8 = 0x17;
  uVar7 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar5,uVar6,iVar1);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("GameUserCreateRequestMessage");
  }
  uVar5 = 0x17;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar7,uVar8,iVar2,uVar6,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("RequestVoteMessage");
  }
  pvVar4 = (void *)0x17;
  uVar7 = 0x10;
  uVar8 = 0xffffffff;
  iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10);
  if (iVar3 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("VoteCastMessage");
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))
                    (0x10,0x17,uVar7,pvVar4,iVar3,uVar5,iVar1,0xffffffff,iVar2,uVar8);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("VoteResultMessage");
  }
  ExceptionList = pvVar4;
  return;
}



// ===== 00689d60 FUN_00689d60

void FUN_00689d60(void)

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



// ===== 0069d250 FUN_0069d250

bool FUN_0069d250(void)

{
  int in_ECX;
  
  return 0 < *(int *)(in_ECX + 0xc);
}



// ===== 0069d690 FUN_0069d690

void FUN_0069d690(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    FUN_0067b7b0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_0193e158);
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// ===== 006e6aa0 FUN_006e6aa0

void FUN_006e6aa0(void)

{
  if (DAT_019427a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427a4)(1);
  }
  DAT_019427a4 = (undefined4 *)0x0;
  return;
}



// ===== 006eb410 FUN_006eb410

void FUN_006eb410(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  thunk_FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x50,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x54,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,1);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// ===== 006f5970 FUN_006f5970

void FUN_006f5970(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x24) <= 0.0 && *(float *)(in_ECX + 0x24) != 0.0) {
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  }
  if (4.0 < *(float *)(in_ECX + 0x24)) {
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  }
  puVar2 = (undefined4 *)
           FUN_006f5550(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                        *(undefined1 *)(in_ECX + 0x34));
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x2c) = *puVar2;
    *(undefined4 *)(in_ECX + 0x30) = puVar2[1];
  }
  iVar1 = *(int *)(in_ECX + 0x3c);
  if ((((iVar1 != 0) && (iVar1 != 2)) && (iVar1 != 4)) &&
     (((iVar1 != 6 && (iVar1 != 9)) && (iVar1 != 0xc)))) {
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  return;
}



// ===== 006f9260 FUN_006f9260

void FUN_006f9260(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x20) = 7;
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      FUN_006f8610(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 006fd750 FUN_006fd750

undefined4 FUN_006fd750(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00700710 FUN_00700710

void FUN_00700710(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0070c650 FUN_0070c650

undefined4 FUN_0070c650(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x230);
  if (((iVar1 == 0) || (*(char *)(iVar1 + 4) == '\0')) || (*(char *)(iVar1 + 0x89) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 0072c4c0 FUN_0072c4c0

void FUN_0072c4c0(void)

{
  return;
}



// ===== 0072f4e0 FUN_0072f4e0

void FUN_0072f4e0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x174) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x174)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x100),*(undefined4 *)(in_ECX + 0x104));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x174) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x174) = 0;
  }
  return;
}



// ===== 00731800 FUN_00731800

bool FUN_00731800(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x24) != 0;
}



// ===== 007446d0 FUN_007446d0

void FUN_007446d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = param_3;
  iVar4 = 0;
  *(undefined4 *)(param_3 + 0x2ca18) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    param_3 = 0;
  }
  else {
    param_3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  if (0 < param_3) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 4);
      iVar2 = *(int *)(iVar1 + 0x18);
      if (((*(char *)(iVar2 + 0x41) != '\0') && (*(char *)(iVar2 + 0x40) == '\0')) &&
         (param_2 == *(int *)(iVar2 + 0x48))) {
        uVar5 = (uint)(*(char *)(iVar2 + 0x42) != '\0');
        wcscpy_s((wchar_t *)(uVar5 * 0x418 + 0x1fa48 + iVar3),0x104,*(wchar_t **)(iVar1 + 0x1c));
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 4);
        *(undefined4 *)(iVar3 + 0x2c6f8 + uVar5 * 8) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(iVar3 + 0x2c6fc + uVar5 * 8) = *(undefined4 *)(iVar1 + 0x14);
        *(int *)(iVar3 + 0x2c888 + uVar5 * 4) = iVar4;
        *(int *)(iVar3 + 0x2ca18) = *(int *)(iVar3 + 0x2ca18) + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}



// ===== 007464c0 FUN_007464c0

undefined4 FUN_007464c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    FUN_00746200(param_1,in_ECX + 0xa8,param_2,param_3);
    return param_1;
  }
  FUN_00746200(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// ===== 0074aa10 FUN_0074aa10

void FUN_0074aa10(wchar_t *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52148;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  param_1[0xcec6] = L'\0';
  param_1[0xcec7] = L'\0';
  (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  uVar3 = FUN_004ea990();
  FUN_00467320(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec6);
  uStack_4 = 0;
  *(int *)(param_1 + 0xcec6) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0xe,0x104,param_1);
  uStack_10 = 9;
  do {
    uVar3 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar3);
    iVar1 = *(int *)(param_1 + 0xcec6);
    *(int *)(param_1 + 0xcec6) = iVar1 + 1;
    wcscpy_s(param_1 + iVar1 * 0x20c + 0xe,0x104,param_1);
    uStack_10 = uStack_10 + -1;
  } while (uStack_10 != 0);
  param_1[0xcec8] = L'\0';
  param_1[0xcec9] = L'\0';
  uVar3 = FUN_004ea990();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = FUN_004ea990();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = FUN_004ea990();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = FUN_004ea990();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = FUN_004ea990();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  if (param_1 != (wchar_t *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(param_1 + -2));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00751e10 FUN_00751e10

void FUN_00751e10(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iStack_c;
  
  iVar2 = (**(code **)(*in_ECX + 0xd0))();
  iStack_c = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_004e70e0(iStack_c);
      if (iVar3 != 0) {
        iVar3 = FUN_004808c0();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = FUN_00480a20(iVar5);
            if ((iVar4 != 0) && (cVar1 = FUN_00488ca0(DAT_01957a30), cVar1 != '\0')) {
              FUN_007c5740();
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_c = iStack_c + 1;
    } while (iStack_c < iVar2);
  }
  return;
}



// ===== 007558c0 FUN_007558c0

uint FUN_007558c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x37c)) {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar3 + 0x54)) {
    piVar4 = *(int **)(iVar3 + 0x50);
    do {
      if ((*piVar4 == param_1) && (piVar4[1] == param_2)) {
        uVar1 = (*(int **)(iVar3 + 0x50))[iVar2 * 6 + 3];
        return ~*(uint *)(iVar3 + 0x10) & uVar1 | ~uVar1 & *(uint *)(iVar3 + 0x10);
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar2 < *(int *)(iVar3 + 0x54));
  }
  return 0xffffffff;
}



// ===== 00756920 FUN_00756920

void FUN_00756920(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)in_ECX[0x7c];
  piVar3 = (int *)in_ECX[0x7b];
  do {
    if (piVar3 == piVar1) {
      return;
    }
    iVar2 = *piVar3;
    if (((*(char *)(iVar2 + 0x19) == '\0') && (*(int *)(iVar2 + 0x10) == in_ECX[0x2a])) &&
       ((*(int *)(iVar2 + 0x1c) == -1 || (*(int *)(iVar2 + 0x1c) == in_ECX[0x32])))) {
      if (*(char *)(iVar2 + 0x18) == '\0') {
        fVar4 = (float10)(**(code **)(*in_ECX + 0x130))();
        if ((fVar4 <= (float10)*(float *)(iVar2 + 0x14)) && (DAT_01279030 != 0)) {
          uVar5 = *(undefined4 *)(iVar2 + 0xc);
          goto LAB_007569b2;
        }
      }
      else {
        fVar4 = (float10)FUN_0051da50();
        if (((float10)*(float *)(iVar2 + 0x14) <= fVar4) && (DAT_01279030 != 0)) {
          uVar5 = *(undefined4 *)(iVar2 + 0xc);
LAB_007569b2:
          FUN_004e1d30(uVar5,0);
          *(undefined1 *)(iVar2 + 0x19) = 1;
        }
      }
    }
    piVar3 = piVar3 + 1;
  } while( true );
}



// ===== 0077d550 FUN_0077d550

void FUN_0077d550(undefined4 param_1,undefined4 param_2)

{
  FUN_005f8db0();
  FUN_005f9870(param_1,param_2);
  return;
}



// ===== 0077ea20 FUN_0077ea20

uint FUN_0077ea20(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if (((uVar2 != *(uint *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) ||
     (iVar3 = FUN_007d5fb0(param_1), uVar2 = 0, iVar3 == 0)) {
    return uVar2 & 0xffffff00;
  }
  fVar4 = (float10)(**(code **)(*piVar1 + 0x210))();
  fVar5 = (float10)FUN_0087d020();
  if ((float10)(float)fVar4 < fVar5) {
    return 0;
  }
  return 1;
}



// ===== 00787a30 FUN_00787a30

void FUN_00787a30(undefined4 param_1,int *param_2)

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



// ===== 0078cd20 FUN_0078cd20

uint FUN_0078cd20(void)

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



// ===== 007c4cf0 FUN_007c4cf0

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



// ===== 007d83e0 FUN_007d83e0

bool FUN_007d83e0(undefined1 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d6b90(local_c,&param_1);
  return local_8 != local_4;
}



// ===== 007eb250 FUN_007eb250

undefined4 * FUN_007eb250(undefined4 *param_1)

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
LAB_007eb296:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_007eb29b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_007eb296;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_007eb29b:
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



// ===== 007f4150 FUN_007f4150

void FUN_007f4150(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x134 + param_1 * 4) = param_2;
  return;
}



// ===== 007f51c0 FUN_007f51c0

void FUN_007f51c0(void)

{
  if (DAT_0195950c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195950c)(1);
  }
  DAT_0195950c = (undefined4 *)0x0;
  return;
}



// ===== 007fb8d0 FUN_007fb8d0

void FUN_007fb8d0(char param_1)

{
  int iVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    iVar1 = FUN_007ac7f0();
    if (iVar1 != 0) {
      FUN_006a4cf0();
      if (param_1 != '\0') {
        in_ECX[8] = '\0';
        in_ECX[9] = '\0';
        in_ECX[10] = '\0';
        in_ECX[0xb] = '\0';
      }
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



// ===== 007fd550 FUN_007fd550

void FUN_007fd550(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0xc,*(int *)((int)pvVar1 + -4),FUN_007b1770);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 007ffe40 FUN_007ffe40

void FUN_007ffe40(void)

{
  if (DAT_0195955c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195955c)(1);
  }
  DAT_0195955c = (undefined4 *)0x0;
  return;
}



// ===== 008031c0 FUN_008031c0

void FUN_008031c0(void)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int in_ECX;
  int *piVar8;
  
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  fVar1 = *(float *)(in_ECX + 0x40);
  fVar2 = *(float *)(in_ECX + 0x44);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  uVar3 = FUN_00487f60();
  *(float *)(in_ECX + 0x50) = (float)uVar3 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  if (*(char *)(in_ECX + 0x48) == '\0') {
    (**(code **)(*piVar8 + 0x19c))();
    iVar5 = FUN_00586010();
    if (*(int *)(iVar5 + 0x1c8) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x1cc) - *(int *)(iVar5 + 0x1c8) >> 2;
    }
    iVar6 = FUN_00487f60();
    *(int *)(in_ECX + 0x54) = iVar6 % iVar5;
  }
  else {
    *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + 1;
    (**(code **)(*piVar8 + 0x19c))();
    iVar5 = FUN_00586010();
    if (*(int *)(iVar5 + 0x1c8) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x1cc) - *(int *)(iVar5 + 0x1c8) >> 2;
    }
    if (iVar5 <= *(int *)(in_ECX + 0x54)) {
      *(undefined4 *)(in_ECX + 0x54) = 0;
    }
  }
  puVar7 = (uint *)(**(code **)(*piVar8 + 0x19c))();
  iVar5 = (&DAT_011e8cf0)[(*puVar7 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar7 & 0xffff) * 2] != *puVar7) {
    iVar5 = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x54);
  if (*(char *)(*(int *)(*(int *)(iVar5 + 0x1c8) + iVar6 * 4) + 0x18) == '\0') {
    *(undefined4 *)(in_ECX + 0x50) = 0;
    return;
  }
  (**(code **)(*piVar8 + 0x19c))();
  iVar5 = FUN_00586010();
  iVar5 = *(int *)(*(int *)(iVar5 + 0x1c8) + iVar6 * 4);
  fVar1 = *(float *)(iVar5 + 0x1c);
  fVar2 = *(float *)(iVar5 + 0x20);
  uVar3 = FUN_00487f60();
  *(float *)(in_ECX + 0x50) =
       (fVar2 - fVar1) * (float)uVar3 * DAT_0126e4b8 + fVar1 + *(float *)(in_ECX + 0x50);
  return;
}



// ===== 00803f80 FUN_00803f80

void FUN_00803f80(void)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_32 [2];
  int local_30;
  int local_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b098;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2] != in_ECX[8]) {
    piVar5 = (int *)0x0;
  }
  uVar3 = (**(code **)(*in_ECX + 0xe4))(DAT_01106d90 ^ (uint)(auStack_32 + -0x12));
  cVar2 = FUN_005c6480(uVar3);
  if (cVar2 != '\0') {
    uVar1 = *(undefined8 *)(piVar5 + 0x1f);
    iStack_28 = piVar5[0x21];
    local_30 = (int)uVar1;
    in_ECX[0x10] = local_30;
    local_2c = (int)((ulonglong)uVar1 >> 0x20);
    in_ECX[0x11] = local_2c;
    in_ECX[0x12] = iStack_28;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(auStack_24);
  iVar4 = (**(code **)(*piVar5 + 0x1cc))();
  iVar9 = in_ECX[0x13];
  uVar11 = 0;
  uVar10 = 0;
  piVar8 = &iStack_28;
  puVar7 = auStack_32 + -6;
  uVar3 = (**(code **)(*piVar5 + 0x210))(puVar7,piVar8,iVar9,0,0,0);
  uVar6 = 6;
  piVar5 = in_ECX + 0x10;
  iVar4 = iVar4 + 0x24;
  FUN_005bdcd0(iVar4,piVar5,6,uVar3);
  FUN_005f0140(iVar4,piVar5,uVar6,uVar3,puVar7,piVar8,iVar9,uVar10,uVar11);
  local_c = (void *)0xffffffff;
  FUN_00599460();
  ExceptionList = pvStack_14;
  return;
}



// ===== 00809770 FUN_00809770

void FUN_00809770(void)

{
  if (DAT_01959594 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959594)(1);
  }
  DAT_01959594 = (undefined4 *)0x0;
  return;
}



// ===== 0081cb80 FUN_0081cb80

void FUN_0081cb80(void)

{
  if (DAT_019595ec != (undefined4 *)0x0) {
    (**(code **)*DAT_019595ec)(1);
  }
  DAT_019595ec = (undefined4 *)0x0;
  return;
}



// ===== 00826420 FUN_00826420

void FUN_00826420(void)

{
  if (DAT_0195962c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195962c)(1);
  }
  DAT_0195962c = (undefined4 *)0x0;
  return;
}



// ===== 00839760 FUN_00839760

int FUN_00839760(int param_1,int param_2,undefined4 param_3)

{
  FUN_00838c20(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// ===== 00845f30 FUN_00845f30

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



// ===== 00846950 FUN_00846950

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
// ===== 00846c70 FUN_00846c70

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



// ===== 008507b0 FUN_008507b0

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
// ===== 00851ac0 FUN_00851ac0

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



// ===== 00861d00 FUN_00861d00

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



// ===== 00861e00 FUN_00861e00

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



// ===== 00865030 FUN_00865030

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



// ===== 008694d0 FUN_008694d0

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



// ===== 0086f820 FUN_0086f820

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



// ===== 00870da0 FUN_00870da0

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
// ===== 0087a880 FUN_0087a880

void FUN_0087a880(int *param_1)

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



// ===== 00882100 FUN_00882100

undefined4 FUN_00882100(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0089b7f0 FUN_0089b7f0

void FUN_0089b7f0(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_01959dac != 0) {
    puVar1 = (undefined4 *)(DAT_01959dac + 4);
    FUN_0089b390(local_4,**(undefined4 **)(DAT_01959dac + 4),*(undefined4 **)(DAT_01959dac + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  DAT_01959dac = 0;
  if (DAT_01959db0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959db0)(1);
  }
  DAT_01959db0 = (undefined4 *)0x0;
  return;
}



// ===== 0089de50 FUN_0089de50

void FUN_0089de50(void)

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



// ===== 008a24f0 FUN_008a24f0

void FUN_008a24f0(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 4; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0x10);
    uVar2 = *(undefined8 *)((int)param_1 + param_2 + -8);
    *(undefined8 *)((int)param_1 + param_2 + -0x10) = *param_1;
    *(undefined8 *)((int)param_1 + param_2 + -8) = param_1[1];
    FUN_008a1290(param_1,0,param_2 + -0x10 >> 4,uVar1,uVar2);
  }
  return;
}



// ===== 008ae4e0 FUN_008ae4e0

void FUN_008ae4e0(void)

{
  if (DAT_01959e00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e00)(1);
  }
  DAT_01959e00 = (undefined4 *)0x0;
  return;
}



// ===== 008b0280 FUN_008b0280

void FUN_008b0280(void)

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



// ===== 008b2e20 FUN_008b2e20

void FUN_008b2e20(float param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x3c) * param_1;
  }
  return;
}



// ===== 008b69c0 FUN_008b69c0

undefined4 FUN_008b69c0(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  undefined4 uVar10;
  float local_70;
  uint local_6c;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(in_ECX + 0x124) != 0) &&
     (*(int *)(in_ECX + 0x128) - *(int *)(in_ECX + 0x124) >> 2 != 0)) {
    local_70 = 0.0;
    local_6c = 0;
    iVar5 = FUN_0058be40();
    if (iVar5 != 0) {
      do {
        uVar9 = *(uint *)(*(int *)(in_ECX + 0x124) + local_6c * 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(*(int *)(in_ECX + 0x124) + local_6c * 4)) &&
           ((&DAT_011e8cf0)[uVar9 * 2] != 0)) {
          uVar9 = 0;
          iVar5 = FUN_004808c0();
          if (iVar5 != 0) {
            do {
              piVar6 = (int *)FUN_00480a20(uVar9);
              if (piVar6 != (int *)0x0) {
                uVar10 = (&DAT_011e8cf0)[(piVar6[0x18] & 0xffffU) * 2];
                if ((&DAT_011e8cf4)[(piVar6[0x18] & 0xffffU) * 2] != piVar6[0x18]) {
                  uVar10 = 0;
                }
                iVar5 = (**(code **)(*piVar6 + 0x124))(uVar10);
                fStack_38 = *(float *)(iVar5 + 0x24);
                fStack_34 = *(float *)(iVar5 + 0x28);
                fStack_30 = *(float *)(iVar5 + 0x2c);
                if ((param_1[1] - fStack_34) * (param_1[1] - fStack_34) +
                    (*param_1 - fStack_38) * (*param_1 - fStack_38) +
                    (param_1[2] - fStack_30) * (param_1[2] - fStack_30) < 900.0) goto LAB_008b6ccd;
                cVar4 = FUN_0059fd60(&fStack_38,0);
                if (cVar4 != '\0') goto LAB_008b6ccd;
              }
              uVar9 = uVar9 + 1;
              uVar7 = FUN_004808c0();
            } while (uVar9 < uVar7);
          }
          fVar1 = *param_1;
          fVar2 = param_1[1];
          fVar3 = param_1[2];
          FUN_0059e740(&local_44);
          fStack_40 = fStack_40 * 3.0;
          fVar2 = fStack_40 - fVar2 * 3.0;
          fVar1 = (local_44 - fVar1) * (local_44 - fVar1) + fVar2 * fVar2 +
                  (fStack_3c - fVar3) * (fStack_3c - fVar3);
          if ((fVar1 < local_70) || (local_70 == 0.0)) {
            puVar8 = (undefined4 *)FUN_0059e740(auStack_2c);
            *param_2 = *puVar8;
            param_2[1] = puVar8[1];
            param_2[2] = puVar8[2];
            local_70 = fVar1;
          }
        }
// ===== 008b9e60 FUN_008b9e60

void FUN_008b9e60(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_0127905c;
  FUN_008a3160();
  FUN_008aaff0();
  (**(code **)(*in_ECX + 0x3c))();
  if (*(char *)(iVar1 + 0x5b) == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008b9e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x44))();
  return;
}



// ===== 008bca40 FUN_008bca40

void FUN_008bca40(uint param_1,undefined1 param_2,int param_3)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e644b8;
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
    FUN_008bc750(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_008bc6e0(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_3,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 008eba60 FUN_008eba60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008eba60(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,undefined4 param_7,undefined4 param_8,char param_9,
                 float param_10)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float local_9c;
  float local_98;
  float local_94;
  uint local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e662eb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x84) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x84)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x8c);
  iVar6 = 0;
  iVar5 = iVar4;
  local_90 = uVar3;
  if (0 < (int)uVar3) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x88) + iVar6 * 4) & 0xffff;
      iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x88) + iVar6 * 4)) {
        iVar5 = 0;
      }
      uVar3 = FUN_007f5c00();
      if ((char)uVar3 != '\0') goto LAB_008ebb4d;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_90);
    iVar5 = iVar4;
  }
LAB_008ebb4d:
  if (iVar5 != 0) {
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
// ===== 008f07c0 FUN_008f07c0

void FUN_008f07c0(void)

{
  if (DAT_0195a0f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0f8)(1);
  }
  DAT_0195a0f8 = (undefined4 *)0x0;
  return;
}



// ===== 008fd970 FUN_008fd970

void FUN_008fd970(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008ffa10 FUN_008ffa10

uint FUN_008ffa10(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xb8); puVar1 = puVar1 + 1) {
    piVar4 = (int *)*puVar1;
    if (*piVar4 == param_1) goto LAB_008ffa37;
  }
  piVar4 = (int *)0x0;
LAB_008ffa37:
  uVar2 = (&DAT_011e8cf4)[(piVar4[2] & 0xffffU) * 2];
  if (((uVar2 == piVar4[2]) && ((&DAT_011e8cf0)[(piVar4[2] & 0xffffU) * 2] != 0)) &&
     (uVar2 = FUN_00488ca0(DAT_01959f38), (char)uVar2 != '\0')) {
    uVar3 = FUN_0071eba0();
    uVar2 = FUN_008dc7e0(uVar3);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// ===== 008ffe70 FUN_008ffe70

void FUN_008ffe70(void)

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



// ===== 00902950 FUN_00902950

void FUN_00902950(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x138) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// ===== 00919950 FUN_00919950

void FUN_00919950(undefined4 *param_1,int *param_2)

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
    FUN_00916ce0();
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



// ===== 009240a0 FUN_009240a0

void FUN_009240a0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  FUN_0049b540(param_1 + 8);
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(char *)(in_ECX + 0xd) = (char)param_1[0xd];
  *(undefined1 *)((int)in_ECX + 0x35) = *(undefined1 *)((int)param_1 + 0x35);
  return;
}



// ===== 00924170 FUN_00924170

void FUN_00924170(int *param_1)

{
  LONG LVar1;
  
  if (*param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0093f3b0 FUN_0093f3b0

undefined4 FUN_0093f3b0(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    if (param_1 == 0) {
      return 0;
    }
    iVar2 = FUN_004af700();
    iVar3 = FUN_004af810();
    if (iVar2 == 7) {
      if (param_3 == '\0') {
        return 1;
      }
      (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))();
      if (extraout_ST0 < (float10)0.5) {
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = FUN_004af700();
    iVar3 = FUN_004af810();
    if (iVar2 == 7) {
      if (param_3 == '\0') {
        return 1;
      }
      (**(code **)(**(int **)(param_2 + 0x60) + 0x2c))();
      if (extraout_ST0_00 < (float10)0.5) {
        return 1;
      }
    }
  }
  if (iVar3 == 7) {
    return 1;
  }
  return 0;
}



// ===== 00941a60 FUN_00941a60

undefined4 FUN_00941a60(int param_1,byte param_2)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8) + (uint)param_2 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2];
  }
  return 0;
}



// ===== 00942690 FUN_00942690

void FUN_00942690(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  
  puVar4 = (uint *)(in_ECX + 0x838);
  iVar3 = 4;
  do {
    piVar1 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
    if ((((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] == *puVar4) && (piVar1 != (int *)0x0)) &&
       (((uint)piVar1[10] >> 3 & 1) == 0)) {
      (**(code **)(*piVar1 + 0x54))();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x1c)) {
    FUN_00941020((&DAT_011e8cf0)[uVar2 * 2],1);
    return;
  }
  FUN_00941020(0,1);
  return;
}



// ===== 00954790 FUN_00954790

void FUN_00954790(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  
  piVar1 = (int *)(in_ECX + 0x234);
  *(undefined1 *)(in_ECX + 0x233) = 1;
  if (*(int *)(in_ECX + 0x238) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1,DAT_011e86d8);
  }
  if (piVar1 != param_1) {
    uVar2 = param_1[1];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *param_1;
      if (uVar2 != *(uint *)(in_ECX + 0x238)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x238) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0xc),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x238)) {
        puVar6 = (undefined4 *)(iVar3 + 8);
        do {
          puVar5 = (undefined4 *)(*piVar1 + (-8 - iVar3) + (int)puVar6);
          *puVar5 = puVar6[-2];
          iVar4 = iVar4 + 1;
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          puVar6 = puVar6 + 3;
        } while (iVar4 < *(int *)(in_ECX + 0x238));
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x23c) = *param_2;
  return;
}



// ===== 009656a0 FUN_009656a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009656a0(int param_1,int param_2,int param_3,int param_4,float *param_5)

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
  float local_78;
  float local_70;
  float fStack_6c;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(param_2 + 0x24);
  fVar2 = *(float *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x2c);
  fVar4 = *(float *)(param_3 + 0x2c);
  local_70 = *(float *)(param_3 + 0x24);
  fStack_6c = *(float *)(param_3 + 0x28);
  fVar8 = SQRT((fVar1 - local_70) * (fVar1 - local_70) + (fVar2 - fStack_6c) * (fVar2 - fStack_6c) +
               (fVar3 - fVar4) * (fVar3 - fVar4));
  fVar15 = local_70 - *(float *)(param_4 + 0x24);
  fVar14 = fStack_6c - *(float *)(param_4 + 0x28);
  fVar9 = fVar4 - *(float *)(param_4 + 0x2c);
  fVar15 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar9 * fVar9);
  fVar9 = *(float *)(param_1 + 0x24) - fVar1;
  fVar14 = *(float *)(param_1 + 0x28) - fVar2;
  fVar10 = *(float *)(param_1 + 0x2c) - fVar3;
  fVar14 = SQRT(fVar14 * fVar14 + fVar9 * fVar9 + fVar10 * fVar10);
  if (0.0001 < ABS(fVar14)) {
    if (param_5 != (float *)0x0) {
      local_70 = *param_5;
      fStack_6c = param_5[1];
      fVar4 = param_5[2];
    }
    fStack_6c = fStack_6c - fVar2;
    local_70 = local_70 - fVar1;
    fVar9 = 1.0 / fVar14;
    fVar10 = (*(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24)) * fVar9;
    fVar11 = (*(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28)) * fVar9;
    fVar9 = (*(float *)(param_1 + 0x2c) - *(float *)(param_2 + 0x2c)) * fVar9;
    fVar6 = (fVar4 - fVar3) * fVar11 - fStack_6c * fVar9;
    fVar4 = local_70 * fVar9 - (fVar4 - fVar3) * fVar10;
    fVar12 = fStack_6c * fVar10 - local_70 * fVar11;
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
    local_78 = ABS(fVar6 - DAT_012779f8);
    if (((local_78 <= _DAT_01277a08) &&
        (local_78 = ABS(fVar4 - DAT_012779fc), local_78 <= _DAT_01277a0c)) &&
       (local_78 = ABS(fVar12 - DAT_01277a00), local_78 <= _DAT_01277a10)) {
      return;
    }
    fVar7 = 1.0 / SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar12 * fVar12);
    fVar13 = (fVar15 + fVar8) * 0.98;
    if (fVar13 < fVar14) {
// ===== 0098df10 FUN_0098df10

void FUN_0098df10(wchar_t *param_1,wchar_t *param_2)

{
  size_t sVar1;
  size_t sVar2;
  wchar_t local_200 [256];
  
  if ((param_1 != (wchar_t *)0x0) && (param_2 != (wchar_t *)0x0)) {
    sVar1 = wcslen(param_1);
    sVar2 = wcslen(param_2);
    if (sVar1 + sVar2 < 0x100) {
      swprintf(local_200,0x100,L"%ls%ls",param_1,param_2);
      AK::SoundEngine::PostMsgMonitor(local_200);
      return;
    }
    AK::SoundEngine::PostMsgMonitor(L"Error string exceed limit size, could not display error");
  }
  return;
}



// ===== 0098e540 FUN_0098e540

void FUN_0098e540(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_0195ae4c + 0x18c));
  puVar3 = *(undefined4 **)(DAT_0195ae4c + 0x8c);
  iVar1 = DAT_0195ae4c + 0x8c;
  uVar2 = 0;
  while ((puVar3 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    puVar3 = *(undefined4 **)(DAT_0195ae4c + 0x8c + uVar2 * 4);
  }
  if (puVar3 != (undefined4 *)0x0) {
    do {
      local_f8 = 0x2000;
      local_f4 = DAT_0195aeec;
      if (puVar3[2] == 0) {
        local_e8 = 0xffffffff;
      }
      else {
        local_e8 = *(undefined4 *)(puVar3[2] + 0xd0);
      }
      local_f0 = puVar3[1];
      local_ec = puVar3[3];
      (**(code **)*param_1)(&local_f8);
      puVar3 = (undefined4 *)*puVar3;
      while ((puVar3 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
        puVar3 = *(undefined4 **)(iVar1 + uVar2 * 4);
      }
    } while (puVar3 != (undefined4 *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_0195ae4c + 0x18c));
  return;
}



// ===== 00992cd0 FUN_00992cd0

undefined4 FUN_00992cd0(float param_1,char param_2)

{
  int in_ECX;
  
  if (((0.0 <= param_1) && (-1 < param_2)) && (param_2 < 'e')) {
    *(char *)(in_ECX + 0x24) = param_2;
    *(float *)(in_ECX + 0x20) = param_1;
    return 1;
  }
  return 0x1f;
}



// ===== 00993fe0 FUN_00993fe0

float10 FUN_00993fe0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (float10)0.0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return (float10)(float)puVar1[5];
}



// ===== 00994080 FUN_00994080

float10 FUN_00994080(int param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(param_2 + param_1 * 2 + 0x31 + in_ECX) == '\0') {
    return (float10)0.0;
  }
  fVar1 = (float10)FUN_00993a10(param_3);
  return fVar1;
}



// ===== 009943c0 FUN_009943c0

int FUN_009943c0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009943ec:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar1 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar1;
    in_ECX[2] = *puVar1;
    *puVar1 = 0;
    in_ECX[3] = in_ECX[3] + 1;
    return in_ECX[1] + 4;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009943ec;
    }
  }
  return 0;
}



// ===== 009a1ab0 FUN_009a1ab0

undefined4 * FUN_009a1ab0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a1adc:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a1adc;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 009a2200 FUN_009a2200

undefined4 FUN_009a2200(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return 1;
}



// ===== 009a3e50 FUN_009a3e50

undefined4 FUN_009a3e50(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 << 5);
  in_ECX[6] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  in_ECX[2] = puVar1;
  uVar3 = 0;
  if (in_ECX[5] != 0) {
    puVar2 = puVar1 + 7;
    do {
      if (puVar2 != (undefined4 *)0x18) {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
      }
      *puVar1 = puVar2 + 1;
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 8;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-8] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009a42e0 FUN_009a42e0

undefined4 * FUN_009a42e0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009a3070(0x10);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}



// ===== 009a4650 FUN_009a4650

void FUN_009a4650(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  puVar1 = *(undefined4 **)(in_ECX + 8);
  uVar5 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 8 + uVar5 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    if (((puVar1[1] == param_1) && (iVar2 = puVar1[2], iVar2 != 0)) &&
       ((uVar6 = (int)(param_2[2] - param_2[1]) >> 2, uVar6 < *param_2 ||
        ((cVar4 = FUN_009a3070(0x10), cVar4 != '\0' && (uVar6 < *param_2)))))) {
      piVar3 = (int *)param_2[2];
      param_2[2] = (uint)(piVar3 + 1);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar2;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
      puVar1 = *(undefined4 **)(in_ECX + 8 + uVar5 * 4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return;
}



// ===== 009a5fb0 FUN_009a5fb0

void FUN_009a5fb0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0xffffffff;
  return;
}



// ===== 009a98b0 FUN_009a98b0

int FUN_009a98b0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpCriticalSection_00;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[1] + -1;
  in_ECX[1] = iVar2;
  if (iVar2 == 0) {
    uVar1 = in_ECX[3];
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
    EnterCriticalSection(lpCriticalSection_00);
    FUN_009a7fb0(uVar1);
    LeaveCriticalSection(lpCriticalSection_00);
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// ===== 009ab560 FUN_009ab560

void FUN_009ab560(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635f8;
  in_ECX[7] = &PTR_LAB_00f635f4;
  FUN_009aa2e0();
  FUN_009c4e70();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b2ff0 FUN_009b2ff0

void FUN_009b2ff0(int param_1)

{
  int in_ECX;
  
  if (((param_1 != *(int *)(in_ECX + 0xc)) && (*(int *)(in_ECX + 0x14) != 0)) &&
     ((*(byte *)(in_ECX + 0x5c) & 2) == 0)) {
    FUN_009b2ff0(param_1);
  }
  return;
}



// ===== 009b3100 FUN_009b3100

bool FUN_009b3100(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x48) != -1;
}



// ===== 009b41f0 FUN_009b41f0

uint FUN_009b41f0(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009b3980(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// ===== 009b5fd0 FUN_009b5fd0

float10 FUN_009b5fd0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x1c);
}



// ===== 009b7310 FUN_009b7310

void FUN_009b7310(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(char *)(*(int *)(iVar1 + 4) + 0x34) != -1) {
        (**(code **)(*in_ECX + 0xa8))(*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  return;
}



// ===== 009b9740 FUN_009b9740

void FUN_009b9740(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int in_ECX;
  int local_1c [3];
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x1c),0x20000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      local_1c[2] = *(int *)(param_1 + 0x30);
      if (param_3 == 0) {
        local_10 = 0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - *(short *)(in_ECX + 0x54);
      }
      else if (param_3 == 2) {
        local_10 = local_1c[2] + param_2;
        if (param_2 < 1) {
          if (local_10 < -999999999) {
            local_10 = -1000000000;
          }
        }
        else if (999999999 < local_10) {
          local_10 = 1000000000;
        }
      }
      if ((local_1c[2] != local_10) && (param_5 != 0)) {
        local_8 = param_4;
        local_1c[1] = 0x20002;
        local_c = param_5;
        local_4 = 0;
        local_1c[0] = param_1;
        uVar1 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x1c) = uVar1;
        return;
      }
      *(int *)(param_1 + 0x30) = local_10;
      FUN_009aa620(local_10 - local_1c[2],*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// ===== 009bab30 FUN_009bab30

undefined4 FUN_009bab30(void)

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



// ===== 009bb160 FUN_009bb160

void FUN_009bb160(int *param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  uint uVar11;
  
  iVar9 = (**(code **)(*in_ECX + 0x110))(param_1,param_2,param_3);
  if ((iVar9 == 1) && ((char)param_3 == '\0')) {
    iVar9 = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    if ((iVar9 != 0) && (piVar10 = (int *)FUN_0098ca80(iVar9), piVar10 != (int *)0x0)) {
      iVar9 = (**(code **)(*piVar10 + 0x58))(in_ECX[3]);
      if (iVar9 != 1) {
        return;
      }
      (**(code **)(*piVar10 + 8))();
    }
    iVar9 = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    if ((iVar9 != -1) && (piVar10 = (int *)FUN_0098ca80(iVar9), piVar10 != (int *)0x0)) {
      iVar9 = (**(code **)(*piVar10 + 0x58))(in_ECX[3]);
      if (iVar9 != 1) {
        return;
      }
      (**(code **)(*piVar10 + 8))();
    }
    uVar1 = *(undefined1 *)*param_1;
    *param_1 = (int)((undefined1 *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    cVar2 = *(char *)*param_1;
    *param_1 = (int)((char *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    cVar3 = *(char *)*param_1;
    *param_1 = (int)((char *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    uVar4 = *(undefined1 *)*param_1;
    *param_1 = (int)((undefined1 *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    *(undefined1 *)((int)in_ECX + 0x5a) = uVar1;
    *(byte *)(in_ECX + 0x17) =
         ((cVar2 != '\0') << 1 | cVar3 != '\0') << 2 | *(byte *)(in_ECX + 0x17) & 0xf3;
    *(undefined1 *)((int)in_ECX + 0x5b) = uVar4;
    iVar9 = (**(code **)(*in_ECX + 0x10c))(param_1,param_2);
    if (((iVar9 == 1) && (iVar9 = (**(code **)(*in_ECX + 0x114))(param_1,param_2), iVar9 == 1)) &&
       (iVar9 = (**(code **)(*in_ECX + 0x118))(param_1,param_2), iVar9 == 1)) {
      uVar5 = *(uint *)*param_1;
      *param_1 = (int)((uint *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      uVar11 = 0;
      if (uVar5 != 0) {
        do {
          puVar6 = (undefined4 *)*param_1;
          uVar7 = *puVar6;
          uVar8 = puVar6[1];
          uVar1 = *(undefined1 *)(puVar6 + 2);
          *param_1 = (int)puVar6 + 9;
          *param_2 = *param_2 + -9;
          if ((char)uVar8 == '\0') {
            iVar9 = (**(code **)(*in_ECX + 0xd4))(uVar7);
          }
          else {
            iVar9 = (**(code **)(*in_ECX + 0xd8))(CONCAT13(uVar1,(int3)((uint)uVar8 >> 8)));
          }
          if (iVar9 != 1) {
            return;
          }
          uVar11 = uVar11 + 1;
// ===== 009c9b30 FUN_009c9b30

void FUN_009c9b30(void)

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



// ===== 009ccc90 FUN_009ccc90

void FUN_009ccc90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00f65204;
  FUN_009d3810();
  return;
}



// ===== 009d1b70 FUN_009d1b70

void FUN_009d1b70(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x48))(piVar1);
    (**(code **)(**(int **)(in_ECX + 0x20) + 8))(*(int **)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (DAT_0195b434 != (int *)0x0) {
    (**(code **)(*DAT_0195b434 + 8))(DAT_0195b434);
    DAT_0195b434 = (int *)0x0;
  }
  return;
}



// ===== 009d3830 FUN_009d3830

void FUN_009d3830(int param_1,char param_2)

{
  undefined4 *in_ECX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 4) & 0xf;
  in_ECX[1] = uVar1;
  uVar2 = *(uint *)(param_1 + 4);
  in_ECX[2] = uVar1;
  if ((uVar2 >> 4 & 0x3f) == 8) {
    if (uVar1 == 1) {
      *in_ECX = FUN_009d7740;
    }
    else if (param_2 == '\0') {
      *in_ECX = FUN_009d7cb0;
    }
    else {
      *in_ECX = FUN_009d79e0;
      in_ECX[2] = 1;
    }
  }
  else if (uVar1 == 1) {
    *in_ECX = FUN_009d7890;
  }
  else if (param_2 == '\0') {
    *in_ECX = FUN_009d7f00;
  }
  else {
    *in_ECX = FUN_009d7b40;
    in_ECX[2] = 1;
  }
  uVar2 = *(uint *)(param_1 + 4) ^ (*(uint *)(param_1 + 4) ^ in_ECX[2]) & 0xf;
  *(uint *)(param_1 + 4) = uVar2;
  *(uint *)(param_1 + 4) = ((in_ECX[2] & 7) << 2 | 0x280) << 10 | uVar2 & 0xffeb83ff;
  return;
}



// ===== 009d9e60 FUN_009d9e60

undefined4 FUN_009d9e60(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < (uint)(DAT_0195b45c - DAT_0195b458 >> 2)) {
    (**(code **)(**(int **)(DAT_0195b458 + param_1 * 4) + 0x18))();
    uVar1 = FUN_009da240(*(undefined4 *)(DAT_0195b458 + param_1 * 4));
    return uVar1;
  }
  return 0x1f;
}



// ===== 009db330 FUN_009db330

void FUN_009db330(void)

{
  int *in_ECX;
  
  FUN_009db090();
  if (in_ECX + -2 != (int *)0x0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  AK::MemoryMgr::Free(DAT_0110c818,in_ECX + -2);
  return;
}



// ===== 00a06610 FUN_00a06610

void FUN_00a06610(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f668cc;
  FUN_009e2960();
  return;
}



// ===== 00a48500 FUN_00a48500

void FUN_00a48500(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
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
  
  iVar7 = 0;
  if (0 < param_1) {
    pfVar8 = (float *)(param_4 + 8);
    pfVar9 = (float *)(param_5 + 0x24);
    while( true ) {
      iVar6 = (int)*(short *)(param_2 + iVar7 * 2);
      if (iVar6 == -1) {
        iVar6 = param_3;
      }
      else {
        iVar6 = iVar6 * 0x30 + param_4;
      }
      FUN_00b3e9b0(iVar6);
      fVar5 = local_24 * local_24;
      fVar1 = local_28 * *pfVar8 + local_30 * pfVar8[-2] + local_2c * pfVar8[-1];
      fVar4 = local_24 * (local_2c * *pfVar8 - pfVar8[-1] * local_28) +
              pfVar8[-2] * (fVar5 + -0.5) + fVar1 * local_30;
      fVar3 = local_24 * (local_28 * pfVar8[-2] - local_30 * *pfVar8) +
              local_2c * fVar1 + pfVar8[-1] * (fVar5 + -0.5);
      fVar2 = local_24 * (local_30 * pfVar8[-1] - pfVar8[-2] * local_2c) +
              local_28 * fVar1 + (fVar5 + -0.5) * *pfVar8;
      fVar1 = local_24 * 0.0 + fVar1 * local_24 + pfVar8[1] * (fVar5 + -0.5);
      pfVar9[-9] = fVar4 + fVar4 + local_40;
      pfVar9[-8] = local_3c + fVar3 + fVar3;
      pfVar9[-7] = local_38 + fVar2 + fVar2;
      pfVar9[-6] = local_34 + fVar1 + fVar1;
      FUN_0061bff0(&local_30,pfVar8 + 2);
      iVar7 = iVar7 + 1;
      pfVar9[-1] = pfVar8[6] * local_20;
      *pfVar9 = *(float *)((param_4 - param_5) + -0x30 + (int)(pfVar9 + 0xc)) * local_1c;
      pfVar9[1] = pfVar8[8] * local_18;
      pfVar9[2] = pfVar8[9] * local_14;
      if (param_1 <= iVar7) break;
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar9 + 0xc;
    }
  }
  return;
}



// ===== 00a49120 FUN_00a49120

void FUN_00a49120(int param_1,short param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_4 = piVar2[8];
  uVar7 = uVar1 + 0x10 & 0xfffffff0;
  uVar5 = local_4 + uVar7;
  if ((uint)piVar2[0xb] < uVar5) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar7);
  }
  else {
    piVar2[8] = uVar5;
  }
  iVar4 = local_c;
  local_8 = uVar1 | 0x80000000;
  iVar6 = *(int *)(param_1 + 0x10);
  local_10 = local_4;
  if (local_c < iVar6) {
    if ((int)(uVar1 & 0x3fffffff) < iVar6) {
      iVar3 = (uVar1 & 0x3fffffff) * 2;
      if (iVar3 <= iVar6) {
        iVar3 = iVar6;
      }
      FUN_00a4dbe0(&local_10,iVar3,1);
    }
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      *(undefined1 *)(iVar4 + local_10) = 0;
    }
  }
  iVar4 = (int)param_2;
  *(undefined1 *)(iVar4 + local_10) = 1;
  local_c = iVar6;
  if (iVar4 < *(int *)(param_1 + 0x10)) {
    iVar6 = local_10;
    do {
      if (*(char *)(*(short *)(*(int *)(param_1 + 4) + iVar4 * 2) + iVar6) != '\0') {
        *(undefined1 *)(iVar4 + iVar6) = 1;
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00a4dc60(param_3,2);
        }
        *(short *)(*param_3 + param_3[1] * 2) = param_2;
        param_3[1] = param_3[1] + 1;
        iVar6 = local_10;
      }
      param_2 = param_2 + 1;
      iVar4 = (int)param_2;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  iVar6 = local_4;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar6;
  if (iVar6 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar6);
  }
  if (-1 < (int)local_8) {
    uVar5 = local_8 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_10,uVar5,0x15);
  }
  return;
}


// ===== 00a49340 FUN_00a49340

void FUN_00a49340(float *param_1,float *param_2,float param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = 1.0 - param_3;
  *param_4 = *param_2 * param_3 + fVar2 * *param_1;
  param_4[1] = param_2[1] * param_3 + param_1[1] * fVar2;
  param_4[2] = param_2[2] * param_3 + param_1[2] * fVar2;
  param_4[3] = param_2[3] * param_3 + fVar2 * param_1[3];
  local_20 = param_2[4];
  local_1c = param_2[5];
  local_18 = param_2[6];
  local_14 = param_2[7];
  if (param_2[7] * param_1[7] +
      param_2[6] * param_1[6] + param_2[4] * param_1[4] + param_2[5] * param_1[5] < 0.0) {
    local_20 = local_20 * -1.0;
    local_1c = local_1c * -1.0;
    local_18 = local_18 * -1.0;
    local_14 = local_14 * -1.0;
  }
  pfVar1 = param_4 + 4;
  *pfVar1 = local_20 * param_3 + fVar2 * param_1[4];
  param_4[5] = local_1c * param_3 + param_1[5] * fVar2;
  param_4[6] = local_18 * param_3 + param_1[6] * fVar2;
  param_4[7] = local_14 * param_3 + fVar2 * param_1[7];
  param_4[8] = param_3 * param_2[8] + fVar2 * param_1[8];
  param_4[9] = param_2[9] * param_3 + param_1[9] * fVar2;
  param_4[10] = param_2[10] * param_3 + param_1[10] * fVar2;
  param_4[0xb] = fVar2 * param_1[0xb] + param_2[0xb] * param_3;
  if (param_4[7] * param_4[7] +
      param_4[6] * param_4[6] + *pfVar1 * *pfVar1 + param_4[5] * param_4[5] < 1.1920929e-07) {
    *pfVar1 = 0.0;
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[7] = 1.0;
    return;
  }
  FUN_0061bf20();
  return;
}



// ===== 00a4a620 FUN_00a4a620

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a620(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a62a;
  w__vsnprintf(local_2728,0x2728,"%I64i",param_1,param_2);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a4c5b0 FUN_00a4c5b0

void FUN_00a4c5b0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}



// ===== 00a50040 FUN_00a50040

undefined4 FUN_00a50040(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00a554b0 FUN_00a554b0

void FUN_00a554b0(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar13;
  float fStack_48;
  
  fVar1 = (float)(&DAT_0195c318)[param_3 * 6 + param_4];
  fVar2 = param_1[3];
  fVar3 = (float)(&DAT_0195c31c)[param_3 * 6 + param_4];
  fVar7 = fVar1 * *param_1 + fVar3 * (param_1[2] * param_2[1] - param_1[1] * param_2[2]);
  fVar8 = fVar3 * (*param_1 * param_2[2] - *param_2 * param_1[2]) + param_1[1] * fVar1;
  fVar9 = (*param_2 * param_1[1] - *param_1 * param_2[1]) * fVar3 + fVar1 * param_1[2];
  fVar10 = 0.0;
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 != 0.0) {
    fVar13 = (float10)_CIsqrt();
    fVar10 = 1.0 / (float)fVar13;
  }
  fVar11 = fVar10 * fVar9 * param_5[2] + fVar10 * fVar8 * param_5[1] + fVar10 * fVar7 * *param_5;
  fVar12 = param_2[2] * param_5[2] + param_2[1] * param_5[1] + *param_2 * *param_5;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[3];
  fVar7 = fVar12 * *param_2 + fVar11 * fVar10 * fVar7;
  *param_5 = fVar7;
  fVar8 = fVar12 * fVar4 + fVar10 * fVar8 * fVar11;
  param_5[1] = fVar8;
  fVar9 = fVar5 * fVar12 + fVar10 * fVar9 * fVar11;
  param_5[2] = fVar9;
  fVar1 = fVar12 * fVar6 + fVar11 * fVar10 * (fVar3 * 0.0 + fVar1 * fVar2);
  param_5[3] = fVar1;
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar1 * fVar1 == 0.0) {
    fStack_48 = 0.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    fStack_48 = 1.0 / (float)fVar13;
  }
  *param_5 = fStack_48 * fVar7;
  param_5[1] = fStack_48 * fVar8;
  param_5[2] = fStack_48 * fVar9;
  param_5[3] = fStack_48 * fVar1;
  return;
}



// ===== 00a5a3b0 FUN_00a5a3b0

undefined4 FUN_00a5a3b0(void)

{
  undefined4 local_90;
  
  hkStorageExtendedMeshShape::ctor_dtor(0);
  return local_90;
}



// ===== 00a70de0 FUN_00a70de0

int FUN_00a70de0(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  int local_8;
  undefined1 local_4 [4];
  
  fVar3 = (float10)FUN_00a70c40(param_1,&local_8,local_4);
  fVar1 = (float)fVar3;
  local_8 = 0;
  while (fVar2 = (float)local_8 * 0.2026834 - 3.1415927, fVar2 < fVar1) {
    local_8 = local_8 + 1;
    if (0x1f < local_8) {
      return local_8;
    }
  }
  if ((fVar1 < 0.0) && (fVar1 < fVar2)) {
    return local_8 + -1;
  }
  return local_8;
}



// ===== 00ab6200 FUN_00ab6200

uint FUN_00ab6200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float fVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  bool bVar14;
  float10 fVar15;
  float local_24;
  float local_20;
  
  FUN_00b3c030(param_1,param_3);
  FUN_00b3c030(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  iVar12 = in_ECX + 0x60;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  uVar11 = (uint)*(byte *)(in_ECX + 0xa2);
  pfVar1 = (float *)(uVar11 * 0x10 + iVar12);
  FUN_00b3c140(param_2,param_4);
  local_24 = ABS(*pfVar1);
  pfVar13 = (float *)(iVar12 + ((uVar11 + 1) % 3) * 0x10);
  bVar14 = local_24 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_24 = ABS(pfVar1[1]);
  }
  local_20 = (float)(uint)!bVar14;
  fVar9 = (float)2;
  if (ABS(pfVar1[2]) < local_24) {
    fVar9 = local_20;
  }
  pfVar13[3] = 0.0;
  pfVar13[2] = 0.0;
  pfVar13[1] = 0.0;
  *pfVar13 = 0.0;
  pfVar13[bVar14] = pfVar1[(int)fVar9];
  pfVar13[(int)fVar9] = -pfVar1[bVar14];
  if (pfVar13[2] * pfVar13[2] + *pfVar13 * *pfVar13 + pfVar13[1] * pfVar13[1] == 0.0) {
    local_20 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_20 = 1.0 / (float)fVar15;
  }
  *pfVar13 = local_20 * *pfVar13;
  pfVar13[1] = pfVar13[1] * local_20;
  pfVar13[2] = pfVar13[2] * local_20;
  pfVar13[3] = local_20 * pfVar13[3];
  fVar9 = pfVar1[2];
  fVar2 = *pfVar13;
  fVar3 = *pfVar1;
  fVar4 = pfVar13[2];
  pfVar10 = (float *)(((uVar11 + 2) % 3) * 0x10 + iVar12);
  fVar5 = *pfVar1;
  fVar6 = pfVar13[1];
  fVar7 = pfVar1[1];
// ===== 00abe280 FUN_00abe280

void FUN_00abe280(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ac5f50 FUN_00ac5f50

void FUN_00ac5f50(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_EBX;
  int iVar11;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "LtBroadPhase";
    puVar2[3] = "StInitMem";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 4;
  }
  uVar7 = *(uint *)(param_3 + 0x30c);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_14 = piVar6[8];
  uVar9 = uVar7 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_14 + uVar9;
  if ((uint)piVar6[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar6 + 0x14))(uVar9);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_18 = uVar7 | 0x80000000;
  uVar7 = *(uint *)(param_3 + 0x30c);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0x80000000;
  local_20 = local_14;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_10[3] = piVar6[8];
  uVar9 = uVar7 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_10[3] + uVar9;
  if ((uint)piVar6[0xb] < uVar1) {
    local_10[3] = (**(code **)(*piVar6 + 0x14))(uVar9);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_10[2] = uVar7 | 0x80000000;
  local_10[0] = local_10[3];
  piVar6 = TlsGetValue(DAT_0195b754);
  local_30 = piVar6[8];
  iVar10 = param_2 * 0x20 + 0x10;
  uVar1 = local_30 + iVar10;
  if ((uint)piVar6[0xb] < uVar1) {
    local_30 = (**(code **)(*piVar6 + 0x14))(iVar10);
  }
  else {
    piVar6[8] = uVar1;
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  local_2c = piVar6[8];
  uVar7 = param_2 * 4 + 0x10U & 0xfffffff0;
// ===== 00adee90 FUN_00adee90

void FUN_00adee90(undefined4 *param_1)

{
  void *_Src;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  
  puVar8 = param_1;
  iVar4 = param_1[2];
  piVar9 = (int *)param_1[10];
  *(byte *)(iVar4 + 0x27) = *(byte *)(iVar4 + 0x27) & 0xfd | 1;
  uVar1 = *(ushort *)(piVar9 + 5);
  uVar2 = *(ushort *)(piVar9 + 6);
  uVar3 = *(ushort *)((int)piVar9 + 0x16);
  if (param_1[10] != 0) {
    iVar5 = param_1[2];
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) - (uint)uVar1;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - (uint)uVar3;
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) - (uint)uVar2;
    iVar5 = param_1[10];
    *(short *)(iVar5 + 0x16) = *(short *)(iVar5 + 0x16) - uVar3;
    *(short *)(iVar5 + 0x18) = *(short *)(iVar5 + 0x18) - uVar2;
    *(short *)(iVar5 + 0x14) = *(short *)(iVar5 + 0x14) - uVar1;
  }
  *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + -1;
  param_1[2] = 0;
  uVar1 = *(ushort *)((int)piVar9 + 0x22);
  iVar4 = piVar9[2 - (uint)*(byte *)((int)piVar9 + 0x1a)];
  iVar5 = *(int *)(*(int *)(iVar4 + 0x74) + -4 + *(int *)(iVar4 + 0x78) * 4);
  *(int *)(*(int *)(iVar4 + 0x74) + (uint)uVar1 * 4) = iVar5;
  *(int *)(iVar4 + 0x78) = *(int *)(iVar4 + 0x78) + -1;
  *(ushort *)(*(int *)(iVar5 + 0x28) + 0x22) = uVar1;
  iVar4 = piVar9[*(byte *)((int)piVar9 + 0x1a) + 1];
  _Dst = (void *)piVar9[7];
  param_1 = (undefined4 *)0x0;
  if (_Dst != (void *)0x0) {
    param_1 = (undefined4 *)-(uint)*(ushort *)(piVar9 + 8);
    _Src = (void *)((uint)*(ushort *)(piVar9 + 8) + (int)_Dst);
    memmove(_Dst,_Src,(*(int *)(iVar4 + 0x84) - (int)_Src) + *(int *)(iVar4 + 0x80));
    *(int *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) - (uint)*(ushort *)(piVar9 + 8);
    piVar9[7] = 0;
  }
  uVar1 = *(ushort *)piVar9[3];
  puVar7 = (ushort *)piVar9[3];
  while (0x16 < uVar1) {
    puVar6 = *(ushort **)(puVar7 + 10);
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(puVar7,puVar7[8],0x2a);
    puVar7 = puVar6;
    uVar1 = *puVar6;
  }
  *(undefined4 *)(*piVar9 + 0x10) = 0;
  piVar9[3] = 0;
  puVar8[10] = 0;
  uVar1 = *(ushort *)(iVar4 + 0x70);
  iVar5 = *(int *)(iVar4 + 0x6c);
  for (; piVar9 < (int *)((uint)uVar1 * 0x30 + -0x30 + iVar5); piVar9 = piVar9 + 0xc) {
    piVar11 = piVar9 + 0xc;
    piVar12 = piVar9;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar12 = piVar12 + 1;
    }
    *(int **)(*piVar9 + 0x28) = piVar9;
    if (piVar9[7] == 0) {
      iVar10 = 0;
    }
// ===== 00adfb90 FUN_00adfb90

undefined4 FUN_00adfb90(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 4;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x13 + param_2) = 1;
  return uVar2;
}



// ===== 00ae23c0 FUN_00ae23c0

void FUN_00ae23c0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float local_7c;
  float afStack_50 [19];
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  if (param_3[2] * param_3[2] + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  fVar1 = local_7c * fVar1;
  fVar2 = local_7c * fVar2;
  fVar3 = *param_4;
  fVar4 = param_4[1];
  if (param_4[2] * param_4[2] + fVar3 * fVar3 + fVar4 * fVar4 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  iVar13 = 2;
  afStack_50[2] = fVar4 * local_7c * fVar1 - fVar2 * local_7c * fVar3;
  afStack_50[3] = 0.0;
  afStack_50[4] = *param_1;
  afStack_50[5] = param_1[1];
  fVar1 = param_1[2];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  pfVar11 = (float *)(in_ECX + 0x48);
  pfVar12 = afStack_50 + 2;
  while( true ) {
    fVar8 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    fVar9 = pfVar12[-1];
    fVar10 = *pfVar12;
    pfVar11[-2] = fVar9 * afStack_50[5] + fVar8 * afStack_50[4] + fVar10 * fVar1;
    pfVar11[-1] = fVar4 * fVar10 + fVar2 * fVar8 + fVar3 * fVar9;
    *pfVar11 = fVar6 * fVar9 + fVar5 * fVar8 + fVar7 * fVar10;
    pfVar11[1] = 0.0;
    if (iVar13 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  afStack_50[4] = *param_2;
  iVar13 = 2;
  afStack_50[5] = param_2[1];
  fVar1 = param_2[2];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[6];
  fVar5 = param_2[8];
  fVar6 = param_2[9];
  fVar7 = param_2[10];
  pfVar11 = (float *)(in_ECX + 0x78);
// ===== 00ae5a50 FUN_00ae5a50

void FUN_00ae5a50(float *param_1,float param_2)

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
  float *in_ECX;
  float *in_EDX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar19;
  
  fVar4 = *unaff_EDI - *param_1;
  fVar5 = unaff_EDI[1] - param_1[1];
  fVar6 = unaff_EDI[2] - param_1[2];
  fVar7 = *in_EDX - *param_1;
  fVar8 = in_EDX[1] - param_1[1];
  fVar9 = in_EDX[2] - param_1[2];
  fVar10 = *in_ECX - *param_1;
  fVar11 = in_ECX[1] - param_1[1];
  fVar12 = in_ECX[2] - param_1[2];
  fVar13 = fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11;
  fVar16 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar18 = fVar12 * fVar8 - fVar11 * fVar9;
  fVar14 = fVar7 * fVar11 - fVar8 * fVar10;
  fVar17 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar15 = 0.5 / (fVar6 * fVar14 + (fVar4 * fVar18 - (fVar7 * fVar12 - fVar10 * fVar9) * fVar5));
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  *unaff_ESI = fVar15 * (fVar17 * fVar18 +
                        fVar16 * (fVar11 * fVar6 - fVar12 * fVar5) +
                        fVar13 * (fVar5 * fVar9 - fVar6 * fVar8) + 0.0) + *param_1;
  unaff_ESI[1] = ((fVar10 * fVar9 - fVar7 * fVar12) * fVar17 +
                 (fVar12 * fVar4 - fVar6 * fVar10) * fVar16 +
                 (fVar6 * fVar7 - fVar4 * fVar9) * fVar13 + 0.0) * fVar15 + fVar1;
  unaff_ESI[2] = (fVar14 * fVar17 +
                 (fVar10 * fVar5 - fVar11 * fVar4) * fVar16 +
                 (fVar4 * fVar8 - fVar7 * fVar5) * fVar13 + 0.0) * fVar15 + fVar2;
  unaff_ESI[3] = fVar3 + fVar15 * (fVar17 * 0.0 + fVar16 * 0.0 + fVar13 * 0.0 + 0.0);
  fVar19 = (float10)_CIsqrt();
  unaff_ESI[3] = (float)fVar19 + param_2;
  return;
}



// ===== 00af7820 FUN_00af7820

void FUN_00af7820(undefined4 *param_1)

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
  return;
}



// ===== 00b05fa0 FUN_00b05fa0

float10 FUN_00b05fa0(float *param_1,float *param_2)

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
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar14;
  float local_34;
  
  fVar1 = unaff_ESI[8];
  fVar2 = unaff_ESI[4];
  fVar3 = unaff_ESI[9];
  fVar4 = unaff_ESI[5];
  fVar5 = unaff_ESI[10];
  fVar6 = unaff_ESI[6];
  fVar7 = *unaff_ESI;
  fVar8 = unaff_ESI[8];
  fVar9 = unaff_ESI[1];
  fVar10 = unaff_ESI[9];
  fVar11 = unaff_ESI[2];
  fVar12 = unaff_ESI[10];
  fVar13 = (fVar11 - fVar12) * (fVar3 - fVar4) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *unaff_EDI = fVar13;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  unaff_EDI[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar3 - fVar4) * (fVar7 - fVar8);
  unaff_EDI[2] = fVar1;
  unaff_EDI[3] = 0.0;
  if (fVar1 * fVar1 + fVar13 * fVar13 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_34 = 1.0 / (float)fVar14;
  }
  if (param_2[2] * fVar1 + fVar13 * *param_2 + param_2[1] * fVar5 < 0.0) {
    *unaff_EDI = -fVar13;
    unaff_EDI[1] = -fVar5;
    unaff_EDI[2] = -fVar1;
    unaff_EDI[3] = -0.0;
  }
  fVar1 = *unaff_EDI;
  *unaff_EDI = local_34 * fVar1;
  fVar2 = unaff_EDI[1];
  unaff_EDI[1] = fVar2 * local_34;
  fVar3 = unaff_EDI[2];
  unaff_EDI[2] = fVar3 * local_34;
  unaff_EDI[3] = unaff_EDI[3] * local_34;
  return (float10)(fVar2 * local_34 * (param_1[1] - unaff_ESI[1]) +
                   (*param_1 - *unaff_ESI) * local_34 * fVar1 +
                  (param_1[2] - unaff_ESI[2]) * fVar3 * local_34);
}



// ===== 00b1f110 FUN_00b1f110

void FUN_00b1f110(ushort *param_1,ushort *param_2,ushort param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar2 = (int)param_2 - (int)param_1;
  if (0x40 < (int)(uVar2 & 0xfffffffc)) {
    do {
      puVar3 = param_1 + ((int)uVar2 >> 3) * 2;
      if (param_1[((int)uVar2 >> 3) * 2] < param_3) {
        param_1 = puVar3;
        puVar3 = param_2;
      }
      uVar2 = (int)puVar3 - (int)param_1;
      param_2 = puVar3;
    } while (0x40 < (int)(uVar2 & 0xfffffffc));
  }
  uVar1 = *param_1;
  while (uVar1 < param_3) {
    param_1 = param_1 + 2;
    uVar1 = *param_1;
  }
  return;
}



// ===== 00b265f0 FUN_00b265f0

void FUN_00b265f0(undefined4 param_1,undefined2 param_2,uint *param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int *local_c;
  
  local_c = *(int **)(in_ECX + 0x70);
  puVar1 = param_3 + (*(int *)(in_ECX + 0x74) >> 5) + 1;
  if (param_3 < puVar1) {
    do {
      uVar6 = *param_3;
      piVar7 = local_c;
      while (uVar6 != 0) {
        if ((char)uVar6 == '\0') {
          piVar7 = piVar7 + 0x20;
          uVar6 = uVar6 >> 8;
        }
        else {
          if (((uVar6 & 1) != 0) &&
             (((piVar7[1] - *param_4 | param_4[1] - *piVar7) & 0x80008000U) == 0)) {
            uVar3 = piVar7[3];
            if ((uVar3 & 1) == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_00a4dc60(param_5,8);
              }
              iVar4 = param_5[1];
              iVar5 = *param_5;
              *(undefined4 *)(iVar5 + iVar4 * 8) = param_1;
              *(uint *)(iVar5 + 4 + iVar4 * 8) = uVar3;
              param_5[1] = param_5[1] + 1;
            }
            else {
              piVar2 = (int *)((uVar3 & 0xfffffffe) + 4 + *(int *)(in_ECX + 0xa8));
              if (piVar2[1] ==
                  (*(uint *)((uVar3 & 0xfffffffe) + 0xc + *(int *)(in_ECX + 0xa8)) & 0x3fffffff)) {
                FUN_00a4dc60(piVar2,2);
              }
              *(undefined2 *)(*piVar2 + piVar2[1] * 2) = param_2;
              piVar2[1] = piVar2[1] + 1;
            }
          }
          piVar7 = piVar7 + 4;
          uVar6 = uVar6 >> 1;
        }
      }
      param_3 = param_3 + 1;
      local_c = local_c + 0x80;
    } while (param_3 < puVar1);
  }
  return;
}



// ===== 00b383a0 FUN_00b383a0

undefined4 FUN_00b383a0(float *param_1,undefined4 *param_2)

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
  float *pfVar10;
  float *pfVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float10 fVar17;
  float local_10c;
  double local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  undefined1 local_b1;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_50;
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
  
  iVar16 = -1;
  switch(**(undefined4 **)(in_ECX + 0x6c)) {
  case 0:
    break;
  case 1:
    goto LAB_00b38673;
  case 2:
    goto switchD_00b383c7_caseD_2;
  case 3:
    goto switchD_00b383c7_caseD_3;
  case 4:
    goto switchD_00b383c7_caseD_4;
  default:
switchD_00b383c7_default:
    *param_2 = 3;
    return 1;
  }
// ===== 00b447a0 FUN_00b447a0

void FUN_00b447a0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// ===== 00b5d8a0 FUN_00b5d8a0

int FUN_00b5d8a0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x40 + *in_ECX;
}



// ===== 00b60be0 FUN_00b60be0

undefined4 FUN_00b60be0(undefined4 *param_1,float param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float local_124;
  float local_120 [8];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [37];
  float local_3c;
  
  if (param_2 <= 0.0) {
    return 1;
  }
  FUN_00b5f770(*param_1,param_1[1],local_120,&local_100);
  local_f0 = 0;
  local_ec = 0;
  local_d4 = 0.0;
  local_d8 = 0.0;
  local_dc = 0.0;
  local_e0 = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  local_d0[2] = 0.0;
  local_d0[3] = 0.0;
  local_d0[4] = 0.0;
  local_d0[5] = 0.0;
  local_d0[6] = 0.0;
  local_d0[7] = 0.0;
  local_d0[8] = 0.0;
  local_d0[9] = 0.0;
  local_d0[10] = 0.0;
  local_d0[0xb] = 0.0;
  FUN_00b5ed30(&local_100,param_2,&local_f0);
  local_e0 = local_120[0];
  local_dc = local_120[1];
  local_d8 = local_120[2];
  local_d4 = local_120[3];
  local_100 = -local_120[0];
  local_fc = -local_120[1];
  local_f8 = -local_120[2];
  local_f4 = -local_120[3];
  FUN_00b60530(param_1,&local_100);
  if (!(NAN(local_3c) || local_3c < 0.0 == (local_3c == 0.0))) {
    return 1;
  }
  *param_3 = local_3c;
  pfVar6 = param_3 + 8;
  param_3[1] = param_2;
  pfVar3 = param_3 + 4;
  FUN_00b5f630(param_2,param_2 / local_3c,pfVar3,pfVar6);
  iVar4 = (int)param_3 - (int)pfVar6;
  iVar2 = 0;
  *pfVar3 = *pfVar3 + local_120[0];
  pfVar3 = param_3 + 0xc;
  iVar5 = (int)local_d0 - (int)pfVar6;
  param_3[5] = local_120[1] + param_3[5];
  param_3[6] = param_3[6] + local_120[2];
  param_3[7] = param_3[7] + local_120[3];
  param_3 = param_3 + 10;
  do {
    fVar1 = *(float *)(iVar5 + (int)pfVar6) * 0.1;
    if (*pfVar6 < fVar1) {
      *pfVar6 = fVar1;
      *(float *)(iVar4 + (int)pfVar3) = local_120[iVar2];
      if (iVar2 != 0) {
// ===== 00b70a30 FUN_00b70a30

void FUN_00b70a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 4))
                (param_1,param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b754b7 FUN_00b754b7

undefined4 FUN_00b754b7(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    puVar3 = param_2;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    *param_2 = 0x20;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b762ab FUN_00b762ab

void FUN_00b762ab(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b76f48 FUN_00b76f48

void FUN_00b76f48(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 8) = 1;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  return;
}



// ===== 00b77fae FUN_00b77fae

undefined4 FUN_00b77fae(int param_1)

{
  if (param_1 != 0) {
    FUN_00b73e59();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b79bf0 FUN_00b79bf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79bf0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987d04 & 1) == 0) {
    _DAT_01987d04 = _DAT_01987d04 | 1;
    _DAT_01987c04 = 0;
    _DAT_01987c08 = 4;
    _DAT_01987c0c = 0;
    _DAT_01987c10 = L"Layout";
    _DAT_01987c14 = 3;
    _DAT_01987c18 = FUN_00b79bc3();
    _DAT_01987c1c = 0;
    _DAT_01987c20 = 0;
    _DAT_01987c24 = FUN_00b76ecb;
    _DAT_01987c28 = 0;
    _DAT_01987c2c = 0;
    _DAT_01987c30 = L"ListitemLayoutEditor";
    _DAT_01987c34 = 0;
    _DAT_01987c38 = 1;
    _DAT_01987c3c = 8;
    _DAT_01987c40 = 2;
    _DAT_01987c44 = L"Checkable";
    _DAT_01987c48 = 1;
    _DAT_01987c4c = FUN_00b77e26();
    puVar2 = &DAT_01987c50;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01987c68 = 0;
    _DAT_01987c6c = 2;
    _DAT_01987c70 = 0xc;
    _DAT_01987c74 = 0;
    _DAT_01987c78 = L"SelectedSize";
    _DAT_01987c7c = 7;
    _DAT_01987c80 = FUN_00b831a3();
    _DAT_01987c84 = 0;
    _DAT_01987c88 = 0;
    _DAT_01987c8c = 0;
    _DAT_01987c90 = 0;
    _DAT_01987c94 = 0;
    _DAT_01987c98 = L"Vec2Editor(6,0,0)";
    _DAT_01987c9c = 0;
    _DAT_01987ca0 = 3;
    _DAT_01987ca4 = 8;
    _DAT_01987ca8 = 4;
    _DAT_01987cac = L"KeepSizeUnfocused";
    _DAT_01987cb0 = 1;
    _DAT_01987cb4 = FUN_00b77e26();
    puVar2 = &DAT_01987cb8;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01987cd0 = 0;
    _DAT_01987cd4 = 4;
    _DAT_01987cd8 = 0x18;
    _DAT_01987cdc = 0;
    _DAT_01987ce0 = L"InterItemSpacing";
    _DAT_01987ce4 = 7;
    _DAT_01987ce8 = FUN_00b831a3();
    _DAT_01987cec = 0;
    _DAT_01987cf0 = 0;
    _DAT_01987cf4 = 0;
    _DAT_01987cf8 = 0;
    _DAT_01987cfc = 0;
    _DAT_01987d00 = L"Vec2Editor(6,0,0)";
  }
  *param_1 = 5;
  return &DAT_01987c00;
}



// ===== 00b7c844 FUN_00b7c844

undefined4 FUN_00b7c844(int param_1)

{
  if (param_1 != 0) {
    FUN_00b79b9a();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7dee5 FUN_00b7dee5

void FUN_00b7dee5(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}



// ===== 00b7f7a5 FUN_00b7f7a5

undefined4 FUN_00b7f7a5(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  uVar1 = FUN_00b7f66f(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return uVar1;
}



// ===== 00b7fb11 FUN_00b7fb11

void FUN_00b7fb11(undefined4 param_1)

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



// ===== 00b809cc FUN_00b809cc

int FUN_00b809cc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    uVar3 = FUN_00b75ba6(param_1);
    FUN_00b7fca8(&param_2);
    iVar2 = FUN_00b7adf4(uVar3,local_18);
    if (-1 < iVar2) {
      *puVar1 = param_2;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00b826e4 FUN_00b826e4

undefined4 FUN_00b826e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_00b75993(*(int *)(in_ECX + 4),param_1,param_2,param_3);
  }
  return uVar1;
}



// ===== 00b89b0a FUN_00b89b0a

undefined4 FUN_00b89b0a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88672(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b89e54 FUN_00b89e54

uint FUN_00b89e54(void)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0xec) >> 8 & 0xf;
}



// ===== 00b8e0d2 FUN_00b8e0d2

undefined4 FUN_00b8e0d2(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00b816c7(*in_ECX,param_1,&param_1);
  return param_1;
}



// ===== 00b8fbb9 FUN_00b8fbb9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b8fbb9(void)

{
  if ((_DAT_019886c8 & 1) == 0) {
    _DAT_019886c8 = _DAT_019886c8 | 1;
    FUN_00b85c85(&DAT_019886b4,0x42700000);
    FUN_0098982e(&LAB_00f014ea);
  }
  return &DAT_019886b4;
}



// ===== 00b8fd8f FUN_00b8fd8f

uint FUN_00b8fd8f(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 < (int)*(uint *)(in_ECX + 8)) {
    uVar1 = -(uint)(param_1 + 1U != *(uint *)(in_ECX + 8)) & param_1 + 1U;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ===== 00b92332 FUN_00b92332

int FUN_00b92332(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  int local_8;
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    local_c = L"TransTo";
    local_10 = L"EndTransTo";
LAB_00b92393:
    iVar2 = in_ECX[0x13];
  }
  else {
    if (iVar2 == 2) {
      local_c = L"TransFrom";
      local_10 = L"EndTransFrom";
    }
    else {
      if (iVar2 != 3) {
        if (iVar2 != 4) {
          return 0;
        }
        local_c = L"TransBackFrom";
        local_10 = L"EndTransBackFrom";
        goto LAB_00b92393;
      }
      local_c = L"TransBackTo";
      local_10 = L"EndTransBackTo";
    }
    iVar2 = in_ECX[0x12];
  }
  local_8 = -1;
  local_14 = -1;
  if (iVar2 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    cVar1 = FUN_00b9212c(local_c);
    if (cVar1 == '\0') {
LAB_00b923c9:
      FUN_00b751b5();
      FUN_00b751b5();
      return -0x7ff8fff2;
    }
    FUN_00b86eff(&local_2c,&DAT_00f1614c,iVar2);
    cVar1 = FUN_00b9212c(local_10);
    if (cVar1 == '\0') goto LAB_00b923c9;
    FUN_00b86eff(&local_20,&DAT_00f1614c,iVar2);
    FUN_00b816c7(*in_ECX,local_2c,&local_8);
    FUN_00b816c7(*in_ECX,local_20,&local_14);
    FUN_00b751b5();
    FUN_00b751b5();
    if ((-1 < local_8) && (-1 < local_14)) goto LAB_00b9246d;
  }
  FUN_00b816c7(*in_ECX,local_c,&local_8);
  FUN_00b816c7(*in_ECX,local_10,&local_14);
LAB_00b9246d:
  if ((local_8 < 0) || (local_14 < 0)) {
    iVar2 = FUN_00b81691(*in_ECX,0,0,0xffffffff,1,0);
    return iVar2;
  }
  *param_2 = 1;
  iVar2 = FUN_00b81691(*in_ECX,local_8,local_8,local_14,1,0);
  if (iVar2 < 0) {
// ===== 00b97b5e FUN_00b97b5e

int FUN_00b97b5e(uint *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_5;
  if (param_3 == 5) {
    iVar3 = FUN_00b975f4(CONCAT11((char)*param_1,(char)(*param_1 >> 8)),&param_1);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    iVar3 = FUN_00b85da5(param_5,param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_2 = 2;
    return 0;
  }
  if (param_3 == 7) {
    uVar1 = *param_1;
    iVar3 = w_memcpy(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18
                     ,param_5 + 1,0xc);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 7;
  }
  else {
    if (param_3 != 8) {
      iVar3 = FUN_00b75dca(param_1,param_2,param_3,param_5);
      return iVar3;
    }
    uVar1 = *param_1;
    iVar3 = w_memcpy(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18
                     ,param_5 + 1,0x10);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 8;
  }
  *param_2 = 4;
  return 0;
}



// ===== 00b98f7a FUN_00b98f7a

void FUN_00b98f7a(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b98eb2(*in_ECX);
  if (-1 < iVar1) {
    in_ECX[2] = in_ECX[2] | 0x20;
  }
  return;
}



// ===== 00b99417 FUN_00b99417

undefined4 FUN_00b99417(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 == 0) {
LAB_00b9943b:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b9943b;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b99497;
      }
    }
    else {
LAB_00b99497:
      FUN_00b993c0(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    FUN_00b751b5();
  }
  return uVar2;
}



// ===== 00b9962e FUN_00b9962e

undefined4 FUN_00b9962e(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x21c) = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(in_ECX + iVar2 * 4);
    if (iVar1 != 0) {
      FUN_00427720(iVar1);
    }
    *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x80);
  return 0;
}



// ===== 00b9a8c4 FUN_00b9a8c4

void FUN_00b9a8c4(ushort *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if ((uVar1 & 4) != 0) {
    if ((uVar1 & 0x10) == 0) {
      FUN_00ba277b(*(undefined4 *)(param_1 + 4),FUN_00b9a8c4);
      return;
    }
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = 0;
    if (*piVar2 < 1) {
      return;
    }
    do {
      FUN_00b9a8c4(piVar2[1] * iVar3 + 8 + (int)piVar2);
      piVar2 = *(int **)(param_1 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar2);
    return;
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 8) == 0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        return;
      }
      thunk_FUN_00b85cb4(iVar3);
      goto LAB_00b9a934;
    }
    if ((uVar1 & 0x10) != 0) {
      FUN_00b97136();
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 4);
LAB_00b9a934:
  FUN_00427720(iVar3);
  return;
}



// ===== 00b9ae25 FUN_00b9ae25

int FUN_00b9ae25(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9ab32(&local_c);
  iVar1 = FUN_00b7adf4(param_1,local_20);
  if (-1 < iVar1) {
    if (local_18 == 0) {
      iVar1 = -0x7fcfffef;
    }
    else {
      *param_2 = local_c;
      *param_3 = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b9b209 FUN_00b9b209

void FUN_00b9b209(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff2908;
  FUN_00427720(in_ECX[4]);
  *in_ECX = &PTR_LAB_00ff2860;
  return;
}



// ===== 00b9bb7f FUN_00b9bb7f

undefined4 FUN_00b9bb7f(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_00427700(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 1;
    *puVar1 = &PTR_LAB_00ff28f0;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar1[1] = *(undefined4 *)(in_ECX + 0xb4);
  *(undefined4 *)(in_ECX + 0xb4) = puVar1;
  return 0;
}



// ===== 00b9ce97 FUN_00b9ce97

int FUN_00b9ce97(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  
  iVar1 = FUN_00b9c56e();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00427700(0x28);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00b9b0f0();
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = FUN_00b9b13d(in_ECX,param_1,param_2 + param_1);
      if ((iVar2 < 0) || (iVar2 = FUN_00b9bb08(puVar3), iVar2 < 0)) {
        (**(code **)*puVar3)(1);
      }
      else {
        FUN_00b9b5f3(0xd);
      }
    }
  }
  return iVar2;
}



// ===== 00ba05e6 FUN_00ba05e6

int FUN_00ba05e6(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  byte bStack_29;
  uint local_28;
  undefined2 local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  iVar3 = param_1;
  piVar1 = (int *)(param_1 + 4);
  local_8 = (int *)0x0;
  local_c = 0;
  if (*piVar1 != 0) {
    return -0x7fff0001;
  }
  puVar4 = (undefined4 *)FUN_00427700(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
  }
  *(undefined4 **)(iVar3 + 0xc) = puVar4;
  if (puVar4 == (undefined4 *)0x0) goto LAB_00ba062c;
  iVar6 = (**(code **)(*param_2 + 0x28))(param_2,piVar1);
  if ((iVar6 < 0) || (iVar6 = (**(code **)(*(int *)*piVar1 + 0x1c))((int *)*piVar1,1,0), iVar6 < 0))
  goto LAB_00ba0885;
  iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,&local_38,0x16,&local_10);
  if ((iVar6 < 0) || (local_10 != 0x16)) {
    iVar6 = -0x7fcfffe4;
LAB_00ba0873:
    if (local_8 != (int *)0x0) {
      FUN_00427720(local_8);
    }
    if (-1 < iVar6) {
LAB_00ba0834:
      if (local_c != 0) {
        FUN_00427720(local_c);
      }
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 1;
      return 0;
    }
    goto LAB_00ba0885;
  }
  if ((((local_38 >> 0x18 | (local_38 & 0xff0000) >> 8 | (local_38 & 0xff00) << 8 | local_38 << 0x18
        ) == 0x5855495a) &&
      ((local_34 >> 0x18 | (local_34 & 0xff0000) >> 8 | (local_34 & 0xff00) << 8 | local_34 << 0x18)
       == 1)) &&
     (uVar5 = (**(code **)(*(int *)*piVar1 + 0x10))((int *)*piVar1),
     (local_30 >> 0x18 | (local_30 & 0xff0000) >> 8 | (local_30 & 0xff00) << 8 | local_30 << 0x18)
     == uVar5)) {
    uVar5 = local_28 >> 0x18 | (local_28 & 0xff0000) >> 8 | (local_28 & 0xff00) << 8 |
            local_28 << 0x18;
    local_18 = (int *)(uint)CONCAT11((char)local_24,(char)((ushort)local_24 >> 8));
    local_1c = uVar5;
    local_c = FUN_00427700(uVar5);
    if (local_c != 0) {
      iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,local_c,uVar5,&local_10);
      if ((iVar6 < 0) || (local_10 != uVar5)) goto LAB_00ba0867;
// ===== 00ba0ff4 FUN_00ba0ff4

uint FUN_00ba0ff4(int param_1,LPVOID param_2,uint param_3,LPDWORD param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(uint *)(param_1 + 0x10) <= param_3) {
    param_3 = *(uint *)(param_1 + 0x10);
  }
  if (param_3 == 0) {
    *param_4 = 0;
  }
  else {
    BVar1 = ReadFile(*(HANDLE *)(param_1 + 8),param_2,param_3,param_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      if ((int)DVar2 < 1) {
        DVar2 = GetLastError();
        return DVar2;
      }
      DVar2 = GetLastError();
      return DVar2 & 0xffff | 0x80070000;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *param_4;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *param_4;
  }
  return 0;
}



// ===== 00ba26db FUN_00ba26db

int FUN_00ba26db(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  FUN_00ba26a3(param_2);
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  if (*param_1 == 0) {
    *param_2 = 0;
  }
  else {
    iVar1 = FUN_00b75bf5(param_2,*param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (param_1[3] == 0) {
    param_2[3] = 0;
  }
  else {
    iVar1 = FUN_00b75bf5(param_2 + 3,param_1[3]);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// ===== 00ba6045 FUN_00ba6045

void FUN_00ba6045(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba3293();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba85c4 FUN_00ba85c4

void FUN_00ba85c4(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    piVar1 = (int *)(in_ECX + 400);
    if (*piVar1 < 1) {
      iVar2 = FUN_00427700(0x2c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_00ba73c9();
      }
      *param_1 = iVar2;
    }
    else {
      iVar2 = *piVar1 + -1;
      *piVar1 = iVar2;
      *param_1 = *(int *)(in_ECX + iVar2 * 4);
      *(undefined4 *)(in_ECX + *piVar1 * 4) = 0;
      FUN_00ba73c9();
    }
  }
  return;
}



// ===== 00bab4e5 FUN_00bab4e5

void FUN_00bab4e5(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  puVar2 = in_ECX + 3;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}



// ===== 00bab665 FUN_00bab665

int FUN_00bab665(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_34 [28];
  int local_18;
  int local_14 [2];
  uint local_c;
  int local_8;
  
  piVar1 = param_2;
  *param_3 = 0;
  local_8 = 0;
  local_c = (**(code **)(*param_2 + 0x34))(param_2);
  param_2 = (int *)0x0;
  if (local_c != 0) {
    do {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,local_34);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = *param_1;
      uVar3 = FUN_00ba4d40();
      iVar2 = (**(code **)(iVar2 + 0x60))(param_1,piVar1,param_2,local_14,0,uVar3 | 0x10);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_8 = local_8 + local_18 * local_14[0];
      (**(code **)(*param_1 + 100))(param_1,piVar1,param_2);
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < local_c);
  }
  *param_3 = local_8;
  return 0;
}



// ===== 00bab7ea FUN_00bab7ea

void FUN_00bab7ea(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = *(undefined4 *)(param_1 + 0x44);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x48) = *(undefined4 *)(param_1 + 0x48);
  }
  if (*(int *)(in_ECX + 0x48) == param_1) {
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x44);
  }
  if (*(int *)(in_ECX + 0x4c) == param_1) {
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// ===== 00bac941 FUN_00bac941

void FUN_00bac941(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar2 = param_1;
  local_8 = FUN_00baceae(param_1);
  iVar1 = *(int *)(param_1 + 0xbc);
  *(int *)(param_1 + 0xc0) = iVar1;
  if (0 < local_8) {
    do {
      if (iVar1 != 0) {
        puVar3 = param_2;
        param_1 = iVar1;
        do {
          FUN_00bac556(iVar2,*puVar3,0);
          puVar3 = puVar3 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



// ===== 00bafad3 FUN_00bafad3

undefined4 FUN_00bafad3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  
  uVar1 = param_1 & 0x8000007f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
  }
  if (uVar1 != 0) {
    param_1 = param_1 + (0x80 - uVar1);
  }
  uVar1 = param_2 & 0x80000007;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  if (uVar1 != 0) {
    param_2 = param_2 + (8 - uVar1);
  }
  if ((*(uint *)(in_ECX + 0xc) < param_1) || (*(uint *)(in_ECX + 0x10) < param_2)) {
    iVar3 = FUN_00427700(8);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00baf311(param_1,param_2,0);
    }
    if (piVar4 == (int *)0x0) {
      uVar2 = 0x8007000e;
    }
    else {
      iVar3 = *piVar4;
      *piVar4 = 0;
      if (iVar3 == 0) {
        piVar5 = (int *)FUN_00baf99f(piVar4);
        if (piVar5 != (int *)0x0) {
          iVar3 = *piVar5;
          *piVar5 = 0;
          if (iVar3 != 0) {
            FUN_00baf492(1);
            FUN_00baf474(1);
            return 0x80004005;
          }
          if (*(int *)(in_ECX + 0x14) != 0) {
            FUN_00baf474(1);
          }
          if (*(int *)(in_ECX + 0x18) != 0) {
            FUN_00baf492(1);
          }
          *(uint *)(in_ECX + 0xc) = param_1;
          *(uint *)(in_ECX + 0x10) = param_2;
          *(int **)(in_ECX + 0x14) = piVar5;
          *(int **)(in_ECX + 0x18) = piVar4;
          return 0;
        }
        uVar2 = 0x8007000e;
      }
      else {
        uVar2 = 0x80004005;
      }
      FUN_00baf492(1);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb032c FUN_00bb032c

/* WARNING: Type propagation algorithm not settling */

int FUN_00bb032c(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (((param_1 == (int *)0x0) || (puVar4 = (undefined4 *)param_1[7], puVar4 == (undefined4 *)0x0))
     || (*param_1 == 0)) {
LAB_00bb0569:
    return -2;
  }
  iVar3 = -5;
  if (param_2 == 4) {
    param_2 = -5;
    iVar5 = iVar3;
  }
  else {
    param_2 = 0;
  }
  do {
    iVar6 = iVar5;
    switch(*puVar4) {
    case 0:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(uint *)(param_1[7] + 4) = (uint)*(byte *)*param_1;
      puVar4 = (undefined4 *)param_1[7];
      uVar2 = puVar4[1];
      *param_1 = *param_1 + 1;
      if (((byte)uVar2 & 0xf) == 8) {
        if (((uint)puVar4[1] >> 4) + 8 <= (uint)puVar4[4]) {
          *puVar4 = 1;
          iVar3 = iVar5;
          goto switchD_00bb036f_caseD_1;
        }
        *puVar4 = 0xd;
        param_1[6] = (int)"invalid window size";
      }
      else {
        *puVar4 = 0xd;
        param_1[6] = (int)"unknown compression method";
      }
      goto LAB_00bb054f;
    case 1:
switchD_00bb036f_caseD_1:
      if (param_1[1] == 0) {
        return iVar3;
      }
      puVar4 = (undefined4 *)param_1[7];
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      bVar1 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      iVar6 = param_2;
      if ((puVar4[1] * 0x100 + (uint)bVar1) % 0x1f != 0) {
        *puVar4 = 0xd;
        param_1[6] = (int)"incorrect header check";
        goto LAB_00bb054f;
      }
      if ((bVar1 & 0x20) != 0) {
        *(undefined4 *)param_1[7] = 2;
        iVar3 = iVar5;
        goto switchD_00bb036f_caseD_2;
      }
      *puVar4 = 7;
      iVar3 = iVar5;
      break;
    case 2:
switchD_00bb036f_caseD_2:
// ===== 00bb0900 FUN_00bb0900

void FUN_00bb0900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00baeece(param_1,param_2,param_3);
  FUN_00baf03f();
  return;
}



// ===== 00bc0bc0 FUN_00bc0bc0

void FUN_00bc0bc0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 10) = 1;
  *(undefined1 *)((int)puVar1 + 0x29) = 0;
  return;
}



// ===== 00bc2d20 FUN_00bc2d20

void FUN_00bc2d20(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00bc6920 FUN_00bc6920

void FUN_00bc6920(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00bc7b20 FUN_00bc7b20

void FUN_00bc7b20(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(int *)(in_ECX + 4) != 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  iVar1 = *(int *)(param_3 + 0x28);
  *(int *)(in_ECX + 0xc) = param_1;
  param_1 = param_1 + 0x10;
  *(int *)(in_ECX + 0x14) = param_3;
  *(int *)(in_ECX + 0x10) = param_2;
  uVar2 = FUN_00bc7a70(param_1 * param_2);
  param_2 = param_2 + -1;
  *(undefined4 *)(in_ECX + 4) = uVar2;
  iVar5 = 0;
  if (0 < param_2) {
    iVar4 = 0;
    param_3 = param_2;
    do {
      piVar3 = (int *)(*(int *)(in_ECX + 4) + iVar4);
      piVar3[1] = in_ECX;
      *(undefined1 *)((int)piVar3 + 0xf) = 0x7f;
      piVar3[2] = iVar1;
      iVar4 = iVar4 + param_1;
      param_3 = param_3 + -1;
      *piVar3 = *(int *)(in_ECX + 4) + iVar4;
      iVar5 = param_2;
    } while (param_3 != 0);
  }
  puVar6 = (undefined4 *)(iVar5 * param_1 + *(int *)(in_ECX + 4));
  puVar6[1] = in_ECX;
  puVar6[2] = iVar1;
  *(undefined1 *)((int)puVar6 + 0xf) = 0x7f;
  *puVar6 = 0;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
  return;
}



// ===== 00bc8720 FUN_00bc8720

undefined4 FUN_00bc8720(int param_1,int *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  
  puVar1 = *(undefined1 **)(param_1 + 0x50);
  if (puVar1 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar1 + 8) = 0;
    }
    else {
      *(int *)(puVar1 + 8) = param_2[1];
    }
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  if (param_2 != (int *)0x0) {
    cVar2 = FUN_00488ca0(DAT_01279618);
    if (cVar2 == '\0') {
      return 1;
    }
    (**(code **)(*param_2 + 0x90))(param_1 + 0x20);
    if (DAT_012790c4 != 0) {
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
      piVar3 = (int *)FUN_004eb140();
      (**(code **)(*piVar3 + 0x8c))(param_2);
    }
    (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
  }
  return 0;
}



// ===== 00bd77b0 FUN_00bd77b0

undefined4 * FUN_00bd77b0(ushort *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  ushort local_8 [2];
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < *(ushort *)(puVar4 + 3))) {
    local_8[0] = *param_1;
    local_4 = 0;
    piVar3 = (int *)FUN_00bd7330(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 00bdbd80 FUN_00bdbd80

void FUN_00bdbd80(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCstFSPSim";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_6;
  if (param_4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_4 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else if (param_4 == 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else {
    *(int *)(in_ECX + 0x34) = param_4 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_14 = param_5;
  local_24 = param_2[3];
  local_20 = param_3;
  local_18 = 0x30;
  (**(code **)(*param_1 + 0x40))(&local_30);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// ===== 00be59d0 FUN_00be59d0

void FUN_00be59d0(int *param_1)

{
  short *psVar1;
  float *pfVar2;
  int in_EAX;
  int iVar3;
  undefined4 *in_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  uint local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170 [12];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_f0 [12];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_70 [12];
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_194 = *(float *)(in_EAX + 0x20);
  local_198 = *(float *)(in_EAX + 0x24);
  puVar4 = in_EDX;
  puVar5 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  psVar1 = *(short **)(in_EAX + 0x14);
  local_19c = (uint)*(ushort *)(in_EAX + 0x12);
  *param_1 = *param_1 + -0x10;
  pfVar2 = (float *)*param_1;
  *(short *)((int)pfVar2 + 6) = (short)local_1c;
  *(short *)(pfVar2 + 1) = (short)local_20;
  pfVar2[2] = 0.0;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)((int)pfVar2 + 1) = 0;
  *(undefined1 *)pfVar2 = 1;
  *param_1 = (int)(pfVar2 + 4);
  puVar4 = (undefined4 *)in_EDX[0xc];
  local_1c0 = (float)puVar4[0xc];
  local_1bc = (float)puVar4[0xd];
  local_1b8 = (float)puVar4[0xe];
  local_1b4 = (float)puVar4[0xf];
  local_180 = local_194 * local_1c0;
  puVar5 = (undefined4 *)in_EDX[0xd];
  local_1b0 = (float)puVar5[0xc];
  local_1ac = (float)puVar5[0xd];
  local_1a8 = (float)puVar5[0xe];
  local_1a4 = (float)puVar5[0xf];
  puVar6 = local_f0;

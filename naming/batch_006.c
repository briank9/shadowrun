// ===== 00407f90 FUN_00407f90

undefined4 FUN_00407f90(void)

{
  return 1;
}



// ===== 004080b0 FUN_004080b0

undefined4 FUN_004080b0(void)

{
  return 1;
}



// ===== 00408220 FUN_00408220

void FUN_00408220(void)

{
  return;
}



// ===== 00408bb0 FUN_00408bb0

float10 FUN_00408bb0(float param_1,float param_2,float param_3)

{
  if ((param_2 <= param_1) && (param_2 = param_3, param_1 <= param_3)) {
    return (float10)param_1;
  }
  return (float10)param_2;
}



// ===== 00411760 FUN_00411760

void FUN_00411760(void)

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



// ===== 00415020 FUN_00415020

void FUN_00415020(void)

{
  FUN_004117c0();
  return;
}



// ===== 00415120 FUN_00415120

void FUN_00415120(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00419db0 FUN_00419db0

void FUN_00419db0(void)

{
  FUN_004117c0();
  return;
}



// ===== 0041d6d0 FUN_0041d6d0

uint FUN_0041d6d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bd4c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412f500041a8d0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041ebf0 FUN_0041ebf0

uint FUN_0041ebf0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c65400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413e900041b430);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f780 FUN_0041f780

uint FUN_0041f780(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0baec00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40abd00041d180);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00420140 FUN_00420140

void FUN_00420140(void)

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



// ===== 004224a0 FUN_004224a0

void FUN_004224a0(undefined4 param_1,undefined4 param_2)

{
  FUN_0041f440(param_1,param_2);
  return;
}



// ===== 00426dc0 FUN_00426dc0

undefined4 FUN_00426dc0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b5fb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x20c,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CSettings_Control_PC::ctor_dtor(uVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// ===== 00428f50 FUN_00428f50

int FUN_00428f50(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e39b0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e37a8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e39b0 != 0)) {
      *(undefined1 *)(DAT_011e39b0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e39b0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e39b0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e39b0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e39b0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e39b0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00428d40(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e39b0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e39b0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e39b0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00429ac0 FUN_00429ac0

void FUN_00429ac0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 0042ac80 FUN_0042ac80

int FUN_0042ac80(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4828 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e4620,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4828 != 0)) {
      *(undefined1 *)(DAT_011e4828 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4828 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4828) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4828)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4828 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4828 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00429920(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e4828 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4828 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4828 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00436970 FUN_00436970

undefined4 FUN_00436970(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b9c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if ((DAT_011e41f0 == 0) || (iVar3 = FUN_00b82cd5(*(undefined4 *)(DAT_011e41f0 + 4)), iVar3 == 0))
  {
    uVar6 = *(undefined4 *)(in_ECX + 4);
    if ((char)param_2 != '\0') {
      iVar3 = 0;
      iVar5 = FUN_00435380(uVar6,uVar2);
      if (iVar5 < 1) {
        ExceptionList = local_c;
        return 0;
      }
      while (iVar5 = FUN_00435350(*(undefined4 *)(in_ECX + 4)), param_1 != iVar5) {
        iVar3 = iVar3 + 1;
        iVar5 = FUN_00435380(*(undefined4 *)(in_ECX + 4));
        if (iVar5 <= iVar3) {
          ExceptionList = local_c;
          return 0;
        }
      }
      goto LAB_004369c1;
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  iVar3 = FUN_004352e0(uVar6);
LAB_004369c1:
  if (iVar3 != -1) {
    uVar6 = (&DAT_010ba54c)[iVar3];
    puVar1 = &DAT_010b74dc + iVar3 * 0x78;
    FUN_00b82f00(*(undefined4 *)(DAT_011e41e8 + 0x5c),puVar1,puVar1,puVar1);
    param_2 = 0;
    local_4 = 0;
    FUN_00488ab0(&param_2,uVar6);
    FUN_00b82f00(*(undefined4 *)(DAT_011e41e8 + 0x60),param_2,param_2,param_2);
    if ((param_2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 00441f30 FUN_00441f30

undefined4 FUN_00441f30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0044a280 FUN_0044a280

void FUN_0044a280(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x18) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x18))) {
    FUN_0044a000(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00448a80(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x18;
  return;
}



// ===== 00451df0 FUN_00451df0

void FUN_00451df0(void)

{
  FUN_00451d30();
  w_memset();
  return;
}



// ===== 0045a050 FUN_0045a050

void FUN_0045a050(undefined4 param_1,undefined4 param_2,int param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cdd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00459b40(param_1,param_2);
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return;
}



// ===== 0045f880 FUN_0045f880

int FUN_0045f880(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0045f730(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00466df0 FUN_00466df0

bool FUN_00466df0(void)

{
  undefined4 *in_ECX;
  char *pcVar1;
  
  pcVar1 = (char *)*in_ECX;
  if (pcVar1 == (char *)0x0) {
    return true;
  }
  for (; (*pcVar1 == ' ' || (*pcVar1 == '\t')); pcVar1 = pcVar1 + 1) {
  }
  return *pcVar1 == '\0';
}



// ===== 00468050 FUN_00468050

bool FUN_00468050(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g %g %g %g %g %g %g",param_2,param_2 + 4,
                    param_2 + 8,param_2 + 0xc,param_2 + 0x10,param_2 + 0x14,param_2 + 0x18,
                    param_2 + 0x1c,param_2 + 0x20,param_2 + 0x24,param_2 + 0x28,param_2 + 0x2c);
  return iVar1 == 0xc;
}



// ===== 004692b0 FUN_004692b0

void FUN_004692b0(void)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  int *in_ECX;
  wchar_t *pwVar3;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pwVar2 = wcsrchr((wchar_t *)*in_ECX,L'\\');
  if (pwVar2 != (wchar_t *)0x0) {
    pwVar3 = (wchar_t *)*in_ECX;
    while( true ) {
      pwVar1 = pwVar2 + 1;
      pwVar2 = pwVar2 + 1;
      if (*pwVar1 == L'>') break;
      *pwVar3 = *pwVar1;
      pwVar3 = pwVar3 + 1;
      if (*pwVar2 == L'\0') {
        return;
      }
    }
    *pwVar3 = L'\0';
  }
  return;
}



// ===== 0046e7f0 FUN_0046e7f0

undefined4 FUN_0046e7f0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_1[1];
  if ((*param_1 == *param_2) && (uVar2 == uVar1)) {
    if ((int)param_2[3] < (int)param_1[3]) {
      return 0;
    }
    if ((int)param_1[3] < (int)param_2[3]) {
      return 1;
    }
    bVar3 = param_1[2] < param_2[2];
  }
  else {
    if ((int)uVar1 < (int)uVar2) {
      return 0;
    }
    if ((int)uVar2 < (int)uVar1) {
      return 1;
    }
    bVar3 = *param_1 < *param_2;
  }
  if (bVar3) {
    return 1;
  }
  return 0;
}



// ===== 0046f7e0 FUN_0046f7e0

void FUN_0046f7e0(void)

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



// ===== 004777b0 FUN_004777b0

void FUN_004777b0(byte param_1)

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



// ===== 00480510 FUN_00480510

void FUN_00480510(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00480bd0 FUN_00480bd0

int FUN_00480bd0(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    do {
      if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
         ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) {
        return (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      if (*(int *)(in_ECX + 0xc) == -1) {
        *(int *)(in_ECX + 0xc) = DAT_01268e5c;
        DAT_01268e5c = in_ECX;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return 0;
}



// ===== 00480f70 FUN_00480f70

void FUN_00480f70(void)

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



// ===== 004830f0 FUN_004830f0

void FUN_004830f0(int param_1,uint param_2,undefined4 param_3)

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
  puStack_c = &LAB_00e2ee28;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FUN_004822b0(param_3);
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
      uVar3 = FUN_00482a80(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00482e90(uVar3,param_2,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00482a80(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
// ===== 004891b0 FUN_004891b0

void FUN_004891b0(int *param_1)

{
  uint Exchange;
  uint uVar1;
  LONG Comperand;
  LONG LVar2;
  bool bVar3;
  
  if (param_1 != (int *)0x0) {
    uVar1 = param_1[1];
    Comperand = *(LONG *)(&DAT_0126e4cc + (uVar1 & 0xfff) * 8);
    do {
      Exchange = Comperand - 0x1000000;
      LVar2 = InterlockedCompareExchange
                        ((LONG *)(&DAT_0126e4cc + (uVar1 & 0xfff) * 8),Exchange,Comperand);
      bVar3 = LVar2 != Comperand;
      Comperand = LVar2;
    } while (bVar3);
    if ((Exchange & 0xff000000) == 0x80000000) {
      (**(code **)(*param_1 + 4))();
    }
  }
  return;
}



// ===== 0048c810 FUN_0048c810

void FUN_0048c810(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0048ce60 FUN_0048ce60

void FUN_0048ce60(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 < *(int *)(in_ECX + 4)) {
    do {
      FUN_0048cce0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// ===== 0048f940 FUN_0048f940

void FUN_0048f940(byte *param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_3 != 0) {
    pbVar1 = (byte *)(in_ECX + 2);
    do {
      uVar3 = 1 << ((byte)iVar4 & 0x1f);
      bVar2 = *param_1;
      if (in_ECX[1] == -0x14) {
        in_ECX[1] = 0;
        *pbVar1 = 0;
      }
      *pbVar1 = *pbVar1 | ((bVar2 & uVar3) == uVar3) << ((byte)in_ECX[1] & 0x1f);
      uVar3 = in_ECX[1] + 1;
      in_ECX[1] = uVar3;
      if (7 < uVar3) {
        (**(code **)(*in_ECX + 0x1c))(pbVar1,1);
        *pbVar1 = 0;
        in_ECX[1] = 0;
      }
      param_3 = param_3 + -1;
      iVar4 = iVar4 + 1;
      if (iVar4 == 8) {
        param_1 = param_1 + 1;
        iVar4 = 0;
      }
    } while (param_3 != 0);
  }
  return;
}



// ===== 00490c60 FUN_00490c60

void FUN_00490c60(byte param_1)

{
  LONG LVar1;
  LPVOID in_ECX;
  
  if (*(int *)((int)in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)((int)in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)((int)in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    VirtualFree(in_ECX,0x10000,0x4000);
    VirtualFree(in_ECX,0,0x8000);
  }
  return;
}



// ===== 00498970 FUN_00498970

undefined4
FUN_00498970(int *param_1,undefined4 param_2,int param_3,undefined8 *param_4,uint param_5)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  HANDLE hFile;
  DWORD DVar5;
  void *pvVar6;
  int iVar7;
  LPVOID pvVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  
  piVar1 = (int *)(in_ECX + 0x20);
  if ((*(int *)(in_ECX + 0x20) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1 + -4,DAT_011e86d8);
  }
  iVar13 = *param_1;
  *piVar1 = iVar13;
  if (iVar13 != 0) {
    InterlockedIncrement((LONG *)(iVar13 + -4));
  }
  *(undefined4 *)(in_ECX + 0x28) = param_2;
  hFile = (HANDLE)w_CreateFileW(piVar1,param_3,1,0,3,
                                (-(uint)(param_3 != -0x80000000) & 0xe8000000) + 0x20000000,0);
  *(HANDLE *)(in_ECX + 0x24) = hFile;
  if (hFile == (HANDLE)0xffffffff) {
    return 0;
  }
  DVar5 = GetFileSize(hFile,(LPDWORD)0x0);
  *(DWORD *)(in_ECX + 0xc) = DVar5;
  if ((DVar5 + 0x4ffff) / 0x50000 != param_5) {
    return 0;
  }
  uVar12 = (uint)(&DAT_00feffff + DVar5) / 0xff0000;
  iVar13 = uVar12 - 1;
  if (param_5 != *(uint *)(in_ECX + 0x14)) {
    if ((int)param_5 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
    }
    pvVar6 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)param_5 * 0x28 >> 0x20) != 0) |
                                (uint)((ulonglong)param_5 * 0x28),&DAT_011e86e0);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar6,0x28,param_5,(_func_void_ptr_void_ptr *)&LAB_00497aa0);
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      uVar12 = *(uint *)(in_ECX + 0x14);
      if ((int)param_5 < (int)*(uint *)(in_ECX + 0x14)) {
        uVar12 = param_5;
      }
      if (uVar12 != 0) {
        iVar13 = uVar12 * 0x28;
        do {
          iVar11 = iVar13 + -0x28;
          iVar7 = *(int *)(in_ECX + 0x10) + iVar11;
          *(undefined8 *)(iVar11 + (int)pvVar6) = *(undefined8 *)(*(int *)(in_ECX + 0x10) + iVar11);
          *(undefined8 *)(iVar13 + -0x20 + (int)pvVar6) = *(undefined8 *)(iVar7 + 8);
          *(undefined8 *)(iVar13 + -0x18 + (int)pvVar6) = *(undefined8 *)(iVar7 + 0x10);
          uVar12 = uVar12 - 1;
          *(undefined8 *)(iVar13 + -0x10 + (int)pvVar6) = *(undefined8 *)(iVar7 + 0x18);
          *(undefined8 *)(iVar13 + -8 + (int)pvVar6) = *(undefined8 *)(iVar7 + 0x20);
          iVar13 = iVar11;
        } while (uVar12 != 0);
      }
// ===== 0049f800 FUN_0049f800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0049f800(void)

{
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  return &DAT_01277994;
}



// ===== 004a1f80 FUN_004a1f80

void FUN_004a1f80(void)

{
  if (DAT_012779c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779c0)(1);
  }
  DAT_012779c0 = (undefined4 *)0x0;
  return;
}



// ===== 004b8ad0 FUN_004b8ad0

int * FUN_004b8ad0(int *param_1,int *param_2)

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



// ===== 004be080 FUN_004be080

int FUN_004be080(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_004bdb30(param_1,param_2,param_3);
  if ((iVar2 != 0) && (param_3 == 0x7f)) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    while ((uVar1 & 0x70000) != 0x60000) {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),10);
      uVar1 = *(uint *)(param_1 + 0x1c);
    }
  }
  return iVar2;
}



// ===== 004cc9c0 FUN_004cc9c0

void FUN_004cc9c0(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004cc440(param_2);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 004d37f0 FUN_004d37f0

void FUN_004d37f0(int *param_1)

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



// ===== 004dbf50 FUN_004dbf50

void FUN_004dbf50(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 004df380 FUN_004df380

void FUN_004df380(void)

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



// ===== 004e9ec0 FUN_004e9ec0

bool FUN_004e9ec0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar1 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar2 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar2 != 0) && (piVar2[1] != *(int *)(*piVar2 + 4))) {
    return *(int *)(piVar2[1] + 0x10) == 0;
  }
  if ((*piVar1 == 0xfe) || (*in_ECX == 0xfe)) {
    return true;
  }
  return false;
}



// ===== 004ea9e0 FUN_004ea9e0

void FUN_004ea9e0(void)

{
  undefined4 *in_ECX;
  
  FUN_004ccbe0(in_ECX);
  *in_ECX = 0xaaaaaaaa;
  return;
}



// ===== 004eaa00 FUN_004eaa00

void FUN_004eaa00(void)

{
  undefined4 *in_ECX;
  
  FUN_004ccbe0(in_ECX);
  *in_ECX = 0xaaaaaaaa;
  return;
}



// ===== 004fa920 FUN_004fa920

void FUN_004fa920(void)

{
  if (DAT_01279218 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279218)(1);
  }
  DAT_01279218 = (undefined4 *)0x0;
  return;
}



// ===== 0050edd0 FUN_0050edd0

void FUN_0050edd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = uRam00000000;
    *(undefined4 *)(in_ECX + 0x4c) = uRam00000004;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 005293e0 FUN_005293e0

void FUN_005293e0(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x005293f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xb4))();
  return;
}



// ===== 0052e8e0 FUN_0052e8e0

void FUN_0052e8e0(void)

{
  if (DAT_01279650 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279650)(1);
  }
  DAT_01279650 = (undefined4 *)0x0;
  return;
}



// ===== 00537840 FUN_00537840

void FUN_00537840(void)

{
  FUN_00537520();
  return;
}



// ===== 005393c0 FUN_005393c0

undefined4 FUN_005393c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0053ae30 FUN_0053ae30

void FUN_0053ae30(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_e [14];
  
  puVar4 = (undefined4 *)(param_1 * 0xa0 + in_ECX[2]);
  *(undefined1 *)((int)puVar4 + 0x2f) = 1;
  iVar1 = (**(code **)(*in_ECX + 0x14))(param_1);
  if (iVar1 != 0) {
    if (*(char *)((int)puVar4 + 0x31) == '\0') {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar4 + 0x10;
    }
    iVar2 = *(int *)(iVar1 + 0x44);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 0x40);
    }
    (**(code **)(*DAT_0127967c + 0x16c))
              (0,*(undefined4 *)(iVar2 + 4),~-(uint)((char)param_1 != '\0') & (uint)(auStack_e + -6)
               ,0,*puVar4,puVar3,puVar4[0x14],puVar4 + 0x15,0);
  }
  return;
}



// ===== 0053cc90 FUN_0053cc90

int FUN_0053cc90(void)

{
  DAT_012798a8 = DAT_012798a8 + -1;
  if (DAT_012798a8 == 0) {
    FUN_00550ba0();
    FUN_00539000();
    FUN_005694a0();
    FUN_0056a810();
    FUN_005436d0();
    FUN_0056d8c0();
    FUN_0056e010();
    FUN_0056dfb0();
    FUN_0056fca0();
    FUN_00546a60();
    FUN_0056fff0();
    FUN_0053d010();
    FUN_005704e0();
    FUN_00565720();
    FUN_00570ca0();
    FUN_00544040();
    FUN_005715b0();
    FUN_00572060();
    FUN_00572810();
    FUN_00566440();
    FUN_00572e90();
    FUN_00573670();
    FUN_00574c60();
    FUN_005758e0();
    FUN_00575d80();
    FUN_00576220();
    FUN_00564bd0();
    FUN_00577800();
    FUN_00542fd0();
    FUN_0053a390();
    FUN_00577c10();
    FUN_00562810();
    FUN_005621e0();
    FUN_0055dfc0();
    FUN_00578480();
    FUN_0057b4c0();
    FUN_0057daa0();
    FUN_00569140();
    FUN_00568d30();
    FUN_00545750();
    FUN_0055dd30();
    FUN_00543340();
    FUN_0057de10();
    FUN_0057eac0();
    if (DAT_01279a68 != (int *)0x0) {
      if (DAT_01279a68[2] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(DAT_01279a68[2],DAT_011e86d8);
      }
      if (*DAT_01279a68 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(DAT_01279a68,DAT_011e86d8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*DAT_01279a68,DAT_011e86d8);
    }
    DAT_01277958 = DAT_012798a0;
  }
  return DAT_012798a8;
}



// ===== 005441d0 FUN_005441d0

void FUN_005441d0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *param_1 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  param_1[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  param_1[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  param_1[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  param_1[4] = (fVar5 + fVar7) - fVar6;
  param_1[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  param_1[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  param_1[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  param_1[8] = (fVar7 - fVar5) + fVar6;
  param_1[9] = *in_ECX;
  param_1[10] = in_ECX[1];
  param_1[0xb] = in_ECX[2];
  return;
}



// ===== 0054b6c0 FUN_0054b6c0

float10 FUN_0054b6c0(int param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
    local_8 = *(undefined4 *)(param_1 + 0x44);
    local_4 = *(undefined4 *)(param_1 + 0x48);
    fVar1 = (float10)FUN_0054b600(&local_c);
    return fVar1;
  }
  return (float10)0;
}



// ===== 0054d0f0 FUN_0054d0f0

float10 FUN_0054d0f0(float *param_1,float param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)*(float *)(in_ECX + 0x1c8);
  }
  fVar1 = *(float *)((int)param_2 + 0x40);
  fVar2 = *(float *)((int)param_2 + 0x44);
  fVar3 = *(float *)((int)param_2 + 0x48);
  fVar4 = *(float *)((int)param_2 + 0x4c);
  fVar7 = *(float *)(in_ECX + 0xb4) - fVar1;
  fVar8 = *(float *)(in_ECX + 0xb8) - fVar2;
  fVar5 = *(float *)(in_ECX + 0xbc) - fVar3;
  fVar7 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5) - fVar4;
  if (fVar7 < 0.0) {
    fVar7 = 0.0;
  }
  fVar8 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar8 <= 0.0001) {
    fVar8 = 0.0001;
  }
  fVar8 = (*(float *)(in_ECX + 0x1ac) - fVar7) / fVar8;
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fVar7 = (*(float *)(in_ECX + 0x184) * 0.59 + *(float *)(in_ECX + 0x180) * 0.3 +
          *(float *)(in_ECX + 0x188) * 0.11) * fVar8 * fVar8;
  if (*(int *)(in_ECX + 0x150) == 3) {
    local_c = *(undefined4 *)((int)param_2 + 0x40);
    local_8 = *(undefined4 *)((int)param_2 + 0x44);
    local_4 = *(undefined4 *)((int)param_2 + 0x48);
    fVar6 = (float10)FUN_0054b280(&local_c);
    fVar7 = (float)(fVar6 * (float10)fVar7);
  }
  param_2 = fVar7;
  fVar7 = *(float *)(in_ECX + 0x1c8);
  if ((param_3 != '\0') && (fVar7 <= 1.0)) {
    fVar7 = 1.0;
  }
  fVar1 = *param_1 - fVar1;
  fVar2 = param_1[1] - fVar2;
  fVar3 = param_1[2] - fVar3;
  _param_3 = (10.0 - SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3)) + fVar4;
  if (_param_3 < 0.0) {
    _param_3 = 0.0;
  }
  return (float10)(_param_3 + fVar7 * param_2);
}



// ===== 00555b00 FUN_00555b00

void FUN_00555b00(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    do {
      FUN_0057e3c0(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x2e4));
  }
  return;
}



// ===== 0055dfc0 FUN_0055dfc0

void FUN_0055dfc0(void)

{
  if (DAT_01279b04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b04)(1);
  }
  DAT_01279b04 = (undefined4 *)0x0;
  return;
}



// ===== 00570960 FUN_00570960

void FUN_00570960(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *local_4;
  
  local_4 = (int *)0x0;
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    piVar1 = (int *)*local_4;
    if (local_4 != *(int **)(in_ECX + 0x154)) break;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    iVar2 = FUN_00480de0();
    local_4 = piVar1;
  }
  *(int **)local_4[1] = piVar1;
  *(int *)(*local_4 + 4) = local_4[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(local_4,DAT_011e86d8);
}



// ===== 00580310 FUN_00580310

void FUN_00580310(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0058e8d0 FUN_0058e8d0

int FUN_0058e8d0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0058d4a0(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 00596d30 FUN_00596d30

void FUN_00596d30(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
               Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 005a6170 FUN_005a6170

void FUN_005a6170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005a6300 FUN_005a6300

int * FUN_005a6300(undefined4 *param_1)

{
  wchar_t *pwVar1;
  wchar_t *_Src;
  char cVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  _Src = (wchar_t *)*param_1;
  sVar3 = wcsnlen(_Src,0x7fffffff);
  pwVar4 = _Src + sVar3;
  while (pwVar4 != _Src) {
    pwVar1 = pwVar4 + -1;
    pwVar4 = pwVar4 + -1;
    if (((ushort)*pwVar1 < 0x30) || (0x39 < (ushort)*pwVar1)) break;
  }
  uVar5 = _wtoi(pwVar4 + 1);
  if ((-1 < (int)uVar5) && (uVar6 = FUN_004808c0(), uVar5 < uVar6)) {
    FUN_00480c70();
    piVar7 = (int *)FUN_00480de0();
    while (piVar7 != (int *)0x0) {
      FUN_00480d20();
      cVar2 = (**(code **)(*piVar7 + 0x18c))();
      if (cVar2 != '\0') {
        if (uVar5 == 0) {
          return piVar7;
        }
        uVar5 = uVar5 - 1;
      }
      piVar7 = (int *)FUN_00480de0();
    }
  }
  return (int *)0x0;
}



// ===== 005b11f0 FUN_005b11f0

void FUN_005b11f0(void)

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



// ===== 005b5170 FUN_005b5170

void FUN_005b5170(void)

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



// ===== 005b8240 FUN_005b8240

void FUN_005b8240(void)

{
  if (DAT_01279d78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d78)(1);
  }
  DAT_01279d78 = (undefined4 *)0x0;
  return;
}



// ===== 005bd7a0 FUN_005bd7a0

char FUN_005bd7a0(int *param_1)

{
  char cVar1;
  int *in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  cVar1 = *(char *)((int)in_ECX + 0x492);
  if (cVar1 == *(char *)((int)param_1 + 0x492)) {
    if (in_ECX[0x11a] == param_1[0x11a]) {
      fVar2 = (float10)(**(code **)(*in_ECX + 0xc))();
      fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
      if (fVar3 < (float10)(double)fVar2) {
        return '\x01';
      }
      return '\0';
    }
    cVar1 = in_ECX[0x11a] < param_1[0x11a];
  }
  return cVar1;
}



// ===== 005c3330 FUN_005c3330

void FUN_005c3330(undefined4 *param_1,undefined4 *param_2,code *param_3)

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
            FUN_005c15b0(puVar4,puVar2,puVar2 + 1,0,0);
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 1)) {
        FUN_005c15b0(param_1,puVar2,puVar2 + 1,0,0);
      }
    }
  }
  return;
}



// ===== 005c98f0 FUN_005c98f0

void FUN_005c98f0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_40 [60];
  
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_2 + 4);
  }
  *(bool *)(in_ECX + 0x78) = param_1 != 0;
  if (param_1 != 0) {
    FUN_004461e0(param_1);
    iVar1 = FUN_005c76a0(local_40);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar1 + 0x2c);
    return;
  }
  FUN_005c8520();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x84) = DAT_01279ce4;
  return;
}



// ===== 005ca610 FUN_005ca610

undefined8 * FUN_005ca610(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// ===== 005e6d50 FUN_005e6d50

undefined4 FUN_005e6d50(int *param_1)

{
  int *in_ECX;
  
  if ((((in_ECX[4] == param_1[4]) && (in_ECX[3] == param_1[3])) && (in_ECX[2] == param_1[2])) &&
     ((in_ECX[1] == param_1[1] && (*in_ECX == *param_1)))) {
    return 1;
  }
  return 0;
}



// ===== 005e8110 FUN_005e8110

void FUN_005e8110(int param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  FUN_005fcc50(param_2,&local_14,&local_10);
  local_8 = *(undefined4 *)(param_1 + 0x18);
  local_c = (float)local_14 * param_3 * 4.0 + *(float *)(param_1 + 0x14);
  local_4 = (float)local_10 * param_3 * 4.0 + *(float *)(param_1 + 0x1c);
  FUN_005db8f0(&local_c,param_4,0);
  FUN_005e6d90(&DAT_010f4004);
  return;
}



// ===== 005e8c50 FUN_005e8c50

void FUN_005e8c50(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005e6eb0(param_1);
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) ^ (*(uint *)(in_ECX + 0x20) ^ *param_2) & 1;
  uVar1 = (*param_2 ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*param_2 ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*param_2 ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005ea200 FUN_005ea200

void FUN_005ea200(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(uint *)(param_3 + -4) =
         *(uint *)(param_3 + -4) ^ (*(uint *)(param_3 + -4) ^ *(uint *)(param_2 + -4)) & 1;
    uVar1 = (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 2 ^ *(uint *)(param_3 + -4);
    *(uint *)(param_3 + -4) = uVar1;
    uVar1 = (*(uint *)(param_2 + -4) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + -4) = uVar1;
    *(uint *)(param_3 + -4) = (*(uint *)(param_2 + -4) ^ uVar1) & 8 ^ uVar1;
    param_3 = param_3 + -8;
  }
  return;
}



// ===== 005ebfd0 FUN_005ebfd0

void FUN_005ebfd0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        param_1[1] = param_1[1] & 0xfffffff0;
        *param_1 = *param_3;
        param_1[1] = param_1[1] ^ (param_1[1] ^ param_3[1]) & 1;
        uVar1 = (param_3[1] ^ param_1[1]) & 2 ^ param_1[1];
        param_1[1] = uVar1;
        uVar1 = (param_3[1] ^ uVar1) & 4 ^ uVar1;
        param_1[1] = uVar1;
        param_1[1] = (param_3[1] ^ uVar1) & 8 ^ uVar1;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 005f7160 FUN_005f7160

void FUN_005f7160(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005f7130(uVar3,param_2,&param_3);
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
// ===== 00606860 FUN_00606860

void FUN_00606860(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  return;
}



// ===== 00618b20 FUN_00618b20

void FUN_00618b20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = FUN_005bf270();
      FUN_00bbb720(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  return;
}



// ===== 0061c440 FUN_0061c440

void FUN_0061c440(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float fVar5;
  
  *param_1 = *in_ECX;
  param_1[1] = in_ECX[1];
  param_1[2] = in_ECX[2];
  param_1[3] = in_ECX[3];
  fVar5 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (fVar5 == 0.0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0 / SQRT(fVar5);
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar5 * fVar2;
  param_1[2] = fVar3 * fVar5;
  param_1[3] = fVar4 * fVar5;
  if (in_ECX[3] <= 0.0 && in_ECX[3] != 0.0) {
    param_1[1] = -0.0 - fVar5 * fVar2;
    *param_1 = -0.0 - fVar1 * fVar5;
    param_1[2] = -0.0 - fVar3 * fVar5;
    param_1[3] = -0.0 - fVar4 * fVar5;
  }
  return;
}



// ===== 00623570 FUN_00623570

void FUN_00623570(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  local_44 = (undefined4 *)0x0;
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + (int)local_44 * 4);
      uVar3 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
      if (((*(char *)(iVar1 + 0xa8) == '\x06') || (*(short *)(iVar1 + 0x2a) != 4)) ||
         (*(uint *)(iVar1 + 0x2c) != uVar3)) {
        FUN_00ab2c00(1,1,0);
        *(undefined2 *)(iVar1 + 0x2a) = 4;
        *(uint *)(iVar1 + 0x2c) = uVar3;
        if (*(int *)(iVar1 + 8) != 0) {
          FUN_00aa6d70(iVar1,0,1);
        }
      }
      iVar1 = *(int *)(in_ECX + 0x1c);
      local_44 = (undefined4 *)((int)local_44 + 1);
    } while ((int)local_44 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + iVar2 * 4);
      fVar4 = *(float *)(iVar1 + 0x60);
      if (0.0 <= fVar4) {
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = 0.0;
      }
      *(float *)(iVar1 + 0x60) = fVar4;
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar2 = 0;
  local_44 = (undefined4 *)(iVar1 + 0x14);
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) + 0xa0) + 0x20))(&local_40);
      if ((float)puStack_1c <= (float)puStack_30) {
        puStack_30 = puStack_1c;
      }
      if ((float)local_44 < (float)puStack_30) {
        puStack_30 = local_44;
      }
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
// ===== 00625e90 FUN_00625e90

void FUN_00625e90(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41078;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  local_4 = 0;
  piVar3 = TlsGetValue(DAT_0195b754);
  iVar4 = piVar3[8];
  uVar5 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar4 + uVar5;
  if ((uint)piVar3[0xb] < uVar1) {
    iVar4 = (**(code **)(*piVar3 + 0x14))(uVar5,uVar2);
  }
  else {
    piVar3[8] = uVar1;
  }
  *in_ECX = iVar4;
  in_ECX[3] = iVar4;
  in_ECX[2] = param_1 | 0x80000000;
  ExceptionList = local_c;
  return;
}



// ===== 00632630 FUN_00632630

undefined4 * FUN_00632630(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 local_8 [8];
  
  bVar3 = DAT_0153b258 != 0;
  *param_1 = 0;
  param_1[1] = 0x80000000;
  if (bVar3) {
    puVar2 = (undefined4 *)FUN_00641480(local_8);
    uVar1 = puVar2[1];
    *param_1 = *puVar2;
    param_1[1] = uVar1;
  }
  return param_1;
}



// ===== 00632670 FUN_00632670

void FUN_00632670(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_8 [8];
  
  if ((*(int *)(in_ECX + 0x2c1218) == 0) || (*(int *)(*(int *)(in_ECX + 0x2c1218) + 0x68) != 7)) {
    *(undefined4 *)(in_ECX + 0x2c1220) = 0;
    *(undefined4 *)(in_ECX + 0x2c1224) = 0x80000000;
    return;
  }
  puVar1 = (undefined4 *)FUN_00641480(local_8);
  *(undefined4 *)(in_ECX + 0x2c1220) = *puVar1;
  *(undefined4 *)(in_ECX + 0x2c1224) = puVar1[1];
  return;
}



// ===== 006399c0 FUN_006399c0

void FUN_006399c0(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 1;
  return;
}



// ===== 00639e00 FUN_00639e00

void FUN_00639e00(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_38;
  local_38 = in_ECX + 0x100;
  FUN_00658720();
  if ((*(char *)(param_2 + 1) == '\0') && (*(char *)(param_1 + 0x45) == '\0')) {
    local_8 = *(undefined4 *)(param_1 + 0x66);
    local_30 = *(undefined4 *)(param_2 + 2);
    local_28 = *(undefined8 *)(param_1 + 0x46);
    local_2c = *(undefined4 *)(param_2 + 6);
    local_20 = *(undefined8 *)(param_1 + 0x4e);
    local_18 = *(undefined8 *)(param_1 + 0x56);
    local_10 = *(undefined8 *)(param_1 + 0x5e);
    iVar1 = Ordinal_57(&local_28,&local_30,&local_34);
    if (iVar1 != 0) goto LAB_00639ee9;
    uVar2 = Ordinal_39(local_34);
    *param_3 = uVar2;
  }
  else {
    local_28 = *(undefined8 *)(param_1 + 0x46);
    local_8 = *(undefined4 *)(param_1 + 0x66);
    local_20 = *(undefined8 *)(param_1 + 0x4e);
    local_18 = *(undefined8 *)(param_1 + 0x56);
    local_10 = *(undefined8 *)(param_1 + 0x5e);
    *param_3 = (undefined4)local_28;
  }
  param_3[1] = 0;
LAB_00639ee9:
  w_LeaveCriticalSection();
  __security_check_cookie(local_4 ^ (uint)&local_38);
  return;
}



// ===== 0063d030 FUN_0063d030

void FUN_0063d030(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x718) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063d044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(in_ECX + 0x718))();
  return;
}



// ===== 0063d870 FUN_0063d870

void FUN_0063d870(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4255e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153cf80;
  if (DAT_0153cf80 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153cf80 == (undefined *)0x0) {
      if ((DAT_0153cf7c & 1) == 0) {
        DAT_0153cf7c = DAT_0153cf7c | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth-test");
        local_4 = 0xffffffff;
      }
      DAT_0153cf80 = &DAT_0153cf70;
    }
    puVar1 = DAT_0153cf80;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"stopping bandwidth test");
  }
  *(undefined1 *)(in_ECX + 0xef0) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00641860 FUN_00641860

void FUN_00641860(int param_1)

{
  int in_ECX;
  undefined1 local_8c [136];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_8c;
  if ((*(int *)(in_ECX + 0x68) == 7) && (*(char *)(in_ECX + 0xaf8) != '\0')) {
    Netlib::PortAddress::ctor_dtor(in_ECX + 0xadc,param_1 + 8,param_1 + 0x10);
    FUN_0065fc30(local_8c,param_1 + 0x18);
  }
  __security_check_cookie(local_4 ^ (uint)local_8c);
  return;
}



// ===== 006491c0 FUN_006491c0

undefined4 * FUN_006491c0(undefined4 param_1,char param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *in_ECX;
  undefined *puVar9;
  undefined8 uVar10;
  undefined1 auStack_22 [2];
  undefined4 *puStack_20;
  uint uStack_1c;
  int iStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e43562;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = (**(code **)(*in_ECX + 0x24))(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
  iStack_18 = *(int *)(*(int *)(in_ECX[0x38a] + 8) + 0x18c);
  iVar6 = *(int *)(in_ECX[0x38a] + 8) + 0x194;
  puStack_20 = (undefined4 *)0x0;
  uStack_1c = 0;
  if (param_2 == '\0') {
    puStack_20 = (undefined4 *)in_ECX[0x380];
    uStack_1c = FUN_00659a90();
    puVar9 = DAT_0153d31c;
    if (DAT_0153d31c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d31c == (undefined *)0x0) {
        if ((DAT_0153d32c & 2) == 0) {
          DAT_0153d32c = DAT_0153d32c | 2;
          uStack_4 = 1;
          FUN_00633920(1,"pick-best-authority");
          uStack_4 = 0xffffffff;
        }
        DAT_0153d31c = &DAT_0153d310;
      }
      puVar9 = DAT_0153d31c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
      if (*(char *)(puStack_20 + 1) == '\0') {
        (**(code **)*puStack_20)();
      }
      fVar3 = (float)iVar5;
      if (iVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      FUN_006337a0(puVar9,
                   "picking best server with current bandwidth needs=%fkbps, starting with assumption that current server %s is best [score %u]"
                   ,(double)(fVar3 / 1000.0),puStack_20 + 1,uStack_1c);
    }
  }
  else {
    puVar9 = DAT_0153d330;
    if (DAT_0153d330 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d330 == (undefined *)0x0) {
        if ((DAT_0153d32c & 1) == 0) {
          DAT_0153d32c = DAT_0153d32c | 1;
          uStack_4 = 0;
          FUN_00633920(1,"pick-best-authority");
          uStack_4 = 0xffffffff;
        }
        DAT_0153d330 = &DAT_0153d320;
      }
      puVar9 = DAT_0153d330;
// ===== 0064cd70 FUN_0064cd70

int FUN_0064cd70(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar3 = *(int *)(iVar2 + 0x5c);
  iVar2 = iVar2 + 0x68;
  if (iVar3 != iVar2) {
    do {
      piVar1 = (int *)(iVar3 + 0x50);
      iVar3 = *(int *)(iVar3 + 0x54);
      if (param_1 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(param_1 + 0x44);
      }
      if (*(int *)(*piVar1 + 0x50) == *piVar4) {
        return *piVar1;
      }
    } while (iVar3 != iVar2);
  }
  return 0;
}



// ===== 0064dd20 FUN_0064dd20

void FUN_0064dd20(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// ===== 006587a0 FUN_006587a0

void FUN_006587a0(void)

{
  undefined4 in_ECX;
  
  FUN_0065c4d0(in_ECX);
  return;
}



// ===== 00660220 FUN_00660220

void FUN_00660220(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e450be;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar2;
  *(undefined4 *)(in_ECX + 0x4c) = puVar2[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x50) = *param_2;
  iVar3 = 0;
  do {
    FUN_0065ff70(in_ECX,iVar3);
    puVar4 = DAT_0153e124;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  bVar5 = DAT_0153e124 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xd60) = 1;
  if (bVar5) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e124 == (undefined *)0x0) {
      if ((DAT_0153e120 & 1) == 0) {
        DAT_0153e120 = DAT_0153e120 | 1;
        local_4 = 0;
        FUN_00633920(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e124 = &DAT_0153e114;
    }
    puVar4 = DAT_0153e124;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    FUN_006337a0(puVar4,"opened user storage for local user %d",*(undefined4 *)(in_ECX + 0x50));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00660330 FUN_00660330

void FUN_00660330(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e450ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar3 = 3;
  do {
    FUN_00660110(uVar1);
    puVar2 = DAT_0153e138;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  bVar4 = DAT_0153e138 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xd60) = 0;
  if (bVar4) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e138 == (undefined *)0x0) {
      if ((DAT_0153e134 & 1) == 0) {
        DAT_0153e134 = DAT_0153e134 | 1;
        local_4 = iVar3;
        FUN_00633920(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e138 = &DAT_0153e128;
    }
    puVar2 = DAT_0153e138;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"closed user storage for local user %d",*(undefined4 *)(in_ECX + 0x50));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00673460 FUN_00673460

void FUN_00673460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00672960(param_1,param_2,param_3);
  return;
}



// ===== 0067be70 FUN_0067be70

void FUN_0067be70(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x60),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0067ded0 FUN_0067ded0

void FUN_0067ded0(void)

{
  int in_ECX;
  
  FUN_0067c610(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0067e320 FUN_0067e320

void FUN_0067e320(void)

{
  FUN_0067afc0();
  return;
}



// ===== 00680ca0 FUN_00680ca0

void FUN_00680ca0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0063d940(param_1);
  __RTDynamicCast(uVar1,0,&Netlib::User::RTTI_Type_Descriptor,
                  &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
  return;
}



// ===== 006860d0 FUN_006860d0

void FUN_006860d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x50);
  while (iVar3 != in_ECX + 0x58) {
    iVar1 = *(int *)(iVar3 + 0x54);
    iVar2 = *(int *)(iVar3 + 0x50);
    *(int *)(iVar1 + 0x50) = iVar2;
    *(int *)(iVar2 + 0x54) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 0068c200 FUN_0068c200

void FUN_0068c200(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0xa0 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0xa0;
  }
  FUN_0068b430(param_2,1,param_3);
  *param_1 = iVar3 * 0xa0 + *(int *)(in_ECX + 4);
  return;
}



// ===== 00690490 FUN_00690490

void FUN_00690490(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cfc0(in_ECX + 0x10);
    return;
  }
  FUN_0063cfa0(in_ECX + 0x10);
  return;
}



// ===== 00692ff0 FUN_00692ff0

void FUN_00692ff0(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x68) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x68) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 006a5050 FUN_006a5050

undefined4 FUN_006a5050(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006b4010 FUN_006b4010

undefined4 FUN_006b4010(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006b83b0 FUN_006b83b0

undefined4 FUN_006b83b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(400,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = PixelStorm::TracerInstance::ctor_dtor(DAT_01941a68);
  return uVar2;
}



// ===== 006d5450 FUN_006d5450

void FUN_006d5450(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942170);
  PixelStorm::Renderer::vf01(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x8a) = 0;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xa1,1);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xa2,1);
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x90) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 0x94) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x98) = uVar1;
        if (*(int *)(param_3 + 0xc) < 1) {
          uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
          *(undefined4 *)(in_ECX + 0x9c) = uVar1;
        }
      }
    }
  }
  return;
}



// ===== 006da9b0 FUN_006da9b0

void FUN_006da9b0(void)

{
  if (DAT_0194218c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194218c)(1);
  }
  DAT_0194218c = (undefined4 *)0x0;
  return;
}



// ===== 006dc670 FUN_006dc670

void FUN_006dc670(void)

{
  if (DAT_0194219c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194219c)(1);
  }
  DAT_0194219c = (undefined4 *)0x0;
  return;
}



// ===== 006f7490 FUN_006f7490

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f7490(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  *(undefined4 *)(in_ECX + 0x30) = param_2;
  *(undefined1 *)(in_ECX + 0x34) = param_3;
  FUN_006f71c0();
  FUN_006f5970(0);
  if (*(char *)(in_ECX + 0x40) != '\0') {
    *(bool *)(in_ECX + 0x36) = DAT_01279888 < 1;
  }
  if (*(char *)(in_ECX + 0x41) != '\0') {
    *(bool *)(in_ECX + 0x37) = DAT_01279880._4_4_ < 1;
  }
  if (*(char *)(in_ECX + 0x42) != '\0') {
    *(bool *)(in_ECX + 0x38) = DAT_0127988c == 0;
  }
  if ((*(char *)(in_ECX + 0x43) != '\0') || (*(char *)(in_ECX + 0x42) != '\0')) {
    if ((DAT_01279890 == '\0') && (*(char *)(in_ECX + 0x38) != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)(in_ECX + 0x39) = uVar4;
  }
  *(undefined1 *)(in_ECX + 0x40) = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  *(undefined1 *)(in_ECX + 0x42) = 0;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  _DAT_01279864 = (uint)(*(char *)(in_ECX + 0x36) == '\0');
  DAT_01279860 = (uint)(*(char *)(in_ECX + 0x37) == '\0');
  _DAT_01279868 = (uint)(*(char *)(in_ECX + 0x38) == '\0');
  if ((*(char *)(in_ECX + 0x39) == '\0') || (*(char *)(in_ECX + 0x38) == '\0')) {
    DAT_0127986c = 1;
    bVar1 = 1;
  }
  else {
    DAT_0127986c = 0;
    bVar1 = 0;
  }
  DAT_0110128c = _DAT_01279868;
  DAT_01101278 = (-(uint)bVar1 & 0xfffffff8) + 8;
  fVar2 = (float)*(int *)(in_ECX + 0x2c);
  if (*(int *)(in_ECX + 0x2c) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)*(int *)(in_ECX + 0x30);
  if (*(int *)(in_ECX + 0x30) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_0193da74 = *(undefined4 *)(in_ECX + 0x3c);
  if (1.5 < fVar2 / fVar3) {
    DAT_010fcebf = 1;
    if ((0.1 < ABS(fVar2 / fVar3 - 1.7777778)) ||
       (DAT_0193da71 = 1, *(char *)(in_ECX + 0x35) == '\0')) {
      DAT_0193da71 = 0;
    }
    return;
  }
  DAT_010fcebf = 0;
  DAT_0193da71 = 0;
  return;
}



// ===== 007045b0 FUN_007045b0

void FUN_007045b0(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_18;
  int local_14;
  
  uVar5 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0xd0)) {
    local_14 = 0;
  }
  iVar10 = 0;
  if (0 < *(int *)(local_14 + 0x10)) {
    local_18 = 0;
    do {
      iVar11 = *(int *)(local_14 + 0xc) + local_18;
      iVar9 = 0;
      if (0 < *(int *)(iVar11 + 0x14)) {
        do {
          iVar3 = *(int *)(iVar11 + 0x10);
          cVar4 = FUN_00466dc0();
          if (cVar4 == '\0') {
            puVar6 = *(ushort **)(iVar3 + iVar9 * 4);
            puVar7 = *(ushort **)(param_1 + 0x4c0);
            if (puVar6 != (ushort *)0x0) {
              if (puVar7 == (ushort *)0x0) goto LAB_00704694;
              do {
                uVar2 = *puVar6;
                bVar12 = uVar2 < *puVar7;
                if (uVar2 != *puVar7) {
LAB_00704686:
                  puVar7 = (ushort *)((1 - (uint)bVar12) - (uint)(bVar12 != 0));
                  goto LAB_00704692;
                }
                if (uVar2 == 0) break;
                uVar2 = puVar6[1];
                bVar12 = uVar2 < puVar7[1];
                if (uVar2 != puVar7[1]) goto LAB_00704686;
                puVar6 = puVar6 + 2;
                puVar7 = puVar7 + 2;
              } while (uVar2 != 0);
              puVar7 = (ushort *)0x0;
            }
LAB_00704692:
            if (puVar7 == (ushort *)0x0) {
              puVar1 = (uint *)(*(int *)(in_ECX + 0xe4) + iVar10 * 4);
              uVar5 = *puVar1 & 0xffff;
              uVar8 = (&DAT_011e8cf0)[uVar5 * 2];
              if ((&DAT_011e8cf4)[uVar5 * 2] != *puVar1) {
                uVar8 = 0;
              }
              FUN_0054ee30(iVar10,iVar9,uVar8);
              break;
            }
          }
LAB_00704694:
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar11 + 0x14));
      }
      local_18 = local_18 + 0x40;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(local_14 + 0x10));
  }
  return;
}

// ===== 00711c20 FUN_00711c20

undefined1 FUN_00711c20(void)

{
  undefined1 uVar1;
  
  if ((DAT_01942c0c == '\0') && (DAT_0194352c != 0)) {
    uVar1 = FUN_00734c50();
    return uVar1;
  }
  return 0;
}



// ===== 00716570 FUN_00716570

void FUN_00716570(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x150 + iVar1 == iVar1))
  {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x150;
  }
  FUN_00716220(param_2,1,param_3);
  *param_1 = iVar3 * 0x150 + *(int *)(in_ECX + 4);
  return;
}



// ===== 00724670 FUN_00724670

void FUN_00724670(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 00737f60 FUN_00737f60

void FUN_00737f60(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  iVar4 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
  *in_ECX = iVar4;
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar3 = *in_ECX;
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(iVar2 + iVar4 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = *(undefined4 *)(iVar2 + 4 + iVar4 * 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  return;
}



// ===== 00740c80 FUN_00740c80

int * FUN_00740c80(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int *local_4;
  
  local_4 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&local_4,4);
  (**(code **)(*param_1 + 0x10))(param_2[1] << 4);
  iVar2 = 0;
  if (0 < unaff_EDI) {
    iVar3 = 0;
    while( true ) {
      iVar1 = *param_2;
      (**(code **)(*param_1 + 0x1c))(iVar1 + iVar3,8);
      FUN_004904b0(param_1,iVar1 + iVar3 + 8);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
      if (unaff_EDI <= iVar2) break;
      param_2 = local_4;
    }
  }
  return param_1;
}



// ===== 00746710 FUN_00746710

void FUN_00746710(void)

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



// ===== 00753490 FUN_00753490

void FUN_00753490(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  uVar1 = DAT_01277b0c;
  if (*param_2 == 0) {
    iVar4 = *(int *)(in_ECX + 0x94);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0x98) - iVar4 >> 3 != 0)) {
      if (iVar4 == 0) {
        iVar4 = 0;
        iVar2 = FUN_00487f60();
        iVar3 = *(int *)(in_ECX + 0x94);
      }
      else {
        iVar4 = *(int *)(in_ECX + 0x98) - iVar4 >> 3;
        iVar2 = FUN_00487f60();
        iVar3 = *(int *)(in_ECX + 0x94);
      }
LAB_0075352e:
      uVar1 = *(undefined4 *)(iVar3 + (iVar2 % iVar4) * 8);
      param_1[1] = *(undefined4 *)(iVar3 + 4 + (iVar2 % iVar4) * 8);
      *param_1 = uVar1;
      return;
    }
  }
  else {
    iVar4 = *(int *)(in_ECX + 0xa4);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0xa8) - iVar4 >> 3 != 0)) {
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 0xa8) - iVar4 >> 3;
      }
      iVar2 = FUN_00487f60();
      iVar3 = *(int *)(in_ECX + 0xa4);
      goto LAB_0075352e;
    }
  }
  *param_1 = DAT_01277b08;
  param_1[1] = uVar1;
  return;
}



// ===== 00778b90 FUN_00778b90

void FUN_00778b90(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00787510 FUN_00787510

void FUN_00787510(undefined1 param_1,char param_2,int param_3,undefined8 param_4,undefined2 param_5,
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
        FUN_00466680(*(int *)(in_ECX + 0x68) + -4,DAT_011e86d8);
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
      FUN_00466680((LONG *)(param_3 + -4),DAT_011e86d8);
    }
  }
  return;
}



// ===== 007899e0 FUN_007899e0

void FUN_007899e0(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,undefined4 param_4,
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
  FUN_0049b540(param_5);
  if (param_6 == 0) {
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x94) = *(undefined4 *)(param_6 + 0x468);
  return;
}



// ===== 0078aef0 FUN_0078aef0

undefined4 FUN_0078aef0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0078aed0(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0078c120 FUN_0078c120

int FUN_0078c120(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x88) + param_1 * 4;
}



// ===== 0078f1a0 FUN_0078f1a0

void FUN_0078f1a0(uint *param_1,uint *param_2)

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



// ===== 00790a40 FUN_00790a40

undefined4 FUN_00790a40(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790ed0 FUN_00790ed0

undefined4 * FUN_00790ed0(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_0078b710();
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
      FUN_0078c530();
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
  puVar5 = (undefined4 *)FUN_007907a0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 00791c70 FUN_00791c70

void FUN_00791c70(int param_1,int param_2,undefined4 param_3)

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
      FUN_00790610(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 0079fc70 FUN_0079fc70

void FUN_0079fc70(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007b0c60 FUN_007b0c60

void FUN_007b0c60(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<float>::ctor_dtor();
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// ===== 007b51f0 FUN_007b51f0

void FUN_007b51f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007d0a20 FUN_007d0a20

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



// ===== 007d9830 FUN_007d9830

void FUN_007d9830(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  int *in_ECX;
  float10 fVar8;
  float fVar9;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  undefined8 uStack_70;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_78 = (float)in_ECX[0x354];
  in_ECX[0x235] = (int)((float)in_ECX[0x235] - param_2);
  iVar1 = *(int *)(param_1 + 8);
  if (((char)in_ECX[0x234] != '\0') && (cVar3 = FUN_007d1300(&local_78), cVar3 == '\0')) {
    FUN_007d9270(iVar1,0);
  }
  FUN_007d61e0(param_2);
  FUN_007d3de0(param_2);
  cVar3 = FUN_008dc7e0(iVar1);
  if (cVar3 == '\0') {
    FUN_007d1660(iVar1);
  }
  else if (0.05 < (float)in_ECX[0x261]) {
    FUN_007d8150();
  }
  if ((char)in_ECX[0x33f] != '\0') {
    in_ECX[0x233] = 0;
  }
  uVar4 = FUN_007d88a0();
  *(undefined1 *)(in_ECX + 0x23a) = uVar4;
  uVar4 = FUN_007d91f0();
  *(undefined1 *)(in_ECX + 0x231) = uVar4;
  if ((float)in_ECX[0x261] <= 0.05) {
    *(undefined1 *)((int)in_ECX + 0x342) = 1;
  }
  else {
    *(undefined1 *)((int)in_ECX + 0x342) = 0;
  }
  FUN_007d3160(iVar1,param_2);
  iVar2 = DAT_01279074;
  cVar3 = FUN_007afa30();
  if ((cVar3 != '\0') || (*(char *)(iVar2 + 0x10d) != '\0')) {
    *(undefined1 *)((int)in_ECX + 0x339) = 0;
  }
  if ((char)in_ECX[0xa8] == '\0') {
    local_78 = (float)(~in_ECX[0xac] & in_ECX[0xa7] | ~in_ECX[0xa7] & in_ECX[0xac]);
  }
  else {
    Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&local_78);
  }
  cVar3 = FUN_008dc880(iVar1);
  if (((cVar3 == '\0') || (fVar9 = *(float *)(iVar1 + 0x6c0), fVar9 == 0.0)) ||
     (0.05 < (float)in_ECX[0x261])) goto LAB_007d9bf5;
  if (fVar9 <= 0.0) {
    if ((*(char *)(iVar1 + 0x9ca) == '\0') ||
       ((*(char *)((int)in_ECX + 0x905) == '\0' && ((char)in_ECX[0x2ee] == '\0')))) {
      fStack_74 = (-0.0 - fVar9) * param_2;
      FUN_008eb190();
// ===== 007dd740 FUN_007dd740

int * FUN_007dd740(int *param_1,int *param_2)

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



// ===== 007ef560 FUN_007ef560

void FUN_007ef560(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_007ef560(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 00814ae0 FUN_00814ae0

void FUN_00814ae0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_8c [4];
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5bab8;
  local_1c = ExceptionList;
  uStack_a4 = DAT_01106d90 ^ (uint)(auStack_8c + -0x14);
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar1 = piVar6[0x76];
  uVar3 = *(uint *)(in_ECX + 0x48) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_80 = (double)CONCAT44((&DAT_011e8cf4)[uVar3 * 2],piVar2);
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x48)) && (piVar2 != (int *)0x0)) {
    puStack_a8 = local_50;
    puStack_ac = (undefined1 *)0x814baa;
    iVar4 = (**(code **)(*piVar2 + 0x8c))();
    uStack_78 = *(undefined4 *)(iVar4 + 0x24);
    uStack_74 = *(undefined4 *)(iVar4 + 0x28);
    uStack_70 = *(undefined4 *)(iVar4 + 0x2c);
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    puStack_18 = (undefined1 *)0x0;
    puStack_ac = auStack_6c;
    (**(code **)(*piVar6 + 0x26c))();
    (**(code **)(*piVar6 + 0x1cc))();
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar5 = (**(code **)(*piVar6 + 0x210))(auStack_8c,&uStack_70,0x40000000,0,0,0);
    uVar9 = 6;
    puVar8 = &uStack_74;
    iVar4 = (int)puStack_88 + 0x24;
    FUN_005bdcd0(iVar4,puVar8,6,uVar5);
    FUN_005f0140(iVar4,puVar8,uVar9,uVar5,uVar10,uVar11,uVar12);
    puStack_ac = *(undefined1 **)(iVar1 + 0x2a8);
    puStack_88 = (undefined1 *)&puStack_ac;
    puStack_a8 = *(undefined1 **)(iVar1 + 0x2ac);
    fVar7 = (float10)FUN_00778540();
// ===== 0082ae30 FUN_0082ae30

void FUN_0082ae30(void)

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



// ===== 00837da0 FUN_00837da0

void FUN_00837da0(void)

{
  return;
}



// ===== 00845010 FUN_00845010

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



// ===== 0084f420 FUN_0084f420

void FUN_0084f420(void)

{
  if (DAT_01959734 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959734)(1);
  }
  DAT_01959734 = (undefined4 *)0x0;
  return;
}



// ===== 008559d0 FUN_008559d0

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



// ===== 00855bc0 FUN_00855bc0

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



// ===== 00857300 FUN_00857300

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



// ===== 0085a380 FUN_0085a380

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



// ===== 00866370 FUN_00866370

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



// ===== 0087b520 FUN_0087b520

void FUN_0087b520(void)

{
  int in_ECX;
  
  FUN_0087a520();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0087b5b0 FUN_0087b5b0

void FUN_0087b5b0(void)

{
  int in_ECX;
  
  FUN_0087a580();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0087cd20 FUN_0087cd20

void FUN_0087cd20(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    FUN_004ea990();
    return;
  }
  FUN_004ea990();
  return;
}



// ===== 00881a80 FUN_00881a80

void FUN_00881a80(void)

{
  if (DAT_01959d08 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d08)(1);
  }
  DAT_01959d08 = (undefined4 *)0x0;
  return;
}



// ===== 00882d00 FUN_00882d00

void FUN_00882d00(int param_1)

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



// ===== 00884130 FUN_00884130

void FUN_00884130(void)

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



// ===== 00891ab0 FUN_00891ab0

bool FUN_00891ab0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_00862f00();
    iVar3 = w_Ordinal_5020();
    return iVar2 == iVar3;
  }
  return false;
}



// ===== 00891da0 FUN_00891da0

void FUN_00891da0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    FUN_00891ca0((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00891ca0(0);
  return;
}



// ===== 00895eb0 FUN_00895eb0

void FUN_00895eb0(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  code *pcVar16;
  undefined4 uVar17;
  undefined1 auStack_82 [2];
  int local_80;
  int local_78;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  int *local_68;
  int local_64;
  undefined1 local_60 [8];
  undefined1 local_58 [4];
  undefined1 auStack_54 [4];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61f63;
  local_1c = ExceptionList;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_80 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_80 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_64 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_64 != *(int *)(in_ECX + 0x44c)) {
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_1c;
  local_68 = piVar1;
  iVar3 = FUN_006fd750(DAT_01106d90 ^ (uint)(auStack_82 + -0xe));
  if (*(int *)(local_80 + 0x438) == 4) {
    FUN_00467320(&DAT_00f0d35c);
    uVar6 = *(undefined4 *)(iVar3 + 0x338);
    uVar17 = 0;
    piVar5 = &local_78;
    uVar15 = 0;
    uVar14 = 0x13;
    uVar12 = 0;
    uVar11 = 0xffffffff;
    uVar10 = 0xffffffff;
    uVar9 = 0;
    uVar7 = 0x11;
    local_14 = 0;
    piVar8 = piVar1;
    FUN_008a3160(0x11,piVar1,0,0xffffffff,uVar6,0xffffffff,0,0x13,0,piVar5,0);
    FUN_008ab490(uVar7,piVar8,uVar9,uVar10,uVar6,uVar11,uVar12,uVar14,uVar15,piVar5,uVar17);
    local_14 = 0xffffffff;
    if ((local_78 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_78 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_78 + -4,DAT_011e86d8);
    }
  }
// ===== 0089aff0 FUN_0089aff0

void FUN_0089aff0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_0089aff0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 0089fcb0 FUN_0089fcb0

void FUN_0089fcb0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x20) {
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -8;
  }
  return;
}



// ===== 008b0050 FUN_008b0050

void FUN_008b0050(int param_1)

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



// ===== 008b13b0 FUN_008b13b0

void FUN_008b13b0(void)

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



// ===== 008b9ea0 FUN_008b9ea0

void FUN_008b9ea0(int param_1,int *param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  int *piVar3;
  int in_ECX;
  
  if ((param_1 == 4) || (param_1 == 5)) {
    param_1 = 2;
  }
  puVar2 = (uint *)(**(code **)(*param_2 + 0x154))();
  if ((*(int *)(in_ECX + 0x9c) != 0) &&
     (*puVar2 < (uint)(*(int *)(in_ECX + 0xa0) - *(int *)(in_ECX + 0x9c) >> 4))) {
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    piVar3 = (int *)(**(code **)(*param_2 + 0x154))();
    *(undefined8 *)(param_1 * 0x10 + *(int *)(*piVar3 * 0x10 + 4 + *(int *)(in_ECX + 0x9c))) = uVar1
    ;
    piVar3 = (int *)(**(code **)(*param_2 + 0x154))();
    *(int *)(*(int *)(*piVar3 * 0x10 + 4 + *(int *)(in_ECX + 0x9c)) + 8 + param_1 * 0x10) =
         param_2[1];
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    piVar3 = (int *)(**(code **)(*param_2 + 0x154))();
    *(undefined8 *)(*(int *)(in_ECX + 0x8c) + *piVar3 * 8) = uVar1;
  }
  return;
}



// ===== 008ba660 FUN_008ba660

void FUN_008ba660(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_1 + 0xf90)) && (piVar1 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
     (((cVar2 = FUN_007821d0(*(undefined4 *)(in_ECX + 0x50)), cVar2 == '\0' &&
       (cVar2 = (**(code **)(*piVar1 + 0x4c))(), cVar2 != '\0')) &&
      (iVar4 = FUN_00441f30(), iVar4 != 0)))) {
    FUN_0078e260(6);
    FUN_00902940();
  }
  return;
}



// ===== 008bf540 FUN_008bf540

void FUN_008bf540(void)

{
  if (DAT_01959e54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e54)(1);
  }
  DAT_01959e54 = (undefined4 *)0x0;
  return;
}



// ===== 008c13d0 FUN_008c13d0

uint FUN_008c13d0(int param_1)

{
  uint uVar1;
  int in_ECX;
  bool bVar2;
  
  uVar1 = 0;
  if ((*(int *)(in_ECX + 100) == 0) ||
     ((uVar1 = *(uint *)(*(int *)(in_ECX + 100) + 0x34), uVar1 != 0x13 && (uVar1 != 0x17)))) {
    return uVar1 & 0xffffff00;
  }
  if (param_1 != 0) {
    bVar2 = uVar1 == 0x17;
    uVar1 = CONCAT31((int3)(uVar1 >> 8),bVar2);
    *(bool *)param_1 = bVar2;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// ===== 008c99d0 FUN_008c99d0

void FUN_008c99d0(int param_1)

{
  int in_ECX;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    local_48 = *(float *)(param_1 + 0x24) - 2.0;
    local_3c = *(float *)(param_1 + 0x24) + 2.0;
    local_44 = *(float *)(param_1 + 0x28) - 4.0;
    local_38 = *(float *)(param_1 + 0x28) + 4.0;
    local_40 = *(float *)(param_1 + 0x2c) - 2.0;
    local_34 = *(float *)(param_1 + 0x2c) + 2.0;
    FUN_0060a070(local_30,&local_48);
    FUN_00ac0ad0(local_30);
  }
  return;
}



// ===== 008df2e0 FUN_008df2e0

void FUN_008df2e0(void)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 unaff_retaddr;
  
  iVar2 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar2 = 0;
  }
  iVar3 = (&DAT_011e8cf0)[(in_ECX[0x8e] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x8e] & 0xffffU) * 2] != in_ECX[0x8e]) {
    iVar3 = 0;
  }
  if ((((in_ECX[0x8f] != 0) && (iVar3 != 0)) &&
      ((*(char *)(iVar2 + 0x8d) == '\0' ||
       (fVar4 = (float10)FUN_008dc580(), (float10)*(float *)(iVar2 + 0xa4) < fVar4)))) &&
     (((cVar1 = (**(code **)(*in_ECX + 0xbc))(iVar2), cVar1 == '\0' &&
       (cVar1 = FUN_008c1560(), cVar1 == '\0')) && (*(int *)(iVar3 + 0x60) != 0)))) {
    FUN_008c8010(unaff_retaddr);
  }
  return;
}



// ===== 008e3010 FUN_008e3010

void FUN_008e3010(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  *(undefined1 *)(in_ECX + 0x344) = 0;
  iVar2 = *(int *)(param_1 + 8);
  if ((*(char *)(iVar2 + 0x8d) != '\0') &&
     (fVar3 = (float10)FUN_008dc580(), fVar3 <= (float10)*(float *)(iVar2 + 0xa4))) {
    return;
  }
  if (*(char *)(in_ECX + 0x342) != '\0') {
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    if (iVar2 != 0) {
      do {
        FUN_00480d20();
        cVar1 = FUN_00882c30();
        if ((cVar1 != '\0') &&
           (hkAllCdBodyPairCollector::ctor_dtor(*(undefined4 *)(param_1 + 0x10),in_ECX),
           *(char *)(iVar2 + 0x28) != '\0')) {
          *(undefined1 *)(in_ECX + 0x344) = 1;
        }
        iVar2 = FUN_00480de0();
      } while (iVar2 != 0);
    }
  }
  iVar2 = FUN_008db960();
  if (iVar2 != 0) {
    hkAllCdBodyPairCollector::ctor_dtor(*(undefined4 *)(param_1 + 0x10),in_ECX);
  }
  return;
}



// ===== 008eb390 FUN_008eb390

void FUN_008eb390(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008fbae0 FUN_008fbae0

void FUN_008fbae0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined1 auStack_54 [8];
  undefined1 local_4c [72];
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_5c = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_5c == *(int *)(in_ECX + 0x11c)) && (piVar1 != (int *)0x0)) {
    local_60 = *DAT_0127905c;
    uVar3 = (**(code **)(*piVar1 + 300))(local_58,local_4c,0);
    (**(code **)(local_60 + 0x110))(in_ECX + 0x128,uVar3);
    FUN_004f11a0(&local_60);
    FUN_004f1a50(piVar1);
    (**(code **)(*piVar1 + 0x94))(auStack_54,0);
  }
  return;
}



// ===== 008fdfd0 FUN_008fdfd0

void FUN_008fdfd0(void)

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



// ===== 009187c0 FUN_009187c0

void FUN_009187c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 00919b90 FUN_00919b90

undefined4 FUN_00919b90(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_009197c0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 0091a930 FUN_0091a930

void FUN_0091a930(void)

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



// ===== 00954fe0 FUN_00954fe0

void FUN_00954fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009538c0(param_1,param_2,param_3);
  return;
}



// ===== 00967180 FUN_00967180

void FUN_00967180(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  
  uVar4 = *(uint *)(param_1 + 0x768) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(param_1 + 0x768)) && (iVar6 != 0)) {
    if (*(int *)(iVar6 + 0x10) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 2;
    }
    if (uVar4 <= *(byte *)(in_ECX + 0x49c)) {
      return;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x10) + (uint)*(byte *)(in_ECX + 0x49c) * 4);
    iVar8 = 0;
    pfVar5 = (float *)(in_ECX + 0x4a4);
    do {
      fVar2 = *(float *)(iVar6 + iVar8 * 4);
      if (0.0001 < ABS(*(float *)(in_ECX + 0x4a0))) {
        *pfVar5 = fVar2 * *(float *)(in_ECX + 0x4a0) + (1.0 - *(float *)(in_ECX + 0x4a0)) * *pfVar5;
      }
      else {
        fVar3 = *pfVar5;
        if (fVar2 <= fVar3) {
          if (fVar2 < fVar3) {
            fVar3 = fVar3 - *(float *)(param_1 + 0x76c) * param_2;
            *pfVar5 = fVar3;
            fVar2 = *(float *)(iVar6 + iVar8 * 4);
            if (fVar3 < fVar2) {
              *pfVar5 = fVar2;
            }
          }
        }
        else {
          fVar3 = *(float *)(param_1 + 0x76c) * param_2 + fVar3;
          *pfVar5 = fVar3;
          fVar2 = *(float *)(iVar6 + iVar8 * 4);
          if (fVar2 < fVar3) {
            *pfVar5 = fVar2;
          }
        }
      }
      iVar8 = iVar8 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar8 < 8);
    uVar4 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
    iVar6 = (&DAT_011e8cf0)[uVar4 * 2];
    if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x3a4)) {
      iVar6 = 0;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x238) + *(int *)(in_ECX + 0x3a8) * 4);
    if (*(int *)(iVar6 + 0x204) < 8) {
      iVar8 = std::bad_alloc::ctor_dtor(0x20,&DAT_011e86e0);
      if (*(int *)(iVar6 + 0x200) != 0) {
        iVar7 = *(int *)(iVar6 + 0x204);
        if (iVar7 < 9) {
          if (iVar7 == 0) goto LAB_009673e2;
        }
        else {
          iVar7 = 8;
        }
        do {
          iVar1 = iVar7 * 4;
          iVar7 = iVar7 + -1;
          *(undefined4 *)(iVar8 + iVar7 * 4) = *(undefined4 *)(*(int *)(iVar6 + 0x200) + -4 + iVar1)
          ;
        } while (iVar7 != 0);
// ===== 009750f0 FUN_009750f0

void FUN_009750f0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00974d80(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00978f70 FUN_00978f70

void FUN_00978f70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = *param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_1[1];
  *(undefined4 *)(in_ECX + 0x14) = param_1[2];
  *(undefined4 *)(in_ECX + 0x18) = *param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x20) = param_1[2];
  *(undefined4 *)(in_ECX + 0x24) = *param_2;
  *(undefined4 *)(in_ECX + 0x28) = param_2[1];
  *(undefined4 *)(in_ECX + 0x2c) = param_2[2];
  *(undefined4 *)(in_ECX + 8) = param_3;
  FUN_004b4cc0(param_4,0,0x3f800000,0,0x3f800000,0,0);
  *in_ECX = 1;
  return;
}



// ===== 009860e0 FUN_009860e0

void FUN_009860e0(HANDLE param_1,uint *param_2)

{
  char cVar1;
  BOOL BVar2;
  int in_ECX;
  DWORD local_408;
  undefined1 local_404 [1024];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_408;
  if (*param_2 != 0) {
    while (((*(char *)(in_ECX + 0xaf) != '\0' && (*(char *)(in_ECX + 0xb5) == '\0')) &&
           (*(char *)(in_ECX + 0xb2) == '\0'))) {
      local_408 = 0x400;
      if (*param_2 < 0x400) {
        local_408 = *param_2;
      }
      BVar2 = ReadFile(param_1,local_404,0x400,&local_408,(LPOVERLAPPED)0x0);
      if (((BVar2 == 0) || (cVar1 = FUN_00985970(local_404,local_408), cVar1 == '\0')) ||
         (*param_2 = *param_2 - local_408, *param_2 == 0)) break;
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_408);
  return;
}



// ===== 009873f0 FUN_009873f0

void FUN_009873f0(uint param_1)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(in_ECX + 8);
  uVar6 = param_1;
  if (0xfffffff - uVar2 < param_1) {
    uVar9 = std::length_error::ctor_dtor();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= 0xfffffff - uVar5)) {
    uVar6 = uVar5;
    param_1 = uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xc) >> 2;
  _Dst = (undefined4 *)std::bad_alloc::ctor_dtor(uVar2 + uVar6,0);
  iVar4 = uVar5 * 4;
  pvVar1 = (void *)(*(int *)(in_ECX + 4) + iVar4);
  iVar3 = (*(int *)(in_ECX + 8) * 4 - (int)pvVar1) + *(int *)(in_ECX + 4) >> 2;
  puVar8 = _Dst + uVar5 + iVar3;
  if (iVar3 != 0) {
    memmove_s(_Dst + uVar5,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_1 < uVar5) {
    iVar3 = (int)(param_1 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      memmove_s(puVar8,_DstSize,*(void **)(in_ECX + 4),_DstSize);
    }
    pvVar1 = (void *)(param_1 * 4 + *(int *)(in_ECX + 4));
    iVar4 = (*(int *)(in_ECX + 4) - (int)pvVar1) + iVar4 >> 2;
    puVar8 = _Dst + iVar4;
    if (iVar4 != 0) {
      memmove_s(_Dst,iVar4 * 4,pvVar1,iVar4 * 4);
    }
    if (param_1 == 0) goto LAB_00987528;
    uVar5 = param_1;
  }
  else {
    iVar4 = iVar4 >> 2;
    puVar7 = puVar8 + iVar4;
    if (iVar4 != 0) {
      memmove_s(puVar8,iVar4 * 4,*(void **)(in_ECX + 4),iVar4 * 4);
    }
    iVar4 = param_1 - uVar5;
    if (iVar4 != 0) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (uVar5 == 0) goto LAB_00987528;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_00987528:
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
// ===== 009911b0 FUN_009911b0

undefined4 FUN_009911b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  
  if (param_1 != 0) {
    puVar5 = *(undefined4 **)(in_ECX + 0x38);
    puVar4 = (undefined4 *)0x0;
    while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
      iVar1 = puVar3[2];
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar1 == param_1) {
        iVar7 = 0;
        if (*(int *)(iVar2 + 0x14) == 0x5011) {
          iVar7 = *(int *)(iVar2 + 0xa8) + -1;
          *(undefined4 *)(iVar2 + 0xa8) = 0;
        }
        FUN_009908a0(*(undefined4 *)(iVar2 + 0x10),iVar1,iVar7);
        if (puVar3 == *(undefined4 **)(in_ECX + 0x38)) {
          *(undefined4 *)(in_ECX + 0x38) = *puVar3;
        }
        else {
          *puVar4 = *puVar3;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x3c)) {
          *(undefined4 **)(in_ECX + 0x3c) = puVar4;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x40);
        *(undefined4 **)(in_ECX + 0x40) = puVar3;
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
        return 1;
      }
      puVar4 = puVar3;
      puVar5 = (undefined4 *)*puVar3;
    }
    piVar6 = *(int **)(in_ECX + 0x58);
    if (piVar6 != (int *)0x0) {
      while( true ) {
        iVar1 = piVar6[2];
        if (iVar1 == param_1) break;
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return 1;
        }
      }
      if (*(int *)(*(int *)(iVar1 + 8) + 0x14) == 0x5011) {
        *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + *(int *)(*(int *)(iVar1 + 8) + 0xa8);
        return 1;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    }
  }
  return 1;
}



// ===== 00992180 FUN_00992180

undefined4 FUN_00992180(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = *(int *)(puVar1[2] + 8);
    if ((((param_1 == 0) || (*(int *)(puVar1[2] + 0x34) == param_1)) &&
        (cVar3 = FUN_00991060(iVar2,param_2), cVar3 == '\0')) && (*(int *)(iVar2 + 0x14) == 0x5011))
    {
      FUN_009a8980();
    }
  }
  return 1;
}



// ===== 00995190 FUN_00995190

undefined4 * FUN_00995190(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009951bc:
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
      goto LAB_009951bc;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 0099d720 FUN_0099d720

undefined4 FUN_0099d720(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar3 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      piVar3 = piVar3 + 1;
      goto LAB_0099d747;
    }
  }
  piVar3 = (int *)0x0;
LAB_0099d747:
  iVar2 = *piVar3;
  piVar3 = *(int **)(iVar2 + 0x14);
  piVar1 = *(int **)(iVar2 + 0x18);
  if (piVar3 != piVar1) {
    do {
      if (*piVar3 == param_2) break;
      piVar3 = piVar3 + 4;
    } while (piVar3 != piVar1);
    if ((piVar3 != piVar1) && (piVar3 + 1 != (int *)0x0)) {
      piVar3 = (int *)piVar3[1];
      if (*(int **)(iVar2 + 0xc) == piVar3) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      FUN_009aab70();
      (**(code **)(*piVar3 + 8))();
      FUN_0099d0e0(param_2);
      return 1;
    }
  }
  return 0xf;
}



// ===== 0099db30 FUN_0099db30

int * FUN_0099db30(int param_1,int param_2)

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
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_0099cde0(8);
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
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// ===== 0099e830 FUN_0099e830

undefined4 FUN_0099e830(char param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 8);
  if (puVar4 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      puVar1 = (undefined4 *)puVar4[1];
      if ((param_1 == '\0') || (puVar1[10] == 0)) {
        pvVar2 = (void *)puVar1[5];
        if (pvVar2 != (void *)0x0) {
          puVar1[6] = pvVar2;
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
          puVar1[5] = 0;
          puVar1[6] = 0;
          puVar1[4] = 0;
        }
        pvVar2 = (void *)puVar1[0x10];
        if (pvVar2 != (void *)0x0) {
          puVar1[0x11] = pvVar2;
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0xf] = 0;
        }
        FUN_0099e550();
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
        iVar3 = *(int *)(in_ECX + 0xc);
        if (1 < (uint)(iVar3 - *(int *)(in_ECX + 8) >> 3)) {
          *puVar4 = *(undefined4 *)(iVar3 + -8);
          puVar4[1] = *(undefined4 *)(iVar3 + -4);
        }
        *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -8;
      }
      else {
        puVar4 = puVar4 + 2;
      }
    } while (puVar4 != *(undefined4 **)(in_ECX + 0xc));
  }
  return 1;
}



// ===== 0099ee30 FUN_0099ee30

void FUN_0099ee30(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar1 != *(int **)(in_ECX + 0xc)) {
    do {
      if (*(int *)(*piVar1 + 4) == 1) {
        FUN_009bf940(param_1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(in_ECX + 0xc));
  }
  return;
}



// ===== 009a14c0 FUN_009a14c0

undefined4 * FUN_009a14c0(uint param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + (param_1 % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// ===== 009a2070 FUN_009a2070

void FUN_009a2070(float param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  undefined4 *in_ECX;
  uint uVar5;
  float *pfVar6;
  
  pfVar2 = (float *)*in_ECX;
  if ((pfVar2 != (float *)0x0) && (uVar3 = in_ECX[1], uVar3 != 0)) {
    if (uVar3 == 1) {
      param_1 = pfVar2[1];
    }
    else {
      uVar5 = 0;
      if (uVar3 != 0) {
        pfVar6 = pfVar2;
        do {
          fVar1 = *pfVar6;
          if ((!NAN(param_1) && !NAN(fVar1)) && param_1 < fVar1 != (param_1 == fVar1)) {
            param_1 = pfVar2[uVar5 * 3 + 1];
            break;
          }
          if ((uVar5 < uVar3 - 1) && (param_1 < pfVar6[3])) {
            pfVar2 = pfVar2 + uVar5 * 3;
            if (pfVar2[2] == 5.60519e-45) {
              param_1 = (float)FUN_009899f6();
            }
            else if (pfVar2[2] == 1.26117e-44) {
              param_1 = pfVar2[1];
            }
            else {
              fVar1 = (float)(int)pfVar2[4];
              if ((int)pfVar2[4] < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              fVar4 = (float)(int)pfVar2[1];
              if ((int)pfVar2[1] < 0) {
                fVar4 = fVar4 + 4.2949673e+09;
              }
              FUN_009a65f0((param_1 - *pfVar2) / (pfVar2[3] - *pfVar2),fVar4,fVar1,pfVar2[2]);
              param_1 = (float)FUN_009899f6();
            }
            break;
          }
          if (uVar5 == uVar3 - 1) {
            param_1 = pfVar2[uVar5 * 3 + 1];
            break;
          }
          uVar5 = uVar5 + 1;
          pfVar6 = pfVar6 + 3;
        } while (uVar5 < uVar3);
      }
    }
  }
  if (in_ECX[2] == 1) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_009a68f0(fVar1);
    FUN_009899f6();
  }
  else if (in_ECX[2] == 2) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_009a6900(fVar1);
    FUN_009899f6();
    return;
  }
  return;
}


// ===== 009a87f0 FUN_009a87f0

void FUN_009a87f0(int *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
  if (*param_1 != 0) {
    FUN_0099e970(*param_1);
  }
  *(int *)(in_ECX + 0x40) = *param_1;
  *(int *)(in_ECX + 0x44) = param_1[1];
  return;
}



// ===== 009a8db0 FUN_009a8db0

void FUN_009a8db0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a9b10();
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// ===== 009acc80 FUN_009acc80

undefined4 FUN_009acc80(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0x2a] - in_ECX[0x29];
  while (iVar1 >> 3 != 0) {
    (**(code **)(*in_ECX + 0x5c))(*(undefined4 *)in_ECX[0x29]);
    iVar1 = in_ECX[0x2a] - in_ECX[0x29];
  }
  return 1;
}



// ===== 009b4240 FUN_009b4240

undefined4 FUN_009b4240(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 009b5000 FUN_009b5000

void FUN_009b5000(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 6 <= puVar1)) {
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



// ===== 009b5a90 FUN_009b5a90

int * FUN_009b5a90(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b5ab6:
      piVar2 = (int *)FUN_009b5240();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (int *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009b5ab6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b83b0 FUN_009b83b0

int * FUN_009b83b0(int param_1,int param_2)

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
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_009b70b0(8);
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
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// ===== 009bec80 FUN_009bec80

void FUN_009bec80(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int *unaff_EBX;
  
  *in_ECX = &PTR_FUN_00f646a4;
  in_ECX[1] = &PTR_LAB_00f646a0;
  in_ECX[2] = &PTR_FUN_00f64698;
  w_EnterCriticalSection();
  FUN_009bb810();
  FUN_009be600(0);
  if ((in_ECX[0x65] == 0) && (DAT_0195ae30 != 0)) {
    FUN_009902b0(in_ECX);
  }
  if ((in_ECX[0x65] != 0) && ((*(byte *)(in_ECX + 0x2b) & 0x20) == 0)) {
    piVar2 = (int *)FUN_0098ca80(in_ECX[0x65]);
    piVar1 = in_ECX + 0x52;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)FUN_009a8d50(0x5011,0,piVar1);
      if (piVar3 == (int *)0x0) {
        if (*piVar1 != 0) {
          if (*piVar1 != 0) {
            FUN_009a9b10();
          }
          *piVar1 = 0;
        }
      }
      else {
        if (*piVar1 != 0) {
          FUN_009a9b10();
        }
        *piVar1 = 0;
        piVar3[0x2a] = in_ECX[0x34];
        FUN_009a88a0(in_ECX + 0x53);
        (**(code **)(*piVar3 + 0x14))(piVar2[3]);
        iVar4 = FUN_009c7590(0x38,DAT_01106dd8);
        if (iVar4 != 0) {
          iVar4 = FUN_00990310(in_ECX[0x20]);
          if (iVar4 != 0) {
            FUN_009a8a40(in_ECX[0x14],*(byte *)(in_ECX + 0x16) & 1,iVar4);
            FUN_009a8ad0(in_ECX[0x15],*(byte *)(in_ECX + 0x16) >> 1 & 1,iVar4);
            FUN_009a87f0(in_ECX + 0x44);
            if ((*(byte *)(in_ECX + 0x2b) & 0x40) != 0) {
              FUN_009a8900(*(byte *)(in_ECX + 0x67) & 1);
              (**(code **)(*piVar3 + 0x18))(0x400,0,0);
            }
            iVar5 = (int)(in_ECX[0x66] << 0x1c) >> 0x1c;
            if (iVar5 == 2) {
              iVar5 = *piVar3;
              uVar6 = FUN_009a9210(in_ECX[100],0,0);
              (**(code **)(iVar5 + 0x18))(uVar6);
            }
            else if (iVar5 == 3) {
              FUN_009a8940(in_ECX[0x17]);
            }
            *(int **)(iVar4 + 8) = piVar3;
            *(undefined4 *)(iVar4 + 0x18) = in_ECX[0xe];
            *(undefined4 *)(iVar4 + 0x1c) = in_ECX[0xf];
            *(undefined4 *)(iVar4 + 0x20) = in_ECX[0x10];
            *(undefined4 *)(iVar4 + 0x24) = in_ECX[0x11];
            *(undefined4 *)(iVar4 + 0x28) = in_ECX[0x12];
            *(undefined4 *)(iVar4 + 0x2c) = in_ECX[0x13];
            FUN_00990780(iVar4);
            if (((in_ECX[100] != 0) && (in_ECX[0x34] != 0)) && (in_ECX[0x15] == 0)) {
              FUN_009911b0(iVar4);
            }
          }
          piVar2 = unaff_EBX;
        }
        (**(code **)(*piVar3 + 8))();
      }
      if ((*(byte *)(in_ECX + 0x2b) & 8) != 0) {
// ===== 009c09d0 FUN_009c09d0

undefined4
FUN_009c09d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  switch(param_2) {
  case 0:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c0660((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  case 1:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c0720((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  case 2:
    FUN_009a4730(param_1,param_5,param_3);
    iVar1 = FUN_009899f6(param_5,param_6);
    iVar2 = FUN_009899f6();
    FUN_009c06a0(iVar2 - iVar1,param_5,param_6);
    return 1;
  case 3:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c06e0((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  default:
    return 2;
  }
}



// ===== 009c0d80 FUN_009c0d80

undefined4 * FUN_009c0d80(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)FUN_009c7590(0x2c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar2 = &PTR_FUN_00f646d8;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x264);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0x27c + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0x27c + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x2f8) = *(int *)(iVar1 + 0x2f8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// ===== 009c15e0 FUN_009c15e0

undefined1 FUN_009c15e0(void)

{
  undefined1 uVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0;
  }
  uVar1 = FUN_009b3110();
  return uVar1;
}



// ===== 009c15f0 FUN_009c15f0

void FUN_009c15f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX == (int *)0x0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    *(undefined1 *)(param_1 + 3) = 0;
    return;
  }
  (**(code **)(*(int *)*in_ECX + 0xf4))(param_1,0);
  return;
}



// ===== 009c2db0 FUN_009c2db0

void FUN_009c2db0(int *param_1)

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
  (**(code **)(iVar1 + 0x9c))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c4340 FUN_009c4340

void FUN_009c4340(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa8))
            (param_2,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c5f90 FUN_009c5f90

undefined4 FUN_009c5f90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  
  FUN_009a48c0(in_ECX);
  FUN_0099e4c0(in_ECX);
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 == 0) {
    uVar1 = FUN_009a51b0(in_ECX,param_1,0);
    return uVar1;
  }
  if (param_2 == 1) {
    uVar1 = FUN_0099e470(in_ECX,param_1);
    return uVar1;
  }
  return 0x1f;
}



// ===== 009c6750 FUN_009c6750

undefined4 FUN_009c6750(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  fVar1 = (float10)FUN_009c7630(param_1);
  *(float *)(in_ECX + 0x10) = (float)(fVar1 * (float10)0.5);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6ae0 FUN_009c6ae0

void FUN_009c6ae0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = 0x1e;
  puVar2 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  in_ECX[0x1f] = param_1 + 0x1f;
  return;
}



// ===== 009c8fb0 FUN_009c8fb0

void FUN_009c8fb0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce950(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce950(param_2);
    }
  }
  return;
}



// ===== 009cc6b0 FUN_009cc6b0

undefined4 FUN_009cc6b0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX + 0xc);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)(in_ECX + 0x42) = 0;
  *(undefined2 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x49) = 1;
  *(undefined1 *)(in_ECX + 0x4a) = 1;
  *(undefined1 *)(in_ECX + 0x4b) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  FUN_009d2e70(in_ECX + 0xf0);
  FUN_009d2e70(in_ECX + 0x138);
  FUN_009d2930(in_ECX + 0x180);
  *(undefined4 *)(in_ECX + 0x1a8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  *(undefined4 *)(in_ECX + 0x1b4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1c0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  *(undefined4 *)(in_ECX + 0x1cc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  return 1;
}



// ===== 009cedd0 FUN_009cedd0

int FUN_009cedd0(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 unaff_ESI;
  int iVar4;
  bool bVar5;
  undefined4 unaff_retaddr;
  int local_1c [2];
  undefined4 uStack_14;
  int local_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  local_1c[0] = in_ECX + 0xc;
  *(undefined4 *)(in_ECX + 0x70) = param_1;
  FUN_009c15f0(&local_10);
  if (local_10 == *(int *)(in_ECX + 0x60)) {
    return 1;
  }
  bVar5 = local_10 == -2;
  piVar1 = (int *)(in_ECX + 0x48);
  if (*(undefined4 **)(in_ECX + 0x48) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x48))(&PTR_PTR_0110c810);
    for (puVar2 = DAT_01106ddc; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == *(int *)(in_ECX + 0x60)) {
        if (puVar2 != (undefined4 *)0xfffffff0) {
          puVar2[10] = puVar2[10] + -1;
        }
        break;
      }
    }
    if (*(int *)(in_ECX + 0x44) != 0) {
      (*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x44) + 4))(1);
      AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x44));
      *(undefined4 *)(in_ECX + 0x44) = 0;
    }
    *piVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0xffffffff;
  if (*(int *)(in_ECX + 0x74) != 0) {
    AK::SoundEngine::RenderAudio_dup(*(int *)(in_ECX + 0x74));
    w_EnterCriticalSection();
    (**(code **)(**(int **)(in_ECX + 0x74) + 0xc))(&PTR_PTR_0110c810);
    *(undefined4 *)(in_ECX + 0x74) = 0;
    w_LeaveCriticalSection();
  }
  if (local_10 == -1) {
    return 1;
  }
  if (bVar5) {
    FUN_00993e90(param_1,&local_10,&piStack_c);
  }
  iVar3 = FUN_009cb6e0(&PTR_PTR_0110c810,local_10,piVar1);
  if (iVar3 != 1) {
    return iVar3;
  }
  FUN_009ced80(local_10);
  iVar3 = (**(code **)(*piStack_c + 4))(&PTR_PTR_0110c810);
  *(int *)(in_ECX + 0x74) = iVar3;
  if (iVar3 == 0) {
    iVar4 = 2;
  }
  else {
    FUN_009a9b50(48000,(uint)*(byte *)(in_ECX + 0x66),0x20,(uint)*(byte *)(in_ECX + 0x66) * 4,0,1,1)
    ;
    *(undefined4 *)(in_ECX + 0x60) = uStack_14;
    iVar3 = FUN_009c7590(0xc,DAT_01106f94);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009d5270();
    }
    *(int *)(in_ECX + 0x44) = iVar3;
    iVar4 = 2;
// ===== 009cf860 FUN_009cf860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cf860(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float param_11,float param_12,float param_13,float param_14)

{
  ushort uVar1;
  int in_ECX;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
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
  float fVar25;
  float fVar26;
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
  float *local_f8;
  uint local_f4;
  
  fVar43 = param_4 + param_3;
  fVar25 = param_6 + param_5;
  fVar32 = param_8 + param_7;
  fVar37 = param_10 + param_9;
  fVar40 = param_12 + param_11;
  fVar46 = param_14 + param_13;
  _DAT_0195b414 = param_13;
  _DAT_0195b410 = param_13;
  param_4 = param_4 + param_4;
  param_6 = param_6 + param_6;
  param_8 = param_8 + param_8;
  param_10 = param_10 + param_10;
  param_12 = param_12 + param_12;
  uVar1 = *(ushort *)(in_ECX + 4);
  param_14 = param_14 + param_14;
  pfVar2 = param_1 + uVar1;
  pfVar3 = pfVar2 + uVar1;
  pfVar4 = pfVar3 + uVar1;
  pfVar5 = pfVar4 + uVar1;
  local_f8 = pfVar5 + uVar1;
  local_f4 = (uint)(uVar1 >> 2);
// ===== 009cfc20 FUN_009cfc20

void FUN_009cfc20(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  puVar3 = param_1;
  local_14 = *(undefined4 *)*in_ECX;
  fVar1 = (float)param_1[0xe] * 0.7071;
  fVar2 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125 * 0.7071;
  param_1 = (undefined4 *)*param_1;
  local_10 = fVar1;
  local_c = fVar2;
  FUN_009cf5a0(&param_1,&local_14,fVar1,fVar2);
  param_1 = (undefined4 *)*puVar3;
  FUN_009cf5a0(&param_1,&local_14,fVar1,fVar2);
  return;
}



// ===== 009cfe00 FUN_009cfe00

void FUN_009cfe00(int *param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar1 = param_1;
  local_1c = *(int *)*in_ECX;
  local_18 = param_1[0xe];
  local_14 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_10 = param_1[0xf];
  local_8 = (float)param_1[0x11];
  local_c = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  local_4 = ((float)param_1[0xb] - (float)param_1[0x11]) * 0.001953125;
  param_1 = (int *)*param_1;
  FUN_009cf5a0(&param_1,&local_1c,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_1c,local_10,local_c);
  local_8 = local_8 * 0.5;
  local_4 = local_4 * 0.5;
  FUN_009cf6b0(*piVar1,*piVar1 + 0x1000,local_1c + 0x1000,local_8,local_4);
  return;
}



// ===== 009d3020 FUN_009d3020

void FUN_009d3020(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x10))(&PTR_PTR_0110c810);
    for (puVar1 = DAT_01106ddc; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == *(int *)(in_ECX + 0x40)) {
        if (puVar1 != (undefined4 *)0xfffffff0) {
          puVar1[10] = puVar1[10] + -1;
        }
        break;
      }
    }
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  if (*(void **)(in_ECX + 0x1c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x1c));
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined2 *)(in_ECX + 0x22) = 0;
    *(undefined2 *)(in_ECX + 0x24) = 0;
    *(undefined2 *)(in_ECX + 0x26) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x38) = 1;
  }
  return;
}



// ===== 009d3810 FUN_009d3810

void FUN_009d3810(void)

{
  return;
}



// ===== 009dad30 FUN_009dad30

undefined4 FUN_009dad30(int *param_1)

{
  DWORD DVar1;
  HANDLE local_c;
  int local_8;
  int local_4;
  
  local_c = (HANDLE)param_1[8];
  local_8 = param_1[2];
  local_4 = param_1[3];
  do {
    DVar1 = WaitForMultipleObjects(3,&local_c,0,param_1[7]);
    if (DVar1 < 3) {
      if (DVar1 == 0) {
        return 0;
      }
    }
    else if (DVar1 != 0x102) {
      return 1;
    }
    (**(code **)(*param_1 + 0x30))();
  } while( true );
}



// ===== 009dd980 FUN_009dd980

undefined4 FUN_009dd980(uint param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  uint local_8;
  uint local_4;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      uVar2 = *(uint *)(in_ECX + 0x60);
      iVar1 = *(int *)(in_ECX + 100);
    }
    else {
      if (param_3 != 2) {
        return 0x1f;
      }
      uVar2 = *(uint *)(in_ECX + 0x10);
      iVar1 = *(int *)(in_ECX + 0x14);
    }
    bVar3 = CARRY4(uVar2,param_1);
    param_1 = uVar2 + param_1;
    param_2 = iVar1 + param_2 + (uint)bVar3;
  }
  if (((int)param_2 < 1) && ((int)param_2 < 0)) {
    return 0x1f;
  }
  local_8 = param_1;
  local_4 = param_2;
  lVar4 = __allrem(param_1,param_2,*(undefined4 *)(in_ECX + 0x7c),0);
  if (lVar4 != 0) {
    bVar3 = param_1 < (uint)lVar4;
    param_1 = param_1 - (uint)lVar4;
    param_2 = (param_2 - (int)((ulonglong)lVar4 >> 0x20)) - (uint)bVar3;
    local_8 = param_1;
    local_4 = param_2;
  }
  if (param_4 != (uint *)0x0) {
    if (param_3 != 0) {
      if (param_3 == 1) {
        uVar2 = *(uint *)(in_ECX + 0x60);
        iVar1 = *(int *)(in_ECX + 100);
      }
      else {
        if (param_3 != 2) goto LAB_009dda35;
        uVar2 = *(uint *)(in_ECX + 0x10);
        iVar1 = *(int *)(in_ECX + 0x14);
      }
      bVar3 = param_1 < uVar2;
      param_1 = param_1 - uVar2;
      param_2 = (param_2 - iVar1) - (uint)bVar3;
    }
    *param_4 = param_1;
    param_4[1] = param_2;
  }
LAB_009dda35:
  FUN_009dd070(&local_8);
  return 1;
}



// ===== 009e14c0 FUN_009e14c0

void FUN_009e14c0(void)

{
  FUN_009e2960();
  return;
}



// ===== 009e2c10 FUN_009e2c10

void FUN_009e2c10(void)

{
  int in_ECX;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 8;
  pfVar1 = (float *)(in_ECX + 0x90);
  do {
    fVar3 = (float10)_CIpow();
    iVar2 = iVar2 + -1;
    *pfVar1 = (float)((float10)1.0 - fVar3);
    pfVar1[8] = (float)fVar3;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  return;
}



// ===== 009e3b90 FUN_009e3b90

void FUN_009e3b90(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x90 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0xb0 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x30 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = fVar9;
// ===== 00a482c0 FUN_00a482c0

void FUN_00a482c0(int param_1,int param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int local_6c;
  
  local_6c = 0;
  if (0 < param_1) {
    pfVar10 = (float *)(param_4 + 8);
    pfVar11 = (float *)(param_5 + 0x24);
    while( true ) {
      iVar8 = (int)*(short *)(param_2 + local_6c * 2);
      if (iVar8 == -1) {
        pfVar9 = param_3;
      }
      else {
        pfVar9 = (float *)(iVar8 * 0x30 + param_5);
      }
      fVar2 = pfVar9[7];
      pfVar1 = pfVar9 + 4;
      fVar6 = fVar2 * fVar2;
      fVar7 = pfVar9[6] * *pfVar10 + pfVar10[-2] * *pfVar1 + pfVar9[5] * pfVar10[-1];
      fVar5 = (pfVar9[5] * *pfVar10 - pfVar9[6] * pfVar10[-1]) * fVar2 +
              fVar7 * *pfVar1 + pfVar10[-2] * (fVar6 + -0.5);
      fVar4 = (pfVar9[6] * pfVar10[-2] - *pfVar10 * *pfVar1) * fVar2 +
              pfVar9[5] * fVar7 + pfVar10[-1] * (fVar6 + -0.5);
      fVar3 = (pfVar10[-1] * *pfVar1 - pfVar9[5] * pfVar10[-2]) * fVar2 +
              pfVar9[6] * fVar7 + *pfVar10 * (fVar6 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar7 * pfVar9[7] + pfVar10[1] * (fVar6 + -0.5);
      pfVar11[-9] = fVar5 + fVar5 + *pfVar9;
      pfVar11[-8] = pfVar9[1] + fVar4 + fVar4;
      pfVar11[-7] = pfVar9[2] + fVar3 + fVar3;
      pfVar11[-6] = pfVar9[3] + fVar2 + fVar2;
      FUN_0061bff0(pfVar1,pfVar10 + 2);
      local_6c = local_6c + 1;
      pfVar11[-1] = pfVar10[6] * pfVar9[8];
      *pfVar11 = *(float *)((param_4 - param_5) + -0x30 + (int)(pfVar11 + 0xc)) * pfVar9[9];
      pfVar11[1] = pfVar10[8] * pfVar9[10];
      pfVar11[2] = pfVar9[0xb] * pfVar10[9];
      if (param_1 <= local_6c) break;
      pfVar10 = pfVar10 + 0xc;
      pfVar11 = pfVar11 + 0xc;
    }
  }
  return;
}



// ===== 00a49790 FUN_00a49790

void FUN_00a49790(uint param_1)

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
  uVar4 = param_1 + 0x10 & 0xfffffff0;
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



// ===== 00a49bd0 FUN_00a49bd0

void FUN_00a49bd0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10 [4];
  
  uVar2 = *(undefined4 *)(in_ECX + 0xc0 + param_1 * 4);
  iVar7 = *(int *)(in_ECX + 0x3c + param_1 * 8);
  if (param_2 == 0) {
    iVar3 = *(int *)(in_ECX + 0x34) / 2;
  }
  else {
    iVar3 = 0;
  }
  for (; iVar3 < iVar7; iVar7 = iVar7 - iVar6) {
    iVar6 = iVar7 - iVar3;
    if (4 < iVar6) {
      iVar6 = 4;
    }
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        puVar4 = *(undefined4 **)(in_ECX + 0x38 + param_1 * 8);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
          *piVar1 = *piVar1 + -1;
          *(undefined4 *)(in_ECX + 0x38 + param_1 * 8) = *puVar4;
        }
        local_10[iVar5] = (int)puVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 8))(local_10,iVar6,uVar2);
  }
  return;
}



// ===== 00a49f00 FUN_00a49f00

void FUN_00a49f00(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + -0x10) = 0xdeadbeef;
    FUN_00a49ce0((undefined4 *)(param_1 + -0x10),*(int *)(param_1 + -0xc) + 0x10,
                 *(undefined4 *)(param_1 + -8));
  }
  return;
}



// ===== 00a6d990 FUN_00a6d990

int FUN_00a6d990(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x30 + *in_ECX;
}



// ===== 00a803a0 FUN_00a803a0

undefined4 FUN_00a803a0(int *param_1,int *param_2,int param_3,float *param_4)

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
    pfVar7[-1] = local_4c * fVar3 + local_70[1] * fVar1 + local_5c * fVar2 + local_3c;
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
// ===== 00a97b80 FUN_00a97b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a97b80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_c [12];
  
  if ((_DAT_01984eb8 & 1) == 0) {
    _DAT_01984eb8 = _DAT_01984eb8 | 1;
  }
  if (DAT_01984eb4 == '\0') {
    FUN_00b4d580(&PTR_DAT_00fd9318);
    DAT_01984eb4 = '\x01';
  }
  FUN_00a98820(param_1);
  _DAT_01984ea8 = local_c;
  uVar1 = FUN_00b4da10(param_1,param_2,&PTR_DAT_00fe6494);
  _DAT_01984ea8 = (undefined1 *)0x0;
  FUN_00a4d8b0();
  return uVar1;
}



// ===== 00aa1960 FUN_00aa1960

void FUN_00aa1960(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  undefined1 local_10 [12];
  
  if (*param_2 != 0) {
    local_20 = 0;
    if (0 < param_1[1]) {
      do {
        uVar1 = FUN_00a4c2c0("hkRootLevelContainer");
        iVar2 = FUN_00a4de70(uVar1);
        if (iVar2 == 0) {
          FUN_00bd9080(*param_1 + local_20 * 8,"namedVariants");
          FUN_00bd91f0(0);
          iVar2 = FUN_00bd92a0(local_10);
          FUN_00aa18f0(*(undefined4 *)(iVar2 + 4),param_2);
        }
        uVar1 = FUN_00a4c2c0("hkRootLevelContainerNamedVariant");
        iVar2 = FUN_00a4de70(uVar1);
        if (iVar2 == 0) {
          FUN_00aa1870();
        }
        local_20 = local_20 + 1;
      } while (local_20 < param_1[1]);
    }
  }
  return;
}



// ===== 00aabf30 FUN_00aabf30

void FUN_00aabf30(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab6cb0 FUN_00ab6cb0

void FUN_00ab6cb0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if ((param_3 != 0) && (*(short *)(param_3 + 4) != 0)) {
    *(short *)(param_3 + 6) = *(short *)(param_3 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x18) = param_3;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0x60) = *param_1;
  *(undefined4 *)(in_ECX + 100) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = param_1[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_1[3];
  *(undefined4 *)(in_ECX + 0xa0) = *param_2;
  *(undefined4 *)(in_ECX + 0xa4) = param_2[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_2[2];
  *(undefined4 *)(in_ECX + 0xac) = param_2[3];
  return;
}



// ===== 00ace0d0 FUN_00ace0d0

void FUN_00ace0d0(int param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *local_28;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int *local_8 [2];
  
  iVar1 = *(int *)(param_4 + 4);
  piVar2 = TlsGetValue(DAT_0195b754);
  local_28 = (int *)piVar2[8];
  uVar10 = iVar1 * 4 + 0x10U & 0xfffffff0;
  if ((uint)piVar2[0xb] < (int)local_28 + uVar10) {
    local_28 = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_28 + uVar10;
  }
  piVar2 = TlsGetValue(DAT_0195b754);
  local_8[0] = (int *)piVar2[8];
  if ((uint)piVar2[0xb] < (int)local_8[0] + uVar10) {
    local_8[0] = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_8[0] + uVar10;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      local_8[0][iVar3] = 0;
      local_28[iVar3] = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(char *)(param_1 + 0xcd) == '\0') {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        local_8[0][iVar11] = 1;
        uVar10 = (uint)*(ushort *)(iVar7 + 0x70);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        local_28[iVar11] = local_28[iVar11] + uVar10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  else {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        uVar10 = (uint)*(ushort *)(iVar7 + 0xac);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        if ((uint)*(byte *)(param_1 + 0x2de) == (int)uVar10 >> 0xe) {
          uVar10 = (int)uVar10 >> 7;
        }
        uVar6 = (uint)*(ushort *)(iVar7 + 0xaa);
        if ((uint)*(byte *)(param_1 + 0x2dd) == (int)uVar6 >> 0xe) {
          uVar6 = (int)uVar6 >> 7;
        }
        uVar4 = uVar10 & 0x7f;
        if ((uVar10 & 0x7f) < (uVar6 & 0x7f)) {
// ===== 00ace3d0 FUN_00ace3d0

undefined4 * FUN_00ace3d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  puVar12 = param_2;
  if (((int)param_2[0x14] <= (int)param_3[0x14]) &&
     (((int)param_2[0x14] < (int)param_3[0x14] ||
      (*(ushort *)(param_3 + 8) < *(ushort *)(param_2 + 8))))) {
    puVar12 = param_3;
    param_3 = param_2;
  }
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  bVar4 = *(byte *)(puVar12 + 10);
  if (((bVar4 & 3) == 0) && ((*(byte *)(param_3 + 10) & 3) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((bVar4 & 0xc) != 0) || (cVar3 = '\0', (*(byte *)(param_3 + 10) & 0xc) != 0)) {
    cVar3 = '\x01';
  }
  if (bVar2) {
    if ((bVar4 & 3) == 0) {
      *(byte *)(puVar12 + 10) = bVar4 & 0xf7 | 4;
      FUN_00acd760(param_1,puVar12);
      *(undefined1 *)((int)puVar12 + 0x25) = *(undefined1 *)((int)param_3 + 0x25);
      *(undefined1 *)((int)puVar12 + 0x26) = *(undefined1 *)((int)param_3 + 0x26);
    }
    else if ((*(byte *)(param_3 + 10) & 3) == 0) {
      *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xf7 | 4;
      FUN_00acd760(param_1,param_3);
    }
    else {
      bVar4 = *(byte *)((int)param_3 + 0x25);
      if (*(byte *)((int)puVar12 + 0x25) < *(byte *)((int)param_3 + 0x25)) {
        bVar4 = *(byte *)((int)puVar12 + 0x25);
      }
      *(byte *)((int)puVar12 + 0x25) = bVar4;
      bVar4 = *(byte *)((int)param_3 + 0x26);
      if (*(byte *)((int)puVar12 + 0x26) < *(byte *)((int)param_3 + 0x26)) {
        bVar4 = *(byte *)((int)puVar12 + 0x26);
      }
      *(byte *)((int)puVar12 + 0x26) = bVar4;
    }
  }
  *(byte *)((int)puVar12 + 0x27) =
       *(byte *)((int)puVar12 + 0x27) | *(byte *)((int)param_3 + 0x27) & 0xc;
  FUN_00b18420(puVar12 + 0x17,param_3 + 0x17);
  iVar11 = param_3[0x14] + puVar12[0x14];
  uVar10 = puVar12[0x14] & 0xffff;
  if ((int)(puVar12[0x15] & 0x3fffffff) < iVar11) {
    iVar6 = (puVar12[0x15] & 0x3fffffff) * 2;
    if (iVar6 <= iVar11) {
      iVar6 = iVar11;
    }
    FUN_00a4dbe0(puVar12 + 0x13,iVar6,4);
  }
  iVar6 = 0;
  puVar12[0x14] = iVar11;
  if (0 < (int)param_3[0x14]) {
    do {
      *(undefined4 *)(puVar12[0x13] + (uVar10 & 0xffff) * 4) =
           *(undefined4 *)(param_3[0x13] + iVar6 * 4);
      *(undefined4 **)(*(int *)(param_3[0x13] + iVar6 * 4) + 0x90) = puVar12;
      *(short *)(*(int *)(param_3[0x13] + iVar6 * 4) + 0x68) = (short)uVar10;
      iVar6 = iVar6 + 1;
// ===== 00ad1040 FUN_00ad1040

void FUN_00ad1040(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x4c) + (uint)*(ushort *)(param_1 + 0x68) * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x4c) + -4 + *(int *)(in_ECX + 0x50) * 4);
  *(ushort *)(*(int *)(*(int *)(in_ECX + 0x4c) + (uint)*(ushort *)(param_1 + 0x68) * 4) + 0x68) =
       *(ushort *)(param_1 + 0x68);
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -1;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined2 *)(param_1 + 0x68) = 0xffff;
  *(byte *)(in_ECX + 0x27) = *(byte *)(in_ECX + 0x27) & 0xfd | 1;
  return;
}



// ===== 00ad8eb0 FUN_00ad8eb0

byte FUN_00ad8eb0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  
  uVar8 = *(byte *)(param_2 + 9) + 1;
  *(char *)(param_2 + 9) = (char)uVar8;
  if ((uVar8 & 3) == 0) {
    if ((uVar8 & 0xf) == 0) {
      if (uVar8 == 0x100) {
        *(undefined1 *)(param_2 + 9) = 0xff;
        goto LAB_00ad918e;
      }
      *(undefined1 *)(param_2 + 9) = 0;
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
    fVar2 = *(float *)(param_2 + 0xb0);
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    pfVar1 = (float *)(iVar13 * 0x10 + 0x10c + param_2);
    fVar4 = fVar2 * fVar2 *
            (*(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0) +
             *(float *)(param_2 + 0xf4) * *(float *)(param_2 + 0xf4) +
            *(float *)(param_2 + 0xf8) * *(float *)(param_2 + 0xf8)) +
            *(float *)(param_2 + 0xe0) * *(float *)(param_2 + 0xe0) +
            *(float *)(param_2 + 0xe4) * *(float *)(param_2 + 0xe4) +
            *(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8);
    fVar2 = *pfVar1;
    if (fVar4 < fVar2) {
      fVar4 = fVar2;
    }
    *pfVar1 = fVar4;
    iVar11 = (iVar13 + 0x10) * 0x10;
    puVar12 = (undefined4 *)(iVar11 + param_2);
    fVar2 = *(float *)(iVar11 + param_2) - *(float *)(param_2 + 0x60);
    iVar11 = (uint)*(ushort *)(param_2 + 0xc4) * 0x20 + 100 + param_1;
    fVar4 = (float)puVar12[1] - *(float *)(param_2 + 100);
    fVar5 = (float)puVar12[2] - *(float *)(param_2 + 0x68);
    if ((*(float *)(iVar11 + 0x14 + iVar13 * 4) < fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4) ||
       (uVar8 = *(uint *)(param_2 + 200 + iVar13 * 4),
       fVar2 = (float)(int)((uVar8 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x80),
       fVar4 = (float)(int)((uVar8 >> 8 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x84),
       fVar5 = (float)(int)((uVar8 >> 0x10 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x88)
       , fVar6 = (float)(int)((uVar8 >> 0x18) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x8c),
       (float)((int)*(short *)(iVar11 + 0x1c + iVar13 * 2) << 0x10) <
       fVar6 * fVar6 + fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4)) {
      *(ushort *)(param_2 + 10 + iVar13 * 2) =
           ((ushort)*(byte *)(iVar13 + 0x13d + param_1) << 7 |
           *(byte *)(param_2 + 10 + iVar13 * 2) & 0x7f) << 7;
      uVar9 = *(undefined4 *)(param_2 + 100);
      uVar3 = *(undefined4 *)(param_2 + 0x68);
      *puVar12 = *(undefined4 *)(param_2 + 0x60);
      puVar12[1] = uVar9;
      puVar12[2] = uVar3;
      puVar12[3] = 0;
      uVar9 = FUN_00b3f0e0((float *)(param_2 + 0x80));
      *(undefined4 *)(param_2 + 200 + iVar13 * 4) = uVar9;
    }
    else {
      FUN_00ad5530(iVar13,*(undefined1 *)(iVar13 + 0x13d + param_1));
    }
  }
LAB_00ad918e:
// ===== 00ae8ce0 FUN_00ae8ce0

void FUN_00ae8ce0(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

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
// ===== 00af0700 FUN_00af0700

void FUN_00af0700(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int in_ECX;
  undefined4 uVar5;
  char cVar6;
  undefined1 auStack_222 [18];
  undefined1 local_210 [524];
  
  uVar5 = param_1;
  piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 100) + 0x14))(param_1,local_210);
  cVar6 = (char)((uint)uVar5 >> 0x18);
  if ((*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) &&
     (pcVar4 = (char *)(**(code **)**(undefined4 **)(in_ECX + 0x44))
                                 (auStack_222 + -7,in_ECX + 0x20,piVar3,
                                  *(undefined4 *)(in_ECX + 100),param_1), *pcVar4 == '\0')) {
    return;
  }
  if (*(int *)(in_ECX + 0x58) == 0) {
    (**(code **)(*piVar3 + 0xc))(in_ECX + 0x20,auStack_222 + -6,*(undefined4 *)(in_ECX + 0x5c));
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(*(int *)(in_ECX + 0x5c) + 4);
  }
  else {
    piVar1 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
    *piVar1 = *piVar1 + 1;
    (**(code **)(*piVar3 + 0x1c))(auStack_222 + -7,in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x58));
    piVar3 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
    *piVar3 = *piVar3 + -1;
    if (cVar6 != '\0') {
      *(char *)(in_ECX + 0x50) = cVar6;
      iVar2 = *(int *)(in_ECX + 0x58);
      *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar2 + 0x20 + *(int *)(iVar2 + 0x40) * 4) = param_1;
      return;
    }
  }
  return;
}



// ===== 00b04c30 FUN_00b04c30

void FUN_00b04c30(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  param_1[0xe] = (float)(param_2 + 4);
  pfVar6 = (float *)((param_2 + 2) * 0x10 + in_ECX);
  fVar2 = *pfVar6;
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  fVar5 = pfVar6[3];
  if (0.0 <= *(float *)(in_ECX + 0xd0 + param_2 * 4)) {
    param_1[0xc] = 1.0;
    *param_1 = *(float *)(in_ECX + 0x60);
    param_1[1] = *(float *)(in_ECX + 100);
    param_1[2] = *(float *)(in_ECX + 0x68);
    fVar1 = *(float *)(in_ECX + 0x6c);
  }
  else {
    param_1[0xc] = -1.0;
    *param_1 = -*(float *)(in_ECX + 0x60);
    param_1[1] = -*(float *)(in_ECX + 100);
    param_1[2] = -*(float *)(in_ECX + 0x68);
    fVar1 = -*(float *)(in_ECX + 0x6c);
  }
  param_1[3] = fVar1;
  local_30 = 1e-05;
  local_2c = 1e-05;
  local_28 = 1e-05;
  if (0.0 < *(float *)(in_ECX + 0xc0)) {
    local_30 = -1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 0xc4)) {
    local_2c = -1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 200)) {
    local_28 = -1e-05;
  }
  fVar1 = -param_1[0xc];
  *param_1 = (float)((uint)*param_1 ^ (uint)(fVar2 + fVar1 * local_30) & 0x80000000);
  param_1[1] = (float)((uint)param_1[1] ^ (uint)(fVar3 + fVar1 * local_2c) & 0x80000000);
  param_1[2] = (float)((uint)param_1[2] ^ (uint)(fVar4 + local_28 * fVar1) & 0x80000000);
  param_1[3] = (float)((uint)param_1[3] ^ (uint)(fVar5 + fVar1 * 1e-05) & 0x80000000);
  fVar2 = *param_1 - *(float *)(in_ECX + 0x50);
  fVar3 = param_1[1] - *(float *)(in_ECX + 0x54);
  fVar4 = param_1[2] - *(float *)(in_ECX + 0x58);
  param_1[4] = fVar3 * *(float *)(in_ECX + 0x24) + fVar2 * *(float *)(in_ECX + 0x20) +
               fVar4 * *(float *)(in_ECX + 0x28);
  param_1[5] = *(float *)(in_ECX + 0x38) * fVar4 +
               *(float *)(in_ECX + 0x30) * fVar2 + *(float *)(in_ECX + 0x34) * fVar3;
  param_1[6] = fVar4 * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x44) * fVar3 + *(float *)(in_ECX + 0x40) * fVar2;
  param_1[7] = 0.0;
  return;
}



// ===== 00b06180 FUN_00b06180

float10 FUN_00b06180(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  
  fVar1 = *unaff_ESI;
  fVar2 = *param_1;
  fVar3 = unaff_ESI[1];
  fVar4 = param_1[1];
  fVar5 = unaff_ESI[2];
  fVar6 = param_1[2];
  *in_EAX = *in_ECX;
  in_EAX[1] = in_ECX[1];
  in_EAX[2] = in_ECX[2];
  in_EAX[3] = in_ECX[3];
  return (float10)(in_EAX[2] * (fVar5 - fVar6) +
                  (fVar3 - fVar4) * in_EAX[1] + *in_EAX * (fVar1 - fVar2));
}



// ===== 00b061f0 FUN_00b061f0

void FUN_00b061f0(float *param_1,float *param_2,undefined4 *param_3)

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
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar10;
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
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_70 = param_1[4] - *param_1;
  local_6c = param_1[5] - param_1[1];
  local_68 = param_1[6] - param_1[2];
  local_64 = param_1[7] - param_1[3];
  local_60 = unaff_EDI[4] - *unaff_EDI;
  local_5c = unaff_EDI[5] - unaff_EDI[1];
  local_58 = unaff_EDI[6] - unaff_EDI[2];
  local_54 = unaff_EDI[7] - unaff_EDI[3];
  FUN_00af8be0(param_1,&local_70);
  fVar2 = local_6c * local_58 - local_68 * local_5c;
  *unaff_ESI = fVar2;
  fVar1 = local_60 * local_68 - local_58 * local_70;
  unaff_ESI[1] = fVar1;
  fVar3 = local_5c * local_70 - local_60 * local_6c;
  unaff_ESI[2] = fVar3;
  unaff_ESI[3] = 0.0;
  local_70 = local_70 * local_70;
  local_6c = local_6c * local_6c;
  local_68 = local_68 * local_68;
  local_60 = local_60 * local_60;
  local_5c = local_5c * local_5c;
  local_58 = local_58 * local_58;
  local_50 = local_60 + local_70;
  local_4c = local_5c + local_6c;
  local_48 = local_58 + local_68;
  fVar4 = local_4c + local_50 + local_48;
  if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) * 0.001 <= fVar4 * fVar4) {
    *unaff_ESI = *param_2;
    unaff_ESI[1] = param_2[1];
    unaff_ESI[2] = param_2[2];
    fVar1 = param_2[3];
  }
  else {
    if (param_2[2] * fVar3 + fVar2 * *param_2 + param_2[1] * fVar1 < 0.0) {
      *unaff_ESI = -fVar2;
      unaff_ESI[1] = -fVar1;
      unaff_ESI[2] = -fVar3;
      unaff_ESI[3] = -0.0;
    }
    if (unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] == 0.0)
    {
      fVar1 = 0.0;
    }
    else {
      fVar10 = (float10)_CIsqrt();
      fVar1 = 1.0 / (float)fVar10;
    }
    *unaff_ESI = fVar1 * *unaff_ESI;
// ===== 00b29100 FUN_00b29100

undefined4
FUN_00b29100(float *param_1,int *param_2,int param_3,int param_4,float *param_5,float *param_6)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int local_5c;
  int local_58;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  param_5[4] = -NAN;
  param_5[5] = -NAN;
  param_5[6] = -NAN;
  param_6[4] = -NAN;
  param_6[5] = -NAN;
  param_6[6] = -NAN;
  bVar1 = false;
  local_5c = 0;
  if (0 < param_2[1]) {
    local_58 = 0;
    do {
      if (((local_5c != param_3) && (local_5c != param_4)) &&
         (iVar2 = FUN_00b28f10(param_2,param_3,param_4,local_5c,&local_30), iVar2 == 0)) {
        if (!bVar1) {
          bVar1 = true;
          *param_6 = local_30 - *param_1 * 100000.0;
          param_6[1] = local_2c - param_1[1] * 100000.0;
          param_6[2] = local_28 - param_1[2] * 100000.0;
          param_6[3] = local_24 - param_1[3] * 100000.0;
          *param_5 = -*param_6;
          param_5[1] = -param_6[1];
          param_5[2] = -param_6[2];
          param_5[3] = -param_6[3];
        }
        pfVar3 = (float *)(*param_2 + local_58);
        if (-1.1920929e-07 <
            pfVar3[2] * (param_6[2] - local_28) +
            *pfVar3 * (*param_6 - local_30) + pfVar3[1] * (param_6[1] - local_2c)) {
          *param_6 = local_30;
          param_6[4] = local_20;
          param_6[1] = local_2c;
          param_6[5] = local_1c;
          param_6[6] = local_18;
          param_6[2] = local_28;
          param_6[3] = local_24;
        }
        pfVar3 = (float *)(*param_2 + local_58);
        if (-1.1920929e-07 <
            pfVar3[2] * (param_5[2] - local_28) +
            *pfVar3 * (*param_5 - local_30) + pfVar3[1] * (param_5[1] - local_2c)) {
          *param_5 = local_30;
          param_5[1] = local_2c;
          param_5[4] = local_20;
          param_5[5] = local_1c;
          param_5[2] = local_28;
          param_5[6] = local_18;
          param_5[3] = local_24;
        }
      }
      local_58 = local_58 + 0x10;
      local_5c = local_5c + 1;
    } while (local_5c < param_2[1]);
  }
  if (param_5[4] == -NAN) {
    if (param_6[4] == -NAN) {
      return 1;
    }
    param_5[4] = param_6[4];
    param_5[5] = param_6[5];
    param_5[6] = param_6[6];
  }
  if (param_6[4] == -NAN) {
// ===== 00b33230 FUN_00b33230

void FUN_00b33230(void)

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



// ===== 00b33dc0 FUN_00b33dc0

void FUN_00b33dc0(undefined2 param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  piVar1 = (int *)(in_ECX + 4);
  local_4 = local_4 & 0xffff0000;
  local_10 = CONCAT22(1,param_1);
  local_c = CONCAT22(local_c._2_2_,1);
  local_8 = (uint)param_2;
  if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
    FUN_00a4dc60(piVar1,8);
  }
  iVar2 = *piVar1;
  iVar3 = *(int *)(in_ECX + 8);
  *(undefined4 *)(iVar2 + iVar3 * 8) = local_10;
  *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = local_c;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
    FUN_00a4dc60(piVar1,8);
  }
  iVar2 = *(int *)(in_ECX + 8);
  iVar3 = *piVar1;
  *(uint *)(iVar3 + iVar2 * 8) = local_8;
  *(uint *)(iVar3 + 4 + iVar2 * 8) = local_4;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return;
}



// ===== 00b36c30 FUN_00b36c30

/* Source: e.cpp */

void FUN_00b36c30(undefined1 *param_1,int *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  byte bVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  uint auStack_3cc [75];
  undefined1 *puStack_2a0;
  int *piStack_29c;
  byte *pbStack_298;
  byte *pbStack_294;
  char local_276;
  char local_275;
  uint local_274;
  int local_270;
  uint local_26c;
  uint local_268;
  undefined1 local_264;
  undefined1 local_263;
  undefined1 local_262;
  undefined1 local_261;
  int local_260 [4];
  int local_250;
  int local_24c;
  int local_248;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  uint local_220;
  undefined1 local_210 [524];
  
  local_270 = in_ECX;
LAB_00b36c50:
  bVar8 = *param_3;
  uVar9 = (uint)bVar8;
  switch(uVar9) {
  case 0:
    goto switchD_00b36c63_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_240 = (uint)param_3[1] + param_2[8] << (bVar8 & 0x1f);
    local_23c = (uint)param_3[2] + param_2[9] << (bVar8 & 0x1f);
    local_238 = (uint)param_3[3] + param_2[10] << (bVar8 & 0x1f);
    local_230 = param_2[0xc] + uVar9;
    bVar8 = 0x10 - (char)(param_2[0xc] + uVar9);
    local_250 = (*(int *)(local_270 + 0x20) >> (bVar8 & 0x1f)) - local_240;
    local_24c = (*(int *)(local_270 + 0x24) >> (bVar8 & 0x1f)) - local_23c;
    local_248 = (*(int *)(local_270 + 0x28) >> (bVar8 & 0x1f)) - local_238;
    local_260[0] = ((*(int *)(local_270 + 0x10) >> (bVar8 & 0x1f)) - local_240) + 1;
    local_260[1] = ((*(int *)(local_270 + 0x14) >> (bVar8 & 0x1f)) - local_23c) + 1;
    local_260[2] = ((*(int *)(local_270 + 0x18) >> (bVar8 & 0x1f)) - local_238) + 1;
    local_22c = param_2[0xd];
    local_234 = param_2[0xb];
    param_2 = local_260;
    param_3 = param_3 + 4;
    goto LAB_00b36c50;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_00b36c50;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
// ===== 00b41390 FUN_00b41390

void FUN_00b41390(float param_1,float *param_2)

{
  float *in_ECX;
  
  *in_ECX = param_1 * *param_2;
  in_ECX[1] = param_2[1] * param_1;
  in_ECX[2] = param_2[2] * param_1;
  in_ECX[3] = param_2[3] * param_1;
  in_ECX[4] = param_1 * param_2[4];
  in_ECX[5] = param_2[5] * param_1;
  in_ECX[6] = param_2[6] * param_1;
  in_ECX[7] = param_2[7] * param_1;
  in_ECX[8] = param_2[8] * param_1;
  in_ECX[9] = param_2[9] * param_1;
  in_ECX[10] = param_2[10] * param_1;
  in_ECX[0xb] = param_1 * param_2[0xb];
  return;
}



// ===== 00b51050 FUN_00b51050

void FUN_00b51050(void)

{
  int in_ECX;
  
  FUN_00a4d860();
  FUN_00a4d860();
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x80000000;
  return;
}



// ===== 00b70e70 FUN_00b70e70

void FUN_00b70e70(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_80;
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  float local_60 [5];
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar1 = *param_2 * *param_2;
  local_70 = (double)fVar1;
  if (1.1920929e-07 <= param_2[1] * param_2[1] + fVar1 + param_2[2] * param_2[2]) {
    local_60[4] = *param_1 + *param_2;
    local_4c = param_1[1] + param_2[1];
    local_48 = param_1[2] + param_2[2];
    local_44 = param_2[3] + param_1[3];
    fVar1 = ABS(*param_2);
    fVar2 = ABS(param_2[1]);
    bVar4 = fVar1 <= fVar2;
    if (bVar4) {
      local_80 = fVar1;
    }
    else {
      local_80 = fVar2;
    }
    uVar3 = 2;
    if (ABS(param_2[2]) < local_80) {
      uVar3 = (uint)(fVar2 < fVar1);
    }
    local_60[3] = 0.0;
    local_60[2] = 0.0;
    local_60[1] = 0.0;
    local_60[0] = 0.0;
    local_60[bVar4] = param_2[uVar3];
    local_60[uVar3] = -param_2[bVar4];
    if (local_60[2] * local_60[2] + local_60[0] * local_60[0] + local_60[1] * local_60[1] == 0.0) {
      local_80 = 0.0;
    }
    else {
      fVar5 = (float10)_CIsqrt();
      local_80 = 1.0 / (float)fVar5;
    }
    local_60[0] = local_80 * local_60[0];
    local_60[1] = local_60[1] * local_80;
    local_60[2] = local_60[2] * local_80;
    local_60[3] = local_80 * local_60[3];
    fStack_40 = local_60[2] * param_2[1] - local_60[1] * param_2[2];
    fStack_3c = local_60[0] * param_2[2] - *param_2 * local_60[2];
    fStack_38 = local_60[1] * *param_2 - param_2[1] * local_60[0];
    fVar5 = (float10)_CIsqrt();
    fVar1 = (float)fVar5;
    fStack_20 = *param_1 * 0.14999998 + local_60[4] * 0.85;
    fStack_1c = local_4c * 0.85 + param_1[1] * 0.14999998;
    fStack_18 = local_48 * 0.85 + param_1[2] * 0.14999998;
    fStack_14 = param_1[3] * 0.14999998 + local_44 * 0.85;
    fStack_30 = fStack_20 + fVar1 * local_60[0] * 0.14999998;
    fStack_2c = fStack_1c + local_60[1] * fVar1 * 0.14999998;
    fStack_28 = fStack_18 + local_60[2] * fVar1 * 0.14999998;
    fStack_24 = fStack_14 + fVar1 * local_60[3] * 0.14999998;
    local_70 = (double)CONCAT44(fStack_1c - local_60[1] * fVar1 * 0.14999998,
// ===== 00b71240 FUN_00b71240

void FUN_00b71240(float *param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float local_40 [5];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = 0;
  do {
    local_40[3] = 0.0;
    local_40[2] = 0.0;
    local_40[1] = 0.0;
    local_40[0] = 0.0;
    local_40[iVar1] = param_2;
    local_20 = local_40[0] + *param_1;
    local_1c = local_40[1] + param_1[1];
    local_18 = local_40[2] + param_1[2];
    local_14 = param_1[3] + 0.0;
    local_40[4] = *param_1 - local_40[0];
    local_2c = param_1[1] - local_40[1];
    local_28 = param_1[2] - local_40[2];
    local_24 = param_1[3] - 0.0;
    FUN_00b70cf0(&local_20,local_40 + 4,param_3,param_4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}



// ===== 00b75466 FUN_00b75466

void FUN_00b75466(uint *param_1)

{
  uint *in_ECX;
  
  if ((param_1 < (uint *)*in_ECX) || ((uint *)(in_ECX[2] * in_ECX[1] + (int)*in_ECX) <= param_1)) {
    FUN_00427720(param_1);
  }
  else {
    *param_1 = in_ECX[3];
    in_ECX[3] = (uint)param_1;
  }
  return;
}



// ===== 00b7556c FUN_00b7556c

undefined4 FUN_00b7556c(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) &&
       ((*psVar3 == (short)(param_1 >> 0x10) && (*(int *)(psVar3 + 2) != 0)))) {
      puVar1 = *(undefined4 **)(*(int *)(psVar3 + 2) + 4);
      if (puVar1 != (undefined4 *)0x0) {
        *param_2 = *puVar1;
      }
      return 0;
    }
    uVar2 = 0x8030000a;
  }
  return uVar2;
}



// ===== 00b75776 FUN_00b75776

undefined4 FUN_00b75776(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
    if (param_1 != 0) {
      if (*(int *)(param_1 + 0x18) != 0) {
        *param_3 = *(undefined4 *)(param_1 + 0x1c);
        *param_2 = *(undefined4 *)(param_1 + 0x18);
      }
      return 0;
    }
  }
  return 0x80070057;
}



// ===== 00b764c3 FUN_00b764c3

void FUN_00b764c3(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b73d70();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b76ecb FUN_00b76ecb

undefined4 FUN_00b76ecb(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_00b75505(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00b74850(param_3[1]);
  }
  return uVar1;
}



// ===== 00b7712c FUN_00b7712c

undefined4 FUN_00b7712c(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_00b90c4e(param_3[1]);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b7776b FUN_00b7776b

int FUN_00b7776b(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 8) = param_3[1];
      *(undefined1 *)(param_2 + 0xc) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b779ca FUN_00b779ca

int FUN_00b779ca(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 1)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 0x20) = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b7bf25 FUN_00b7bf25

int FUN_00b7bf25(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiLabel";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b037;
  local_10 = &LAB_00b76118;
  local_24[3] = (wchar_t *)&LAB_00b76126;
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871c0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b8221e FUN_00b8221e

undefined4 FUN_00b8221e(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  FUN_00b768b6();
  if (0 < (int)param_2) {
    iVar3 = FUN_00427700(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 8));
    *(int *)(in_ECX + 8) = iVar3;
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    iVar3 = 0;
    *(uint *)(in_ECX + 4) = param_2;
    if (0 < (int)param_2) {
      do {
        iVar2 = *(int *)(in_ECX + 8);
        iVar4 = iVar3 * 8;
        *(undefined4 *)(iVar2 + iVar4) = *(undefined4 *)(iVar4 + param_1);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 4 + iVar4) = *(undefined4 *)(iVar4 + 4 + param_1);
      } while (iVar3 < (int)param_2);
    }
  }
  return 0;
}



// ===== 00b85e96 FUN_00b85e96

void FUN_00b85e96(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b85cb4(param_1);
  param_1[2] = param_3;
  *param_1 = 10;
  param_1[1] = param_2;
  return;
}



// ===== 00b8a587 FUN_00b8a587

void FUN_00b8a587(void)

{
  undefined4 *in_ECX;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 != 0) {
    FUN_00b7bd38(local_8);
  }
  in_ECX[4] = in_ECX[4] & 0xfffffffb;
  return;
}



// ===== 00b8a6e2 FUN_00b8a6e2

void FUN_00b8a6e2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((((byte)DAT_01987298 & 2) == 0) || (param_9 != 0)) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar3 = FUN_00b75ba6(param_1);
      iVar1 = FUN_00b85ba6();
      uVar2 = (uint)(iVar1 == iVar3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0xc);
    }
    if ((uVar2 == 0) || (iVar3 = FUN_00b82f00(param_1,param_5,0,param_6), iVar3 < 0)) {
      if ((*(int *)(param_2 + 8) == 0) || (*(int *)(param_2 + 0xc) != 0)) {
        param_7 = param_3;
        param_8 = param_4;
      }
      FUN_00b82fc7(param_1,param_7,param_8,0,0);
    }
  }
  else {
    FUN_00b82fc7(param_1,param_3,param_4,0,0);
  }
  return;
}



// ===== 00b8e1d7 FUN_00b8e1d7

void FUN_00b8e1d7(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_40 [4];
  short local_3c [26];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x1c);
  uVar4 = *(uint *)(in_ECX + 8);
  if (uVar4 < 2) goto LAB_00b8e28a;
  uVar1 = *(int *)(in_ECX + 0xc) + 1;
  if (uVar1 < uVar4) {
LAB_00b8e221:
    w__vswprintf(local_3c,L"%uTo%u",uVar1,*(int *)(in_ECX + 0xc) + 2);
  }
  else {
    if ((*(byte *)(in_ECX + 4) & 1) == 0) goto LAB_00b8e28a;
    if (uVar1 != uVar4) goto LAB_00b8e221;
    w__vswprintf(local_3c,L"%uTo1",uVar4);
  }
  local_40 = (undefined1  [4])FUN_00b8e0d2(local_3c);
  puVar2 = (undefined4 *)(local_40 + 2);
  do {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)((int)puVar5 + 2);
  } while (*(short *)((int)puVar5 + 2) != 0);
  *(undefined4 *)((int)puVar5 + 2) = 0x6e0045;
  *(undefined4 *)((int)puVar5 + 6) = 100;
  uVar3 = FUN_00b8e0d2(local_3c);
  uVar4 = *(int *)(in_ECX + 0xc) + 1;
  *(uint *)(in_ECX + 0xc) = -(uint)(uVar4 != *(uint *)(in_ECX + 8)) & uVar4;
  FUN_00b8e0ea(local_40,uVar3,1);
LAB_00b8e28a:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x1c));
  return;
}



// ===== 00b8f5ea FUN_00b8f5ea

void FUN_00b8f5ea(void)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00ff26e4;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b97506 FUN_00b97506

undefined4 FUN_00b97506(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  uint *in_ECX;
  uint uVar6;
  
  if ((*in_ECX == 0) && (in_ECX[2] == 0)) {
    puVar4 = param_1;
    iVar1 = param_2;
    if (param_1 == (undefined2 *)0x0) {
      uVar3 = 0x80070057;
    }
    else {
      for (; iVar1 != 0; iVar1 = iVar1 + (-2 - uVar6)) {
        uVar2 = *puVar4;
        *in_ECX = *in_ECX + 1;
        uVar6 = (uint)(ushort)(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)) * 2);
        puVar4 = (undefined2 *)((int)puVar4 + uVar6 + 2);
      }
      uVar6 = FUN_00427700(*in_ECX << 2);
      in_ECX[2] = uVar6;
      if (uVar6 != 0) {
        puVar4 = (undefined2 *)FUN_00427700(param_2 + 2);
        in_ECX[1] = (uint)puVar4;
        if (puVar4 != (undefined2 *)0x0) {
          if (puVar4 < (undefined2 *)((int)puVar4 + param_2)) {
            do {
              *puVar4 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
              puVar4 = puVar4 + 1;
              param_1 = param_1 + 1;
            } while (puVar4 < (undefined2 *)(in_ECX[1] + param_2));
          }
          puVar5 = (ushort *)in_ECX[1];
          uVar6 = 0;
          if (*in_ECX != 0) {
            do {
              *(ushort **)(in_ECX[2] + uVar6 * 4) = puVar5 + 1;
              puVar5 = puVar5 + *puVar5 + 1;
              iVar1 = uVar6 * 4;
              uVar6 = uVar6 + 1;
              *(undefined2 *)(*(int *)(in_ECX[2] + iVar1) + -2) = 0;
            } while (uVar6 < *in_ECX);
          }
          *puVar5 = 0;
          return 0;
        }
        FUN_00427720(in_ECX[2]);
        in_ECX[2] = 0;
      }
      *in_ECX = 0;
      uVar3 = 0x8007000e;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}



// ===== 00b97674 FUN_00b97674

undefined4 FUN_00b97674(void *param_1,size_t param_2)

{
  void *_Dst;
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  _Dst = (void *)FUN_00427700(param_2);
  *in_ECX = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b99956 FUN_00b99956

void FUN_00b99956(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 00b99966 FUN_00b99966

undefined4 FUN_00b99966(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *in_ECX + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 - iVar4) / 2 + iVar4;
      uVar1 = **(uint **)(in_ECX[2] + iVar2 * 4);
      if (param_1 == uVar1) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
        return *(undefined4 *)(*(int *)(in_ECX[2] + iVar2 * 4) + 4);
      }
      if (param_1 < uVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  return 0;
}



// ===== 00b9a3ec FUN_00b9a3ec

void FUN_00b9a3ec(undefined4 param_1)

{
  FUN_00b9a3b7(param_1,0,FUN_00b99cf1);
  return;
}



// ===== 00b9a61e FUN_00b9a61e

void FUN_00b9a61e(undefined4 *param_1)

{
  FUN_00427720(*param_1);
  return;
}



// ===== 00b9afc4 FUN_00b9afc4

undefined4 FUN_00b9afc4(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b9ac02(&local_8);
  iVar1 = FUN_00b7adf4(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// ===== 00b9b724 FUN_00b9b724

undefined4 FUN_00b9b724(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = FUN_00b9b48d(*puVar1);
  puVar1[1] = uVar2;
  return 0;
}



// ===== 00b9bdf1 FUN_00b9bdf1

undefined4 FUN_00b9bdf1(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0xfffffffe;
  }
  else {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 1;
  }
  return 0;
}



// ===== 00b9c10f FUN_00b9c10f

void FUN_00b9c10f(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  iVar3 = FUN_00b80311(param_1,DAT_0198720c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    *param_3 = *(float *)(iVar3 + 0x50) + *(float *)(iVar3 + 0x50) + *(float *)(iVar3 + 0x20);
    fVar1 = *(float *)(iVar3 + 0x24) - 1.0;
    if (*(float *)(iVar3 + 0x54) < fVar1) {
      fVar1 = *(float *)(iVar3 + 0x54);
    }
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *param_4 = fVar2 * *(float *)(iVar3 + 0x24) + *(float *)(iVar3 + 0x54) + fVar1;
  }
  return;
}



// ===== 00b9d06b FUN_00b9d06b

undefined4 FUN_00b9d06b(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    iVar1 = (*(int **)(param_1 + 0x10))[1];
    if (iVar1 == *(int *)(in_ECX + 0x34)) {
      *(undefined4 *)(param_1 + 8) = 1;
      iVar1 = *(int *)(in_ECX + 0x84) + 1;
    }
    else {
      if (iVar1 != *(int *)(in_ECX + 0x30)) {
        if (iVar1 == *(int *)(in_ECX + 0x38)) {
          *(undefined4 *)(param_1 + 8) = 1;
          iVar1 = *(int *)(in_ECX + 0x68) + -1;
        }
        else {
          if (iVar1 != *(int *)(in_ECX + 0x3c)) {
            return 0;
          }
          *(undefined4 *)(param_1 + 8) = 1;
          iVar1 = *(int *)(in_ECX + 0x68) + 1;
        }
        FUN_00b9addb(iVar1);
        FUN_00b9c9d4(0);
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      iVar1 = *(int *)(in_ECX + 0x84) + -1;
    }
    FUN_00b9cadf(iVar1);
  }
  return 0;
}



// ===== 00b9fc7a FUN_00b9fc7a

undefined4 FUN_00b9fc7a(int *param_1,uint *param_2,undefined4 *param_3,uint *param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  
  puVar5 = param_2;
  if (*param_2 < 9) {
    uVar6 = 0x8030001c;
  }
  else {
    puVar2 = (uint *)*param_1;
    *param_1 = (int)puVar2 + 9;
    *param_2 = *param_2 - 9;
    uVar3 = *puVar2;
    param_4[1] = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = puVar2[1];
    *param_4 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar7 = (uint)(byte)puVar2[2];
    uVar3 = uVar7 * 2;
    if (*param_2 < uVar3) {
      uVar6 = 0x8030001c;
    }
    else {
      puVar8 = (undefined2 *)FUN_00b752df(uVar3 + 2);
      *param_3 = puVar8;
      if (puVar8 == (undefined2 *)0x0) {
        uVar6 = 0x8007000e;
      }
      else {
        iVar4 = *param_1;
        if (uVar7 != 0) {
          param_2 = (uint *)puVar8;
          param_4 = (uint *)uVar7;
          do {
            uVar1 = *(undefined2 *)((iVar4 - (int)puVar8) + (int)param_2);
            param_4 = (uint *)((int)param_4 - 1);
            *(ushort *)param_2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
            param_2 = (uint *)((int)param_2 + 2);
          } while (param_4 != (uint *)0x0);
        }
        puVar8[uVar7] = 0;
        *param_1 = *param_1 + uVar3;
        *puVar5 = *puVar5 + uVar7 * -2;
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}



// ===== 00ba0c2f FUN_00ba0c2f

void FUN_00ba0c2f(ushort *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  iVar3 = FUN_00ba0a0c(param_1);
  puVar1 = (undefined4 *)(in_ECX + iVar3 * 4);
  puVar6 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)*puVar1;
  do {
    if (puVar7 == (undefined4 *)0x0) {
      return;
    }
    puVar4 = (ushort *)*puVar7;
    puVar5 = param_1;
    do {
      uVar2 = *puVar5;
      bVar8 = uVar2 < *puVar4;
      if (uVar2 != *puVar4) {
LAB_00ba0c72:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00ba0c77;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar5[1];
      bVar8 = uVar2 < puVar4[1];
      if (uVar2 != puVar4[1]) goto LAB_00ba0c72;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar2 != 0);
    iVar3 = 0;
LAB_00ba0c77:
    if (iVar3 == 0) {
      if (puVar6 == (undefined4 *)0x0) {
        *puVar1 = puVar7[3];
      }
      else {
        puVar6[3] = puVar7[3];
      }
      FUN_00ba09c0();
      FUN_00427720(puVar7);
      return;
    }
    puVar6 = puVar7;
    puVar7 = (undefined4 *)puVar7[3];
  } while( true );
}



// ===== 00ba26c2 FUN_00ba26c2

void FUN_00ba26c2(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 00ba31c1 FUN_00ba31c1

undefined4 FUN_00ba31c1(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00ba30ac(param_1,param_2);
  if (((cVar1 == '\0') || (cVar1 = FUN_00ba30ac(param_2,param_1), cVar1 == '\0')) ||
     (cVar1 = FUN_00ba3163(param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00ba4712 FUN_00ba4712

undefined4 FUN_00ba4712(undefined4 param_1)

{
  DAT_01988bac = param_1;
  return 0;
}



// ===== 00ba8615 FUN_00ba8615

void FUN_00ba8615(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    piVar1 = (int *)(in_ECX + 0x324);
    if (*piVar1 < 1) {
      iVar2 = FUN_00427700(0x5c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_00ba740a();
      }
      *param_1 = iVar2;
    }
    else {
      iVar2 = *piVar1 + -1;
      *piVar1 = iVar2;
      *param_1 = *(int *)(in_ECX + 0x194 + iVar2 * 4);
      *(undefined4 *)(in_ECX + 0x194 + *piVar1 * 4) = 0;
      FUN_00ba740a();
    }
  }
  return;
}



// ===== 00ba9a91 FUN_00ba9a91

int FUN_00ba9a91(short *param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  sVar2 = 0;
  while( true ) {
    if (*param_1 == 0) {
      return local_8;
    }
    if ((param_2 == '\0') && (cVar1 = FUN_00ba8134(*param_1,sVar2,param_3), cVar1 != '\0')) {
      return local_8;
    }
    sVar2 = *param_1;
    if (sVar2 == 10) {
      return local_8;
    }
    if (sVar2 == 0xd) break;
    iVar3 = FUN_00ba92f6(sVar2,0,0);
    if (iVar3 != 0) {
      local_8 = local_8 + (uint)*(ushort *)(iVar3 + 2);
    }
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  }
  return local_8;
}



// ===== 00ba9b7b FUN_00ba9b7b

undefined4 FUN_00ba9b7b(void)

{
  if ((DAT_01988bd8 == 0) && (DAT_01988bdc == &DAT_01988bf0)) {
    FUN_00ba9b12(1);
    FUN_00ba8c5a();
    return 1;
  }
  return 0;
}



// ===== 00bab3f0 FUN_00bab3f0

void FUN_00bab3f0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff3660;
  FUN_00bab8d1();
  in_ECX[1] = 0;
  in_ECX[0x12] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  memset(in_ECX + 4,0,0x38);
  FUN_00bab604(in_ECX);
  memset(in_ECX + 0x32,0,0x130);
  in_ECX[0x7e] = 0;
  return;
}



// ===== 00bae24c FUN_00bae24c

void FUN_00bae24c(int param_1,uint *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint local_8;
  
  iVar3 = (int)param_3;
  puVar2 = param_2;
  uVar1 = *param_2;
  if ((char)param_2[2] == '\x03') {
    bVar4 = *(byte *)((int)param_2 + 9);
    if (bVar4 < 8) {
      local_8 = uVar1;
      if (bVar4 == 1) {
        param_2 = (uint *)(7 - (uVar1 - 1 & 7));
        pbVar6 = (byte *)((uVar1 - 1 >> 3) + (int)param_3);
        if (uVar1 != 0) {
          param_3 = (byte *)((uVar1 - 1) + (int)param_3);
          do {
            *param_3 = *pbVar6 >> ((byte)param_2 & 0x1f) & 1;
            if (param_2 == (uint *)0x7) {
              param_2 = (uint *)0x0;
              pbVar6 = pbVar6 + -1;
            }
            else {
              param_2 = (uint *)((int)param_2 + 1);
            }
            param_3 = param_3 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      else if (bVar4 == 2) {
        param_2 = (uint *)((3 - (uVar1 - 1 & 3)) * 2);
        pbVar6 = (byte *)((uVar1 - 1 >> 2) + (int)param_3);
        if (uVar1 != 0) {
          param_3 = (byte *)((uVar1 - 1) + (int)param_3);
          do {
            *param_3 = *pbVar6 >> ((byte)param_2 & 0x1f) & 3;
            if (param_2 == (uint *)0x6) {
              param_2 = (uint *)0x0;
              pbVar6 = pbVar6 + -1;
            }
            else {
              param_2 = (uint *)((int)param_2 + 2);
            }
            param_3 = param_3 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      else if (bVar4 == 4) {
        param_2 = (uint *)((uVar1 & 1) << 2);
        pbVar6 = (byte *)((uVar1 - 1 >> 1) + (int)param_3);
        if (uVar1 != 0) {
          param_3 = (byte *)((uVar1 - 1) + (int)param_3);
          do {
            *param_3 = *pbVar6 >> ((byte)param_2 & 0x1f) & 0xf;
            if (param_2 == (uint *)0x4) {
              param_2 = (uint *)0x0;
              pbVar6 = pbVar6 + -1;
            }
            else {
              param_2 = (uint *)((int)param_2 + 4);
            }
            param_3 = param_3 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      *(undefined1 *)((int)puVar2 + 9) = 8;
      *(undefined1 *)((int)puVar2 + 0xb) = 8;
// ===== 00baf0e7 FUN_00baf0e7

void FUN_00baf0e7(undefined4 param_1,undefined4 *param_2)

{
  void *_Dst;
  
  if ((param_2 != (undefined4 *)0x0) && (_Dst = (void *)*param_2, _Dst != (void *)0x0)) {
    memset(_Dst,0,0x40);
    FUN_00bb0837(_Dst);
    *param_2 = 0;
  }
  return;
}



// ===== 00bb6f9d FUN_00bb6f9d

undefined4 FUN_00bb6f9d(int *param_1)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (DAT_01988f4c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00427700(0xcc);
    *param_1 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0xfffffff8;
    }
    else {
      *puVar3 = in_EAX;
      puVar3[0x29] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[3] = 0x80;
      puVar3[4] = 0x80;
      puVar3[0x2c] = 0;
      puVar3[0x2d] = 0;
      puVar3[0x2e] = 0;
      puVar3[0x2a] = 0xe0;
      puVar3[0x2b] = 0xe0;
      *(undefined2 *)(puVar3 + 1) = 0;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      *(undefined2 *)(puVar3 + 2) = 0;
      *(undefined2 *)((int)puVar3 + 10) = 0;
      puVar3[0x2f] = 0;
      puVar3[0x30] = 0;
      puVar3[0x31] = 0;
      puVar3[0x32] = 0;
      puVar3[0xd] = 0;
      puVar3[0xc] = puVar3 + 0x13;
      uVar2 = FUN_00bb6f4c(&DAT_00ff4374,1);
      puVar3[0x14] = uVar2;
      puVar3[0x13] = 0;
      FUN_00bb6f4c(&DAT_00ff437c,1);
      puVar1 = puVar3 + 0x21;
      puVar3[0x1a] = puVar1;
      *puVar1 = 0;
      puVar3[0x28] = puVar1;
      puVar3[0x1b] = 0;
      puVar3[0x1d] = &DAT_00ff4374;
      puVar3[0x22] = puVar3 + 0x1a;
      puVar3[0x24] = &DAT_00ff4378;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      *(undefined2 *)(puVar3 + 0xb) = 1;
      uVar2 = 0;
    }
  }
  else {
    *DAT_01988f4c = in_EAX;
    *param_1 = (int)DAT_01988f4c;
    DAT_01988f4c = (undefined4 *)0x0;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bc0eb0 FUN_00bc0eb0

void FUN_00bc0eb0(void)

{
  int in_ECX;
  
  FUN_00bc09b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00bc11d0 FUN_00bc11d0

void FUN_00bc11d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00bc0bc0();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x29) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00bcd1d0 FUN_00bcd1d0

undefined4 FUN_00bcd1d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// ===== 00bcf960 FUN_00bcf960

void FUN_00bcf960(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  float *local_14;
  int local_10;
  
  local_10 = param_5;
  iVar1 = param_6[1];
  iVar2 = param_6[2];
  if (0 < param_5) {
    param_5 = 0;
    do {
      local_20 = 0;
      if (0 < param_3) {
        do {
          local_18 = 0;
          if (0 < param_4) {
            local_14 = (float *)(param_1 + (param_5 + local_20) * param_4 * 4);
            do {
              iVar3 = param_6[2];
              iVar5 = 0;
              fVar10 = 0.0;
              if (0 < iVar3) {
                iVar4 = param_6[1];
                local_28 = local_20 - iVar2 / 2;
                local_24 = 0;
                do {
                  iVar8 = 0;
                  if (0 < iVar4) {
                    do {
                      if ((((iVar8 < 0) || (iVar5 < 0)) || (iVar4 <= iVar8)) ||
                         ((iVar3 <= iVar5 || (*param_6 == 0)))) {
                        fVar9 = 0.0;
                      }
                      else {
                        fVar9 = *(float *)(*param_6 + (local_24 + iVar8) * 4);
                      }
                      iVar7 = local_28;
                      while( true ) {
                        for (; iVar7 < 0; iVar7 = -iVar7) {
                        }
                        if (iVar7 < param_3) break;
                        iVar7 = (param_3 * 2 - iVar7) + -1;
                      }
                      iVar6 = (local_18 - iVar1 / 2) + iVar8;
                      while( true ) {
                        for (; iVar6 < 0; iVar6 = -iVar6) {
                        }
                        if (iVar6 < param_4) break;
                        iVar6 = (param_4 * 2 - iVar6) + -1;
                      }
                      iVar8 = iVar8 + 1;
                      fVar10 = *(float *)(param_2 + ((param_5 + iVar7) * param_4 + iVar6) * 4) *
                               fVar9 + fVar10;
                    } while (iVar8 < iVar4);
                  }
                  local_28 = local_28 + 1;
                  local_24 = local_24 + iVar4;
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iVar3);
                if (0.0 <= fVar10) {
                  if (1.0 < fVar10) {
                    fVar10 = 1.0;
                  }
                }
// ===== 00bd64e0 FUN_00bd64e0

void FUN_00bd64e0(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 00bd9060 FUN_00bd9060

void FUN_00bd9060(int param_1,int param_2)

{
  ushort uVar1;
  int *in_ECX;
  
  uVar1 = *(ushort *)(param_2 + 0x12);
  in_ECX[1] = param_2;
  *in_ECX = (uint)uVar1 + param_1;
  return;
}



// ===== 00bd90f0 FUN_00bd90f0

void FUN_00bd90f0(undefined4 param_1)

{
  int *in_ECX;
  
  *(bool *)param_1 = *in_ECX != 0;
  return;
}



// ===== 00bdd160 FUN_00bdd160

void FUN_00bdd160(int param_1,float param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulonglong uVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int *in_ECX;
  int iVar18;
  int in_EDX;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *local_218;
  int local_214;
  float *local_1f8;
  int *local_1f4;
  int local_1e0;
  int local_1dc;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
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
  undefined8 local_120;
  double local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
// ===== 00be0360 FUN_00be0360

void FUN_00be0360(float *param_1,int param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar2 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  *pfVar2 = param_1[8];
  pfVar2[1] = param_1[9];
  pfVar2[2] = param_1[10];
  pfVar2[3] = param_1[0xb];
  fVar5 = *param_1 - *(float *)(iVar3 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar3 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar3 + 0x48);
  fVar8 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar9 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar10 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar11 = fVar6 * param_1[10] - fVar7 * param_1[9];
  fVar7 = fVar7 * param_1[8] - fVar5 * param_1[10];
  fVar5 = fVar5 * param_1[9] - param_1[8] * fVar6;
  if (*(char *)(iVar3 + 1) == '\0') {
    pfVar2[4] = fVar7 * *(float *)(iVar3 + 0x60) + fVar11 * *(float *)(iVar3 + 0x50) +
                fVar5 * *(float *)(iVar3 + 0x70);
    pfVar2[5] = *(float *)(iVar3 + 0x74) * fVar5 +
                *(float *)(iVar3 + 100) * fVar7 + *(float *)(iVar3 + 0x54) * fVar11;
    fVar5 = *(float *)(iVar3 + 0x58) * fVar11 + *(float *)(iVar3 + 0x68) * fVar7 +
            *(float *)(iVar3 + 0x78) * fVar5;
  }
  else {
    pfVar2[4] = fVar11;
    pfVar2[5] = fVar7;
  }
  pfVar2[6] = fVar5;
  pfVar2[7] = 0.0;
  fVar5 = fVar10 * param_1[9] - fVar9 * param_1[10];
  fVar7 = fVar8 * param_1[10] - param_1[8] * fVar10;
  fVar6 = param_1[8] * fVar9 - fVar8 * param_1[9];
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar2[8] = fVar7 * *(float *)(iVar4 + 0x60) + fVar5 * *(float *)(iVar4 + 0x50) +
                fVar6 * *(float *)(iVar4 + 0x70);
    pfVar2[9] = *(float *)(iVar4 + 0x74) * fVar6 +
                *(float *)(iVar4 + 0x54) * fVar5 + *(float *)(iVar4 + 100) * fVar7;
    fVar6 = fVar6 * *(float *)(iVar4 + 0x78) +
            *(float *)(iVar4 + 0x68) * fVar7 + *(float *)(iVar4 + 0x58) * fVar5;
  }
  else {
    pfVar2[8] = fVar5;
    pfVar2[9] = fVar7;
  }
  pfVar2[10] = fVar6;
  pfVar2[0xb] = 0.0;
  fVar5 = *(float *)(iVar4 + 0x34) * pfVar2[9] * pfVar2[9] +
          *(float *)(iVar3 + 0x34) * pfVar2[5] * pfVar2[5] +
          *(float *)(iVar4 + 0x30) * pfVar2[8] * pfVar2[8] +
          *(float *)(iVar3 + 0x30) * pfVar2[4] * pfVar2[4] +
          *(float *)(iVar4 + 0x38) * pfVar2[10] * pfVar2[10] +
          *(float *)(iVar3 + 0x38) * pfVar2[6] * pfVar2[6] +
          *(float *)(iVar4 + 0x3c) + *(float *)(iVar3 + 0x3c) + 1.1920929e-07;
  pfVar2[0xb] = fVar5;
  pfVar2[7] = fVar1 / fVar5;
  pfVar2[3] = *(float *)(param_2 + 0x1c) * param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 5;
  *param_3 = pfVar2 + 0xc;
  return;
}

// ===== 00be3ff0 FUN_00be3ff0

void FUN_00be3ff0(int param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int in_EAX;
  int iVar15;
  int iVar16;
  int iVar17;
  int unaff_EDI;
  float10 fVar18;
  float10 fVar19;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  int local_148;
  float local_140;
  float local_13c;
  char *local_120;
  int local_11c;
  int *local_114;
  float fStack_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  int local_d0 [6];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float local_40 [15];
  
  iVar15 = (int)*(short *)(in_EAX + 6) + *(int *)(param_1 + 0x4c);
  local_120 = (char *)((int)*(short *)(in_EAX + 4) + *(int *)(param_1 + 0x4c));
  if (*(char *)(in_EAX + 2) == '\0') {
    pfVar1 = (float *)*param_3;
    *(undefined1 *)(pfVar1 + 1) = 3;
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 3;
    *param_3 = pfVar1 + 4;
    return;
  }
  FUN_00b41c70(local_40,*(undefined4 *)(param_1 + 0x3c),in_EAX + 0x10);
  local_f0 = 0;
  local_ec = 0;
  local_114 = (int *)(in_EAX + 0x40);
  local_f4 = param_1;
  local_d0[3] = 0;
  local_d0[4] = 1;
  local_d0[5] = 2;
  local_d0[0] = 1;
  local_d0[1] = 0;
// ===== 00be4f80 FUN_00be4f80

void FUN_00be4f80(int param_1,int param_2,undefined4 *param_3)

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
  int iVar14;
  float *pfVar15;
  float fVar16;
  int in_ECX;
  int in_EDX;
  float10 fVar17;
  float10 fVar18;
  float local_158;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = *(float *)(in_EDX + 0x30);
  fVar2 = *(float *)(in_EDX + 0x34);
  fVar3 = *(float *)(in_EDX + 0x38);
  fVar4 = *(float *)(in_EDX + 0x3c);
  fVar5 = *(float *)(in_ECX + 0x30);
  fVar6 = *(float *)(in_ECX + 0x34);
  fVar7 = *(float *)(in_ECX + 0x38);
  fVar8 = *(float *)(in_ECX + 0x3c);
  iVar13 = *(int *)(param_2 + 0x30);
  iVar14 = *(int *)(param_2 + 0x34);
  fVar9 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x2c);
  fVar11 = *(float *)(param_1 + 0x30);
  fVar12 = *(float *)(param_1 + 0x34);
  pfVar15 = (float *)*param_3;
  local_60 = *(float *)(param_1 + 0x10) - fVar1;
  local_5c = *(float *)(param_1 + 0x14) - fVar2;
  local_58 = *(float *)(param_1 + 0x18) - fVar3;
  local_50 = fVar5 - *(float *)(param_1 + 0x20);
  local_4c = fVar6 - *(float *)(param_1 + 0x24);
  local_48 = fVar7 - *(float *)(param_1 + 0x28);
  fVar16 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar16 <= 1.1920929e-07) {
    local_60 = DAT_01164200;
    local_5c = DAT_01164204;
    local_58 = DAT_01164208;
    fVar4 = DAT_0116420c;
  }
  else {
    if (fVar16 == 0.0) {
      local_158 = 0.0;
    }
    else {
      fVar17 = (float10)_CIsqrt();
      local_158 = 1.0 / (float)fVar17;
    }
    local_60 = local_158 * local_60;
    local_5c = local_5c * local_158;
    local_58 = local_58 * local_158;
    fVar4 = local_158 * (fVar9 - fVar4);
  }
  fVar9 = 0.0;
  fVar16 = local_48 * local_48 + local_50 * local_50 + local_4c * local_4c;
  if (fVar16 <= 1.1920929e-07) {
    local_50 = -DAT_01164200;
    local_4c = -DAT_01164204;
    local_48 = -DAT_01164208;
    fVar9 = -DAT_0116420c;
// ===== 00beaa60 FUN_00beaa60

float10 FUN_00beaa60(int param_1,int param_2,float *param_3)

{
  float *in_ECX;
  
  return (float10)(*(float *)(param_2 + 0x34) * param_3[5] * in_ECX[5] +
                   *(float *)(param_1 + 0x34) * param_3[1] * in_ECX[1] +
                   *(float *)(param_2 + 0x30) * param_3[4] * in_ECX[4] +
                   *(float *)(param_1 + 0x30) * *param_3 * *in_ECX +
                  *(float *)(param_2 + 0x38) * param_3[6] * in_ECX[6] +
                  *(float *)(param_1 + 0x38) * param_3[2] * in_ECX[2]);
}



// ===== 00beee20 FUN_00beee20

void FUN_00beee20(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int local_e8;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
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
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  undefined4 local_14;
  
  uVar2 = ((int)(param_1 - 1U) < 0) - 1 & param_1 - 1U;
  if (uVar2 == 0) {
    local_24 = 0;
    local_e4 = &local_e0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
// ===== 00e84150 FUN_00e84150

void FUN_00e84150(void)

{
  thunk_FUN_00401dd0(0x1002,0,2,2,0,1,1,0,1);
  return;
}




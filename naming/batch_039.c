// ===== 00401fb0 FUN_00401fb0

void FUN_00401fb0(void)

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



// ===== 00407a70 FUN_00407a70

undefined4 FUN_00407a70(void)

{
  return 0x8876086c;
}



// ===== 00407dc0 FUN_00407dc0

undefined4 FUN_00407dc0(void)

{
  return 1;
}



// ===== 00409170 FUN_00409170

int FUN_00409170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_14 = param_1;
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  iVar1 = FUN_00b7f9b0(&local_14,1);
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x34) = 1;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00414780 FUN_00414780

void FUN_00414780(int param_1,wchar_t *param_2,undefined4 param_3)

{
  wchar_t wVar1;
  wchar_t local_414;
  undefined1 local_412 [1038];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_414;
  local_414 = L'\0';
  memset(local_412,0,0x40e);
  if (param_1 == 0) {
    wcscat_s(&local_414,0x208,L"loader://xuiscenes\\");
    if (param_2 == (wchar_t *)0x0) goto LAB_00414829;
    wVar1 = *param_2;
  }
  else {
    wcscat_s(&local_414,0x208,L"loader://");
    if (param_2 == (wchar_t *)0x0) goto LAB_00414829;
    wVar1 = *param_2;
  }
  if (wVar1 != L'\0') {
    wcscat_s(&local_414,0x208,param_2);
  }
LAB_00414829:
  FUN_00452240(&local_414,param_3);
  __security_check_cookie(local_4 ^ (uint)&local_414);
  return;
}



// ===== 0041de40 FUN_0041de40

void FUN_0041de40(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041ddd0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox_Thumbsticks");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7808,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041f440 FUN_0041f440

void FUN_0041f440(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 00420970 FUN_00420970

int FUN_00420970(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2300 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e20f8,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2300 != 0)) {
      *(undefined1 *)(DAT_011e2300 + 0x27) = 0;
      *(undefined1 *)(DAT_011e2300 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2300) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2300)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2300 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2300 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e2300 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2300 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2300 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2300 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2300 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2300 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2300 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00422980 FUN_00422980

void FUN_00422980(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  
  piVar4 = (int *)**(int **)(in_ECX + 0x98);
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(*(int *)(in_ECX + 0x68) + 0x28) != '\0')) {
    FUN_00420970(4,4,1);
  }
  if (piVar4 != *(int **)(in_ECX + 0x98)) {
    do {
      iVar1 = piVar4[2];
      if ((*(int *)(in_ECX + 0x68) == 0) || (*(int *)(*(int *)(in_ECX + 0x68) + 4) != iVar1)) {
        if ((*(int *)(in_ECX + 100) == 0) || (*(int *)(*(int *)(in_ECX + 100) + 4) != iVar1)) {
          if ((*(int *)(in_ECX + 0x6c) != 0) && (*(int *)(*(int *)(in_ECX + 0x6c) + 4) == iVar1)) {
            *(undefined4 *)(in_ECX + 0x6c) = 0;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 100) = 0;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x68) = 0;
      }
      iVar2 = *(int *)(in_ECX + 0x70);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar1)) {
        FUN_004227e0(iVar2);
        *(undefined4 *)(in_ECX + 0x70) = 0;
      }
      FUN_00b8173a(iVar1,0xffffffff);
      FUN_00b7bd38(iVar1);
      piVar3 = (int *)*piVar4;
      if (piVar4 != *(int **)(in_ECX + 0x98)) {
        *(int **)piVar4[1] = piVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar4,DAT_011e86d8);
      }
      piVar4 = piVar3;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x98));
  }
  DAT_011e54f8 = 0;
  DAT_011e2510 = 0;
  return;
}



// ===== 00428d70 FUN_00428d70

void FUN_00428d70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00428d10(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042a010 FUN_0042a010

float10 FUN_0042a010(char param_1)

{
  if (param_1 == '\0') {
    return (float10)5.0;
  }
  return (float10)10.0;
}



// ===== 0042d800 FUN_0042d800

void FUN_0042d800(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042d790(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042fba0 FUN_0042fba0

void FUN_0042fba0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fe40 FUN_0042fe40

int FUN_0042fe40(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0042fcb0(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 004354a0 FUN_004354a0

undefined4 FUN_004354a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00435400();
  iVar2 = FUN_004353c0();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 004380f0 FUN_004380f0

int FUN_004380f0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00437f30(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 0043d380 FUN_0043d380

uint FUN_0043d380(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  FUN_0043d120(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 0043d490 FUN_0043d490

void FUN_0043d490(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043d090();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 004415d0 FUN_004415d0

int FUN_004415d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004413c0();
  if ((iVar1 < 0) || (iVar2 = FUN_00441590(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_004414e0();
  return iVar1;
}



// ===== 00453900 FUN_00453900

int FUN_00453900(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  return in_ECX + 0x50;
}



// ===== 00454d40 FUN_00454d40

void FUN_00454d40(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x88) = *(undefined1 *)(param_1 + 0x88);
  *(undefined1 *)(in_ECX + 0x89) = *(undefined1 *)(param_1 + 0x89);
  *(undefined8 *)(in_ECX + 0x8a) = *(undefined8 *)(param_1 + 0x8a);
  *(undefined8 *)(in_ECX + 0x92) = *(undefined8 *)(param_1 + 0x92);
  *(undefined8 *)(in_ECX + 0x9a) = *(undefined8 *)(param_1 + 0x9a);
  *(undefined8 *)(in_ECX + 0xa2) = *(undefined8 *)(param_1 + 0xa2);
  *(undefined4 *)(in_ECX + 0xaa) = *(undefined4 *)(param_1 + 0xaa);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  return;
}



// ===== 00456460 FUN_00456460

void FUN_00456460(int *param_1)

{
  char cVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cc48;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    InterlockedIncrement((LONG *)((int)param_1 + -4));
  }
  local_4 = 0;
  FUN_00468f90(uVar2);
  cVar1 = FUN_00429800(&param_1,*(undefined4 *)(in_ECX + 0x34));
  if (cVar1 != '\0') {
    if ((*(int *)(in_ECX + 0x34) != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x34) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x34) + -4,DAT_011e86d8);
    }
    *(int **)(in_ECX + 0x34) = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)param_1 + -4));
    }
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
  if ((param_1 != (int *)0x0) &&
     (LVar3 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)param_1 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0045d270 FUN_0045d270

void FUN_0045d270(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045d120(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004633f0 FUN_004633f0

void FUN_004633f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00461dc0(param_1,param_2,param_3);
  return;
}



// ===== 004665d0 FUN_004665d0

void * FUN_004665d0(size_t param_1,uint param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  if ((DAT_011e86d4 == 0) || (DAT_011e86cc != '\0')) {
    pvVar3 = _aligned_malloc(param_1,0x10);
    return pvVar3;
  }
  puVar2 = TlsGetValue(DAT_011e86d0);
  if (puVar2 == (undefined4 *)0x0) {
    pvVar3 = (void *)FUN_00466530(DAT_011e86d4,&param_2,param_1);
  }
  else {
    pvVar3 = (void *)(**(code **)*puVar2)();
  }
  if (pvVar3 == (void *)0x0) {
    iVar4 = FUN_004811c0(L"Couldn\'t allocate %08x bytes!",param_1);
    if (iVar4 != 0) {
      pcVar1 = (code *)swi(3);
      pvVar3 = (void *)(*pcVar1)();
      return pvVar3;
    }
  }
  else if ((param_2 >> 0x1e & 1) != 0) {
    memset(pvVar3,0,param_1);
  }
  return pvVar3;
}



// ===== 0046dfc0 FUN_0046dfc0

int * FUN_0046dfc0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  iVar2 = param_2;
  iVar4 = FUN_00488d50(&uStack_4);
  if (iVar4 == 0) {
    if (uStack_4 != 0) {
      FUN_0048f100(unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                   uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,
                   *(undefined4 *)(iVar2 + 4));
    }
  }
  else {
    uVar6 = *(uint *)(iVar4 + 8) >> 0x14;
    if (uVar6 < uStack_4 >> 0x14) {
      FUN_0048f100(unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                   *(undefined4 *)(iVar4 + 4),uStack_4 >> 0x14,uVar6);
    }
    else {
      if (*(code **)(iVar4 + 0x20) != (code *)0x0) {
        piVar5 = (int *)(**(code **)(iVar4 + 0x20))(param_1);
        if (piVar5 == (int *)0x0) {
          FUN_0048f100(unaff_retaddr,L"%s: Couldn\'t allocate a node!",*(undefined4 *)(iVar4 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar1 + 0x18))(auStack_18 + 0xc,4);
        (**(code **)(*piVar5 + 4))(piVar1,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar5 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          FUN_0048f100(uStack_8,L"Class %s couldn\'t create a node!",*(undefined4 *)(iVar4 + 4));
          return piVar5;
        }
        cVar3 = FUN_00488ca0(iVar4);
        if (cVar3 == '\0') {
          FUN_0048f100(uStack_8,L"Class %s shouldn\'t build a %s type object",
                       *(undefined4 *)(iVar4 + 4),*(undefined4 *)(piVar5[2] + 4));
        }
        return piVar5;
      }
      FUN_0048f100(unaff_retaddr,L"Class %s need to set its node factory",*(undefined4 *)(iVar4 + 4)
                  );
    }
  }
  (**(code **)(*piVar1 + 0x18))(auStack_18 + 8,4);
  piVar1[4] = piVar1[4] + 4;
  if ((uint)piVar1[5] < (uint)piVar1[4]) {
    piVar1[5] = piVar1[4];
  }
  return (int *)0x0;
}



// ===== 0046edd0 FUN_0046edd0

void FUN_0046edd0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x39) == '\0') {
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



// ===== 0046ffc0 FUN_0046ffc0

void FUN_0046ffc0(void)

{
  int in_ECX;
  
  FUN_0046f8c0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00472b60 FUN_00472b60

void FUN_00472b60(char *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  LONG LVar5;
  int *in_ECX;
  char *unaff_EBP;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e2dc90;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  iVar1 = *in_ECX;
  local_4 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    piVar3 = (int *)FUN_00472250(0x14);
    if (piVar3 != (int *)0x0) {
      sVar4 = strnlen(param_1,0x7fffffff);
      (**(code **)(*piVar3 + 0x1c))(param_1,sVar4 + 1,uVar2);
      FUN_00467360("30.07.0415.02");
      local_c = (void *)CONCAT31(local_c._1_3_,1);
      sVar4 = strnlen(unaff_EBP,0x7fffffff);
      (**(code **)(*piVar3 + 0x1c))(unaff_EBP,sVar4 + 1);
      local_4 = local_4 & 0xffffff00;
      if (in_ECX != (int *)0x0) {
        LVar5 = InterlockedDecrement(in_ECX + -1);
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(in_ECX + -1,DAT_011e86d8);
        }
      }
    }
    FUN_004721c0(piVar3);
  }
  if (param_1 != (char *)0x0) {
    LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00473420 FUN_00473420

void FUN_00473420(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_01268d44;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ddae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01268d44 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_01268d44 + 0x28))(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (iVar2 != param_1) {
      piVar3 = DAT_01268d64;
      if (DAT_01268d64 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01268d64 == (int *)0x0) {
          if ((DAT_01268d60 & 1) == 0) {
            DAT_01268d60 = DAT_01268d60 | 1;
            uStack_4 = 0;
            FUN_00473140(1,"game:status");
            uStack_4 = 0xffffffff;
          }
          DAT_01268d64 = &DAT_01268d54;
        }
        piVar3 = DAT_01268d64;
        FUN_00471d80();
      }
      iVar2 = *piVar3;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
        FUN_00472900(piVar3,"binary logger throttled to %dbps",param_1);
      }
      (**(code **)(*piVar1 + 0x24))(param_1);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00476210 FUN_00476210

void FUN_00476210(int param_1)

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



// ===== 0047aa00 FUN_0047aa00

void FUN_0047aa00(undefined4 param_1)

{
  uint uStack_3c;
  ULONG_PTR local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_10 = &LAB_00989998;
  local_14 = ExceptionList;
  local_c = DAT_01106d90 ^ 0x1054d00;
  uStack_3c = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_1c = (undefined1 *)&uStack_3c;
  ExceptionList = &local_14;
  local_2c = 0x1000;
  local_28 = param_1;
  local_20 = 0;
  local_8 = 0;
  RaiseException(0x406d1388,0,4,&local_2c);
  ExceptionList = local_14;
  return;
}



// ===== 0047b200 FUN_0047b200

void FUN_0047b200(void)

{
  int in_ECX;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
}



// ===== 00480320 FUN_00480320

void FUN_00480320(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
  if (((*(int *)(in_ECX + 0x1c) == *(int *)(in_ECX + 0x18)) && (param_1 != '\0')) &&
     (*(HANDLE *)(in_ECX + 4) != (HANDLE)0x0)) {
    SetEvent(*(HANDLE *)(in_ECX + 4));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return;
}



// ===== 00480d20 FUN_00480d20

void FUN_00480d20(void)

{
  uint uVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = *(int *)in_ECX[1];
  in_ECX[1] = iVar2;
  if (iVar2 == *(int *)(*in_ECX + 4)) {
    return;
  }
  do {
    uVar1 = *(uint *)(iVar2 + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar2 + 8)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
    if (*(int *)(*in_ECX + 0xc) == -1) {
      *(int *)(*in_ECX + 0xc) = DAT_01268e5c;
      DAT_01268e5c = *in_ECX;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
    iVar2 = *(int *)in_ECX[1];
    in_ECX[1] = iVar2;
  } while (iVar2 != *(int *)(*in_ECX + 4));
  return;
}



// ===== 00486ba0 FUN_00486ba0

void FUN_00486ba0(void)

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



// ===== 0048f830 FUN_0048f830

void FUN_0048f830(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != -0x14) {
    if (in_ECX[1] == 0) {
      (**(code **)(*in_ECX + 0x14))(1);
    }
    in_ECX[1] = -0x14;
  }
  return;
}



// ===== 00490fc0 FUN_00490fc0

void FUN_00490fc0(void)

{
  int in_ECX;
  
  FUN_00490ab0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004916d0 FUN_004916d0

undefined1 FUN_004916d0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar8;
  int *local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fd58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x38);
  uVar3 = 0;
  local_14 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x2c);
  local_4 = 0;
  if ((param_1 != 0) || (0 < *piVar1)) {
    iVar6 = piVar1[1];
    do {
      LVar4 = InterlockedCompareExchange(piVar1 + 1,iVar6 + -0x80000000,iVar6);
      bVar8 = iVar6 != LVar4;
      iVar6 = LVar4;
    } while (bVar8);
    if (param_1 != 0) {
      FUN_00438c00(param_1);
      if (1 < *(int *)(piVar1[2] + -4)) {
        std::bad_alloc::ctor_dtor(piVar1[2]);
      }
    }
    puVar5 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
      iVar6 = FUN_004811c0(L"Spooler couldn\'t allocate memory");
      if (iVar6 != 0) {
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
    }
    else {
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
    }
    *(undefined4 **)(in_ECX + 0x2c) = puVar5;
    iVar6 = *(int *)(in_ECX + 0x58);
    local_18 = piVar1;
    iVar7 = std::bad_alloc::ctor_dtor(iVar6,*(undefined4 *)(iVar6 + 4),&local_18);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar6 + 4) = iVar7;
    **(int **)(iVar7 + 4) = iVar7;
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
    uVar3 = 1;
    lpCriticalSection = local_14;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return uVar3;
}



// ===== 00496920 FUN_00496920

undefined1 FUN_00496920(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30818;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = FUN_0046a070(&local_10,param_1,uVar2);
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



// ===== 0049b540 FUN_0049b540

void FUN_0049b540(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_0047c770();
    return;
  }
  FUN_0047c770();
  return;
}



// ===== 0049e560 FUN_0049e560

void FUN_0049e560(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_0127798c != 0) {
    puVar1 = (undefined4 *)(DAT_0127798c + 4);
    FUN_0049e240(local_4,**(undefined4 **)(DAT_0127798c + 4),*(undefined4 **)(DAT_0127798c + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  DAT_0127798c = 0;
  return;
}



// ===== 004a8f00 FUN_004a8f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004a8f00(void)

{
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0x38d1b717;
    _DAT_01277a0c = 0x38d1b717;
    _DAT_01277a10 = 0x38d1b717;
  }
  return &DAT_01277a08;
}



// ===== 004b7d90 FUN_004b7d90

void FUN_004b7d90(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_004b7500(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 004bcfa0 FUN_004bcfa0

void FUN_004bcfa0(void)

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



// ===== 004be7a0 FUN_004be7a0

void FUN_004be7a0(undefined4 *param_1)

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
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  return;
}



// ===== 004bf990 FUN_004bf990

void FUN_004bf990(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 2;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  return;
}



// ===== 004c6fc0 FUN_004c6fc0

void FUN_004c6fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32a88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = 1;
  puVar1 = in_ECX;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  in_ECX[4] = 0;
  in_ECX[5] = 2;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  FUN_004bf5e0(param_1,param_2,param_3,&local_1c);
  ExceptionList = local_c;
  return;
}



// ===== 004cdf60 FUN_004cdf60

void FUN_004cdf60(float *param_1,float *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[3];
  param_1[2] = param_2[6];
  param_1[3] = param_2[1];
  param_1[4] = param_2[4];
  param_1[5] = param_2[7];
  param_1[6] = param_2[2];
  param_1[7] = param_2[5];
  param_1[8] = param_2[8];
  param_1[9] = ((-0.0 - param_2[9]) * *param_2 - param_2[10] * param_2[1]) -
               param_2[0xb] * param_2[2];
  param_1[10] = ((-0.0 - param_2[9]) * param_2[3] - param_2[10] * param_2[4]) -
                param_2[0xb] * param_2[5];
  param_1[0xb] = ((-0.0 - param_2[9]) * param_2[6] - param_2[7] * param_2[10]) -
                 param_2[8] * param_2[0xb];
  return;
}



// ===== 004d48c0 FUN_004d48c0

undefined4 * FUN_004d48c0(uint *param_1)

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



// ===== 004da1e0 FUN_004da1e0

void FUN_004da1e0(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterSFXVol",param_1,0xffffffff);
  }
  return;
}



// ===== 004da200 FUN_004da200

void FUN_004da200(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterAnnouncerVol",param_1,0xffffffff);
  }
  return;
}



// ===== 004dd640 FUN_004dd640

void FUN_004dd640(void)

{
  FUN_004db140();
  return;
}



// ===== 004e3450 FUN_004e3450

undefined4 FUN_004e3450(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0xd8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_0127902c);
  return uVar2;
}



// ===== 004e5450 FUN_004e5450

void FUN_004e5450(void)

{
  if (DAT_01279058 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279058)(1);
  }
  DAT_01279058 = (undefined4 *)0x0;
  return;
}



// ===== 004f3140 FUN_004f3140

void FUN_004f3140(int param_1)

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



// ===== 004f6860 FUN_004f6860

void FUN_004f6860(undefined1 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)**(int **)(DAT_012790d0 + 4);
  if (piVar1 != *(int **)(DAT_012790d0 + 4)) {
    do {
      *(undefined1 *)(piVar1[2] + 4) = param_1;
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(DAT_012790d0 + 4));
  }
  return;
}



// ===== 004f78a0 FUN_004f78a0

void FUN_004f78a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  iVar2 = **(int **)(iVar1 + 4);
  in_ECX[1] = iVar2;
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar2 == iVar3) {
    return;
  }
  do {
    uVar5 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar5 * 2] != 0)
       ) {
      return;
    }
    piVar4 = (int *)in_ECX[1];
    iVar2 = *piVar4;
    if (piVar4 != *(int **)(iVar1 + 4)) {
      *(int *)piVar4[1] = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar4,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar3);
  return;
}



// ===== 004fd7a0 FUN_004fd7a0

undefined4 FUN_004fd7a0(float *param_1)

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
  float *in_ECX;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar6 = fVar1 * fVar1;
  fVar7 = fVar3 * fVar3;
  fVar8 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar6) - fVar7;
  fVar9 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fVar10 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar11 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar12 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar13 = (fVar6 + fVar12) - fVar7;
  fVar14 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  fVar15 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  fVar5 = *param_1;
  fVar16 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = in_ECX[2];
  fVar2 = param_1[1];
  fVar7 = (fVar12 - fVar6) + fVar7;
  fVar3 = in_ECX[1];
  fVar4 = *in_ECX;
  if (((ABS((((fVar5 * fVar8 + fVar2 * fVar11 + param_1[2] * fVar15) - fVar4 * fVar8) -
            fVar3 * fVar11) - fVar1 * fVar15) <= in_ECX[8]) &&
      (ABS((((fVar5 * fVar9 + fVar2 * fVar13 + param_1[2] * fVar16) - fVar4 * fVar9) -
           fVar3 * fVar13) - fVar1 * fVar16) <= in_ECX[9])) &&
     (ABS((((fVar2 * fVar14 + fVar5 * fVar10 + param_1[2] * fVar7) - fVar4 * fVar10) -
          fVar3 * fVar14) - fVar1 * fVar7) <= in_ECX[10])) {
    return 1;
  }
  return 0;
}



// ===== 00505a30 FUN_00505a30

void FUN_00505a30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// ===== 00506f00 FUN_00506f00

void FUN_00506f00(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    FUN_00506970(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x30))) {
    FUN_005062e0(&param_1,param_1 * 0x30 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00507480 FUN_00507480

void FUN_00507480(undefined4 param_1)

{
  undefined8 local_c;
  undefined4 local_4;
  
  FUN_00506df0(param_1,local_c,local_4);
  return;
}



// ===== 0050eb10 FUN_0050eb10

void FUN_0050eb10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0051b110 FUN_0051b110

void FUN_0051b110(void)

{
  if (DAT_01279344 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279344)(1);
  }
  DAT_01279344 = (undefined4 *)0x0;
  return;
}



// ===== 0051ba20 FUN_0051ba20

undefined4 FUN_0051ba20(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0051c430 FUN_0051c430

int * FUN_0051c430(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0x48))(param_1);
    if (cVar1 != '\0') break;
    piVar2 = (int *)FUN_00480de0();
  }
  return piVar2;
}



// ===== 00520900 FUN_00520900

void FUN_00520900(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00528190 FUN_00528190

void FUN_00528190(void)

{
  if (DAT_0127940c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127940c)(1);
  }
  DAT_0127940c = (undefined4 *)0x0;
  return;
}



// ===== 00531bd0 FUN_00531bd0

void FUN_00531bd0(int param_1)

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



// ===== 00533500 FUN_00533500

void FUN_00533500(void)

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
  return;
}



// ===== 005389c0 FUN_005389c0

void FUN_005389c0(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0x1800;
  if (*(char *)(in_ECX + 0x14) == '\0') {
    if ((uint)*(ushort *)(in_ECX + 0xe) + (param_2 & 0xffff) < (uint)*(ushort *)(in_ECX + 0xc))
    goto LAB_005389f3;
  }
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  uVar1 = 0x2800;
LAB_005389f3:
  FUN_00538d40(param_1,param_2,uVar1);
  return;
}



// ===== 0053d9c0 FUN_0053d9c0

void FUN_0053d9c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0053f4b0 FUN_0053f4b0

void FUN_0053f4b0(float *param_1,float *param_2,float *param_3)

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
  float *pfVar21;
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
  int in_ECX;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *(float *)(in_ECX + 0xa8);
  fVar5 = *(float *)(in_ECX + 0x9c);
  fVar6 = *(float *)(in_ECX + 0xa0);
  fVar10 = fVar1 * *(float *)(in_ECX + 0x90) + *(float *)(in_ECX + 0x94) * fVar2 +
           *(float *)(in_ECX + 0x98) * fVar3;
  fVar7 = *(float *)(in_ECX + 0xac);
  fVar8 = *(float *)(in_ECX + 0xb0);
  fVar9 = *(float *)(in_ECX + 0xa4);
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = 3.4028235e+38;
  *param_3 = -3.4028235e+38;
  param_3[1] = -3.4028235e+38;
  param_3[2] = -3.4028235e+38;
  fVar4 = *(float *)(*(int *)(in_ECX + 0x164) + 0x54) /
          (fVar4 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3);
  *param_2 = (fVar10 - param_1[3]) * fVar4;
  fVar1 = fVar1 * fVar5 + fVar6 * fVar2 + fVar9 * fVar3;
  param_2[1] = (fVar1 - param_1[3]) * fVar4;
  param_2[2] = *(float *)(*(int *)(in_ECX + 0x164) + 0x54);
  *param_3 = (param_1[3] + fVar10) * fVar4;
  param_3[1] = (param_1[3] + fVar1) * fVar4;
  fVar1 = *(float *)(*(int *)(in_ECX + 0x164) + 0x54);
  param_3[2] = fVar1;
  pfVar21 = *(float **)(in_ECX + 0x164);
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  fVar22 = pfVar21[4] * fVar2 + *pfVar21 * fVar3 + pfVar21[8] * fVar4 + pfVar21[0xc];
  fVar23 = pfVar21[1] * fVar3 + pfVar21[5] * fVar2 + pfVar21[9] * fVar4 + pfVar21[0xd];
  fVar24 = pfVar21[2] * fVar3 + pfVar21[6] * fVar2 + pfVar21[10] * fVar4 + pfVar21[0xe];
  fVar5 = param_3[1];
  fVar25 = pfVar21[3] * fVar3 + pfVar21[7] * fVar2 + pfVar21[0xb] * fVar4 + pfVar21[0xf];
  fVar26 = pfVar21[4] * fVar5 + *param_3 * *pfVar21 + pfVar21[8] * fVar1 + pfVar21[0xc];
  fVar27 = pfVar21[1] * *param_3 + pfVar21[5] * fVar5 + pfVar21[9] * fVar1 + pfVar21[0xd];
  fVar28 = pfVar21[2] * *param_3 + pfVar21[6] * fVar5 + pfVar21[10] * fVar1 + pfVar21[0xe];
  fVar29 = pfVar21[3] * *param_3 + pfVar21[7] * fVar5 + pfVar21[0xb] * fVar1 + pfVar21[0xf];
  fVar1 = *(float *)(in_ECX + 0x1c4);
  fVar2 = *(float *)(in_ECX + 0x1b4);
  fVar3 = *(float *)(in_ECX + 0x1d4);
// ===== 005449d0 FUN_005449d0

void FUN_005449d0(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
    param_1[0x21] = param_1[0x21] & 0xffffff1f;
  }
  return;
}



// ===== 0054ceb0 FUN_0054ceb0

float10 FUN_0054ceb0(float param_1,char param_2)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)*(float *)(in_ECX + 0x1c8);
  }
  fVar3 = *(float *)(in_ECX + 0xb4) - *(float *)((int)param_1 + 0x40);
  fVar4 = *(float *)(in_ECX + 0xb8) - *(float *)((int)param_1 + 0x44);
  fVar1 = *(float *)(in_ECX + 0xbc) - *(float *)((int)param_1 + 0x48);
  fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1) - *(float *)((int)param_1 + 0x4c);
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  fVar4 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar4 <= 0.0001) {
    fVar4 = 0.0001;
  }
  fVar4 = (*(float *)(in_ECX + 0x1ac) - fVar3) / fVar4;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar3 = (*(float *)(in_ECX + 0x184) * 0.59 + *(float *)(in_ECX + 0x180) * 0.3 +
          *(float *)(in_ECX + 0x188) * 0.11) * fVar4 * fVar4;
  if (*(int *)(in_ECX + 0x150) == 3) {
    local_c = *(undefined4 *)((int)param_1 + 0x40);
    local_8 = *(undefined4 *)((int)param_1 + 0x44);
    local_4 = *(undefined4 *)((int)param_1 + 0x48);
    fVar2 = (float10)FUN_0054b280(&local_c);
    fVar3 = (float)(fVar2 * (float10)fVar3);
  }
  param_1 = fVar3;
  if ((param_2 != '\0') && (*(float *)(in_ECX + 0x1c8) <= 1.0)) {
    return (float10)(param_1 * 1.0);
  }
  return (float10)(*(float *)(in_ECX + 0x1c8) * param_1);
}



// ===== 00554cd0 FUN_00554cd0

undefined4 FUN_00554cd0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_0057f740(param_1,&local_4);
    return local_4;
  }
  iVar1 = FUN_005523d0(param_1,1);
  if ((iVar1 == -1) || (iVar1 = *(int *)(param_1 + 0x274) + iVar1 * 8, iVar1 == 0)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return local_4;
  }
  FUN_0057f740(param_1,&local_4);
  *(int *)(in_ECX + 0x14) = iVar1;
  return local_4;
}



// ===== 00562810 FUN_00562810

void FUN_00562810(void)

{
  if (DAT_01279b10 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b10)(1);
  }
  DAT_01279b10 = (undefined4 *)0x0;
  return;
}



// ===== 005742b0 FUN_005742b0

void FUN_005742b0(int *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined4 uVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  int local_10;
  
  if (in_ECX != param_1) {
    uVar1 = param_1[1];
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*in_ECX;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar3,0x18,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar1 != in_ECX[1]) {
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,0x18,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
        in_ECX[1] = uVar1;
        uVar6 = -(uint)((int)((ulonglong)uVar1 * 0x18 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x18);
        puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
        if (puVar4 == (uint *)0x0) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = puVar4 + 1;
          *puVar4 = uVar1;
          _eh_vector_constructor_iterator_
                    (puVar7,0x18,uVar1,(_func_void_void_ptr *)&LAB_0055e920,
                     (_func_void_void_ptr *)&LAB_0055e8f0);
        }
        *in_ECX = (int)puVar7;
      }
      local_10 = 0;
      if (0 < in_ECX[1]) {
        puVar4 = (uint *)(iVar2 + 4);
        do {
          puVar7 = (uint *)((int)puVar4 + *in_ECX + (-4 - iVar2));
          *puVar7 = puVar4[-1];
          uVar5 = (&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
          if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
            uVar5 = 0;
          }
          FUN_0047c770(uVar5);
          puVar7[2] = puVar4[1];
          puVar7[3] = puVar4[2];
          local_10 = local_10 + 1;
          puVar7[4] = puVar4[3];
          puVar4 = puVar4 + 6;
        } while (local_10 < in_ECX[1]);
      }
    }
  }
  *(short *)(in_ECX + 2) = (short)param_1[2];
  *(undefined2 *)((int)in_ECX + 10) = *(undefined2 *)((int)param_1 + 10);
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  return;
}

// ===== 00578f20 FUN_00578f20

void FUN_00578f20(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00579fa0 FUN_00579fa0

void FUN_00579fa0(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_18 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x18) + local_18 * 4);
      cVar3 = FUN_00719f80(iVar4,&local_14);
      if (cVar3 != '\0') {
        uStack_c = *(undefined4 *)(iVar4 + 8);
        iVar5 = *(int *)(in_ECX + 0x4c);
        local_8 = *(undefined4 *)(iVar4 + 0x20);
        local_10 = local_14;
        uStack_4 = *(undefined4 *)(iVar4 + 0x24);
        iVar4 = iVar5 + 1;
        if (*(int *)(in_ECX + 0x50) < iVar4) {
          *(int *)(in_ECX + 0x50) = iVar4;
        }
        if ((*(int *)(in_ECX + 0x58) < iVar4) &&
           (uVar1 = *(uint *)(in_ECX + 0x50), uVar1 != *(uint *)(in_ECX + 0x58))) {
          if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
          }
          iVar4 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
          if (*(int *)(in_ECX + 0x54) != 0) {
            iVar7 = *(int *)(in_ECX + 0x58);
            if (iVar5 < *(int *)(in_ECX + 0x58)) {
              iVar7 = iVar5;
            }
            if (iVar7 != 0) {
              iVar5 = iVar7 << 4;
              do {
                iVar2 = *(int *)(in_ECX + 0x54);
                iVar6 = iVar5 + -0x10;
                iVar7 = iVar7 + -1;
                *(undefined8 *)(iVar6 + iVar4) = *(undefined8 *)(iVar2 + iVar6);
                *(undefined8 *)(iVar5 + -8 + iVar4) = *(undefined8 *)(iVar2 + iVar6 + 8);
                iVar5 = iVar6;
              } while (iVar7 != 0);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x54) = iVar4;
          *(uint *)(in_ECX + 0x58) = uVar1;
        }
        puVar8 = (undefined8 *)(iVar5 * 0x10 + *(int *)(in_ECX + 0x54));
        *(int *)(in_ECX + 0x4c) = iVar5 + 1;
        *puVar8 = CONCAT44(uStack_c,local_10);
        puVar8[1] = CONCAT44(uStack_4,local_8);
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(int *)(param_1 + 0x10));
  }
  FUN_00579040();
  return;
}



// ===== 0057b980 FUN_0057b980

void FUN_0057b980(int param_1)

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



// ===== 0057fd10 FUN_0057fd10

uint FUN_0057fd10(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_2 + 0x1c) == 0) {
    return param_2 & 0xffffff00;
  }
  param_2 = FUN_005308d0(param_3,param_4);
  if (param_2 != 0) {
    cVar1 = FUN_005309f0(&param_2,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 00583510 FUN_00583510

void FUN_00583510(void)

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



// ===== 00584e10 FUN_00584e10

void FUN_00584e10(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  iVar1 = (param_1 & 0xff) * 0x80;
  if (*(uint *)(iVar1 + 0xb8 + in_ECX) == param_1) {
    *(undefined4 *)(iVar1 + 0xb8 + in_ECX) = 0xffffffff;
  }
  iVar1 = (param_1 & 0x1ff) * 0x10;
  if (*(uint *)(iVar1 + 0x804c + in_ECX) == param_1) {
    *(undefined4 *)(iVar1 + 0x804c + in_ECX) = 0xffffffff;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return;
}



// ===== 00592650 FUN_00592650

void FUN_00592650(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00595c60 FUN_00595c60

uint FUN_00595c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = gaia::AIMap_PositionInfo::ctor_dtor(local_40,local_20,param_4);
  return uVar1;
}



// ===== 0059bc90 FUN_0059bc90

int FUN_0059bc90(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  do {
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00480d20();
    puVar3 = *(ushort **)(iVar2 + 0x16c);
    puVar4 = (ushort *)*param_1;
    if (puVar3 == (ushort *)0x0) {
LAB_0059bd12:
      if (puVar4 == (ushort *)0x0) {
        return iVar2;
      }
    }
    else if (puVar4 != (ushort *)0x0) {
      do {
        uVar1 = *puVar3;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_0059bd06:
          puVar4 = (ushort *)((1 - (uint)bVar5) - (uint)(bVar5 != 0));
          goto LAB_0059bd12;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_0059bd06;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      puVar4 = (ushort *)0x0;
      goto LAB_0059bd12;
    }
    iVar2 = FUN_00480de0();
  } while( true );
}



// ===== 0059d610 FUN_0059d610

void FUN_0059d610(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0x34);
  iVar2 = 0x14;
  do {
    FUN_004e8df0(0xff);
    *piVar1 = in_ECX;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 0059e9d0 FUN_0059e9d0

void FUN_0059e9d0(void)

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



// ===== 0059fe20 FUN_0059fe20

void FUN_0059fe20(void)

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



// ===== 005aae40 FUN_005aae40

undefined4 FUN_005aae40(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005aff50 FUN_005aff50

void FUN_005aff50(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005aff20(uVar3,param_2,&param_3);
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
// ===== 005b4f20 FUN_005b4f20

void FUN_005b4f20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005b8ef0 FUN_005b8ef0

void FUN_005b8ef0(void)

{
  FUN_005b88d0();
  return;
}



// ===== 005bf780 FUN_005bf780

void FUN_005bf780(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  cVar2 = (*param_4)(*param_3,*param_2);
  if (cVar2 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}



// ===== 005c2220 FUN_005c2220

undefined1 FUN_005c2220(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x22c);
  if (iVar2 != *(int *)(in_ECX + 0x230)) {
    do {
      cVar1 = FUN_005cfc00(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != *(int *)(in_ECX + 0x230));
  }
  iVar2 = *(int *)(in_ECX + 0x23c);
  if (iVar2 != *(int *)(in_ECX + 0x240)) {
    do {
      cVar1 = FUN_005cfc00(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != *(int *)(in_ECX + 0x240));
  }
  return 0;
}



// ===== 005c3ad0 FUN_005c3ad0

void FUN_005c3ad0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_005c27e0(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// ===== 005cd520 FUN_005cd520

void FUN_005cd520(int param_1)

{
  float *in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar2 = -0.0 - *(float *)(param_1 + 0x1c);
  if (0.0001 < ABS(fVar2 - 1.0)) {
    if (0.0001 < ABS(fVar2 - -1.0)) {
      fVar1 = (float10)_CIasin();
      *in_ECX = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[1] = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[2] = (float)fVar1;
      return;
    }
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = -1.5707964;
  }
  else {
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = 1.5707964;
  }
  *in_ECX = fVar2;
  in_ECX[2] = 0.0;
  return;
}



// ===== 005d4da0 FUN_005d4da0

void FUN_005d4da0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48a0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005d8b00 FUN_005d8b00

void FUN_005d8b00(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// ===== 005d9570 FUN_005d9570

float10 FUN_005d9570(int param_1,float param_2)

{
  int in_ECX;
  
  return (float10)((float)(*(byte *)(param_1 + 0x28 + in_ECX) & 0x7f) * param_2);
}



// ===== 005dbd00 FUN_005dbd00

undefined4 FUN_005dbd00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint local_24;
  undefined1 local_20 [16];
  undefined4 local_10;
  float local_8;
  
  FUN_005e6eb0(param_1);
  bVar3 = false;
  local_24 = 0;
  FUN_005dbb80(param_1,param_2,param_4,param_3);
  iVar5 = *(int *)(in_ECX + 4);
  fVar1 = *(float *)(param_2 + 0x18);
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  cVar4 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar4 != '\0') {
    return 1;
  }
  FUN_005e6e40();
  iVar5 = 0;
  do {
    cVar4 = FUN_005da6c0(param_2,local_20,iVar5,1);
    if (cVar4 != '\0') {
      FUN_005dbb80(local_20,local_20,1,param_3);
      cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279e9c);
      if (cVar4 != '\0') {
        uVar6 = 0;
        if ((local_8 <= fVar1) || (fVar2 <= local_8 - fVar1)) {
          if ((fVar1 < local_8) || (fVar2 + fVar1 < local_8)) {
            if (local_8 < fVar1) {
              uVar6 = 2;
            }
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 1;
        }
        if (local_24 < uVar6) {
          FUN_005e6eb0(local_20);
          bVar3 = true;
          local_24 = uVar6;
          if (uVar6 == 3) {
            return 1;
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  if (!bVar3) {
    iVar5 = 0;
    do {
      cVar4 = FUN_005da6c0(param_2,local_20,iVar5,1);
      if (((cVar4 != '\0') && (cVar4 = FUN_005da6c0(local_20,local_20,iVar5,1), cVar4 != '\0')) &&
         (cVar4 = FUN_005da6c0(local_20,local_20,iVar5,1), cVar4 != '\0')) {
        FUN_005dbb80(local_20,local_20,1,param_3);
        cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279e9c);
        if (cVar4 != '\0') {
          uVar6 = 0;
          if ((local_8 <= fVar1) || (fVar2 <= local_8 - fVar1)) {
            if ((fVar1 < local_8) || (fVar2 + fVar1 < local_8)) {
              if (local_8 < fVar1) {
// ===== 005eff90 FUN_005eff90

undefined4 FUN_005eff90(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = *param_1;
  if ((((((uVar1 ^ uVar2) & 1) == 0) && (((uVar1 ^ uVar2) & 2) == 0)) &&
      (((uVar1 ^ uVar2) & 4) == 0)) && (((uVar1 ^ uVar2) & 8) == 0)) {
    return 1;
  }
  return 0;
}



// ===== 005f3830 FUN_005f3830

void FUN_005f3830(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x28) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x28))) {
    FUN_005f3770(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005f3110(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x28;
  return;
}



// ===== 005f5eb0 FUN_005f5eb0

void FUN_005f5eb0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// ===== 005f9ae0 FUN_005f9ae0

float10 FUN_005f9ae0(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// ===== 005ff970 FUN_005ff970

void FUN_005ff970(int *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort *in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  undefined4 uVar10;
  char local_a3;
  char local_a2;
  char local_a1;
  float local_a0;
  char local_9b;
  char local_9a;
  char local_99;
  double local_98;
  ushort *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_50 [8];
  int local_48;
  int local_44;
  int local_40;
  double local_30;
  double local_28;
  undefined4 local_20 [8];
  
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar6 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  iVar8 = 0;
  local_78 = *(float *)(iVar6 + 0xc);
  local_a0 = *(float *)(iVar6 + 8);
  local_28 = (double)local_78 * 0.5;
  local_90 = in_ECX + 4;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  do {
    FUN_005d8a30(iVar8,0,local_a0,0);
    FUN_005d8ce0(iVar8,0xffe);
    FUN_005d89e0(iVar8,&local_5c,&local_54);
    local_74 = (float)param_1[5] + (float)((double)local_5c * (double)local_78 + local_28);
    local_70 = (float)param_1[6] + 0.0;
    local_6c = (float)param_1[7] + (float)((double)local_54 * (double)local_78 + local_28);
    cVar1 = FUN_005fe840(&local_74,*param_1,param_1[1],local_78,local_a0,&local_7c,&local_58,
                         &local_9a,&local_a2,&local_99,&local_9b,&local_a3);
    bVar5 = (byte)iVar8;
    if ((cVar1 != '\0') && (0.01 < local_7c)) {
      in_ECX[1] = in_ECX[1] | (ushort)(1 << (bVar5 & 0x1f));
    }
    if (local_7c == -1.0) {
      uVar10 = 0xffb;
LAB_005ffea1:
// ===== 00609500 FUN_00609500

void FUN_00609500(void)

{
  int *piVar1;
  
  (**(code **)(*DAT_01279ef4 + 0x24))();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  piVar1 = &DAT_01279ec8;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc))();
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x1279ef0);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  if (DAT_01279ef8 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00609553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279ef8 + 0xc))();
  return;
}



// ===== 0062eb70 FUN_0062eb70

void FUN_0062eb70(undefined4 param_1)

{
  FUN_0065d700(param_1,8);
  return;
}



// ===== 0062ffe0 FUN_0062ffe0

int * FUN_0062ffe0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41478;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x84));
  iVar1 = 0;
  piVar4 = (int *)(in_ECX + 0x80);
  piVar2 = (int *)(in_ECX + 0x24);
  do {
    if ((*piVar2 == 1) || (*piVar2 == 2)) {
      if (param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(param_2 + 0x48);
      }
      if ((*piVar4 == *piVar3) && (piVar4[1] == piVar3[1])) {
        if ((*(uint *)(in_ECX + 0x2d0) < 4) && (*(int *)(in_ECX + 0x2d0) != iVar1)) {
          *param_1 = 4;
        }
        else {
          *param_1 = iVar1;
        }
        uStack_4 = 0xffffffff;
        FUN_00631560();
        ExceptionList = local_c;
        return param_1;
      }
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 0x14;
    if (3 < iVar1) {
      piVar2 = (int *)sr::MultipassSnapshot::vf07();
      return piVar2;
    }
  } while( true );
}



// ===== 00631560 FUN_00631560

void FUN_00631560(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e416fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = FUN_00658760(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  if (0x14 < uVar1) {
    puVar2 = DAT_0153b2e8;
    if (DAT_0153b2e8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b2e8 == (undefined *)0x0) {
        if ((DAT_0153b2e4 & 1) == 0) {
          DAT_0153b2e4 = DAT_0153b2e4 | 1;
          local_4 = 0;
          FUN_00633920(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b2e8 = &DAT_0153b2d8;
      }
      puVar2 = DAT_0153b2e8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      FUN_006337a0(puVar2,"global network lock held for too long (%dms)",uVar1);
    }
  }
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return;
}



// ===== 00632c30 FUN_00632c30

void FUN_00632c30(void)

{
  uint uVar1;
  DWORD DVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  undefined *puVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4193c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  DVar2 = timeGetTime();
  if (((*(int *)(in_ECX + 0x2c1228) != 0) || (*(int *)(in_ECX + 0x2c122c) != -0x80000000)) &&
     (uVar4 = DVar2 - *(int *)(in_ECX + 0x2c1228), 0xfa < uVar4)) {
    puVar5 = DAT_0153b368;
    if (DAT_0153b368 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b368 == (undefined *)0x0) {
        if ((DAT_0153b364 & 1) == 0) {
          DAT_0153b364 = DAT_0153b364 | 1;
          local_4 = 0;
          FUN_00633920(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b368 = &DAT_0153b358;
      }
      puVar5 = DAT_0153b368;
      FUN_00633280(uVar1);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      FUN_006337a0(puVar5,"network service interval has been too long (%d ms)",uVar4);
    }
    if ((*(int *)(in_ECX + 0x2c1230) != 0) || (*(int *)(in_ECX + 0x2c1234) != -0x80000000)) {
      uVar3 = DVar2 - *(int *)(in_ECX + 0x2c1230);
      if ((uVar3 < *(uint *)(in_ECX + 0x2c1238)) && (*(uint *)(in_ECX + 0x2c1238) != uVar3))
      goto LAB_00632dc9;
    }
    puVar5 = DAT_0153b354;
    if (DAT_0153b354 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b354 == (undefined *)0x0) {
        if ((DAT_0153b364 & 2) == 0) {
          DAT_0153b364 = DAT_0153b364 | 2;
          local_4 = 1;
          FUN_00633920(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b354 = &DAT_0153b348;
      }
      puVar5 = DAT_0153b354;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      FUN_006337a0(puVar5,"went too long (%ums) without a service and without an active keep alive",
                   uVar4,0);
    }
  }
LAB_00632dc9:
  *(DWORD *)(in_ECX + 0x2c1228) = DVar2;
  *(undefined4 *)(in_ECX + 0x2c122c) = 0;
  FUN_00647050();
  FUN_006379f0();
  FUN_0065f100();
  if (*(char *)(in_ECX + 10) != '\0') {
    FUN_00632ad0();
  }
  ExceptionList = local_c;
// ===== 00634c70 FUN_00634c70

void FUN_00634c70(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// ===== 0063d640 FUN_0063d640

void FUN_0063d640(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf58;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e424fe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf58 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 1;
  *(undefined4 *)(in_ECX + 0xe88) = param_1;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf58 == (undefined *)0x0) {
      if ((DAT_0153cf54 & 1) == 0) {
        DAT_0153cf54 = DAT_0153cf54 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf58 = &DAT_0153cf48;
    }
    puVar2 = DAT_0153cf58;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: Bandwidth control set to be fixed at %dkbps",
                 *(undefined4 *)(in_ECX + 0x6f8),*(uint *)(in_ECX + 0xe88) / 1000);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0063e310 FUN_0063e310

void FUN_0063e310(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063fb50 FUN_0063fb50

void FUN_0063fb50(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f0d0(in_ECX + 0x78);
  }
  else {
    FUN_0062ecf0(in_ECX + 0x78);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f0d0(in_ECX + 0x80);
    return;
  }
  FUN_0062ecf0(in_ECX + 0x80);
  return;
}



// ===== 00650075 FUN_00650075

void FUN_00650075(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000024;
  int in_stack_00000028;
  void *in_stack_0000002c;
  
  FUN_00633920(1);
  DAT_0153d824 = unaff_EDI;
  FUN_00633280();
  w_LeaveCriticalSection();
  if (*(int *)(*(int *)(unaff_EDI + 4) + 0x20c) <= *(int *)(unaff_EDI + 8)) {
    FUN_006337a0();
  }
  *(undefined1 *)(unaff_ESI + 0xef1) = 1;
  if ((*(char *)(unaff_ESI + 0xef1) == '\0') && (*(int *)(unaff_ESI + 0xe80) == unaff_EBX)) {
    if (*(int *)(unaff_ESI + 0xe98) == unaff_EBP) {
      FUN_0065f320(*(undefined4 *)(unaff_ESI + 0xea8));
      *(undefined1 *)(unaff_ESI + 0xef1) = 1;
    }
    else {
      FUN_0064c9a0();
    }
  }
  if (*(int *)(unaff_ESI + 0x68) == 7) {
    iVar1 = *(int *)(unaff_ESI + 0xe00);
    FUN_0065f090();
    iVar2 = DAT_0153df28;
    iVar3 = FUN_0065ee60();
    if ((((*(int *)(iVar1 + 0x1e8) != uStack00000024) ||
         (*(int *)(iVar1 + 0x1ec) != in_stack_00000028)) || (*(int *)(iVar1 + 0x1f0) != iVar2)) ||
       (*(int *)(iVar1 + 500) != iVar3)) {
      FUN_00646a00(iVar1 + 0x98,iVar2,&uStack00000024);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
    }
  }
  ExceptionList = in_stack_0000002c;
  return;
}



// ===== 00654f40 FUN_00654f40

uint FUN_00654f40(void)

{
  uint *in_ECX;
  
  if (((char)in_ECX[1] == '\0') && (in_ECX[2] == in_ECX[3])) {
    return *in_ECX;
  }
  return ((in_ECX[2] - in_ECX[3]) + *in_ECX) % *in_ECX;
}



// ===== 006587b0 FUN_006587b0

void FUN_006587b0(void)

{
  undefined4 in_ECX;
  
  Netlib::StartReplicationResponseMessage::ctor_dtor(in_ECX);
  return;
}



// ===== 00658a10 FUN_00658a10

void FUN_00658a10(void)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_0063ebf0(&local_8);
  return;
}



// ===== 0065a980 FUN_0065a980

undefined4 FUN_0065a980(int param_1)

{
  int in_ECX;
  
  FUN_0065a260(&param_1,param_1);
  if (param_1 == in_ECX + 0x68) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x50);
}



// ===== 0065d610 FUN_0065d610

void FUN_0065d610(ushort *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    *param_1 = (ushort)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7)) &
               (ushort)(0xffffffff >> (0x20U - (char)param_2 & 0x1f));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// ===== 006620e0 FUN_006620e0

void FUN_006620e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if (*(int *)(iVar1 + 0x10) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(iVar1 + 0x10),0x66);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = param_1;
  uVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc),0x66);
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x10) = uVar2;
  memmove(*(void **)(*(int *)(in_ECX + 0x10) + 0x10),unaff_retaddr,
          *(size_t *)(*(int *)(in_ECX + 0x10) + 0xc));
  *(undefined1 *)(in_ECX + 2) = 1;
  return;
}



// ===== 00664580 FUN_00664580

uint FUN_00664580(void)

{
  float fVar1;
  longlong lVar2;
  char *pcVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  undefined2 in_FPUControlWord;
  uint local_28 [3];
  undefined8 local_1c;
  uint local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4570a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_28[2] = 0xffffffff;
  if (in_ECX[10] != 0) {
    iVar6 = in_ECX[10];
    uVar7 = 0;
    iVar8 = 0;
    local_1c = CONCAT44(0x80000000,(uint)local_1c);
    if (iVar6 != 0) {
      iVar8 = in_ECX[iVar6 * 4 + 8];
      uVar7 = in_ECX[iVar6 * 4 + 10];
      local_1c = CONCAT44(in_ECX[iVar6 * 4 + 0xb],(uint)local_1c);
    }
    w_timeGetTime(local_14,DAT_01106d90 ^ (uint)(local_14 + -8));
    local_28[0] = CONCAT22(local_28[0]._2_2_,in_FPUControlWord);
    uVar5 = *(int *)(iVar8 + 0x18) + 7U >> 3;
    local_28[2] = 0;
    local_1c = (longlong)ROUND((float)in_ECX[8]);
    lVar2 = local_1c;
    local_1c._0_4_ = (uint)(longlong)ROUND((float)in_ECX[8]);
    if ((uint)local_1c < uVar5) {
      iVar6 = uVar5 - (uint)local_1c;
      fVar1 = (float)iVar6;
      if (iVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_28[0] = CONCAT22(local_28[0]._2_2_,in_FPUControlWord);
      local_1c = (longlong)ROUND((fVar1 / (float)in_ECX[7]) * 1000.0);
      local_28[2] = (uint)local_1c;
      puVar9 = DAT_01540300;
      if (DAT_01540300 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540300 == (undefined *)0x0) {
          if ((DAT_015402fc & 1) == 0) {
            DAT_015402fc = DAT_015402fc | 1;
            local_4 = 0;
            FUN_00633920(0,"sprocket:readerWriter:simulation");
            local_4 = 0xffffffff;
          }
          DAT_01540300 = &DAT_015402f0;
        }
        puVar9 = DAT_01540300;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      lVar2 = local_1c;
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        pcVar3 = "send";
        if (*in_ECX != 0) {
          pcVar3 = "receive";
        }
        FUN_006337a0(puVar9,"simulation %s queue bandwidth time needed = %d",pcVar3,(uint)local_1c);
        lVar2 = local_1c;
      }
    }
// ===== 00664ab0 FUN_00664ab0

void FUN_00664ab0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e457ba;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xa86a) != '\0') {
    FUN_00663ad0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    FUN_00663ad0();
    *(undefined1 *)(in_ECX + 0xa86a) = 0;
  }
  puVar3 = DAT_01540334;
  if (DAT_01540334 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540334 == (undefined *)0x0) {
      if ((DAT_01540330 & 1) == 0) {
        DAT_01540330 = DAT_01540330 | 1;
        local_4 = 0;
        FUN_00633920(1,"sprocket:debug");
        local_4 = 0xffffffff;
      }
      DAT_01540334 = &DAT_01540324;
    }
    puVar3 = DAT_01540334;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"%s: closing (%d)",in_ECX + 0x2320,*(undefined1 *)(in_ECX + 0xa869));
  }
  cVar1 = *(char *)(in_ECX + 0xa869);
  *(undefined1 *)(in_ECX + 0xa868) = 1;
  puVar3 = DAT_01540320;
  while (DAT_01540320 = puVar3, cVar1 == '\0') {
    Ordinal_31(*(undefined4 *)(in_ECX + 43000));
    Sleep(1);
    puVar3 = DAT_01540320;
    cVar1 = *(char *)(in_ECX + 0xa869);
  }
  if (*(int *)(in_ECX + 0xa7e8) != 0) {
    if (puVar3 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540320 == (undefined *)0x0) {
        if ((DAT_01540330 & 2) == 0) {
          DAT_01540330 = DAT_01540330 | 2;
          local_4 = 1;
          FUN_00633920(1,"sprocket:debug");
          local_4 = 0xffffffff;
        }
        DAT_01540320 = &DAT_01540314;
      }
      puVar3 = DAT_01540320;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3,"%s: waiting for thread (%d)",in_ECX + 0x2320,
                   *(undefined1 *)(in_ECX + 0xa869));
    }
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0xa7e8),0xffffffff);
    CloseHandle(*(HANDLE *)(in_ECX + 0xa7e8));
    *(undefined4 *)(in_ECX + 0xa7e8) = 0;
  }
  puVar3 = DAT_01540310;
  if (DAT_01540310 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540310 == (undefined *)0x0) {
// ===== 00672780 FUN_00672780

void FUN_00672780(void)

{
  if (DAT_0193da84 < 0) {
    FUN_00672210(1);
    FUN_00672210(0xffffffff);
    return;
  }
  FUN_00672210(0xffffffff);
  FUN_00672210(1);
  return;
}



// ===== 0067a060 FUN_0067a060

void FUN_0067a060(int param_1)

{
  if (param_1 == 0) {
    thunk_FUN_0065d2f0();
    return;
  }
  thunk_FUN_0065d2f0();
  return;
}



// ===== 0067abc0 FUN_0067abc0

void FUN_0067abc0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x149);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x149);
  }
  return;
}



// ===== 006821f0 FUN_006821f0

void FUN_006821f0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = uRam00000000;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 0068aff0 FUN_0068aff0

void FUN_0068aff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a1b0(param_1,param_2,param_3,param_4,param_5,param_6);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 0068ce30 FUN_0068ce30

undefined1 FUN_0068ce30(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x12dc);
}



// ===== 0069d360 FUN_0069d360

void FUN_0069d360(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_0193e158);
}



// ===== 0069ea80 FUN_0069ea80

/* WARNING: Removing unreachable block (ram,0x0069eac1) */

void FUN_0069ea80(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0x1f;
  *(undefined4 *)(iVar1 + 0x11c) = unaff_retaddr;
  return;
}



// ===== 0069f2a0 FUN_0069f2a0

void FUN_0069f2a0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d930(param_2);
    return;
  }
  thunk_FUN_0065d250(param_2);
  return;
}



// ===== 006a4570 FUN_006a4570

int FUN_006a4570(PVOID param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01941a0c + 1;
  bVar2 = DAT_01941a0c == 0;
  DAT_01941a0c = iVar1;
  if (bVar2) {
    DAT_01941a08 = EncodePointer(param_1);
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor(0);
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
// ===== 006a87c0 FUN_006a87c0

void FUN_006a87c0(float *param_1)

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
  
  fVar1 = *param_1;
  fVar2 = param_1[3];
  fVar3 = *(float *)(in_ECX + 0x90);
  fVar4 = *(float *)(in_ECX + 0x94);
  fVar5 = param_1[6];
  fVar6 = param_1[7];
  fVar7 = param_1[1];
  fVar8 = param_1[9];
  fVar9 = param_1[4];
  fVar10 = *(float *)(in_ECX + 0x9c);
  fVar11 = *(float *)(in_ECX + 0xa8);
  fVar12 = *(float *)(in_ECX + 0xb4);
  fVar13 = *(float *)(in_ECX + 0xb8);
  fVar14 = param_1[10];
  fVar15 = param_1[8];
  fVar16 = param_1[2];
  fVar17 = param_1[5];
  fVar18 = *(float *)(in_ECX + 0x9c);
  fVar19 = *(float *)(in_ECX + 0xa0);
  fVar20 = *(float *)(in_ECX + 0xa8);
  fVar21 = *(float *)(in_ECX + 0xac);
  fVar22 = param_1[0xb];
  *(float *)(in_ECX + 0x90) = fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * *(float *)(in_ECX + 0x98);
  *(float *)(in_ECX + 0x94) = fVar7 * fVar3 + fVar9 * fVar4 + fVar6 * *(float *)(in_ECX + 0x98);
  *(float *)(in_ECX + 0x98) = fVar16 * fVar3 + fVar17 * fVar4 + fVar15 * *(float *)(in_ECX + 0x98);
  *(float *)(in_ECX + 0x9c) =
       *(float *)(in_ECX + 0x9c) * fVar1 + *(float *)(in_ECX + 0xa0) * fVar2 +
       *(float *)(in_ECX + 0xa4) * fVar5;
  *(float *)(in_ECX + 0xa0) =
       fVar7 * fVar10 + fVar9 * *(float *)(in_ECX + 0xa0) + fVar6 * *(float *)(in_ECX + 0xa4);
  *(float *)(in_ECX + 0xa4) = fVar16 * fVar18 + fVar17 * fVar19 + fVar15 * *(float *)(in_ECX + 0xa4)
  ;
  *(float *)(in_ECX + 0xa8) =
       *(float *)(in_ECX + 0xa8) * fVar1 + *(float *)(in_ECX + 0xac) * fVar2 +
       *(float *)(in_ECX + 0xb0) * fVar5;
  *(float *)(in_ECX + 0xac) =
       fVar7 * fVar11 + fVar9 * *(float *)(in_ECX + 0xac) + fVar6 * *(float *)(in_ECX + 0xb0);
  *(float *)(in_ECX + 0xb0) = fVar16 * fVar20 + fVar17 * fVar21 + fVar15 * *(float *)(in_ECX + 0xb0)
  ;
  *(float *)(in_ECX + 0xb4) =
       *(float *)(in_ECX + 0xb4) * fVar1 + *(float *)(in_ECX + 0xb8) * fVar2 +
       *(float *)(in_ECX + 0xbc) * fVar5 + fVar8;
  *(float *)(in_ECX + 0xb8) =
       fVar7 * fVar12 + fVar9 * fVar13 + fVar6 * *(float *)(in_ECX + 0xbc) + fVar14;
  *(float *)(in_ECX + 0xbc) =
       fVar16 * fVar12 + fVar17 * fVar13 + fVar15 * *(float *)(in_ECX + 0xbc) + fVar22;
  return;
}



// ===== 006a9ed0 FUN_006a9ed0

void FUN_006a9ed0(char param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int local_24;
  float *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a118;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006a5a70();
  iVar4 = FUN_006a5ad0();
  if (*(char *)(in_ECX + 0x20a) != '\0') {
    *param_4 = 1;
    ExceptionList = local_c;
    return;
  }
  iVar5 = FUN_004dbf00();
  if ((iVar5 != 0) && (iVar5 = FUN_004e7010(), iVar5 != 0)) {
    *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(in_ECX + 0x154) = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(iVar5 + 0x38);
    *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(iVar5 + 0x3c);
  }
  local_14 = (float *)0x0;
  local_10 = 0;
  local_4 = 0;
  if (param_1 == '\0') {
    pfVar6 = (float *)std::bad_alloc::ctor_dtor();
    if (local_14 != (float *)0x0) {
      if (local_10 < 5) {
        iVar4 = local_10;
        if (local_10 == 0) goto LAB_006aa0d0;
      }
      else {
        iVar4 = 4;
      }
      pfVar10 = pfVar6 + iVar4 * 3 + 2;
      do {
        pfVar9 = pfVar10 + -3;
        pfVar7 = (float *)((-8 - (int)pfVar6) + (int)pfVar9 + (int)local_14);
        iVar4 = iVar4 + -1;
        pfVar10[-5] = *pfVar7;
        pfVar10[-4] = pfVar7[1];
        *pfVar9 = pfVar7[2];
        pfVar10 = pfVar9;
      } while (iVar4 != 0);
LAB_006aa0d0:
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
    iVar5 = 0;
    iVar11 = 0;
    local_10 = 4;
    local_24 = 0;
    iVar12 = 0x40;
    iVar13 = 0;
    local_14 = pfVar6;
    do {
// ===== 006abfd0 FUN_006abfd0

undefined4 FUN_006abfd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a2c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -4);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4 = 0;
  uVar2 = FUN_006abdb0(local_44,param_2,param_3,uVar1);
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return uVar2;
}



// ===== 006b3c50 FUN_006b3c50

void FUN_006b3c50(undefined4 *param_1)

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
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)in_ECX + 0x29) = *(undefined1 *)((int)param_1 + 0x29);
  *(undefined1 *)((int)in_ECX + 0x2a) = *(undefined1 *)((int)param_1 + 0x2a);
  *(undefined1 *)((int)in_ECX + 0x2b) = *(undefined1 *)((int)param_1 + 0x2b);
  in_ECX[0xb] = param_1[0xb];
  return;
}



// ===== 006ba040 FUN_006ba040

void FUN_006ba040(void)

{
  if (DAT_01941a84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a84)(1);
  }
  DAT_01941a84 = (undefined4 *)0x0;
  return;
}



// ===== 006bb000 FUN_006bb000

undefined4 FUN_006bb000(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006e73e0 FUN_006e73e0

void FUN_006e73e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006ed8e0 FUN_006ed8e0

void FUN_006ed8e0(void)

{
  if (DAT_01942c00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c00)(1);
  }
  DAT_01942c00 = (undefined4 *)0x0;
  return;
}



// ===== 006fb3d0 FUN_006fb3d0

void FUN_006fb3d0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_006fa850(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 006fd030 FUN_006fd030

void FUN_006fd030(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x310))) {
    if (param_1 < *(int *)(in_ECX + 0x310) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x318) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x318) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x310) + -1);
    }
    *(int *)(in_ECX + 0x310) = *(int *)(in_ECX + 0x310) + -1;
  }
  return;
}



// ===== 006ff620 FUN_006ff620

void FUN_006ff620(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  float local_30;
  float local_2c;
  float local_28;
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
  puStack_8 = &LAB_00e4d3a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 800) != 0) {
    iVar2 = *(int *)(param_2 + 0x74);
    cVar1 = FUN_007a5fa0(iVar2);
    if (cVar1 != '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
      InterlockedIncrement((LONG *)(in_ECX + 0x268));
      iVar4 = iVar2 * 0xf0 + *(int *)(in_ECX + 0x10c);
      local_4 = 0;
      iVar2 = *(int *)(iVar4 + 200);
      if (iVar2 == 0) {
        FUN_007a75c0(param_2,&local_24);
        local_30 = (local_18 + local_24) * 0.5;
        local_2c = (local_14 + local_20) * 0.5;
        local_28 = (local_10 + local_1c) * 0.5;
        iVar2 = FUN_006ff1f0(&local_30);
        *(int *)(iVar4 + 200) = iVar2;
      }
      local_4 = 0xffffffff;
      InterlockedDecrement((LONG *)(in_ECX + 0x268));
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_005391e0();
        if (piVar3 == (int *)0x0) {
          if (*(int *)(iVar2 + 0x158) == 0 && *(int *)(iVar2 + 0x15c) == 0) {
            ExceptionList = local_c;
            return;
          }
          cVar1 = FUN_004b51e0();
          if (cVar1 == '\0') {
            ExceptionList = local_c;
            return;
          }
          FUN_00547d80(iVar2 + 0x158,0);
          piVar3 = (int *)FUN_005391e0();
          if (piVar3 == (int *)0x0) {
            ExceptionList = local_c;
            return;
          }
        }
        if (piVar3[0x11] != 0) {
          (**(code **)(*piVar3 + 0x40))(0);
        }
        if ((piVar3[0x10] != 0) || (piVar3[0x11] != 0)) {
          FUN_00552b10(param_1,DAT_01101284 + 7,piVar3);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 007009b0 FUN_007009b0

void FUN_007009b0(void)

{
  int in_ECX;
  
  FUN_006fdad0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0070c2e0 FUN_0070c2e0

void FUN_0070c2e0(void)

{
  int iVar1;
  int *in_ECX;
  int aiStack_14 [5];
  
  iVar1 = in_ECX[9];
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (in_ECX[8] <= iVar1) {
    iVar1 = 0;
  }
  in_ECX[10] = aiStack_14[in_ECX[8]] + iVar1;
                    /* WARNING: Could not recover jumptable at 0x0070c31f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 0070c630 FUN_0070c630

undefined4 FUN_0070c630(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x230) == 0) || (*(char *)(*(int *)(in_ECX + 0x230) + 4) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00713150 FUN_00713150

void FUN_00713150(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  LONG LVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  wchar_t *_Src;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  wchar_t *pwStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011dcdcc = 0;
  iVar4 = (**(code **)(*param_2 + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x50U);
  if (iVar4 != 0) {
    DAT_011c30e4 = 0;
    iVar4 = FUN_00632250();
    FUN_00467360(*(undefined4 *)(iVar4 + 4));
    uStack_4 = 0;
    FUN_00469880(&param_2,&iStack_38);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    if ((iStack_38 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_38 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_38 + -4,DAT_011e86d8);
    }
    iVar4 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
      iVar7 = *(int *)(DAT_01279fd8 + 0x2d0);
LAB_00713250:
      std::bad_alloc::ctor_dtor(iVar7 * 0x40 + 0x178 + iVar4);
    }
    else {
      uStack_40 = 0;
      do {
        cVar3 = FUN_006303a0(&uStack_40);
        if (cVar3 != '\0') {
          iVar7 = uStack_40;
          goto LAB_00713250;
        }
        uStack_40 = uStack_40 + 1;
      } while (uStack_40 < 4);
    }
    iStack_3c = 0;
    uStack_4 = CONCAT31(uStack_4._1_3_,3);
    uVar6 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar6);
    thunk_FUN_00402130(param_2);
    iVar7 = 0;
    for (iVar4 = *(int *)*param_1; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      iVar7 = iVar7 + 1;
    }
    uStack_40 = param_1[1];
    iVar7 = iVar7 + -1;
    if (uStack_40 != 0) {
      iStack_18 = iVar7 * 0x208;
      iStack_1c = iVar7 * 0x418;
      iStack_20 = iVar7 * 10;
      iStack_2c = iVar7 * 4;
// ===== 00713d90 FUN_00713d90

void FUN_00713d90(undefined4 param_1,undefined4 param_2)

{
  FUN_00712180(param_1,param_2);
  return;
}



// ===== 00724600 FUN_00724600

void FUN_00724600(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0072b040 FUN_0072b040

void FUN_0072b040(void)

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



// ===== 0072c460 FUN_0072c460

void FUN_0072c460(void)

{
  w_memset(0);
  FUN_004f5e70(0);
  FUN_004f6860(0);
  *(undefined1 *)(DAT_01942c80 + 4) = 1;
  *(undefined1 *)(DAT_01279208 + 4) = 1;
  *(undefined1 *)(DAT_01279204 + 4) = 1;
  *(undefined1 *)(DAT_01942c98 + 4) = 1;
  FUN_004f5e40(1,1);
  FUN_004f5e40(0,1);
  return;
}



// ===== 00740fb0 FUN_00740fb0

void FUN_00740fb0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0075d5c0 FUN_0075d5c0

void FUN_0075d5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00753d10(param_1,param_2,param_3);
  return;
}



// ===== 0075d7e0 FUN_0075d7e0

void FUN_0075d7e0(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e52f50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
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
      local_8 = 0;
      uVar3 = FUN_00753d10(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_0075c890(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_00753d10(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 007700d0 FUN_007700d0

undefined4 FUN_007700d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x340);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x5d));
}



// ===== 00770f80 FUN_00770f80

void FUN_00770f80(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))();
  *(undefined4 *)(in_ECX + 0x340) = 0;
  *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  return;
}



// ===== 0077bd60 FUN_0077bd60

void FUN_0077bd60(void)

{
  return;
}



// ===== 00780150 FUN_00780150

void FUN_00780150(void)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  undefined1 auStack_196 [6];
  float fStack_190;
  float local_18c;
  float fStack_188;
  float fStack_184;
  int *local_180;
  int local_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [16];
  undefined1 auStack_144 [24];
  undefined1 auStack_12c [12];
  undefined1 local_120 [44];
  undefined1 auStack_f4 [216];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e54526;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_196 + -10);
  uVar6 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  local_17c = (&DAT_011e8cf4)[uVar6 * 2];
  if (local_17c != *(int *)(in_ECX + 0x11c)) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_1c;
  local_180 = piVar2;
  FUN_007ab420(&local_18c);
  iVar7 = (**(code **)(*piVar2 + 0x8c))(local_120,uVar5);
  uStack_160 = *(undefined4 *)(iVar7 + 0x24);
  uStack_15c = *(undefined4 *)(iVar7 + 0x28);
  uStack_158 = *(undefined4 *)(iVar7 + 0x2c);
  fStack_184 = 100.0;
  fStack_16c = (float)piVar2[0x2f4];
  fStack_168 = (float)piVar2[0x2f5];
  fStack_164 = (float)piVar2[0x2f6];
  iVar7 = FUN_0093f060();
  if (iVar7 != 0) {
    FUN_0093f060();
    iVar7 = FUN_0071eb40();
    if (iVar7 != 0) {
      pfVar8 = (float *)FUN_00895420(auStack_12c);
      if (*pfVar8 < pfVar8[1]) {
        pfVar8 = pfVar8 + 1;
      }
      fVar1 = *pfVar8;
      goto LAB_00780297;
    }
  }
  fVar1 = fStack_184;
LAB_00780297:
  fVar3 = 1.0 / SQRT(fStack_16c * fStack_16c + fStack_168 * fStack_168 + fStack_164 * fStack_164);
  fStack_178 = fStack_190 + fStack_16c * fVar3 * fVar1;
  fStack_174 = local_18c + fStack_168 * fVar3 * fVar1;
// ===== 0078ada0 FUN_0078ada0

void FUN_0078ada0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0078bd60(*(undefined4 *)(in_ECX + 0x48));
  FUN_0078a2d0(param_1,param_2,uVar1,param_4,param_5,param_6,param_7,param_8,param_9,param_3,
               param_10);
  return;
}



// ===== 0078c5c0 FUN_0078c5c0

void FUN_0078c5c0(int param_1)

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



// ===== 0078ea80 FUN_0078ea80

void FUN_0078ea80(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 007915a0 FUN_007915a0

void FUN_007915a0(void)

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



// ===== 00792080 FUN_00792080

undefined4 FUN_00792080(undefined4 param_1,int param_2,undefined4 param_3)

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
  cVar1 = FUN_00466dc0(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  if (cVar1 == '\0') {
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_4 = 4;
    uVar4 = FUN_00586510();
    local_4._0_1_ = 5;
    FUN_005a7fd0(uVar4);
    local_4._0_1_ = 4;
    FUN_005865e0();
    uVar4 = FUN_00586510();
    local_4._0_1_ = 6;
    FUN_005a7fd0(uVar4);
    local_4._0_1_ = 4;
    FUN_005865e0();
    FUN_00585fa0(param_2);
    FUN_00585fa0(uVar2);
    uVar2 = FUN_004ea990();
    FUN_00467320(uVar2);
    local_4 = CONCAT31(local_4._1_3_,7);
    FUN_00588f90(param_1,&param_2,local_58,0);
    if ((param_2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
  }
  else {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_4 = 1;
    uVar2 = FUN_00586510();
    local_4._0_1_ = 2;
    FUN_005a7fd0(uVar2);
    local_4._0_1_ = 1;
    FUN_005865e0();
    FUN_00585fa0(param_2);
    uVar2 = FUN_004ea990();
    FUN_00467320(uVar2);
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00588f90(param_1,&param_2,local_48,0);
    if ((param_2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00446970();
  ExceptionList = local_c;
  return param_1;
}


// ===== 0079e180 FUN_0079e180

int FUN_0079e180(int param_1,int param_2,undefined4 param_3)

{
  FUN_0079dfd0(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// ===== 0079edc0 FUN_0079edc0

void FUN_0079edc0(void)

{
  if (DAT_01957934 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957934)(1);
  }
  DAT_01957934 = (undefined4 *)0x0;
  return;
}



// ===== 007b5330 FUN_007b5330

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



// ===== 007bbf90 FUN_007bbf90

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



// ===== 007bee40 FUN_007bee40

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



// ===== 007d6dd0 FUN_007d6dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_007d6dd0(float *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int *in_ECX;
  float fVar5;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_50;
  float fStack_4c;
  float fStack_2c;
  
  (**(code **)(*in_ECX + 0x110))(&local_60);
  FUN_007af330(&fStack_84);
  FUN_00598270(&fStack_84);
  fStack_88 = 1.4013e-45;
  FUN_007d5520(&fStack_9c,&fStack_88);
  if (fStack_98 == fStack_94) {
LAB_007d6e54:
    fStack_90 = 0.0;
  }
  else {
    iVar3 = FUN_007ab7b0();
    if (iVar3 == 0) goto LAB_007d6e54;
    fStack_90 = (float)FUN_007d1880();
  }
  fStack_8c = 0.0;
  if (*(char *)((int)in_ECX + 0xcf2) != '\0') {
    *param_1 = -0.0;
    param_1[1] = -1.0;
    param_1[2] = -0.0;
    return param_1;
  }
  if (0.01 <= local_60 * local_60 + fStack_64 * fStack_64 + fStack_5c * fStack_5c) {
    cVar2 = FUN_00959570();
    if (cVar2 != '\0') {
      cVar2 = FUN_007a9550();
      if (cVar2 == '\0') goto LAB_007d6ee8;
    }
    if ((DAT_01279d9c & 1) == 0) {
      DAT_01279d9c = DAT_01279d9c | 1;
      DAT_01279d90 = 0.0;
      DAT_01279d94 = 0;
      DAT_01279d98 = 0;
    }
    fStack_9c = DAT_01279d90;
    fStack_98 = (float)DAT_01279d94;
    fStack_94 = (float)DAT_01279d98;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0x38d1b717;
      _DAT_01277a0c = 0x38d1b717;
      _DAT_01277a10 = 0x38d1b717;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
// ===== 007dbc50 FUN_007dbc50

void FUN_007dbc50(void)

{
  if (DAT_01957c5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c5c)(1);
  }
  DAT_01957c5c = (undefined4 *)0x0;
  return;
}



// ===== 007e0ef0 FUN_007e0ef0

int FUN_007e0ef0(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (&DAT_011e8cf0)[(*param_1 & 0xffff) * 2];
  if (((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] != *param_1) || (iVar2 == 0)) {
    if ((param_2 != 0 || param_3 != 0) && (cVar1 = FUN_004b51e0(), cVar1 != '\0')) {
      FUN_0049ce70(&param_2,0);
      iVar2 = FUN_005391e0();
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 007e10d0 FUN_007e10d0

undefined4 FUN_007e10d0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x140,*(undefined4 *)(in_ECX + 0xf8),
                         *(undefined4 *)(in_ECX + 0xfc));
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x14c,*(undefined4 *)(in_ECX + 0x110),
                         *(undefined4 *)(in_ECX + 0x114));
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x158,*(undefined4 *)(in_ECX + 0x128),
                         *(undefined4 *)(in_ECX + 300));
    return uVar1;
  }
  return 0;
}



// ===== 008163a0 FUN_008163a0

void FUN_008163a0(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x30c);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 008220a0 FUN_008220a0

void FUN_008220a0(void)

{
  if (DAT_01959600 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959600)(1);
  }
  DAT_01959600 = (undefined4 *)0x0;
  return;
}



// ===== 00829520 FUN_00829520

void FUN_00829520(void)

{
  FUN_008290e0();
  return;
}



// ===== 0082d3b0 FUN_0082d3b0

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



// ===== 00831360 FUN_00831360

void FUN_00831360(void)

{
  if (DAT_01959680 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959680)(1);
  }
  DAT_01959680 = (undefined4 *)0x0;
  return;
}



// ===== 00835f70 FUN_00835f70

void FUN_00835f70(void)

{
  if (DAT_019596c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c0)(1);
  }
  DAT_019596c0 = (undefined4 *)0x0;
  return;
}



// ===== 0084ad40 FUN_0084ad40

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



// ===== 00857350 FUN_00857350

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
// ===== 0085e000 FUN_0085e000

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



// ===== 008631c0 FUN_008631c0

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



// ===== 00864b10 FUN_00864b10

undefined4 FUN_00864b10(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0086aef0 FUN_0086aef0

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



// ===== 0086b4e0 FUN_0086b4e0

void FUN_0086b4e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0086eb10 FUN_0086eb10

void FUN_0086eb10(void)

{
  int in_ECX;
  
  FUN_0086e1b0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00881fb0 FUN_00881fb0

void FUN_00881fb0(void)

{
  if (DAT_01959d10 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d10)(1);
  }
  DAT_01959d10 = (undefined4 *)0x0;
  return;
}



// ===== 00890e90 FUN_00890e90

char FUN_00890e90(float *param_1,float *param_2,undefined4 param_3,int param_4,int *param_5,
                 undefined4 param_6,float param_7,undefined4 *param_8,undefined1 *param_9)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_122 [2];
  int local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61c4b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_11c = *param_2 * param_7 + *param_1;
  local_118 = param_2[1] * param_7 + param_1[1];
  local_114 = param_2[2] * param_7 + param_1[2];
  FUN_00609fd0(local_100,param_1,DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  FUN_00609fd0(local_110,&local_11c);
  Havok::ClosestHitCollector::ctor_dtor(param_6,param_3,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (param_4 != 0) {
    Havok::RayCaster::vf03(param_4);
  }
  if (param_5 != (int *)0x0) {
    if (cVar1 == '\0') {
      *param_5 = 0;
    }
    else {
      iVar4 = FUN_0060bdf0();
      *param_5 = iVar4;
    }
  }
  if (param_8 != (undefined4 *)0x0) {
    if (cVar1 == '\0') {
      *param_8 = 3;
    }
    else {
      puVar5 = (undefined4 *)FUN_0060d130(&local_120);
      *param_8 = *puVar5;
    }
  }
  if ((((param_9 != (undefined1 *)0x0) && (*param_9 = 0xff, cVar1 != '\0')) &&
      (param_5 != (int *)0x0)) && (*param_5 != 0)) {
    cVar2 = FUN_00488ca0(DAT_019579e8);
    if (cVar2 != '\0') {
      FUN_005bb620();
      cVar2 = FUN_00488ca0(DAT_01959e94);
      if (cVar2 != '\0') {
        iVar4 = FUN_0060be00();
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0x28) == '\x01')) {
          local_120 = iVar4;
          uVar3 = FUN_0088f140(&local_120);
          *param_9 = uVar3;
        }
      }
    }
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return cVar1;
}



// ===== 00891e80 FUN_00891e80

void FUN_00891e80(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined1 auStackY_b4 [128];
  int iStack_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61d30;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(param_1 + 0xc4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_1 + 0xc4)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(param_1 + 0xcc) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar3 * 2];
  local_10 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_10 == *(int *)(param_1 + 0xcc)) {
    uVar6 = local_14;
  }
  else {
    uVar6 = 0;
  }
  if (iVar4 != 0) {
    w_InterlockedIncrement(&param_1);
    local_4 = 0;
    iVar4 = (**(code **)(*in_ECX + 0x1a8))(&param_1);
    if (iVar4 != 0) {
      FUN_006a5bb0(iVar4,uVar6);
    }
    local_4 = 0xffffffff;
    if ((param_1 != 0) && (LVar5 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  uVar3 = *(uint *)(iVar1 + 200) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar1 + 200)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(iVar1 + 0xd0) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar3 * 2];
  local_10 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_10 == *(int *)(iVar1 + 0xd0)) {
    uVar6 = local_14;
  }
  else {
    uVar6 = 0;
  }
  if (iVar4 != 0) {
    w_InterlockedIncrement(&iStack_18);
    local_4 = 1;
    iVar4 = (**(code **)(*in_ECX + 0x1ac))(&iStack_18,uVar2);
    if (iVar4 != 0) {
      FUN_006a5bf0(iVar4,uVar6);
    }
    if ((iStack_18 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_18 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_18 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
// ===== 008b9e00 FUN_008b9e00

undefined4 FUN_008b9e00(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_004ea140((&DAT_011e8cf0)[uVar1 * 2] + 0x128);
    return uVar2;
  }
  return 0;
}



// ===== 008bd280 FUN_008bd280

void FUN_008bd280(void)

{
  if (DAT_01959e44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e44)(1);
  }
  DAT_01959e44 = (undefined4 *)0x0;
  return;
}



// ===== 008c1560 FUN_008c1560

undefined4 FUN_008c1560(void)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x54) == -1) || (*(int *)(in_ECX + 0x54) == -2)) &&
     (*(int *)(in_ECX + 100) == 0)) {
    return 0;
  }
  return 1;
}



// ===== 008c1840 FUN_008c1840

int * FUN_008c1840(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int *unaff_EBP;
  int unaff_ESI;
  
  piVar4 = (int *)FUN_004b0660(param_2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  cVar3 = FUN_004a3a40();
  if (cVar3 == '\0') {
    (**(code **)(*piVar4 + 0x3c))();
  }
  if (((param_2 != 0xf) && (param_2 != 0x10)) || (cVar3 = FUN_00488ca0(DAT_012779ec), cVar3 == '\0')
     ) {
    (**(code **)(*in_ECX + 0x5c))(param_2,param_1 + 0x43c,param_1 + 0x440,0,0,0);
    return piVar4;
  }
  piVar1 = (int *)piVar4[9];
  (**(code **)(*piVar1 + 0x88))(in_ECX + 0x3a,0,0);
  iVar5 = 0;
  if (piVar1[0xb] < 1) {
    return piVar4;
  }
  piVar4 = piVar1 + 2;
  do {
    piVar2 = *(int **)(*piVar4 + 8);
    cVar3 = FUN_00488ca0(DAT_012779e8);
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x88))(unaff_ESI + 0x43c,unaff_ESI + 0x440,0);
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < piVar1[0xb]);
  return unaff_EBP;
}



// ===== 008c47e0 FUN_008c47e0

void FUN_008c47e0(int param_1)

{
  int *in_ECX;
  
  if (param_1 == 0) {
    in_ECX[0x3d] = 0;
  }
  else {
    in_ECX[0x3d] = *(int *)(param_1 + 4);
  }
  (**(code **)(*in_ECX + 0x58))(0x18,param_1 + 0x478,0,0);
  (**(code **)(*in_ECX + 0x58))(0x19,param_1 + 0x478,0,0);
  FUN_008c2da0(param_1);
  return;
}



// ===== 008c7800 FUN_008c7800

void FUN_008c7800(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008c7520(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008ef270 FUN_008ef270

void FUN_008ef270(void)

{
  if (DAT_0195a0f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0f0)(1);
  }
  DAT_0195a0f0 = (undefined4 *)0x0;
  return;
}



// ===== 008f9450 FUN_008f9450

void FUN_008f9450(undefined4 param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_2 != '\0') {
    iVar1 = FUN_006f7fd0();
    *(undefined1 *)(iVar1 + 0x556) = 1;
  }
  if (*(char *)(in_ECX + 0xd0) == '\0') {
    FUN_008f2880(param_1,0);
    return;
  }
  FUN_008f9230(param_1,0);
  return;
}



// ===== 00902870 FUN_00902870

void FUN_00902870(void)

{
  if (DAT_0195a168 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a168)(1);
  }
  DAT_0195a168 = (undefined4 *)0x0;
  return;
}



// ===== 00916c80 FUN_00916c80

void FUN_00916c80(int param_1)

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



// ===== 009198e0 FUN_009198e0

void FUN_009198e0(void)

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



// ===== 00919c10 FUN_00919c10

undefined4 FUN_00919c10(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_009197c0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 0093ab80 FUN_0093ab80

void FUN_0093ab80(void)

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



// ===== 0093bf40 FUN_0093bf40

void FUN_0093bf40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0096e510 FUN_0096e510

void FUN_0096e510(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x350) == '\0') {
    return;
  }
  FUN_00968600(param_1);
  FUN_0096e390();
  piVar1 = (int *)FUN_004ce200();
  piVar1[0x21] = piVar1[0x21] | 2;
                    /* WARNING: Could not recover jumptable at 0x0096e54c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x5c))();
  return;
}



// ===== 00974810 FUN_00974810

void FUN_00974810(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_4;
  
  puVar5 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  FUN_009742c0(param_2,puVar5,param_3 + -1,param_4);
  puStack_4 = puVar5;
  while (((param_2 < puStack_4 && (cVar3 = (*param_4)(puStack_4[-1],*puStack_4), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*puStack_4,puStack_4[-1]), cVar3 == '\0'))) {
    puStack_4 = puStack_4 + -1;
  }
  do {
    puVar5 = puVar5 + 1;
    puVar2 = puVar5;
    puVar6 = puStack_4;
    if ((param_3 <= puVar5) || (cVar3 = (*param_4)(*puVar5,*puStack_4), cVar3 != '\0')) break;
    cVar3 = (*param_4)(*puStack_4,*puVar5);
  } while (cVar3 == '\0');
joined_r0x009748a8:
  do {
    puVar4 = puStack_4;
    if (param_3 <= puVar2) {
joined_r0x009748ec:
      for (; param_2 < puStack_4; puStack_4 = puStack_4 + -1) {
        puVar4 = puVar4 + -1;
        cVar3 = (*param_4)(*puVar4,*puVar6);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar6,*puVar4);
          if (cVar3 != '\0') break;
          uVar1 = puVar6[-1];
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar4;
          *puVar4 = uVar1;
        }
      }
      if (puStack_4 == param_2) {
        if (puVar2 == param_3) {
          *param_1 = puVar6;
          param_1[1] = puVar5;
          return;
        }
        if (puVar5 != puVar2) {
          uVar1 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar1;
        }
        uVar1 = *puVar6;
        *puVar6 = *puVar2;
        puVar5 = puVar5 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      else {
        puStack_4 = puStack_4 + -1;
        if (puVar2 == param_3) {
          puVar6 = puVar6 + -1;
          if (puStack_4 != puVar6) {
            uVar1 = *puStack_4;
            *puStack_4 = *puVar6;
            *puVar6 = uVar1;
          }
          puVar4 = puVar5 + -1;
          uVar1 = *puVar6;
          puVar5 = puVar5 + -1;
          *puVar6 = *puVar4;
          *puVar5 = uVar1;
        }
        else {
          uVar1 = *puVar2;
          *puVar2 = *puStack_4;
// ===== 00974d50 FUN_00974d50

undefined4 * FUN_00974d50(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00976ed0 FUN_00976ed0

void FUN_00976ed0(undefined4 param_1)

{
  int in_ECX;
  void *unaff_EBP;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6baa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008c8890(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  *(undefined8 *)(in_ECX + 100) = 0;
  *(undefined8 *)(in_ECX + 0x6c) = 0;
  *(undefined2 *)(in_ECX + 0x74) = 0;
  *(undefined8 *)(in_ECX + 0x76) = 0;
  FUN_008c8890();
  *(undefined8 *)(in_ECX + 0xe2) = 0;
  *(undefined8 *)(in_ECX + 0xea) = 0;
  *(undefined2 *)(in_ECX + 0xf2) = 0;
  *(undefined8 *)(in_ECX + 0xf4) = 0;
  Generic::ObfuscatedTypeOf<int>::ctor_dtor();
  local_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x134),0xc,0x32,Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor,
             Generic::Obfuscated::ctor_dtor);
  local_4._0_1_ = 1;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x398),0xc,0x32,Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor,
             Generic::Obfuscated::ctor_dtor);
  local_4._0_1_ = 2;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x5f0),0xc,0x32,Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor,
             Generic::Obfuscated::ctor_dtor);
  *(undefined4 *)(in_ECX + 0x120) = param_1;
  *(undefined1 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),0);
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined1 *)(in_ECX + 0x38c) = 0;
  *(undefined1 *)(in_ECX + 0x38d) = 0;
  *(undefined1 *)(in_ECX + 0x38e) = 0;
  *(undefined8 *)(in_ECX + 0x390) = 0;
  *(undefined1 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x138);
  iVar1 = 0x32;
  do {
    Ordinal_5021(*puVar2,puVar2[1],0);
    puVar2 = puVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (DAT_01106ab8 != 0) {
    *(undefined8 *)(in_ECX + 0x848) = 0;
    *(undefined8 *)(in_ECX + 0x850) = 0;
    *(undefined8 *)(in_ECX + 0x858) = 0;
    *(undefined4 *)(in_ECX + 0x860) = 0;
    FUN_00976af0();
  }
  ExceptionList = unaff_EBP;
  return;
}



// ===== 00985020 FUN_00985020

void FUN_00985020(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(param_1 + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  local_10 = *(undefined4 *)(iVar2 + 0x10);
  local_c = *(undefined4 *)(iVar2 + 0x14);
  gaia::AICache::vf02(param_1,&local_10);
  return;
}



// ===== 0098eca0 FUN_0098eca0

void FUN_0098eca0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    FUN_0098c110(0xf8);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x40;
      local_8[1] = DAT_0195aeec;
      local_8[2] = param_1;
      local_8[3] = param_2;
      local_8[4] = param_3;
      local_8[6] = param_4;
      local_8[7] = param_5;
      local_8[8] = param_6;
      local_8[9] = param_7;
      iVar1 = DAT_0195aee0;
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// ===== 00997350 FUN_00997350

void FUN_00997350(int *param_1,int *param_2)

{
  int *in_ECX;
  
  if (param_1 == (int *)*in_ECX) {
    *in_ECX = *param_1;
  }
  else {
    *param_2 = *param_1;
  }
  if (param_1 == (int *)in_ECX[1]) {
    in_ECX[1] = (int)param_2;
  }
  if ((param_1 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 9 <= param_1)) {
    AK::MemoryMgr::Free(in_ECX[7],param_1);
    in_ECX[3] = in_ECX[3] + -1;
    return;
  }
  *param_1 = in_ECX[2];
  in_ECX[2] = (int)param_1;
  in_ECX[3] = in_ECX[3] + -1;
  return;
}



// ===== 009a0ad0 FUN_009a0ad0

void FUN_009a0ad0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  if (*(int *)(DAT_0195aee0 + 0x20) != 0) {
    uVar1 = FUN_009926b0(param_1);
    *in_ECX = uVar1;
  }
  return;
}



// ===== 009a4730 FUN_009a4730

float10 FUN_009a4730(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  undefined1 local_9;
  float local_8;
  float local_4;
  
  if (param_3 != -1) {
    cVar3 = FUN_009a3b70(param_3,param_2,&local_8,&local_9);
    bVar2 = true;
    if (cVar3 != '\0') goto LAB_009a4767;
  }
  bVar2 = false;
LAB_009a4767:
  iVar5 = *(int *)(param_1 + 0x14);
  local_4 = 0.0;
  if (iVar5 != *(int *)(param_1 + 0x18)) {
    do {
      if ((param_3 == -1) || (*(int *)(iVar5 + 4) == param_3)) {
        if (!bVar2) {
          if (param_3 == -1) {
            cVar3 = FUN_009a3b70(*(undefined4 *)(iVar5 + 4),param_2,&local_8,&local_9);
            if (cVar3 == '\0') {
              pfVar4 = *(float **)(iVar5 + 8);
              local_8 = 0.0;
              if ((pfVar4 != (float *)0x0) && (*(int *)(iVar5 + 0xc) != 0)) {
                fVar1 = pfVar4[*(int *)(iVar5 + 0xc) * 3 + -3];
                goto LAB_009a47f5;
              }
            }
          }
          else {
            pfVar4 = *(float **)(iVar5 + 8);
            local_8 = 0.0;
            if ((pfVar4 != (float *)0x0) && (*(int *)(iVar5 + 0xc) != 0)) {
              fVar1 = pfVar4[*(int *)(iVar5 + 0xc) * 3 + -3];
LAB_009a47f5:
              local_8 = (fVar1 + *pfVar4) * 0.5;
            }
          }
        }
        fVar6 = (float10)FUN_00993a10(local_8);
        local_4 = (float)(fVar6 + (float10)local_4);
      }
      iVar5 = iVar5 + 0x14;
    } while (iVar5 != *(int *)(param_1 + 0x18));
  }
  return (float10)local_4;
}



// ===== 009a88f0 FUN_009a88f0

undefined1 FUN_009a88f0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xa0);
}



// ===== 009ab2d0 FUN_009ab2d0

void FUN_009ab2d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635f8;
  in_ECX[7] = &PTR_LAB_00f635f4;
  FUN_009aa2e0();
  FUN_009c4e70();
  return;
}



// ===== 009abad0 FUN_009abad0

undefined4 * FUN_009abad0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// ===== 009ad210 FUN_009ad210

undefined4 FUN_009ad210(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      FUN_009ac5b0(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// ===== 009ad3e0 FUN_009ad3e0

int * FUN_009ad3e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009ad3fd:
      piVar2 = (int *)FUN_009ac690();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
        return piVar2;
      }
      goto LAB_009ad3fd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009af9d0 FUN_009af9d0

void FUN_009af9d0(void)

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



// ===== 009b2930 FUN_009b2930

void FUN_009b2930(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63b40;
  in_ECX[7] = &PTR_LAB_00f63b38;
  pvVar1 = (void *)in_ECX[0x29];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x2a] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x29] = 0;
    in_ECX[0x2a] = 0;
    in_ECX[0x28] = 0;
  }
  FUN_009b8430();
  return;
}



// ===== 009bb600 FUN_009bb600

void FUN_009bb600(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != *(int *)(param_1 + 0xc)) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_009a1ab0();
        return;
      }
    }
    if (piVar1 != (int *)0xfffffffc) {
      return;
    }
  }
  FUN_009a1ab0();
  return;
}



// ===== 009c3420 FUN_009c3420

void FUN_009c3420(int *param_1,undefined4 param_2)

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
  (**(code **)(iVar1 + 0x94))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c3c90 FUN_009c3c90

void FUN_009c3c90(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64a58;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c44b0 FUN_009c44b0

void FUN_009c44b0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xac))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c6140 FUN_009c6140

void FUN_009c6140(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  in_ECX[2] = param_1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
  in_ECX[3] = param_2;
  *(undefined1 *)(in_ECX + 0xd) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x35) = param_3;
  return;
}



// ===== 009c6920 FUN_009c6920

undefined4 FUN_009c6920(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x58) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009cfee0 FUN_009cfee0

void FUN_009cfee0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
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
  undefined4 local_4;
  
  puVar2 = param_1;
  local_34 = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf390(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_34,local_30,local_2c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_28,local_24);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_20,local_1c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_18,local_14);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_10,local_c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_8,local_4);
  return;
}



// ===== 009d38e0 FUN_009d38e0

void FUN_009d38e0(void)

{
  undefined4 *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009d38e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*in_ECX)();
  return;
}



// ===== 009d3eb0 FUN_009d3eb0

undefined4 FUN_009d3eb0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float local_34;
  float local_30;
  float *local_28;
  
  uVar8 = (uint)*(ushort *)((int)param_1 + 6);
  iVar10 = *param_1 + in_ECX[5] * 4;
  iVar1 = iVar10 + (uint)*(ushort *)(param_1 + 2) * 4;
  fVar13 = (float)in_ECX[3];
  param_3 = param_3 - in_ECX[4];
  pfVar2 = (float *)(*param_2 + in_ECX[4] * 4);
  pfVar9 = (float *)*in_ECX;
  local_30 = pfVar9[2];
  fVar3 = pfVar9[6];
  fVar4 = *pfVar9;
  fVar5 = pfVar9[1];
  local_28 = pfVar2 + *(ushort *)(param_2 + 2);
  local_34 = pfVar9[7];
  iVar7 = (int)ROUND(local_30);
  uVar11 = iVar7 + 1;
  fVar12 = local_30 - (float)iVar7;
  pfVar9 = pfVar2;
  if (uVar11 == 0) {
    do {
      if (pfVar2 + param_3 <= pfVar9) break;
      if ((uint)local_34 < 0x400) {
        local_34 = (float)((int)local_34 + 1);
        fVar13 = fVar13 + fVar3;
      }
      fVar6 = *(float *)(iVar1 + uVar11 * 4);
      *pfVar9 = (*(float *)(iVar10 + uVar11 * 4) - fVar4) * fVar12 + fVar4;
      *local_28 = (fVar6 - fVar5) * fVar12 + fVar5;
      local_28 = local_28 + 1;
      local_30 = fVar13 + local_30;
      iVar7 = (int)ROUND(local_30);
      uVar11 = iVar7 + 1;
      pfVar9 = pfVar9 + 1;
      fVar12 = local_30 - (float)iVar7;
    } while (uVar11 == 0);
  }
  if ((int)uVar11 < (int)uVar8) {
    do {
      if (pfVar2 + param_3 <= pfVar9) {
        if ((int)uVar11 < (int)uVar8) goto LAB_009d40c6;
        break;
      }
      if ((uint)local_34 < 0x400) {
        local_34 = (float)((int)local_34 + 1);
        fVar13 = fVar13 + fVar3;
      }
      fVar4 = *(float *)(iVar10 + iVar7 * 4);
      fVar5 = *(float *)(iVar1 + iVar7 * 4);
      fVar6 = *(float *)(iVar1 + uVar11 * 4);
      *pfVar9 = (*(float *)(iVar10 + uVar11 * 4) - fVar4) * fVar12 + fVar4;
      *local_28 = (fVar6 - fVar5) * fVar12 + fVar5;
      local_28 = local_28 + 1;
      local_30 = fVar13 + local_30;
      iVar7 = (int)ROUND(local_30);
      uVar11 = iVar7 + 1;
      pfVar9 = pfVar9 + 1;
      fVar12 = local_30 - (float)iVar7;
    } while ((int)uVar11 < (int)uVar8);
  }
// ===== 009d8fb0 FUN_009d8fb0

undefined4 FUN_009d8fb0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  iVar2 = FUN_004dbe80(param_1 * 0x50);
  DAT_0195b444 = iVar2;
  if (iVar2 == 0) {
    return 2;
  }
  if (0 < param_1) {
    iVar3 = 0;
    local_4 = param_1;
    do {
      puVar1 = (undefined4 *)(iVar3 + iVar2);
      if (puVar1 != (undefined4 *)0x0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 9));
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 1;
        puVar1[0xf] = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        puVar1[0x12] = 0;
        iVar2 = DAT_0195b444;
      }
      iVar3 = iVar3 + 0x50;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  DAT_0195b43c = param_1;
  DAT_0195b440 = 0;
  DAT_0195b448 = 1;
  return 1;
}



// ===== 00a4a310 FUN_00a4a310

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a310(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a31a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca580,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a50ad0 FUN_00a50ad0

void FUN_00a50ad0(void *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int in_ECX;
  uint uVar4;
  size_t _Size;
  int iVar5;
  uint uVar6;
  undefined1 local_200 [512];
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    (**(code **)(**(int **)(in_ECX + 8) + 0xc))(param_1,param_2 * param_3);
    return;
  }
  _Size = 0x200;
  iVar2 = (int)(0x200 / (longlong)param_2);
  uVar6 = param_2 * param_3;
  uVar4 = uVar6 & 0x800001ff;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffe00) + 1;
  }
  for (; 0 < (int)uVar6; uVar6 = uVar6 - _Size) {
    if ((int)uVar6 < 0x200) {
      iVar2 = (int)uVar4 / param_2;
      _Size = uVar4;
    }
    memcpy(local_200,param_1,_Size);
    if (param_2 == 2) {
      puVar3 = local_200;
      if (0 < iVar2) {
        iVar5 = iVar2;
        do {
          uVar1 = *puVar3;
          *puVar3 = puVar3[1];
          puVar3[1] = uVar1;
          puVar3 = puVar3 + 2;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if (param_2 == 4) {
      if (0 < iVar2) {
        puVar3 = local_200 + 2;
        iVar5 = iVar2;
        do {
          uVar1 = puVar3[-2];
          puVar3[-2] = puVar3[1];
          puVar3[1] = uVar1;
          uVar1 = puVar3[-1];
          puVar3[-1] = *puVar3;
          *puVar3 = uVar1;
          puVar3 = puVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if ((param_2 == 8) && (0 < iVar2)) {
      puVar3 = local_200 + 6;
      iVar5 = iVar2;
      do {
        uVar1 = puVar3[-6];
        puVar3[-6] = puVar3[1];
        puVar3[1] = uVar1;
        uVar1 = puVar3[-5];
        puVar3[-5] = *puVar3;
        *puVar3 = uVar1;
        uVar1 = puVar3[-4];
        puVar3[-4] = puVar3[-1];
        puVar3[-1] = uVar1;
        uVar1 = puVar3[-3];
        puVar3[-3] = puVar3[-2];
        puVar3[-2] = uVar1;
        puVar3 = puVar3 + 8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
// ===== 00a60fb0 FUN_00a60fb0

undefined4 FUN_00a60fb0(void)

{
  undefined4 local_90;
  
  hkShapeContainer::ctor_dtor(0);
  return local_90;
}



// ===== 00a8e0a0 FUN_00a8e0a0

void FUN_00a8e0a0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 local_50 [76];
  
  FUN_00b3d020(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_50,*(undefined4 *)(param_3 + 4),param_4);
  return;
}



// ===== 00a9a250 FUN_00a9a250

void FUN_00a9a250(undefined1 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  char *pcVar6;
  short local_14 [8];
  
  if (DAT_01161ae4 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar6 = "TYPE_LIN_MOTOR";
    FUN_00bd9210("TYPE_LIN_MOTOR",psVar2);
    FUN_00a50050();
    FUN_00a511c0(pcVar6,psVar2);
    DAT_01161ae4 = local_14[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161ae4;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd9140(0);
  *puVar3 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"motorAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"initializedOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_3;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"previousTargetPositionOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_4;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"targetPosition");
  puVar5 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar5 = param_5;
  FUN_00bd90c0(*unaff_ESI,uVar1,"motor");
  puVar5 = (undefined4 *)FUN_00bd9120(0);
  *puVar5 = param_6;
  return;
}



// ===== 00a9b490 FUN_00a9b490

void FUN_00a9b490(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b28 == -1) {
    DAT_01161b28 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  FUN_00bd9220(local_8,"bridgeAtom");
  FUN_00bd92a0(puVar1);
  FUN_00a99a50(uVar2);
  return;
}



// ===== 00a9fec0 FUN_00a9fec0

int FUN_00a9fec0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// ===== 00aba260 FUN_00aba260

void FUN_00aba260(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x10 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  return;
}



// ===== 00aba2b0 FUN_00aba2b0

void FUN_00aba2b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00abc950 FUN_00abc950

void FUN_00abc950(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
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
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1 + 2;
  local_20 = param_4[iVar1 * 4];
  local_1c = param_4[iVar1 * 4 + 1];
  local_18 = param_4[iVar1 * 4 + 2];
  local_14 = param_4[iVar1 * 4 + 3];
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_30 = param_4[4];
  local_2c = param_4[5];
  local_28 = param_4[6];
  local_24 = param_4[7];
  FUN_00bdfd20(&local_40,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}



// ===== 00ac0ad0 FUN_00ac0ad0

void FUN_00ac0ad0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x70) = *param_1;
  *(undefined4 *)(in_ECX + 0x74) = param_1[1];
  *(undefined4 *)(in_ECX + 0x78) = param_1[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x80) = param_1[4];
  *(undefined4 *)(in_ECX + 0x84) = param_1[5];
  *(undefined4 *)(in_ECX + 0x88) = param_1[6];
  *(undefined4 *)(in_ECX + 0x8c) = param_1[7];
  FUN_00ac4190();
  return;
}



// ===== 00ac35a0 FUN_00ac35a0

void FUN_00ac35a0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 8,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00ac83d0 FUN_00ac83d0

void FUN_00ac83d0(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_20;
  undefined4 local_1c;
  
  do {
    iVar4 = param_2 + param_3 >> 1;
    local_20 = *(undefined4 *)(param_1 + iVar4 * 8);
    local_1c = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    iVar4 = param_2;
    iVar6 = param_3;
    do {
      cVar3 = (*param_4)(param_1 + iVar4 * 8,&local_20);
      if (cVar3 != '\0') {
        iVar5 = param_1 + iVar4 * 8;
        do {
          iVar5 = iVar5 + 8;
          iVar4 = iVar4 + 1;
          cVar3 = (*param_4)(iVar5,&local_20);
        } while (cVar3 != '\0');
      }
      cVar3 = (*param_4)(&local_20,param_1 + iVar6 * 8);
      if (cVar3 != '\0') {
        iVar5 = param_1 + iVar6 * 8;
        do {
          iVar5 = iVar5 + -8;
          iVar6 = iVar6 + -1;
          cVar3 = (*param_4)(&local_20,iVar5);
        } while (cVar3 != '\0');
      }
      if (iVar6 < iVar4) break;
      if (iVar6 != iVar4) {
        uVar1 = *(undefined4 *)(param_1 + iVar6 * 8);
        uVar2 = *(undefined4 *)(param_1 + 4 + iVar6 * 8);
        *(undefined4 *)(param_1 + iVar6 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
        *(undefined4 *)(param_1 + 4 + iVar6 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
        *(undefined4 *)(param_1 + iVar4 * 8) = uVar1;
        *(undefined4 *)(param_1 + 4 + iVar4 * 8) = uVar2;
      }
      iVar6 = iVar6 + -1;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar6);
    if (param_2 < iVar6) {
      FUN_00ac83d0(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar4) {
      return;
    }
    param_2 = iVar4;
  } while( true );
}



// ===== 00ad1e90 FUN_00ad1e90

void FUN_00ad1e90(int param_1)

{
  (**(code **)(**(int **)(*(int *)(*(int *)(*(char *)(*(int *)(param_1 + 0x14) + 0x10) + 0x90 +
                                           *(int *)(param_1 + 0x14)) + 0x18) + 8) + 0x24))(param_1);
  FUN_00ad1df0(param_1);
  return;
}



// ===== 00ae44d0 FUN_00ae44d0

undefined4 FUN_00ae44d0(float param_1)

{
  float *in_EAX;
  float local_24;
  
  local_24 = ABS(in_EAX[1]);
  if (local_24 < ABS(*in_EAX)) {
    local_24 = ABS(*in_EAX);
  }
  if (local_24 < ABS(in_EAX[2])) {
    local_24 = ABS(in_EAX[2]);
  }
  if (ABS(local_24 - 1.0) < param_1) {
    return 1;
  }
  return 0;
}



// ===== 00ae69f0 FUN_00ae69f0

undefined4 FUN_00ae69f0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_2[1];
  TlsGetValue(DAT_0195b754);
  iVar3 = FUN_00a49ed0(iVar2 << 4,7);
  iVar2 = param_2[2];
  iVar6 = 0;
  if (0 < param_2[1]) {
    iVar5 = 0;
    puVar4 = (undefined4 *)(iVar3 + 8);
    do {
      iVar6 = iVar6 + 1;
      puVar4[-2] = *(undefined4 *)(iVar5 + *param_2);
      puVar4[-1] = *(undefined4 *)(iVar5 + 4 + *param_2);
      iVar1 = iVar5 + 8;
      iVar5 = iVar5 + ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * 4;
      *puVar4 = *(undefined4 *)(iVar1 + *param_2);
      puVar4 = puVar4 + 4;
    } while (iVar6 < param_2[1]);
  }
  FUN_00ae5d90(param_1,iVar3,param_2[1],0,param_3);
  TlsGetValue(DAT_0195b754);
  FUN_00a49f00(iVar3);
  return param_1;
}



// ===== 00b0e9e0 FUN_00b0e9e0

void FUN_00b0e9e0(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *in_EDX;
  uint uVar9;
  uint local_64;
  char local_60 [16];
  uint auStack_50 [19];
  
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  bVar5 = in_EDX[2];
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  if (bVar5 != 0) {
    local_64 = (uint)in_EDX[2];
    pbVar7 = in_EDX;
    do {
      bVar1 = pbVar7[5];
      bVar2 = pbVar7[4];
      local_60[pbVar7[8] >> 4] = '\x01';
      local_60[pbVar7[9] >> 4] = '\x01';
      if (2 < (uint)bVar2 + (uint)bVar1) {
        local_60[pbVar7[10] >> 4] = '\x01';
      }
      if ((uint)bVar2 + (uint)bVar1 == 4) {
        local_60[pbVar7[0xb] >> 4] = '\x01';
      }
      local_64 = local_64 - 1;
      pbVar7 = pbVar7 + 8;
    } while (local_64 != 0);
  }
  bVar1 = *in_EDX;
  iVar4 = (uint)bVar5 * 8 + 4;
  bVar5 = in_EDX[1];
  iVar6 = 0;
  iVar8 = 0;
  local_64 = 0;
  if ((uint)bVar5 + (uint)bVar1 != 0) {
    do {
      cVar3 = local_60[iVar6];
      auStack_50[iVar6] = local_64;
      if (cVar3 != '\0') {
        *(undefined2 *)(in_EDX + iVar8 * 2 + iVar4) = *(undefined2 *)(in_EDX + iVar6 * 2 + iVar4);
        iVar8 = iVar8 + 1;
        local_64 = local_64 + 0x10;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)((uint)bVar5 + (uint)bVar1));
  }
  bVar5 = (byte)(auStack_50[*in_EDX] >> 4);
  uVar9 = 0;
  *in_EDX = bVar5;
  in_EDX[1] = (char)iVar8 - bVar5;
  if (in_EDX[2] != 0) {
    pbVar7 = in_EDX + 9;
    do {
      pbVar7[-1] = (byte)auStack_50[pbVar7[-1] >> 4];
      *pbVar7 = (byte)auStack_50[*pbVar7 >> 4];
// ===== 00b18320 FUN_00b18320

void FUN_00b18320(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  ushort *local_8;
  int local_4;
  
  cVar1 = *param_2;
  if (cVar1 == '\x02') {
LAB_00b18342:
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    pcVar7 = param_2 + 0x20;
  }
  else {
    if (cVar1 != '\x04') {
      if (cVar1 != '\x06') goto LAB_00b18368;
      goto LAB_00b18342;
    }
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    pcVar7 = param_2 + 0x30;
  }
  (**(code **)((uint)(byte)param_2[1] * 0x40 + 0x16a4 + param_3))
            (param_2,pcVar7,uVar9,param_4,param_3);
LAB_00b18368:
  local_8 = (ushort *)(param_2 + 8);
  piVar8 = (int *)(param_2 + 0x14);
  local_4 = 2;
  do {
    iVar3 = *piVar8;
    uVar2 = *local_8;
    uVar6 = (uint)uVar2;
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
    iVar4 = *(int *)(iVar3 + 0x28);
    iVar5 = *(int *)(iVar3 + 0x24);
    *(undefined4 *)(iVar5 + uVar6 * 8) = *(undefined4 *)(iVar5 + iVar4 * 8);
    *(undefined4 *)(iVar5 + 4 + uVar6 * 8) = *(undefined4 *)(iVar5 + 4 + iVar4 * 8);
    if ((int)uVar6 < *(int *)(iVar3 + 0x28)) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x24) + uVar6 * 8);
      *(ushort *)(iVar4 + 8 + (uint)(*(int *)(iVar4 + 0x14) != iVar3) * 2) = uVar2;
    }
    if (*(int *)(iVar3 + 0x28) * 2 + 8 <= (int)(*(uint *)(iVar3 + 0x2c) & 0x3fffffff)) {
      FUN_00a4dd00((int *)(iVar3 + 0x24),8,0,0);
    }
    local_8 = local_8 + 1;
    piVar8 = piVar8 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  FUN_00b17b70(param_1,param_2);
  return;
}



// ===== 00b1e660 FUN_00b1e660

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00b1e660(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint _Size;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  void *local_30a8;
  int local_30a4;
  int local_30a0;
  undefined1 *local_3080;
  int local_307c;
  undefined1 local_3070 [12320];
  float local_50;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb1e670;
  iVar2 = *(int *)(*param_1 + 0x90);
  _Size = *(uint *)(iVar2 + 0x50);
  piVar5 = TlsGetValue(DAT_0195b754);
  local_30a8 = (void *)piVar5[8];
  uVar7 = _Size + 0x10 & 0xfffffff0;
  uVar1 = (int)local_30a8 + uVar7;
  if ((uint)piVar5[0xb] < uVar1) {
    local_30a8 = (void *)(**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar1;
  }
  memset(local_30a8,0,_Size);
  local_50 = 3.40282e+38;
  local_30a4 = 0;
  local_307c = iVar2;
  if (0 < param_2) {
    do {
      iVar3 = param_1[local_30a4];
      *(undefined1 *)((uint)*(ushort *)(iVar3 + 0x68) + (int)local_30a8) = 1;
      local_30a0 = 0;
      if (0 < *(int *)(iVar3 + 0x38)) {
        do {
          iVar6 = *(int *)(*(int *)(iVar3 + 0x34) + 4 + local_30a0 * 8);
          iVar6 = *(char *)(iVar6 + 0x10) + iVar6;
          if ((*(int *)(iVar6 + 0x90) != iVar2) ||
             (*(char *)((uint)*(ushort *)(iVar6 + 0x68) + (int)local_30a8) == '\0')) {
            iVar4 = *(int *)(*(int *)(iVar3 + 0x34) + local_30a0 * 8);
            local_50 = 3.40282e+38;
            local_3080 = local_3070;
            local_20 = 0;
            iVar6 = *param_3 + 0x1b00 + *(char *)(iVar4 + 0x10) * 0x3c;
            param_3[0xc] = iVar6;
            *(undefined1 *)(param_3 + 4) = *(undefined1 *)(iVar6 + 0x10);
            FUN_00b18550(iVar4,param_3,&local_3080,*(undefined4 *)(iVar4 + 0xc));
            iVar6 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
            if ((*(int *)(DAT_0195b8e4 + 8) <= iVar6) || (*(int *)(DAT_0195b8e4 + 8) == iVar6)) {
              *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
            }
            if (*(int *)(DAT_0195b8e4 + 4) == 1) {
              piVar5 = TlsGetValue(DAT_0195b754);
              piVar5[8] = (int)local_30a8;
              if (local_30a8 == (void *)piVar5[10]) {
                (**(code **)(*piVar5 + 0x18))(local_30a8);
              }
              if ((int)(_Size | 0x80000000) < 0) {
                return;
              }
              TlsGetValue(DAT_0195b754);
              FUN_00a49ce0(local_30a8,_Size & 0x3fffffff,0x15);
              return;
            }
            if (local_3080 != local_3070) {
              (**(code **)(**(int **)(iVar4 + 0xc) + 0x14))
                        (*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),param_3,
// ===== 00b41300 FUN_00b41300

void FUN_00b41300(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  uVar1 = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 8) = uVar1;
  uVar1 = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  return;
}



// ===== 00b41c00 FUN_00b41c00

void FUN_00b41c00(float param_1)

{
  float *in_ECX;
  
  *in_ECX = param_1 * *in_ECX;
  in_ECX[1] = in_ECX[1] * param_1;
  in_ECX[2] = in_ECX[2] * param_1;
  in_ECX[3] = in_ECX[3] * param_1;
  in_ECX[4] = in_ECX[4] * param_1;
  in_ECX[5] = in_ECX[5] * param_1;
  in_ECX[6] = in_ECX[6] * param_1;
  in_ECX[7] = in_ECX[7] * param_1;
  in_ECX[8] = param_1 * in_ECX[8];
  in_ECX[9] = param_1 * in_ECX[9];
  in_ECX[10] = in_ECX[10] * param_1;
  in_ECX[0xb] = param_1 * in_ECX[0xb];
  return;
}



// ===== 00b4cfd0 FUN_00b4cfd0

void FUN_00b4cfd0(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b4d3a0 FUN_00b4d3a0

void FUN_00b4d3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  size_t _Size;
  void *_Src;
  void *_Dst;
  undefined1 local_11 [17];
  
  FUN_00bd9080(param_1,param_2);
  FUN_00bd9080(param_3,param_4);
  pcVar1 = (char *)FUN_00bd90f0(local_11);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd90f0(local_11);
    if (*pcVar1 != '\0') {
      FUN_00bd9210();
      _Size = FUN_00a50080();
      _Src = (void *)FUN_00bd9100();
      _Dst = (void *)FUN_00bd9100();
      memcpy(_Dst,_Src,_Size);
    }
  }
  return;
}



// ===== 00b50590 FUN_00b50590

void FUN_00b50590(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b5dae0 FUN_00b5dae0

void FUN_00b5dae0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b65100 FUN_00b65100

/* Source: s.cpp */

undefined4 FUN_00b65100(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [512];
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 == 2) {
    *param_2 = param_1[0x2c];
    *param_3 = 0;
    *param_4 = 0;
    return 0;
  }
  if (iVar1 == 7) {
    iVar1 = FUN_00ae28f0();
    *param_2 = iVar1;
    uVar2 = FUN_00ae29b0();
    *param_3 = uVar2;
    uVar2 = FUN_00ae2a10();
    *param_4 = uVar2;
    return 0;
  }
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  hkErrStream::ctor_dtor(auStack_200,0x200);
  FUN_00a4a3f0("This type of constraint does not have motors");
  (**(code **)(*DAT_0195b8f4 + 8))
            (1,0xabbae233,auStack_200,
             "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp"
             ,0xea);
  hkBaseObject::ctor_dtor();
  return 1;
}



// ===== 00b67c70 FUN_00b67c70

void FUN_00b67c70(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = param_3 + in_ECX[1];
  uVar1 = in_ECX[1] - param_1;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar5) {
    FUN_00a4dbe0();
  }
  iVar6 = uVar1 - 1;
  iVar8 = *in_ECX + param_1 * 0x20;
  iVar7 = (param_1 + param_3) * 0x20 + *in_ECX;
  if (3 < (int)uVar1) {
    iVar2 = iVar6 * 0x20;
    uVar1 = uVar1 >> 2;
    iVar6 = iVar6 + uVar1 * -4;
    puVar3 = (undefined4 *)(iVar2 + -0xc + iVar7);
    puVar4 = (undefined4 *)(iVar2 + -4 + iVar8);
    do {
      puVar3[3] = puVar4[1];
      uVar1 = uVar1 - 1;
      puVar3[4] = puVar4[2];
      puVar3[5] = puVar4[3];
      puVar3[6] = puVar4[4];
      puVar3[7] = puVar4[5];
      puVar3[8] = puVar4[6];
      puVar3[9] = puVar4[7];
      puVar3[10] = puVar4[8];
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar7));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3[-0xd] = puVar4[-0xf];
      puVar3[-0xc] = puVar4[-0xe];
      puVar3[-0xb] = puVar4[-0xd];
      puVar3[-10] = puVar4[-0xc];
      puVar3[-9] = puVar4[-0xb];
      puVar3[-8] = puVar4[-10];
      puVar3[-7] = puVar4[-9];
      puVar3[-6] = puVar4[-8];
      puVar3[-0x15] = puVar4[-0x17];
      puVar3[-0x14] = puVar4[-0x16];
      puVar3[-0x13] = puVar4[-0x15];
      puVar3[-0x12] = puVar4[-0x14];
      puVar3[-0x11] = puVar4[-0x13];
      puVar3[-0x10] = puVar4[-0x12];
      puVar3[-0xf] = puVar4[-0x11];
      puVar3[-0xe] = puVar4[-0x10];
      puVar3 = puVar3 + -0x20;
      puVar4 = puVar4 + -0x20;
    } while (uVar1 != 0);
  }
  if (-1 < iVar6) {
    puVar3 = (undefined4 *)(iVar6 * 0x20 + 0x14 + iVar7);
    puVar4 = (undefined4 *)(iVar6 * 0x20 + 0x1c + iVar8);
    do {
      iVar6 = iVar6 + -1;
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar7));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3 = puVar3 + -8;
// ===== 00b73e79 FUN_00b73e79

int FUN_00b73e79(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (((in_ECX[5] != 0) || (in_ECX[8] == 0)) ||
       (iVar1 = FUN_00ba9c1f(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), -1 < iVar1)) {
      iVar1 = FUN_00b8b365(*in_ECX,in_ECX[8],in_ECX[6],0,0,0,*(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    if (iVar1 == 0x28) {
      if (((**(byte **)(param_1 + 0x10) & 4) != 0) && (in_ECX[5] != 0)) {
        FUN_00ba95d3(in_ECX[5]);
        in_ECX[5] = 0;
      }
    }
    else if (((iVar1 == 0x29) && (in_ECX[5] == 0)) &&
            ((in_ECX[8] != 0 &&
             (iVar1 = FUN_00ba9c1f(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), iVar1 < 0)))) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b75c9e FUN_00b75c9e

undefined4 FUN_00b75c9e(wchar_t *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 1:
    uVar2 = FUN_00b74f08(param_1,param_3);
    break;
  case 2:
    iVar1 = swscanf(param_1,L"%d",&param_1);
    if (0 < iVar1) {
      FUN_00b85d00(param_3,param_1);
      return 0;
    }
    goto LAB_00b75cde;
  case 3:
    iVar1 = swscanf(param_1,L"%u",&param_1);
    if (0 < iVar1) {
      FUN_00b85d1c(param_3,param_1);
      return 0;
    }
    goto LAB_00b75cde;
  case 4:
    iVar1 = swscanf(param_1,L"%f",&param_1);
    if (0 < iVar1) {
      FUN_00b85d38(param_3,param_1);
      return 0;
    }
    goto LAB_00b75cde;
  case 5:
    uVar2 = FUN_00b85da5(param_3,param_1);
    break;
  case 6:
    iVar1 = swscanf(param_1,L"0x%08x",&param_1);
    if (0 < iVar1) {
      FUN_00b85d54(param_3,param_1);
      return 0;
    }
LAB_00b75cde:
    uVar2 = 0x80300003;
    break;
  case 7:
    uVar2 = FUN_00b7502d(param_1,param_3);
    break;
  case 8:
    uVar2 = FUN_00b7506d(param_1,param_3);
    break;
  default:
    uVar2 = 0x80300001;
  }
  return uVar2;
}



// ===== 00b77053 FUN_00b77053

int FUN_00b77053(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00b75bf5(param_2 + 0xc,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b96112();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b774e0 FUN_00b774e0

int FUN_00b774e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b9452c(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b77e26 FUN_00b77e26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b77e26(void)

{
  if ((_DAT_01987764 & 1) == 0) {
    _DAT_01987764 = _DAT_01987764 | 1;
    FUN_00b85c4f(&DAT_01987750);
    FUN_0098982e(&LAB_00f0138f);
  }
  _DAT_01987754 = 0;
  _DAT_01987750 = 1;
  return &DAT_01987750;
}



// ===== 00b7acca FUN_00b7acca

undefined4 FUN_00b7acca(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
  iVar1 = FUN_00b763c4(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
  return uVar2;
}



// ===== 00b7f0ab FUN_00b7f0ab

undefined4 FUN_00b7f0ab(undefined1 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  FUN_00b7ebdc(&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// ===== 00b7f1f3 FUN_00b7f1f3

void FUN_00b7f1f3(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00427720(*param_1);
    FUN_00427720(param_1[1]);
    FUN_00427720(param_1[2]);
    FUN_00427720(param_1[4]);
    FUN_00427720(param_1);
  }
  return;
}



// ===== 00b814a4 FUN_00b814a4

undefined4 FUN_00b814a4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = 0;
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 8);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b8234c FUN_00b8234c

undefined4 FUN_00b8234c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (param_1 == 0) {
    puVar1 = &DAT_019885b4;
  }
  else {
    iVar2 = FUN_00b8207e(param_1);
    if ((iVar2 == -1) ||
       (puVar1 = *(undefined4 **)(DAT_01988598 + iVar2 * 4), puVar1 == (undefined4 *)0x0))
    goto LAB_00b8238c;
  }
  uVar3 = puVar1[3];
LAB_00b8238c:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return uVar3;
}



// ===== 00b830e2 FUN_00b830e2

undefined1 FUN_00b830e2(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0xff;
  iVar2 = FUN_00b82d3a(param_1);
  if (iVar2 != 0) {
    uVar1 = FUN_00b80a65(iVar2);
  }
  return uVar1;
}



// ===== 00b86a14 FUN_00b86a14

undefined4 FUN_00b86a14(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    sVar1 = param_1[((int)psVar2 - (int)(param_1 + 1) >> 1) + -1];
    if (((sVar1 != 0x23) && (sVar1 != 0x2f)) && (sVar1 != 0x5c)) {
      return 1;
    }
  }
  return 0;
}



// ===== 00b88632 FUN_00b88632

void FUN_00b88632(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x804);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  unaff_EBX[4] = param_5;
  return;
}



// ===== 00b88bef FUN_00b88bef

void FUN_00b88bef(undefined1 param_1)

{
  int unaff_EBX;
  
  FUN_00b8845d(0x7e5);
  w_memset();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// ===== 00b88ea6 FUN_00b88ea6

undefined4 FUN_00b88ea6(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8895c(&local_c);
  FUN_00b7adf4(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// ===== 00b8d0dd FUN_00b8d0dd

void FUN_00b8d0dd(void)

{
  DWORD DVar1;
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 0x2f) == '\0') {
    DVar1 = GetTickCount();
    in_ECX[0x2e] = DVar1;
    FUN_00b854aa(*in_ECX,0xaabbccdd,0x10);
    *(char *)(in_ECX + 0x2f) = '\x01';
  }
  return;
}



// ===== 00b91bf4 FUN_00b91bf4

void FUN_00b91bf4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// ===== 00b970ab FUN_00b970ab

void FUN_00b970ab(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b97088();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b976b7 FUN_00b976b7

void FUN_00b976b7(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 3;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 4;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 1;
  return;
}



// ===== 00b9b33e FUN_00b9b33e

undefined4 FUN_00b9b33e(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf0);
  if (iVar1 != 0) {
    FUN_00b7bd38(iVar1);
    *(int *)(in_ECX + 0xf0) = 0;
  }
  if ((*(int *)(in_ECX + 0xbc) != 0) && (*(int *)(in_ECX + 0x104) != 0)) {
    iVar1 = (*DAT_0198879c)(*(int *)(in_ECX + 0x104));
    if (iVar1 != 0) {
      (*DAT_01988780)(iVar1,0x15,4,0);
      (*DAT_01988798)(*(undefined4 *)(in_ECX + 0x104),iVar1);
    }
  }
  return 0;
}



// ===== 00b9c1f1 FUN_00b9c1f1

void FUN_00b9c1f1(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b85b7a(*in_ECX);
  if ((iVar1 != 0) && (iVar2 = (*DAT_0198879c)(iVar1), iVar2 != 0)) {
    (*DAT_01988780)(iVar2,0x15,1,0);
    (*DAT_01988798)(iVar1,iVar2);
  }
  return;
}



// ===== 00b9c24f FUN_00b9c24f

void FUN_00b9c24f(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0x1c);
  iVar2 = 6;
  do {
    if (*piVar1 != 0) {
      FUN_00ba4908(*piVar1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 00b9cdaa FUN_00b9cdaa

undefined4 FUN_00b9cdaa(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9cadf(**(undefined4 **)(param_1 + 0x10));
  return 0;
}



// ===== 00b9fea4 FUN_00b9fea4

int FUN_00b9fea4(int param_1,byte param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return -0x7ff8ffa9;
      }
      if (((int)param_3 < 1) && (1 - *(int *)(param_1 + 0xc) <= (int)param_3)) {
        iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                          (*(int **)(param_1 + 4),1,
                           *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) + -1 + param_3);
        if (iVar1 < 0) {
          return iVar1;
        }
        *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + -1 + param_3;
        goto LAB_00b9ff59;
      }
    }
    else if (*(int *)(param_1 + 0x14) + param_3 < *(uint *)(param_1 + 0xc)) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                        (*(int **)(param_1 + 4),1,
                         *(int *)(param_1 + 8) + *(int *)(param_1 + 0x14) + param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
LAB_00b9ff59:
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14);
      return 0;
    }
  }
  else if ((-1 < (int)param_3) && (param_3 < *(uint *)(param_1 + 0xc))) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),1,*(int *)(param_1 + 8) + param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(uint *)(param_1 + 0x14) = param_3;
    goto LAB_00b9ff59;
  }
  return -0x7fcfffe3;
}



// ===== 00ba1a3e FUN_00ba1a3e

int FUN_00ba1a3e(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00427700(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_LAB_00ff2b48;
    piVar1[1] = 1;
  }
  if (piVar1 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = FUN_00b87a87(piVar1,0);
  (**(code **)(*piVar1 + 4))(piVar1);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00ba277b FUN_00ba277b

void FUN_00ba277b(int *param_1,code *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if ((param_2 != (code *)0x0) && (0 < *param_1)) {
      do {
        (*param_2)((int)param_1 + param_1[1] * iVar1 + 8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    FUN_00427720(param_1);
  }
  return;
}



// ===== 00ba2b06 FUN_00ba2b06

undefined4 FUN_00ba2b06(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 200) != param_1) &&
     (*(int *)(in_ECX + 200) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    FUN_00ba2a9e();
  }
  return 0;
}



// ===== 00ba63b3 FUN_00ba63b3

int FUN_00ba63b3(float *param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  void *_Dst;
  int *in_ECX;
  float *pfVar5;
  undefined1 local_60 [4];
  void *local_5c;
  int local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_38;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  undefined1 *local_8;
  
  pfVar2 = param_3;
  FUN_00ba32ce();
  iVar3 = FUN_00ba334c();
  if (iVar3 < 0) {
    FUN_00ba3329();
    return iVar3;
  }
  pfVar5 = param_1 + 1;
  iVar3 = FUN_00ba33da(*param_1 * *param_3,*pfVar5 * param_3[1]);
  if (iVar3 < 0) goto LAB_00ba641b;
  *in_ECX = 0;
  param_3 = (float *)0x0;
  if (0 < param_2) {
    do {
      pfVar4 = pfVar5 + 6;
      if (param_2 + -1 <= (int)param_3) {
        pfVar4 = param_1;
      }
      local_8 = local_60;
      local_2c = pfVar5[-1] * *pfVar2;
      local_28 = *pfVar5 * pfVar2[1];
      local_24 = pfVar5[1] * *pfVar2;
      local_20 = pfVar5[2] * pfVar2[1];
      local_1c = pfVar5[3] * *pfVar2;
      local_18 = pfVar5[4] * pfVar2[1];
      local_14 = *pfVar4 * *pfVar2;
      local_10 = pfVar4[1] * pfVar2[1];
      *in_ECX = *in_ECX + 4;
      in_ECX[0xe] = local_54;
      FUN_00b8f55c(&local_2c,local_c);
      param_3 = (float *)((int)param_3 + 1);
      pfVar5 = pfVar5 + 7;
    } while ((int)param_3 < param_2);
  }
  iVar1 = local_54 + -3;
  in_ECX[9] = iVar1;
  if (iVar1 < 1) {
LAB_00ba64be:
    iVar3 = 0;
  }
  else {
    _Dst = (void *)FUN_00427700(local_54 << 3);
    in_ECX[1] = (int)_Dst;
    if (_Dst != (void *)0x0) {
      in_ECX[10] = local_4c;
      in_ECX[2] = local_54;
      in_ECX[0xb] = local_48;
      in_ECX[0xc] = local_44;
      in_ECX[0xd] = local_40;
      memcpy(_Dst,local_5c,local_54 << 3);
// ===== 00ba82bb FUN_00ba82bb

int FUN_00ba82bb(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  double dVar3;
  
  if ((param_2 == (float *)0x0) || (param_1 == 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    iVar1 = (**(code **)(*DAT_01988bdc + 0x14))();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    if (-1 < iVar1) {
      fVar2 = (float10)floorf();
      *param_2 = (float)fVar2;
      fVar2 = (float10)floorf();
      param_2[5] = (float)fVar2;
      if (param_2[1] <= 0.0) {
        dVar3 = floor((double)param_2[1]);
        fVar2 = (float10)(float)dVar3;
      }
      else {
        fVar2 = (float10)floorf();
      }
      param_2[1] = (float)fVar2;
      if (param_2[2] <= 0.0) {
        dVar3 = floor((double)param_2[2]);
        fVar2 = (float10)(float)dVar3;
      }
      else {
        fVar2 = (float10)floorf();
      }
      param_2[2] = (float)fVar2;
      fVar2 = (float10)floorf();
      param_2[4] = (float)fVar2;
      fVar2 = (float10)floorf();
      param_2[3] = (float)fVar2;
    }
  }
  return iVar1;
}



// ===== 00baeece FUN_00baeece

void FUN_00baeece(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  (**(code **)(param_1 + 0x50))(param_1,param_2,param_3);
  return;
}



// ===== 00baf27d FUN_00baf27d

void FUN_00baf27d(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int *in_ECX;
  int *local_c;
  int *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  iVar1 = FUN_00bb30ff(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),&param_2,&param_1,&local_8,
                       &local_c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  if (iVar1 == 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = param_2;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = param_1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = local_8;
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = local_c;
    }
  }
  return;
}



// ===== 00baf694 FUN_00baf694

int FUN_00baf694(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x18) <= *(float *)(in_ECX + 8)) {
    uVar1 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x18);
  }
  iVar2 = FUN_009899f6(uVar1);
  return 7 - iVar2;
}



// ===== 00bb4ae6 FUN_00bb4ae6

undefined4 FUN_00bb4ae6(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  if ((int)(uint)*(ushort *)(param_1 + 0x170) <= param_2) {
    param_2 = *(ushort *)(param_1 + 0x170) - 1;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x130) + 2 + param_2 * 4);
  return CONCAT22((short)((uint)puVar1 >> 0x10),CONCAT11(*puVar1,puVar1[1]));
}



// ===== 00bb7961 FUN_00bb7961

void FUN_00bb7961(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint _Size;
  
  _Size = *(uint *)(*(int *)(in_EAX + 0x1c) + 0x14);
  if (*(uint *)(in_EAX + 0x10) < _Size) {
    _Size = *(uint *)(in_EAX + 0x10);
  }
  if (_Size != 0) {
    memcpy(*(void **)(in_EAX + 0xc),*(void **)(*(int *)(in_EAX + 0x1c) + 0x10),_Size);
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x10);
    *piVar1 = *piVar1 + _Size;
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + _Size;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) - _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x14);
    *piVar1 = *piVar1 - _Size;
    iVar2 = *(int *)(in_EAX + 0x1c);
    if (*(int *)(iVar2 + 0x14) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return;
}



// ===== 00bbb660 FUN_00bbb660

void FUN_00bbb660(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  ResetEvent((HANDLE)in_ECX[1].LockCount);
  InterlockedExchangeAdd(&in_ECX[1].RecursionCount,0x10000);
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  do {
    LVar1 = in_ECX[1].RecursionCount;
  } while ((char)((uint)LVar1 >> 8) != (char)LVar1);
  return;
}



// ===== 00bc7170 FUN_00bc7170

void FUN_00bc7170(void)

{
  int in_ECX;
  
  FUN_00bc6c00();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bce210 FUN_00bce210

void FUN_00bce210(void)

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



// ===== 00bdb0b0 FUN_00bdb0b0

undefined4 FUN_00bdb0b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bdb020(param_1);
  if (in_ECX[2] < iVar1) {
    return 1;
  }
  *param_2 = *(undefined4 *)(*in_ECX + (iVar1 + 2 + in_ECX[2] * 2) * 4);
  return 0;
}



// ===== 00bdc000 FUN_00bdc000

void FUN_00bdc000(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_10;
  int local_c;
  int local_4;
  
  piVar7 = param_1;
  iVar8 = param_2[1];
  iVar10 = param_1[1];
  iVar3 = iVar10;
  if (iVar8 <= iVar10) {
    iVar3 = iVar8;
  }
  if (0x1f < iVar3) {
    iVar8 = FUN_00a4cbf0(iVar10);
    piVar4 = TlsGetValue(DAT_0195b754);
    local_10 = piVar4[8];
    uVar9 = iVar8 + 0x10U & 0xfffffff0;
    uVar5 = local_10 + uVar9;
    if ((uint)piVar4[0xb] < uVar5) {
      local_10 = (**(code **)(*piVar4 + 0x14))(uVar9);
    }
    else {
      piVar4[8] = uVar5;
    }
    w_memset(local_10,iVar8);
    iVar8 = 0;
    if (0 < param_1[1]) {
      do {
        uVar5 = *(uint *)(*param_1 + iVar8 * 8);
        uVar9 = *(uint *)(*param_1 + 4 + iVar8 * 8);
        uVar6 = uVar5;
        if (uVar9 < uVar5) {
          uVar6 = uVar9;
          uVar9 = uVar5;
        }
        iVar10 = FUN_00a4cfd0(uVar6,uVar9);
        if (local_4 < iVar10) {
          uVar5 = iVar8 << 8 | 1;
          FUN_00a4cef0(uVar6,uVar9,uVar5,(int)uVar5 >> 0x1f);
        }
        else {
          puVar2 = (uint *)(local_c + 8 + (local_4 + iVar10) * 8);
          uVar5 = *puVar2;
          *puVar2 = *puVar2 + 1;
          piVar4 = (int *)(local_c + (local_4 + iVar10) * 8 + 0xc);
          *piVar4 = *piVar4 + (uint)(0xfffffffe < uVar5);
          *(undefined4 *)(*param_1 + iVar8 * 8) = 0;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_1[1]);
    }
    iVar10 = 0;
    param_1 = (int *)0x0;
    iVar8 = 0;
    if (0 < param_2[1]) {
      do {
        uVar5 = *(uint *)(*param_2 + iVar10 * 8);
        uVar9 = *(uint *)(*param_2 + 4 + iVar10 * 8);
        uVar6 = uVar5;
        if (uVar9 < uVar5) {
          uVar6 = uVar9;
          uVar9 = uVar5;
        }
        iVar8 = FUN_00a4cfd0(uVar6,uVar9);
        if (local_4 < iVar8) {
          if (param_1 != (int *)iVar10) {
            iVar8 = *param_2;
// ===== 00bef750 FUN_00bef750

void FUN_00bef750(int param_1,float *param_2,int param_3,int param_4,int param_5,int param_6,
                 float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int local_ac;
  float *local_a8;
  int local_74;
  float *local_70;
  float *local_6c;
  float *local_68;
  
  pfVar15 = (float *)(param_1 * 0x60 + 0x18 + param_4);
  param_3 = param_1 * 0x90 + param_3;
  local_74 = 0;
  pfVar14 = (float *)(param_3 + 0x18);
  pfVar12 = param_7;
  local_70 = pfVar15;
  do {
    iVar16 = *(int *)(param_5 + param_1 * 4);
    iVar17 = *(int *)(param_5 + 4 + param_1 * 4);
    fVar9 = *(float *)(iVar16 + 0x3c + param_6);
    iVar16 = iVar16 + param_6;
    fVar10 = *(float *)(iVar17 + 0x3c + param_6);
    iVar17 = iVar17 + param_6;
    local_ac = 3 - local_74;
    pfVar13 = pfVar14;
    pfVar18 = local_70;
    local_6c = pfVar12 + 0x24;
    local_68 = pfVar12;
    do {
      pfVar1 = pfVar13 + -6;
      pfVar2 = pfVar13 + -5;
      pfVar3 = pfVar13 + -4;
      pfVar4 = pfVar13 + -2;
      pfVar5 = pfVar13 + -1;
      fVar11 = *pfVar13;
      pfVar6 = pfVar13 + 2;
      pfVar7 = pfVar13 + 3;
      pfVar8 = pfVar13 + 4;
      pfVar13 = pfVar13 + 0xc;
      fVar11 = *pfVar2 * pfVar14[-5] * fVar10 + *pfVar2 * pfVar14[-5] * fVar9 +
               *(float *)(iVar17 + 0x34) * *pfVar7 * pfVar14[3] +
               *(float *)(iVar16 + 0x34) * *pfVar5 * pfVar14[-1] +
               fVar10 * *pfVar1 * pfVar14[-6] + *pfVar1 * pfVar14[-6] * fVar9 +
               *pfVar6 * pfVar14[2] * *(float *)(iVar17 + 0x30) +
               *pfVar4 * pfVar14[-2] * *(float *)(iVar16 + 0x30) +
               *pfVar3 * pfVar14[-4] * fVar10 + *pfVar3 * pfVar14[-4] * fVar9 +
               *(float *)(iVar17 + 0x38) * *pfVar8 * pfVar14[4] +
               *(float *)(iVar16 + 0x38) * *pfVar14 * fVar11;
      *local_68 = fVar11;
      local_6c[-0x24] = fVar11;
      fVar11 = *(float *)(iVar17 + 0x34) * pfVar18[-1] * local_70[-1] +
               *(float *)(iVar16 + 0x34) * pfVar18[-5] * local_70[-5] +
               *(float *)(iVar17 + 0x30) * pfVar18[-2] * local_70[-2] +
               pfVar18[-6] * local_70[-6] * *(float *)(iVar16 + 0x30) +
               *pfVar18 * *local_70 * *(float *)(iVar17 + 0x38) +
               pfVar18[-4] * local_70[-4] * *(float *)(iVar16 + 0x38);
      local_68[0x24] = fVar11;
      *local_6c = fVar11;
      local_ac = local_ac + -1;
      pfVar18 = pfVar18 + 8;
// ===== 00c1ea40 FUN_00c1ea40

void FUN_00c1ea40(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_80;
  int local_7c;
  float local_78;
  int local_74;
  int local_50 [6];
  int local_38;
  int local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  
  local_1c = 0.0;
  local_78 = param_1[0x10];
  iVar5 = 0;
  local_20 = 0;
  param_2[4] = param_1[4];
  local_18 = param_1;
  local_14 = param_2;
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  if (0 < (int)param_1[0x13]) {
    iVar8 = 0;
    do {
      fVar1 = param_2[9];
      *(undefined4 *)((int)fVar1 + 4 + iVar8) = 0;
      puVar4 = (undefined1 *)((int)fVar1 + iVar8);
      iVar5 = iVar5 + 1;
      *(undefined4 *)(puVar4 + 8) = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      iVar8 = iVar8 + 0x10;
    } while (iVar5 < (int)param_1[0x13]);
  }
  if (0.0 <= local_78) {
    do {
      iVar5 = local_20;
      iVar8 = 0;
      local_7c = -1;
      fVar1 = local_78;
      if (0 < (int)param_1[0x13]) {
        iVar9 = 0;
        local_74 = 0;
        do {
          if ((((local_20 < 1) || (local_50[0] != iVar8)) &&
              ((local_20 < 2 || (local_50[3] != iVar8)))) &&
             (((local_20 < 3 || (local_38 != iVar8)) &&
              (*(int *)((int)param_2[9] + 0xc + iVar9) == 0)))) {
            pfVar6 = (float *)((int)param_1[0x12] + local_74);
            fVar3 = -(pfVar6[2] * (param_2[6] - pfVar6[6]) +
                     *pfVar6 * (param_2[4] - pfVar6[4]) + (param_2[5] - pfVar6[5]) * pfVar6[1]);
            if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
              fVar2 = -local_1c;
              local_80 = pfVar6[2] * (fVar2 * pfVar6[6] + param_2[2]) +
                         (pfVar6[5] * fVar2 + param_2[1]) * pfVar6[1] +
                         *pfVar6 * (*param_2 + fVar2 * pfVar6[4]) + pfVar6[3];
              if (local_80 <= 1.1920929e-07) {
                local_80 = 0.0;
              }
              local_80 = *(float *)((int)local_14[9] + 8 + iVar9) + local_80;
              if (local_80 < fVar3 * fVar1) {
                fVar1 = local_80 / fVar3;

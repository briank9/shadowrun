// ===== 00407e40 FUN_00407e40

undefined4 FUN_00407e40(void)

{
  return 1;
}



// ===== 0040fbb0 FUN_0040fbb0

void FUN_0040fbb0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00416ef0 FUN_00416ef0

uint FUN_00416ef0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c19400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40c8c000413a50);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041ded0 FUN_0041ded0

uint FUN_0041ded0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c02c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4139c00041ac30);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f930 FUN_0041f930

uint FUN_0041f930(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c58400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413dc00041e920);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00420250 FUN_00420250

void FUN_00420250(void)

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



// ===== 00420e50 FUN_00420e50

int FUN_00420e50(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2d40 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e2b38,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2d40 != 0)) {
      *(undefined1 *)(DAT_011e2d40 + 0x27) = 1;
      *(undefined1 *)(DAT_011e2d40 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2d40) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2d40)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2d40 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2d40 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e2d40 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d40 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d40 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2d40 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d40 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d40 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2d40 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00422530 FUN_00422530

void FUN_00422530(void)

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



// ===== 00423320 FUN_00423320

void FUN_00423320(void)

{
  FUN_00423070();
  FUN_00421f30();
  FUN_00414420();
  return;
}



// ===== 00424840 FUN_00424840

void FUN_00424840(uint param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_004202d0(*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),in_ECX + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00429a60 FUN_00429a60

void FUN_00429a60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004307d0 FUN_004307d0

void FUN_004307d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0042fda0(*(undefined4 *)(in_ECX + 4));
  if (-1 < iVar1) {
    if (DAT_010c76b0 == 1) {
      FUN_00712860((&DAT_010ba3bc)[iVar1]);
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      FUN_00427780(*(undefined4 *)(DAT_01279fd8 + 0x2d0));
      return;
    }
    FUN_004302e0();
    FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),*(undefined4 *)(DAT_011e3168 + 0x5c),
                 *(undefined4 *)(DAT_011e3168 + 0x5c),*(undefined4 *)(DAT_011e3168 + 0x60),0,0);
    FUN_00427ca0(*(undefined4 *)(DAT_011e3170 + 4));
  }
  return;
}



// ===== 00430f60 FUN_00430f60

undefined4 FUN_00430f60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00430e70();
  iVar2 = FUN_00430e30();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 00433db0 FUN_00433db0

void FUN_00433db0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004353c0 FUN_004353c0

int FUN_004353c0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00435200(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00438220 FUN_00438220

void FUN_00438220(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00437f90(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043a050 FUN_0043a050

void FUN_0043a050(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  FUN_004386d0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// ===== 0043d720 FUN_0043d720

void FUN_0043d720(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0043d2d0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004414e0 FUN_004414e0

void FUN_004414e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00441160(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00443910 FUN_00443910

void FUN_00443910(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  code *pcVar1;
  void **ppvVar2;
  char cVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  int in_stack_000000b4;
  code *in_stack_00000160;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar1 = in_stack_00000160;
  puStack_8 = &LAB_00e2bef8;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar5 = param_2;
  while( true ) {
    ExceptionList = ppvVar2;
    iVar6 = iVar5 * 2 + 2;
    if (param_3 <= iVar6) break;
    cVar3 = (*pcVar1)();
    if (cVar3 != '\0') {
      iVar6 = iVar5 * 2 + 1;
    }
    FUN_00442310();
    ppvVar2 = ExceptionList;
    iVar5 = iVar6;
  }
  if (iVar6 == param_3) {
    FUN_00442310();
    iVar5 = param_3 + -1;
  }
  Netlib::Moniker::ctor_dtor(&param_4);
  FUN_004435e0(param_1,iVar5,param_2);
  if ((in_stack_000000b4 != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return;
}



// ===== 00446850 FUN_00446850

int FUN_00446850(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x2c;
    param_3 = param_3 + -0x2c;
    FUN_004461e0(param_2);
  }
  return param_3;
}



// ===== 00449440 FUN_00449440

int FUN_00449440(int param_1,int param_2,undefined4 param_3)

{
  FUN_00448a80(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// ===== 0044a310 FUN_0044a310

/* WARNING: Removing unreachable block (ram,0x0044a429) */
/* WARNING: Removing unreachable block (ram,0x0044a3f5) */
/* WARNING: Removing unreachable block (ram,0x0044a48e) */
/* WARNING: Removing unreachable block (ram,0x0044a495) */

void FUN_0044a310(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint in_ECX;
  int iVar5;
  undefined4 *puVar6;
  uint uStack_4;
  
  iVar2 = *(int *)(in_ECX + 0x8c);
  for (iVar5 = *(int *)(in_ECX + 0x88); iVar5 != iVar2; iVar5 = iVar5 + 0x18) {
    cVar1 = *(char *)(iVar5 + 0x14);
    while (cVar1 == '\0') {
      FUN_00475200(0x3f800000);
      cVar1 = *(char *)(iVar5 + 0x14);
    }
  }
  iVar5 = *(int *)(in_ECX + 0x88);
  while( true ) {
    if (iVar5 == iVar2) {
      puVar3 = *(undefined4 **)(in_ECX + 0x9c);
      for (puVar6 = *(undefined4 **)(in_ECX + 0x98); puVar6 != puVar3; puVar6 = puVar6 + 1) {
        (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
      }
      puVar3 = *(undefined4 **)(in_ECX + 0xac);
      for (puVar6 = *(undefined4 **)(in_ECX + 0xa8); puVar6 != puVar3; puVar6 = puVar6 + 1) {
        FUN_00ba4aa0(*puVar6,1);
      }
      FUN_00ba4ad6(1);
      if (*(int *)(in_ECX + 0x98) != *(int *)(in_ECX + 0x9c)) {
        *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x98);
      }
      if (*(int *)(in_ECX + 0xa8) != *(int *)(in_ECX + 0xac)) {
        *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xa8);
      }
      iVar5 = *(int *)(in_ECX + 0x6c);
      if (*(int *)(in_ECX + 0x68) != iVar5) {
        uStack_4 = in_ECX & 0xffffff00;
        uVar4 = FUN_004485a0(iVar5,iVar5,*(int *)(in_ECX + 0x68),uStack_4,uStack_4,uStack_4);
        FUN_0041f490(uVar4,*(undefined4 *)(in_ECX + 0x6c),in_ECX + 100,uStack_4);
        *(undefined4 *)(in_ECX + 0x6c) = uVar4;
      }
      if (*(int *)(in_ECX + 0x88) != *(int *)(in_ECX + 0x8c)) {
        *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x88);
      }
      return;
    }
    if (*(int *)(iVar5 + 0xc) != 0) break;
    if (*(undefined4 **)(iVar5 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar5 + 8))(1);
    }
    iVar5 = iVar5 + 0x18;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar5 + 0xc),DAT_011e18b8);
}



// ===== 0045f850 FUN_0045f850

void FUN_0045f850(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f700(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00466f70 FUN_00466f70

void FUN_00466f70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar8 = (float10)_CIsin();
  fVar1 = (float)fVar8;
  fVar8 = (float10)_CIcos();
  fVar2 = (float)fVar8;
  fVar8 = (float10)_CIsin();
  fVar9 = (float10)_CIcos();
  fVar10 = (float10)_CIsin();
  fVar11 = (float10)_CIcos();
  fVar4 = (float)fVar10 * (float)fVar9;
  fVar3 = (float)fVar11 * (float)fVar8;
  fVar5 = fVar2 * fVar3 + fVar1 * fVar4;
  fVar3 = fVar2 * fVar4 - fVar1 * fVar3;
  *in_ECX = fVar5;
  in_ECX[1] = fVar3;
  fVar4 = (float)fVar11 * (float)fVar9;
  fVar7 = (float)fVar10 * (float)fVar8;
  fVar6 = fVar1 * fVar7 + fVar2 * fVar4;
  fVar1 = fVar1 * fVar4 - fVar2 * fVar7;
  in_ECX[2] = fVar1;
  in_ECX[3] = fVar6;
  if (fVar6 < 0.0) {
    *in_ECX = -0.0 - fVar5;
    in_ECX[1] = -0.0 - fVar3;
    in_ECX[2] = -0.0 - fVar1;
    in_ECX[3] = -0.0 - fVar6;
  }
  return;
}



// ===== 00470ec0 FUN_00470ec0

void FUN_00470ec0(void)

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



// ===== 0047cb20 FUN_0047cb20

void FUN_0047cb20(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar5 = fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] +
          param_2[3] * param_2[3];
  if (fVar5 == 0.0) {
    fVar5 = 1.0;
  }
  fVar5 = 1.0 / fVar5;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *param_1 = (-0.0 - fVar1) * fVar5;
  param_1[1] = (-0.0 - fVar2) * fVar5;
  param_1[2] = (-0.0 - fVar3) * fVar5;
  param_1[3] = fVar5 * fVar4;
  return;
}



// ===== 00483ad0 FUN_00483ad0

int FUN_00483ad0(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  void **ppvVar3;
  int iVar4;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ef18;
  iVar1 = *(int *)(in_ECX + 0x28);
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    do {
      ExceptionList = ppvVar3;
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        ExceptionList = local_c;
        return 0;
      }
      iVar2 = *(int *)(*(int *)(in_ECX + 0x30) + iVar1 * 4);
      ppvVar3 = ExceptionList;
    } while (iVar2 == 0);
    lpCriticalSection = (LPCRITICAL_SECTION)(iVar2 + 0x144);
    EnterCriticalSection(lpCriticalSection);
    local_4 = 0;
    iVar4 = FUN_00485d10(*param_1,param_1[1],0);
    if (iVar4 != 0) break;
    local_4 = 0xffffffff;
    LeaveCriticalSection(lpCriticalSection);
    ppvVar3 = ExceptionList;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar2;
}



// ===== 00486ee0 FUN_00486ee0

void FUN_00486ee0(int *param_1)

{
  if (*param_1 != 0) {
    param_1 = *(int **)(*param_1 + 4);
    FUN_00476050(&param_1);
  }
  return;
}



// ===== 00489250 FUN_00489250

void FUN_00489250(void)

{
  undefined4 *in_ECX;
  
  FUN_004891b0(*in_ECX);
  return;
}



// ===== 004894d0 FUN_004894d0

void FUN_004894d0(void)

{
  return;
}



// ===== 004895a0 FUN_004895a0

void FUN_004895a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x67);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      FUN_00471e30(iVar2,param_2);
      FUN_00471e30(iVar2,param_3);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 00493120 FUN_00493120

void FUN_00493120(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_3 - *(int *)(in_ECX + 0xc);
  iVar3 = param_5 - param_3;
  if (uVar2 < (uint)((*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc)) - param_5)) {
    FUN_004930c0(&param_2);
    if (iVar3 != 0) {
      iVar1 = *(int *)(in_ECX + 0x10);
      do {
        if (iVar1 != 0) {
          *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
          if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
            *(undefined4 *)(in_ECX + 0xc) = 0;
          }
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) {
            *(undefined4 *)(in_ECX + 0xc) = 0;
          }
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(int *)(in_ECX + 0x10) = iVar1;
    }
  }
  else {
    FUN_00492cb0(&param_2,param_4,param_5);
    if (iVar3 != 0) {
      iVar1 = *(int *)(in_ECX + 0x10);
      do {
        if ((iVar1 != 0) && (iVar1 = iVar1 + -1, iVar1 == 0)) {
          *(undefined4 *)(in_ECX + 0xc) = 0;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(int *)(in_ECX + 0x10) = iVar1;
    }
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  *param_1 = in_ECX;
  param_1[1] = iVar3 + uVar2;
  return;
}



// ===== 00497510 FUN_00497510

void FUN_00497510(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined **appuStack_c [3];
  
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  if (param_1 == 0) {
    if (((*(uint *)(in_ECX + 0x24) & 0x80000000) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) {
      *(undefined4 *)(in_ECX + 0x3c) = 0;
      *(int *)(in_ECX + 0x40) = iVar1;
      iVar1 = std::bad_alloc::ctor_dtor(iVar1,&DAT_01268e30);
      *(int *)(in_ECX + 0x38) = iVar1;
      if (iVar1 != 0) {
        IO::File::vf06(iVar1,*(undefined4 *)(in_ECX + 0x40));
        *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x40);
      }
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
    *(undefined1 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    return;
  }
  *(undefined1 *)(in_ECX + 0x34) = 1;
  *(int *)(in_ECX + 0x40) = param_1;
  iVar1 = FUN_004665d0(param_1,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f12bc,1);
    appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)(in_ECX + 0x38) = iVar1;
  if ((*(uint *)(in_ECX + 0x24) & 0x80000000) == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  return;
}



// ===== 0049aec0 FUN_0049aec0

void FUN_0049aec0(void)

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



// ===== 004a4500 FUN_004a4500

undefined4 FUN_004a4500(void)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 0x38) == 0) {
    uVar1 = 1;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x38) + 0x38))();
    if ((float)fVar2 < *(float *)(in_ECX + 0x74)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 004a47a0 FUN_004a47a0

void FUN_004a47a0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a38c0(param_1,param_2);
  return;
}



// ===== 004b0660 FUN_004b0660

int FUN_004b0660(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    piVar1 = *(int **)(in_ECX + 0x2c);
    do {
      if (*(int *)(*piVar1 + 0x28) == param_1) {
        return *piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x30));
  }
  return 0;
}



// ===== 004b6af0 FUN_004b6af0

void FUN_004b6af0(int *param_1)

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



// ===== 004bab60 FUN_004bab60

void FUN_004bab60(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar5 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),FUN_004b9800);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar6,0x10,uVar1,(_func_void_void_ptr *)&LAB_004b9920,FUN_004b9800);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      iVar7 = iVar5 << 4;
      do {
        iVar7 = iVar7 + -0x10;
        iVar5 = iVar5 + -1;
        FUN_004ba990(in_ECX[2] + iVar7);
      } while (iVar5 != 0);
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),FUN_004b9800);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)puVar6;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// ===== 004c5bf0 FUN_004c5bf0

void FUN_004c5bf0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x18,*(int *)((int)pvVar1 + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 004c96a0 FUN_004c96a0

void FUN_004c96a0(wchar_t *param_1,undefined2 param_2)

{
  size_t sVar1;
  int *in_ECX;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32b78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 == (wchar_t *)0x0) {
    iVar2 = 2;
  }
  else {
    sVar1 = wcsnlen(param_1,0x7fffffff);
    iVar2 = sVar1 + 2;
  }
  std::bad_alloc::ctor_dtor(iVar2);
  *(undefined2 *)*in_ECX = 0;
  in_ECX[1] = iVar2;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (param_1 != (wchar_t *)0x0) {
    memcpy_s((void *)*in_ECX,iVar2 * 2,param_1,iVar2 * 2 - 4);
  }
  *(undefined2 *)(*in_ECX + -4 + iVar2 * 2) = param_2;
  *(undefined2 *)(*in_ECX + -2 + iVar2 * 2) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 004cfc60 FUN_004cfc60

void FUN_004cfc60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Connect::ParamErrorBase::ctor_dtor();
    return;
  }
  return;
}



// ===== 004d9590 FUN_004d9590

void FUN_004d9590(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x2010);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(in_ECX + 0x2010) = 0;
    FUN_00637540(0x11,&LAB_004d8950,in_ECX);
  }
  return;
}



// ===== 004d9bd0 FUN_004d9bd0

void FUN_004d9bd0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004e6300 FUN_004e6300

void FUN_004e6300(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004ea4f0 FUN_004ea4f0

undefined4 * FUN_004ea4f0(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_004e90f0();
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
      FUN_004e9150();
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
  puVar5 = (undefined4 *)FUN_004ea380(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 004ea890 FUN_004ea890

void FUN_004ea890(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  param_1 = param_1 * 0x100 + param_2;
  puVar1 = (undefined4 *)FUN_004ea6d0(&param_1);
  *puVar1 = param_3;
  return;
}



// ===== 004f5e70 FUN_004f5e70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f5e70(undefined1 param_1)

{
  _DAT_012791dc = CONCAT11(param_1,param_1);
  _DAT_012791d8 = CONCAT22(_DAT_012791dc,_DAT_012791dc);
  return;
}



// ===== 004f6890 FUN_004f6890

void FUN_004f6890(int *param_1)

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



// ===== 00504370 FUN_00504370

void FUN_00504370(undefined4 *param_1)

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
  return;
}



// ===== 00504a50 FUN_00504a50

void FUN_00504a50(void)

{
  FUN_00bbb5b0();
  return;
}



// ===== 00506160 FUN_00506160

void FUN_00506160(void)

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



// ===== 00506df0 FUN_00506df0

void FUN_00506df0(uint param_1,undefined1 param_2)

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
    FUN_005066b0(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = FUN_005059f0(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// ===== 0050f410 FUN_0050f410

int FUN_0050f410(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  iVar1 = iVar2 + 1;
  if (in_ECX[1] < iVar1) {
    in_ECX[1] = iVar1;
  }
  if ((in_ECX[3] < iVar1) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
    if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    pvVar4 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_004cae10);
    }
    if (in_ECX[2] != 0) {
      iVar1 = in_ECX[3];
      if (iVar2 < in_ECX[3]) {
        iVar1 = iVar2;
      }
      while (iVar1 != 0) {
        *(undefined4 *)((int)pvVar4 + (iVar1 + -1) * 4) =
             *(undefined4 *)(in_ECX[2] + -4 + iVar1 * 4);
        iVar1 = iVar1 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = (int)pvVar4;
    in_ECX[3] = uVar3;
  }
  *in_ECX = iVar2 + 1;
  *(undefined4 *)(in_ECX[2] + iVar2 * 4) = *param_1;
  return iVar2;
}



// ===== 00518240 FUN_00518240

int FUN_00518240(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    return in_ECX + 0xf0;
  }
  return *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 600);
}



// ===== 0051d060 FUN_0051d060

void FUN_0051d060(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_0051cd80(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0051c320(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 00520d70 FUN_00520d70

void FUN_00520d70(void)

{
  if (DAT_012793ec != (undefined4 *)0x0) {
    (**(code **)*DAT_012793ec)(1);
  }
  DAT_012793ec = (undefined4 *)0x0;
  return;
}



// ===== 0052f720 FUN_0052f720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0052f720(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01279684 + 1;
  bVar2 = DAT_01279684 == 0;
  DAT_01279684 = iVar1;
  if (bVar2) {
    _DAT_01279670 = 0;
    _DAT_01279674 = 0;
    _DAT_01279668 = 0;
    _DAT_0127966c = 0;
    _DAT_01279660 = 0;
    _DAT_01279664 = 0;
    _DAT_01101294 = 0;
    std::bad_alloc::ctor_dtor();
    FUN_00536610();
    FUN_005364f0();
    FUN_00536260();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01279684;
}



// ===== 005308f0 FUN_005308f0

void FUN_005308f0(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}



// ===== 00530940 FUN_00530940

void FUN_00530940(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  return;
}



// ===== 00532960 FUN_00532960

void FUN_00532960(void)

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



// ===== 00534470 FUN_00534470

void FUN_00534470(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_00534470(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x10) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0x10) + -4,DAT_011e86d8);
    }
  }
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



// ===== 00537450 FUN_00537450

undefined4 FUN_00537450(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar4 = (byte *)*param_2;
  pbVar3 = (byte *)*param_1;
  while( true ) {
    bVar1 = *pbVar3;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = pbVar3[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) break;
    pbVar3 = pbVar3 + 2;
    pbVar4 = pbVar4 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// ===== 00555330 FUN_00555330

void FUN_00555330(int *param_1)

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



// ===== 00555ff0 FUN_00555ff0

void FUN_00555ff0(int param_1)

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



// ===== 005621b0 FUN_005621b0

void FUN_005621b0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  FUN_00bbb660();
  puVar1 = (undefined4 *)FUN_00561fd0(param_1);
  *puVar1 = *param_2;
  FUN_00bbb6a0();
  return;
}



// ===== 0056b0e0 FUN_0056b0e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056b0e0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x4e] = 0;
  *in_ECX = 0;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[1] = DAT_01279b54;
  in_ECX[2] = DAT_01279b58;
  in_ECX[3] = DAT_01279b5c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[4] = DAT_012779f8;
  in_ECX[5] = DAT_012779fc;
  in_ECX[6] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[7] = DAT_012779f8;
  in_ECX[8] = DAT_012779fc;
  in_ECX[9] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[10] = DAT_012779f8;
  in_ECX[0xb] = DAT_012779fc;
  in_ECX[0xc] = DAT_01277a00;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0xd] = DAT_01279b54;
  in_ECX[0xe] = DAT_01279b58;
  in_ECX[0xf] = DAT_01279b5c;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0x10] = DAT_01279b54;
  in_ECX[0x11] = DAT_01279b58;
  in_ECX[0x12] = DAT_01279b5c;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0x13] = DAT_01279b54;
  in_ECX[0x14] = DAT_01279b58;
  in_ECX[0x15] = DAT_01279b5c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x16] = DAT_012779f8;
// ===== 00574c60 FUN_00574c60

void FUN_00574c60(void)

{
  if (DAT_01279ba0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ba0)(1);
  }
  DAT_01279ba0 = (undefined4 *)0x0;
  return;
}



// ===== 0057eac0 FUN_0057eac0

void FUN_0057eac0(void)

{
  return;
}



// ===== 005837b0 FUN_005837b0

void FUN_005837b0(void)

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



// ===== 00584480 FUN_00584480

undefined4 * FUN_00584480(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005863a0 FUN_005863a0

int FUN_005863a0(short param_1)

{
  size_t sVar1;
  int iVar2;
  int *in_ECX;
  short *psVar3;
  
  if ((wchar_t *)*in_ECX != (wchar_t *)0x0) {
    sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
    iVar2 = sVar1 - 1;
    if (iVar2 != -1) {
      psVar3 = (short *)(*in_ECX + iVar2 * 2);
      do {
        if (*psVar3 == param_1) {
          return iVar2;
        }
        iVar2 = iVar2 + -1;
        psVar3 = psVar3 + -1;
      } while (iVar2 != -1);
    }
  }
  return -1;
}



// ===== 00594730 FUN_00594730

uint FUN_00594730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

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
  uVar1 = FUN_005de8f0(local_40,local_20,param_4,param_5,param_6,param_7,param_8);
  return uVar1;
}



// ===== 005a6730 FUN_005a6730

undefined4 * FUN_005a6730(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005a7030 FUN_005a7030

undefined4 FUN_005a7030(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = param_3;
  uVar4 = *(uint *)(param_2 + 0x84) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  iVar1 = (&DAT_011e8cf4)[uVar4 * 2];
  if (iVar1 != *(int *)(param_2 + 0x84)) {
    piVar6 = (int *)0x0;
  }
  if (piVar6 == (int *)0x0) {
    param_2 = 0;
  }
  else {
    param_2 = piVar6[1];
  }
  iVar2 = param_3[0x5f];
  iVar5 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  (**(code **)(*piVar3 + 0x13c))(piVar6);
  (**(code **)(*piVar6 + 0x1a0))(piVar3);
  *(undefined1 *)(piVar6 + 0x32) = *(undefined1 *)(iVar1 + 99);
  piVar3[0x69] = piVar3[0x69] + -1;
  return 1;
}



// ===== 005a9030 FUN_005a9030

void FUN_005a9030(void)

{
  int iVar1;
  
  FUN_005b24d0();
  iVar1 = FUN_005b2470();
  if (iVar1 == 5) {
    FUN_0059bdb0(0);
  }
  else {
    if (iVar1 == 6) {
      FUN_005a3130(0);
      return;
    }
    if (iVar1 == 7) {
      FUN_005a42c0(0);
      return;
    }
  }
  return;
}



// ===== 005ac150 FUN_005ac150

void FUN_005ac150(void)

{
  if (DAT_01279d38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d38)(1);
  }
  DAT_01279d38 = (undefined4 *)0x0;
  return;
}



// ===== 005aff20 FUN_005aff20

undefined4 * FUN_005aff20(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005b88d0 FUN_005b88d0

void FUN_005b88d0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x19) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x19) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x19);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x19);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x19);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x19);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 005be710 FUN_005be710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005be710(void)

{
  if ((_DAT_01279dac & 1) == 0) {
    _DAT_01279dac = _DAT_01279dac | 1;
    _DAT_01279da0 = 0x38d1b717;
    _DAT_01279da4 = 0x38d1b717;
    _DAT_01279da8 = 0x38d1b717;
  }
  return &DAT_01279da0;
}



// ===== 005beee0 FUN_005beee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005beee0(float *param_1,float *param_2,char param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  local_3c = *param_2;
  if (ABS(*param_1 - local_3c) <= _DAT_01277a08) {
    if (ABS(param_1[1] - param_2[1]) <= _DAT_01277a0c) {
      if (ABS(param_1[2] - param_2[2]) <= _DAT_01277a10) {
        *param_4 = 1;
        return 0xffffffff;
      }
    }
  }
  local_34 = param_2[2];
  iVar2 = *(int *)(in_ECX + 0x1d8);
  if (param_3 == '\0') {
    fVar1 = *(float *)(iVar2 + 0x144);
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x148);
  }
  local_38 = (fVar1 - *(float *)(iVar2 + 0x14c)) + param_2[1];
  FUN_00609fd0(local_20,&local_3c);
  FUN_00609fd0(local_30,param_1);
  uVar3 = FUN_00585030(DAT_01279c08,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x132),local_20,
                       local_30,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x130));
  return uVar3;
}



// ===== 005c5800 FUN_005c5800

int FUN_005c5800(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xc4)) && (iVar1 != 0)) {
    if ((*(int *)(iVar1 + 0x358) != *(int *)(in_ECX + 0x198)) ||
       (*(char *)(in_ECX + 0x194) != *(char *)(iVar1 + 0x281))) {
      FUN_005c4a50();
    }
    iVar1 = *(int *)(in_ECX + 0x18c);
    if ((*(int *)(iVar1 + 0x88) != 0) && (*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 2 != 0)
       ) {
      return iVar1;
    }
  }
  return 0;
}



// ===== 005c7fe0 FUN_005c7fe0

void FUN_005c7fe0(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e438;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  cVar3 = FUN_00488ca0(DAT_01279d84);
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar2 + 0xe0))(uVar4), cVar3 == '\0')) {
    FUN_00412400(param_1,L"player:%s%d",*param_2,param_4);
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar2 + 0x19c))();
  iVar5 = FUN_00586010();
  if (iVar5 == 0) {
    uVar1 = *param_2;
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    FUN_00412400(param_1,L"%s:%s%d",*puVar6,uVar1,param_4);
    ExceptionList = local_c;
    return;
  }
  puVar6 = (undefined4 *)FUN_005a4d40(&param_3,piVar2);
  uStack_4 = 0;
  FUN_00412400(param_1,L"%s:%s%d",*puVar6,*param_2,param_4);
  if (param_3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  LVar7 = InterlockedDecrement(param_3 + -1);
  if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_3 + -1,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 005d2110 FUN_005d2110

void FUN_005d2110(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_005e6eb0(param_3);
  }
  return;
}



// ===== 005d48e0 FUN_005d48e0

int FUN_005d48e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3ecf1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005e6e40();
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffff0;
      FUN_005e6eb0(param_1);
      *(uint *)(param_3 + 0x20) =
           *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^
              *(uint *)(param_3 + 0x20);
      *(uint *)(param_3 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_3 + 0x20) = uVar1;
      *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 005d49f0 FUN_005d49f0

undefined4 FUN_005d49f0(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x71c71c7 < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  *(uint *)(in_ECX + 0xc) = iVar1 + param_1 * 0x24;
  return 1;
}



// ===== 005d8b70 FUN_005d8b70

void FUN_005d8b70(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// ===== 005e89b0 FUN_005e89b0

void FUN_005e89b0(int param_1,int *param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",in_ECX[0x33],*in_ECX,in_ECX[1],
               in_ECX[2]);
  iVar1 = 0x10;
  do {
    FUN_00608660(param_1,param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005eadd0 FUN_005eadd0

void FUN_005eadd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005eb1c0 FUN_005eb1c0

float10 FUN_005eb1c0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0xf8 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// ===== 005ec330 FUN_005ec330

void FUN_005ec330(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  
  iVar6 = param_1;
  if (in_ECX != param_1) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar7 = *(int *)(param_1 + 8) - iVar1;
      iVar2 = iVar7 >> 0x1f;
      iVar7 = iVar7 / 0x24 + iVar2;
      uVar8 = iVar7 - iVar2;
      if (iVar7 != iVar2) {
        iVar2 = *(int *)(in_ECX + 4);
        if (iVar2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
        }
        if (uVar8 <= uVar5) {
          param_1 = (uint)param_1._1_3_ << 8;
          FUN_005d4320(iVar1,*(undefined4 *)(iVar6 + 8),iVar2,param_1,param_1,param_1);
          if (*(int *)(iVar6 + 4) == 0) {
            *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
            return;
          }
          *(int *)(in_ECX + 8) =
               *(int *)(in_ECX + 4) + ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x24) * 0x24;
          return;
        }
        if (iVar2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x24;
        }
        if (uVar8 <= uVar5) {
          iVar6 = FUN_005d3e90();
          iVar6 = iVar1 + iVar6 * 0x24;
          FUN_005d46f0(iVar1,iVar6,iVar2);
          uVar4 = FUN_005ebfa0(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
          *(undefined4 *)(in_ECX + 8) = uVar4;
          return;
        }
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar2,DAT_011e86d8);
        }
        uVar4 = FUN_005d3e90();
        cVar3 = FUN_005d49f0(uVar4);
        if (cVar3 == '\0') {
          return;
        }
        uVar4 = FUN_005ebfa0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                             *(undefined4 *)(in_ECX + 4));
        *(undefined4 *)(in_ECX + 8) = uVar4;
        return;
      }
    }
    iVar6 = *(int *)(in_ECX + 8);
    if (*(int *)(in_ECX + 4) != iVar6) {
      param_1 = (uint)param_1._1_3_ << 8;
      uVar4 = FUN_005d4320(iVar6,iVar6,*(int *)(in_ECX + 4),param_1,param_1,param_1);
      *(undefined4 *)(in_ECX + 8) = uVar4;
      return;
    }
  }
  return;
}
// ===== 005f4cc0 FUN_005f4cc0

void FUN_005f4cc0(float *param_1)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar1 = SQRT(fVar2 * fVar2 + 0.0 + fVar3 * fVar3);
  if (1.0 < fVar1) {
    fVar1 = 1.0 / fVar1;
    fVar2 = fVar1 * fVar2;
    fVar3 = fVar1 * fVar3;
  }
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x19c) = fVar2;
  *(float *)(in_ECX + 0x1a0) = fVar1;
  *(float *)(in_ECX + 0x1a4) = fVar3;
  *(undefined1 *)(in_ECX + 0x195) = 1;
  return;
}



// ===== 005f99e0 FUN_005f99e0

float10 FUN_005f99e0(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// ===== 005fada0 FUN_005fada0

float10 FUN_005fada0(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_18 = *(float *)((int)param_4 + 0x14) - *(float *)(param_2 + 0x14);
  local_14 = *(float *)((int)param_4 + 0x18) - *(float *)(param_2 + 0x18);
  local_10 = *(float *)((int)param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  FUN_00598270(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  fVar1 = (float)fVar4;
  if (local_4 < 8.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)((5000.0 - (fVar1 + fVar1)) - local_4);
  }
  param_3 = 0;
  FUN_005efdb0(local_c,&param_3);
  param_4 = 1.4013e-45;
  FUN_00608d20(local_c);
  iVar2 = FUN_006083a0(0,param_4,0,0);
  iVar3 = FUN_006083a0(param_3,param_4,0,0);
  param_4 = (((float)iVar2 * 50.0 + 1000.0 + (float)iVar3 * 20.0) - local_4 * 2.0) + fVar1;
  if (0.0 < param_4) {
    param_4 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_4;
  }
  return (float10)param_4;
}



// ===== 00604010 FUN_00604010

/* WARNING: Removing unreachable block (ram,0x00604090) */

void FUN_00604010(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fd68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = *(int **)in_ECX[7];
  if (piVar4 != (int *)in_ECX[7]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar4[2],DAT_011e86d8);
  }
  FUN_00602780(DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  puVar6 = param_1;
  if (in_ECX[0x35] != in_ECX[0x36]) {
    in_ECX[0x36] = in_ECX[0x35];
  }
  if (param_1 == (undefined4 *)0x0) {
    (**(code **)(*in_ECX + 0xc))();
    ExceptionList = local_c;
    return;
  }
  piVar4 = (int *)std::bad_alloc::ctor_dtor();
  local_4 = 0;
  do {
    param_1 = (undefined4 *)*puVar6;
    iVar1 = *piVar4;
    iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    puVar6 = (undefined4 *)puVar6[3];
  } while (puVar6 != (undefined4 *)0x0);
  for (piVar2 = (int *)*piVar4; piVar2 != piVar4; piVar2 = (int *)*piVar2) {
    iVar1 = in_ECX[0x35];
    if ((iVar1 == 0) || ((uint)(in_ECX[0x37] - iVar1 >> 2) <= (uint)(in_ECX[0x36] - iVar1 >> 2))) {
      FUN_005926c0(in_ECX[0x36],1,piVar2 + 2);
    }
    else {
      piVar3 = (int *)in_ECX[0x36];
      *piVar3 = piVar2[2];
      in_ECX[0x36] = (int)(piVar3 + 1);
    }
  }
  FUN_005ec640(in_ECX + 3);
  local_4 = 0xffffffff;
  FUN_00602880();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar4,DAT_011e86d8);
}



// ===== 00608420 FUN_00608420

void FUN_00608420(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 0060a9f0 FUN_0060a9f0

void FUN_0060a9f0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  FUN_00468cc0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = 0;
  param_1[4] = local_20;
  param_1[5] = local_1c;
  param_1[6] = local_18;
  param_1[7] = local_14;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  return;
}



// ===== 00619350 FUN_00619350

void FUN_00619350(void)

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



// ===== 0061bff0 FUN_0061bff0

void FUN_0061bff0(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = param_2[2];
  fVar3 = param_1[2];
  fVar4 = param_2[1];
  fVar5 = *param_1;
  fVar6 = *param_2;
  fVar7 = param_1[3];
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar10 = param_2[3];
  fVar11 = param_1[1];
  fVar12 = param_1[2];
  fVar13 = param_1[1];
  fVar14 = *param_1;
  fVar15 = param_1[2];
  *in_ECX = *param_1 * fVar10 + fVar6 * fVar7 + (fVar2 * fVar1 - fVar4 * fVar3);
  in_ECX[1] = fVar11 * fVar10 + fVar8 * fVar7 + (fVar6 * fVar3 - fVar5 * fVar2);
  in_ECX[2] = fVar12 * fVar10 + fVar9 * fVar7 + (fVar5 * fVar4 - fVar6 * fVar1);
  in_ECX[3] = fVar10 * fVar7 - (fVar13 * fVar8 + fVar14 * fVar6 + fVar15 * fVar9);
  return;
}



// ===== 0062dfb0 FUN_0062dfb0

undefined4 FUN_0062dfb0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 0062f7a0 FUN_0062f7a0

void FUN_0062f7a0(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 00636510 FUN_00636510

void FUN_00636510(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41e2e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  FUN_0063a8c0(in_ECX + 0x27c);
  if ((*(char *)(in_ECX + 0xcb) != '\0') && (DAT_010fc8e0 != '\0')) {
    FUN_006689c0(uVar1);
  }
  if ((*(int *)(in_ECX + 0x48c) != 0) || (*(int *)(in_ECX + 0x4c4) == 1)) {
    FUN_00636470();
  }
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar2 = w_ResetEvent();
    iVar3 = Ordinal_5330(*(undefined4 *)(in_ECX + 0x41c),uVar2);
    if (iVar3 != 0x3e5) {
      puVar4 = DAT_0153b784;
      if (DAT_0153b784 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b784 == (undefined *)0x0) {
          if ((DAT_0153b780 & 1) == 0) {
            DAT_0153b780 = DAT_0153b780 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b784 = &DAT_0153b774;
        }
        puVar4 = DAT_0153b784;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar2 = w_Ordinal_1082();
        FUN_006337a0(puVar4,"XSessionDelete failed with error= %08x, extended error = %08x",iVar3,
                     uVar2);
      }
      FUN_00668ee0();
    }
  }
  *(undefined1 *)(in_ECX + 0x209) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00636a10 FUN_00636a10

void FUN_00636a10(void)

{
  char cVar1;
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00635610(0);
    FUN_00634180(0);
    FUN_006342e0(0);
    FUN_006345a0(0);
    FUN_00634750(0);
    FUN_006357e0(0);
    if ((*(int *)(in_ECX + 0x48c) != 0) || (*(int *)(in_ECX + 0x4c4) == 1)) {
      FUN_00636660();
    }
    if (in_ECX[0xcc] != '\0') {
      FUN_006351b0();
    }
    if (((in_ECX[0x20d] != '\0') && (in_ECX[0x3b0] == '\0')) && (in_ECX[0x3d4] == '\0')) {
      if (in_ECX[0x20c] == '\0') {
        in_ECX[0x20d] = '\0';
      }
      else {
        cVar1 = FUN_00667f10();
        if (cVar1 != '\0') {
          FUN_00633b30();
        }
      }
    }
    if (((in_ECX[0x20a] != '\0') && (in_ECX[0x344] == '\0')) && (in_ECX[0x38c] == '\0')) {
      if (in_ECX[0x209] != '\0') {
        FUN_00636510();
        return;
      }
      if (in_ECX[0x368] == '\0') {
        FUN_00636760();
        return;
      }
    }
  }
  return;
}



// ===== 0063e2c0 FUN_0063e2c0

void FUN_0063e2c0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00640aa0 FUN_00640aa0

void FUN_00640aa0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar1 = param_1;
  Netlib::Message::vf01(param_1);
  if (*(int *)(iVar1 + 4) == 2) {
    param_1 = 0x80000000;
    FUN_0062f230(&param_1);
    puVar2 = (undefined4 *)FUN_00658ec0(&param_1);
    uVar3 = (**(code **)*puVar2)(iVar1);
    *(undefined4 *)(in_ECX + 0x10) = uVar3;
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x10) + 4))(iVar1);
  return;
}



// ===== 0065e320 FUN_0065e320

void FUN_0065e320(int param_1)

{
  int iVar1;
  
  iVar1 = 0x20;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d440(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 0065eb00 FUN_0065eb00

void FUN_0065eb00(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 2) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 4),0x13);
  }
  return;
}



// ===== 006611c0 FUN_006611c0

void FUN_006611c0(void)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  
  if ((*(char *)(in_ECX + 1) != '\0') && (uVar2 = 0, *(int *)(in_ECX + 0x14) != 0)) {
    piVar1 = (int *)(in_ECX + 0x28);
    do {
      if (*piVar1 != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*piVar1,0x66);
        *piVar1 = 0;
        piVar1[-1] = 0;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 8;
    } while (uVar2 < *(uint *)(in_ECX + 0x14));
  }
  return;
}



// ===== 00662f60 FUN_00662f60

void FUN_00662f60(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [16];
  
  puVar2 = param_1;
  FUN_00662d90(&param_1,param_1);
  if (param_1 != (undefined4 *)0x80000000) {
    puVar2 = (undefined4 *)((int)param_1 * 0x40 + 0xa88 + in_ECX);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  }
  if (*(char *)(puVar2 + 1) == '\0') {
    (**(code **)*puVar2)();
  }
  FUN_00670500(puVar2 + 1);
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



// ===== 00662ff0 FUN_00662ff0

void FUN_00662ff0(int param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *in_ECX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined *puVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4552c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  FUN_00662d90(&param_1,param_1);
  if (param_1 == -0x80000000) {
    uVar2 = *in_ECX;
    if (uVar2 < 0x20) {
      *(undefined1 *)(in_ECX + uVar2 * 0x14 + 0x23) = 0;
      in_ECX[uVar2 * 0x14 + 0x33] = *(uint *)(iVar5 + 0x44);
      in_ECX[uVar2 * 0x14 + 0x34] = *(uint *)(iVar5 + 0x48);
      in_ECX[uVar2 * 0x14 + 0x35] = *(uint *)(iVar5 + 0x4c);
      puVar9 = in_ECX + *in_ECX * 0x10 + 0x2a2;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *param_2;
        param_2 = param_2 + 1;
        puVar9 = puVar9 + 1;
      }
      in_ECX[*in_ECX + 1] = 1;
      *in_ECX = *in_ECX + 1;
    }
    else {
      puVar8 = DAT_0153ef84;
      if (DAT_0153ef84 == (undefined *)0x0) {
        FUN_00633280(uVar3);
        w_EnterCriticalSection();
        if (DAT_0153ef84 == (undefined *)0x0) {
          if ((DAT_0153ef80 & 1) == 0) {
            DAT_0153ef80 = DAT_0153ef80 | 1;
            local_4 = 0;
            FUN_00633920(2,"sprocket");
            local_4 = 0xffffffff;
          }
          DAT_0153ef84 = &DAT_0153ef74;
        }
        puVar8 = DAT_0153ef84;
        FUN_00633280(uVar3);
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        FUN_006337a0(puVar8,"unable to register machine, too many machines registered");
      }
    }
  }
  else {
    puVar9 = in_ECX + param_1 * 0x10 + 0x2a2;
    puVar4 = param_2;
    puVar6 = puVar9;
    do {
      bVar1 = (byte)*puVar4;
      bVar10 = bVar1 < (byte)*puVar6;
      if (bVar1 != (byte)*puVar6) {
LAB_00663150:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00663155;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)puVar4 + 1);
      bVar10 = bVar1 < *(byte *)((int)puVar6 + 1);
// ===== 00667b70 FUN_00667b70

void FUN_00667b70(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  *in_ECX = uVar1 + 1 & 0xff;
  *(uint *)(param_1 + 4) = uVar1;
  FUN_00667a90(&param_1);
  return;
}



// ===== 0068d8f0 FUN_0068d8f0

void FUN_0068d8f0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0069e5a0 FUN_0069e5a0

void FUN_0069e5a0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  void *unaff_EBX;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  char *pcVar11;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49cc2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar2 = FUN_00641a60(param_1 + 0xd4,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar2 == '\0') {
    ExceptionList = unaff_EBX;
    return;
  }
  uVar4 = FUN_00641a70(param_1 + 0xd4,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                       &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  piVar5 = (int *)__RTDynamicCast(uVar4);
  piVar6 = DAT_01941904;
  piVar9 = DAT_019418f4;
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    uVar8 = (piVar5[0x2ca] ^ *(uint *)(param_1 + 0x11c)) & *(uint *)(param_1 + 0x120);
    if (uVar8 == 0) {
      ExceptionList = unaff_EBX;
      return;
    }
    piVar5[0x2ca] = piVar5[0x2ca] ^ uVar8;
    if ((uVar8 & 1) != 0) {
      puVar7 = DAT_01941958;
      if (DAT_01941958 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_01941958 == (undefined *)0x0) {
          if ((DAT_01941954 & 1) == 0) {
            DAT_01941954 = DAT_01941954 | 1;
            puStack_8 = (undefined1 *)0x0;
            FUN_00473140(1,"network:status");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01941958 = &DAT_01941948;
        }
        puVar7 = DAT_01941958;
        FUN_00471d80();
      }
      cVar2 = FUN_0043e760();
      if (cVar2 != '\0') {
        uVar3 = (**(code **)(*piVar5 + 8))();
        uVar4 = FUN_004d3430(uVar3);
        FUN_00472900(puVar7,"%s: ready=%d",uVar4);
      }
    }
    if ((uVar8 & 2) != 0) {
      puVar7 = DAT_01941944;
      if (DAT_01941944 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_01941944 == (undefined *)0x0) {
          if ((DAT_01941954 & 2) == 0) {
            DAT_01941954 = DAT_01941954 | 2;
            puStack_8 = (undefined1 *)0x1;
            FUN_00473140(1,"network:status");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01941944 = &DAT_01941938;
        }
        puVar7 = DAT_01941944;
        FUN_00471d80();
// ===== 006a3eb0 FUN_006a3eb0

void FUN_006a3eb0(void)

{
  int in_ECX;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e49f36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_0067fc40(local_10,**(undefined4 **)(in_ECX + 0x24),*(undefined4 **)(in_ECX + 0x24));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
}



// ===== 006a8be0 FUN_006a8be0

undefined4 FUN_006a8be0(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  char cVar7;
  float10 fVar8;
  undefined1 auStack_142 [26];
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e49fa6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  local_128 = param_1[4];
  local_124 = param_1[5];
  local_120 = param_1[6];
  if (99 < DAT_01941a1c) goto LAB_006a8e43;
  FUN_00609fd0(local_110,&local_128,DAT_01106d90 ^ (uint)(auStack_142 + -0xe));
  local_11c = local_128 + fVar1 * fVar4;
  local_118 = local_124 + fVar2 * fVar4;
  local_114 = local_120 + fVar3 * fVar4;
  FUN_00609fd0(local_100,&local_11c);
  DAT_01941a1c = DAT_01941a1c + 1;
  Havok::ClosestHitCollector::ctor_dtor(DAT_01941a04,0,local_110,local_100);
  iVar6 = DAT_012790c4;
  local_14 = 0;
  FUN_00bbb5b0();
  local_14 = CONCAT31(local_14._1_3_,1);
  if (iVar6 == 0) {
LAB_006a8d82:
    bVar5 = false;
  }
  else {
    cVar7 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
    if (cVar7 == '\0') goto LAB_006a8d82;
    bVar5 = true;
  }
  local_14 = local_14 & 0xffffff00;
  w_InterlockedExchangeAdd();
  if (bVar5) {
    FUN_0060bca0(param_2);
    fVar8 = (float10)FUN_0060baf0();
    *param_1 = fVar1;
    param_1[3] = (float)fVar8;
    param_1[1] = fVar2;
    param_1[2] = fVar3;
    param_1[4] = local_128;
    param_1[5] = local_124;
    param_1[6] = local_120;
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
    ExceptionList = local_1c;
    return 1;
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
LAB_006a8e43:
  *param_1 = fVar1;
  param_1[1] = fVar2;
// ===== 006abb60 FUN_006abb60

void FUN_006abb60(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  return;
}



// ===== 006b3bd0 FUN_006b3bd0

void FUN_006b3bd0(void)

{
  if (DAT_01941a5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a5c)(1);
  }
  DAT_01941a5c = (undefined4 *)0x0;
  return;
}



// ===== 006b9030 FUN_006b9030

void FUN_006b9030(void)

{
  if (DAT_01941a74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a74)(1);
  }
  DAT_01941a74 = (undefined4 *)0x0;
  return;
}



// ===== 006f4f80 FUN_006f4f80

undefined4 FUN_006f4f80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x28);
}



// ===== 006f8c50 FUN_006f8c50

void FUN_006f8c50(undefined4 param_1,float *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int local_54;
  int local_48;
  undefined4 local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_38 = (&DAT_011e8cf0)[((uint)param_2[0x20] & 0xffff) * 2];
  local_34 = (float)(&DAT_011e8cf4)[((uint)param_2[0x20] & 0xffff) * 2];
  if ((((local_34 == param_2[0x20]) && (local_38 != 0)) &&
      (iVar2 = FUN_0055fc70(param_1,param_3), iVar2 != 0)) &&
     (cVar1 = FUN_0055e760(param_1,param_3), cVar1 != '\0')) {
    iVar2 = FUN_00560770(param_1,param_3);
    local_48 = 0;
    if (0 < *(int *)(iVar2 + 0x30)) {
      local_54 = 0;
      do {
        cVar1 = FUN_005784b0(*(undefined4 *)(local_54 + *(int *)(iVar2 + 0x2c)));
        if ((cVar1 != '\0') && (iVar3 = FUN_0055c7c0(param_3,0,local_38,iVar2), iVar3 != 0)) {
          local_30 = (*param_2 - 0.5) / (*(float *)(in_ECX + 0x18) * 0.5) - 1.0;
          local_24 = *(float *)(in_ECX + 0x1c);
          local_2c = (local_24 - (param_2[1] - 0.5)) / (local_24 * 0.5) - 1.0;
          local_28 = (DAT_01102150 * 2.0) / *(float *)(in_ECX + 0x18);
          local_24 = 2.0 / local_24;
          if ((DAT_0193da70 != '\0') && (DAT_0193da71 != '\0')) {
            local_24 = local_24 * 0.9;
          }
          local_20 = param_2[8];
          local_1c = param_2[9];
          local_18 = param_2[10];
          local_14 = param_2[0xb];
          FUN_005525d0(param_1,0x195,&local_30);
          FUN_00552560(param_1,0x196,param_2 + 4);
          FUN_005525d0(param_1,0x197,&local_20);
          FUN_00554150(param_1);
          FUN_00510430();
          uVar4 = FUN_00562db0(iVar3,0,&local_3c);
          iVar5 = FUN_005103e0();
          (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar5 + 0x44));
          FUN_00563430(param_1,local_3c,iVar3,uVar4,0,5,*(int *)(in_ECX + 0x9c) + -2,
                       *(undefined4 *)(in_ECX + 0x98),8);
        }
        local_54 = local_54 + 0x20;
        local_48 = local_48 + 1;
      } while (local_48 < *(int *)(iVar2 + 0x30));
    }
  }
  return;
}



// ===== 006f92e0 FUN_006f92e0

void FUN_006f92e0(undefined4 param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_98;
  undefined4 local_94;
  float local_90 [9];
  float local_6c;
  undefined4 local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint local_1c;
  float local_18;
  float local_14;
  
  iVar1 = (&DAT_011e8cf0)[((uint)param_2[0x20] & 0xffff) * 2];
  if (((((float)(&DAT_011e8cf4)[((uint)param_2[0x20] & 0xffff) * 2] == param_2[0x20]) &&
       (iVar1 != 0)) && (iVar4 = FUN_0055fc70(param_1,param_3), iVar4 != 0)) &&
     (cVar3 = FUN_0055e760(param_1,param_3), cVar3 != '\0')) {
    fVar2 = *(float *)(in_ECX + 0x18) * 0.5;
    local_90[8] = (*param_2 - 0.5) / fVar2 - 1.0;
    local_b0 = (int)(longlong)ROUND(param_2[0xb] * 255.0);
    uVar10 = local_b0 << 8;
    local_6c = (*(float *)(in_ECX + 0x1c) - (param_2[1] - 0.5)) / (*(float *)(in_ECX + 0x1c) * 0.5)
               - 1.0;
    local_68 = 0x3f800000;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[8] * 255.0);
    uVar5 = (uint)(byte)local_b0;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[9] * 255.0);
    uVar9 = (uint)(byte)local_b0;
    local_60 = param_2[0x18];
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[10] * 255.0);
    local_64 = ((uVar10 | uVar5) << 8 | uVar9) << 8 | (uint)(byte)local_b0;
    local_5c = param_2[0x19];
    local_58 = (param_2[6] - 0.5) / fVar2 - 1.0;
    local_b0 = (int)(longlong)ROUND(param_2[0x17] * 255.0);
    uVar9 = local_b0 << 8;
    local_54 = (*(float *)(in_ECX + 0x1c) - (param_2[7] - 0.5)) / (*(float *)(in_ECX + 0x1c) * 0.5)
               - 1.0;
    local_40 = (param_2[2] - 0.5) / fVar2 - 1.0;
    local_50 = 0x3f800000;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x14] * 255.0);
    uVar10 = (uint)(byte)local_b0;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x15] * 255.0);
    uVar5 = (uint)(byte)local_b0;
    local_48 = param_2[0x1e];
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x16] * 255.0);
    local_4c = ((uVar9 | uVar10) << 8 | uVar5) << 8 | (uint)(byte)local_b0;
    local_44 = param_2[0x1f];
// ===== 006fb030 FUN_006fb030

/* WARNING: Removing unreachable block (ram,0x006fb074) */

void FUN_006fb030(undefined4 param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  int iVar9;
  int *local_24;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x58);
  EnterCriticalSection(lpCriticalSection);
  iVar7 = *(int *)(in_ECX + 0x30);
  for (iVar9 = *(int *)(in_ECX + 0x2c); iVar9 != iVar7; iVar9 = iVar9 + 4) {
    Connect::ParamErrorBase::ctor_dtor();
  }
  if (*(int *)(in_ECX + 0x2c) != *(int *)(in_ECX + 0x30)) {
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x2c);
  }
  FUN_00480c70();
  iVar7 = FUN_00480de0();
  while (iVar7 != 0) {
    FUN_00480d20();
    Connect::ParamErrorBase::ctor_dtor();
    iVar7 = FUN_00480de0();
  }
  thunk_FUN_0046bd30();
  iVar9 = in_ECX + *(int *)(in_ECX + 0x70) * -0x10;
  iVar7 = *(int *)(iVar9 + 0x4c);
  if (((iVar7 != 0) && (*(int *)(iVar9 + 0x50) - iVar7 >> 2 != 0)) &&
     (local_24 = *(int **)(in_ECX + *(int *)(in_ECX + 0x70) * -0x10 + 0x4c),
     local_24 != *(int **)(in_ECX + *(int *)(in_ECX + 0x70) * -0x10 + 0x50))) {
    do {
      iVar7 = *local_24;
      if (*(int *)(iVar7 + 0x94) == *(int *)(in_ECX + 0x94)) {
        switch(*(undefined4 *)(iVar7 + 0x8c)) {
        case 1:
        case 2:
          FUN_006f92e0(param_1,iVar7,param_2);
          break;
        case 3:
          uVar8 = *(uint *)(iVar7 + 0x84) & 0xffff;
          piVar3 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
          if (((&DAT_011e8cf4)[uVar8 * 2] == *(int *)(iVar7 + 0x84)) && (piVar3 != (int *)0x0)) {
            FUN_00566950((int)*(float *)(iVar7 + 0x24),(int)*(float *)(iVar7 + 0x28));
            piVar3[0x3c] = *(int *)(iVar7 + 0x10);
            pfVar4 = (float *)*local_24;
            piVar3[0x3d] = *(int *)(iVar7 + 0x14);
            piVar3[0x3e] = *(int *)(iVar7 + 0x18);
            piVar3[0x3f] = *(int *)(iVar7 + 0x1c);
            fVar1 = pfVar4[1];
            fVar2 = *(float *)(in_ECX + 0x1c);
            piVar3[0x38] = (int)((*pfVar4 - 0.5) / (*(float *)(in_ECX + 0x18) * 0.5) - 1.0);
            piVar3[0x39] = (int)((fVar2 - (fVar1 - 0.5)) / (fVar2 * 0.5) - 1.0);
            piVar3[0x3a] = 0x3f800000;
            thunk_FUN_00401ff0(iVar7 + 0x88);
            piVar3[0x41] = *(int *)(iVar7 + 0x20);
            pcVar5 = *(code **)(*piVar3 + 0x48);
            piVar3[0x42] = *(int *)(iVar7 + 0x20);
            (*pcVar5)(param_1,param_2);
          }
          break;
        case 4:
          FUN_006f8c50(param_1,iVar7,param_2);
          break;
        case 5:
          iVar9 = FUN_005583f0(param_2);
          if (iVar9 == 0) {
            LeaveCriticalSection(lpCriticalSection);
            return;
          }
// ===== 006fbf00 FUN_006fbf00

void FUN_006fbf00(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x25);
  }
  return;
}



// ===== 006ff1f0 FUN_006ff1f0

int FUN_006ff1f0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int in_ECX;
  int *piVar12;
  int iVar13;
  float fVar14;
  
  iVar4 = *(int *)(in_ECX + 800);
  iVar10 = 0;
  if (iVar4 < 1) {
    return 0;
  }
  fVar14 = 3.4028235e+38;
  iVar13 = 0;
  if (3 < iVar4) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    piVar12 = (int *)(*(int *)(in_ECX + 0x328) + 8);
    do {
      iVar5 = piVar12[-2];
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10;
        fVar14 = fVar6;
      }
      iVar5 = piVar12[-1];
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10 + 1;
        fVar14 = fVar6;
      }
      iVar5 = *piVar12;
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10 + 2;
        fVar14 = fVar6;
      }
      iVar5 = piVar12[1];
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10 + 3;
        fVar14 = fVar6;
      }
      iVar10 = iVar10 + 4;
      piVar12 = piVar12 + 4;
    } while (iVar10 < iVar4 + -3);
  }
  if (iVar10 < iVar4) {
    piVar12 = (int *)(*(int *)(in_ECX + 0x328) + iVar10 * 4);
    do {
      iVar5 = *piVar12;
      fVar1 = *param_1 - *(float *)(iVar5 + 0xb4);
      fVar2 = param_1[1] - *(float *)(iVar5 + 0xb8);
      fVar3 = param_1[2] - *(float *)(iVar5 + 0xbc);
// ===== 00700590 FUN_00700590

undefined4 FUN_00700590(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007a2b50(param_1,param_2,param_3,0);
    return 1;
  }
  FUN_006fb7e0(&DAT_01957978);
  param_3[4] = DAT_011022c0;
  param_3[5] = DAT_011022c4;
  param_3[6] = DAT_011022c8;
  *param_3 = DAT_011022b0;
  param_3[1] = DAT_011022b4;
  param_3[2] = DAT_011022b8;
  param_3[3] = DAT_011022bc;
  return 0;
}



// ===== 0070fc20 FUN_0070fc20

void FUN_0070fc20(char param_1,char param_2)

{
  int *piVar1;
  int *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined1 auStackY_b0 [128];
  int iStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4de38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*in_ECX + 0x94))(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88));
  if (param_1 == '\0') {
    iStack_18 = (in_ECX[0x53] != 0) + 1;
  }
  else {
    iStack_18 = 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = *(int *)(DAT_0126de9c + 0x28) + -1;
  uStack_4 = 0;
  if (iStack_18 <= iVar2) {
    piVar1 = (int *)(DAT_0126de9c + 0x30);
    do {
      if ((param_2 != '\0') || (*(int *)(*piVar1 + iVar2 * 4) != in_ECX[0x54])) {
        FUN_004838b0(*(undefined4 *)(*piVar1 + iVar2 * 4));
      }
      iVar2 = iVar2 + -1;
    } while (iStack_18 <= iVar2);
  }
  *(undefined1 *)(*(int *)(DAT_01279050 + 0x34) + 0x28) = 1;
  if (param_1 != '\0') {
    in_ECX[0x52] = 0;
    in_ECX[0x53] = 0;
  }
  if (param_2 != '\0') {
    in_ECX[0x54] = 0;
  }
  in_ECX[0x57] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x58] = 0;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 0071d9c0 FUN_0071d9c0

void FUN_0071d9c0(void)

{
  DAT_01279074 = 0;
  return;
}



// ===== 00736820 FUN_00736820

void FUN_00736820(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))();
  if (DAT_01959e8c != (int *)0x0) {
    (**(code **)(*DAT_01959e8c + 0x1c))();
  }
  iVar2 = 0;
  do {
    piVar1 = *(int **)(in_ECX + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 00738080 FUN_00738080

void FUN_00738080(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + *param_1 * 4);
  piVar1 = (int *)(iVar2 + 0xa4);
  if (piVar1 != param_2) {
    uVar3 = param_2[1];
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar4 = *param_2;
      if (uVar3 != *(uint *)(iVar2 + 0xa8)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(iVar2 + 0xa8) = uVar3;
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 8),&DAT_011e86e0);
        *piVar1 = iVar6;
      }
      iVar6 = 0;
      if (0 < *(int *)(iVar2 + 0xa8)) {
        do {
          iVar5 = *piVar1;
          *(undefined4 *)(iVar5 + iVar6 * 8) = *(undefined4 *)(iVar4 + iVar6 * 8);
          *(undefined4 *)(iVar5 + 4 + iVar6 * 8) = *(undefined4 *)(iVar4 + 4 + iVar6 * 8);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(iVar2 + 0xa8));
      }
    }
  }
  FUN_00736b60(iVar2);
  *(undefined1 *)(iVar2 + 0xa1) = 1;
  FUN_00736d20(param_1);
  return;
}



// ===== 00744f60 FUN_00744f60

undefined4 FUN_00744f60(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    if ((((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
        (iVar1 = *(int *)(in_ECX + 0xac), iVar1 != 0)) &&
       ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0xb0) - iVar1 >> 2) &&
        (*(int *)(iVar1 + uVar2 * 4) != 0)))) {
      return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
    }
  }
  else if (((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
          ((iVar1 = *(int *)(in_ECX + 0x7c), iVar1 != 0 &&
           ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0x80) - iVar1 >> 2) &&
            (*(int *)(iVar1 + uVar2 * 4) != 0)))))) {
    return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
  }
  return 0;
}



// ===== 007452a0 FUN_007452a0

void FUN_007452a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 007486d0 FUN_007486d0

void FUN_007486d0(uint param_1)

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
  puStack_c = &LAB_00e520b0;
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
    FUN_007452a0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 0074a550 FUN_0074a550

void FUN_0074a550(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00752d00 FUN_00752d00

void FUN_00752d00(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iStack_c;
  
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0xd0))();
    iStack_c = 0;
    if (0 < iVar2) {
      do {
        FUN_004e70e0(iStack_c);
        iVar3 = FUN_004808c0();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = FUN_00480a20(iVar5);
            if (*(char *)(iVar4 + 0x23a) != '\0') {
              (**(code **)(*in_ECX + 0x230))
                        (iVar4,*(undefined1 *)(iVar4 + 0x23b),*(undefined1 *)(iVar4 + 0x23c),1);
              cVar1 = (**(code **)(*in_ECX + 0xd4))();
              if (cVar1 == '\0') {
                (**(code **)(*in_ECX + 0x22c))(iVar4,1,0);
                (**(code **)(*in_ECX + 0x22c))(iVar4,0,0);
              }
              (**(code **)(*in_ECX + 0xe4))(0,iVar4);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        iStack_c = iStack_c + 1;
      } while (iStack_c < iVar2);
    }
  }
  return;
}



// ===== 00753ce0 FUN_00753ce0

void FUN_00753ce0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00764470 FUN_00764470

void FUN_00764470(void)

{
  if (DAT_01954164 != (undefined4 *)0x0) {
    (**(code **)*DAT_01954164)(1);
  }
  DAT_01954164 = (undefined4 *)0x0;
  return;
}



// ===== 00770c00 FUN_00770c00

bool FUN_00770c00(void)

{
  int *in_ECX;
  
  if (*in_ECX == 6) {
    return *(int *)(in_ECX[0x1e] + 0xa5c) == 3;
  }
  return *(int *)(in_ECX[0x1d] + 0xa5c) == 3;
}



// ===== 00775100 FUN_00775100

void FUN_00775100(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) || (iVar2 = FUN_0071eac0(), iVar2 == 0)) {
    return;
  }
  FUN_0071ea70();
  return;
}



// ===== 00782340 FUN_00782340

void FUN_00782340(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(in_ECX + 0x2d4);
  if (piVar4 != *(int **)(in_ECX + 0x2d8)) {
    while( true ) {
      uVar3 = *(uint *)(*piVar4 + 4) & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar4 + 4)) {
        iVar2 = 0;
      }
      if (iVar2 == param_1) break;
      piVar4 = piVar4 + 1;
      if (piVar4 == *(int **)(in_ECX + 0x2d8)) {
        return;
      }
    }
    cVar1 = *(char *)*piVar4;
    *(char *)*piVar4 = '\x01';
    if (*(double *)(*piVar4 + 8) + 0.5 < *(double *)(DAT_0126deec + 0x30)) {
      *(double *)(*piVar4 + 8) = *(double *)(DAT_0126deec + 0x30) + 0.5;
    }
    if (cVar1 == '\0') {
      *(undefined8 *)(*piVar4 + 0xb8) = *(undefined8 *)(DAT_0126deec + 0x30);
    }
  }
  return;
}



// ===== 0078f2c0 FUN_0078f2c0

void FUN_0078f2c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0051c080(param_1,param_2,param_3);
  return;
}



// ===== 007b0410 FUN_007b0410

undefined4 FUN_007b0410(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f080();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0093f080();
  FUN_0071eb40();
  iVar1 = FUN_0093f080();
  if (iVar1 != 0) {
    FUN_0093f080();
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      iVar1 = FUN_0088e380();
      if (iVar1 != 0) {
        uVar2 = FUN_00890d70();
        return uVar2;
      }
    }
  }
  return 0;
}



// ===== 007b3380 FUN_007b3380

void FUN_007b3380(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [24];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [60];
  
  uVar2 = *(uint *)(in_ECX + 0xe78) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xe78)) && (piVar1 != (int *)0x0)) &&
     ((piVar1[0x21] & 0x400U) != 0)) {
    FUN_007ab420(&local_7c);
    local_4c = local_7c;
    local_48 = local_78;
    local_44 = local_74;
    FUN_004f11a0(in_ECX + 0x3b8);
    iVar3 = FUN_0093f060();
    if ((iVar3 != 0) && (iVar3 = FUN_0071eb40(), iVar3 != 0)) {
      FUN_0093f190(iVar3);
      iVar3 = FUN_006a4fd0();
      if (iVar3 != 0) {
        uVar4 = FUN_00528510(local_40);
        thunk_FUN_00402910(uVar4);
        local_4c = local_4c - local_58;
        local_48 = local_48 - local_54;
        local_44 = local_44 - local_50;
      }
    }
    thunk_FUN_00404a10(local_70);
    (**(code **)(*piVar1 + 0x5c))(0xffffffff);
  }
  return;
}



// ===== 007bbf20 FUN_007bbf20

void FUN_007bbf20(void)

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



// ===== 007bfdc0 FUN_007bfdc0

int * FUN_007bfdc0(int *param_1,int *param_2,int *param_3)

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



// ===== 007d1b20 FUN_007d1b20

void FUN_007d1b20(void)

{
  FUN_007d0fe0();
  return;
}



// ===== 007d5520 FUN_007d5520

int * FUN_007d5520(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007d5140(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007dace0 FUN_007dace0

void FUN_007dace0(void)

{
  int in_ECX;
  
  DAT_01957c54 = 0;
  FUN_007dac40();
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_0041f490(*(int *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x10,in_ECX);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 007e0250 FUN_007e0250

void FUN_007e0250(void)

{
  if (DAT_01957c88 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c88)(1);
  }
  DAT_01957c88 = (undefined4 *)0x0;
  return;
}



// ===== 007ea9f0 FUN_007ea9f0

void FUN_007ea9f0(int *param_1)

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



// ===== 00802640 FUN_00802640

void FUN_00802640(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00598270(in_ECX + 0x78);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// ===== 00817ae0 FUN_00817ae0

void FUN_00817ae0(void)

{
  if (DAT_019595d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595d0)(1);
  }
  DAT_019595d0 = (undefined4 *)0x0;
  return;
}



// ===== 0082bfb0 FUN_0082bfb0

void FUN_0082bfb0(void)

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



// ===== 008444f0 FUN_008444f0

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



// ===== 00850f10 FUN_00850f10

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



// ===== 00855400 FUN_00855400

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



// ===== 00862d30 FUN_00862d30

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



// ===== 00864d10 FUN_00864d10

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



// ===== 0087ba80 FUN_0087ba80

void FUN_0087ba80(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 unaff_EBP;
  int *piVar4;
  undefined1 auStack_12 [2];
  int *local_10;
  
  FUN_008dd180();
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_10 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x38)) {
    local_10 = (int *)0x0;
  }
  piVar4 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar4 != *(int **)(in_ECX + 0xdc)) {
    do {
      puVar1 = (uint *)piVar4[2];
      iVar3 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
      if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *puVar1) {
        iVar3 = 0;
      }
      if (iVar3 == param_1) {
        (**(code **)(*local_10 + 0x2d4))(puVar1[1]);
        FUN_0087b540(auStack_12 + -6);
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_EBP,DAT_011e86d8);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(in_ECX + 0xdc));
  }
  FUN_0087aad0(param_1);
  return;
}



// ===== 00881290 FUN_00881290

void FUN_00881290(void)

{
  if (DAT_01959d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d04)(1);
  }
  DAT_01959d04 = (undefined4 *)0x0;
  return;
}



// ===== 00888e50 FUN_00888e50

undefined4 FUN_00888e50(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0089fdc0 FUN_0089fdc0

void FUN_0089fdc0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = param_1[7];
  uVar1 = *param_1;
  uVar4 = param_1[1];
  uVar2 = param_1[6];
  uVar5 = param_1[5];
  uVar6 = param_1[2];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar7 = param_1[4];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_2[1] = uVar4;
  param_2[2] = uVar6;
  *param_2 = uVar1;
  param_2[4] = uVar7;
  param_2[5] = uVar5;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  return;
}



// ===== 008a15e0 FUN_008a15e0

void FUN_008a15e0(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  
  pfVar13 = param_2 + (((int)param_3 - (int)param_2 >> 5) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                      1) * 8;
  FUN_008a0d40(param_2,pfVar13,param_3 + -8);
  pfVar11 = pfVar13 + 8;
  for (; param_2 < pfVar13; pfVar13 = pfVar13 + -8) {
    if ((*pfVar13 < pfVar13[-8]) || (pfVar13[-8] < *pfVar13)) break;
  }
  pfVar12 = pfVar11;
  pfVar9 = pfVar13;
  if (pfVar11 < param_3) {
    do {
      pfVar12 = pfVar11;
      if ((*pfVar13 < *pfVar11) || (*pfVar11 < *pfVar13)) break;
      pfVar11 = pfVar11 + 8;
      pfVar12 = pfVar11;
    } while (pfVar11 < param_3);
  }
joined_r0x008a1687:
  do {
    if (param_3 <= pfVar11) {
LAB_008a1757:
      if (param_2 < pfVar13) {
        pfVar10 = pfVar13 + -6;
        pfVar8 = pfVar9;
        do {
          pfVar9 = pfVar8;
          if (pfVar10[-2] <= *pfVar8) {
            if (pfVar10[-2] < *pfVar8) break;
            fVar3 = pfVar8[-6];
            fVar1 = pfVar8[-8];
            pfVar8[-8] = pfVar10[-2];
            fVar4 = pfVar8[-7];
            fVar2 = pfVar8[-2];
            pfVar9 = pfVar8 + -8;
            fVar5 = pfVar8[-4];
            fVar6 = pfVar8[-3];
            fVar7 = pfVar8[-1];
            pfVar8[-7] = pfVar10[-1];
            pfVar8[-6] = *pfVar10;
            pfVar8[-4] = pfVar10[2];
            pfVar8[-3] = pfVar10[3];
            pfVar8[-2] = pfVar10[4];
            pfVar8[-1] = pfVar10[5];
            pfVar10[-1] = fVar4;
            *pfVar10 = fVar3;
            pfVar10[-2] = fVar1;
            pfVar10[2] = fVar5;
            pfVar10[3] = fVar6;
            pfVar10[4] = fVar2;
            pfVar10[5] = fVar7;
          }
          pfVar13 = pfVar13 + -8;
          pfVar10 = pfVar10 + -8;
          pfVar8 = pfVar9;
        } while (param_2 < pfVar13);
      }
      if (pfVar13 == param_2) {
        if (pfVar11 == param_3) {
          param_1[1] = pfVar12;
          *param_1 = pfVar9;
          return;
        }
// ===== 008a4e90 FUN_008a4e90

void FUN_008a4e90(undefined4 *param_1)

{
  int iVar1;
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
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 008a54f0 FUN_008a54f0

void FUN_008a54f0(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int param_6,
                 int *param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  wchar_t *pwVar11;
  int *piStack_c;
  
  piVar2 = DAT_0127905c;
  (**(code **)(*DAT_0127905c + 0x100))();
  piStack_c = (int *)0x0;
  if (param_2 != 0) {
    piStack_c = (int *)FUN_0071ea70();
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  puVar9 = *(undefined4 **)(param_1 + 4);
  do {
    if (puVar9 == puVar1) {
      return;
    }
    if (*(wchar_t *)*puVar9 == L'%') {
      iVar10 = 0;
      sVar4 = wcsnlen((wchar_t *)*puVar9,0x7fffffff);
      if (1 < (int)sVar4) {
        puVar8 = (ushort *)*puVar9;
        iVar5 = sVar4 - 1;
        do {
          puVar8 = puVar8 + 1;
          iVar5 = iVar5 + -1;
          iVar10 = (*puVar8 - 0x30) + iVar10 * 10;
        } while (iVar5 != 0);
      }
      switch(iVar10) {
      case 1:
        if (piStack_c != (int *)0x0) {
          iVar10 = *piStack_c;
          uVar7 = FUN_004ce200();
          iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
          iVar10 = FUN_0058ceb0(iVar10 + 0x24,0,0);
          if (iVar10 == 0) {
            iVar10 = *piStack_c;
            uVar7 = FUN_004ce200();
            iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
            iVar10 = FUN_0058ceb0(iVar10 + 0x24,0x3f800000,0);
            if (iVar10 == 0) break;
          }
          cVar3 = FUN_00466dc0();
          if (cVar3 == '\0') {
            thunk_FUN_00401ff0(iVar10 + 0x14);
            goto switchD_008a559e_caseD_2;
          }
        }
        break;
      default:
        goto switchD_008a559e_caseD_2;
      case 3:
      case 4:
        switch(param_3) {
        case 1:
          pwVar11 = L"one_";
          break;
        case 2:
          pwVar11 = L"two_";
          break;
        case 3:
          pwVar11 = L"three_";
          break;
        case 4:
          pwVar11 = L"four_";
          break;
// ===== 008bb6d0 FUN_008bb6d0

void FUN_008bb6d0(void)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  
  if ((char)in_ECX[6] == '\0') {
    piVar2 = in_ECX + 4;
    *(undefined1 *)(in_ECX + 6) = 1;
    FUN_008a3160(piVar2);
    Connect::ParamErrorBase::ctor_dtor(piVar2);
  }
  FUN_008b9b30();
  iVar1 = DAT_0127905c;
  (**(code **)(*in_ECX + 0x38))();
  if (*(char *)(iVar1 + 0x5b) != '\0') {
    (**(code **)(*in_ECX + 0x40))();
  }
  FUN_008baf10();
  return;
}



// ===== 008bc650 FUN_008bc650

int FUN_008bc650(int param_1,int param_2,undefined4 param_3)

{
  FUN_008bc4e0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008cd8e0 FUN_008cd8e0

void FUN_008cd8e0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint3 uVar5;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xc);
  fVar2 = *(float *)(in_ECX + 0x10);
  uVar5 = FUN_00487f60();
  fVar3 = *(float *)(in_ECX + 0x14);
  fVar4 = *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x3c) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = FUN_00487f60();
  fVar1 = *(float *)(in_ECX + 0x1c);
  fVar2 = *(float *)(in_ECX + 0x20);
  *(float *)(in_ECX + 0x40) = (float)uVar5 * DAT_0126e4b8 * (fVar4 - fVar3) + fVar3;
  uVar5 = FUN_00487f60();
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar4 = *(float *)(in_ECX + 0x24);
  *(float *)(in_ECX + 0x44) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = FUN_00487f60();
  fVar1 = *(float *)(in_ECX + 0x2c);
  fVar2 = *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x48) = (float)uVar5 * DAT_0126e4b8 * (fVar3 - fVar4) + fVar4;
  uVar5 = FUN_00487f60();
  fVar3 = *(float *)(in_ECX + 0x34);
  fVar4 = *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x4c) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = FUN_00487f60();
  *(float *)(in_ECX + 0x50) = (float)uVar5 * DAT_0126e4b8 * (fVar4 - fVar3) + fVar3;
  return;
}



// ===== 008d67d0 FUN_008d67d0

void FUN_008d67d0(int param_1)

{
  int in_ECX;
  
  FUN_00514b80(param_1);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  return;
}



// ===== 008dbe10 FUN_008dbe10

void FUN_008dbe10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_01279280;
  *(undefined4 *)(DAT_01279280 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(undefined4 *)(iVar1 + 4) = 0x10;
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}



// ===== 008e3980 FUN_008e3980

void FUN_008e3980(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 009047e0 FUN_009047e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009047e0(undefined4 param_1,int param_2)

{
  double dVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_82 [6];
  int local_7c;
  undefined1 local_78 [4];
  undefined1 local_74 [4];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e671f0;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  cVar3 = FUN_00488ca0();
  if (cVar3 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (DAT_01942c78 == '\0') {
    cVar3 = FUN_0077e2a0(uVar4);
    if (cVar3 == '\0') {
      iVar6 = FUN_0093f060();
      iVar8 = 0;
      iVar7 = 0;
      if ((iVar6 != 0) && (iVar8 = FUN_0071eb40(), iVar8 != 0)) {
        iVar7 = FUN_0077d080();
      }
      if (*(char *)(param_2 + 0x2d8) == '\0') {
        dVar11 = *(double *)(in_ECX + 0x128);
        dVar1 = *(double *)(in_ECX + 0x130);
        if (dVar11 + dVar1 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x138)) {
          dVar11 = *(double *)(in_ECX + 0xc0);
          dVar1 = *(double *)(in_ECX + 200);
          if (dVar11 + dVar1 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xd0)) {
            if (iVar8 == 0) goto LAB_00904e8a;
            iVar6 = FUN_00890c50();
            if ((((iVar6 == 0) && (cVar3 = FUN_0088d6d0(), cVar3 != '\0')) &&
                (cVar3 = FUN_00888770(), cVar3 == '\0')) && (cVar3 = FUN_0093f050(), cVar3 == '\0'))
            {
              FUN_004ea990();
              FUN_00467320();
              fVar10 = *(float *)(in_ECX + 0x120);
              local_14 = 5;
              iVar6 = in_ECX + 0x110;
              iVar8 = in_ECX + 0x100;
            }
            else {
              iVar6 = FUN_00890cb0();
              if (((*(int *)(iVar7 + 0x368) < iVar6) || (cVar3 = FUN_0088d6d0(), cVar3 == '\0')) ||
                 ((cVar3 = FUN_00888770(), cVar3 != '\0' || (cVar3 = FUN_0093f050(), cVar3 != '\0'))
                 )) goto LAB_00904e8a;
              FUN_004ea990();
              FUN_00467320();
              fVar10 = *(float *)(in_ECX + 0xd8);
              local_14 = 6;
              iVar6 = in_ECX + 0xf0;
              iVar8 = in_ECX + 0xe0;
// ===== 00914a20 FUN_00914a20

void FUN_00914a20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 009154a0 FUN_009154a0

void FUN_009154a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00915010(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0091dc20 FUN_0091dc20

void FUN_0091dc20(void)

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



// ===== 00922660 FUN_00922660

void FUN_00922660(void)

{
  uint uVar1;
  LONG LVar2;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e685f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  local_4 = 0;
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  thunk_FUN_00402cf0(uVar1);
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00924f70 FUN_00924f70

void FUN_00924f70(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    FUN_00923fd0(param_3);
  }
  return;
}



// ===== 00925a70 FUN_00925a70

void FUN_00925a70(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x30) {
    FUN_00922700();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0093efc0 FUN_0093efc0

bool FUN_0093efc0(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x616) != '\0' || *(char *)(in_ECX + 0x614) != '\0';
}



// ===== 0093f0c0 FUN_0093f0c0

undefined1 FUN_0093f0c0(void)

{
  return 2;
}



// ===== 00941220 FUN_00941220

int FUN_00941220(int param_1,char param_2)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  iVar5 = *(int *)(in_ECX + 0x870);
  if ((param_1 < 0) || (iVar5 <= param_1)) {
    return 7;
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8);
  dVar2 = *(double *)(DAT_0126deec + 0x30);
  iVar3 = piVar1[1];
  if (dVar2 != *(double *)(in_ECX + 0x880)) {
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x888) + iVar4 * 4) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    *(double *)(in_ECX + 0x880) = dVar2;
  }
  iVar5 = *(int *)(*(int *)(in_ECX + 0x888) + param_1 * 4);
  while( true ) {
    if (iVar3 <= iVar5) {
      return 7;
    }
    iVar4 = *piVar1;
    uVar6 = *(uint *)(iVar4 + iVar5 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar4 + iVar5 * 4)) ||
       ((&DAT_011e8cf0)[uVar6 * 2] == 0)) break;
    iVar5 = iVar5 + 1;
  }
  if (param_2 == '\0') {
    return iVar5;
  }
  *(int *)(*(int *)(in_ECX + 0x888) + param_1 * 4) = iVar5 + 1;
  return iVar5;
}



// ===== 00943850 FUN_00943850

void FUN_00943850(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = 0;
    FUN_00943640(&param_2);
    return;
  }
  param_2 = *(undefined4 *)(param_2 + 4);
  FUN_00943640(&param_2);
  return;
}



// ===== 009655d0 FUN_009655d0

undefined4 FUN_009655d0(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xa0)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) && (*(int *)((&DAT_011e8cf0)[uVar2 * 2] + 0x8c) != 0)) &&
     (cVar1 = FUN_0061b230(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00965640 FUN_00965640

undefined4 FUN_00965640(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x8c);
  }
  return 0;
}



// ===== 00966090 FUN_00966090

undefined4 FUN_00966090(char param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  if (((((&DAT_011e8cf4)[uVar4 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) &&
      (param_1 == '\0')) && (cVar2 = FUN_004af7d0(), cVar2 != '\0')) {
    return 4;
  }
  cVar2 = FUN_004af7d0();
  if (cVar2 != '\0') {
    return 3;
  }
  iVar3 = FUN_004af700();
  if (iVar3 == -1) {
    iVar3 = FUN_004af810();
  }
  switch(iVar3) {
  case 1:
  case 6:
  case 7:
  case 8:
  case 0xd:
  case 0xe:
  case 0x1c:
  case 0x1f:
  case 0x20:
  case 0x22:
  case 0x24:
  case 0x27:
  case 0x28:
  case 0x29:
    return 1;
  case 2:
  case 3:
  case 4:
  case 5:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xf:
  case 0x10:
  case 0x1d:
  case 0x1e:
  case 0x23:
  case 0x25:
  case 0x2b:
    return 2;
  default:
    return 5;
  }
}



// ===== 00977c90 FUN_00977c90

void FUN_00977c90(int param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  LONG *pLVar3;
  int iVar4;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x38d) == '\0') {
    FUN_00412400(param_1,L"No achievement data loaded.",
                 DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  }
  else {
    iVar4 = 0;
    local_14 = (undefined2 *)(DAT_01959e8c + 0xc);
    do {
      param_1 = 0;
      local_4 = 0;
      FUN_008c8a40(&param_1,iVar4);
      local_10 = 0;
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00412400(&local_10,L"%s %d of %d\n",param_1,*(undefined2 *)(in_ECX + iVar4 * 2),*local_14)
      ;
      iVar1 = local_10;
      thunk_FUN_00402130(local_10);
      if (iVar1 != 0) {
        pLVar3 = (LONG *)(iVar1 + -4);
        LVar2 = InterlockedDecrement(pLVar3);
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(pLVar3,DAT_011e86d8);
        }
      }
      if ((param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -4,DAT_011e86d8);
      }
      local_14 = local_14 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x32);
    param_1 = 0;
    local_4 = 2;
    FUN_00412400(&param_1,L"Race Human %d\n",*(undefined2 *)(in_ECX + 0x76));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Race Troll %d\n",*(undefined2 *)(in_ECX + 0x78));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Race Elf %d\n",*(undefined2 *)(in_ECX + 0x7a));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Race Dwarf %d\n",*(undefined2 *)(in_ECX + 0x7c));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Powerstation %d\n",*(undefined2 *)(in_ECX + 100));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Lobby %d\n",*(undefined2 *)(in_ECX + 0x66));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Nerve Center %d\n",*(undefined2 *)(in_ECX + 0x68));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Maelstrom %d\n",*(undefined2 *)(in_ECX + 0x6a));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Digsite %d\n",*(undefined2 *)(in_ECX + 0x6c));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Temple %d\n",*(undefined2 *)(in_ECX + 0x6e));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Favela %d\n",*(undefined2 *)(in_ECX + 0x70));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Poco %d\n",*(undefined2 *)(in_ECX + 0x72));
    thunk_FUN_00402130(param_1);
    FUN_00412400(&param_1,L"Map Pinnacle %d\n",*(undefined2 *)(in_ECX + 0x74));
    iVar4 = param_1;
    thunk_FUN_00402130(param_1);
// ===== 00981c80 FUN_00981c80

void FUN_00981c80(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar1 + 0x88),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x80),DAT_011e86d8);
  }
  iVar1 = in_ECX[1];
  if (iVar1 == 0) {
    iVar1 = in_ECX[2];
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar1 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x50),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x58),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar1 + 0x50),DAT_011e86d8);
}



// ===== 00986030 FUN_00986030

void FUN_00986030(int param_1,size_t param_2)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  size_t _Size;
  int local_408;
  undefined1 local_404 [1024];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_408;
  iVar2 = 0;
  local_408 = param_1;
  if (0 < (int)param_2) {
    while (((*(char *)(in_ECX + 0xaf) != '\0' && (*(char *)(in_ECX + 0xb5) == '\0')) &&
           (*(char *)(in_ECX + 0xb2) == '\0'))) {
      _Size = 0x400;
      if ((int)param_2 < 0x400) {
        _Size = param_2;
      }
      memcpy(local_404,(void *)(local_408 + iVar2),_Size);
      iVar2 = iVar2 + _Size;
      if ((int)_Size < (int)param_2) {
        param_2 = param_2 - _Size;
      }
      else {
        param_2 = 0;
      }
      cVar1 = FUN_00985970(local_404,_Size);
      if ((cVar1 == '\0') || ((int)param_2 < 1)) break;
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_408);
  return;
}



// ===== 0098cb40 FUN_0098cb40

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cb40(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cb6e:
      LeaveCriticalSection(in_ECX);
      return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    if ((p_Var1->ProcessLocksList).Blink == param_1) {
      if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Var1->CriticalSection =
             (_RTL_CRITICAL_SECTION *)((int)&p_Var1->CriticalSection->DebugInfo + 1);
        LeaveCriticalSection(in_ECX);
        return p_Var1;
      }
      goto LAB_0098cb6e;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// ===== 0098dde0 FUN_0098dde0

void FUN_0098dde0(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_104;
  int *piStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined1 auStack_ec [232];
  undefined4 *puStack_4;
  
  piVar1 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
  if (piVar1 != (int *)0x0) {
    piStack_100 = piVar1;
    uStack_fc = (**(code **)(*piVar1 + 8))();
    uStack_104 = 0;
    if (uStack_fc != 0) {
      do {
        piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(uStack_104);
        uVar3 = (**(code **)(*piVar2 + 0xc))();
        uVar4 = 0;
        uStack_f8 = 0x80000;
        uStack_f0 = 1;
        if (uVar3 != 0) {
          do {
            piVar1 = (int *)(**(code **)(*piVar2 + 0x10))(uVar4);
            uStack_f8 = DAT_0195aeec;
            (**(code **)*piVar1)(auStack_ec);
            (**(code **)(*piVar1 + 0xc))();
            (**(code **)*puStack_4)(&piStack_100);
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar3);
          piVar1 = piStack_100;
        }
        uStack_104 = uStack_104 + 1;
      } while (uStack_104 < uStack_fc);
    }
  }
  return;
}



// ===== 0098e630 FUN_0098e630

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined1 FUN_0098e630(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_14 [3];
  undefined1 local_5;
  
  pcVar3 = EnterCriticalSection_exref;
  local_5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x34));
  iVar1 = *(int *)(in_ECX + 0x20);
  puVar4 = local_14 + iVar1 * -2 + -4;
  for (puVar2 = *(undefined4 **)(in_ECX + 0x14); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    *puVar4 = puVar2[1];
    puVar4[1] = puVar2[2];
    puVar4 = puVar4 + 2;
  }
  local_14[iVar1 * -2 + -5] = (uint)(in_ECX + 0x34);
  puVar5 = local_14 + iVar1 * -2 + -6;
  local_14[iVar1 * -2 + -6] = 0x98e68f;
  LeaveCriticalSection((LPCRITICAL_SECTION)local_14[iVar1 * -2 + -5]);
  local_14[2] = 0x100;
  if (*(int *)(in_ECX + 100) != *(int *)(in_ECX + 0x68)) {
    while (local_14[2] = local_14[2] + -1, local_14[2] != 0) {
      *(int *)((int)puVar5 + -4) = in_ECX + 0x78;
      puVar6 = (undefined1 *)((int)puVar5 + -8);
      *(undefined4 *)((int)puVar5 + -8) = 0x98e6b1;
      (*pcVar3)();
      if (*(int *)(in_ECX + 100) == *(int *)(in_ECX + 0x70)) {
        puVar4 = *(uint **)(in_ECX + 0x6c);
      }
      else {
        puVar4 = *(uint **)(in_ECX + 100);
      }
      *(int *)(puVar6 + -4) = in_ECX + 0x78;
      puVar5 = (uint *)(puVar6 + -8);
      *(undefined4 *)(puVar6 + -8) = 0x98e6c8;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar6 + -4));
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          if ((*puVar4 & local_14[iVar1 * -2 + iVar8 * 2 + -3]) != 0) {
            puVar2 = *(undefined4 **)local_14[iVar1 * -2 + iVar8 * 2 + -4];
            *(uint **)((int)puVar5 + -4) = puVar4;
            pcVar3 = (code *)*puVar2;
            puVar7 = (undefined4 *)((int)puVar5 + -8);
            puVar5 = (uint *)((int)puVar5 + -8);
            *puVar7 = 0x98e6e4;
            (*pcVar3)();
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
      *(uint **)((int)puVar5 + -4) = puVar4;
      *(undefined4 *)((int)puVar5 + -8) = 0x98e6f2;
      iVar8 = FUN_0098da80();
      *(uint *)(in_ECX + 100) = (iVar8 + 3U & 0xfffffffc) + (int)puVar4;
      if (*(int *)(in_ECX + 100) == *(int *)(in_ECX + 0x68)) goto LAB_0098e710;
      pcVar3 = EnterCriticalSection_exref;
    }
    local_5 = 1;
  }
LAB_0098e710:
  *(LPCRITICAL_SECTION *)((int)puVar5 + -4) = (LPCRITICAL_SECTION)(in_ECX + 0x4c);
  *(undefined4 *)((int)puVar5 + -8) = 0x98e71a;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)puVar5 + -4));
// ===== 0098e8f0 FUN_0098e8f0

void FUN_0098e8f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,wchar_t *param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *local_8;
  undefined4 local_4;
  
  uVar4 = 0;
  if (param_4 != (wchar_t *)0x0) {
    sVar2 = wcslen(param_4);
    uVar4 = sVar2 + 1;
  }
  uVar3 = uVar4 & 0xffff;
  FUN_0098c110(uVar3 + 0x16);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 8;
    local_8[1] = DAT_0195aeec;
    local_8[3] = param_1;
    local_8[4] = param_2;
    local_8[2] = param_3;
    *(short *)(local_8 + 5) = (short)uVar4;
    if ((short)uVar4 != 0) {
      FUN_0098da30(param_4,uVar3 - 1,(int)local_8 + 0x16);
      *(undefined1 *)(uVar3 + 0x15 + (int)local_8) = 0;
    }
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 0098f330 FUN_0098f330

int FUN_0098f330(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0098f35c:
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
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_0098f35c;
    }
  }
  return 0;
}



// ===== 0098f3c0 FUN_0098f3c0

int * FUN_0098f3c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0098f3dd:
      piVar2 = (int *)FUN_0098f330();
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
      goto LAB_0098f3dd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009900c0 FUN_009900c0

void FUN_009900c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_5c [9];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_24 [9];
  
  uStack_38 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  local_24[0] = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd0);
  }
  uStack_34 = 0;
  puVar3 = local_24;
  puVar4 = auStack_5c;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar1,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),8);
  uStack_34 = *(undefined4 *)(param_1 + 0x28);
  uStack_38 = 0x990139;
  FUN_00995ca0();
  return;
}



// ===== 00990310 FUN_00990310

void FUN_00990310(int param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f63098;
  in_ECX[1] = &PTR_LAB_00f63094;
  in_ECX[0xd] = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  }
  return;
}



// ===== 00993fa0 FUN_00993fa0

undefined4 FUN_00993fa0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 2;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  puVar1[5] = param_2;
  return 1;
}



// ===== 009989a0 FUN_009989a0

int * FUN_009989a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009989bd:
      piVar2 = (int *)FUN_00997a90();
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
      goto LAB_009989bd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 0099cde0 FUN_0099cde0

undefined4 FUN_0099cde0(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// ===== 0099dbe0 FUN_0099dbe0

undefined4 * FUN_0099dbe0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099dc0c:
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
    puVar2 = (undefined4 *)(iVar1 + 4);
    *puVar2 = *param_1;
    *(undefined4 *)(iVar1 + 8) = param_1[1];
    return puVar2;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_0099dc0c;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 009a01f0 FUN_009a01f0

undefined4 * FUN_009a01f0(int param_1,char param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(in_ECX + 0x14);
  if (param_3 != 1) {
    puVar6 = (uint *)(in_ECX + 8);
  }
  piVar4 = (int *)puVar6[1];
  puVar5 = (undefined4 *)0x0;
  if ((uint)((int)puVar6[2] - (int)piVar4 >> 2) < *(uint *)(in_ECX + 4)) {
    iVar3 = FUN_009c7590(0x3c,*(undefined4 *)(in_ECX + 0x20));
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)FUN_009bfa20();
  }
  else {
    fVar1 = 0.0;
    if (piVar4 == (int *)puVar6[2]) {
      return (undefined4 *)0x0;
    }
    do {
      puVar2 = (undefined4 *)*piVar4;
      if (fVar1 < (float)puVar2[8]) {
        fVar1 = (float)puVar2[8];
        puVar5 = puVar2;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)puVar6[2]);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar5[7] = 0;
    FUN_009bfa60(0);
    FUN_009bfbf0();
    FUN_0099fe60(puVar5);
  }
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_0099f430(*(uint *)(param_1 + 4) & 0xffff,param_1 + 8,param_1 + 0xc);
  }
  iVar3 = FUN_009bfca0(param_1,*(undefined4 *)(DAT_0195ae30 + 0x78));
  if (iVar3 == 2) {
    FUN_009bfc60();
    (**(code **)*puVar5)(1);
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar5);
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)puVar6[2];
  if (((uint)((int)((int)puVar2 - puVar6[1]) >> 2) < *puVar6) &&
     (puVar6[2] = (uint)(puVar2 + 1), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = puVar5;
  }
  if (param_2 == '\0') {
    return puVar5;
  }
  puVar5[0xd] = 1;
  return puVar5;
}



// ===== 009a40f0 FUN_009a40f0

int FUN_009a40f0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a412b:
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
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x38);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 != (undefined4 *)0xfffffffc) {
        FUN_009a3550();
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009a412b;
    }
  }
  return 0;
}



// ===== 009a7e30 FUN_009a7e30

undefined4 * FUN_009a7e30(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x1c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar1 = &PTR_FUN_00f63474;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  return puVar1;
}



// ===== 009a9500 FUN_009a9500

void FUN_009a9500(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f634f4;
  FUN_009c1760();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009aa080 FUN_009aa080

void FUN_009aa080(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int unaff_ESI;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == (int *)0x0) goto LAB_009aa0b0;
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar4 != 1) {
    if (uVar4 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa0b0;
    }
    if (uVar4 != 3) goto LAB_009aa0b0;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa0b0:
  iVar3 = param_3;
  iVar6 = param_2;
  uVar2 = param_1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(int **)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa2 | 2;
  *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
  if ((param_3 != 0) && (param_2 != 0)) {
    param_1 = (int *)0x0;
    iVar5 = FUN_009cb750(&PTR_PTR_0110c808,uVar2,&param_1);
    if ((iVar5 == 1) && (param_1 != (int *)0x0)) {
      iVar6 = (**(code **)(*param_1 + 8))(&PTR_PTR_0110c808,iVar6,iVar3);
      if ((unaff_ESI == 0) || (iVar6 != 1)) {
        FUN_0098e790(0x3ee);
      }
      *(int *)(in_ECX + 4) = unaff_ESI;
      *(undefined4 *)(in_ECX + 8) = 4;
    }
  }
  return;
}



// ===== 009ae7c0 FUN_009ae7c0

undefined4 FUN_009ae7c0(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x18);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      piVar1 = piVar2 + 6;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-6] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009aef30 FUN_009aef30

void FUN_009aef30(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_3c [9];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (((param_1 == 0) || (param_1 == puVar1[8])) && (puVar1[0x1a] != 0)) {
      uStack_14 = 0;
      puVar1[0x1a] = 0;
      uStack_18 = *(undefined4 *)(in_ECX + 0xc);
      puVar3 = puVar1 + 9;
      puVar4 = auStack_3c;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_0098e850(puVar1[6],*(undefined4 *)(puVar1[8] + 0xd0),puVar1[2],puVar1[3],puVar1[4],
                   puVar1[5],0x17);
    }
  }
  return;
}



// ===== 009af540 FUN_009af540

undefined4 FUN_009af540(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009b0390 FUN_009b0390

int * FUN_009b0390(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_009c7590(0x140,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009af580(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009b0310();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// ===== 009b2ae0 FUN_009b2ae0

void FUN_009b2ae0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  FUN_009b2930();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b2be0 FUN_009b2be0

void FUN_009b2be0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  FUN_009b2930();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b6520 FUN_009b6520

undefined4 FUN_009b6520(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6750(param_1);
  FUN_009ba130(0x21,param_1,0,0);
  return uVar1;
}



// ===== 009b9f50 FUN_009b9f50

undefined4
FUN_009b9f50(undefined4 param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  switch(param_2) {
  case 0:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa660((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  case 1:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa6e0((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  case 2:
    FUN_009a4730(param_1,param_5,param_3);
    iVar1 = FUN_009899f6(param_5,param_6);
    iVar2 = FUN_009899f6();
    FUN_009aa620(iVar2 - iVar1,param_5,param_6);
    return 1;
  case 3:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa6a0((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  default:
    return 2;
  case 8:
    uVar3 = (uint3)(byte)(param_4 < 0.0 | (byte)((ushort)((ushort)NAN(param_4) << 10) >> 8) |
                         (byte)((ushort)((ushort)(param_4 == 0.0) << 0xe) >> 8));
    if (param_4 == 0.0) {
      iVar1 = (uint)uVar3 << 8;
    }
    else {
      iVar1 = CONCAT31(uVar3,1);
    }
    (**(code **)(*in_ECX + 0x44))(0,iVar1,param_5,param_6);
    return 1;
  case 10:
  case 0xe:
    if (param_2 == 0xe) {
      fVar4 = (float10)FUN_009b5fd0();
    }
    else {
      fVar4 = (float10)FUN_009b5fc0();
    }
    param_4 = (float)(fVar4 + (float10)param_4);
switchD_009b9f6e_caseD_b:
    (**(code **)(*in_ECX + 0x3c))(param_4,param_2,param_5,param_6);
    return 1;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    goto switchD_009b9f6e_caseD_b;
  }
}



// ===== 009bb000 FUN_009bb000

undefined4 FUN_009bb000(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098cae0(param_1);
  if (piVar1 == (int *)0x0) {
    return 0x10;
  }
  (**(code **)(*in_ECX + 0xe8))(param_2);
  uStack_8 = uStack_8 & 0xfffffffe;
  iVar2 = FUN_009bac70(param_2,piVar1,param_1,uStack_8);
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 8))();
    return 2;
  }
  FUN_009aab50(in_ECX);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// ===== 009c2ba0 FUN_009c2ba0

void FUN_009c2ba0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f648f0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c3e80 FUN_009c3e80

void FUN_009c3e80(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x90))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c4900 FUN_009c4900

void FUN_009c4900(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b44;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c4e70 FUN_009c4e70

void FUN_009c4e70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  in_ECX[0x28] = 0;
  FUN_009b8430();
  return;
}



// ===== 009cb670 FUN_009cb670

int FUN_009cb670(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (param_2 * 0x1000 + param_1) * 0x10 + 1;
  piVar1 = DAT_0195b040;
  if (DAT_0195b040 != DAT_0195b044) {
    do {
      if (*piVar1 == iVar2) break;
      piVar1 = piVar1 + 3;
    } while (piVar1 != DAT_0195b044);
    if ((piVar1 != DAT_0195b044) && (piVar1 != (int *)0xfffffffc)) {
      return 2;
    }
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x1f;
  }
  iVar2 = FUN_009cb4f0(iVar2,param_3,param_4);
  return 2 - (uint)(iVar2 != 0);
}



// ===== 009cfb90 FUN_009cfb90

void FUN_009cfb90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  puVar1 = param_1;
  local_10 = param_1[0xe];
  local_c = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_14 = *(int *)*in_ECX + 0x2000;
  local_8 = param_1[0x11];
  local_4 = ((float)param_1[0xb] - (float)param_1[0x11]) * 0.001953125;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf5a0(&param_1,&local_14,local_10,local_c);
  param_1 = (undefined4 *)*puVar1;
  FUN_009cf5a0(&param_1,&local_14,local_8,local_4);
  return;
}



// ===== 009cffe0 FUN_009cffe0

void FUN_009cffe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  undefined4 local_3c;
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
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  puVar2 = param_1;
  local_3c = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf410(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_3c,local_38 + local_28 + local_20 + local_8,
               local_34 + local_24 + local_1c + local_4);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_3c,local_30 + local_18 + local_10 + local_28,
               local_2c + local_14 + local_c + local_24);
  return;
}



// ===== 009d05a0 FUN_009d05a0

void FUN_009d05a0(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[3];
  *in_ECX = param_2;
  if (iVar1 == 3) {
    in_ECX[2] = (int)FUN_009cfca0;
    *(undefined2 *)(param_2 + 4) = 2;
  }
  else if (iVar1 == 0x3f) {
    in_ECX[2] = (int)FUN_009cfe00;
    *(undefined2 *)(param_2 + 4) = 6;
  }
  else if (iVar1 == 0x63f) {
    in_ECX[2] = (int)FUN_009cfe00;
    *(undefined2 *)(param_2 + 4) = 8;
  }
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d2e00 FUN_009d2e00

undefined4 FUN_009d2e00(int *param_1,undefined4 param_2)

{
  if (*(short *)((int)param_1 + 6) != 0) {
    if (*param_1 == 0) {
      return 2;
    }
    FUN_009d50e0(param_2);
    FUN_009d48b0(param_1);
  }
  return 1;
}



// ===== 009d9290 FUN_009d9290

undefined4 FUN_009d9290(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)(in_EAX * 0x50 + DAT_0195b444);
  iVar6 = 0;
  iVar4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(piVar5 + 9));
  piVar2 = (int *)piVar5[6];
  piVar1 = piVar2 + *piVar5 * 2;
  for (; piVar2 < piVar1; piVar2 = piVar2 + iVar3 * 2) {
    iVar3 = *piVar2;
    if (iVar3 < 1) {
      iVar3 = -iVar3;
      iVar6 = 0;
    }
    else {
      iVar6 = iVar6 + iVar3;
      if (iVar4 < iVar6) {
        iVar4 = iVar6;
      }
    }
  }
  *param_1 = piVar5[2] * iVar4;
  LeaveCriticalSection((LPCRITICAL_SECTION)(piVar5 + 9));
  return 1;
}



// ===== 009d97e0 FUN_009d97e0

void FUN_009d97e0(void)

{
  IAkStreamMgr *in_ECX;
  
  *(undefined ***)(in_ECX + 4) = &PTR_purecall_00f65828;
  *(undefined ***)(in_ECX + 8) = &PTR_LAB_00f62e0c;
  *(undefined ***)in_ECX = &PTR_FUN_00f6584c;
  *(undefined ***)(in_ECX + 4) = &PTR_LAB_00f6583c;
  *(undefined ***)(in_ECX + 8) = &PTR_LAB_00f65838;
  AK::IAkStreamMgr::m_pStreamMgr = in_ECX;
  return;
}



// ===== 009d9ea0 FUN_009d9ea0

void FUN_009d9ea0(void)

{
  bool bVar1;
  void *in_ECX;
  
  FUN_009d9da0();
  bVar1 = AK::MemoryMgr::IsInitialized();
  if ((bVar1) && (DAT_0110c818 != -1)) {
    if (in_ECX != (void *)0x0) {
      (*(code *)**(undefined4 **)((int)in_ECX + 8))(1);
    }
    AK::MemoryMgr::Free(DAT_0110c818,in_ECX);
  }
  AK::MemoryMgr::DestroyPool(DAT_0110c818);
  DAT_0110c818 = 0xffffffff;
  return;
}



// ===== 009da200 FUN_009da200

undefined4 FUN_009da200(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_0110c818,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009da470 FUN_009da470

void FUN_009da470(void)

{
  undefined4 *in_ECX;
  
  FUN_009dbc40();
  *in_ECX = &PTR_LAB_00f658f8;
  in_ECX[2] = &PTR_FUN_00f658c8;
  in_ECX[0x26] = &PTR_LAB_00f658c4;
  return;
}



// ===== 009db680 FUN_009db680

undefined4 FUN_009db680(undefined4 param_1,undefined4 *param_2,uint *param_3,uint param_4)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(in_ECX + 0x70) = param_1;
  if (((int)param_2[1] < 1) && ((int)param_2[1] < 0)) {
    return 0x1f;
  }
  puVar3 = param_2;
  puVar5 = (undefined4 *)(in_ECX + 0x10);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar4 = *(uint *)(in_ECX + 0x90) & 0xfffffff7;
    uVar2 = *(uint *)(in_ECX + 0xd0) & 0xfffffff7;
  }
  else {
    uVar4 = *(uint *)(in_ECX + 0x90) | 8;
    uVar2 = *(uint *)(in_ECX + 0xd0) | 8;
  }
  *(uint *)(in_ECX + 0x90) = uVar4;
  *(uint *)(in_ECX + 0xd0) = uVar2;
  *(undefined2 *)(in_ECX + 0xcc) = 0xffff;
  *(undefined1 *)(in_ECX + 0xcf) = 0xff;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(uint *)(in_ECX + 0xa8) = *param_3;
  *(uint *)(in_ECX + 0xac) = param_3[1];
  *(uint *)(in_ECX + 0xb0) = param_3[2];
  *(uint *)(in_ECX + 0xb4) = param_3[3];
  *(char *)(in_ECX + 0x8c) = (char)param_3[4];
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  uVar2 = (**(code **)(*DAT_0195b450 + 0x18))(param_2);
  *(uint *)(in_ECX + 0x7c) = uVar2;
  if (uVar2 == 0) {
    return 2;
  }
  if (param_3 == (uint *)0x0) {
    uVar4 = param_4;
  }
  else {
    uVar4 = *param_3;
    if (uVar4 == 0) {
      if (param_4 < param_3[1]) {
        param_4 = param_3[1];
      }
      *(uint *)(in_ECX + 0x78) = param_4;
      uVar4 = param_3[2];
      if ((uVar4 == 0) || (param_4 % uVar4 == 0)) goto LAB_009db7c6;
      uVar4 = (uVar4 - param_4 % uVar4) + param_4;
    }
    else if ((uVar4 - param_4) % uVar2 != 0) {
      return 0x1f;
    }
  }
  *(uint *)(in_ECX + 0x78) = uVar4;
LAB_009db7c6:
  uVar4 = *(uint *)(in_ECX + 0x78) % uVar2;
  if (uVar4 != 0) {
    *(uint *)(in_ECX + 0x78) = (*(uint *)(in_ECX + 0x78) - uVar4) + uVar2;
  }
  uVar2 = *(uint *)(in_ECX + 0x90) & 0xffffffef;
  *(uint *)(in_ECX + 0x90) = uVar2;
  *(undefined1 *)(in_ECX + 0xce) = 0;
// ===== 009dd460 FUN_009dd460

int * FUN_009dd460(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_24;
  float fStack_1c;
  int *piStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x4c);
  EnterCriticalSection(lpCriticalSection);
  QueryPerformanceCounter((LARGE_INTEGER *)(in_ECX + 0x78));
  if (*(char *)(in_ECX + 0x18) != '\0') {
    piVar4 = (int *)FUN_009dcbc0(param_1);
    LeaveCriticalSection(lpCriticalSection);
    return piVar4;
  }
  piVar4 = *(int **)(in_ECX + 0x44);
  if (piVar4 != *(int **)(in_ECX + 0x48)) {
    do {
      piVar6 = (int *)*piVar4;
      if (((piVar6[0x22] & 0x20U) == 0) ||
         ((*(char *)(piVar6[0x1a] + 0x84) != '\0' && (-1 < (char)piVar6[0x22])))) {
        cVar3 = (**(code **)(*piVar6 + 0x2c))();
        if (cVar3 != '\0') {
          piVar6 = (int *)*piVar4;
          if (piVar6 != (int *)0x0) {
            fVar7 = (float10)(**(code **)(*piVar6 + 0x28))();
            fStack_1c = (float)fVar7;
            fStack_24 = (float)fVar7;
            piVar4 = piVar4 + 1;
            piStack_18 = piVar6;
            if (piVar4 != *(int **)(in_ECX + 0x48)) {
              do {
                piVar2 = (int *)*piVar4;
                if (((piVar2[0x22] & 0x20U) == 0) ||
                   ((*(char *)(piVar2[0x1a] + 0x84) != '\0' && (-1 < (char)piVar2[0x22])))) {
                  cVar3 = (**(code **)(*piVar2 + 0x2c))();
                  if (cVar3 != '\0') {
                    fVar7 = (float10)(**(code **)(*(int *)*piVar4 + 0x28))();
                    fVar1 = (float)fVar7;
                    if (fVar1 == 0.0) {
                      piVar2 = (int *)*piVar4;
                      if (((char)piVar6[0x21] < (char)piVar2[0x21]) || (0.0 < fStack_24)) {
                        piVar6 = piVar2;
                        fStack_24 = fVar1;
                      }
                      else if ((char)piVar2[0x21] == (char)piVar6[0x21]) {
                        uStack_10 = *(undefined4 *)(in_ECX + 0x78);
                        uStack_c = *(undefined4 *)(in_ECX + 0x7c);
                        uStack_8 = uStack_10;
                        uStack_4 = uStack_c;
                        fVar7 = (float10)FUN_009dac00(&uStack_10);
                        fVar8 = (float10)FUN_009dac00(&uStack_8);
                        if (fVar8 < (float10)(float)fVar7) {
                          piVar6 = piVar2;
                          fStack_24 = fVar1;
                        }
                      }
                    }
                    else if (fVar1 < fStack_24) {
                      piVar6 = (int *)*piVar4;
                      fStack_24 = fVar1;
                    }
                    if ((((byte)((int *)*piVar4)[0x22] & 3) == 1) && (fStack_1c < fVar1)) {
                      fStack_1c = fVar1;
                      piStack_18 = (int *)*piVar4;
// ===== 00a49510 FUN_00a49510

void FUN_00a49510(undefined2 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined2 *)(*in_ECX + in_ECX[1] * 2) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a69f30 FUN_00a69f30

void FUN_00a69f30(float *param_1,int param_2,int param_3,int param_4)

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
  float *pfVar17;
  float *pfVar18;
  
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[5];
  fVar8 = param_1[2];
  fVar9 = param_1[4];
  fVar10 = param_1[9];
  fVar11 = param_1[6];
  fVar12 = param_1[8];
  fVar13 = param_1[0xd];
  fVar14 = param_1[10];
  fVar15 = param_1[0xc];
  fVar16 = param_1[0xe];
  param_3 = param_3 + -1;
  pfVar17 = (float *)(param_3 * 0x10 + 8 + param_2);
  pfVar18 = (float *)(param_3 * 0x10 + 0xc + param_4);
  do {
    fVar1 = pfVar17[-2];
    param_3 = param_3 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    fVar4 = pfVar17[1];
    pfVar18[-3] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-2] = fVar10 * fVar3 + fVar1 * fVar5 + fVar7 * fVar2 + fVar13;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar17 + -4)) =
         fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar16;
    *pfVar18 = fVar4;
    pfVar17 = pfVar17 + -4;
    pfVar18 = pfVar18 + -4;
  } while (-1 < param_3);
  return;
}



// ===== 00a73230 FUN_00a73230

void FUN_00a73230(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a731e0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,1);
  local_14 = &LAB_00a722d0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,1,0x13);
  return;
}



// ===== 00a91560 FUN_00a91560

int FUN_00a91560(void)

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



// ===== 00a974b0 FUN_00a974b0

void FUN_00a974b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_3;
  FUN_00bd9080(param_2,"animationBoneInfo");
  FUN_00bd9080(param_1,"animationBoneInfo");
  FUN_00a97440(uVar1);
  FUN_00bd9080(param_2,"ragdollBoneInfo");
  FUN_00bd9080(param_1,"ragdollBoneInfo");
  FUN_00a97440(param_3);
  return;
}



// ===== 00aa02a0 FUN_00aa02a0

void FUN_00aa02a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 local_4d;
  int local_4c;
  
  FUN_00bd9080(param_2,"qFormat");
  FUN_00bd9080(param_1,"qFormat");
  FUN_00bd9080(param_2,"totalBlockSize");
  pcVar2 = (char *)FUN_00bd90f0(&local_4d);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00bd90f0(&local_4d);
    if (*pcVar2 != '\0') {
      pcVar2 = (char *)FUN_00bd90f0(&local_4d);
      if (*pcVar2 != '\0') {
        FUN_00bd9210();
        uVar3 = FUN_00a50040();
        pcVar2 = "bitWidth";
        uVar4 = FUN_00bd9100(uVar3,"bitWidth");
        FUN_00bd90c0(uVar4,uVar3,pcVar2);
        FUN_00bd9210();
        uVar4 = FUN_00a50040();
        pcVar2 = "maxBitWidth";
        uVar3 = uVar4;
        uVar5 = FUN_00bd9100(uVar4,"maxBitWidth");
        FUN_00bd90c0(uVar5,uVar3,pcVar2);
        pcVar2 = (char *)FUN_00bd90f0(&local_4d);
        if (*pcVar2 != '\0') {
          pcVar2 = (char *)FUN_00bd90f0(&local_4d);
          if (*pcVar2 != '\0') {
            puVar6 = (undefined1 *)FUN_00bd9190(0);
            puVar7 = (undefined1 *)FUN_00bd9190(0);
            *puVar7 = *puVar6;
          }
        }
        FUN_00bd9080(param_2,"blockSize");
        pcVar2 = "preserved";
        uVar3 = uVar4;
        uVar5 = FUN_00bd9100(uVar4,"preserved");
        FUN_00bd90c0(uVar5,uVar3,pcVar2);
        pcVar2 = (char *)FUN_00bd9190(0);
        cVar1 = *pcVar2;
        pcVar2 = (char *)FUN_00bd9190(0);
        local_4c = (int)*pcVar2;
        piVar8 = (int *)FUN_00bd9160(0);
        iVar10 = *piVar8 - local_4c;
        pcVar2 = (char *)FUN_00bd9190(0);
        iVar9 = *pcVar2 * iVar10 + 7;
        pcVar2 = "offset";
        uVar3 = FUN_00bd9100(uVar4,"offset");
        FUN_00bd90c0(uVar3,uVar4,pcVar2);
        iVar10 = FUN_00bd9100();
        iVar10 = *(int *)(iVar10 + 4);
        piVar8 = (int *)FUN_00bd9160(0);
        *piVar8 = iVar10 * (((int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3) + cVar1 * 4);
      }
    }
  }
  return;
}



// ===== 00aa1310 FUN_00aa1310

void FUN_00aa1310(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  char *pcVar2;
  short *psVar3;
  int *piVar4;
  undefined1 local_21 [33];
  
  FUN_00bd9080(param_1,"numberOfPoses");
  FUN_00bd9080(param_2,"numberOfPoses");
  pcVar2 = (char *)FUN_00bd90f0(local_21);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00bd90f0(local_21);
    if (*pcVar2 != '\0') {
      psVar3 = (short *)FUN_00bd9170(0);
      sVar1 = *psVar3;
      piVar4 = (int *)FUN_00bd9160(0);
      *piVar4 = (int)sVar1;
    }
  }
  FUN_00bd9080(param_1,"blockSize");
  FUN_00bd9080(param_2,"blockSize");
  pcVar2 = (char *)FUN_00bd90f0(local_21);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00bd90f0(local_21);
    if (*pcVar2 != '\0') {
      psVar3 = (short *)FUN_00bd9170(0);
      sVar1 = *psVar3;
      piVar4 = (int *)FUN_00bd9160(0);
      *piVar4 = (int)sVar1;
    }
  }
  FUN_00aa10f0(param_1,param_2,param_3);
  return;
}



// ===== 00aa44a0 FUN_00aa44a0

void FUN_00aa44a0(undefined4 param_1)

{
  FUN_00ac7680(param_1);
  return;
}



// ===== 00aac8a0 FUN_00aac8a0

void FUN_00aac8a0(void)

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



// ===== 00aae250 FUN_00aae250

int FUN_00aae250(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 4;
}



// ===== 00acc730 FUN_00acc730

void FUN_00acc730(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x10c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10c) + iVar1 * 4) + 0xc))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00acc7d0 FUN_00acc7d0

void FUN_00acc7d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x118) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + iVar1 * 4) + 8))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00acef20 FUN_00acef20

void FUN_00acef20(int param_1,int param_2,int *param_3)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [64];
  
  iVar4 = param_2;
  local_4c = local_40;
  psVar1 = (short *)(param_2 + 0x1ec);
  iVar2 = *(int *)(param_2 + 0x90);
  local_48 = 0;
  local_44 = -0x7ffffff0;
  param_2 = 0;
  if (*psVar1 != 0) {
    do {
      piVar3 = *(int **)(*(int *)(iVar4 + 0x1e8) + param_2 * 4);
      (**(code **)(*piVar3 + 0xc))(&local_4c);
      iVar5 = 0;
      if (0 < local_48) {
        do {
          if ((*(char *)(*(int *)(local_4c + iVar5 * 4) + 0xa8) != '\a') &&
             (*(int *)(local_4c + iVar5 * 4) != iVar4)) goto LAB_00acf036;
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_48);
      }
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        FUN_00a4dc60(param_3,4);
      }
      *(int **)(*param_3 + param_3[1] * 4) = piVar3;
      param_3[1] = param_3[1] + 1;
      if ((short)piVar3[1] != 0) {
        *(short *)((int)piVar3 + 6) = *(short *)((int)piVar3 + 6) + 1;
      }
      FUN_00ad1090(piVar3);
      *(byte *)(iVar2 + 0x27) = *(byte *)(iVar2 + 0x27) & 0xdf | 0x10;
      if (*(short *)(iVar2 + 0x22) == -1) {
        *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
          FUN_00a4dc60((int *)(param_1 + 0x40),4);
        }
        *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar2;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
LAB_00acf036:
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uint)*(ushort *)(iVar4 + 0x1ec));
  }
  iVar2 = local_44;
  if (-1 < local_44) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_4c,iVar2 * 4,0x15);
  }
  return;
}



// ===== 00ae56a0 FUN_00ae56a0

void FUN_00ae56a0(float param_1)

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
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float10 fVar10;
  
  fVar1 = in_ECX[1];
  fVar2 = in_EAX[1];
  fVar3 = in_ECX[2];
  fVar4 = in_EAX[2];
  fVar5 = in_ECX[3];
  fVar6 = in_EAX[3];
  fVar7 = in_EAX[1];
  fVar8 = in_EAX[2];
  fVar9 = in_EAX[3];
  *unaff_ESI = (*in_ECX - *in_EAX) * 0.5 + *in_EAX;
  unaff_ESI[1] = (fVar1 - fVar2) * 0.5 + fVar7;
  unaff_ESI[2] = (fVar3 - fVar4) * 0.5 + fVar8;
  unaff_ESI[3] = (fVar5 - fVar6) * 0.5 + fVar9;
  fVar10 = (float10)_CIsqrt();
  unaff_ESI[3] = (float)fVar10 + param_1;
  return;
}



// ===== 00ae8720 FUN_00ae8720

bool FUN_00ae8720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 local_61 [93];
  
  pcVar1 = (char *)FUN_00b35180(local_61,param_1,param_2,param_3,param_4);
  return *pcVar1 != '\0';
}



// ===== 00ae9860 FUN_00ae9860

void FUN_00ae9860(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  fVar1 = *param_1 - *(float *)(param_2 + 0x10);
  fVar2 = param_1[1] - *(float *)(param_2 + 0x14);
  fVar3 = param_1[2] - *(float *)(param_2 + 0x18);
  *(float *)(in_ECX + 0x10) = fVar1 + fVar1;
  *(float *)(in_ECX + 0x14) = fVar2 + fVar2;
  *(float *)(in_ECX + 0x18) = fVar3 + fVar3;
  *(float *)(in_ECX + 0x1c) = param_1[3] + param_1[3];
  return;
}



// ===== 00af1e20 FUN_00af1e20

void FUN_00af1e20(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  uint auStack_3b8 [87];
  undefined1 *puStack_25c;
  int *piStack_258;
  byte *pbStack_254;
  int local_23c [4];
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  uint local_210;
  undefined1 local_200 [512];
  
  if ((DAT_01986182 == '\0') && (DAT_01986182 = FUN_00c1cb60(), DAT_01986182 == '\0')) {
    return;
  }
LAB_00af1e64:
  pbVar9 = param_2;
  bVar1 = *pbVar9;
  uVar4 = (uint)bVar1;
  piStack_258 = param_1;
  switch(uVar4) {
  case 0:
    goto LAB_00af2395;
  case 1:
  case 2:
  case 3:
  case 4:
    local_21c = param_1[8] - uVar4;
    local_22c = (uint)pbVar9[1] + param_1[4] << (bVar1 & 0x1f);
    bVar5 = (byte)(param_1[8] - uVar4);
    local_23c[0] = (in_ECX[4] >> (bVar5 & 0x1f)) - local_22c;
    local_228 = (uint)pbVar9[2] + param_1[5] << (bVar1 & 0x1f);
    local_23c[1] = (in_ECX[5] >> (bVar5 & 0x1f)) - local_228;
    local_224 = (uint)pbVar9[3] + param_1[6] << (bVar1 & 0x1f);
    local_23c[2] = (in_ECX[6] >> (bVar5 & 0x1f)) - local_224;
    local_23c[3] = (in_ECX[7] >> (bVar5 & 0x1f)) + 1;
    local_220 = param_1[7];
    local_218 = param_1[9];
    param_1 = local_23c;
    param_2 = pbVar9 + 4;
    goto LAB_00af1e64;
  case 5:
    param_2 = pbVar9 + pbVar9[1] + 2;
    goto LAB_00af1e64;
  case 6:
    param_2 = pbVar9 + (uint)pbVar9[1] * 0x100 + pbVar9[2] + 3;
    goto LAB_00af1e64;
  case 7:
    param_2 = pbVar9 + (uint)CONCAT11(pbVar9[1],pbVar9[2]) * 0x100 + pbVar9[3] + 4;
    goto LAB_00af1e64;
  default:
    pbStack_254 = (byte *)0x200;
    piStack_258 = (int *)local_200;
    puStack_25c = (undefined1 *)0xaf22d5;
    hkErrStream::ctor_dtor();
    pbStack_254 = (byte *)0xfea388;
    piStack_258 = (int *)0xaf22e3;
    FUN_00a4a3f0();
    pbStack_254 = (byte *)0x124;
    piStack_258 = (int *)0xfea490;
    puStack_25c = local_200;
// ===== 00af9340 FUN_00af9340

void FUN_00af9340(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar10 = param_1[8] - param_1[4];
  fVar11 = param_1[9] - param_1[5];
  fVar12 = param_1[10] - param_1[6];
  fVar13 = *param_1 - param_1[8];
  fVar14 = param_1[1] - param_1[9];
  fVar15 = param_1[2] - param_1[10];
  fVar1 = param_1[4];
  fVar2 = *param_1;
  fVar3 = param_1[5];
  fVar4 = param_1[1];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar7 = param_2[3];
  fVar16 = fVar7 * (fVar11 * fVar15 - fVar12 * fVar14);
  fVar17 = (fVar13 * fVar12 - fVar10 * fVar15) * fVar7;
  fVar18 = (fVar14 * fVar10 - fVar11 * fVar13) * fVar7;
  *param_4 = fVar16;
  param_4[1] = fVar17;
  param_4[2] = fVar18;
  param_4[3] = fVar7 * 0.0;
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar2 = fVar9 * (fVar1 - fVar2);
  fVar1 = (fVar3 - fVar4) * fVar9;
  fVar9 = fVar9 * (fVar5 - fVar6);
  *param_3 = fVar7 * fVar11 * fVar18 - fVar12 * fVar7 * fVar17;
  param_3[1] = fVar16 * fVar12 * fVar7 - fVar7 * fVar10 * fVar18;
  param_3[2] = fVar17 * fVar7 * fVar10 - fVar7 * fVar11 * fVar16;
  param_3[3] = 0.0;
  param_3[4] = fVar8 * fVar14 * fVar18 - fVar17 * fVar15 * fVar8;
  param_3[5] = fVar15 * fVar8 * fVar16 - fVar18 * fVar8 * fVar13;
  param_3[6] = fVar17 * fVar8 * fVar13 - fVar16 * fVar8 * fVar14;
  param_3[7] = 0.0;
  param_3[8] = fVar1 * fVar18 - fVar17 * fVar9;
  param_3[9] = fVar9 * fVar16 - fVar2 * fVar18;
  param_3[10] = fVar17 * fVar2 - fVar1 * fVar16;
  param_3[0xb] = 0.0;
  fVar1 = param_3[4];
  param_3[4] = param_3[1];
  param_3[1] = fVar1;
  fVar1 = param_3[8];
  param_3[8] = param_3[2];
  param_3[2] = fVar1;
  fVar1 = param_3[9];
  param_3[9] = param_3[6];
  param_3[6] = fVar1;
  param_3[3] = *param_4;
  param_3[7] = param_4[1];
  param_3[0xb] = param_4[2];
  param_3[0xf] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xc] = -*param_2 * param_2[4];
  return;
}
// ===== 00b0d030 FUN_00b0d030

uint FUN_00b0d030(byte *param_1,short *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_EAX;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint local_4;
  
  local_4 = 0;
  uVar7 = 0;
  if (param_1[2] != 0) {
    uVar7 = (uint)param_1[2];
    pbVar5 = param_1;
    do {
      if ((*(byte *)(param_2 + 4) == pbVar5[4]) && (*(byte *)((int)param_2 + 9) == pbVar5[5])) {
        uVar6 = (uint)*(byte *)((int)param_2 + 9) + (uint)*(byte *)(param_2 + 4);
        iVar4 = uVar7 * 8;
        if ((((*param_2 == *(short *)(param_1 + (uint)(pbVar5[8] >> 3) + iVar4 + 4)) &&
             (param_2[1] == *(short *)(param_1 + (uint)(pbVar5[9] >> 3) + iVar4 + 4))) &&
            ((uVar6 < 3 || (param_2[2] == *(short *)(param_1 + (uint)(pbVar5[10] >> 3) + iVar4 + 4))
             ))) && ((uVar6 < 4 ||
                     (param_2[3] == *(short *)(param_1 + (uint)(pbVar5[0xb] >> 3) + iVar4 + 4))))) {
          if (local_4 != 0) {
            uVar2 = *(undefined4 *)(param_1 + local_4 * 8 + 4);
            uVar3 = *(undefined4 *)(param_1 + local_4 * 8 + 8);
            *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
            *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 4) = uVar2;
            *(undefined4 *)(param_1 + 8) = uVar3;
          }
          return CONCAT31((int3)(local_4 >> 8),1);
        }
      }
      uVar7 = (uint)param_1[2];
      in_EAX = local_4 + 1;
      pbVar5 = pbVar5 + 8;
      local_4 = in_EAX;
    } while (in_EAX < uVar7);
  }
  if ((((char)param_2[4] == '\x01') || (*(char *)((int)param_2 + 9) == '\x01')) &&
     (uVar6 = 0, uVar7 != 0)) {
    pbVar5 = param_1 + 4;
    while( true ) {
      bVar1 = *(byte *)(param_2 + 4);
      in_EAX = CONCAT31((int3)(in_EAX >> 8),bVar1);
      if ((((bVar1 == 1) && (*pbVar5 == 1)) &&
          (*(short *)(param_1 + uVar7 * 8 + (pbVar5[4] >> 3) + 4) == *param_2)) ||
         (((*(char *)((int)param_2 + 9) == '\x01' && (pbVar5[1] == 1)) &&
          (in_EAX = (uint)bVar1,
          *(short *)(param_1 + uVar7 * 8 + (pbVar5[*pbVar5 + 4] >> 3) + 4) == param_2[in_EAX]))))
      break;
      uVar6 = uVar6 + 1;
      pbVar5 = pbVar5 + 8;
      if (uVar7 <= uVar6) {
        return in_EAX & 0xffffff00;
      }
    }
    pbVar5[1] = 0;
    *pbVar5 = 0;
  }
  return in_EAX & 0xffffff00;
}



// ===== 00b1dae0 FUN_00b1dae0

void FUN_00b1dae0(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_22;
  undefined1 uStack_21;
  undefined4 local_20;
  
  do {
    local_20 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar5 = param_2;
    iVar6 = param_3;
    do {
      pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + iVar5 * 4),local_20);
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + 4 + iVar1),local_20);
        cVar2 = *pcVar4;
      }
      pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + iVar6 * 4));
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + -4 + iVar1));
        cVar2 = *pcVar4;
      }
      if (iVar6 < iVar5) break;
      if (iVar6 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar6);
    if (param_2 < iVar6) {
      FUN_00b1dae0(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// ===== 00b26970 FUN_00b26970

void FUN_00b26970(undefined4 param_1,uint *param_2,int *param_3,int param_4,int *param_5,
                 int *param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  int *local_8;
  
  puVar1 = param_2 + (*(int *)(in_ECX + 0x74) >> 5) + 1;
  if (param_2 < puVar1) {
    local_8 = (int *)(*(int *)(in_ECX + 0x70) + 0x24);
    do {
      piVar6 = local_8;
      for (uVar5 = *param_2; uVar5 != 0; uVar5 = uVar5 >> 4) {
        if ((uVar5 & 0xf) != 0) {
          if ((((uVar5 & 1) != 0) &&
              (((piVar6[-8] - *param_3 | param_3[1] - piVar6[-9]) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[-6], (uVar2 & 1) == 0)) {
            if (param_4 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_00a4dc60(param_5,8);
              }
              iVar3 = param_5[1];
              iVar4 = *param_5;
              *(undefined4 *)(iVar4 + iVar3 * 8) = param_1;
              *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar2;
              param_5[1] = param_5[1] + 1;
            }
            else {
              *(int **)(*param_6 + param_6[1] * 4) = piVar6 + -9;
              param_6[1] = param_6[1] + 1;
            }
          }
          if ((((uVar5 & 2) != 0) &&
              (((piVar6[-4] - *param_3 | param_3[1] - piVar6[-5]) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[-2], (uVar2 & 1) == 0)) {
            if (param_4 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_00a4dc60(param_5,8);
              }
              iVar3 = param_5[1];
              iVar4 = *param_5;
              *(undefined4 *)(iVar4 + iVar3 * 8) = param_1;
              *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar2;
              param_5[1] = param_5[1] + 1;
            }
            else {
              *(int **)(*param_6 + param_6[1] * 4) = piVar6 + -5;
              param_6[1] = param_6[1] + 1;
            }
          }
          if ((((uVar5 & 4) != 0) &&
              (((param_3[1] - piVar6[-1] | *piVar6 - *param_3) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[2], (uVar2 & 1) == 0)) {
            if (param_4 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                FUN_00a4dc60(param_5,8);
              }
              iVar3 = param_5[1];
              iVar4 = *param_5;
              *(undefined4 *)(iVar4 + iVar3 * 8) = param_1;
              *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar2;
              param_5[1] = param_5[1] + 1;
            }
            else {
              *(int **)(*param_6 + param_6[1] * 4) = piVar6 + -1;
              param_6[1] = param_6[1] + 1;
            }
          }
          if ((((uVar5 & 8) != 0) &&
              (((piVar6[4] - *param_3 | param_3[1] - piVar6[3]) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[6], (uVar2 & 1) == 0)) {
            if (param_4 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
// ===== 00b2a170 FUN_00b2a170

void FUN_00b2a170(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_3a;
  undefined1 uStack_39;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  do {
    local_38 = param_2;
    iVar2 = (param_2 + param_3 >> 1) * 0x10;
    local_30 = *(undefined4 *)(iVar2 + param_1);
    iVar2 = iVar2 + param_1;
    local_2c = *(undefined4 *)(iVar2 + 4);
    local_28 = *(undefined4 *)(iVar2 + 8);
    local_24 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = param_3;
    do {
      local_34 = local_38 * 0x10 + param_1;
      pcVar3 = (char *)(*param_4)(&local_3a,local_34,&local_30);
      if (*pcVar3 != '\0') {
        iVar5 = local_34;
        do {
          local_38 = local_38 + 1;
          iVar5 = iVar5 + 0x10;
          pcVar3 = (char *)(*param_4)(&local_3a,iVar5,&local_30);
        } while (*pcVar3 != '\0');
      }
      local_34 = iVar2 * 0x10 + param_1;
      pcVar3 = (char *)(*param_4)(&uStack_39,&local_30,local_34);
      if (*pcVar3 != '\0') {
        iVar5 = local_34;
        do {
          iVar5 = iVar5 + -0x10;
          iVar2 = iVar2 + -1;
          pcVar3 = (char *)(*param_4)(&uStack_39,&local_30,iVar5);
        } while (*pcVar3 != '\0');
      }
      if (iVar2 < local_38) break;
      if (iVar2 != local_38) {
        uStack_20 = *(undefined4 *)(iVar2 * 0x10 + param_1);
        puVar1 = (undefined4 *)(iVar2 * 0x10 + param_1);
        uStack_1c = puVar1[1];
        puVar4 = (undefined4 *)(local_38 * 0x10 + param_1);
        uStack_18 = puVar1[2];
        uStack_14 = puVar1[3];
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar1[2] = puVar4[2];
        puVar1[3] = puVar4[3];
        *puVar4 = uStack_20;
        puVar4[1] = uStack_1c;
        puVar4[2] = uStack_18;
        puVar4[3] = uStack_14;
      }
      local_38 = local_38 + 1;
      iVar2 = iVar2 + -1;
    } while (local_38 <= iVar2);
    if (param_2 < iVar2) {
      FUN_00b2a170(param_1,param_2,iVar2,param_4);
    }
    if (param_3 <= local_38) {
      return;
    }
    param_2 = local_38;
  } while( true );
// ===== 00b309d0 FUN_00b309d0

void FUN_00b309d0(char *param_1,int param_2,undefined4 param_3,char param_4,int *param_5)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char local_17;
  char local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = *(int *)(param_2 + 4);
  iVar10 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      *(undefined2 *)(*(int *)(param_2 + 4) + 6 + iVar4 * 8) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 8));
  }
  if (param_4 == '\0') {
    iVar4 = *(int *)(*param_5 + 4);
  }
  else {
    iVar4 = *(int *)*param_5;
  }
  iVar11 = param_5[1] + -1;
  if (-1 < iVar11) {
    iVar8 = iVar11 * 0x10;
    do {
      if (param_4 == '\0') {
        iVar5 = *(int *)(iVar8 + 4 + *param_5);
      }
      else {
        iVar5 = *(int *)(iVar8 + *param_5);
      }
      if (iVar5 != iVar4) {
        iVar10 = iVar10 + 1;
        iVar4 = iVar5;
        if (param_4 != '\0') {
          iVar4 = local_14 + (uint)*(ushort *)(iVar5 + 2) * 8;
        }
        if (*(short *)(iVar4 + 6) == 3) goto LAB_00b30a7b;
        *(undefined2 *)(iVar4 + 6) = 3;
        iVar4 = iVar5;
      }
      iVar11 = iVar11 + -1;
      iVar8 = iVar8 + -0x10;
    } while (-1 < iVar11);
    if (iVar10 != 0) {
      if (param_4 == '\0') {
        iVar4 = *(int *)(*param_5 + 4);
      }
      else {
        iVar4 = *(int *)*param_5;
      }
      iVar10 = param_5[1] + -1;
      if (-1 < iVar10) {
        iVar11 = iVar10 * 0x10;
        do {
          if (param_4 == '\0') {
            iVar8 = *(int *)(iVar11 + 4 + *param_5);
          }
          else {
            iVar8 = *(int *)(iVar11 + *param_5);
          }
          if (iVar8 != iVar4) {
// ===== 00b329b0 FUN_00b329b0

void FUN_00b329b0(int param_1,int param_2,int param_3,code *param_4)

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
      FUN_00b329b0(param_1,param_2,iVar3,param_4);
// ===== 00b37d10 FUN_00b37d10

void FUN_00b37d10(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  local_70 = -*param_1;
  local_6c = -param_1[1];
  local_68 = -param_1[2];
  local_64 = -param_1[3];
  FUN_00b37780(param_1,&local_50);
  FUN_00b37780(&local_70,param_3);
  fVar1 = param_1[2] * (local_48 - param_2[2]) +
          *param_1 * (local_50 - *param_2) + param_1[1] * (local_4c - param_2[1]);
  local_60 = *param_3 - *param_2;
  local_5c = param_3[1] - param_2[1];
  local_58 = param_3[2] - param_2[2];
  fVar2 = local_58 * local_68 + local_60 * local_70 + local_5c * local_6c;
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    *param_4 = fVar2;
    return;
  }
  FUN_00b39580(&local_50);
  *param_4 = fVar1;
  return;
}



// ===== 00b3abf0 FUN_00b3abf0

byte FUN_00b3abf0(undefined4 param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int in_ECX;
  int extraout_ECX;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte bVar14;
  float10 fVar15;
  float local_1f4;
  int *local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4 [104];
  
  local_1b0 = local_1a4;
  local_1ac = 0;
  local_1a8 = -0x7fffff9c;
  FUN_00b3a4c0(&local_1b0,param_1);
  iVar11 = local_1ac;
  iVar10 = extraout_ECX;
  puVar13 = param_2;
  if (0 < local_1ac) {
    iVar10 = 0;
    do {
      if (puVar13 == (undefined4 *)0x0) {
LAB_00b3aeb9:
        bVar14 = 2;
        goto LAB_00b3ae7a;
      }
      pfVar3 = (float *)local_1b0[iVar10];
      iVar1 = iVar10 + 1;
      if (iVar1 < iVar11) {
        local_1f4 = (float)local_1b0[iVar10 + 1];
      }
      else {
        local_1f4 = (float)*local_1b0;
      }
      pfVar3[7] = (float)pfVar3;
      pfVar3[0xb] = (float)pfVar3;
      pfVar3[0xf] = (float)pfVar3;
      pfVar2 = pfVar3 + 0xc;
      pfVar3[9] = (float)pfVar2;
      pfVar3[0xd] = (float)(pfVar3 + 4);
      pfVar3[5] = (float)(pfVar3 + 8);
      pfVar4 = *(float **)puVar13[1];
      pfVar5 = (float *)*puVar13;
      pfVar3[4] = (float)pfVar4;
      *pfVar2 = (float)param_3;
      pfVar3[8] = (float)pfVar5;
      puVar13[2] = pfVar3 + 4;
      pfVar3[6] = (float)puVar13;
      *(float **)((int)local_1f4 + 0x28) = pfVar2;
      pfVar3[0xe] = (float)((int)local_1f4 + 0x20);
      fVar7 = (pfVar4[1] - pfVar5[1]) * (pfVar5[2] - param_3[2]) -
              (pfVar4[2] - pfVar5[2]) * (pfVar5[1] - param_3[1]);
      fVar6 = (*pfVar5 - *param_3) * (pfVar4[2] - pfVar5[2]) -
              (*pfVar4 - *pfVar5) * (pfVar5[2] - param_3[2]);
      fVar8 = (pfVar5[1] - param_3[1]) * (*pfVar4 - *pfVar5) -
              (pfVar4[1] - pfVar5[1]) * (*pfVar5 - *param_3);
      fVar9 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
      if (fVar9 == 0.0) goto LAB_00b3aeb9;
      if (fVar9 == 0.0) {
        local_1f4 = 0.0;
      }
      else {
        fVar15 = (float10)_CIsqrt();
        local_1f4 = 1.0 / (float)fVar15;
// ===== 00b3b800 FUN_00b3b800

void FUN_00b3b800(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 undefined4 *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float local_b8;
  float local_b0 [5];
  float local_9c;
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20 [7];
  
  local_20[3] = -3.40282e+38;
  pfVar4 = (float *)&DAT_01164200;
  local_b8 = 4.2039e-45;
  do {
    local_9c = pfVar4[1];
    local_98 = pfVar4[2];
    local_b0[4] = *pfVar4;
    local_94 = pfVar4[3];
    pfVar4 = pfVar4 + 4;
    FUN_00b3b620(param_2,&local_40);
    local_b0[4] = -local_b0[4];
    local_9c = -local_9c;
    local_98 = -local_98;
    local_94 = -local_94;
    FUN_00b3b620(param_2,&local_40);
    local_b8 = (float)((int)local_b8 + -1);
  } while (local_b8 != 0.0);
  local_88 = 1.0;
  do {
    local_88 = local_88 * 0.99;
    fVar2 = ABS(local_20[0]);
    fVar1 = ABS(local_20[1]);
    local_84 = ABS(local_20[2]);
    bVar6 = fVar2 <= fVar1;
    if (bVar6) {
      local_b8 = fVar2;
    }
    else {
      local_b8 = fVar1;
    }
    uVar5 = 2;
    if (local_84 < local_b8) {
      uVar5 = (uint)(fVar1 < fVar2);
    }
    local_b0[3] = 0.0;
// ===== 00b3c9e0 FUN_00b3c9e0

void FUN_00b3c9e0(float *param_1,float *param_2)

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



// ===== 00b4da10 FUN_00b4da10

undefined4 FUN_00b4da10(int *param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_7d;
  int local_7c;
  int local_78;
  undefined4 *local_74;
  int local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  undefined4 *local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined1 local_24 [32];
  int *local_4;
  
  uVar2 = FUN_00b4ed10(param_3[3]);
  hkClassNameRegistry::ctor_dtor(*param_3,uVar2);
  local_3c = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  FUN_00b4e2c0(param_3,param_1,&local_3c);
  local_50 = param_1[1];
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x80000000;
  local_54 = (undefined4 *)0x0;
  local_4c = -0x80000000;
  if (0 < local_50) {
    TlsGetValue(DAT_0195b754);
    local_54 = (undefined4 *)FUN_00a49c70(param_1[1] * 8,0x15);
    local_50 = param_1[1];
    local_4c = local_50;
  }
  iVar7 = *param_1;
  if (0 < local_50) {
    puVar3 = local_54;
    iVar6 = local_50;
    do {
      *puVar3 = *(undefined4 *)((iVar7 - (int)local_54) + (int)puVar3);
      puVar3[1] = *(undefined4 *)((iVar7 - (int)local_54) + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x80000000;
  local_78 = 0;
  if (0 < local_38) {
    do {
      iVar6 = *(int *)(local_3c + local_78 * 4);
      iVar7 = iVar6 * 8;
      local_7c = iVar6;
      uVar2 = FUN_00a4c2c0();
      local_74 = (undefined4 *)FUN_00bdb0f0(uVar2,0);
      uVar2 = FUN_00bdb0f0(uVar2,uVar2);
      uVar2 = (**(code **)(*local_4 + 0xc))(uVar2);
      if ((*(byte *)(local_74 + 2) & 0x10) == 0) {
        *(undefined4 *)(iVar7 + 4 + *param_1) = uVar2;
// ===== 00b58790 FUN_00b58790

undefined4 FUN_00b58790(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// ===== 00b62210 FUN_00b62210

undefined4
FUN_00b62210(float *param_1,float *param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float local_370;
  float local_36c;
  float local_368;
  float fStack_364;
  float fStack_354;
  float local_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  float afStack_2e0 [12];
  undefined1 auStack_2b0 [64];
  double adStack_270 [2];
  float fStack_260;
  float fStack_25c;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [48];
  undefined1 auStack_210 [48];
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined1 *puStack_1d0;
  uint uStack_1cc;
  uint uStack_1c8;
  undefined1 auStack_1c0 [444];
  
  if ((param_4 <= 0.0) || (param_3 <= 0.0)) {
    return 1;
  }
  local_370 = *param_2 - *param_1;
  local_36c = param_2[1] - param_1[1];
  local_368 = param_2[2] - param_1[2];
  local_350 = local_368 * local_368 + local_36c * local_36c + local_370 * local_370;
  fVar8 = (float10)_CIsqrt();
  fStack_34c = (float)fVar8;
  if (0.0 < fStack_34c) {
    fStack_354 = local_350;
    if (local_350 == 0.0) {
      local_350 = 0.0;
    }
    else {
      fVar8 = (float10)_CIsqrt();
// ===== 00b70a90 FUN_00b70a90

void FUN_00b70a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 8))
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



// ===== 00b75c8a FUN_00b75c8a

void FUN_00b75c8a(undefined4 param_1)

{
  FUN_00b75c57(param_1,0);
  return;
}



// ===== 00b76736 FUN_00b76736

int FUN_00b76736(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &param_2;
  uVar1 = FUN_00b75ba6(param_2);
  iVar2 = FUN_00b8159e(uVar1,puVar3);
  if (-1 < iVar2) {
    FUN_00b85d1c(param_3,param_2);
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00b78602 FUN_00b78602

void FUN_00b78602(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = 0;
  FUN_00b785bf();
  return;
}



// ===== 00b7ba3b FUN_00b7ba3b

void FUN_00b7ba3b(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  uint *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x20);
  FUN_00b7adf4(**(undefined4 **)(param_1 + 0xc),param_2);
  puVar5 = *(uint **)(iVar4 + 0x18);
  while (puVar5 != (uint *)0x0) {
    uVar1 = *puVar5;
    iVar4 = 0;
    if ((((uVar1 != 0) && ((uVar1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((uVar1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((uVar1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(uVar1 >> 0x10))) {
      iVar4 = *(int *)(psVar3 + 2);
    }
    InterlockedIncrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
    puVar5 = (uint *)puVar5[8];
    FUN_00b7ba3b(iVar4,param_2);
    InterlockedDecrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
    puVar2 = *(undefined4 **)(iVar4 + 0xc);
    if (((*(byte *)(puVar2 + 5) & 1) != 0) && (puVar2[4] == 0)) {
      FUN_00b7ac66(*puVar2);
    }
  }
  return;
}



// ===== 00b7f8fd FUN_00b7f8fd

undefined4 FUN_00b7f8fd(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0198851c != 0) {
    uVar1 = FUN_00b7f7a5(DAT_0198851c);
  }
  return uVar1;
}



// ===== 00b7f910 FUN_00b7f910

undefined4 FUN_00b7f910(undefined4 param_1,undefined4 param_2)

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
LAB_00b7f934:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b7f934;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b7f990;
      }
    }
    else {
LAB_00b7f990:
      FUN_00b7f8bb(iVar1,&local_10,param_2);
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



// ===== 00b871b4 FUN_00b871b4

int FUN_00b871b4(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return -0x7ff8ffa9;
  }
  local_8 = (int *)0x0;
  local_14 = 0;
  iVar2 = FUN_00b75bf5(&local_14,param_1);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00b8666f(local_14,&local_10,&local_c,&local_18);
  piVar3 = (int *)0x0;
  if (iVar2 < 0) goto LAB_00b8730d;
  param_1 = (int *)FUN_00b86849(local_10,local_c);
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    iVar2 = FUN_00b86f54(local_10,&param_1);
    piVar1 = param_1;
    piVar3 = piVar1;
    if (iVar2 < 0) goto LAB_00b8730d;
    if (local_18 != 0) {
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,local_c,&local_8);
      if (iVar2 < 0) goto LAB_00b8730d;
      iVar2 = FUN_00427700(0x24);
      piVar3 = (int *)0x0;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_00b86608();
      }
      if (piVar3 == (int *)0x0) {
        (**(code **)(*local_8 + 4))(local_8);
        local_8 = (int *)0x0;
        iVar2 = -0x7ff8fff2;
        piVar3 = piVar1;
        goto LAB_00b8730d;
      }
      iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,local_8);
      (**(code **)(*local_8 + 4))(local_8);
      local_8 = (int *)0x0;
      if (iVar2 < 0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        piVar3 = piVar1;
        goto LAB_00b8730d;
      }
      param_1 = (int *)0x0;
      iVar2 = FUN_00b866d2(&param_1,local_10,local_c,0);
      if (-1 < iVar2) {
        iVar2 = FUN_00b9fd85(param_1);
        if (-1 < iVar2) {
          iVar2 = FUN_00ba0e7f(param_1,piVar3);
        }
        FUN_00427720(param_1);
      }
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  if (-1 < iVar2) {
    if (local_18 == 0) {
      local_18 = local_c;
    }
    iVar2 = (**(code **)(*piVar3 + 0x18))(piVar3,local_18,param_2);
  }
LAB_00b8730d:
  FUN_00427720(local_14);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return iVar2;
}
// ===== 00b8860d FUN_00b8860d

void FUN_00b8860d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x803);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889a2 FUN_00b889a2

void FUN_00b889a2(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d9);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88f83 FUN_00b88f83

int FUN_00b88f83(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00b889c7(1);
  iVar1 = FUN_00b7adf4(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b8914d FUN_00b8914d

void FUN_00b8914d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88a0d(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b8919c FUN_00b8919c

undefined4 FUN_00b8919c(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *puVar1 = *(undefined4 *)(in_ECX + 0xc);
  puVar1[1] = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b8938a FUN_00b8938a

undefined4 FUN_00b8938a(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x2c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x30);
  param_1[2] = *(undefined4 *)(in_ECX + 0x34);
  return 0;
}



// ===== 00b895ea FUN_00b895ea

undefined4 FUN_00b895ea(int param_1)

{
  int *in_ECX;
  
  do {
    if (*in_ECX == param_1) {
      return 1;
    }
    in_ECX = (int *)in_ECX[10];
  } while (in_ECX != (int *)0x0);
  return 0;
}



// ===== 00b8ca62 FUN_00b8ca62

undefined4 FUN_00b8ca62(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x78);
  }
  return uVar2;
}



// ===== 00b8cc40 FUN_00b8cc40

void FUN_00b8cc40(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x10);
  *param_2 = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// ===== 00b92daa FUN_00b92daa

float FUN_00b92daa(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int iVar7;
  float10 fVar8;
  double dVar9;
  float local_14;
  float local_10;
  undefined4 local_c;
  wchar_t *local_8;
  
  local_c = 0;
  fVar4 = (float)FUN_00b84c34(in_ECX[0x1a],&local_c,1,1,0);
  if ((int)fVar4 < 0) {
    return fVar4;
  }
  pfVar1 = (float *)(in_ECX + 9);
  pfVar2 = (float *)(in_ECX + 8);
  local_10 = (float)FUN_00b88dfc(local_c,pfVar2,pfVar1);
  if ((int)local_10 < 0) {
    FUN_00b7bd38();
    return local_10;
  }
  if ((*pfVar2 < 1.0) || (*pfVar1 < 1.0)) {
    local_8 = (wchar_t *)0x0;
    FUN_00b813a5(*in_ECX,&local_8);
    if (local_8 == (wchar_t *)0x0) {
      local_8 = L"(unnamed)";
    }
    local_10 = 0.0;
    FUN_00b813a5(local_c,&local_10);
    if (*pfVar2 < 1.0) {
      *pfVar2 = 1.0;
    }
    if (*pfVar1 < 1.0) {
      *pfVar1 = 1.0;
    }
  }
  FUN_00b7bd38();
  if ((float)in_ECX[0xc] < *pfVar1) {
    in_ECX[0xc] = *pfVar1;
  }
  if ((float)in_ECX[0xd] < *pfVar2) {
    in_ECX[0xd] = *pfVar2;
  }
  iVar5 = in_ECX[0x18];
  if (((iVar5 != 0) && (iVar5 != 1)) ||
     (local_10 = ABS((float)in_ECX[0xc] - *pfVar1), local_10 < 1.1920929e-07)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  in_ECX[4] = iVar7;
  if (((iVar5 != 0) && (iVar5 != 1)) ||
     (local_10 = ABS((float)in_ECX[0xd] - *pfVar2),
     NAN(local_10) || 1.1920929e-07 < local_10 == (local_10 == 1.1920929e-07))) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  in_ECX[5] = iVar5;
  if (iVar7 == 0) {
    in_ECX[0xc] = *pfVar1;
  }
  if (iVar5 == 0) {
    in_ECX[0xd] = *pfVar2;
  }
  fVar4 = (float)FUN_00b88dfc(*in_ECX,&local_10,&local_8);
  if ((int)fVar4 < 0) {
    return fVar4;
// ===== 00b98cec FUN_00b98cec

undefined4 FUN_00b98cec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_1 != 0) {
    FUN_00b98c31(&local_8);
    puVar4 = local_1c;
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = FUN_00b7adf4(uVar1,puVar4);
    if (-1 < iVar2) {
      uVar3 = local_8;
    }
  }
  return uVar3;
}



// ===== 00b9b645 FUN_00b9b645

undefined4 FUN_00b9b645(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) == 0) {
    uVar1 = (&DAT_01165ec0)[param_1];
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x44) + 4 + param_1 * 4);
  }
  return uVar1;
}



// ===== 00b9ba14 FUN_00b9ba14

undefined4 FUN_00b9ba14(int param_1,void *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  in_ECX[2] = 1;
  in_ECX[4] = 1;
  uVar1 = param_3 * 2 + 2 + in_ECX[7] * 2;
  if ((uint)in_ECX[6] < uVar1) {
    uVar3 = in_ECX[6] * 2;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = FUN_00427740(*in_ECX,uVar3);
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    *in_ECX = iVar2;
    in_ECX[6] = uVar3;
  }
  memmove((void *)(*in_ECX + (param_1 + param_3) * 2),(void *)(param_1 * 2 + *in_ECX),
          (in_ECX[7] - param_1) * 2);
  memcpy((void *)(*in_ECX + param_1 * 2),param_2,param_3 * 2);
  in_ECX[7] = in_ECX[7] + param_3;
  *(undefined2 *)(*in_ECX + in_ECX[7] * 2) = 0;
  return 0;
}



// ===== 00b9e169 FUN_00b9e169

undefined4 FUN_00b9e169(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  int local_10;
  
  in_ECX[9] = param_1;
  FUN_00b9ab04(3000);
  FUN_00b7adf4(*in_ECX,extraout_ECX);
  if (local_10 == 0) {
    FUN_00b9baa2();
    FUN_00b9bac9();
    iVar1 = in_ECX[9];
    if (iVar1 < (int)in_ECX[8]) {
      in_ECX[8] = iVar1;
      *(undefined2 *)(in_ECX[1] + iVar1 * 2) = 0;
    }
    if ((int)in_ECX[9] < (int)in_ECX[0x26]) {
      FUN_00b9dc39(in_ECX[9],in_ECX[0x26]);
    }
    FUN_00b9cb29(in_ECX[0x27],in_ECX[0x28]);
  }
  return 0;
}



// ===== 00b9eb22 FUN_00b9eb22

int FUN_00b9eb22(short *param_1,int param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int in_ECX;
  char *pcVar7;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (0 < *(int *)(in_ECX + 0xc4)) {
    FUN_00b9b9cf(*(int *)(in_ECX + 200),*(int *)(in_ECX + 0xc4) + *(int *)(in_ECX + 200));
  }
  psVar3 = param_1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  iVar4 = (int)psVar3 - (int)(param_1 + 1) >> 1;
  *(int *)(in_ECX + 0xc4) = iVar4;
  iVar4 = FUN_00b9ba14(*(undefined4 *)(in_ECX + 200),param_1,iVar4);
  if (-1 < iVar4) {
    FUN_00b9bc85();
    FUN_00b9dc39(*(int *)(in_ECX + 200) + param_2,0);
    cVar6 = -1;
    *(undefined4 *)(in_ECX + 0xcc) = 0;
    param_1 = (short *)0x0;
    if (0 < *(int *)(in_ECX + 0xc4)) {
      do {
        pcVar7 = (char *)((int)param_1 + param_3);
        if (*pcVar7 == cVar6) {
          piVar1 = (int *)(*(int *)(in_ECX + 0xcc) * 0x10 + -0xc + *(int *)(in_ECX + 0xd0));
          *piVar1 = *piVar1 + 1;
        }
        else {
          if (*(int *)(in_ECX + 0xd4) <= *(int *)(in_ECX + 0xcc)) {
            local_1c = 0;
            local_18 = 0;
            uStack_14 = 0;
            uStack_10 = 0;
            iVar4 = FUN_00b9e722(&local_1c);
            if (iVar4 == 0) {
              return -0x7ff8fff2;
            }
          }
          if (*(int *)(in_ECX + 0xe0) <= *(int *)(in_ECX + 0xcc)) {
            local_c = 2;
            local_8 = 3;
            iVar4 = FUN_00b9e76b(&local_c);
            if (iVar4 == 0) {
              return -0x7ff8fff2;
            }
          }
          *(int *)(*(int *)(in_ECX + 0xcc) * 0x10 + *(int *)(in_ECX + 0xd0)) =
               *(int *)(in_ECX + 200) + (int)param_1;
          *(int *)(*(int *)(in_ECX + 0xcc) * 0x10 + 4 + *(int *)(in_ECX + 0xd0)) =
               *(int *)(in_ECX + 200) + (int)param_1;
          iVar4 = *(int *)(in_ECX + 0xcc) * 0x10 + *(int *)(in_ECX + 0xd0);
          if (*pcVar7 == '\x01') {
            uVar5 = FUN_00b9ca9f(5);
            *(undefined4 *)(iVar4 + 8) = uVar5;
            uVar5 = FUN_00b9b645(4);
            *(undefined4 *)(*(int *)(in_ECX + 0xcc) * 0x10 + 0xc + *(int *)(in_ECX + 0xd0)) = uVar5;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xcc) * 8) = 4;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + 4 + *(int *)(in_ECX + 0xcc) * 8) = 5;
          }
          else if (*pcVar7 == '\x03') {
            uVar5 = FUN_00b9ca9f(1);
            *(undefined4 *)(iVar4 + 8) = uVar5;
            uVar5 = FUN_00b9b645(0);
            *(undefined4 *)(*(int *)(in_ECX + 0xcc) * 0x10 + 0xc + *(int *)(in_ECX + 0xd0)) = uVar5;
// ===== 00ba00de FUN_00ba00de

undefined4
FUN_00ba00de(uint param_1,short *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  undefined8 uVar12;
  undefined4 local_8;
  
  uVar12 = FUN_00ba00d1();
  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
  if ((param_1 < (uint)uVar12) && ((param_2 == (short *)0x0 || (param_3 != (uint *)0x0)))) {
    piVar4 = *(int **)(iVar9 + 0xc);
    puVar5 = *(undefined4 **)(piVar4[1] + param_1 * 4);
    if (puVar5 == (undefined4 *)0x0) {
      local_8 = 0x8000ffff;
    }
    else {
      local_8 = 0;
      if (param_2 != (short *)0x0) {
        psVar11 = *(short **)(iVar9 + 8);
        psVar7 = psVar11;
        do {
          sVar2 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar2 != 0);
        iVar9 = (int)psVar7 - (int)(psVar11 + 1) >> 1;
        sVar2 = psVar11[iVar9 + -1];
        puVar6 = (undefined4 *)(param_1 * 0xc + *piVar4);
        uVar1 = (-(uint)(sVar2 != 0x23) & 2) + puVar6[2] + 2 + iVar9;
        if (*param_3 < uVar1) {
          if (1 < *param_3) {
            *param_2 = 0;
          }
          local_8 = 0x8007007a;
        }
        else {
          psVar7 = param_2;
          do {
            sVar3 = *psVar11;
            *psVar7 = sVar3;
            psVar11 = psVar11 + 1;
            psVar7 = psVar7 + 1;
          } while (sVar3 != 0);
          if (sVar2 != 0x23) {
            psVar11 = param_2 + -1;
            do {
              psVar7 = psVar11 + 1;
              psVar11 = psVar11 + 1;
            } while (*psVar7 != 0);
            psVar11[0] = 0x23;
            psVar11[1] = 0;
          }
          psVar11 = (short *)*puVar6;
          psVar7 = psVar11;
          do {
            sVar2 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar2 != 0);
          param_2 = param_2 + -1;
          do {
            psVar10 = param_2 + 1;
            param_2 = param_2 + 1;
          } while (*psVar10 != 0);
          psVar10 = psVar11;
          for (uVar8 = (uint)((int)psVar7 - (int)psVar11) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)param_2 = *(undefined4 *)psVar10;
            psVar10 = psVar10 + 2;
            param_2 = param_2 + 2;
// ===== 00ba1dcb FUN_00ba1dcb

undefined4 FUN_00ba1dcb(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00ba1b14(&local_c);
  FUN_00b7adf4(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// ===== 00ba3204 FUN_00ba3204

void FUN_00ba3204(void)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  do {
    iVar1 = *(int *)(iVar3 + 0x10);
    uVar2 = FUN_00ba31c1(*(undefined4 *)(iVar3 + 0x14),iVar1);
    *(undefined1 *)(iVar3 + 0xc) = uVar2;
    iVar3 = iVar1;
  } while (iVar1 != *(int *)(in_ECX + 0x10));
  return;
}



// ===== 00ba76f8 FUN_00ba76f8

undefined4 FUN_00ba76f8(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = FUN_00ba42d8();
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar2 = FUN_00ba42de();
    if (iVar2 == 0) {
      return 1;
    }
    if ((*(int *)(in_ECX + 0x10) != iVar1) && (*(int *)(in_ECX + 0x10) != iVar1 + -1)) {
      return 1;
    }
  }
  return 0;
}



// ===== 00ba84fb FUN_00ba84fb

int FUN_00ba84fb(int *param_1)

{
  int iVar1;
  uint local_8;
  
  if (DAT_01988bd8 != 0) {
    return -0x7fff0001;
  }
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  if ((param_1 != (int *)0x0) || (param_1 = &DAT_01988bf0, DAT_01988bdc != &DAT_01988bf0)) {
    iVar1 = (**(code **)*param_1)(0x42c00000);
    if (iVar1 < 0) goto LAB_00ba853a;
    iVar1 = (**(code **)(*param_1 + 8))(&local_8);
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 4))();
      goto LAB_00ba853a;
    }
    if (DAT_01988bdc != (int *)0x0) {
      (**(code **)(*DAT_01988bdc + 4))();
    }
    DAT_01988bd4 = ~(byte)local_8 & 1;
    DAT_01988bd5 = (byte)(local_8 >> 1) & 1;
    DAT_01988bdc = param_1;
  }
  iVar1 = 0;
LAB_00ba853a:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return iVar1;
}



// ===== 00baf161 FUN_00baf161

bool FUN_00baf161(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_00bb21e8(in_ECX[1],&local_8);
  *in_ECX = uVar1;
  return local_8 != 0;
}



// ===== 00baf393 FUN_00baf393

float10 FUN_00baf393(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb28d1(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00bb01fd FUN_00bb01fd

undefined4 FUN_00bb01fd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
    if (iVar1 != 0) {
      FUN_00bb3ae3(iVar1,param_1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb0698 FUN_00bb0698

undefined4 FUN_00bb0698(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (((param_1 == 0) || (*(int **)(param_1 + 0x1c) == (int *)0x0)) ||
     (**(int **)(param_1 + 0x1c) != 6)) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar1 = FUN_00bb3b4f(1,param_2,param_3);
    if (iVar1 == *(int *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      uVar2 = 1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f);
      if (uVar2 <= param_3) {
        uVar2 = uVar2 - 1;
        param_2 = param_2 + (param_3 - uVar2);
        param_3 = uVar2;
      }
      w_memcpy(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_2,param_3);
      **(undefined4 **)(param_1 + 0x1c) = 7;
      return 0;
    }
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}



// ===== 00bb0709 FUN_00bb0709

undefined4 FUN_00bb0709(undefined4 *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  
  puVar5 = param_1;
  if ((param_1 == (undefined4 *)0x0) || (piVar1 = (int *)param_1[7], piVar1 == (int *)0x0)) {
    uVar8 = 0xfffffffe;
  }
  else {
    if (*piVar1 != 0xd) {
      *piVar1 = 0xd;
      *(undefined4 *)(param_1[7] + 4) = 0;
    }
    if (param_1[1] == 0) {
      uVar8 = 0xfffffffb;
    }
    else {
      pcVar2 = (char *)*param_1;
      iVar3 = param_1[7];
      uVar6 = *(uint *)(iVar3 + 4);
      pcVar7 = pcVar2;
      param_1 = (undefined4 *)param_1[1];
      do {
        if (3 < uVar6) break;
        if (*pcVar7 == (&DAT_00ff3988)[uVar6]) {
          uVar6 = uVar6 + 1;
        }
        else if (*pcVar7 == '\0') {
          uVar6 = 4 - uVar6;
        }
        else {
          uVar6 = 0;
        }
        pcVar7 = pcVar7 + 1;
        param_1 = (undefined4 *)((int)param_1 + -1);
      } while (param_1 != (undefined4 *)0x0);
      puVar5[2] = pcVar7 + (puVar5[2] - (int)pcVar2);
      *puVar5 = pcVar7;
      puVar5[1] = param_1;
      *(uint *)(iVar3 + 4) = uVar6;
      if (uVar6 == 4) {
        uVar8 = puVar5[2];
        uVar4 = puVar5[5];
        FUN_00bb01be(puVar5);
        puVar5[2] = uVar8;
        puVar5[5] = uVar4;
        *(undefined4 *)puVar5[7] = 7;
        return 0;
      }
      uVar8 = 0xfffffffd;
    }
  }
  return uVar8;
}



// ===== 00bb7bdc FUN_00bb7bdc

undefined4 FUN_00bb7bdc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     ((iVar2 = *(int *)(iVar1 + 4), iVar2 != 0x2a && ((iVar2 != 0x71 && (iVar2 != 0x29a)))))) {
    uVar3 = 0xfffffffe;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 8));
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x3c);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x38);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x30);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (iVar2 != 0x71) {
      return 0;
    }
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}



// ===== 00bc1040 FUN_00bc1040

void FUN_00bc1040(void)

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



// ===== 00bc15b0 FUN_00bc15b0

void FUN_00bc15b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00bc0ee0();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00be2050 FUN_00be2050

void FUN_00be2050(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_ESI;
  uint uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = (uint)*(byte *)(in_EAX + 2);
  uVar3 = (uint)(byte)(&DAT_00ff6ba2)[uVar1];
  uVar4 = (uint)(byte)(&DAT_00ff6ba1)[uVar1];
  puVar2 = (undefined4 *)(uVar1 * 0x10 + param_2);
  local_40 = *puVar2;
  local_3c = puVar2[1];
  local_38 = puVar2[2];
  local_34 = puVar2[3];
  local_20 = *(undefined4 *)(uVar4 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar4 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar4 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar4 + 0xc + unaff_ESI);
  local_30 = *(float *)(uVar3 + unaff_ESI);
  local_2c = *(float *)(uVar3 + 4 + unaff_ESI);
  local_28 = *(float *)(uVar3 + 8 + unaff_ESI);
  local_24 = *(float *)(uVar3 + 0xc + unaff_ESI);
  FUN_00bdf540(&local_40,param_1,param_3);
  local_20 = *(undefined4 *)(uVar3 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar3 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar3 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar3 + 0xc + unaff_ESI);
  local_30 = -*(float *)(uVar4 + unaff_ESI);
  local_2c = -*(float *)(uVar4 + 4 + unaff_ESI);
  local_28 = -*(float *)(uVar4 + 8 + unaff_ESI);
  local_24 = -*(float *)(uVar4 + 0xc + unaff_ESI);
  FUN_00bdf540(&local_40,param_1,param_3);
  return;
}



// ===== 00be33f0 FUN_00be33f0

void FUN_00be33f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  undefined4 *puVar1;
  int in_ECX;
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
  
  local_50 = *(undefined4 *)(in_EAX + 0x30);
  local_4c = *(undefined4 *)(in_EAX + 0x34);
  local_48 = *(undefined4 *)(in_EAX + 0x38);
  local_44 = *(undefined4 *)(in_EAX + 0x3c);
  local_40 = *(undefined4 *)(in_ECX + 0x30);
  puVar1 = (undefined4 *)((uint)*(byte *)(param_1 + 2) * 0x10 + in_ECX);
  local_3c = *(undefined4 *)(in_ECX + 0x34);
  local_38 = *(undefined4 *)(in_ECX + 0x38);
  local_34 = *(undefined4 *)(in_ECX + 0x3c);
  local_30 = *puVar1;
  local_2c = puVar1[1];
  local_28 = puVar1[2];
  local_24 = puVar1[3];
  local_20 = *(undefined4 *)(param_1 + 4);
  local_1c = *(undefined4 *)(param_1 + 8);
  FUN_00be0920(&local_50,param_2,param_3);
  return;
}



// ===== 00bf2e80 FUN_00bf2e80

void FUN_00bf2e80(float param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_3 + 0x34);
  fVar3 = *(float *)(param_3 + 0x38);
  fVar12 = *(float *)(param_3 + 0x3c) * param_1;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar5 = *(float *)(param_4 + 0x34);
  fVar6 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * param_1;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[2];
  *(float *)(param_3 + 0x10) = fVar12 * *param_2 + *(float *)(param_3 + 0x10);
  *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) + fVar12 * fVar7;
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fVar12 * fVar8;
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar13 * fVar9;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar13 * fVar10;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar13 * fVar11;
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + param_2[4] * param_1 * fVar1;
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + fVar8 * fVar3 * param_1;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar9 * param_1 * fVar4;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar10 * fVar5 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar11 * fVar6 * param_1;
  *param_5 = param_1 + *param_5;
  return;
}




// ===== 00403400 FUN_00403400

void FUN_00403400(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  cVar1 = (char)param_4;
  if ((char)param_4 == '\0') {
    local_14 = 1.3333334;
  }
  else {
    local_14 = 1.7777778;
  }
  FUN_006720b0(100,100,&param_4,&local_18);
  iVar2 = *unaff_EDI;
  param_4 = param_4 + -100;
  local_18 = local_18 + -100;
  if (iVar2 < 0x259) {
    iVar2 = 600;
  }
  *unaff_EDI = iVar2;
  SystemParametersInfoA(0x30,0,&local_10,0);
  param_4 = (local_8 - local_10) - param_4;
  local_18 = (local_4 - local_c) - local_18;
  iVar2 = (int)((float)param_4 / local_14 + 0.5);
  if (local_18 < iVar2) {
    do {
      param_4 = param_4 + -0x10;
      if (cVar1 == '\0') {
        local_18 = local_18 + -0xc;
      }
      else {
        local_18 = local_18 + -9;
      }
    } while (local_18 < iVar2);
  }
  iVar3 = (int)((float)*unaff_EDI * local_14 + 0.5);
  *param_3 = iVar3;
  if ((param_4 < iVar3) || (iVar2 < *unaff_EDI)) {
    *param_3 = param_4;
    *unaff_EDI = iVar2;
    *param_1 = local_10;
    *param_2 = local_c;
  }
  return;
}



// ===== 004051b0 FUN_004051b0

void FUN_004051b0(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00407c90 FUN_00407c90

undefined4 FUN_00407c90(void)

{
  return 1;
}



// ===== 00408d20 FUN_00408d20

int FUN_00408d20(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_00408c30(&local_1c);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00409340 FUN_00409340

void FUN_00409340(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00419930 FUN_00419930

undefined4 FUN_00419930(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x1fffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  iVar2 = iVar2 + param_1 * 8;
  *(int *)(in_ECX + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// ===== 0041a8d0 FUN_0041a8d0

undefined4 FUN_0041a8d0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x6c,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CBots::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041cfa0 FUN_0041cfa0

void FUN_0041cfa0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041cf30();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"TrainingLoading");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2308,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041dad0 FUN_0041dad0

uint FUN_0041dad0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bf3c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416b500041a9f0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f190 FUN_0041f190

void FUN_0041f190(void)

{
  int in_ECX;
  
  FUN_00410ae0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004255b0 FUN_004255b0

uint FUN_004255b0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0ca4c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40f94000425220);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004259c0 FUN_004259c0

void FUN_004259c0(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_004259c0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(param_1 + 0x14),DAT_011e86d8);
}



// ===== 00425a70 FUN_00425a70

uint FUN_00425a70(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c39c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x42481000425400);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00425cc0 FUN_00425cc0

void FUN_00425cc0(void)

{
  int in_ECX;
  
  FUN_004259c0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00429d50 FUN_00429d50

int FUN_00429d50(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00429a60(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 0042c240 FUN_0042c240

void FUN_0042c240(void)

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



// ===== 0042c2b0 FUN_0042c2b0

void FUN_0042c2b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042e100 FUN_0042e100

void FUN_0042e100(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fbd0 FUN_0042fbd0

void FUN_0042fbd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00433ed0 FUN_00433ed0

void FUN_00433ed0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433cd0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00435130 FUN_00435130

void FUN_00435130(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// ===== 00435380 FUN_00435380

int FUN_00435380(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00435200(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00436ac0 FUN_00436ac0

void FUN_00436ac0(void)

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



// ===== 0044e540 FUN_0044e540

void FUN_0044e540(void)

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



// ===== 0044eb40 FUN_0044eb40

void FUN_0044eb40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044eae0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00450de0 FUN_00450de0

void FUN_00450de0(void)

{
  FUN_00450cf0();
  w_memset();
  return;
}



// ===== 004550a0 FUN_004550a0

void FUN_004550a0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa8) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0xa8) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 0045afc0 FUN_0045afc0

undefined4 FUN_0045afc0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar3 = FUN_0045ab90();
  if ((cVar3 == '\0') || (*(int *)(in_ECX + 0x38) != 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
  }
  *(byte *)(in_ECX + 0x45) = *(byte *)(in_ECX + 0x45) | bVar4;
  if ((*(char *)(in_ECX + 0x44) != '\0') || (*(char *)(in_ECX + 0x45) != '\0')) {
    iVar5 = FUN_00453690(*(undefined4 *)(in_ECX + 4));
    iVar7 = DAT_01942c08;
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    if ((iVar5 < 0) || (*(int *)(in_ECX + 8) <= iVar5)) {
      bVar2 = false;
    }
    else {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + iVar5 * 4);
      local_8 = *puVar1;
      local_4 = puVar1[1];
      bVar2 = true;
    }
    if (*(char *)(in_ECX + 0x44) != '\0') {
      lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01942c08 + 0x18);
      EnterCriticalSection(lpCriticalSection);
      InterlockedIncrement((LONG *)(iVar7 + 0x30));
      std::bad_alloc::ctor_dtor(iVar7 + 0x50);
      InterlockedDecrement((LONG *)(iVar7 + 0x30));
      LeaveCriticalSection(lpCriticalSection);
      if (*(char *)(in_ECX + 0x46) != '\0') {
        FUN_006f3150(0);
      }
      *(undefined1 *)(in_ECX + 0x44) = 0;
      *(undefined1 *)(in_ECX + 0x45) = 1;
      FUN_00453730(*(undefined4 *)(in_ECX + 4));
      FUN_00453850(*(undefined4 *)(in_ECX + 4));
      FUN_00453820(*(undefined4 *)(in_ECX + 4));
      iVar7 = 0;
      if (0 < *(int *)(in_ECX + 8)) {
        do {
          iVar5 = iVar7;
          uVar6 = FUN_00453700(*(undefined4 *)(in_ECX + 4),iVar7);
          FUN_00b80c4e(uVar6,iVar5);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(in_ECX + 8));
      }
    }
    if (*(char *)(in_ECX + 0x45) != '\0') {
      FUN_0045ae00();
      FUN_00456ab0();
      *(undefined1 *)(in_ECX + 0x45) = 0;
    }
    FUN_00456b30();
    if (bVar2) {
      FUN_00456360(local_8,local_4,in_ECX + 0x18);
    }
    FUN_004536d0(*(undefined4 *)(in_ECX + 4));
  }
  return 0;
}



// ===== 0045e690 FUN_0045e690

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0045e690(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  wchar_t *pwVar4;
  size_t sVar5;
  LONG LVar6;
  int iVar7;
  undefined4 uStackY_54;
  int aiStackY_50 [3];
  int *piStackY_44;
  uint local_38;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d0f8;
  local_10 = ExceptionList;
  local_38 = DAT_01106d90 ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_14 = local_38;
  pwVar4 = (wchar_t *)FUN_0045d2e0();
  if (pwVar4 != (wchar_t *)0x0) {
    piStackY_44 = &local_18;
    aiStackY_50[2] = 0x45e6e5;
    FUN_0045dfe0();
    piStackY_44 = (int *)0x45e6f1;
    sVar5 = wcsnlen(pwVar4,0x7fffffff);
    iVar2 = -(sVar5 * 2 + 2);
    *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x14) = pwVar4;
    *(size_t *)((int)aiStackY_50 + iVar2 + 0x10) = sVar5 + 1;
    *(undefined1 **)((int)aiStackY_50 + iVar2 + 0xc) = local_20 + iVar2 + -0x18;
    *(undefined4 *)((int)aiStackY_50 + iVar2 + 8) = 0x45e70d;
    wcscpy_s(*(wchar_t **)((int)aiStackY_50 + iVar2 + 0xc),
             *(rsize_t *)((int)aiStackY_50 + iVar2 + 0x10),
             *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x14));
    *(undefined1 **)((int)aiStackY_50 + iVar2 + 8) = local_20;
    *(undefined **)((int)aiStackY_50 + iVar2 + 4) = &DAT_00f1a630;
    *(undefined1 **)((int)aiStackY_50 + iVar2) = local_20 + iVar2 + -0x18;
    *(undefined4 *)((int)aiStackY_50 + iVar2 + -4) = 0x45e71d;
    pwVar4 = wcstok_s(*(wchar_t **)((int)aiStackY_50 + iVar2),
                      *(wchar_t **)((int)aiStackY_50 + iVar2 + 4),
                      *(wchar_t ***)((int)aiStackY_50 + iVar2 + 8));
    bVar3 = true;
    if (pwVar4 != (wchar_t *)0x0) {
      do {
        if (bVar3) {
          *(undefined2 **)((int)aiStackY_50 + iVar2 + 0x14) = &DAT_00f0d35c;
          *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e745;
          FUN_00467320();
          *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x14) = pwVar4;
          local_8 = 0;
          *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e755;
          FUN_00467320();
          iVar1 = local_1c;
          local_28 = local_1c;
          if (local_1c != 0) {
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = local_1c + -4;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e76b;
            InterlockedIncrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
          }
          iVar7 = local_18;
          local_24 = local_18;
          if (local_18 != 0) {
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = local_18 + -4;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e781;
            InterlockedIncrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
// ===== 0046189e FUN_0046189e

void FUN_0046189e(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  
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
      if (*piVar3 == unaff_EBP) {
        *param_2 = iVar4;
        param_2[1] = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 4);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x28;
  }
  *param_2 = -1;
  param_2[1] = -1;
  return;
}



// ===== 00467f70 FUN_00467f70

undefined4 FUN_00467f70(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g %g",(double)*param_2,
             (double)param_2[1],(double)param_2[2],(double)param_2[3],(double)param_2[4],
             (double)param_2[5],(double)param_2[6],(double)param_2[7],(double)param_2[8],
             (double)param_2[9],(double)param_2[10],(double)param_2[0xb]);
  return 1;
}



// ===== 00468240 FUN_00468240

undefined4 FUN_00468240(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g",(double)*param_2,(double)param_2[3],
             (double)param_2[1],(double)param_2[4],(double)param_2[2],(double)param_2[5]);
  return 1;
}



// ===== 00469110 FUN_00469110

void FUN_00469110(void)

{
  char *pcVar1;
  char cVar2;
  int *in_ECX;
  char *pcVar3;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar1 = strrchr((char *)*in_ECX,0x2e);
  if (pcVar1 != (char *)0x0) {
    pcVar3 = (char *)*in_ECX;
    cVar2 = *pcVar1;
    do {
      pcVar1 = pcVar1 + 1;
      *pcVar3 = cVar2;
      cVar2 = *pcVar1;
      pcVar3 = pcVar3 + 1;
      if (cVar2 == '\0') break;
    } while (cVar2 != '{');
    *pcVar3 = '\0';
  }
  return;
}



// ===== 0046df80 FUN_0046df80

void FUN_0046df80(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int aiStack_c [3];
  
  aiStack_c[0] = *(int *)(in_ECX + 8) + 8;
  aiStack_c[1] = 4;
  aiStack_c[2] = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(aiStack_c,4);
  return;
}



// ===== 00476840 FUN_00476840

void FUN_00476840(void)

{
  FUN_00476430();
  return;
}



// ===== 00479da0 FUN_00479da0

void FUN_00479da0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  LONG LVar5;
  undefined4 uVar6;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  puStack_8 = &LAB_00e2e651;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = 2;
  if (param_1 == 0) goto LAB_00479eaf;
  iVar3 = __RTDynamicCast(param_1,0,&IO::Stream::RTTI_Type_Descriptor,
                          &IO::File::RTTI_Type_Descriptor,0,uVar2);
  if (iVar3 == 0) {
    iVar3 = __RTDynamicCast(iVar1,0,&IO::Stream::RTTI_Type_Descriptor,
                            &IO::Resource::RTTI_Type_Descriptor,0,uVar2);
    if (iVar3 != 0) {
      FUN_00467360(*(undefined4 *)(iVar1 + 0x28));
      puVar4 = &param_1;
      local_4._0_1_ = 4;
      goto LAB_00479e61;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_00469760(&param_1,iVar1 + 0x1c);
    local_4._0_1_ = 3;
LAB_00479e61:
    FUN_00476c90(puVar4);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -4,DAT_011e86d8);
      }
    }
  }
  uVar6 = FUN_00476e00(iVar1);
  *(undefined4 *)(in_ECX + 4) = uVar6;
  std::bad_alloc::ctor_dtor(iVar1,0,0,0,uVar6);
LAB_00479eaf:
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// ===== 0047bce0 FUN_0047bce0

void FUN_0047bce0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  uint uVar6;
  code *pcVar7;
  undefined4 local_14;
  undefined *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e9a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  in_ECX[9] = in_ECX[9] + 1;
  piVar3 = TlsGetValue(DAT_01268e00);
  if (in_ECX[6] == 0) {
    local_10 = &DAT_01277934;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
    local_4 = 0;
    if (*param_2 != 0) {
      local_14 = *(undefined4 *)(*param_2 + 4);
      FUN_00476050(&local_14);
    }
    local_4 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
    InterlockedIncrement((LONG *)&DAT_01268e04);
    uVar6 = in_ECX[0xc] & 0x60000;
    if (uVar6 != 0) {
      if (uVar6 != 0x20000) {
        iVar4 = FUN_004811c0(&DAT_00f1b908,uVar6,(int)in_ECX + 0x36);
        if (iVar4 == 0) {
          ExceptionList = local_c;
          return;
        }
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      if (*in_ECX == 0) {
        ExceptionList = local_c;
        return;
      }
      iVar4 = *(int *)(*param_2 + 0x18);
      if (*(int *)(*in_ECX + 0x10) < iVar4) {
        iVar1 = *in_ECX;
        piVar3 = (int *)(iVar1 + 4);
        *piVar3 = *piVar3 + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
        FUN_00498210(iVar1,iVar4);
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
        FUN_0047ae40(1);
        ExceptionList = local_c;
        return;
      }
      ExceptionList = local_c;
      return;
    }
    in_ECX[0xc] = in_ECX[0xc] | 0x20000;
    puVar5 = (undefined4 *)
             std::bad_alloc::ctor_dtor(in_ECX[8],in_ECX[7],*(undefined4 *)(*param_2 + 0x18),piVar3);
    *in_ECX = (int)puVar5;
    puVar5[1] = puVar5[1] + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    std::bad_alloc::ctor_dtor(puVar5);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar4 = puVar5[1];
    puVar5[1] = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      ExceptionList = local_c;
      return;
// ===== 00484f50 FUN_00484f50

void FUN_00484f50(void)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_24;
  undefined1 local_20 [32];
  
  uVar2 = *(uint *)(in_ECX + 0xc0);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x20)) {
    local_24 = 0;
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0xc4) + local_24);
      uVar4 = uVar2;
      if (0x4ffff < uVar2) {
        uVar4 = 0x50000;
      }
      if ((*puVar1 & 0xc000) == 0xc000) {
        FUN_00487660(*puVar1 & 0xffff0000,uVar4,local_20);
      }
      local_24 = local_24 + 0x28;
      iVar3 = iVar3 + 1;
      uVar2 = uVar2 - uVar4;
    } while (iVar3 < *(int *)(in_ECX + 0x20));
  }
  return;
}



// ===== 00488b40 FUN_00488b40

undefined4 FUN_00488b40(undefined4 *param_1,float param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x21,L"%g",(double)param_2);
  return 1;
}



// ===== 00491c40 FUN_00491c40

void FUN_00491c40(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
  return;
}



// ===== 004a6df0 FUN_004a6df0

void FUN_004a6df0(undefined4 param_1,undefined4 param_2,double param_3)

{
  FUN_00408bb0(param_1,param_2,(float)param_3);
  return;
}



// ===== 004b5d10 FUN_004b5d10

void FUN_004b5d10(wchar_t *param_1)

{
  size_t sVar1;
  
  sVar1 = wcsnlen(param_1,0x200);
  FUN_004b5ca0(param_1,sVar1 * 2);
  return;
}



// ===== 004b71d0 FUN_004b71d0

void FUN_004b71d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004bf3c0 FUN_004bf3c0

void FUN_004bf3c0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e32a63;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  if (*(int *)(in_ECX + 0x14) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x1c))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  }
  local_4 = local_4 & 0xffffff00;
  thunk_FUN_00402cf0();
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// ===== 004cb150 FUN_004cb150

void FUN_004cb150(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004cc5d0 FUN_004cc5d0

void FUN_004cc5d0(void)

{
  FUN_004cc190();
  return;
}



// ===== 004cfcc0 FUN_004cfcc0

void FUN_004cfcc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_00505630();
    return;
  }
  return;
}



// ===== 004d6a60 FUN_004d6a60

void FUN_004d6a60(void)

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



// ===== 004dd620 FUN_004dd620

void FUN_004dd620(void)

{
  int in_ECX;
  
  FUN_004dd420();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004de170 FUN_004de170

void FUN_004de170(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_004dc470(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004de1b6:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004de1bb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004de1b6;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004de1bb:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 004e1ef0 FUN_004e1ef0

void FUN_004e1ef0(void)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) == '\0') {
    return;
  }
  piVar1 = (int *)Adept::WSoundInstance::ctor_dtor(4);
  uVar2 = FUN_004dfd00();
  if (uVar2 != 0xffffffff) {
    FUN_004dbc00(uVar2);
    uVar3 = AK::SoundEngine::PostEvent
                      (L"pause_all",uVar2,1,FUN_004e2820,piVar1,(AkCustomParamType *)0x0);
    if (uVar3 != 0) {
      FUN_004e5240(0,uVar2);
      return;
    }
    FUN_004e0eb0(uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x004e1f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



// ===== 004e2a20 FUN_004e2a20

void FUN_004e2a20(void)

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
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// ===== 004e9f30 FUN_004e9f30

undefined4 FUN_004e9f30(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar3 == 0) || (iVar1 = piVar3[1], iVar1 == *(int *)(*piVar3 + 4))) {
    uVar4 = FUN_004e8e30(piVar2);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x10) == 1);
}



// ===== 004eeca0 FUN_004eeca0

int FUN_004eeca0(char *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    iVar2 = 0;
    do {
      iVar1 = _stricmp(param_1,*(char **)(*(int *)(in_ECX + 0x28) + 4 + iVar2));
      if (iVar1 == 0) {
        return *(int *)(in_ECX + 0x28) + iVar3 * 0xc;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(in_ECX + 0x24));
  }
  return 0;
}



// ===== 004f1850 FUN_004f1850

void FUN_004f1850(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 auStackY_94 [128];
  
  piVar1 = param_1;
  FUN_0052af70(param_1,param_2);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  (**(code **)(*piVar1 + 0x1c))(&param_1,1);
  (**(code **)(*piVar1 + 0x1c))(auStackY_94 + 0x90,4);
  return;
}



// ===== 004f3120 FUN_004f3120

void FUN_004f3120(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004f5010 FUN_004f5010

void FUN_004f5010(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 005000b0 FUN_005000b0

void FUN_005000b0(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
  *(undefined2 *)((int)in_ECX + 0x72) = *(undefined2 *)((int)param_1 + 0x72);
  return;
}



// ===== 00506680 FUN_00506680

void FUN_00506680(void)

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



// ===== 0050d340 FUN_0050d340

uint FUN_0050d340(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  uint *local_4;
  
  iVar5 = param_2;
  uVar1 = (uint)param_1;
  local_4 = (uint *)0xffffffff;
  puStack_8 = &LAB_00e35870;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  uVar3 = (int)param_1 >> 10 & 3;
  if (uVar3 == 1) {
    ExceptionList = &local_c;
    param_1 = (uint *)FUN_0052f030(param_1);
    if (param_1 != (uint *)0x0) {
      ExceptionList = local_c;
      return ((*param_1 >> 0x1b) << 0xc | uVar1) << 0xf | (ushort)*param_1 & 0x7fff;
    }
    local_4 = param_1;
    FUN_00488ab0(&param_1,uVar1,uVar2);
    FUN_0048f100(*(undefined4 *)(iVar5 + 8),L"Cannot find source \'%s\' in this entity",param_1);
    if (param_1 == (uint *)0x0) {
      ExceptionList = local_c;
      return uVar1;
    }
    iVar5 = InterlockedDecrement((LONG *)(param_1 + -1));
  }
  else {
    puVar4 = (uint *)(uVar3 - 3);
    if (puVar4 != (uint *)0x0) {
      return (uint)param_1;
    }
    local_4 = (uint *)0x1;
    ExceptionList = &local_c;
    param_1 = puVar4;
    FUN_00488ab0(&param_1,uVar1,uVar2);
    FUN_0048f100(*(undefined4 *)(param_2 + 8),L"Cannot find source \'%s\' in this element",param_1);
    if (param_1 == (uint *)0x0) {
      ExceptionList = local_c;
      return uVar1;
    }
    iVar5 = InterlockedDecrement((LONG *)(param_1 + -1));
  }
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -1,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 00519860 FUN_00519860

void FUN_00519860(short param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    if (param_1 == -1) {
      *(undefined1 *)(in_ECX + 0x16a) = 0xff;
      return;
    }
    *(undefined1 *)(in_ECX + 0x16a) = 0;
    *(short *)(in_ECX + 0x168) = param_1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == -1) {
    *(byte *)(in_ECX + 0x16a) = *(byte *)(in_ECX + 0x16a) | bVar1;
    return;
  }
  *(short *)(in_ECX + 0x168) = param_1;
  *(byte *)(in_ECX + 0x16a) = *(byte *)(in_ECX + 0x16a) & ~bVar1;
  return;
}



// ===== 0051baa0 FUN_0051baa0

void FUN_0051baa0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00526fc0 FUN_00526fc0

void FUN_00526fc0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00531b00 FUN_00531b00

void FUN_00531b00(int *param_1)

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



// ===== 00532330 FUN_00532330

void FUN_00532330(void)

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



// ===== 00532730 FUN_00532730

void FUN_00532730(int param_1)

{
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_00532730(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00533440 FUN_00533440

void FUN_00533440(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00532730(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x25) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x25);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x25);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x25);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x25);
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



// ===== 005337e0 FUN_005337e0

void FUN_005337e0(void)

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



// ===== 005364f0 FUN_005364f0

void FUN_005364f0(void)

{
  return;
}



// ===== 00546600 FUN_00546600

void FUN_00546600(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined1 auStackY_b0 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38658;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    do {
      piVar1 = (int *)(&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (piVar1 != (int *)0x0))
         && (cVar4 = FUN_00488ca0(DAT_01279a70), cVar4 != '\0')) {
        (**(code **)(*piVar1 + 0x44))(uVar5);
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar1 = (int *)local_18[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x21);
          local_18 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x21);
            local_18 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          piVar1 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar1 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x21);
            piVar3 = (int *)local_18[1];
            piVar1 = local_18;
          }
        }
      }
    } while (local_18 != *(int **)(iVar2 + 4));
  }
  InterlockedDecrement((LONG *)(iVar2 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 0055e6b0 FUN_0055e6b0

undefined4 FUN_0055e6b0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  
  local_c = 0;
  if (0 < *(int *)(in_ECX + 0x44)) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x40) + iVar4);
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x40) + 4 + iVar4) & 0xffff;
      uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != puVar1[1]) {
        uVar3 = 0;
      }
      if (param_1 == 0) {
        FUN_00546280(uVar3,*puVar1);
      }
      else {
        FUN_0055cbf0(uVar3,*puVar1);
      }
      local_c = local_c + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_c < *(int *)(in_ECX + 0x44));
  }
  return 1;
}



// ===== 0056ba30 FUN_0056ba30

void FUN_0056ba30(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *in_ECX;
  float *pfVar12;
  float10 fVar13;
  float *local_80;
  float local_7c;
  undefined4 local_50 [19];
  
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 0xc);
  local_80 = (float *)(param_1 + 0x3c);
  in_ECX[1] = fVar5 * *(float *)(param_1 + 4) + *(float *)(param_2 + 4) * param_3;
  in_ECX[2] = fVar1 * fVar5 + fVar2 * param_3;
  in_ECX[3] = fVar3 * fVar5 + fVar4 * param_3;
  pfVar12 = (float *)(in_ECX + 6);
  pfVar9 = (float *)(param_2 + 0x14);
  local_7c = 4.2039e-45;
  do {
    fVar5 = 1.0 - param_3;
    fVar1 = local_80[-0xb];
    fVar2 = pfVar9[-1];
    fVar3 = *(float *)((param_1 - (int)in_ECX) + (int)pfVar12);
    fVar4 = pfVar9[1];
    *(float *)(((int)in_ECX - param_2) + (int)pfVar9) =
         *(float *)((param_1 - param_2) + (int)pfVar9) * fVar5 + param_3 * *pfVar9;
    pfVar12[-2] = fVar1 * fVar5 + fVar2 * param_3;
    *pfVar12 = fVar3 * fVar5 + fVar4 * param_3;
    fVar5 = 1.0 - param_3;
    fVar1 = local_80[-1];
    fVar2 = pfVar9[9];
    fVar3 = pfVar9[10];
    fVar4 = *local_80;
    pfVar12[7] = local_80[-2] * fVar5 + pfVar9[8] * param_3;
    pfVar12[8] = fVar1 * fVar5 + fVar2 * param_3;
    pfVar12[9] = fVar3 * param_3 + fVar4 * fVar5;
    fVar5 = 1.0 - param_3;
    fVar1 = local_80[8];
    fVar2 = pfVar9[0x12];
    fVar3 = local_80[9];
    fVar4 = pfVar9[0x13];
    pfVar12[0x10] = local_80[7] * fVar5 + pfVar9[0x11] * param_3;
    pfVar12[0x11] = fVar1 * fVar5 + fVar2 * param_3;
    pfVar12[0x12] = fVar3 * fVar5 + fVar4 * param_3;
    local_80 = local_80 + 3;
    pfVar9 = pfVar9 + 3;
    pfVar12 = pfVar12 + 3;
    local_7c = (float)((int)local_7c + -1);
  } while (local_7c != 0.0);
  fVar8 = 1.0 - param_3;
  fVar1 = *(float *)(param_1 + 0x80);
  fVar2 = *(float *)(param_2 + 0x80);
  in_ECX[0x1f] = *(float *)(param_2 + 0x7c) * param_3 + *(float *)(param_1 + 0x7c) * fVar8;
  in_ECX[0x20] = fVar1 * fVar8 + fVar2 * param_3;
  fVar1 = *(float *)(param_1 + 0x88);
  fVar2 = *(float *)(param_2 + 0x88);
  in_ECX[0x21] = fVar8 * *(float *)(param_1 + 0x84) + *(float *)(param_2 + 0x84) * param_3;
  in_ECX[0x22] = fVar1 * fVar8 + fVar2 * param_3;
  in_ECX[0x27] = *(float *)(param_2 + 0x9c) * param_3 + *(float *)(param_1 + 0x9c) * fVar8;
  fVar1 = *(float *)(param_1 + 0x90);
  fVar2 = *(float *)(param_2 + 0x90);
  in_ECX[0x23] = *(float *)(param_2 + 0x8c) * param_3 + *(float *)(param_1 + 0x8c) * fVar8;
  in_ECX[0x24] = fVar1 * fVar8 + fVar2 * param_3;
  fVar1 = *(float *)(param_2 + 0x98);
// ===== 00576220 FUN_00576220

void FUN_00576220(void)

{
  if (DAT_01279bac != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bac)(1);
  }
  DAT_01279bac = (undefined4 *)0x0;
  return;
}



// ===== 005763d0 FUN_005763d0

undefined4 FUN_005763d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = *(undefined4 *)(*param_1 + 8);
  iVar3 = *(int *)(*param_1 + 0x10);
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0xfc)) {
    do {
      iVar4 = *(int *)(iVar3 + 0xf8);
      iVar1 = iVar6 * 8;
      uVar5 = std::bad_alloc::ctor_dtor
                        (*(undefined2 *)(iVar3 + 0xec),*(undefined1 *)(iVar4 + 6 + iVar6 * 8));
      FUN_00538a50(uVar2,8,1);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar4 + iVar1) = uVar5;
    } while (iVar6 < *(int *)(iVar3 + 0xfc));
  }
  FUN_00489100();
  return 0;
}



// ===== 0057f660 FUN_0057f660

void FUN_0057f660(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 0057f6a0 FUN_0057f6a0

void FUN_0057f6a0(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 005802e0 FUN_005802e0

void FUN_005802e0(void)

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



// ===== 00582080 FUN_00582080

void FUN_00582080(DWORD param_1)

{
  int in_ECX;
  
  TlsGetValue(DAT_01268dec);
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),param_1);
  return;
}



// ===== 00582f30 FUN_00582f30

void FUN_00582f30(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005d57c0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00585f00 FUN_00585f00

int FUN_00585f00(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00466dc0();
  if (cVar1 != '\0') {
    return 0;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"!players",8);
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"players",7);
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"!ai",3);
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"ai",2);
  return (-(uint)(iVar2 != 0) & 0xfffffffc) + 4;
}



// ===== 00586bb0 FUN_00586bb0

void FUN_00586bb0(void)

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



// ===== 00589a10 FUN_00589a10

void FUN_00589a10(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_00589470(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    FUN_005897f0(uVar2,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 0058cdf0 FUN_0058cdf0

uint FUN_0058cdf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar3 = 0;
  iVar1 = (param_2 + 0xd) * 0x10 + in_ECX;
  while( true ) {
    iVar2 = *(int *)(iVar1 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 8) - iVar2 >> 2) <= uVar3)) {
      if (iVar2 == 0) {
        return 0;
      }
      return *(int *)(iVar1 + 8) - iVar2 >> 2;
    }
    iVar2 = *(int *)(param_2 * 0x10 + 0xd4 + in_ECX);
    uVar5 = *(uint *)(iVar2 + uVar3 * 4) & 0xffff;
    iVar4 = (&DAT_011e8cf0)[uVar5 * 2];
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar2 + uVar3 * 4)) {
      iVar4 = 0;
    }
    if (param_1 == iVar4) break;
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}



// ===== 0059a7c0 FUN_0059a7c0

void FUN_0059a7c0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 0059a890 FUN_0059a890

int FUN_0059a890(int param_1,int param_2,undefined4 param_3)

{
  FUN_0059a570(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 005a08b0 FUN_005a08b0

void FUN_005a08b0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_005a0906:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005a090b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_005a0906;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_005a090b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    FUN_0059d980();
  }
  puVar7 = param_2;
  cVar2 = FUN_00438410(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// ===== 005a2560 FUN_005a2560

void FUN_005a2560(void)

{
  code *pcVar1;
  char cVar2;
  int *in_ECX;
  
  if ((*(char *)((int)in_ECX + 0x179) == '\0') && (in_ECX[0x76] != 0)) {
    cVar2 = FUN_005a2460(in_ECX + 0x5f,in_ECX[0x76]);
    if (cVar2 != '\0') {
      pcVar1 = *(code **)(*in_ECX + 0x1a8);
      *(undefined1 *)((int)in_ECX + 0x179) = 1;
      (*pcVar1)((char)in_ECX[0x5e]);
    }
  }
  return;
}



// ===== 005a3ec0 FUN_005a3ec0

undefined4 FUN_005a3ec0(float *param_1)

{
  float *in_ECX;
  
  if (((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) {
    return 0;
  }
  return 1;
}



// ===== 005add00 FUN_005add00

void FUN_005add00(void)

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



// ===== 005afb10 FUN_005afb10

void FUN_005afb10(void)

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



// ===== 005b1610 FUN_005b1610

void FUN_005b1610(int param_1,uint param_2,undefined8 *param_3)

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
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3d1e0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = *(undefined4 *)(param_3 + 1);
  local_18 = *(undefined4 *)((int)param_3 + 0xc);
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
      uVar3 = FUN_005b0d00(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
// ===== 005b1990 FUN_005b1990

/* WARNING: Removing unreachable block (ram,0x005b1b20) */
/* WARNING: Removing unreachable block (ram,0x005b1b24) */

undefined4 FUN_005b1990(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  float10 fVar9;
  undefined1 local_11;
  
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar5 = (&DAT_011e8cf0)[uVar6 * 2];
  local_11 = 0;
  bVar2 = false;
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar5 = 0;
  }
  FUN_00588470(uVar5);
  iVar8 = *(int *)(in_ECX + 0xa4);
  *(undefined1 *)(in_ECX + 0x69) = 1;
  uVar7 = 0;
  if (iVar8 != *(int *)(in_ECX + 0xa8)) {
    do {
      uVar6 = *(uint *)(iVar8 + 0xc) & 0xffff;
      piVar1 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
      if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar8 + 0xc)) && (piVar1 != (int *)0x0)) {
        cVar3 = FUN_0059fd60(iVar8,0);
        if ((*(char *)(in_ECX + 0x6d) != '\0') &&
           (((cVar3 != '\0' && (cVar4 = FUN_00488ca0(DAT_01279f44), cVar4 != '\0')) &&
            (fVar9 = (float10)(**(code **)(*piVar1 + 0x120))(), (float10)3.0 < fVar9)))) {
          cVar3 = '\0';
        }
        if ((bool)cVar3 == (*(char *)(in_ECX + 0x6c) == '\0')) {
          FUN_005b6420(piVar1);
          if ((*(char *)(in_ECX + 0x69) != '\0') && (!bVar2)) {
            local_11 = 1;
            goto LAB_005b1af2;
          }
        }
        else if ((*(char *)(in_ECX + 0x69) == '\0') && (!bVar2)) {
          local_11 = 0;
LAB_005b1af2:
          bVar2 = true;
        }
      }
      iVar8 = iVar8 + 0x10;
    } while (iVar8 != *(int *)(in_ECX + 0xa8));
    uVar7 = local_11;
  }
  iVar8 = *(int *)(in_ECX + 0xa4);
  if (iVar8 != *(int *)(in_ECX + 0xa8)) {
    *(int *)(in_ECX + 0xa8) = iVar8;
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),uVar7);
}



// ===== 005be950 FUN_005be950

int FUN_005be950(int param_1)

{
  int in_ECX;
  
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 3)) {
    return in_ECX + 0x9c;
  }
  return in_ECX + 0x40;
}



// ===== 005beae0 FUN_005beae0

void FUN_005beae0(byte param_1)

{
  undefined4 in_ECX;
  
  gaia::Threat::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005c6420 FUN_005c6420

void FUN_005c6420(void)

{
  if (DAT_01279db4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279db4)(1);
  }
  DAT_01279db4 = (undefined4 *)0x0;
  return;
}



// ===== 005cdf70 FUN_005cdf70

void FUN_005cdf70(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x80) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x80) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x7c) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x7c) + -4,DAT_011e86d8);
    }
  }
  Adept::OrderForm::ctor_dtor();
  return;
}



// ===== 005d1d50 FUN_005d1d50

void FUN_005d1d50(void)

{
  int in_ECX;
  
  FUN_005e6e40();
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// ===== 005e95c0 FUN_005e95c0

void FUN_005e95c0(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [32];
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar2) {
    local_54 = local_54 & 0xffffff00;
    uVar3 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 4),param_1,param_1,local_54);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3, 1 < uVar4)) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    local_50 = DAT_01279cdc;
    local_4c = DAT_01279ce0;
    uVar5 = 0;
    local_48 = DAT_01279ce4;
    if (uVar4 != 0) {
      do {
        FUN_005e6e40();
        FUN_005e8cd0(*(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 8),local_44);
        FUN_005da4a0(local_3c,local_38,local_34,local_44);
        FUN_005e6e40();
        local_4 = local_4 & 0xfffffff0;
        puVar1 = (uint *)(*(int *)(param_1 + 4) + 4 + uVar5 * 8);
        FUN_005e6eb0(local_44);
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 1;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 2;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 4;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 8;
        FUN_005d5d70(local_24);
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((local_50 != DAT_01279cdc) || (local_4c != DAT_01279ce0)) || (local_48 != DAT_01279ce4)
           ) {
          *(float *)(in_ECX + 0x10) =
               SQRT((local_30 - local_50) * (local_30 - local_50) +
                    (local_2c - local_4c) * (local_2c - local_4c) +
                    (local_28 - local_48) * (local_28 - local_48)) + *(float *)(in_ECX + 0x10);
        }
        uVar5 = uVar5 + 1;
        local_50 = local_30;
        local_4c = local_2c;
        local_48 = local_28;
      } while (uVar5 < uVar4);
    }
  }
  return;
}

// ===== 005eb7a0 FUN_005eb7a0

float10 FUN_005eb7a0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_40;
  int local_3c;
  int local_38;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x11c + param_3 * 4),&local_40);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
  if (((local_40 == 1) || (local_40 == 4)) || (local_40 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_3c * 0x40) + local_38 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  FUN_005e6e40();
  FUN_005e8da0(*(undefined4 *)(in_ECX + 4),local_20);
  if (((local_40 == 1) || (local_40 == 4)) || (local_40 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return (float10)(((SQRT((local_8 - local_28) * (local_8 - local_28) +
                          (local_c - local_2c) * (local_c - local_2c) +
                          (local_4 - local_24) * (local_4 - local_24)) /
                    *(float *)(iVar2 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0))) / 3.0) *
                  (float)(3 - iVar1) * 10.0);
}



// ===== 005ec690 FUN_005ec690

void FUN_005ec690(uint param_1)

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
  puStack_c = &LAB_00e3f5b0;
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
    FUN_005eadd0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 006005d0 FUN_006005d0

void FUN_006005d0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort *in_ECX;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_2de [2];
  ushort *local_2dc;
  undefined1 local_2d4 [4];
  undefined1 local_2d0 [8];
  int local_2c8;
  undefined4 local_2c0;
  undefined1 local_2b0 [8];
  int local_2a8;
  int local_2a4;
  int local_2a0;
  undefined1 local_290 [16];
  undefined4 local_280;
  undefined1 local_270 [96];
  char local_210;
  int *local_194;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fb56;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2de + -0x12);
  ExceptionList = &local_c;
  iVar6 = *param_1;
  iVar1 = param_1[1];
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar6 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  iVar7 = 0;
  local_2dc = in_ECX + 4;
  do {
    FUN_005e6e40(uVar4);
    FUN_005da4a0(param_1[2],param_1[3],iVar7,local_290);
    uVar3 = *local_2dc & 0xfff;
    if ((uVar3 != 0) && (uVar3 != 0xff2)) {
      if ((((uint)*in_ECX & 1 << ((byte)iVar7 & 0x1f)) == 0) || (uVar3 == 0xfff)) {
        FUN_005d8ce0(iVar7,0xfff);
      }
      else {
        FUN_006015e0();
        local_4 = 0;
        FUN_004e8df0(0xfe);
        FUN_00601680(local_290,param_2,&DAT_010f4004,&DAT_01279e9c,local_2d4,0,1,1,0,0x461c3c00);
        gaia::AIMap_FlyPath::ctor_dtor();
        local_4 = CONCAT31(local_4._1_3_,1);
        if (local_210 == '\0') {
          FUN_005d95e0(local_280);
        }
        else {
          iVar5 = FUN_006067c0(local_270,1,0xff2);
          if (iVar5 < 1) {
            FUN_005d95e0(iVar7);
            FUN_005d8ce0(iVar7,0xffb);
            piVar8 = (int *)*local_194;
            if (piVar8 != local_194) {
              do {
                uVar2 = *(undefined4 *)piVar8[2];
                FUN_005e6e40();
                FUN_005e8cd0(uVar2,local_2d0);
                if (local_2c8 == param_1[2]) {
                  FUN_005d95e0(local_2c0);
                  FUN_005d8ce0(local_2c0,0xffb);
// ===== 00602b10 FUN_00602b10

void FUN_00602b10(int *param_1,int *param_2)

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



// ===== 006080b0 FUN_006080b0

int FUN_006080b0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 local_38;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40030;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar2) {
    local_38 = local_38 & 0xffffff00;
    uVar4 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 0xe4),param_2,param_2,local_38,
                         DAT_01106d90 ^ (uint)(auStack_2c + -0x1c));
    *(undefined4 *)(in_ECX + 0xe8) = uVar4;
  }
  piVar1 = (int *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  FUN_00601950(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  FUN_00607690();
  if ((*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0') &&
     (cVar3 = FUN_005946f0(param_1,param_1 + 0x20,param_1 + 0x78), cVar3 != '\0')) {
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_2 = FUN_005e8cb0(piVar1);
    FUN_005ec640(&param_2);
    param_2 = FUN_005e8cb0(in_ECX + 0x114);
    FUN_005ec640(&param_2);
    FUN_005e9320(auStack_2c);
    if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_28,DAT_011e86d8);
    }
    iVar5 = 1;
  }
  else {
    uVar4 = FUN_005e8cb0(piVar1);
    iVar2 = in_ECX + 0x114;
    param_3 = FUN_005e8cb0(iVar2);
    iVar5 = *piVar1;
    if ((iVar5 == 1) || ((iVar5 == 4 || (iVar5 == 3)))) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    param_2 = *(int *)(in_ECX + 0xf8) * 0x40 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
    iVar5 = FUN_00604530(uVar4,param_3,*(undefined4 *)(param_1 + 0x68));
    if (((iVar5 == -1) && (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0')) &&
       ((*(byte *)(in_ECX + 0x168) & 1) != 0)) {
      param_3 = *(undefined4 *)(param_1 + 0x6c);
      cVar3 = FUN_005e57d0(piVar1,iVar2,param_3,0);
      if (cVar3 == '\0') {
        param_3 = *(undefined4 *)(param_1 + 0x6c);
        iVar5 = *piVar1;
// ===== 0060c490 FUN_0060c490

void FUN_0060c490(int param_1)

{
  int in_ECX;
  
  FUN_00611d40(*(undefined4 *)(param_1 * 0x80 + 0x60 + *(int *)(in_ECX + 0x10)));
  return;
}



// ===== 00619d70 FUN_00619d70

int FUN_00619d70(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_00618850(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_006199e0(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 006337a0 FUN_006337a0

void FUN_006337a0(int param_1,char *param_2,char param_3)

{
  char local_104 [255];
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_104;
  if (DAT_0153b588 != (undefined4 *)0x0) {
    _vsnprintf_s(local_104,0x100,0x100,param_2,&param_3);
    local_5 = 0;
    (**(code **)*DAT_0153b588)(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) + 0x108,local_104)
    ;
  }
  __security_check_cookie(local_4 ^ (uint)local_104);
  return;
}



// ===== 00635a90 FUN_00635a90

void FUN_00635a90(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00636250 FUN_00636250

void FUN_00636250(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41dfc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = w_Ordinal_1083(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  local_14 = (int *)**(undefined4 **)(in_ECX + 4);
  if (iVar1 == 0) {
    puVar6 = DAT_0153b770;
    if (DAT_0153b770 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b770 == (undefined *)0x0) {
        if ((DAT_0153b76c & 1) == 0) {
          DAT_0153b76c = DAT_0153b76c | 1;
          local_4 = iVar1;
          FUN_00633920(1,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b770 = &DAT_0153b760;
      }
      puVar6 = DAT_0153b770;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    piVar5 = local_14;
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      pcVar4 = "local";
      if (3 < (uint)local_14[1]) {
        pcVar4 = "remote";
      }
      pcVar2 = "added";
      if (*local_14 != 0) {
        pcVar2 = "removed";
      }
      FUN_006337a0(puVar6,"Successfully %s %s player",pcVar2,pcVar4);
    }
    if ((*(int *)(in_ECX + 0x50) != 0) && (piVar5 != (int *)0x0)) {
      if (*piVar5 == 0) {
        **(int **)(in_ECX + 0x50) = **(int **)(in_ECX + 0x50) + 1;
      }
      else if (*piVar5 == 1) {
        **(int **)(in_ECX + 0x50) = **(int **)(in_ECX + 0x50) + -1;
      }
    }
  }
  else {
    puVar6 = DAT_0153b75c;
    if (DAT_0153b75c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b75c == (undefined *)0x0) {
        if ((DAT_0153b76c & 2) == 0) {
          DAT_0153b76c = DAT_0153b76c | 2;
          local_4 = 1;
          FUN_00633920(1,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b75c = &DAT_0153b750;
      }
      puVar6 = DAT_0153b75c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
// ===== 0063b6a0 FUN_0063b6a0

void FUN_0063b6a0(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined *puVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4230c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = *param_1;
    pvVar3 = (void *)FUN_00668ec0();
    Ordinal_5293(uVar1,in_ECX[1],4,in_ECX + 2);
    ExceptionList = pvVar3;
    return;
  }
  cVar2 = FUN_00668f70(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (cVar2 != '\0') {
    iVar4 = w_Ordinal_1083();
    FUN_00668ee0();
    if (iVar4 == 0) {
      puVar5 = DAT_0153ce04;
      if (DAT_0153ce04 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce04 == (undefined *)0x0) {
          if ((DAT_0153ce14 & 2) == 0) {
            DAT_0153ce14 = DAT_0153ce14 | 2;
            local_4 = 1;
            FUN_00633920(1,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce04 = &DAT_0153cdf8;
        }
        puVar5 = DAT_0153ce04;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"user %d live property %d set to %u",*param_1,*in_ECX,in_ECX[2]);
      }
    }
    else {
      puVar5 = DAT_0153ce18;
      if (DAT_0153ce18 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce18 == (undefined *)0x0) {
          if ((DAT_0153ce14 & 1) == 0) {
            DAT_0153ce14 = DAT_0153ce14 | 1;
            local_4 = 0;
            FUN_00633920(2,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce18 = &DAT_0153ce08;
        }
        puVar5 = DAT_0153ce18;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"error setting user property %d, error %d",*in_ECX,iVar4);
      }
    }
    in_ECX[3] = in_ECX[2];
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  ExceptionList = local_c;
  return;
}

// ===== 0063ea40 FUN_0063ea40

uint FUN_0063ea40(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) == iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) == *(int *)(param_1 + 0x44));
}



// ===== 00641000 FUN_00641000

void FUN_00641000(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  w_timeGetTime(&local_8);
  *(undefined4 *)(in_ECX + 0x70) = local_8;
  *(undefined4 *)(in_ECX + 0x74) = local_4;
  *(undefined4 *)(in_ECX + 0x68) = *param_1;
  return;
}



// ===== 00641070 FUN_00641070

void FUN_00641070(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  void *unaff_ESI;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42694;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (in_ECX == (int *)0xfffff298) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = in_ECX + 0x36c;
  }
  if ((*(int *)(param_1 + 0xc0) != *piVar2) || (*(int *)(param_1 + 0xc4) != piVar2[1])) {
    puVar3 = DAT_0153cfe8;
    if (DAT_0153cfe8 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153cfe8 == (undefined *)0x0) {
        if ((DAT_0153d038 & 0x20) == 0) {
          DAT_0153d038 = DAT_0153d038 | 0x20;
          local_4 = 5;
          FUN_00633920(3,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cfe8 = &DAT_0153cfdc;
      }
      puVar3 = DAT_0153cfe8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: ignoring leave response, connection identifier does not match";
LAB_00641445:
    FUN_006337a0(puVar3,pcVar4,iVar5);
    ExceptionList = local_c;
    return;
  }
  if ((char)in_ECX[0x381] == '\0') {
    puVar3 = DAT_0153cff8;
    if (DAT_0153cff8 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153cff8 == (undefined *)0x0) {
        if ((DAT_0153d038 & 0x10) == 0) {
          DAT_0153d038 = DAT_0153d038 | 0x10;
          local_4 = 4;
          FUN_00633920(3,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cff8 = &DAT_0153cfec;
      }
      puVar3 = DAT_0153cff8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: ignoring leave response, we are not trying to leave";
    goto LAB_00641445;
// ===== 00659560 FUN_00659560

void FUN_00659560(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153dce8;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44a4e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153dce8 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xb16) = 0;
  *(undefined1 *)(in_ECX + 0xb14) = 0;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153dce8 == (undefined *)0x0) {
      if ((DAT_0153dce4 & 1) == 0) {
        DAT_0153dce4 = DAT_0153dce4 | 1;
        local_4 = 0;
        FUN_00633920(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153dce8 = &DAT_0153dcd8;
    }
    puVar2 = DAT_0153dce8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"received stop replication response from %s",
                 *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xb08) + 0x8080) + 0x1a0));
  }
  ExceptionList = local_c;
  return;
}



// ===== 0065a6a0 FUN_0065a6a0

void FUN_0065a6a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  iVar3 = 0;
  while ((iVar1 != in_ECX + 0x194 && (iVar3 == 0))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x48);
    }
    iVar3 = 0;
    if ((*(int *)(iVar2 + 0x90) == *piVar4) && (*(int *)(iVar2 + 0x94) == piVar4[1])) {
      iVar3 = iVar2;
    }
  }
  return;
}



// ===== 0065bc70 FUN_0065bc70

bool FUN_0065bc70(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)FUN_0065a260(&param_1,param_1);
  return *piVar1 != in_ECX + 0x68;
}



// ===== 0065d4c0 FUN_0065d4c0

void FUN_0065d4c0(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 8;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 8;
  }
  return;
}



// ===== 0065e220 FUN_0065e220

void FUN_0065e220(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 0065fe00 FUN_0065fe00

void FUN_0065fe00(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x58),0x458,3,FUN_0065fdf0);
  return;
}



// ===== 00667ce0 FUN_00667ce0

void FUN_00667ce0(void)

{
  DAT_015405a8 = 0;
  FUN_00667af0();
  return;
}



// ===== 00668800 FUN_00668800

void FUN_00668800(char param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  void *unaff_ESI;
  uint unaff_EDI;
  undefined *puVar3;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45bdc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_18;
  uStack_28 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_18 = *(undefined4 *)(in_ECX + 3);
  local_14 = *(undefined4 *)(in_ECX + 7);
  *(char *)(in_ECX + 0xb) = param_1;
  iStack_2c = 2 - (uint)(param_1 != '\0');
  iVar1 = Ordinal_69(&local_18,0,0,0x4000);
  if (iVar1 != 0) {
    puVar3 = DAT_01540870;
    if (DAT_01540870 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540870 == (undefined *)0x0) {
        if ((DAT_0154086c & 1) == 0) {
          DAT_0154086c = DAT_0154086c | 1;
          local_18 = 0;
          FUN_00633920(2,"network:status");
          local_18 = 0xffffffff;
        }
        DAT_01540870 = &DAT_01540860;
      }
      puVar3 = DAT_01540870;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      pcVar2 = "enabled";
      if (*(char *)(in_ECX + 0xb) == '\0') {
        pcVar2 = "disabled";
      }
      FUN_006337a0(puVar3,"XNetQosListen returned error=%08x when trying to set %s",iVar1,pcVar2);
    }
  }
  puVar3 = DAT_0154085c;
  if (DAT_0154085c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0154085c == (undefined *)0x0) {
      if ((DAT_0154086c & 2) == 0) {
        DAT_0154086c = DAT_0154086c | 2;
        local_18 = 1;
        FUN_00633920(1,"network:status");
        local_18 = 0xffffffff;
      }
      DAT_0154085c = &DAT_01540850;
    }
    puVar3 = DAT_0154085c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    pcVar2 = "enabled";
    if (*(char *)(in_ECX + 0xb) == '\0') {
      pcVar2 = "disabled";
    }
    FUN_006337a0(puVar3,"qos listener %s",pcVar2);
  }
// ===== 0066a020 FUN_0066a020

void FUN_0066a020(uint param_1)

{
  float fVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x28) = param_1;
  *(uint *)(in_ECX + 0x2c) = param_1 / 0x14;
  fVar1 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x30) = 1000.0 / fVar1;
  FUN_00669fc0();
  return;
}



// ===== 0066a7e0 FUN_0066a7e0

void FUN_0066a7e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x68);
  return;
}



// ===== 00672410 FUN_00672410

int FUN_00672410(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// ===== 00672e10 FUN_00672e10

void FUN_00672e10(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0x14);
    } while (param_2 != 0);
  }
  return;
}



// ===== 0067f630 FUN_0067f630

void FUN_0067f630(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0068b9f0 FUN_0068b9f0

void FUN_0068b9f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  puVar1 = param_1 + 2;
  *(undefined1 *)((int)in_ECX + 5) = *(undefined1 *)((int)param_1 + 5);
  if (in_ECX + 2 != puVar1) {
    FUN_0067fa20(&param_1,*(undefined4 *)in_ECX[3],(undefined4 *)in_ECX[3]);
    FUN_006897f0(puVar1);
  }
  puVar1 = puVar2 + 5;
  if (in_ECX + 5 != puVar1) {
    FUN_0067fb50(&param_1,*(undefined4 *)in_ECX[6],(undefined4 *)in_ECX[6]);
    FUN_00689870(puVar1);
  }
  puVar2 = puVar2 + 8;
  if (in_ECX + 8 != puVar2) {
    FUN_0067fc40(&param_1,*(undefined4 *)in_ECX[9],(undefined4 *)in_ECX[9]);
    FUN_006893b0(puVar2);
  }
  return;
}



// ===== 0068d2d0 FUN_0068d2d0

void FUN_0068d2d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00694b10 FUN_00694b10

undefined4 FUN_00694b10(void)

{
  char cVar1;
  uint *puVar2;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(char *)(in_ECX + 0x15fd) != '\0') {
    puVar2 = (uint *)w_timeGetTime(local_8);
    if (*(uint *)(in_ECX + 0x15e0) < *puVar2) {
      *(undefined1 *)(in_ECX + 0x15fd) = 0;
    }
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    cVar1 = FUN_00693710();
    if ((((cVar1 == '\0') || (*(char *)(in_ECX + 0x15fd) != '\0')) ||
        (*(int *)(in_ECX + 0x1344) != 0)) || (*(int *)(in_ECX + 0x1148) != 0)) {
      return 0;
    }
  }
  return 1;
}



// ===== 00696270 FUN_00696270

void FUN_00696270(char *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 auStack_3a [10];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = (int)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e492c2;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_3a + -0x12);
  ExceptionList = &local_c;
  piVar6 = DAT_0193fd28;
  if (DAT_0193fd28 == (int *)0x0) {
    FUN_00471d60(uVar3);
    if (DAT_0193fd28 == (int *)0x0) {
      if ((DAT_0193fd24 & 1) == 0) {
        DAT_0193fd24 = DAT_0193fd24 | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193fd28 = &DAT_0193fd18;
    }
    piVar6 = DAT_0193fd28;
    FUN_00471d80();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    pcVar9 = (char *)((int)param_1 + 0x180);
    param_1 = "from invite";
    if (*pcVar9 == '\0') {
      param_1 = "via join";
    }
    if (*(char *)(iVar5 + 0x6c) == '\0') {
      (*(code *)**(undefined4 **)(iVar5 + 0x68))();
    }
    if (*(char *)(iVar5 + 0xcc) == '\0') {
      (*(code *)**(undefined4 **)(iVar5 + 200))();
    }
    puVar7 = (&PTR_s_party_010ff940)[*(int *)(iVar5 + 0x60)];
    puVar8 = *(undefined4 **)(*(int *)(iVar5 + 8) + 0x8080);
    if (*(char *)(puVar8 + 1) == '\0') {
      (**(code **)*puVar8)();
    }
    FUN_00472900(piVar6,
                 "Received PartyDestinationRequestMessage message from %s, destination is %s at %s, key %s, %s"
                 ,puVar8 + 1,puVar7,iVar5 + 0xcc,iVar5 + 0x6c,param_1);
  }
  cVar2 = FUN_00691210(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x8080));
  if (cVar2 == '\0') {
    piVar6 = DAT_0193fc64;
    if (DAT_0193fc64 == (int *)0x0) {
      FUN_00471d60(uVar3);
      if (DAT_0193fc64 == (int *)0x0) {
        if ((DAT_0193fd24 & 0x1000) == 0) {
          DAT_0193fd24 = DAT_0193fd24 | 0x1000;
          local_4 = 0xc;
          FUN_00473140(2,"party");
// ===== 006a18e0 FUN_006a18e0

void FUN_006a18e0(void)

{
  return;
}



// ===== 006acbe0 FUN_006acbe0

undefined4 FUN_006acbe0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006badc0 FUN_006badc0

void FUN_006badc0(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,undefined4 param_5
                 )

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = FUN_006bacf0(param_1,param_5);
  iVar1 = iVar1 + param_1 * 4;
  iVar2 = iVar1 * 0x60;
  *(undefined4 *)(&DAT_01941ab0 + iVar2) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(&DAT_01941ab4 + iVar2) = *(undefined4 *)(param_3 + 0x44);
  *(undefined4 *)(&DAT_01941ab8 + iVar2) = *(undefined4 *)(param_3 + 0x48);
  (&DAT_01941abc)[iVar1 * 0x18] = *(undefined4 *)(param_3 + 0x4c);
  *(undefined4 *)(&DAT_01941acc + iVar2) = *(undefined4 *)(param_3 + 0x4c);
  (&DAT_01941ac0)[iVar1 * 0x18] = *param_2;
  (&DAT_01941ac4)[iVar1 * 0x18] = param_2[1];
  (&DAT_01941ac8)[iVar1 * 0x18] = param_2[2];
  (&DAT_01941ad0)[iVar1 * 0x18] = *(undefined4 *)(param_3 + 0x50);
  *(float *)(&DAT_01941ad4 + iVar2) = *(float *)(in_ECX + 0x6c) + *(float *)(in_ECX + 0x68);
  *(undefined4 *)(&DAT_01941ad8 + iVar2) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(&DAT_01941adc + iVar2) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined4 *)(&DAT_01941ae0 + iVar2) = *param_4;
  *(undefined4 *)(&DAT_01941ae4 + iVar2) = param_4[1];
  *(undefined4 *)(&DAT_01941ae8 + iVar2) = param_4[2];
  *(undefined4 *)(&DAT_01941af0 + iVar2) = *(undefined4 *)(param_3 + 0x60);
  *(undefined4 *)(&DAT_01941af4 + iVar2) = *(undefined4 *)(param_3 + 100);
  *(undefined4 *)(&DAT_01941af8 + iVar2) = *(undefined4 *)(param_3 + 0x68);
  iVar1 = DAT_0126deec;
  *(undefined4 *)(&DAT_01941afc + iVar2) = *(undefined4 *)(param_3 + 0x6c);
  *(float *)(&DAT_01941b00 + iVar2) = (float)*(double *)(iVar1 + 0x30);
  *(undefined4 *)(&DAT_01941b04 + iVar2) = *(undefined4 *)(in_ECX + 0x70);
  (&DAT_01941b08)[iVar2] = (char)param_5;
  *(undefined4 *)(&DAT_01941b0c + iVar2) = 0xc2c80000;
  return;
}



// ===== 006bdcf0 FUN_006bdcf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006bdcf0(float param_1,float param_2,float param_3,int *param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int in_ECX;
  float unaff_EDI;
  float fVar6;
  float fVar7;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_40;
  
  fVar7 = *(float *)(in_ECX + 0x74);
  bVar1 = true;
  if (*(float *)(in_ECX + 0x78) < fVar7) {
    if ((*(char *)(in_ECX + 0x31) == '\0') || (param_5 != '\0')) {
      *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) + param_1;
    }
    if (*(float *)(in_ECX + 0x78) <= fVar7) {
      bVar1 = false;
    }
    else {
      *(float *)(in_ECX + 0x78) = fVar7;
      if (0 < param_4[0x42]) {
        piVar3 = (int *)FUN_004dbae0();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc0))();
        }
      }
    }
  }
  memset(local_50,0,0x40);
  uStack_40 = *(undefined4 *)(in_ECX + 0xcc);
  uStack_4c = *(undefined4 *)(in_ECX + 0x98);
  uStack_bc = 0;
  uStack_c0 = 0;
  cVar2 = FUN_006bbad0(local_50,param_2,param_3,&uStack_bc,&uStack_c0);
  if ((cVar2 != '\0') && (bVar1 = false, param_3 != 0.0)) {
    (**(code **)(*param_4 + 0x90))(uStack_bc,uStack_c0);
  }
  puVar4 = (undefined8 *)FUN_005451f0();
  uStack_80 = *puVar4;
  uStack_78 = puVar4[1];
  uStack_70 = puVar4[2];
  uStack_68 = puVar4[3];
  uStack_60 = puVar4[4];
  uStack_58 = puVar4[5];
  cVar2 = FUN_006bc8e0(param_1,&uStack_80);
  if (cVar2 != '\0') {
    bVar1 = false;
    (**(code **)(*param_4 + 0x94))(&uStack_80);
  }
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
// ===== 006c0061 FUN_006c0061

void FUN_006c0061(void)

{
  FUN_006bfce0();
  return;
}



// ===== 006c0560 FUN_006c0560

void FUN_006c0560(undefined1 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  if ((*(int *)(in_ECX + 0x10) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(int *)(in_ECX + 0x10) = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  piVar1 = (int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (piVar1 != (int *)(param_1 + 0x28)) {
    uVar3 = *(uint *)(param_1 + 0x2c);
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x28);
      if (uVar3 != *(uint *)(in_ECX + 0x2c)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x2c) = uVar3;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0x2c)) {
        do {
          *(undefined4 *)(*piVar1 + iVar5 * 4) = *(undefined4 *)(iVar2 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x2c));
      }
    }
  }
  return;
}



// ===== 006e5ef0 FUN_006e5ef0

void FUN_006e5ef0(void)

{
  if (DAT_019421c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421c8)(1);
  }
  DAT_019421c8 = (undefined4 *)0x0;
  return;
}



// ===== 006faab0 FUN_006faab0

void FUN_006faab0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_006fa5b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006fe8e0 FUN_006fe8e0

void FUN_006fe8e0(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x300))) {
    if (param_1 < *(int *)(in_ECX + 0x300) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x308) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x308) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x300) + -1);
    }
    *(int *)(in_ECX + 0x300) = *(int *)(in_ECX + 0x300) + -1;
  }
  return;
}



// ===== 007048e0 FUN_007048e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007048e0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  undefined1 local_14 [4];
  short *psStack_10;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  uVar6 = *(uint *)(in_ECX + 0xf8) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar6 * 2];
  local_4 = (&DAT_011e8cf4)[uVar6 * 2];
  if (((local_4 != *(int *)(in_ECX + 0xf8)) || (local_8 == 0)) && (DAT_01942c0c == '\0')) {
    uVar7 = FUN_00576af0(4);
    FUN_0047c770(uVar7);
    iVar8 = FUN_006fd8b0();
    iVar9 = thunk_FUN_0053cfe0();
    uVar1 = *(ushort *)(iVar9 + 0x90);
    uVar6 = (uint)uVar1;
    *(ushort *)(iVar8 + 0xec) = uVar1 * 4;
    if (*(int *)(iVar8 + 0xfc) != 1) {
      iVar9 = std::bad_alloc::ctor_dtor(8,&DAT_011e86e0);
      if (*(int *)(iVar8 + 0xf8) != 0) {
        iVar10 = *(int *)(iVar8 + 0xfc);
        if (iVar10 < 2) {
          if (iVar10 == 0) goto LAB_007049d8;
        }
        else {
          iVar10 = 1;
        }
        do {
          iVar2 = *(int *)(iVar8 + 0xf8);
          iVar10 = iVar10 + -1;
          *(undefined4 *)(iVar9 + iVar10 * 8) = *(undefined4 *)(iVar2 + iVar10 * 8);
          *(undefined4 *)(iVar9 + 4 + iVar10 * 8) = *(undefined4 *)(iVar2 + 4 + iVar10 * 8);
        } while (iVar10 != 0);
LAB_007049d8:
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(iVar8 + 0xf8),DAT_011e86d8);
      }
      *(int *)(iVar8 + 0xf8) = iVar9;
      *(undefined4 *)(iVar8 + 0xfc) = 1;
    }
    puVar3 = *(undefined4 **)(iVar8 + 0xf8);
    uVar7 = std::bad_alloc::ctor_dtor(&local_c,local_14,*(undefined2 *)(iVar8 + 0xec),0xc,8,1);
    *puVar3 = uVar7;
    iVar9 = 0;
    if (uVar6 != 0) {
      do {
        *local_c = 0xbf800000;
        local_c[1] = 0xbf800000;
        fVar4 = (float)iVar9 / (float)(int)(uVar6 - 1);
        local_c[2] = fVar4;
        local_c[3] = 0x3f800000;
        local_c[4] = 0xbf800000;
        local_c[5] = fVar4;
        local_c[6] = 0xbf800000;
        local_c[7] = 0x3f800000;
        local_c[8] = fVar4;
        local_c[9] = 0x3f800000;
        local_c[10] = 0x3f800000;
        local_c[0xb] = fVar4;
        local_c = local_c + 0xc;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar6);
    }
// ===== 007393d0 FUN_007393d0

void FUN_007393d0(int param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e501ae;
  local_c = ExceptionList;
  if (*(uint *)(in_ECX + 0xe4) < 0x47) {
    if (((*(uint *)(param_1 + 0x88) ^ *(uint *)(in_ECX + 0x294)) & 1) == 0) {
      fVar5 = 1.0;
    }
    else {
      fVar5 = 0.0;
    }
    iVar3 = *(uint *)(in_ECX + 0x294) + *(int *)(param_1 + 0x88);
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*(int *)(in_ECX + 0x290);
    if (*(int *)(in_ECX + 0x290) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (*(int *)(param_1 + 0x88) == 2) {
      fVar5 = 1.0 - fVar5;
    }
    *(int *)(in_ECX + 0xe8) = (int)(fVar5 * 150.0) - (int)((fVar1 / fVar2) * -850.0);
    return;
  }
  piVar4 = DAT_01953e18;
  ExceptionList = &local_c;
  if (DAT_01953e18 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01953e18 == (int *)0x0) {
      if ((DAT_01953e14 & 1) == 0) {
        DAT_01953e14 = DAT_01953e14 | 1;
        local_4 = 0;
        FUN_00473140(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953e18 = &DAT_01953e08;
    }
    piVar4 = DAT_01953e18;
    FUN_00471d80();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"rejecting game %S in pass one because ping = %u",in_ECX + 0x20c,
                 *(undefined4 *)(in_ECX + 0xe4));
  }
  *(undefined4 *)(in_ECX + 0xe8) = 0xfffffc18;
  ExceptionList = local_c;
  return;
}



// ===== 0074a570 FUN_0074a570

void FUN_0074a570(int *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_2a [2];
  byte *pbStack_28;
  int iStack_20;
  int iStack_1c;
  LONG *pLStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52120;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = DAT_0127905c;
  piVar10 = DAT_01277b7c;
  if (((DAT_01277b7c[100] != 0) && (DAT_0127905c != (int *)0x0)) &&
     (pLStack_18 = (LONG *)(**(code **)(*DAT_01277b7c + 0x90))(uVar2), pLStack_18 != (LONG *)0x0)) {
    iStack_14 = 0;
    pcVar7 = wcscpy_s_exref;
    if (0 < piVar10[100]) {
      pbStack_28 = (byte *)0x0;
      do {
        iStack_1c = FUN_007528a0(*(undefined1 *)(piVar10[0x65] + (int)pbStack_28 + 0x59));
        iVar8 = piVar10[0x65] + (int)pbStack_28;
        uVar2 = (uint)*(byte *)(iVar8 + 0x58);
        if (uVar2 != 0xff) {
          iVar5 = *(int *)(iVar8 + 0x54);
          iVar6 = param_1[uVar2 + 1];
          iVar9 = uVar2 * 0x10;
          param_1[(iVar6 + iVar9) * 2 + 0xd3ec] = *(int *)(iVar8 + 0x50);
          param_1[(iVar6 + iVar9) * 2 + 0xd3ed] = iVar5;
          iStack_20 = 0;
          uStack_4 = 0;
          FUN_00412400(&iStack_20,&DAT_00f10e58,*(undefined4 *)((int)pbStack_28 + piVar10[0x65]));
          (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 3,0x104,iStack_20);
          if (iStack_1c == 0) {
            *(undefined2 *)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x85) = 0;
            param_1[param_1[uVar2 + 1] + iVar9 + 0xd383] = 0;
          }
          else {
            uVar3 = FUN_004ea990();
            (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x85,0x104,uVar3);
            param_1[param_1[uVar2 + 1] + iVar9 + 0xd383] = *(int *)(iStack_1c + 0x84);
          }
          uVar3 = FUN_004ea990();
          (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x107,0x104,uVar3);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34ecc) =
               *(undefined1 *)((int)pbStack_28 + 0x60 + piVar10[0x65]);
          param_1[param_1[uVar2 + 1] + iVar9 + 0xd3bb] =
               *(int *)((int)pbStack_28 + 0x5c + piVar10[0x65]);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34f8c) = 0;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34f6c) = 1;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34e8c) =
               *(undefined1 *)((int)pbStack_28 + 0x61 + piVar10[0x65]);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34eac) = 0;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34eac) = 0;
          param_1[uVar2 + 1] = param_1[uVar2 + 1] + 1;
          uStack_4 = 0xffffffff;
          if (iStack_20 != 0) {
            lpAddend = (LONG *)(iStack_20 + -4);
// ===== 0074c3a0 FUN_0074c3a0

void FUN_0074c3a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 0074e7e0 FUN_0074e7e0

undefined4 FUN_0074e7e0(undefined *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined1 auStack_1e [2];
  undefined4 local_1c;
  undefined4 uStack_18;
  int *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e523f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_01953fd8;
  if (DAT_01953fd8 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_1e + -0x12));
    if (DAT_01953fd8 == (int *)0x0) {
      if ((DAT_01953fd4 & 1) == 0) {
        DAT_01953fd4 = DAT_01953fd4 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01953fd8 = &DAT_01953fc8;
    }
    piVar5 = DAT_01953fd8;
    FUN_00471d80();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,"unloading game state");
  }
  FUN_0047fff0();
  if (DAT_01942c78 != '\0') {
    DAT_01942c78 = '\0';
    *(undefined8 *)(DAT_0126deec + 0x38) = 0x3ff0000000000000;
  }
  puVar6 = (uint *)(in_ECX + 0x40);
  iVar4 = 4;
  do {
    piVar5 = (int *)(&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
    local_10 = (&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2];
    local_14 = piVar5;
    if ((local_10 == *puVar6) && (piVar5 != (int *)0x0)) {
      cVar2 = FUN_00488ca0(DAT_01942fa4);
      if (cVar2 != '\0') {
        (**(code **)(*piVar5 + 0xb8))(0);
        iVar1 = *piVar5;
        FUN_0053cfe0(0);
        uVar3 = Connect::ParamErrorBase::ctor_dtor();
        (**(code **)(iVar1 + 0xac))(uVar3);
      }
    }
    puVar6 = puVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  FUN_006326c0(30000);
  *(undefined1 *)(*(int *)(DAT_01279050 + 0x34) + 0x28) = 1;
  if (*(int *)(DAT_0126deec + 0x14) == 0) {
    FUN_00671ea0();
  }
  local_1c = 1;
  if (((DAT_0193e588 != 0) && (DAT_0193f324 == '\0')) &&
     ((DAT_0193f671 = 0, param_1 == &DAT_01942da0 || (param_1 == &DAT_01942d20)))) {
    local_1c = 0;
  }
// ===== 0074f3f0 FUN_0074f3f0

void FUN_0074f3f0(undefined4 param_1)

{
  uint uStack_4;
  
  FUN_0074f370(param_1,0,(ulonglong)uStack_4 << 0x20);
  return;
}



// ===== 00752a80 FUN_00752a80

bool FUN_00752a80(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52638;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *param_2;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar4 = FUN_00680cd0();
    bVar1 = *(byte *)(iVar4 + 0xb4 + iVar2);
    uStack_4 = 0xffffffff;
    if (bVar1 != 0) {
      uVar3 = *(uint *)(param_1 + 100);
      FUN_00631560();
      ExceptionList = local_c;
      return uVar3 == bVar1;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return false;
}



// ===== 00774860 FUN_00774860

void FUN_00774860(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x300) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x300)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_00849320(in_ECX,param_1,param_2);
  }
  return;
}



// ===== 00782f40 FUN_00782f40

void FUN_00782f40(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 != -1) {
    FUN_00781f80(param_1,param_2);
    return;
  }
  if (param_3 == -1) {
    FUN_0077ecd0(param_1,param_4);
    return;
  }
  FUN_00781f80(param_1,param_3);
  return;
}



// ===== 0078a840 FUN_0078a840

void FUN_0078a840(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,undefined4 param_13,
                 undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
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
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = FUN_00504b30();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *param_5;
      local_8c = param_5[1];
      local_88 = *param_6;
      local_84 = param_6[1];
      local_80 = *param_7;
      local_7c = param_7[1];
      local_78 = *param_8;
      local_74 = param_8[1];
      local_50 = *param_9;
      local_4c = param_9[1];
      local_48 = param_9[2];
      local_44 = param_9[3];
      local_40 = *param_10;
      local_3c = param_10[1];
      local_38 = param_10[2];
      local_34 = param_10[3];
      local_30 = *param_11;
      local_2c = param_11[1];
      local_28 = param_11[2];
      local_24 = param_11[3];
      local_20 = *param_12;
      local_1c = param_12[1];
      local_18 = param_12[2];
      local_14 = param_12[3];
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = *param_1 + local_58;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = *param_2 + local_58;
      local_64 = param_2[1] + local_54;
      local_60 = *param_3 + local_58;
      local_5c = param_3[1] + local_54;
      local_58 = *param_4 + local_58;
// ===== 0078bf50 FUN_0078bf50

void FUN_0078bf50(float *param_1,float *param_2,undefined4 *param_3)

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
    local_68 = *param_2 + local_70;
    local_6c = param_1[1];
    local_48 = param_3[2];
    local_44 = param_3[3];
    local_5c = param_2[1] + local_6c;
    local_4c = param_3[1];
    local_50 = *param_3;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_80 = 0x3f800000;
    local_84 = 0x3f800000;
    local_7c = 0;
    local_78 = 0x3f800000;
    local_74 = 0x3f800000;
    local_64 = local_6c;
    local_60 = local_68;
    local_58 = local_70;
    local_54 = local_5c;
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


// ===== 0079cef0 FUN_0079cef0

int FUN_0079cef0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// ===== 007a3b20 FUN_007a3b20

int * FUN_007a3b20(int *param_1)

{
  int iVar1;
  uint unaff_ESI;
  uint uVar2;
  int *unaff_retaddr;
  undefined1 local_8 [8];
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x6c >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x6c),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar2 = unaff_ESI;
      }
      if (uVar2 != 0) {
        iVar1 = uVar2 * 0x6c;
        do {
          iVar1 = iVar1 + -0x6c;
          uVar2 = uVar2 - 1;
          FUN_006fb7e0(*unaff_retaddr + iVar1);
        } while (uVar2 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0x6c);
  }
  return param_1;
}



// ===== 007b17f0 FUN_007b17f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b17f0(undefined4 param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)FUN_007a9580();
  if (fVar4 != (float10)0) {
    return;
  }
  cVar2 = FUN_007adb30();
  if (cVar2 != '\0') {
    return;
  }
  if ((~*(byte *)(in_ECX + 0xb88) & 1) == 0) {
    param_2 = (float *)FUN_004a8ec0();
  }
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  cVar2 = FUN_008dc7e0(param_1);
  if (cVar2 == '\0') {
    if (0.0 < *(float *)(in_ECX + 0xcd0)) {
      fVar4 = (float10)_CIpow();
      fVar1 = (float)fVar4;
      local_c = fVar1 * local_c;
      local_8 = local_8 * fVar1;
      local_4 = fVar1 * local_4;
    }
  }
  else {
    pfVar3 = (float *)FUN_004a8ec0();
    local_c = *pfVar3;
    local_8 = pfVar3[1];
    local_4 = pfVar3[2];
  }
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0x38d1b717;
    _DAT_01277a0c = 0x38d1b717;
    _DAT_01277a10 = 0x38d1b717;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  cVar2 = FUN_004a8f40(&DAT_012779f8,&DAT_01277a08);
  if (cVar2 == '\0') {
    *(uint *)(in_ECX + 0x9ac) = *(uint *)(in_ECX + 0x9ac) | 1;
    *(undefined8 *)(in_ECX + 0x9b0) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  *(undefined4 *)(in_ECX + 0xc50) = *(undefined4 *)(in_ECX + 0xcc0);
  *(undefined4 *)(in_ECX + 0xc54) = *(undefined4 *)(in_ECX + 0xcc4);
  *(undefined4 *)(in_ECX + 0xc58) = *(undefined4 *)(in_ECX + 0xcc8);
  *(float *)(in_ECX + 0xcc0) = local_c;
  *(float *)(in_ECX + 0xcc4) = local_8;
  *(float *)(in_ECX + 0xcc8) = local_4;
  return;
}



// ===== 007c55b0 FUN_007c55b0

int FUN_007c55b0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)
      ) || (iVar2 = FUN_0078e260(0x11), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 007d3160 FUN_007d3160

void FUN_007d3160(int param_1,float param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (*(char *)((int)in_ECX + 0x989) == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x770) == DAT_01277b08) && (*(int *)(param_1 + 0x774) == DAT_01277b0c)) {
    return;
  }
  fVar3 = (float)in_ECX[0x247] - *(float *)(param_1 + 0x7c4) * param_2;
  in_ECX[0x247] = (int)fVar3;
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  in_ECX[0x247] = (int)fVar3;
  fVar3 = (float)in_ECX[0x242];
  in_ECX[0x242] = (int)(fVar3 - param_2);
  if (0.0 < fVar3 - param_2) goto LAB_007d3281;
  iVar1 = (**(code **)(*in_ECX + 0x1a4))();
  iVar1 = *(int *)(iVar1 + 100);
  fVar2 = (float10)FUN_004b2600(*(undefined4 *)(param_1 + 0x7a0),*(undefined4 *)(param_1 + 0x7a4));
  fStack_28 = (float)fVar2;
  uStack_24 = 0;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x34) != 0x33)) {
    iVar1 = FUN_00487f60();
    if (iVar1 % 10 < 5) goto LAB_007d3266;
    FUN_007d2500(param_1,0);
  }
  else {
    fStack_28 = fStack_28 * 0.5;
    uStack_24 = 1;
LAB_007d3266:
    FUN_007d2750(param_1,uStack_24);
  }
  in_ECX[0x242] = (int)fStack_28;
LAB_007d3281:
  iVar1 = FUN_00555b70();
  if (iVar1 != 0) {
    fStack_14 = (float)in_ECX[0x247];
    fVar3 = 0.0;
    if (0.0 < fStack_14) {
      if ((fStack_14 < 0.0) || (fVar3 = 1.0, 1.0 < fStack_14)) {
        fStack_14 = fVar3;
      }
      fStack_20 = fStack_14 * *(float *)(param_1 + 2000);
      fStack_1c = *(float *)(param_1 + 0x7d4) * fStack_14;
      fStack_18 = *(float *)(param_1 + 0x7d8) * fStack_14;
      fStack_14 = *(float *)(param_1 + 0x7dc) * fStack_14;
      FUN_00555630(&fStack_20);
      FUN_00548190(0x400);
      return;
    }
    FUN_005481c0(0x400);
  }
  return;
}



// ===== 007d85a0 FUN_007d85a0

undefined4 FUN_007d85a0(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d6b90(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = FUN_007ab800();
  return uVar1;
}



// ===== 007e2d60 FUN_007e2d60

int * FUN_007e2d60(int *param_1,int *param_2)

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



// ===== 00827530 FUN_00827530

void FUN_00827530(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  float10 fVar8;
  undefined1 auStack_f6 [2];
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined4 local_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 local_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  int local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e5c930;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_8c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_f6 + -10));
  local_88 = 0;
  local_84 = 0xffffffff;
  local_44 = 0;
  FUN_005b23d0(local_90);
  local_b0 = local_90;
  local_ac = 0;
  FUN_00480c70();
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar4 = (&DAT_011e8cf0)[uVar7 * 2];
  local_b8 = CONCAT44((&DAT_011e8cf4)[uVar7 * 2],uVar4);
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar4 = 0;
  }
  iVar2 = FUN_005887e0(uVar4,1);
  local_c0 = 0;
  if (iVar2 != 0) {
    local_c0 = iVar2;
  }
  piVar3 = (int *)FUN_00480de0();
  do {
    if (piVar3 == (int *)0x0) {
      local_44 = 0xffffffff;
      FUN_00480fc0();
      ExceptionList = local_4c;
      return;
    }
    uVar4 = 0;
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar3 + 0xdc))();
    if (cVar1 != '\0') {
      iStack_a8 = (&DAT_011e8cf0)[(piVar3[0xb8] & 0xffffU) * 2];
      iStack_a4 = (&DAT_011e8cf4)[(piVar3[0xb8] & 0xffffU) * 2];
      if (iStack_a4 == piVar3[0xb8]) {
        iStack_c4 = iStack_a8;
      }
      else {
        iStack_c4 = 0;
      }
      iVar2 = FUN_007c5550();
      if (iVar2 != 0) {
        uVar7 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
// ===== 0083e3d0 FUN_0083e3d0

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
  std::bad_alloc::ctor_dtor
            (unaff_EBX + 0x24,iVar3 + 0x24,*(undefined4 *)(iVar1 + 0x178),0xb,uVar5,uVar4,puVar7,
             uVar8,uVar9,uVar10,uVar11);
  FUN_005d1ad0(auStack_d4,*(undefined4 *)(piVar6[0x76] + 0x20),*(undefined4 *)(piVar6[0x76] + 0x14c)
              );
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_005fbd50();
  ExceptionList = pvStack_10;
  return;
}



// ===== 00844a80 FUN_00844a80

void FUN_00844a80(void)

{
  if (DAT_01959700 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959700)(1);
  }
  DAT_01959700 = (undefined4 *)0x0;
  return;
}



// ===== 00846170 FUN_00846170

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



// ===== 008475e0 FUN_008475e0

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



// ===== 00848850 FUN_00848850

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



// ===== 00857ab0 FUN_00857ab0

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



// ===== 00863490 FUN_00863490

void FUN_00863490(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// ===== 00866b70 FUN_00866b70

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



// ===== 008838f0 FUN_008838f0

void FUN_008838f0(void)

{
  FUN_00882f30();
  return;
}



// ===== 00884490 FUN_00884490

void FUN_00884490(void)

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



// ===== 00888290 FUN_00888290

void FUN_00888290(void)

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



// ===== 0088f140 FUN_0088f140

int FUN_0088f140(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *in_ECX) {
    piVar2 = (int *)in_ECX[2];
    do {
      if (*piVar2 == *param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *in_ECX);
  }
  return -1;
}



// ===== 00891e00 FUN_00891e00

undefined4 FUN_00891e00(int param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  
  puVar1 = *(undefined1 **)(param_1 + 0x50);
  if (puVar1 != (undefined1 *)0x0) {
    if (param_2 == 0) {
      *(undefined4 *)(puVar1 + 8) = 0;
    }
    else {
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_2 + 4);
    }
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 != (int *)0x0) {
    cVar2 = FUN_00488ca0(DAT_019579e8);
    if (cVar2 != '\0') {
      FUN_0088e430("OrderFormWeapon::Callback; add weapon",param_3,param_2,
                   *(undefined1 *)(param_1 + 100));
      (**(code **)(*param_3 + 0x278))(param_2,*(undefined1 *)(param_1 + 100));
    }
  }
  return 1;
}



// ===== 00895860 FUN_00895860

void FUN_00895860(void)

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



// ===== 008958e0 FUN_008958e0

void FUN_008958e0(void)

{
  int in_ECX;
  
  FUN_0088f2f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 008989e0 FUN_008989e0

void FUN_008989e0(void)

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



// ===== 00899a20 FUN_00899a20

void FUN_00899a20(void)

{
  if (DAT_01959d84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d84)(1);
  }
  DAT_01959d84 = (undefined4 *)0x0;
  return;
}



// ===== 0089a3a0 FUN_0089a3a0

void FUN_0089a3a0(void)

{
  if (DAT_01959d94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d94)(1);
  }
  DAT_01959d94 = (undefined4 *)0x0;
  return;
}



// ===== 008a3190 FUN_008a3190

void FUN_008a3190(void)

{
  if (DAT_01959dec != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dec)(1);
  }
  DAT_01959dec = (undefined4 *)0x0;
  return;
}



// ===== 008a4f40 FUN_008a4f40

void FUN_008a4f40(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 008aa690 FUN_008aa690

void FUN_008aa690(int param_1,int param_2,int param_3,int *param_4,int *param_5,uint param_6,
                 int param_7,float param_8,int param_9,int param_10,undefined4 param_11,
                 undefined4 param_12,int *param_13)

{
  byte bVar1;
  ulonglong uVar2;
  double dVar3;
  char cVar4;
  uint3 uVar5;
  uint uVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  LONG LVar13;
  int in_ECX;
  double *pdVar14;
  double *pdVar15;
  char *pcVar16;
  float fVar17;
  int *piVar18;
  double dVar19;
  double dVar20;
  LPCRITICAL_SECTION lpCriticalSection;
  int local_254;
  int *piStack_250;
  int *local_24c;
  int iStack_248;
  int local_244;
  float local_240;
  int iStack_23c;
  int local_238;
  int iStack_234;
  int *local_230;
  int local_22c;
  LPCRITICAL_SECTION local_228;
  int local_224;
  float fStack_220;
  undefined4 local_21c;
  undefined4 local_218;
  LPCRITICAL_SECTION local_214;
  double adStack_208 [53];
  double local_60;
  char acStack_54 [8];
  undefined1 auStack_4c [40];
  int iStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  iVar7 = DAT_01959e38;
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e63333;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_254;
  uVar6 = DAT_01106d90 ^ (uint)(adStack_208 + -0xb);
  ExceptionList = &local_14;
  local_224 = param_3;
  local_244 = param_2;
  local_240 = param_8;
  local_60 = *(double *)(DAT_0126deec + 0x30);
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x1c);
  local_24c = param_4;
  local_230 = param_5;
  local_21c = param_11;
  local_218 = param_12;
  local_22c = DAT_01959e38;
  local_254 = in_ECX;
  local_228 = lpCriticalSection;
  local_214 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar18 = DAT_0127905c;
  local_c = 0;
  if ((iVar7 == 0) || (*(int *)(in_ECX + 0xc) == 0)) {
    goto LAB_008aafbd;
// ===== 008ae950 FUN_008ae950

bool FUN_008ae950(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = FUN_004ea990();
    return iVar1 != 0;
  }
  if (param_2 == 2) {
    iVar1 = FUN_004ea990();
    return iVar1 != 0;
  }
  iVar1 = FUN_004ea990();
  return iVar1 != 0;
}



// ===== 008b0480 FUN_008b0480

void FUN_008b0480(void)

{
  FUN_008b00a0();
  return;
}



// ===== 008b35a0 FUN_008b35a0

void FUN_008b35a0(uint param_1,int param_2)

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
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0x18 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x18);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_(local_8,0x18,param_1,FUN_008b31d0,FUN_004bf3c0);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar2 = local_8 + param_2 * 6 + 2;
          do {
            puVar5 = puVar2 + -6;
            iVar4 = (int)puVar5 + *in_ECX + (-8 - (int)local_8);
            param_2 = param_2 + -1;
            FUN_0049b540(iVar4);
            *(undefined1 *)(puVar2 + -7) = *(undefined1 *)(iVar4 + 4);
            *puVar5 = *(uint *)(iVar4 + 8);
            FUN_0049b540(iVar4 + 0xc);
            *(undefined1 *)(puVar2 + -4) = *(undefined1 *)(iVar4 + 0x10);
            puVar2[-3] = *(uint *)(iVar4 + 0x14);
            puVar2 = puVar5;
          } while (param_2 != 0);
        }
        pvVar1 = (void *)*in_ECX;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,0x18,*(int *)((int)pvVar1 + -4),FUN_004bf3c0);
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
      _eh_vector_destructor_iterator_(pvVar1,0x18,*(int *)((int)pvVar1 + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// ===== 008b71e0 FUN_008b71e0

void FUN_008b71e0(int param_1)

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



// ===== 008bc5d0 FUN_008bc5d0

void FUN_008bc5d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008bc2e0(param_1,param_2,param_3);
  return;
}



// ===== 008c0120 FUN_008c0120

void FUN_008c0120(void)

{
  if (DAT_01959e5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e5c)(1);
  }
  DAT_01959e5c = (undefined4 *)0x0;
  return;
}



// ===== 008c0520 FUN_008c0520

undefined4 FUN_008c0520(void)

{
  int iVar1;
  int in_ECX;
  float10 extraout_ST0;
  
  if (-1 < *(int *)(in_ECX + 0x28)) {
    iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
    (**(code **)(**(int **)(iVar1 + 0x14) + 0x38))();
    if (*(float *)(iVar1 + 0x10) <= (float)extraout_ST0) {
      return 1;
    }
  }
  return 0;
}



// ===== 008cbba0 FUN_008cbba0

void FUN_008cbba0(void)

{
  int in_ECX;
  
  FUN_008cbb50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008e3df0 FUN_008e3df0

undefined4 FUN_008e3df0(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined1 local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65cb0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_44 + -0x1c);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(&param_1,1,1);
  local_4 = 0;
  uVar3 = FUN_0046dfc0(local_44,param_3,4,DAT_01277a2c,uVar2);
  local_54 = 0;
  local_50 = 0;
  local_4c = (void *)0x0;
  local_48 = 0;
  local_4._0_1_ = 1;
  FUN_004b0d80(in_ECX + 600,in_ECX + 0x248,&local_54);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_4c != (void *)0x0) {
    iVar1 = (int)local_4c + -4;
    _eh_vector_destructor_iterator_(local_4c,0x18,*(int *)((int)local_4c + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return uVar3;
}



// ===== 008e6eb0 FUN_008e6eb0

void FUN_008e6eb0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if (param_1 != in_ECX) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    puVar2 = *(undefined4 **)(param_1 + 4);
    puVar3 = (undefined4 *)*puVar1;
    puVar6 = (undefined4 *)*puVar2;
    while (puVar3 != puVar1) {
      if (puVar6 == puVar2) {
        return;
      }
      if ((float)puVar3[2] <= (float)puVar6[2]) {
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)*puVar6;
        std::length_error::ctor_dtor(1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        *(undefined4 **)puVar6[1] = puVar4;
        *(undefined4 **)puVar4[1] = puVar3;
        *(undefined4 **)puVar3[1] = puVar6;
        uVar5 = puVar3[1];
        puVar3[1] = puVar4[1];
        puVar4[1] = puVar6[1];
        puVar6[1] = uVar5;
        puVar6 = puVar4;
      }
    }
    if (puVar6 != puVar2) {
      FUN_008e57a0(puVar1,param_1,puVar6,puVar2,*(undefined4 *)(param_1 + 8),0);
    }
  }
  return;
}



// ===== 008e9940 FUN_008e9940

void FUN_008e9940(void)

{
  if (DAT_0195a0e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0e0)(1);
  }
  DAT_0195a0e0 = (undefined4 *)0x0;
  return;
}



// ===== 008eb190 FUN_008eb190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008eb190(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[7] = DAT_01279318;
  in_ECX[8] = DAT_0127931c;
  in_ECX[9] = DAT_01279320;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)((int)in_ECX + 0x43) = 0;
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x11] = 0;
  *in_ECX = DAT_01277b08;
  in_ECX[1] = DAT_01277b0c;
  in_ECX[2] = DAT_01277b08;
  in_ECX[3] = DAT_01277b0c;
  return;
}



// ===== 00900230 FUN_00900230

void FUN_00900230(int param_1)

{
  int *piVar1;
  LONG LVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0xb4);
  if (piVar3 == *(int **)(in_ECX + 0xb8)) {
    return;
  }
  while (piVar1 = (int *)*piVar3, *piVar1 != param_1) {
    piVar3 = piVar3 + 1;
    if (piVar3 == *(int **)(in_ECX + 0xb8)) {
      return;
    }
  }
  piVar1[2] = 0;
  if ((piVar1[3] == 0) || (LVar2 = InterlockedDecrement((LONG *)(piVar1[3] + -4)), LVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar1[3] + -4,DAT_011e86d8);
}



// ===== 00916a70 FUN_00916a70

void FUN_00916a70(int *param_1)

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



// ===== 0091dd40 FUN_0091dd40

void FUN_0091dd40(void)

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



// ===== 00922d10 FUN_00922d10

void FUN_00922d10(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00922700();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 009245c0 FUN_009245c0

void FUN_009245c0(void)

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



// ===== 0093aa10 FUN_0093aa10

void FUN_0093aa10(void)

{
  int in_ECX;
  
  FUN_0093a780();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0093ab30 FUN_0093ab30

void FUN_0093ab30(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_00720f50();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 0093dfc0 FUN_0093dfc0

void FUN_0093dfc0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_0093df60(uVar3,param_2,&param_3);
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
// ===== 0093f020 FUN_0093f020

bool FUN_0093f020(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x831) != '\0' || *(char *)(in_ECX + 0x830) != '\0';
}



// ===== 00940280 FUN_00940280

uint FUN_00940280(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = FUN_007aba60();
    in_EAX = FUN_0071eb40();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = FUN_008c1480();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 009440f0 FUN_009440f0

int * FUN_009440f0(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  int *local_9c;
  int local_98;
  float local_90;
  int local_8c;
  int local_88;
  undefined1 local_84 [4];
  int *local_80;
  int *local_7c;
  int *local_78;
  int local_74 [10];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [36];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_88 = -1;
  local_8c = -1;
  local_9c = (int *)0x0;
  local_90 = -1.0;
  bVar4 = true;
  if ((((*(byte *)((int)in_ECX + 0x833) < 4) &&
       (in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e != (int *)0x0)) &&
      (iVar6 = FUN_0071eb40(), iVar6 != 0)) && (*(char *)(iVar6 + 0x428) != '\0')) {
    bVar4 = false;
  }
  bVar2 = false;
  FUN_007b5250(local_84);
  while (local_80 != local_7c) {
    uVar7 = local_80[4] & 0xffff;
    iVar6 = (&DAT_011e8cf0)[uVar7 * 2];
    if ((&DAT_011e8cf4)[uVar7 * 2] != local_80[4]) {
      iVar6 = 0;
    }
    if (*(char *)((int)local_80 + 0x15) == '\0') {
      piVar8 = (int *)local_80[2];
      if (*(char *)((int)piVar8 + 0x15) == '\0') {
        cVar5 = *(char *)(*piVar8 + 0x15);
        local_80 = piVar8;
        piVar8 = (int *)*piVar8;
        while (cVar5 == '\0') {
          cVar5 = *(char *)(*piVar8 + 0x15);
          local_80 = piVar8;
          piVar8 = (int *)*piVar8;
        }
      }
      else {
        cVar5 = *(char *)(local_80[1] + 0x15);
        piVar1 = (int *)local_80[1];
        piVar8 = local_80;
        while ((local_80 = piVar1, cVar5 == '\0' && (piVar8 == (int *)local_80[2]))) {
          cVar5 = *(char *)(local_80[1] + 0x15);
          piVar1 = (int *)local_80[1];
          piVar8 = local_80;
        }
      }
    }
    if (!bVar2) {
      bVar2 = *(int *)(iVar6 + 0x28) < 5;
    }
  }
  cVar5 = FUN_008dc7e0(param_1);
  if (((cVar5 != '\0') || (0.05 < (float)in_ECX[0x261])) ||
     ((cVar5 = FUN_007adb30(), cVar5 != '\0' || (0.0 < (float)in_ECX[0x334])))) {
    return (int *)0x0;
// ===== 00952bf0 FUN_00952bf0

void FUN_00952bf0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x406) = 1;
  *(undefined4 *)(in_ECX + 0x40c) = param_1;
  return;
}



// ===== 009575c0 FUN_009575c0

void FUN_009575c0(float param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  if (0.0 < param_1) {
    *(undefined8 *)(in_ECX + 0x508) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(in_ECX + 0x510) = (double)param_1;
    *(undefined1 *)(in_ECX + 0x4dd) = 1;
  }
  if (0.0 < param_2) {
    *(undefined8 *)(in_ECX + 0x508) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(in_ECX + 0x518) = (double)param_2;
    *(undefined1 *)(in_ECX + 0x4de) = 1;
  }
  return;
}



// ===== 00959730 FUN_00959730

void FUN_00959730(char param_1)

{
  int in_ECX;
  
  *(char *)(in_ECX + 0x49c) = param_1;
  *(bool *)(in_ECX + 0x490) = param_1 != '\0';
  return;
}



// ===== 00978820 FUN_00978820

float10 FUN_00978820(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c4) != '\0') {
    FUN_00bc8110();
  }
  return (float10)*(float *)(in_ECX + 0x2d0);
}



// ===== 0097dd10 FUN_0097dd10

undefined4 FUN_0097dd10(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0098c110 FUN_0098c110

void FUN_0098c110(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
    return;
  }
  iVar1 = FUN_009926b0(param_1);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    return;
  }
  do {
    Sleep(0);
    iVar1 = FUN_009926b0(in_ECX[1]);
    *in_ECX = iVar1;
  } while (iVar1 == 0);
  return;
}



// ===== 0098c740 FUN_0098c740

void FUN_0098c740(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62f14;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  return;
}



// ===== 0098ffe0 FUN_0098ffe0

void FUN_0098ffe0(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  iVar1 = FUN_00992a30();
  if (iVar1 == 1) {
    iVar1 = FUN_0098fd90(0x20,0xffffffff,DAT_01106dd4);
    if (iVar1 == 1) {
      FUN_0098fd90(0x20,0xffffffff,DAT_01106dd4);
    }
  }
  return;
}



// ===== 00990660 FUN_00990660

void FUN_00990660(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6309c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0xffffffff;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1d] = 0xffffffff;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  return;
}



// ===== 00994d30 FUN_00994d30

void FUN_00994d30(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    piVar1[0x14] = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 00994f70 FUN_00994f70

void FUN_00994f70(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    *in_ECX = param_1;
    return;
  }
  FUN_009a9b10();
  *in_ECX = param_1;
  return;
}



// ===== 0099a4c0 FUN_0099a4c0

undefined4 FUN_0099a4c0(int param_1,uint *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  LARGE_INTEGER local_10;
  int local_8;
  int iStack_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x10);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 10;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 2 != (int *)0x0)) {
      QueryPerformanceCounter(&local_10);
      local_8 = local_10.s.LowPart - piVar2[6];
      iStack_4 = (local_10.s.HighPart - piVar2[7]) - (uint)(local_10.s.LowPart < (uint)piVar2[6]);
      uVar3 = FUN_009899f6();
      uVar4 = FUN_009899f6();
      if (uVar3 < uVar4) {
        uVar4 = uVar3;
      }
      *param_2 = uVar4;
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
  }
  *param_2 = 0;
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// ===== 0099a9e0 FUN_0099a9e0

void FUN_0099a9e0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c9320(param_1);
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099e470 FUN_0099e470

undefined4 FUN_0099e470(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  if (param_1 == 0) {
    return 0x1f;
  }
  local_8 = param_1;
  local_4 = param_2;
  iVar1 = FUN_0099dbe0(&local_8);
  if (iVar1 == 0) {
    return 2;
  }
  return 1;
}



// ===== 009a8940 FUN_009a8940

void FUN_009a8940(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = param_1;
  return;
}



// ===== 009a9740 FUN_009a9740

int FUN_009a9740(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[2] != param_1[1]) {
    rand();
    iVar1 = FUN_009899f6();
  }
  return param_1[1] + *param_1 + iVar1;
}



// ===== 009aa860 FUN_009aa860

void FUN_009aa860(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009ad090 FUN_009ad090

undefined4
FUN_009ad090(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 unaff_BP;
  int unaff_ESI;
  undefined4 ****ppppuVar4;
  int **ppiVar5;
  int *apiStack_70 [6];
  undefined4 ****ppppuStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 ****ppppuStack_40;
  undefined4 ****local_2c [5];
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  undefined4 local_10;
  
  *(undefined1 *)((int)in_ECX + 0xee) = 1;
  local_2c[0] = (undefined4 ****)0x0;
  if ((*(byte *)(in_ECX + 0x3a) & 8) == 0) {
    ppppuStack_40 = local_2c;
    puStack_44 = param_1;
    uStack_48 = 0x9ad158;
    piVar3 = (int *)(**(code **)(*in_ECX + 0x14c))();
    if (piVar3 != (int *)0x0) {
      *(undefined1 *)(*param_2 + 0x24 + (int)param_2) = 0;
      *(undefined1 *)(*param_2 + 4 + (int)param_2) = unaff_BP;
      *param_2 = *param_2 + 1;
      uStack_48 = param_4;
      iStack_4c = param_3;
      piStack_50 = param_2;
      puStack_54 = param_1;
      apiStack_70[5] = param_1;
      apiStack_70[4] = (int *)0x9ad191;
      uVar2 = (**(code **)(*piVar3 + 0x14))();
      apiStack_70[4] = (int *)0x9ad19a;
      (**(code **)(*piVar3 + 8))();
      return uVar2;
    }
    iStack_4c = in_ECX[3];
    uStack_48 = 0;
    local_2c[0] = (undefined4 ****)0x0;
    ppppuVar4 = local_2c;
    ppiVar5 = apiStack_70;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppiVar5 = (int *)*ppppuVar4;
      ppppuVar4 = ppppuVar4 + 1;
      ppiVar5 = ppiVar5 + 1;
    }
    FUN_0098e850(param_1[4],param_1[0x34],*param_1,param_1[1],param_1[2],param_1[3],0x13);
    FUN_0098e790(0x3eb);
  }
  else {
    local_14 = 0;
    local_2c[1] = (undefined4 ****)0xffffffff;
    ppppuStack_40 = (undefined4 ****)0x9ad0c5;
    iVar1 = FUN_009a99e0();
    if (local_14 != 0) {
      ppppuStack_40 = (undefined4 ****)0x9ad0d4;
      FUN_009a9b10();
    }
    if (iVar1 != 0) {
      ppppuStack_40 = (undefined4 ****)0x0;
      puStack_44 = (undefined4 *)0x1;
      local_2c[4] = local_2c;
      uStack_48 = param_6;
      iStack_4c = param_5;
      piStack_50 = (int *)param_4;
      puStack_54 = (undefined4 *)param_3;
// ===== 009ad430 FUN_009ad430

void FUN_009ad430(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 3 <= puVar1)) {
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



// ===== 009b62c0 FUN_009b62c0

void FUN_009b62c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098ee70(100,in_ECX[3],uVar1,0,0,param_3);
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098eb20(100,in_ECX[3],uVar1);
  uVar1 = (**(code **)(*in_ECX + 0x11c))(param_1);
  FUN_009b9860(uVar1,0,param_1,param_3);
  return;
}



// ===== 009bde20 FUN_009bde20

void FUN_009bde20(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 auStack_3c [7];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *in_ECX = &PTR_FUN_00f6466c;
  in_ECX[1] = &PTR_LAB_00f64668;
  in_ECX[2] = &PTR_FUN_00f64660;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  if ((*(byte *)((int)in_ECX + 0xad) & 0x10) == 0) {
    uStack_1c = in_ECX[0x20];
    *(byte *)((int)in_ECX + 0xad) = *(byte *)((int)in_ECX + 0xad) | 0x10;
    uStack_20 = 0x9bde70;
    (**(code **)(*(int *)in_ECX[0x18] + 0x68))();
  }
  if (in_ECX[0x2e] != 0) {
    FUN_009a53e0();
  }
  if (in_ECX[0x32] != 0) {
    FUN_009a53e0();
  }
  FUN_009bbd50();
  if (in_ECX[0x44] != 0) {
    if ((*(uint *)(in_ECX[0x44] + 0x1c) >> 1 & 1) != 0) {
      puVar2 = (undefined4 *)FUN_009b6e30();
      puVar2[1] = 0;
      *puVar2 = 0;
    }
    uStack_1c = 0x9bded6;
    FUN_0099f300();
    in_ECX[0x44] = 0;
    in_ECX[0x45] = 0xffffffff;
  }
  if (in_ECX[0x14] != 0) {
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0098e850(in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
                 in_ECX[0x10],in_ECX[0x11],0x10);
    uStack_1c = 0x9bdf54;
    FUN_0099ffb0();
  }
  if (in_ECX[0x15] != 0) {
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0098e850(in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
                 in_ECX[0x10],in_ECX[0x11],0x10);
    uStack_1c = 0x9bdfc4;
    FUN_0099ffb0();
  }
  if ((*(byte *)(in_ECX + 0x2b) & 8) != 0) {
    uVar4 = 6;
    if ((*(byte *)((int)in_ECX + 0xad) & 4) == 0) {
      uVar4 = 8;
    }
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
// ===== 009bf830 FUN_009bf830

void FUN_009bf830(void)

{
  float fVar1;
  ushort uVar2;
  int *piVar3;
  float fVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  
  uVar2 = *(ushort *)(in_ECX + 0x18);
  piVar3 = *(int **)(in_ECX + 0x10);
  if ((int)(uint)uVar2 < piVar3[1]) {
    puVar6 = (undefined4 *)((uint)uVar2 * 0x10 + *piVar3);
    *(ushort *)(in_ECX + 0x18) = uVar2 + 1;
    *(undefined4 *)(in_ECX + 0x4c) = *puVar6;
    *(undefined4 *)(in_ECX + 0x50) = puVar6[1];
    *(undefined4 *)(in_ECX + 0x54) = puVar6[2];
    iVar7 = (puVar6[3] + 0x14) / 0x15;
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    *(int *)(in_ECX + 0x3c) = iVar7;
  }
  bVar5 = false;
  if (piVar3[1] <= (int)(uint)*(ushort *)(in_ECX + 0x18)) {
    iVar7 = FUN_009bf7b0();
    if (iVar7 != 1) {
      *(undefined4 *)(in_ECX + 4) = 0;
      return;
    }
    bVar5 = true;
  }
  iVar7 = *(int *)(in_ECX + 0x3c);
  pfVar8 = (float *)((uint)*(ushort *)(in_ECX + 0x18) * 0x10 + **(int **)(in_ECX + 0x10));
  *(float *)(in_ECX + 0x58) = *pfVar8 - *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x5c) = pfVar8[1] - *(float *)(in_ECX + 0x50);
  fVar1 = pfVar8[2];
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x60) = fVar1 - *(float *)(in_ECX + 0x54);
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + iVar7;
  fVar1 = (float)iVar7;
  if (iVar7 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x40) = 1.0 / fVar1;
  fVar4 = (float)*(int *)(in_ECX + 0x34);
  if (*(int *)(in_ECX + 0x34) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x44) = -(fVar4 * (1.0 / fVar1));
  if (bVar5) {
    FUN_0098ed90(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 100),1,
                 *(undefined2 *)(in_ECX + 0x14));
  }
  return;
}



// ===== 009c0830 FUN_009c0830

void FUN_009c0830(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009c6070 FUN_009c6070

void FUN_009c6070(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64ec8;
  return;
}



// ===== 009c8310 FUN_009c8310

void FUN_009c8310(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    in_ECX[1] = param_1;
    *in_ECX = param_1;
    *(undefined4 *)(param_1 + 4) = 0;
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  *(int *)(param_1 + 4) = *in_ECX;
  *in_ECX = param_1;
  in_ECX[2] = in_ECX[2] + 1;
  return;
}



// ===== 009ce910 FUN_009ce910

undefined4 FUN_009ce910(void)

{
  return 1;
}



// ===== 009d1870 FUN_009d1870

void FUN_009d1870(undefined1 (*param_1) [16],int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 *puVar6;
  int in_ECX;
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
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar24;
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000000) != 0) {
    fVar11 = 2.1474836e+09;
    fVar15 = -2.1474836e+09;
    fVar19 = 0.0;
    puVar6 = *param_1;
    fVar22 = fVar19;
    fVar23 = fVar19;
    fVar24 = fVar19;
    fVar12 = fVar11;
    fVar13 = fVar11;
    fVar14 = fVar11;
    fVar16 = fVar15;
    fVar17 = fVar15;
    fVar18 = fVar15;
    fVar7 = fVar19;
    fVar8 = fVar19;
    fVar9 = fVar19;
    fVar10 = fVar19;
    do {
      auVar21 = *param_1;
      fVar1 = auVar21._0_4_;
      fVar2 = auVar21._4_4_;
      fVar3 = auVar21._8_4_;
      fVar4 = auVar21._12_4_;
      auVar20._4_4_ = fVar12;
      auVar20._0_4_ = fVar11;
      auVar20._8_4_ = fVar13;
      auVar20._12_4_ = fVar14;
      auVar20 = minps(auVar21,auVar20);
      fVar11 = auVar20._0_4_;
      fVar12 = auVar20._4_4_;
      fVar13 = auVar20._8_4_;
      fVar14 = auVar20._12_4_;
      auVar5._4_4_ = fVar16;
      auVar5._0_4_ = fVar15;
      auVar5._8_4_ = fVar17;
      auVar5._12_4_ = fVar18;
      auVar21 = maxps(auVar21,auVar5);
      fVar15 = auVar21._0_4_;
      fVar16 = auVar21._4_4_;
      fVar17 = auVar21._8_4_;
      fVar18 = auVar21._12_4_;
      fVar19 = fVar1 + fVar19;
      fVar22 = fVar2 + fVar22;
      fVar23 = fVar3 + fVar23;
      fVar24 = fVar4 + fVar24;
      param_1 = param_1 + 1;
      fVar7 = fVar1 * fVar1 + fVar7;
      fVar8 = fVar2 * fVar2 + fVar8;
      fVar9 = fVar3 * fVar3 + fVar9;
// ===== 009d1db0 FUN_009d1db0

undefined4 FUN_009d1db0(byte param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  undefined4 local_2c;
  int *piStack_28;
  undefined4 auStack_18 [6];
  
  local_2c = 0;
  if ((param_1 == 3) || ((4 < param_1 && (param_1 < 8)))) {
    *(undefined4 *)(in_ECX + 0x18) = 0x3f;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = 3;
  }
  piStack_5c = *(int **)(in_ECX + 0x1c);
  puStack_60 = (undefined4 *)0x9d1e32;
  (**(code **)(*piStack_5c + 0x48))();
  puStack_60 = (undefined4 *)0x9d1e3d;
  FUN_009d1a60();
  piStack_64 = *(int **)(in_ECX + 0x1c);
  puStack_60 = &local_2c;
  uStack_68 = 0x9d1e4b;
  iVar2 = (**(code **)(*piStack_64 + 0x38))();
  while (-1 < iVar2) {
    uStack_68 = 1;
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x30))(*(int **)(in_ECX + 0x1c),0,0);
    if (iVar2 < 0) break;
    uStack_68 = 0x24;
    piVar1 = (int *)((uint)piStack_64 | 0x10080);
    if (DAT_0195afda != '\0') {
      piVar1 = (int *)((uint)piStack_64 | 0x18080);
    }
    piStack_64 = piVar1;
    auStack_18[0] = 0;
    iVar2 = (**(code **)(*DAT_0195b434 + 0xc))(DAT_0195b434,&uStack_68,auStack_18,0);
    if (-1 < iVar2) {
      (**(code **)(*piStack_28 + 8))(piStack_28);
      return 1;
    }
    if (*(int *)(in_ECX + 0x18) != 0x3f) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      return 0x44;
    }
    *(undefined4 *)(in_ECX + 0x18) = 3;
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0x48))(*(int **)(in_ECX + 0x1c));
    FUN_009d1a60();
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x38))
                      (*(int **)(in_ECX + 0x1c),auStack_18 + -0x10);
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return 2;
}



// ===== 009d6b70 FUN_009d6b70

undefined4 FUN_009d6b70(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x78) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x78));
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  return 1;
}



// ===== 009d7120 FUN_009d7120

void FUN_009d7120(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  *in_ECX = &PTR_FUN_00f65648;
  FUN_009d8640();
  in_ECX[0x1e] = 0;
  *(undefined2 *)(in_ECX + 0x31) = 0;
  return;
}



// ===== 009d9ae0 FUN_009d9ae0

int FUN_009d9ae0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined1 *puStack_30;
  undefined1 local_20 [8];
  undefined4 uStack_18;
  
  if (((*param_3 < 0.0) || (*(char *)(param_3 + 4) < '\0')) || ('d' < *(char *)(param_3 + 4))) {
    return 0x1f;
  }
  puStack_30 = local_20;
  iVar1 = (**(code **)*DAT_0195b450)(param_1,0,param_2);
  if (iVar1 == 1) {
    piVar2 = (int *)FUN_009da190(uStack_18);
    if (piVar2 == (int *)0x0) {
      return 2;
    }
    iVar1 = (**(code **)(*piVar2 + 0x24))(&puStack_30,param_3,unaff_retaddr,param_1);
    return iVar1;
  }
  if (iVar1 == 0x42) {
    thunk_FUN_0098e790(0x3f0);
    return 0x42;
  }
  thunk_FUN_0098e790(0x3f1);
  return iVar1;
}



// ===== 009dcb50 FUN_009dcb50

void FUN_009dcb50(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x48);
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  while (puVar1 != puVar3) {
    (**(code **)(*(int *)*puVar1 + 0x14))();
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x48) + -4);
    if (puVar1 < puVar3) {
      iVar4 = ((uint)((int)puVar3 + (-1 - (int)puVar1)) >> 2) + 1;
      puVar5 = puVar1;
      puVar3 = puVar1;
      for (; puVar3 = puVar3 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar5 = puVar5 + 1;
      }
    }
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x48) + -4);
    *(undefined4 **)(in_ECX + 0x48) = puVar3;
  }
  pvVar2 = *(void **)(in_ECX + 0x44);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 0x48) = pvVar2;
    AK::MemoryMgr::Free(DAT_0110c818,pvVar2);
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(undefined4 *)(in_ECX + 0x48) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  return;
}



// ===== 009dd3d0 FUN_009dd3d0

undefined4 FUN_009dd3d0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x4c);
  EnterCriticalSection(lpCriticalSection);
  uVar4 = *(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2;
  if (*(uint *)(in_ECX + 0x40) <= uVar4) {
    cVar2 = FUN_009de130(8);
    if ((cVar2 == '\0') || (*(uint *)(in_ECX + 0x40) <= uVar4)) goto LAB_009dd444;
  }
  piVar1 = *(int **)(in_ECX + 0x48);
  *(int **)(in_ECX + 0x48) = piVar1 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    iVar3 = *(int *)(in_ECX + 0x88) + 1;
    *(int *)(in_ECX + 0x88) = iVar3;
    *(int *)(param_1 + 0x7c) = iVar3;
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x6c);
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
LAB_009dd444:
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// ===== 009e42b0 FUN_009e42b0

void FUN_009e42b0(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x24;
  local_8 = 0x10;
  do {
    uVar4 = *in_ECX << 2;
    if (0x3ff < (uint)(*in_ECX << 2)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-0x10] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-0x10] - piVar3[-0x20];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 00a3be0b FUN_00a3be0b

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a3be0b(int param_1,undefined4 param_2,undefined4 param_3,LPCSTR param_4,int param_5)

{
  undefined4 uVar1;
  HWND hWnd;
  int iVar2;
  char *lpText;
  char *lpCaption;
  UINT uType;
  int local_1248;
  char local_1244 [1024];
  char local_e44 [3000];
  undefined1 local_28c [260];
  char local_188 [256];
  char local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_01106d90;
  FID_conflict__StringCbPrintfA(local_88,0x80,"%ld",param_2);
  if (param_1 != 0) {
    FID_conflict__StringCbPrintfA(local_e44,3000,"%s(%s): ",param_1,local_88);
    OutputDebugStringA(local_e44);
  }
  local_1248 = 0;
  if (param_4 != (LPCSTR)0x0) {
    FUN_00a12969(param_4,0x400,&local_1248);
    if (local_1248 != 0) {
      OutputDebugStringA(param_4);
      OutputDebugStringA(" ");
    }
  }
  uVar1 = FUN_00a129d9(param_3,param_3);
  FID_conflict__StringCbPrintfA(local_188,0x100,"%s (0x%0.8x)",uVar1);
  FID_conflict__StringCbPrintfA(local_e44,3000,"hr=%s",local_188);
  OutputDebugStringA(local_e44);
  OutputDebugStringA("\n");
  if (param_5 != 0) {
    _StringCopyWorkerA_12(local_28c,0x104,&DAT_00f0b108);
    if (param_1 != 0) {
      _StringCopyWorkerA_12(local_28c,0x104,param_1);
    }
    _StringCopyWorkerA_12(local_1244,0x400,&DAT_00f0b108);
    if (local_1248 != 0) {
      FID_conflict__StringCbPrintfA(local_1244,0x400,"Calling: %s\n",param_4);
    }
    FID_conflict__StringCbPrintfA
              (local_e44,3000,
               "File: %S\nLine: %s\nError Code: %s\n%sDo you want to debug the application?",
               local_28c,local_88,local_188,local_1244);
    uType = 0x14;
    lpCaption = "Unexpected error encountered";
    lpText = local_e44;
    hWnd = GetForegroundWindow();
    iVar2 = MessageBoxA(hWnd,lpText,lpCaption,uType);
    if (iVar2 == 6) {
      DebugBreak();
    }
  }
  __security_check_cookie(local_8);
  return;
}



// ===== 00a4c400 FUN_00a4c400

undefined4 * FUN_00a4c400(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = FUN_00a4c390();
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(in_ECX + 0x14);
      for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
      }
      iVar2 = iVar3 - iVar2;
      iVar1 = in_ECX;
      do {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
        if (-1 < iVar2) {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x10) + iVar2 * 0xc);
          goto LAB_00a4c43f;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      puVar4 = *(undefined4 **)(in_ECX + 0x10);
LAB_00a4c43f:
      iVar1 = FUN_00a4de70(*puVar4,param_1);
      if (iVar1 == 0) {
        return puVar4;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00a4c390();
    } while (iVar3 < iVar1);
  }
  return (undefined4 *)0x0;
}



// ===== 00a4c480 FUN_00a4c480

int FUN_00a4c480(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
  }
  return iVar2;
}



// ===== 00a50dd0 FUN_00a50dd0

void FUN_00a50dd0(undefined1 param_1)

{
  FUN_00a50ad0(&param_1,2,1);
  return;
}



// ===== 00a82800 FUN_00a82800

void FUN_00a82800(byte *param_1,undefined4 *param_2,int *param_3,int *param_4,float param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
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
  int *piVar17;
  float *pfVar18;
  int iVar19;
  int iStack_60;
  
  piVar5 = (int *)*param_3;
  iVar19 = *param_4;
  *(float *)(param_6 + 0x118) = param_5;
  *(int *)(param_6 + 0x110) = piVar5[4];
  fVar1 = *(float *)(iVar19 + 0x10);
  *(float *)(param_6 + 0x114) = fVar1;
  piVar17 = (int *)(fVar1 + *(float *)(param_6 + 0x110) + param_5);
  *(float *)(param_6 + 0x11c) = (float)piVar17 * (float)piVar17;
  *(undefined4 *)(param_6 + 0x100) = *param_2;
  *(undefined4 *)(param_6 + 0x104) = param_2[1];
  *(undefined4 *)(param_6 + 0x108) = param_2[2];
  *(undefined4 *)(param_6 + 0x10c) = param_2[3];
  if (param_1[2] != 0) {
    (**(code **)(*piVar5 + 0x30))(param_1 + (uint)param_1[2] * 8 + 4,*param_1,param_6);
    pfVar18 = (float *)param_3[2];
    fVar1 = pfVar18[1];
    fVar6 = *pfVar18;
    fVar7 = pfVar18[2];
    fVar8 = pfVar18[5];
    fVar9 = pfVar18[4];
    fVar10 = pfVar18[6];
    fVar11 = pfVar18[9];
    fVar12 = pfVar18[8];
    fVar13 = pfVar18[10];
    fVar14 = pfVar18[0xd];
    fVar15 = pfVar18[0xc];
    fVar16 = pfVar18[0xe];
    iVar19 = *param_1 - 1;
    pfVar18 = (float *)(iVar19 * 0x10 + 8 + param_6);
    do {
      fVar2 = pfVar18[-2];
      iVar19 = iVar19 + -1;
      fVar3 = pfVar18[-1];
      fVar4 = *pfVar18;
      pfVar18[-2] = fVar15 + fVar4 * fVar12 + fVar2 * fVar6 + fVar3 * fVar9;
      pfVar18[-1] = fVar11 * fVar4 + fVar2 * fVar1 + fVar8 * fVar3 + fVar14;
      *pfVar18 = fVar4 * fVar13 + fVar2 * fVar7 + fVar10 * fVar3 + fVar16;
      pfVar18[1] = 0.0;
      pfVar18 = pfVar18 + -4;
    } while (-1 < iVar19);
    param_6 = (uint)*param_1 * 0x10 + param_6;
    (**(code **)(*piVar17 + 0x30))(iStack_60 + (uint)*param_1 * 2,param_1[1],param_6);
    pfVar18 = (float *)param_4[2];
    fVar1 = *pfVar18;
    fVar6 = pfVar18[1];
    fVar7 = pfVar18[2];
    fVar8 = pfVar18[4];
    fVar9 = pfVar18[6];
    fVar10 = pfVar18[8];
    fVar11 = pfVar18[5];
    fVar12 = pfVar18[10];
    fVar13 = pfVar18[0xc];
    fVar14 = pfVar18[9];
    fVar15 = pfVar18[0xe];
// ===== 00a99ce0 FUN_00a99ce0

void FUN_00a99ce0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar3 = param_1;
  if (DAT_01161ac8 == -1) {
    FUN_00bd90c0(*param_1,param_1[1],&DAT_00fc896c);
    puVar5 = &param_1;
    pcVar6 = "TYPE_SET_LOCAL_ROTATIONS";
    FUN_00bd9210("TYPE_SET_LOCAL_ROTATIONS",puVar5);
    FUN_00a50050();
    FUN_00a511c0(pcVar6,puVar5);
    DAT_01161ac8 = (short)param_1;
  }
  FUN_00bd90c0(*puVar3,puVar3[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ac8;
  FUN_00bd90c0(*puVar3,puVar3[1],"rotationA");
  puVar2 = (undefined4 *)FUN_00bd91e0(0);
  puVar5 = param_2;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_00bd90c0(*puVar3,puVar3[1],"rotationB");
  puVar3 = (undefined4 *)FUN_00bd91e0(0);
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



// ===== 00a99f80 FUN_00a99f80

void FUN_00a99f80(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_c [6];
  
  if (DAT_01161ad8 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_c;
    pcVar5 = "TYPE_LIN_SOFT";
    FUN_00bd9210("TYPE_LIN_SOFT",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar5,psVar2);
    DAT_01161ad8 = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161ad8;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"axisIndex");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fd2c40);
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_2;
  FUN_00bd90c0(*unaff_ESI,uVar1,"damping");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  *puVar4 = param_3;
  return;
}



// ===== 00a9a070 FUN_00a9a070

void FUN_00a9a070(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_c [6];
  
  if (DAT_01161adc == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_c;
    pcVar5 = "TYPE_LIN_LIMIT";
    FUN_00bd9210("TYPE_LIN_LIMIT",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar5,psVar2);
    DAT_01161adc = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161adc;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"axisIndex");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fd2214);
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_2;
  FUN_00bd90c0(*unaff_ESI,uVar1,&DAT_00fd2210);
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  *puVar4 = param_3;
  return;
}



// ===== 00a9c400 FUN_00a9c400

void FUN_00a9c400(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [12];
  
  FUN_00a9bf60(param_1,param_2,param_3);
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  FUN_00bd90c0(local_50,local_4c,"motorActive");
  pcVar2 = (char *)FUN_00bd9140(0);
  if (*pcVar2 != '\0') {
    FUN_00bd90c0(local_50,local_4c,"motor");
    piVar3 = (int *)FUN_00bd9120(0);
    local_60 = 1;
    if (*piVar3 != 0) goto LAB_00a9c493;
  }
  local_60 = 0;
LAB_00a9c493:
  FUN_00bd90c0(local_50,local_4c,"motor");
  FUN_00bd90c0(local_50,local_4c,"targetAngle");
  puVar4 = (undefined4 *)FUN_00bd9120(0);
  puVar5 = (undefined4 *)FUN_00bd9150(0);
  uVar6 = *puVar5;
  uVar13 = *puVar4;
  uVar12 = 0x10;
  uVar11 = 0x44;
  uVar10 = 0x40;
  uVar9 = 0;
  puVar8 = local_20;
  uVar14 = local_60;
  FUN_00bd9220(local_28,"angMotor");
  FUN_00bd92a0(puVar8);
  FUN_00a9aa80(uVar14,uVar9,uVar10,uVar11,uVar12,uVar6,uVar13);
  FUN_00bd90c0(local_50,local_4c,"motor");
  piVar3 = (int *)FUN_00bd9120(0);
  if (*piVar3 != 0) {
    puVar8 = local_20;
    FUN_00bd9220(local_28,"angMotor");
    puVar4 = (undefined4 *)FUN_00bd92a0(puVar8);
    FUN_00bd90c0(*puVar4,puVar4[1],"motor");
    puVar8 = local_30;
    FUN_00bd9220(local_38,"angMotor");
    puVar4 = (undefined4 *)FUN_00bd92a0(puVar8);
    FUN_00bd90c0(*puVar4,puVar4[1],"motor");
    iVar1 = *param_3;
    puVar4 = (undefined4 *)FUN_00bd9120(0);
    uVar6 = FUN_00bd9110();
    (**(code **)(iVar1 + 0x10))(*puVar4,uVar6);
  }
  FUN_00bd90c0(local_50,local_4c,"maxFrictionTorque");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar6 = *puVar4;
  uVar14 = 1;
  uVar7 = (uint)((char)local_60 == '\0');
  uVar13 = 0;
  puVar8 = local_20;
  FUN_00bd9220(local_28,"angFriction");
// ===== 00ac01c0 FUN_00ac01c0

void FUN_00ac01c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x1c) == (*(uint *)(in_ECX + 0x20) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x18),0x20);
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(int *)(in_ECX + 0x1c) = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x20 + *(int *)(in_ECX + 0x18));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = *param_2;
  puVar2[5] = param_2[1];
  puVar2[6] = param_2[2];
  puVar2[7] = param_2[3];
  return;
}



// ===== 00ac2760 FUN_00ac2760

void FUN_00ac2760(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = (int *)(in_ECX + 0x1d0);
  iVar2 = 0;
  if (*(ushort *)(in_ECX + 0x1d4) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(in_ECX + 0x1d4));
  }
  if (*(ushort *)(in_ECX + 0x1d4) == (*(ushort *)(in_ECX + 0x1d6) & 0x3fff)) {
    FUN_00bd95e0(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + (uint)*(ushort *)(in_ECX + 0x1d4) * 4) = param_1;
  *(short *)(in_ECX + 0x1d4) = *(short *)(in_ECX + 0x1d4) + 1;
  return;
}



// ===== 00ac3e30 FUN_00ac3e30

void FUN_00ac3e30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 8))();
    }
  }
  FUN_00ac3d80();
  return;
}



// ===== 00ad36b0 FUN_00ad36b0

uint FUN_00ad36b0(ushort *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar1 = *param_1;
  while (0x16 < uVar1) {
    uVar3 = 0;
    switch(*param_1) {
    case 0x17:
    case 0x19:
      uVar3 = 2;
      break;
    case 0x18:
    case 0x1a:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
    }
    param_1 = *(ushort **)(param_1 + 10);
    uVar2 = uVar2 | uVar3;
    uVar1 = *param_1;
  }
  return uVar2;
}



// ===== 00ae4c70 FUN_00ae4c70

void FUN_00ae4c70(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float *param_5)

{
  float *pfVar1;
  float fVar2;
  float *in_EAX;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float *local_60;
  int local_5c;
  float *local_58;
  int local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_40 = *in_EAX;
  local_3c = in_EAX[1];
  local_38 = in_EAX[2];
  local_34 = in_EAX[3];
  local_30 = in_EAX[4];
  local_2c = in_EAX[5];
  local_28 = in_EAX[6];
  local_24 = in_EAX[7];
  fVar5 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
  local_60 = &local_40;
  iVar3 = (int)in_EAX - (int)local_60;
  local_54 = 2;
  local_58 = param_5 + 2;
  do {
    local_5c = 3;
    pfVar4 = local_60;
    do {
      pfVar1 = (float *)(iVar3 + (int)pfVar4);
      *pfVar4 = *pfVar4 + param_4;
      fVar6 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
      local_5c = local_5c + -1;
      *(float *)((int)pfVar1 + ((int)param_5 - (int)in_EAX)) =
           (float)((fVar6 - (float10)(float)fVar5) * (float10)(1.0 / param_4));
      *pfVar4 = *pfVar1;
      pfVar4 = pfVar4 + 1;
    } while (local_5c != 0);
    local_60 = local_60 + 4;
    local_54 = local_54 + -1;
    local_58[-2] = local_58[-2] * -1.0;
    local_58[-1] = local_58[-1] * -1.0;
    *local_58 = *local_58 * -1.0;
    local_58[1] = local_58[1] * -1.0;
    local_58 = local_58 + 4;
  } while (local_54 != 0);
  if (1.0 < param_5[6] * param_5[6] + param_5[4] * param_5[4] + param_5[5] * param_5[5] +
            param_5[2] * param_5[2] + *param_5 * *param_5 + param_5[1] * param_5[1]) {
    fVar5 = (float10)_CIsqrt();
    fVar2 = 1.0 / (float)fVar5;
    *param_5 = fVar2 * *param_5;
    param_5[1] = param_5[1] * fVar2;
    param_5[2] = param_5[2] * fVar2;
    param_5[3] = fVar2 * param_5[3];
    param_5[4] = param_5[4] * fVar2;
    param_5[5] = fVar2 * param_5[5];
    param_5[6] = param_5[6] * fVar2;
    param_5[7] = fVar2 * param_5[7];
    return;
  }
  return;
}



// ===== 00ae7cf0 FUN_00ae7cf0

void FUN_00ae7cf0(undefined4 param_1,float *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_118;
  int local_114;
  int local_110;
  int local_10c;
  uint local_108;
  int local_104;
  int local_100 [6];
  undefined1 local_e5;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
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
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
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
  undefined4 local_40 [15];
  
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[2] = -0x80000000;
  local_100[3] = 0;
  local_100[4] = 0;
  local_100[5] = 0x80000000;
  FUN_00ae7bd0(param_1,local_100,1);
  uVar1 = local_100[4] * 3;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0x80000000;
  piVar3 = TlsGetValue(DAT_0195b754);
  local_104 = piVar3[8];
// ===== 00af42b0 FUN_00af42b0

void FUN_00af42b0(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    psVar2 = (short *)(param_2 + 0x12);
    while (*psVar2 != param_3) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    FUN_00b0eb20(param_2 + 0xc,iVar1);
  }
  return;
}



// ===== 00afc8a0 FUN_00afc8a0

void FUN_00afc8a0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  bool bVar10;
  int local_8;
  
  if (2 < *(byte *)(param_1 + 0x21)) {
    if (3 < *(byte *)(param_1 + 0x20)) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    if ((param_2 >> 4 & 8U) == 0) {
      local_8 = 2 - (uint)((param_2 >> 4 & 4U) != 0);
    }
    else {
      local_8 = 0;
    }
    if ((param_3 >> 4 & 8U) == 0) {
      param_3 = 2 - (uint)((param_3 >> 4 & 4U) != 0);
    }
    else {
      param_3 = 0;
    }
    uVar6 = 0;
    uVar7 = 0;
    param_2 = 0;
    if (*(byte *)(param_1 + 0x21) != 0) {
      do {
        bVar2 = *(byte *)(param_1 + param_2 * 4);
        if (bVar2 < 3) {
          bVar2 = *(byte *)(param_1 + 1 + param_2 * 4);
          bVar5 = ~(bVar2 >> 7) & 1;
          bVar8 = ~(bVar2 >> 6) & 1;
          bVar2 = ~(bVar2 >> 5) & 1;
          if ((param_3 != 0) &&
             (iVar9 = 1 << (bVar8 + bVar2 * '\x02') * '\x02', (uVar7 & iVar9 * 2) == 0)) {
            uVar7 = uVar7 + iVar9;
          }
          if ((param_3 != 1) &&
             (iVar9 = 1 << (bVar5 + 4 + bVar2 * '\x02') * '\x02', (uVar7 & iVar9 * 2) == 0)) {
            uVar7 = uVar7 + iVar9;
          }
          if (param_3 != 2) {
            iVar9 = 1 << (bVar5 + 8 + bVar8 * '\x02') * '\x02';
            bVar10 = (uVar7 & iVar9 * 2) == 0;
LAB_00afcafa:
            if (bVar10) {
              uVar7 = uVar7 + iVar9;
            }
          }
        }
        else {
          if (6 < bVar2) {
            uVar3 = (int)(uint)bVar2 >> 4;
            bVar5 = ~(byte)(uVar3 >> 3) & 1;
            bVar1 = ~(byte)(uVar3 >> 2) & 1;
            bVar8 = ~(byte)(uVar3 >> 1) & 1;
            if ((bVar2 & 0xf) == 0) {
              cVar4 = bVar1 + bVar8 * '\x02';
            }
            else if ((bVar2 & 0xf) == 1) {
              cVar4 = bVar5 + 4 + bVar8 * '\x02';
            }
            else {
              cVar4 = bVar5 + 8 + bVar1 * '\x02';
            }
            iVar9 = 1 << cVar4 * '\x02';
            if ((uVar6 & iVar9 * 2) == 0) {
              uVar6 = uVar6 + iVar9;
            }
// ===== 00b1e260 FUN_00b1e260

void FUN_00b1e260(void)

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



// ===== 00b32f60 FUN_00b32f60

void FUN_00b32f60(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b3e9b0 FUN_00b3e9b0

void FUN_00b3e9b0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  
  fVar1 = param_1[7];
  fVar5 = fVar1 * fVar1;
  fVar6 = param_1[6] * param_1[2] + param_1[4] * *param_1 + param_1[5] * param_1[1];
  fVar4 = (param_1[6] * param_1[1] - param_1[5] * param_1[2]) * fVar1 +
          *param_1 * (fVar5 + -0.5) + fVar6 * param_1[4];
  fVar3 = (param_1[4] * param_1[2] - param_1[6] * *param_1) * fVar1 +
          param_1[5] * fVar6 + param_1[1] * (fVar5 + -0.5);
  fVar2 = (param_1[5] * *param_1 - param_1[4] * param_1[1]) * fVar1 +
          param_1[6] * fVar6 + param_1[2] * (fVar5 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar6 * param_1[7] + param_1[3] * (fVar5 + -0.5);
  *in_ECX = (fVar4 + fVar4) * -1.0;
  in_ECX[1] = (fVar3 + fVar3) * -1.0;
  in_ECX[2] = (fVar2 + fVar2) * -1.0;
  in_ECX[3] = (fVar1 + fVar1) * -1.0;
  fVar1 = param_1[7];
  in_ECX[4] = -param_1[4];
  in_ECX[5] = -param_1[5];
  in_ECX[6] = -param_1[6];
  in_ECX[7] = -param_1[7];
  in_ECX[7] = fVar1;
  fVar1 = param_1[9];
  fVar2 = param_1[10];
  in_ECX[8] = 1.0 / param_1[8];
  in_ECX[9] = 1.0 / fVar1;
  in_ECX[10] = 1.0 / fVar2;
  in_ECX[0xb] = 0.0;
  return;
}



// ===== 00b4bcd0 FUN_00b4bcd0

void FUN_00b4bcd0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// ===== 00b4d020 FUN_00b4d020

void FUN_00b4d020(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b51170 FUN_00b51170

undefined4 FUN_00b51170(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00a50060();
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_00a50060();
  return uVar2;
}



// ===== 00b70990 FUN_00b70990

void FUN_00b70990(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    piVar2 = *(int **)(in_ECX + 8);
    do {
      if (*piVar2 == param_1) {
        if (-1 < iVar1) {
          *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
          *(undefined4 *)(*(int *)(in_ECX + 8) + iVar1 * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4);
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b70e00 FUN_00b70e00

void FUN_00b70e00(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *param_1 + *param_2;
  iVar1 = 0;
  local_1c = param_1[1] + param_2[1];
  local_18 = param_1[2] + param_2[2];
  local_14 = param_1[3] + param_2[3];
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x20))
                (param_1,&local_20,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// ===== 00b748bb FUN_00b748bb

undefined4 FUN_00b748bb(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 < 0) || (3 < param_1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(in_ECX + 4) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b74ace FUN_00b74ace

void FUN_00b74ace(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(0x19);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b74cf2 FUN_00b74cf2

void FUN_00b74cf2(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 8));
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_00ba4908(*(int *)(in_ECX + 0x1c));
  }
  return;
}



// ===== 00b800b3 FUN_00b800b3

void FUN_00b800b3(void)

{
  int in_ECX;
  
  thunk_FUN_00b9a5ee(in_ECX + 4);
  FUN_00b7dd93(in_ECX);
  return;
}



// ===== 00b80f95 FUN_00b80f95

uint FUN_00b80f95(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ~(*(uint *)(iVar1 + 0xec) >> 2) & 1;
  }
  return uVar2;
}



// ===== 00b815d7 FUN_00b815d7

undefined4 FUN_00b815d7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b897f7(param_2);
  }
  return uVar2;
}



// ===== 00b8207e FUN_00b8207e

int FUN_00b8207e(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[2]) {
    puVar6 = (undefined4 *)*in_ECX;
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_00b820b8:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b820bd;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b820b8;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b820bd:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// ===== 00b8353d FUN_00b8353d

void FUN_00b8353d(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  FUN_00b824c4(param_1,local_8,param_2);
  return;
}



// ===== 00b88bca FUN_00b88bca

void FUN_00b88bca(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b89b2f FUN_00b89b2f

void FUN_00b89b2f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b89af2();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xfc) = param_1;
    *(undefined4 *)(in_ECX + 0x100) = param_2;
    if (*(undefined4 **)(in_ECX + 0x28) != (undefined4 *)0x0) {
      FUN_00b88dfc(**(undefined4 **)(in_ECX + 0x28),in_ECX + 0x104,in_ECX + 0x108);
    }
    *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x3c);
  }
  return;
}



// ===== 00b89fea FUN_00b89fea

void FUN_00b89fea(float param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_c8,local_8);
    D3DXMatrixScaling(local_88,*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                      *(undefined4 *)(in_ECX + 0x3c));
    local_8 = -param_1 * 0.5;
    D3DXMatrixTranslation(local_48,local_8,-param_2 * 0.5,0);
    iVar1 = in_ECX + 0x44;
    D3DXMatrixMultiply(iVar1,local_48,local_88);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixTranslation(local_48,param_1 * 0.5,param_2 * 0.5,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  }
  return;
}



// ===== 00b8b255 FUN_00b8b255

int FUN_00b8b255(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  iVar2 = param_1;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 5) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (((*piVar1 != 0) && (piVar1[2] != 0)) &&
       (local_8 = in_ECX, iVar3 = FUN_00b75b31(piVar1[2],DAT_019871d0), iVar3 != 0)) {
      FUN_00b88dfc(piVar1[2],&local_8,&param_1);
      FUN_00b8b1b6(local_8,param_1);
    }
  }
  else if (iVar3 == 8) {
    FUN_00b8b1b6(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
  }
  else if (iVar3 == 0x18) {
    uVar4 = FUN_00b88d94(*in_ECX);
    uVar4 = FUN_00b83310(uVar4);
    **(undefined4 **)(iVar2 + 0x10) = uVar4;
  }
  else if (iVar3 == 0x22) {
    **(undefined4 **)(param_1 + 0x10) = in_ECX[1];
  }
  else {
    if (iVar3 != 0x23) {
      return 0;
    }
    iVar3 = FUN_00b75bf5(in_ECX + 1,**(undefined4 **)(param_1 + 0x10));
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}



// ===== 00b8de36 FUN_00b8de36

int FUN_00b8de36(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    if ((param_2 != (undefined4 *)0x0) &&
       (*param_2 = *(undefined4 *)(param_1 + 0x48), param_3 != (undefined4 *)0x0)) {
      *param_3 = *(undefined4 *)(param_1 + 0x44);
      return 0;
    }
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// ===== 00b8e5f5 FUN_00b8e5f5

void FUN_00b8e5f5(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00b88dfc(*in_ECX,local_14,&local_18);
  FUN_00ba48e7(in_ECX[7],&local_1c,local_24);
  fVar2 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = local_14[0] - fVar4;
  fVar6 = local_18 - fVar3;
  fVar7 = (float)local_1c;
  if (local_1c < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = fVar2 / fVar7;
  fVar9 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar3 / fVar9;
  fVar4 = 1.0 - fVar4 / fVar7;
  fVar7 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = 1.0 - fVar7 / fVar9;
  in_ECX[9] = 0;
  in_ECX[10] = fVar3;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar10;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = fVar2;
  in_ECX[0x12] = fVar3;
  in_ECX[0x13] = fVar8;
  in_ECX[0x14] = fVar10;
  in_ECX[0x15] = fVar2;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar8;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = fVar5;
  in_ECX[0x1a] = fVar3;
  in_ECX[0x1b] = fVar4;
  in_ECX[0x1c] = fVar10;
  in_ECX[0x1d] = fVar5;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = fVar4;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = local_14[0];
  in_ECX[0x22] = fVar3;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = fVar10;
// ===== 00b9aefd FUN_00b9aefd

undefined4 FUN_00b9aefd(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9abbc(&local_c);
  FUN_00b7adf4(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// ===== 00b9bc27 FUN_00b9bc27

int FUN_00b9bc27(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0xb8) == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    piVar1 = *(int **)(in_ECX + 0xb8);
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (iVar2 < 0) {
      return iVar2;
    }
    if (piVar1[2] == 0) {
      iVar3 = iVar3 + 1;
    }
    else if (piVar1[2] == 1) {
      iVar3 = iVar3 + -1;
    }
    *(int *)(in_ECX + 0xb8) = piVar1[1];
    piVar1[1] = *(int *)(in_ECX + 0xb4);
    *(int *)(in_ECX + 0xb4) = (int)piVar1;
  } while (0 < iVar3);
  FUN_00b9b5f3(0xd);
  return 0;
}



// ===== 00b9d2c9 FUN_00b9d2c9

void FUN_00b9d2c9(void)

{
  HWND hWnd;
  int iVar1;
  int *in_ECX;
  undefined1 local_c0 [64];
  undefined1 local_80 [64];
  tagRECT local_40;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (in_ECX[0x3c] != 0) {
    hWnd = (HWND)FUN_00b85b7a(*in_ECX);
    if (hWnd != (HWND)0x0) {
      GetClientRect(hWnd,&local_40);
      FUN_00b81065(in_ECX[0x3c],&local_c);
      if (local_c == 0) {
        iVar1 = *in_ECX;
      }
      else {
        iVar1 = local_c;
      }
      FUN_00b811e9(iVar1,local_80);
      local_28 = 0.0;
      local_24 = 0.0;
      local_20 = 0;
      D3DXVec3TransformCoord(&local_28,&local_28,local_80);
      FUN_00b9ae25(in_ECX[0x3c],&local_2c,&local_1c);
      iVar1 = FUN_00b9c64e(in_ECX[0x26],&local_8,&local_30);
      if (iVar1 != 0) {
        local_18 = (float)local_8;
        local_14 = (float)in_ECX[0x13] + (float)local_30;
        local_10 = 0;
        if (local_c != 0) {
          local_8 = *in_ECX;
          while (local_8 != local_c) {
            FUN_00b811c1(local_8,local_c0);
            D3DXVec3TransformCoord(&local_18,&local_18,local_c0);
            FUN_00b81065(local_8,&local_8);
          }
        }
        iVar1 = FUN_009899c0();
        if (local_40.bottom < iVar1) {
          local_14 = ((float)local_40.bottom - local_1c) - local_24;
        }
        iVar1 = FUN_009899c0();
        if (local_40.right < iVar1) {
          local_18 = ((float)local_40.right - local_2c) - local_28;
        }
        FUN_00b81239(in_ECX[0x3c],&local_18);
      }
    }
  }
  return;
}



// ===== 00b9d44b FUN_00b9d44b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b9d44b(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  
  if ((_DAT_01988838 & 1) == 0) {
    _DAT_01988838 = _DAT_01988838 | 1;
    puVar2 = &DAT_019887c0;
    iVar1 = 5;
    do {
      FUN_00b85c4f(puVar2);
      puVar2 = puVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    FUN_0098982e(&LAB_00f01534);
  }
  if (DAT_019887bc == 0) {
    puVar2 = &DAT_019887c0;
    puVar3 = &DAT_01165ec0;
    do {
      FUN_00b85d54(puVar2,*puVar3);
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 0x14;
    } while ((int)puVar3 < 0x1165ed8);
    DAT_019887bc = 1;
  }
  return &DAT_019887c0 + param_1 * 0x14;
}



// ===== 00b9dd6b FUN_00b9dd6b

void FUN_00b9dd6b(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x98) + -1;
  if ((param_1 & 4) != 0) {
    iVar1 = FUN_00b9c8fd(*(int *)(in_ECX + 0x98));
  }
  FUN_00b9dc39(iVar1,param_1 >> 1 & 1);
  return;
}



// ===== 00b9e1e6 FUN_00b9e1e6

undefined4 FUN_00b9e1e6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    uVar1 = FUN_009899c0();
    local_8 = uVar1;
    param_1 = FUN_009899c0();
    in_ECX[0x45] = param_1;
    in_ECX[0x44] = uVar1;
    FUN_00b9be94(&local_8,&param_1);
    iVar2 = FUN_00b9c758(local_8,param_1);
    if (in_ECX[0x2f] != 0) {
      if (((int)in_ECX[0x32] <= iVar2) && (iVar2 < (int)(in_ECX[0x31] + in_ECX[0x32]))) {
        return 0;
      }
      FUN_00b9c1f1();
    }
    FUN_00b85c1a(*in_ECX);
    FUN_00b854aa(*in_ECX,1,100);
    FUN_00b9dc39(iVar2,0);
  }
  return 0;
}



// ===== 00ba02d3 FUN_00ba02d3

undefined4 FUN_00ba02d3(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00ba027f(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// ===== 00ba0e7f FUN_00ba0e7f

undefined4 FUN_00ba0e7f(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  uVar1 = FUN_00ba0ddb(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// ===== 00ba1187 FUN_00ba1187

DWORD FUN_00ba1187(undefined4 param_1,short *param_2,undefined4 *param_3)

{
  DWORD DVar1;
  int iVar2;
  HANDLE pvVar3;
  int *piVar4;
  LPCWSTR local_8;
  
  *param_3 = 0;
  piVar4 = (int *)0x0;
  local_8 = (LPCWSTR)0x0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar1 = 0x80300012;
LAB_00ba1270:
    if (-1 < (int)DVar1) goto LAB_00ba1283;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  else {
    DVar1 = FUN_00b75bf5(&local_8,param_2);
    if ((-1 < (int)DVar1) && (DVar1 = FUN_00ba0f27(local_8), -1 < (int)DVar1)) {
      iVar2 = FUN_00427700(0x20);
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00ba113a();
      }
      if (piVar4 != (int *)0x0) {
        pvVar3 = CreateFileW(local_8,1,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
        piVar4[2] = (int)pvVar3;
        piVar4[1] = (int)local_8;
        local_8 = (LPCWSTR)0x0;
        if ((HANDLE)piVar4[2] != (HANDLE)0xffffffff) {
          DVar1 = GetFileSize((HANDLE)piVar4[2],(LPDWORD)0x0);
          piVar4[3] = DVar1;
          if (DVar1 != 0xffffffff) {
            piVar4[4] = DVar1;
            *param_3 = piVar4;
            DVar1 = (**(code **)(*piVar4 + 0xc))(piVar4,param_1);
            goto LAB_00ba1270;
          }
        }
        DVar1 = GetLastError();
        if ((int)DVar1 < 1) {
          DVar1 = GetLastError();
        }
        else {
          DVar1 = GetLastError();
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
        goto LAB_00ba1270;
      }
      DVar1 = 0x8007000e;
    }
  }
  *param_3 = 0;
LAB_00ba1283:
  if (local_8 != (LPCWSTR)0x0) {
    FUN_00427720(local_8);
  }
  return DVar1;
}



// ===== 00ba354b FUN_00ba354b

void FUN_00ba354b(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = 1.0 - param_6;
  fVar3 = fVar1 * fVar1 * fVar1;
  fVar4 = param_6 * param_6 * param_6;
  fVar2 = fVar1 * fVar1 * param_6 * 3.0;
  fVar1 = param_6 * param_6 * 3.0 * fVar1;
  *param_1 = *param_5 * fVar4 + *param_4 * fVar1 + *param_3 * fVar2 + *param_2 * fVar3;
  param_1[1] = param_5[1] * fVar4 + fVar1 * param_4[1] + param_2[1] * fVar3 + param_3[1] * fVar2;
  return;
}



// ===== 00ba5b1a FUN_00ba5b1a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ba5b1a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_5;
  *param_5 = 0;
  param_5 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_01988b98 + 0x1c))
                    (DAT_01988b98,param_1,param_2,1,-(uint)((_DAT_01988ba0 & 1) != 0) & 0x200,0x15,
                     (_DAT_01988ba0 & 1) == 0,&param_5,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00ba5778(DAT_01988b98,param_5,param_3,param_4);
    if (iVar2 < 0) {
      if (param_5 != (int *)0x0) {
        (**(code **)(*param_5 + 8))(param_5);
      }
    }
    else {
      *puVar1 = param_5;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00baa19b FUN_00baa19b

int FUN_00baa19b(short *param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  int local_24 [4];
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_7;
  if (((((param_1 == (short *)0x0) || (param_3 < 0)) || (param_4 == 0)) ||
      ((param_5 == 0 || (param_6 == (int *)0x0)))) || (param_7 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  local_24[2] = param_2 & 0x20;
  do {
    *param_6 = 0;
    *piVar1 = 0;
    local_8 = 0;
    param_7 = (int *)param_1;
    local_10 = (short *)0x0;
    local_24[1] = 0;
    local_14 = 0;
    local_c = 0;
    if (param_4 < 0) {
      param_4 = 0x7fffffff;
    }
    if (param_5 < 0) {
      param_5 = 0x7fffffff;
    }
    if (local_24[2] != 0) {
      param_4 = 1;
    }
    while( true ) {
      psVar2 = (short *)param_7;
      if (((param_4 <= local_8) || (param_7 == (int *)0x0)) ||
         ((*(short *)param_7 == 0 ||
          (iVar3 = param_5 - ((int)param_7 - (int)param_1 >> 1), iVar3 < 1)))) {
        *param_6 = local_8;
        *piVar1 = local_c;
        return 0;
      }
      iVar3 = FUN_00ba9d18(&param_7,param_2,iVar3,param_3,local_24 + 1,&local_14,&local_10,local_24)
      ;
      if (iVar3 < 0) {
        return iVar3;
      }
      if (local_24[0] != 0) break;
      if (param_7 == (int *)local_10) {
        param_7 = (int *)((int)param_7 + 2);
      }
      else {
        param_7 = (int *)local_10;
      }
      if (local_c < local_14) {
        local_c = local_14;
      }
      local_8 = local_8 + 1;
    }
    param_3 = FUN_00ba9a91(psVar2,param_2 >> 4 & 0xffffff01,param_2);
  } while( true );
}



// ===== 00baae8f FUN_00baae8f

void FUN_00baae8f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00baab0f(param_1,param_2,0xffffffff,param_3,param_4,param_5,0);
  return;
}



// ===== 00bacf51 FUN_00bacf51

void FUN_00bacf51(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar3 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar3 != 0) {
          do {
            uVar2 = *param_2;
            *param_2 = param_2[2];
            param_2[2] = uVar2;
            param_2 = param_2 + 3;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      else if ((bVar1 == 6) && (iVar3 != 0)) {
        do {
          uVar2 = *param_2;
          *param_2 = param_2[2];
          param_2[2] = uVar2;
          param_2 = param_2 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar3 != 0) {
          param_2 = param_2 + 1;
          do {
            uVar2 = param_2[-1];
            param_2[-1] = param_2[3];
            param_2[3] = uVar2;
            uVar2 = *param_2;
            *param_2 = param_2[4];
            param_2[4] = uVar2;
            param_2 = param_2 + 6;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      else if ((bVar1 == 6) && (iVar3 != 0)) {
        param_2 = param_2 + 1;
        do {
          uVar2 = param_2[-1];
          param_2[-1] = param_2[3];
          param_2[3] = uVar2;
          uVar2 = *param_2;
          *param_2 = param_2[4];
          param_2[4] = uVar2;
          param_2 = param_2 + 8;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  return;
}



// ===== 00badb2d FUN_00badb2d

void FUN_00badb2d(uint *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar1 = *param_1;
  bVar4 = (byte)(param_3 >> 8);
  uVar3 = (undefined1)param_3;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar2 = (undefined1 *)((int)param_2 + uVar1);
      puVar6 = puVar2 + uVar1;
      if ((param_4 & 0x80) == 0) {
        if (uVar1 != 0) {
          param_2 = (undefined1 *)uVar1;
          do {
            puVar2 = puVar2 + -1;
            puVar6[-1] = *puVar2;
            puVar6 = puVar6 + -2;
            param_2 = (undefined1 *)((int)param_2 - 1);
            *puVar6 = uVar3;
          } while (param_2 != (undefined1 *)0x0);
        }
      }
      else {
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          do {
            puVar2 = puVar2 + -1;
            puVar6[-1] = uVar3;
            puVar6 = puVar6 + -2;
            param_2 = (undefined1 *)((int)param_2 + -1);
            *puVar6 = *puVar2;
          } while (param_2 != (undefined1 *)0x0);
        }
        puVar6[-1] = uVar3;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      uVar1 = uVar1 * 2;
    }
    else {
      if (*(char *)((int)param_1 + 9) != '\x10') {
        return;
      }
      if ((param_4 & 0x80) == 0) {
        param_2 = (undefined1 *)((int)param_2 + uVar1 * 2);
        puVar6 = param_2 + uVar1 * 2;
        if (uVar1 != 0) {
          param_4 = uVar1;
          do {
            puVar2 = param_2 + -1;
            param_2 = param_2 + -2;
            puVar6[-1] = *puVar2;
            puVar6[-2] = *param_2;
            puVar6[-3] = bVar4;
            puVar6 = puVar6 + -4;
            param_4 = param_4 - 1;
            *puVar6 = uVar3;
          } while (param_4 != 0);
        }
      }
      else {
        puVar6 = (undefined1 *)((int)param_2 + uVar1 * 2);
        puVar2 = puVar6 + uVar1 * 2;
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          uVar5 = param_3 >> 8;
          do {
            puVar2[-1] = (char)uVar5;
            puVar2[-2] = uVar3;
            puVar2[-3] = puVar6[-1];
            puVar6 = puVar6 + -2;
// ===== 00bb2e8e FUN_00bb2e8e

undefined4 FUN_00bb2e8e(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  int unaff_EDI;
  
  uVar3 = 0;
  uVar2 = in_EAX & 0x8000001f;
  unaff_ESI[4] = 1;
  unaff_ESI[2] = in_EAX;
  unaff_ESI[3] = unaff_EDI;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
  }
  if (uVar2 != 0) {
    in_EAX = (in_EAX - uVar2) + 0x20;
  }
  iVar1 = (int)(in_EAX + ((int)in_EAX >> 0x1f & 7U)) >> 3;
  *unaff_ESI = iVar1;
  iVar1 = FUN_00427700(iVar1 * unaff_EDI + 4);
  unaff_ESI[1] = iVar1;
  if (iVar1 == 0) {
    uVar3 = 0xfffffff8;
  }
  return uVar3;
}



// ===== 00bb2f67 FUN_00bb2f67

undefined4 FUN_00bb2f67(undefined4 *param_1,undefined4 *param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_1[3];
    *param_2 = param_1[2];
    param_2[3] = param_1[1];
    param_2[2] = *param_1;
  }
  return 0;
}



// ===== 00bb3182 FUN_00bb3182

undefined4 FUN_00bb3182(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((param_3 == 0) || (param_1 == 0)) || (param_4 == 0)) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = FUN_00bb2d43(param_3,param_2,param_4);
  }
  return uVar1;
}



// ===== 00bb4289 FUN_00bb4289

void FUN_00bb4289(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,uint param_12,
                 uint param_13)

{
  *param_1 = ~param_10 & param_2 | param_6 & param_10;
  param_1[1] = ~param_11 & param_3 | param_7 & param_11;
  param_1[2] = ~param_12 & param_4 | param_8 & param_12;
  param_1[3] = ~param_13 & param_5 | param_9 & param_13;
  return;
}



// ===== 00bbee60 FUN_00bbee60

float10 FUN_00bbee60(void)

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
  fStack00000004 = 3.4028235e+38;
  if (local_58 < 3.4028235e+38) {
    fStack00000004 = local_58;
  }
  if (local_4c < fStack00000004) {
    fStack00000004 = local_4c;
  }
  if (local_40 < fStack00000004) {
    fStack00000004 = local_40;
  }
  if (local_34 < fStack00000004) {
    fStack00000004 = local_34;
  }
  if (local_28 < fStack00000004) {
    fStack00000004 = local_28;
  }
  if (local_1c < fStack00000004) {
    fStack00000004 = local_1c;
  }
  if (local_10 < fStack00000004) {
    fStack00000004 = local_10;
  }
  if (local_4 < fStack00000004) {
    fStack00000004 = local_4;
  }
  return (float10)fStack00000004;
}



// ===== 00bc1130 FUN_00bc1130

void FUN_00bc1130(void)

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



// ===== 00bc9db0 FUN_00bc9db0

void FUN_00bc9db0(double param_1,double param_2,float *param_3,float param_4,char param_5,
                 float param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int in_ECX;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  local_2c = *param_3;
  local_28 = param_3[1];
  local_24 = param_3[2];
  fVar2 = local_2c - *(float *)(in_ECX + 0x94);
  fVar3 = local_28 - *(float *)(in_ECX + 0x98);
  fVar4 = local_24 - *(float *)(in_ECX + 0x9c);
  if (param_6 == 0.0) {
    iVar1 = *(int *)(in_ECX + 0x90);
    *(float *)(*(int *)(in_ECX + 0x80) + iVar1 * 4) = (float)(param_2 - param_1);
    uVar6 = iVar1 + 1;
    *(uint *)(in_ECX + 0x90) = -(uint)(uVar6 != *(uint *)(in_ECX + 0x84)) & uVar6;
  }
  dVar12 = (double)*(float *)(in_ECX + 0xcc);
  if (param_2 < (double)*(float *)(in_ECX + 0xcc) + *(double *)(in_ECX + 0xb0)) {
    fVar10 = (float)((double)(float)(param_2 - *(double *)(in_ECX + 0xb0)) / dVar12);
    fVar9 = 1.0 - fVar10;
    fVar11 = *(float *)(in_ECX + 0x94) * fVar9 + *(float *)(in_ECX + 0xa0) * fVar10;
    fVar14 = *(float *)(in_ECX + 0x98) * fVar9 + *(float *)(in_ECX + 0xa4) * fVar10;
    fVar9 = *(float *)(in_ECX + 0x9c) * fVar9 + *(float *)(in_ECX + 0xa8) * fVar10;
    if (0.0 < *(double *)(in_ECX + 0xd8)) {
      dVar12 = param_2 - *(double *)(in_ECX + 0xd8);
      *(double *)(in_ECX + 0xe0) = *(double *)(in_ECX + 0xe0) - dVar12;
      *(double *)(in_ECX + 0xf0) = dVar12 + *(double *)(in_ECX + 0xf0);
    }
    *(double *)(in_ECX + 0xd8) = param_2;
    if (*(double *)(in_ECX + 0xe0) <= 0.0) {
      *(undefined8 *)(in_ECX + 0xe0) = 0x3ff0000000000000;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
    }
  }
  else {
    fVar9 = (float)(param_2 -
                   ((double)*(float *)(in_ECX + 0x28) + *(double *)(in_ECX + 0x30) + dVar12));
    if (-0.5 <= fVar9) {
      if (0.5 < fVar9) {
        fVar9 = 0.5;
      }
    }
    else {
      fVar9 = -0.5;
    }
    fVar11 = *(float *)(in_ECX + 0x1c) * fVar9 + *(float *)(in_ECX + 0x10);
    fVar14 = *(float *)(in_ECX + 0x20) * fVar9 + *(float *)(in_ECX + 0x14);
    fVar9 = *(float *)(in_ECX + 0x24) * fVar9 + *(float *)(in_ECX + 0x18);
  }
  *(float *)(in_ECX + 0x9c) = fVar9;
  *(float *)(in_ECX + 0x94) = fVar11;
  *(float *)(in_ECX + 0x98) = fVar14;
  local_34 = (float)(param_2 - *(double *)(in_ECX + 0xb0));
  *(double *)(in_ECX + 0xb0) = param_2;
  if (0.0333 <= local_34) {
    if (0.5 < local_34) {
// ===== 00bcfeb0 FUN_00bcfeb0

void FUN_00bcfeb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = 0;
  return;
}



// ===== 00be3960 FUN_00be3960

undefined4 FUN_00be3960(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *unaff_ESI;
  int unaff_EDI;
  float10 fVar13;
  float10 fVar14;
  
  pfVar12 = (float *)((uint)*(byte *)(unaff_EDI + 4) * 0x10 + param_3);
  pfVar11 = (float *)((uint)*(byte *)(unaff_EDI + 3) * 0x10 + param_2);
  fVar8 = pfVar12[2] * pfVar11[1] - pfVar12[1] * pfVar11[2];
  fVar9 = pfVar11[2] * *pfVar12 - *pfVar11 * pfVar12[2];
  fVar10 = *pfVar11 * pfVar12[1] - pfVar11[1] * *pfVar12;
  if (fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9 < 1.1920929e-07) {
    return 1;
  }
  fVar1 = *pfVar11;
  bVar7 = *(byte *)(unaff_EDI + 5);
  fVar2 = *pfVar12;
  fVar3 = pfVar12[1];
  fVar4 = pfVar11[1];
  fVar5 = pfVar11[2];
  fVar6 = pfVar12[2];
  fVar13 = (float10)_CIsqrt();
  fVar14 = (float10)FUN_00b3f3d0((float)fVar13,fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2);
  fVar1 = *(float *)(&DAT_00ff6bc0 + (uint)bVar7 * 4);
  fVar2 = *(float *)(&DAT_00ff6bb8 + (uint)bVar7 * 4);
  fVar3 = *(float *)(&DAT_00ff6bc4 + (uint)*(byte *)(unaff_EDI + 5) * -4);
  unaff_ESI[7] = *(float *)(param_1 + 0x40) * *(float *)(unaff_EDI + 0x10);
  fVar4 = 1.0 / (float)fVar13;
  *unaff_ESI = fVar3 * fVar4 * fVar8;
  unaff_ESI[1] = fVar9 * fVar4 * fVar3;
  unaff_ESI[2] = fVar10 * fVar4 * fVar3;
  unaff_ESI[3] = fVar3 * fVar4 * 0.0;
  unaff_ESI[6] = (float)(fVar14 * (float10)fVar1 + (float10)fVar2);
  unaff_ESI[4] = *(float *)(unaff_EDI + 8);
  unaff_ESI[5] = *(float *)(unaff_EDI + 0xc);
  return 0;
}



// ===== 00c19c40 FUN_00c19c40

void FUN_00c19c40(int param_1,float *param_2,float *param_3,int param_4)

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
  undefined4 uVar38;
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
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  byte bVar61;
  undefined4 *puVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  char cVar66;
  uint uVar67;
  float *pfVar68;
  int iVar69;
  uint uVar70;
  int iVar71;
  undefined4 *puVar72;
  int iVar73;
  int iVar74;
  undefined1 *puVar75;
  undefined1 *puVar76;
// ===== 00e84180 FUN_00e84180

void FUN_00e84180(void)

{
  thunk_FUN_00401dd0(0x1002,0,2,2,0,1,1,0,1);
  return;
}




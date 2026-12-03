// ===== 00408200 FUN_00408200

void FUN_00408200(void)

{
  return;
}



// ===== 0040eec0 FUN_0040eec0

void FUN_0040eec0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00411620 FUN_00411620

void FUN_00411620(int param_1)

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



// ===== 00413dc0 FUN_00413dc0

undefined4 FUN_00413dc0(int param_1)

{
  if (param_1 != 0) {
    CAsserts::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// ===== 0041cea0 FUN_0041cea0

void FUN_0041cea0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041ce30();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"SRNullScreen");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e20f8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041e240 FUN_0041e240

void FUN_0041e240(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e1d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PublicMatch");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e41f8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00421e70 FUN_00421e70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421e70(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_8 [8];
  
  if (DAT_0109ac50 != DAT_0109ac4c) {
    if (DAT_0109ac50 == 2) {
      if (DAT_011b63eb != '\0') {
        (**(code **)(*DAT_01277b7c + 0x90))();
        iVar1 = FUN_00744f60(&DAT_010eea08);
        if (*(char *)(iVar1 + 0x42) == '\0') {
          puVar2 = (undefined4 *)FUN_007449e0(auStack_8,*(int *)(iVar1 + 0x48),1);
          DAT_010eea08 = *puVar2;
          _DAT_010eea0c = puVar2[1];
        }
        else {
          puVar2 = (undefined4 *)FUN_007449e0(auStack_8,*(int *)(iVar1 + 0x48) + 1,0);
          DAT_010eea08 = *puVar2;
          _DAT_010eea0c = puVar2[1];
          DAT_011b63eb = '\0';
        }
      }
      FUN_00421330(4,4,1);
      return;
    }
    if (DAT_0109ac50 == 4) {
      FUN_00712a60(0);
    }
  }
  return;
}



// ===== 00424030 FUN_00424030

void FUN_00424030(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b186;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x28),8,2,FUN_004153d0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 8),0x10,2,(_func_void_void_ptr *)&LAB_004239d0);
  ExceptionList = local_c;
  return;
}



// ===== 00425cf0 FUN_00425cf0

void FUN_00425cf0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0xc);
    iVar2 = param_1;
    do {
      if (*piVar1 != 0) {
        FUN_004202d0(*piVar1,piVar1[1],piVar1 + -1,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      iVar2 = iVar2 + 0x18;
      piVar1 = piVar1 + 6;
    } while (iVar2 != param_2);
  }
  return;
}



// ===== 00426450 FUN_00426450

undefined4 FUN_00426450(int param_1)

{
  if (param_1 != 0) {
    CPublicMatch_Preferences::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// ===== 00429d90 FUN_00429d90

void FUN_00429d90(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00429b10(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 0042e160 FUN_0042e160

void FUN_0042e160(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430d60 FUN_00430d60

undefined4 FUN_00430d60(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00430bd0(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 00433f00 FUN_00433f00

undefined4 FUN_00433f00(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00433d60(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00436f30 FUN_00436f30

void FUN_00436f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00436ed0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043d790 FUN_0043d790

undefined4 FUN_0043d790(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043d5d0();
  iVar2 = FUN_0043d590();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 0043efe0 FUN_0043efe0

uint FUN_0043efe0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_0043eef0(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 00449600 FUN_00449600

undefined4 * FUN_00449600(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0044f940 FUN_0044f940

void FUN_0044f940(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if ((char)param_1 == '\0') {
    if ((*(char *)(in_ECX + 0x80) == '\0') ||
       (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xa8) <= 0.5)) goto LAB_0044f9ba;
    uVar1 = *(undefined4 *)(in_ECX + 0x78);
    uVar2 = *(undefined4 *)(in_ECX + 0x7c);
    *(undefined1 *)(in_ECX + 0x80) = 0;
  }
  else {
    *(undefined8 *)(in_ECX + 0xa8) = *(undefined8 *)(DAT_0126deec + 0x30);
    if ((*(char *)(in_ECX + 0x80) != '\0') ||
       (*(undefined1 *)(in_ECX + 0x80) = 1, *(int *)(in_ECX + 0x58) != 0)) goto LAB_0044f9ba;
    uVar1 = *(undefined4 *)(in_ECX + 0x74);
    uVar2 = *(undefined4 *)(in_ECX + 0x78);
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar2,0,0);
LAB_0044f9ba:
  FUN_0044f8b0(param_1);
  return;
}



// ===== 00450f00 FUN_00450f00

void FUN_00450f00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00450d80(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00453670 FUN_00453670

void FUN_00453670(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00453360();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 00455530 FUN_00455530

int FUN_00455530(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  size_t sVar5;
  LONG LVar6;
  int *in_ECX;
  int iVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cc18;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  cVar2 = FUN_00466dc0(uVar3);
  if ((cVar2 == '\0') && (cVar2 = FUN_00466dc0(uVar3), cVar2 == '\0')) {
    sVar4 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
    sVar5 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    uVar1 = *param_1;
    if (param_2 <= (int)(sVar4 - sVar5)) {
      iVar7 = *in_ECX + param_2 * 2;
      do {
        FUN_00467320(iVar7);
        local_4 = 0;
        cVar2 = w_wcsncmp(uVar1,sVar5);
        if (cVar2 != '\0') {
          if ((param_1 != (undefined4 *)0x0) &&
             (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -1,DAT_011e86d8);
          }
          ExceptionList = local_c;
          return param_2;
        }
        local_4 = 0xffffffff;
        if ((param_1 != (undefined4 *)0x0) &&
           (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -1,DAT_011e86d8);
        }
        param_2 = param_2 + 1;
        iVar7 = iVar7 + 2;
      } while (param_2 <= (int)(sVar4 - sVar5));
    }
  }
  ExceptionList = local_c;
  return -1;
}



// ===== 00455840 FUN_00455840

void FUN_00455840(int param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int *in_ECX;
  
  piVar2 = (int *)std::bad_alloc::ctor_dtor(*in_ECX,param_1);
  if (*in_ECX != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 004571d0 FUN_004571d0

undefined4 *
FUN_004571d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,code *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    cVar1 = (*param_6)(*param_3,*param_1);
    if (cVar1 == '\0') {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    else {
      *param_5 = *param_3;
      param_3 = param_3 + 1;
    }
    param_5 = param_5 + 1;
  }
  iVar3 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar3) {
    memmove_s(param_5,iVar3 * 4,param_1,iVar3 * 4);
  }
  iVar2 = (int)param_4 - (int)param_3 >> 2;
  if (0 < iVar2) {
    memmove_s(param_5 + iVar3,iVar2 * 4,param_3,iVar2 * 4);
  }
  return param_5 + iVar3 + iVar2;
}



// ===== 00458870 FUN_00458870

void FUN_00458870(undefined4 *param_1,uint *param_2)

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
    FUN_00454520();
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



// ===== 0045e5a0 FUN_0045e5a0

void FUN_0045e5a0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_0045e050(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0045dd30(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 0045f700 FUN_0045f700

void FUN_0045f700(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045f930 FUN_0045f930

void FUN_0045f930(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_0045f7b0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 0045ff20 FUN_0045ff20

undefined4 FUN_0045ff20(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 1;
  }
  iVar1 = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4);
  return CONCAT31((int3)(iVar1 >> 10),iVar1 >> 2 == 0);
}



// ===== 00462160 FUN_00462160

void FUN_00462160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004606a0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00462190 FUN_00462190

void FUN_00462190(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 5;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0046bae0 FUN_0046bae0

void FUN_0046bae0(int param_1,HANDLE param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[param_1];
  if (lpCriticalSection[1].LockSemaphore != param_2) {
    EnterCriticalSection(lpCriticalSection);
    piVar5 = (int *)0x0;
    if (param_2 == (HANDLE)0x1) {
      local_4 = (int *)0x0;
      param_1 = 1;
      if (1 < (ushort)lpCriticalSection[1].SpinCount) {
        do {
          piVar1 = (int *)(lpCriticalSection[1].LockCount + param_1 * 8);
          iVar4 = __aullshr();
          if (iVar4 == 0) {
            if (piVar5 == (int *)0x0) {
              local_4 = piVar1;
            }
            else {
              *piVar5 = (int)piVar1;
              piVar5[1] = piVar5[1];
            }
            piVar5 = piVar1;
          }
          param_1 = param_1 + 1;
        } while (param_1 < (int)(uint)(ushort)lpCriticalSection[1].SpinCount);
      }
      lpCriticalSection[1].RecursionCount = (LONG)local_4;
      lpCriticalSection[1].OwningThread = piVar5;
      lpCriticalSection[1].LockSemaphore = (HANDLE)0x1;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    puVar3 = (undefined4 *)lpCriticalSection[1].RecursionCount;
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      *puVar3 = 0;
      puVar3[1] = puVar3[1];
      puVar3 = puVar2;
    }
    lpCriticalSection[1].RecursionCount = 0;
    lpCriticalSection[1].OwningThread = (HANDLE)0x0;
    lpCriticalSection[1].LockSemaphore = param_2;
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 0046c710 FUN_0046c710

void FUN_0046c710(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0046bd10);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 004708e0 FUN_004708e0

int FUN_004708e0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2da70;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0046eee0(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) || (cVar1 = FUN_0046e7f0(uVar3,iVar2 + 0x10), cVar1 != '\0'))
  {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_4 = 0;
    uVar3 = FUN_0046f4b0(uVar3,&local_4c);
    local_4 = CONCAT31(local_4._1_3_,1);
    piVar4 = (int *)FUN_00470640(&param_1,iVar2,uVar3);
    iVar2 = *piVar4;
    if ((local_14 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar2 + 0x20;
}



// ===== 00471ff0 FUN_00471ff0

void FUN_00471ff0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00480100();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004767a0 FUN_004767a0

void FUN_004767a0(void)

{
  FUN_004763a0();
  return;
}



// ===== 00480240 FUN_00480240

bool FUN_00480240(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  iVar2 = *(int *)(in_ECX + 0x18);
  iVar1 = *(int *)(in_ECX + 0x1c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return iVar2 == iVar1;
}



// ===== 00484810 FUN_00484810

void FUN_00484810(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x6b);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 004878c0 FUN_004878c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004878c0(void)

{
  BOOL BVar1;
  int iVar2;
  int local_c;
  longlong local_8;
  
  _DAT_0126dedc = VirtualAlloc((LPVOID)0x0,0x100000,0x3000,4);
  BVar1 = CryptGenRandom(DAT_0126dee0,4,(BYTE *)&local_c);
  if (BVar1 == 0) {
    FUN_00487830(0);
  }
  if (local_c < 1) {
    local_c = -local_c;
  }
  local_8 = (longlong)ROUND(((double)local_c / 2147483647.0) * 1048576.0);
  VirtualAlloc((LPVOID)0x0,(SIZE_T)local_8,0x2000,4);
  iVar2 = (int)(((double)local_c / 2147483647.0) * 20.0);
  if (0 < iVar2) {
    do {
      VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 0048aa50 FUN_0048aa50

void FUN_0048aa50(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f6db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x60),0x1c,0x10,w_DeleteCriticalSection);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  ExceptionList = local_c;
  return;
}



// ===== 00493f00 FUN_00493f00

void FUN_00493f00(uint param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  LONG LVar5;
  uint *in_ECX;
  uint *local_4;
  
  if ((int)param_1 < (int)*in_ECX) {
    *in_ECX = param_1;
  }
  if ((int)in_ECX[3] <= (int)param_1) {
    in_ECX[1] = param_1;
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  uVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
  if (in_ECX[2] != 0) {
    uVar1 = in_ECX[3];
    if ((int)param_1 < (int)in_ECX[3]) {
      uVar1 = param_1;
    }
    while (uVar1 != 0) {
      *(undefined4 *)(uVar3 + (uVar1 - 1) * 4) = *(undefined4 *)((in_ECX[2] - 4) + uVar1 * 4);
      uVar1 = uVar1 - 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[2] = uVar3;
  in_ECX[3] = param_1;
  if (param_1 != in_ECX[5]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_4 = (uint *)0x0;
      }
      else {
        local_4 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_4,4,param_1,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
      }
      if (in_ECX[4] != 0) {
        uVar3 = in_ECX[5];
        if ((int)param_1 < (int)in_ECX[5]) {
          uVar3 = param_1;
        }
        while (uVar3 != 0) {
          uVar1 = in_ECX[4];
          uVar3 = uVar3 - 1;
          if ((local_4[uVar3] != 0) &&
             (LVar5 = InterlockedDecrement((LONG *)(local_4[uVar3] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_4[uVar3] - 4,DAT_011e86d8);
          }
          uVar1 = *(uint *)(uVar1 + uVar3 * 4);
          local_4[uVar3] = uVar1;
          if (uVar1 != 0) {
            InterlockedIncrement((LONG *)(uVar1 - 4));
          }
        }
        pvVar2 = (void *)in_ECX[4];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
// ===== 00499350 FUN_00499350

void FUN_00499350(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,code *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar2 = param_2;
  if (param_2 != param_3) {
    do {
      piVar2 = (int *)*piVar2;
      iVar4 = iVar4 + 1;
    } while (piVar2 != param_3);
    while (iVar1 = iVar4, 0 < iVar1) {
      iVar4 = iVar1 / 2;
      piVar2 = param_2;
      for (iVar3 = iVar4; 0 < iVar3; iVar3 = iVar3 + -1) {
        piVar2 = (int *)*piVar2;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
        do {
          iVar3 = iVar3 + -1;
          piVar2 = (int *)piVar2[1];
        } while (iVar3 != 0);
      }
      iVar3 = (*param_5)(piVar2[2],*param_4);
      if (iVar3 != 0) {
        param_2 = (int *)*piVar2;
        iVar4 = iVar1 + (-1 - iVar4);
      }
    }
  }
  *param_1 = param_2;
  return;
}



// ===== 004a37b0 FUN_004a37b0

void FUN_004a37b0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a4840 FUN_004a4840

undefined4 FUN_004a4840(undefined4 param_1)

{
  return param_1;
}



// ===== 004a8cf0 FUN_004a8cf0

void FUN_004a8cf0(void)

{
  if (DAT_012779e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779e8)(1);
  }
  DAT_012779e8 = (undefined4 *)0x0;
  return;
}



// ===== 004da1c0 FUN_004da1c0

void FUN_004da1c0(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterMusicVol",param_1,0xffffffff);
  }
  return;
}



// ===== 004e8400 FUN_004e8400

void FUN_004e8400(void)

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



// ===== 004ea060 FUN_004ea060

void FUN_004ea060(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_004e9f30();
    return;
  }
  FUN_004e9f30();
  return;
}



// ===== 004ec7f0 FUN_004ec7f0

uint FUN_004ec7f0(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
    if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
       ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) break;
    piVar2 = (int *)*piVar1;
    if (piVar1 != *(int **)(in_ECX + 4)) {
      *(int **)piVar1[1] = (int *)*piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1,DAT_011e86d8);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// ===== 004f44e0 FUN_004f44e0

void FUN_004f44e0(void)

{
  FUN_004f40c0();
  return;
}



// ===== 004f8da0 FUN_004f8da0

undefined4 FUN_004f8da0(ushort *param_1,undefined4 *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *in_ECX;
  ushort *puVar11;
  float local_1c;
  
  pfVar3 = (float *)in_ECX[3];
  iVar10 = *in_ECX;
  iVar4 = *(int *)(iVar10 + 0x40);
  puVar11 = param_1;
  do {
    iVar8 = (uint)*puVar11 * 0x10;
    fVar1 = *(float *)(iVar8 + 4 + iVar4);
    fVar2 = *(float *)(iVar8 + 8 + iVar4);
    fVar5 = *pfVar3 * *(float *)(iVar8 + iVar4) + pfVar3[1] * fVar1 + pfVar3[2] * fVar2;
    fVar1 = *(float *)(iVar8 + iVar4) * pfVar3[4] + fVar1 * pfVar3[5] + fVar2 * pfVar3[6] +
            *(float *)(iVar8 + iVar4 + 0xc);
    if (-0.0001 <= fVar5) {
      if (fVar5 <= 0.0001) {
        if (-0.0 - (float)in_ECX[5] <= fVar1) {
          if (fVar1 <= (float)in_ECX[5]) {
            if ((short)puVar11[1] < 1) {
              cVar6 = (*(code *)*param_2)();
            }
            else {
              cVar6 = FUN_004f8da0(*(int *)(iVar10 + 0x48) + (short)puVar11[1] * 8,param_2,param_3,
                                   param_4);
            }
            if ((short)puVar11[2] < 1) {
              if (cVar6 != '\0') {
                return 1;
              }
              cVar6 = (*(code *)*param_2)();
              goto LAB_004f9386;
            }
            if (cVar6 != '\0') {
              return 1;
            }
            iVar10 = *(int *)(iVar10 + 0x48) + (short)puVar11[2] * 8;
            param_1 = (ushort *)param_3;
            goto LAB_004f937a;
          }
          goto LAB_004f8f11;
        }
        uVar7 = puVar11[1];
        if ((short)uVar7 < 1) {
          uVar9 = (*(code *)*param_2)();
          return uVar9;
        }
      }
      else {
        local_1c = (-0.0 - fVar1) * (1.0 / fVar5);
        fVar1 = (float)in_ECX[5] * (1.0 / fVar5);
        if (local_1c - fVar1 <= param_4) {
          if (param_3 <= fVar1 + local_1c) {
            if (param_3 <= local_1c) {
              if (param_4 < local_1c) {
                local_1c = param_4;
              }
            }
            else {
              local_1c = param_3;
            }
            if ((short)puVar11[1] < 1) {
              cVar6 = (*(code *)*param_2)();
            }
            else {
              cVar6 = FUN_004f8da0(*(int *)(iVar10 + 0x48) + (short)puVar11[1] * 8,param_2,param_3,
// ===== 00505f20 FUN_00505f20

void FUN_00505f20(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 4,0x15);
  }
  return;
}



// ===== 00514e10 FUN_00514e10

void FUN_00514e10(float *param_1,float *param_2,undefined4 param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00468cc0(param_3);
  *param_1 = (*param_2 * local_14 + local_20 * param_2[3] + local_1c * param_2[2]) -
             param_2[1] * local_18;
  param_1[1] = (param_2[1] * local_14 + local_1c * param_2[3] + *param_2 * local_18) -
               local_20 * param_2[2];
  param_1[2] = (local_18 * param_2[3] + local_14 * param_2[2] + param_2[1] * local_20) -
               *param_2 * local_1c;
  param_1[3] = ((local_14 * param_2[3] - *param_2 * local_20) - param_2[1] * local_1c) -
               local_18 * param_2[2];
  return;
}



// ===== 005203b0 FUN_005203b0

void FUN_005203b0(void)

{
  if (DAT_012793e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793e4)(1);
  }
  DAT_012793e4 = (undefined4 *)0x0;
  return;
}



// ===== 00528160 FUN_00528160

void FUN_00528160(void)

{
  if (DAT_01279408 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279408)(1);
  }
  DAT_01279408 = (undefined4 *)0x0;
  return;
}



// ===== 0052eb40 FUN_0052eb40

void FUN_0052eb40(void)

{
  if (DAT_01279658 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279658)(1);
  }
  DAT_01279658 = (undefined4 *)0x0;
  return;
}



// ===== 00533410 FUN_00533410

void FUN_00533410(void)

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



// ===== 00537ea0 FUN_00537ea0

void FUN_00537ea0(void)

{
  FUN_00531dd0();
  return;
}



// ===== 00539000 FUN_00539000

void FUN_00539000(void)

{
  if (DAT_01279894 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279894)(1);
  }
  DAT_01279894 = (undefined4 *)0x0;
  return;
}



// ===== 0053aae0 FUN_0053aae0

void FUN_0053aae0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  int aiStack_214 [128];
  
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  iVar1 = (aiStack_214[param_1 + 0x80] + param_2) * 0x50;
  *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0x10)) = param_3;
  *(undefined4 *)(iVar1 + 4 + *(int *)(in_ECX + 0x10)) = param_4;
  *(undefined4 *)(iVar1 + 0xc + *(int *)(in_ECX + 0x10)) = param_6;
  *(undefined4 *)(iVar1 + 8 + *(int *)(in_ECX + 0x10)) = param_5;
  return;
}



// ===== 00548c00 FUN_00548c00

uint FUN_00548c00(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x150) != 4) || ((*(uint *)(in_ECX + 0x84) & 0x1000) == 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_005484e0();
  iVar2 = FUN_00548560();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    return 0;
  }
  return 1;
}



// ===== 00551710 FUN_00551710

void FUN_00551710(int param_1,int param_2)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined2 *)(in_ECX + 10) = 0;
  *(int *)(in_ECX + 4) = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00551950 FUN_00551950

undefined4 FUN_00551950(float *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)0xffffffff) {
      return 1;
    }
    iVar2 = 0;
    if (0 < *piVar1) {
      pfVar3 = (float *)piVar1[2];
      do {
        if (-0.0001 <=
            (pfVar3[3] + param_1[3]) * (pfVar3[3] + param_1[3]) -
            ((param_1[1] - pfVar3[1]) * (param_1[1] - pfVar3[1]) +
             (*param_1 - *pfVar3) * (*param_1 - *pfVar3) +
            (param_1[2] - pfVar3[2]) * (param_1[2] - pfVar3[2]))) {
          return 1;
        }
        iVar2 = iVar2 + 1;
        pfVar3 = pfVar3 + 0xc;
      } while (iVar2 < *piVar1);
    }
  }
  return 0;
}



// ===== 00555630 FUN_00555630

void FUN_00555630(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = *param_1;
  *(undefined4 *)(in_ECX + 0x184) = param_1[1];
  *(undefined4 *)(in_ECX + 0x188) = param_1[2];
  *(undefined4 *)(in_ECX + 0x18c) = param_1[3];
  return;
}



// ===== 0055ddc0 FUN_0055ddc0

int FUN_0055ddc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStackY_bc [128];
  undefined4 uVar7;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = DAT_01279ad0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38c68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_00559c50(local_20,&param_1);
  iVar6 = *piVar3;
  if (iVar6 == *(int *)(iVar5 + 4)) {
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    piVar3 = local_20 + 1;
    local_4 = 0;
    FUN_0055dab0(&param_1);
    FUN_0055ce80(piVar3);
    local_4 = 0xffffffff;
    if (local_20[3] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20[3],DAT_011e86d8);
    }
    piVar3 = (int *)FUN_0055ce40(local_20 + 1,&param_1);
    if (*piVar3 != 0) {
      iVar6 = piVar3[1];
    }
  }
  local_20[0] = *(int *)(iVar6 + 0x10);
  iVar5 = param_1 * param_3 + local_20[0];
  if (*(int *)(iVar6 + 0x14) < iVar5) {
    iVar1 = iVar5 * 2;
    if (iVar1 < local_20[0]) {
      *(int *)(iVar6 + 0x10) = iVar1;
    }
    if (iVar1 < *(int *)(iVar6 + 0x1c)) {
      if (iVar1 < 1) {
        uVar7 = *(undefined4 *)(iVar6 + 0x18);
LAB_0055dee6:
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uVar7,DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor(iVar1,&DAT_011e86e0,uVar2);
      if (*(int *)(iVar6 + 0x18) != 0) {
        iVar5 = *(int *)(iVar6 + 0x1c);
        if (iVar1 < *(int *)(iVar6 + 0x1c)) {
          iVar5 = iVar1;
        }
        while (iVar5 != 0) {
          *(undefined1 *)(iVar5 + -1 + iVar4) = *(undefined1 *)(iVar5 + -1 + *(int *)(iVar6 + 0x18))
          ;
          iVar5 = iVar5 + -1;
        }
        uVar7 = *(undefined4 *)(iVar6 + 0x18);
        goto LAB_0055dee6;
      }
      *(int *)(iVar6 + 0x18) = iVar4;
      *(int *)(iVar6 + 0x1c) = iVar1;
    }
    *(int *)(iVar6 + 0x14) = iVar1;
    if (iVar1 < iVar5) {
      *(int *)(iVar6 + 0x14) = iVar5;
    }
  }
// ===== 0055ffa0 FUN_0055ffa0

void FUN_0055ffa0(int *param_1)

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



// ===== 00565470 FUN_00565470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00565470(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined1 auStackY_c8 [128];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e391e6;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x88);
  ExceptionList = &local_1c;
  FUN_00577950(param_1);
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  uVar2 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  local_14 = 1;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd4)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
     && (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
    TestNode::vf07(uVar1);
  }
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0xdc) = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0xcc) = 0;
  *(undefined1 *)(in_ECX + 0xcd) = 0;
  if ((_DAT_01279b30 & 1) == 0) {
    _DAT_01279b30 = _DAT_01279b30 | 1;
    DAT_01279b20 = 0x3f800000;
    DAT_01279b24 = 0x3f800000;
    DAT_01279b28 = 0x3f800000;
    DAT_01279b2c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x70) = DAT_01279b20;
  *(undefined4 *)(in_ECX + 0x74) = DAT_01279b24;
  *(undefined4 *)(in_ECX + 0x78) = DAT_01279b28;
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279b2c;
  if ((_DAT_01279aa0 & 1) == 0) {
    _DAT_01279aa0 = _DAT_01279aa0 | 1;
    DAT_01279a90 = 0;
    DAT_01279a94 = 0;
    DAT_01279a98 = 0;
    DAT_01279a9c = 0;
  }
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279a90;
  *(undefined4 *)(in_ECX + 0x84) = DAT_01279a94;
  *(undefined4 *)(in_ECX + 0x88) = DAT_01279a98;
  *(undefined4 *)(in_ECX + 0x8c) = DAT_01279a9c;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc4) = 0x3f800000;
  if ((_DAT_01279b30 & 1) == 0) {
    _DAT_01279b30 = _DAT_01279b30 | 1;
    DAT_01279b20 = 0x3f800000;
    DAT_01279b24 = 0x3f800000;
    DAT_01279b28 = 0x3f800000;
    DAT_01279b2c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0xa0) = DAT_01279b20;
  *(undefined4 *)(in_ECX + 0xa4) = DAT_01279b24;
  *(undefined4 *)(in_ECX + 0xa8) = DAT_01279b28;
  *(undefined4 *)(in_ECX + 0xac) = DAT_01279b2c;
  *(undefined4 *)(in_ECX + 200) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd0) = 4;
  ExceptionList = local_1c;
  return;
}

// ===== 00566470 FUN_00566470

float10 FUN_00566470(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (float10)*(float *)(in_ECX + 0x138);
  }
  return (float10)0.0015625;
}



// ===== 00566af0 FUN_00566af0

undefined4 FUN_00566af0(ushort *param_1,float *param_2,float *param_3,int param_4)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int in_ECX;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float local_8;
  float local_4;
  
  if (((param_1 == (ushort *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    return 0x80070057;
  }
  *param_2 = 0.0;
  *param_3 = 0.0;
  fVar5 = **(float **)(in_ECX + 0x130);
  uVar3 = *param_1;
  fVar6 = 0.0;
  local_4 = 0.0;
  pfVar4 = param_2;
  puVar1 = param_1;
  local_8 = fVar5;
  if (uVar3 != 0) {
    do {
      param_1 = (ushort *)0x0;
      if ((uVar3 == 0x25) && (puVar1[1] == 0x5b)) {
        puVar1 = (ushort *)FUN_005664c0(puVar1 + 2,&param_1);
        fVar5 = local_8;
        fVar6 = local_4;
      }
      else {
        param_1 = (ushort *)(in_ECX + 0x14c);
        *param_1 = uVar3;
        *(undefined2 *)(in_ECX + 0x14e) = 0;
      }
      puVar1 = puVar1 + 1;
      uVar3 = *param_1;
      while (uVar3 != 0) {
        param_1 = param_1 + 1;
        if (uVar3 == 10) {
          if (param_4 != 0) {
            return 0;
          }
          fVar5 = *(float *)(*(int *)(in_ECX + 0x130) + 0xc) + fVar5;
          fVar6 = 0.0;
          local_8 = fVar5;
        }
        iVar2 = *(int *)(in_ECX + 0x130);
        if (*(ushort *)(iVar2 + 0x10) < uVar3) {
LAB_00566c21:
          iVar2 = *(int *)(iVar2 + 0x1c);
        }
        else {
          uVar3 = *(ushort *)(*(int *)(iVar2 + 0x14) + (uint)uVar3 * 2);
          pfVar4 = param_2;
          if (uVar3 == 0) goto LAB_00566c21;
          iVar2 = *(int *)(iVar2 + 0x1c) + (uint)uVar3 * 0x1c;
        }
        local_4 = *(float *)(iVar2 + 0x10) + fVar6 + *(float *)(iVar2 + 0x18);
        if (*pfVar4 < local_4) {
          *pfVar4 = local_4;
        }
        if (*param_3 < fVar5) {
          *param_3 = fVar5;
        }
        fVar6 = local_4;
        uVar3 = *param_1;
      }
      uVar3 = *puVar1;
    } while (uVar3 != 0);
  }
  *pfVar4 = *(float *)(in_ECX + 0x104) * *pfVar4;
  *param_3 = *(float *)(in_ECX + 0x108) * *param_3;
  return 0;
}

// ===== 005763a0 FUN_005763a0

undefined4 FUN_005763a0(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x29) == '\0') || (DAT_0110128c != 0)) || (DAT_01101278 == 0)) {
    return 0;
  }
  return 1;
}



// ===== 00585fa0 FUN_00585fa0

void FUN_00585fa0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0x10;
  if (*(int *)(in_ECX + 0x20) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x20) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x20) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  return;
}



// ===== 00586200 FUN_00586200

void FUN_00586200(int param_1)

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



// ===== 00588470 FUN_00588470

undefined4 FUN_00588470(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_22 [6];
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a998;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_22 + -10);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  uVar2 = *(uint *)(in_ECX + 4) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 4)) {
    uVar3 = 0;
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 1:
  case 2:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xe:
    ExceptionList = local_c;
    return uVar3;
  case 3:
  case 4:
  case 0x12:
    local_18 = std::bad_alloc::ctor_dtor();
    local_14 = 0;
    local_10 = 0xffffffff;
    local_4 = 0;
    FUN_005ce2d0(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
    iVar4 = FUN_004808c0();
    if (iVar4 != 0) {
      uVar3 = FUN_00480a20(0);
      local_4 = 0xffffffff;
      FUN_00480fc0();
      ExceptionList = local_c;
      return uVar3;
    }
    local_4 = 0xffffffff;
    FUN_00480fc0();
    break;
  case 0xf:
    uVar3 = FUN_0076f800(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),uVar1);
    ExceptionList = local_c;
    return uVar3;
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 005893a0 FUN_005893a0

void FUN_005893a0(void)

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



// ===== 0058f830 FUN_0058f830

void FUN_0058f830(int param_1,uint param_2,undefined4 *param_3)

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
  puStack_c = &LAB_00e3b0d0;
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
// ===== 005921a0 FUN_005921a0

void FUN_005921a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 00594da0 FUN_00594da0

void FUN_00594da0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005af330 FUN_005af330

void FUN_005af330(void)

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



// ===== 005b90d0 FUN_005b90d0

void FUN_005b90d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b8a90(param_1,param_2,param_3);
  return;
}



// ===== 005c76a0 FUN_005c76a0

undefined4 FUN_005c76a0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x74) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x74)) {
    uVar2 = 0;
  }
  FUN_005f5a20(param_1,uVar2);
  return param_1;
}



// ===== 005d7360 FUN_005d7360

void FUN_005d7360(void)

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



// ===== 005ebb90 FUN_005ebb90

float10 FUN_005ebb90(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x144 + param_3 * 4),&local_20);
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



// ===== 005f4b10 FUN_005f4b10

void FUN_005f4b10(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x192) = 1;
  return;
}



// ===== 005faff0 FUN_005faff0

float10 FUN_005faff0(int param_1,int param_2,float param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined8 local_1c;
  float local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_1c._0_4_ = *(float *)(param_2 + 0x14) - *(float *)(param_4 + 0x14);
  local_1c._4_4_ = *(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18);
  local_14 = *(float *)(param_2 + 0x1c) - *(float *)(param_4 + 0x1c);
  FUN_00598270(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((5000.0 - (local_4 + local_4)) - (float)fVar4);
  }
  local_20 = 0;
  FUN_005efdb0(local_c,&local_20);
  FUN_00608d20(local_c);
  uVar2 = FUN_006083a0(0,1,&local_10,0);
  uVar3 = FUN_006083a0(local_20,1,0,0);
  fVar4 = (float10)FUN_005f99e0(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)FUN_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)100.0);
  if (0.0 < param_3) {
    cVar1 = FUN_005dabf0(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// ===== 005fccb0 FUN_005fccb0

uint FUN_005fccb0(void)

{
  float fVar1;
  float *in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  fVar1 = *in_ECX;
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
      uVar4 = local_8;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xff;
  }
  fVar1 = in_ECX[1];
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
      uVar3 = local_8;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xff;
  }
  fVar1 = in_ECX[2];
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
      uVar2 = local_8;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xff;
  }
  fVar1 = in_ECX[3];
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
    }
    else {
      local_8 = 0;
    }
  }
  else {
    local_8 = 0xff;
  }
  return ((local_8 << 8 | uVar4) << 8 | uVar3) << 8 | uVar2;
}



// ===== 0060b160 FUN_0060b160

void FUN_0060b160(int *param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 8))(0,0);
  TlsGetValue(DAT_0195b754);
  FUN_00a49f00(unaff_retaddr);
  FUN_00a4afd0();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  iVar1 = 0;
  do {
    if ((int *)(&DAT_01279ec8)[iVar1] == param_1) {
      (&DAT_01279ec8)[iVar1] = 0;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  (**(code **)(*param_1 + 0x10))(1);
  return;
}



// ===== 006120e0 FUN_006120e0

void FUN_006120e0(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x98),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x90),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00618c00 FUN_00618c00

void FUN_00618c00(void)

{
  FUN_00618530();
  return;
}



// ===== 0062f740 FUN_0062f740

void FUN_0062f740(undefined4 param_1)

{
  FUN_0065d800(param_1,0x20);
  return;
}



// ===== 0062fa40 FUN_0062fa40

void FUN_0062fa40(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 00632720 FUN_00632720

void FUN_00632720(void)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  iVar1 = in_ECX + 0x15198;
  for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
    if (*(char *)(iVar1 + 0xab010) != '\0') {
      Netlib::PortAddress::ctor_dtor();
    }
    iVar1 = iVar1 + 0xab020;
  }
  if (((*(int *)(in_ECX + 0x2c1230) != 0) || (*(int *)(in_ECX + 0x2c1234) != -0x80000000)) &&
     (*(int *)(in_ECX + 0x2c1238) != 0)) {
    FUN_006326c0(0);
  }
  return;
}



// ===== 00635080 FUN_00635080

void FUN_00635080(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xd4) = 0;
  *(undefined1 *)(in_ECX + 0x114) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x115) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x116) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x11e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x126) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x12e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x136) = *(undefined4 *)(param_1 + 0x66);
  *(undefined1 *)(in_ECX + 0x140) = 0;
  *(undefined8 *)(in_ECX + 0x180) = *(undefined8 *)(param_2 + 0x44);
  *(undefined2 *)(in_ECX + 0x188) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined8 *)(in_ECX + 0x18a) = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(in_ECX + 0x192) = *(undefined8 *)(param_2 + 0x56);
  *(undefined2 *)(in_ECX + 0x19a) = *(undefined2 *)(param_2 + 0x5e);
  iVar1 = FUN_00631010();
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x1e0) = *(undefined1 *)(iVar1 + 0x44);
  *(undefined1 *)(in_ECX + 0x1e1) = *(undefined1 *)(iVar1 + 0x45);
  *(undefined8 *)(in_ECX + 0x1e2) = *(undefined8 *)(iVar1 + 0x46);
  *(undefined8 *)(in_ECX + 0x1ea) = *(undefined8 *)(iVar1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x1f2) = *(undefined8 *)(iVar1 + 0x56);
  *(undefined8 *)(in_ECX + 0x1fa) = *(undefined8 *)(iVar1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x202) = *(undefined4 *)(iVar1 + 0x66);
  *(undefined1 *)(in_ECX + 0xcd) = 0;
  *(undefined1 *)(in_ECX + 0xcc) = 1;
  return;
}



// ===== 00637540 FUN_00637540

void FUN_00637540(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int unaff_EBX;
  undefined *puVar7;
  char *pcVar8;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41eea;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = *(int **)(in_ECX + 8);
  if (local_14 != (int *)(in_ECX + 0x10)) {
    do {
      piVar1 = (int *)*local_14;
      if (*piVar1 == param_1) {
        for (piVar2 = (int *)piVar1[2]; piVar2 != piVar1 + 4; piVar2 = (int *)piVar2[1]) {
          piVar3 = (int *)*piVar2;
          if (*piVar3 == param_2) {
            iVar4 = piVar2[2];
            iVar5 = piVar2[1];
            *(int *)(iVar4 + 4) = iVar5;
            *(int *)(iVar5 + 8) = iVar4;
            (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x18,uVar6);
            piVar1[7] = piVar1[7] + -1;
            thunk_FUN_00401f40(piVar3);
            if (piVar2 != piVar1 + 4) {
              if (piVar1[7] == 0) {
                puVar7 = DAT_0153cb04;
                if (DAT_0153cb04 == (undefined *)0x0) {
                  FUN_00633280();
                  w_EnterCriticalSection();
                  if (DAT_0153cb04 == (undefined *)0x0) {
                    if ((DAT_0153cb14 & 1) == 0) {
                      DAT_0153cb14 = DAT_0153cb14 | 1;
                      local_4 = 0;
                      FUN_00633920(1,"notifications");
                      local_4 = 0xffffffff;
                    }
                    DAT_0153cb04 = &DAT_0153caf8;
                  }
                  puVar7 = DAT_0153cb04;
                  FUN_00633280();
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
                  FUN_006337a0(puVar7,
                               "RegisterNotification(0x%x, 0x%x, 0x%x): removed last registration of id 0x%x"
                               ,param_1,param_2,param_3,param_1);
                }
                iVar4 = local_14[2];
                iVar5 = local_14[1];
                *(int *)(iVar4 + 4) = iVar5;
                *(int *)(iVar5 + 8) = iVar4;
                (**(code **)(*DAT_0153caa8 + 0x10))(local_14,0x18);
                *(int *)(unaff_EBX + 0x1c) = *(int *)(unaff_EBX + 0x1c) + -1;
                FUN_00636f80();
                thunk_FUN_00401f40(piVar1);
                ExceptionList = local_c;
                return;
              }
              puVar7 = DAT_0153caf4;
              if (DAT_0153caf4 == (undefined *)0x0) {
                FUN_00633280();
                w_EnterCriticalSection();
                if (DAT_0153caf4 == (undefined *)0x0) {
                  if ((DAT_0153cb14 & 2) == 0) {
// ===== 006395a0 FUN_006395a0

void FUN_006395a0(void)

{
  int in_ECX;
  
  FUN_00637540(0x2000001,&LAB_00639370,in_ECX);
  FUN_00637540(0x2000002,&LAB_00639370,in_ECX);
  if (*(int *)(in_ECX + 0x41c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
  FUN_00638170();
  w_Ordinal_5254();
  FUN_00638200();
  w_Ordinal_5254();
  *(undefined1 *)(in_ECX + 0x2c8) = 0;
  *(undefined1 *)(in_ECX + 0x1d8) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0063b290 FUN_0063b290

void FUN_0063b290(void)

{
  FUN_00668f30();
  return;
}



// ===== 0063d050 FUN_0063d050

void FUN_0063d050(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x718) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063d065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x718) + 4))();
  return;
}



// ===== 0063e800 FUN_0063e800

void FUN_0063e800(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 00642670 FUN_00642670

void FUN_00642670(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int *in_ECX;
  undefined *puVar8;
  bool bVar9;
  undefined1 auStack_22 [6];
  int iStack_1c;
  int iStack_18;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e428ac;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  if ((char)in_ECX[0x2be] != '\0') {
    *(undefined1 *)(in_ECX[0x38a] + 0x28) = 0;
    *(undefined1 *)(in_ECX + 0x2be) = 0;
    if ((char)in_ECX[0x381] != '\0') {
      piVar7 = (int *)w_timeGetTime(local_14,uVar6);
      in_ECX[900] = *piVar7;
      in_ECX[0x385] = piVar7[1];
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x8078);
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
  puVar3 = (undefined4 *)in_ECX[0x32a];
  puVar8 = DAT_0153d14c;
  if (DAT_0153d14c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d14c == (undefined *)0x0) {
      if ((DAT_0153d148 & 1) == 0) {
        DAT_0153d148 = DAT_0153d148 | 1;
        local_4 = 0;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d14c = &DAT_0153d13c;
    }
    puVar8 = DAT_0153d14c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    FUN_006337a0(puVar8,
                 "%s: received an authority changed message, changing authority from %s to %s",
                 in_ECX[0x1be],puVar3 + 1,puVar2 + 1);
  }
  FUN_00659530(0);
  FUN_00659530(1);
  iVar4 = puVar2[0x2c1];
  *(undefined1 *)(in_ECX + 0x2ef) = 0;
  in_ECX[0x2ff] = *(int *)(iVar4 + 0x154);
  in_ECX[0x300] = *(int *)(iVar4 + 0x158);
  in_ECX[0x301] = *(int *)(iVar4 + 0x15c);
  in_ECX[0x302] = *(int *)(iVar4 + 0x160);
  FUN_00454d40(puVar2 + 0x39);
  if (puVar2 == (undefined4 *)0xffffff68) {
    piVar7 = (int *)0x0;
  }
  else {
// ===== 00642b90 FUN_00642b90

void FUN_00642b90(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  bool bVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar3 = DAT_0153d184;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4291e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0xf60) == 10) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x8080);
    bVar4 = DAT_0153d184 == (undefined *)0x0;
    *(uint *)(iVar1 + 0xb20) = 2 - (uint)(*(char *)(param_1 + 0x10) != '\0');
    if (bVar4) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d184 == (undefined *)0x0) {
        if ((DAT_0153d180 & 1) == 0) {
          DAT_0153d180 = DAT_0153d180 | 1;
          local_4 = 0;
          FUN_00633920(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d184 = &DAT_0153d174;
      }
      puVar3 = DAT_0153d184;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3,"%s: received a migration response from client %s with status %d",
                   *(undefined4 *)(in_ECX + 0x6f8),*(undefined4 *)(iVar1 + 0x1a0),
                   *(undefined1 *)(param_1 + 0x10));
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 006464f0 FUN_006464f0

void FUN_006464f0(uint param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ != '\0') {
      return;
    }
    if (param_1 == 0) {
      thunk_FUN_0065d3a0(0);
      return;
    }
    thunk_FUN_0065d3a0(param_1 + 0x48);
    return;
  }
  piVar2 = (int *)(param_1 + 0x48);
  if (*piVar2 == 0) {
    piVar1 = (int *)(param_1 + 0x4c);
    param_1 = CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_00646552;
  }
  param_1 = param_1 & 0xffffff00;
LAB_00646552:
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    thunk_FUN_0065d2f0(piVar2);
  }
  return;
}



// ===== 0065ce30 FUN_0065ce30

void FUN_0065ce30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// ===== 0065d240 FUN_0065d240

void FUN_0065d240(undefined2 param_1)

{
  int in_ECX;
  
  **(undefined2 **)(in_ECX + 8) = param_1;
  return;
}



// ===== 0065ecb0 FUN_0065ecb0

void FUN_0065ecb0(ushort *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = param_1;
  param_1 = (ushort *)(uint)*param_1;
  FUN_0062ebf0(&param_1);
  iVar3 = *(int *)(puVar1 + 2);
  for (uVar2 = (uint)param_1; uVar2 != 0; uVar2 = uVar2 - 1) {
    FUN_0065d4c0(iVar3);
    iVar3 = iVar3 + 1;
  }
  return;
}



// ===== 0065ecf0 FUN_0065ecf0

void FUN_0065ecf0(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int local_4;
  
  local_4 = -0x80000000;
  FUN_0062eed0(&local_4);
  FUN_0065eb30(local_4);
  puVar2 = *(undefined1 **)(param_1 + 4);
  iVar1 = local_4;
  if (local_4 == 0) {
    *puVar2 = 0;
    return;
  }
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(puVar2);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  *(undefined1 *)(local_4 + *(int *)(param_1 + 4)) = 0;
  return;
}



// ===== 0065ee30 FUN_0065ee30

void FUN_0065ee30(void)

{
  return;
}



// ===== 0065ef50 FUN_0065ef50

uint FUN_0065ef50(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar2 = 0;
  uVar3 = 1;
  if (1 < *in_ECX) {
    iVar4 = 0;
    puVar5 = in_ECX + 6;
    do {
      uVar1 = *(uint *)(iVar4 + 0xc + (int)in_ECX);
      if ((puVar5[1] <= uVar1) &&
         ((puVar5[1] < uVar1 || (*puVar5 < *(uint *)(iVar4 + 8 + (int)in_ECX))))) {
        iVar4 = uVar3 << 4;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar3 < *in_ECX);
  }
  return uVar2;
}



// ===== 00661280 FUN_00661280

void FUN_00661280(void)

{
  undefined1 *in_ECX;
  undefined *puVar1;
  bool bVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4520e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006611c0(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  puVar1 = DAT_0153e1f8;
  bVar2 = DAT_0153e1f8 == (undefined *)0x0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  if (bVar2) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e1f8 == (undefined *)0x0) {
      if ((DAT_0153e1f4 & 1) == 0) {
        DAT_0153e1f4 = DAT_0153e1f4 | 1;
        local_4 = 0;
        FUN_00633920(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e1f8 = &DAT_0153e1e8;
    }
    puVar1 = DAT_0153e1f8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"closed machine storage file %d",*(undefined4 *)(in_ECX + 8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 006635b0 FUN_006635b0

void FUN_006635b0(uint param_1)

{
  uint *in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x83));
  in_ECX[*in_ECX + 3] = param_1;
  *in_ECX = *in_ECX + 1 & 0x7f;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x83));
  return;
}



// ===== 006635f0 FUN_006635f0

undefined4 FUN_006635f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20c));
  uVar1 = *(undefined4 *)(in_ECX + 0xc + *(int *)(in_ECX + 4) * 4);
  *(uint *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1U & 0x7f;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20c));
  return uVar1;
}



// ===== 0066bf70 FUN_0066bf70

void FUN_0066bf70(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  iVar1 = FUN_006632f0();
  *(int *)(in_ECX + 0x530) = iVar1;
  *(int *)(in_ECX + 0x52c) = iVar1 * 8;
  iVar1 = FUN_00663310();
  *(int *)(in_ECX + 0x524) = *(int *)(in_ECX + 0x524) << 3;
  *(int *)(in_ECX + 0x528) = *(int *)(in_ECX + 0x530) - iVar1;
  *(undefined1 *)(in_ECX + 0x51c) = 0;
  return;
}



// ===== 0066df20 FUN_0066df20

/* WARNING: Removing unreachable block (ram,0x0066e954) */

void FUN_0066df20(void)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *in_ECX;
  uint uVar13;
  int iVar14;
  undefined *puVar15;
  bool bVar16;
  ushort in_FPUControlWord;
  float10 fVar17;
  float10 fVar18;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  longlong lStack_b0;
  uint uStack_a4;
  longlong lStack_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e463e2;
  local_4c = ExceptionList;
  uStack_144 = DAT_01106d90 ^ (int)register0x00000010 - 0x140U;
  ExceptionList = &local_4c;
  uStack_14c = (double)CONCAT44(&local_98,0x66df62);
  w_timeGetTime();
  if ((in_ECX[0x5c] == 2) && (*(char *)(in_ECX[0x14] + 0x1b0) == '\0')) {
    uStack_14c._4_4_ = in_ECX[0x56];
    uStack_14c._0_4_ = 0x66df90;
    uVar10 = Ordinal_37();
    uStack_14c = (double)CONCAT44(uStack_14c._4_4_,uVar10);
    iVar11 = Ordinal_66();
    if (iVar11 == 3) {
      lStack_a0 = CONCAT44(lStack_a0._4_4_,(int)&uStack_14c + 4);
      uStack_14c = 1.91012930806159e-313;
      FUN_0066dcf0();
      puVar15 = DAT_017b79f4;
      if (DAT_017b79f4 == (undefined *)0x0) {
        uStack_14c = (double)CONCAT44(0x66dfc5,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66dfcc,(undefined4)uStack_14c);
        w_EnterCriticalSection();
        if (DAT_017b79f4 == (undefined *)0x0) {
          if ((DAT_017b79f0 & 1) == 0) {
            DAT_017b79f0 = DAT_017b79f0 | 1;
            uStack_14c = 4.405465452593256e-304;
// ===== 00670c30 FUN_00670c30

void FUN_00670c30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4655e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar4 = DAT_017b7b00;
  if (DAT_017b7b00 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    w_EnterCriticalSection();
    if (DAT_017b7b00 == (undefined *)0x0) {
      if ((DAT_017b7afc & 1) == 0) {
        DAT_017b7afc = DAT_017b7afc | 1;
        local_4 = 0;
        FUN_00633920(1,"pipe:inboundQueue");
        local_4 = 0xffffffff;
      }
      DAT_017b7b00 = &DAT_017b7af0;
    }
    puVar4 = DAT_017b7b00;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    puVar1 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    FUN_006337a0(puVar4,"%s: stopping inbound queue due to reason %d",puVar1 + 1,param_1);
  }
  if (in_ECX[2] == in_ECX[1]) {
    in_ECX[0x1003] = param_1;
  }
  else {
    do {
      if (in_ECX[in_ECX[2] + 3] != 0) {
        iVar2 = in_ECX[in_ECX[2] + 3];
        *(undefined1 *)(iVar2 + 0x2c) = 0;
        DAT_017b7bd0 = DAT_017b7bd0 + -1;
        (&DAT_017b7bd4)[DAT_017b7bd0] = iVar2;
        in_ECX[in_ECX[2] + 3] = 0;
      }
      uVar3 = in_ECX[2] + 1U & 0xfff;
      in_ECX[2] = uVar3;
    } while (uVar3 != in_ECX[1]);
    in_ECX[0x1003] = param_1;
  }
  ExceptionList = local_c;
  return;
}



// ===== 0067a440 FUN_0067a440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067a440(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88));
  piVar2 = DAT_01268d44;
  uVar5 = 0;
  uStack_4 = 0;
  if (DAT_01268d44 != (int *)0x0) {
    cVar3 = (**(code **)(*DAT_01268d44 + 0x3c))();
    if (cVar3 != '\0') {
      uVar5 = *(uint *)(in_ECX + 0x138);
    }
  }
  iVar1 = *(int *)(in_ECX + 0x130);
  if (iVar1 == 2) {
    uVar4 = *(uint *)(in_ECX + 0x134) >> 1;
    if (uVar4 < uVar5) {
      uVar5 = uVar4;
    }
    FUN_0063d640(*(uint *)(in_ECX + 0x134) - uVar5);
  }
  else if (iVar1 == 1) {
    FUN_0063d570();
  }
  else if (iVar1 == 0) {
    FUN_0063d4a0();
  }
  if (*(char *)(in_ECX + 0x13d) == '\0') {
    _DAT_0193f3a4 = 0x1e;
  }
  else {
    _DAT_0193f3a4 = *(undefined4 *)(in_ECX + 0x140);
  }
  if (piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar2 + 0x3c))();
    if (cVar3 != '\0') {
      FUN_00473420(uVar5);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0067ac40 FUN_0067ac40

void FUN_0067ac40(int *param_1)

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



// ===== 00684db0 FUN_00684db0

uint * FUN_00684db0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0x80000000;
  iVar3 = FUN_0063d950();
  iVar1 = *(int *)(iVar3 + 0x54);
  while (iVar1 != iVar3 + 0x60) {
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar2 = *(uint *)(iVar4 + 0x134);
    iVar1 = *(int *)(iVar1 + 0x54);
    if ((uVar2 != 0x80000000) && ((*param_1 == 0x80000000 || (*param_1 < uVar2)))) {
      *param_1 = uVar2;
    }
  }
  return param_1;
}



// ===== 0068ae20 FUN_0068ae20

void FUN_0068ae20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a020(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 0068d3f0 FUN_0068d3f0

void FUN_0068d3f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068f910 FUN_0068f910

void FUN_0068f910(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  return;
}



// ===== 00690da0 FUN_00690da0

void FUN_00690da0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a9e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x68) == 7) {
    *(undefined1 *)(in_ECX + 0x12dd) = 1;
    if (*(char *)(in_ECX + 0x10f0) == '\0') {
      *(undefined1 *)(in_ECX + 0x1324) = 1;
      *(undefined1 *)(in_ECX + 0x132e) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x12e4) = 0;
      *(undefined8 *)(in_ECX + 0x1324) = *(undefined8 *)(in_ECX + 0xfcc);
      *(undefined2 *)(in_ECX + 0x132c) = *(undefined2 *)(in_ECX + 0xfd4);
      *(undefined8 *)(in_ECX + 0x132e) = *(undefined8 *)(in_ECX + 0xfd6);
      *(undefined8 *)(in_ECX + 0x1336) = *(undefined8 *)(in_ECX + 0xfde);
      *(undefined2 *)(in_ECX + 0x133e) = *(undefined2 *)(in_ECX + 0xfe6);
    }
    piVar3 = DAT_0193f82c;
    if (DAT_0193f82c == (int *)0x0) {
      FUN_00471d60(uVar2);
      if (DAT_0193f82c == (int *)0x0) {
        if ((DAT_0193f828 & 1) == 0) {
          DAT_0193f828 = DAT_0193f828 | 1;
          local_4 = 0;
          FUN_00473140(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f82c = &DAT_0193f81c;
      }
      piVar3 = DAT_0193f82c;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      if (*(char *)(in_ECX + 0x12e4) == '\0') {
        (*(code *)**(undefined4 **)(in_ECX + 0x12e0))();
      }
      FUN_00472900(piVar3,"GameAuthority changed, saving old keypair: %s",in_ECX + 0x12e4);
    }
  }
  ExceptionList = local_c;
  return;
}


// ===== 00694c30 FUN_00694c30

void FUN_00694c30(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  char *pcVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 **ppuStack_98;
  undefined4 uStack_94;
  char *local_80;
  char *local_7c;
  char *local_78;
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
  undefined1 *puStack_38;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49132;
  local_c = ExceptionList;
  uStack_94 = DAT_01106d90 ^ (uint)(auStack_34 + -0x5c);
  ExceptionList = &local_c;
  piVar3 = DAT_0193fbc0;
  if (DAT_0193fbc0 == (int *)0x0) {
    ppuStack_98 = (undefined1 **)0x694c6e;
    FUN_00471d60();
    if (DAT_0193fbc0 == (int *)0x0) {
      if ((DAT_0193fbbc & 1) == 0) {
        DAT_0193fbbc = DAT_0193fbbc | 1;
        ppuStack_98 = (undefined1 **)0xf33e98;
        piStack_9c = (int *)0x1;
        local_4 = 0;
        piStack_a0 = (int *)0x694ca6;
        FUN_00473140();
        local_4 = 0xffffffff;
      }
      DAT_0193fbc0 = &DAT_0193fbb0;
    }
    piVar3 = DAT_0193fbc0;
    ppuStack_98 = (undefined1 **)0x694cb8;
    FUN_00471d80();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    local_80 = "dedicated server";
    if (*(char *)(param_1 + 0x186) == '\0') {
      local_80 = "standard server";
    }
    local_7c = "open";
    if (*(char *)(param_1 + 0x184) == '\0') {
      local_7c = "closed";
    }
    local_78 = "public";
    if (*(char *)(param_1 + 0x185) == '\0') {
// ===== 0069d3b0 FUN_0069d3b0

void FUN_0069d3b0(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}



// ===== 006a5b40 FUN_006a5b40

void FUN_006a5b40(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(4,0);
  iVar1 = FUN_006a5a70();
  if (iVar1 != 0) {
    FUN_006c2bc0();
  }
                    /* WARNING: Could not recover jumptable at 0x006a5b6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x54))();
  return;
}



// ===== 006a5b70 FUN_006a5b70

void FUN_006a5b70(int param_1)

{
  int in_ECX;
  
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(param_1 + 4);
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006bb880 FUN_006bb880

void FUN_006bb880(undefined4 param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  uVar3 = *(uint *)(in_ECX + 0xe0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xe0)) && (iVar1 != 0)) &&
     (-0.0 - param_2[2] < 0.94)) {
    fVar5 = -0.0 - param_2[1];
    fVar4 = -0.0 - *param_2;
    if (0.86 <= param_2[2]) {
      if (fVar4 == 0.0) {
        fVar4 = 1.0;
      }
      fVar4 = fVar4 / ABS(fVar4);
    }
    fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + 0.0);
    if (0.0001 < ABS(fVar2)) {
      fVar2 = 1.0 / fVar2;
      local_4 = *(float *)(iVar1 + 0x54);
      local_c = local_4 * fVar2 * fVar4;
      local_8 = local_4 * fVar2 * fVar5;
      local_4 = local_4 * fVar2 * 0.0;
      FUN_006badc0(param_1,&local_c,iVar1,param_3,*(undefined1 *)(in_ECX + 0x30));
    }
  }
  return;
}



// ===== 006c6f10 FUN_006c6f10

void FUN_006c6f10(void)

{
  if (DAT_01942128 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942128)(1);
  }
  DAT_01942128 = (undefined4 *)0x0;
  return;
}



// ===== 006d18c0 FUN_006d18c0

void FUN_006d18c0(void)

{
  if (DAT_01942158 == (int *)0x0) {
    DAT_01942158 = (int *)0x0;
    if (DAT_0194215c != (undefined4 *)0x0) {
      (**(code **)*DAT_0194215c)(1);
    }
    DAT_0194215c = (undefined4 *)0x0;
    return;
  }
  if (*DAT_01942158 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01942158,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01942158,DAT_011e86d8);
}



// ===== 006eafd0 FUN_006eafd0

void FUN_006eafd0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c358;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  (**(code **)(**(int **)(in_ECX + 0x40) + 0x10))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  (**(code **)(**(int **)(in_ECX + 0x44) + 0x10))();
  (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))();
  local_4 = 0xffffffff;
  FUN_006eb640();
  ExceptionList = local_c;
  return;
}



// ===== 006ec660 FUN_006ec660

void FUN_006ec660(void)

{
  if (DAT_01942bfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bfc)(1);
  }
  DAT_01942bfc = (undefined4 *)0x0;
  return;
}



// ===== 006ef700 FUN_006ef700

void FUN_006ef700(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  if (DAT_0193e588 == 7) {
    if (*(int *)(in_ECX + 800) == 9) {
      FUN_00680cd0();
      iVar1 = FUN_0063d950();
      iVar3 = *(int *)(iVar1 + 0x54);
      while (iVar3 != iVar1 + 0x60) {
        iVar2 = __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar3 = *(int *)(iVar3 + 0x54);
        if (*(int *)(iVar2 + 0x1d4) != -0x80000000) {
          FUN_00680d90(iVar2 + 0xa8);
          FUN_0069ecb0(0);
        }
      }
      for (uVar4 = 0; uVar4 < 0x10; uVar4 = uVar4 + 4) {
        if (*(int *)((int)&DAT_0153cdc0 + uVar4) != 0) {
          iVar3 = __RTDynamicCast(*(int *)((int)&DAT_0153cdc0 + uVar4),0,
                                  &Netlib::LocalUser::RTTI_Type_Descriptor,
                                  &sr::SrLocalUser::RTTI_Type_Descriptor,0);
          *(undefined4 *)(iVar3 + 0xcc4) = 0x80000000;
          *(undefined1 *)(iVar3 + 0xc84) = 0;
          FUN_0072d650(iVar3 + 8,iVar3 + 0xc80);
        }
      }
      *(undefined4 *)(in_ECX + 800) = 6;
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
    }
    else if (*(int *)(in_ECX + 800) == 0xc) {
      (**(code **)(DAT_0193e520 + 4))(4);
      return;
    }
  }
  return;
}



// ===== 006f5c50 FUN_006f5c50

void FUN_006f5c50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *local_10;
  undefined4 *local_c [3];
  
  iVar7 = (int)param_3 - param_1 >> 3;
  iVar11 = (int)param_2 - param_1 >> 3;
  iVar10 = iVar11;
  iVar6 = iVar7;
  while (iVar3 = iVar10, iVar3 != 0) {
    iVar10 = iVar6 % iVar3;
    iVar6 = iVar3;
  }
  if ((iVar6 < iVar7) && (0 < iVar6)) {
    puVar12 = (undefined4 *)(param_1 + iVar6 * 8);
    do {
      uVar1 = *puVar12;
      uVar2 = puVar12[1];
      if (puVar12 + iVar11 * 2 == param_3) {
        puVar8 = &param_1;
      }
      else {
        param_2 = puVar12 + iVar11 * 2;
        puVar8 = &param_2;
      }
      puVar5 = (undefined4 *)*puVar8;
      puVar8 = puVar12;
      while (puVar4 = puVar5, puVar4 != puVar12) {
        *puVar8 = *puVar4;
        puVar8[1] = puVar4[1];
        iVar10 = (int)param_3 - (int)puVar4 >> 3;
        if (iVar11 < iVar10) {
          local_10 = puVar4 + iVar11 * 2;
          ppuVar9 = &local_10;
        }
        else {
          local_c[0] = (undefined4 *)(iVar11 * 8 + iVar10 * -8 + param_1);
          ppuVar9 = local_c;
        }
        puVar8 = puVar4;
        puVar5 = *ppuVar9;
      }
      iVar6 = iVar6 + -1;
      puVar12 = puVar12 + -2;
      *puVar8 = uVar1;
      puVar8[1] = uVar2;
    } while (0 < iVar6);
  }
  return;
}



// ===== 006f8800 FUN_006f8800

undefined4 FUN_006f8800(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d0b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  if ((char)param_1 == '\0') {
    if (650.0 < *(float *)(in_ECX + 0x1c)) {
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
      *(undefined1 *)(in_ECX + 0x24) = 1;
    }
  }
  else if (650.0 < *(float *)(in_ECX + 0x1c)) {
    iVar4 = 4;
  }
  else {
    iVar4 = 6;
    *(undefined1 *)(in_ECX + 0x24) = 1;
  }
  if (DAT_01942c0c != '\0') {
    iVar4 = 0;
  }
  FUN_006f7680(uVar1);
  FUN_00467360((&PTR_s_720wide_01101080)[iVar4]);
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor(&param_1,1,4,1);
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return *(undefined4 *)(in_ECX + 0x10);
}



// ===== 006fc970 FUN_006fc970

void FUN_006fc970(float *param_1,float *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2;
  local_10 = 1.0 / SQRT(local_18 * local_18 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_18 = local_18 * local_10;
  local_14 = local_10 * param_2[1];
  local_10 = param_2[2] * local_10;
  local_c = *param_1;
  local_4 = 1.0 / SQRT(local_c * local_c + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_c = local_c * local_4;
  local_8 = param_1[1] * local_4;
  local_4 = param_1[2] * local_4;
  FUN_006fc4b0(&local_c,&local_18);
  return;
}



// ===== 00711c80 FUN_00711c80

void FUN_00711c80(undefined4 param_1)

{
  char cVar1;
  
  if (DAT_0194352c != 0) {
    cVar1 = FUN_00734be0();
    if (cVar1 == '\0') {
      FUN_007363f0(param_1);
    }
  }
  return;
}



// ===== 00712220 FUN_00712220

void FUN_00712220(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  HMODULE pHVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int in_ECX;
  int iVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined4 uVar23;
  uint local_4;
  
  if ((DAT_01942c0c == '\0') &&
     (FUN_00ba47f8(*(undefined4 *)(DAT_011b63d8 + 0xc),&local_4), local_4 == 0)) {
    uVar19 = *(uint *)(DAT_0193de70 + 4);
    if (uVar19 == 0) {
      return;
    }
    iVar6 = *(int *)(DAT_01279898 + 0x28) * 0x50 + *(int *)(DAT_01279898 + 0x10);
    iVar20 = DAT_0193de70 + 0x34;
    uVar23 = DAT_0193da68;
    local_4 = uVar19;
    pHVar7 = GetModuleHandleA((LPCSTR)0x0);
    std::bad_alloc::ctor_dtor(pHVar7,uVar23,uVar19,iVar20,iVar6);
    DAT_0109ac44 = 0xffffffff;
    DAT_0109ac48 = 7;
  }
  FUN_00423320();
  if (DAT_0194352c != 0) {
    FUN_00735150();
  }
  FUN_00ba4ad6(1);
  iVar6 = DAT_01279fd8;
  if (*(char *)(in_ECX + 0x650) == '\0') {
    return;
  }
  if ((*(char *)(DAT_01279fd8 + 0x278) == '\0') && (*(char *)(in_ECX + 0x1a0) != '\0')) {
    DAT_011b63e8 = 1;
    if (*(char *)(in_ECX + 0x650) != '\0') {
      FUN_00410370();
    }
    DAT_011b63e8 = 0;
  }
  *(undefined1 *)(in_ECX + 0x1a0) = *(undefined1 *)(iVar6 + 0x278);
  if (*(char *)(iVar6 + 0x278) == '\0') {
    if (((*(int *)(DAT_011b63d8 + 0x70) == 0) ||
        (*(int *)(*(int *)(DAT_011b63d8 + 0x70) + 0x54) != 0x3a)) &&
       (uVar19 = *(uint *)(iVar6 + 0x2d0), uVar19 < 4)) {
      local_4 = 1 << ((byte)uVar19 & 0x1f);
      if ((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1acc) && (*(int *)(DAT_011b63d8 + 100) == 0)) {
        FUN_00420630(uVar19,4,1);
        return;
      }
    }
    else {
      local_4 = 0xff;
    }
    iVar6 = 0;
    puVar21 = (undefined4 *)(in_ECX + 0x530);
  }
  else {
    local_4 = 0;
// ===== 00721cc0 FUN_00721cc0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00721cc0(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5)

{
  wchar_t *pwVar1;
  undefined1 auStack_4054 [2];
  undefined1 uStack_4052;
  char cStack_4051;
  undefined4 uStack_4050;
  undefined1 auStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ee21;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4054 + -0xc));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  else {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    FUN_0077bf90();
    cStack_4051 = param_2 - 10U < 10;
    Adept::NetMessage::ctor_dtor(0x21);
    uStack_4 = 1;
    Netlib::Bitstream::vf03(0);
    if (iStack_4048 == 2) {
      FUN_0067a080(param_1 + 0x10);
    }
    else {
      FUN_0067a060(param_1 + 0x10);
    }
    if (iStack_4048 == 2) {
      FUN_0065cca0(&cStack_4051);
    }
    else {
      FUN_0065cc60(&cStack_4051);
    }
    if (cStack_4051 == '\0') {
      pwVar1 = L"magic";
    }
    else {
      pwVar1 = L"tech";
    }
    FUN_00881550(pwVar1,param_2);
    if (iStack_4048 == 2) {
      FUN_0065cca0(&param_3);
    }
    else {
      FUN_0065cc60(&param_3);
    }
    uStack_4050 = param_4;
    FUN_0065da80(&uStack_4050,0x20);
    FUN_00946e40(L"control mapping",param_5);
    Netlib::Bitstream::vf04();
    AK::SoundEngine::RenderAudio_dup();
    uStack_4._0_1_ = 2;
    FUN_0067ea10(auStack_404c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_00631560();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// ===== 00724520 FUN_00724520

void FUN_00724520(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0072f570 FUN_0072f570

void FUN_0072f570(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x178) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x178)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x108),*(undefined4 *)(in_ECX + 0x10c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x178) = 0;
  }
  return;
}



// ===== 00732380 FUN_00732380

void FUN_00732380(void)

{
  if (DAT_01943528 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01943528,DAT_011e86d8);
  }
  DAT_01943528 = 0;
  return;
}



// ===== 00744ff0 FUN_00744ff0

int FUN_00744ff0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x98) - *(int *)(in_ECX + 0x94) >> 2;
}



// ===== 0074c010 FUN_0074c010

char FUN_0074c010(void)

{
  int iVar1;
  int *in_ECX;
  char cVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = '\0';
  if (DAT_0193e588 != 0) {
    if (DAT_0193e530 == 0) {
      return '\x01';
    }
    if (DAT_0193e530 == 1) {
      iVar1 = (**(code **)(*in_ECX + 0x90))();
      cVar2 = '\x02';
      if (((DAT_0193e588 != 0) && (DAT_0193e52c == 3)) && (cVar2 = '\a', iVar1 != 0)) {
        iVar1 = FUN_00680cd0();
        if (iVar1 != 0) {
          uStack_8 = *(undefined4 *)(iVar1 + 0x20);
          uStack_4 = *(undefined4 *)(iVar1 + 0x24);
          iVar1 = FUN_00744ed0(&uStack_8);
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0x41) != '\0')) {
            return '\x04';
          }
        }
      }
    }
    else if (DAT_0193e530 == 2) {
      cVar2 = (DAT_01942c0c != '\0') * '\b' + '\x01';
    }
  }
  return cVar2;
}



// ===== 007509d0 FUN_007509d0

void FUN_007509d0(void)

{
  if (DAT_01953fe8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953fe8)(1);
  }
  DAT_01953fe8 = (undefined4 *)0x0;
  return;
}



// ===== 007535d0 FUN_007535d0

undefined4 FUN_007535d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0076e860 FUN_0076e860

float10 FUN_0076e860(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)((float)fVar1 * *(float *)(in_ECX + 0x70));
}



// ===== 0076ec50 FUN_0076ec50

byte FUN_0076ec50(undefined4 *param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  bool bVar5;
  
  pwVar4 = L"%flag%";
  pwVar3 = (wchar_t *)*param_1;
  do {
    wVar1 = *pwVar3;
    bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_0076ec86:
      iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0076ec8b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar3[1];
    bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_0076ec86;
    pwVar3 = pwVar3 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_0076ec8b:
  if (iVar2 == 0) {
    return 1;
  }
  pwVar3 = wcsstr((wchar_t *)*param_1,L"players:tree");
  if (pwVar3 != (wchar_t *)0x0) {
    return 2;
  }
  pwVar3 = wcsstr((wchar_t *)*param_1,L"players:strangle");
  if (pwVar3 != (wchar_t *)0x0) {
    return 3;
  }
  pwVar3 = wcsstr((wchar_t *)*param_1,L"players:minion");
  if (pwVar3 == (wchar_t *)0x0) {
    pwVar3 = wcsstr((wchar_t *)*param_1,L"players:amgrenade");
    return -(pwVar3 != (wchar_t *)0x0) & 5;
  }
  return 4;
}



// ===== 007873c0 FUN_007873c0

void FUN_007873c0(void)

{
  char cVar1;
  
  if (((DAT_0193e588 == 7) && (cVar1 = FUN_00682cf0(), cVar1 == '\0')) &&
     (FUN_00680cd0(), DAT_0193f658 != (int *)0x0)) {
    cVar1 = (**(code **)(*DAT_0193f658 + 8))();
    FUN_0069ecb0(cVar1 == '\0');
  }
  return;
}



// ===== 0078ae00 FUN_0078ae00

void FUN_0078ae00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0078bd60(*(undefined4 *)(in_ECX + 0x48));
  FUN_0078a5d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,param_9,
               param_10);
  return;
}



// ===== 0078d720 FUN_0078d720

void FUN_0078d720(void)

{
  int in_ECX;
  
  FUN_0078d330(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 007915d0 FUN_007915d0

undefined4 * FUN_007915d0(int *param_1)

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
    piVar3 = (int *)FUN_00790ed0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 007976d0 FUN_007976d0

void FUN_007976d0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x17c) = param_1;
  return;
}



// ===== 00797ca0 FUN_00797ca0

void FUN_00797ca0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  return;
}



// ===== 00798b60 FUN_00798b60

void FUN_00798b60(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    FUN_0076b240();
    return;
  }
  FUN_0076b240();
  return;
}



// ===== 007a8950 FUN_007a8950

void FUN_007a8950(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_007a61f0();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 007a96b0 FUN_007a96b0

void FUN_007a96b0(undefined4 param_1)

{
  undefined4 in_ECX;
  
  FUN_007209b0(in_ECX,param_1);
  return;
}



// ===== 007acfe0 FUN_007acfe0

void FUN_007acfe0(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_007aae90(param_1);
  }
  return;
}



// ===== 007ae460 FUN_007ae460

undefined1 FUN_007ae460(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar4 = local_8;
  }
  else {
    iVar4 = 0;
  }
  puVar3 = (uint *)FUN_00611c90(local_c);
  uVar1 = 1;
  if ((*puVar3 & 0x3fffc) != 0x18) {
    uVar1 = *(undefined1 *)(iVar4 + 0x9c4);
  }
  return uVar1;
}



// ===== 007afa30 FUN_007afa30

undefined4 FUN_007afa30(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) {
    cVar2 = (**(code **)(*piVar1 + 0x4c))();
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    return 1;
  }
  return 0;
}



// ===== 007b3b00 FUN_007b3b00

void FUN_007b3b00(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007abcf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 007b48c0 FUN_007b48c0

void FUN_007b48c0(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x58),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x50),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007c5550 FUN_007c5550

int FUN_007c5550(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x690)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)
      ) || (iVar2 = FUN_0078c160(), iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 007de590 FUN_007de590

void FUN_007de590(void)

{
  if (DAT_01957c74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c74)(1);
  }
  DAT_01957c74 = (undefined4 *)0x0;
  return;
}



// ===== 007fae80 FUN_007fae80

undefined4 FUN_007fae80(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007fe330 FUN_007fe330

void FUN_007fe330(void)

{
  if (DAT_01959558 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959558)(1);
  }
  DAT_01959558 = (undefined4 *)0x0;
  return;
}



// ===== 007fe4a0 FUN_007fe4a0

int FUN_007fe4a0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x54)) {
    piVar2 = *(int **)(in_ECX + 0x50);
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        return (*(int **)(in_ECX + 0x50))[iVar1 * 6 + 4];
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar1 < *(int *)(in_ECX + 0x54));
  }
  return 0;
}



// ===== 0081d070 FUN_0081d070

void FUN_0081d070(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xe) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0xe;
  }
  return;
}



// ===== 0081ee50 FUN_0081ee50

int FUN_0081ee50(int param_1,int param_2,undefined4 param_3)

{
  FUN_0081e4e0(param_1,param_2,param_3);
  return param_1 + param_2 * 0x38;
}



// ===== 00829650 FUN_00829650

void FUN_00829650(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_00828fa0(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00829696:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0082969b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00829696;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082969b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 0082fa80 FUN_0082fa80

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



// ===== 0083c300 FUN_0083c300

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
// ===== 00845dc0 FUN_00845dc0

int * FUN_00845dc0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00480c70();
LAB_00845df0:
  do {
    do {
      piVar2 = (int *)FUN_00480de0();
      if (piVar2 == (int *)0x0) {
        if (param_1 == 0) {
          return (int *)0x0;
        }
        piVar2 = (int *)FUN_00845dc0(0);
        return piVar2;
      }
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar2 + 0xec))();
    } while (cVar1 != '\0');
    switch(param_1) {
    case 1:
      cVar1 = FUN_007700d0();
      if (cVar1 == '\0') {
        return piVar2;
      }
      goto LAB_00845df0;
    case 2:
      cVar1 = FUN_007700d0();
      break;
    case 3:
      goto switchD_00845e20_caseD_3;
    case 4:
      cVar1 = FUN_007700b0();
      break;
    default:
      goto switchD_00845e20_default;
    }
    if (cVar1 != '\0') {
switchD_00845e20_default:
      return piVar2;
    }
  } while( true );
switchD_00845e20_caseD_3:
  cVar1 = FUN_007700b0();
  if (cVar1 == '\0') {
    return piVar2;
  }
  goto LAB_00845df0;
}



// ===== 00855120 FUN_00855120

void FUN_00855120(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00859830 FUN_00859830

void FUN_00859830(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 00865b90 FUN_00865b90

void FUN_00865b90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0087ca70 FUN_0087ca70

void FUN_0087ca70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0087e3e0 FUN_0087e3e0

void FUN_0087e3e0(void)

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



// ===== 008879e0 FUN_008879e0

void FUN_008879e0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x42a) = 1;
  return;
}



// ===== 008a06c0 FUN_008a06c0

void FUN_008a06c0(int param_1,int param_2,int param_3,float param_4,undefined4 param_5,
                 undefined8 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  
  while (param_3 < param_2) {
    iVar1 = (param_2 + -1) / 2;
    iVar3 = iVar1 * 0x10;
    puVar4 = (undefined8 *)(iVar3 + param_1);
    if (*(float *)(iVar3 + param_1) <= param_4) break;
    puVar2 = (undefined8 *)(param_2 * 0x10 + param_1);
    *puVar2 = *puVar4;
    puVar2[1] = puVar4[1];
    param_2 = iVar1;
  }
  puVar4 = (undefined8 *)(param_2 * 0x10 + param_1);
  *puVar4 = CONCAT44(param_5,param_4);
  puVar4[1] = param_6;
  return;
}



// ===== 008a31d0 FUN_008a31d0

int FUN_008a31d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}



// ===== 008b2090 FUN_008b2090

void FUN_008b2090(undefined4 *param_1,undefined4 *param_2)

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
LAB_008b20e6:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_008b20eb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_008b20e6;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_008b20eb:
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
    FUN_008b00a0();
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



// ===== 008c5240 FUN_008c5240

void FUN_008c5240(void)

{
  if (DAT_01959e6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e6c)(1);
  }
  DAT_01959e6c = (undefined4 *)0x0;
  return;
}



// ===== 008cf150 FUN_008cf150

void FUN_008cf150(undefined4 param_1,undefined4 param_2)

{
  FUN_0065d700(&param_2,0x20);
  return;
}



// ===== 008cfaa0 FUN_008cfaa0

void FUN_008cfaa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if ((*(char *)(iVar2 + 0x402) != '\0') && (iVar2 = FUN_007ac840(), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x18c) = param_1;
    *(undefined4 *)(iVar2 + 400) = param_2;
    *(undefined4 *)(iVar2 + 0x194) = param_3;
  }
  return;
}



// ===== 008fe360 FUN_008fe360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fe360(void)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float fVar12;
  undefined1 auStack_112 [5];
  char local_10d;
  char local_10c;
  char local_10b;
  char local_109;
  int iStack_108;
  int *local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  float fStack_f0;
  float fStack_ec;
  int *local_e8;
  int local_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  float fStack_bc;
  float fStack_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  double local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_84 [4];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66dcb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar8 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  local_e8 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
  local_e4 = (&DAT_011e8cf4)[uVar8 * 2];
// ===== 0090bb80 FUN_0090bb80

undefined4 FUN_0090bb80(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x18) == DAT_01277b08) && (*(int *)(in_ECX + 0x1c) == DAT_01277b0c)) {
    return 0;
  }
  return 1;
}



// ===== 0090e0e0 FUN_0090e0e0

uint FUN_0090e0e0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x28
                          ) != -1);
}



// ===== 0090e120 FUN_0090e120

undefined4 FUN_0090e120(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x24);
}



// ===== 00916490 FUN_00916490

void FUN_00916490(void)

{
  if (DAT_0195a1ac != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1ac)(1);
  }
  DAT_0195a1ac = (undefined4 *)0x0;
  return;
}



// ===== 00917360 FUN_00917360

void FUN_00917360(int param_1)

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



// ===== 00924590 FUN_00924590

void FUN_00924590(void)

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



// ===== 0093ad90 FUN_0093ad90

void FUN_0093ad90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 009429c0 FUN_009429c0

void FUN_009429c0(void)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  
  if (((*(byte *)(in_ECX + 0x20d) == 7) || (3 < *(byte *)(in_ECX + 0x20d))) ||
     (iVar2 = FUN_0071eb40(), iVar2 == 0)) {
    if (((*(byte *)((int)in_ECX + 0x833) < 4) &&
        (in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e != (int *)0x0)) &&
       ((iVar2 = FUN_0071eb40(), iVar2 != 0 && (*(char *)(iVar2 + 0x428) != '\0')))) {
      (**(code **)(*in_ECX + 0x27c))(iVar2);
    }
  }
  else {
    iVar2 = FUN_0071eb40();
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x428) != '\0')) {
      pcVar1 = *(code **)(*in_ECX + 0x27c);
      *(undefined1 *)((int)in_ECX + 0x833) = 7;
      *(undefined1 *)(in_ECX + 0x20d) = 7;
      (*pcVar1)(iVar2);
      return;
    }
  }
  return;
}



// ===== 00952c10 FUN_00952c10

void FUN_00952c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x21c) = param_1;
  *(undefined4 *)(in_ECX + 0x228) = param_4;
  *(undefined1 *)(in_ECX + 0x232) = 1;
  *(undefined4 *)(in_ECX + 0x220) = param_2;
  *(undefined4 *)(in_ECX + 0x224) = param_3;
  *(undefined4 *)(in_ECX + 0x22c) = param_5;
  return;
}



// ===== 0097c830 FUN_0097c830

void FUN_0097c830(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bc0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 2;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 2;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  FUN_0097c4a0(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// ===== 00995670 FUN_00995670

void FUN_00995670(void)

{
  FUN_00995500(0x40,0xffffffff,DAT_01106dd4);
  return;
}



// ===== 009989f0 FUN_009989f0

void FUN_009989f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, piVar3[1] != param_1) {
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == piVar1) {
      *in_ECX = *piVar3;
    }
    else {
      *piVar4 = *piVar3;
    }
    if (piVar3 == (int *)in_ECX[1]) {
      in_ECX[1] = (int)piVar4;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 00998bd0 FUN_00998bd0

void FUN_00998bd0(char param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x10) == 1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (DAT_0195ae2c != 0) {
      thunk_FUN_009a6f60();
    }
    if (DAT_0195ae34 != 0) {
      FUN_0099d820();
      FUN_0099e830(1);
    }
    *(undefined1 *)(DAT_0195ae3c + 0x10c) = 0;
    *(undefined1 *)(DAT_0195ae3c + 0x10d) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  }
  if (*(void **)(in_ECX + 4) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  if (*(void **)(in_ECX + 8) != (void *)0x0) {
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0xc),*(void **)(in_ECX + 8));
    if (*(char *)(in_ECX + 0x14) != '\0') {
      AK::MemoryMgr::DestroyPool(*(long *)(in_ECX + 0xc));
      *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
    }
  }
  if (param_1 == '\0') {
    uVar1 = FUN_00996f20(*(undefined4 *)(in_ECX + 0x44));
    FUN_0098e8f0(*(undefined4 *)(in_ECX + 0x44),0xffffffff,0x1f8,uVar1);
    local_10 = *(undefined4 *)(in_ECX + 0x44);
    local_4 = *(undefined4 *)(in_ECX + 0xc);
    local_c = *(undefined4 *)(in_ECX + 0x48);
    local_8 = *(undefined4 *)(in_ECX + 0x4c);
    FUN_00997d20(&local_10,3);
  }
  return;
}



// ===== 00999a70 FUN_00999a70

int FUN_00999a70(wchar_t *param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x88);
  *param_2 = 0;
  EnterCriticalSection(lpCriticalSection);
  puVar1 = *(undefined4 **)(in_ECX + 0x48);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      *param_2 = DAT_01106e8c;
      iVar2 = *param_2;
      DAT_01106e8c = DAT_01106e8c + 1;
      EnterCriticalSection(lpCriticalSection);
      iVar2 = FUN_009994c0(iVar2,param_1,in_ECX + 0x48);
      LeaveCriticalSection(lpCriticalSection);
      if (iVar2 != 1) {
        *param_2 = 0;
      }
      LeaveCriticalSection(lpCriticalSection);
      return iVar2;
    }
    iVar2 = wcscmp((wchar_t *)puVar1[2],param_1);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_2 = puVar1[1];
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 0099b270 FUN_0099b270

undefined4 FUN_0099b270(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_2) &&
       ((param_3 == 0 || (*(int *)(iVar1 + 0x80) == param_3)))) {
      if (param_1 == 3) {
        FUN_009bd6f0(param_4);
      }
      else if (param_1 == 4) {
        FUN_009bd7f0(param_4);
      }
      else if (param_1 == 5) {
        FUN_009bd8c0(param_4,param_5);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// ===== 009a33d0 FUN_009a33d0

void FUN_009a33d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_009a25e0();
    *in_ECX = -1;
  }
  return;
}



// ===== 009a3f90 FUN_009a3f90

undefined4 * FUN_009a3f90(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a3fbc:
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
      goto LAB_009a3fbc;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 009a8110 FUN_009a8110

void FUN_009a8110(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009a9b10 FUN_009a9b10

void FUN_009a9b10(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 4);
  if (LVar1 == 0) {
    FUN_009a9a80();
    if (in_ECX != (undefined4 *)0x0) {
      (**(code **)*in_ECX)(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  return;
}



// ===== 009ac580 FUN_009ac580

int * FUN_009ac580(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return piVar2 + 1;
    }
  }
  return (int *)0x0;
}



// ===== 009b4700 FUN_009b4700

undefined4 FUN_009b4700(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0x1b] - in_ECX[0x1a];
  while (iVar1 >> 3 != 0) {
    (**(code **)(*in_ECX + 0x5c))(*(undefined4 *)in_ECX[0x1a]);
    iVar1 = in_ECX[0x1b] - in_ECX[0x1a];
  }
  return 1;
}



// ===== 009b47c0 FUN_009b47c0

void FUN_009b47c0(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  FUN_009bad10();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b4ac0 FUN_009b4ac0

int FUN_009b4ac0(int *param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar2 = in_ECX[0x1a];
  if (iVar2 != in_ECX[0x1b]) {
    do {
      if ((((char)param_1[4] == '\0') || ((*(int **)(iVar2 + 4))[5] == 0)) &&
         (iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(param_1), iVar1 != 1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x1b]);
  }
  return iVar1;
}



// ===== 009ba6f0 FUN_009ba6f0

ushort FUN_009ba6f0(float param_1)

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
  fVar1 = *(float *)(iVar2 + 4);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 4) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 4) = param_1;
  return CONCAT11(bVar4,1);
}



// ===== 009ba740 FUN_009ba740

uint FUN_009ba740(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = FUN_009ba2e0();
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0xc);
  *(int *)(*(int *)(in_ECX + 0x20) + 0xc) = param_1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != param_1);
}



// ===== 009bbbe0 FUN_009bbbe0

void FUN_009bbbe0(void)

{
  FUN_009a9cf0();
  return;
}



// ===== 009bc180 FUN_009bc180

undefined4 FUN_009bc180(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  uVar1 = FUN_009c4df0();
  *(undefined2 *)(in_ECX + 0xcc) = uVar1;
  if (((*(byte *)(in_ECX + 0xad) & 4) == 0) &&
     (*(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 4, *(int *)(in_ECX + 0x110) != 0)) {
    uVar2 = FUN_009b6e30();
    FUN_0099e9c0(*(undefined4 *)(in_ECX + 0x110),uVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// ===== 009bf530 FUN_009bf530

undefined4 FUN_009bf530(void)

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



// ===== 009c1ef0 FUN_009c1ef0

undefined4 FUN_009c1ef0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44 [17];
  
  iStack_58 = *(undefined4 *)(in_ECX + 0x10);
  uStack_5c = 0x9c1f09;
  piVar1 = (int *)FUN_0098ca80();
  if (piVar1 != (int *)0x0) {
    iStack_58 = in_ECX + 0x24;
    uStack_5c = 0x9c1f18;
    local_4c = FUN_009a9740();
    iStack_58 = *(undefined4 *)(param_1 + 0x10);
    uStack_6c = *(undefined4 *)(param_1 + 0x34);
    uStack_5c = 0;
    puStack_60 = local_44;
    iStack_64 = param_1 + 0x18;
    puStack_68 = &local_4c;
    local_48 = (*(int *)(in_ECX + 0x30) << 0x1b) >> 0x1b;
    local_44[0] = 0;
    uStack_70 = 0x9c1f57;
    uVar2 = (**(code **)(*piVar1 + 0x14))();
    uStack_70 = 0x9c1f60;
    (**(code **)(*piVar1 + 8))();
    return uVar2;
  }
  uStack_5c = *(undefined4 *)(in_ECX + 0x10);
  iStack_58 = 0;
  local_44[0] = 0;
  puVar4 = local_44;
  puVar5 = auStack_80;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar2 = FUN_0098fcc0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0x13);
  FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2);
  FUN_0098e790(0x3ec);
  return 0xf;
}



// ===== 009c2670 FUN_009c2670

void FUN_009c2670(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64860;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c2c40 FUN_009c2c40

float10 FUN_009c2c40(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  if (fVar1 - fVar2 != 0.0) {
    iVar3 = rand();
    fVar4 = (float10)iVar3 * (float10)3.051850947599719e-05 * (float10)(fVar1 - fVar2);
  }
  return (float10)param_1[1] + (float10)*param_1 + fVar4;
}



// ===== 009c42d0 FUN_009c42d0

void FUN_009c42d0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa8))
            (0,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009cadf0 FUN_009cadf0

undefined4 FUN_009cadf0(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int *unaff_retaddr;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int *local_4;
  
  local_10 = 0xffffffff;
  local_8 = 0xffffffff;
  local_20 = 0;
  local_16 = 0;
  local_14 = 0;
  local_c = 0x3f800000;
  local_4 = (int *)0x1;
  local_1a = 0x4000000;
  local_1c = DAT_0195afe8;
  uVar2 = FUN_009ca8c0(&local_20);
  switch(uVar2) {
  case 0x11:
  case 0x2d:
    break;
  default:
    uVar2 = 2;
  case 0x2e:
    *param_1 = *param_1 + -1;
    return uVar2;
  case 0x46:
    uVar2 = (**(code **)(*DAT_0195afc0 + 0x20))(0x400);
    *unaff_retaddr = *unaff_retaddr + -1;
    return uVar2;
  }
  sVar1 = (short)local_1a;
  if ((short)local_1a == 0) {
    uVar2 = (**(code **)(*DAT_0195afc0 + 0x20))(0x400);
    *unaff_retaddr = *unaff_retaddr + -1;
    return uVar2;
  }
  uVar2 = (**(code **)(*DAT_0195afc0 + 0x1c))(&local_20);
  local_20 = CONCAT22(sVar1,(undefined2)local_20);
  (**(code **)(*DAT_0195afdc + 8))((int)register0x00000010 + -0x24);
  *local_4 = *local_4 + -1;
  return uVar2;
}



// ===== 009cb6e0 FUN_009cb6e0

char FUN_009cb6e0(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  *param_3 = 0;
  piVar1 = DAT_0195b034;
  if (DAT_0195b034 != DAT_0195b038) {
    do {
      if (*piVar1 == param_2) break;
      piVar1 = piVar1 + 3;
    } while (piVar1 != DAT_0195b038);
    if ((piVar1 != DAT_0195b038) && (piVar1 + 1 != (int *)0x0)) {
      iVar2 = (*(code *)piVar1[1])(param_1);
      *param_3 = iVar2;
      return (iVar2 == 0) + '\x01';
    }
  }
  FUN_0098e7f0(0x3fa,param_2);
  return '\x02';
}



// ===== 009ccf70 FUN_009ccf70

undefined4 FUN_009ccf70(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



// ===== 009d30a0 FUN_009d30a0

undefined4 FUN_009d30a0(void)

{
  int in_ECX;
  
  FUN_009d3020();
  if (*(int *)(in_ECX + 0x14) != 0) {
    (*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x14) + 4))(1);
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  return 1;
}



// ===== 009d3a10 FUN_009d3a10

void FUN_009d3a10(float param_1)

{
  int iVar1;
  float fVar2;
  int *in_ECX;
  float10 fVar3;
  
  iVar1 = *in_ECX;
  if ((*(char *)(iVar1 + 0x24) != '\0') || (param_1 != *(float *)(iVar1 + 0x20))) {
    fVar2 = -2400.0;
    if ((param_1 < -2400.0) || (fVar2 = 2400.0, 2400.0 < param_1)) {
      param_1 = fVar2;
    }
    *(float *)(iVar1 + 0x20) = param_1;
    fVar3 = (float10)_CIpow();
    *(float *)(*in_ECX + 0x10) = (float)((float10)(float)in_ECX[2] / fVar3);
    *(undefined4 *)(*in_ECX + 0x14) = *(undefined4 *)(*in_ECX + 0x10);
    *(undefined1 *)(*in_ECX + 0x25) = 1;
  }
  in_ECX[3] = *(int *)(*in_ECX + 0x10);
  return;
}



// ===== 009d53f0 FUN_009d53f0

void FUN_009d53f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f65570;
  in_ECX[1] = &PTR_LAB_00f6556c;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  return;
}



// ===== 009e3090 FUN_009e3090

void FUN_009e3090(void)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0xc);
    puVar3 = *(undefined4 **)(in_ECX + 8);
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if (*(undefined4 **)(in_ECX + 0x1b0) != (undefined4 *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0x1b4);
    puVar3 = *(undefined4 **)(in_ECX + 0x1b0);
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  return;
}



// ===== 00a06ae0 FUN_00a06ae0

undefined4 FUN_00a06ae0(int *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  int *piVar2;
  
  FUN_009e2b80(param_1);
  piVar2 = in_ECX + 0x51;
  iVar1 = 2;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*param_1 + 4))(*piVar2);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = &PTR_FUN_00f668cc;
    FUN_009e2960();
  }
  (**(code **)(*param_1 + 4))();
  return 1;
}



// ===== 00a0ea40 FUN_00a0ea40

undefined4 FUN_00a0ea40(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  *(char *)(in_ECX + 0xc) = (char)param_1[5];
  in_ECX[0xd] = *(int *)((int)param_1 + 0x15);
  in_ECX[0xe] = *(int *)((int)param_1 + 0x19);
  in_ECX[0xf] = *(int *)((int)param_1 + 0x1d);
  in_ECX[0x10] = *(int *)((int)param_1 + 0x21);
  in_ECX[0x11] = *(int *)((int)param_1 + 0x25);
  in_ECX[0x12] = *(int *)((int)param_1 + 0x29);
  in_ECX[0x13] = *(int *)((int)param_1 + 0x2d);
  in_ECX[0x14] = *(int *)((int)param_1 + 0x31);
  in_ECX[0x15] = *(int *)((int)param_1 + 0x35);
  in_ECX[0x16] = *(int *)((int)param_1 + 0x39);
  in_ECX[0x17] = *(int *)((int)param_1 + 0x3d);
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 00a4c390 FUN_00a4c390

int FUN_00a4c390(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
  }
  return iVar2;
}



// ===== 00a4c510 FUN_00a4c510

int FUN_00a4c510(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x18) + param_1 * 0x14;
}



// ===== 00a4c5c0 FUN_00a4c5c0

void FUN_00a4c5c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  while (iVar1 = iVar2, iVar1 != 0) {
    in_ECX = iVar1;
    iVar2 = *(int *)(iVar1 + 4);
  }
  *(bool *)param_1 = *(int *)(in_ECX + 0xc) != 0;
  return;
}



// ===== 00a4cc80 FUN_00a4cc80

void FUN_00a4cc80(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  
  if (in_ECX[2] < in_ECX[1] * 2) {
    FUN_00a4d940(in_ECX[2] * 2 + 2);
  }
  iVar1 = *in_ECX;
  uVar3 = (param_1 >> 4) * -0x61c8864f & in_ECX[2];
  iVar2 = *(int *)(iVar1 + uVar3 * 4);
  while ((iVar2 != 0 && (*(uint *)(iVar1 + uVar3 * 4) != param_1))) {
    uVar3 = uVar3 + 1 & in_ECX[2];
    iVar2 = *(int *)(iVar1 + uVar3 * 4);
  }
  in_ECX[1] = in_ECX[1] + (uint)(*(uint *)(iVar1 + uVar3 * 4) != param_1);
  *(uint *)(iVar1 + uVar3 * 4) = param_1;
  *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + uVar3) * 4) = param_2;
  return;
}



// ===== 00a4ea10 FUN_00a4ea10

void FUN_00a4ea10(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar2 = FUN_00a4e400();
  iVar2 = iVar2 + 0xc;
  iVar3 = 0;
  if (0 < *(int *)(*in_ECX + -0xc)) {
    do {
      cVar1 = *(char *)(iVar3 + iVar2);
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        cVar1 = cVar1 + -0x20;
      }
      *(char *)(iVar3 + iVar2) = cVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*in_ECX + -0xc));
  }
  *param_1 = iVar2;
  return;
}



// ===== 00a512b0 FUN_00a512b0

void FUN_00a512b0(void)

{
  undefined1 local_c [12];
  
  hkCrc32StreamWriter::ctor_dtor(0);
  FUN_00a51210(local_c);
  FUN_00a513c0();
  return;
}



// ===== 00a569c0 FUN_00a569c0

void FUN_00a569c0(float *param_1,float *param_2,float *param_3,undefined2 *param_4)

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
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  fVar3 = param_1[2];
  fVar4 = param_2[2];
  fVar5 = param_1[3];
  fVar6 = param_2[3];
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = param_3[3];
  *param_4 = (short)((uint)(*param_3 * (*param_1 + *param_2) + 196608.0) >> 6);
  param_4[1] = (short)((uint)(fVar7 * (fVar1 + fVar2) + 196608.0) >> 6);
  param_4[2] = (short)((uint)(fVar8 * (fVar3 + fVar4) + 196608.0) >> 6);
  param_4[3] = (short)((uint)(fVar9 * (fVar5 + fVar6) + 196608.0) >> 6);
  return;
}



// ===== 00a5b640 FUN_00a5b640

void FUN_00a5b640(void)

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



// ===== 00a67340 FUN_00a67340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a67340(byte param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  float10 fVar9;
  float local_48;
  float local_44;
  
  fVar1 = ((float)(param_1 & 0xf) + 0.5) * _DAT_0110fc1c;
  if ((param_1 >> 4 & 1) == 0) {
    fVar9 = (float10)_CIsqrt();
    local_44 = (float)fVar9;
    local_48 = fVar1;
  }
  else {
    fVar9 = (float10)_CIsqrt();
    local_48 = (float)fVar9;
    local_44 = fVar1;
  }
  if ((param_1 >> 6 & 1) == 0) {
    local_44 = -local_44;
  }
  if ((param_1 >> 5 & 1) == 0) {
    local_48 = -local_48;
  }
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x48);
  pfVar8 = (float *)((3 - (uint)((char)param_1 < '\0')) * 0x10 + in_ECX);
  fVar3 = *(float *)(in_ECX + 0x4c);
  fVar4 = *(float *)(in_ECX + 0x54);
  fVar5 = *(float *)(in_ECX + 0x58);
  fVar6 = *(float *)(in_ECX + 0x5c);
  fVar7 = *(float *)(in_ECX + 0x14);
  *param_2 = *pfVar8 + fVar7 * (local_44 * *(float *)(in_ECX + 0x50) +
                               local_48 * *(float *)(in_ECX + 0x40));
  param_2[1] = pfVar8[1] + (fVar4 * local_44 + fVar1 * local_48) * fVar7;
  param_2[2] = pfVar8[2] + (fVar5 * local_44 + fVar2 * local_48) * fVar7;
  param_2[3] = pfVar8[3] + fVar7 * (local_44 * fVar6 + local_48 * fVar3);
  return;
}



// ===== 00a6ba00 FUN_00a6ba00

void FUN_00a6ba00(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a973d0 FUN_00a973d0

void FUN_00a973d0(undefined4 param_1,undefined4 param_2)

{
  FUN_00a97320(param_2);
  FUN_00a97320(param_2);
  FUN_00a97320(param_2);
  FUN_00a97320(param_2);
  FUN_00a97320(param_2);
  FUN_00a97320(param_2);
  FUN_00a97320(param_2);
  return;
}



// ===== 00a99bf0 FUN_00a99bf0

void FUN_00a99bf0(undefined4 *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  char *pcVar4;
  
  puVar3 = param_1;
  if (DAT_01161ac4 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    puVar2 = &param_1;
    pcVar4 = "TYPE_SET_LOCAL_TRANSLATIONS";
    FUN_00bd9210("TYPE_SET_LOCAL_TRANSLATIONS",puVar2);
    FUN_00a50050();
    FUN_00a511c0(pcVar4,puVar2);
    DAT_01161ac4 = (short)param_1;
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ac4;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"translationA");
  puVar2 = (undefined4 *)FUN_00bd91b0(0);
  *puVar2 = *puVar3;
  puVar2[1] = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[3] = puVar3[3];
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"translationB");
  puVar3 = (undefined4 *)FUN_00bd91b0(0);
  *puVar3 = *unaff_EDI;
  puVar3[1] = unaff_EDI[1];
  puVar3[2] = unaff_EDI[2];
  puVar3[3] = unaff_EDI[3];
  return;
}



// ===== 00aad370 FUN_00aad370

void FUN_00aad370(uint param_1)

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
  uVar4 = param_1 * 8 + 0x10 & 0xfffffff0;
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



// ===== 00ac0710 FUN_00ac0710

int FUN_00ac0710(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x20 + *in_ECX;
}



// ===== 00ac32b0 FUN_00ac32b0

void FUN_00ac32b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    FUN_00bd95e0();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// ===== 00ac4190 FUN_00ac4190

void FUN_00ac4190(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 unaff_ESI;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  iVar4 = *(int *)(in_ECX + 8);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x84) + *(int *)(iVar4 + 0x80) != 0) {
      local_2c = CONCAT31(local_2c._1_3_,0x11);
      local_24 = param_1;
      FUN_00aa4660(&local_2c);
      return;
    }
    *(int *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + 1;
    uVar2 = *(uint *)(*(int *)(in_ECX + 8) + 0x30c);
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_10[3] = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_10[3] + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_10[3] = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_10[2] = uVar2 | 0x80000000;
    uVar2 = *(uint *)(*(int *)(in_ECX + 8) + 0x30c);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0x80000000;
    local_10[0] = local_10[3];
    piVar3 = TlsGetValue(DAT_0195b754);
    local_14 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_14 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_18 = uVar2 | 0x80000000;
    local_30 = in_ECX + 0x24;
    local_20 = local_14;
    if (*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x54) + 0x10) != 0) {
      FUN_00b28b50();
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x54) + 0x1c))
              (&local_30,param_1,1,local_10,&local_20);
    if ((local_20 != 0) || (local_30 != 0)) {
      FUN_00bdc000(&local_24,local_10 + -9);
      FUN_00bdbf20(unaff_ESI,local_30);
      iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x6c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 8;
      }
      FUN_00bdbeb0(local_24,local_20,iVar4);
      FUN_00ac3dc0();
// ===== 00acc550 FUN_00acc550

void FUN_00acc550(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0xf4) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xf4) + iVar1 * 4) + 8))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00acc5f0 FUN_00acc5f0

void FUN_00acc5f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar1 * 4) + 8))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00acda00 FUN_00acda00

void FUN_00acda00(int param_1,int param_2)

{
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf3;
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(param_1 + 0x40),4);
    }
    *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  return;
}



// ===== 00ad4a70 FUN_00ad4a70

void FUN_00ad4a70(undefined1 *param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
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
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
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
  return;
}



// ===== 00adcce0 FUN_00adcce0

void FUN_00adcce0(uint param_1)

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
  uVar4 = param_1 * 8 + 0x10 & 0xfffffff0;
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



// ===== 00ae32b0 FUN_00ae32b0

void FUN_00ae32b0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00b41d70(param_1,in_ECX + 0x20);
  return;
}



// ===== 00af4f30 FUN_00af4f30

void FUN_00af4f30(void)

{
  code *local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_40 = FUN_00af4c50;
  local_18 = FUN_00af4c80;
  local_3c = &LAB_00af4c30;
  local_14 = 1;
  FUN_00a910c0(&local_40,0xffffffff,10);
  return;
}



// ===== 00af7d60 FUN_00af7d60

void FUN_00af7d60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  puVar1 = unaff_EDI + 8;
  FUN_00b3f820(*(int *)(*unaff_ESI + 8) + 0x40,*(undefined4 *)(unaff_ESI[2] + 0x20),puVar1);
  puVar2 = unaff_EDI + 0x18;
  FUN_00b3f820(*(int *)(unaff_ESI[1] + 8) + 0x40,*(undefined4 *)(unaff_ESI[2] + 0x20),puVar2);
  *param_1 = unaff_EDI;
  param_1[1] = unaff_EDI + 4;
  param_1[3] = unaff_ESI[3];
  param_1[2] = unaff_ESI[2];
  uVar3 = ((undefined4 *)*unaff_ESI)[1];
  *unaff_EDI = *(undefined4 *)*unaff_ESI;
  unaff_EDI[1] = uVar3;
  unaff_EDI[3] = *unaff_ESI;
  unaff_EDI[2] = puVar1;
  if (unaff_EDI + 4 != (undefined4 *)0x0) {
    unaff_EDI[7] = unaff_ESI[1];
    unaff_EDI[6] = puVar2;
  }
  FUN_00b3d020(puVar1,puVar2);
  return;
}



// ===== 00b026b0 FUN_00b026b0

undefined4 FUN_00b026b0(int param_1,float *param_2,byte *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  float *pfVar9;
  undefined4 *in_ECX;
  float *pfVar10;
  int iVar11;
  int unaff_ESI;
  int iVar12;
  float local_20;
  float local_1c;
  
  if (*param_3 < 7) {
    if (*param_3 < 3) {
      pfVar9 = (float *)in_ECX[6];
      fVar2 = param_2[4];
      fVar3 = param_2[5];
      fVar4 = param_2[6];
      local_20 = fVar2 * *pfVar9 + fVar3 * pfVar9[4] + fVar4 * pfVar9[8] + pfVar9[0xc];
      local_1c = pfVar9[9] * fVar4 + pfVar9[1] * fVar2 + pfVar9[5] * fVar3 + pfVar9[0xd];
      fVar3 = fVar2 * pfVar9[2] + pfVar9[6] * fVar3;
      fVar4 = pfVar9[10] * fVar4;
    }
    else {
      pfVar9 = (float *)in_ECX[5];
      fVar4 = *param_2;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      local_20 = fVar2 * pfVar9[4] + fVar4 * *pfVar9 + fVar3 * pfVar9[8] + pfVar9[0xc];
      local_1c = pfVar9[9] * fVar3 + pfVar9[1] * fVar4 + pfVar9[5] * fVar2 + pfVar9[0xd];
      fVar4 = pfVar9[6] * fVar2 + pfVar9[2] * fVar4;
      fVar3 = fVar3 * pfVar9[10];
    }
    iVar11 = 0;
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar12 = 0;
      do {
        if ((*(byte *)(param_1 + iVar11 * 4) < 7) &&
           (fVar7 = local_20 - *(float *)(in_ECX[4] + 0x10 + iVar12),
           iVar1 = in_ECX[4] + 0x10 + iVar12, fVar6 = local_1c - *(float *)(iVar1 + 4),
           fVar2 = (fVar3 + fVar4 + pfVar9[0xe]) - *(float *)(iVar1 + 8),
           fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6 <=
           (float)in_ECX[0x2c] * (float)in_ECX[0x2c] + 1.1920929e-07)) {
          return 1;
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 0x30;
      } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x21));
    }
  }
  if (7 < *(byte *)(param_1 + 0x21)) {
    return 1;
  }
  iVar11 = FUN_00a94d10(*in_ECX,in_ECX[1],param_3);
  if (iVar11 < 0) {
    return 0;
  }
  pfVar9 = *(float **)in_ECX[4];
  if ((int)param_2[0xe] < 3) {
    bVar5 = *param_3;
    pfVar9[8] = (float)(uint)*(ushort *)(param_3 + 2);
    pfVar10 = (float *)in_ECX[6];
    fVar4 = param_2[4];
    fVar2 = param_2[5];
    fVar3 = param_2[6];
    *pfVar9 = fVar2 * pfVar10[4] + fVar4 * *pfVar10 + fVar3 * pfVar10[8] + pfVar10[0xc];
    pfVar9[1] = pfVar10[9] * fVar3 + pfVar10[1] * fVar4 + pfVar10[5] * fVar2 + pfVar10[0xd];
    pfVar9[2] = fVar3 * pfVar10[10] + pfVar10[6] * fVar2 + pfVar10[2] * fVar4 + pfVar10[0xe];
    pfVar9[3] = 0.0;
    pfVar10 = (float *)((uint)bVar5 * 0x10 + in_ECX[5]);
    fVar4 = -param_2[0xc];
// ===== 00b04e30 FUN_00b04e30

void FUN_00b04e30(float *param_1)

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
  int in_ECX;
  float local_34;
  float local_20 [7];
  
  local_20[2] = 0.0;
  fVar10 = param_1[0xf];
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[(int)param_1[0xe]] = 1.0;
  pfVar13 = (float *)(((int)fVar10 + 2) * 0x10 + in_ECX);
  fVar11 = local_20[1] * pfVar13[2] - local_20[2] * pfVar13[1];
  fVar10 = *pfVar13 * local_20[2] - local_20[0] * pfVar13[2];
  fVar12 = pfVar13[1] * local_20[0] - local_20[1] * *pfVar13;
  local_34 = 0.0;
  if (fVar10 * *(float *)(in_ECX + 0xc4) + fVar11 * *(float *)(in_ECX + 0xc0) +
      fVar12 * *(float *)(in_ECX + 200) < 0.0) {
    fVar11 = -fVar11;
    fVar10 = -fVar10;
    fVar12 = -fVar12;
    local_34 = -0.0;
  }
  fVar1 = *(float *)(in_ECX + 0x24);
  fVar2 = *(float *)(in_ECX + 0x20);
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar4 = *(float *)(in_ECX + 0x34);
  fVar5 = *(float *)(in_ECX + 0x30);
  fVar6 = *(float *)(in_ECX + 0x38);
  fVar7 = *(float *)(in_ECX + 0x44);
  fVar8 = *(float *)(in_ECX + 0x40);
  fVar9 = *(float *)(in_ECX + 0x48);
  *param_1 = fVar11;
  param_1[1] = fVar10;
  param_1[2] = fVar12;
  param_1[3] = local_34;
  param_1[4] = fVar3 * fVar12 + fVar11 * fVar2 + fVar1 * fVar10;
  param_1[5] = fVar6 * fVar12 + fVar5 * fVar11 + fVar4 * fVar10;
  param_1[6] = fVar9 * fVar12 + fVar8 * fVar11 + fVar7 * fVar10;
  param_1[7] = 0.0;
  return;
}



// ===== 00b13700 FUN_00b13700

void FUN_00b13700(int *param_1,float param_2,float param_3,float param_4,int param_5,float *param_6,
                 int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 uStack_504;
  float fVar18;
  float fVar19;
  float fStack_4ec;
  undefined8 uStack_4e8;
  float local_4e0;
  float local_4d4;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  char cStack_4a9;
  double dStack_4a8;
  float *pfStack_49c;
  float fStack_498;
  float fStack_494;
  int *local_490;
  float fStack_48c;
  int *local_484;
  float local_480;
  float local_47c;
  undefined8 local_478;
  float fStack_470;
  float fStack_468;
  float local_464;
  float fStack_460;
  float fStack_45c;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float local_434;
  float fStack_430;
  float fStack_42c;
  undefined8 uStack_428;
  float fStack_420;
  float fStack_41c;
  undefined1 auStack_418 [16];
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  undefined1 auStack_3c4 [8];
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  undefined8 uStack_3b0;
// ===== 00b25db0 FUN_00b25db0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b25db0(float *param_1,uint *param_2)

{
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *(float *)(in_ECX + 0x60) * (*(float *)(in_ECX + 0x40) + *param_1);
  local_1c = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x44) + param_1[1]);
  local_18 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x48) + param_1[2]);
  local_14 = *(float *)(in_ECX + 0x6c) * (*(float *)(in_ECX + 0x4c) + param_1[3]);
  if (_DAT_01164150 <= local_20) {
    local_20 = _DAT_01164150;
  }
  if (_DAT_01164154 <= local_1c) {
    local_1c = _DAT_01164154;
  }
  if (_DAT_01164158 <= local_18) {
    local_18 = _DAT_01164158;
  }
  if (_DAT_0116415c <= local_14) {
    local_14 = _DAT_0116415c;
  }
  if (local_20 <= 0.0) {
    local_20 = 0.0;
  }
  if (local_1c <= 0.0) {
    local_1c = 0.0;
  }
  if (local_18 <= 0.0) {
    local_18 = 0.0;
  }
  if (local_14 <= 0.0) {
    local_14 = 0.0;
  }
  *param_2 = (uint)(local_20 + 65536.0) >> 7 & 0xffff;
  param_2[1] = (uint)(local_1c + 65536.0) >> 7 & 0xffff;
  param_2[2] = (uint)(local_18 + 65536.0) >> 7 & 0xffff;
  param_2[3] = (uint)(local_14 + 65536.0) >> 7 & 0xffff;
  return;
}



// ===== 00b26730 FUN_00b26730

void FUN_00b26730(undefined4 param_1,short param_2,uint *param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  short *psVar8;
  
  piVar7 = *(int **)(in_ECX + 0x70);
  puVar1 = param_3 + (*(int *)(in_ECX + 0x74) >> 5) + 1;
  do {
    if (puVar1 <= param_3) {
      return;
    }
    uVar4 = *param_3;
    piVar6 = piVar7;
    while (uVar4 != 0) {
      if ((char)uVar4 == '\0') {
        piVar6 = piVar6 + 0x20;
        uVar4 = uVar4 >> 8;
      }
      else {
        if (((uVar4 & 1) != 0) &&
           (((piVar6[1] - *param_4 | param_4[1] - *piVar6) & 0x80008000U) == 0)) {
          uVar2 = piVar6[3];
          if ((uVar2 & 1) == 0) {
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_00a4dc60(param_5,8);
            }
            iVar3 = param_5[1];
            iVar5 = *param_5;
            *(undefined4 *)(iVar5 + iVar3 * 8) = param_1;
            *(uint *)(iVar5 + 4 + iVar3 * 8) = uVar2;
            param_5[1] = param_5[1] + 1;
          }
          else {
            iVar5 = (uVar2 & 0xfffffffe) + *(int *)(in_ECX + 0xa8);
            iVar3 = 0;
            if (0 < *(int *)(iVar5 + 8)) {
              psVar8 = *(short **)(iVar5 + 4);
              do {
                if (*psVar8 == param_2) goto LAB_00b2681b;
                iVar3 = iVar3 + 1;
                psVar8 = psVar8 + 1;
              } while (iVar3 < *(int *)(iVar5 + 8));
            }
            iVar3 = -1;
LAB_00b2681b:
            *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
            *(undefined2 *)(*(int *)(iVar5 + 4) + iVar3 * 2) =
                 *(undefined2 *)(*(int *)(iVar5 + 4) + *(int *)(iVar5 + 8) * 2);
          }
        }
        piVar6 = piVar6 + 4;
        uVar4 = uVar4 >> 1;
      }
    }
    param_3 = param_3 + 1;
    piVar7 = piVar7 + 0x80;
  } while( true );
}



// ===== 00b3ab80 FUN_00b3ab80

undefined4 FUN_00b3ab80(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *param_4 = 0;
  *param_3 = 0;
  *in_ECX = 0x33d6bf95;
  in_ECX[1] = 0x7f7fffee;
  iVar1 = FUN_00b3b1d0(param_2,in_ECX,in_ECX + 1);
  *(int *)(param_1 + 0x44) = iVar1;
  if (iVar1 == 1) {
    uVar2 = FUN_00b3a3f0(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 2;
}



// ===== 00b49a80 FUN_00b49a80

undefined4 FUN_00b49a80(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    if ((param_2 == 0) || (in_ECX[1] <= iVar2)) break;
    iVar1 = *in_ECX + iVar3;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x10;
  } while (*(int *)(iVar1 + 8) != param_2);
  if (iVar2 < in_ECX[1]) {
    iVar3 = iVar2 << 4;
    do {
      iVar1 = FUN_00a4de70(param_1,*(undefined4 *)(iVar3 + *in_ECX));
      if (iVar1 == 0) {
        return *(undefined4 *)(iVar2 * 0x10 + 8 + *in_ECX);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < in_ECX[1]);
  }
  return 0;
}



// ===== 00b50730 FUN_00b50730

void FUN_00b50730(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  
  if ((undefined4 *)in_ECX[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xc])(1);
  }
  iVar1 = in_ECX[0xb];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(in_ECX[9],iVar1 * 8,0x15);
  }
  iVar1 = in_ECX[8];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(in_ECX[6],iVar1 * 8,0x15);
  }
  uVar2 = in_ECX[5];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(in_ECX[3],(uVar2 & 0x3fffffff) * 0xc,0x15);
  }
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 8,0x15);
  }
  return;
}



// ===== 00b546c0 FUN_00b546c0

void FUN_00b546c0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = (int *)(*(int *)(in_ECX + 8) + param_1 * 0xc);
  iVar4 = 0;
  if (0 < piVar1[1]) {
    do {
      piVar2 = (int *)(*(int *)(in_ECX + 0x14) + (*piVar1 + iVar4) * 8);
      iVar3 = *(int *)(*(int *)(*piVar2 + 0x18) + 0x40 + (param_2 + piVar2[1] * 0x14) * 4);
      if (iVar3 != 0) {
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00a4dc60(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar3;
        param_3[1] = param_3[1] + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  return;
}



// ===== 00b558a0 FUN_00b558a0

void FUN_00b558a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(0xd0,0x13);
    *(undefined2 *)(iVar1 + 4) = 0xd0;
    uVar2 = hkWorldCinfo::ctor_dtor();
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  FUN_00aa5040(*(undefined4 *)(in_ECX + 8));
  FUN_00aa6260(in_ECX + 0xc);
  return;
}



// ===== 00b5ddd0 FUN_00b5ddd0

void FUN_00b5ddd0(void)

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



// ===== 00b679e0 FUN_00b679e0

void FUN_00b679e0(void)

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



// ===== 00b74f7d FUN_00b74f7d

undefined4 FUN_00b74f7d(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"%u",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    FUN_00b85d1c(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b76d71 FUN_00b76d71

int FUN_00b76d71(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 4)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b73dec(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b77946 FUN_00b77946

int FUN_00b77946(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + param_1) = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b77a10 FUN_00b77a10

void FUN_00b77a10(void)

{
  undefined4 *in_ECX;
  
  FUN_00427720(*in_ECX);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b77cf1 FUN_00b77cf1

undefined4 FUN_00b77cf1(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + (param_1 >> 9 & 0x7f) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    puVar5 = *(uint **)(psVar2 + 2);
  }
  if (puVar5 == (uint *)0x0) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar4 = puVar5[6];
    while( true ) {
      uVar1 = *(uint *)(uVar4 + 0x24);
      if ((uVar1 <= param_2) && (param_2 < *(int *)(uVar4 + 0x28) + uVar1)) {
        uVar3 = FUN_00b77b3f(puVar5[8],param_3,(param_2 - uVar1) * 0x34 + *(int *)(uVar4 + 0x18),
                             param_1,param_4);
        return uVar3;
      }
      uVar4 = *(uint *)(uVar4 + 0x20);
      if (uVar4 == 0) break;
      puVar5 = (uint *)puVar5[1];
      param_1 = *puVar5;
    }
    uVar3 = 0x80300007;
  }
  return uVar3;
}



// ===== 00b7c369 FUN_00b7c369

int FUN_00b7c369(void)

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
  local_24[1] = L"XuiListItem";
  local_24[2] = L"XuiCheckbox";
  local_14 = &LAB_00b781b5;
  local_10 = &LAB_00b781e7;
  local_24[3] = (wchar_t *)&LAB_00b7626b;
  local_c = FUN_00b79bf0(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987204);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7c8d5 FUN_00b7c8d5

void FUN_00b7c8d5(void)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x18));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x1c));
  if (*(int *)(in_ECX + 0x20) != 0) {
    FUN_00b81065(*(int *)(in_ECX + 0x20),&local_8);
    if (local_8 == 0) {
      FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x20));
    }
  }
  FUN_00427720(*(undefined4 *)(in_ECX + 0x28));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x2c));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x30));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x34));
  FUN_00b76192();
  return;
}



// ===== 00b821bc FUN_00b821bc

void FUN_00b821bc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  param_3[1] = 0;
  *param_3 = 0;
  FUN_00b80237(param_1,param_3 + 2,param_3 + 3);
  piVar1 = (int *)(in_ECX + 0x10);
  if (((*piVar1 == 0) && (param_2 != 0)) &&
     (iVar2 = FUN_00ba9c1f(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),
                           *(undefined4 *)(in_ECX + 0x14),0,piVar1), iVar2 < 0)) {
    return;
  }
  FUN_00baadb9(*piVar1,param_2,0xffffffff,*(undefined4 *)(in_ECX + 0x14),
               *(undefined4 *)(in_ECX + 0x18),param_3);
  return;
}



// ===== 00b868df FUN_00b868df

undefined4 FUN_00b868df(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_4 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else if (param_2 == 0) {
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    *param_4 = uVar1;
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00b8845d FUN_00b8845d

void FUN_00b8845d(undefined4 param_1)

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



// ===== 00b8939d FUN_00b8939d

void FUN_00b8939d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b8884f(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b8953f FUN_00b8953f

void FUN_00b8953f(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88809(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b89579 FUN_00b89579

undefined4 FUN_00b89579(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x44) = *param_1;
  *(undefined4 *)(in_ECX + 0x48) = param_1[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[2];
  *(undefined4 *)(in_ECX + 0x50) = param_1[3];
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// ===== 00b89af2 FUN_00b89af2

bool FUN_00b89af2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    return false;
  }
  return (*(byte *)(*(int *)(in_ECX + 0x28) + 0xec) & 0x10) == 0x10;
}



// ===== 00b8a250 FUN_00b8a250

void FUN_00b8a250(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb4) = param_1;
  *(undefined4 *)(in_ECX + 0xb8) = param_2;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 1;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  return;
}



// ===== 00b8ea8b FUN_00b8ea8b

void FUN_00b8ea8b(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00b88dfc(*in_ECX,local_14,&local_18);
  FUN_00ba48e7(in_ECX[7],&local_1c,local_24);
  fVar4 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar7 = local_14[0] - fVar6;
  fVar8 = local_18 - fVar5;
  fVar9 = (float)local_1c;
  if (local_1c < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar4 / fVar9;
  fVar11 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar12 = fVar5 / fVar11;
  fVar6 = 1.0 - fVar6 / fVar9;
  fVar9 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  pfVar1 = (float *)(in_ECX + 0x11);
  fVar9 = 1.0 - fVar9 / fVar11;
  in_ECX[9] = 0;
  in_ECX[10] = fVar5;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar12;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  *pfVar1 = fVar4;
  in_ECX[0x12] = fVar5;
  in_ECX[0x13] = fVar10;
  in_ECX[0x14] = fVar12;
  in_ECX[0x15] = fVar4;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar10;
  in_ECX[0x18] = 0;
  pfVar2 = (float *)(in_ECX + 0x19);
  *pfVar2 = fVar7;
  in_ECX[0x1a] = fVar5;
  in_ECX[0x1b] = fVar6;
  in_ECX[0x1c] = fVar12;
  in_ECX[0x1d] = fVar7;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = fVar6;
  in_ECX[0x20] = 0;
// ===== 00b8fb48 FUN_00b8fb48

undefined4 FUN_00b8fb48(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *extraout_EDX;
  undefined1 local_18 [20];
  
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    FUN_00b891eb();
  }
  FUN_00b8857b(param_1);
  puVar1 = extraout_EDX;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[8];
    if (((*(byte *)(puVar2 + 0x3b) & 1) != 0) &&
       (((float)puVar2[5] != 0.0 ||
        ((puVar2[0x3a] != 1 && ((puVar2[0x3a] != 0 || (*(int *)(param_1 + 8) != 1)))))))) {
      FUN_00b7ad4b(*puVar2,local_18);
    }
  }
  return 0;
}



// ===== 00b953cf FUN_00b953cf

undefined4 FUN_00b953cf(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0xc4);
    uVar4 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xc4);
    if (*piVar1 != 0) {
      FUN_00ba6060(*piVar1);
      *piVar1 = 0;
    }
    if ((*(byte *)(in_ECX + 200) & 4) == 0) {
      FUN_00b922ac();
    }
    pfVar2 = (float *)(in_ECX + 0xcc);
    fVar3 = 1.0;
    if (*(float *)(in_ECX + 0xbc) == 0.0) {
      *pfVar2 = 1.0;
    }
    else {
      *pfVar2 = *(float *)(in_ECX + 0xb4) / *(float *)(in_ECX + 0xbc);
    }
    if (*(float *)(in_ECX + 0xc0) != 0.0) {
      fVar3 = *(float *)(in_ECX + 0xb8) / *(float *)(in_ECX + 0xc0);
    }
    *(float *)(in_ECX + 0xd0) = fVar3;
    uVar4 = FUN_00ba68f5(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),pfVar2,piVar1);
    *param_1 = *piVar1;
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffe;
  }
  return uVar4;
}



// ===== 00b97867 FUN_00b97867

undefined4 FUN_00b97867(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = FUN_00427700(param_1);
  *in_ECX = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    in_ECX[1] = param_1;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b9970d FUN_00b9970d

uint FUN_00b9970d(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x200);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0x220) == *(int *)(in_ECX + 0x224)) {
    iVar4 = *(int *)(in_ECX + 0x21c) + 0x200;
    if (0xfffe < iVar4) {
      LeaveCriticalSection(lpCriticalSection);
      return 0;
    }
    iVar3 = FUN_00427700(0x1800);
    if (iVar3 == 0) {
      uVar5 = 0;
      goto LAB_00b99771;
    }
    uVar5 = *(uint *)(in_ECX + 0x21c);
    *(int *)(in_ECX + 0x21c) = iVar4;
    piVar1 = (int *)(in_ECX + ((int)uVar5 >> 9 & 0x7fU) * 4);
    *piVar1 = iVar3;
    FUN_00b996a3(uVar5);
    *(uint *)(*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x220) >> 9 & 0x7fU) * 4) + 4 +
             (*(uint *)(in_ECX + 0x220) & 0x1ff) * 0xc) = uVar5;
    *(undefined4 *)((uVar5 & 0x1ff) * 0xc + 8 + *piVar1) = *(undefined4 *)(in_ECX + 0x220);
  }
  uVar5 = *(uint *)(in_ECX + 0x220);
  piVar1 = (int *)(in_ECX + ((int)uVar5 >> 9 & 0x7fU) * 4);
  iVar4 = (uVar5 & 0x1ff) * 0xc;
  uVar2 = *(uint *)(*piVar1 + 4 + iVar4);
  *(uint *)(in_ECX + 0x220) = uVar2;
  *(undefined4 *)(*(int *)(in_ECX + ((int)uVar2 >> 9 & 0x7fU) * 4) + 8 + (uVar2 & 0x1ff) * 0xc) =
       0xffffffff;
  *(undefined2 *)(*piVar1 + 2 + iVar4) = 1;
  *(undefined4 *)(*piVar1 + 4 + iVar4) = param_1;
  *(int *)(in_ECX + 0x218) = *(int *)(in_ECX + 0x218) + 1;
  uVar5 = (uint)*(ushort *)(*piVar1 + iVar4) << 0x10 | uVar5 & 0xffff;
LAB_00b99771:
  LeaveCriticalSection(lpCriticalSection);
  return uVar5;
}



// ===== 00b9affe FUN_00b9affe

void FUN_00b9affe(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ac23(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b9d194 FUN_00b9d194

int FUN_00b9d194(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xbc) == 0) {
    if (*(int *)(in_ECX + 0x9c) != *(int *)(in_ECX + 0xa0)) {
      FUN_00b9ce0c();
    }
    if (*(int *)(in_ECX + 0xe8) == 0) {
      FUN_00ba5f43(DAT_01165ecc,(int *)(in_ECX + 0xe8));
    }
    if (*(int *)(in_ECX + 0xec) == 0) {
      FUN_00ba5f43(DAT_01165ed4,(int *)(in_ECX + 0xec));
    }
    iVar2 = FUN_00427700(0x20);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00b9ad48();
    }
    *(int *)(in_ECX + 0xc0) = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = FUN_00b9c483(iVar2);
      if (iVar2 < 0) {
        iVar1 = *(int *)(in_ECX + 0xc0);
        if (iVar1 != 0) {
          FUN_00b9b743();
          FUN_00427720(iVar1);
        }
        *(undefined4 *)(in_ECX + 0xc0) = 0;
      }
      else {
        *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x98);
        *(undefined4 *)(in_ECX + 0xbc) = 1;
        *(undefined4 *)(in_ECX + 0xc4) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        iVar2 = 0;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00b9fddc FUN_00b9fddc

undefined4 FUN_00b9fddc(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  return 0;
}



// ===== 00ba02f2 FUN_00ba02f2

void FUN_00ba02f2(void)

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



// ===== 00ba1724 FUN_00ba1724

LONG FUN_00ba1724(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff2b48;
      FUN_00427720(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// ===== 00ba1e1f FUN_00ba1e1f

int FUN_00ba1e1f(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00ba1b5a(1);
  iVar1 = FUN_00b7adf4(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00ba3db8 FUN_00ba3db8

void FUN_00ba3db8(undefined4 *param_1)

{
  int iVar1;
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
  
  iVar1 = FUN_00ba38bf(1);
  if (-1 < iVar1) {
    local_34 = *param_1;
    local_30 = param_1[1];
    local_2c = param_1[2];
    local_28 = param_1[1];
    local_24 = param_1[2];
    local_20 = param_1[3];
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = param_1[2];
    local_10 = param_1[3];
    local_c = *param_1;
    local_8 = param_1[3];
    (**(code **)(*(int *)*in_ECX + 0x58))((int *)*in_ECX,4,2,&local_34,8);
  }
  return;
}



// ===== 00ba826e FUN_00ba826e

undefined4 FUN_00ba826e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    uVar1 = FUN_00ba7738();
    *param_2 = uVar1;
    uVar1 = FUN_00ba42d8();
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00bad715 FUN_00bad715

void FUN_00bad715(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  return;
}



// ===== 00bb003b FUN_00bb003b

int FUN_00bb003b(undefined4 param_1,float param_2,byte param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 *_Dst;
  int in_ECX;
  byte bVar2;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    iVar1 = -0x7fff0001;
  }
  else {
    _Dst = (undefined4 *)FUN_00427700(0x34);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)0x0;
    }
    else {
      memset(_Dst,0,0x34);
    }
    if (_Dst == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      bVar2 = (param_3 & 2) != 0;
      if ((param_3 & 4) != 0) {
        bVar2 = bVar2 | 2;
      }
      iVar1 = FUN_00bafc34(param_1,(*(float *)(in_ECX + 8) * param_2) / 72.0,bVar2);
      if (-1 < iVar1) {
        *_Dst = *(undefined4 *)(in_ECX + 0x1c);
        *(undefined4 **)(in_ECX + 0x1c) = _Dst;
        iVar1 = FUN_00bafbdb();
        if (-1 < iVar1) {
          *param_5 = _Dst;
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x1c) = **(undefined4 **)(in_ECX + 0x1c);
        FUN_00baf62f();
      }
      FUN_00427720(_Dst);
    }
  }
  return iVar1;
}



// ===== 00bb27f3 FUN_00bb27f3

undefined4 FUN_00bb27f3(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (float *)0x0)) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x29c);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar3 = FUN_009899c0();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    uVar4 = 0;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
  }
  return uVar4;
}



// ===== 00bb4cb1 FUN_00bb4cb1

undefined4 FUN_00bb4cb1(undefined4 param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    do {
      psVar1 = (short *)(param_2 + iVar3 * 8);
      sVar2 = FUN_009899c0();
      *psVar1 = *psVar1 - sVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return 0;
}



// ===== 00bb563e FUN_00bb563e

undefined4 *
FUN_00bb563e(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9,float param_10,float param_11,
            float param_12,float param_13,float param_14,float param_15)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fStack00000040;
  float fStack00000044;
  
  fVar2 = param_9 - param_5;
  fStack00000040 =
       (param_15 - param_11) * (param_6 - param_2) - (param_7 - param_3) * (param_14 - param_10);
  fVar3 = (param_3 - param_11) * (param_14 - param_10) -
          (param_15 - param_11) * (param_2 - param_10);
  param_11 = fStack00000040 - 0.0;
  param_14 = -param_11;
  param_15 = -param_11;
  if (param_14 < param_11) {
    param_14 = param_11;
  }
  if (param_15 < param_11) {
    param_15 = param_11;
  }
  if ((1.1920929e-07 < param_14) || (1.1920929e-07 < param_15)) {
    param_14 = fStack00000040;
    param_10 = 0.0;
    param_15 = fStack00000040;
    fStack00000044 = fStack00000040;
    uVar4 = 0;
    do {
      pfVar1 = (float *)((int)&param_14 + uVar4);
      if (ABS(*pfVar1) == INFINITY) {
        if (0.0 <= *pfVar1) {
          param_9 = 0.0;
        }
        else {
          param_9 = -0.0;
        }
LAB_00bb5830:
        *(float *)((int)&param_10 + uVar4) = param_9;
      }
      else if (*pfVar1 == -0.0) {
        *(undefined4 *)((int)&param_10 + uVar4) = 0xff800000;
      }
      else {
        if (*pfVar1 != 0.0) {
          param_9 = 1.0 / *pfVar1;
          goto LAB_00bb5830;
        }
        *(undefined4 *)((int)&param_10 + uVar4) = 0x7f800000;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x10);
    puVar5 = &param_10;
    param_10 = fVar3 * param_10 * (param_6 - param_2) + param_2;
    param_11 = fVar3 * param_11 * (param_7 - param_3) + param_3;
    param_12 = fVar3 * param_12 * (param_8 - param_4) + param_4;
    param_13 = fVar3 * param_13 * fVar2 + param_5;
  }
  else {
    fVar3 = fVar3 - 0.0;
    param_10 = -fVar3;
    param_11 = -fVar3;
    if (param_10 < fVar3) {
      param_10 = fVar3;
    }
    if (param_11 < fVar3) {
      param_11 = fVar3;
    }
    if ((1.1920929e-07 < param_10) || (1.1920929e-07 < param_11)) {
      puVar5 = &DAT_00ff41d8;
    }
    else {
      puVar5 = &DAT_00ff41c8;
// ===== 00bb65e8 FUN_00bb65e8

void FUN_00bb65e8(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return;
}



// ===== 00bb8987 FUN_00bb8987

undefined4
FUN_00bb8987(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,char *param_7
            ,int param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  uint local_8;
  
  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x38)) {
    uVar6 = 0xfffffffa;
  }
  else {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (*(int *)(param_1 + 0x20) == 0) {
        *(code **)(param_1 + 0x20) = FUN_00bb3c7c;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(undefined1 **)(param_1 + 0x24) = &LAB_00bb3ca6;
      }
      if (param_2 == 0xffffffff) {
        param_2 = 6;
      }
      bVar5 = param_4 < 0;
      if (bVar5) {
        param_4 = -param_4;
      }
      local_8 = (uint)bVar5;
      if (((param_5 - 1U < 9) && (param_3 == 8)) &&
         ((param_4 - 9U < 7 && ((param_2 < 10 && (param_6 < 3)))))) {
        piVar1 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x16b8);
        if (piVar1 != (int *)0x0) {
          piVar1[1] = 0x2a;
          *(int **)(param_1 + 0x1c) = piVar1;
          piVar1[10] = param_4;
          piVar1[6] = local_8;
          iVar4 = 1 << ((byte)param_4 & 0x1f);
          piVar1[0xb] = iVar4 + -1;
          iVar2 = 1 << ((byte)(param_5 + 7) & 0x1f);
          piVar1[0x12] = param_5 + 7;
          *piVar1 = param_1;
          piVar1[0x11] = iVar2;
          piVar1[0x13] = iVar2 + -1;
          piVar1[9] = iVar4;
          piVar1[0x14] = (param_5 + 9U) / 3;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar4,2);
          piVar1[0xc] = iVar2;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[9],2);
          piVar1[0xe] = iVar2;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[0x11],2);
          piVar1[0xf] = iVar2;
          uVar3 = 1 << ((char)param_5 + 6U & 0x1f);
          piVar1[0x5a5] = uVar3;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),uVar3,4);
          uVar3 = piVar1[0x5a5];
          piVar1[3] = uVar3 << 2;
          piVar1[2] = iVar2;
          if ((((piVar1[0xc] != 0) && (piVar1[0xe] != 0)) && (piVar1[0xf] != 0)) && (iVar2 != 0)) {
            piVar1[0x1f] = param_2;
            piVar1[0x5a7] = iVar2 + (uVar3 & 0xfffffffe);
            piVar1[0x5a4] = uVar3 * 3 + iVar2;
            piVar1[0x20] = param_6;
            *(undefined1 *)((int)piVar1 + 0x1d) = 8;
            uVar6 = FUN_00bb8875(param_1);
            return uVar6;
          }
          *(char **)(param_1 + 0x18) = "insufficient memory";
          FUN_00bb7bdc(param_1);
        }
        return 0xfffffffc;
      }
    }
    uVar6 = 0xfffffffe;
// ===== 00bbb720 FUN_00bbb720

void FUN_00bbb720(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      iVar1 = (&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] != piVar2[2]) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
        piVar2[2] = 0;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        if (*(int *)(in_ECX + 0xc) == -1) {
          *(int *)(in_ECX + 0xc) = DAT_01268e5c;
          DAT_01268e5c = in_ECX;
        }
                    /* WARNING: Could not recover jumptable at 0x00bbb7c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        return;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// ===== 00bcbd00 FUN_00bcbd00

void FUN_00bcbd00(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xd8))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bcd1b0 FUN_00bcd1b0

void FUN_00bcd1b0(void)

{
  return;
}



// ===== 00bd7f10 FUN_00bd7f10

undefined4 FUN_00bd7f10(void)

{
  return DAT_01989784;
}



// ===== 00bf5220 FUN_00bf5220

undefined4 FUN_00bf5220(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x1c);
  if (param_3 == (char *)0x0) {
    param_3 = (char *)0xffffffff;
  }
  do {
    while( true ) {
      if (param_3 <= param_2) {
        return 1;
      }
      cVar1 = *param_2;
      if (cVar1 == '\0') break;
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          return 1;
        }
        pcVar6 = (code *)swi(3);
        uVar7 = (*pcVar6)();
        return uVar7;
      }
      param_2[0x4c] = '\0';
      param_2[0x4d] = '\0';
      param_2[0x4e] = '\0';
      param_2[0x4f] = '\0';
      param_2[0x48] = '\0';
      param_2[0x49] = '\0';
      param_2[0x4a] = '\0';
      param_2[0x4b] = '\0';
      param_2[0x44] = '\0';
      param_2[0x45] = '\0';
      param_2[0x46] = '\0';
      param_2[0x47] = '\0';
      param_2[0x40] = '\0';
      param_2[0x41] = '\0';
      param_2[0x42] = '\0';
      param_2[0x43] = '\0';
      param_2[0x5c] = '\0';
      param_2[0x5d] = '\0';
      param_2[0x5e] = '\0';
      param_2[0x5f] = '\0';
      param_2[0x58] = '\0';
      param_2[0x59] = '\0';
      param_2[0x5a] = '\0';
      param_2[0x5b] = '\0';
      param_2[0x54] = '\0';
      param_2[0x55] = '\0';
      param_2[0x56] = '\0';
      param_2[0x57] = '\0';
      param_2[0x50] = '\0';
      param_2[0x51] = '\0';
      param_2[0x52] = '\0';
      param_2[0x53] = '\0';
      param_2 = param_2 + 0x80;
    }
    pcVar8 = param_2 + 0x48;
    while( true ) {
      pcVar8[4] = '\0';
      pcVar8[5] = '\0';
      pcVar8[6] = '\0';
      pcVar8[7] = '\0';
      param_2 = param_2 + 0x80;
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
// ===== 00c1d790 FUN_00c1d790

void FUN_00c1d790(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar12;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  fVar1 = unaff_ESI[8];
  fVar2 = unaff_ESI[0xb];
  local_30 = *in_EAX - unaff_ESI[4];
  local_2c = in_EAX[1] - unaff_ESI[5];
  local_28 = in_EAX[2] - unaff_ESI[6];
  iVar5 = *(int *)(param_1 + 0x38);
  fVar6 = local_2c * unaff_ESI[1] + local_30 * *unaff_ESI + local_28 * unaff_ESI[2];
  fVar7 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
  local_30 = local_30 - fVar6 * *unaff_ESI;
  local_2c = local_2c - unaff_ESI[1] * fVar6;
  local_28 = local_28 - unaff_ESI[2] * fVar6;
  local_24 = (in_EAX[3] - unaff_ESI[7]) - fVar6 * unaff_ESI[3];
  fVar6 = fVar6 * fVar6;
  if (*(float *)(iVar5 + 0x38) * local_28 +
      *(float *)(iVar5 + 0x30) * local_30 + *(float *)(iVar5 + 0x34) * local_2c <= 0.0) {
    fVar3 = unaff_ESI[10];
  }
  else {
    fVar3 = unaff_ESI[9];
  }
  if (fVar3 <= 0.0) {
    fVar6 = (fVar1 * fVar1 + 1.0) * fVar6;
    if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6)) {
      *unaff_EDI = unaff_ESI[4];
      unaff_EDI[1] = unaff_ESI[5];
      unaff_EDI[2] = unaff_ESI[6];
      unaff_EDI[3] = unaff_ESI[7];
      return;
    }
  }
  else {
    fVar9 = unaff_ESI[2] * *(float *)(iVar5 + 0x34) - *(float *)(iVar5 + 0x38) * unaff_ESI[1];
    fVar8 = *(float *)(iVar5 + 0x38) * *unaff_ESI - unaff_ESI[2] * *(float *)(iVar5 + 0x30);
    local_18 = *(float *)(iVar5 + 0x30) * unaff_ESI[1] - *(float *)(iVar5 + 0x34) * *unaff_ESI;
    local_14 = 0.0;
    if (local_18 * local_18 + fVar9 * fVar9 + fVar8 * fVar8 <= 1.1920929e-07) {
      fVar4 = 0.0;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_14 = 1.0 / (float)fVar12;
      fVar9 = local_14 * fVar9;
      fVar8 = fVar8 * local_14;
      local_18 = local_18 * local_14;
      local_14 = local_14 * 0.0;
      fVar4 = fVar9 * local_30 + local_2c * fVar8 + local_28 * local_18;
      fVar11 = fVar1 * fVar1 * fVar6;
      fVar10 = fVar4 * fVar4;
      if (!((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11))) {
        local_30 = local_30 - fVar9 * fVar4;
        local_2c = local_2c - fVar8 * fVar4;
        local_28 = local_28 - local_18 * fVar4;
        local_24 = local_24 - local_14 * fVar4;
        fVar4 = 0.0;

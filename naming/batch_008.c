// ===== 00401f70 FUN_00401f70

void FUN_00401f70(void)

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



// ===== 00402d70 FUN_00402d70

void FUN_00402d70(void)

{
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  FUN_00671bd0(&local_8);
  return;
}



// ===== 00407ab0 FUN_00407ab0

undefined4 FUN_00407ab0(void)

{
  return 0x80004005;
}



// ===== 00407fb0 FUN_00407fb0

undefined4 FUN_00407fb0(void)

{
  return 1;
}



// ===== 0040c0f0 FUN_0040c0f0

void FUN_0040c0f0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 0041a0e0 FUN_0041a0e0

uint FUN_0041a0e0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiCommonList";
  local_30 = 0xf0b61800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409720004156e0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041add0 FUN_0041add0

undefined4 FUN_0041add0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x35168,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CPublicMatch_Connecting::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041d240 FUN_0041d240

void FUN_0041d240(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d1d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_SysLink");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2930,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041d2d0 FUN_0041d2d0

uint FUN_0041d2d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bb3c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40acb00041a700);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041dbd0 FUN_0041dbd0

uint FUN_0041dbd0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bf6800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416c000041aa80);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f7f0 FUN_0041f7f0

void FUN_0041f7f0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041f780();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Xbox");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2b38,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 004301d0 FUN_004301d0

undefined4 FUN_004301d0(void)

{
  undefined4 in_ECX;
  
  DAT_011e3170 = in_ECX;
  return 0;
}



// ===== 004310e0 FUN_004310e0

void FUN_004310e0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  iVar2 = 0;
  FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&local_18);
  FUN_00b810a1(local_18,&local_20);
  while ((local_20 != 0 && (iVar2 == 0))) {
    iVar1 = FUN_00430d60(local_20);
    if (iVar1 != 0) {
      local_1c = iVar2;
      FUN_00b85c4f(local_14);
      FUN_00b75693(local_20,L"TextColor",&local_1c);
      FUN_00b75993(local_20,local_1c,0,local_14);
      FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),L"TextColor",&local_1c);
      FUN_00b77cf1(*(undefined4 *)(in_ECX + 0x78),local_1c,0,local_14);
      iVar2 = FUN_00b81a6f(local_20);
      thunk_FUN_00b85cb4(local_14);
    }
    FUN_00b81119(local_20,&local_20);
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x78),iVar2);
  FUN_00430d90(*(undefined4 *)(in_ECX + 0x1c));
  return;
}



// ===== 00433fb0 FUN_00433fb0

int FUN_00433fb0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00433db0(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 004392d0 FUN_004392d0

void FUN_004392d0(void)

{
  FUN_004387e0();
  return;
}



// ===== 0043c9c0 FUN_0043c9c0

undefined4 FUN_0043c9c0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  FUN_0043c700(*(undefined4 *)(in_ECX + 8),*param_1,param_1[1] == 0);
  *param_2 = 1;
  return 0;
}



// ===== 00440570 FUN_00440570

void FUN_00440570(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00440500(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004502f0 FUN_004502f0

void FUN_004502f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045e640 FUN_0045e640

undefined4 * FUN_0045e640(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    FUN_0045e440(param_2 + -0x10);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// ===== 00464b20 FUN_00464b20

void FUN_00464b20(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x28) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x28))) {
    FUN_004649b0(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00462190(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x28;
  return;
}



// ===== 00468f90 FUN_00468f90

void FUN_00468f90(void)

{
  size_t sVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
  _wcslwr_s((wchar_t *)*in_ECX,sVar1 + 1);
  return;
}



// ===== 00469030 FUN_00469030

void FUN_00469030(void)

{
  size_t sVar1;
  short *psVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
  for (psVar2 = (short *)(*in_ECX + -2 + sVar1 * 2); (*psVar2 == 0x20 || (*psVar2 == 9));
      psVar2 = psVar2 + -1) {
    *psVar2 = 0;
  }
  return;
}



// ===== 0046f060 FUN_0046f060

void FUN_0046f060(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0046f0f0 FUN_0046f0f0

void FUN_0046f0f0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x20) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 004733b0 FUN_004733b0

void FUN_004733b0(void)

{
  if (DAT_01268d44 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004733bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01268d44 + 0x44))();
  return;
}



// ===== 00477af0 FUN_00477af0

void FUN_00477af0(uint param_1)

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
// ===== 00479530 FUN_00479530

void FUN_00479530(void)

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



// ===== 0047ae80 FUN_0047ae80

int FUN_0047ae80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) &&
     ((*(int *)(iVar1 + 0x6c) <= in_ECX[1] && (iVar2 = FUN_00472250(param_1), iVar2 != 0)))) {
    w_strnlen(iVar2,param_2);
  }
  return iVar2;
}



// ===== 0047f2a0 FUN_0047f2a0

float10 FUN_0047f2a0(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  return fVar1 - (float10)*(double *)(in_ECX + 0x48);
}



// ===== 00480b20 FUN_00480b20

void FUN_00480b20(int param_1)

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
                    /* WARNING: Could not recover jumptable at 0x00480bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        return;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// ===== 0048d430 FUN_0048d430

/* WARNING: Removing unreachable block (ram,0x0048d5f0) */
/* WARNING: Removing unreachable block (ram,0x0048d5fe) */

bool FUN_0048d430(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  void *unaff_EBP;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  undefined1 auStack_12 [2];
  undefined4 local_10;
  LPCSTR local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_01276698;
  piVar1 = DAT_01276694;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0048d3b0(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  local_10 = 0;
  local_4 = 0;
  FUN_004123b0(&local_10,"edit \"%s\"",*param_1);
  iVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_10,iVar2,0);
  iVar7 = 0;
  if (iVar3 == 0) goto LAB_0048d614;
  local_c = (LPCSTR)0x0;
  if (*(int *)(iVar2 + 0x24) < 1) {
    if (*(int *)(iVar2 + 0x34) < 1) {
      std::bad_alloc::ctor_dtor("Uknown Error");
      std::bad_alloc::ctor_dtor("Unknown Source Depot Error");
      goto LAB_0048d5a0;
    }
    if (DAT_01276682 != '\0') {
      thunk_FUN_004021d0();
      thunk_FUN_004021d0();
      thunk_FUN_004021d0();
      ExceptionList = unaff_EBP;
      return -1 < iVar3;
    }
    FUN_004123b0(auStack_12 + -0x12,"Warning checking out file \"%hs\"",*param_1);
    if (0 < *(int *)(iVar2 + 0x34)) {
      iVar6 = 0;
      do {
        FUN_00438c00(*(int *)(iVar2 + 0x30) + 4 + iVar6);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar7 < *(int *)(iVar2 + 0x34));
    }
    uVar4 = 0x40;
  }
  else {
    FUN_004123b0(auStack_12 + -0x12,"Unable to check out file \"%hs\"",*param_1);
    if (0 < *(int *)(iVar2 + 0x24)) {
      do {
        FUN_0045cc40(*(undefined4 *)(*(int *)(iVar2 + 0x20) + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar2 + 0x24));
    }
LAB_0048d5a0:
    uVar4 = 0x30;
  }
  MessageBoxA((HWND)0x0,local_c,(LPCSTR)0x0,uVar4 | 0x1000);
  if ((local_c != (LPCSTR)0x0) && (LVar5 = InterlockedDecrement((LONG *)(local_c + -4)), LVar5 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_c + -4,DAT_011e86d8);
  }
LAB_0048d614:
  if (unaff_ESI != 0) {
    LVar5 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
// ===== 0048f9d0 FUN_0048f9d0

void FUN_0048f9d0(byte *param_1,size_t param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = param_1;
  iVar2 = 0;
  memset(param_1,0,param_2);
  iVar1 = param_3;
  while (iVar1 != 0) {
    FUN_0048f860(&param_1);
    if ((char)param_1 != '\0') {
      *pbVar3 = *pbVar3 | '\x01' << ((byte)iVar2 & 0x1f);
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + -1;
    if (iVar2 == 8) {
      pbVar3 = pbVar3 + 1;
      iVar2 = 0;
    }
  }
  return;
}



// ===== 00490c00 FUN_00490c00

void FUN_00490c00(void)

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
  return;
}



// ===== 00492ef0 FUN_00492ef0

undefined4 FUN_00492ef0(void)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff48;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x2c);
  while( true ) {
    ExceptionList = ppvVar2;
    if (iVar1 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    uVar4 = *(uint *)(in_ECX + 0x28) >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar4) {
      uVar4 = uVar4 - *(uint *)(in_ECX + 0x24);
    }
    FUN_00489080(*(undefined4 *)
                  (*(int *)(*(int *)(in_ECX + 0x20) + uVar4 * 4) +
                  (*(uint *)(in_ECX + 0x28) & 3) * 4));
    if (in_ECX != 0) break;
    if (iRam0000002c != 0) {
      uRam00000028 = uRam00000028 + 1;
      if ((uint)(iRam00000024 * 4) <= uRam00000028) {
        uRam00000028 = 0;
      }
      iRam0000002c = iRam0000002c + -1;
      if (iRam0000002c == 0) {
        uRam00000028 = 0;
      }
    }
    local_4 = 0xffffffff;
    FUN_00489250(uVar3);
    ppvVar2 = ExceptionList;
    iVar1 = iRam0000002c;
  }
  local_4 = 0xffffffff;
  FUN_00489250(uVar3);
  ExceptionList = local_c;
  return 0;
}



// ===== 00493ce0 FUN_00493ce0

void FUN_00493ce0(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  LONG LVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  uint *local_8;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  uVar1 = in_ECX[1];
  iVar8 = *in_ECX;
  if (uVar1 != in_ECX[5]) {
    if ((int)uVar1 < 1) {
      pvVar2 = (void *)in_ECX[4];
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      in_ECX[4] = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_8,4,uVar1,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
      }
      if (in_ECX[4] != 0) {
        if (in_ECX[5] <= iVar8) {
          iVar8 = in_ECX[5];
        }
        while (iVar8 != 0) {
          iVar6 = in_ECX[4];
          iVar8 = iVar8 + -1;
          if ((local_8[iVar8] != 0) &&
             (LVar5 = InterlockedDecrement((LONG *)(local_8[iVar8] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_8[iVar8] - 4,DAT_011e86d8);
          }
          uVar7 = *(uint *)(iVar6 + iVar8 * 4);
          local_8[iVar8] = uVar7;
          if (uVar7 != 0) {
            InterlockedIncrement((LONG *)(uVar7 - 4));
          }
        }
        pvVar2 = (void *)in_ECX[4];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      in_ECX[4] = (int)local_8;
    }
    in_ECX[5] = uVar1;
  }
  uVar1 = in_ECX[1];
  iVar8 = *in_ECX;
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
// ===== 0049b290 FUN_0049b290

undefined4 FUN_0049b290(uint *param_1,uint *param_2)

{
  if ((param_2[1] < param_1[1]) || ((param_2[1] <= param_1[1] && (*param_2 <= *param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 0049d030 FUN_0049d030

void FUN_0049d030(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  FUN_0049cf00(param_1);
  FUN_0049b540(param_2);
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 0049d0f0 FUN_0049d0f0

int FUN_0049d0f0(undefined4 param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined1 local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e310f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_44 + -0x1c);
  ExceptionList = &local_c;
  FUN_0049bc20(DAT_0127795c,param_1);
  local_4 = 0;
  if (local_48 == *(int *)(local_4c + 4)) {
    IO::Resource::ctor_dtor(param_1,1,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    iVar3 = FUN_0046dfc0(local_44,param_2,4,DAT_01277960,uVar2);
    if (0 < *(int *)(param_2 + 0xc)) {
      FUN_0048e5a0();
      iVar4 = FUN_004811c0(L"failed load, check spew log");
      if (iVar4 != 0) {
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
    }
    if (iVar3 == 0) {
      local_50 = 0;
    }
    else {
      local_50 = *(undefined4 *)(iVar3 + 4);
      InterlockedIncrement((LONG *)(iVar3 + 0xc));
    }
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    local_4._0_1_ = 2;
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    FUN_0049cf00(param_1);
    FUN_0049b540(&local_50);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    local_4._0_1_ = 1;
    thunk_FUN_00402cf0();
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor();
  }
  else {
    iVar3 = FUN_0049b1b0();
  }
  InterlockedDecrement((LONG *)(local_4c + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_4c + 0xc));
  ExceptionList = local_c;
  return iVar3;
}



// ===== 004a6d00 FUN_004a6d00

void FUN_004a6d00(int param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  FUN_004a4660(param_2);
  if (param_1 == 0) {
    *(undefined1 *)(in_ECX + 0xa5) = 1;
  }
  else {
    cVar1 = sr::ObjectApplyCallback::vf00_dup(DAT_012779d4);
    if (cVar1 == '\0') {
      FUN_004a4050(param_1);
    }
    else {
      FUN_004a4010(param_1);
    }
    *(undefined1 *)(in_ECX + 0xa5) = 0;
  }
  return;
}



// ===== 004b4380 FUN_004b4380

void FUN_004b4380(void)

{
  if (DAT_01277a64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a64)(1);
  }
  DAT_01277a64 = (undefined4 *)0x0;
  return;
}



// ===== 004b7070 FUN_004b7070

void FUN_004b7070(void)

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



// ===== 004b7910 FUN_004b7910

void FUN_004b7910(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004b7500(piVar6[1]);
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



// ===== 004cc630 FUN_004cc630

void FUN_004cc630(void)

{
  FUN_004cc220();
  return;
}



// ===== 004cebd0 FUN_004cebd0

void FUN_004cebd0(void)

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
  float *in_ECX;
  float fVar11;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[0xb];
  fVar3 = in_ECX[4];
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[6];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[3];
  fVar8 = in_ECX[7];
  fVar9 = in_ECX[8];
  fVar10 = in_ECX[10];
  in_ECX[4] = fVar3;
  in_ECX[5] = fVar8;
  *in_ECX = fVar6;
  in_ECX[7] = fVar1;
  in_ECX[8] = fVar9;
  fVar11 = -0.0 - in_ECX[9];
  in_ECX[3] = in_ECX[1];
  in_ECX[2] = fVar5;
  in_ECX[9] = (fVar11 * fVar6 - fVar10 * in_ECX[1]) - fVar2 * fVar4;
  in_ECX[6] = fVar4;
  in_ECX[10] = (fVar11 * fVar7 - fVar10 * fVar3) - fVar2 * fVar1;
  in_ECX[1] = fVar7;
  in_ECX[0xb] = (fVar11 * fVar5 - fVar10 * fVar8) - fVar2 * fVar9;
  return;
}



// ===== 004da760 FUN_004da760

void FUN_004da760(int param_1)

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



// ===== 004df5e0 FUN_004df5e0

void FUN_004df5e0(void)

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



// ===== 004e6450 FUN_004e6450

undefined4 FUN_004e6450(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004eaf00 FUN_004eaf00

undefined4 FUN_004eaf00(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 1;
  }
  return 0;
}



// ===== 004eb570 FUN_004eb570

void FUN_004eb570(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 004f04f0 FUN_004f04f0

undefined4 * FUN_004f04f0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00506270 FUN_00506270

int FUN_00506270(int param_1,int param_2,undefined4 param_3)

{
  FUN_00505b20(param_1,param_2,param_3);
  return param_2 * 0x30 + param_1;
}



// ===== 005062e0 FUN_005062e0

void FUN_005062e0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_00505bc0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 00510430 FUN_00510430

undefined4 FUN_00510430(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00510c10 FUN_00510c10

void FUN_00510c10(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf8) = *param_1;
  *(undefined4 *)(in_ECX + 0xfc) = param_1[1];
  FUN_0047c770(param_2);
  return;
}



// ===== 00529360 FUN_00529360

void FUN_00529360(void)

{
  if (DAT_01279618 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279618)(1);
  }
  DAT_01279618 = (undefined4 *)0x0;
  return;
}



// ===== 0052c9f0 FUN_0052c9f0

int * FUN_0052c9f0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar3 = param_3 + -2;
    piVar4 = param_2 + -2;
    if (param_3[-2] != 0) {
      LVar2 = InterlockedDecrement((LONG *)(param_3[-2] + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar3 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_3[-1] = param_2[-1];
    param_3 = piVar3;
    param_2 = piVar4;
  } while (piVar4 != param_1);
  return piVar3;
}



// ===== 0052dac0 FUN_0052dac0

void FUN_0052dac0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_0052d580(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0052d040(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 005354b0 FUN_005354b0

void FUN_005354b0(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_01279754 != 0) {
    puVar1 = (undefined4 *)(DAT_01279754 + 4);
    FUN_00534840(local_4,**(undefined4 **)(DAT_01279754 + 4),*(undefined4 **)(DAT_01279754 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  if (DAT_01279740 == (int *)0x0) {
    DAT_01279740 = (int *)0x0;
    return;
  }
  if (*DAT_01279740 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01279740,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01279740,DAT_011e86d8);
}



// ===== 005485c0 FUN_005485c0

void FUN_005485c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00554220 FUN_00554220

undefined4 FUN_00554220(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0057f620(param_1,&local_4);
    return local_4;
  }
  iVar1 = FUN_005523d0(param_1,0);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  FUN_0057f620(param_1,&local_4);
  return local_4;
}



// ===== 00555dc0 FUN_00555dc0

void FUN_00555dc0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00555e50 FUN_00555e50

void FUN_00555e50(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00563510 FUN_00563510

void FUN_00563510(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *unaff_ESI;
  int *piVar8;
  int iVar9;
  undefined4 unaff_retaddr;
  char local_4;
  
  piVar4 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_00562f10(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar4 + 0xa4))(param_6,param_7 / 3,param_8,param_9);
    return;
  }
  DAT_010f2abc = 0xffffffff;
  (**(code **)(*DAT_01279898 + 0x10))(param_1,**(undefined4 **)(param_4 + 0x18),2);
  uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  FUN_0057f890(param_1,uVar2,param_4,param_2);
  iVar3 = *(int *)(param_3 + 0x40);
  piVar8 = (int *)(iVar3 + 0x4c);
  iVar9 = 0;
  piVar7 = piVar4;
  if (0 < *piVar8) {
    iVar6 = 0;
    puVar5 = (undefined4 *)(param_3 + 0x44);
    do {
      (**(code **)(*(int *)*puVar5 + 0x38))
                (uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x54) + 4 + iVar6));
      iVar9 = iVar9 + 1;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar9 < *piVar8);
    piVar7 = unaff_ESI;
  }
  local_4 = (char)piVar4;
  if (local_4 == '\0') {
    FPStateSaver::ctor_dtor(unaff_retaddr);
  }
  else {
    FPStateSaver::ctor_dtor(unaff_retaddr,0);
  }
  (**(code **)(*piVar7 + 0xa8))(uVar1,param_4,param_6,param_5);
  return;
}



// ===== 00563740 FUN_00563740

void FUN_00563740(int param_1)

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



// ===== 00566440 FUN_00566440

void FUN_00566440(void)

{
  if (DAT_01279b38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b38)(1);
  }
  DAT_01279b38 = (undefined4 *)0x0;
  return;
}



// ===== 0057f7c0 FUN_0057f7c0

void FUN_0057f7c0(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 005875b0 FUN_005875b0

float10 FUN_005875b0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float fVar5;
  undefined4 local_24;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a8a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -0x18));
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  local_24 = 0.0;
  FUN_005ce2d0(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
  if (param_2 == 2) {
    local_24 = 3.4028235e+38;
  }
  iVar1 = FUN_004808c0();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00480a20(iVar3);
      fVar4 = (float10)(**(code **)(*piVar2 + 0x164))(*param_1,param_3);
      fVar5 = (float)fVar4;
      if (param_2 == 2) {
        if (local_24 <= fVar5) goto LAB_0058768e;
      }
      else if (param_2 == 1) {
        if (fVar5 <= local_24) goto LAB_0058768e;
      }
      else if (param_2 != 0) {
LAB_0058768e:
        fVar5 = fVar5 + local_24;
      }
      iVar3 = iVar3 + 1;
      local_24 = fVar5;
    } while (iVar3 < iVar1);
  }
  if ((iVar1 != 0) && (param_2 == 3)) {
    local_24 = local_24 / (float)iVar1;
  }
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return (float10)local_24;
}



// ===== 005895b0 FUN_005895b0

void FUN_005895b0(byte param_1)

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



// ===== 0058f140 FUN_0058f140

void FUN_0058f140(uint param_1)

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
  puStack_c = &LAB_00e3b050;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_0058cb80(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 0058fdb0 FUN_0058fdb0

void FUN_0058fdb0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0058f830(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 0058fe00 FUN_0058fe00

void FUN_0058fe00(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0058f370(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0058d4a0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 00592ff0 FUN_00592ff0

void FUN_00592ff0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00592d40(param_2,param_3,1,param_4);
  uVar2 = *(undefined4 *)(in_ECX + 8);
  FUN_005909f0((param_2 - iVar1 >> 2) * 0x20 + param_3);
  *param_1 = uVar2;
  param_1[1] = 0;
  return;
}



// ===== 005998f0 FUN_005998f0

void FUN_005998f0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x24 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x24;
  }
  gaia::AIMap_PositionInfo::ctor_dtor(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x24;
  return;
}



// ===== 0059d950 FUN_0059d950

void FUN_0059d950(int *param_1)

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



// ===== 0059fa80 FUN_0059fa80

void FUN_0059fa80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// ===== 005a2170 FUN_005a2170

void FUN_005a2170(void)

{
  if (DAT_01279cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cd0)(1);
  }
  DAT_01279cd0 = (undefined4 *)0x0;
  return;
}



// ===== 005a4c80 FUN_005a4c80

void FUN_005a4c80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005a5570 FUN_005a5570

void FUN_005a5570(void)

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



// ===== 005a7100 FUN_005a7100

void FUN_005a7100(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c368;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(in_ECX + 0x35c) & 0xffff;
  local_24 = (&DAT_011e8cf0)[uVar4 * 2];
  local_20 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_20 == *(int *)(in_ECX + 0x35c)) {
    uVar5 = local_24;
  }
  else {
    uVar5 = 0;
  }
  local_28 = FUN_00588470(uVar5);
  local_18 = std::bad_alloc::ctor_dtor(uVar3);
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  iVar6 = FUN_004808c0();
  do {
    if (iVar6 == 0) {
      iVar6 = FUN_004808c0();
      while (iVar6 != 0) {
        iVar6 = FUN_00480a20(0);
        FUN_00480b20(iVar6);
        if (iVar6 == 0) {
          local_28 = 0;
        }
        else {
          local_28 = *(undefined4 *)(iVar6 + 4);
        }
        iVar6 = *(int *)(in_ECX + 0x90);
        iVar8 = std::bad_alloc::ctor_dtor(iVar6,*(undefined4 *)(iVar6 + 4),&local_28);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar6 + 4) = iVar8;
        **(int **)(iVar8 + 4) = iVar8;
        iVar6 = FUN_004808c0();
      }
      local_4 = 0xffffffff;
      FUN_00480fc0();
      ExceptionList = local_c;
      return;
    }
    piVar7 = (int *)FUN_00480a20(0);
    if (piVar7 == (int *)0x0) {
      local_2c = 0;
LAB_005a71ef:
      piVar1 = (int *)(local_18 + 4);
      iVar6 = std::bad_alloc::ctor_dtor(local_18,*(undefined4 *)(local_18 + 4),&local_2c);
      std::length_error::ctor_dtor(1);
      *piVar1 = iVar6;
      **(int **)(iVar6 + 4) = iVar6;
      FUN_00480b20(piVar7);
    }
    else {
// ===== 005a93e0 FUN_005a93e0

void FUN_005a93e0(void)

{
  if (DAT_01279cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cf4)(1);
  }
  DAT_01279cf4 = (undefined4 *)0x0;
  return;
}



// ===== 005ae220 FUN_005ae220

void FUN_005ae220(uint param_1)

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
  puStack_c = &LAB_00e3cf40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_005ad6b0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 005ae860 FUN_005ae860

void FUN_005ae860(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_e [14];
  
  uVar3 = param_1;
  iVar2 = *(int *)(param_1 + 8);
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 != iVar2) {
    param_1 = param_1 & 0xffffff00;
    uVar4 = FUN_005add60(iVar2,iVar2,*piVar1,param_1,param_1,param_1);
    *(undefined4 *)(uVar3 + 8) = uVar4;
  }
  FUN_005ae220(1);
  (**(code **)(*param_2 + 0x124))(0);
  FUN_005ae700(auStack_e + -6);
  return;
}



// ===== 005b8930 FUN_005b8930

void FUN_005b8930(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x19) == '\0') {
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



// ===== 005b9570 FUN_005b9570

void FUN_005b9570(void)

{
  FUN_005b88d0();
  return;
}



// ===== 005b9df0 FUN_005b9df0

void FUN_005b9df0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x19) != '\0') {
    return;
  }
  FUN_005b9df0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x14) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0x14) + -4,DAT_011e86d8);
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



// ===== 005c0860 FUN_005c0860

void FUN_005c0860(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x284) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x284) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 005d4e20 FUN_005d4e20

void FUN_005d4e20(void)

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



// ===== 005d6ea0 FUN_005d6ea0

void FUN_005d6ea0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x29) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x29) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x29);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x29);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x29);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x29);
  }
  if (*(char *)(*in_ECX + 0x29) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// ===== 005d71b0 FUN_005d71b0

void FUN_005d71b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  if (DAT_012790c4 != 0) {
    FUN_004f3070(param_1);
  }
  piVar2 = (int *)FUN_0051c430(param_1);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_0058b830();
    (**(code **)(*piVar3 + 0x140))(param_1);
    (**(code **)(*piVar2 + 0x44))(param_1);
  }
  local_8 = param_1[0x58];
  local_4 = param_1[0x59];
  cVar1 = gaia::AICache::vf02(param_1,&local_8);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x1c))();
  }
  return;
}



// ===== 005d8d00 FUN_005d8d00

void FUN_005d8d00(int param_1)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)(in_ECX + param_1 * 2);
  *puVar1 = *puVar1 | 0x4000;
  return;
}



// ===== 005e54b0 FUN_005e54b0

ushort FUN_005e54b0(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  char cVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [20];
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_2 == -1) {
    return 0xfff;
  }
  FUN_005e6e40();
  FUN_005e6e40();
  FUN_005e6e40();
  FUN_005da4a0(param_1,param_2,param_3,local_60);
  uVar1 = *(ushort *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
           (*(short *)(in_ECX[8] + local_58 * 2) * 0x1c2 + local_50 + local_54 * 0x1c) * 2);
  if ((param_4 == '\0') && (iVar12 = 0, 0 < (int)in_ECX[0xd])) {
    iVar9 = 0;
    do {
      FUN_005e8da0(*(undefined4 *)(iVar9 + 4 + in_ECX[0xc]),local_40);
      if (((local_2c - local_4c) * (local_2c - local_4c) +
           (local_28 - local_48) * (local_28 - local_48) +
           (local_24 - local_44) * (local_24 - local_44) <
           (float)in_ECX[3] * 6.0 * (float)in_ECX[3] * 6.0) && (ABS(local_48 - local_28) < 2.0)) {
        cVar4 = gaia::AIMap_PositionInfo::ctor_dtor(local_60,local_40,0);
        if (cVar4 != '\0') {
          return 0xfff;
        }
      }
      iVar12 = iVar12 + 1;
      iVar9 = iVar9 + 0x160;
    } while (iVar12 < (int)in_ECX[0xd]);
  }
  uVar2 = in_ECX[0xd];
  uVar10 = uVar2 + 1;
  if (uVar10 != uVar2) {
    if ((int)uVar10 < 1) {
      pvVar3 = (void *)in_ECX[0xc];
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar3,0x160,*(int *)((int)pvVar3 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
      in_ECX[0xc] = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar10 * 0x160 >> 0x20) != 0) |
              (uint)((ulonglong)uVar10 * 0x160);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_01279c10);
      if (puVar5 == (uint *)0x0) {
        puVar11 = (uint *)0x0;
      }
      else {
// ===== 005ea860 FUN_005ea860

void FUN_005ea860(int param_1,int *param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18 [6];
  
  puVar2 = (undefined4 *)in_ECX[3];
  local_18[0] = 0xffffffff;
  local_18[1] = 0xffffffff;
  local_18[2] = 0xffffffff;
  local_18[3] = 0xffffffff;
  local_18[4] = 0xffffffff;
  local_18[5] = 0xffffffff;
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = in_ECX[4] - (int)puVar2 >> 2;
  }
  if (iVar1 != 0) {
    puVar3 = local_18;
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %f %d %d %d %d %d %d",*in_ECX,
               (double)(float)in_ECX[1],local_18[0],local_18[1],local_18[2],local_18[3],local_18[4],
               local_18[5]);
  return;
}



// ===== 005eff10 FUN_005eff10

void FUN_005eff10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    FUN_005d2890();
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    FUN_005d5ad0();
  }
  if (*(int *)(in_ECX + 0x78) == 0) {
    return;
  }
  FUN_005d5ad0();
  return;
}



// ===== 005f5a00 FUN_005f5a00

undefined4 FUN_005f5a00(undefined4 param_1,undefined4 param_2)

{
  FUN_005c8520();
  FUN_00586460(param_1,param_2);
  return param_1;
}



// ===== 005fcb50 FUN_005fcb50

void FUN_005fcb50(undefined4 param_1)

{
  FUN_005d8b20(param_1);
  FUN_005d8b20(param_1);
  FUN_005d8dc0(param_1);
  FUN_005d8b70(param_1);
  FUN_005d8b20(param_1);
  FUN_005d8b20(param_1);
  return;
}



// ===== 005fd5c0 FUN_005fd5c0

int FUN_005fd5c0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = 0;
  local_18 = 0;
  local_14 = -1;
  do {
    cVar2 = FUN_005fd010(iVar5,param_1,&DAT_01279e9c);
    if (cVar2 != '\0') {
      FUN_005d89e0(iVar5,&local_10,&local_8);
      iVar6 = 0;
      iVar7 = 0;
      do {
        FUN_005efc30(iVar6,&local_c,&local_4);
        iVar1 = local_c + local_10;
        iVar8 = iVar7;
        if ((((iVar1 < 4) && (-1 < iVar1)) && (iVar3 = local_4 + local_8, iVar3 < 4)) &&
           (-1 < iVar3)) {
          uVar4 = FUN_005d8a00(iVar1,iVar3);
          cVar2 = FUN_005fd010(uVar4,param_1,&DAT_01279e9c);
          if ((cVar2 != '\0') && (iVar8 = iVar7 + 1, iVar6 == 8)) {
            iVar8 = iVar7 + 4;
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar8;
      } while (iVar6 < 9);
      if (local_18 < iVar8) {
        local_18 = iVar8;
        local_14 = iVar5;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  return local_14;
}



// ===== 006083a0 FUN_006083a0

void FUN_006083a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00608d60(param_1,param_3,param_4);
  return;
}



// ===== 00608d20 FUN_00608d20

void FUN_00608d20(undefined4 *param_1)

{
  param_1 = (undefined4 *)*param_1;
  FUN_00608c40(&param_1);
  return;
}



// ===== 006099b0 FUN_006099b0

void FUN_006099b0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  w_WaitForSingleObject();
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = DAT_0195b8e8;
  if (DAT_0195b8e8 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_0195b8e8 + 4) = in_ECX;
  }
  DAT_0195b8e8 = in_ECX;
  w_ReleaseSemaphore(1);
  return;
}



// ===== 0060a040 FUN_0060a040

void FUN_0060a040(undefined4 *param_1,undefined4 *param_2)

{
  param_1[3] = param_2[4];
  param_1[4] = param_2[5];
  param_1[5] = param_2[6];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// ===== 006199b0 FUN_006199b0

void FUN_006199b0(void)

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



// ===== 006283f0 FUN_006283f0

undefined1 FUN_006283f0(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x8c) == 0) {
    return 0;
  }
  uVar1 = FUN_0061b230();
  return uVar1;
}



// ===== 00629e10 FUN_00629e10

void FUN_00629e10(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// ===== 00630400 FUN_00630400

void FUN_00630400(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar4 = *(int *)(in_ECX + 0x1c);
  *(undefined1 *)(in_ECX + 0x2e0) = 1;
  if (*(char *)(iVar4 + 1 + in_ECX) != '\0') {
    puVar1 = (undefined4 *)(in_ECX + 0x2dc);
    iVar2 = iVar4 * 0x50 + 0x38 + in_ECX;
    local_4 = 0;
    iVar5 = *(int *)(iVar2 + 0x4c);
    iVar2 = Ordinal_5280(0,iVar4,*(undefined4 *)(iVar2 + 0x48),iVar5,0x20,0,0x32,&local_4,puVar1);
    if ((iVar2 == 0) && (iVar5 != 0)) {
      if (*(int *)(in_ECX + 0x2d8) != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2d8),0x7e);
        *(undefined4 *)(in_ECX + 0x2d8) = 0;
      }
      uVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(iVar5,0x7e);
      *(undefined4 *)(in_ECX + 0x2d8) = uVar3;
      Ordinal_5256(*puVar1,uVar3,iVar4,in_ECX + 0x2e4,0);
      CloseHandle((HANDLE)*puVar1);
    }
  }
  return;
}



// ===== 00633b30 FUN_00633b30

void FUN_00633b30(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e419ac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00668740(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar1 = w_ResetEvent();
    iVar2 = Ordinal_5332(*(undefined4 *)(in_ECX + 0x41c),uVar1);
    if (iVar2 != 0x3e5) {
      puVar3 = DAT_0153b5b0;
      if (DAT_0153b5b0 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b5b0 == (undefined *)0x0) {
          if ((DAT_0153b5ac & 1) == 0) {
            DAT_0153b5ac = DAT_0153b5ac | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b5b0 = &DAT_0153b5a0;
        }
        puVar3 = DAT_0153b5b0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        uVar1 = w_Ordinal_1082();
        FUN_006337a0(puVar3,"XSessionEnd failed with error= %08x, extended error = %08x",iVar2,uVar1
                    );
      }
      FUN_00668ee0();
      puVar3 = DAT_0153b59c;
      if (DAT_0153b59c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b59c == (undefined *)0x0) {
          if ((DAT_0153b5ac & 2) == 0) {
            DAT_0153b5ac = DAT_0153b5ac | 2;
            uStack_4 = 1;
            FUN_00633920(1,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b59c = &DAT_0153b590;
        }
        puVar3 = DAT_0153b59c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,"report period over");
      }
      *(undefined1 *)(in_ECX + 0x20c) = 0;
      ExceptionList = local_c;
      return;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x20c) = 0;
  }
  ExceptionList = local_c;
  return;
}



// ===== 00646480 FUN_00646480

void FUN_00646480(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062f9a0(param_1);
      return;
    }
    return;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    piVar1 = (int *)(param_1 + 0x4c);
    param_1 = CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_006464ca;
  }
  param_1 = param_1 & 0xffffff00;
LAB_006464ca:
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062f990(uVar2);
  }
  return;
}



// ===== 00656340 FUN_00656340

void FUN_00656340(int *param_1)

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



// ===== 0065d930 FUN_0065d930

void FUN_0065d930(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// ===== 0065df00 FUN_0065df00

void FUN_0065df00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0065de90();
  }
  FUN_0065de00(param_1,param_2,param_3);
  return;
}



// ===== 00661ed0 FUN_00661ed0

void FUN_00661ed0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint in_ECX;
  char *pcVar9;
  undefined *puVar10;
  float10 fVar11;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4533e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0xc);
  uVar3 = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  if (uVar6 != 0) {
    pcVar9 = (char *)(in_ECX + 0x1c);
    do {
      if (*pcVar9 != '\0') {
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
      }
      uVar3 = uVar3 + 1;
      pcVar9 = pcVar9 + 0x10;
    } while (uVar3 < uVar6);
  }
  uVar3 = 0;
  if (uVar6 != 0) {
    pcVar9 = (char *)(uVar6 * 0x10 + 0x1c + in_ECX);
    uVar4 = uVar6;
    do {
      pcVar9 = pcVar9 + -0x10;
      uVar4 = uVar4 - 1;
      if (*pcVar9 != '\0') break;
      uVar3 = uVar3 + 1;
    } while (uVar4 != 0);
  }
  local_10 = in_ECX;
  if (uVar6 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0x1f400;
    goto LAB_00661f63;
  }
  if (uVar3 < 9) {
    if (uVar3 < 2) {
      if (*(int *)(in_ECX + 8) == 0) {
        local_10 = *(uint *)(in_ECX + 0x18);
        if (uVar6 != 0) {
          puVar8 = (uint *)(in_ECX + 0x18);
          do {
            puVar7 = &local_10;
            if (*puVar8 <= local_10) {
              puVar7 = puVar8;
            }
            local_10 = *puVar7;
            puVar8 = puVar8 + 4;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        puVar8 = (uint *)(in_ECX + 4);
        *puVar8 = local_10 - 16000;
        puVar7 = puVar8;
        if (local_10 - 16000 < 0xfa01) {
          puVar7 = &DAT_00f319a8;
        }
        *puVar8 = *puVar7;
      }
      else {
// ===== 00669d80 FUN_00669d80

float10 FUN_00669d80(void)

{
  uint *puVar1;
  int in_ECX;
  float10 fVar2;
  uint local_8 [2];
  
  puVar1 = local_8;
  local_8[1] = 0x800;
  local_8[0] = *(int *)(in_ECX + 4) - *(int *)(in_ECX + 8) & 0xfff;
  if (0x7ff < local_8[0]) {
    puVar1 = local_8 + 1;
  }
  fVar2 = (float10)(int)(0x800 - *puVar1);
  if ((int)(0x800 - *puVar1) < 0) {
    fVar2 = fVar2 + (float10)4294967296.0;
  }
  return fVar2 * (float10)0.00048828125;
}



// ===== 0066a060 FUN_0066a060

void FUN_0066a060(uint param_1)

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



// ===== 00679e10 FUN_00679e10

ushort FUN_00679e10(void)

{
  int in_ECX;
  
  return *(ushort *)(in_ECX + 0x10e) ^ *(ushort *)(in_ECX + 0x10c) ^ *(ushort *)(in_ECX + 0x10a) ^
         *(ushort *)(in_ECX + 0x108);
}



// ===== 0067c180 FUN_0067c180

void FUN_0067c180(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x30))();
  }
  FUN_0067a440();
  return;
}



// ===== 0067cac0 FUN_0067cac0

void FUN_0067cac0(void)

{
  FUN_0067af10();
  return;
}



// ===== 00680cf0 FUN_00680cf0

undefined1 FUN_00680cf0(void)

{
  return 1;
}



// ===== 00682220 FUN_00682220

void FUN_00682220(int param_1)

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



// ===== 0068d730 FUN_0068d730

void FUN_0068d730(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006abd70 FUN_006abd70

void FUN_006abd70(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int aiStack_c [3];
  
  aiStack_c[0] = *(int *)(in_ECX + 4) + 8;
  aiStack_c[1] = 4;
  aiStack_c[2] = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(aiStack_c,4);
  return;
}



// ===== 006abdb0 FUN_006abdb0

int * FUN_006abdb0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  piVar4 = param_1;
  iVar3 = FUN_00488d50(&uStack_4);
  if (iVar3 == 0) {
    if (uStack_4 != 0) {
      FUN_0048f100(unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                   uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,piVar4[1]);
    }
  }
  else {
    uVar5 = *(uint *)(iVar3 + 8) >> 0x14;
    if (uVar5 < uStack_4 >> 0x14) {
      FUN_0048f100(unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                   *(undefined4 *)(iVar3 + 4),uStack_4 >> 0x14,uVar5);
    }
    else {
      if (*(code **)(iVar3 + 0x20) != (code *)0x0) {
        piVar4 = (int *)(**(code **)(iVar3 + 0x20))();
        if (piVar4 == (int *)0x0) {
          FUN_0048f100(unaff_retaddr,L"%s: Couldn\'t allocate a pixy!",*(undefined4 *)(iVar3 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar1 + 0x18))(auStack_18 + 0xc,4);
        (**(code **)(*piVar4 + 4))(piVar1,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar4 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          FUN_0048f100(uStack_8,L"Class %s couldn\'t create a pixy!",*(undefined4 *)(iVar3 + 4));
          return piVar4;
        }
        cVar2 = FUN_00488ca0(iVar3);
        if (cVar2 == '\0') {
          FUN_0048f100(uStack_8,L"Class %s shouldn\'t build a %s type object",
                       *(undefined4 *)(iVar3 + 4),*(undefined4 *)(piVar4[1] + 4));
        }
        return piVar4;
      }
      FUN_0048f100(unaff_retaddr,L"Class %s need to set its pixy factory",*(undefined4 *)(iVar3 + 4)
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



// ===== 006acb40 FUN_006acb40

undefined4 FUN_006acb40(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006b3770 FUN_006b3770

void FUN_006b3770(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  if (*(int *)(in_ECX + 0x3c) == 0) {
    FUN_006b2190();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x1c),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(in_ECX + 0x3c),DAT_011e86d8);
}



// ===== 006bba60 FUN_006bba60

void FUN_006bba60(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0xe4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xe4)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar1 = *param_1;
    *(undefined4 *)(in_ECX + 0x78) = 0;
                    /* WARNING: Could not recover jumptable at 0x006bbac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xbc))();
    return;
  }
  return;
}



// ===== 006bbcf0 FUN_006bbcf0

uint FUN_006bbcf0(float *param_1,float param_2,float *param_3)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float *in_stack_0000001c;
  
  uVar4 = *(uint *)(in_ECX + 0xdc) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(uint *)(in_ECX + 0xdc)) || (iVar1 == 0)) {
    return (&DAT_011e8cf4)[uVar4 * 2] & 0xffffff00;
  }
  bVar2 = true;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x4c))) &&
     ((fVar7 = param_2 / *(float *)(in_ECX + 0x4c), fVar7 <= 1.0 &&
      (bVar2 = false, (float)param_3 != 0.0)))) {
    *param_1 = fVar7;
    fVar5 = (float10)FUN_004662a0();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x40) + 0x2c))(param_1);
    fVar7 = (float)fVar5;
    *param_3 = fVar7;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * param_2 * fVar7;
    *param_3 = fVar6;
    fVar3 = -1.0;
    if ((fVar6 < -1.0) || (fVar3 = 1.0, 1.0 < fVar6)) {
      fVar6 = fVar3;
    }
    *param_3 = fVar6;
    fVar5 = (float10)FUN_004662a0();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x44) + 0x2c))(param_1);
    fVar6 = (float)fVar5;
    *param_3 = fVar6;
    fVar7 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * fVar7 * fVar6;
    *param_3 = fVar7;
    fVar3 = -1.0;
    if ((fVar7 < -1.0) || (fVar3 = 1.0, 1.0 < fVar7)) {
      fVar7 = fVar3;
    }
    *param_3 = fVar7;
    fVar5 = (float10)FUN_004662a0();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x48) + 0x2c))(param_1);
    *param_3 = (float)fVar5;
    fVar7 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * fVar6 * (float)fVar5;
    *param_3 = fVar7;
    fVar6 = -1.0;
    if ((fVar7 < -1.0) || (fVar6 = 1.0, 1.0 < fVar7)) {
      fVar7 = fVar6;
    }
    *param_3 = fVar7;
    fVar5 = (float10)FUN_004662a0();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x4c) + 0x2c))(param_1);
    *in_stack_0000001c = (float)fVar5;
    fVar7 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * (float)param_3 * (float)fVar5;
    *in_stack_0000001c = fVar7;
    fVar6 = -1.0;
    if ((fVar7 < -1.0) || (fVar6 = 1.0, 1.0 < fVar7)) {
      fVar7 = fVar6;
    }
    *in_stack_0000001c = fVar7;
    if (*(char *)(in_ECX + 0x32) != '\0') {
      *param_3 = *(float *)(in_ECX + 0x34) * *param_3;
      *in_stack_0000001c = *(float *)(in_ECX + 0x38) * *in_stack_0000001c;
    }
  }
  return (uint)!bVar2;
}



// ===== 006d5260 FUN_006d5260

void FUN_006d5260(undefined4 param_1)

{
  int in_ECX;
  
  PixelStorm::Renderer::ctor_dtor(param_1);
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  return;
}



// ===== 006d7fe0 FUN_006d7fe0

void FUN_006d7fe0(void)

{
  if (DAT_01942188 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942188)(1);
  }
  DAT_01942188 = (undefined4 *)0x0;
  return;
}



// ===== 00701360 FUN_00701360

void FUN_00701360(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  
  if ((in_ECX[1] <= in_ECX[0x3c]) && (uVar1 = in_ECX[0x3c] + 1, uVar1 != in_ECX[1])) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    iVar5 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 8),&DAT_01279914);
    if (*in_ECX != 0) {
      uVar4 = in_ECX[1];
      if ((int)uVar1 < in_ECX[1]) {
        uVar4 = uVar1;
      }
      while (uVar4 != 0) {
        iVar3 = *in_ECX;
        iVar2 = (uVar4 - 1) * 8;
        *(undefined4 *)(iVar2 + iVar5) = *(undefined4 *)(iVar3 + iVar2);
        *(undefined4 *)(iVar2 + 4 + iVar5) = *(undefined4 *)(iVar3 + iVar2 + 4);
        uVar4 = uVar4 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = iVar5;
    in_ECX[1] = uVar1;
  }
  *(undefined4 *)(*in_ECX + in_ECX[0x3c] * 8) = param_1;
  *(undefined4 *)(*in_ECX + 4 + in_ECX[0x3c] * 8) = param_2;
  in_ECX[0x3c] = in_ECX[0x3c] + 1;
  return;
}



// ===== 0070c440 FUN_0070c440

void FUN_0070c440(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int in_ECX;
  
  sVar3 = strnlen(param_1,0x7fffffff);
  pcVar4 = malloc(sVar3 + 1);
  *(char **)(in_ECX + 0x198) = pcVar4;
  strcpy_s(pcVar4,sVar3 + 1,param_1);
  pcVar4 = *(char **)(in_ECX + 0x198);
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  cVar1 = *pcVar4;
  do {
    if ((cVar1 == '\0') || (iVar2 = *(int *)(in_ECX + 0x194), 99 < iVar2)) {
      *(undefined4 *)(in_ECX + 400) = *(undefined4 *)(in_ECX + 0x194);
      *(undefined4 *)(in_ECX + 0x194) = 0;
      return;
    }
    cVar1 = *pcVar4;
    while (cVar1 == ' ') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    cVar1 = *pcVar4;
    if ((cVar1 == '\"') || (cVar1 == '\'')) {
      pcVar4 = pcVar4 + 1;
      *(char **)(in_ECX + iVar2 * 4) = pcVar4;
      if (*pcVar4 == cVar1) goto LAB_0070c4ee;
      do {
        if (*pcVar4 == '\0') break;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != cVar1);
      if (*pcVar4 == cVar1) goto LAB_0070c4ee;
    }
    else {
      *(char **)(in_ECX + iVar2 * 4) = pcVar4;
      if (*pcVar4 == ' ') {
LAB_0070c4ee:
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + 1;
      }
      else {
        do {
          if (*pcVar4 == '\0') break;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != ' ');
        if (*pcVar4 == ' ') goto LAB_0070c4ee;
      }
      *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    }
    cVar1 = *pcVar4;
  } while( true );
}



// ===== 0070c5e0 FUN_0070c5e0

void FUN_0070c5e0(void)

{
  w_InterlockedCompareExchange(0x200);
  Sleep(8);
  if (DAT_0126b684 != (HANDLE)0x0) {
    InterlockedDecrement(&DAT_0126b688);
    SetEvent(DAT_0126b684);
  }
  Sleep(8);
  w_InterlockedCompareExchange(0x200);
  return;
}



// ===== 0070e4e0 FUN_0070e4e0

void FUN_0070e4e0(void)

{
  int iVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4dcde;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00474780(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if ((*(uint *)(DAT_01279fd8 + 0x1c) < 4) &&
     (local_10 = *(int *)(DAT_01279fd8 + 0x1c), (&DAT_0153cdc0)[local_10] != 0)) {
    iVar1 = FUN_00737990(&local_10);
    if ((DAT_01942e38 & 1) == 0) {
      DAT_01942e38 = DAT_01942e38 | 1;
      local_4 = 0;
      std::bad_alloc::ctor_dtor(4,"logger");
      local_4 = 0xffffffff;
    }
    FUN_00472330(*(undefined4 *)(iVar1 + 0xcc));
    *(int *)(iVar1 + 0xcc) = *(int *)(iVar1 + 0xcc) + 1;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
  }
  FUN_00489b50();
  ExceptionList = local_c;
  return;
}



// ===== 007129a0 FUN_007129a0

void FUN_007129a0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(2,param_1,param_2,4);
  return;
}



// ===== 00720e50 FUN_00720e50

void FUN_00720e50(undefined4 *param_1,void *param_2,void *param_3)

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



// ===== 00721b20 FUN_00721b20

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00721b20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_4050 [2];
  undefined1 auStack_404e [2];
  undefined1 auStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4edd1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4050 + -4));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  else {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    Adept::NetMessage::ctor_dtor(0x20);
    uStack_4 = 1;
    Netlib::Bitstream::vf03(0);
    if (iStack_4048 == 2) {
      FUN_0067a080(param_1 + 0x10);
    }
    else {
      FUN_0067a060(param_1 + 0x10);
    }
    FUN_00946e40(L"control_mapping",param_2);
    FUN_00881550(L"tech",param_3);
    FUN_00881550(L"magic",param_4);
    FUN_008cf150(L"grenade",param_5);
    Netlib::Bitstream::vf04();
    AK::SoundEngine::RenderAudio_dup();
    uStack_4._0_1_ = 2;
    FUN_0067e980(auStack_404c);
    FUN_0067ea10(auStack_404c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_00631560();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// ===== 007278e0 FUN_007278e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_007278e0(void)

{
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  return &DAT_01942f84;
}



// ===== 0072f330 FUN_0072f330

void FUN_0072f330(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x168) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x168)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0xe8),*(undefined4 *)(in_ECX + 0xec));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x168) = 0;
  }
  return;
}



// ===== 007340f0 FUN_007340f0

int FUN_007340f0(void)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(DAT_011b63d8 + 0x68);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 0) || (iVar1 == DAT_011e2300)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,iVar1 != DAT_011e6fc0);
}



// ===== 007391b0 FUN_007391b0

void FUN_007391b0(void)

{
  int iVar1;
  undefined1 *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5014e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01953df0;
  if (DAT_01953df0 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01953df0 == (int *)0x0) {
      if ((DAT_01953dec & 1) == 0) {
        DAT_01953dec = DAT_01953dec | 1;
        local_4 = 0;
        FUN_00473140(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953df0 = &DAT_01953de0;
    }
    piVar2 = DAT_01953df0;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"quick match stopped");
  }
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  }
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// ===== 0073ba90 FUN_0073ba90

int FUN_0073ba90(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e52e8 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e50e0,1,1,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e52e8 != 0)) {
      *(undefined1 *)(DAT_011e52e8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e52e8 + 0x28) = 1;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e52e8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e52e8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e52e8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e52e8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0073b530(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e52e8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52e8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52e8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e52e8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52e8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52e8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e52e8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 0073fe80 FUN_0073fe80

void FUN_0073fe80(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d6a0(param_1,0x20);
    return;
  }
  FUN_0065d700(param_1,0x20);
  return;
}



// ===== 00744790 FUN_00744790

void FUN_00744790(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  LONG LVar8;
  int iVar9;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = param_3;
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50b88;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar9 = 0;
  *(undefined4 *)(param_3 + 0x2ca18) = 0;
  uVar7 = FUN_004ea990(uVar6);
  FUN_00467320(uVar7);
  local_4 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  if (0 < param_1) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar9 * 4) + 0x18);
      if ((*(char *)(iVar1 + 0x41) == '\0') && (*(char *)(iVar1 + 0x40) != '\0')) {
        uVar7 = FUN_004ea990(uVar6);
        FUN_00467320(uVar7);
        cVar5 = FUN_00429800(&param_3,param_2);
        if (cVar5 == '\0') {
          wcscpy_s((wchar_t *)(*(int *)(iVar4 + 0x2ca18) * 0x418 + 0x1fa48 + iVar4),0x104,
                   *(wchar_t **)(*(int *)(*(int *)(iVar3 + 4) + iVar9 * 4) + 0x1c));
          iVar1 = *(int *)(*(int *)(iVar3 + 4) + iVar9 * 4);
          iVar2 = *(int *)(iVar4 + 0x2ca18);
          *(undefined4 *)(iVar4 + 0x2c6f8 + iVar2 * 8) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(iVar4 + 0x2c6fc + iVar2 * 8) = *(undefined4 *)(iVar1 + 0x14);
          *(int *)(iVar4 + 0x2c888 + *(int *)(iVar4 + 0x2ca18) * 4) = iVar9;
          *(int *)(iVar4 + 0x2ca18) = *(int *)(iVar4 + 0x2ca18) + 1;
        }
        if ((param_3 != 0) && (LVar8 = InterlockedDecrement((LONG *)(param_3 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_3 + -4,DAT_011e86d8);
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1);
  }
  if ((param_2 != 0) && (LVar8 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00763240 FUN_00763240

undefined4 * FUN_00763240(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00768af0 FUN_00768af0

undefined4 FUN_00768af0(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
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
  undefined4 uStack_14;
  
  cVar1 = FUN_00488ca0(DAT_0195417c);
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01959d38);
    if (cVar1 != '\0') {
      FUN_007687c0(param_2);
      iVar2 = (**(code **)(*param_3 + 0x100))();
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0x3f800000;
      uStack_1c = *(undefined4 *)(iVar2 + 0x250);
      uStack_18 = *(undefined4 *)(iVar2 + 0x254);
      uStack_14 = *(undefined4 *)(iVar2 + 600);
      (**(code **)(*param_2 + 0x90))(&uStack_40);
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
    }
  }
  return 1;
}



// ===== 00773040 FUN_00773040

int FUN_00773040(char param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  int local_4;
  
  piVar1 = (int *)in_ECX[0x8c];
  piVar4 = (int *)in_ECX[0x8b];
  local_4 = 0;
  iVar3 = 0;
  if (piVar4 != piVar1) {
    do {
      iVar3 = *piVar4;
      if (((*(char *)(iVar3 + 0x4d4) != '\0') && (*(int *)(iVar3 + 0x468) < 3)) &&
         ((param_1 == '\0' || (cVar2 = FUN_005ce760(), cVar2 != '\0')))) {
        if (param_2 != '\0') {
          iVar3 = iVar3 + 0x144;
          (**(code **)(*in_ECX + 0x154))(iVar3);
          cVar2 = FUN_004e9f30(iVar3);
          if (cVar2 == '\0') goto LAB_007730b1;
        }
        local_4 = local_4 + 1;
      }
LAB_007730b1:
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    iVar3 = local_4;
  }
  return iVar3;
}



// ===== 0077bec0 FUN_0077bec0

void FUN_0077bec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  FUN_00721cc0(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// ===== 007809e0 FUN_007809e0

undefined4 FUN_007809e0(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_00467320(L"No Reason");
    return param_1;
  case 1:
    FUN_00467320(L"Resurrect Cascade");
    return param_1;
  case 2:
    FUN_00467320(L"Purchase");
    return param_1;
  case 3:
    FUN_00467320(L"Gift");
    return param_1;
  case 4:
    FUN_00467320(L"Killing Blow");
    return param_1;
  case 5:
    FUN_00467320(L"Kill");
    return param_1;
  case 6:
    FUN_00467320(L"Life Kill");
    return param_1;
  case 7:
    FUN_00467320(L"Resurrected Kill");
    return param_1;
  case 8:
    FUN_00467320(L"Minion Kill");
    return param_1;
  case 9:
    FUN_00467320(L"Body Kill");
    return param_1;
  case 10:
    FUN_00467320(L"Minion Assist");
    return param_1;
  case 0xb:
    FUN_00467320(L"First Flag Pickup");
    return param_1;
  case 0xc:
    FUN_00467320(L"Flag Carrier Kill");
    return param_1;
  case 0xd:
    FUN_00467320(L"Flag Carry Succeed");
    return param_1;
  case 0xe:
    FUN_00467320(L"Flag Carry Fail");
    return param_1;
  case 0xf:
    FUN_00467320(L"Resurrect");
    return param_1;
  case 0x10:
    FUN_00467320(L"Tree Heal");
    return param_1;
  case 0x11:
    FUN_00467320(L"Attacker Minor");
    return param_1;
  case 0x12:
    FUN_00467320(L"Attacker Major");
    return param_1;
  case 0x13:
    FUN_00467320(L"Defender Minor");
    return param_1;
  case 0x14:
    FUN_00467320(L"Defender Major");
    return param_1;
  case 0x15:
    FUN_00467320(L"Defender Time");
    return param_1;
  case 0x16:
    FUN_00467320(L"End Round");
    return param_1;
  case 0x17:
    FUN_00467320(L"Flag Score");
    return param_1;
  case 0x18:
    FUN_00467320(L"Attacker Time");
    return param_1;
// ===== 0078b660 FUN_0078b660

void FUN_0078b660(int param_1)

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



// ===== 00791d20 FUN_00791d20

void FUN_00791d20(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined4 *)(param_3 + -0xc);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_2 + -0xc) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -8);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_2 + -8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -4);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = uVar1;
    param_3 = param_3 + -0x10;
  }
  return;
}



// ===== 007a66b0 FUN_007a66b0

uint FUN_007a66b0(uint param_1)

{
  int in_ECX;
  
  if ((int)param_1 < 0) {
    return param_1 & 0xffffff00;
  }
  return *(uint *)((param_1 & 0xffff) * 0xf0 + *(int *)(in_ECX + 0x10c)) >> 9 & 1;
}



// ===== 007a9710 FUN_007a9710

int FUN_007a9710(void)

{
  int in_ECX;
  
  return in_ECX + 0x9a8;
}



// ===== 007ac950 FUN_007ac950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ac950(void)

{
  undefined4 *in_ECX;
  
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *in_ECX = DAT_01279cdc;
  in_ECX[1] = DAT_01279ce0;
  in_ECX[2] = DAT_01279ce4;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  in_ECX[3] = DAT_01277994;
  in_ECX[4] = DAT_01277998;
  in_ECX[5] = DAT_0127799c;
  in_ECX[6] = in_ECX[6] & 0xfffffff0;
  return;
}



// ===== 007aeaa0 FUN_007aeaa0

float10 FUN_007aeaa0(void)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = 0.0;
  for (iVar1 = *(int *)(in_ECX + 0xbac); iVar1 != *(int *)(in_ECX + 0xbb0); iVar1 = iVar1 + 0x10) {
    fVar2 = *(float *)(iVar1 + 8) + fVar2;
  }
  return (float10)fVar2;
}



// ===== 007b0000 FUN_007b0000

void FUN_007b0000(float *param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float fVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  local_18 = 1.0;
  if (*(float *)(in_ECX + 0x984) <= 0.05) {
    local_18 = (1.0 - *(float *)(in_ECX + 0x8a0)) * *(float *)(iVar3 + 0x690) +
               *(float *)(iVar3 + 0x68c) * *(float *)(in_ECX + 0x8a0);
  }
  uVar1 = *(uint *)(in_ECX + 0xe08) & 0xffff;
  local_14 = 1.0;
  local_10 = 1.0;
  fVar5 = 1.0;
  fVar4 = 1.0;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xe08)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_007abad0();
    if (iVar2 == 0) {
      fVar5 = local_10;
      fVar4 = local_14;
    }
    else {
      fVar5 = *(float *)(iVar2 + 0x50);
      fVar4 = *(float *)(iVar2 + 0x4c);
    }
  }
  *param_1 = *(float *)(iVar3 + 0x5bc) * local_18 * fVar5;
  *param_2 = *(float *)(iVar3 + 0x5b8) * local_18 * fVar4;
  return;
}



// ===== 007b0380 FUN_007b0380

undefined4 FUN_007b0380(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f060();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0093f060();
  FUN_0071eb40();
  iVar1 = FUN_0093f060();
  if (iVar1 != 0) {
    FUN_0093f060();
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



// ===== 007b4710 FUN_007b4710

void FUN_007b4710(int param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = param_2 - (int)param_3;
    do {
      puVar1 = (undefined8 *)(param_2 + -0x10);
      param_2 = param_2 + -0x10;
      puVar2 = param_3 + -2;
      *puVar2 = *puVar1;
      *(undefined4 *)(param_3 + -1) = *(undefined4 *)(iVar3 + 8 + (int)puVar2);
      param_3 = puVar2;
    } while (param_2 != param_1);
  }
  return;
}



// ===== 007bbe00 FUN_007bbe00

void FUN_007bbe00(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_007b8c60(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_007ac620(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 007d0fe0 FUN_007d0fe0

void FUN_007d0fe0(void)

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



// ===== 007d1830 FUN_007d1830

undefined4 FUN_007d1830(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007db8a0 FUN_007db8a0

void FUN_007db8a0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e58d73;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  local_4 = 1;
  DAT_01957c54 = in_ECX;
  FUN_007dac40(uVar1);
  std::bad_alloc::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 007dc810 FUN_007dc810

void FUN_007dc810(void)

{
  if (DAT_01957c64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c64)(1);
  }
  DAT_01957c64 = (undefined4 *)0x0;
  return;
}



// ===== 007e4e10 FUN_007e4e10

void FUN_007e4e10(void)

{
  if (DAT_01957cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cbc)(1);
  }
  DAT_01957cbc = (undefined4 *)0x0;
  return;
}



// ===== 007e78c0 FUN_007e78c0

void FUN_007e78c0(void)

{
  if (DAT_01957cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cd4)(1);
  }
  DAT_01957cd4 = (undefined4 *)0x0;
  return;
}



// ===== 007f6f40 FUN_007f6f40

void FUN_007f6f40(int *param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(char *)(in_ECX + 0x20) = (char)param_1[0xe];
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  if (*(int *)(in_ECX + 0x24) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x24) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x24) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *(int *)(in_ECX + 0x24) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(int *)(in_ECX + 0x28) = param_1[4];
  *(int *)(in_ECX + 0x2c) = param_1[5];
  *(int *)(in_ECX + 0x30) = param_1[6];
  *(int *)(in_ECX + 0x34) = param_1[7];
  *(int *)(in_ECX + 0x38) = param_1[8];
  *(int *)(in_ECX + 0x3c) = param_1[9];
  *(int *)(in_ECX + 0x40) = param_1[10];
  *(int *)(in_ECX + 0x44) = param_1[0xb];
  *(int *)(in_ECX + 0x48) = param_1[0xc];
  *(int *)(in_ECX + 0x4c) = param_1[0xd];
  *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)((int)param_1 + 0x39);
  FUN_004b7f90(in_ECX);
  return;
}



// ===== 0081e360 FUN_0081e360

void FUN_0081e360(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
  return;
}



// ===== 0081f840 FUN_0081f840

void FUN_0081f840(void)

{
  if (DAT_019595f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595f0)(1);
  }
  DAT_019595f0 = (undefined4 *)0x0;
  return;
}



// ===== 008246e0 FUN_008246e0

void FUN_008246e0(void)

{
  if (DAT_0195961c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195961c)(1);
  }
  DAT_0195961c = (undefined4 *)0x0;
  return;
}



// ===== 008315e0 FUN_008315e0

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



// ===== 00834890 FUN_00834890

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



// ===== 008446e0 FUN_008446e0

void FUN_008446e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00848070 FUN_00848070

void FUN_00848070(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  if (*(int *)(in_ECX + 0x220) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x224) - *(int *)(in_ECX + 0x220) >> 2;
  }
  if (param_1 < iVar1) {
    *(int *)(param_2 + 0x358) = *(int *)(param_2 + 0x358) + 1;
    for (piVar2 = *(int **)(in_ECX + 0x210); piVar2 != *(int **)(in_ECX + 0x214);
        piVar2 = piVar2 + 4) {
      iVar1 = (&DAT_011e8cf0)[(piVar2[1] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[1] & 0xffffU) * 2] != piVar2[1]) {
        iVar1 = 0;
      }
      if (iVar1 == param_2) {
        *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(DAT_0126deec + 0x30);
        *piVar2 = param_1;
        return;
      }
    }
    local_c = *(undefined4 *)(param_2 + 4);
    local_10 = param_1;
    local_8 = *(undefined8 *)(DAT_0126deec + 0x30);
    FUN_00848000(&local_10);
  }
  return;
}



// ===== 0084bb80 FUN_0084bb80

void FUN_0084bb80(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x30) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x30))) {
    FUN_0084bb10(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0084a2c0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x30;
  return;
}



// ===== 0084e1d0 FUN_0084e1d0

void FUN_0084e1d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  in_ECX[4] = uVar1;
  in_ECX[5] = 0;
  in_ECX[6] = 0xffffffff;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 0085a350 FUN_0085a350

void FUN_0085a350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00859830(param_1,param_2,param_3);
  return;
}



// ===== 00866810 FUN_00866810

int * FUN_00866810(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *in_ECX;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *local_c4;
  int *local_c0;
  int *local_b8;
  float local_b4;
  undefined1 local_70 [48];
  undefined1 auStack_40 [60];
  
  local_b8 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_b8 = (int *)0x0;
  }
  if (0 < (int)param_1) {
    local_c0 = param_1;
    do {
      local_b4 = 0.0;
      local_c4 = (int *)0x0;
      iVar7 = (**(code **)(*local_b8 + 0x8c))(local_70);
      fVar1 = *(float *)(iVar7 + 0x24);
      fVar2 = *(float *)(iVar7 + 0x28);
      fVar3 = *(float *)(iVar7 + 0x2c);
      param_1 = (int *)in_ECX[0x37];
      piVar11 = (int *)*param_1;
      if (piVar11 != param_1) {
        do {
          uVar10 = *(uint *)piVar11[2] & 0xffff;
          piVar8 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
          param_1 = *(int **)piVar11[2];
          if (((int *)(&DAT_011e8cf4)[uVar10 * 2] != param_1) || (piVar8 == (int *)0x0)) {
            if (piVar11 != (int *)in_ECX[0x37]) {
              *(int *)piVar11[1] = *piVar11;
              *(int *)(*piVar11 + 4) = piVar11[1];
                    /* WARNING: Subroutine does not return */
              FUN_00466680(piVar11,DAT_011e86d8);
            }
            goto LAB_00866b5a;
          }
          iVar7 = (**(code **)(*piVar8 + 0x8c))(auStack_40);
          param_1 = (int *)(iVar7 + 0x24);
          fVar4 = fVar1 - *(float *)(iVar7 + 0x24);
          fVar5 = fVar2 - *(float *)(iVar7 + 0x28);
          fVar6 = fVar3 - *(float *)(iVar7 + 0x2c);
          fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
          if (local_b4 < fVar4) {
            local_c4 = piVar8;
            local_b4 = fVar4;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)in_ECX[0x37]);
        if (local_c4 != (int *)0x0) {
          piVar11 = *(int **)in_ECX[0x37];
          if (piVar11 != (int *)in_ECX[0x37]) {
            do {
              uVar10 = *(uint *)piVar11[2] & 0xffff;
              piVar8 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
              if ((&DAT_011e8cf4)[uVar10 * 2] != *(uint *)piVar11[2]) {
                piVar8 = (int *)0x0;
              }
              if (piVar8 == local_c4) {
                if (piVar11 != (int *)in_ECX[0x37]) {
                  *(int *)piVar11[1] = *piVar11;
                  *(int *)(*piVar11 + 4) = piVar11[1];
                    /* WARNING: Subroutine does not return */
// ===== 0087a670 FUN_0087a670

void FUN_0087a670(void)

{
  int in_ECX;
  
  FUN_0087a580();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0088a190 FUN_0088a190

float10 FUN_0088a190(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return (float10)*(float *)((&DAT_011e8cf0)[uVar1 * 2] + 0x4e0);
  }
  return (float10)fRam000004e0;
}



// ===== 00890b90 FUN_00890b90

undefined4 FUN_00890b90(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_00862ea0();
    return uVar2;
  }
  return 0;
}



// ===== 00892130 FUN_00892130

void FUN_00892130(void)

{
  int in_ECX;
  
  FUN_0088f2b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 008a1350 FUN_008a1350

void FUN_008a1350(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  param_3[7] = param_1[7];
  FUN_008a1180(param_1,0,param_2 - (int)param_1 >> 5,param_4,param_5,param_6);
  return;
}



// ===== 008a6090 FUN_008a6090

int FUN_008a6090(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x34;
    param_3 = param_3 + -0x34;
    FUN_008a5090(param_2);
  }
  return param_3;
}



// ===== 008ace00 FUN_008ace00

void FUN_008ace00(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008acbe0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008b0440 FUN_008b0440

void FUN_008b0440(void)

{
  FUN_008b0280();
  return;
}



// ===== 008b3ea0 FUN_008b3ea0

void FUN_008b3ea0(void)

{
  if (DAT_01959e0c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e0c)(1);
  }
  DAT_01959e0c = (undefined4 *)0x0;
  return;
}



// ===== 008b7fb0 FUN_008b7fb0

void FUN_008b7fb0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 4;
  }
  FUN_008b7d20(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 008bb870 FUN_008bb870

void FUN_008bb870(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008baee0(param_1,param_2,param_3);
  return;
}



// ===== 008bf4b0 FUN_008bf4b0

void FUN_008bf4b0(int *param_1)

{
  undefined1 auStack_186 [2];
  undefined1 auStack_184 [4];
  undefined1 local_180 [352];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e646db;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_0056b0e0(DAT_01106d90 ^ (uint)(auStack_186 + -10));
  local_14 = 0;
  (**(code **)(*param_1 + 0x18))(local_180);
  FUN_008befb0(param_1,auStack_184);
  puStack_18 = (undefined1 *)0xffffffff;
  FUN_0056b810();
  ExceptionList = pvStack_20;
  return;
}



// ===== 008c12c0 FUN_008c12c0

void FUN_008c12c0(void)

{
  if (DAT_01959e64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e64)(1);
  }
  DAT_01959e64 = (undefined4 *)0x0;
  return;
}



// ===== 008c8a40 FUN_008c8a40

undefined4 FUN_008c8a40(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::bad_alloc::ctor_dtor(L"Chapter 1");
    return 1;
  case 1:
    std::bad_alloc::ctor_dtor(L"Chapter 2");
    return 1;
  case 2:
    std::bad_alloc::ctor_dtor(L"Chapter 3");
    return 1;
  case 3:
    std::bad_alloc::ctor_dtor(L"Chapter 4");
    return 1;
  case 4:
    std::bad_alloc::ctor_dtor(L"Chapter 5");
    return 1;
  case 5:
    std::bad_alloc::ctor_dtor(L"Chapter 6");
    return 1;
  case 6:
    std::bad_alloc::ctor_dtor(L"Sniper Blocks");
    return 1;
  case 7:
    std::bad_alloc::ctor_dtor(L"Brother");
    return 1;
  case 8:
    std::bad_alloc::ctor_dtor(L"Mine Is Superior");
    return 1;
  case 9:
    std::bad_alloc::ctor_dtor(L"Healer");
    return 1;
  case 10:
    std::bad_alloc::ctor_dtor(L"Master Ninja");
    return 1;
  case 0xb:
    std::bad_alloc::ctor_dtor(L"Flag Runner");
    return 1;
  case 0xc:
    std::bad_alloc::ctor_dtor(L"Winning Streak");
    return 1;
  case 0xd:
    std::bad_alloc::ctor_dtor(L"Unstoppable");
    return 1;
  case 0xe:
    std::bad_alloc::ctor_dtor(L"Godlike");
    return 1;
  case 0xf:
    std::bad_alloc::ctor_dtor(&DAT_00f5c7bc);
    return 1;
  case 0x10:
    std::bad_alloc::ctor_dtor(L"Elf Player");
    return 1;
  case 0x11:
    std::bad_alloc::ctor_dtor(L"Dwarf Player");
    return 1;
  case 0x12:
    std::bad_alloc::ctor_dtor(L"Troll Player");
    return 1;
  case 0x13:
    std::bad_alloc::ctor_dtor(L"Human Player");
    return 1;
  case 0x14:
    std::bad_alloc::ctor_dtor(L"Heavy Smoker");
    return 1;
  case 0x15:
    std::bad_alloc::ctor_dtor(L"Summoner");
    return 1;
  case 0x16:
    std::bad_alloc::ctor_dtor(L"Teleporter");
    return 1;
  case 0x17:
    std::bad_alloc::ctor_dtor(L"Blowhard");
    return 1;
  case 0x18:
    std::bad_alloc::ctor_dtor(L"Master Gardener");
    return 1;
// ===== 008dbef0 FUN_008dbef0

undefined4 FUN_008dbef0(void)

{
  int iVar1;
  int in_ECX;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  char in_stack_00000058;
  char in_stack_0000005c;
  
  if ((*(int *)(in_ECX + 0x50) == in_stack_0000004c) &&
     (*(int *)(in_ECX + 0x54) == in_stack_00000050)) {
    iVar1 = FUN_004dbf00();
    if ((in_stack_00000054 == iVar1) &&
       ((*(char *)(in_ECX + 0x5c) == in_stack_00000058 &&
        (*(char *)(in_ECX + 0x5d) == in_stack_0000005c)))) {
      return 1;
    }
  }
  return 0;
}



// ===== 008e9c00 FUN_008e9c00

undefined4 FUN_008e9c00(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008efe30 FUN_008efe30

undefined4
FUN_008efe30(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [60];
  
  uVar2 = param_1[0x21] & 0x18;
  if (uVar2 == 0) {
    local_50 = param_1[0x10];
    local_4c = param_1[0x11];
    local_48 = param_1[0x12];
    local_44 = param_1[0x13];
    if ((param_4 != 0) &&
       ((**(int **)(param_4 + 4) == 0 || (cVar1 = FUN_004fe1f0(&local_50,param_5), cVar1 == '\0'))))
    {
      if (**(int **)(param_4 + 8) == 0) {
        return 0;
      }
      cVar1 = FUN_004fe1f0(&local_50,param_5);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  else {
    if (uVar2 == 8) {
      FUN_0079fe60(local_40);
      if ((param_4 != 0) &&
         ((**(int **)(param_4 + 4) == 0 || (cVar1 = FUN_005008d0(local_40,param_5), cVar1 == '\0')))
         ) {
        if (**(int **)(param_4 + 8) == 0) {
          return 0;
        }
        cVar1 = FUN_005008d0(local_40,param_5);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_00554150(param_2);
      (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
      return 1;
    }
    if (uVar2 != 0x10) {
      return 0;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00554150(param_2);
  (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
  return 1;
}



// ===== 00902200 FUN_00902200

void FUN_00902200(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  
  iVar2 = param_1;
  if (in_ECX == param_1) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    iVar1 = iVar6 >> 0x1f;
    iVar6 = iVar6 / 0x2c + iVar1;
    uVar7 = iVar6 - iVar1;
    if (iVar6 != iVar1) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*(int *)(in_ECX + 8) - iVar1) / 0x2c;
      }
      if (uVar7 <= uVar4) {
        uVar5 = FUN_004467c0(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),iVar1);
        FUN_004468d0(uVar5,*(undefined4 *)(in_ECX + 8));
        if (*(int *)(iVar2 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x2c) * 0x2c + *(int *)(in_ECX + 4);
        return;
      }
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*(int *)(in_ECX + 0xc) - iVar1) / 0x2c;
      }
      if (uVar7 <= uVar4) {
        iVar6 = FUN_00445930();
        iVar6 = iVar6 * 0x2c + *(int *)(iVar2 + 4);
        FUN_004467c0(*(int *)(iVar2 + 4),iVar6,iVar1);
        uVar5 = FUN_00902070(iVar6,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar5;
        return;
      }
      if (iVar1 != 0) {
        FUN_004468d0(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      uVar5 = FUN_00445930();
      cVar3 = FUN_00446580(uVar5);
      if (cVar3 == '\0') {
        return;
      }
      uVar5 = FUN_00902070(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                           *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar5;
      return;
    }
  }
  FUN_004469c0(&param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  return;
}



// ===== 00908630 FUN_00908630

void FUN_00908630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_2;
  *(undefined4 *)(in_ECX + 0xdc) = param_3;
  *(undefined4 *)(in_ECX + 0xd0) = param_1;
  *(undefined4 *)(in_ECX + 0xd4) = param_1;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = param_4;
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  return;
}



// ===== 009153e0 FUN_009153e0

void FUN_009153e0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = param_2;
  for (; param_3 != iVar1; param_3 = param_3 + 0x44) {
    FUN_00914e50(param_3);
    iVar2 = iVar2 + 0x44;
  }
  FUN_00915010(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// ===== 0091de60 FUN_0091de60

void FUN_0091de60(void)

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



// ===== 0093f080 FUN_0093f080

int FUN_0093f080(void)

{
  int in_ECX;
  bool bVar1;
  
  bVar1 = *(char *)(in_ECX + 0x833) == '\0';
  if (bVar1 < 4) {
    return in_ECX + 0x838 + (uint)bVar1 * 4;
  }
  return 0;
}



// ===== 0093f510 FUN_0093f510

void FUN_0093f510(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 009403a0 FUN_009403a0

undefined4 FUN_009403a0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((((*(byte *)(in_ECX + 0x833) < 4) &&
       (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)) &&
      (iVar1 = FUN_0071eb40(), iVar1 != 0)) && (*(char *)(iVar1 + 0x428) != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00951910 FUN_00951910

undefined4 FUN_00951910(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_0077ba00(param_2);
    piVar1 = (int *)(*(int *)(param_1 + 0x58) + uVar3 * 8);
    if (*piVar1 == iVar2) {
      *param_3 = piVar1[1];
      return 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < *(uint *)(param_1 + 0x50));
  return 0;
}



// ===== 009538c0 FUN_009538c0

void FUN_009538c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return;
}



// ===== 00978530 FUN_00978530

void FUN_00978530(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  char cStack_5;
  uint uStack_4;
  
  if (DAT_01959e8c == 0) {
    return;
  }
  if (DAT_01106ab8 == 0) {
    return;
  }
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))();
  if (cVar2 == '\0') {
    return;
  }
  *(undefined4 *)(in_ECX + 0x118) = 0;
  FUN_008c9140(&cStack_5);
  iVar3 = *(int *)(in_ECX + 0x120);
  bVar1 = false;
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_004e7200();
  cVar2 = FUN_004e9f90(iVar3 + 0x128);
  if (cVar2 == '\0') {
LAB_009785db:
    if (cStack_5 != '\0') {
      FUN_00976840(uStack_4);
    }
    if (!bVar1) goto LAB_009785f9;
  }
  else {
    bVar1 = true;
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    if (cStack_5 != '\0') {
      if (*(ushort *)(in_ECX + 0x4e) < 65000) {
        *(ushort *)(in_ECX + 0x4e) = *(ushort *)(in_ECX + 0x4e) + 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x4e) = 65000;
      }
      FUN_009770a0();
      goto LAB_009785db;
    }
  }
  FUN_00977330();
LAB_009785f9:
  iVar3 = *(int *)(*(int *)(in_ECX + 0x120) + 0x484);
  if (1.0 <= (float)iVar3) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x120) + 0x488) / iVar3;
    if (iVar3 < 0xfde9) {
      *(short *)(in_ECX + 0x5a) = (short)iVar3;
    }
    else {
      *(undefined2 *)(in_ECX + 0x5a) = 65000;
    }
  }
  cVar2 = FUN_007c40a0();
  if (cVar2 != '\0') {
    if (*(ushort *)(in_ECX + 0x5e) < 65000) {
      *(ushort *)(in_ECX + 0x5e) = *(ushort *)(in_ECX + 0x5e) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x5e) = 65000;
    }
    cVar2 = FUN_007c41a0();
    if (cVar2 != '\0') {
      if (*(ushort *)(in_ECX + 0x1e) < 65000) {
        *(ushort *)(in_ECX + 0x1e) = *(ushort *)(in_ECX + 0x1e) + 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x1e) = 65000;
      }
    }
  }
  *(undefined2 *)(in_ECX + 0x1c) = 0;
// ===== 009795d0 FUN_009795d0

void FUN_009795d0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined1 *)(in_ECX + 0x94) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined1 *)(in_ECX + 0xdc) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined1 *)(in_ECX + 0x124) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  *(undefined1 *)(in_ECX + 0x1a0) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  *(undefined1 *)(in_ECX + 0x1e8) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined1 *)(in_ECX + 0x234) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x268) = 0;
  *(undefined4 *)(in_ECX + 0x26c) = 0;
  *(undefined1 *)(in_ECX + 0x264) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  *(undefined1 *)(in_ECX + 0x294) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x2c8) = 0;
  *(undefined4 *)(in_ECX + 0x2cc) = 0;
  *(undefined1 *)(in_ECX + 0x2c4) = 1;
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 0x2fc) = 0;
  *(undefined4 *)(in_ECX + 0x300) = 0;
  *(undefined1 *)(in_ECX + 0x2f8) = 1;
  FUN_00979000();
  return;
}



// ===== 00982340 FUN_00982340

void FUN_00982340(int *param_1,byte param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    bVar2 = *(byte *)(in_ECX + 0x27e + iVar3 * 0x24);
    iVar3 = in_ECX + iVar3 * 0x24;
    puVar1 = (uint *)(iVar3 + 0x29c);
    *puVar1 = *puVar1 | (uint)((bVar2 & param_2) == 0);
    *(byte *)(iVar3 + 0x27e) = bVar2 | param_2;
    return;
  }
  pbVar4 = (byte *)(in_ECX + 0x3c2 + iVar3 * 0x24);
  iVar3 = 8;
  do {
    *(uint *)(pbVar4 + 0x1e) = *(uint *)(pbVar4 + 0x1e) | (uint)((*pbVar4 & param_2) == 0);
    *pbVar4 = *pbVar4 | param_2;
    *(uint *)(pbVar4 + 0x162) = *(uint *)(pbVar4 + 0x162) | (uint)((pbVar4[0x144] & param_2) == 0);
    pbVar4[0x144] = pbVar4[0x144] | param_2;
    *(uint *)(pbVar4 + 0x2a6) = *(uint *)(pbVar4 + 0x2a6) | (uint)((pbVar4[0x288] & param_2) == 0);
    pbVar4[0x288] = pbVar4[0x288] | param_2;
    *(uint *)(pbVar4 + 0x3ea) = *(uint *)(pbVar4 + 0x3ea) | (uint)((pbVar4[0x3cc] & param_2) == 0);
    pbVar4[0x3cc] = pbVar4[0x3cc] | param_2;
    pbVar4 = pbVar4 + 0x510;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 00988030 FUN_00988030

void FUN_00988030(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  if (*(int *)(in_ECX + 8) != 0) {
    Ordinal_63(*(undefined4 *)(in_ECX + 8));
  }
  *(undefined8 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  return;
}



// ===== 00988150 FUN_00988150

undefined4 FUN_00988150(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  
  puVar1 = param_1;
  cVar2 = FUN_00988070(*param_1);
  if (cVar2 == '\0') {
    DAT_01106cfc = 1000;
    return 0;
  }
  FUN_00987d80(&param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  if (puVar1[2] != 0) {
    Ordinal_63(puVar1[2]);
  }
  *(undefined8 *)(puVar1 + 3) = 0;
  puVar1[2] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  return 0;
}



// ===== 00989074 FUN_00989074

undefined4 FUN_00989074(char *param_1)

{
  char cVar1;
  HMODULE hLibModule;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  _IMAGE_THUNK_DATA32 *p_Var6;
  char *pcVar7;
  uint unaff_EBX;
  _IMAGE_THUNK_DATA32 *p_Var8;
  undefined4 *puVar9;
  void *unaff_EDI;
  undefined4 local_c;
  ULI *local_8;
  
  local_c = 0;
  if (DAT_0195aac8 != (ULI *)0x0) {
    local_8 = DAT_0195aac8;
    do {
      pcVar5 = (char *)(*(int *)(*(int *)(local_8 + 4) + 4) + 0x400000);
      pcVar2 = pcVar5;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar7 = param_1;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    } while (((pcVar2 + (-1 - (int)pcVar5) != pcVar7 + (-1 - (int)param_1)) ||
             (iVar3 = __memcmp(pcVar2 + (-1 - (int)pcVar5),unaff_EDI,unaff_EBX), iVar3 != 0)) &&
            (local_8 = *(ULI **)local_8, local_8 != (ULI *)0x0));
    if ((local_8 != (ULI *)0x0) && (iVar3 = *(int *)(local_8 + 4), *(int *)(iVar3 + 0x18) != 0)) {
      puVar9 = (undefined4 *)(*(int *)(iVar3 + 8) + 0x400000);
      hLibModule = (HMODULE)*puVar9;
      p_Var8 = (_IMAGE_THUNK_DATA32 *)(*(int *)(iVar3 + 0xc) + 0x400000);
      uVar4 = CountOfImports(p_Var8);
      p_Var6 = (_IMAGE_THUNK_DATA32 *)(*(int *)(*(int *)(local_8 + 4) + 0x18) + 0x400000);
      for (iVar3 = uVar4 << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
        *p_Var8 = *p_Var6;
        p_Var8 = p_Var8 + 1;
        p_Var6 = p_Var6 + 1;
      }
      FreeLibrary(hLibModule);
      *puVar9 = 0;
      ULI::_scalar_deleting_destructor_(local_8,1);
      local_c = 1;
    }
  }
  return local_c;
}



// ===== 00990b20 FUN_00990b20

undefined4 FUN_00990b20(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    if (*(int *)(*(int *)((int)pvVar1 + 8) + 0xc) == param_1) {
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar3;
      if (puVar3 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar2;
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
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    if (*(int *)(*(int *)((int)pvVar1 + 8) + 0xc) == param_1) {
      FUN_00990150(pvVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar3;
      if (puVar3 == *(undefined4 **)(in_ECX + 0x58)) {
        *(undefined4 **)(in_ECX + 0x58) = puVar2;
      }
      else {
        *puVar4 = *puVar3;
      }
      if (puVar3 == *(undefined4 **)(in_ECX + 0x5c)) {
        *(undefined4 **)(in_ECX + 0x5c) = puVar4;
      }
      *puVar3 = *(undefined4 *)(in_ECX + 0x60);
      *(undefined4 **)(in_ECX + 0x60) = puVar3;
      *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  return 1;
}



// ===== 009927c0 FUN_009927c0

undefined4 FUN_009927c0(int param_1)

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



// ===== 00996d10 FUN_00996d10

undefined4 FUN_00996d10(int param_1)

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



// ===== 009973b0 FUN_009973b0

uint FUN_009973b0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_00996d10(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 00997e10 FUN_00997e10

AKRESULT FUN_00997e10(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  AKRESULT AVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(lpCriticalSection);
  piVar3 = *(int **)(in_ECX + 0x104);
  if (piVar3 != *(int **)(in_ECX + 0x108)) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != *(int **)(in_ECX + 0x108));
  }
  if (piVar3 == *(int **)(in_ECX + 0x108)) {
    LeaveCriticalSection(lpCriticalSection);
    FUN_0098e790(0x1fc);
    iVar1 = param_1;
    uVar2 = FUN_00996f20(param_1);
    FUN_0098e8f0(iVar1,0xffffffff,0x1fc,uVar2);
    FUN_00997d20(&param_1,4);
    return 2;
  }
  iVar1 = piVar3[1];
  if ((*(int *)(iVar1 + 0x10) == 1) &&
     (1 < (uint)(*(int *)(in_ECX + 0x108) - *(int *)(in_ECX + 0x104) >> 3))) {
    LeaveCriticalSection(lpCriticalSection);
    FUN_0098df10(L"Impossible to unload initialization bank while others banks are still loaded",
                 &DAT_00f0d35c);
    iVar1 = param_1;
    uVar2 = FUN_00996f20(param_1);
    FUN_0098e8f0(iVar1,0xffffffff,0x1fc,uVar2);
    FUN_00997d20(&param_1,4);
    return 2;
  }
  piVar5 = (int *)(*(int *)(in_ECX + 0x108) + -8);
  if (piVar3 < piVar5) {
    uVar6 = ((uint)((int)piVar5 + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
    piVar5 = piVar3 + 2;
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar3 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -8;
  LeaveCriticalSection(lpCriticalSection);
  FUN_00997600();
  *(undefined4 *)(iVar1 + 0x48) = param_2;
  *(undefined4 *)(iVar1 + 0x4c) = param_3;
  piVar3 = (int *)FUN_009aaa60(0x51000,0);
  piVar3[9] = iVar1;
  piVar5 = (int *)FUN_009a81a0(0);
  if (piVar5 == (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
    return 1;
  }
  FUN_009a82d0(piVar3[3]);
  AK::SoundEngine::PostEvent(piVar5[3],0xffffffff,(AkCustomParamType *)0x0);
  (**(code **)(*piVar5 + 8))();
  AVar4 = AK::SoundEngine::RenderAudio();
  (**(code **)(*piVar3 + 8))();
  return AVar4;
}



// ===== 009985f0 FUN_009985f0

int FUN_009985f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009b2b70(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b2800(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009986af;
  }
  FUN_00998030(param_2,piVar3);
LAB_009986af:
  FUN_00992f40();
  return iVar4;
}



// ===== 0099d680 FUN_0099d680

undefined4 FUN_0099d680(int param_1)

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
    if (piVar2 != piVar1) {
      return *(undefined4 *)(piVar2[1] + 0xc);
    }
  }
  return *(undefined4 *)(iRam00000000 + 0xc);
}



// ===== 0099f300 FUN_0099f300

undefined4 FUN_0099f300(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  iVar1 = FUN_0099f190(param_2);
  if (iVar1 != 1) {
    return 0x29;
  }
  cVar3 = *(char *)(param_1 + 0x31) + -1;
  *(char *)(param_1 + 0x31) = cVar3;
  if ((*(char *)(param_1 + 0x30) == '\0') && (cVar3 == '\0')) {
    uVar2 = FUN_0099f070(param_1);
    return uVar2;
  }
  return 1;
}



// ===== 0099f3c0 FUN_0099f3c0

bool FUN_0099f3c0(int param_1)

{
  return *(int *)(param_1 + 0x34) == 5;
}



// ===== 009a0c40 FUN_009a0c40

void FUN_009a0c40(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x28);
  uVar2 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar2 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    FUN_009bb640(param_1);
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
      puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar2 * 4);
    }
  }
  return;
}



// ===== 009a1c50 FUN_009a1c50

void FUN_009a1c50(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = *(int **)(param_2 + 0x84);
    piVar1 = *(int **)(param_2 + 0x88);
    if (piVar2 != piVar1) {
      do {
        if (*piVar2 == param_3) break;
        piVar2 = piVar2 + 3;
      } while (piVar2 != piVar1);
      if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
        *param_1 = piVar2[1];
        param_1[1] = piVar2[2];
        return;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = 0;
  return;
}



// ===== 009a3550 FUN_009a3550

void FUN_009a3550(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  return;
}



// ===== 009a4430 FUN_009a4430

void FUN_009a4430(void)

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



// ===== 009a81a0 FUN_009a81a0

undefined4 * FUN_009a81a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)FUN_009c7590(0x1c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar2 = &PTR_FUN_00f63474;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x134);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0x14c + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0x14c + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// ===== 009a8ad0 FUN_009a8ad0

void FUN_009a8ad0(int param_1,char param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xa4) = param_3;
  if ((*(int *)(in_ECX + 0x38) != 0) && (param_3 != 0)) {
    FUN_0099ffb0(*(int *)(in_ECX + 0x38),param_3);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  if (param_1 != 0) {
    FUN_0099f3b0(param_1);
    iVar1 = FUN_009a0340(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      FUN_0099f9d0(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x38) = param_1;
  *(byte *)(in_ECX + 0x3c) =
       *(byte *)(in_ECX + 0x3c) ^ (param_2 << 1 ^ *(byte *)(in_ECX + 0x3c)) & 2;
  return;
}



// ===== 009a9010 FUN_009a9010

undefined4 FUN_009a9010(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int unaff_ESI;
  int *piVar4;
  int aiStack_68 [3];
  undefined4 *puStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int local_1c;
  byte local_18;
  byte local_17;
  int local_14;
  undefined4 local_10;
  
  if (*(int *)(in_ECX + 0x90) != 0) {
    local_2c = *(undefined4 *)(in_ECX + 0x94);
    piStack_40 = &local_2c;
    local_28 = 4;
    uStack_44 = 0x9a9041;
    FUN_009bd6f0();
  }
  piStack_40 = *(int **)(in_ECX + 0x10);
  uStack_44 = 0x9a9058;
  piVar1 = (int *)FUN_0098ca80();
  if (piVar1 == (int *)0x0) {
    uStack_44 = *(undefined4 *)(in_ECX + 0x10);
    piStack_40 = (int *)0x0;
    local_24 = 0;
    piVar1 = &local_24;
    piVar4 = aiStack_68;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar4 = piVar4 + 1;
    }
    uVar2 = FUN_0098fcc0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                         *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0x13);
    FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2);
    FUN_0098e790(0x3eb);
    return 0xf;
  }
  piStack_40 = *(int **)(in_ECX + 0x34);
  local_20 = *(int **)(in_ECX + 0x38);
  local_10 = *(undefined4 *)(in_ECX + 0xa8);
  local_1c = in_ECX + 0x40;
  local_14 = 0;
  local_24 = (int)piStack_40;
  if (piStack_40 != (int *)0x0) {
    uStack_44 = 0x9a9095;
    FUN_0099f3b0();
  }
  if (local_20 != (int *)0x0) {
    uStack_44 = 0x9a90a9;
    piStack_40 = local_20;
    FUN_0099f3b0();
  }
  iVar3 = *(int *)(in_ECX + 0x48);
  local_18 = *(byte *)(in_ECX + 0x3c) & 1;
  local_17 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  if (iVar3 != 0) {
    piStack_40 = (int *)0x9a90cb;
    w_InterlockedIncrement();
  }
  if (local_14 != 0) {
    piStack_40 = (int *)0x9a90d8;
// ===== 009afdf0 FUN_009afdf0

int FUN_009afdf0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined1 local_10;
  char local_f;
  
  iVar4 = 1;
  if (param_1 == 0) {
    return 1;
  }
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 8)) {
    return 1;
  }
  do {
    iVar1 = *piVar3;
    FUN_009af200(iVar1,&local_10);
    if (((*(char *)(in_ECX + 0xbc) != '\0') && (local_f != '\0')) && (param_2 != 0)) {
      for (piVar2 = *(int **)(param_2 + 4); piVar2 != *(int **)(param_2 + 8); piVar2 = piVar2 + 1) {
        if (*piVar2 == iVar1) goto LAB_009afe6b;
      }
    }
    iVar4 = FUN_009afd40(iVar1,&local_10,param_3);
    if (iVar4 != 1) {
      return iVar4;
    }
LAB_009afe6b:
    piVar3 = piVar3 + 1;
    if (piVar3 == *(int **)(param_1 + 8)) {
      return iVar4;
    }
  } while( true );
}



// ===== 009b9630 FUN_009b9630

void FUN_009b9630(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x18),0x40000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      local_14 = *(float *)(param_1 + 0x2c);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)*(byte *)(in_ECX + 0x56);
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x2c);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x40001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 0;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x2c);
      *(float *)(param_1 + 0x2c) = local_10;
      FUN_009aa6a0(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// ===== 009ba620 FUN_009ba620

void FUN_009ba620(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009ba2e0();
  if (cVar1 != '\0') {
    switch(param_2) {
    case 0:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14) = param_1;
      return;
    case 1:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c) = param_1;
      return;
    case 2:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18) = param_1;
      return;
    case 3:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20) = param_1;
    }
  }
  return;
}



// ===== 009bf5f0 FUN_009bf5f0

undefined4 FUN_009bf5f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  uVar5 = 2;
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(in_ECX + 0x20) = 1;
    uVar5 = 0x25;
    if (0 < piVar1[1]) {
      *(undefined2 *)(in_ECX + 0x18) = 0;
      puVar2 = (undefined4 *)*piVar1;
      *(undefined2 *)(in_ECX + 0x18) = 1;
      *(undefined4 *)(in_ECX + 0x4c) = *puVar2;
      *(undefined4 *)(in_ECX + 0x50) = puVar2[1];
      *(undefined4 *)(in_ECX + 0x54) = puVar2[2];
      iVar6 = (puVar2[3] + 0x14) / 0x15;
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      *(int *)(in_ECX + 0x3c) = iVar6;
      if (piVar1[1] < 2) {
        *(undefined4 *)(in_ECX + 0x58) = 0;
        *(undefined4 *)(in_ECX + 0x5c) = 0;
        *(undefined4 *)(in_ECX + 0x60) = 0;
      }
      else {
        iVar6 = *piVar1;
        *(float *)(in_ECX + 0x58) = *(float *)(iVar6 + 0x10) - *(float *)(in_ECX + 0x4c);
        *(float *)(in_ECX + 0x5c) = *(float *)(iVar6 + 0x14) - *(float *)(in_ECX + 0x50);
        *(float *)(in_ECX + 0x60) = *(float *)(iVar6 + 0x18) - *(float *)(in_ECX + 0x54);
      }
      FUN_009bf4f0();
      iVar6 = *(int *)(in_ECX + 0x3c);
      fVar3 = (float)iVar6;
      *(int *)(in_ECX + 0x34) = param_1;
      *(int *)(in_ECX + 0x38) = iVar6 + param_1;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x40) = 1.0 / fVar3;
      fVar4 = (float)param_1;
      if (param_1 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x44) = -(fVar4 * (1.0 / fVar3));
      *(undefined4 *)(in_ECX + 4) = 1;
      FUN_0098ed90(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 100),1,
                   *(undefined2 *)(in_ECX + 0x14));
      uVar5 = 1;
    }
  }
  return uVar5;
}



// ===== 009c3200 FUN_009c3200

void FUN_009c3200(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64978;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c8370 FUN_009c8370

undefined4 FUN_009c8370(void)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 2;
  }
  iVar1 = *(int *)(*in_ECX + 4);
  if (iVar1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = in_ECX[2] + -1;
    return 1;
  }
  *in_ECX = iVar1;
  in_ECX[2] = in_ECX[2] + -1;
  return 1;
}



// ===== 009c9350 FUN_009c9350

undefined4 FUN_009c9350(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if (((iVar1 == 0) || (param_1[3] != 0)) || (param_1[4] != 0)) {
    return 0x1f;
  }
  piVar5 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar4 = *piVar5;
      for (iVar3 = *(int *)(iVar4 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar2 = FUN_009ccf70();
        if (iVar2 == iVar1) {
          param_1[4] = iVar3;
          param_1[3] = iVar4;
          return 1;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_0195b008);
  }
  if (DAT_0195b00c != 0) {
    iVar4 = DAT_0195b00c;
    do {
      iVar3 = FUN_009ccf70();
      if (iVar3 == iVar1) {
        return 1;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0);
  }
  return 2;
}



// ===== 009cf780 FUN_009cf780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cf780(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int in_ECX;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar11 = param_3 + param_4;
  fVar14 = param_5 + param_6;
  _DAT_0195b410 = param_5;
  _DAT_0195b414 = param_5;
  param_4 = param_4 + param_4;
  param_6 = param_6 + param_6;
  pfVar9 = param_1 + *(ushort *)(in_ECX + 4);
  uVar8 = (uint)(*(ushort *)(in_ECX + 4) >> 2);
  _DAT_0195b418 = fVar14;
  _DAT_0195b41c = fVar14;
  if (uVar8 != 0) {
    fVar10 = param_3;
    fVar12 = fVar11;
    fVar13 = param_5;
    fVar15 = fVar14;
    do {
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      fVar3 = param_1[3];
      fVar4 = *pfVar9;
      fVar5 = pfVar9[1];
      fVar6 = pfVar9[2];
      fVar7 = pfVar9[3];
      *param_2 = *param_1 * param_3;
      param_2[1] = fVar4 * param_5;
      param_2[2] = fVar1 * fVar10;
      param_2[3] = fVar5 * fVar13;
      param_2[4] = fVar2 * fVar11;
      param_2[5] = fVar6 * fVar14;
      param_2[6] = fVar3 * fVar12;
      param_2[7] = fVar7 * fVar15;
      param_1 = param_1 + 4;
      pfVar9 = pfVar9 + 4;
      param_2 = param_2 + 8;
      uVar8 = uVar8 - 1;
      param_3 = param_3 + param_4;
      fVar10 = fVar10 + param_4;
      fVar11 = fVar11 + param_4;
      fVar12 = fVar12 + param_4;
      param_5 = param_5 + param_6;
      fVar13 = fVar13 + param_6;
      fVar14 = fVar14 + param_6;
      fVar15 = fVar15 + param_6;
    } while (uVar8 != 0);
  }
  return;
}



// ===== 009d1a00 FUN_009d1a00

void FUN_009d1a00(int param_1)

{
  float fVar1;
  int in_ECX;
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000000) != 0) {
    fVar1 = *(float *)(in_ECX + 4);
    if (0.0 <= fVar1) {
      fVar1 = 0.0;
    }
    *(float *)(in_ECX + 4) = fVar1;
    fVar1 = *(float *)(in_ECX + 8);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    *(float *)(in_ECX + 8) = fVar1;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_1;
  }
  return;
}



// ===== 009d61a0 FUN_009d61a0

undefined4 FUN_009d61a0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined1 auStack_2c [4];
  undefined1 local_1c [28];
  
  *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x40);
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + *(int *)(in_ECX + 0x38);
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x30) + *(int *)(in_ECX + 0x50);
  iVar1 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x50);
  *(int *)(in_ECX + 0x38) = iVar1;
  if (*(short *)(in_ECX + 0x20) == 1) {
    uVar2 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28);
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0x4c);
  }
  if (*(uint *)(in_ECX + 0x40) < uVar2) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
  }
  else {
    *(uint *)(in_ECX + 0x38) = (iVar1 - *(uint *)(in_ECX + 0x40)) + uVar2;
    if (*(short *)(in_ECX + 0x20) == 1) {
      *(undefined1 *)(in_ECX + 0x3c) = 1;
      return 1;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x24))(*(undefined4 *)(in_ECX + 0x48),0,0);
    if (iVar1 != 1) {
      return 2;
    }
    *(undefined1 **)(in_ECX + 0x40) = local_1c;
    *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x48) - (int)local_1c;
    if (*(short *)(in_ECX + 0x20) != 0) {
      *(short *)(in_ECX + 0x20) = *(short *)(in_ECX + 0x20) + -1;
    }
    if (*(short *)(in_ECX + 0x20) == 1) {
      (**(code **)(**(int **)(in_ECX + 0x24) + 8))(auStack_2c + 8);
      (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(auStack_2c + 4);
      return 1;
    }
  }
  return 1;
}



// ===== 009d6660 FUN_009d6660

int FUN_009d6660(short param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint local_38;
  uint local_34;
  ushort uStack_2e;
  int local_28;
  ushort uStack_24;
  ushort uStack_22;
  ushort uStack_20;
  ushort local_1c;
  float fStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined1 uStack_8;
  
  iVar1 = FUN_009d82f0(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x38),&local_28,0x10,
                       in_ECX + 0x14,in_ECX + 0x1c,&local_38,&local_34,(int *)(in_ECX + 0x28),
                       (int *)(in_ECX + 0x2c),0);
  if (iVar1 != 1) {
    FUN_0098e790(0x3f4);
    return iVar1;
  }
  iVar1 = *(int *)(in_ECX + 0x2c);
  uVar3 = *(int *)(in_ECX + 0x28) + iVar1;
  if ((param_1 == 1) || (local_34 == 0)) {
    *(int *)(in_ECX + 0x48) = iVar1;
    *(uint *)(in_ECX + 0x4c) = uVar3;
  }
  else {
    uVar4 = local_1c * local_38 + iVar1;
    uVar2 = iVar1 + (local_34 + 1) * (uint)local_1c;
    *(uint *)(in_ECX + 0x48) = uVar4;
    *(uint *)(in_ECX + 0x4c) = uVar2;
    if (((local_34 < local_38) || (uVar3 < uVar4)) || (uVar3 < uVar2)) {
      FUN_0098e790(0x3f4);
      return 7;
    }
  }
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(&local_14);
  fStack_18 = (float)(int)((uint)uStack_20 * local_28);
  if ((int)((uint)uStack_20 * local_28) < 0) {
    fStack_18 = fStack_18 + 4.2949673e+09;
  }
  fStack_18 = fStack_18 * 0.001;
  if ((param_1 == 0) || (1 < param_1)) {
    local_14 = *(undefined4 *)(in_ECX + 0x48);
    uStack_10 = *(undefined4 *)(in_ECX + 0x4c);
  }
  uStack_8 = *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xb0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(&fStack_18);
  local_34 = ((uStack_24 & 0x1f) << 6 | uStack_22 & 0x3f) << 4 | uStack_2e & 0xf;
  FUN_009bbbe0(&local_38);
  return 1;
}



// ===== 009dcdb0 FUN_009dcdb0

char FUN_009dcdb0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0xd0) & 1) == 0) {
    *(uint *)(in_ECX + 0xd0) = *(uint *)(in_ECX + 0xd0) | 1;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
    FUN_009dc6e0(0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
    iVar1 = *(int *)(in_ECX + 0x70);
    if ((*(char *)(iVar1 + 0x18) != '\0') &&
       (*(undefined1 *)(iVar1 + 0x18) = 0, 0 < *(int *)(iVar1 + 0x14))) {
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(*(int *)(in_ECX + 0x70) + 0x78);
    *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(*(int *)(in_ECX + 0x70) + 0x7c);
  }
  return ((*(byte *)(in_ECX + 0xd0) & 2) != 0) + '\x01';
}



// ===== 009f53d0 FUN_009f53d0

void FUN_009f53d0(int param_1,undefined1 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  *(undefined1 *)(param_1 + 0x5c + (int)in_ECX) = param_2;
  (**(code **)(*in_ECX + 0x18))();
  return;
}



// ===== 009f6470 FUN_009f6470

undefined4 FUN_009f6470(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  *(char *)(in_ECX + 0xb) = (char)param_1[4];
  in_ECX[0xc] = *(int *)((int)param_1 + 0x11);
  in_ECX[0xd] = *(int *)((int)param_1 + 0x15);
  in_ECX[0xe] = *(int *)((int)param_1 + 0x19);
  in_ECX[0xf] = *(int *)((int)param_1 + 0x1d);
  *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)((int)param_1 + 0x21);
  in_ECX[0x11] = *(int *)((int)param_1 + 0x22);
  in_ECX[0x12] = *(int *)((int)param_1 + 0x26);
  in_ECX[0x13] = *(int *)((int)param_1 + 0x2a);
  in_ECX[0x14] = *(int *)((int)param_1 + 0x2e);
  *(undefined1 *)(in_ECX + 0x15) = *(undefined1 *)((int)param_1 + 0x32);
  in_ECX[0x16] = *(int *)((int)param_1 + 0x33);
  *(undefined1 *)(in_ECX + 0x17) = 1;
  *(undefined1 *)((int)in_ECX + 0x5d) = 1;
  *(undefined1 *)((int)in_ECX + 0x5e) = 1;
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 00a0f070 FUN_00a0f070

void FUN_00a0f070(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_ECX;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fStack_8;
  
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  fStack_8 = (float)piVar7[8];
  (**(code **)(*piVar7 + 0x18))();
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  (**(code **)(*piVar7 + 0x18))();
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  (**(code **)(*piVar7 + 0x18))();
  fVar10 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar10;
  fVar11 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar8 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x14c) = uVar8;
  if ((float)fVar10 - fVar11 <= 0.0) {
    fVar11 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar11 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar11;
  fStack_8 = *(float *)(in_ECX + 0x28) + fStack_8;
  if (20.0 <= fStack_8) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_8) {
      fStack_8 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_8 = 20.0;
  }
  fVar11 = (float)*(int *)(in_ECX + 4);
  if (*(int *)(in_ECX + 4) < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar11 = (fStack_8 * 512.0) / fVar11;
  *(float *)(in_ECX + 0x24) = fVar11;
  iVar2 = (int)ROUND(fVar11 - 0.5);
  fVar11 = (float)iVar2;
  if (iVar2 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar6 = *(float *)(in_ECX + 0x24);
  if (param_2 != 0) {
    fStack_8 = (float)param_2;
    do {
      uVar9 = *(uint *)(in_ECX + 0x1c) & 0x1ff;
      fVar3 = *(float *)(*(int *)(in_ECX + 0x84) + uVar9 * 4);
      fVar4 = *(float *)(*(int *)(in_ECX + 0x84) + (uVar9 + 1 & 0x1ff) * 4);
      fVar5 = *(float *)(in_ECX + 0x20);
      fVar12 = *(float *)(in_ECX + 0x20) + (fVar6 - fVar11);
      iVar1 = *(uint *)(in_ECX + 0x1c) + iVar2;
      *(int *)(in_ECX + 0x1c) = iVar1;
      *(float *)(in_ECX + 0x20) = fVar12;
      if (1.0 < fVar12) {
        *(int *)(in_ECX + 0x1c) = iVar1 + 1;
        *(float *)(in_ECX + 0x20) = fVar12 - 1.0;
      }
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0x1ff;
      if (*(uint *)(in_ECX + 0x68 + (uint)*(ushort *)(in_ECX + 100) * 4) <= *(uint *)(in_ECX + 0x78)
// ===== 00a12969 FUN_00a12969

undefined4 FUN_00a12969(char *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_2;
    do {
      if (*param_1 == '\0') break;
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



// ===== 00a4b260 FUN_00a4b260

void FUN_00a4b260(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *local_20c;
  uint local_208;
  uint local_204;
  undefined1 local_200 [512];
  
  local_20c = local_200;
  local_208 = 0;
  local_204 = 0x80000080;
  for (iVar3 = DAT_0195b918; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    if (local_208 == (local_204 & 0x3fffffff)) {
      FUN_00a4dc60(&local_20c,4);
    }
    *(int *)(local_20c + local_208 * 4) = iVar3;
    local_208 = local_208 + 1;
  }
  iVar3 = local_208 - 1;
  uVar2 = local_204;
  while (local_204 = uVar2, -1 < iVar3) {
    puVar1 = (undefined4 *)**(int **)(*(int *)(local_20c + iVar3 * 4) + 8);
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
    iVar3 = iVar3 + -1;
    **(undefined4 **)(*(int *)(local_20c + iVar3 * 4 + 4) + 8) = 0;
    uVar2 = local_204;
  }
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_20c,uVar2 * 4,0x15);
  }
  return;
}



// ===== 00a4de70 FUN_00a4de70

int FUN_00a4de70(byte *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  
  while( true ) {
    bVar1 = *param_1;
    bVar2 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = param_1[1];
    bVar2 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar2) - (uint)(bVar2 != 0);
}



// ===== 00a7d590 FUN_00a7d590

void FUN_00a7d590(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [7];
  
  iVar2 = param_2[2];
  FUN_00b3c030(param_3[2],(float *)(iVar2 + 0x30));
  fVar5 = ABS(local_20[0]);
  iVar3 = *param_3;
  iVar4 = *param_2;
  fVar1 = ABS(local_20[1]);
  fVar6 = ABS(local_20[2]);
  if (*(float *)(iVar3 + 0x20) <= fVar5) {
    local_30 = *(float *)(iVar3 + 0x20);
  }
  else {
    local_30 = fVar5;
  }
  if (*(float *)(iVar3 + 0x24) <= fVar1) {
    local_2c = *(float *)(iVar3 + 0x24);
  }
  else {
    local_2c = fVar1;
  }
  if (*(float *)(iVar3 + 0x28) <= fVar6) {
    local_28 = *(float *)(iVar3 + 0x28);
  }
  else {
    local_28 = fVar6;
  }
  if ((local_28 - fVar6 < 0.0 || local_2c - fVar1 < 0.0) || local_30 - fVar5 < 0.0) {
    fVar11 = (float10)_CIsqrt();
    fVar8 = 1.0 / (float)fVar11;
    fVar7 = (float)fVar11 - (*(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10));
    if (*(float *)(param_4 + 4) < fVar7) {
      *param_1 = 0;
      return;
    }
    fVar5 = -(float)((uint)(fVar8 * (local_30 - fVar5)) ^ (uint)local_20[0] & 0x80000000);
    fVar1 = -(float)((uint)((local_2c - fVar1) * fVar8) ^ (uint)local_20[1] & 0x80000000);
    pfVar9 = (float *)param_3[2];
    fVar6 = -(float)((uint)(fVar8 * (local_28 - fVar6)) ^ (uint)local_20[2] & 0x80000000);
    param_5[4] = fVar5 * *pfVar9 + fVar1 * pfVar9[4] + fVar6 * pfVar9[8];
    param_5[5] = pfVar9[9] * fVar6 + pfVar9[1] * fVar5 + pfVar9[5] * fVar1;
    param_5[6] = fVar5 * pfVar9[2] + pfVar9[6] * fVar1 + pfVar9[10] * fVar6;
    param_5[7] = 0.0;
    goto LAB_00a7d941;
  }
  fVar5 = fVar5 - *(float *)(iVar3 + 0x20);
  fVar1 = fVar1 - *(float *)(iVar3 + 0x24);
  fVar6 = fVar6 - *(float *)(iVar3 + 0x28);
  if (fVar5 <= fVar1) {
    if (fVar1 <= fVar6) goto LAB_00a7d8da;
    iVar10 = 1;
    pfVar9 = (float *)(param_3[2] + 0x10);
    fVar5 = fVar1;
LAB_00a7d8e7:
    param_5[4] = *pfVar9;
    param_5[5] = pfVar9[1];
    fVar1 = pfVar9[2];
  }
  else {
    if (fVar5 <= fVar6) {
LAB_00a7d8da:
      pfVar9 = (float *)(param_3[2] + 0x20);
// ===== 00a9c760 FUN_00a9c760

uint FUN_00a9c760(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint local_44;
  char *local_40;
  char *local_3c [5];
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar1 = "hkSphereMotion";
  local_40 = "hkSphereMotion";
  local_3c[0] = "MOTION_SPHERE_INERTIA";
  local_3c[1] = "hkStabilizedSphereMotion";
  local_3c[2] = "MOTION_STABILIZED_SPHERE_INERTIA";
  local_3c[3] = "hkBoxMotion";
  local_3c[4] = "MOTION_BOX_INERTIA";
  local_28 = "hkStabilizedBoxMotion";
  local_24 = "MOTION_STABILIZED_BOX_INERTIA";
  local_20 = "hkKeyframedRigidMotion";
  local_1c = "MOTION_KEYFRAMED";
  local_18 = "hkFixedRigidMotion";
  local_14 = "MOTION_FIXED";
  local_10 = "hkThinBoxMotion";
  local_c = "MOTION_THIN_BOX_INERTIA";
  local_8 = 0;
  local_4 = 0;
  pcVar4 = "MOTION_INVALID";
  iVar3 = 0;
  do {
    iVar2 = FUN_00a4de70(pcVar1,param_1);
    if (iVar2 == 0) {
      pcVar4 = local_3c[iVar3 * 2];
      break;
    }
    pcVar1 = local_3c[iVar3 * 2 + 1];
    iVar3 = iVar3 + 1;
  } while (pcVar1 != (char *)0x0);
  local_44 = 0;
  FUN_00a511c0(pcVar4,&local_44);
  return local_44 & 0xff;
}



// ===== 00aa5950 FUN_00aa5950

int * FUN_00aa5950(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 0xd;
    local_4 = param_1;
    FUN_00ac8ce0(local_8);
    return (int *)0x0;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  if (param_1[6] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    param_1[6] = iVar2;
  }
  param_1[2] = in_ECX;
  FUN_00ac1810();
  if (*(uint *)(in_ECX + 0xec) == (*(uint *)(in_ECX + 0xf0) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0xe8),4);
  }
  *(int **)(*(int *)(in_ECX + 0xe8) + *(int *)(in_ECX + 0xec) * 4) = param_1;
  *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + 1;
  FUN_00acebf0();
  FUN_00acc690();
  FUN_00ac3e70();
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  return param_1;
}



// ===== 00aa7cf0 FUN_00aa7cf0

void FUN_00aa7cf0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar4 = 0;
  if ((short)param_1[1] != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  FUN_00acc550();
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))(&local_1c);
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)(unaff_EBX + iVar4 * 4);
      iVar3 = 0;
      if (*(ushort *)(iVar2 + 0x1ec) != 0) {
        puVar5 = *(undefined4 **)(iVar2 + 0x1e8);
        do {
          if ((int *)*puVar5 == param_1) goto LAB_00aa7d81;
          iVar3 = iVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 0x1ec));
      }
      iVar3 = -1;
LAB_00aa7d81:
      *(short *)(iVar2 + 0x1ec) = *(short *)(iVar2 + 0x1ec) + -1;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(iVar2 + 0x1e8) + iVar3 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 0x1e8) + (uint)*(ushort *)(iVar2 + 0x1ec) * 4);
    } while (iVar4 < (int)local_1c);
  }
  iVar4 = param_1[3];
  FUN_00ad1090(param_1);
  param_1[2] = 0;
  if (((short)param_1[1] != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)(1);
  }
  iVar2 = *(int *)(iVar4 + 0x18);
  if (*(short *)(iVar4 + 0x22) == -1) {
    *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(iVar2 + 0x44);
    if (*(uint *)(iVar2 + 0x44) == (*(uint *)(iVar2 + 0x48) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(iVar2 + 0x40),4);
    }
    *(int *)(*(int *)(iVar2 + 0x40) + *(int *)(iVar2 + 0x44) * 4) = iVar4;
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
  }
  iVar4 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(unaff_EBX,iVar4 * 4,0x15);
  }
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  if (((short)param_1[1] != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)(1);
  }
  return;
// ===== 00aac170 FUN_00aac170

void FUN_00aac170(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab5c60 FUN_00ab5c60

void FUN_00ab5c60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return;
}



// ===== 00ac3970 FUN_00ac3970

void FUN_00ac3970(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,uVar1 * 4,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// ===== 00aced10 FUN_00aced10

void FUN_00aced10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  undefined4 uVar6;
  undefined1 auStack_12 [18];
  
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar6 = 1;
    (**(code **)(**(int **)(param_1 + 8) + 0x1c))(&param_2,1,param_1,1);
    iVar2 = *(int *)(param_1 + 0x308);
    piVar3 = TlsGetValue(DAT_0195b754);
    iVar4 = piVar3[8];
    uVar5 = iVar2 * 8 + 0x10U & 0xfffffff0;
    uVar1 = iVar4 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      iVar4 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(unaff_EDI + 0x14,auStack_12 + -0xe);
    if (0 < unaff_EDI) {
      FUN_00bdbf20(uVar6,unaff_EDI);
    }
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = 0;
    if (piVar3[10] == 0) {
      (**(code **)(*piVar3 + 0x18))(0);
    }
    if (-1 < iVar4) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(uVar6,iVar4 * 8,0x15);
    }
  }
  return;
}



// ===== 00ae0090 FUN_00ae0090

void FUN_00ae0090(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xb;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(in_ECX + 0x17) = 1;
  return;
}



// ===== 00b03200 FUN_00b03200

void FUN_00b03200(int param_1,uint param_2,ushort param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  short sVar6;
  float *pfVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  ushort *local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  uint local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_84 = &DAT_00fea6b0;
LAB_00b03220:
  if ((*local_84 & param_3) == 0) {
    bVar5 = (byte)(param_2 >> 8);
    bVar5 = bVar5 & 0xf | (byte)*local_84 ^ bVar5;
    uVar8 = (uint)*(byte *)(param_1 + 0x21);
    local_ac._0_1_ = (byte)param_2;
    local_ac._2_2_ = (ushort)(param_2 >> 0x10);
    local_ac._0_2_ = CONCAT11(bVar5,(byte)local_ac);
    do {
      uVar8 = uVar8 - 1;
      if ((int)uVar8 < 0) {
        local_48 = param_2 & 0xff;
        local_50 = (float)((bVar5 & 0xfffffff8) << 0x1c | 0x3f800000);
        uVar8 = bVar5 >> 1 & 0x70;
        local_80[0] = (float)in_ECX[0x18] * *(float *)(&DAT_00fea630 + uVar8);
        local_80[1] = (float)in_ECX[0x19] * *(float *)(&DAT_00fea634 + uVar8);
        fVar2 = (float)in_ECX[0x1a] * *(float *)(&DAT_00fea638 + uVar8);
        local_80[2] = fVar2;
        local_80[3] = (float)in_ECX[0x1b] * *(float *)(&DAT_00fea63c + uVar8);
        local_a4 = local_80[0] - (float)in_ECX[0x14];
        local_24 = local_80[1] - (float)in_ECX[0x15];
        fVar3 = fVar2 - (float)in_ECX[0x16];
        local_70 = local_24 * (float)in_ECX[9] + local_a4 * (float)in_ECX[8] +
                   fVar3 * (float)in_ECX[10];
        local_6c = (float)in_ECX[0xe] * fVar3 +
                   (float)in_ECX[0xc] * local_a4 + (float)in_ECX[0xd] * local_24;
        local_68 = fVar3 * (float)in_ECX[0x12] +
                   (float)in_ECX[0x11] * local_24 + (float)in_ECX[0x10] * local_a4;
        local_64 = 0;
        local_94 = 0;
        local_a0 = ABS(local_70);
        local_9c = ABS(local_6c);
        local_98 = ABS(local_68);
        if ((local_a0 < (float)in_ECX[0x28]) &&
           ((local_9c < (float)in_ECX[0x29] && (local_98 < (float)in_ECX[0x2a])))) {
          local_a8 = -local_50;
// ===== 00b0cca0 FUN_00b0cca0

undefined4 FUN_00b0cca0(int param_1)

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
  byte bVar25;
  byte bVar26;
  int in_EAX;
  float *pfVar27;
  float *in_ECX;
  float *pfVar28;
  byte bVar29;
  float *pfVar30;
  float *pfVar31;
  
  pfVar30 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  fVar13 = *(float *)((uint)*(byte *)(in_EAX + 5) + param_1) -
           *(float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar28 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  fVar14 = pfVar30[1] - pfVar28[1];
  pfVar31 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  pfVar27 = (float *)((uint)*(byte *)(in_EAX + 7) + param_1);
  fVar15 = pfVar30[2] - pfVar28[2];
  fVar16 = *pfVar27 - *pfVar31;
  fVar17 = pfVar27[1] - pfVar31[1];
  fVar18 = pfVar27[2] - pfVar31[2];
  fVar1 = *pfVar28;
  fVar2 = *pfVar31;
  fVar3 = pfVar28[1];
  fVar4 = pfVar31[1];
  fVar5 = pfVar28[2];
  fVar6 = pfVar31[2];
  fVar7 = *pfVar30;
  fVar8 = *pfVar27;
  fVar9 = pfVar30[1];
  fVar10 = pfVar27[1];
  fVar11 = pfVar30[2];
  fVar12 = pfVar27[2];
  fVar24 = fVar14 * fVar18 - fVar15 * fVar17;
  fVar21 = fVar16 * fVar15 - fVar18 * fVar13;
  fVar22 = fVar17 * fVar13 - fVar14 * fVar16;
  fVar19 = fVar22 * fVar14 - fVar21 * fVar15;
  fVar20 = fVar24 * fVar15 - fVar22 * fVar13;
  fVar15 = fVar21 * fVar13 - fVar24 * fVar14;
  fVar23 = fVar22 * fVar17 - fVar21 * fVar18;
  fVar13 = fVar24 * fVar18 - fVar22 * fVar16;
  fVar14 = fVar21 * fVar16 - fVar17 * fVar24;
  in_ECX[8] = *(float *)(param_1 + 0x100);
  in_ECX[9] = *(float *)(param_1 + 0x104);
  in_ECX[10] = *(float *)(param_1 + 0x108);
  in_ECX[0xb] = *(float *)(param_1 + 0x10c);
  fVar16 = fVar14 * (fVar5 - fVar6) + (fVar3 - fVar4) * fVar13 + (fVar1 - fVar2) * fVar23;
  fVar3 = fVar15 * (fVar5 - fVar6) + fVar20 * (fVar3 - fVar4) + fVar19 * (fVar1 - fVar2);
  bVar26 = 8;
  fVar1 = (fVar7 - fVar8) * fVar23 + (fVar9 - fVar10) * fVar13 + (fVar11 - fVar12) * fVar14;
  fVar2 = (fVar7 - fVar8) * fVar19 + (fVar9 - fVar10) * fVar20 + fVar15 * (fVar11 - fVar12);
  if (0.0 <= fVar16) {
// ===== 00b36550 FUN_00b36550

/* Source: e.cpp */

void FUN_00b36550(int *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *in_ECX;
  uint auStack_3b8 [97];
  undefined1 *puStack_234;
  int *piStack_230;
  char *pcStack_22c;
  int local_21c;
  int local_218;
  undefined1 local_208 [516];
  
LAB_00b36570:
  uVar4 = (uint)*param_2;
  switch(uVar4) {
  case 0:
    goto switchD_00b36583_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    param_2 = param_2 + 4;
    goto LAB_00b36570;
  case 5:
    param_2 = param_2 + param_2[1] + 2;
    goto LAB_00b36570;
  case 6:
    param_2 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
    goto LAB_00b36570;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(param_2[1],param_2[2]) * 0x100 + param_2[3] + 4;
    goto LAB_00b36570;
  default:
    pcStack_22c = (char *)0x200;
    piStack_230 = (int *)local_208;
    puStack_234 = (undefined1 *)0xb36721;
    hkErrStream::ctor_dtor();
    pcStack_22c = 
    "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n"
    ;
    piStack_230 = (int *)0xb3672f;
    FUN_00a4a3f0();
    pcStack_22c = (char *)0xd3;
    piStack_230 = (int *)0xfeab48;
    puStack_234 = local_208;
    auStack_3b8[0x60] = 0x1298fedd;
    auStack_3b8[0x5f] = 3;
    auStack_3b8[0x5e] = 0xb36752;
    (**(code **)(*DAT_0195b8f4 + 8))();
    pcStack_22c = (char *)0xb3675b;
    hkBaseObject::ctor_dtor();
    goto LAB_00b36570;
  case 9:
    if (param_1 != &local_21c) {
      local_21c = *param_1;
      local_218 = param_1[1];
      param_1 = &local_21c;
    }
    local_21c = local_21c + (uint)param_2[1];
    param_2 = param_2 + 2;
    goto LAB_00b36570;
  case 10:
    if (param_1 != &local_21c) {
      local_21c = *param_1;
      local_218 = param_1[1];
      param_1 = &local_21c;
    }
    local_21c = local_21c + (uint)CONCAT11(param_2[1],param_2[2]);
  case 0x26:
  case 0x27:
  case 0x28:
    param_2 = param_2 + 3;
    goto LAB_00b36570;
// ===== 00b3a010 FUN_00b3a010

undefined1 *
FUN_00b3a010(undefined1 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char local_8a;
  undefined1 local_89;
  undefined4 local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  local_88 = *(undefined4 *)(param_2 + 0x14);
  local_8a = '\0';
  local_6c = 0;
  local_68 = 0;
  local_64 = -0x80000000;
  local_78 = 0;
  local_74 = 0;
  local_70 = -0x80000000;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  if (0 < param_4) {
    puVar5 = (undefined4 *)(param_3 + 8);
    while( true ) {
      if (local_80 == (local_7c & 0x3fffffff)) {
        FUN_00a4dc60(&local_84,0x10);
      }
      puVar3 = (undefined4 *)(local_80 * 0x10 + local_84);
      local_80 = local_80 + 1;
      *puVar3 = puVar5[-2];
      param_4 = param_4 + -1;
      puVar3[1] = puVar5[-1];
      puVar3[2] = *puVar5;
      puVar3[3] = puVar5[1];
      if (param_4 == 0) break;
      puVar5 = puVar5 + 4;
    }
  }
  if (*(char *)(param_2 + 1) != '\0') {
    FUN_00b2ab20(param_6,local_50,local_60);
    FUN_00b2ab20(&local_84,local_30,local_40);
  }
  *param_1 = 1;
  FUN_00b2eb10(&local_89,param_2,param_5,param_6,local_20,&local_8a,&local_78,&local_6c);
  if (local_8a == '\0') {
    puVar4 = (undefined1 *)
             FUN_00b39d60(&local_89,&local_84,param_5,param_6,&local_78,&local_6c,local_88);
    *param_1 = *puVar4;
  }
  else {
    puVar4 = (undefined1 *)FUN_00b39c70(&local_89,&local_84,param_5,param_6,&local_78,&local_6c);
    *param_1 = *puVar4;
  }
  if (*(char *)(param_2 + 1) != '\0') {
    FUN_00b2ad60(param_6,local_50,local_60);
    FUN_00b2ad60(&local_84,local_30,local_40);
  }
  uVar1 = local_7c;
  if (-1 < (int)local_7c) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_84,uVar1 << 4,0x15);
// ===== 00b3be00 FUN_00b3be00

void FUN_00b3be00(undefined1 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  do {
    if ((*(uint *)(in_ECX + iVar1 * 4) & 0x7f800000) == 0x7f800000) {
      *param_1 = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  *param_1 = 1;
  return;
}



// ===== 00b4c9f0 FUN_00b4c9f0

void FUN_00b4c9f0(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_00b4c8d0(param_3,param_4,param_5);
  if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 8),0x18);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 0x18);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar1[4] = uVar2;
  puVar1[5] = 0xffffffff;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + (uint)(param_2 == &DAT_0195b854);
  *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + (uint)(param_2 != &DAT_0195b854);
  return;
}



// ===== 00b55170 FUN_00b55170

void FUN_00b55170(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00b546c0(param_1,param_2,&local_c);
  iVar2 = local_4;
  if (local_8 != 0) {
    iVar3 = 0;
    if (0 < local_8) {
      do {
        iVar1 = *(int *)(local_c + iVar3 * 4);
        *(float *)(iVar1 + 0xc) = param_3 / (float)local_8;
        iVar3 = iVar3 + 1;
        *(float *)(iVar1 + 0x10) = param_4 / (float)local_8;
      } while (iVar3 < local_8);
    }
  }
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_c,iVar2 * 4,0x15);
  }
  return;
}



// ===== 00b604a0 FUN_00b604a0

void FUN_00b604a0(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[5];
  if (fVar1 < *param_1) {
    fVar1 = *param_1;
  }
  fVar2 = param_1[10];
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = fVar2;
  param_1[5] = fVar2;
  param_1[10] = fVar2;
  return;
}



// ===== 00b71ca0 FUN_00b71ca0

void FUN_00b71ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  FUN_00b3c240(param_1,&local_90);
  local_90 = param_2;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  FUN_00b3c240(param_1,&local_90);
  local_90 = 0;
  local_8c = param_2;
  local_88 = 0;
  local_84 = 0;
  FUN_00b3c240(param_1,&local_90);
  local_90 = 0;
  local_8c = 0;
  local_88 = param_2;
  local_84 = 0;
  FUN_00b3c240(param_1,&local_90);
  local_40 = local_70 - local_80;
  local_3c = local_6c - local_7c;
  local_38 = local_68 - local_78;
  local_34 = local_64 - local_74;
  local_30 = local_60 - local_80;
  local_2c = local_5c - local_7c;
  local_28 = local_58 - local_78;
  local_24 = local_54 - local_74;
  local_20 = local_50 - local_80;
  local_1c = local_4c - local_7c;
  local_18 = local_48 - local_78;
  local_14 = local_44 - local_74;
  FUN_00b70e70(&local_80,&local_40,0xffff0000,param_3);
  FUN_00b70e70(&local_80,&local_30,0xff008000,param_3);
  FUN_00b70e70(&local_80,&local_20,0xff0000ff,param_3);
  return;
}



// ===== 00b7645b FUN_00b7645b

bool FUN_00b7645b(short *param_1)

{
  size_t _Size;
  short sVar1;
  short *psVar2;
  void *_Dst;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00427720(*(int *)(in_ECX + 4));
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  _Size = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 2;
  _Dst = (void *)FUN_00427700(_Size);
  *(void **)(in_ECX + 4) = _Dst;
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,param_1,_Size);
  }
  return _Dst != (void *)0x0;
}



// ===== 00b76649 FUN_00b76649

void FUN_00b76649(void)

{
  int in_ECX;
  
  FUN_00b8d1eb();
  FUN_00427720(*(undefined4 *)(-(uint)(in_ECX != 0) & in_ECX + 4U));
  return;
}



// ===== 00b7676b FUN_00b7676b

void FUN_00b7676b(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x10) == 0) ||
     (iVar1 = FUN_00b73d85(param_1,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x14)),
     -1 < iVar1)) {
    FUN_00b75bf5(in_ECX + 0xc,param_1);
    return;
  }
  return;
}



// ===== 00b77a9a FUN_00b77a9a

undefined4 FUN_00b77a9a(uint param_1,int *param_2)

{
  uint uVar1;
  uint in_EAX;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  uint *unaff_EBX;
  int iVar5;
  
  *unaff_EBX = 0;
  *param_2 = 0;
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) == 0)) ||
     ((*psVar2 != (short)(param_1 >> 0x10) || (*(int *)(psVar2 + 2) == 0)))) {
    uVar3 = 0x8030000a;
  }
  else {
    iVar5 = *(int *)(*(int *)(psVar2 + 2) + 0x18);
    if (iVar5 != 0) {
      do {
        uVar1 = *(uint *)(iVar5 + 0x24);
        if ((uVar1 <= in_EAX) && (in_EAX < *(int *)(iVar5 + 0x28) + uVar1)) {
          *param_2 = (in_EAX - uVar1) * 0x34 + *(int *)(iVar5 + 0x18);
          *unaff_EBX = param_1;
          return 0;
        }
        iVar5 = *(int *)(iVar5 + 0x20);
        iVar4 = FUN_00b7556c(param_1,&param_1);
      } while ((-1 < iVar4) && (iVar5 != 0));
    }
    uVar3 = 0x80300007;
  }
  return uVar3;
}



// ===== 00b7adf4 FUN_00b7adf4

int FUN_00b7adf4(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
    puVar4 = (undefined4 *)0x0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(param_1 >> 0x10))) {
      puVar4 = *(undefined4 **)(psVar3 + 2);
    }
    if (puVar4 == (undefined4 *)0x0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      puVar1 = (undefined4 *)puVar4[3];
      InterlockedIncrement(puVar1 + 4);
      while (((DAT_01987230 == (code *)0x0 ||
              ((iVar2 = (*DAT_01987230)(*puVar4,param_2), -1 < iVar2 &&
               ((*(int *)(param_2 + 8) == 0 || (*(int *)(param_2 + 4) == 10)))))) &&
             (iVar2 = (*(code *)puVar4[7])(*puVar4,param_2,puVar4[8]), -1 < iVar2))) {
        if (((*(int *)(param_2 + 8) != 0) && (*(int *)(param_2 + 4) != 10)) ||
           (puVar4 = (undefined4 *)puVar4[1], puVar4 == (undefined4 *)0x0)) break;
      }
      InterlockedDecrement(puVar1 + 4);
      if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
        FUN_00b7ac66(*puVar1);
      }
    }
  }
  return iVar2;
}



// ===== 00b7e201 FUN_00b7e201

undefined4 FUN_00b7e201(undefined4 param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  int *in_EAX;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 fVar10;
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
  float local_10;
  int local_c;
  uint local_8;
  
  iVar3 = *in_EAX;
  if (iVar3 == 2) {
    local_c = in_EAX[1];
    local_8 = *(int *)(in_ECX + 4) - local_c;
    uVar4 = FUN_009899c0();
    FUN_00b85d00(param_1,uVar4);
  }
  else if (iVar3 == 4) {
    FUN_00b85d38(param_1,(*(float *)(in_ECX + 4) - (float)in_EAX[1]) * param_2 + (float)in_EAX[1]);
  }
  else if (iVar3 == 6) {
    uVar5 = in_EAX[1];
    local_2c = (float)(uVar5 >> 0x10 & 0xff) * 0.003921569;
    local_28 = (float)(uVar5 >> 8 & 0xff) * 0.003921569;
    uVar6 = *(uint *)(in_ECX + 4);
    local_24 = (float)(uVar5 & 0xff) * 0.003921569;
    local_20 = (float)(uVar5 >> 0x18) * 0.003921569;
    local_8 = uVar6 >> 0x18;
    local_3c = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
    local_38 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
    local_34 = (float)(uVar6 & 0xff) * 0.003921569;
    local_30 = (float)local_8 * 0.003921569;
    local_1c = local_2c + param_2 * (local_3c - local_2c);
    local_18 = param_2 * (local_38 - local_28) + local_28;
    local_14 = param_2 * (local_34 - local_24) + local_24;
    local_10 = (local_30 - local_20) * param_2 + local_20;
    fVar2 = (float10)1;
    fVar1 = (float10)local_1c;
    fVar7 = (float10)255.0;
    fVar8 = (float10)0.5;
    fVar9 = (float10)0;
    fVar10 = fVar7;
    if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
      if (fVar9 < (float10)local_1c) {
        fVar10 = fVar8;
        param_2 = (float)FUN_009899f6();
        fVar9 = extraout_ST0;
        fVar8 = extraout_ST1;
      }
      else {
        param_2 = 0.0;
        fVar7 = fVar2;
      }
    }
    else {
// ===== 00b7ff02 FUN_00b7ff02

void FUN_00b7ff02(void)

{
  FUN_00b7fb11(0x7d2);
  w_memset();
  return;
}



// ===== 00b80efa FUN_00b80efa

undefined4 FUN_00b80efa(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_01987208);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 4);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b810a1 FUN_00b810a1

undefined4 FUN_00b810a1(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x18) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x18));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b814dc FUN_00b814dc

undefined4 FUN_00b814dc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 0xe4);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b81b85 FUN_00b81b85

undefined4 FUN_00b81b85(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019886b0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else if (param_2 < param_3) {
    FUN_00b8cb59(param_2,param_3);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



// ===== 00b82cd5 FUN_00b82cd5

undefined4 FUN_00b82cd5(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = param_1;
  iVar4 = DAT_019885c4;
  if (DAT_019885c4 == 0) {
LAB_00b82d02:
    param_1 = param_1 & 0xffffff00;
    do {
      iVar4 = FUN_00b809a0(param_1);
      if (iVar4 != 0) {
        iVar3 = FUN_00b75ba6(uVar2);
        if (iVar4 == iVar3) goto LAB_00b82cfd;
        iVar4 = FUN_00b81416(uVar2,iVar4);
        if (iVar4 != 0) goto LAB_00b82cfd;
      }
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
    } while (bVar1 < 4);
    uVar5 = 0;
  }
  else {
    iVar3 = FUN_00b75ba6(param_1);
    if (iVar4 != iVar3) {
      iVar4 = FUN_00b81416(param_1,iVar4);
      if (iVar4 == 0) goto LAB_00b82d02;
    }
LAB_00b82cfd:
    uVar5 = 1;
  }
  return uVar5;
}



// ===== 00b832cf FUN_00b832cf

undefined4
FUN_00b832cf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871cc);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b82294(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar2;
}



// ===== 00b85370 FUN_00b85370

int FUN_00b85370(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  FUN_00b85097(0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (DAT_019885bc != 0) {
    iVar3 = FUN_00b7f3dc(DAT_019885b4);
    if (iVar3 == 0) {
LAB_00b853d8:
      iVar5 = -0x7ff8fff2;
      goto LAB_00b853be;
    }
    iVar3 = FUN_00b8518d(0,0);
    if (iVar3 < 0) {
LAB_00b853bc:
      iVar5 = iVar3;
      goto LAB_00b853be;
    }
  }
  iVar6 = 0;
  if (0 < DAT_0198859c) {
    iVar4 = 0;
    do {
      puVar1 = *(undefined4 **)(DAT_01988598 + iVar6 * 4);
      if (puVar1[2] != 0) {
        uVar2 = *(undefined4 *)(iVar4 + DAT_01988594);
        iVar5 = FUN_00b7f3dc(*puVar1);
        if (iVar5 == 0) goto LAB_00b853d8;
        iVar3 = FUN_00b8518d(0,uVar2);
        if (iVar3 < 0) goto LAB_00b853bc;
      }
      iVar5 = 0;
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar6 < DAT_0198859c);
  }
LAB_00b853be:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  FUN_00b751b5();
  return iVar5;
}



// ===== 00b884e2 FUN_00b884e2

void FUN_00b884e2(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x20);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88cb7 FUN_00b88cb7

void FUN_00b88cb7(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(10,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// ===== 00b8940e FUN_00b8940e

undefined4 FUN_00b8940e(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x38);
  param_1[1] = *(undefined4 *)(in_ECX + 0x3c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x40);
  return 0;
}



// ===== 00b8aa24 FUN_00b8aa24

void FUN_00b8aa24(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b80311(param_2,DAT_019871c4);
  if (*(int *)(iVar1 + 0x20) == 0) {
    FUN_00b75505(param_2,&param_2);
    *(int *)(param_2 + 0xc) = *param_3;
    *param_3 = *param_3 + 1;
  }
  else {
    iVar1 = FUN_00b8a9ea(param_1);
    *param_3 = iVar1;
  }
  return;
}



// ===== 00b91c0c FUN_00b91c0c

void FUN_00b91c0c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// ===== 00b947a3 FUN_00b947a3

undefined4 FUN_00b947a3(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  if ((((in_ECX[0x17] == 0) || ((in_ECX[0x25] & 1) == 0)) || ((in_ECX[0x25] & 2) == 0)) ||
     (iVar4 = FUN_00b89365(*in_ECX), iVar4 == 0)) {
    return 0x8000ffff;
  }
  cVar3 = FUN_00b8d04e();
  if (cVar3 != '\0') {
    return 0x80070019;
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)in_ECX[0x28] - fVar1;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    in_ECX[0x28] = fVar2;
    fVar1 = -fVar1;
  }
  else {
    in_ECX[0x28] = 0;
    fVar1 = (float)in_ECX[0x2a];
    if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) goto LAB_00b9486c;
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * -(float)in_ECX[0x2b];
  }
  in_ECX[0x2a] = fVar1;
LAB_00b9486c:
  FUN_00b8d0dd();
  in_ECX[0xb] = 2;
  FUN_00b8cf90(in_ECX + 9);
  in_ECX[0xf] = 1;
  FUN_00b8cf90(in_ECX + 0xd);
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// ===== 00b94a26 FUN_00b94a26

undefined4 FUN_00b94a26(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if ((in_ECX[0x17] == 0) || (iVar3 = FUN_00b89365(*in_ECX), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)in_ECX[0x17];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  if ((uint)((int)psVar4 - (int)(psVar2 + 1) >> 1) <= (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    return 0x8000ffff;
  }
  local_14 = 0;
  psVar2 = psVar2 + in_ECX[0x23];
  local_10 = 0;
  local_c = (float)in_ECX[0x30];
  local_8 = in_ECX[0x31];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  iVar3 = FUN_00b80c96(in_ECX[0x16]);
  if (iVar3 == 0) {
    return 0x8000ffff;
  }
  if ((in_ECX[0x25] & 1) == 0) {
    in_ECX[0x1b] = in_ECX[0x1b] + 1;
    if (in_ECX[0x1b] + 1 <= uVar5) {
      uVar5 = in_ECX[0x1b] + 1;
    }
    FUN_00baadb9(iVar3,psVar2,uVar5,in_ECX[0x18],in_ECX[0x20],&local_14);
    if (local_c <= (float)in_ECX[0x30]) goto LAB_00b94b2f;
  }
  else {
    if ((in_ECX[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    FUN_00baadb9(iVar3,psVar2,uVar5,in_ECX[0x18],in_ECX[0x20],&local_14);
    if (local_c <= (float)in_ECX[0x30]) {
      return 0x8000ffff;
    }
  }
  FUN_00b94694();
LAB_00b94b2f:
  uVar6 = FUN_00b911f3();
  return uVar6;
}



// ===== 00b98c52 FUN_00b98c52

void FUN_00b98c52(void)

{
  if (DAT_019886fc == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b98c5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_019886fc)();
  return;
}



// ===== 00b9a201 FUN_00b9a201

int FUN_00b9a201(int param_1,int param_2,wchar_t *param_3,undefined4 param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_5c [4];
  wchar_t *local_58;
  undefined1 local_3c [20];
  undefined1 local_28 [4];
  int local_24;
  int local_14;
  undefined4 local_10 [2];
  int local_8;
  
  FUN_00b85c4f(local_28);
  iVar5 = param_1;
  FUN_00b75693(param_1,L"DesignTime",local_10);
  FUN_00b75993(iVar5,local_10[0],0,local_28);
  if (local_24 == 0) {
    puVar9 = local_5c;
    uVar3 = FUN_00b755d5(iVar5);
    FUN_00b754b7(uVar3,puVar9);
    pwVar2 = param_3;
    pwVar6 = L"XuiCanvas";
    pwVar4 = local_58;
    do {
      wVar1 = *pwVar4;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
      if (wVar1 != *pwVar6) {
LAB_00b9a28f:
        iVar7 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00b9a294;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
      if (wVar1 != pwVar6[1]) goto LAB_00b9a28f;
      pwVar4 = pwVar4 + 2;
      pwVar6 = pwVar6 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_00b9a294:
    if (iVar7 != 0) {
      FUN_00b813a5(iVar5,&param_3);
      if (param_3 == (wchar_t *)0x0) {
        pwVar4 = local_58;
      }
      else {
        pwVar4 = param_3;
      }
      FUN_00b86eff(pwVar2,&DAT_00ff27e0,pwVar4);
      iVar7 = -1;
      param_1 = iVar5;
      while (param_1 != 0) {
        iVar7 = iVar7 + 1;
        FUN_00b7556c(param_1,&param_1);
      }
      iVar7 = FUN_00b9a152(iVar5,iVar7,pwVar2,param_4);
      if (iVar7 < 0) goto LAB_00b9a23f;
    }
    local_8 = 0;
    FUN_00b810a1(iVar5,&local_8);
    while (local_8 != 0) {
      FUN_00b99be6();
      FUN_00b7adf4(local_8,local_3c);
      if (local_14 == 0) {
        puVar9 = local_5c;
        uVar3 = FUN_00b755d5(local_8);
        FUN_00b754b7(uVar3,puVar9);
        if (param_2 == 0) {
          pwVar6 = L"XuiVisual";
          pwVar4 = local_58;
// ===== 00b9b398 FUN_00b9b398

void FUN_00b9b398(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9acbe(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b9b9cf FUN_00b9b9cf

void FUN_00b9b9cf(int param_1,int param_2)

{
  int *in_ECX;
  
  in_ECX[2] = 1;
  in_ECX[4] = 1;
  memmove((void *)(*in_ECX + param_1 * 2),(void *)(*in_ECX + param_2 * 2),(in_ECX[7] - param_2) * 2)
  ;
  in_ECX[7] = in_ECX[7] + (param_1 - param_2);
  *(undefined2 *)(*in_ECX + in_ECX[7] * 2) = 0;
  return;
}



// ===== 00b9ee5a FUN_00b9ee5a

undefined4 FUN_00b9ee5a(int param_1)

{
  if (param_1 != 0) {
    FUN_00b9d98a();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00ba0063 FUN_00ba0063

undefined4 FUN_00ba0063(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00427700(param_1 * 0xc);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_00427700(param_1 << 2);
    in_ECX[1] = iVar1;
    if (iVar1 != 0) {
      in_ECX[3] = param_1;
      return 1;
    }
  }
  return 0;
}



// ===== 00ba1776 FUN_00ba1776

void FUN_00ba1776(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[1] = param_2;
  *in_ECX = &PTR_LAB_00ff2b64;
  in_ECX[4] = 1;
  in_ECX[2] = param_3;
  return;
}



// ===== 00ba47f8 FUN_00ba47f8

undefined4 FUN_00ba47f8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_2 = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
    *param_2 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba4fd1 FUN_00ba4fd1

undefined4 FUN_00ba4fd1(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar4 = iVar1;
  iVar3 = iVar1;
  do {
    if (*(float *)(iVar3 + 8) < *(float *)(iVar4 + 8)) {
      iVar4 = iVar3;
    }
    iVar3 = *(int *)(iVar3 + 0x10);
  } while (iVar3 != iVar1);
  iVar3 = *(int *)(iVar4 + 0x14);
  if (iVar4 == iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  cVar2 = FUN_00ba2d9a(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                       *(undefined4 *)(*(int *)(iVar4 + 0x10) + 4),
                       *(undefined4 *)(*(int *)(iVar4 + 0x10) + 8),*(undefined4 *)(iVar3 + 4),
                       *(undefined4 *)(iVar3 + 8));
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  return *(undefined4 *)(in_ECX + 0x18);
}



// ===== 00ba5418 FUN_00ba5418

void FUN_00ba5418(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00ba4aa0(*(int *)(in_ECX + 0xc),1);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// ===== 00ba8b53 FUN_00ba8b53

void FUN_00ba8b53(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xcc);
  while (iVar1 != 0) {
    iVar2 = FUN_00ba747d();
    if ((iVar2 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
      iVar1 = *(int *)(iVar1 + 0x4c);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x4c);
      FUN_00ba8959(*(int *)(iVar1 + 0x18));
      FUN_00ba7f09(iVar1);
      FUN_00ba7ea3(iVar1);
      FUN_00ba750a(iVar1);
      iVar1 = iVar2;
    }
  }
  return;
}



// ===== 00baaeb2 FUN_00baaeb2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00baaeb2(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,int param_6,
            int param_7,undefined4 *param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_8 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_8 = 0;
    if ((param_7 == 0) || (param_3 < -1)) {
      uVar1 = 0x80070057;
    }
    else if (param_1 == 0) {
      uVar1 = 0x80070057;
    }
    else if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar1 = FUN_00ba42d8();
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      local_14 = FUN_009899c0();
      local_10 = FUN_009899c0();
      local_c = FUN_009899c0();
      local_8 = FUN_009899c0();
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      uVar1 = FUN_00baac56(param_2,param_3,param_4,param_5,
                           CONCAT31((int3)((uint)&local_14 >> 8),param_6 == 0),&local_14,param_8,
                           param_9);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    }
  }
  return uVar1;
}



// ===== 00baf6df FUN_00baf6df

float10 FUN_00baf6df(undefined4 param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_00baf2e9(param_1,*(int *)(in_ECX + 0x30),&local_c);
    if (local_c != 0) {
      uVar3 = *(undefined4 *)(in_ECX + 0x30);
      goto LAB_00baf71f;
    }
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x2c);
LAB_00baf71f:
  FUN_00baf247(param_1,uVar3,&local_8);
  iVar1 = *param_2;
  *param_2 = 0;
  if (iVar1 == 0) {
    fVar2 = (float10)((float)local_8 * 0.125);
  }
  else {
    fVar2 = (float10)0;
  }
  return fVar2;
}



// ===== 00bb4615 FUN_00bb4615

float * FUN_00bb4615(float *param_1,undefined1 param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  
  pfVar3 = param_1;
  *param_1 = 0.0;
  iVar2 = -(int)param_1;
  param_1 = (float *)0x4;
  pfVar4 = pfVar3;
  do {
    pfVar1 = (float *)(&param_2 + iVar2 + (int)pfVar4);
    if (*pfVar1 == 0.0) {
      *pfVar4 = INFINITY;
    }
    else if (*pfVar1 == -0.0) {
      *pfVar4 = -INFINITY;
    }
    else if (0.0 <= *pfVar1) {
      if (ABS(*pfVar1) == INFINITY) {
        *pfVar4 = 0.0;
      }
      else {
        fVar5 = (float10)_CIsqrt();
        *pfVar4 = 1.0 / (float)fVar5;
      }
    }
    else {
      *pfVar4 = NAN;
    }
    pfVar4 = pfVar4 + 1;
    param_1 = (float *)((int)param_1 + -1);
  } while (param_1 != (float *)0x0);
  return pfVar3;
}



// ===== 00bb663e FUN_00bb663e

undefined4 FUN_00bb663e(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return 0;
}



// ===== 00bc1200 FUN_00bc1200

void FUN_00bc1200(void)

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



// ===== 00bc2070 FUN_00bc2070

void FUN_00bc2070(undefined4 param_1,undefined4 param_2,float param_3)

{
  float *in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)_CIfmod();
  param_1 = (float)fVar1;
  if (param_1 <= 3.1415927) {
    if (param_1 <= -3.1415927) {
      param_1 = param_1 + 6.2831855;
    }
  }
  else {
    param_1 = param_1 - 6.2831855;
  }
  fVar1 = (float10)_CIfmod();
  fVar2 = (float)fVar1;
  if (fVar2 <= 3.1415927) {
    if (fVar2 <= -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  if (fVar2 - param_1 <= 3.1415927) {
    if (fVar2 - param_1 < -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  *in_ECX = (1.0 - param_3) * param_1 + fVar2 * param_3;
  return;
}



// ===== 00be3af0 FUN_00be3af0

void FUN_00be3af0(int param_1)

{
  float *pfVar1;
  int in_ECX;
  undefined4 *in_EDX;
  int unaff_ESI;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  if ((*(char *)(in_ECX + 2) == '\0') || (*(float *)(in_ECX + 8) == 0.0)) {
    pfVar1 = (float *)*in_EDX;
    *(undefined1 *)(pfVar1 + 1) = *(undefined1 *)(in_ECX + 4);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 3;
    *in_EDX = pfVar1 + 4;
    return;
  }
  local_8 = *(undefined4 *)(in_ECX + 8);
  local_4 = (uint)*(byte *)(in_ECX + 4);
  local_10 = (uint)*(byte *)(in_ECX + 3) * 0x10 + param_1;
  local_c = *(undefined4 *)(unaff_ESI + 0x4c);
  FUN_00bdf7a0(&local_10);
  return;
}



// ===== 00bf2950 FUN_00bf2950

void FUN_00bf2950(float param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x10) + fVar12 * *param_2;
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
  *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + param_1 * fVar1 * param_2[4];
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + fVar8 * fVar3 * param_1;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar9 * fVar4 * param_1;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar10 * fVar5 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar11 * fVar6 * param_1;
  *param_5 = param_1 + *param_5;
  return;
}



// ===== 00c02460 FUN_00c02460

undefined4
FUN_00c02460(int param_1,int param_2,int param_3,float *param_4,int param_5,float *param_6)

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
  code *pcVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float *local_cd0;
  float *local_ccc;
  float *local_cc8;
  float *local_cc4;
  undefined1 uStack_cbe;
  undefined1 uStack_cbd;
  undefined1 uStack_cbc;
  undefined1 uStack_cbb;
  undefined1 uStack_cba;
  undefined1 uStack_cb9;
  undefined1 uStack_cb8;
  undefined1 uStack_cb7;
  undefined1 uStack_cb6;
  undefined1 uStack_cb5;
  float local_cb4;
  float local_cb0;
  float local_cac;
  float local_ca8;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float local_c20;
  float local_c1c;
  float local_c18;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf0;
  float fStack_bec;
// ===== 00c08960 FUN_00c08960

void FUN_00c08960(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  
  fVar9 = (param_3[7] -
          (*(float *)(param_5 + 0x20) * param_3[4] + *param_3 * *(float *)(param_4 + 0x20) +
           *(float *)(param_5 + 0x24) * param_3[5] + *(float *)(param_4 + 0x24) * param_3[1] +
          *(float *)(param_5 + 0x28) * param_3[6] + *(float *)(param_4 + 0x28) * param_3[2])) *
          param_3[3];
  fVar1 = *(float *)(param_5 + 0x30);
  fVar2 = *(float *)(param_5 + 0x34);
  fVar3 = *(float *)(param_5 + 0x38);
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[4];
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  *(float *)(param_4 + 0x20) =
       *(float *)(param_4 + 0x20) + *param_3 * fVar9 * *(float *)(param_4 + 0x30);
  *(float *)(param_4 + 0x24) =
       fVar4 * *(float *)(param_4 + 0x34) * fVar9 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x28) + fVar5 * *(float *)(param_4 + 0x38) * fVar9;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar6 * fVar1 * fVar9;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar7 * fVar2 * fVar9;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar8 * fVar3 * fVar9;
  *param_6 = fVar9 + *param_6;
  return;
}



// ===== 00c17c50 FUN_00c17c50

void FUN_00c17c50(int param_1,int param_2,float *param_3,float param_4,float param_5,float *param_6,
                 float *param_7)

{
  *param_6 = param_4 * param_3[3] -
             param_5 * (*param_3 * (*(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40)) +
                        param_3[8] * *(float *)(param_2 + 0x50) +
                        *(float *)(param_1 + 0x50) * param_3[4] +
                        param_3[1] * (*(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44)) +
                        param_3[9] * *(float *)(param_2 + 0x54) +
                        param_3[5] * *(float *)(param_1 + 0x54) +
                       param_3[2] * (*(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48)) +
                       param_3[10] * *(float *)(param_2 + 0x58) +
                       param_3[6] * *(float *)(param_1 + 0x58));
  *param_7 = param_3[0xf] * param_4 -
             (param_3[0xd] * (*(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44)) +
              param_3[0x15] * *(float *)(param_2 + 0x54) +
              param_3[0x11] * *(float *)(param_1 + 0x54) +
              param_3[0xc] * (*(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40)) +
              *(float *)(param_2 + 0x50) * param_3[0x14] +
              param_3[0x10] * *(float *)(param_1 + 0x50) +
             param_3[0xe] * (*(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48)) +
             param_3[0x16] * *(float *)(param_2 + 0x58) + param_3[0x12] * *(float *)(param_1 + 0x58)
             ) * param_5;
  return;
}




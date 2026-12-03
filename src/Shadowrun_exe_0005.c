// Ghidra decompile of Shadowrun.exe - chunk 5

// 00467590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(wchar_t *param_1,undefined2 param_2)

{
  longlong lVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  undefined **local_c [3];
  
  if (param_1 == (wchar_t *)0x0) {
    iVar4 = 2;
  }
  else {
    sVar2 = wcsnlen(param_1,0x7fffffff);
    iVar4 = sVar2 + 2;
  }
  lVar1 = (ulonglong)(iVar4 + 2) * 2;
  puVar3 = (undefined4 *)
           FUN_004665d0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_0118f420);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar3;
  *puVar3 = 1;
  *in_ECX = *in_ECX + 4;
  if (param_1 != (wchar_t *)0x0) {
    memcpy_s((void *)*in_ECX,iVar4 * 2,param_1,iVar4 * 2 - 4);
  }
  *(undefined2 *)(*in_ECX + -4 + iVar4 * 2) = param_2;
  *(undefined2 *)(*in_ECX + -2 + iVar4 * 2) = 0;
  return;
}



// 00467650  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1,undefined1 param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  int *in_ECX;
  rsize_t _DstSize;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    _DstSize = 2;
  }
  else {
    sVar1 = strnlen(param_1,0x7fffffff);
    _DstSize = sVar1 + 2;
  }
  puVar2 = (undefined4 *)FUN_004665d0(_DstSize + 4,DAT_0118f424);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar2;
  *puVar2 = 1;
  *in_ECX = *in_ECX + 4;
  if (param_1 != (char *)0x0) {
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize - 2);
  }
  *(undefined1 *)(*in_ECX + -2 + _DstSize) = param_2;
  *(undefined1 *)(*in_ECX + -1 + _DstSize) = 0;
  return;
}



// 00467700  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(wchar_t *param_1,size_t param_2)

{
  longlong lVar1;
  rsize_t _DstSize;
  size_t sVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined **local_c [3];
  
  if (param_1 == (wchar_t *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar2 = wcsnlen(param_1,param_2);
  lVar1 = (ulonglong)(sVar2 + 3) * 2;
  puVar3 = (undefined4 *)
           FUN_004665d0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_0118f420);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  _DstSize = (sVar2 + 1) * 2;
  *in_ECX = (int)puVar3;
  *puVar3 = 1;
  *in_ECX = *in_ECX + 4;
  memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
  *(undefined2 *)((_DstSize - 2) + *in_ECX) = 0;
  return;
}



// 004677b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1,size_t param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  int *in_ECX;
  uint _DstSize;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar1 = strnlen(param_1,param_2);
  _DstSize = sVar1 + 1;
  if (param_2 + 1 < sVar1 + 1) {
    _DstSize = param_2 + 1;
  }
  puVar2 = (undefined4 *)FUN_004665d0(_DstSize + 4,DAT_0118f424);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar2;
  *puVar2 = 1;
  *in_ECX = *in_ECX + 4;
  memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
  *(undefined1 *)(*in_ECX + -1 + _DstSize) = 0;
  return;
}



// 00467860  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(wchar_t *param_1)

{
  longlong lVar1;
  rsize_t _DstSize;
  LONG LVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined **local_c [3];
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if (param_1 == (wchar_t *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar3 = wcsnlen(param_1,0x7fffffff);
  lVar1 = (ulonglong)(sVar3 + 3) * 2;
  puVar4 = (undefined4 *)
           FUN_004665d0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_0118f420);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar4;
  *puVar4 = 1;
  *in_ECX = *in_ECX + 4;
  _DstSize = (sVar3 + 1) * 2;
  memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
  return;
}



// 00467930  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  LONG LVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined **local_c [3];
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if (param_1 == (char *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar2 = strnlen(param_1,0x7fffffff);
  puVar3 = (undefined4 *)FUN_004665d0(sVar2 + 5,DAT_0118f424);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar3;
  *puVar3 = 1;
  *in_ECX = *in_ECX + 4;
  memcpy_s((void *)*in_ECX,sVar2 + 1,param_1,sVar2 + 1);
  return;
}



// 004679f0  FUN_004679f0

void FUN_004679f0(void)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *in_ECX;
  WCHAR local_10 [6];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_10;
  if (DAT_011e86f2 == '\0') {
    iVar1 = GetLocaleInfoW(0x400,0xe,local_10,5);
    DAT_011e86f0 = local_10[0];
    if ((iVar1 < 1) || (DAT_011e86ec = '\x01', local_10[0] == L'.')) {
      DAT_011e86ec = '\0';
    }
    DAT_011e86f2 = '\x01';
  }
  if ((DAT_011e86ec != '\0') && (sVar2 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff), 2 < (int)sVar2)) {
    iVar1 = 0;
    if (0 < (int)(sVar2 - 2)) {
      do {
        iVar3 = iswdigit(*(wint_t *)(*in_ECX + iVar1 * 2));
        if (((iVar3 != 0) && (*(short *)(*in_ECX + 2 + iVar1 * 2) == 0x2e)) &&
           (iVar3 = iswdigit(*(wint_t *)(*in_ECX + 4 + iVar1 * 2)), iVar3 != 0)) {
          *(WCHAR *)(*in_ECX + 2 + iVar1 * 2) = DAT_011e86f0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(sVar2 - 2));
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_10);
  return;
}



// 00467ae0  FUN_00467ae0

undefined4 FUN_00467ae0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g",(double)*param_2,(double)param_2[1]);
  return 1;
}



// 00467b30  w_swscanf_s

bool w_swscanf_s(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g",param_2,param_2 + 4);
  return iVar1 == 2;
}



// 00467b60  FUN_00467b60

undefined4 FUN_00467b60(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g",(double)*param_2,(double)param_2[1],
             (double)param_2[2]);
  return 1;
}



// 00467bc0  w_swscanf_s

bool w_swscanf_s(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g",param_2,param_2 + 4,param_2 + 8);
  return iVar1 == 3;
}



// 00467cc0  FUN_00467cc0

undefined4 FUN_00467cc0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g",(double)param_2[1] * 57.2957763671875,
             (double)*param_2 * 57.2957763671875,(double)param_2[2] * 57.2957763671875);
  return 1;
}



// 00467d30  FUN_00467d30

bool FUN_00467d30(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  pfVar1 = param_2 + 2;
  pfVar2 = param_2 + 1;
  iVar3 = swscanf_s((wchar_t *)*param_1,L"%g %g %g",pfVar2,param_2,pfVar1);
  *pfVar2 = *pfVar2 * 0.017453292;
  *param_2 = *param_2 * 0.017453292;
  *pfVar1 = *pfVar1 * 0.017453292;
  return iVar3 == 3;
}



// 00467db0  FUN_00467db0

undefined4 FUN_00467db0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g",(double)*param_2,(double)param_2[1],
             (double)param_2[2],(double)param_2[3]);
  return 1;
}



// 00467e20  w_swscanf_s

bool w_swscanf_s(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g",param_2,param_2 + 4,param_2 + 8,param_2 + 0xc
                   );
  return iVar1 < 5;
}



// 00467e60  FUN_00467e60

undefined4 FUN_00467e60(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g",(double)*param_2,(double)param_2[1],
             (double)param_2[2],(double)param_2[3]);
  return 1;
}



// 00467ed0  FUN_00467ed0

undefined4 FUN_00467ed0(undefined4 *param_1,float *param_2)

{
  int iVar1;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g",param_2,param_2 + 1,param_2 + 2,param_2 + 3);
  if (iVar1 == 3) {
    local_c = param_2[1] * 0.017453292;
    local_8 = *param_2 * 0.017453292;
    local_4 = param_2[2] * 0.017453292;
    FUN_00466f70(&local_c);
  }
  else if (iVar1 != 4) {
    return 0;
  }
  return 1;
}



// 00467f70  FUN_00467f70

undefined4 FUN_00467f70(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g %g",(double)*param_2,
             (double)param_2[1],(double)param_2[2],(double)param_2[3],(double)param_2[4],
             (double)param_2[5],(double)param_2[6],(double)param_2[7],(double)param_2[8],
             (double)param_2[9],(double)param_2[10],(double)param_2[0xb]);
  return 1;
}



// 00468050  FUN_00468050

bool FUN_00468050(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g %g %g %g %g %g %g",param_2,param_2 + 4,
                    param_2 + 8,param_2 + 0xc,param_2 + 0x10,param_2 + 0x14,param_2 + 0x18,
                    param_2 + 0x1c,param_2 + 0x20,param_2 + 0x24,param_2 + 0x28,param_2 + 0x2c);
  return iVar1 == 0xc;
}



// 004680b0  FUN_004680b0

undefined4 FUN_004680b0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",
             (double)*param_2,(double)param_2[1],(double)param_2[2],(double)param_2[3],
             (double)param_2[4],(double)param_2[5],(double)param_2[6],(double)param_2[7],
             (double)param_2[8],(double)param_2[9],(double)param_2[10],(double)param_2[0xb],
             (double)param_2[0xc],(double)param_2[0xd],(double)param_2[0xe],(double)param_2[0xf]);
  return 1;
}



// 004681d0  FUN_004681d0

bool FUN_004681d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",param_2,
                    param_2 + 4,param_2 + 8,param_2 + 0xc,param_2 + 0x10,param_2 + 0x14,
                    param_2 + 0x18,param_2 + 0x1c,param_2 + 0x20,param_2 + 0x24,param_2 + 0x28,
                    param_2 + 0x2c,param_2 + 0x30,param_2 + 0x34,param_2 + 0x38,param_2 + 0x3c);
  return iVar1 == 0x10;
}



// 00468240  FUN_00468240

undefined4 FUN_00468240(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g",(double)*param_2,(double)param_2[3],
             (double)param_2[1],(double)param_2[4],(double)param_2[2],(double)param_2[5]);
  return 1;
}



// 004682d0  w_swscanf_s

bool w_swscanf_s(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g",param_2,param_2 + 0xc,param_2 + 4,
                    param_2 + 0x10,param_2 + 8,param_2 + 0x14);
  return iVar1 == 6;
}



// 00468310  FUN_00468310

undefined4 FUN_00468310(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g",(double)*param_2,
             (double)param_2[1],(double)param_2[2],(double)param_2[3],(double)param_2[4],
             (double)param_2[5],(double)param_2[6],(double)param_2[7],(double)param_2[8],
             (double)param_2[9],(double)param_2[10]);
  return 1;
}



// 00468b70  FUN_00468b70

undefined4 FUN_00468b70(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g",(double)*param_2,
             (double)param_2[1],(double)param_2[2],(double)param_2[3],(double)param_2[4],
             (double)param_2[5],(double)param_2[6],(double)param_2[7],(double)param_2[8],
             (double)param_2[9],(double)param_2[10]);
  return 1;
}



// 00468cc0  FUN_00468cc0

void FUN_00468cc0(float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  float *local_c [3];
  
  fVar3 = *param_1 + param_1[4] + param_1[8];
  if (0.0 < fVar3) {
    fVar3 = SQRT(fVar3 + 1.0);
    in_ECX[3] = fVar3 * 0.5;
    fVar3 = 0.5 / fVar3;
    *in_ECX = (param_1[5] - param_1[7]) * fVar3;
    in_ECX[1] = (param_1[6] - param_1[2]) * fVar3;
    in_ECX[2] = (param_1[1] - param_1[3]) * fVar3;
    return;
  }
  uVar4 = (uint)(*param_1 < param_1[4]);
  if (param_1[uVar4 * 4] < param_1[8]) {
    uVar4 = 2;
  }
  iVar1 = *(int *)(&DAT_010f06a4 + uVar4 * 4);
  iVar2 = *(int *)(&DAT_010f06a4 + iVar1 * 4);
  fVar3 = SQRT(((param_1[uVar4 * 4] - param_1[iVar1 * 4]) - param_1[iVar2 * 4]) + 1.0);
  local_c[1] = in_ECX + 1;
  local_c[2] = in_ECX + 2;
  *local_c[uVar4] = fVar3 * 0.5;
  fVar3 = 0.5 / fVar3;
  in_ECX[3] = (param_1[iVar1 * 3 + iVar2] - param_1[iVar2 * 3 + iVar1]) * fVar3;
  *local_c[iVar1] = (param_1[uVar4 * 3 + iVar1] + param_1[iVar1 * 3 + uVar4]) * fVar3;
  *local_c[iVar2] = (param_1[uVar4 * 3 + iVar2] + param_1[iVar2 * 3 + uVar4]) * fVar3;
  return;
}



// 00468f20  FUN_00468f20

void FUN_00468f20(void)

{
  size_t sVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
  _wcsupr_s((wchar_t *)*in_ECX,sVar1 + 1);
  return;
}



// 00468f60  FUN_00468f60

void FUN_00468f60(void)

{
  uchar *_Str;
  size_t sVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str = (uchar *)*in_ECX;
  sVar1 = _mbstrnlen((char *)_Str,0x7fffffff);
  _mbsupr_s(_Str,sVar1 + 1);
  return;
}



// 00468f90  FUN_00468f90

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



// 00468fd0  FUN_00468fd0

void FUN_00468fd0(void)

{
  uchar *_Str;
  size_t sVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str = (uchar *)*in_ECX;
  sVar1 = _mbstrnlen((char *)_Str,0x7fffffff);
  _mbslwr_s(_Str,sVar1 + 1);
  return;
}



// 00469000  FUN_00469000

void FUN_00469000(void)

{
  wchar_t *pwVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pwVar1 = wcsrchr((wchar_t *)*in_ECX,L'.');
  if (pwVar1 != (wchar_t *)0x0) {
    *pwVar1 = L'\0';
  }
  return;
}



// 00469030  FUN_00469030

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



// 00469080  FUN_00469080

void FUN_00469080(short param_1,short param_2)

{
  short sVar1;
  short *psVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  psVar2 = (short *)*in_ECX;
  sVar1 = *psVar2;
  while (sVar1 != 0) {
    if (*psVar2 == param_1) {
      *psVar2 = param_2;
    }
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  return;
}



// 004690c0  FUN_004690c0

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



// 00469110  FUN_00469110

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



// 00469160  FUN_00469160

void FUN_00469160(void)

{
  char *pcVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar1 = strrchr((char *)*in_ECX,0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  return;
}



// 00469190  FUN_00469190

void FUN_00469190(void)

{
  size_t sVar1;
  char *pcVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  sVar1 = strnlen((char *)*in_ECX,0x7fffffff);
  for (pcVar2 = (char *)(*in_ECX + -1 + sVar1); (*pcVar2 == ' ' || (*pcVar2 == '\t'));
      pcVar2 = pcVar2 + -1) {
    *pcVar2 = '\0';
  }
  return;
}



// 004691d0  FUN_004691d0

void FUN_004691d0(char param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar2 = (char *)*in_ECX;
  cVar1 = *pcVar2;
  while (cVar1 != '\0') {
    if (*pcVar2 == param_1) {
      *pcVar2 = param_2;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  return;
}



// 00469210  FUN_00469210

void FUN_00469210(void)

{
  wchar_t *pwVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pwVar1 = wcschr((wchar_t *)*in_ECX,L'{');
  if (pwVar1 != (wchar_t *)0x0) {
    *pwVar1 = L'\0';
  }
  pwVar1 = wcsrchr((wchar_t *)*in_ECX,L'\\');
  if (pwVar1 == (wchar_t *)0x0) {
    *(undefined2 *)*in_ECX = 0;
    return;
  }
  pwVar1[1] = L'\0';
  return;
}



// 00469260  FUN_00469260

void FUN_00469260(void)

{
  char *pcVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar1 = strchr((char *)*in_ECX,0x7b);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strrchr((char *)*in_ECX,0x5c);
  if (pcVar1 == (char *)0x0) {
    *(undefined1 *)*in_ECX = 0;
    return;
  }
  pcVar1[1] = '\0';
  return;
}



// 004692b0  FUN_004692b0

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



// 00469300  FUN_00469300

void FUN_00469300(void)

{
  char *pcVar1;
  char *pcVar2;
  int *in_ECX;
  char *pcVar3;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar2 = strrchr((char *)*in_ECX,0x5c);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = (char *)*in_ECX;
    while( true ) {
      pcVar1 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      if (*pcVar1 == '>') break;
      *pcVar3 = *pcVar1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar2 == '\0') {
        return;
      }
    }
    *pcVar3 = '\0';
  }
  return;
}



// 00469440  FUN_00469440

void FUN_00469440(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  char *pcVar3;
  char *_Str2;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str2 = (char *)*in_ECX;
  iVar2 = strncmp("m_",_Str2,2);
  if (iVar2 == 0) {
    cVar1 = _Str2[2];
    pcVar3 = _Str2 + 2;
    do {
      pcVar3 = pcVar3 + 1;
      *_Str2 = cVar1;
      cVar1 = *pcVar3;
      _Str2 = _Str2 + 1;
    } while (cVar1 != '\0');
  }
  *_Str2 = '\0';
  return;
}



// 00469490  FUN_00469490

void FUN_00469490(void)

{
  wchar_t wVar1;
  int iVar2;
  int *in_ECX;
  wchar_t *pwVar3;
  wchar_t *_Str2;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str2 = (wchar_t *)*in_ECX;
  iVar2 = wcsncmp(L"m_",_Str2,2);
  if (iVar2 == 0) {
    wVar1 = _Str2[2];
    pwVar3 = _Str2 + 2;
    do {
      pwVar3 = pwVar3 + 1;
      *_Str2 = wVar1;
      wVar1 = *pwVar3;
      _Str2 = _Str2 + 1;
    } while (wVar1 != L'\0');
  }
  *_Str2 = L'\0';
  return;
}



// 00469600  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  longlong lVar1;
  wchar_t wVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  int *in_ECX;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  wchar_t *_Str2;
  int iVar9;
  undefined **local_c [3];
  
  if (1 < *(int *)(*in_ECX + -4)) {
    ctor_dtor(*in_ECX);
  }
  _Str2 = (wchar_t *)*in_ECX;
  iVar9 = 0;
  iVar4 = wcsncmp(L"m_",_Str2,2);
  if (iVar4 == 0) {
    _Str2 = _Str2 + 2;
    iVar9 = 2;
  }
  wVar2 = *_Str2;
  if ((0x60 < (ushort)wVar2) && ((ushort)wVar2 < 0x7b)) {
    *_Str2 = wVar2 + L'￠';
  }
  wVar2 = _Str2[1];
  iVar7 = 0;
  iVar4 = 2;
  if (wVar2 != L'\0') {
    do {
      if (((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) ||
         ((0x2f < (ushort)wVar2 && ((ushort)wVar2 < 0x3a)))) {
        iVar7 = iVar7 + 1;
      }
      wVar2 = _Str2[2];
      iVar4 = iVar4 + 1;
      _Str2 = _Str2 + 1;
    } while (wVar2 != L'\0');
    if (iVar7 != 0) {
      lVar1 = (ulonglong)(uint)(iVar4 + iVar7) * 2;
      puVar5 = (ushort *)
               FUN_004665d0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_0118f420
                           );
      if (puVar5 == (ushort *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      puVar6 = (ushort *)(*in_ECX + iVar9 * 2 + 2);
      *puVar5 = *(ushort *)(*in_ECX + iVar9 * 2);
      uVar3 = *puVar6;
      puVar8 = puVar5;
      while (puVar8 = puVar8 + 1, uVar3 != 0) {
        if (((0x40 < uVar3) && (uVar3 < 0x5b)) || ((0x2f < uVar3 && (uVar3 < 0x3a)))) {
          *puVar8 = 0x20;
          uVar3 = *puVar6;
          puVar8 = puVar8 + 1;
        }
        puVar6 = puVar6 + 1;
        *puVar8 = uVar3;
        uVar3 = *puVar6;
      }
      *puVar8 = 0;
      ctor_dtor(puVar5);
                    /* WARNING: Subroutine does not return */
      FUN_00466680(puVar5,DAT_011e86d8);
    }
  }
  return;
}



// 00469760  FUN_00469760

/* WARNING: Removing unreachable block (ram,0x00469850) */
/* WARNING: Removing unreachable block (ram,0x00469865) */

undefined4 * FUN_00469760(undefined4 *param_1,undefined4 *param_2)

{
  LONG *lpAddend;
  LPCWSTR lpWideCharStr;
  LPCWSTR pWVar1;
  size_t sVar2;
  LONG LVar3;
  int iVar4;
  
  lpWideCharStr = (LPCWSTR)*param_2;
  pWVar1 = lpWideCharStr;
  if (lpWideCharStr != (LPCWSTR)0x0) {
    for (; (*pWVar1 == L' ' || (*pWVar1 == L'\t')); pWVar1 = pWVar1 + 1) {
    }
    if (*pWVar1 != L'\0') {
      iVar4 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      std::bad_alloc::ctor_dtor(iVar4 + 1);
      WideCharToMultiByte(0xfde9,0,(LPCWSTR)*param_2,-1,(LPSTR)0x0,iVar4 + 1,(LPCSTR)0x0,(LPBOOL)0x0
                         );
      *param_1 = 0;
      return param_1;
    }
  }
  sVar2 = strnlen("",0x7fffffff);
  std::bad_alloc::ctor_dtor(&DAT_00f0b108,sVar2 + 1);
  *param_1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    lpAddend = param_2 + -1;
    InterlockedIncrement(lpAddend);
    LVar3 = InterlockedDecrement(lpAddend);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  return param_1;
}



// 00469880  FUN_00469880

/* WARNING: Removing unreachable block (ram,0x00469965) */
/* WARNING: Removing unreachable block (ram,0x0046997a) */

undefined4 * FUN_00469880(undefined4 *param_1,undefined4 *param_2)

{
  LONG *lpAddend;
  LPCSTR lpMultiByteStr;
  char *pcVar1;
  size_t sVar2;
  LONG LVar3;
  int iVar4;
  
  lpMultiByteStr = (LPCSTR)*param_2;
  pcVar1 = lpMultiByteStr;
  if (lpMultiByteStr != (LPCSTR)0x0) {
    for (; (*pcVar1 == ' ' || (*pcVar1 == '\t')); pcVar1 = pcVar1 + 1) {
    }
    if (*pcVar1 != '\0') {
      iVar4 = MultiByteToWideChar(0xfde9,0,lpMultiByteStr,-1,(LPWSTR)0x0,0);
      std::bad_alloc::ctor_dtor(iVar4 + 1);
      MultiByteToWideChar(0xfde9,0,(LPCSTR)*param_2,-1,(LPWSTR)0x0,iVar4 + 1);
      *param_1 = 0;
      return param_1;
    }
  }
  sVar2 = wcsnlen(L"",0x7fffffff);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c,sVar2 + 1);
  *param_1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    lpAddend = param_2 + -1;
    InterlockedIncrement(lpAddend);
    LVar3 = InterlockedDecrement(lpAddend);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  return param_1;
}



// 00469990  FUN_00469990

undefined4 * FUN_00469990(undefined4 *param_1,int param_2,wchar_t *param_3)

{
  size_t sVar1;
  wchar_t *pwVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  int iVar4;
  wchar_t *_Delim;
  wchar_t *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d528;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  local_10 = (wchar_t *)0x0;
  pwVar2 = (wchar_t *)*in_ECX;
  if (pwVar2 == (wchar_t *)0x0) {
    *param_1 = 0;
  }
  else {
    _Delim = L" \t,";
    if (param_3 != (wchar_t *)0x0) {
      _Delim = param_3;
    }
    sVar1 = wcsnlen(pwVar2,0x7fffffff);
    std::bad_alloc::ctor_dtor(pwVar2,sVar1 + 1);
    local_4 = 0;
    pwVar2 = wcstok_s(param_3,_Delim,&local_10);
    if (0 < param_2) {
      do {
        pwVar2 = wcstok_s((wchar_t *)0x0,_Delim,&local_10);
        if (pwVar2 == (wchar_t *)0x0) goto LAB_00469a3c;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
    if (pwVar2 == (wchar_t *)0x0) {
LAB_00469a3c:
      *param_1 = 0;
    }
    else {
      sVar1 = wcsnlen(pwVar2,0x7fffffff);
      std::bad_alloc::ctor_dtor(pwVar2,sVar1 + 1);
    }
    if (param_3 != (wchar_t *)0x0) {
      LVar3 = InterlockedDecrement((LONG *)(param_3 + -2));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_3 + -2,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 00469ab0  FUN_00469ab0

undefined4 * FUN_00469ab0(undefined4 *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  int iVar4;
  char *_Delim;
  char *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d558;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  local_10 = (char *)0x0;
  pcVar2 = (char *)*in_ECX;
  if (pcVar2 == (char *)0x0) {
    *param_1 = 0;
  }
  else {
    _Delim = " \t,";
    if (param_3 != (char *)0x0) {
      _Delim = param_3;
    }
    sVar1 = strnlen(pcVar2,0x7fffffff);
    std::bad_alloc::ctor_dtor(pcVar2,sVar1 + 1);
    local_4 = 0;
    pcVar2 = strtok_s(param_3,_Delim,&local_10);
    if (0 < param_2) {
      do {
        pcVar2 = strtok_s((char *)0x0,_Delim,&local_10);
        if (pcVar2 == (char *)0x0) goto LAB_00469b5c;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
    if (pcVar2 == (char *)0x0) {
LAB_00469b5c:
      *param_1 = 0;
    }
    else {
      sVar1 = strnlen(pcVar2,0x7fffffff);
      std::bad_alloc::ctor_dtor(pcVar2,sVar1 + 1);
    }
    if (param_3 != (char *)0x0) {
      LVar3 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_3 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 00469bd0  FUN_00469bd0

int FUN_00469bd0(undefined4 param_1)

{
  int *piVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = -1;
  iVar4 = 0;
  local_10 = 0;
  local_4 = 0;
  do {
    iVar3 = iVar3 + 1;
    piVar1 = (int *)FUN_00469ab0(&local_14,iVar3,param_1);
    if (iVar4 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar4 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
      }
    }
    iVar4 = *piVar1;
    local_10 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + -4));
    }
    if (local_14 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
  } while (iVar4 != 0);
  ExceptionList = local_c;
  return iVar3;
}



// 00469ca0  FUN_00469ca0

int FUN_00469ca0(undefined4 param_1)

{
  int *piVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d5b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = -1;
  iVar4 = 0;
  local_10 = 0;
  local_4 = 0;
  do {
    iVar3 = iVar3 + 1;
    piVar1 = (int *)FUN_00469990(&local_14,iVar3,param_1);
    if (iVar4 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar4 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
      }
    }
    iVar4 = *piVar1;
    local_10 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + -4));
    }
    if (local_14 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
  } while (iVar4 != 0);
  ExceptionList = local_c;
  return iVar3;
}



// 00469d70  FUN_00469d70

undefined4 * FUN_00469d70(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  char *_Str;
  
  if (*in_ECX == 0) {
    *param_1 = 0;
    return param_1;
  }
  sVar1 = strnlen(param_2,0x7fffffff);
  sVar2 = strnlen((char *)*in_ECX,0x7fffffff);
  uVar4 = 0;
  if (sVar2 != 0) {
    while (iVar3 = strncmp((char *)(*in_ECX + uVar4),param_2,sVar1), iVar3 != 0) {
      uVar4 = uVar4 + 1;
      if (sVar2 <= uVar4) {
        *param_1 = 0;
        return param_1;
      }
    }
    _Str = (char *)(*in_ECX + uVar4);
    if (_Str != (char *)0x0) {
      sVar1 = strnlen(_Str,0x7fffffff);
      std::bad_alloc::ctor_dtor(_Str,sVar1 + 1);
      return param_1;
    }
  }
  *param_1 = 0;
  return param_1;
}



// 00469e40  FUN_00469e40

undefined4 FUN_00469e40(undefined4 param_1,undefined4 *param_2)

{
  FUN_00469d70(param_1,*param_2);
  return param_1;
}



// 00469e70  FUN_00469e70

undefined4 * FUN_00469e70(undefined4 *param_1,wchar_t *param_2)

{
  wchar_t *_Src;
  size_t sVar1;
  size_t _MaxCount;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  if ((wchar_t *)*in_ECX == (wchar_t *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
  uVar3 = 0;
  if (sVar1 != 0) {
    while( true ) {
      _MaxCount = wcsnlen(param_2,0x7fffffff);
      iVar2 = wcsncmp((wchar_t *)(*in_ECX + uVar3 * 2),param_2,_MaxCount);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
      if (sVar1 <= uVar3) {
        *param_1 = 0;
        return param_1;
      }
    }
    _Src = (wchar_t *)(*in_ECX + uVar3 * 2);
    if (_Src != (wchar_t *)0x0) {
      sVar1 = wcsnlen(_Src,0x7fffffff);
      std::bad_alloc::ctor_dtor(_Src,sVar1 + 1);
      return param_1;
    }
  }
  *param_1 = 0;
  return param_1;
}



// 00469f70  FUN_00469f70

void FUN_00469f70(void)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar2 = (char *)*in_ECX;
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      if (*pcVar2 == '/') {
        *pcVar2 = '\\';
      }
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
  }
  return;
}



// 00469fb0  FUN_00469fb0

void FUN_00469fb0(void)

{
  short sVar1;
  short *psVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  psVar2 = (short *)*in_ECX;
  if (psVar2 != (short *)0x0) {
    sVar1 = *psVar2;
    while (sVar1 != 0) {
      if (*psVar2 == 0x2f) {
        *psVar2 = 0x5c;
      }
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
  }
  return;
}



// 00469ff0  FUN_00469ff0

void FUN_00469ff0(void)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar2 = (char *)*in_ECX;
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      if (*pcVar2 == '\\') {
        *pcVar2 = '/';
      }
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
  }
  return;
}



// 0046a030  FUN_0046a030

void FUN_0046a030(void)

{
  short sVar1;
  short *psVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  psVar2 = (short *)*in_ECX;
  if (psVar2 != (short *)0x0) {
    sVar1 = *psVar2;
    while (sVar1 != 0) {
      if (*psVar2 == 0x5c) {
        *psVar2 = 0x2f;
      }
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
  }
  return;
}



// 0046a070  FUN_0046a070

undefined4 FUN_0046a070(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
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
  
  puVar1 = param_2 + 3;
  puVar2 = param_2 + 2;
  puVar3 = param_2 + 1;
  puVar4 = param_2 + 10;
  puVar5 = param_2 + 9;
  puVar6 = param_2 + 8;
  iVar7 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",param_2,
                    puVar3,puVar2,puVar1,param_2 + 4,param_2 + 5,param_2 + 6,param_2 + 7,puVar6,
                    puVar5,puVar4,&local_54,&local_50,&local_4c,&local_48,&local_44);
  if (iVar7 != 0xb) {
    if (iVar7 != 0x10) {
      return 0;
    }
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_40 = *param_2;
    local_3c = *puVar3;
    local_38 = *puVar2;
    local_34 = *puVar1;
    local_30 = param_2[4];
    local_2c = param_2[5];
    local_28 = param_2[6];
    local_24 = param_2[7];
    local_20 = *puVar6;
    FUN_00468cc0(&local_40);
    *param_2 = *puVar5;
    *puVar3 = *puVar4;
    *puVar2 = local_54;
    *puVar1 = local_50;
    *puVar6 = local_4c;
    *puVar5 = local_48;
    *puVar4 = local_44;
  }
  return 1;
}



// 0046a1f0  FUN_0046a1f0

undefined4 FUN_0046a1f0(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = param_2 + 2;
  pfVar2 = param_2 + 1;
  iVar3 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g",param_2,pfVar2,pfVar1,param_2 + 3);
  if (iVar3 == 3) {
    local_2c = *pfVar2 * 0.017453292;
    local_28 = *param_2 * 0.017453292;
    local_24 = *pfVar1 * 0.017453292;
    FUN_00466f70(&local_2c);
    *param_2 = local_20;
    *pfVar2 = local_1c;
    *pfVar1 = local_18;
    param_2[3] = local_14;
  }
  else if (iVar3 != 4) {
    return 0;
  }
  return 1;
}



// 0046a2d0  FUN_0046a2d0

undefined4 FUN_0046a2d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// 0046a300  FUN_0046a300

undefined4 FUN_0046a300(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// 0046a350  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(int *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  LONG LVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined4 *_Dst;
  char *local_28;
  int local_24;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d609;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *in_ECX;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  if (1 < *(int *)(*param_1 + -4)) {
    ctor_dtor(*param_1);
  }
  pcVar2 = strstr((char *)*param_1,"\\..\\");
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      ExceptionList = local_c;
      return param_1;
    }
    ctor_dtor(*param_1,(int)pcVar2 - *param_1);
    local_4 = 1;
    pcVar3 = strrchr(local_28,0x5c);
    piVar4 = (int *)ctor_dtor(local_28,(int)pcVar3 - (int)local_28);
    if (local_28 != (char *)0x0) {
      LVar5 = InterlockedDecrement((LONG *)(local_28 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_28 + -4,DAT_011e86d8);
      }
    }
    local_28 = (char *)*piVar4;
    if (local_28 != (char *)0x0) {
      InterlockedIncrement((LONG *)(local_28 + -4));
    }
    if ((local_24 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_24 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24 + -4,DAT_011e86d8);
    }
    pcVar2 = pcVar2 + 3;
    if (pcVar2 == (char *)0x0) {
      _Dst = (undefined4 *)0x0;
    }
    else {
      sVar6 = strnlen(pcVar2,0x7fffffff);
      puVar7 = (undefined4 *)FUN_004665d0(sVar6 + 5,DAT_0118f424);
      if (puVar7 == (undefined4 *)0x0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f06a0,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      _Dst = puVar7 + 1;
      *puVar7 = 1;
      memcpy_s(_Dst,sVar6 + 1,pcVar2,sVar6 + 1);
    }
    local_4._0_1_ = 2;
    FUN_0045cc40(_Dst);
    local_4 = CONCAT31(local_4._1_3_,1);
    if (_Dst != (undefined4 *)0x0) {
      LVar5 = InterlockedDecrement(_Dst + -1);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(_Dst + -1,DAT_011e86d8);
      }
    }
    if ((*param_1 != 0) && (LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar5 == 0))
    break;
    *param_1 = (int)local_28;
    if (local_28 != (char *)0x0) {
      InterlockedIncrement((LONG *)(local_28 + -4));
    }
    if (1 < *(int *)(*param_1 + -4)) {
      ctor_dtor(*param_1);
    }
    local_4 = local_4 & 0xffffff00;
    if (local_28 != (char *)0x0) {
      LVar5 = InterlockedDecrement((LONG *)(local_28 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_28 + -4,DAT_011e86d8);
      }
    }
    pcVar2 = strstr((char *)*param_1,"\\..\\");
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// 0046a5c0  FUN_0046a5c0

int * FUN_0046a5c0(int *param_1)

{
  int iVar1;
  uchar *puVar2;
  char *_Str;
  size_t sVar3;
  int *piVar4;
  LONG LVar5;
  int *in_ECX;
  int local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d651;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[1] = 0;
  iVar1 = *in_ECX;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  local_18[1] = 1;
  if (1 < *(int *)(*param_1 + -4)) {
    std::bad_alloc::ctor_dtor(*param_1);
  }
  _Str = strstr((char *)*param_1,"{");
  if (_Str == (char *)0x0) {
    piVar4 = (int *)FUN_0046a2d0(local_18,DAT_0127668c);
    if (*param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_1 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    if (local_18[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18[0] + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18[0] + -4,DAT_011e86d8);
      }
    }
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar2 = (uchar *)*param_1;
    sVar3 = _mbstrnlen((char *)puVar2,0x7fffffff);
    _mbslwr_s(puVar2,sVar3 + 1);
  }
  else {
    sVar3 = strnlen(_Str,0x7fffffff);
    std::bad_alloc::ctor_dtor(_Str,sVar3 + 1);
    *_Str = '\0';
    local_4 = 1;
    piVar4 = (int *)FUN_0046a2d0(local_18,DAT_0127668c);
    if (*param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_1 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    if (local_18[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18[0] + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18[0] + -4,DAT_011e86d8);
      }
    }
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar2 = (uchar *)*param_1;
    sVar3 = _mbstrnlen((char *)puVar2,0x7fffffff);
    _mbslwr_s(puVar2,sVar3 + 1);
    FUN_0045cc40(local_18[2]);
    if (local_18[2] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18[2] + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(local_18[2] + -4),DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 0046a800  FUN_0046a800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0046a800(int *param_1)

{
  uchar *puVar1;
  size_t sVar2;
  LONG LVar3;
  int *in_ECX;
  char *pcVar4;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d691;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pcVar4 = (char *)(*in_ECX + _DAT_01276690);
  local_4 = 0;
  if (pcVar4 == (char *)0x0) {
    *param_1 = 0;
  }
  else {
    sVar2 = strnlen(pcVar4,0x7fffffff);
    std::bad_alloc::ctor_dtor(pcVar4,sVar2 + 1);
  }
  local_4 = 0;
  pcVar4 = strstr((char *)*param_1,"{");
  if (pcVar4 == (char *)0x0) {
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar1 = (uchar *)*param_1;
    sVar2 = _mbstrnlen((char *)puVar1,0x7fffffff);
    _mbslwr_s(puVar1,sVar2 + 1);
  }
  else {
    sVar2 = strnlen(pcVar4,0x7fffffff);
    std::bad_alloc::ctor_dtor(pcVar4,sVar2 + 1);
    *pcVar4 = '\0';
    local_4 = 1;
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar1 = (uchar *)*param_1;
    sVar2 = _mbstrnlen((char *)puVar1,0x7fffffff);
    _mbslwr_s(puVar1,sVar2 + 1);
    FUN_0045cc40(local_10);
    if (local_10 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(local_10 + -4),DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 0046a940  FUN_0046a940

int * FUN_0046a940(int *param_1,undefined4 *param_2)

{
  uchar *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  LONG LVar5;
  size_t sVar6;
  int iVar7;
  size_t sVar8;
  undefined4 uVar9;
  LONG *lpAddend;
  char *local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d6e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14[1] = 0;
  pcVar3 = (char *)*param_2;
  local_4 = 1;
  if (pcVar3 == (char *)0x0) {
LAB_0046a99b:
    piVar4 = (int *)FUN_0046a800(&param_2);
    local_18 = (char *)*piVar4;
    if (local_18 != (char *)0x0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
    if (param_2 != (undefined4 *)0x0) {
      LVar5 = InterlockedDecrement(param_2 + -1);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -1,DAT_011e86d8);
      }
    }
  }
  else {
    for (; (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1) {
    }
    if (*pcVar3 == '\0') goto LAB_0046a99b;
    piVar4 = (int *)FUN_0046a800(&param_2);
    local_18 = (char *)*piVar4;
    if (local_18 != (char *)0x0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
    if (param_2 != (undefined4 *)0x0) {
      LVar5 = InterlockedDecrement(param_2 + -1);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -1,DAT_011e86d8);
      }
    }
    FUN_00469260();
  }
  sVar6 = strnlen(local_18,0x7fffffff);
  FUN_0046a800(param_1);
  local_14[1] = 1;
  if (sVar6 != 0) {
    iVar7 = strncmp((char *)*param_1,local_18,sVar6);
    if (iVar7 == 0) {
      sVar8 = strnlen(".\\",0x7fffffff);
      std::bad_alloc::ctor_dtor(&DAT_00f1b134,sVar8 + 1);
      local_4 = CONCAT31(local_4._1_3_,2);
      uVar9 = FUN_0046a300(&param_2,local_14,*param_1 + sVar6);
      FUN_00438c00(uVar9);
      goto LAB_0046ab3a;
    }
  }
  sVar6 = strnlen("$\\",0x7fffffff);
  std::bad_alloc::ctor_dtor(&DAT_00f1b130,sVar6 + 1);
  local_4 = CONCAT31(local_4._1_3_,3);
  piVar4 = (int *)FUN_0046a2d0(&param_2,local_14,param_1);
  if (*param_1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1 + -4,DAT_011e86d8);
    }
  }
  iVar7 = *piVar4;
  *param_1 = iVar7;
  if (iVar7 != 0) {
    InterlockedIncrement((LONG *)(iVar7 + -4));
  }
LAB_0046ab3a:
  if (param_2 != (undefined4 *)0x0) {
    LVar5 = InterlockedDecrement(param_2 + -1);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -1,DAT_011e86d8);
    }
  }
  local_4._0_1_ = 1;
  if (local_14[0] != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(local_14[0] + -4),DAT_011e86d8);
    }
  }
  pcVar3 = strstr((char *)*param_1,"{");
  if (pcVar3 == (char *)0x0) {
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar1 = (uchar *)*param_1;
    sVar6 = _mbstrnlen((char *)puVar1,0x7fffffff);
    _mbslwr_s(puVar1,sVar6 + 1);
  }
  else {
    sVar6 = strnlen(pcVar3,0x7fffffff);
    std::bad_alloc::ctor_dtor(pcVar3,sVar6 + 1);
    *pcVar3 = '\0';
    local_4._0_1_ = 4;
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar1 = (uchar *)*param_1;
    sVar6 = _mbstrnlen((char *)puVar1,0x7fffffff);
    _mbslwr_s(puVar1,sVar6 + 1);
    puVar2 = param_2;
    FUN_0045cc40(param_2);
    if (puVar2 != (undefined4 *)0x0) {
      lpAddend = puVar2 + -1;
      LVar5 = InterlockedDecrement(lpAddend);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
  }
  if (local_18 != (char *)0x0) {
    LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 0046ac80  FUN_0046ac80

int * FUN_0046ac80(int *param_1,char *param_2)

{
  uchar *puVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  size_t sVar8;
  int *in_ECX;
  char *pcVar9;
  undefined4 extraout_EDX;
  LONG *lpAddend;
  undefined4 *puVar10;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d749;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_14 + -5);
  ExceptionList = &local_c;
  local_14[1] = 0;
  param_2 = *(char **)param_2;
  local_4 = 1;
  pcVar4 = param_2;
  if (param_2 == (char *)0x0) {
LAB_0046acdb:
    param_2 = (char *)*DAT_0127668c;
    if (param_2 != (char *)0x0) {
      InterlockedIncrement((LONG *)(param_2 + -4));
    }
  }
  else {
    for (; (*pcVar4 == ' ' || (*pcVar4 == '\t')); pcVar4 = pcVar4 + 1) {
    }
    if (*pcVar4 == '\0') goto LAB_0046acdb;
    if (param_2 != (char *)0x0) {
      InterlockedIncrement((LONG *)(param_2 + -4));
    }
    FUN_00469260(uVar3);
  }
  *param_1 = 0;
  pcVar4 = (char *)*in_ECX;
  cVar2 = *pcVar4;
  local_14[1] = 1;
  if ((cVar2 == '$') && (pcVar4[1] == '\\')) {
    iVar5 = strncmp(pcVar4 + 2,"content\\",8);
    if (iVar5 == 0) {
      uVar6 = FUN_0046a300(&local_18,DAT_0127668c,*in_ECX + 10);
      FUN_00438c00(uVar6);
      if ((local_18 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
      goto LAB_0046afc4;
    }
    pcVar4 = (char *)*in_ECX;
    puVar10 = DAT_0127668c;
  }
  else {
    if ((cVar2 != '.') || (pcVar4[1] != '\\')) {
      if (cVar2 == '<') {
        uVar6 = FUN_00469760(local_14,DAT_01276684);
        local_4 = CONCAT31(local_4._1_3_,2);
        uVar6 = FUN_0046a300(&local_18,uVar6,*in_ECX + 1);
        FUN_00438c00(uVar6);
        if ((local_18 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_18 + -4,DAT_011e86d8);
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        if ((local_14[0] != 0) &&
           (LVar7 = InterlockedDecrement((LONG *)(local_14[0] + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_14[0] + -4,DAT_011e86d8);
        }
        pcVar4 = strchr((char *)*param_1,0x3e);
        if (pcVar4 != (char *)0x0) {
          pcVar9 = pcVar4 + 1;
          cVar2 = pcVar4[1];
          while (cVar2 != '\0') {
            pcVar9 = pcVar9 + 1;
            *pcVar4 = cVar2;
            pcVar4 = pcVar4 + 1;
            cVar2 = *pcVar9;
          }
          *pcVar4 = *pcVar9;
        }
      }
      else if (cVar2 == '\"') {
        uVar6 = FUN_0046a300(local_14,&param_2,pcVar4 + 1);
        FUN_00438c00(uVar6);
        if ((local_14[0] != 0) &&
           (LVar7 = InterlockedDecrement((LONG *)(local_14[0] + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_14[0] + -4,DAT_011e86d8);
        }
        pcVar4 = strchr((char *)*in_ECX,0x22);
        if (pcVar4 != (char *)0x0) {
          pcVar9 = pcVar4 + 1;
          cVar2 = pcVar4[1];
          while (cVar2 != '\0') {
            pcVar9 = pcVar9 + 1;
            *pcVar4 = cVar2;
            pcVar4 = pcVar4 + 1;
            cVar2 = *pcVar9;
          }
          *pcVar4 = *pcVar9;
        }
      }
      else {
        cVar2 = FUN_00466df0();
        if (cVar2 == '\0') {
          uVar6 = FUN_0046a300(local_14,&param_2,extraout_EDX);
          FUN_00438c00(uVar6);
        }
        else {
          uVar6 = FUN_00469760(&local_18,DAT_01276684);
          local_4._0_1_ = 3;
          uVar6 = FUN_0046a300(local_14,uVar6,*in_ECX);
          FUN_00438c00(uVar6);
          thunk_FUN_004021d0();
          local_4 = CONCAT31(local_4._1_3_,1);
        }
        thunk_FUN_004021d0();
      }
      goto LAB_0046afc4;
    }
    puVar10 = &param_2;
  }
  uVar6 = FUN_0046a300(&local_18,puVar10,pcVar4 + 2);
  FUN_00438c00(uVar6);
  if ((local_18 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_18 + -4,DAT_011e86d8);
  }
LAB_0046afc4:
  pcVar4 = strstr((char *)*param_1,"{");
  if (pcVar4 == (char *)0x0) {
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar1 = (uchar *)*param_1;
    sVar8 = _mbstrnlen((char *)puVar1,0x7fffffff);
    _mbslwr_s(puVar1,sVar8 + 1);
  }
  else {
    sVar8 = strnlen(pcVar4,0x7fffffff);
    std::bad_alloc::ctor_dtor(pcVar4,sVar8 + 1);
    *pcVar4 = '\0';
    local_4 = CONCAT31(local_4._1_3_,4);
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar1 = (uchar *)*param_1;
    sVar8 = _mbstrnlen((char *)puVar1,0x7fffffff);
    _mbslwr_s(puVar1,sVar8 + 1);
    FUN_0045cc40(local_14[0]);
    if (local_14[0] != 0) {
      LVar7 = InterlockedDecrement((LONG *)(local_14[0] + -4));
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(local_14[0] + -4),DAT_011e86d8);
      }
    }
  }
  if (param_2 != (char *)0x0) {
    lpAddend = (LONG *)(param_2 + -4);
    LVar7 = InterlockedDecrement(lpAddend);
    if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 0046b0c0  FUN_0046b0c0

undefined4 FUN_0046b0c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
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
  
  puVar1 = param_2 + 8;
  puVar2 = param_2 + 3;
  puVar3 = param_2 + 2;
  puVar4 = param_2 + 1;
  puVar5 = param_2 + 10;
  puVar6 = param_2 + 4;
  iVar7 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",param_2,
                    puVar4,puVar3,puVar2,puVar6,param_2 + 5,param_2 + 6,param_2 + 7,puVar1,
                    param_2 + 9,puVar5,&local_64,&local_60,&local_5c,&local_58,&local_54);
  if (iVar7 != 0xb) {
    if (iVar7 != 0x10) {
      return 0;
    }
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_40 = *param_2;
    local_3c = *puVar4;
    local_38 = *puVar3;
    local_34 = *puVar2;
    local_30 = *puVar6;
    local_2c = param_2[5];
    local_28 = param_2[6];
    local_24 = param_2[7];
    local_20 = *puVar1;
    FUN_00468cc0(&local_40);
    *puVar6 = local_50;
    param_2[5] = local_4c;
    param_2[6] = local_48;
    param_2[7] = local_44;
    *param_2 = param_2[9];
    *puVar3 = local_64;
    *puVar4 = *puVar5;
    *puVar2 = local_60;
    *puVar1 = local_5c;
    param_2[9] = local_58;
    *puVar5 = local_54;
  }
  return 1;
}



// 0046b330  FUN_0046b330

void FUN_0046b330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  in_ECX[5] = param_6;
  in_ECX[6] = param_7;
  in_ECX[7] = param_8;
  in_ECX[8] = param_9;
  in_ECX[9] = param_10;
  in_ECX[10] = param_11;
  in_ECX[0xb] = param_12;
  in_ECX[0xc] = param_13;
  in_ECX[0xd] = param_14;
  in_ECX[0xe] = param_15;
  in_ECX[0xf] = param_16;
  return;
}



// 0046b540  TestNode::vf01

void TestNode::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_011e8cec);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 0046b570  thunk_FUN_0046df80
// (thunk/external - skipped)

// 0046b5b0  thunk_FUN_00480fc0
// (thunk/external - skipped)

// 0046b7c0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  return;
}



// 0046b7d0  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  DeleteCriticalSection(in_ECX);
  return;
}



// 0046b860  FUN_0046b860

void FUN_0046b860(uint *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *in_ECX;
  
  uVar1 = *in_ECX;
  if ((uVar1 & 0x8000) == 0) {
    *param_1 = uVar1 >> 0xd & 3;
    *param_2 = uVar1 & 0x1fff;
    return;
  }
  *param_1 = 4;
  *param_2 = uVar1 & 0x7fff;
  return;
}



// 0046b8b0  TestNode::vf03

void TestNode::vf03(void)

{
  return;
}



// 0046b8c0  TestNode::vf04

void TestNode::vf04(void)

{
  return;
}



// 0046b8d0  TestNode::vf05

void TestNode::vf05(void)

{
  return;
}



// 0046b8e0  TestNode::vf06

undefined1 TestNode::vf06(void)

{
  return 0;
}



// 0046b900  TestNode::vf08

undefined4 TestNode::vf08(void)

{
  return 0;
}



// 0046b910  TestNode::vf09

undefined4 TestNode::vf09(void)

{
  return 0;
}



// 0046b920  TestNode::vf0A

void TestNode::vf0A(void)

{
  return;
}



// 0046b930  TestNode::vf0B

void TestNode::vf0B(void)

{
  return;
}



// 0046b940  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1,DAT_012768f0);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0700,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0046b990  Connect::NodeClassData::vf00

void Connect::NodeClassData::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0046b9c0  FUN_0046b9c0

void FUN_0046b9c0(ushort param_1,ushort param_2,HANDLE param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  LPCRITICAL_SECTION in_ECX;
  int iVar5;
  
  InitializeCriticalSection(in_ECX);
  *(ushort *)((int)&in_ECX[1].SpinCount + 2) = param_2;
  *(ushort *)&in_ECX[1].SpinCount = param_1;
  in_ECX[1].LockCount = (LONG)(&DAT_011e8cf0 + (uint)param_2 * 2);
  in_ECX[1].LockSemaphore = param_3;
  *(undefined2 *)&in_ECX[2].DebugInfo = 1;
  if (param_3 != (HANDLE)0x1) {
    iVar5 = 0;
    in_ECX[1].OwningThread = (HANDLE)0x0;
    in_ECX[1].RecursionCount = 0;
    if (param_1 != 0) {
      do {
        iVar3 = in_ECX[1].LockCount;
        *(undefined4 *)(iVar3 + iVar5 * 8) = 0;
        *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)param_1);
    }
    return;
  }
  in_ECX[1].RecursionCount = in_ECX[1].LockCount + 8;
  puVar2 = (undefined4 *)in_ECX[1].LockCount;
  *puVar2 = 0;
  puVar2[1] = 0;
  iVar5 = 1;
  if (1 < (int)(param_1 - 1)) {
    iVar5 = 1;
    do {
      iVar3 = in_ECX[1].LockCount;
      *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(in_ECX[1].LockCount + iVar5 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = 0;
      iVar4 = in_ECX[1].LockCount;
      iVar3 = iVar5 * 8;
      piVar1 = (int *)(iVar4 + iVar5 * 8);
      iVar5 = iVar5 + 1;
      *piVar1 = (int)(piVar1 + 2);
      piVar1[1] = *(int *)(iVar4 + 4 + iVar3);
    } while (iVar5 < (int)(param_1 - 1));
  }
  iVar5 = iVar5 * 8;
  in_ECX[1].OwningThread = (HANDLE)(in_ECX[1].LockCount + iVar5);
  iVar3 = in_ECX[1].LockCount;
  *(undefined4 *)(iVar5 + iVar3) = 0;
  *(undefined4 *)(iVar5 + 4 + iVar3) = 0;
  return;
}



// 0046bad0  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  DeleteCriticalSection(in_ECX);
  return;
}



// 0046bae0  FUN_0046bae0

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



// 0046bc00  TestNode::vf00

void TestNode::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0046bc30  NodeTestThread::vf00

void NodeTestThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0046bc90  FUN_0046bc90

void FUN_0046bc90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0046bd30  FUN_0046bd30

void FUN_0046bd30(void)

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



// 0046c080  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d794;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0700,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"Connect::TestNode");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,4,2,0,&DAT_00f1b22c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0046bbc0;
  DAT_011e8cec = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0046c180  FUN_0046c180

void FUN_0046c180(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8c;
  undefined1 local_7c [112];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d7c3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_7c + -0x18));
  _eh_vector_constructor_iterator_
            (local_7c,0x1c,4,(_func_void_void_ptr *)&LAB_0046b580,
             (_func_void_void_ptr *)&LAB_0046b5a0);
  local_4 = 0;
  iVar2 = 0;
  do {
    uVar1 = FUN_0047ac30(0x20,0,0,FUN_0047aae0);
    *(undefined4 *)(local_7c + iVar2 * 4 + -0x10) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  WaitForMultipleObjects(4,(HANDLE *)&local_8c,1,0xffffffff);
  if (DAT_011e8cec != (undefined4 *)0x0) {
    (**(code **)*DAT_011e8cec)(1);
  }
  DAT_011e8cec = (undefined4 *)0x0;
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_7c,0x1c,4,(_func_void_void_ptr *)&LAB_0046b5a0);
  ExceptionList = local_c;
  return;
}



// 0046c370  FUN_0046c370

void FUN_0046c370(void)

{
  int in_ECX;
  
  FUN_0046bd30();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0046c390  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d7f9;
  local_c = ExceptionList;
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 0046c680  TestNode::vf0C

undefined4 TestNode::vf0C(undefined4 param_1)

{
  FUN_00467360("<empty>");
  return param_1;
}



// 0046c6b0  TestNode::vf0D

undefined4 TestNode::vf0D(int param_1)

{
  LONG LVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
  if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680((LONG *)(param_1 + -4),DAT_011e86d8);
  }
  return 0;
}



// 0046c6e0  FUN_0046c6e0

void FUN_0046c6e0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0046bcf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0046c710  FUN_0046c710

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



// 0046c750  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_012768f4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0700,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 0046c7b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_012768f4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0700,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 0046c970  FUN_0046c970

void FUN_0046c970(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0046c990  FUN_0046c990

void FUN_0046c990(void)

{
  int in_ECX;
  
  FUN_0046bd30();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0046cb50  FUN_0046cb50

void FUN_0046cb50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 0046cbb0  FUN_0046cbb0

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



// 0046cbd0  FUN_0046cbd0

void FUN_0046cbd0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;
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
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_0046bf40,
                   (_func_void_void_ptr *)&LAB_0046bcf0);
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
              uVar5 = puVar1[1];
              if ((int)uVar5 < 1) {
                if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar5 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar5;
                  uVar5 = std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar5 * 4),&DAT_011e86e0);
                  *puVar8 = uVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined4 *)(*puVar8 + iVar6 * 4) = *(undefined4 *)(uVar2 + iVar6 * 4);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
          } while (uVar7 != 0);
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_0046bcf0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar3 = (void *)*in_ECX;
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_0046bcf0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 0046cd90  FUN_0046cd90

void FUN_0046cd90(uint param_1)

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
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_0046bf50,
                   (_func_void_void_ptr *)&LAB_0046bd10);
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
                              (pvVar5,4,uVar2,(_func_void_ptr_void_ptr *)&LAB_0046bf60);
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
        }
        pvVar5 = (void *)*in_ECX;
        if (pvVar5 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar5,8,*(int *)((int)pvVar5 + -4),(_func_void_void_ptr *)&LAB_0046bd10);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar5 = (void *)*in_ECX;
    if (pvVar5 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar5,8,*(int *)((int)pvVar5 + -4),(_func_void_void_ptr *)&LAB_0046bd10);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 0046d010  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  ushort uVar2;
  float fVar3;
  bool bVar4;
  uint3 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined **ppuVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint local_7c;
  undefined **local_78;
  uint local_74;
  int *local_70;
  int *local_6c;
  uint local_68;
  uint local_64;
  undefined4 *local_60;
  uint local_5c;
  float local_58;
  uint *local_54;
  int *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  uint *local_40;
  undefined4 local_3c;
  undefined **local_38 [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e2d848;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(local_38 + -0x15);
  ExceptionList = &local_c;
  local_68 = 0;
  local_50 = (int *)0x0;
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = 0;
  local_40 = (uint *)0x0;
  local_3c = 0;
  local_4 = 2;
  puVar7 = (undefined4 *)ctor_dtor(0x2c,&DAT_011e86e0,uVar6);
  if (puVar7 == (undefined4 *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = puVar7 + 1;
    *puVar7 = 5;
    _eh_vector_constructor_iterator_
              (piVar9,8,5,(_func_void_void_ptr *)&LAB_0046bf40,(_func_void_void_ptr *)&LAB_0046bcf0)
    ;
  }
  local_4c = 5;
  local_6c = piVar9;
  local_50 = piVar9;
  puVar7 = (undefined4 *)ctor_dtor(0x2c,&DAT_011e86e0,uVar6);
  if (puVar7 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)0x0;
  }
  else {
    puVar16 = puVar7 + 1;
    *puVar7 = 5;
    _eh_vector_constructor_iterator_
              (puVar16,8,5,(_func_void_void_ptr *)&LAB_0046bf50,(_func_void_void_ptr *)&LAB_0046bd10
              );
  }
  local_44 = 5;
  local_60 = puVar16;
  local_48 = puVar16;
  puVar8 = (uint *)ctor_dtor(0x14,&DAT_011e86e0,uVar6);
  local_64 = (int)piVar9 - (int)puVar16;
  local_5c = (int)&DAT_011e8cd8 - (int)puVar8;
  local_3c = 5;
  local_7c = 0;
  puVar14 = puVar16 + 1;
  local_70 = piVar9;
  local_54 = puVar8;
  local_40 = puVar8;
  do {
    uVar6 = (uint)*(ushort *)(*(int *)((int)puVar8 + local_5c) + 0x2c);
    local_68 = local_68 + uVar6;
    *puVar8 = uVar6;
    if (uVar6 != *(uint *)(local_64 + (int)puVar14)) {
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*local_70,DAT_011e86d8);
      }
      local_74 = FUN_004665d0(uVar6 * 4,DAT_011e86e0);
      if (local_74 == 0) {
        std::exception::exception((exception *)local_38,&PTR_s_bad_allocation_010f0700,1);
        local_38[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_38,(ThrowInfo *)&DAT_01050758);
      }
      if (*local_70 != 0) {
        uVar13 = *(uint *)(local_64 + (int)puVar14);
        if ((int)uVar6 < (int)*(uint *)(local_64 + (int)puVar14)) {
          uVar13 = uVar6;
        }
        while (uVar13 != 0) {
          *(undefined4 *)(local_74 + (uVar13 - 1) * 4) =
               *(undefined4 *)(*local_70 + -4 + uVar13 * 4);
          uVar13 = uVar13 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*local_70,DAT_011e86d8);
      }
      *local_70 = local_74;
      local_70[1] = uVar6;
    }
    local_78 = (undefined **)*puVar8;
    if (local_78 != (undefined **)*puVar14) {
      if ((int)local_78 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(puVar14[-1],DAT_011e86d8);
      }
      puVar7 = (undefined4 *)
               FUN_004665d0((uint)(ZEXT48(local_78) * 4) |
                            -(uint)((int)(ZEXT48(local_78) * 4 >> 0x20) != 0),DAT_011e86e0);
      if (puVar7 == (undefined4 *)0x0) {
        std::exception::exception((exception *)local_38,&PTR_s_bad_allocation_010f0700,1);
        local_38[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_38,(ThrowInfo *)&DAT_01050758);
      }
      if (-1 < (int)((int)local_78 - 1U)) {
        puVar16 = puVar7;
        for (ppuVar10 = local_78; ppuVar10 != (undefined **)0x0;
            ppuVar10 = (undefined **)((int)ppuVar10 - 1)) {
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
        }
      }
      if (puVar14[-1] != 0) {
        ppuVar10 = (undefined **)*puVar14;
        if ((int)local_78 < (int)*puVar14) {
          ppuVar10 = local_78;
        }
        while (ppuVar10 != (undefined **)0x0) {
          ppuVar10 = (undefined **)((int)ppuVar10 - 1);
          puVar7[(int)ppuVar10] = *(undefined4 *)(puVar14[-1] + (int)ppuVar10 * 4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(puVar14[-1],DAT_011e86d8);
      }
      puVar14[-1] = (uint)puVar7;
      *puVar14 = (uint)local_78;
    }
    iVar11 = 0;
    if (0 < (int)*puVar8) {
      do {
        iVar1 = iVar11 * 4;
        *(undefined4 *)(iVar1 + *local_70) = 0;
        iVar11 = iVar11 + 1;
        *(undefined4 *)(puVar14[-1] + iVar1) = 0;
      } while (iVar11 < (int)*puVar8);
    }
    local_7c = local_7c + 1;
    local_70 = local_70 + 2;
    puVar14 = puVar14 + 2;
    puVar8 = puVar8 + 1;
  } while (local_7c < 5);
  uVar13 = 0;
  uVar6 = 0;
  local_70 = (int *)0x0;
  local_74 = 0;
  local_64 = 0;
  local_18 = ctor_dtor();
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4._0_1_ = 3;
  local_78 = (undefined **)0x0;
  local_28 = ctor_dtor();
  local_24 = 0;
  local_20 = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,4);
  do {
    local_7c = uVar13;
    do {
      while( true ) {
        uVar12 = local_74;
        if ((99999 < local_74) && (local_74 <= local_64)) {
          local_4._0_1_ = 3;
          FUN_00480fc0();
          local_4._0_1_ = 2;
          FUN_00480fc0();
          if (local_54 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_54,DAT_011e86d8);
          }
          local_4 = (uint)local_4._1_3_ << 8;
          if (local_60 != (undefined4 *)0x0) {
            puVar7 = local_60 + -1;
            _eh_vector_destructor_iterator_
                      (local_60,8,local_60[-1],(_func_void_void_ptr *)&LAB_0046bd10);
                    /* WARNING: Subroutine does not return */
            FUN_00466680(puVar7,DAT_011e86d8);
          }
          local_4 = 0xffffffff;
          if (local_6c != (int *)0x0) {
            piVar9 = local_6c + -1;
            _eh_vector_destructor_iterator_
                      (local_6c,8,local_6c[-1],(_func_void_void_ptr *)&LAB_0046bcf0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680(piVar9,DAT_011e86d8);
          }
          ExceptionList = local_c;
          return 0;
        }
        iVar11 = FUN_00487f60();
        uVar15 = iVar11 % 0x31 + 1;
        uVar5 = FUN_00487f60();
        local_58 = (float)uVar5 * DAT_0126e4b8;
        if ((uVar12 < 100000) && (uVar15 + uVar6 <= local_68)) break;
        if (uVar6 < uVar15) {
          uVar15 = uVar6;
        }
LAB_0046d5e8:
        if (uVar15 != 0) {
          local_64 = local_64 + uVar15;
          local_5c = uVar15;
          do {
            ppuVar10 = local_78;
            if ((local_78 == (undefined **)0x0) ||
               (((99999 < local_74 && (local_7c != 0)) &&
                (uVar5 = FUN_00487f60(), 0.7 <= (float)uVar5 * DAT_0126e4b8)))) {
              bVar4 = false;
              iVar11 = FUN_00487f60();
              iVar11 = iVar11 % (int)local_7c;
            }
            else {
              bVar4 = true;
              iVar11 = FUN_00487f60();
              iVar11 = iVar11 % (int)ppuVar10;
            }
            piVar9 = (int *)FUN_00480a20(iVar11);
            uVar2 = *(ushort *)(piVar9 + 1);
            if ((uVar2 & 0x8000) == 0) {
              uVar12 = uVar2 >> 0xd & 3;
              uVar13 = uVar2 & 0x1fff;
            }
            else {
              uVar12 = 4;
              uVar13 = uVar2 & 0x7fff;
            }
            if (bVar4) {
              FUN_00480b20(piVar9);
              local_78 = (undefined **)((int)local_78 + -1);
            }
            else {
              FUN_00480b20(piVar9);
              local_7c = local_7c - 1;
            }
            (**(code **)(*piVar9 + 0x1c))();
            uVar6 = (int)local_70 - 1;
            local_5c = local_5c - 1;
            *(undefined4 *)(local_6c[uVar12 * 2] + uVar13 * 4) = 0;
            local_70 = (int *)uVar6;
          } while (local_5c != 0);
          local_5c = 0;
          uVar13 = local_7c;
        }
      }
      fVar3 = (float)(int)uVar6;
      if ((int)uVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_5c = uVar6;
      if ((local_58 < fVar3 / 8000.0) && (uVar15 <= uVar6)) goto LAB_0046d5e8;
    } while (uVar15 == 0);
    local_5c = local_68 - 1;
    local_70 = (int *)uVar15;
    do {
      iVar11 = FUN_00487f60();
      uVar12 = iVar11 % (int)local_5c + 1;
      if ((uVar12 & 0x8000) == 0) {
        uVar12 = uVar12 >> 0xd & 3;
      }
      else {
        uVar12 = 4;
      }
      puVar7 = (undefined4 *)ctor_dtor(0xc,uVar12);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0046e410(DAT_011e8cec);
        *puVar7 = TestNode::vftable;
        uVar2 = *(ushort *)(puVar7 + 1);
        if ((uVar2 & 0x8000) == 0) {
          uVar15 = uVar2 >> 0xd & 3;
          uVar12 = uVar2 & 0x1fff;
        }
        else {
          uVar15 = 4;
          uVar12 = uVar2 & 0x7fff;
        }
        local_74 = local_74 + 1;
        *(undefined4 **)(uVar12 * 4 + local_6c[uVar15 * 2]) = puVar7;
        *(undefined4 *)(local_60[uVar15 * 2] + uVar12 * 4) = puVar7[1];
        uVar6 = uVar6 + 1;
        uVar5 = FUN_00487f60();
        fVar3 = (float)(int)(2000 - uVar13);
        if ((int)(2000 - uVar13) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        if (fVar3 / 2000.0 <= (float)uVar5 * DAT_0126e4b8) {
          local_7c = puVar7[1];
          local_78 = (undefined **)((int)local_78 + 1);
          piVar9 = (int *)(local_18 + 4);
          iVar11 = ctor_dtor(local_18,*(undefined4 *)(local_18 + 4),&local_7c);
          length_error::ctor_dtor(1);
          *piVar9 = iVar11;
          **(int **)(iVar11 + 4) = iVar11;
        }
        else {
          local_7c = puVar7[1];
          piVar9 = (int *)(local_28 + 4);
          uVar13 = uVar13 + 1;
          iVar11 = ctor_dtor(local_28,*piVar9,&local_7c);
          length_error::ctor_dtor(1);
          *piVar9 = iVar11;
          **(int **)(iVar11 + 4) = iVar11;
        }
      }
      local_70 = (int *)((int)local_70 - 1);
    } while (local_70 != (int *)0x0);
    local_70 = (int *)uVar6;
  } while( true );
}



// 0046d7b0  NodeTestThread::vf01

void NodeTestThread::vf01(void)

{
  undefined4 in_ECX;
  
  std::bad_alloc::ctor_dtor(in_ECX);
  return;
}



// 0046d800  FUN_0046d800

void FUN_0046d800(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 0046d8a0  FUN_0046d8a0

void FUN_0046d8a0(void)

{
  return;
}



// 0046d8c0  TestNode::vf07

void TestNode::vf07(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 0046d960  FUN_0046d960

void FUN_0046d960(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 0046d980  FUN_0046d980

void FUN_0046d980(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 0046d9d0  FUN_0046d9d0

uint FUN_0046d9d0(void)

{
  uint *in_ECX;
  
  return *in_ECX >> 0x14;
}



// 0046d9e0  FUN_0046d9e0

bool FUN_0046d9e0(void)

{
  int in_ECX;
  
  return 0 < *(int *)(in_ECX + 0xc);
}



// 0046da50  FUN_0046da50

void FUN_0046da50(int param_1,int param_2)

{
  short sVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int extraout_EDX;
  ushort uVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d878;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[param_2];
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)lpCriticalSection[1].RecursionCount;
  iVar3 = *piVar2;
  local_4 = 0;
  lpCriticalSection[1].RecursionCount = iVar3;
  if (iVar3 == 0) {
    lpCriticalSection[1].OwningThread = (HANDLE)0x0;
  }
  sVar1 = *(short *)&lpCriticalSection[2].DebugInfo;
  FUN_0048e3e0(sVar1,param_2,(int)piVar2 - lpCriticalSection[1].LockCount >> 3);
  __allshl(uVar4);
  uVar5 = sVar1 + 1;
  *piVar2 = param_1;
  piVar2[1] = extraout_EDX;
  if (0xfff0 < uVar5) {
    uVar5 = 1;
  }
  *(ushort *)&lpCriticalSection[2].DebugInfo = uVar5;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0046db40  FUN_0046db40

void FUN_0046db40(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d8a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(ushort *)(param_1 + 4);
  if ((uVar2 & 0x8000) == 0) {
    uVar5 = uVar2 >> 0xd & 3;
    uVar4 = uVar2 & 0x1fff;
  }
  else {
    uVar5 = 4;
    uVar4 = uVar2 & 0x7fff;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[uVar5];
  puVar1 = (undefined4 *)(lpCriticalSection[1].LockCount + uVar4 * 8);
  EnterCriticalSection(lpCriticalSection);
  *puVar1 = 0;
  puVar1[1] = 0;
  local_4 = 0;
  if (lpCriticalSection[1].LockSemaphore == (HANDLE)0x1) {
    puVar3 = lpCriticalSection[1].OwningThread;
    if (puVar3 == (undefined4 *)0x0) {
      lpCriticalSection[1].RecursionCount = (LONG)puVar1;
    }
    else {
      *puVar3 = puVar1;
      puVar3[1] = puVar3[1];
    }
    lpCriticalSection[1].OwningThread = puVar1;
  }
  FUN_0048e3e0(0xfff2,uVar5,uVar4);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0046dc40  FUN_0046dc40

void FUN_0046dc40(byte param_1)

{
  undefined4 in_ECX;
  
  w_DeleteCriticalSection();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0046dc70  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(undefined4 param_1,int param_2)

{
  short sVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_EDX;
  ushort uVar6;
  undefined1 auStack_26 [14];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d8d8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_26 + -0x12);
  ExceptionList = &local_c;
  iVar5 = FUN_004665d0(param_1,DAT_01268cf4);
  if (iVar5 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f079c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[param_2];
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)lpCriticalSection[1].RecursionCount;
  iVar3 = *piVar2;
  local_4 = 0;
  lpCriticalSection[1].RecursionCount = iVar3;
  if (iVar3 == 0) {
    lpCriticalSection[1].OwningThread = (HANDLE)0x0;
  }
  sVar1 = *(short *)&lpCriticalSection[2].DebugInfo;
  FUN_0048e3e0(sVar1,param_2,(int)piVar2 - lpCriticalSection[1].LockCount >> 3);
  __allshl(uVar4);
  uVar6 = sVar1 + 1;
  *piVar2 = iVar5;
  piVar2[1] = extraout_EDX;
  if (0xfff0 < uVar6) {
    uVar6 = 1;
  }
  *(ushort *)&lpCriticalSection[2].DebugInfo = uVar6;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar5;
}



// 0046dda0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(undefined4 param_1,ushort param_2)

{
  int *piVar1;
  short sVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d908;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_004665d0(param_1,DAT_01268cf4);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f079c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  if ((param_2 & 0x8000) == 0) {
    uVar6 = param_2 >> 0xd & 3;
    uVar4 = param_2 & 0x1fff;
  }
  else {
    uVar6 = 4;
    uVar4 = param_2 & 0x7fff;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[uVar6];
  piVar1 = (int *)(lpCriticalSection[1].LockCount + uVar4 * 8);
  EnterCriticalSection(lpCriticalSection);
  sVar2 = *(short *)&lpCriticalSection[2].DebugInfo;
  local_4 = 0;
  iVar5 = FUN_0048e3e0(sVar2,uVar6,uVar4);
  uVar7 = sVar2 + 1;
  *piVar1 = iVar3;
  piVar1[1] = iVar5;
  if (0xfff0 < uVar7) {
    uVar7 = 1;
  }
  *(ushort *)&lpCriticalSection[2].DebugInfo = uVar7;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar3;
}



// 0046dee0  FUN_0046dee0

void FUN_0046dee0(void)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar3 = *(uint *)(in_ECX + 4);
  if (uVar3 >> 0x10 < 0xfff2) {
    if ((uVar3 & 0x8000) == 0) {
      uVar4 = (uVar3 & 0xffff) >> 0xd & 3;
      uVar3 = uVar3 & 0x1fff;
    }
    else {
      uVar4 = 4;
      uVar3 = uVar3 & 0x7fff;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[uVar4];
    puVar1 = (undefined4 *)(lpCriticalSection[1].LockCount + uVar3 * 8);
    EnterCriticalSection(lpCriticalSection);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (lpCriticalSection[1].LockSemaphore == (HANDLE)0x1) {
      puVar2 = lpCriticalSection[1].OwningThread;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar1;
        puVar2[1] = puVar2[1];
        lpCriticalSection[1].OwningThread = puVar1;
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      lpCriticalSection[1].RecursionCount = (LONG)puVar1;
      lpCriticalSection[1].OwningThread = puVar1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 0046df80  FUN_0046df80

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



// 0046dfc0  FUN_0046dfc0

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



// 0046e150  FUN_0046e150

void FUN_0046e150(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStackY_a4 [128];
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*in_ECX + 8))(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    iVar3 = param_1[4];
    iVar4 = param_1[3];
    (**(code **)(*param_1 + 0xc))((iVar1 - iVar2) + 4);
    (**(code **)(*param_1 + 0x1c))(auStackY_a4 + 0x9c,4);
    (**(code **)(*param_1 + 0xc))(iVar3 - iVar4);
  }
  return;
}



// 0046e1b0  FUN_0046e1b0

void FUN_0046e1b0(int *param_1)

{
  int *piVar1;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))(local_4);
  (**(code **)(*piVar1 + 0x18))(local_4,4);
  param_1[4] = param_1[4] + 4;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  return;
}



// 0046e210  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_30 [2];
  undefined4 *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d954;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f079c,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = puVar1;
  FUN_00467320(L"Connect::Node");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(local_30,DAT_0126e4c4,4,0,0,0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  local_4 = 0xffffffff;
  DAT_01268cf0 = puVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_30[0] + -4,DAT_011e86d8);
    }
  }
  iVar5 = 0;
  do {
    iVar3 = FUN_004665d0(0x34,DAT_012768f0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f079c,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    uVar4 = FUN_0046b9c0(0x2000,iVar5 << 0xd,1);
    (&DAT_011e8cd8)[iVar5] = uVar4;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar5 = FUN_004665d0(0x34,DAT_012768f0);
  if (iVar5 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f079c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  DAT_011e8ce8 = FUN_0046b9c0(0x8000,0x8000,1);
  ExceptionList = local_c;
  return;
}



// 0046e3c0  FUN_0046e3c0

void FUN_0046e3c0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_011e8cd8;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      w_DeleteCriticalSection();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x11e8cec);
  if (DAT_01268cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01268cf0)(1);
  }
  DAT_01268cf0 = (undefined4 *)0x0;
  return;
}



// 0046e410  FUN_0046e410

void FUN_0046e410(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}



// 0046e420  FUN_0046e420

undefined4 FUN_0046e420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d978;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -4);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4 = 0;
  uVar2 = FUN_0046dfc0(local_44,param_2,param_3,param_4,uVar1);
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return uVar2;
}



// 0046e4e0  FUN_0046e4e0

undefined4 FUN_0046e4e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d9a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = param_3;
  local_18 = param_4;
  local_20 = 0;
  local_14 = param_2;
  local_10 = '\0';
  FUN_00447bb0(&param_3,0x7e,&LAB_0046e4a0,&local_20,0,0,DAT_01106d90 ^ (uint)&local_20);
  local_4 = 0;
  std::bad_alloc::ctor_dtor(param_1,&param_3);
  local_4 = 0xffffffff;
  FUN_00489250();
  while (local_10 == '\0') {
    FUN_00475200(0x3f800000);
  }
  ExceptionList = local_c;
  return local_20;
}



// 0046e5c0  FUN_0046e5c0

void FUN_0046e5c0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 0046e710  FUN_0046e710

void FUN_0046e710(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x39) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x39) == '\0');
  }
  return;
}



// 0046e730  FUN_0046e730

void FUN_0046e730(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x39);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x39);
  }
  return;
}



// 0046e770  FUN_0046e770

void FUN_0046e770(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x39) == '\0') {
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



// 0046e7f0  FUN_0046e7f0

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



// 0046e8c0  FUN_0046e8c0

void FUN_0046e8c0(int param_1)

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



// 0046e8e0  FUN_0046e8e0

void FUN_0046e8e0(int *param_1)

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



// 0046e920  FUN_0046e920

void FUN_0046e920(int *param_1)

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



// 0046ea80  FUN_0046ea80

void FUN_0046ea80(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x39) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x39) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x39);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x39);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x39);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x39);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 0046eb40  FUN_0046eb40

void FUN_0046eb40(void)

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



// 0046ec00  FUN_0046ec00

void FUN_0046ec00(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x39) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x39) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x39);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x39);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x39);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x39);
  }
  if (*(char *)(*in_ECX + 0x39) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 0046ed10  FUN_0046ed10

void FUN_0046ed10(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  if (in_ECX[4] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[4] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[4];
  in_ECX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[5] = param_1[5];
  return;
}



// 0046edd0  FUN_0046edd0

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



// 0046ee30  FUN_0046ee30

void FUN_0046ee30(int param_1)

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



// 0046eeb0  FUN_0046eeb0

void FUN_0046eeb0(void)

{
  FUN_0046ea80();
  return;
}



// 0046eee0  FUN_0046eee0

undefined4 * FUN_0046eee0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x39) == '\0') {
    uVar1 = param_1[1];
    puVar4 = (undefined4 *)puVar3[1];
    do {
      uVar2 = puVar4[5];
      if ((puVar4[4] == *param_1) && (uVar2 == uVar1)) {
        if (((int)param_1[3] <= (int)puVar4[7]) &&
           (((int)param_1[3] < (int)puVar4[7] || (param_1[2] <= (uint)puVar4[6]))))
        goto LAB_0046ef20;
LAB_0046ef3b:
        puVar5 = (undefined4 *)puVar4[2];
      }
      else {
        if (((int)uVar2 <= (int)uVar1) &&
           (((int)uVar2 < (int)uVar1 || ((uint)puVar4[4] < *param_1)))) goto LAB_0046ef3b;
LAB_0046ef20:
        puVar5 = (undefined4 *)*puVar4;
        puVar3 = puVar4;
      }
      puVar4 = puVar5;
    } while (*(char *)((int)puVar5 + 0x39) == '\0');
  }
  return puVar3;
}



// 0046ef50  FUN_0046ef50

void FUN_0046ef50(void)

{
  FUN_0046eb40();
  return;
}



// 0046ef70  FUN_0046ef70

void FUN_0046ef70(void)

{
  FUN_0046ec00();
  return;
}



// 0046f060  FUN_0046f060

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



// 0046f0d0  FUN_0046f0d0

void FUN_0046f0d0(void)

{
  FUN_0046ea80();
  return;
}



// 0046f0f0  FUN_0046f0f0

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



// 0046f170  FUN_0046f170

void FUN_0046f170(void)

{
  FUN_0046eb40();
  return;
}



// 0046f180  w_InterlockedIncrement

void w_InterlockedIncrement(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  iVar1 = param_1[4];
  in_ECX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[5] = param_1[5];
  return;
}



// 0046f1c0  FUN_0046f1c0

void FUN_0046f1c0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x30) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x30) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0046f1f0  FUN_0046f1f0

void FUN_0046f1f0(void)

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



// 0046f220  FUN_0046f220

void FUN_0046f220(void)

{
  FUN_0046ec00();
  return;
}



// 0046f330  FUN_0046f330

void FUN_0046f330(undefined4 *param_1)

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
  iVar1 = param_1[8];
  in_ECX[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[9] = param_1[9];
  return;
}



// 0046f3b0  FUN_0046f3b0

void FUN_0046f3b0(void)

{
  FUN_0046ea80();
  return;
}



// 0046f400  FUN_0046f400

void FUN_0046f400(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_0046eee0(param_2);
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar3 != iVar1) {
    cVar2 = FUN_0046e7f0(param_2,iVar3 + 0x10);
    if (cVar2 == '\0') {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = iVar1;
  return;
}



// 0046f4b0  FUN_0046f4b0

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



// 0046f510  FUN_0046f510

void FUN_0046f510(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x30) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x30) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0046f560  FUN_0046f560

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



// 0046f5b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x40,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f087c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0xe) = 1;
  *(undefined1 *)((int)puVar1 + 0x39) = 0;
  return;
}



// 0046f620  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f087c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 0046f6f0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)FUN_0046f400(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 0046f790  FUN_0046f790

void FUN_0046f790(byte param_1)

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



// 0046f7e0  FUN_0046f7e0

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



// 0046f810  FUN_0046f810

void FUN_0046f810(void)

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



// 0046f840  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x40,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f087c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[2] = param_3;
  puVar1[1] = param_2;
  FUN_0046f330(param_4);
  *(undefined1 *)(puVar1 + 0xe) = param_5;
  *(undefined1 *)((int)puVar1 + 0x39) = 0;
  return puVar1;
}



// 0046f8c0  FUN_0046f8c0

void FUN_0046f8c0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x39) != '\0') {
    return;
  }
  FUN_0046f8c0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x30) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x30) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0x30) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// 0046fa60  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0046fb6b) */
/* WARNING: Removing unreachable block (ram,0x0046fb7c) */
/* WARNING: Removing unreachable block (ram,0x0046fb85) */
/* WARNING: Removing unreachable block (ram,0x0046fb88) */
/* WARNING: Removing unreachable block (ram,0x0046fb78) */
/* WARNING: Removing unreachable block (ram,0x0046fb96) */
/* WARNING: Removing unreachable block (ram,0x0046fba3) */
/* WARNING: Removing unreachable block (ram,0x0046fbae) */
/* WARNING: Removing unreachable block (ram,0x0046fbaa) */
/* WARNING: Removing unreachable block (ram,0x0046fb9e) */
/* WARNING: Removing unreachable block (ram,0x0046fbb1) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d9d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x39) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_0046ea80(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x39) == '\0') {
    if (*(char *)(param_2[2] + 0x39) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x39) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x39) == '\0') {
      piVar3 = (int *)FUN_0046e730(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x39) == '\0') {
      uVar4 = FUN_0046e710(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[0xe] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[0xe] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0xe] == '\0') {
            *(undefined1 *)(piVar5 + 0xe) = 1;
            *(undefined1 *)(piVar3 + 0xe) = 0;
            FUN_0046edd0(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x39) == '\0') {
            if ((*(char *)(*piVar5 + 0x38) == '\x01') && (*(char *)(piVar5[2] + 0x38) == '\x01'))
            goto LAB_0046fc84;
            if (*(char *)(piVar5[2] + 0x38) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x38) = 1;
              *(undefined1 *)(piVar5 + 0xe) = 0;
              FUN_0046e770(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 0xe) = (char)piVar3[0xe];
            *(undefined1 *)(piVar3 + 0xe) = 1;
            *(undefined1 *)(piVar5[2] + 0x38) = 1;
            FUN_0046edd0(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[0xe] == '\0') {
            *(undefined1 *)(piVar5 + 0xe) = 1;
            *(undefined1 *)(piVar3 + 0xe) = 0;
            FUN_0046e770(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x39) == '\0') {
            if ((*(char *)(piVar5[2] + 0x38) != '\x01') || (*(char *)(*piVar5 + 0x38) != '\x01')) {
              if (*(char *)(*piVar5 + 0x38) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x38) = 1;
                *(undefined1 *)(piVar5 + 0xe) = 0;
                FUN_0046edd0(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 0xe) = (char)piVar3[0xe];
              *(undefined1 *)(piVar3 + 0xe) = 1;
              *(undefined1 *)(*piVar5 + 0x38) = 1;
              FUN_0046e770(piVar3);
              break;
            }
LAB_0046fc84:
            *(undefined1 *)(piVar5 + 0xe) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0xe) = 1;
  }
  if ((param_2[0xc] == 0) || (LVar6 = InterlockedDecrement((LONG *)(param_2[0xc] + -4)), LVar6 != 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2[0xc] + -4,DAT_011e86d8);
}



// 0046fd40  FUN_0046fd40

void FUN_0046fd40(void)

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



// 0046fd70  FUN_0046fd70

void FUN_0046fd70(void)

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



// 0046fdd0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2da09;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x6666664 < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x38);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x38) == '\0') {
        *(undefined1 *)(piVar2 + 0xe) = 1;
        *(undefined1 *)(iVar4 + 0x38) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x38) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_0046edd0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x38) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x38) = 0;
        FUN_0046e770(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x38) == '\0') {
        *(undefined1 *)(piVar2 + 0xe) = 1;
        *(undefined1 *)(iVar4 + 0x38) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x38) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_0046e770(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x38) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x38) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x39) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x38);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x38) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 0046ffc0  FUN_0046ffc0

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



// 0046fff0  FUN_0046fff0

void FUN_0046fff0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_0046fff0(*(undefined4 *)(param_1 + 8));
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



// 00470080  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0047018b) */
/* WARNING: Removing unreachable block (ram,0x0047019c) */
/* WARNING: Removing unreachable block (ram,0x004701a5) */
/* WARNING: Removing unreachable block (ram,0x004701a8) */
/* WARNING: Removing unreachable block (ram,0x00470198) */
/* WARNING: Removing unreachable block (ram,0x004701b6) */
/* WARNING: Removing unreachable block (ram,0x004701c3) */
/* WARNING: Removing unreachable block (ram,0x004701ce) */
/* WARNING: Removing unreachable block (ram,0x004701ca) */
/* WARNING: Removing unreachable block (ram,0x004701be) */
/* WARNING: Removing unreachable block (ram,0x004701d1) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2da39;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_0046eb40(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_0046e8e0(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_0046e8c0(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_0046ee30(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004702a4;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_0046e920(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_0046ee30(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_0046e920(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_0046ee30(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_0046e920(piVar3);
              break;
            }
LAB_004702a4:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] == 0) || (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2[3] + -4,DAT_011e86d8);
}



// 00470360  FUN_00470360

void FUN_00470360(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int in_ECX;
  bool bVar9;
  
  puVar5 = param_2;
  puVar8 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar6 = *(char *)((int)puVar8 + 0x39);
  bVar9 = true;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  do {
    if (cVar6 != '\0') {
      param_2 = puVar4;
      if (bVar9) {
        if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
          puVar8 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar5);
          *param_1 = *puVar8;
          *(undefined1 *)(param_1 + 1) = 1;
          return;
        }
        FUN_0046ec00();
      }
      puVar8 = param_2;
      cVar6 = FUN_0046e7f0(param_2 + 4,puVar5);
      if (cVar6 == '\0') {
        *param_1 = puVar8;
        *(undefined1 *)(param_1 + 1) = 0;
        return;
      }
      puVar8 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar9,puVar4,puVar5);
      *param_1 = *puVar8;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    uVar1 = puVar8[5];
    if (*param_2 == puVar8[4]) {
      uVar2 = param_2[1];
      iVar3 = uVar2 - uVar1;
      bVar9 = uVar2 == uVar1;
      if (!bVar9) goto LAB_004703a7;
      if ((int)param_2[3] <= (int)puVar8[7]) {
        if ((int)puVar8[7] <= (int)param_2[3]) {
          bVar9 = param_2[2] < (uint)puVar8[6];
          goto LAB_004703ae;
        }
        goto LAB_004703b0;
      }
LAB_004703b4:
      bVar9 = false;
    }
    else {
      uVar2 = param_2[1];
      iVar3 = uVar2 - uVar1;
      bVar9 = uVar2 == uVar1;
LAB_004703a7:
      if (!bVar9 && SBORROW4(uVar2,uVar1) == iVar3 < 0) goto LAB_004703b4;
      if (SBORROW4(uVar2,uVar1) == iVar3 < 0) {
        bVar9 = *param_2 < (uint)puVar8[4];
LAB_004703ae:
        if (!bVar9) goto LAB_004703b4;
      }
LAB_004703b0:
      bVar9 = true;
    }
    if (bVar9) {
      puVar7 = (undefined4 *)*puVar8;
    }
    else {
      puVar7 = (undefined4 *)puVar8[2];
    }
    cVar6 = *(char *)((int)puVar7 + 0x39);
    puVar4 = puVar8;
    puVar8 = puVar7;
  } while( true );
}



// 00470460  FUN_00470460

void FUN_00470460(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0046f8c0(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x39) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x39) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x39);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x39);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x39);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x39);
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



// 00470520  FUN_00470520

void FUN_00470520(void)

{
  int in_ECX;
  
  FUN_0046fff0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00470640  FUN_00470640

undefined4 * FUN_00470640(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_0046e7f0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_0046e7f0(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0046e7f0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_0046ec00();
      cVar3 = FUN_0046e7f0(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x39) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0046e7f0(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_0046ea80();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0046e7f0(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004707bb;
      }
      if (*(char *)(param_2[2] + 0x39) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004707bb:
  puVar4 = (undefined4 *)FUN_00470360(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00470820  FUN_00470820

void FUN_00470820(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0046fff0(piVar6[1]);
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



// 004708e0  FUN_004708e0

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



// 00470a90  FUN_00470a90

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



// 00470b00  FUN_00470b00

void FUN_00470b00(int *param_1,undefined4 *param_2)

{
  LONG LVar1;
  undefined1 *in_ECX;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2da98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_4 = 0;
  w_CoCreateGuid(DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  local_14 = *param_1;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
  }
  local_10 = *(undefined4 *)(in_ECX + 0x14);
  *param_2 = local_24;
  param_2[1] = local_20;
  param_2[2] = local_1c;
  param_2[3] = local_18;
  puVar2 = &local_24;
  FUN_004708e0(puVar2);
  FUN_0046ed10(puVar2);
  *in_ECX = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00470c10  FUN_00470c10

void FUN_00470c10(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 00470cc0  FUN_00470cc0

void FUN_00470cc0(void)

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



// 00470cf0  FUN_00470cf0

void FUN_00470cf0(void)

{
  uint uVar1;
  int iVar2;
  undefined1 *in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dacb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(in_ECX + 0x10) = iVar2;
  *(undefined1 *)(iVar2 + 0x39) = 1;
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(int *)(*(int *)(in_ECX + 0x10) + 8) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 00470d70  FUN_00470d70

void FUN_00470d70(void)

{
  undefined1 *in_ECX;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dafb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  local_4 = 0;
  FUN_00470460(local_10,**(undefined4 **)(in_ECX + 0x10),*(undefined4 **)(in_ECX + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
}



// 00470e20  FUN_00470e20

void FUN_00470e20(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00470d70();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00470e50  FUN_00470e50

void FUN_00470e50(void)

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



// 00470ec0  FUN_00470ec0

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



// 00470f30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2db2b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  iVar2 = FUN_004665d0(0x14,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f087c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar3 = ctor_dtor(uVar1);
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  DAT_01268cfc = iVar2;
  ExceptionList = local_c;
  return;
}



// 00471030  FUN_00471030

void FUN_00471030(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(DAT_01268cfc + 8);
  while( true ) {
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)(DAT_01268cfc + 4);
      FUN_00470820(local_4,**(undefined4 **)(DAT_01268cfc + 4),*(undefined4 **)(DAT_01268cfc + 4));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*puVar1,DAT_011e86d8);
    }
    iVar2 = *(int *)(**(int **)(DAT_01268cfc + 4) + 0x10);
    std::out_of_range::ctor_dtor(local_4,**(int **)(DAT_01268cfc + 4));
    if (iVar2 != 0) break;
    iVar2 = *(int *)(DAT_01268cfc + 8);
  }
  FUN_00470d70();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar2,DAT_011e86d8);
}



// 00471190  FUN_00471190

void FUN_00471190(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + 1;
  *param_3 = *param_3 + 1;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + 1;
  *param_1 = *param_1 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_2 = *param_2 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_3 = *param_3 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_4 = *param_4 * 4 + 0x7f >> 2 & 0x3fffffe0;
  *param_5 = *param_5 * 0x40 + 0x7f >> 6 & 0x3fffffe;
  return;
}



// 00471220  FUN_00471220

void FUN_00471220(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  memcpy_s(*(void **)(in_ECX + 0x24),*(rsize_t *)(in_ECX + 0x28),*(void **)(param_1 + 0x24),
           *(rsize_t *)(in_ECX + 0x28));
  return;
}



// 00471310  FUN_00471310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00471310(void)

{
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  return &DAT_01268d10;
}



// 00471360  FUN_00471360

void FUN_00471360(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 00471380  FUN_00471380

void FUN_00471380(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 004713c0  FasaAnim::ChannelData::ctor_dtor

undefined4 * FasaAnim::ChannelData::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x40,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_0046e410(DAT_01268d00);
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  *puVar1 = vftable;
  return puVar1;
}



// 00471410  FasaAnim::ChannelData::ctor_dtor

void FasaAnim::ChannelData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[9],DAT_011e86d8);
  }
  FUN_0046dee0();
  return;
}



// 00471440  FUN_00471440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00471440(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  
  memset(*(void **)(in_ECX + 0x24),0,*(size_t *)(in_ECX + 0x28));
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  uVar4 = DAT_01268d1c;
  uVar3 = DAT_01268d18;
  uVar2 = DAT_01268d14;
  uVar1 = DAT_01268d10;
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x24) + 8);
    do {
      puVar5[-2] = uVar1;
      puVar5[-1] = uVar2;
      *puVar5 = uVar3;
      puVar5[1] = uVar4;
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 4;
    } while (iVar6 < *(int *)(in_ECX + 0xc));
  }
  iVar6 = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x24) + 0x20);
    do {
      *puVar5 = 0;
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x10;
    } while (iVar6 < *(int *)(in_ECX + 0x1c));
  }
  return;
}



// 00471520  FUN_00471520

void FUN_00471520(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 00471580  FUN_00471580

void FUN_00471580(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 004715a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2db74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0880,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"FasaAnim::ChannelData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x15,10,0,&DAT_00f1b618);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = FasaAnim::ChannelData::ctor_dtor;
  DAT_01268d00 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004716a0  FasaAnim::ChannelData::vf00

void FasaAnim::ChannelData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[9],DAT_011e86d8);
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004716e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined **local_c [3];
  
  if (*(int *)(in_ECX + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  FUN_00471190(&param_1,&param_2,&param_3,&param_4,&param_5);
  *(int *)(in_ECX + 0x1c) = param_5;
  *(int *)(in_ECX + 0xc) = param_1;
  *(int *)(in_ECX + 0x10) = param_2;
  *(int *)(in_ECX + 0x30) = param_1 * 0x10;
  iVar1 = param_1 * 0x10 + param_2 * 0x10;
  *(int *)(in_ECX + 0x14) = param_3;
  *(int *)(in_ECX + 0x34) = iVar1;
  iVar1 = iVar1 + param_3 * 0x10;
  iVar2 = (param_4 + (param_1 + param_5 * 4 + param_2 + param_3) * 4) * 4;
  *(int *)(in_ECX + 0x18) = param_4;
  *(int *)(in_ECX + 0x28) = iVar2;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(int *)(in_ECX + 0x38) = iVar1;
  *(int *)(in_ECX + 0x3c) = iVar1 + param_4 * 4;
  iVar2 = FUN_004665d0(iVar2,DAT_0127690c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0880,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)(in_ECX + 0x24) = iVar2;
  FUN_00471440();
  return;
}



// 004717c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined **local_c [3];
  
  if (*(int *)(in_ECX + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  uVar4 = *(int *)(in_ECX + 0x14) * 0x10 + 0x7fU >> 4 & 0xffffff8;
  *(uint *)(in_ECX + 0x14) = uVar4;
  uVar1 = *(int *)(in_ECX + 0xc) * 0x10 + 0x7fU >> 4 & 0xffffff8;
  uVar3 = *(int *)(in_ECX + 0x10) * 0x10 + 0x7fU >> 4 & 0xffffff8;
  uVar6 = *(int *)(in_ECX + 0x1c) * 0x40 + 0x7fU >> 6 & 0x3fffffe;
  *(uint *)(in_ECX + 0xc) = uVar1;
  uVar5 = *(int *)(in_ECX + 0x18) * 4 + 0x7fU >> 2 & 0x3fffffe0;
  iVar2 = (uVar5 + (uVar4 + uVar6 * 4 + uVar3 + uVar1) * 4) * 4;
  *(uint *)(in_ECX + 0x10) = uVar3;
  *(uint *)(in_ECX + 0x18) = uVar5;
  *(uint *)(in_ECX + 0x1c) = uVar6;
  *(int *)(in_ECX + 0x28) = iVar2;
  iVar2 = FUN_004665d0(iVar2,DAT_0127690c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0880,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)(in_ECX + 0x24) = iVar2;
  FUN_00471440();
  return;
}



// 004718f0  FasaAnim::ChannelData::vf02

void FasaAnim::ChannelData::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
    piVar1 = (int *)(in_ECX + 0xc);
    (**(code **)(*param_1 + 0x1c))(piVar1,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
    (**(code **)(*param_1 + 0x1c))((int *)(in_ECX + 0x2c),4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c,4);
    iVar2 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x24);
    iVar3 = 0;
    if (0 < *piVar1) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar2,0x10);
        iVar2 = iVar2 + 0x10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar1);
    }
    iVar3 = *(int *)(in_ECX + 0x30) + *(int *)(in_ECX + 0x24);
    iVar2 = 0;
    if (0 < *(int *)(in_ECX + 0x10)) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar3,0x10);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar2 < *(int *)(in_ECX + 0x10));
    }
    iVar3 = *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x24);
    iVar2 = 0;
    if (0 < *(int *)(in_ECX + 0x14)) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar3,0x10);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar2 < *(int *)(in_ECX + 0x14));
    }
    iVar3 = *(int *)(in_ECX + 0x38) + *(int *)(in_ECX + 0x24);
    iVar2 = 0;
    if (0 < *(int *)(in_ECX + 0x18)) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar3,4);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar2 < *(int *)(in_ECX + 0x18));
    }
    iVar2 = *(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x24);
    iVar3 = 0;
    if (0 < iRam00000004) {
      do {
        FUN_0048f3f0(param_1,iVar2);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x40;
      } while (iVar3 < iRam00000004);
    }
  }
  return;
}



// 00471a90  FasaAnim::ChannelData::vf01

void FasaAnim::ChannelData::vf01(int *param_1,undefined4 param_2,int param_3)

{
  rsize_t *prVar1;
  void *_Dst;
  int in_ECX;
  undefined **ppuStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  rsize_t *prStack_20;
  int iStack_1c;
  
  iStack_1c = param_3;
  prStack_20 = (rsize_t *)DAT_01268d00;
  piStack_24 = (int *)param_2;
  iStack_28 = 0x471ab1;
  prStack_20 = (rsize_t *)FUN_0048dec0();
  piStack_24 = param_1;
  iStack_28 = 0x471abe;
  FUN_0046d8a0();
  if (*(int *)(param_3 + 0xc) < 1) {
    prStack_20 = *(rsize_t **)(in_ECX + 0x24);
    if (prStack_20 != (rsize_t *)0x0) {
      iStack_1c = DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
      piStack_24 = (int *)0x471adc;
      FUN_00466680();
    }
    iStack_1c = 4;
    prVar1 = (rsize_t *)(in_ECX + 0x28);
    piStack_24 = (int *)0x471aeb;
    prStack_20 = prVar1;
    (**(code **)(*param_1 + 0x18))();
    piStack_24 = (int *)0x4;
    iStack_28 = in_ECX + 0xc;
    uStack_2c = 0x471afa;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 4;
    iStack_30 = in_ECX + 0x10;
    uStack_34 = 0x471b09;
    (**(code **)(*param_1 + 0x18))();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0x14;
    uStack_3c = 0x471b18;
    (**(code **)(*param_1 + 0x18))();
    uStack_3c = 4;
    iStack_40 = in_ECX + 0x18;
    uStack_44 = 0x471b27;
    (**(code **)(*param_1 + 0x18))();
    uStack_44 = 4;
    iStack_48 = in_ECX + 0x1c;
    uStack_4c = 0x471b36;
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 4;
    iStack_50 = in_ECX + 0x2c;
    uStack_54 = 0x471b45;
    (**(code **)(*param_1 + 0x18))();
    uStack_54 = 4;
    iStack_58 = in_ECX + 0x30;
    uStack_5c = 0x471b54;
    (**(code **)(*param_1 + 0x18))();
    uStack_5c = 4;
    iStack_60 = in_ECX + 0x34;
    ppuStack_64 = (undefined **)0x471b63;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_64 = (undefined **)0x4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x38);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c,4);
    *(undefined4 *)(in_ECX + 0x20) = 0;
    _Dst = (void *)FUN_004665d0(*prVar1,DAT_0127690c);
    if (_Dst == (void *)0x0) {
      std::exception::exception((exception *)&ppuStack_64,&PTR_s_bad_allocation_010f0880,1);
      ppuStack_64 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_64,(ThrowInfo *)&DAT_01050758);
    }
    *(void **)(in_ECX + 0x24) = _Dst;
    memcpy_s(_Dst,*prVar1,(void *)param_1[4],*prVar1);
    param_1[4] = param_1[4] + *prVar1;
    if ((uint)param_1[5] < (uint)param_1[4]) {
      param_1[5] = param_1[4];
    }
  }
  return;
}



// 00471c30  FUN_00471c30

void FUN_00471c30(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(0);
  in_ECX[1] = -0x14;
  return;
}



// 00471cb0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  return;
}



// 00471cd0  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  DeleteCriticalSection(in_ECX);
  return;
}



// 00471cf0  FUN_00471cf0

float10 FUN_00471cf0(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  return fVar1 - (float10)*(double *)(in_ECX + 0x170);
}



// 00471d60  FUN_00471d60

void FUN_00471d60(void)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = DAT_01268d2c;
  EnterCriticalSection(DAT_01268d2c);
  InterlockedIncrement((LONG *)(p_Var1 + 1));
  return;
}



// 00471d80  FUN_00471d80

void FUN_00471d80(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = DAT_01268d2c;
  InterlockedDecrement((LONG *)(DAT_01268d2c + 1));
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00471da0  FUN_00471da0

void FUN_00471da0(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)

{
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    if (param_1[0x1c] == 1) {
      *(undefined1 *)((int)param_1 + 9) = 0;
      *(undefined1 *)((int)param_1 + 10) = 0;
      *(undefined1 *)((int)param_1 + 0xb) = 0;
    }
    else if (param_1[0x1c] == 2) {
      *(undefined1 *)((int)param_1 + 9) = param_3;
      *(undefined1 *)((int)param_1 + 10) = param_2;
      *(undefined1 *)((int)param_1 + 0xb) = param_4;
      param_1[0x1b] = param_5;
    }
    if (*param_1 != 0) {
      FUN_00471da0(*param_1,*(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 9),
                   *(undefined1 *)((int)param_1 + 0xb),param_1[0x1b]);
    }
  }
  return;
}



// 00471e30  FUN_00471e30

void FUN_00471e30(int *param_1,undefined1 param_2)

{
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  return;
}



// 00471f10  FUN_00471f10

void FUN_00471f10(void)

{
  return;
}



// 00471f20  FUN_00471f20

void FUN_00471f20(void)

{
  return;
}



// 00471f90  FUN_00471f90

void FUN_00471f90(byte param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  DeleteCriticalSection(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00471fc0  FUN_00471fc0

void FUN_00471fc0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004720a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00471ff0  FUN_00471ff0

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



// 00472040  FUN_00472040

void FUN_00472040(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  in_ECX[0x1b] = 3;
  strncpy_s((char *)(in_ECX + 3),0x20,(char *)*param_2,0x20);
  *(undefined1 *)((int)in_ECX + 0x2b) = 0;
  strncpy_s((char *)(in_ECX + 0xb),0x40,(char *)*param_1,0x40);
  *(undefined1 *)((int)in_ECX + 0x6b) = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0x1c] = 2;
  return;
}



// 004720a0  FUN_004720a0

void FUN_004720a0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    FUN_004720a0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return;
}



// 00472160  FUN_00472160

undefined4 FUN_00472160(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((((*(char *)(*in_ECX + 9) == '\0') || (in_ECX[1] < *(int *)(*in_ECX + 0x6c))) ||
      (DAT_01268d40 == 0)) || (iVar1 = std::bad_alloc::ctor_dtor(0x1c,&DAT_011e86e8), iVar1 == 0)) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(0x400,&DAT_011e86e8);
  uVar2 = IO::Stream::ctor_dtor(uVar2,0x400,0);
  return uVar2;
}



// 004721c0  FUN_004721c0

void FUN_004721c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*param_1 + 0xc))(0);
  iVar3 = param_1[4];
  param_1[1] = -0x14;
  if (DAT_01268d40 != 0) {
    FUN_004915b0(iVar3,iVar1 - iVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar3,DAT_011e86d8);
}



// 00472220  w_strnlen

void w_strnlen(int *param_1,undefined4 *param_2)

{
  size_t sVar1;
  
  sVar1 = strnlen((char *)*param_2,0x7fffffff);
  (**(code **)(*param_1 + 0x1c))(*param_2,sVar1 + 1);
  return;
}



// 00472250  FUN_00472250

int * FUN_00472250(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_10;
  
  piVar2 = (int *)FUN_00472160();
  if (piVar2 != (int *)0x0) {
    uStack_1c = 4;
    puStack_20 = &param_1;
    uStack_28 = CONCAT44(0x47227c,(undefined4)uStack_28);
    (**(code **)(*piVar2 + 0x1c))();
    iVar1 = DAT_01268d40;
    uStack_28 = CONCAT44(0x472287,(undefined4)uStack_28);
    w_QueryPerformanceCounter();
    uStack_28 = CONCAT44((int)register0x00000010 + -0x18,0x472299);
    fVar4 = (float10)FUN_00671bd0();
    uStack_10 = (double)(fVar4 - (float10)*(double *)(iVar1 + 0x170));
    uStack_28 = CONCAT44(8,&uStack_10);
    (**(code **)(*piVar2 + 0x1c))();
    puVar3 = (undefined4 *)w_timeGetTime((int)register0x00000010 + -0x18);
    uStack_10 = (double)CONCAT44(*puVar3,(undefined4)uStack_10);
    (**(code **)(*piVar2 + 0x1c))((int)&uStack_10 + 4,4);
    FUN_00632630(&puStack_20);
    (**(code **)(*piVar2 + 0x1c))((int)register0x00000010 + -0x14,4);
    uStack_28 = *(undefined8 *)(DAT_0126deec + 0x30);
    (**(code **)(*piVar2 + 0x1c))(&uStack_28,8);
  }
  return piVar2;
}



// 00472330  FUN_00472330

void FUN_00472330(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    piVar2 = (int *)FUN_00472250(0xb);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(&param_1,4);
    }
    FUN_004721c0(piVar2);
  }
  return;
}



// 00472390  FUN_00472390

void FUN_00472390(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    piVar2 = (int *)FUN_00472250(0x1e);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(&param_1,4);
    }
    FUN_004721c0(piVar2);
  }
  return;
}



// 004723f0  FUN_004723f0

void FUN_004723f0(void)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  int iVar3;
  
  iVar3 = DAT_01268e54;
  p_Var2 = DAT_01268d2c;
  iVar1 = DAT_01268d28;
  DAT_01268d30 = 0;
  if (DAT_01268d2c != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_01268d2c);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(p_Var2,DAT_011e86d8);
  }
  if (DAT_01268d28 != 0) {
    FUN_004720a0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01268d28 = 0;
  if (DAT_01268e54 != 0) {
    FUN_00480100();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar3,DAT_011e86d8);
  }
  return;
}



// 00472460  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  LONG LVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int local_30;
  int local_2c [2];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2dba9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_2c[1] = 0;
  iVar1 = FUN_004665d0(0x74,DAT_011e86dc);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f08a8,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  FUN_00467360(&DAT_00f0b108);
  local_4 = 0;
  local_2c[1] = 1;
  FUN_00467360(&DAT_00f0b108);
  DAT_01268d28 = FUN_00472040(&local_30,local_2c);
  if (local_30 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_30 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  if (local_2c[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_2c[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_2c[0] + -4,DAT_011e86d8);
    }
  }
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_004665d0(0x1c,DAT_011e86dc);
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f08a8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  InitializeCriticalSection(lpCriticalSection);
  lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  DAT_01268d2c = lpCriticalSection;
  DAT_01268d30 = 1;
  ExceptionList = local_c;
  return;
}



// 004725d0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(char *param_1,undefined1 param_2)

{
  char *pcVar1;
  LONG *lpAddend;
  char cVar2;
  LPCRITICAL_SECTION p_Var3;
  char *_Str2;
  uint uVar4;
  int iVar5;
  int iVar6;
  LONG LVar7;
  char *pcVar8;
  size_t _MaxCount;
  int local_20;
  undefined **local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  _Str2 = param_1;
  p_Var3 = DAT_01268d2c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2dbe0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_18 + -6);
  ExceptionList = &local_c;
  cVar2 = *param_1;
  pcVar8 = param_1;
  while ((cVar2 != '\0' && (cVar2 != ':'))) {
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
  }
  _MaxCount = (int)pcVar8 - (int)param_1;
  EnterCriticalSection(DAT_01268d2c);
  InterlockedIncrement((LONG *)(p_Var3 + 1));
  iVar6 = (int)*local_1c;
  do {
    if (iVar6 == 0) {
LAB_0047266a:
      ctor_dtor(_Str2,_MaxCount);
      local_20 = 0;
      local_4 = 1;
      if ((char)local_1c[0xb] == '\0') {
        FUN_00438c00(&param_1);
      }
      else {
        FUN_004123b0(&local_20,"%s:%s",local_1c + 0xb,param_1,uVar4);
      }
      iVar6 = FUN_004665d0(0x74,DAT_011e86e8);
      if (iVar6 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f08a8,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      iVar6 = FUN_00472040(&local_20,&param_1);
      *(undefined **)(iVar6 + 4) = *local_1c;
      *(undefined1 *)(iVar6 + 8) = param_2;
      *local_1c = (undefined *)iVar6;
      if (local_20 != 0) {
        lpAddend = (LONG *)(local_20 + -4);
        LVar7 = InterlockedDecrement(lpAddend);
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(lpAddend,DAT_011e86d8);
        }
      }
      local_4 = 0xffffffff;
      if ((param_1 != (char *)0x0) &&
         (LVar7 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -4,DAT_011e86d8);
      }
LAB_00472767:
      p_Var3 = DAT_01268d2c;
      InterlockedDecrement((LONG *)(DAT_01268d2c + 1));
      LeaveCriticalSection(p_Var3);
      cVar2 = *pcVar8;
      while( true ) {
        if (cVar2 == '\0') {
          ExceptionList = local_c;
          return iVar6;
        }
        if (cVar2 != ':') break;
        cVar2 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      }
      if (*pcVar8 == '\0') {
        ExceptionList = local_c;
        return iVar6;
      }
      iVar6 = ctor_dtor(pcVar8,*(undefined1 *)(iVar6 + 8));
      ExceptionList = local_c;
      return iVar6;
    }
    iVar5 = strncmp((char *)(iVar6 + 0xc),_Str2,_MaxCount);
    if ((iVar5 == 0) && (*(char *)(iVar6 + 0xc + _MaxCount) == '\0')) {
      if (iVar6 != 0) goto LAB_00472767;
      goto LAB_0047266a;
    }
    iVar6 = *(int *)(iVar6 + 4);
  } while( true );
}



// 004727d0  FUN_004727d0

void FUN_004727d0(int *param_1,char *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  LONG LVar3;
  int local_414;
  char local_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2dc0b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_414;
  uVar1 = DAT_01106d90 ^ (uint)&local_414;
  ExceptionList = &local_c;
  if (((*(char *)(*param_1 + 0xb) != '\0') && (*(int *)(*param_1 + 0x6c) <= param_1[1])) &&
     (DAT_01268e54 != 0)) {
    memset(local_410,0,0x400);
    uVar2 = _vsnprintf_s(local_410,0x3fe,0x3fe,param_2,&param_3);
    local_410[uVar2 & ((int)uVar2 < 0) - 1] = '\0';
    FUN_00467360(local_410);
    local_4 = 0;
    FUN_0047f670(&local_414,uVar1);
    if (local_414 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_414 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_414 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_414);
  return;
}



// 00472900  FUN_00472900

void FUN_00472900(int *param_1,char *param_2,char param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *_DstBuf;
  LONG LVar5;
  char *unaff_EBP;
  size_t sVar6;
  undefined4 uStack_24;
  undefined1 local_20 [4];
  int local_1c [2];
  undefined4 local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2dc60;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_20 + -0x14);
  ExceptionList = &local_c;
  iVar4 = *param_1;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= param_1[1])) {
    piVar3 = (int *)FUN_00472250(1);
    iVar4 = _vscprintf(param_2,&param_3);
    sVar6 = iVar4 + 1;
    if ((0 < (int)sVar6) &&
       (_DstBuf = (char *)std::bad_alloc::ctor_dtor(sVar6,&DAT_011e86dc,uVar2),
       _DstBuf != (char *)0x0)) {
      _vsnprintf_s(_DstBuf,sVar6,sVar6,param_2,&param_3);
      w_timeGetTime(local_14);
      FUN_00632630(local_1c);
      if ((*(char *)(*piVar1 + 0xb) != '\0') &&
         ((*(int *)(*piVar1 + 0x6c) <= piVar1[1] && (DAT_01268e54 != 0)))) {
        FUN_00467360(_DstBuf);
        local_4 = 0;
        FUN_00467360(*piVar1 + 0x2c);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_0047f480(&param_1,local_20);
        thunk_FUN_004021d0();
        local_4 = 0xffffffff;
        thunk_FUN_004021d0();
      }
      FUN_00471f10(piVar1,"%d:%d:%s: %s",local_14[0],local_1c[0],*piVar1 + 0x2c,_DstBuf);
      if (piVar3 != (int *)0x0) {
        FUN_00467360(*piVar1 + 0x2c);
        local_4 = 2;
        sVar6 = strnlen((char *)param_1,0x7fffffff);
        (**(code **)(*piVar3 + 0x1c))(param_1,sVar6 + 1);
        local_c = (void *)0xffffffff;
        if ((local_4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_4 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_4 + -4,DAT_011e86d8);
        }
        FUN_00467360(_DstBuf);
        local_c = (void *)0x3;
        sVar6 = strnlen(unaff_EBP,0x7fffffff);
        (**(code **)(*piVar3 + 0x1c))(unaff_EBP,sVar6 + 1);
        local_4 = 0xffffffff;
        if ((uStack_24 != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_24 + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_24 + -4,DAT_011e86d8);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(_DstBuf,DAT_011e86d8);
    }
    FUN_004721c0(piVar3);
  }
  ExceptionList = local_c;
  return;
}



// 00472b60  FUN_00472b60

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



// 00472c90  FUN_00472c90

void FUN_00472c90(char *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  LONG LVar5;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dcb8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar1 = *in_ECX;
  local_4 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    piVar3 = (int *)FUN_00472250(0x15);
    if (piVar3 != (int *)0x0) {
      sVar4 = strnlen(param_1,0x7fffffff);
      (**(code **)(*piVar3 + 0x1c))(param_1,sVar4 + 1,uVar2);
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



// 00472d80  FUN_00472d80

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



// 00472e20  FUN_00472e20

undefined4 FUN_00472e20(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dd39;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00467360();
  local_4 = 0;
  FUN_004123b0(param_1,&DAT_00f1b6f0,*(undefined8 *)(DAT_0126deec + 0x30),uVar1);
  ExceptionList = local_c;
  return param_1;
}



// 00472eb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  rsize_t _SizeInBytes;
  undefined **local_c [3];
  
  cVar1 = *param_1;
  while (cVar1 == ':') {
    pcVar3 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar3;
  }
  sVar2 = strnlen(param_1,0x7fffffff);
  _SizeInBytes = sVar2 + 1;
  pcVar3 = (char *)FUN_004665d0(_SizeInBytes,DAT_011e86e8);
  if (pcVar3 == (char *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08a8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  strcpy_s(pcVar3,_SizeInBytes,param_1);
  _strlwr_s(pcVar3,_SizeInBytes);
  ctor_dtor(pcVar3,0);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(pcVar3,DAT_011e86d8);
}



// 00473020  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  char *_Dst;
  undefined4 uVar2;
  undefined4 *in_ECX;
  rsize_t _SizeInBytes;
  undefined **local_c [3];
  
  sVar1 = strnlen(param_2,0x7fffffff);
  _SizeInBytes = sVar1 + 1;
  _Dst = (char *)FUN_004665d0(_SizeInBytes,DAT_011e86e8);
  if (_Dst == (char *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08a8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  strncpy_s(_Dst,_SizeInBytes,param_2,_SizeInBytes);
  _strlwr_s(_Dst,_SizeInBytes);
  in_ECX[1] = param_1;
  uVar2 = ctor_dtor(_Dst);
  *in_ECX = uVar2;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(_Dst,DAT_011e86d8);
}



// 004730c0  FUN_004730c0

void FUN_004730c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 & 2) != 0) {
    iVar1 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar1 + 9) = 0;
    if ((*(char *)(iVar1 + 10) == '\0') && (*(char *)(iVar1 + 0xb) == '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
  }
  if ((param_2 & 1) != 0) {
    iVar1 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar1 + 10) = 0;
    if ((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 0xb) == '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
  }
  FUN_00471da0(DAT_01268d28,0,0,0,3);
  return;
}



// 00473140  FUN_00473140

void FUN_00473140(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  int in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1,param_2);
  do {
    LVar1 = DAT_01268d24;
    *(LONG *)(in_ECX + 8) = DAT_01268d24;
    LVar1 = InterlockedCompareExchange(&DAT_01268d24,in_ECX,LVar1);
  } while (LVar1 != *(int *)(in_ECX + 8));
  return;
}



// 004731c0  FUN_004731c0

void FUN_004731c0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2dd79;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_2 >> 2 & 1) != 0) {
    if (DAT_01268e54 == (int *)0x0) {
      iVar2 = std::bad_alloc::ctor_dtor(0x58,DAT_01106d90 ^ (uint)(auStack_e + -10));
      local_4 = 0;
      if (iVar2 != 0) {
        std::bad_alloc::ctor_dtor();
      }
      local_4 = 0xffffffff;
      if (DAT_01268e54 == (int *)0x0) goto LAB_00473244;
    }
    local_4 = 0xffffffff;
    if (((char)DAT_01268e54[0x15] == '\0') || (*DAT_01268e54 == 0)) {
      std::bad_alloc::ctor_dtor();
    }
  }
LAB_00473244:
  if ((param_2 >> 1 & 1) != 0) {
    iVar2 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar2 + 9) = 1;
    *(undefined4 *)(iVar2 + 0x70) = 0;
  }
  if ((param_2 >> 2 & 1) != 0) {
    iVar2 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar2 + 0xb) = 1;
    *(undefined4 *)(iVar2 + 0x70) = 0;
  }
  iVar2 = std::bad_alloc::ctor_dtor(*param_1);
  *(undefined4 *)(iVar2 + 0x6c) = param_3;
  FUN_00471da0(DAT_01268d28,0,0,0,3);
  cVar1 = FUN_00447a60(param_1,"logger");
  if ((cVar1 == '\0') && (DAT_01268d40 != 0)) {
    if ((DAT_01268d3c & 1) == 0) {
      DAT_01268d3c = DAT_01268d3c | 1;
      local_4 = 1;
      std::bad_alloc::ctor_dtor(4,"logger");
      local_4 = 0xffffffff;
    }
    FUN_00489b50();
  }
  ExceptionList = local_c;
  return;
}



// 00473330  FUN_00473330

void FUN_00473330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  *(double *)(in_ECX + 0x170) = (double)fVar1;
  FUN_0047ac30(param_1,param_2,param_3,param_4);
  return;
}



// 00473380  FUN_00473380

void FUN_00473380(void)

{
  if (DAT_01268d40 == 0) {
    return;
  }
  FUN_00491b30();
  return;
}



// 004733b0  FUN_004733b0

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



// 004733d0  FUN_004733d0

void FUN_004733d0(void)

{
  if (DAT_01268d44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01268d44)(1);
    DAT_01268d44 = (undefined4 *)0x0;
  }
  return;
}



// 00473420  FUN_00473420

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



// 00473540  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xd0,DAT_011e86dc);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08bc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01268d44 = (int *)TnT::LspUploadManager::ctor_dtor(DAT_01268d50);
  (**(code **)(*DAT_01268d44 + 8))(0,"/vince_upload/upload.aspx",1000);
  (**(code **)(*DAT_01268d44 + 4))(4);
  return;
}



// 004735c0  FUN_004735c0

void FUN_004735c0(void)

{
  if (DAT_01268d40 != (undefined4 *)0x0) {
    FUN_00491b30();
    if (DAT_01268d40 != (undefined4 *)0x0) {
      (**(code **)*DAT_01268d40)(1);
    }
    DAT_01268d40 = (undefined4 *)0x0;
  }
  return;
}



// 004735f0  w_strnlen

uint w_strnlen(char param_1)

{
  size_t sVar1;
  uint uVar2;
  int *in_ECX;
  
  if ((char *)*in_ECX != (char *)0x0) {
    sVar1 = strnlen((char *)*in_ECX,0x7fffffff);
    uVar2 = 0;
    if (sVar1 != 0) {
      do {
        if (*(char *)(*in_ECX + uVar2) == param_1) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < sVar1);
    }
  }
  return 0xffffffff;
}



// 00473630  FUN_00473630

void FUN_00473630(int param_1)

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



// 004736b0  FUN_004736b0

undefined4 FUN_004736b0(undefined4 param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ddd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  uVar1 = FUN_00469760(&local_10,DAT_01276684,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  local_4 = 0;
  FUN_0046a300(param_1,uVar1,&DAT_00f1b750);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 00473750  FUN_00473750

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



// 004738b0  FUN_004738b0

undefined4 FUN_004738b0(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_1e [2];
  _SYSTEMTIME local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2de49;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00467360(&DAT_00f0b108);
  local_4 = 0;
  GetSystemTime(&local_1c);
  FUN_004123b0(param_1,"%d/%d/%d %d:%2.2d:%2.2d",local_1c.wMonth,local_1c.wDay,local_1c.wYear,
               local_1c.wHour,local_1c.wMinute,local_1c.wSecond,uVar1);
  ExceptionList = local_c;
  return param_1;
}



// 00473960  FUN_00473960

undefined1 FUN_00473960(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  LONG LVar5;
  void *unaff_EDI;
  int unaff_retaddr;
  int iVar6;
  int iVar7;
  undefined4 uStack_18;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = DAT_01268d44;
  puStack_8 = &LAB_00e2de88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (DAT_01268d44 == (int *)0x0) {
    if (param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(param_1 + -4),DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0;
  }
  (**(code **)(*DAT_01268d44 + 0x30))(DAT_01106d90 ^ (uint)(aiStack_14 + -5));
  (**(code **)(*piVar2 + 0x18))();
  Sleep(3000);
  (**(code **)(*piVar2 + 0x2c))();
  iVar7 = 0x1f400;
  (**(code **)(*piVar2 + 0x24))();
  if (unaff_retaddr != 0) {
    InterlockedIncrement((LONG *)(unaff_retaddr + -4));
  }
  puStack_8._0_1_ = 1;
  FUN_00469300();
  uStack_18 = 0;
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
  FUN_00473750(&uStack_18);
  piVar4 = (int *)FUN_0046a2d0(aiStack_14,&uStack_18,aiStack_14 + -2);
  if (unaff_retaddr != 0) {
    LVar5 = InterlockedDecrement((LONG *)(unaff_retaddr + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_retaddr + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (aiStack_14[0] != 0) {
    LVar5 = InterlockedDecrement((LONG *)(aiStack_14[0] + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(aiStack_14[0] + -4,DAT_011e86d8);
    }
  }
  iVar6 = 0;
  piVar4 = (int *)(**(code **)(*piVar2 + 0x50))("Shadowrun",unaff_retaddr,iVar1,0);
  uVar3 = (**(code **)(*piVar4 + 4))(piVar2);
  if (iVar7 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar7 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar7 + -4,DAT_011e86d8);
    }
  }
  if (iVar6 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar6 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar6 + -4,DAT_011e86d8);
    }
  }
  if (unaff_retaddr != 0) {
    LVar5 = InterlockedDecrement((LONG *)(unaff_retaddr + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(unaff_retaddr + -4),DAT_011e86d8);
    }
  }
  ExceptionList = unaff_EDI;
  return uVar3;
}



// 00473b60  FUN_00473b60

void FUN_00473b60(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  byte *pbVar10;
  int unaff_EBX;
  bool bVar11;
  undefined4 local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined1 local_80 [4];
  int local_7c;
  undefined1 local_78 [4];
  int *local_74;
  int local_70;
  undefined1 uStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar9 = DAT_01268d44;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2df6f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_90 = 0;
  local_74 = DAT_01268d44;
  if (DAT_01268d44 != (int *)0x0) {
    uVar4 = FUN_004736b0(&local_7c,DAT_01106d90 ^ (uint)(local_80 + -0x3c));
    local_4 = 0;
    FUN_0046a300(&local_a4,uVar4,&DAT_00f1b794);
    local_4._0_1_ = 2;
    if ((local_7c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_7c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_7c + -4,DAT_011e86d8);
    }
    uVar4 = FUN_0046a300(&local_84,&local_a4,"*.sdmp.txt");
    local_4._0_1_ = 3;
    FUN_004924a0(uVar4,0);
    local_4._0_1_ = 5;
    if ((local_84 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_84 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_84 + -4,DAT_011e86d8);
    }
    while( true ) {
      w_InterlockedIncrement(&local_8c);
      local_4._0_1_ = 6;
      cVar3 = FUN_00466df0();
      local_4._0_1_ = 5;
      if ((local_8c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_8c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_8c + -4,DAT_011e86d8);
      }
      if (cVar3 != '\0') break;
      uVar4 = w_InterlockedIncrement(&local_a0);
      local_4 = CONCAT31(local_4._1_3_,7);
      puVar6 = (undefined4 *)FUN_0046a2d0(&local_94,&local_a4,uVar4);
      pbVar7 = (byte *)*puVar6;
      pbVar10 = *(byte **)(DAT_01268d40 + 0x20);
      if (pbVar7 == (byte *)0x0) {
        if (pbVar10 != (byte *)0x0) goto LAB_00473d33;
        bVar11 = false;
      }
      else if (pbVar10 == (byte *)0x0) {
LAB_00473d33:
        bVar11 = true;
      }
      else {
        do {
          bVar1 = *pbVar7;
          bVar11 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_00473d27:
            bVar11 = 1 - bVar11 != (uint)(bVar11 != 0);
            goto LAB_00473d35;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar11 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_00473d27;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        bVar11 = false;
      }
LAB_00473d35:
      if ((local_94 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_94 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_94 + -4,DAT_011e86d8);
      }
      local_4._0_1_ = 5;
      if ((local_a0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_a0 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_a0 + -4,DAT_011e86d8);
      }
      if (bVar11) {
        w_InterlockedIncrement(&local_ac);
        local_a8 = 0;
        local_4 = CONCAT31(local_4._1_3_,9);
        FUN_00473750(&local_a8);
        piVar8 = (int *)FUN_0046a2d0(&local_88,&local_a8,&local_ac);
        if ((local_ac != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_ac + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_ac + -4,DAT_011e86d8);
        }
        local_ac = *piVar8;
        if (local_ac != 0) {
          InterlockedIncrement((LONG *)(local_ac + -4));
        }
        if ((local_88 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_88 + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_88 + -4,DAT_011e86d8);
        }
        uVar4 = w_InterlockedIncrement(&local_98);
        local_4._0_1_ = 10;
        puVar6 = (undefined4 *)FUN_0046a2d0(&local_9c,&local_a4,uVar4);
        local_4 = CONCAT31(local_4._1_3_,0xb);
        uVar4 = (**(code **)(*piVar9 + 0x50))("Shadowrun",*puVar6,local_ac,0,0);
        if ((unaff_EBX != 0) && (LVar5 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
        }
        uStack_18 = 9;
        if ((local_ac != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_ac + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_ac + -4,DAT_011e86d8);
        }
        (**(code **)(*piVar9 + 0x10))(uVar4);
        if ((local_a8 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_a8 + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_a8 + -4,DAT_011e86d8);
        }
        local_4._0_1_ = 5;
        if ((local_ac != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_ac + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_ac + -4,DAT_011e86d8);
        }
      }
      FUN_00491c40();
    }
    uVar4 = FUN_0046a300(&local_98,&local_a4,"*.blog");
    local_4._0_1_ = 0xc;
    FUN_004924a0(uVar4,0);
    local_4._0_1_ = 0xe;
    if ((local_98 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_98 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_98 + -4,DAT_011e86d8);
    }
    while( true ) {
      w_InterlockedIncrement(&local_9c);
      local_4._0_1_ = 0xf;
      cVar3 = FUN_00466df0();
      local_4._0_1_ = 0xe;
      if ((local_9c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_9c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_9c + -4,DAT_011e86d8);
      }
      if (cVar3 != '\0') break;
      uVar4 = w_InterlockedIncrement(&local_a0);
      local_4 = CONCAT31(local_4._1_3_,0x10);
      puVar6 = (undefined4 *)FUN_0046a2d0(&local_88,&local_a4,uVar4);
      pbVar7 = (byte *)*puVar6;
      pbVar10 = *(byte **)(DAT_01268d40 + 0x20);
      if (pbVar7 == (byte *)0x0) {
        if (pbVar10 != (byte *)0x0) goto LAB_00474071;
        bVar11 = false;
      }
      else if (pbVar10 == (byte *)0x0) {
LAB_00474071:
        bVar11 = true;
      }
      else {
        do {
          bVar1 = *pbVar7;
          bVar11 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_00474065:
            bVar11 = 1 - bVar11 != (uint)(bVar11 != 0);
            goto LAB_00474073;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar11 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_00474065;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        bVar11 = false;
      }
LAB_00474073:
      if ((local_88 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_88 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_88 + -4,DAT_011e86d8);
      }
      local_4._0_1_ = 0xe;
      if ((local_a0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_a0 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_a0 + -4,DAT_011e86d8);
      }
      if (bVar11) {
        w_InterlockedIncrement(&local_ac);
        local_a8 = 0;
        local_4 = CONCAT31(local_4._1_3_,0x12);
        FUN_00473750(&local_a8);
        piVar9 = (int *)FUN_0046a2d0(&local_94,&local_a8,&local_ac);
        if ((local_ac != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_ac + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_ac + -4,DAT_011e86d8);
        }
        local_ac = *piVar9;
        if (local_ac != 0) {
          InterlockedIncrement((LONG *)(local_ac + -4));
        }
        if ((local_94 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_94 + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_94 + -4,DAT_011e86d8);
        }
        if (DAT_01268d4d == '\0') {
          piVar9 = &local_ac;
        }
        else {
          piVar9 = (int *)FUN_0046a300(&local_8c,&local_ac,"cmp.blog");
          local_90 = local_90 | 1;
        }
        iVar2 = *piVar9;
        local_70 = iVar2;
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(iVar2 + -4));
        }
        local_4._0_1_ = 0x13;
        if ((((local_90 & 1) != 0) && (local_90 = local_90 & 0xfffffffe, local_8c != 0)) &&
           (LVar5 = InterlockedDecrement((LONG *)(local_8c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_8c + -4,DAT_011e86d8);
        }
        uVar4 = w_InterlockedIncrement(local_78);
        local_4._0_1_ = 0x14;
        puVar6 = (undefined4 *)FUN_0046a2d0(local_80,&local_a4,uVar4);
        piVar9 = local_74;
        local_4 = CONCAT31(local_4._1_3_,0x15);
        uVar4 = (**(code **)(*local_74 + 0x50))("Shadowrun",*puVar6,iVar2,0,DAT_01268d4d);
        if ((local_94 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_94 + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_94 + -4,DAT_011e86d8);
        }
        uStack_18 = 0x13;
        if ((local_8c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_8c + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_8c + -4,DAT_011e86d8);
        }
        (**(code **)(*piVar9 + 0x10))(uVar4);
        if (iVar2 != 0) {
          LVar5 = InterlockedDecrement((LONG *)(iVar2 + -4));
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680((LONG *)(iVar2 + -4),DAT_011e86d8);
          }
        }
        if ((local_a8 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_a8 + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_a8 + -4,DAT_011e86d8);
        }
        local_4._0_1_ = 0xe;
        if ((local_ac != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_ac + -4)), LVar5 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_ac + -4,DAT_011e86d8);
        }
      }
      FUN_00491c40();
    }
    local_4._0_1_ = 5;
    FUN_00492200();
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00492200();
    if ((local_a4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_a4 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_a4 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00474380  FUN_00474380

void FUN_00474380(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = DAT_01268d44;
  puStack_8 = &LAB_00e2dfa8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  local_4 = 0;
  if (DAT_01268d44 == (int *)0x0) {
    pcVar7 = InterlockedDecrement_exref;
  }
  else {
    local_18 = param_1;
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(param_1 + -4));
    }
    local_4._0_1_ = 1;
    FUN_00469300(uVar2);
    local_14 = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00473750(&local_14);
    piVar3 = (int *)FUN_0046a2d0(&local_10,&local_14,&local_18);
    if (local_18 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
    local_18 = *piVar3;
    if (local_18 != 0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
    pcVar7 = InterlockedDecrement_exref;
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
    if (DAT_01268d4d != '\0') {
      FUN_0045cc40("cmp.blog");
    }
    uVar5 = (**(code **)(*piVar1 + 0x50))("Shadowrun",param_1,local_18,0,DAT_01268d4d);
    (**(code **)(*piVar1 + 0x10))(uVar5);
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
    if (local_18 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
  }
  if (param_1 != 0) {
    iVar6 = (*pcVar7)(param_1 + -4);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00474540  FUN_00474540

undefined4 * FUN_00474540(undefined4 *param_1,uint param_2,int param_3)

{
  char *_Str;
  char cVar1;
  uint uVar2;
  size_t sVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dfe9;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *param_1 = 0;
  _Str = (char *)*in_ECX;
  local_4 = 0;
  sVar3 = strnlen(_Str,0x7fffffff);
  uVar4 = param_2 + param_3;
  if (sVar3 < param_2 + param_3) {
    uVar4 = sVar3;
  }
  cVar1 = FUN_00466df0(uVar2);
  if (cVar1 == '\0') {
    for (; (param_2 < uVar4 && (*(char *)(*in_ECX + param_2) != '\0')); param_2 = param_2 + 1) {
      FUN_00473630(_Str[param_2]);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 004745f0  FUN_004745f0

undefined4 FUN_004745f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004738b0(&local_1c,DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  local_4 = 0;
  FUN_004691d0(0x20,0x5f);
  FUN_004691d0(0x2f,0x2d);
  FUN_004691d0(0x3a,0x2d);
  uVar2 = FUN_0046a2d0(&local_10,param_1,&local_1c);
  local_4._0_1_ = 1;
  uVar2 = FUN_0046a300(&local_14,uVar2,&DAT_00f1b798);
  local_4 = CONCAT31(local_4._1_3_,2);
  piVar3 = (int *)FUN_0046a2d0(&local_18,uVar2,param_2);
  if (*param_3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*param_3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar3;
  *param_3 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (local_18 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  if (local_10 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_1c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00474780  FUN_00474780

void FUN_00474780(void)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e096;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  if (DAT_01268d40 != 0) {
    FUN_00467360();
    local_4 = 0;
    if (DAT_01268d4e == '\0') {
      FUN_00467360();
      piVar6 = &local_14;
      local_4._0_1_ = 4;
      uVar2 = FUN_004736b0();
      local_4._0_1_ = 5;
      uVar2 = FUN_0046a300(&local_10,uVar2,&DAT_00f1b794,piVar6,uVar1);
      local_4 = CONCAT31(local_4._1_3_,6);
      FUN_004745f0(uVar2,&local_18,&local_1c);
      pcVar5 = InterlockedDecrement_exref;
      if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
      if ((local_14 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar3 == 0)) {
        local_10 = local_14;
        goto LAB_004748f2;
      }
    }
    else {
      FUN_00467360();
      piVar6 = &local_10;
      local_4._0_1_ = 1;
      uVar2 = FUN_004736b0();
      local_4._0_1_ = 2;
      uVar2 = FUN_0046a300(&local_14,uVar2,&DAT_00f1b794,piVar6,uVar1);
      local_4 = CONCAT31(local_4._1_3_,3);
      FUN_004745f0(uVar2,&local_18,&local_1c);
      pcVar5 = InterlockedDecrement_exref;
      if ((local_14 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
      if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
LAB_004748f2:
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
    local_4 = local_4 & 0xffffff00;
    if ((local_18 != 0) && (iVar4 = (*pcVar5)(), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
    FUN_004916d0();
    if ((DAT_01268d70 & 1) == 0) {
      DAT_01268d70 = DAT_01268d70 | 1;
      local_4._0_1_ = 7;
      std::bad_alloc::ctor_dtor(4,"logger");
      local_4 = (uint)local_4._1_3_ << 8;
    }
    FUN_00471f20(*(undefined8 *)(DAT_01268d40 + 0x170));
    if ((local_1c != 0) && (iVar4 = (*pcVar5)(), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004749c0  FUN_004749c0

undefined4 FUN_004749c0(char *param_1,int *param_2,undefined4 param_3,undefined2 *param_4)

{
  char *pcVar1;
  int *piVar2;
  LONG LVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e0c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1 = *(char **)param_1;
  if (param_1 != (char *)0x0) {
    InterlockedIncrement((LONG *)(param_1 + -4));
  }
  local_4 = 0;
  piVar2 = (int *)FUN_00474540(&local_10,0,7);
  pcVar9 = InterlockedDecrement_exref;
  pcVar1 = (char *)*piVar2;
  if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_10 + -4,DAT_011e86d8);
  }
  if (pcVar1 == "http://") {
    sVar4 = strnlen(param_1,0x7fffffff);
    piVar2 = (int *)FUN_00474540(&local_10,7,sVar4 - 7);
    if ((param_1 != (char *)0x0) &&
       (LVar3 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
    param_1 = (char *)*piVar2;
    if (param_1 != (char *)0x0) {
      InterlockedIncrement((LONG *)(param_1 + -4));
    }
    if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  if (param_1 != (char *)0x0) {
    sVar4 = strnlen(param_1,0x7fffffff);
    uVar8 = 0;
    if (sVar4 != 0) {
      do {
        if (param_1[uVar8] == ':') {
          if (uVar8 != 0xffffffff) {
            piVar2 = (int *)FUN_00474540(&local_10,0,uVar8);
            if ((*param_2 != 0) &&
               (LVar3 = InterlockedDecrement((LONG *)(*param_2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(*param_2 + -4,DAT_011e86d8);
            }
            iVar7 = *piVar2;
            *param_2 = iVar7;
            if (iVar7 != 0) {
              InterlockedIncrement((LONG *)(iVar7 + -4));
            }
            if ((local_10 != 0) &&
               (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(local_10 + -4,DAT_011e86d8);
            }
            sVar4 = strnlen(param_1,0x7fffffff);
            puVar6 = (undefined4 *)FUN_00474540(&local_10,uVar8 + 1,(sVar4 - uVar8) + -1);
            if ((param_1 != (char *)0x0) &&
               (LVar3 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(param_1 + -4,DAT_011e86d8);
            }
            param_1 = (char *)*puVar6;
            if (param_1 != (char *)0x0) {
              InterlockedIncrement((LONG *)(param_1 + -4));
            }
            if ((local_10 != 0) &&
               (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(local_10 + -4,DAT_011e86d8);
            }
            if (param_1 == (char *)0x0) goto LAB_00474cbd;
            sVar4 = strnlen(param_1,0x7fffffff);
            uVar8 = 0;
            if (sVar4 != 0) goto LAB_00474cb0;
            goto LAB_00474cbd;
          }
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < sVar4);
    }
    if (param_1 != (char *)0x0) {
      sVar4 = strnlen(param_1,0x7fffffff);
      uVar8 = 0;
      if (sVar4 != 0) {
        do {
          if (param_1[uVar8] == '/') goto LAB_00474b36;
          uVar8 = uVar8 + 1;
        } while (uVar8 < sVar4);
      }
    }
  }
  uVar8 = 0xffffffff;
LAB_00474b36:
  uVar5 = FUN_00474540(&local_10,0,uVar8);
  FUN_00438c00(uVar5);
  if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_10 + -4,DAT_011e86d8);
  }
LAB_00474d14:
  sVar4 = strnlen(param_1,0x7fffffff);
  if ((uVar8 < sVar4) && (param_1[uVar8] == '/')) {
    sVar4 = strnlen(param_1,0x7fffffff);
    uVar5 = FUN_00474540(&local_10,uVar8,sVar4 - uVar8);
    FUN_00438c00(uVar5);
    thunk_FUN_004021d0();
    thunk_FUN_004021d0();
    ExceptionList = local_c;
    return 1;
  }
  if ((param_1 != (char *)0x0) && (iVar7 = (*pcVar9)(param_1 + -4), iVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0;
  while (uVar8 = uVar8 + 1, uVar8 < sVar4) {
LAB_00474cb0:
    if (param_1[uVar8] == '/') goto LAB_00474cc0;
  }
LAB_00474cbd:
  uVar8 = 0xffffffff;
LAB_00474cc0:
  puVar6 = (undefined4 *)FUN_00474540(&local_10,0,uVar8);
  iVar7 = atoi((char *)*puVar6);
  *param_4 = (short)iVar7;
  if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_10 + -4,DAT_011e86d8);
  }
  pcVar9 = InterlockedDecrement_exref;
  goto LAB_00474d14;
}



// 00474e00  FUN_00474e00

void FUN_00474e00(void)

{
  return;
}



// 00474e10  FUN_00474e10

bool FUN_00474e10(void)

{
  return DAT_012764a8 == 0;
}



// 00474f90  FUN_00474f90

bool FUN_00474f90(float param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection_00;
  float10 fVar5;
  undefined1 auStackY_bc [128];
  int local_24;
  undefined1 local_20 [8];
  LPCRITICAL_SECTION local_18;
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e118;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  local_18 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  FUN_00489070(uVar2);
  local_4._0_1_ = 1;
  fVar5 = (float10)FUN_00671f90();
  local_14 = (double)(fVar5 + (float10)param_1);
  uVar3 = FUN_00492fd0(local_20);
  local_4._0_1_ = 2;
  piVar4 = (int *)FUN_00489230(uVar3);
  iVar1 = *piVar4;
  local_4._0_1_ = 1;
  FUN_00489250();
  while (iVar1 != 0) {
    LeaveCriticalSection(lpCriticalSection);
    piVar4 = *(int **)(local_24 + 8);
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(lpCriticalSection_00);
    local_4._0_1_ = 3;
    uVar3 = (**(code **)(*piVar4 + 4))();
    FUN_00483ad0(uVar3);
    local_4._0_1_ = 1;
    LeaveCriticalSection(lpCriticalSection_00);
    FUN_00485450(&local_24);
    EnterCriticalSection(lpCriticalSection);
    uVar3 = FUN_00489070();
    local_4._0_1_ = 4;
    FUN_00489230(uVar3);
    local_4._0_1_ = 1;
    FUN_00489250();
    fVar5 = (float10)FUN_00671f90();
    if ((float10)local_14 <= fVar5) break;
    uVar3 = FUN_00492fd0(local_20);
    local_4._0_1_ = 2;
    piVar4 = (int *)FUN_00489230(uVar3);
    iVar1 = *piVar4;
    local_4._0_1_ = 1;
    FUN_00489250();
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00489250();
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return local_24 != 0;
}



// 00475140  FUN_00475140

undefined4 FUN_00475140(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  iVar2 = 0;
  local_4 = 0;
  if (0 < DAT_01268d78) {
    do {
      if ((*(int *)(DAT_01268d74 + iVar2 * 4) != 0) &&
         (cVar1 = FUN_00474f90(param_1), cVar1 != '\0')) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
        ExceptionList = local_c;
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_01268d78);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  ExceptionList = local_c;
  return 0;
}



// 00475200  FUN_00475200

undefined4 FUN_00475200(undefined4 param_1)

{
  char cVar1;
  LPVOID pvVar2;
  
  pvVar2 = TlsGetValue(DAT_01268e00);
  if (pvVar2 != (LPVOID)0x0) {
    cVar1 = FUN_00474f90(param_1);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 00475230  FUN_00475230

undefined1 FUN_00475230(void)

{
  undefined1 uVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e178;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  local_4 = 0;
  uVar1 = FUN_00492ef0(uVar2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  ExceptionList = local_c;
  return uVar1;
}



// 00475320  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e1a9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"deque<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00475550  FUN_00475550

void FUN_00475550(void)

{
  if (DAT_01268d78 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01268d74,DAT_011e86d8);
  }
  return;
}



// 00475580  FUN_00475580

void FUN_00475580(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e1e0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  uVar2 = DAT_01268d78;
  local_4 = 0;
  if (DAT_01268d78 != param_1[1]) {
    if ((int)DAT_01268d78 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1,DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)DAT_01268d78 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)DAT_01268d78 * 4),&DAT_011e86e0,uVar3);
    if (*param_1 != 0) {
      uVar3 = param_1[1];
      if ((int)uVar2 < param_1[1]) {
        uVar3 = uVar2;
      }
      while (uVar3 != 0) {
        *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) = *(undefined4 *)(*param_1 + -4 + uVar3 * 4);
        uVar3 = uVar3 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1,DAT_011e86d8);
    }
    *param_1 = iVar4;
    param_1[1] = uVar2;
  }
  iVar4 = 0;
  if (0 < (int)uVar2) {
    do {
      iVar1 = *(int *)(DAT_01268d74 + iVar4 * 4);
      if (iVar1 == 0) {
        *(undefined4 *)(*param_1 + iVar4 * 4) = 0;
      }
      else {
        lpCriticalSection = (LPCRITICAL_SECTION)(iVar1 + 4);
        EnterCriticalSection(lpCriticalSection);
        local_4._0_1_ = 1;
        uVar5 = FUN_00493380();
        *(undefined4 *)(*param_1 + iVar4 * 4) = uVar5;
        local_4 = (uint)local_4._1_3_ << 8;
        LeaveCriticalSection(lpCriticalSection);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  ExceptionList = local_c;
  return;
}



// 004756d0  FUN_004756d0

void FUN_004756d0(void)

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



// 00475750  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_012768f4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08c0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004757a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_012768f4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08c0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00475a50  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[1].RecursionCount = 0;
  in_ECX[1].OwningThread = (HANDLE)0x0;
  in_ECX[1].LockSemaphore = (HANDLE)0x0;
  in_ECX[1].SpinCount = 0;
  return;
}



// 00475a70  FUN_00475a70

void FUN_00475a70(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  FUN_004756d0();
  DeleteCriticalSection(in_ECX);
  return;
}



// 00475a90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  uint uVar3;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e213;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = IO::RequestQueue::vftable;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  local_4 = 0;
  in_ECX[0xd] = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  uVar3 = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (0 < (int)DAT_01268d78) {
    do {
      if (*(int *)(DAT_01268d74 + uVar3 * 4) == 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)DAT_01268d78);
  }
  if ((uVar3 == DAT_01268d78) && (uVar1 = uVar3 + 1, uVar1 != DAT_01268d78)) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(DAT_01268d74,DAT_011e86d8);
    }
    iVar2 = FUN_004665d0(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f08c0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (DAT_01268d74 != 0) {
      uVar1 = uVar3 + 1;
      if ((int)DAT_01268d78 <= (int)(uVar3 + 1)) {
        uVar1 = DAT_01268d78;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar2 + (uVar1 - 1) * 4) = *(undefined4 *)(DAT_01268d74 + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(DAT_01268d74,DAT_011e86d8);
    }
    DAT_01268d78 = uVar3 + 1;
    DAT_01268d74 = iVar2;
  }
  *(undefined4 **)(DAT_01268d74 + uVar3 * 4) = in_ECX;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  ExceptionList = local_c;
  return;
}



// 00475c10  IO::RequestQueue::ctor_dtor

void IO::RequestQueue::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  iVar1 = 0;
  if (0 < DAT_01268d78) {
    do {
      if (*(undefined4 **)(DAT_01268d74 + iVar1 * 4) == in_ECX) {
        *(undefined4 *)(DAT_01268d74 + iVar1 * 4) = 0;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_01268d78);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  FUN_004756d0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  return;
}



// 00475c70  FUN_00475c70

void FUN_00475c70(int *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  LONG LVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e240;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  uVar3 = DAT_01268d78;
  local_4 = 0;
  if (DAT_01268d78 != param_1[1]) {
    if ((int)DAT_01268d78 < 1) {
      pvVar1 = (void *)*param_1;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *param_1 = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)DAT_01268d78 * 4 >> 0x20) != 0) |
              (uint)((ulonglong)DAT_01268d78 * 4);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0,uVar4);
      if (puVar5 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar5 + 1;
        *puVar5 = uVar3;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar3,(_func_void_void_ptr *)&LAB_004104c0,thunk_FUN_004021d0);
      }
      if (*param_1 != 0) {
        uVar4 = param_1[1];
        if ((int)uVar3 < param_1[1]) {
          uVar4 = uVar3;
        }
        while (uVar4 != 0) {
          iVar9 = *param_1;
          uVar4 = uVar4 - 1;
          if ((puVar8[uVar4] != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(puVar8[uVar4] - 4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(puVar8[uVar4] - 4,DAT_011e86d8);
          }
          uVar7 = *(uint *)(iVar9 + uVar4 * 4);
          puVar8[uVar4] = uVar7;
          if (uVar7 != 0) {
            InterlockedIncrement((LONG *)(uVar7 - 4));
          }
        }
        pvVar1 = (void *)*param_1;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *param_1 = (int)puVar8;
    }
    param_1[1] = uVar3;
  }
  iVar9 = 0;
  if (0 < (int)uVar3) {
    do {
      iVar2 = *(int *)(DAT_01268d74 + iVar9 * 4);
      if (iVar2 == 0) {
        std::bad_alloc::ctor_dtor("<Unknown>");
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 4));
        local_4._0_1_ = 1;
        std::bad_alloc::ctor_dtor(*(undefined4 *)(*(int *)(iVar2 + 0x34) + 4));
        local_4 = (uint)local_4._1_3_ << 8;
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 4));
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  ExceptionList = local_c;
  return;
}



// 00475eb0  IO::RequestQueue::vf00

void IO::RequestQueue::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00475ee0  FUN_00475ee0

void FUN_00475ee0(uint param_1)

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
  _Dst = (undefined4 *)std::bad_alloc::ctor_dtor(uVar2 + uVar6);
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
    if (param_1 == 0) goto LAB_0047601a;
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
    if (uVar5 == 0) goto LAB_0047601a;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_0047601a:
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  *(undefined4 **)(in_ECX + 4) = _Dst;
  return;
}



// 00476050  FUN_00476050

void FUN_00476050(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 3U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    FUN_00475ee0(1);
  }
  uVar4 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar3 = uVar4 >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) == 0) {
    uVar2 = std::bad_alloc::ctor_dtor(4);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar3 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar4 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// 00476100  IO::RequestQueue::vf01

void IO::RequestQueue::vf01(int *param_1)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  local_4 = 0;
  if (*param_1 != 0) {
    param_1 = *(int **)(*param_1 + 4);
    FUN_00476050(&param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  ExceptionList = local_c;
  return;
}



// 00476210  FUN_00476210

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



// 00476230  FUN_00476230

void FUN_00476230(int *param_1)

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



// 00476270  FUN_00476270

void FUN_00476270(int *param_1)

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



// 004763a0  FUN_004763a0

void FUN_004763a0(void)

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



// 00476430  FUN_00476430

void FUN_00476430(void)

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



// 00476690  FUN_00476690

void FUN_00476690(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004944e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00476720  FUN_00476720

void FUN_00476720(int param_1)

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



// 004767a0  FUN_004767a0

void FUN_004767a0(void)

{
  FUN_004763a0();
  return;
}



// 004767b0  FUN_004767b0

undefined4 * FUN_004767b0(undefined4 *param_1)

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
LAB_004767f6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004767fb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004767f6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004767fb:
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



// 00476840  FUN_00476840

void FUN_00476840(void)

{
  FUN_00476430();
  return;
}



// 004768d0  FUN_004768d0

void FUN_004768d0(int param_1)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  
  if (param_1 < *in_ECX + -1) {
    do {
      iVar2 = *(int *)(in_ECX[4] + param_1 * 4);
      piVar1 = (int *)(in_ECX[4] + param_1 * 4);
      if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
      iVar2 = piVar1[1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(iVar2 + -4));
      }
      *(undefined4 *)(in_ECX[2] + param_1 * 4) = *(undefined4 *)(in_ECX[2] + 4 + param_1 * 4);
      param_1 = param_1 + 1;
    } while (param_1 < *in_ECX + -1);
  }
  *in_ECX = *in_ECX + -1;
  return;
}



// 004769a0  FUN_004769a0

void FUN_004769a0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// 00476b50  FUN_00476b50

void FUN_00476b50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00476b70  FUN_00476b70

void FUN_00476b70(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 4) = iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00476baf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar1 + -4));
  return;
}



// 00476bc0  FUN_00476bc0

void FUN_00476bc0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  return;
}



// 00476c60  FUN_00476c60

void FUN_00476c60(void)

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



// 00476c90  FUN_00476c90

void FUN_00476c90(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x24) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x24) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x24) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x28) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x28) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x28) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00469260();
  return;
}



// 00476d20  FUN_00476d20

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



// 00476e00  FUN_00476e00

undefined4 FUN_00476e00(int *param_1)

{
  int *piVar1;
  uint uVar2;
  short unaff_SI;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 8))();
  if (1 < uVar2) {
    (**(code **)(*piVar1 + 0x18))(&param_1,2);
    if (unaff_SI == -0x101) {
      return 2;
    }
    (**(code **)(*piVar1 + 0x14))(2);
  }
  return 1;
}



// 00476e50  FUN_00476e50

void FUN_00476e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      FUN_004937d0(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// 00476e90  FUN_00476e90

undefined1 FUN_00476e90(int param_1,undefined4 param_2)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  LONG LVar4;
  int *piVar5;
  char *in_ECX;
  undefined1 uVar6;
  int local_58;
  int local_54;
  int local_50 [11];
  char local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e2d0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_50 + -6);
  ExceptionList = &local_c;
  uVar6 = 1;
  if (*in_ECX != '\0') {
    sVar2 = strnlen(*(char **)(in_ECX + 0x24),0x7fffffff);
    if (sVar2 != 0) {
      SetLastError(0);
      uVar3 = FUN_00469880(&local_58,in_ECX + 0x24,uVar1);
      local_4 = 0;
      IO::BufferedFile::ctor_dtor(uVar3,0x40000000,0,2,0x80,param_2,0);
      local_4 = CONCAT31(local_4._1_3_,2);
      if (local_58 != 0) {
        LVar4 = InterlockedDecrement((LONG *)(local_58 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_58 + -4,DAT_011e86d8);
        }
      }
      if (local_24 == '\0') {
        uVar6 = 0;
        SetLastError(5);
      }
      else {
        if (param_1 == 0) {
          param_1 = *(int *)(in_ECX + 4);
        }
        local_54 = CONCAT31(local_54._1_3_,param_1 == 2);
        if (param_1 == 2) {
          param_2 = CONCAT31(param_2._1_3_,0xfe);
          piVar5 = (int *)(**(code **)(local_50[0] + 0x1c))(&param_2,1);
          (**(code **)(*piVar5 + 0x1c))(&local_4,1);
        }
        FUN_00476e50(local_50,local_54,0);
        *in_ECX = '\0';
        uVar6 = 1;
      }
      local_4 = 0xffffffff;
      FID_conflict__CProgressCtrl(local_50);
    }
  }
  ExceptionList = local_c;
  return uVar6;
}



// 00476ff0  FUN_00476ff0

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



// 00477160  FUN_00477160

undefined4 FUN_00477160(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// 004771c0  FUN_004771c0

void FUN_004771c0(void)

{
  FUN_004763a0();
  return;
}



// 004771d0  FUN_004771d0

void FUN_004771d0(void)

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



// 00477260  FUN_00477260

void FUN_00477260(void)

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



// 00477290  FUN_00477290

void FUN_00477290(void)

{
  FUN_00476430();
  return;
}



// 00477350  FUN_00477350

int FUN_00477350(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *in_ECX;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar3 = 0;
  if (0 < *in_ECX) {
    puVar2 = (ushort *)*param_1;
    puVar6 = (undefined4 *)in_ECX[4];
    do {
      puVar4 = (ushort *)*puVar6;
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_004773a7:
        if (puVar5 == (ushort *)0x0) {
          return iVar3;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_0047739b:
            puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_004773a7;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_0047739b;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_004773a7;
      }
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar3 < *in_ECX);
  }
  return -1;
}



// 00477530  FUN_00477530

void FUN_00477530(byte param_1)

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



// 00477580  FUN_00477580

undefined4 FUN_00477580(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00477350(param_1);
  if (iVar1 == -1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4);
}



// 004775b0  FUN_004775b0

int FUN_004775b0(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e338;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar4 = FUN_00477350(param_1);
  if ((iVar4 != -1) && (iVar4 = *(int *)(*(int *)(in_ECX + 0x14) + iVar4 * 4), iVar4 != 0)) {
    ExceptionList = local_c;
    return iVar4;
  }
  puVar5 = (undefined4 *)FUN_00469880(&param_1,in_ECX + 0x24,uVar3);
  local_4 = 0;
  iVar4 = FUN_004811c0(L"%s: [%s] is a required page!",*puVar5,*puVar2);
  if ((param_1 != (undefined4 *)0x0) && (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -1,DAT_011e86d8);
  }
  if (iVar4 == 0) {
    ExceptionList = local_c;
    return 0;
  }
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}



// 00477720  FUN_00477720

void FUN_00477720(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_004767b0(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00477766:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0047776b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00477766;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0047776b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 004777b0  FUN_004777b0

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



// 00477810  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_01268e30);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004778d0  FUN_004778d0

void FUN_004778d0(int param_1)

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
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  iVar6 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[2] = iVar6;
    in_ECX[3] = uVar1;
    *in_ECX = param_1;
    return;
  }
  iVar3 = in_ECX[3];
  if (iVar8 < in_ECX[3]) {
    iVar3 = iVar8;
  }
  while (iVar3 != 0) {
    *(undefined4 *)(iVar6 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar3 * 4);
    iVar3 = iVar3 + -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[2],DAT_011e86d8);
}



// 00477af0  FUN_00477af0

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
      in_ECX[5] = param_1;
      in_ECX[4] = (uint)local_4;
      in_ECX[1] = param_1;
      return;
    }
    pvVar2 = (void *)in_ECX[4];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[4] = 0;
    in_ECX[5] = param_1;
  }
  in_ECX[1] = param_1;
  return;
}



// 00477ce0  FUN_00477ce0

int FUN_00477ce0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int *in_ECX;
  int *piVar5;
  
  iVar2 = *in_ECX;
  FUN_004778d0(iVar2 + 1);
  iVar1 = iVar2 * 4;
  iVar3 = *(int *)(in_ECX[4] + iVar1);
  piVar5 = (int *)(in_ECX[4] + iVar1);
  if (iVar3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar5 + -4,DAT_011e86d8);
    }
  }
  iVar3 = *param_1;
  *piVar5 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + -4));
  }
  *(undefined4 *)(in_ECX[2] + iVar1) = *param_2;
  return iVar2;
}



// 00477d50  FUN_00477d50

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



// 00477df0  FUN_00477df0

void FUN_00477df0(int param_1,wchar_t *param_2,wchar_t *param_3,int param_4)

{
  undefined4 *puVar1;
  wchar_t wVar2;
  uint uVar3;
  wchar_t *pwVar4;
  int iVar5;
  size_t sVar6;
  LONG LVar7;
  int in_ECX;
  wchar_t *pwVar8;
  int iVar9;
  wchar_t *_Src;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e398;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  iVar9 = param_4;
  pwVar8 = param_2;
  _Src = param_3;
  local_10 = in_ECX;
  while (wVar2 = *pwVar8, wVar2 != L'\0') {
    while ((wVar2 != L'$' || (pwVar8[1] != L'('))) {
      pwVar8 = pwVar8 + 1;
      *_Src = wVar2;
      wVar2 = *pwVar8;
      _Src = _Src + 1;
      iVar9 = iVar9 + -1;
      if (wVar2 == L'\0') goto LAB_00477e51;
    }
    if ((*pwVar8 == L'\0') || (pwVar4 = wcschr(pwVar8,L')'), pwVar4 == (wchar_t *)0x0)) break;
    iVar5 = (int)pwVar4 - (int)pwVar8 >> 1;
    param_2 = (wchar_t *)0x0;
    std::bad_alloc::ctor_dtor(iVar5 + -1);
    wVar2 = pwVar8[2];
    pwVar8 = pwVar8 + 2;
    local_4 = 0;
    if (wVar2 != L')') {
      pwVar4 = param_2;
      do {
        pwVar8 = pwVar8 + 1;
        *pwVar4 = wVar2;
        wVar2 = *pwVar8;
        pwVar4 = pwVar4 + 1;
      } while (wVar2 != L')');
    }
    pwVar8 = pwVar8 + 1;
    param_2[iVar5 + -2] = L'\0';
    FUN_00477720(&local_10,&param_2);
    if ((local_10 != *(int *)(param_1 + 4)) &&
       (puVar1 = *(undefined4 **)(local_10 + 0x10), *(char *)(puVar1 + 1) == '\0')) {
      *(undefined1 *)(puVar1 + 1) = 1;
      FUN_00477df0(param_1,*puVar1,_Src,iVar9,uVar3);
      sVar6 = wcsnlen(_Src,0x7fffffff);
      iVar9 = iVar9 - sVar6;
      _Src = _Src + sVar6;
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    local_4 = 0xffffffff;
    if (param_2 != (wchar_t *)0x0) {
      pwVar4 = param_2 + -2;
      LVar7 = InterlockedDecrement((LONG *)pwVar4);
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(pwVar4,DAT_011e86d8);
      }
    }
  }
LAB_00477e51:
  *_Src = L'\0';
  ExceptionList = local_c;
  return;
}



// 00477f70  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  undefined1 *in_ECX;
  int *piVar5;
  undefined **local_c [3];
  
  *in_ECX = 1;
  iVar3 = FUN_004665d0(0x24,DAT_01268e30);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = FUN_00494160(in_ECX);
  if (*(int *)(iVar3 + 4) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 4) + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar3 + 4) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar3 + 4) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar1 = *(int *)(in_ECX + 0xc);
  FUN_004778d0(iVar1 + 1);
  iVar1 = iVar1 * 4;
  iVar2 = *(int *)(*(int *)(in_ECX + 0x1c) + iVar1);
  piVar5 = (int *)(*(int *)(in_ECX + 0x1c) + iVar1);
  if (iVar2 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar2 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar5 + -4,DAT_011e86d8);
    }
  }
  iVar2 = *(int *)(iVar3 + 4);
  *piVar5 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  *(int *)(*(int *)(in_ECX + 0x14) + iVar1) = iVar3;
  return iVar3;
}



// 00478070  FUN_00478070

void FUN_00478070(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_004944e0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xc));
  }
  FUN_00477af0(0);
  return;
}



// 004780f0  FUN_004780f0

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



// 00478120  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)FUN_004665d0(0x18,DAT_01268e30);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 004781b0  FUN_004781b0

void FUN_004781b0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_004781b0(*(undefined4 *)(param_1 + 8));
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



// 00478220  FUN_00478220

void FUN_00478220(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e3e1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_00478070(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0x28) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x28) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x28) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x24) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x24) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  FUN_00477d50();
  ExceptionList = local_c;
  return;
}



// 004782d0  FUN_004782d0

void FUN_004782d0(wchar_t *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  wchar_t wVar1;
  char cVar2;
  wchar_t *_Str;
  wchar_t *pwVar3;
  undefined4 uVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  bool bVar11;
  undefined1 local_30 [4];
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e463;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  for (_Str = param_1; (*_Str == L' ' || (*_Str == L'\t')); _Str = _Str + 1) {
  }
  if (*_Str == L'[') {
    do {
      do {
        _Str = _Str + 1;
      } while (*_Str == L' ');
    } while (*_Str == L'\t');
    pwVar3 = wcschr(_Str,L']');
    if (pwVar3 != (wchar_t *)0x0) {
LAB_0047834b:
      do {
        pwVar10 = pwVar3;
        pwVar3 = pwVar10 + -1;
        if (_Str < pwVar3) {
          if (*pwVar3 == L' ') goto LAB_0047834b;
        }
      } while (*pwVar3 == L'\t');
      *pwVar10 = L'\0';
    }
    uVar4 = FUN_00467320(_Str);
    local_4 = 0;
    iVar5 = std::bad_alloc::ctor_dtor(uVar4);
    *param_4 = iVar5;
    if ((param_1 != (wchar_t *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)(param_1 + -2)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -2,DAT_011e86d8);
    }
  }
  else if (*_Str != L'\0') {
    param_1 = (wchar_t *)0x0;
    pwVar3 = wcschr(_Str,L'=');
    if (pwVar3 != (wchar_t *)0x0) {
      param_1 = pwVar3 + 1;
      *pwVar3 = L'\0';
      pwVar3 = pwVar3 + -1;
      do {
        if ((*pwVar3 != L' ') && (*pwVar3 != L'\t')) break;
        *pwVar3 = L'\0';
        pwVar3 = pwVar3 + -1;
      } while (_Str <= pwVar3);
    }
    if (*param_4 == 0) {
      uVar4 = FUN_00467320(&DAT_00f0d35c);
      local_4 = 1;
      iVar5 = std::bad_alloc::ctor_dtor(uVar4);
      *param_4 = iVar5;
      local_4 = 0xffffffff;
      if ((param_4 != (int *)0x0) && (LVar6 = InterlockedDecrement(param_4 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_4 + -1,DAT_011e86d8);
      }
    }
    uVar4 = FUN_00467320(_Str);
    local_4 = 2;
    iVar5 = std::bad_alloc::ctor_dtor(uVar4);
    local_4 = 0xffffffff;
    if ((param_4 != (int *)0x0) && (LVar6 = InterlockedDecrement(param_4 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_4 + -1,DAT_011e86d8);
    }
    if (param_1 != (wchar_t *)0x0) {
      pwVar10 = L"{";
      pwVar3 = param_1;
      do {
        wVar1 = *pwVar3;
        bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
        if (wVar1 != *pwVar10) {
LAB_004784e6:
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_004784eb;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
        if (wVar1 != pwVar10[1]) goto LAB_004784e6;
        pwVar3 = pwVar3 + 2;
        pwVar10 = pwVar10 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_004784eb:
      if (iVar7 == 0) {
        iVar7 = std::bad_alloc::ctor_dtor(0x2c);
        local_4 = 3;
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_00479da0(0);
        }
        *(int *)(iVar5 + 0xc) = iVar7;
        iVar5 = local_2c + 0x24;
        local_4 = 0xffffffff;
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(local_2c + 4);
        cVar2 = FUN_00466df0();
        if (cVar2 == '\0') {
          FUN_00467320(_Str);
          local_4 = 4;
          uVar4 = FUN_00469760(local_10,local_30);
          local_4._0_1_ = 5;
          uVar8 = FUN_00469760(local_14,*param_4 + 4);
          local_4._0_1_ = 6;
          uVar9 = FUN_0046a300(local_18,iVar5,&DAT_00f1b800);
          local_4._0_1_ = 7;
          uVar8 = FUN_0046a2d0(local_1c,uVar9,uVar8);
          local_4._0_1_ = 8;
          uVar8 = FUN_00477160(local_20,uVar8,0x5d);
          local_4._0_1_ = 9;
          uVar4 = FUN_0046a2d0(local_24,uVar8,uVar4);
          local_4._0_1_ = 10;
          uVar4 = FUN_00477160(local_28,uVar4,0x7d);
          local_4 = CONCAT31(local_4._1_3_,0xb);
          FUN_00476c90(uVar4);
          thunk_FUN_004021d0();
          thunk_FUN_004021d0();
          thunk_FUN_004021d0();
          thunk_FUN_004021d0();
          thunk_FUN_004021d0();
          thunk_FUN_004021d0();
          thunk_FUN_004021d0();
          local_4 = 0xffffffff;
          thunk_FUN_004020f0();
        }
        std::bad_alloc::ctor_dtor(param_2,param_3,0,1,*(undefined4 *)(local_2c + 4));
      }
      else {
        uVar4 = FUN_00467320(param_1);
        FUN_00476bc0(uVar4);
        thunk_FUN_004020f0();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 004786c0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004787cb) */
/* WARNING: Removing unreachable block (ram,0x004787dc) */
/* WARNING: Removing unreachable block (ram,0x004787e5) */
/* WARNING: Removing unreachable block (ram,0x004787e8) */
/* WARNING: Removing unreachable block (ram,0x004787d8) */
/* WARNING: Removing unreachable block (ram,0x004787f6) */
/* WARNING: Removing unreachable block (ram,0x00478803) */
/* WARNING: Removing unreachable block (ram,0x0047880e) */
/* WARNING: Removing unreachable block (ram,0x0047880a) */
/* WARNING: Removing unreachable block (ram,0x004787fe) */
/* WARNING: Removing unreachable block (ram,0x00478811) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e489;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_004763a0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_00476230(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_00476210(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00476720(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004788e4;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00476270(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_00476720(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00476270(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_00476720(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_00476270(piVar3);
              break;
            }
LAB_004788e4:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] == 0) || (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2[3] + -4,DAT_011e86d8);
}



// 004789a0  FUN_004789a0

void FUN_004789a0(void)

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



// 004789d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e4b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00476720(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00476270(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00476270(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00478bc0  FUN_00478bc0

void FUN_00478bc0(void)

{
  int in_ECX;
  
  FUN_004781b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00478bf0  FUN_00478bf0

void FUN_00478bf0(undefined4 *param_1,undefined4 *param_2)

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
LAB_00478c46:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00478c4b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00478c46;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00478c4b:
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
    FUN_00476430();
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



// 00478d00  FUN_00478d00

void FUN_00478d00(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004781b0(piVar6[1]);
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



// 00478dc0  FUN_00478dc0

undefined4 * FUN_00478dc0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_00438410(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_00476430();
      cVar3 = FUN_00438410(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00438410(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_004763a0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_00478f3b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00478f3b:
  puVar4 = (undefined4 *)FUN_00478bf0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00478fa0  FUN_00478fa0

int FUN_00478fa0(int *param_1)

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
  puStack_8 = &LAB_00e2e4e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004767b0(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00479006:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0047900b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00479006;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0047900b:
    if (-1 < iVar4) goto LAB_00479066;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_00478dc0(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_00479066:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 004790c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int local_10;
  undefined **local_c [3];
  
  piVar3 = (int *)FUN_004665d0(8,DAT_011e86d8);
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f08e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = 0;
  iVar1 = *param_3;
  *piVar3 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(piVar3 + 1) = 0;
  FUN_00477720(&local_10,param_2);
  if (local_10 != *(int *)(param_1 + 4)) {
    piVar2 = *(int **)(local_10 + 0x10);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        LVar4 = InterlockedDecrement((LONG *)(*piVar2 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar2 + -4,DAT_011e86d8);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar2,DAT_011e86d8);
    }
    *(undefined4 *)(local_10 + 0x10) = 0;
    out_of_range::ctor_dtor(&local_10,local_10);
  }
  puVar5 = (undefined4 *)FUN_00478fa0(param_2);
  *puVar5 = piVar3;
  return;
}



// 004791f0  FUN_004791f0

void FUN_004791f0(wchar_t *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  LONG LVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined1 auStack_52 [2];
  undefined1 local_50 [68];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e530;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_52 + -10);
  ExceptionList = &local_c;
  for (pwVar3 = param_1; (*pwVar3 == L' ' || (*pwVar3 == L'\t')); pwVar3 = pwVar3 + 1) {
  }
  if (*pwVar3 != L'\0') {
    iVar2 = _wcsnicmp(pwVar3,L"include",7);
    if (iVar2 == 0) {
      for (pwVar3 = pwVar3 + 7; (*pwVar3 == L' ' || (*pwVar3 == L'\t')); pwVar3 = pwVar3 + 1) {
      }
      bVar9 = *pwVar3 == L'=';
      while (bVar9) {
        do {
          pwVar4 = pwVar3 + 1;
          pwVar3 = pwVar3 + 1;
        } while (*pwVar4 == L' ');
        bVar9 = *pwVar4 == L'\t';
      }
      pwVar4 = wcsrchr(pwVar3 + 1,L'\"');
      if (pwVar4 != (wchar_t *)0x0) {
        *pwVar4 = L'\0';
      }
      if (DAT_01268d98 == 0) {
        FUN_00467320(pwVar3 + 1);
        local_4 = 0;
        IO::BufferedFile::ctor_dtor(&param_1,0x80000000,1,3,0x8000000,0,0);
        local_4 = CONCAT31(local_4._1_3_,2);
        if (param_1 != (wchar_t *)0x0) {
          LVar5 = InterlockedDecrement((LONG *)(param_1 + -2));
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -2,DAT_011e86d8);
          }
        }
        uVar6 = FUN_00476e00(local_50);
        std::bad_alloc::ctor_dtor(local_50,param_2,param_3,0,uVar6);
        local_4 = 0xffffffff;
        FID_conflict__CProgressCtrl(local_50);
        ExceptionList = local_c;
        return;
      }
    }
    else {
      pwVar4 = (wchar_t *)0x0;
      pwVar7 = wcschr(pwVar3,L'=');
      if (pwVar7 != (wchar_t *)0x0) {
        *pwVar7 = L'\0';
        pwVar4 = pwVar7 + 1;
        pwVar7 = pwVar7 + -1;
        do {
          if ((*pwVar7 != L' ') && (*pwVar7 != L'\t')) break;
          *pwVar7 = L'\0';
          pwVar7 = pwVar7 + -1;
        } while (pwVar3 <= pwVar7);
      }
      if (((*pwVar3 != L'\0') && (pwVar4 != (wchar_t *)0x0)) && (*pwVar4 != L'\0')) {
        uVar6 = FUN_00467320(pwVar4);
        local_4 = 3;
        uVar8 = FUN_00467320(pwVar3);
        local_4 = CONCAT31(local_4._1_3_,4);
        std::bad_alloc::ctor_dtor(param_2,uVar8,uVar6,uVar1);
        thunk_FUN_004020f0();
        thunk_FUN_004020f0();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00479410  FUN_00479410

void FUN_00479410(wchar_t *param_1,undefined4 param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e560;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  for (; (*param_1 == L' ' || (*param_1 == L'\t')); param_1 = param_1 + 1) {
  }
  if ((*param_1 != L'\0') && (iVar4 = _wcsnicmp(param_1,L"define",6), iVar4 == 0)) {
    for (param_1 = param_1 + 6; (*param_1 == L' ' || (*param_1 == L'\t')); param_1 = param_1 + 1) {
    }
    wVar2 = *param_1;
    pwVar5 = param_1;
    while (((wVar2 != L' ' && (*pwVar5 != L'\t')) && (*pwVar5 != L'\0'))) {
      pwVar5 = pwVar5 + 1;
      wVar2 = *pwVar5;
    }
    *pwVar5 = L'\0';
    do {
      do {
        pwVar1 = pwVar5 + 1;
        pwVar5 = pwVar5 + 1;
      } while (*pwVar1 == L' ');
    } while (*pwVar1 == L'\t');
    if ((*param_1 != L'\0') && (*pwVar5 != L'\0')) {
      uVar6 = FUN_00467320(pwVar5);
      local_4 = 0;
      uVar7 = FUN_00467320(param_1);
      local_4 = CONCAT31(local_4._1_3_,1);
      std::bad_alloc::ctor_dtor(param_2,uVar7,uVar6,uVar3);
      thunk_FUN_004020f0();
      thunk_FUN_004020f0();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00479530  FUN_00479530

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



// 004795b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined ***pppuVar10;
  undefined ***_Src;
  size_t sVar11;
  undefined ***pppuVar12;
  wchar_t *pwVar13;
  undefined4 *puVar14;
  LONG LVar15;
  ushort *puVar16;
  byte bVar17;
  int *unaff_EBX;
  undefined ***unaff_EBP;
  int unaff_ESI;
  int *piVar18;
  int *piVar19;
  undefined ***pppuVar20;
  bool bVar21;
  undefined1 *puStack_440;
  undefined **local_43c;
  int *local_438;
  undefined4 local_434;
  undefined4 *local_430;
  int local_42c;
  undefined1 local_428;
  int local_424;
  undefined4 local_420;
  undefined **local_41c [256];
  uint uStack_1c;
  void *pvStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e5a1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&puStack_440;
  uVar7 = DAT_01106d90 ^ (uint)(local_41c + -0xd);
  ExceptionList = &local_c;
  local_438 = param_1;
  local_42c = param_2;
  local_430 = param_3;
  local_420 = 0;
  if (param_3 == (undefined4 *)0x0) {
    local_430 = &local_420;
  }
  local_424 = param_2;
  if (param_2 == 0) {
    iVar8 = FUN_004665d0(0xc,DAT_01268e30);
    if (iVar8 == 0) {
      std::exception::exception((exception *)local_41c,&PTR_s_bad_allocation_010f08e4,1);
      local_41c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_41c,(ThrowInfo *)&DAT_01050758);
    }
    iVar9 = ctor_dtor();
    *(int *)(iVar8 + 4) = iVar9;
    *(undefined1 *)(iVar9 + 0x15) = 1;
    *(int *)(*(int *)(iVar8 + 4) + 4) = *(int *)(iVar8 + 4);
    *(undefined4 *)*(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar8 + 4);
    *(int *)(*(int *)(iVar8 + 4) + 8) = *(int *)(iVar8 + 4);
    *(undefined4 *)(iVar8 + 8) = 0;
    local_42c = iVar8;
  }
  iVar8 = local_42c;
  local_43c = (undefined **)0x0;
  ctor_dtor(0x200);
  local_428 = param_5 != 1;
  local_4 = 0;
  puStack_440 = (undefined1 *)((uint)puStack_440 & 0xffffff);
  cVar6 = (**(code **)(*param_1 + 0x30))(&local_43c,0x200,local_428,uVar7);
  if (cVar6 != '\0') {
    do {
      pppuVar10 = (undefined ***)wcschr((wchar_t *)unaff_EBP,L'/');
      bVar17 = (byte)((uint)unaff_ESI >> 0x18);
      pppuVar12 = (undefined ***)0x0;
      if (pppuVar10 == (undefined ***)0x0) {
LAB_0047977a:
        pppuVar20 = pppuVar10;
        if (bVar17 == 0) goto LAB_00479782;
      }
      else {
        do {
          _Src = (undefined ***)((int)pppuVar10 + 2);
          pppuVar20 = pppuVar12;
          if (*(wchar_t *)((int)pppuVar10 + 2) == L'/') break;
          if (*(wchar_t *)((int)pppuVar10 + -2) == L'*') {
            if (bVar17 == 0) {
              wcscpy_s((wchar_t *)((int)pppuVar10 + -2),0x200,(wchar_t *)_Src);
              _Src = (undefined ***)((int)pppuVar10 + -2);
              pppuVar20 = (undefined ***)0x0;
            }
            else if (pppuVar12 == (undefined ***)0x0) {
              wcscpy_s((wchar_t *)unaff_EBP,0x200,(wchar_t *)_Src);
              bVar17 = 0;
              _Src = unaff_EBP;
            }
            else {
              wcscpy_s((wchar_t *)pppuVar12,0x200,(wchar_t *)_Src);
              pppuVar20 = (undefined ***)0x0;
              bVar17 = 0;
              _Src = pppuVar12;
            }
          }
          else if (*(wchar_t *)((int)pppuVar10 + 2) == L'*') {
            bVar17 = 1;
            pppuVar20 = pppuVar10;
          }
          pppuVar10 = (undefined ***)wcschr((wchar_t *)_Src,L'/');
          pppuVar12 = pppuVar20;
        } while (pppuVar10 != (undefined ***)0x0);
        unaff_ESI = (uint)bVar17 << 0x18;
        if (pppuVar20 == (undefined ***)0x0) goto LAB_0047977a;
LAB_00479782:
        if (pppuVar20 != (undefined ***)0x0) {
          *(wchar_t *)pppuVar20 = L'\0';
        }
        sVar11 = wcsnlen((wchar_t *)unaff_EBP,0x7fffffff);
        for (pppuVar10 = (undefined ***)((int)unaff_EBP + (sVar11 - 1) * 2);
            (unaff_EBP <= pppuVar10 && ((*(short *)pppuVar10 == 0x20 || (*(short *)pppuVar10 == 9)))
            ); pppuVar10 = (undefined ***)((int)pppuVar10 + -2)) {
          *(short *)pppuVar10 = 0;
        }
        pppuVar10 = unaff_EBP;
LAB_004797d1:
        while( true ) {
          piVar19 = local_438;
          if ((*(short *)pppuVar10 != 0x20) && (*(short *)pppuVar10 != 9)) break;
          pppuVar10 = (undefined ***)((int)pppuVar10 + 2);
        }
        sVar1 = *(short *)pppuVar10;
        if (sVar1 == 0) goto LAB_0047997b;
        puVar16 = &DAT_00f1b898;
        pppuVar12 = pppuVar10;
        do {
          uVar2 = *(ushort *)pppuVar12;
          bVar21 = uVar2 < *puVar16;
          if (uVar2 != *puVar16) {
LAB_0047981e:
            iVar9 = (1 - (uint)bVar21) - (uint)(bVar21 != 0);
            goto LAB_00479823;
          }
          if (uVar2 == 0) break;
          uVar2 = *(ushort *)((int)pppuVar12 + 2);
          bVar21 = uVar2 < puVar16[1];
          if (uVar2 != puVar16[1]) goto LAB_0047981e;
          pppuVar12 = pppuVar12 + 1;
          puVar16 = puVar16 + 2;
        } while (uVar2 != 0);
        iVar9 = 0;
LAB_00479823:
        if (iVar9 == 0) {
          if ((char)param_1 == '\0') goto LAB_0047997b;
          *puStack_440 = 0;
          if (local_430 == (undefined4 *)0x0) {
            piVar18 = *(int **)local_438[1];
            if (piVar18 != (int *)local_438[1]) {
              do {
                piVar3 = (int *)piVar18[4];
                if (piVar3 != (int *)0x0) {
                  if ((*piVar3 == 0) ||
                     (LVar15 = InterlockedDecrement((LONG *)(*piVar3 + -4)), LVar15 != 0)) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(piVar3,DAT_011e86d8);
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*piVar3 + -4,DAT_011e86d8);
                }
                if (*(char *)((int)piVar18 + 0x15) == '\0') {
                  piVar3 = (int *)piVar18[2];
                  if (*(char *)((int)piVar3 + 0x15) == '\0') {
                    cVar6 = *(char *)(*piVar3 + 0x15);
                    piVar18 = piVar3;
                    piVar3 = (int *)*piVar3;
                    while (cVar6 == '\0') {
                      cVar6 = *(char *)(*piVar3 + 0x15);
                      piVar18 = piVar3;
                      piVar3 = (int *)*piVar3;
                    }
                  }
                  else {
                    cVar6 = *(char *)(piVar18[1] + 0x15);
                    piVar5 = (int *)piVar18[1];
                    piVar3 = piVar18;
                    while ((piVar18 = piVar5, cVar6 == '\0' && (piVar3 == (int *)piVar18[2]))) {
                      cVar6 = *(char *)(piVar18[1] + 0x15);
                      piVar5 = (int *)piVar18[1];
                      piVar3 = piVar18;
                    }
                  }
                }
              } while (piVar18 != (int *)local_438[1]);
            }
            FUN_00478d00(&local_434,*(undefined4 *)local_438[1],(undefined4 *)local_438[1]);
                    /* WARNING: Subroutine does not return */
            FUN_00466680(piVar19[1],DAT_011e86d8);
          }
          if (unaff_EBP == (undefined ***)0x0) goto LAB_00479c03;
          iVar8 = InterlockedDecrement((LONG *)(unaff_EBP + -1));
          goto LAB_00479beb;
        }
        if (*(int *)(puStack_440 + 8) != 2) {
          if (sVar1 == 0x21) {
            FUN_004791f0((int)pppuVar10 + 2,iVar8,local_43c);
            goto LAB_0047997b;
          }
          if (sVar1 == 0x23) {
            FUN_00479410((int)pppuVar10 + 2,iVar8,local_43c);
            goto LAB_0047997b;
          }
          pwVar13 = wcschr((wchar_t *)pppuVar10,L'$');
          if ((pwVar13 == (wchar_t *)0x0) || (pwVar13[1] != L'(')) goto LAB_00479975;
          FUN_00477df0(iVar8,unaff_EBP,local_41c,0x200);
          pppuVar10 = local_41c;
          goto LAB_004797d1;
        }
LAB_00479975:
        FUN_004782d0(pppuVar10,unaff_EBX,iVar8,local_43c);
      }
LAB_0047997b:
      cVar6 = (**(code **)(*unaff_EBX + 0x30))(local_41c + -0xb,0x200,local_434);
    } while (cVar6 != '\0');
    if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
      puVar14 = (undefined4 *)FUN_00469880(local_41c + -10,puStack_440 + 0x24);
      local_10._0_1_ = 1;
      iVar9 = FUN_004811e0(L"There is a missing */ in %s",*puVar14);
      local_10 = (uint)local_10._1_3_ << 8;
      if ((unaff_EBX != (int *)0x0) && (LVar15 = InterlockedDecrement(unaff_EBX + -1), LVar15 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_EBX + -1,DAT_011e86d8);
      }
      if (iVar9 != 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
  }
  if ((char)param_1 != '\0') {
    puVar14 = (undefined4 *)FUN_00469880(local_41c + -10,puStack_440 + 0x24);
    local_10._0_1_ = 2;
    iVar9 = FUN_004811e0(L"There is a missing } in %s",*puVar14);
    local_10 = (uint)local_10._1_3_ << 8;
    if ((unaff_EBX != (int *)0x0) && (LVar15 = InterlockedDecrement(unaff_EBX + -1), LVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EBX + -1,DAT_011e86d8);
    }
    if (iVar9 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (local_430 == (undefined4 *)0x0) {
    piVar19 = (int *)**(int **)(iVar8 + 4);
    if (piVar19 != *(int **)(iVar8 + 4)) {
      do {
        piVar18 = (int *)piVar19[4];
        if (piVar18 != (int *)0x0) {
          if ((*piVar18 == 0) ||
             (LVar15 = InterlockedDecrement((LONG *)(*piVar18 + -4)), LVar15 != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(piVar18,DAT_011e86d8);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar18 + -4,DAT_011e86d8);
        }
        if (*(char *)((int)piVar19 + 0x15) == '\0') {
          piVar18 = (int *)piVar19[2];
          if (*(char *)((int)piVar18 + 0x15) == '\0') {
            cVar6 = *(char *)(*piVar18 + 0x15);
            piVar19 = piVar18;
            piVar18 = (int *)*piVar18;
            while (cVar6 == '\0') {
              cVar6 = *(char *)(*piVar18 + 0x15);
              piVar19 = piVar18;
              piVar18 = (int *)*piVar18;
            }
          }
          else {
            cVar6 = *(char *)(piVar19[1] + 0x15);
            piVar3 = (int *)piVar19[1];
            piVar18 = piVar19;
            while ((piVar19 = piVar3, cVar6 == '\0' && (piVar18 == (int *)piVar19[2]))) {
              cVar6 = *(char *)(piVar19[1] + 0x15);
              piVar3 = (int *)piVar19[1];
              piVar18 = piVar19;
            }
          }
        }
      } while (piVar19 != *(int **)(iVar8 + 4));
    }
    FUN_00478d00(&local_434,**(undefined4 **)(iVar8 + 4),*(undefined4 **)(iVar8 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(iVar8 + 4),DAT_011e86d8);
  }
  *puStack_440 = 0;
  if (unaff_EBP != (undefined ***)0x0) {
    iVar8 = InterlockedDecrement((LONG *)(unaff_EBP + -1));
LAB_00479beb:
    if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EBP + -1,DAT_011e86d8);
    }
  }
LAB_00479c03:
  ExceptionList = pvStack_18;
  __security_check_cookie(uStack_1c ^ (uint)(local_41c + -0xc));
  return;
}



// 00479c70  FUN_00479c70

void FUN_00479c70(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 uVar5;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e601;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(int *)(in_ECX + 4) = param_3;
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
  if (param_1 == 0) goto LAB_00479d86;
  iVar2 = __RTDynamicCast(param_1,0,&IO::Stream::RTTI_Type_Descriptor,
                          &IO::File::RTTI_Type_Descriptor,0,uVar1);
  if (iVar2 == 0) {
    iVar2 = __RTDynamicCast(param_1,0,&IO::Stream::RTTI_Type_Descriptor,
                            &IO::Resource::RTTI_Type_Descriptor,0,uVar1);
    if (iVar2 != 0) {
      FUN_00467360(*(undefined4 *)(param_1 + 0x28));
      puVar3 = &param_3;
      local_4._0_1_ = 4;
      goto LAB_00479d35;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_00469760(&param_3,param_1 + 0x1c);
    local_4._0_1_ = 3;
LAB_00479d35:
    FUN_00476c90(puVar3);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (param_3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_3 + -4,DAT_011e86d8);
      }
    }
  }
  uVar5 = FUN_00476e00(param_1);
  *(undefined4 *)(in_ECX + 4) = uVar5;
  std::bad_alloc::ctor_dtor(param_1,param_2,0,0,uVar5);
LAB_00479d86:
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// 00479da0  FUN_00479da0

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



// 00479ed0  FUN_00479ed0

void FUN_00479ed0(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined1 *in_ECX;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e6c9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_14 + -9);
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
  uVar2 = FUN_00469760(local_14,param_2,uVar1);
  local_4._0_1_ = 3;
  uVar3 = FUN_00469760(&local_18,param_1 + 1);
  local_4._0_1_ = 4;
  uVar4 = FUN_0046a300(&local_1c,*param_1 + 0x24,&DAT_00f1b800);
  local_4._0_1_ = 5;
  uVar3 = FUN_0046a2d0(&local_20,uVar4,uVar3);
  local_4._0_1_ = 6;
  uVar3 = FUN_0046a300(&local_24,uVar3,&DAT_00f1b8a0);
  local_4._0_1_ = 7;
  uVar2 = FUN_0046a2d0(&local_28,uVar3,uVar2);
  local_4._0_1_ = 8;
  uVar2 = FUN_0046a300(&param_2,uVar2,&DAT_00f1b89c);
  local_4 = CONCAT31(local_4._1_3_,9);
  FUN_00476c90(uVar2);
  if (param_2 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
  }
  if (local_28 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_28 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_28 + -4,DAT_011e86d8);
    }
  }
  if (local_24 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24 + -4,DAT_011e86d8);
    }
  }
  if (local_20 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_20 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20 + -4,DAT_011e86d8);
    }
  }
  if (local_1c != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
  }
  if (local_18 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  if (local_14[0] != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14[0] + -4,DAT_011e86d8);
    }
  }
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// 0047a100  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *in_ECX;
  int *piVar6;
  undefined1 auStackY_c4 [128];
  int local_20;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e72d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00478220(DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c));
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
    *in_ECX = 0;
  }
  local_4 = 0xffffffff;
  if ((*(int *)(in_ECX + 0x24) != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x24) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24) + -4,DAT_011e86d8);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(int *)(in_ECX + 0x24) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if ((*(int *)(in_ECX + 0x28) != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x28) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x28) + -4,DAT_011e86d8);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  *(int *)(in_ECX + 0x28) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  FUN_004778d0(*(undefined4 *)(param_1 + 0xc));
  local_20 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar1 = local_20 * 4;
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1);
      iVar4 = FUN_004665d0(0x24,DAT_011e86d8);
      if (iVar4 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f08e4,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 6;
      uVar5 = ctor_dtor(in_ECX,uVar5);
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1) = uVar5;
      iVar4 = *(int *)(*(int *)(in_ECX + 0x14) + iVar1);
      iVar2 = *(int *)(*(int *)(in_ECX + 0x1c) + iVar1);
      piVar6 = (int *)(*(int *)(in_ECX + 0x1c) + iVar1);
      local_4 = 0xffffffff;
      if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar6 + -4,DAT_011e86d8);
      }
      iVar1 = *(int *)(iVar4 + 4);
      *piVar6 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(param_1 + 0xc));
  }
  ExceptionList = local_c;
  return;
}



// 0047a300  FUN_0047a300

void FUN_0047a300(undefined4 param_1)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e771;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = 2;
  std::bad_alloc::ctor_dtor(param_1);
  ExceptionList = local_c;
  return;
}



// 0047a370  FUN_0047a370

/* WARNING: Removing unreachable block (ram,0x0047a5de) */
/* WARNING: Removing unreachable block (ram,0x0047a60b) */
/* WARNING: Removing unreachable block (ram,0x0047a610) */
/* WARNING: Removing unreachable block (ram,0x0047a6e0) */
/* WARNING: Removing unreachable block (ram,0x0047a6d7) */
/* WARNING: Removing unreachable block (ram,0x0047a6e2) */
/* WARNING: Removing unreachable block (ram,0x0047a6ea) */
/* WARNING: Removing unreachable block (ram,0x0047a6f4) */
/* WARNING: Removing unreachable block (ram,0x0047a708) */
/* WARNING: Removing unreachable block (ram,0x0047a710) */
/* WARNING: Removing unreachable block (ram,0x0047a744) */
/* WARNING: Removing unreachable block (ram,0x0047a736) */
/* WARNING: Removing unreachable block (ram,0x0047a746) */
/* WARNING: Removing unreachable block (ram,0x0047a75d) */
/* WARNING: Removing unreachable block (ram,0x0047a767) */
/* WARNING: Removing unreachable block (ram,0x0047a77b) */
/* WARNING: Removing unreachable block (ram,0x0047a8ec) */
/* WARNING: Removing unreachable block (ram,0x0047a905) */
/* WARNING: Removing unreachable block (ram,0x0047a90f) */
/* WARNING: Removing unreachable block (ram,0x0047a923) */
/* WARNING: Removing unreachable block (ram,0x0047a92b) */
/* WARNING: Removing unreachable block (ram,0x0047a935) */
/* WARNING: Removing unreachable block (ram,0x0047a949) */
/* WARNING: Removing unreachable block (ram,0x0047a955) */
/* WARNING: Removing unreachable block (ram,0x0047a963) */
/* WARNING: Removing unreachable block (ram,0x0047a785) */
/* WARNING: Removing unreachable block (ram,0x0047a79b) */
/* WARNING: Removing unreachable block (ram,0x0047a7a5) */
/* WARNING: Removing unreachable block (ram,0x0047a7b9) */
/* WARNING: Removing unreachable block (ram,0x0047a7c5) */
/* WARNING: Removing unreachable block (ram,0x0047a7cf) */
/* WARNING: Removing unreachable block (ram,0x0047a7e8) */
/* WARNING: Removing unreachable block (ram,0x0047a7f2) */
/* WARNING: Removing unreachable block (ram,0x0047a806) */
/* WARNING: Removing unreachable block (ram,0x0047a80e) */
/* WARNING: Removing unreachable block (ram,0x0047a818) */
/* WARNING: Removing unreachable block (ram,0x0047a82c) */
/* WARNING: Removing unreachable block (ram,0x0047a83c) */
/* WARNING: Removing unreachable block (ram,0x0047a846) */
/* WARNING: Removing unreachable block (ram,0x0047a85a) */
/* WARNING: Removing unreachable block (ram,0x0047a875) */
/* WARNING: Removing unreachable block (ram,0x0047a879) */
/* WARNING: Removing unreachable block (ram,0x0047a885) */
/* WARNING: Removing unreachable block (ram,0x0047a8b2) */
/* WARNING: Removing unreachable block (ram,0x0047a8bc) */

void FUN_0047a370(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  LONG LVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *in_ECX;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  undefined1 auStack_ca [6];
  int local_c4 [4];
  undefined1 *local_b4;
  undefined1 local_50 [68];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e857;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_b4 = in_ECX;
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00478220(DAT_01106d90 ^ (uint)(auStack_ca + -0x12));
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
    *in_ECX = 0;
  }
  piVar8 = (int *)(in_ECX + 0x24);
  local_4 = 6;
  if ((*(int *)(in_ECX + 0x24) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x24) + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar8 + -4,DAT_011e86d8);
  }
  iVar6 = *param_1;
  *piVar8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + -4));
  }
  pcVar3 = strchr((char *)*piVar8,0x7b);
  if (pcVar3 != (char *)0x0) {
    std::bad_alloc::ctor_dtor(pcVar3);
    iVar6 = *piVar8;
    if (1 < *(int *)(*piVar8 + -4)) {
      std::bad_alloc::ctor_dtor(*piVar8);
    }
    pcVar3[*piVar8 - iVar6] = '\0';
  }
  piVar9 = (int *)(local_b4 + 0x28);
  if ((*(int *)(local_b4 + 0x28) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(local_b4 + 0x28) + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar9 + -4,DAT_011e86d8);
  }
  iVar6 = *piVar8;
  *piVar9 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + -4));
  }
  FUN_00469260();
  IO::BufferedFile::ctor_dtor();
  local_4._0_1_ = 7;
  cVar1 = FUN_0048bb00(*piVar8);
  if (cVar1 != '\0') {
    uVar4 = FUN_00469880(local_c4,piVar8);
    local_4._0_1_ = 8;
    FUN_00497a30(uVar4,0x80000000,1,3,0x8000000,param_3,0);
    pcVar10 = InterlockedDecrement_exref;
    local_4._0_1_ = 7;
    if (local_c4[0] != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_c4[0] + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_c4[0] + -4,DAT_011e86d8);
      }
      goto LAB_0047a53b;
    }
  }
  pcVar10 = InterlockedDecrement_exref;
LAB_0047a53b:
  uVar4 = FUN_00476e00(local_50);
  *(undefined4 *)(local_b4 + 4) = uVar4;
  std::bad_alloc::ctor_dtor(local_50,0,0,0,uVar4);
  *local_b4 = 0;
  if ((*(int *)(local_b4 + 8) == 1) && (*(int *)(local_b4 + 0xc) == 0)) {
    puVar5 = (undefined4 *)FUN_00469880(local_c4,param_1);
    local_4._0_1_ = 9;
    iVar6 = FUN_004811c0(L"%s is missing or empty!",*puVar5);
    local_4._0_1_ = 7;
    if ((local_c4[0] != 0) && (iVar7 = (*pcVar10)(local_c4[0] + -4), iVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_c4[0] + -4,DAT_011e86d8);
    }
    if (iVar6 != 0) {
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
  }
  local_4 = CONCAT31(local_4._1_3_,6);
  FID_conflict__CProgressCtrl(local_50);
  ExceptionList = local_c;
  return;
}



// 0047a980  FUN_0047a980

void FUN_0047a980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e8a1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = 2;
  FUN_0047a370(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0047aa00  FUN_0047aa00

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



// 0047aa80  Generic::Thread::ctor_dtor

void Generic::Thread::ctor_dtor(undefined4 param_1)

{
  DWORD DVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[3] = 0;
  DVar1 = GetCurrentThreadId();
  in_ECX[4] = DVar1;
  in_ECX[1] = param_1;
  in_ECX[5] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  return;
}



// 0047aab0  FUN_0047aab0

void FUN_0047aab0(void)

{
  int in_ECX;
  
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0xc),0xffffffff);
  CloseHandle(*(HANDLE *)(in_ECX + 0xc));
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0047aae0  FUN_0047aae0

undefined4 FUN_0047aae0(int *param_1)

{
  undefined4 uVar1;
  
  TlsSetValue(DAT_01268dec,param_1);
  FUN_0047aa00(param_1[1]);
  uVar1 = (**(code **)(*param_1 + 4))();
  TlsSetValue(DAT_01268dec,(LPVOID)0x0);
  return uVar1;
}



// 0047ab30  Generic::Thread::vf01

undefined4 Generic::Thread::vf01(void)

{
  return 0;
}



// 0047ab40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,DWORD param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  HANDLE pvVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  *in_ECX = Generic::Thread::vftable;
  in_ECX[3] = 0;
  in_ECX[4] = param_2;
  in_ECX[5] = 0;
  in_ECX[2] = 0;
  in_ECX[1] = param_1;
  *(undefined1 *)((int)in_ECX + 0x19) = 1;
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_004665d0(0x1c,DAT_011e86dc);
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0934,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  InitializeCriticalSection(lpCriticalSection);
  DAT_01268da0 = 1;
  DAT_01268de8 = lpCriticalSection;
  DAT_01268dec = TlsAlloc();
  TlsSetValue(DAT_01268dec,in_ECX);
  DAT_01268da8 = in_ECX;
  pvVar1 = OpenThread(2,0,param_2);
  in_ECX[3] = pvVar1;
  FUN_0047aa00(param_1);
  return;
}



// 0047ac00  FUN_0047ac00

void FUN_0047ac00(byte param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  DeleteCriticalSection(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047ac30  FUN_0047ac30

undefined4 FUN_0047ac30(DWORD param_1,int param_2,BOOL param_3,LPTHREAD_START_ROUTINE param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  HANDLE hThread;
  LPVOID in_ECX;
  
  hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,param_4,in_ECX,4,(LPDWORD)((int)in_ECX + 0x10)
                        );
  *(HANDLE *)((int)in_ECX + 0xc) = hThread;
  SetThreadIdealProcessor(hThread,param_1);
  *(undefined1 *)((int)in_ECX + 0x19) = 1;
  lpCriticalSection = DAT_01268de8;
  EnterCriticalSection(DAT_01268de8);
  (&DAT_01268da8)[DAT_01268da0] = in_ECX;
  DAT_01268da0 = DAT_01268da0 + 1;
  LeaveCriticalSection(lpCriticalSection);
  SetThreadPriority(*(HANDLE *)((int)in_ECX + 0xc),param_2);
  SetThreadPriorityBoost(*(HANDLE *)((int)in_ECX + 0xc),param_3);
  ResumeThread(*(HANDLE *)((int)in_ECX + 0xc));
  return *(undefined4 *)((int)in_ECX + 0xc);
}



// 0047acc0  Generic::Thread::ctor_dtor

void Generic::Thread::ctor_dtor(void)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *in_ECX = vftable;
  if ((HANDLE)in_ECX[3] != (HANDLE)0x0) {
    WaitForSingleObject((HANDLE)in_ECX[3],0xffffffff);
    CloseHandle((HANDLE)in_ECX[3]);
    in_ECX[3] = 0;
  }
  p_Var1 = DAT_01268de8;
  if (*(char *)((int)in_ECX + 0x19) != '\0') {
    EnterCriticalSection(DAT_01268de8);
    iVar2 = 0;
    if (0 < DAT_01268da0) {
      do {
        if ((undefined4 *)(&DAT_01268da8)[iVar2] == in_ECX) {
          DAT_01268da0 = DAT_01268da0 + -1;
          if (iVar2 < DAT_01268da0) {
            puVar4 = &DAT_01268dac + iVar2;
            puVar5 = &DAT_01268da8 + iVar2;
            for (iVar3 = DAT_01268da0 - iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
            }
          }
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_01268da0);
    }
    LeaveCriticalSection(p_Var1);
    if (DAT_01268da0 == 0) {
      TlsFree(DAT_01268dec);
      p_Var1 = DAT_01268de8;
      if (DAT_01268de8 != (LPCRITICAL_SECTION)0x0) {
        DeleteCriticalSection(DAT_01268de8);
                    /* WARNING: Subroutine does not return */
        FUN_00466680(p_Var1,DAT_011e86d8);
      }
    }
  }
  return;
}



// 0047ad90  Generic::Thread::vf00

void Generic::Thread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047ae40  FUN_0047ae40

int FUN_0047ae40(int param_1)

{
  undefined4 *in_ECX;
  
  param_1 = in_ECX[1] - param_1;
  in_ECX[1] = param_1;
  if (param_1 == 0) {
    (**(code **)*in_ECX)(1);
  }
  return param_1;
}



// 0047ae80  FUN_0047ae80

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



// 0047aed0  IO::LoadCommand::ctor_dtor

void IO::LoadCommand::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_1;
  *in_ECX = vftable;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[1] = 1;
  InterlockedIncrement((LONG *)&DAT_0127792c);
  in_ECX[7] = param_4;
  *in_ECX = RecordCommand::vftable;
  in_ECX[8] = param_5;
  in_ECX[9] = param_6;
  return;
}



// 0047af70  FUN_0047af70

void FUN_0047af70(void)

{
  FUN_00481130(&DAT_01268df0,0x10);
  DAT_01268e00 = TlsAlloc();
  return;
}



// 0047af90  w_TlsFree

void w_TlsFree(void)

{
  TlsFree(DAT_01268e00);
  return;
}



// 0047afc0  FUN_0047afc0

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



// 0047b080  IO::LoadCommand::vf00

void IO::LoadCommand::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  InterlockedDecrement((LONG *)&DAT_0127792c);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047b0b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0x28,DAT_01268e30);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0938,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  IO::LoadCommand::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// 0047b120  IO::RecordCommand::vf00

void IO::RecordCommand::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = LoadCommand::vftable;
  InterlockedDecrement((LONG *)&DAT_0127792c);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047b150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void *param_1,rsize_t param_2)

{
  int iVar1;
  int in_ECX;
  undefined **local_c [3];
  
  if ((*(uint *)(in_ECX + 0x30) & 0x10000) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  *(rsize_t *)(in_ECX + 0x1c) = param_2;
  iVar1 = FUN_004665d0(param_2,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0938,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)(in_ECX + 0x18) = iVar1;
  if (param_1 == (void *)0x0) {
    *(uint *)(in_ECX + 0x30) = *(uint *)(in_ECX + 0x30) | 0x100;
    return;
  }
  *(uint *)(in_ECX + 0x30) = *(uint *)(in_ECX + 0x30) | 0x10100;
  memcpy_s(*(void **)(in_ECX + 0x18),param_2,param_1,*(rsize_t *)(in_ECX + 0x1c));
  return;
}



// 0047b200  FUN_0047b200

void FUN_0047b200(void)

{
  int in_ECX;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
}



// 0047b240  FUN_0047b240

void FUN_0047b240(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e8c8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  if (in_ECX[9] != 0) {
    piVar1 = in_ECX + 9;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar2 = in_ECX[0xc];
      if ((uVar2 & 0x10000) == 0) {
        in_ECX[0xc] = uVar2 | 0x40000;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
        local_4 = 0;
        FUN_0049a170();
        local_4 = 0xffffffff;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
        in_ECX[6] = 0;
        puVar3 = (undefined4 *)*in_ECX;
        if (puVar3 == (undefined4 *)0x0) {
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
          FUN_00498120(in_ECX[8],in_ECX[7]);
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
        }
        else {
          if ((uVar2 & 0x20000) != 0) {
            in_ECX[0xc] = uVar2 & 0xfffdffff | 0x40000;
          }
          *in_ECX = 0;
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
          FUN_00499170(puVar3);
          FUN_00498120(in_ECX[8],in_ECX[7]);
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
          iVar4 = puVar3[1];
          puVar3[1] = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            (**(code **)*puVar3)(1);
          }
        }
        in_ECX[0xc] = in_ECX[0xc] & 0xfffbffff;
      }
      else if (in_ECX[8] != -1) {
        FUN_0047b200(uVar5);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0047b390  FUN_0047b390

void FUN_0047b390(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// 0047b3f0  IO::RecordCommand::vf01

void IO::RecordCommand::vf01(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_ECX;
  int iVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 auStackY_c0 [128];
  undefined1 auStack_24 [4];
  int local_20;
  undefined1 auStack_1c [4];
  LPCRITICAL_SECTION local_18;
  LPCRITICAL_SECTION local_14;
  undefined *puStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e926;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_c0 + 0x8c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[9];
  local_18 = lpCriticalSection;
  local_14 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (((*(uint *)(in_ECX[8] + 0x30) & 0x20000) != 0) &&
     (*(uint *)(in_ECX[8] + 0x30) = *(uint *)(in_ECX[8] + 0x30) & 0xfffdffff, *(int *)in_ECX[8] != 0
     )) {
    if (DAT_01268e18 == (int *)0x0) {
      FUN_00471d60(uVar2);
      if ((DAT_01268e14 & 1) == 0) {
        DAT_01268e14 = DAT_01268e14 | 1;
        local_4._0_1_ = 1;
        std::bad_alloc::ctor_dtor(0,"resource");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_01268e18 = &DAT_01268e0c;
      FUN_00471d80();
    }
    iVar1 = *DAT_01268e18;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_01268e18[1])) {
      FUN_00467360(in_ECX[8] + 0x36);
      iVar1 = *DAT_01268e18;
      uVar4 = in_ECX[5];
      iVar6 = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) &&
         ((*(int *)(iVar1 + 0x6c) <= DAT_01268e18[1] && (iVar6 = FUN_00472250(0x65), iVar6 != 0))))
      {
        w_strnlen(iVar6,&local_20);
        FUN_00471e30(iVar6,uVar4);
      }
      FUN_004721c0(iVar6);
      if ((local_20 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_20 + -4,DAT_011e86d8);
      }
    }
    *(undefined4 *)(in_ECX[8] + 0x18) = in_ECX[5];
    puStack_10 = &DAT_01277934;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
    local_4._0_1_ = 3;
    FUN_00489070();
    local_4._0_1_ = 4;
    uVar4 = FUN_0049a390(auStack_1c);
    local_4._0_1_ = 5;
    piVar5 = (int *)FUN_00489230(uVar4);
    iVar1 = *piVar5;
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_00489250();
    while (iVar1 != 0) {
      InterlockedDecrement((LONG *)&DAT_01268e04);
      (**(code **)(*(int *)in_ECX[7] + 4))(auStack_24);
      uVar4 = FUN_0049a390(auStack_1c);
      local_4._0_1_ = 5;
      piVar5 = (int *)FUN_00489230(uVar4);
      iVar1 = *piVar5;
      local_4 = CONCAT31(local_4._1_3_,4);
      FUN_00489250();
    }
    local_4._1_3_ = (uint3)((uint)local_4 >> 8);
    local_4._0_1_ = 3;
    FUN_00489250();
    local_4 = (uint)local_4._1_3_ << 8;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
    *(undefined4 *)in_ECX[8] = 0;
    lpCriticalSection = local_18;
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)*in_ECX)(1);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0047b680  FUN_0047b680

void FUN_0047b680(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  LONG LVar9;
  int *in_ECX;
  code *pcVar10;
  int iVar11;
  undefined1 auStackY_b8 [128];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int iStack_14;
  undefined *local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  pvVar3 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e97e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  in_ECX[9] = in_ECX[9] + 1;
  if (in_ECX[6] != 0) {
    ExceptionList = pvVar3;
    return;
  }
  if ((in_ECX[0xc] & 0x20000U) == 0) {
    in_ECX[0xc] = in_ECX[0xc] | 0x20000;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar5 = std::bad_alloc::ctor_dtor(in_ECX[8],in_ECX[7]);
  }
  else {
    puVar1 = (undefined4 *)*in_ECX;
    if ((puVar1 != (undefined4 *)0x0) && ((int)puVar1[4] < 0x7f)) {
      puVar1[1] = puVar1[1] + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
      iVar5 = FUN_00498210(puVar1,0x7f);
      pcVar10 = EnterCriticalSection_exref;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)*puVar1)(1,uVar4);
      }
      goto LAB_0047b762;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar5 = FUN_004983a0(in_ECX[8],in_ECX[7]);
  }
  pcVar10 = EnterCriticalSection_exref;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
LAB_0047b762:
  if (in_ECX[6] == 0) {
    in_ECX[0xc] = in_ECX[0xc] & 0xfffdffff;
    in_ECX[6] = iVar5;
    piVar6 = TlsGetValue(DAT_01268e00);
    local_10 = &DAT_01277934;
    (*pcVar10)(&DAT_01277934);
    local_4 = 0;
    FUN_00489070();
    local_4._0_1_ = 1;
    uVar7 = FUN_0049a390(local_18);
    local_4._0_1_ = 2;
    piVar8 = (int *)FUN_00489230(uVar7);
    iVar5 = *piVar8;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00489250();
    while (iVar5 != 0) {
      InterlockedDecrement((LONG *)&DAT_01268e04);
      (**(code **)(*piVar6 + 4))(local_1c);
      uVar7 = FUN_0049a390(local_18);
      local_4._0_1_ = 2;
      piVar8 = (int *)FUN_00489230(uVar7);
      iVar5 = *piVar8;
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00489250();
    }
    local_4 = local_4 & 0xffffff00;
    FUN_00489250();
    local_4 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
  }
  if (DAT_01268e28 == (int *)0x0) {
    FUN_00471d60();
    if ((DAT_01268e24 & 1) == 0) {
      DAT_01268e24 = DAT_01268e24 | 1;
      local_4 = 3;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = 0xffffffff;
    }
    DAT_01268e28 = &DAT_01268e1c;
    FUN_00471d80();
  }
  iVar5 = *DAT_01268e28;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= DAT_01268e28[1])) {
    FUN_00467360((int)in_ECX + 0x36);
    iVar5 = in_ECX[6];
    iVar2 = *DAT_01268e28;
    iVar11 = 0;
    local_4 = 4;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) &&
       ((*(int *)(iVar2 + 0x6c) <= DAT_01268e28[1] && (iVar11 = FUN_00472250(0x65), iVar11 != 0))))
    {
      w_strnlen(iVar11,&iStack_14);
      FUN_00471e30(iVar11,iVar5);
    }
    FUN_004721c0(iVar11);
    if ((iStack_14 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_14 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0047ba90  FUN_0047ba90

void FUN_0047ba90(undefined4 param_1,undefined4 param_2,void *param_3,int param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0;
  in_ECX[10] = param_1;
  in_ECX[0xb] = param_2;
  in_ECX[0xc] = 0;
  *(short *)(in_ECX + 0xd) = (short)param_4;
  memcpy_s((void *)((int)in_ECX + 0x36),param_4 + 1U,param_3,param_4 + 1U);
  return;
}



// 0047baf0  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(char param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  ushort uVar5;
  undefined ***pppuStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 **ppuStack_48;
  undefined **ppuStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_1e [6];
  undefined1 local_18 [24];
  
  uStack_2c = 4;
  if (param_1 == '\0') {
    puStack_34 = (undefined1 *)0x47bb61;
    puStack_30 = local_18;
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))();
    puStack_34 = (undefined1 *)0x4;
    puStack_38 = auStack_1e + -6;
    uStack_3c = 0x47bb71;
    (**(code **)(*piVar2 + 0x18))();
    uStack_3c = 8;
    puStack_40 = auStack_1e + -6;
    ppuStack_44 = (undefined **)0x47bb81;
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))();
    ppuStack_44 = (undefined **)0x2;
    ppuStack_48 = &puStack_38;
    puStack_4c = (undefined4 *)0x47bb91;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    pcVar4 = *(code **)(*piVar2 + 0x18);
  }
  else {
    puStack_30 = (undefined1 *)0x4;
    puStack_38 = (undefined1 *)0x47bb13;
    puStack_34 = local_18;
    (**(code **)(*param_2 + 0x20))();
    puStack_38 = (undefined1 *)0x4;
    uStack_3c = 4;
    puStack_40 = auStack_1e + -10;
    ppuStack_44 = (undefined **)0x47bb25;
    (**(code **)(*param_2 + 0x20))();
    ppuStack_44 = (undefined **)0x8;
    ppuStack_48 = (undefined1 **)0x8;
    puStack_4c = &uStack_2c;
    (**(code **)(*param_2 + 0x20))();
    uStack_50 = 2;
    uStack_54 = 2;
    pppuStack_58 = &ppuStack_44;
    (**(code **)(*param_2 + 0x20))();
    pcVar4 = *(code **)(*param_2 + 0x18);
  }
  puVar3 = &uStack_2c;
  (*pcVar4)(puVar3,1);
  uVar5 = (ushort)puVar3;
  if ((uStack_54 & 0xf) != 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_004665d0(((uint)pppuStack_58 & 0xffff) + 0x38,DAT_01268e30);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&ppuStack_44,&PTR_s_bad_allocation_010f0938,1);
    ppuStack_44 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&ppuStack_44,(ThrowInfo *)&DAT_01050758);
  }
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *puVar3 = 0;
  puVar3[6] = 0;
  puVar3[9] = 0;
  puVar3[7] = uStack_50;
  puVar3[8] = uStack_54;
  puVar3[0xc] = (uint)puStack_34 & 0xff;
  puVar3[10] = puStack_4c;
  puVar3[0xb] = ppuStack_48;
  *(short *)(puVar3 + 0xd) = (short)pppuStack_58;
  uVar1 = 0;
  if ((short)pppuStack_58 != 0) {
    uVar1 = uVar5;
    (**(code **)(*param_2 + 0x18))((int)puVar3 + 0x36,(uint)pppuStack_58 & 0xffff);
  }
  *(undefined1 *)(uVar1 + 0x36 + (int)puVar3) = 0;
  return puVar3;
}



// 0047bc70  FUN_0047bc70

void FUN_0047bc70(void)

{
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x30) & 0x10000) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
  }
  FUN_004756d0();
  return;
}



// 0047bce0  FUN_0047bce0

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
    }
    pcVar7 = *(code **)*puVar5;
    param_2 = (int *)0x1;
  }
  else {
    pcVar7 = *(code **)(*piVar3 + 4);
  }
  (*pcVar7)(param_2,uVar2);
  ExceptionList = local_c;
  return;
}



// 0047bea0  FUN_0047bea0

int FUN_0047bea0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01268e2c + 1;
  bVar2 = DAT_01268e2c == 0;
  DAT_01268e2c = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    FUN_0048b700(param_1,param_2);
    FUN_00474e00();
    FUN_0047af70();
    FUN_004894c0();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    FUN_00489260();
  }
  return DAT_01268e2c;
}



// 0047bf00  FUN_0047bf00

int FUN_0047bf00(void)

{
  DAT_01268e2c = DAT_01268e2c + -1;
  if (DAT_01268e2c == 0) {
    FUN_0049a860();
    FUN_004892c0();
    FUN_0049d780();
    FUN_00484520();
    FUN_004894d0();
    w_TlsFree();
    FUN_00475550();
    FUN_0048c380();
    FUN_0049e560();
  }
  return DAT_01268e2c;
}



// 0047bf70  w_GetSystemTimeAsFileTime

_FILETIME w_GetSystemTimeAsFileTime(void)

{
  _FILETIME local_8;
  
  GetSystemTimeAsFileTime(&local_8);
  return local_8;
}



// 0047bff0  IO::LoaderThread::ctor_dtor

void IO::LoaderThread::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e9d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Generic::Thread::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  FUN_004805d0(param_2,0);
  ExceptionList = local_c;
  return;
}



// 0047c060  IO::LoaderThread::ctor_dtor

void IO::LoaderThread::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ea08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  FUN_004806e0(uVar1);
  local_4 = 0xffffffff;
  Generic::Thread::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0047c0c0  IO::LoaderThread::vf01

undefined4 IO::LoaderThread::vf01(void)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int in_ECX;
  HANDLE local_8;
  undefined4 local_4;
  
  pvVar1 = TlsGetValue(DAT_01268e00);
  local_8 = *(HANDLE *)(in_ECX + 0x1c);
  local_4 = *(undefined4 *)((int)pvVar1 + 0x38);
  if (*(int *)(in_ECX + 0x14) != 0) {
    return 0;
  }
  do {
    DVar2 = WaitForMultipleObjects(2,&local_8,0,0x1e);
    if (*(int *)(in_ECX + 0x14) != 0) {
      return 0;
    }
    if (DVar2 == 0) {
      FUN_00480360(0);
    }
    FUN_00474f90(0x7f7fffff);
  } while (*(int *)(in_ECX + 0x14) == 0);
  return 0;
}



// 0047c180  IO::LoaderRequestQueue::ctor_dtor

void IO::LoaderRequestQueue::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[0xe]);
  RequestQueue::ctor_dtor();
  return;
}



// 0047c1a0  IO::LoaderRequestQueue::vf01

void IO::LoaderRequestQueue::vf01(undefined4 param_1)

{
  int in_ECX;
  
  RequestQueue::vf01(param_1);
                    /* WARNING: Could not recover jumptable at 0x0047c1b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetEvent(*(HANDLE *)(in_ECX + 0x38));
  return;
}



// 0047c1c0  IO::LoaderThread::vf00

void IO::LoaderThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047c1f0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  undefined4 *lpTlsValue;
  HANDLE pvVar1;
  undefined4 uVar2;
  undefined **local_c [3];
  
  lpTlsValue = (undefined4 *)FUN_004665d0(0x3c,DAT_01268e30);
  if (lpTlsValue == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0980,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  ctor_dtor(param_1);
  *lpTlsValue = IO::LoaderRequestQueue::vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  lpTlsValue[0xe] = pvVar1;
  TlsSetValue(DAT_01268e00,lpTlsValue);
  uVar2 = FUN_0047aae0(param_1);
  TlsSetValue(DAT_01268e00,(LPVOID)0x0);
  (**(code **)*lpTlsValue)(1);
  return uVar2;
}



// 0047c290  IO::LoaderRequestQueue::vf00

void IO::LoaderRequestQueue::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[0xe]);
  RequestQueue::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047c340  FasaAnim::Rig::ctor_dtor

void FasaAnim::Rig::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ea38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if ((int *)in_ECX[0x10] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x10] + 0x1c))(uVar1);
  }
  if ((int *)in_ECX[0x11] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x11] + 0x1c))();
  }
  local_4 = 0xffffffff;
  FUN_0049bbb0();
  ExceptionList = local_c;
  return;
}



// 0047c460  FUN_0047c460

undefined4 FUN_0047c460(float param_1,float param_2,float param_3)

{
  if (ABS(param_1 - param_2) <= param_3) {
    return 1;
  }
  return 0;
}



// 0047c660  FUN_0047c660

void FUN_0047c660(float *param_1)

{
  float fVar1;
  float *in_ECX;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
          param_1[3] * param_1[3];
  if (fVar2 == 0.0) {
    fVar2 = 1.0;
  }
  fVar2 = 1.0 / fVar2;
  *in_ECX = (-0.0 - fVar1) * fVar2;
  in_ECX[1] = (-0.0 - param_1[1]) * fVar2;
  in_ECX[2] = (-0.0 - param_1[2]) * fVar2;
  in_ECX[3] = fVar2 * param_1[3];
  return;
}



// 0047c760  TestNode::vf07
// (thunk/external - skipped)

// 0047c770  FUN_0047c770

void FUN_0047c770(int param_1)

{
  LONG LVar1;
  uint *in_ECX;
  
  if (param_1 != 0) {
    InterlockedIncrement((LONG *)(param_1 + 0xc));
  }
  if ((((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) &&
      ((&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2] != 0)) &&
     (LVar1 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2] + 0xc)),
     LVar1 == 0)) {
    TestNode::vf07();
  }
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(uint *)(param_1 + 4);
  return;
}



// 0047c840  FasaAnim::Rig::vf00

void FasaAnim::Rig::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047c870  FasaAnim::Rig::vf01

void FasaAnim::Rig::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01268e34);
  FUN_0049b0e0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = FUN_0046dfc0(param_1,param_3,4,DAT_01268d00);
    *(undefined4 *)(in_ECX + 0x40) = uVar1;
    uVar1 = ChannelData::ctor_dtor(4);
    *(undefined4 *)(in_ECX + 0x44) = uVar1;
    std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x40));
  }
  return;
}



// 0047c8e0  FasaAnim::Rig::vf02

void FasaAnim::Rig::vf02(undefined4 param_1,int param_2)

{
  thunk_FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_0046e150(param_1,param_2);
  }
  return;
}



// 0047c910  FUN_0047c910

undefined4 FUN_0047c910(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0047c9a0  FUN_0047c9a0

void FUN_0047c9a0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_2[3];
  fVar2 = *param_3;
  fVar3 = param_3[3];
  fVar4 = *param_2;
  fVar5 = param_2[2];
  fVar6 = param_3[1];
  fVar7 = param_2[1];
  fVar8 = param_3[2];
  fVar9 = param_3[2];
  fVar10 = param_2[1];
  fVar11 = param_3[1];
  fVar12 = param_2[1];
  fVar13 = param_3[1];
  fVar14 = param_3[2];
  *param_1 = (fVar2 * fVar1 + fVar4 * fVar3 + param_3[1] * fVar5) - param_3[2] * param_2[1];
  param_1[1] = (fVar6 * fVar1 + fVar7 * fVar3 + fVar8 * fVar4) - fVar5 * fVar2;
  param_1[2] = (fVar9 * fVar1 + fVar5 * fVar3 + fVar10 * fVar2) - fVar11 * fVar4;
  param_1[3] = ((fVar1 * fVar3 - fVar2 * fVar4) - fVar12 * fVar13) - fVar14 * fVar5;
  return;
}



// 0047cb20  FUN_0047cb20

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



// 0047cc60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int iVar3;
  LPVOID lpTlsValue;
  int local_30 [2];
  undefined4 *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ea8f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f09c8,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = puVar1;
  FUN_00467320(L"FasaAnim::Rig");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(local_30,DAT_01277960,0x15,8,0,&PTR_00f1b9a0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0047c800;
  local_4 = 0xffffffff;
  DAT_01268e34 = puVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_30[0] + -4,DAT_011e86d8);
    }
  }
  DAT_01268e38 = TlsAlloc();
  iVar3 = FUN_004665d0(0x10,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f09c8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 3;
  local_28 = (undefined4 *)iVar3;
  lpTlsValue = (LPVOID)thunk_FUN_00403020();
  TlsSetValue(DAT_01268e38,lpTlsValue);
  ExceptionList = local_c;
  return;
}



// 0047cea0  FUN_0047cea0

void FUN_0047cea0(uint param_1,int param_2)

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
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  float fVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  uint *in_ECX;
  int iVar40;
  float *pfVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  ushort *puVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  int local_214;
  int local_1f4;
  
  *(undefined1 *)(in_ECX + 1) = 1;
  in_ECX[2] = param_1;
  FUN_0047c770(param_2);
  *(undefined1 *)(in_ECX + 4) = 1;
  uVar35 = FasaAnim::ChannelData::ctor_dtor(4);
  in_ECX[5] = uVar35;
  std::bad_alloc::ctor_dtor(*(undefined4 *)(param_2 + 0x40));
  iVar36 = (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] != *in_ECX) {
    iVar36 = 0;
  }
  iVar37 = *(int *)(iVar36 + 0x40);
  local_1f4 = 0;
  iVar28 = *(int *)(iVar37 + 0x30);
  iVar29 = *(int *)(iVar37 + 0x24);
  iVar30 = *(int *)(param_2 + 0x40);
  iVar42 = *(int *)(iVar30 + 0x2c) + *(int *)(iVar30 + 0x24);
  iVar40 = *(int *)(iVar30 + 0x30) + *(int *)(iVar30 + 0x24);
  uVar35 = in_ECX[5];
  uVar31 = in_ECX[2];
  iVar43 = *(int *)(uVar35 + 0x30) + *(int *)(uVar35 + 0x24);
  iVar45 = *(int *)(uVar35 + 0x2c) + *(int *)(uVar35 + 0x24);
  iVar30 = *(int *)(uVar31 + 0x60);
  iVar32 = *(int *)(uVar31 + 0x6c);
  iVar33 = *(int *)(iVar36 + 0x40);
  if (0 < *(int *)(iVar33 + 0xc)) {
    puVar46 = (ushort *)(*(int *)(uVar31 + 0x68) + iVar30 + 2);
    pfVar41 = (float *)(*(int *)(iVar37 + 0x2c) + *(int *)(iVar37 + 0x24) + 0x18);
    do {
      fVar1 = pfVar41[-4];
      iVar44 = (uint)puVar46[-1] * 0x10;
      fVar2 = *(float *)(iVar44 + iVar42);
      fVar3 = *(float *)(iVar44 + 4 + iVar42);
      fVar4 = *(float *)(iVar44 + 8 + iVar42);
      fVar5 = *(float *)(iVar44 + 0xc + iVar42);
      iVar37 = (uint)*puVar46 * 0x10;
      fVar6 = *(float *)(iVar37 + iVar42);
      fVar7 = *(float *)(iVar37 + 4 + iVar42);
      fVar8 = *(float *)(iVar37 + 8 + iVar42);
      fVar9 = *(float *)(iVar37 + 0xc + iVar42);
      fVar10 = pfVar41[-6];
      fVar11 = pfVar41[7];
      fVar12 = pfVar41[8];
      fVar13 = pfVar41[9];
      iVar38 = (uint)puVar46[1] * 0x10;
      fVar14 = *(float *)(iVar38 + iVar42);
      fVar15 = *(float *)(iVar38 + 4 + iVar42);
      fVar48 = pfVar41[-3];
      fVar51 = *(float *)(iVar38 + 8 + iVar42);
      fVar50 = pfVar41[-2];
      fVar16 = *(float *)(iVar38 + 0xc + iVar42);
      fVar17 = pfVar41[-1];
      fVar18 = *pfVar41;
      iVar39 = (uint)puVar46[2] * 0x10;
      fVar19 = *(float *)(iVar39 + iVar42);
      fVar49 = pfVar41[1];
      fVar52 = *(float *)(iVar39 + 4 + iVar42);
      fVar20 = pfVar41[2];
      fVar21 = *(float *)(iVar39 + 8 + iVar42);
      fVar22 = pfVar41[3];
      fVar23 = *(float *)(iVar39 + 0xc + iVar42);
      fVar24 = pfVar41[4];
      fVar25 = pfVar41[-5];
      fVar26 = pfVar41[5];
      fVar27 = pfVar41[6];
      fVar47 = fVar10 * fVar10 + fVar25 * fVar25 + fVar1 * fVar1 + fVar48 * fVar48;
      if (fVar47 == 0.0) {
        fVar47 = 1.0;
      }
      fVar47 = 1.0 / fVar47;
      fVar10 = (-0.0 - fVar10) * fVar47;
      fVar25 = (-0.0 - fVar25) * fVar47;
      fVar1 = (-0.0 - fVar1) * fVar47;
      fVar47 = fVar47 * fVar48;
      fVar48 = fVar50 * fVar50 + fVar17 * fVar17 + fVar18 * fVar18 + fVar49 * fVar49;
      if (fVar48 == 0.0) {
        fVar48 = 1.0;
      }
      fVar48 = 1.0 / fVar48;
      fVar50 = (-0.0 - fVar50) * fVar48;
      fVar17 = (-0.0 - fVar17) * fVar48;
      fVar18 = (-0.0 - fVar18) * fVar48;
      fVar48 = fVar48 * fVar49;
      fVar49 = fVar20 * fVar20 + fVar22 * fVar22 + fVar24 * fVar24 + fVar26 * fVar26;
      if (fVar49 == 0.0) {
        fVar49 = 1.0;
      }
      fVar49 = 1.0 / fVar49;
      fVar34 = (-0.0 - fVar20) * fVar49;
      fVar22 = (-0.0 - fVar22) * fVar49;
      fVar24 = (-0.0 - fVar24) * fVar49;
      fVar49 = fVar49 * fVar26;
      fVar20 = fVar27 * fVar27 + fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
      if (fVar20 == 0.0) {
        fVar20 = 1.0;
      }
      fVar20 = 1.0 / fVar20;
      fVar26 = (-0.0 - fVar27) * fVar20;
      fVar11 = (-0.0 - fVar11) * fVar20;
      fVar12 = (-0.0 - fVar12) * fVar20;
      fVar20 = fVar20 * fVar13;
      *(float *)(iVar44 + iVar45) =
           (fVar2 * fVar47 + fVar5 * fVar10 + fVar1 * fVar3) - fVar25 * fVar4;
      *(float *)(iVar44 + 4 + iVar45) =
           (fVar47 * fVar3 + fVar5 * fVar25 + fVar10 * fVar4) - fVar2 * fVar1;
      *(float *)(iVar44 + 8 + iVar45) =
           (fVar47 * fVar4 + fVar5 * fVar1 + fVar2 * fVar25) - fVar10 * fVar3;
      *(float *)(iVar44 + 0xc + iVar45) =
           ((fVar5 * fVar47 - fVar10 * fVar2) - fVar25 * fVar3) - fVar1 * fVar4;
      *(float *)(iVar37 + iVar45) =
           (fVar6 * fVar48 + fVar50 * fVar9 + fVar18 * fVar7) - fVar17 * fVar8;
      *(float *)(iVar37 + 4 + iVar45) =
           (fVar48 * fVar7 + fVar17 * fVar9 + fVar50 * fVar8) - fVar6 * fVar18;
      *(float *)(iVar37 + 8 + iVar45) =
           (fVar48 * fVar8 + fVar18 * fVar9 + fVar6 * fVar17) - fVar50 * fVar7;
      *(float *)(iVar37 + 0xc + iVar45) =
           ((fVar48 * fVar9 - fVar50 * fVar6) - fVar17 * fVar7) - fVar18 * fVar8;
      *(float *)(iVar38 + iVar45) =
           (fVar14 * fVar49 + fVar34 * fVar16 + fVar24 * fVar15) - fVar22 * fVar51;
      *(float *)(iVar38 + 4 + iVar45) =
           (fVar22 * fVar16 + fVar49 * fVar15 + fVar34 * fVar51) - fVar14 * fVar24;
      *(float *)(iVar38 + 8 + iVar45) =
           (fVar24 * fVar16 + fVar49 * fVar51 + fVar14 * fVar22) - fVar34 * fVar15;
      *(float *)(iVar38 + 0xc + iVar45) =
           ((fVar49 * fVar16 - fVar34 * fVar14) - fVar22 * fVar15) - fVar24 * fVar51;
      *(float *)(iVar39 + iVar45) =
           (fVar19 * fVar20 + fVar26 * fVar23 + fVar12 * fVar52) - fVar11 * fVar21;
      *(float *)(iVar39 + 4 + iVar45) =
           (fVar11 * fVar23 + fVar20 * fVar52 + fVar26 * fVar21) - fVar19 * fVar12;
      *(float *)(iVar39 + 8 + iVar45) =
           (fVar12 * fVar23 + fVar20 * fVar21 + fVar19 * fVar11) - fVar26 * fVar52;
      *(float *)(iVar39 + 0xc + iVar45) =
           ((fVar20 * fVar23 - fVar26 * fVar19) - fVar11 * fVar52) - fVar12 * fVar21;
      iVar44 = (uint)puVar46[3] * 0x10;
      fVar1 = *(float *)(iVar44 + iVar42);
      fVar2 = *(float *)(iVar44 + 4 + iVar42);
      fVar3 = *(float *)(iVar44 + 8 + iVar42);
      fVar4 = *(float *)(iVar44 + 0xc + iVar42);
      iVar37 = (uint)puVar46[4] * 0x10;
      fVar5 = *(float *)(iVar37 + iVar42);
      fVar6 = *(float *)(iVar37 + 4 + iVar42);
      fVar7 = *(float *)(iVar37 + 8 + iVar42);
      fVar8 = *(float *)(iVar37 + 0xc + iVar42);
      iVar38 = (uint)puVar46[5] * 0x10;
      fVar9 = *(float *)(iVar38 + iVar42);
      fVar10 = *(float *)(iVar38 + 4 + iVar42);
      fVar11 = *(float *)(iVar38 + 8 + iVar42);
      fVar12 = *(float *)(iVar38 + 0xc + iVar42);
      iVar39 = (uint)puVar46[6] * 0x10;
      fVar13 = *(float *)(iVar39 + iVar42);
      fVar14 = *(float *)(iVar39 + 4 + iVar42);
      fVar15 = *(float *)(iVar39 + 8 + iVar42);
      fVar48 = *(float *)(iVar39 + 0xc + iVar42);
      fVar51 = pfVar41[0xe];
      fVar50 = pfVar41[0xc];
      fVar16 = pfVar41[0xf];
      fVar17 = pfVar41[10];
      fVar18 = pfVar41[0xb];
      fVar19 = pfVar41[0xd];
      fVar49 = pfVar41[0x10];
      fVar52 = pfVar41[0x11];
      fVar20 = pfVar41[0x12];
      fVar21 = pfVar41[0x13];
      fVar22 = pfVar41[0x14];
      fVar23 = pfVar41[0x15];
      fVar24 = pfVar41[0x16];
      fVar25 = pfVar41[0x17];
      fVar26 = pfVar41[0x18];
      fVar27 = pfVar41[0x19];
      fVar47 = fVar18 * fVar18 + fVar17 * fVar17 + fVar50 * fVar50 + fVar19 * fVar19;
      if (fVar47 == 0.0) {
        fVar47 = 1.0;
      }
      fVar47 = 1.0 / fVar47;
      fVar17 = (-0.0 - fVar17) * fVar47;
      fVar18 = (-0.0 - fVar18) * fVar47;
      fVar34 = (-0.0 - fVar50) * fVar47;
      fVar47 = fVar47 * fVar19;
      fVar50 = fVar16 * fVar16 + fVar51 * fVar51 + fVar49 * fVar49 + fVar52 * fVar52;
      if (fVar50 == 0.0) {
        fVar50 = 1.0;
      }
      fVar50 = 1.0 / fVar50;
      fVar19 = (-0.0 - fVar51) * fVar50;
      fVar16 = (-0.0 - fVar16) * fVar50;
      fVar49 = (-0.0 - fVar49) * fVar50;
      fVar50 = fVar50 * fVar52;
      fVar51 = fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22 + fVar23 * fVar23;
      if (fVar51 == 0.0) {
        fVar51 = 1.0;
      }
      fVar51 = 1.0 / fVar51;
      fVar20 = (-0.0 - fVar20) * fVar51;
      fVar21 = (-0.0 - fVar21) * fVar51;
      fVar22 = (-0.0 - fVar22) * fVar51;
      fVar51 = fVar51 * fVar23;
      fVar52 = fVar25 * fVar25 + fVar24 * fVar24 + fVar26 * fVar26 + fVar27 * fVar27;
      if (fVar52 == 0.0) {
        fVar52 = 1.0;
      }
      fVar52 = 1.0 / fVar52;
      fVar23 = (-0.0 - fVar24) * fVar52;
      fVar24 = (-0.0 - fVar25) * fVar52;
      fVar25 = (-0.0 - fVar26) * fVar52;
      fVar52 = fVar52 * fVar27;
      *(float *)(iVar44 + iVar45) =
           (fVar1 * fVar47 + fVar17 * fVar4 + fVar34 * fVar2) - fVar18 * fVar3;
      *(float *)(iVar44 + 4 + iVar45) =
           (fVar18 * fVar4 + fVar47 * fVar2 + fVar17 * fVar3) - fVar1 * fVar34;
      *(float *)(iVar44 + 8 + iVar45) =
           (fVar34 * fVar4 + fVar47 * fVar3 + fVar1 * fVar18) - fVar17 * fVar2;
      *(float *)(iVar44 + 0xc + iVar45) =
           ((fVar47 * fVar4 - fVar17 * fVar1) - fVar18 * fVar2) - fVar34 * fVar3;
      *(float *)(iVar37 + iVar45) =
           (fVar19 * fVar8 + fVar5 * fVar50 + fVar49 * fVar6) - fVar16 * fVar7;
      *(float *)(iVar37 + 4 + iVar45) =
           (fVar16 * fVar8 + fVar50 * fVar6 + fVar19 * fVar7) - fVar5 * fVar49;
      *(float *)(iVar37 + 8 + iVar45) =
           (fVar49 * fVar8 + fVar50 * fVar7 + fVar5 * fVar16) - fVar19 * fVar6;
      *(float *)(iVar37 + 0xc + iVar45) =
           ((fVar50 * fVar8 - fVar19 * fVar5) - fVar16 * fVar6) - fVar49 * fVar7;
      *(float *)(iVar38 + iVar45) =
           (fVar20 * fVar12 + fVar9 * fVar51 + fVar22 * fVar10) - fVar21 * fVar11;
      *(float *)(iVar38 + 4 + iVar45) =
           (fVar21 * fVar12 + fVar51 * fVar10 + fVar20 * fVar11) - fVar9 * fVar22;
      *(float *)(iVar38 + 8 + iVar45) =
           (fVar22 * fVar12 + fVar51 * fVar11 + fVar9 * fVar21) - fVar20 * fVar10;
      *(float *)(iVar38 + 0xc + iVar45) =
           ((fVar51 * fVar12 - fVar20 * fVar9) - fVar21 * fVar10) - fVar22 * fVar11;
      *(float *)(iVar39 + iVar45) =
           (fVar23 * fVar48 + fVar13 * fVar52 + fVar25 * fVar14) - fVar24 * fVar15;
      *(float *)(iVar39 + 4 + iVar45) =
           (fVar24 * fVar48 + fVar52 * fVar14 + fVar23 * fVar15) - fVar13 * fVar25;
      *(float *)(iVar39 + 8 + iVar45) =
           (fVar25 * fVar48 + fVar52 * fVar15 + fVar13 * fVar24) - fVar23 * fVar14;
      *(float *)(iVar39 + 0xc + iVar45) =
           ((fVar52 * fVar48 - fVar23 * fVar13) - fVar24 * fVar14) - fVar25 * fVar15;
      local_1f4 = local_1f4 + 8;
      puVar46 = puVar46 + 8;
      pfVar41 = pfVar41 + 0x20;
    } while (local_1f4 < *(int *)(iVar33 + 0xc));
  }
  local_1f4 = 0;
  if (0 < *(int *)(iVar33 + 0x10)) {
    pfVar41 = (float *)(iVar28 + iVar29 + 8);
    puVar46 = (ushort *)(iVar32 + iVar30 + 2);
    do {
      local_214 = 2;
      do {
        fVar1 = pfVar41[-1];
        fVar2 = *pfVar41;
        iVar37 = (uint)puVar46[-1] * 0x10;
        fVar3 = *(float *)(iVar37 + 4 + iVar40);
        fVar4 = *(float *)(iVar37 + 8 + iVar40);
        if (0.0001 < ABS(pfVar41[-2] - 0.0)) {
          fVar5 = *(float *)(iVar37 + iVar40) / pfVar41[-2];
        }
        else {
          fVar5 = 1.0;
        }
        *(float *)(iVar37 + iVar43) = fVar5;
        if (0.0001 < ABS(fVar1 - 0.0)) {
          fVar3 = fVar3 / fVar1;
        }
        else {
          fVar3 = 1.0;
        }
        *(float *)(iVar37 + 4 + iVar43) = fVar3;
        if (0.0001 < ABS(fVar2 - 0.0)) {
          fVar4 = fVar4 / fVar2;
        }
        else {
          fVar4 = 1.0;
        }
        *(float *)(iVar37 + 8 + iVar43) = fVar4;
        fVar1 = pfVar41[3];
        fVar2 = pfVar41[4];
        iVar37 = (uint)*puVar46 * 0x10;
        fVar3 = *(float *)(iVar37 + 4 + iVar40);
        fVar4 = *(float *)(iVar37 + 8 + iVar40);
        if (0.0001 < ABS(pfVar41[2] - 0.0)) {
          fVar5 = *(float *)(iVar37 + iVar40) / pfVar41[2];
        }
        else {
          fVar5 = 1.0;
        }
        *(float *)(iVar37 + iVar43) = fVar5;
        if (0.0001 < ABS(fVar1 - 0.0)) {
          fVar3 = fVar3 / fVar1;
        }
        else {
          fVar3 = 1.0;
        }
        *(float *)(iVar37 + 4 + iVar43) = fVar3;
        if (0.0001 < ABS(fVar2 - 0.0)) {
          fVar4 = fVar4 / fVar2;
        }
        else {
          fVar4 = 1.0;
        }
        *(float *)(iVar37 + 8 + iVar43) = fVar4;
        fVar1 = pfVar41[7];
        fVar2 = pfVar41[8];
        iVar37 = (uint)puVar46[1] * 0x10;
        fVar3 = *(float *)(iVar37 + 4 + iVar40);
        fVar4 = *(float *)(iVar37 + 8 + iVar40);
        if (0.0001 < ABS(pfVar41[6] - 0.0)) {
          fVar5 = *(float *)(iVar37 + iVar40) / pfVar41[6];
        }
        else {
          fVar5 = 1.0;
        }
        *(float *)(iVar37 + iVar43) = fVar5;
        if (0.0001 < ABS(fVar1 - 0.0)) {
          fVar3 = fVar3 / fVar1;
        }
        else {
          fVar3 = 1.0;
        }
        *(float *)(iVar37 + 4 + iVar43) = fVar3;
        if (0.0001 < ABS(fVar2 - 0.0)) {
          fVar4 = fVar4 / fVar2;
        }
        else {
          fVar4 = 1.0;
        }
        *(float *)(iVar37 + 8 + iVar43) = fVar4;
        fVar1 = pfVar41[0xb];
        fVar2 = pfVar41[0xc];
        iVar37 = (uint)puVar46[2] * 0x10;
        fVar3 = *(float *)(iVar37 + 4 + iVar40);
        fVar4 = *(float *)(iVar37 + 8 + iVar40);
        if (0.0001 < ABS(pfVar41[10] - 0.0)) {
          fVar5 = *(float *)(iVar37 + iVar40) / pfVar41[10];
        }
        else {
          fVar5 = 1.0;
        }
        *(float *)(iVar37 + iVar43) = fVar5;
        if (0.0001 < ABS(fVar1 - 0.0)) {
          fVar3 = fVar3 / fVar1;
        }
        else {
          fVar3 = 1.0;
        }
        *(float *)(iVar37 + 4 + iVar43) = fVar3;
        if (0.0001 < ABS(fVar2 - 0.0)) {
          fVar4 = fVar4 / fVar2;
        }
        else {
          fVar4 = 1.0;
        }
        pfVar41 = pfVar41 + 0x10;
        puVar46 = puVar46 + 4;
        local_214 = local_214 + -1;
        *(float *)(iVar37 + 8 + iVar43) = fVar4;
      } while (local_214 != 0);
      local_1f4 = local_1f4 + 8;
    } while (local_1f4 < *(int *)(*(int *)(iVar36 + 0x40) + 0x10));
  }
  return;
}



// 0047ef50  FUN_0047ef50

int FUN_0047ef50(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01268e3c + 1;
  bVar2 = DAT_01268e3c == 0;
  DAT_01268e3c = iVar1;
  if (bVar2) {
    FUN_004b4b10();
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
    Anim::AnimHolderState();
    Anim::AnimTransition();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01268e3c;
}



// 0047f010  FUN_0047f010

int FUN_0047f010(void)

{
  DAT_01268e3c = DAT_01268e3c + -1;
  if (DAT_01268e3c == 0) {
    FUN_0049f680();
    FUN_004a04a0();
    FUN_004a1230();
    FUN_004a17b0();
    FUN_004a1f80();
    FUN_004a2780();
    FUN_004a26e0();
    FUN_004a2650();
    FUN_004a3e90();
    FUN_004a3ac0();
    FUN_004a3930();
    FUN_004a8da0();
    FUN_004a8d70();
    FUN_004ab460();
    FUN_004ad630();
    FUN_004a8d40();
    FUN_004a8cf0();
    FUN_004ab430();
    FUN_004ad590();
    FUN_004ad520();
    FUN_004a8c00();
    FUN_004a8c30();
    FUN_004af540();
    FUN_004b2030();
    FUN_004b2550();
    FUN_004b2520();
    FUN_004b3e20();
    FUN_004b4380();
    FUN_004b2490();
    FUN_004b47b0();
    FUN_004b4c80();
  }
  return DAT_01268e3c;
}



// 0047f0f0  FUN_0047f0f0

void FUN_0047f0f0(void)

{
  FUN_0047f010();
  FUN_0048f570();
  FUN_00488070();
  FUN_0047bf00();
  FUN_0048e360();
  FUN_00674a10();
  return;
}



// 0047f110  w_DecodePointer

void w_DecodePointer(void)

{
  code *pcVar1;
  
  pcVar1 = DecodePointer(DAT_01277958);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  return;
}



// 0047f130  FUN_0047f130

undefined4
FUN_0047f130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  LONG LVar1;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2eac0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006749b0(param_1,param_2,param_6,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  std::bad_alloc::ctor_dtor();
  FUN_00467360(param_4);
  local_4 = 0;
  FUN_00467320(param_3);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0047bea0(&local_14,&local_10);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  std::bad_alloc::ctor_dtor(0);
  FUN_0048f530();
  FUN_0047ef50();
  ExceptionList = local_c;
  return 0;
}



// 0047f280  Generic::TextLogger::vf03

void Generic::TextLogger::vf03(void)

{
  return;
}



// 0047f2a0  FUN_0047f2a0

float10 FUN_0047f2a0(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  return fVar1 - (float10)*(double *)(in_ECX + 0x48);
}



// 0047f2f0  FUN_0047f2f0

void FUN_0047f2f0(void)

{
  if (DAT_01268e50 != (undefined4 *)0x0) {
    FUN_00491b30();
    if (DAT_01268e50 != (undefined4 *)0x0) {
      (**(code **)*DAT_01268e50)(1);
    }
    DAT_01268e50 = (undefined4 *)0x0;
  }
  return;
}



// 0047f320  FUN_0047f320

void FUN_0047f320(void)

{
  if (DAT_01268e50 == 0) {
    return;
  }
  FUN_00491b30();
  return;
}



// 0047f330  FUN_0047f330

void FUN_0047f330(void)

{
  if (DAT_01268e50 != 0) {
    FUN_004916d0(0);
  }
  return;
}



// 0047f350  w_memcpy

bool w_memcpy(int param_1,uint *param_2,void *param_3,size_t param_4)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_2;
  bVar2 = false;
  if ((uVar1 < 0x80000) && (bVar2 = (int)param_4 <= (int)(0x80000 - uVar1), bVar2)) {
    memcpy((void *)(uVar1 + param_1),param_3,param_4);
    *param_2 = *param_2 + param_4;
  }
  return bVar2;
}



// 0047f3f0  Generic::TextLogger::vf00

void Generic::TextLogger::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Spooler::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0047f420  FUN_0047f420

void FUN_0047f420(undefined4 *param_1)

{
  size_t sVar1;
  undefined4 in_ECX;
  undefined3 local_4;
  undefined1 uStack_1;
  
  if (DAT_01268e50 != 0) {
    _local_4 = CONCAT13((char)((uint)in_ECX >> 0x18),0xa0d);
    sVar1 = strnlen((char *)*param_1,0x7fffffff);
    FUN_004915b0(*param_1,sVar1);
    FUN_004915b0(&local_4,2);
  }
  return;
}



// 0047f480  FUN_0047f480

void FUN_0047f480(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  undefined4 *puVar7;
  size_t sVar8;
  float10 fVar9;
  undefined8 local_10;
  double local_8;
  
  if (((char)DAT_01268e54[0x15] == '\0') || (*DAT_01268e54 == 0)) {
    return;
  }
  FUN_00658720();
  puVar7 = (undefined4 *)w_timeGetTime(&local_8);
  uVar3 = *puVar7;
  puVar7 = (undefined4 *)FUN_00632630(&local_8);
  piVar1 = DAT_01268e54;
  uVar4 = *puVar7;
  local_10 = w_QueryPerformanceCounter();
  fVar9 = (float10)FUN_00671bd0(&local_10);
  uVar2 = *(undefined8 *)(DAT_0126deec + 0x30);
  local_8 = (double)(fVar9 - (float10)*(double *)(piVar1 + 0x12));
  local_10._0_4_ = DAT_01268e54[0x14];
  piVar1 = DAT_01268e54 + 0x14;
  if (((uint)local_10 < 0x80000) && (3 < (int)(0x80000 - (uint)local_10))) {
    *(undefined4 *)(*DAT_01268e54 + (uint)local_10) = 1;
    *piVar1 = *piVar1 + 4;
    uVar5 = DAT_01268e54[0x14];
    piVar1 = DAT_01268e54 + 0x14;
    if ((uVar5 < 0x80000) && (7 < (int)(0x80000 - uVar5))) {
      *(double *)(*DAT_01268e54 + uVar5) = local_8;
      *piVar1 = *piVar1 + 8;
      uVar5 = DAT_01268e54[0x14];
      piVar1 = DAT_01268e54 + 0x14;
      if ((uVar5 < 0x80000) && (3 < (int)(0x80000 - uVar5))) {
        *(undefined4 *)(*DAT_01268e54 + uVar5) = uVar3;
        *piVar1 = *piVar1 + 4;
        uVar5 = DAT_01268e54[0x14];
        piVar1 = DAT_01268e54 + 0x14;
        if ((uVar5 < 0x80000) && (3 < (int)(0x80000 - uVar5))) {
          *(undefined4 *)(*DAT_01268e54 + uVar5) = uVar4;
          *piVar1 = *piVar1 + 4;
          uVar5 = DAT_01268e54[0x14];
          piVar1 = DAT_01268e54 + 0x14;
          if ((uVar5 < 0x80000) && (7 < (int)(0x80000 - uVar5))) {
            *(undefined8 *)(*DAT_01268e54 + uVar5) = uVar2;
            *piVar1 = *piVar1 + 8;
            sVar8 = strnlen((char *)*param_1,0x7fffffff);
            cVar6 = w_memcpy(*DAT_01268e54,DAT_01268e54 + 0x14,*param_1,sVar8 + 1);
            if (cVar6 != '\0') {
              sVar8 = strnlen((char *)*param_2,0x7fffffff);
              cVar6 = w_memcpy(*DAT_01268e54,DAT_01268e54 + 0x14,*param_2,sVar8 + 1);
              if (cVar6 != '\0') goto LAB_0047f657;
            }
          }
        }
      }
    }
  }
  DAT_01268e54[0x14] = (uint)local_10;
LAB_0047f657:
  w_LeaveCriticalSection();
  return;
}



// 0047f670  FUN_0047f670

void FUN_0047f670(undefined4 *param_1)

{
  size_t _Size;
  
  if (((char)DAT_01268e54[0x15] == '\0') || (*DAT_01268e54 == 0)) {
    return;
  }
  _Size = strnlen((char *)*param_1,0x7fffffff);
  FUN_00658720();
  if (((((char)DAT_01268e54[0x15] != '\0') && (*DAT_01268e54 != 0)) &&
      ((uint)DAT_01268e54[0x14] < 0x80000)) && (_Size < 0x7ffffU - DAT_01268e54[0x14])) {
    memcpy((void *)(DAT_01268e54[0x14] + *DAT_01268e54),(void *)*param_1,_Size);
    DAT_01268e54[0x14] = DAT_01268e54[0x14] + _Size;
    if ((uint)DAT_01268e54[0x14] < 0x7ffff) {
      *(undefined1 *)(DAT_01268e54[0x14] + *DAT_01268e54) = 10;
    }
  }
  w_LeaveCriticalSection();
  return;
}



// 0047f720  Generic::TextLogger::vf02

void Generic::TextLogger::vf02(int param_1)

{
  LONG LVar1;
  
  if (param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(param_1 + -4),DAT_011e86d8);
    }
  }
  return;
}



// 0047f750  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined *param_1)

{
  LONG *lpAddend;
  uint uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  LONG LVar4;
  LPCSTR local_34;
  undefined **local_30;
  int local_2c;
  undefined **local_28 [3];
  _SYSTEMTIME local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2eb00;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_28 + -5);
  ExceptionList = &local_c;
  FUN_00467360(&DAT_00f0b108);
  local_4 = 0;
  FUN_004736b0(&local_34,uVar1);
  local_4._0_1_ = 1;
  CreateDirectoryA(local_34,(LPSECURITY_ATTRIBUTES)0x0);
  FUN_0045cc40(&DAT_00f1b794);
  puVar2 = param_1;
  if (param_1 == (undefined *)0x0) {
    puVar2 = &DAT_00f1ba54;
  }
  FUN_00467360(puVar2);
  local_4._0_1_ = 2;
  FUN_004745f0(&local_34,&local_2c,&local_30);
  puVar3 = (undefined4 *)FUN_004665d0(0x170,DAT_011e86dc);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_28,&PTR_s_bad_allocation_010f0a0c,1);
    local_28[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_01050758);
  }
  ctor_dtor("TextLogger",local_30,0,0,0);
  *puVar3 = Generic::TextLogger::vftable;
  DAT_01268e50 = puVar3;
  FUN_0047ac30(DAT_010f08b8,0,0,FUN_0047aae0);
  GetLocalTime(&local_1c);
  param_1 = (undefined *)0x0;
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004123b0(&param_1,"Log Start: %d:%d:%d %d/%d/%d",local_1c.wHour,local_1c.wMinute,
               local_1c.wSecond,local_1c.wDay,local_1c.wMonth,local_1c.wYear);
  FUN_0047f420(&param_1);
  if (param_1 != (undefined *)0x0) {
    lpAddend = (LONG *)((int)param_1 + -4);
    LVar4 = InterlockedDecrement(lpAddend);
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  if (local_2c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_2c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_2c + -4,DAT_011e86d8);
    }
  }
  if (local_34 != (LPCSTR)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(local_34 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_34 + -4,DAT_011e86d8);
    }
  }
  if (local_30 != (undefined **)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(local_30 + -1));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_30 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0047f970  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2eb36;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_4 = 0;
  ::w_InitializeCriticalSection(uVar1);
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  DAT_01268e54 = in_ECX;
  ctor_dtor(&DAT_00f0b108);
  iVar2 = FUN_004665d0(0x80000,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0a0c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = iVar2;
  if (DAT_01268e54 != (int *)0x0) {
    memset((void *)*DAT_01268e54,0,0x80000);
    DAT_01268e54[0x14] = 0;
  }
  piVar3 = (int *)FUN_00633280();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))("srm:startup",1,7);
    (**(code **)(*piVar3 + 8))("cheat",1,7);
    (**(code **)(*piVar3 + 8))("srm:trueskill",1,7);
    (**(code **)(*piVar3 + 8))("srm:botadded",1,7);
    (**(code **)(*piVar3 + 8))("srm:buymagic",1,7);
    (**(code **)(*piVar3 + 8))("srm:buytech",1,7);
    (**(code **)(*piVar3 + 8))("srm:buyweapon",1,7);
    (**(code **)(*piVar3 + 8))("srm:death",1,7);
    (**(code **)(*piVar3 + 8))("srm:gameend",1,7);
    (**(code **)(*piVar3 + 8))("srm:gamestart",1,7);
    (**(code **)(*piVar3 + 8))("srm:leavegame",1,7);
    (**(code **)(*piVar3 + 8))("srm:pickupweapon",1,7);
    (**(code **)(*piVar3 + 8))("srm:playeradded",1,7);
    (**(code **)(*piVar3 + 8))("srm:playerdropped",1,7);
    (**(code **)(*piVar3 + 8))("srm:playerroundstart",1,7);
    (**(code **)(*piVar3 + 8))("srm:receivemoney",1,7);
    (**(code **)(*piVar3 + 8))("srm:roundend",1,7);
    (**(code **)(*piVar3 + 8))("srm:roundstart",1,7);
    (**(code **)(*piVar3 + 8))("srm:suicide",1,7);
    (**(code **)(*piVar3 + 8))("srm:teamwins",1,7);
    (**(code **)(*piVar3 + 8))("srm:join",1,7);
    (**(code **)(*piVar3 + 8))("srm:disconnect",1,7);
    (**(code **)(*piVar3 + 8))("srm:conduit",1,7);
    (**(code **)(*piVar3 + 8))("srm:mmparm",1,7);
    (**(code **)(*piVar3 + 8))("srm:mmres",1,7);
    (**(code **)(*piVar3 + 8))("srm:mmproc",1,7);
    (**(code **)(*piVar3 + 8))("srm:mmqos",1,7);
    (**(code **)(*piVar3 + 8))("srm:auth",1,7);
    (**(code **)(*piVar3 + 8))("srm:server",1,7);
  }
  ExceptionList = local_c;
  return;
}



// 0047fc60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined8 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2eba3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  if (DAT_01268e54 == (int *)0x0) {
    local_18._0_4_ = (undefined **)FUN_004665d0(0x58,DAT_011e86d8);
    if ((undefined **)local_18 == (undefined **)0x0) {
      std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_010f0a0c,1);
      local_18._0_4_ = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    ctor_dtor();
  }
  local_4 = 0xffffffff;
  FUN_00658720(uVar1);
  if (((char)DAT_01268e54[0x15] == '\0') || (*DAT_01268e54 == 0)) {
    local_18 = w_QueryPerformanceCounter();
    fVar7 = (float10)FUN_00671bd0(&local_18);
    *(double *)(DAT_01268e54 + 0x12) = (double)fVar7;
    ctor_dtor(&DAT_00f0b108);
    FUN_004738b0(&local_30);
    local_4 = 1;
    FUN_004691d0(0x20,0x5f);
    FUN_004691d0(0x2f,0x2d);
    FUN_004691d0(0x3a,0x2d);
    iVar2 = FUN_00632250();
    uVar3 = FUN_00467360(*(undefined4 *)(iVar2 + 4));
    local_4._0_1_ = 2;
    uVar3 = FUN_0046a300(&local_1c,uVar3,&DAT_00f1b758);
    local_4._0_1_ = 3;
    uVar3 = FUN_0046a2d0(&local_20,uVar3,&local_30);
    local_4._0_1_ = 4;
    uVar3 = FUN_0046a300(&local_24,uVar3,&DAT_00f1b798);
    local_4 = CONCAT31(local_4._1_3_,5);
    piVar4 = (int *)FUN_0046a300(&local_2c,uVar3,"mem.blog");
    piVar6 = DAT_01268e54 + 1;
    if (*piVar6 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*piVar6 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar6 + -4,DAT_011e86d8);
      }
    }
    iVar2 = *piVar4;
    *piVar6 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
    if (local_2c != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_2c + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_2c + -4,DAT_011e86d8);
      }
    }
    if (local_24 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_24 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_24 + -4,DAT_011e86d8);
      }
    }
    if (local_20 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_20 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_20 + -4,DAT_011e86d8);
      }
    }
    if (local_1c != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_1c + -4,DAT_011e86d8);
      }
    }
    local_4._0_1_ = 1;
    if ((undefined **)local_18 != (undefined **)0x0) {
      LVar5 = InterlockedDecrement((LONG *)((int)(undefined **)local_18 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)(undefined **)local_18 + -4,DAT_011e86d8);
      }
    }
    FUN_00467360(&DAT_00f1bbf8);
    local_4._0_1_ = 6;
    if (DAT_01268e54 != (int *)0x0) {
      memset((void *)*DAT_01268e54,0,0x80000);
      DAT_01268e54[0x14] = 0;
    }
    *(undefined1 *)(DAT_01268e54 + 0x15) = 1;
    FUN_00467360("srm:startup");
    local_4 = CONCAT31(local_4._1_3_,7);
    FUN_0047f480(&local_2c,&local_28);
    if (local_2c != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_2c + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_2c + -4,DAT_011e86d8);
      }
    }
    if (local_28 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_28 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_28 + -4,DAT_011e86d8);
      }
    }
    local_4 = 0xffffffff;
    if (local_30 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_30 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_30 + -4,DAT_011e86d8);
      }
    }
  }
  ::w_LeaveCriticalSection();
  ExceptionList = local_c;
  return;
}



// 0047fff0  FUN_0047fff0

void FUN_0047fff0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ebc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  *(undefined1 *)(DAT_01268e54 + 0x15) = 0;
  piVar2 = DAT_01268d44;
  if (DAT_01268d44 != (int *)0x0) {
    iVar1 = DAT_01268e54[1];
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    local_4 = 0;
    iVar3 = (**(code **)(*piVar2 + 0x4c))("Shadowrun",*DAT_01268e54,DAT_01268e54[0x14],iVar1,0,0);
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0x30))();
      (**(code **)(*piVar2 + 0x18))();
      (**(code **)(*piVar2 + 0x2c))();
      (**(code **)(*piVar2 + 0x24))(0x1f400);
      (**(code **)(*piVar2 + 0x10))(iVar3);
    }
    local_4 = 0xffffffff;
    if (iVar1 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(iVar1 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(iVar1 + -4),DAT_011e86d8);
      }
    }
  }
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return;
}



// 00480100  FUN_00480100

void FUN_00480100(void)

{
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ec06;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_0047fff0(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if (DAT_01268e54 != (undefined4 *)0x0) {
    memset((void *)*DAT_01268e54,0,0x80000);
    DAT_01268e54[0x14] = 0;
  }
  DAT_01268e54 = (undefined4 *)0x0;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 004801d0  Generic::WorkerThread::ctor_dtor

void Generic::WorkerThread::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  Thread::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[8] = param_2;
  in_ECX[7] = 0;
  return;
}



// 00480200  Generic::WorkerThread::ctor_dtor

void Generic::WorkerThread::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Thread::ctor_dtor();
  return;
}



// 00480240  FUN_00480240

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



// 00480270  FUN_00480270

undefined4 FUN_00480270(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x20);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == *(int *)(in_ECX + 0x14)) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  iVar2 = *(int *)(in_ECX + 8);
  *param_1 = *(undefined4 *)(iVar2 + iVar1 * 8);
  param_1[1] = *(undefined4 *)(iVar2 + 4 + iVar1 * 8);
  *(uint *)(in_ECX + 0x10) = -(uint)(iVar1 + 1U != *(uint *)(in_ECX + 0xc)) & iVar1 + 1U;
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 004802d0  FUN_004802d0

void FUN_004802d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  iVar1 = in_ECX[5];
  in_ECX[6] = in_ECX[6] + 1;
  *(undefined4 *)(in_ECX[2] + iVar1 * 8) = param_1;
  *(undefined4 *)(in_ECX[2] + 4 + iVar1 * 8) = param_2;
  in_ECX[5] = -(uint)(iVar1 + 1U != in_ECX[3]) & iVar1 + 1U;
  SetEvent((HANDLE)*in_ECX);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  return;
}



// 00480320  FUN_00480320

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



// 00480360  FUN_00480360

bool FUN_00480360(char param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  code *local_8;
  undefined4 local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x20);
  while( true ) {
    EnterCriticalSection(lpCriticalSection);
    iVar1 = *(int *)(in_ECX + 0x10);
    bVar3 = iVar1 == *(int *)(in_ECX + 0x14);
    if (!bVar3) {
      local_8 = *(code **)(*(int *)(in_ECX + 8) + iVar1 * 8);
      local_4 = *(undefined4 *)(*(int *)(in_ECX + 8) + 4 + iVar1 * 8);
      *(uint *)(in_ECX + 0x10) = -(uint)(iVar1 + 1U != *(uint *)(in_ECX + 0xc)) & iVar1 + 1U;
    }
    LeaveCriticalSection(lpCriticalSection);
    if (bVar3) break;
    (*local_8)(local_4);
    EnterCriticalSection(lpCriticalSection);
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
    if (((*(int *)(in_ECX + 0x1c) == *(int *)(in_ECX + 0x18)) && (param_1 != '\0')) &&
       (*(HANDLE *)(in_ECX + 4) != (HANDLE)0x0)) {
      SetEvent(*(HANDLE *)(in_ECX + 4));
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  EnterCriticalSection(lpCriticalSection);
  iVar2 = *(int *)(in_ECX + 0x18);
  iVar1 = *(int *)(in_ECX + 0x1c);
  LeaveCriticalSection(lpCriticalSection);
  return iVar2 != iVar1;
}



// 00480420  FUN_00480420

void FUN_00480420(undefined4 param_1,DWORD param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  cVar3 = FUN_00480360(0);
  if (cVar3 != '\0') {
    do {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 4),param_2);
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
      iVar2 = *(int *)(in_ECX + 0x18);
      iVar1 = *(int *)(in_ECX + 0x1c);
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
    } while (iVar2 != iVar1);
  }
  return;
}



// 00480470  Generic::WorkerThread::vf00

void Generic::WorkerThread::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004804a0  Generic::WorkerThread::vf01

undefined4 Generic::WorkerThread::vf01(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x20);
  if (*(int *)(in_ECX + 0x14) != 0) {
    return 0;
  }
  do {
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
    if (*(int *)(in_ECX + 0x1c) == 6) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    DVar2 = WaitForSingleObject((HANDLE)*puVar1,0x21);
    if (DVar2 != 0x102) {
      if (*(int *)(in_ECX + 0x14) != 0) {
        return 0;
      }
      FUN_00480360(1);
    }
  } while (*(int *)(in_ECX + 0x14) == 0);
  return 0;
}



// 00480510  FUN_00480510

void FUN_00480510(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004805d0  FUN_004805d0

void FUN_004805d0(uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  HANDLE pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ec46;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_4 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *in_ECX = pvVar3;
  if (param_2 == '\0') {
    in_ECX[1] = 0;
  }
  else {
    pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    in_ECX[1] = pvVar3;
  }
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  if (param_1 != in_ECX[3]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 8),&DAT_011e86e0,uVar2);
    if (in_ECX[2] != 0) {
      uVar2 = in_ECX[3];
      if ((int)param_1 < (int)in_ECX[3]) {
        uVar2 = param_1;
      }
      while (uVar2 != 0) {
        iVar1 = in_ECX[2];
        uVar5 = uVar2 - 1;
        *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
        uVar2 = uVar5;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = iVar4;
    in_ECX[3] = param_1;
  }
  ExceptionList = local_c;
  return;
}



// 004806e0  FUN_004806e0

void FUN_004806e0(void)

{
  undefined4 *in_ECX;
  
  if ((HANDLE)in_ECX[1] != (HANDLE)0x0) {
    CloseHandle((HANDLE)in_ECX[1]);
  }
  CloseHandle((HANDLE)*in_ECX);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  return;
}



// 00480720  FUN_00480720

void FUN_00480720(void)

{
  DAT_01268e5c = 0;
  return;
}



// 00480730  FUN_00480730

void FUN_00480730(void)

{
  return;
}



// 004807b0  FUN_004807b0

undefined4 FUN_004807b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00480840  FUN_00480840

uint FUN_00480840(uint param_1)

{
  undefined4 *puVar1;
  uint in_EAX;
  int in_ECX;
  
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 4)) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = (&DAT_011e8cf0)[(puVar1[2] & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(puVar1[2] & 0xffff) * 2] != puVar1[2]) {
      in_EAX = 0;
    }
    if (in_EAX == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// 004808c0  FUN_004808c0

int FUN_004808c0(void)

{
  int in_ECX;
  int *piVar1;
  int local_c;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  local_c = 0;
  if (piVar1 == *(int **)(in_ECX + 4)) {
    return 0;
  }
  do {
    if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
       ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) {
      local_c = local_c + 1;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      if (*(int *)(in_ECX + 0xc) == -1) {
        *(int *)(in_ECX + 0xc) = DAT_01268e5c;
        DAT_01268e5c = in_ECX;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  return local_c;
}



// 00480980  FUN_00480980

undefined4 FUN_00480980(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    do {
      if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
         ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) {
        return 0;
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
  return 1;
}



// 00480a20  FUN_00480a20

int FUN_00480a20(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(in_ECX + 4);
  iVar1 = 0;
  if (piVar3 != *(int **)(in_ECX + 4)) {
    do {
      if (((&DAT_011e8cf4)[(piVar3[2] & 0xffffU) * 2] == piVar3[2]) &&
         ((&DAT_011e8cf0)[(piVar3[2] & 0xffffU) * 2] != 0)) {
        iVar2 = iVar1 + 1;
        if (iVar1 == param_1) {
          return (&DAT_011e8cf0)[(piVar3[2] & 0xffffU) * 2];
        }
        if (param_1 < iVar2) {
          return 0;
        }
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        if (*(int *)(in_ECX + 0xc) == -1) {
          *(int *)(in_ECX + 0xc) = DAT_01268e5c;
          DAT_01268e5c = in_ECX;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        iVar2 = iVar1;
      }
      piVar3 = (int *)*piVar3;
      iVar1 = iVar2;
    } while (piVar3 != (int *)*(int *)(in_ECX + 4));
  }
  return 0;
}



// 00480b10  thunk_FUN_0046bd30
// (thunk/external - skipped)

// 00480b20  FUN_00480b20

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



// 00480bd0  FUN_00480bd0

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



// 00480c70  FUN_00480c70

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



// 00480d20  FUN_00480d20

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



// 00480de0  FUN_00480de0

int FUN_00480de0(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  
  iVar1 = in_ECX[1];
  if (iVar1 != *(int *)(*in_ECX + 4)) {
    do {
      uVar2 = *(uint *)(iVar1 + 8) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(iVar1 + 8)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
      {
        return (&DAT_011e8cf0)[uVar2 * 2];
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
  }
  return 0;
}



// 00480ed0  FUN_00480ed0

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



// 00480f70  FUN_00480f70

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



// 00480fa0  FUN_00480fa0

void FUN_00480fa0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00480fc0  FUN_00480fc0

void FUN_00480fc0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != -1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
    iVar2 = DAT_01268e5c;
    if (DAT_01268e5c == in_ECX) {
      DAT_01268e5c = *(int *)(in_ECX + 0xc);
    }
    else {
      do {
        iVar1 = iVar2;
        if (iVar1 == 0) goto LAB_00481005;
        iVar2 = *(int *)(iVar1 + 0xc);
      } while (*(int *)(iVar1 + 0xc) != in_ECX);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    }
LAB_00481005:
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
  }
  FUN_0046bd30();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00481030  FUN_00481030

void FUN_00481030(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    uVar3 = *(uint *)(**(int **)(in_ECX + 4) + 8) & 0xffff;
    piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(**(int **)(in_ECX + 4) + 8)) {
      piVar4 = (int *)0x0;
    }
    piVar2 = (int *)**(int **)(in_ECX + 4);
    if (piVar2 != *(int **)(in_ECX + 4)) break;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
    }
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar2,DAT_011e86d8);
}



// 004810d0  FUN_004810d0

void FUN_004810d0(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
  DAT_010f0ae4 = 0;
  if (DAT_01268e5c != 0) {
    iVar1 = DAT_01268e5c;
    do {
      iVar1 = *(int *)(iVar1 + 0xc);
      FUN_00480ed0();
    } while (iVar1 != 0);
  }
  DAT_01268e5c = 0;
  DAT_010f0ae4 = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
  return;
}



// 00481130  FUN_00481130

void FUN_00481130(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = param_2 & 3;
  param_2 = param_2 >> 2;
  if (param_2 != 0) {
    puVar3 = param_1;
    for (uVar1 = param_2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = &DAT_ffb1ffb1;
      puVar3 = puVar3 + 1;
    }
    param_1 = param_1 + param_2;
  }
  if (uVar2 != 1) {
    if (uVar2 != 2) {
      if (uVar2 != 3) {
        return;
      }
      *(undefined1 *)param_1 = 0xee;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    *(undefined1 *)param_1 = 0xee;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  *(undefined1 *)param_1 = 0xee;
  return;
}



// 004811c0  FUN_004811c0

undefined4 FUN_004811c0(void)

{
  return 0;
}



// 004811e0  FUN_004811e0

undefined4 FUN_004811e0(void)

{
  return 0;
}



// 004811f0  FUN_004811f0

void FUN_004811f0(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 1) {
    iVar2 = FUN_004811c0(L"TESTING STOP");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else if ((param_1 != 2) && (param_1 == 3)) {
    pcRam00000000 = "Crashing deliberately.";
  }
  return;
}



// 004815b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ec79;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00481670  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2eca9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00481760  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0aec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004817f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0aec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00481970  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (0 < iVar1) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 004819b0  FUN_004819b0

void FUN_004819b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00481a30  FUN_00481a30

void FUN_00481a30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00481b00  FUN_00481b00

void FUN_00481b00(void)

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



// 00481bc0  FUN_00481bc0

void FUN_00481bc0(undefined4 *param_1,void *param_2,void *param_3)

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



// 00481c50  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 00481c80  FUN_00481c80

void FUN_00481c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00481a30(param_1,param_2,param_3,param_4,0,0);
  return;
}



// 00481d10  FUN_00481d10

void FUN_00481d10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00481d40  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00481d80  FUN_00481d80

void FUN_00481d80(void)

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



// 00481dd0  FUN_00481dd0

undefined4 FUN_00481dd0(uint param_1)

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
  if (0x3fffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  iVar2 = iVar2 + param_1 * 4;
  *(int *)(in_ECX + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// 00481e90  FUN_00481e90

void FUN_00481e90(void)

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



// 00481f70  FUN_00481f70

void FUN_00481f70(byte param_1)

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



// 00481fc0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00481fe4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00482050  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00482120  FUN_00482120

void FUN_00482120(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (in_ECX == param_1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar7 = *(int *)(param_1 + 8) - iVar4 >> 2;
    if (uVar7 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        w_memmove_s(iVar4,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4;
        return;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        if (iVar1 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar1 >> 2;
        }
        iVar6 = iVar4 + iVar6 * 4;
        w_memmove_s(iVar4,iVar6,iVar1);
        uVar3 = w_memmove_s(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        return;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
      }
      cVar2 = FUN_00481dd0(iVar4);
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = w_memmove_s(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      return;
    }
  }
  w_memmove_s();
  return;
}



// 00482280  FUN_00482280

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



// 004822b0  FUN_004822b0

void FUN_004822b0(int param_1)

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
  puStack_c = &LAB_00e2ecd0;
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
    uVar2 = FUN_00481d10(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00482363  Catch_All@00482363

void Catch_All_00482363(void)

{
  FUN_00481b00();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00482380  FUN_00482380

void FUN_00482380(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(param_1 + 4),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// 00482420  FUN_00482420

void FUN_00482420(uint param_1)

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
  puStack_c = &LAB_00e2ecf0;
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
    FUN_00481a30(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// 004824e9  Catch_All@004824e9

void Catch_All_004824e9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00482510  FUN_00482510

void FUN_00482510(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00482280(uVar2,param_2,&param_3);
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
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      FUN_00482280(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_004819b0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_004819b0(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 004826f0  FUN_004826f0

void FUN_004826f0(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if (*(int *)(param_1 + 4) != 0) break;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    param_1 = param_1 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(param_1 + 4),DAT_011e86d8);
}



// 004827d0  FUN_004827d0

void FUN_004827d0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ed21;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_004822b0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 00482830  FUN_00482830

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



// 004828b0  FUN_004828b0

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



// 00482950  FUN_00482950

void FUN_00482950(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_00482120(param_3);
  }
  return;
}



// 00482980  FUN_00482980

int FUN_00482980(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x10;
    param_3 = param_3 + -0x10;
    FUN_00482120(param_2);
  }
  return param_3;
}



// 004829d0  FUN_004829d0

int FUN_004829d0(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2ed81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_004822b0(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// 00482a39  Catch_All@00482a39

void Catch_All_00482a39(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_00482380(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00482a80  FUN_00482a80

int FUN_00482a80(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2edb1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_004822b0(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// 00482ae9  Catch_All@00482ae9

void Catch_All_00482ae9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_00482380(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



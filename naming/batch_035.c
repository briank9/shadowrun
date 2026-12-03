// ===== 00404290 FUN_00404290

void FUN_00404290(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00408f40 FUN_00408f40

float10 FUN_00408f40(void)

{
  uint uVar1;
  uint uVar2;
  longlong *in_ECX;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  uVar1 = *(uint *)(in_ECX + 1);
  uVar2 = (local_8.s.HighPart - *(int *)((int)in_ECX + 0xc)) -
          (uint)(local_8.s.LowPart < *(uint *)(in_ECX + 1));
  *(DWORD *)(in_ECX + 1) = local_8.s.LowPart;
  *(LONG *)((int)in_ECX + 0xc) = local_8.s.HighPart;
  return (float10)(float)(((-(float10)(longlong)((ulonglong)(uVar2 & 0x80000000) << 0x20) +
                           (float10)(CONCAT44(uVar2,local_8.s.LowPart - uVar1) & 0x7fffffffffffffff)
                           ) / (float10)*in_ECX) * (float10)1000.0);
}



// ===== 00410680 FUN_00410680

void FUN_00410680(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00416870 FUN_00416870

uint FUN_00416870(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0bc9800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40b24000412ea0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041e040 FUN_0041e040

void FUN_0041e040(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041dfd0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Video_Advanced");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3bc8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041eef0 FUN_0041eef0

uint FUN_0041eef0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0ca6800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4185b00041b540);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f3d0 FUN_0041f3d0

void FUN_0041f3d0(void)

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



// ===== 004268c0 FUN_004268c0

void FUN_004268c0(byte param_1)

{
  undefined4 in_ECX;
  
  CSettings_Control_PC::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// ===== 0042c280 FUN_0042c280

void FUN_0042c280(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fc80 FUN_0042fc80

void FUN_0042fc80(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00432210 FUN_00432210

undefined4 FUN_00432210(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00432140(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00438ef0 FUN_00438ef0

void FUN_00438ef0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX | uVar1;
  return;
}



// ===== 0043a1d0 FUN_0043a1d0

void FUN_0043a1d0(undefined4 *param_1,uint *param_2,int param_3,uint *param_4,int param_5,
                 uint *param_6,int param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if (param_5 == 0) {
      param_4 = param_4 + -1;
      param_5 = 0x1f;
    }
    else {
      param_5 = param_5 + -1;
    }
    if (param_7 == 0) {
      param_6 = param_6 + -1;
      param_7 = 0x1f;
    }
    else {
      param_7 = param_7 + -1;
    }
    if ((*param_4 & 1 << ((byte)param_5 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
  }
  param_1[1] = param_7;
  *param_1 = param_6;
  return;
}



// ===== 0043b7c0 FUN_0043b7c0

int FUN_0043b7c0(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  int iVar3;
  undefined1 auStack_28 [8];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = param_3;
  iVar3 = ((int)(param_1 - in_ECX[2]) >> 2) * 0x20 + param_2;
  if (param_3 != 0) {
    uVar2 = *in_ECX;
    if (-uVar2 - 1 < param_3) {
      uStack_14 = 0x43b7f7;
      uVar2 = std::length_error::ctor_dtor();
    }
    uStack_14 = 0;
    uStack_18 = uVar2 + 0x1f + uVar1 >> 5;
    uStack_1c = 0x43b809;
    FUN_0043b240();
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      *in_ECX = uVar1;
      return iVar3;
    }
    param_1 = in_ECX[2];
    param_2 = 0;
    if (uVar2 != 0) {
      uStack_18 = 0x43b839;
      uStack_14 = uVar2;
      FUN_004386d0();
    }
    uStack_18 = in_ECX[2];
    *in_ECX = uVar2 + uVar1;
    uStack_14 = 0;
    uStack_1c = *in_ECX;
    if (uStack_1c != 0) {
      uStack_20 = 0x43b85a;
      FUN_004386d0();
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    param_1 = in_ECX[2];
    param_2 = 0;
    FUN_0043a050(auStack_28,iVar3);
    FUN_0043a530(&param_1);
  }
  return iVar3;
}



// ===== 0043d2d0 FUN_0043d2d0

void FUN_0043d2d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0043e370 FUN_0043e370

undefined4 FUN_0043e370(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_0043d550(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0043d520(*(undefined4 *)(in_ECX + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_0043d550(*(undefined4 *)(in_ECX + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      FUN_0043e1d0(1);
      *param_3 = 1;
    }
  }
  return 0;
}



// ===== 00449660 FUN_00449660

void FUN_00449660(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00449600(uVar2,param_2,&param_3);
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
// ===== 004559f0 FUN_004559f0

void FUN_004559f0(void)

{
  FUN_00454520();
  return;
}



// ===== 0045b580 FUN_0045b580

void FUN_0045b580(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045dea0 FUN_0045dea0

int FUN_0045dea0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0045dd30(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 0045dfb0 FUN_0045dfb0

void FUN_0045dfb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045dc40(param_1,param_2,param_3);
  return;
}



// ===== 0045f760 FUN_0045f760

void FUN_0045f760(void)

{
  FUN_0045f660();
  w_memset();
  return;
}



// ===== 00467360 FUN_00467360

void FUN_00467360(char *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  
  if (param_1 == (char *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar1 = strnlen(param_1,0x7fffffff);
  std::bad_alloc::ctor_dtor(param_1,sVar1 + 1);
  return;
}



// ===== 00471f90 FUN_00471f90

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



// ===== 0047ba90 FUN_0047ba90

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



// ===== 004937d0 FUN_004937d0

void FUN_004937d0(int *param_1,char param_2,int param_3)

{
  wchar_t *_Src;
  int *piVar1;
  size_t sVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStackY_2c4 [128];
  char acStack_20c [4];
  size_t local_208 [129];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)acStack_20c;
  _Src = *(wchar_t **)(in_ECX + 4);
  if (param_2 == '\0') {
    if ((_Src != (wchar_t *)0x0) && (*_Src != L'\0')) {
      if (0 < param_3) {
        do {
          acStack_20c[1] = 9;
          (**(code **)(*param_1 + 0x1c))();
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      acStack_20c[1] = 0x5b;
      (**(code **)(*param_1 + 0x1c))();
      wcstombs_s((size_t *)(acStack_20c + -4),acStack_20c,0x200,_Src,0x200);
      (**(code **)(*param_1 + 0x1c))(acStack_20c);
      piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(acStack_20c + -0xf,1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(acStack_20c + -0x15,1);
      (**(code **)(*piVar1 + 0x1c))(auStackY_2c4 + 0x9a,1);
    }
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 8)) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x10) + iVar3 * 4) != 0) {
          std::bad_alloc::ctor_dtor();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 8));
    }
    acStack_20c[3] = 10;
    acStack_20c[2] = 0xd;
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
    iVar3 = *piVar1;
  }
  else {
    if ((_Src != (wchar_t *)0x0) && (*_Src != L'\0')) {
      if (0 < param_3) {
        do {
          local_208[0] = 9;
          (**(code **)(*param_1 + 0x1c))();
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      local_208[0] = 0x5b;
      piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
      sVar2 = wcsnlen(_Src,0x7fffffff);
      if (sVar2 != 0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
      }
      sVar2 = wcsnlen(L"]\r\n",0x7fffffff);
      if (sVar2 != 0) {
        (**(code **)(*piVar1 + 0x1c))();
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 8)) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x10) + iVar3 * 4) != 0) {
          std::bad_alloc::ctor_dtor();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 8));
    }
    sVar2 = wcsnlen(L"\r\n",0x7fffffff);
    if (sVar2 == 0) goto LAB_00493a20;
    iVar3 = *param_1;
  }
// ===== 004951f0 FUN_004951f0

void FUN_004951f0(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30218;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488b10(&local_10,param_1,param_2,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 004980c0 FUN_004980c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004980c0(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = *in_ECX - 1 & 0x3fff;
  *in_ECX = *in_ECX - 1;
  if (uVar2 == 0) {
    uVar1 = *in_ECX;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    VirtualFree((LPVOID)(*in_ECX & 0xffff0000),0x50000,0x4000);
    _DAT_01277930 = _DAT_01277930 + -0x50000;
    *in_ECX = uVar1 & 0xffff3fff;
  }
  return uVar2;
}



// ===== 0049aff0 FUN_0049aff0

void FUN_0049aff0(uint *param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *param_1;
  *in_ECX = uVar1;
  uVar1 = uVar1 & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *in_ECX) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
    InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
  }
  return;
}



// ===== 004a1430 FUN_004a1430

undefined4 FUN_004a1430(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) < 0) {
    return 0;
  }
  return *(undefined4 *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
}



// ===== 004a2f70 FUN_004a2f70

void FUN_004a2f70(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// ===== 004a87c0 FUN_004a87c0

undefined4 FUN_004a87c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a8700();
  FUN_004a6d00(param_1,param_2);
  return uVar1;
}



// ===== 004ab550 FUN_004ab550

int FUN_004ab550(int param_1)

{
  int in_ECX;
  
  return in_ECX + param_1 * 4;
}



// ===== 004b8500 FUN_004b8500

void FUN_004b8500(void)

{
  if (DAT_01277b20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277b20)(1);
  }
  DAT_01277b20 = (undefined4 *)0x0;
  return;
}



// ===== 004b8520 FUN_004b8520

void FUN_004b8520(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  return;
}



// ===== 004bc450 FUN_004bc450

void FUN_004bc450(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc0) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc0) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc0) + -4,DAT_011e86d8);
    }
  }
  if ((*(char *)(in_ECX + 0x20) != '\0') && (*(int *)(in_ECX + 0x24) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004ca350 FUN_004ca350

void FUN_004ca350(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x004ca360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xd4) + 0x30))();
  return;
}



// ===== 004cd2e0 FUN_004cd2e0

undefined4 * FUN_004cd2e0(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_004cc220();
      cVar3 = FUN_0049b290(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0049b290(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_004cc190();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004cd462;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004cd462:
  puVar4 = (undefined4 *)FUN_004cd140(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004da240 FUN_004da240

void FUN_004da240(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterCombatVol",param_1,0xffffffff);
  }
  return;
}



// ===== 004de4a0 FUN_004de4a0

void FUN_004de4a0(undefined4 *param_1,uint *param_2)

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



// ===== 004e1550 FUN_004e1550

undefined4 * FUN_004e1550(undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < (uint)param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(uint *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    uVar2 = *param_3;
    uVar3 = param_2[3];
    if (uVar2 < uVar3) {
      FUN_004db340();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      uVar3 = param_2[3];
    }
    if (uVar3 < uVar2) {
      FUN_004db140();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar2 < (uint)param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)FUN_004e0ad0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004e7200 FUN_004e7200

int FUN_004e7200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int local_10;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  iVar4 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = -0x80000000;
  local_10 = 0;
  if (0 < iVar1) {
    do {
      uVar5 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar4 * 4) & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar5 * 2];
      if ((((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar4 * 4)) &&
          (iVar2 != 0)) && (iVar3 < *(int *)(iVar2 + 0x54))) {
        iVar3 = *(int *)(iVar2 + 0x54);
        local_10 = iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return local_10;
}



// ===== 004e9ba0 FUN_004e9ba0

void FUN_004e9ba0(void)

{
  int in_ECX;
  
  FUN_004e9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004ea0d0 FUN_004ea0d0

void FUN_004ea0d0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_004e9f90();
    return;
  }
  FUN_004e9f90();
  return;
}



// ===== 004ec4e0 FUN_004ec4e0

int FUN_004ec4e0(int param_1)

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
    if ((*(int *)(iVar1 + 0xa8) == *piVar2) && (*(int *)(iVar1 + 0xac) == piVar2[1])) break;
    iVar1 = FUN_00480de0();
  }
  return iVar1;
}



// ===== 004eec20 FUN_004eec20

void FUN_004eec20(void)

{
  if (DAT_01279084 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279084)(1);
  }
  DAT_01279084 = (undefined4 *)0x0;
  return;
}



// ===== 004f0c70 FUN_004f0c70

void FUN_004f0c70(int *param_1,int param_2,undefined4 param_3)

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
  FUN_004f0710(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 004f11a0 FUN_004f11a0

void FUN_004f11a0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  float10 fVar7;
  
  fVar7 = (float10)_CIsin();
  fVar1 = (float)fVar7;
  fVar7 = (float10)_CIcos();
  fVar2 = (float)fVar7;
  fVar7 = (float10)_CIsin();
  fVar3 = (float)fVar7;
  fVar7 = (float10)_CIcos();
  fVar4 = (float)fVar7;
  fVar7 = (float10)_CIsin();
  fVar5 = (float)fVar7;
  fVar7 = (float10)_CIcos();
  fVar6 = (float)fVar7;
  in_ECX[6] = fVar2 * fVar3;
  in_ECX[1] = fVar5 * fVar2;
  *in_ECX = fVar6 * fVar4 + fVar5 * fVar3 * fVar1;
  in_ECX[4] = fVar2 * fVar6;
  in_ECX[3] = fVar6 * fVar3 * fVar1 - fVar5 * fVar4;
  in_ECX[7] = -0.0 - fVar1;
  in_ECX[5] = fVar5 * fVar3 + fVar6 * fVar4 * fVar1;
  in_ECX[2] = fVar5 * fVar4 * fVar1 - fVar6 * fVar3;
  in_ECX[8] = fVar4 * fVar2;
  return;
}



// ===== 004f4090 FUN_004f4090

void FUN_004f4090(int *param_1)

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



// ===== 004f59e0 FUN_004f59e0

void FUN_004f59e0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  
  iVar2 = std::bad_alloc::ctor_dtor(param_1);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  *(int *)(iVar2 + 0x18) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 004fa4d0 FUN_004fa4d0

void FUN_004fa4d0(int *param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  short sVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  
  piVar5 = param_1;
  while( true ) {
    while( true ) {
      while( true ) {
        pfVar8 = (float *)((uint)*param_2 * 0x10 + **(int **)(in_ECX + 0x44));
        fVar11 = (float10)FUN_004f95b0(in_ECX);
        fVar1 = (float)fVar11;
        if (-0.0 - *(float *)(in_ECX + 0x40) <= fVar1) break;
        if (*(float *)(in_ECX + 0x3c) < fVar1) {
          *(float *)(in_ECX + 0x30) = *pfVar8;
          *(float *)(in_ECX + 0x34) = pfVar8[1];
          fVar2 = pfVar8[2];
          *(float *)(in_ECX + 0x3c) = fVar1;
          *(float *)(in_ECX + 0x38) = fVar2;
        }
        if ((short)param_2[1] < 1) {
          *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
          *(ushort **)(in_ECX + 0x4c) = param_2;
          iVar10 = *param_1;
          sVar7 = -param_2[1];
          iVar6 = iVar10 + 1;
          if (param_1[1] < iVar6) {
            param_1[1] = iVar6;
          }
          if ((iVar6 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa8ef;
          if ((int)uVar9 < 1) goto LAB_004fa8d5;
          iVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
          if (param_1[2] != 0) {
            iVar4 = param_1[3];
            if (iVar10 < param_1[3]) {
              iVar4 = iVar10;
            }
            while (iVar4 != 0) {
              *(undefined2 *)(iVar6 + (iVar4 + -1) * 2) =
                   *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
              iVar4 = iVar4 + -1;
            }
            goto LAB_004fa8c1;
          }
          goto LAB_004fa8d0;
        }
        param_2 = (ushort *)(**(int **)(in_ECX + 0x48) + (short)param_2[1] * 8);
      }
      if (fVar1 <= *(float *)(in_ECX + 0x40)) break;
      if (*(float *)(in_ECX + 0x3c) < -0.0 - fVar1) {
        *(float *)(in_ECX + 0x30) = -0.0 - *pfVar8;
        *(float *)(in_ECX + 0x34) = -0.0 - pfVar8[1];
        *(float *)(in_ECX + 0x38) = -0.0 - pfVar8[2];
        *(float *)(in_ECX + 0x3c) = -0.0 - fVar1;
      }
      if ((short)param_2[2] < 1) {
        *(float *)(in_ECX + 0x3c) = -0.0 - *(float *)(in_ECX + 0x3c);
        *(ushort **)(in_ECX + 0x4c) = param_2;
        iVar10 = *param_1;
        sVar7 = -param_2[2];
        iVar6 = iVar10 + 1;
        if (param_1[1] < iVar6) {
          param_1[1] = iVar6;
        }
        if ((iVar6 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa8ef;
        if ((int)uVar9 < 1) goto LAB_004fa8d5;
// ===== 00508340 FUN_00508340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00508340(int param_1,float param_2,float *param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float local_180;
  uint local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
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
  float local_104;
  float local_100 [7];
  float local_e4;
  float local_e0;
  float local_cc;
  float fStack_c8;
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
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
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
// ===== 0050c5e0 FUN_0050c5e0

undefined4 * FUN_0050c5e0(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_46 [42];
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e35691;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_46 + -6);
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  IO::Resource::ctor_dtor(in_ECX + 0x10,0,1);
  local_4 = 1;
  std::bad_alloc::ctor_dtor(local_1c);
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return param_1;
}



// ===== 00512300 FUN_00512300

void FUN_00512300(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00514f90 FUN_00514f90

float * FUN_00514f90(float *param_1,float *param_2,float *param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_1 = param_3[3] * param_2[1] + *param_2 * *param_3 + param_3[6] * param_2[2] + param_3[9];
  param_1[1] = param_3[1] * *param_2 + param_3[4] * param_2[1] + param_3[7] * param_2[2] +
               param_3[10];
  param_1[2] = param_3[2] * *param_2 + param_3[5] * param_2[1] + param_3[8] * param_2[2] +
               param_3[0xb];
  param_1[3] = param_2[3];
  FUN_00468cc0(param_3);
  param_1[4] = (param_2[7] * local_20 + param_2[4] * local_14 + param_2[6] * local_1c) -
               param_2[5] * local_18;
  param_1[5] = (param_2[7] * local_1c + param_2[5] * local_14 + param_2[4] * local_18) -
               param_2[6] * local_20;
  param_1[6] = (param_2[7] * local_18 + param_2[6] * local_14 + param_2[5] * local_20) -
               param_2[4] * local_1c;
  param_1[7] = ((param_2[7] * local_14 - param_2[4] * local_20) - param_2[5] * local_1c) -
               param_2[6] * local_18;
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  return param_1;
}



// ===== 00518d00 FUN_00518d00

void FUN_00518d00(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    thunk_FUN_00404a10();
    return;
  }
  FUN_00513630(*(int *)(in_ECX + 0x184),param_1);
  return;
}



// ===== 0051f740 FUN_0051f740

void FUN_0051f740(void)

{
  if (DAT_012793dc != (undefined4 *)0x0) {
    (**(code **)*DAT_012793dc)(1);
  }
  DAT_012793dc = (undefined4 *)0x0;
  return;
}



// ===== 0051fbe0 FUN_0051fbe0

void FUN_0051fbe0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 0;
  return;
}



// ===== 00521270 FUN_00521270

undefined4 FUN_00521270(float *param_1)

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
  int in_ECX;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  
  iVar19 = 0;
  if (*(int *)(in_ECX + 0xc) < 1) {
    return 0;
  }
  fVar1 = param_1[1];
  pfVar20 = *(float **)(in_ECX + 0x14);
  fVar2 = *param_1;
  fVar3 = param_1[2];
  pfVar18 = pfVar20 + 5;
  while( true ) {
    fVar4 = *pfVar18;
    fVar5 = pfVar18[-1];
    fVar6 = pfVar18[1];
    fVar7 = pfVar18[2];
    fVar8 = fVar4 * fVar4;
    fVar9 = fVar6 * fVar6;
    fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
    fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
    fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
    fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
    fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
    fVar15 = (fVar8 + fVar14) - fVar9;
    fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
    fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
    fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
    fVar4 = pfVar18[-3];
    fVar9 = (fVar14 - fVar8) + fVar9;
    fVar5 = pfVar18[-4];
    fVar6 = *pfVar20;
    if (((ABS((((fVar2 * fVar10 + fVar13 * fVar1 + fVar17 * fVar3) - fVar6 * fVar10) -
              fVar5 * fVar13) - fVar4 * fVar17) <= pfVar18[3]) &&
        (ABS((((fVar11 * fVar2 + fVar15 * fVar1 + fVar7 * fVar3) - fVar6 * fVar11) - fVar5 * fVar15)
             - fVar4 * fVar7) <= pfVar18[4])) &&
       (ABS((((fVar12 * fVar2 + fVar16 * fVar1 + fVar9 * fVar3) - fVar6 * fVar12) - fVar5 * fVar16)
            - fVar4 * fVar9) <= pfVar18[5])) break;
    iVar19 = iVar19 + 1;
    pfVar20 = pfVar20 + 0xc;
    pfVar18 = pfVar18 + 0xc;
    if (*(int *)(in_ECX + 0xc) <= iVar19) {
      return 0;
    }
  }
  iVar19 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    fVar1 = param_1[1];
    pfVar20 = *(float **)(in_ECX + 0x24);
    fVar3 = param_1[2];
    pfVar18 = pfVar20 + 5;
    do {
      fVar4 = *pfVar18;
      fVar5 = pfVar18[-1];
      fVar6 = pfVar18[1];
      fVar7 = pfVar18[2];
      fVar8 = fVar4 * fVar4;
// ===== 00531500 FUN_00531500

undefined1 FUN_00531500(void)

{
  return 0;
}



// ===== 005374b0 FUN_005374b0

undefined4 * FUN_005374b0(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      pbVar4 = (byte *)puVar3[3];
      pbVar6 = (byte *)*param_1;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_005374f0:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005374f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_005374f0;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_005374f5:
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



// ===== 005383e0 FUN_005383e0

undefined4 * FUN_005383e0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_00537450(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_00537450(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00537450(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_00537520();
      cVar3 = FUN_00537450(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00537450(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_00531dd0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00537450(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0053855b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0053855b:
  puVar4 = (undefined4 *)FUN_005382d0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00543330 FUN_00543330

void FUN_00543330(void)

{
  DAT_012799ac = 0;
  return;
}



// ===== 00545fe0 FUN_00545fe0

bool FUN_00545fe0(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  LONG LVar4;
  byte *pbVar5;
  bool bVar6;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e385c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0048a2b0(&param_1,param_1 + 0x10,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  local_4 = 0;
  FUN_0048a2b0(&local_10,param_2 + 0x10);
  if ((param_1 == (byte *)0x0) || (local_10 == (byte *)0x0)) {
    bVar6 = param_1 != local_10;
    if ((local_10 != (byte *)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
    if ((param_1 != (byte *)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return bVar6;
  }
  pbVar2 = param_1;
  pbVar5 = local_10;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00546070:
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00546075;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00546070;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00546075:
  LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
  if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_10 + -4,DAT_011e86d8);
  }
  if ((param_1 != (byte *)0x0) && (LVar4 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar4 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return iVar3 < 0;
}



// ===== 0054ddd0 FUN_0054ddd0

void FUN_0054ddd0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0054e2e0 FUN_0054e2e0

int * FUN_0054e2e0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 7);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      FUN_0054c420(param_1,*piVar1 + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x80;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// ===== 00552560 FUN_00552560

ushort * FUN_00552560(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,6,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  return puVar1;
}



// ===== 00553eb0 FUN_00553eb0

undefined4 FUN_00553eb0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005518f0(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return 1;
}



// ===== 0055cb90 FUN_0055cb90

void FUN_0055cb90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  uVar1 = FUN_00554220(in_ECX);
  uVar2 = FUN_00554300(in_ECX);
  FUN_005590a0(uVar1,uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 0055d250 FUN_0055d250

void FUN_0055d250(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_0055d250(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(param_1 + 0x18),DAT_011e86d8);
}



// ===== 005609c0 FUN_005609c0

void FUN_005609c0(void)

{
  FUN_005601b0();
  return;
}



// ===== 00563f40 FUN_00563f40

void FUN_00563f40(void)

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



// ===== 005664c0 FUN_005664c0

wchar_t * FUN_005664c0(wchar_t *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  wchar_t *pwVar3;
  int in_ECX;
  
  puVar1 = (undefined2 *)(in_ECX + 0x14c);
  *param_2 = puVar1;
  *puVar1 = 0;
  *(undefined2 *)(in_ECX + 0x14e) = 0;
  switch(*param_1) {
  case L'a':
    if (param_1[1] == L']') {
      *puVar1 = 1;
      return param_1 + 1;
    }
    break;
  case L'b':
    if (param_1[1] == L']') {
      *puVar1 = 2;
      return param_1 + 1;
    }
    iVar2 = wcsncmp(param_1,L"back",4);
    if (iVar2 == 0) {
      *puVar1 = 0x13;
      return param_1 + 4;
    }
    break;
  case L'd':
    iVar2 = wcsncmp(param_1,L"dpad up",7);
    if (iVar2 == 0) {
      *puVar1 = 0xe;
      return param_1 + 7;
    }
    iVar2 = wcsncmp(param_1,L"dpad down",9);
    if (iVar2 == 0) {
      *puVar1 = 0xf;
      return param_1 + 9;
    }
    iVar2 = wcsncmp(param_1,L"dpad left",9);
    if (iVar2 == 0) {
      *puVar1 = 0x10;
      return param_1 + 9;
    }
    iVar2 = wcsncmp(param_1,L"dpad right",10);
    if (iVar2 == 0) {
      *puVar1 = 0x11;
      return param_1 + 10;
    }
    break;
  case L'f':
    iVar2 = wcsncmp(param_1,L"flag",4);
    if (iVar2 == 0) {
      *puVar1 = 0x14;
      return param_1 + 4;
    }
    break;
  case L'l':
    iVar2 = wcsncmp(param_1,L"left trigger",0xc);
    if (iVar2 == 0) {
      *puVar1 = 5;
      return param_1 + 0xc;
    }
    iVar2 = wcsncmp(param_1,L"left button",0xb);
    if (iVar2 == 0) {
      *puVar1 = 6;
      return param_1 + 0xb;
    }
    iVar2 = wcsncmp(param_1,L"left stick click",0x10);
    if (iVar2 == 0) {
      *puVar1 = 8;
      return param_1 + 0x10;
    }
    iVar2 = wcsncmp(param_1,L"left stick",10);
    if (iVar2 == 0) {
      *puVar1 = 7;
      return param_1 + 10;
// ===== 00569740 FUN_00569740

void FUN_00569740(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  undefined4 unaff_ESI;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float unaff_retaddr;
  undefined4 local_4c;
  undefined4 local_40 [16];
  
  fVar5 = (float10)FUN_00569560(param_2);
  fVar6 = (float)fVar5;
  fVar1 = *(float *)(in_ECX + 0x44) * fVar6;
  fVar7 = *(float *)(in_ECX + 0x48);
  fVar2 = 1.0 - fVar1;
  param_1[1] = fVar7 * fVar1 + (float)param_1[1] * fVar2;
  param_1[2] = fVar7 * fVar1 + fVar2 * (float)param_1[2];
  param_1[3] = (float)param_1[3] * fVar2 + fVar7 * fVar1;
  pfVar3 = (float *)(param_1 + 6);
  iVar4 = 3;
  do {
    fVar7 = 1.0 - fVar1;
    pfVar3[-2] = *(float *)(in_ECX + 0x4c) * fVar1 + fVar7 * pfVar3[-2];
    pfVar3[-1] = *(float *)(in_ECX + 0x50) * fVar1 + pfVar3[-1] * fVar7;
    *pfVar3 = *(float *)(in_ECX + 0x54) * fVar1 + *pfVar3 * fVar7;
    fVar7 = 1.0 - fVar1;
    pfVar3[7] = pfVar3[7] * fVar7 + *(float *)(in_ECX + 0x58) * fVar1;
    pfVar3[8] = *(float *)(in_ECX + 0x5c) * fVar1 + fVar7 * pfVar3[8];
    pfVar3[9] = pfVar3[9] * fVar7 + *(float *)(in_ECX + 0x60) * fVar1;
    fVar7 = 1.0 - fVar1;
    pfVar3[0x10] = pfVar3[0x10] * fVar7 + *(float *)(in_ECX + 100) * fVar1;
    pfVar3[0x11] = pfVar3[0x11] * fVar7 + *(float *)(in_ECX + 0x68) * fVar1;
    pfVar3[0x12] = *(float *)(in_ECX + 0x6c) * fVar1 + pfVar3[0x12] * fVar7;
    pfVar3 = pfVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  fVar2 = *(float *)(in_ECX + 0x70) * fVar6;
  fVar7 = *(float *)(in_ECX + 0x74);
  fVar1 = 1.0 - fVar2;
  param_1[0x2a] = (float)param_1[0x2a] * fVar1 + fVar7 * fVar2;
  param_1[0x2b] = fVar7 * fVar2 + (float)param_1[0x2b] * fVar1;
  param_1[0x2c] = fVar7 * fVar2 + fVar1 * (float)param_1[0x2c];
  fVar7 = *(float *)(in_ECX + 0x78);
  fVar1 = 1.0 - fVar2;
  param_1[0x2d] = fVar7 * fVar2 + (float)param_1[0x2d] * fVar1;
  param_1[0x2e] = (float)param_1[0x2e] * fVar1 + fVar7 * fVar2;
  param_1[0x2f] = (float)param_1[0x2f] * fVar1 + fVar7 * fVar2;
  fVar7 = *(float *)(in_ECX + 0x7c);
  fVar1 = 1.0 - fVar2;
  param_1[0x30] = (float)param_1[0x30] * fVar1 + fVar7 * fVar2;
  param_1[0x31] = fVar7 * fVar2 + (float)param_1[0x31] * fVar1;
  param_1[0x32] = fVar7 * fVar2 + fVar1 * (float)param_1[0x32];
  fVar7 = *(float *)(in_ECX + 0x80);
  fVar1 = 1.0 - fVar2;
  param_1[0x33] = fVar7 * fVar2 + fVar1 * (float)param_1[0x33];
  param_1[0x35] = fVar7 * fVar2 + (float)param_1[0x35] * fVar1;
  param_1[0x34] = fVar1 * (float)param_1[0x34] + fVar7 * fVar2;
  fVar7 = *(float *)(in_ECX + 0x84) * fVar6;
  fVar1 = 1.0 - fVar7;
  param_1[0x44] = *(float *)(in_ECX + 0x88) * fVar7 + (float)param_1[0x44] * fVar1;
  param_1[0x45] = *(float *)(in_ECX + 0x8c) * fVar7 + (float)param_1[0x45] * fVar1;
  param_1[0x48] = *(float *)(in_ECX + 0x90) * fVar7 + (float)param_1[0x48] * fVar1;
  fVar7 = *(float *)(in_ECX + 0x94) * fVar6;
  fVar1 = 1.0 - fVar7;
  param_1[0x46] = *(float *)(in_ECX + 0x98) * fVar7 + fVar1 * (float)param_1[0x46];
  param_1[0x47] = *(float *)(in_ECX + 0x9c) * fVar7 + fVar1 * (float)param_1[0x47];
  param_1[0x49] = *(float *)(in_ECX + 0xa0) * fVar7 + (float)param_1[0x49] * fVar1;
  fVar1 = *(float *)(in_ECX + 0xa4) * fVar6;
  fVar7 = *(float *)(in_ECX + 0xa8);
  fVar2 = 1.0 - fVar1;
  param_1[0x4a] = fVar7 * fVar1 + (float)param_1[0x4a] * fVar2;
  param_1[0x4b] = fVar7 * fVar1 + (float)param_1[0x4b] * fVar2;
// ===== 00577970 FUN_00577970

void FUN_00577970(int *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01279bd4);
  FUN_0049b0e0(param_1,uVar1,param_3);
  if (0xfffff < (*param_2 & 0xfff00000)) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0x30);
  }
  return;
}



// ===== 0057de40 FUN_0057de40

undefined4 FUN_0057de40(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// ===== 0057f700 FUN_0057f700

void FUN_0057f700(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 005803f0 FUN_005803f0

int FUN_005803f0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  local_4 = 0;
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x20)) {
    do {
      iVar1 = (**(code **)(*param_1 + 0xf8))
                        (param_1,*param_2,
                         *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x28) + iVar2 * 4) + 4));
      if (iVar1 != 0) {
        local_4 = local_4 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x20));
    iVar1 = local_4;
  }
  return iVar1;
}



// ===== 00584d00 FUN_00584d00

uint FUN_00584d00(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined2 param_6)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined2 *puVar5;
  
  iVar4 = 0;
  if (*(char *)(in_ECX + 0xa048) != '\0') {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  uVar2 = *(uint *)(in_ECX + 0xa040);
  uVar3 = uVar2 + 1 & 0x3fffffff;
  *(uint *)(in_ECX + 0xa040) = uVar3;
  if (uVar3 == *(uint *)(in_ECX + 0xa044)) {
    *(uint *)(in_ECX + 0xa044) = *(int *)(in_ECX + 0xa044) + 1U & 0x3fffffff;
  }
  puVar1 = (undefined2 *)((uVar2 & 0xff) * 0x80 + 0x40 + in_ECX);
  *(undefined1 *)(puVar1 + 0x38) = 0;
  if (4 < param_5) {
    param_5 = 5;
  }
  *(int *)(puVar1 + 0x3a) = param_5;
  *puVar1 = param_1;
  *(uint *)(puVar1 + 0x3c) = uVar2;
  puVar1[1] = param_2;
  FUN_00609fd0(puVar1 + 8,param_3);
  if (0 < *(int *)(puVar1 + 0x3a)) {
    _param_1 = param_4;
    puVar5 = puVar1 + 0x10;
    do {
      FUN_00609fd0(puVar5,_param_1);
      _param_1 = _param_1 + 0xc;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 8;
    } while (iVar4 < *(int *)(puVar1 + 0x3a));
  }
  puVar1[0x3e] = param_6;
  *(int *)(in_ECX + 0xa04c) = *(int *)(in_ECX + 0xa04c) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return uVar2;
}



// ===== 0058ed60 FUN_0058ed60

void FUN_0058ed60(void)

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



// ===== 005a0550 FUN_005a0550

void FUN_005a0550(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_005a0550(*(undefined4 *)(param_1 + 8));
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



// ===== 005a09c0 FUN_005a09c0

void FUN_005a09c0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_005a0550(piVar6[1]);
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



// ===== 005a9a80 FUN_005a9a80

void FUN_005a9a80(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  while (param_3 == 5) {
    FUN_0059bc90(param_1 + 0x16c);
    param_3 = 6;
  }
  if (param_3 == 6) {
    FUN_00480c70();
    iVar1 = FUN_00480de0();
    while (iVar1 != 0) {
      FUN_00480d20();
      uVar2 = FUN_005a2f90(iVar1 + 0x16c);
      FUN_005a98b0(iVar1,uVar2,7);
      iVar1 = FUN_00480de0();
    }
  }
  return;
}



// ===== 005aa560 FUN_005aa560

void FUN_005aa560(void)

{
  if (DAT_01279d0c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d0c)(1);
  }
  DAT_01279d0c = (undefined4 *)0x0;
  return;
}



// ===== 005abd00 FUN_005abd00

void FUN_005abd00(void)

{
  if (DAT_01279d34 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d34)(1);
  }
  DAT_01279d34 = (undefined4 *)0x0;
  return;
}



// ===== 005afca0 FUN_005afca0

void FUN_005afca0(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 0xbc);
  if (piVar1 != *(int **)(in_ECX + 0xc0)) {
    do {
      if (*(char *)(*piVar1 + 0x41) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(in_ECX + 0xc0));
  }
  return;
}



// ===== 005b8e60 FUN_005b8e60

void FUN_005b8e60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005bdcd0 FUN_005bdcd0

undefined4 FUN_005bdcd0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1d0);
}



// ===== 005c07f0 FUN_005c07f0

uint FUN_005c07f0(void)

{
  uint in_EAX;
  int in_ECX;
  uint *puVar1;
  
  puVar1 = *(uint **)(in_ECX + 0x22c);
  while( true ) {
    if (puVar1 == *(uint **)(in_ECX + 0x230)) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = *puVar1;
    if (((*(char *)(in_EAX + 0x148) == '\0') && (*(int *)(in_EAX + 0x46c) != 6)) &&
       (*(int *)(in_EAX + 0x4b0) == 4)) break;
    puVar1 = puVar1 + 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// ===== 005c2600 FUN_005c2600

void FUN_005c2600(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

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
  FUN_005c1470(param_2,puVar5,param_3 + -1,param_4);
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
joined_r0x005c2698:
  do {
    puVar4 = puStack_4;
    if (param_3 <= puVar2) {
joined_r0x005c26dc:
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
// ===== 005d1d70 FUN_005d1d70

void FUN_005d1d70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_005e6e40();
  FUN_005e6eb0(param_1);
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  return;
}



// ===== 005d2730 FUN_005d2730

void FUN_005d2730(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ebbb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  local_4 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x538));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  if (*(int *)(in_ECX + 0x194) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x194),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  FUN_005fbd50(uVar1);
  local_4 = 0xffffffff;
  FUN_005fbd50();
  ExceptionList = local_c;
  return;
}



// ===== 005d4100 FUN_005d4100

void FUN_005d4100(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  return;
}



// ===== 005d4490 FUN_005d4490

int FUN_005d4490(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -0x24;
    iVar2 = param_3 + -0x24;
    FUN_005e6eb0(iVar3);
    *(uint *)(param_3 + -4) =
         *(uint *)(param_3 + -4) ^ (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 1;
    uVar1 = (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 2 ^ *(uint *)(param_3 + -4);
    *(uint *)(param_3 + -4) = uVar1;
    uVar1 = (*(uint *)(param_2 + -4) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + -4) = uVar1;
    *(uint *)(param_3 + -4) = (*(uint *)(param_2 + -4) ^ uVar1) & 8 ^ uVar1;
    param_3 = iVar2;
    param_2 = iVar3;
  } while (iVar3 != param_1);
  return iVar2;
}



// ===== 005d73a0 FUN_005d73a0

void FUN_005d73a0(void)

{
  FUN_005d6df0();
  return;
}



// ===== 005d7510 FUN_005d7510

void FUN_005d7510(void)

{
  FUN_005d6f00();
  return;
}



// ===== 005ded50 FUN_005ded50

undefined4
FUN_005ded50(int *param_1,int *param_2,float *param_3,float *param_4,float param_5,
            undefined4 param_6)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float local_c;
  float local_8;
  float local_4;
  
  piVar6 = param_2;
  iVar8 = param_2[1];
  if (param_1[1] == iVar8) {
    iVar9 = *param_2;
    param_2 = (int *)0x0;
    if (((iVar9 == 1) || (iVar9 == 4)) || (iVar9 == 3)) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
    iVar9 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar9 * 8);
    cVar7 = FUN_005d8af0(piVar6[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)0xbd4ccccd;
    }
    sVar2 = *(short *)(*(int *)(iVar8 * 0x40 + iVar9 + 0x20) + param_1[2] * 2);
    iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
    cVar7 = FUN_005d8af0(param_1[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)((float)param_2 + 0.05);
    }
    if ((*(ushort *)(sVar2 * 900 + iVar8 + 8 + (param_1[4] + param_1[3] * 0x1c) * 2) & 0xfff) !=
        0xff1) {
      iVar8 = *param_1;
      fVar3 = (float)param_1[5] - (float)piVar6[5];
      fVar4 = (float)param_1[7] - (float)piVar6[7];
      fVar3 = fVar3 * fVar3 +
              ((float)param_1[6] - (float)piVar6[6]) * ((float)param_1[6] - (float)piVar6[6]) +
              fVar4 * fVar4;
      fVar4 = (float)param_1[6] - (float)piVar6[6];
      if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar1 = *(float *)(iVar8 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) - (float)param_2;
      if ((((*param_3 - ABS(fVar4)) * (*param_3 - ABS(fVar4)) <= fVar3) &&
          (fVar3 <= (param_3[1] + fVar4) * (param_3[1] + fVar4))) &&
         (((0.0 <= fVar4 && (fVar4 < param_5)) ||
          ((fVar4 < 0.0 && (-0.0 - fVar4 < *param_4 + fVar1)))))) {
        bVar5 = false;
        if (fVar4 < 0.0) {
          fVar3 = (-0.0 - fVar4) + fVar1;
          if (fVar3 <= *param_4 + fVar1) {
            fVar3 = *param_4 + fVar1;
          }
          fVar1 = fVar3 + fVar4;
        }
        else {
          fVar1 = *param_4;
          fVar3 = fVar1 + fVar4;
          bVar5 = true;
        }
        local_8 = SQRT((fVar3 * 2.0) / DAT_010f41b0);
        fVar3 = SQRT((fVar1 * 2.0) / DAT_010f41b0);
        fVar4 = local_8 + fVar3;
        local_4 = 1.0 / fVar4;
        local_c = local_4 * ((float)piVar6[5] - (float)param_1[5]);
        local_4 = ((float)piVar6[7] - (float)param_1[7]) * local_4;
// ===== 005f7720 FUN_005f7720

int FUN_005f7720(uint param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0x11;
  while( true ) {
    uVar1 = 1 << ((byte)iVar2 & 0x1f);
    if (((param_1 & uVar1) != 0) && ((*(uint *)(in_ECX + 0x10) & uVar1) != 0)) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0;
    }
  }
  return 1 << ((byte)iVar2 & 0x1f);
}



// ===== 006083f0 FUN_006083f0

void FUN_006083f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    FUN_00608e90(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 0060d130 FUN_0060d130

undefined4 FUN_0060d130(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 0xb0);
  iVar1 = *piVar2;
  FUN_0062e530(param_1,iVar1,in_ECX + 0x80,*(int *)(iVar1 + 0xc) == 0x1b);
  piVar2 = (int *)FUN_00611d40(piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x140))(param_1);
  }
  return param_1;
}



// ===== 0060dbd0 FUN_0060dbd0

void FUN_0060dbd0(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  FUN_0060d2e0(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  return;
}



// ===== 0061bf20 FUN_0061bf20

void FUN_0061bf20(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float fVar5;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + in_ECX[3] * in_ECX[3];
  fVar5 = 0.0;
  if (fVar4 != 0.0) {
    fVar5 = 1.0 / SQRT(fVar4);
  }
  *in_ECX = fVar1 * fVar5;
  in_ECX[1] = fVar2 * fVar5;
  in_ECX[2] = fVar3 * fVar5;
  in_ECX[3] = in_ECX[3] * fVar5;
  return;
}



// ===== 0062e010 FUN_0062e010

void FUN_0062e010(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return;
}



// ===== 0062ebd0 FUN_0062ebd0

void FUN_0062ebd0(undefined4 param_1)

{
  FUN_0065d700(param_1,0xe);
  return;
}



// ===== 0062f7e0 FUN_0062f7e0

void FUN_0062f7e0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  FUN_0065d1d0(8);
  return;
}



// ===== 006304d0 FUN_006304d0

void FUN_006304d0(undefined4 *param_1,char param_2)

{
  HANDLE pvVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2e8) == '\0') {
    if (param_2 == '\0') {
      w_memset(in_ECX + 0x2ec,0,0x1c);
      pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      *(HANDLE *)(in_ECX + 0x2f8) = pvVar1;
      Ordinal_5274(*param_1,0x33,0,in_ECX + 0x2ec);
      *(undefined1 *)(in_ECX + 0x2e8) = 1;
      return;
    }
    w_memset(in_ECX + 0x308,0,0x1c);
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(in_ECX + 0x314) = pvVar1;
    Ordinal_5274(*param_1,0x37,0,in_ECX + 0x308);
    *(undefined1 *)(in_ECX + 0x2e8) = 1;
  }
  return;
}



// ===== 006318a0 FUN_006318a0

void FUN_006318a0(void)

{
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41728;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)auStack_10);
  local_4 = 0;
  if (DAT_0153cb1c != 0) {
    FUN_00638400();
  }
  Netlib::UserIdentifier::ctor_dtor();
  FUN_00661a00();
  FUN_006622e0();
  FUN_00662c00();
  FUN_00636b40();
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0063d190 FUN_0063d190

undefined1 FUN_0063d190(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xaf8);
}



// ===== 006422c0 FUN_006422c0

void FUN_006422c0(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153d0f4;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4281e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153d0f4 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xed8) = 0;
  *(undefined4 *)(in_ECX + 0xee0) = 0;
  *(undefined4 *)(in_ECX + 0xee4) = 0x80000000;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d0f4 == (undefined *)0x0) {
      if ((DAT_0153d0f0 & 1) == 0) {
        DAT_0153d0f0 = DAT_0153d0f0 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153d0f4 = &DAT_0153d0e4;
    }
    puVar2 = DAT_0153d0f4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: dynamic bandwidth control stopped",*(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00653890 FUN_00653890

void FUN_00653890(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  puVar1 = in_ECX + 0x65;
  *in_ECX = 0;
  _eh_vector_constructor_iterator_
            (puVar1,0x60,100,(_func_void_void_ptr *)&LAB_00652ed0,w_Ordinal_72);
  iVar2 = 100;
  do {
    in_ECX = in_ECX + 1;
    *in_ECX = puVar1;
    puVar1 = puVar1 + 0x18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 006587d0 FUN_006587d0

void FUN_006587d0(void)

{
  undefined4 in_ECX;
  
  Netlib::StopReplicationResponseMessage::ctor_dtor(in_ECX);
  return;
}



// ===== 0065a560 FUN_0065a560

/* WARNING: Removing unreachable block (ram,0x0065a5a1) */

void FUN_0065a560(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x130) = unaff_retaddr;
  *(undefined4 *)(iVar1 + 0x134) = param_1;
  return;
}



// ===== 0065a640 FUN_0065a640

void FUN_0065a640(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = *(int *)(in_ECX + 0x18c);
  bVar3 = false;
  while ((iVar2 != in_ECX + 0x194 && (!bVar3))) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x48);
    }
    bVar3 = false;
    if ((*(int *)(*piVar1 + 0x90) == *piVar4) && (*(int *)(*piVar1 + 0x94) == piVar4[1])) {
      bVar3 = true;
    }
  }
  return;
}



// ===== 0065a860 FUN_0065a860

int FUN_0065a860(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  char cVar5;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  iVar3 = 0;
  while ((iVar1 != in_ECX + 0x194 && (iVar3 == 0))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (*(char *)(iVar2 + 0x16c) == '\0') {
      iVar4 = FUN_00636b90(iVar2 + 0x178,param_1 + 0x94,6);
      cVar5 = iVar4 == 0;
    }
    else {
      cVar5 = *(char *)(param_1 + 0x88);
    }
    if (((cVar5 != '\0') && (*(int *)(iVar2 + 0x194) == *(int *)(param_1 + 0xb0))) &&
       (*(int *)(iVar2 + 0x198) == *(int *)(param_1 + 0xb4))) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



// ===== 0065d1c0 FUN_0065d1c0

void FUN_0065d1c0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  return;
}



// ===== 0065ee40 FUN_0065ee40

void FUN_0065ee40(void)

{
  return;
}



// ===== 00661270 FUN_00661270

void FUN_00661270(void)

{
  FUN_00661030();
  return;
}



// ===== 00663ad0 FUN_00663ad0

void FUN_00663ad0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  while (iVar2 != 0) {
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
    iVar2 = *(int *)(in_ECX + 0x28) * 0x10;
    puVar1 = *(undefined4 **)(iVar2 + 0x30 + in_ECX);
    w_memset(iVar2 + 0x30 + in_ECX,0,0x10);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    iVar2 = *(int *)(in_ECX + 0x28);
  }
  return;
}



// ===== 00667220 FUN_00667220

void FUN_00667220(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = in_ECX + 0x10;
  iVar2 = 0x12;
  do {
    if (*(char *)(iVar1 + 0x97f8) != '\0') {
      if (*(int *)(iVar1 + 0x174) == 0) {
        FUN_0066dcf0(0x11);
      }
      Netlib::PortAddress::ctor_dtor();
    }
    iVar1 = iVar1 + 0x9800;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0xab014) = 0;
  *(undefined1 *)(in_ECX + 0xab010) = 0;
  return;
}



// ===== 0066a2c0 FUN_0066a2c0

float10 FUN_0066a2c0(void)

{
  int in_ECX;
  
  FUN_0066a0a0();
  return (float10)((float)*(longlong *)(in_ECX + 0x180) * *(float *)(in_ECX + 0x18c));
}



// ===== 0066dbf0 FUN_0066dbf0

void FUN_0066dbf0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e462ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  FUN_0066d790(1);
  puVar2 = DAT_017b792c;
  in_ECX[0x5e] = in_ECX[0x5e] + 1;
  in_ECX[0x5d] = 0;
  if (puVar2 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_017b792c == (undefined *)0x0) {
      if ((DAT_017b7928 & 1) == 0) {
        DAT_017b7928 = DAT_017b7928 | 1;
        local_4 = 0;
        FUN_00633920(1,"conduit:status");
        local_4 = 0xffffffff;
      }
      DAT_017b792c = &DAT_017b791c;
    }
    puVar2 = DAT_017b792c;
    FUN_00633280(uVar1);
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    FUN_006337a0(puVar2,"%s: started, count=%d",in_ECX + 1,in_ECX[0x5e]);
  }
  FUN_0066a5e0();
  ExceptionList = local_c;
  return;
}



// ===== 00679b10 FUN_00679b10

bool FUN_00679b10(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0069d440(param_1,param_2);
  return iVar1 != 0;
}



// ===== 0067b7b0 FUN_0067b7b0

void FUN_0067b7b0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  return;
}



// ===== 00681870 FUN_00681870

int FUN_00681870(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xa0;
}



// ===== 0068cff0 FUN_0068cff0

undefined4 FUN_0068cff0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e483a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if ((*(int *)(in_ECX + 0x68) == 7) &&
     (((*(int *)(in_ECX + 0x10e8) != 0 || (*(int *)(in_ECX + 0x10ec) != -0x80000000)) &&
      (*(int *)(DAT_0153cb1c + 0x14) == 9)))) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    ExceptionList = local_c;
    return 1;
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 0;
}



// ===== 0068dbc0 FUN_0068dbc0

void FUN_0068dbc0(void)

{
  if (DAT_0193f750 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f750)(1);
  }
  if (DAT_0193f754 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f754)(1);
  }
  if (DAT_0193f758 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f758)(1);
  }
  if (DAT_0193f75c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f75c)(1);
  }
  if (DAT_0193f760 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f760)(1);
  }
  if (DAT_0193f764 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f764)(1);
  }
  if (DAT_0193f768 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f768)(1);
  }
  if (DAT_0193f76c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f76c)(1);
  }
  if (DAT_0193f770 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f770)(1);
  }
  if (DAT_0193f774 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f774)(1);
  }
  if (DAT_0193f778 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f778)(1);
  }
  return;
}



// ===== 0068de30 FUN_0068de30

uint FUN_0068de30(undefined4 *param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x12d0) == 0) {
    return in_EAX & 0xffffff00;
  }
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x12c4) + *(int *)(in_ECX + 0x12cc) * 0x44);
  *param_1 = *puVar3;
  iVar2 = 0x10;
  while( true ) {
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *param_1 = *puVar3;
  }
  uVar1 = *(int *)(in_ECX + 0x12cc) + 1;
  *(int *)(in_ECX + 0x12d0) = *(int *)(in_ECX + 0x12d0) + -1;
  *(uint *)(in_ECX + 0x12cc) = uVar1 % 0x14;
  return CONCAT31((int3)(uVar1 / 0x14 >> 8),1);
}



// ===== 0068e3e0 FUN_0068e3e0

undefined1 FUN_0068e3e0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e484ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0xd0) == 0) {
    cVar2 = FUN_0063d930(param_1 + 0xd8,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if ((cVar2 == '\0') && (cVar2 = FUN_0063ec50(in_ECX + 0xafc), cVar2 != '\0')) {
      ExceptionList = local_c;
      return 1;
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    cVar2 = FUN_0063d930(puVar1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (cVar2 == '\0') {
      piVar5 = DAT_0193f818;
      if (DAT_0193f818 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193f818 == (int *)0x0) {
          if ((DAT_0193f814 & 1) == 0) {
            DAT_0193f814 = DAT_0193f814 | 1;
            uStack_4 = 0;
            FUN_00473140(1,"party");
            uStack_4 = 0xffffffff;
          }
          DAT_0193f818 = &DAT_0193f808;
        }
        piVar5 = DAT_0193f818;
        FUN_00471d80();
      }
      iVar3 = *piVar5;
      if (((*(char *)(iVar3 + 9) == '\0') && (*(char *)(iVar3 + 10) == '\0')) &&
         (*(char *)(iVar3 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return 0;
      }
      if (piVar5[1] < *(int *)(iVar3 + 0x6c)) {
        ExceptionList = local_c;
        return 0;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      FUN_00472900(piVar5,"unable to authorize party user transaction: %s is not available",
                   param_1 + 0xdc);
      ExceptionList = local_c;
      return 0;
    }
    iVar3 = FUN_0068cee0(puVar1);
    FUN_00641a70(iVar3 + 0xa8);
    cVar2 = FUN_0063ec50(param_1 + 0x18);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar2 = FUN_0063ec50(param_1 + 0x18);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    puVar6 = DAT_0193f804;
    if (DAT_0193f804 == (undefined *)0x0) {
      FUN_00471d60();
      if (DAT_0193f804 == (undefined *)0x0) {
        if ((DAT_0193f814 & 2) == 0) {
// ===== 00691860 FUN_00691860

void FUN_00691860(int param_1)

{
  char cVar1;
  LONG LVar2;
  undefined1 local_98 [2];
  undefined1 auStack_96 [102];
  int iStack_30;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48bbb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_98;
  ExceptionList = &local_c;
  cVar1 = FUN_0063d190(DAT_01106d90 ^ (uint)(local_98 + -8));
  if (cVar1 != '\0') {
    Netlib::PortAddress::ctor_dtor();
    local_4 = 0;
    cVar1 = (**(code **)(*DAT_01277b7c + 0xb0))(*(undefined2 *)(param_1 + 0x68),local_98);
    if (cVar1 != '\0') {
      FUN_0065fc30(local_98,param_1 + 0x18);
    }
    if (iStack_30 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iStack_30 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_30 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_98);
  return;
}



// ===== 00693b80 FUN_00693b80

void FUN_00693b80(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = DAT_0193f9d0;
  piVar6 = DAT_0193f9bc;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48e8a;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (param_1 == 7) {
    bVar7 = DAT_0193f9d0 == (int *)0x0;
    in_ECX[0x4b0] = 4;
    local_10 = in_ECX;
    if (bVar7) {
      FUN_00471d60(uVar3);
      if (DAT_0193f9d0 == (int *)0x0) {
        if ((DAT_0193f9cc & 1) == 0) {
          DAT_0193f9cc = DAT_0193f9cc | 1;
          local_4 = 0;
          FUN_00473140(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9d0 = &DAT_0193f9c0;
      }
      piVar5 = DAT_0193f9d0;
      FUN_00471d80();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,"failed to join game due to game full");
    }
    if (in_ECX[0x1a] == 7) {
      uVar4 = FUN_00693230(in_ECX + 0x36e,4);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar4);
      cVar2 = FUN_00693710();
      if (cVar2 == '\0') {
        param_1 = 5;
        (**(code **)(*in_ECX + 0x14))(&param_1);
        ExceptionList = local_10;
        return;
      }
    }
  }
  else if (param_1 == 6) {
    piVar6 = DAT_0193f9ac;
    if (DAT_0193f9ac == (int *)0x0) {
      FUN_00471d60(uVar3);
      if (DAT_0193f9ac == (int *)0x0) {
        if ((DAT_0193f9cc & 4) == 0) {
          DAT_0193f9cc = DAT_0193f9cc | 4;
          local_4 = 2;
          FUN_00473140(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9ac = &DAT_0193f9a0;
      }
      piVar6 = DAT_0193f9ac;
      FUN_00471d80();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      FUN_00472900(piVar6,"game joined");
    }
// ===== 0069bca0 FUN_0069bca0

undefined4 FUN_0069bca0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  cVar1 = FUN_00682cf0();
  if ((cVar1 == '\0') || (*(int *)(in_ECX + 0x18c) == -0x80000000)) {
    return 1;
  }
  uVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar2 * 4));
  FUN_00684cc0(iVar3,uVar2);
  uVar4 = 0;
  if (uVar2 != 0) {
    while ((uVar4 == *(uint *)(in_ECX + 0x18c) ||
           (*(uint *)(iVar3 + *(uint *)(in_ECX + 0x18c) * 4) <= *(uint *)(iVar3 + uVar4 * 4)))) {
      uVar4 = uVar4 + 1;
      if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar3,DAT_011e86d8);
}



// ===== 0069eaf0 FUN_0069eaf0

/* WARNING: Removing unreachable block (ram,0x0069eb31) */

void FUN_0069eaf0(char param_1)

{
  int iVar1;
  uint uVar2;
  byte unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  uVar2 = 1 << (unaff_retaddr & 0x1f);
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(uint *)(iVar1 + 0x120) = uVar2;
  *(uint *)(iVar1 + 0x11c) = -(uint)(param_1 != '\0') & uVar2;
  return;
}



// ===== 006a08d0 FUN_006a08d0

void FUN_006a08d0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    FUN_0068fa40(param_1 + 0xd8);
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0x1c0) = *(undefined4 *)(param_1 + 0x250);
      *(undefined1 *)(in_ECX + 0x1c8) = 0;
      *(undefined8 *)(in_ECX + 0x208) = *(undefined8 *)(param_1 + 0x298);
      *(undefined2 *)(in_ECX + 0x210) = *(undefined2 *)(param_1 + 0x2a0);
      *(undefined8 *)(in_ECX + 0x212) = *(undefined8 *)(param_1 + 0x2a2);
      *(undefined8 *)(in_ECX + 0x21a) = *(undefined8 *)(param_1 + 0x2aa);
      *(undefined2 *)(in_ECX + 0x222) = *(undefined2 *)(param_1 + 0x2b2);
      FUN_00454d40(param_1 + 0x2b4);
      *(undefined4 *)(in_ECX + 0x2dc) = *(undefined4 *)(param_1 + 0x36c);
      *(undefined1 *)(in_ECX + 0x2e0) = *(undefined1 *)(param_1 + 0x370);
      return;
    }
    if (iVar1 == 2) {
      *(undefined1 *)(in_ECX + 0x2e1) = *(undefined1 *)(param_1 + 0x371);
      return;
    }
  }
  return;
}



// ===== 006b35e0 FUN_006b35e0

void FUN_006b35e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006ba9c0 FUN_006ba9c0

undefined * FUN_006ba9c0(int param_1,int param_2)

{
  return &DAT_01941ab0 + (param_2 + param_1 * 4) * 0x60;
}



// ===== 006efca0 FUN_006efca0

void FUN_006efca0(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c916;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = *(void **)(in_ECX + 0x1e8);
  local_4 = 4;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x1e0);
  local_4 = 3;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0xb4);
  local_4 = 2;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xac) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xac) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xac) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0xa8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa8) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0xa4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 006f6690 FUN_006f6690

int FUN_006f6690(int param_1,int param_2,undefined4 param_3)

{
  FUN_006f5a90(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 006f8a20 FUN_006f8a20

void FUN_006f8a20(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 006f91a0 FUN_006f91a0

void FUN_006f91a0(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4d11e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x88) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x88) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x88) + -4,DAT_011e86d8);
    }
  }
  thunk_FUN_00402cf0(uVar1);
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// ===== 006fa720 FUN_006fa720

void FUN_006fa720(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 006fda10 FUN_006fda10

void FUN_006fda10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xdc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xdc),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x9c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x9c),DAT_011e86d8);
  }
  return;
}



// ===== 00701440 FUN_00701440

void FUN_00701440(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x300)) {
    piVar2 = *(int **)(in_ECX + 0x308);
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x300));
  }
  FUN_006fe8e0();
  return;
}



// ===== 00711da0 FUN_00711da0

void FUN_00711da0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(3,param_1,param_2);
  return;
}



// ===== 00712b20 FUN_00712b20

void FUN_00712b20(undefined1 param_1)

{
  std::bad_alloc::ctor_dtor(4,9,param_1,4);
  return;
}



// ===== 007146b0 FUN_007146b0

void FUN_007146b0(char param_1)

{
  if ((*(char *)(DAT_0127905c + 0xb5) == '\0') || (param_1 != '\0')) {
    std::bad_alloc::ctor_dtor(4);
    FUN_00672210(0xffffffff);
    FUN_00422890();
    FUN_00422980();
    return;
  }
  return;
}



// ===== 0071eb40 FUN_0071eb40

undefined4 FUN_0071eb40(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0071f4f0 FUN_0071f4f0

void FUN_0071f4f0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x78) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x78)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_00897480();
    return;
  }
  return;
}



// ===== 00723d50 FUN_00723d50

undefined4 * FUN_00723d50(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0072a150 FUN_0072a150

void FUN_0072a150(void)

{
  if (DAT_01942fa4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942fa4)(1);
  }
  DAT_01942fa4 = (undefined4 *)0x0;
  return;
}



// ===== 0073faf0 FUN_0073faf0

void FUN_0073faf0(void)

{
  if (DAT_01953f74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953f74)(1);
  }
  DAT_01953f74 = (undefined4 *)0x0;
  return;
}



// ===== 0074a2a0 FUN_0074a2a0

void FUN_0074a2a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  iVar1 = DAT_01942c14;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_01942c14 + 0x2c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar1 + 0x34);
  fVar3 = (float10)FUN_006f4f60();
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(float *)(param_1 + 4) = (float)fVar3;
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(iVar1 + 0x36);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar1 + 0x37);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(iVar1 + 0x38);
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(iVar1 + 0x39);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(iVar1 + 0x3a);
  uVar2 = FUN_006f4f80();
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}



// ===== 0074c210 FUN_0074c210

void FUN_0074c210(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 00753660 FUN_00753660

undefined4 FUN_00753660(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0075b080 FUN_0075b080

undefined4 FUN_0075b080(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e7010(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0075af70(iVar1);
  return uVar2;
}



// ===== 007617a0 FUN_007617a0

void FUN_007617a0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_004e70e0(iVar4);
      iVar2 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)FUN_00480a20(iVar5);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14c))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00763430 FUN_00763430

void FUN_00763430(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00763270(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0076b240 FUN_0076b240

void FUN_0076b240(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    if (param_1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0076b297. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_01279680 + 0xc))();
      return;
    }
    iVar1 = FUN_006f8020();
    if (iVar1 != 0) {
      iVar1 = FUN_006f7fd0();
      if (iVar1 != 0) {
        iVar1 = FUN_00441f30();
        if (iVar1 != 0) {
          *(undefined4 *)(in_ECX + 0x44) = 0;
        }
      }
    }
  }
  return;
}



// ===== 007759d0 FUN_007759d0

undefined4 FUN_007759d0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  float10 fVar8;
  int iVar9;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  double dStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pfVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53d48;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  cVar5 = FUN_007729f0(param_3,param_1);
  if (cVar5 != '\0') {
    iVar7 = (**(code **)(*in_ECX + 0x1cc))(uVar6);
    fVar1 = *pfVar4 - *(float *)(iVar7 + 0x24);
    fVar2 = pfVar4[1] - (*(float *)(iVar7 + 0x28) - *(float *)(in_ECX[0x76] + 0x14c));
    fVar3 = pfVar4[2] - *(float *)(iVar7 + 0x2c);
    fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    if (((float)in_ECX[0xe6] <= fVar1) && (fVar1 <= (float)in_ECX[0xe7])) {
      cVar5 = FUN_00772c40(pfVar4);
      if (cVar5 != '\0') {
        *(undefined8 *)(in_ECX + 0xe2) = *(undefined8 *)(in_ECX + 0xc);
        in_ECX[0xe9] = (int)*pfVar4;
        in_ECX[0xea] = (int)pfVar4[1];
        in_ECX[0xeb] = (int)pfVar4[2];
        dStack_14 = *(double *)(in_ECX + 0xc);
        if (*(int *)(in_ECX[0x61] + 8) == 4) {
          iVar7 = in_ECX[0xde];
          iVar9 = in_ECX[0xdd];
        }
        else {
          iVar7 = in_ECX[0xdc];
          iVar9 = in_ECX[0xdb];
        }
        fVar8 = (float10)FUN_004b2600(iVar9,iVar7);
        *(double *)(in_ECX + 0xe0) = (double)(fVar8 + (float10)dStack_14);
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_4 = 0;
        param_1 = (float *)0x3dcccccd;
        FUN_00954790(&uStack_1c,&param_1);
        if (uStack_1c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_1c,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0077c870 FUN_0077c870

undefined4 FUN_0077c870(void)

{
  char *in_ECX;
  
  if ((*in_ECX == '\0') && (in_ECX[1] == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 0077cc70 FUN_0077cc70

void FUN_0077cc70(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  undefined1 local_40 [36];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_004f11a0(param_2);
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x11c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x94))(local_40,0);
  }
  return;
}



// ===== 0077d3e0 FUN_0077d3e0

void FUN_0077d3e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0078d000 FUN_0078d000

void FUN_0078d000(float param_1,float *param_2,undefined4 *param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_8;
  float local_4;
  
  fVar2 = param_1;
  if (*(int *)(in_ECX + 0x88) == 0) {
    return;
  }
  if ((uint)(*(int *)(in_ECX + 0x8c) - *(int *)(in_ECX + 0x88) >> 2) <= (uint)param_1) {
    return;
  }
  local_8 = *param_2;
  local_4 = param_2[1];
  iVar5 = FUN_005392c0();
  puVar3 = param_3;
  if (iVar5 == 0) {
    return;
  }
  cVar4 = FUN_00466dc0();
  if (cVar4 != '\0') {
    return;
  }
  if (param_5 == 1) {
    *(undefined4 *)(iVar5 + 0x104) = param_6;
    *(undefined4 *)(iVar5 + 0x108) = param_6;
    FUN_00566af0(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.5;
  }
  else {
    if (param_5 != 2) goto LAB_0078d11e;
    *(undefined4 *)(iVar5 + 0x104) = param_6;
    *(undefined4 *)(iVar5 + 0x108) = param_6;
    FUN_00566af0(*puVar3,&param_1,&param_2,0);
    fVar1 = param_1 * 0.25;
  }
  local_8 = local_8 - *(float *)(in_ECX + 0x47c) * fVar1;
LAB_0078d11e:
  uVar6 = std::bad_alloc::ctor_dtor();
  FUN_00789be0(fVar2,*puVar3,&local_8,param_4,param_6,in_ECX,0,0,0);
  FUN_006fb520(uVar6);
  return;
}



// ===== 0078e990 FUN_0078e990

void FUN_0078e990(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  if (iVar2 != 0) {
    while( true ) {
      FUN_00480d20();
      cVar1 = FUN_00488ca0(DAT_0195a174);
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = FUN_00480de0();
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_009075a0();
  }
  return;
}



// ===== 00790c30 FUN_00790c30

void FUN_00790c30(undefined4 param_1,undefined4 param_2)

{
  FUN_0078f1a0(param_1,param_2);
  return;
}



// ===== 00791530 FUN_00791530

undefined4 * FUN_00791530(int *param_1)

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
    piVar3 = (int *)FUN_00790d60(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 00791d70 FUN_00791d70

int FUN_00791d70(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e54e29;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_00790610(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_28,DAT_011e86d8);
  }
  ExceptionList = local_10;
  return param_3;
}



// ===== 007ab1a0 FUN_007ab1a0

undefined1 FUN_007ab1a0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x9c9);
}



// ===== 007ad000 FUN_007ad000

void FUN_007ad000(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5729b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if ((((float)in_ECX[0x334] <= 0.0) && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) &&
     ((~(byte)((uint)in_ECX[0x2e2] >> 2) & 1) != 0)) {
    in_ECX[0x26b] = in_ECX[0x26b] | 4;
    *(undefined8 *)(in_ECX + 0x270) = *(undefined8 *)(DAT_0126deec + 0x30);
    in_ECX[0x33b] = -1;
    if ((char)in_ECX[0x36c] != '\0') {
      in_ECX[0x373] = in_ECX[0x373] | 2;
    }
    if ((char)in_ECX[0x23a] == '\0') {
      cVar1 = FUN_00959570(uVar2);
      if (cVar1 != '\0') {
        cVar1 = FUN_007d8ca0(0xb);
        if (((cVar1 != '\0') && (cVar1 = FUN_007d91f0(), cVar1 == '\0')) &&
           (cVar1 = FUN_009403a0(), cVar1 == '\0')) {
          FUN_007d90e0(1);
          ExceptionList = local_c;
          return;
        }
        cVar1 = FUN_007d91f0();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return;
        }
        FUN_007d90e0(0);
        ExceptionList = local_c;
        return;
      }
      cVar1 = FUN_004afad0(&DAT_01277b08);
      if (cVar1 != '\0') {
        iVar5 = std::bad_alloc::ctor_dtor(0x100);
        local_4 = 0;
        if (iVar5 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          iVar5 = FUN_004ce200();
          piVar3 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (param_1 + 0x5f8,in_ECX + 0x354,3,0,iVar5 + 0x90,0,0,
                                     FUN_007fc340);
        }
        iVar5 = *piVar3;
        local_4 = 0xffffffff;
        uVar4 = (**(code **)(*in_ECX + 0x98))();
        (**(code **)(iVar5 + 0x18))(uVar4);
        iVar5 = *piVar3;
        piVar3[0x21] = in_ECX[0x20];
        uVar4 = FUN_0053d440();
        (**(code **)(iVar5 + 0x24))(uVar4);
        (**(code **)(*piVar3 + 8))();
      }
      in_ECX[0x337] = 0x3e99999a;
      piVar3 = (int *)FUN_005102b0();
      in_ECX[0x338] = *piVar3;
      in_ECX[0x339] = piVar3[1];
      in_ECX[0x33a] = piVar3[2];
      in_ECX[0x235] = 0x3f000000;
      *(undefined1 *)(in_ECX + 0x336) = 1;
      FUN_007d9270(param_1,0);
    }
    else {
      in_ECX[0x337] = 0x3e99999a;
// ===== 007d0400 FUN_007d0400

/* Source: e.cpp */

void FUN_007d0400(void)

{
  float fVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int *piVar6;
  ushort in_FPUControlWord;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uStack_44;
  undefined8 uStack_3c;
  int iStack_34;
  undefined *puStack_30;
  undefined1 local_2c [12];
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 local_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58996;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00487da0(DAT_01106d90 ^ (uint)(auStack_20 + -0x30));
  FUN_00487da0();
  local_2c._0_8_ = w_QueryPerformanceCounter();
  fVar7 = (float10)FUN_00671bd0(local_2c);
  unique0x0000aa00 = (double)fVar7;
  dVar2 = *(double *)(DAT_01279928 + 0x30);
  local_14 = SUB84(dVar2,0);
  pvStack_10 = (void *)((ulonglong)dVar2 >> 0x20);
  dVar3 = *(double *)(in_ECX + 0x9a);
  FUN_0070d540();
  FUN_00787840();
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  FUN_0074fc00();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    if ((DAT_0193f658 != 0) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) {
      FUN_0069ee00(0);
    }
    cVar4 = FUN_0063d190();
    if (cVar4 != '\0') {
      iVar5 = FUN_00680cd0();
      if (*(int *)(iVar5 + 4) != 3) {
        uStack_3c = (double)CONCAT44(uStack_3c._4_4_,3);
        FUN_0068b060(&uStack_3c);
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  FUN_004cac00((float)(dVar2 - dVar3));
  FUN_00737ab0();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  puStack_30 = &DAT_01277ba4;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  iStack_34 = (&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2];
  uStack_3c = (double)CONCAT44(piVar6,(undefined4)uStack_3c);
  uStack_4 = 1;
  if (iStack_34 != in_ECX[10]) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x5c))(0xffffffff);
// ===== 007d0780 FUN_007d0780

undefined4 FUN_007d0780(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_2e [2];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e589d6;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  piVar5 = DAT_01957c28;
  if (DAT_01957c28 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_2e + -10));
    if (DAT_01957c28 == (int *)0x0) {
      if ((DAT_01957c24 & 1) == 0) {
        DAT_01957c24 = DAT_01957c24 | 1;
        local_c = 0;
        FUN_00473140(1,"application-state");
        local_c = 0xffffffff;
      }
      DAT_01957c28 = &DAT_01957c18;
    }
    piVar5 = DAT_01957c28;
    FUN_00471d80();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,"unloading post game state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_c = 1;
  if (DAT_0193e588 == 7) {
    FUN_00862770();
    cVar1 = FUN_0063d190();
    if (cVar1 != '\0') {
      iVar2 = FUN_0063d950();
      iVar3 = *(int *)(iVar2 + 0x54);
      if (iVar3 != iVar2 + 0x60) {
        do {
          __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                          &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
          iVar3 = *(int *)(iVar3 + 0x54);
          FUN_0069b9c0();
        } while (iVar3 != iVar2 + 0x60);
      }
      iVar2 = FUN_00641a80();
      iVar3 = *(int *)(iVar2 + 0xbc);
      while (iVar3 != iVar2 + 0xc4) {
        __RTDynamicCast(*(undefined4 *)(iVar3 + 0xb8),0,&Netlib::DyconetClient::RTTI_Type_Descriptor
                        ,&PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar3 = *(int *)(iVar3 + 0xbc);
        FUN_00862770();
      }
      cVar1 = FUN_00682cf0();
      if (cVar1 != '\0') {
        FUN_0068aec0();
      }
    }
    if (DAT_0193f658 != 0) {
      FUN_00862770();
    }
  }
  piVar5 = DAT_0127905c;
  if (DAT_0127905c != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        iVar2 = FUN_004e70e0(iVar3);
        iVar4 = FUN_004808c0();
        if (iVar4 != 0) {
// ===== 007d5a60 FUN_007d5a60

void FUN_007d5a60(undefined4 param_1)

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
      (**(code **)(*piVar3 + 0x60))();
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
// ===== 007d6690 FUN_007d6690

undefined4 FUN_007d6690(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  double dVar7;
  undefined4 uVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((*(char *)(in_ECX + 0x989) != '\0') && (*(int *)(param_3 + 0x1c) == 0)) {
    FUN_00552a50(param_1,0x12f,*(undefined4 *)(in_ECX + 0x91c));
    FUN_006fd750();
    if (*(char *)(in_ECX + 0x340) != '\0') {
      cVar2 = FUN_008dc7e0();
      if (cVar2 != '\0') {
        iVar3 = FUN_006fd750();
        if (*(char *)(iVar3 + 0x8e) == '\0') {
          if (*(char *)(iVar3 + 0x90) == '\0') goto LAB_007d677c;
          fVar1 = *(float *)(iVar3 + 0xa8);
        }
        else {
          fVar1 = *(float *)(iVar3 + 0xa0);
        }
        if (0.0 < fVar1) {
          local_20 = 0.0;
          local_1c = 1.0 - *(float *)(in_ECX + 0xa8) / fVar1;
          local_18 = 0.0;
          local_14 = 1.0;
          FUN_005525d0(param_1,10,&local_20);
        }
      }
    }
  }
LAB_007d677c:
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    *(undefined4 *)(param_3 + 0x1c) = 0x14;
    iVar3 = FUN_007d5ff0();
    if (iVar3 != 0) {
      uVar8 = 0x55;
      uVar4 = FUN_005391e0();
      FUN_0055cbf0(uVar4,uVar8);
      uVar8 = 0x56;
      uVar4 = FUN_005391e0();
      FUN_0055cbf0(uVar4,uVar8);
      iVar5 = FUN_005391e0();
      FUN_0055cbf0(iVar5,0x57);
      local_30 = 1.0;
      local_2c = 1.0;
      local_28 = 1.0;
      local_24 = 1.0;
      local_1c = 1.0;
      local_20 = 0.0;
      local_18 = *(float *)(iVar3 + 0x150) * (float)*(double *)(DAT_0126deec + 0x30);
      local_14 = *(float *)(iVar3 + 0x154) * (float)*(double *)(DAT_0126deec + 0x30);
      if (iVar5 != 0) {
        fVar1 = (float)*(ushort *)(iVar5 + 0x5c) / (float)*(ushort *)(iVar5 + 0x5e);
        local_30 = 0.5 / (float)*(ushort *)(iVar5 + 0x5c);
        local_2c = 0.5 / (float)*(ushort *)(iVar5 + 0x5e);
        local_28 = 800.0 / ((float)*(ushort *)(iVar5 + 0x5e) * fVar1);
        local_24 = 450.0 / (float)*(ushort *)(iVar5 + 0x5e);
        fVar6 = (float10)_CIfmod();
        dVar7 = floor((double)(float)fVar6);
        local_20 = (float)dVar7 / fVar1;
        local_1c = 1.0 / fVar1;
      }
      iVar5 = iVar3 + 0x160;
      if (*(int *)(in_ECX + 0x80) != 0) {
// ===== 007d6c50 FUN_007d6c50

void FUN_007d6c50(undefined4 *param_1,int *param_2)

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
    FUN_007d0fe0();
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



// ===== 007d7db0 FUN_007d7db0

undefined4 FUN_007d7db0(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float fVar5;
  float local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_60 = DAT_01279d80 + 0x1ac;
  local_5c = 0;
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  do {
    if (iVar2 == 0) {
      FUN_007d75c0(param_1,param_2,param_4,1,0,1);
      return 1;
    }
    FUN_00480d20();
    uVar3 = *(uint *)(iVar2 + 0x60) & 0xffff;
    local_58 = (&DAT_011e8cf0)[uVar3 * 2];
    local_54 = (&DAT_011e8cf4)[uVar3 * 2];
    if (((local_54 == *(int *)(iVar2 + 0x60)) && (local_58 != 0)) && (*(short *)(iVar2 + 0xa0) != 0)
       ) {
      local_1c = *param_3;
      local_14 = param_3[2];
      fVar5 = *(float *)(param_1 + 0x5a4) * 0.5;
      local_18 = param_3[1] + fVar5;
      local_2c = *param_4 - local_1c;
      local_28 = (param_4[1] + fVar5) - local_18;
      local_24 = param_4[2] - local_14;
      local_40 = *(undefined4 *)(local_58 + 0xb4);
      local_20 = SQRT(local_2c * local_2c + local_28 * local_28 + local_24 * local_24);
      fVar5 = 1.0 / local_20;
      local_2c = local_2c * fVar5;
      local_28 = local_28 * fVar5;
      local_24 = local_24 * fVar5;
      local_3c = *(undefined4 *)(local_58 + 0xb8);
      local_38 = *(undefined4 *)(local_58 + 0xbc);
      local_34 = 0x40800000;
      fVar4 = (float10)FUN_00770760(&local_40,&local_64);
      fVar5 = (float)fVar4;
      if (fVar5 == 0.0) {
        return 0;
      }
      if (0.0 < local_64) {
        local_4c = local_1c + local_2c * fVar5;
        local_44 = local_14 + local_24 * fVar5;
        local_48 = (local_18 + local_28 * fVar5) - *(float *)(param_1 + 0x5a4) * 0.5;
        *param_4 = local_4c;
        param_4[1] = local_48;
        param_4[2] = local_44;
        if (fVar5 < 1.0) {
          fVar5 = 1.0;
        }
        cVar1 = FUN_007d75c0(param_1,param_2,param_4,1,fVar5,1);
        if (cVar1 != '\0') {
          return 1;
        }
      }
// ===== 007d8ca0 FUN_007d8ca0

bool FUN_007d8ca0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  FUN_007d6b90(local_c,&param_1);
  if (local_8 != local_4) {
    iVar2 = FUN_007ab800();
    if (iVar2 != 0) {
      iVar2 = FUN_0071eac0();
      if (iVar2 == 0) {
        return true;
      }
      iVar2 = FUN_0077bd70(uVar1);
      return iVar2 != 3;
    }
  }
  return false;
}



// ===== 007dd170 FUN_007dd170

void FUN_007dd170(void)

{
  if (DAT_01957c68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c68)(1);
  }
  DAT_01957c68 = (undefined4 *)0x0;
  return;
}



// ===== 007e36d0 FUN_007e36d0

void FUN_007e36d0(void)

{
  if (DAT_01957cac != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cac)(1);
  }
  DAT_01957cac = (undefined4 *)0x0;
  return;
}



// ===== 007eba80 FUN_007eba80

void FUN_007eba80(void)

{
  FUN_007eb320();
  return;
}



// ===== 00812b50 FUN_00812b50

void FUN_00812b50(void)

{
  if (DAT_019595bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595bc)(1);
  }
  DAT_019595bc = (undefined4 *)0x0;
  return;
}



// ===== 0082d0c0 FUN_0082d0c0

void FUN_0082d0c0(void)

{
  if (DAT_01959664 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959664)(1);
  }
  DAT_01959664 = (undefined4 *)0x0;
  return;
}



// ===== 00832040 FUN_00832040

void FUN_00832040(void)

{
  if (DAT_0195969c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195969c)(1);
  }
  DAT_0195969c = (undefined4 *)0x0;
  return;
}



// ===== 0084b280 FUN_0084b280

void FUN_0084b280(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x8c;
  local_c = 0;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    iVar1 = *(int *)(param_1 + 4);
    local_14 = iVar3;
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)))
    {
      FUN_00844520(*(undefined4 *)(param_1 + 8),1,&local_14);
    }
    else {
      piVar2 = *(int **)(param_1 + 8);
      *piVar2 = iVar3;
      *(int **)(param_1 + 8) = piVar2 + 1;
    }
    iVar3 = FUN_00480de0();
  }
  return;
}



// ===== 00850310 FUN_00850310

void FUN_00850310(void)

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
  puStack_8 = &LAB_00e5ede8;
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
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(3);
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
    iVar1 = FUN_00845eb0(1);
    if (((iVar1 != 0) || (iVar1 = FUN_00845eb0(1), iVar1 != 0)) ||
       (iVar1 = FUN_00845eb0(1), iVar1 != 0)) {
      uVar5 = FUN_00480a20(0);
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar6 = FUN_00858b70(uVar5,auStack_20,1);
      iVar1 = FUN_00843de0(1,1);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x68) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x44);
        iVar8 = iVar1 / 2;
        iVar7 = FUN_00845eb0(1);
        if (0 < iVar7) {
// ===== 00857c40 FUN_00857c40

void FUN_00857c40(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008575b0(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 0085d4c0 FUN_0085d4c0

undefined4 * FUN_0085d4c0(byte *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar1[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((*(byte *)(puVar2 + 3) < *param_1) ||
         ((*(byte *)(puVar2 + 3) == *param_1 &&
          (((uint)puVar2[4] < *(uint *)(param_1 + 4) ||
           ((puVar2[4] == *(uint *)(param_1 + 4) &&
            ((*(byte *)(puVar2 + 5) < param_1[8] ||
             ((*(byte *)(puVar2 + 5) == param_1[8] &&
              (((uint)puVar2[6] < *(uint *)(param_1 + 0xc) ||
               ((puVar2[6] == *(uint *)(param_1 + 0xc) &&
                (*(byte *)((int)puVar2 + 0x15) < param_1[9])))))))))))))))) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar1;
}



// ===== 0086f280 FUN_0086f280

undefined4 FUN_0086f280(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00875210 FUN_00875210

undefined4 FUN_00875210(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00877080 FUN_00877080

void FUN_00877080(void)

{
  if (DAT_01959cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cf0)(1);
  }
  DAT_01959cf0 = (undefined4 *)0x0;
  return;
}



// ===== 0087e730 FUN_0087e730

void FUN_0087e730(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_0087e4d0(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982430(in_ECX,param_1);
  }
  return;
}



// ===== 00887990 FUN_00887990

void FUN_00887990(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x42e) = 0;
  *(undefined4 *)(in_ECX + 0x524) = 0;
  *(undefined4 *)(in_ECX + 0x528) = 0;
  FUN_007fb8d0(0);
  FUN_007fb8d0(0);
  FUN_007fb8d0(0);
  return;
}



// ===== 00887ac0 FUN_00887ac0

undefined4 FUN_00887ac0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x3a0);
}



// ===== 0088f480 FUN_0088f480

void FUN_0088f480(void)

{
  FUN_00888290();
  return;
}



// ===== 008a1f90 FUN_008a1f90

void FUN_008a1f90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0089ff00(param_1,param_2,param_3);
  return;
}



// ===== 008b2e70 FUN_008b2e70

void FUN_008b2e70(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_004ba7d0(0x3f800000);
    FUN_004ba8b0(0x3f800000,*(undefined4 *)(in_ECX + 0x18));
    FUN_004b9450();
    FUN_004bb200();
    std::bad_alloc::ctor_dtor();
    *param_1 = *(undefined4 *)(in_ECX + 0x50);
    param_1[1] = *(undefined4 *)(in_ECX + 0x54);
    param_1[2] = *(undefined4 *)(in_ECX + 0x58);
    *param_2 = *(undefined4 *)(in_ECX + 0x60);
    param_2[1] = *(undefined4 *)(in_ECX + 100);
    param_2[2] = *(undefined4 *)(in_ECX + 0x68);
    param_2[3] = *(undefined4 *)(in_ECX + 0x6c);
  }
  return;
}



// ===== 008c5290 FUN_008c5290

void FUN_008c5290(void)

{
  if (DAT_01959e70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e70)(1);
  }
  DAT_01959e70 = (undefined4 *)0x0;
  return;
}



// ===== 008c5510 FUN_008c5510

undefined4 FUN_008c5510(undefined1 *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = *(int *)(in_ECX + 100);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(int *)(iVar2 + 0x34) == 0x38) && (*(int *)(iVar2 + 0x24) < 5)) break;
    iVar2 = FUN_004a4620();
  }
  fVar3 = (float10)(**(code **)(**(int **)(iVar2 + 0x38) + 0x38))();
  *param_2 = (float)fVar3;
  cVar1 = FUN_00488ca0(DAT_01959e5c);
  if (cVar1 != '\0') {
    *param_1 = 1;
  }
  return 1;
}



// ===== 008c67b0 FUN_008c67b0

void FUN_008c67b0(void)

{
  if (DAT_01959e78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e78)(1);
  }
  DAT_01959e78 = (undefined4 *)0x0;
  return;
}



// ===== 008c7bc0 FUN_008c7bc0

void FUN_008c7bc0(void)

{
  if (DAT_01959e80 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e80)(1);
  }
  DAT_01959e80 = (undefined4 *)0x0;
  return;
}



// ===== 008ffab0 FUN_008ffab0

uint FUN_008ffab0(uint param_1)

{
  uint in_EAX;
  int in_ECX;
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0xb4);
  if (piVar2 != *(int **)(in_ECX + 0xb8)) {
    do {
      uVar1 = *(uint *)(*piVar2 + 8) & 0xffff;
      in_EAX = (&DAT_011e8cf0)[uVar1 * 2];
      if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(*piVar2 + 8)) {
        in_EAX = 0;
      }
      if (in_EAX == param_1) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0xb8));
  }
  return in_EAX & 0xffffff00;
}



// ===== 00901440 FUN_00901440

void FUN_00901440(uint param_1,undefined1 param_2)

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
    FUN_00901090(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_008ffdd0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 0091a660 FUN_0091a660

undefined4 * FUN_0091a660(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_00916da0();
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
      FUN_009172a0();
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
  puVar5 = (undefined4 *)FUN_00919ad0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 009257f0 FUN_009257f0

int FUN_009257f0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00924720(param_1,param_2,param_3);
  return param_2 * 0x30 + param_1;
}



// ===== 00925f10 FUN_00925f10

void FUN_00925f10(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00925b60(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00928c00 FUN_00928c00

void FUN_00928c00(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00926590(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0093e180 FUN_0093e180

void FUN_0093e180(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_0093df90(uVar3,param_2,&param_3);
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
// ===== 0093f190 FUN_0093f190

void FUN_0093f190(void)

{
  char cVar1;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    FUN_00887af0();
    return;
  }
  FUN_00887ad0();
  return;
}



// ===== 00940730 FUN_00940730

undefined4 FUN_00940730(char param_1)

{
  double *pdVar1;
  double dVar2;
  double dVar5;
  double dVar4;
  double dVar3;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined3 uVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  
  uVar8 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar11 = (&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar11 = 0;
  }
  iVar11 = *(int *)(iVar11 + 0x59c);
  if (param_1 == '\0') {
    iVar11 = 4;
  }
  dVar2 = *(double *)(DAT_0126deec + 0x30);
  pdVar1 = (double *)(in_ECX + 0x850);
  dVar3 = *pdVar1;
  dVar4 = *pdVar1;
  dVar5 = *pdVar1;
  uVar8 = (uint)DAT_0126deec >> 0x10;
  if (dVar2 != dVar4) {
    *(undefined1 *)(in_ECX + 0x858) = 0;
    *(double *)(in_ECX + 0x850) = dVar2;
  }
  bVar7 = *(byte *)(in_ECX + 0x858);
  uVar9 = CONCAT31(CONCAT21((short)uVar8,
                            (dVar2 == dVar4) << 6 | (NAN(dVar2) || NAN(dVar3)) << 2 | 2U |
                            dVar2 < dVar5),bVar7);
  while( true ) {
    uVar8 = (uint)bVar7;
    uVar10 = (undefined3)((uint)uVar9 >> 8);
    if (iVar11 <= (int)uVar8) {
      cVar6 = *(char *)(in_ECX + 0x834);
      if (cVar6 == '\a') {
        cVar6 = *(char *)(in_ECX + 0x833);
      }
      return CONCAT31(uVar10,cVar6);
    }
    uVar12 = *(uint *)(in_ECX + 0x838 + uVar8 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0x838 + uVar8 * 4)) ||
       ((&DAT_011e8cf0)[uVar12 * 2] == 0)) break;
    bVar7 = (char)uVar9 + 1;
    uVar9 = CONCAT31(uVar10,bVar7);
  }
  *(char *)(in_ECX + 0x858) = (char)uVar9 + '\x01';
  return uVar9;
}



// ===== 00942980 FUN_00942980

void FUN_00942980(char param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009401d0(0);
  if (cVar1 == '\0') {
    if (param_1 == '\0') {
      return;
    }
    FUN_009427d0(param_2);
  }
  *(undefined1 *)(in_ECX + 0x831) = param_3;
  *(undefined1 *)(in_ECX + 0x830) = param_3;
  return;
}



// ===== 00961540 FUN_00961540

void FUN_00961540(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x7ac) = 0;
    return;
  }
  iVar1 = FUN_004ce200();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x7ac) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x7ac) = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)FUN_00887b50();
  *(undefined4 *)(in_ECX + 0x514) = *puVar2;
  puVar2 = (undefined4 *)FUN_00887b30();
  *(undefined4 *)(in_ECX + 0x510) = *puVar2;
  return;
}



// ===== 0096b3f0 FUN_0096b3f0

void FUN_0096b3f0(int *param_1)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0x230))();
  puVar1 = (uint *)(param_1[0xd7] + param_1[0xd9] * 4);
  uVar5 = *puVar1 & 0xffff;
  uVar6 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *puVar1) {
    uVar6 = 0;
  }
  uVar5 = *(uint *)(param_1[0x1ff] + param_1[0xd9] * 4) & 0xffff;
  uVar8 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(param_1[0x1ff] + param_1[0xd9] * 4)) {
    uVar8 = 0;
  }
  puVar1 = (uint *)(param_1[0xd5] + param_1[0xd9] * 4);
  uVar5 = *puVar1 & 0xffff;
  iStack_1c = (&DAT_011e8cf0)[uVar5 * 2];
  uStack_18 = (&DAT_011e8cf4)[uVar5 * 2];
  if (uStack_18 == *puVar1) {
    iVar7 = iStack_1c;
  }
  else {
    iVar7 = 0;
  }
  cVar3 = FUN_0093ef10(uVar6,uVar8,iVar7,1);
  bVar2 = *(char *)(DAT_01277b7c + 0x1e8) != '\0' ||
          ((char)param_1[0x37b] != '\0' || (param_1[0x1e] == 4 || cVar3 != '\0'));
  iVar7 = 0;
  do {
    iStack_20 = iVar7;
    iVar4 = FUN_004eafc0(&iStack_20);
    if ((iVar4 != 0) && (0 < *(int *)(iVar4 + 0x108))) {
      uVar5 = **(uint **)(iVar4 + 0x110) & 0xffff;
      iStack_1c = (&DAT_011e8cf0)[uVar5 * 2];
      uStack_18 = (&DAT_011e8cf4)[uVar5 * 2];
      if ((uStack_18 == **(uint **)(iVar4 + 0x110)) && (iStack_1c != 0)) {
        iStack_14 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
        iStack_10 = (&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2];
        if (iStack_10 == param_1[0x18]) {
          iVar4 = iStack_14;
        }
        else {
          iVar4 = 0;
        }
        fStack_c = *(float *)(iStack_1c + 0xb4) - *(float *)(iVar4 + 0xb4);
        fStack_8 = *(float *)(iStack_1c + 0xb8) - *(float *)(iVar4 + 0xb8);
        fStack_4 = *(float *)(iStack_1c + 0xbc) - *(float *)(iVar4 + 0xbc);
        if (fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4 < 100.0) {
          bVar2 = true;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  if (((char)param_1[0xd4] != '\0') || (bVar2)) {
    if ((char)param_1[0x201] != '\0') {
      FUN_004bb200();
      iStack_14 = (&DAT_011e8cf0)[(param_1[7] & 0xffffU) * 2];
      iStack_10 = (&DAT_011e8cf4)[(param_1[7] & 0xffffU) * 2];
      if (iStack_10 == param_1[7]) {
        iVar7 = iStack_14;
// ===== 009743d0 FUN_009743d0

void FUN_009743d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_c;
  undefined4 *local_8 [2];
  
  iVar6 = (int)param_3 - param_1 >> 2;
  iVar10 = (int)param_2 - param_1 >> 2;
  iVar8 = iVar10;
  iVar5 = iVar6;
  while (iVar2 = iVar8, iVar2 != 0) {
    iVar8 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar11 = (undefined4 *)(param_1 + iVar5 * 4);
    do {
      uVar1 = *puVar11;
      if (puVar11 + iVar10 == param_3) {
        puVar7 = &param_1;
      }
      else {
        param_2 = puVar11 + iVar10;
        puVar7 = &param_2;
      }
      puVar4 = (undefined4 *)*puVar7;
      puVar7 = puVar11;
      while (puVar3 = puVar4, puVar3 != puVar11) {
        *puVar7 = *puVar3;
        iVar8 = (int)param_3 - (int)puVar3 >> 2;
        if (iVar10 < iVar8) {
          local_c = puVar3 + iVar10;
          ppuVar9 = &local_c;
        }
        else {
          ppuVar9 = local_8;
          local_8[0] = (undefined4 *)(iVar10 * 4 + iVar8 * -4 + param_1);
        }
        puVar7 = puVar3;
        puVar4 = *ppuVar9;
      }
      iVar5 = iVar5 + -1;
      puVar11 = puVar11 + -1;
      *puVar7 = uVar1;
    } while (0 < iVar5);
  }
  return;
}



// ===== 00974c90 FUN_00974c90

void FUN_00974c90(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  int iVar6;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0xc),&DAT_011e86e0);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[3]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar5 = iVar5 + 1;
          *(undefined4 *)((undefined8 *)(iVar4 + iVar6) + 1) = *(undefined4 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0xc;
        } while (iVar5 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// ===== 00975370 FUN_00975370

void FUN_00975370(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_009749c0(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// ===== 00977580 FUN_00977580

void FUN_00977580(undefined4 param_1)

{
  float fVar1;
  ushort uVar2;
  char cVar3;
  ushort *in_ECX;
  float10 fVar4;
  
  if (((DAT_01959e8c != 0) && (DAT_01106ab8 != 0)) &&
     (cVar3 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x4c))(), cVar3 != '\0')) {
    switch(param_1) {
    case 0:
      if (*in_ECX < 65000) {
        *in_ECX = *in_ECX + 1;
        return;
      }
      *in_ECX = 65000;
      return;
    case 1:
      if (in_ECX[1] < 65000) {
        in_ECX[1] = in_ECX[1] + 1;
        return;
      }
      in_ECX[1] = 65000;
      return;
    case 2:
      if (in_ECX[2] < 65000) {
        in_ECX[2] = in_ECX[2] + 1;
        return;
      }
      in_ECX[2] = 65000;
      return;
    case 3:
      if (in_ECX[3] < 65000) {
        in_ECX[3] = in_ECX[3] + 1;
        return;
      }
      in_ECX[3] = 65000;
      return;
    case 4:
      if (in_ECX[4] < 65000) {
        in_ECX[4] = in_ECX[4] + 1;
        return;
      }
      in_ECX[4] = 65000;
      return;
    case 5:
      if (in_ECX[5] < 65000) {
        in_ECX[5] = in_ECX[5] + 1;
        return;
      }
      in_ECX[5] = 65000;
      return;
    case 6:
      if (in_ECX[6] < 65000) {
        in_ECX[6] = in_ECX[6] + 1;
        return;
      }
      in_ECX[6] = 65000;
      return;
    case 7:
      in_ECX[9] = *(ushort *)(DAT_01959e8c + 0x1e);
      return;
    case 8:
      if (in_ECX[10] < 65000) {
        in_ECX[10] = in_ECX[10] + 1;
        return;
      }
      in_ECX[10] = 65000;
      return;
    case 9:
      if (in_ECX[0xd] < 65000) {
        in_ECX[0xd] = in_ECX[0xd] + 1;
      }
      else {
        in_ECX[0xd] = 65000;
      }
      if ((DAT_01959e8c != 0) && (*(ushort *)(DAT_01959e8c + 0x26) <= in_ECX[0xd])) {
// ===== 00979ac0 FUN_00979ac0

void FUN_00979ac0(int param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 0x24);
  local_8 = *(undefined4 *)(param_1 + 0x28);
  local_4 = *(undefined4 *)(param_1 + 0x2c);
  FUN_009788d0(param_1);
  *(undefined4 *)(in_ECX + 0x40) = local_c;
  *(undefined4 *)(in_ECX + 0x44) = local_8;
  *(undefined4 *)(in_ECX + 0x48) = local_4;
  FUN_00978f70(&local_c,&local_c,0,0);
  return;
}



// ===== 0097c760 FUN_0097c760

void FUN_0097c760(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bbdb;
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
  *(undefined4 *)(in_ECX + 0x14) = 1;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  FUN_0097c4a0(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// ===== 00985830 FUN_00985830

void FUN_00985830(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_14;
  if (0 < param_2) {
    local_c = 0;
    _local_14 = CONCAT44(*(undefined4 *)(in_ECX + 0x74),2);
    Ordinal_9(*(undefined2 *)(in_ECX + 0xac));
    iVar1 = Ordinal_24(*(undefined4 *)(in_ECX + 0x6c),param_1,param_2,0,
                       (int)register0x00000010 + -0x18,0x10);
    if (iVar1 < 0) {
      Ordinal_111();
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_14);
  return;
}



// ===== 0098b9a0 FUN_0098b9a0

void FUN_0098b9a0(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_48 [8];
  undefined4 local_20 [4];
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20[0] = param_1;
  local_20[2] = param_4;
  local_10 = (uint)(param_2 == '\0');
  local_20[3] = param_5;
  local_20[1] = param_3;
  local_4 = param_8;
  local_c = param_6;
  local_8 = param_7;
  puVar2 = local_20;
  puVar3 = auStack_48;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00997b90();
  return;
}



// ===== 0098f070 FUN_0098f070

undefined4 FUN_0098f070(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 009aa2a0 FUN_009aa2a0

uint FUN_009aa2a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009a9de0(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009aad00 FUN_009aad00

int FUN_009aad00(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x14) >> 0x1c;
}



// ===== 009ac1f0 FUN_009ac1f0

undefined4 FUN_009ac1f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 009accc0 FUN_009accc0

int * FUN_009accc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_009c7590(0xf0,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009ac720(param_1,param_2);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009ac2a0();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// ===== 009b3300 FUN_009b3300

void FUN_009b3300(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0098edf0(0x68,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  FUN_009b2cf0(param_3);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b3370;
  }
  else if ((param_2 != 1) || (*(short *)((int)in_ECX + 0x52) == 0)) goto LAB_009b3370;
  FUN_0098eb20(0x68,in_ECX[3],0xffffffff);
LAB_009b3370:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  FUN_009b9510(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// ===== 009b6480 FUN_009b6480

undefined4 FUN_009b6480(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c66f0(param_1);
  FUN_009ba130(0x16,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// ===== 009b6de0 FUN_009b6de0

char FUN_009b6de0(int param_1)

{
  bool bVar1;
  int in_ECX;
  char cVar2;
  
  bVar1 = false;
  do {
    if (in_ECX == 0) {
      return '\0';
    }
    cVar2 = param_1 == *(int *)(in_ECX + 0xc);
    if (((!(bool)cVar2) && (!bVar1)) && (*(int *)(in_ECX + 0x14) != 0)) {
      cVar2 = FUN_009b3020(param_1);
      bVar1 = true;
    }
    in_ECX = *(int *)(in_ECX + 0x10);
  } while (cVar2 == '\0');
  return cVar2;
}



// ===== 009b7cc0 FUN_009b7cc0

void FUN_009b7cc0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009ba5a0(param_1);
  *in_ECX = &PTR_FUN_00f642e0;
  in_ECX[7] = &PTR_LAB_00f642d8;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  *(undefined2 *)(in_ECX + 0x21) = 0;
  *(undefined2 *)((int)in_ECX + 0x86) = 0;
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xf8;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x23] = 0;
  return;
}



// ===== 009bb360 FUN_009bb360

void FUN_009bb360(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX + 0x24);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(in_ECX + 0x48) = param_2;
  return;
}



// ===== 009c4e90 FUN_009c4e90

void FUN_009c4e90(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  in_ECX[0x28] = 0;
  FUN_009b8430();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c64f0 FUN_009c64f0

undefined4 FUN_009c64f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_0099f3e0(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return 1;
}



// ===== 009c7000 FUN_009c7000

undefined4 FUN_009c7000(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar1 = in_ECX[5];
  if (iVar1 < 0xb021) {
    if (iVar1 != 0xb020) {
      if (0x9010 < iVar1) {
        if (0x9041 < iVar1) {
          if (0xb010 < iVar1) {
            if (iVar1 != 0xb011) {
              return 1;
            }
LAB_009c7263:
            piVar2 = (int *)FUN_0098ca80(in_ECX[4]);
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            (**(code **)(*in_ECX + 0x44))(piVar2,*(undefined4 *)(param_1 + 0x34));
            (**(code **)(*piVar2 + 8))();
            return 1;
          }
          if (iVar1 != 0xb010) {
            if (iVar1 == 0xa010) goto LAB_009c73c9;
            if (iVar1 != 0xa011) {
              return 1;
            }
            goto LAB_009c7062;
          }
          goto LAB_009c740f;
        }
        if (iVar1 != 0x9041) {
          switch(iVar1) {
          case 0x9011:
            goto LAB_009c7263;
          default:
            return 1;
          case 0x9020:
            goto LAB_009c70b9;
          case 0x9021:
            goto LAB_009c7466;
          case 0x9040:
            goto LAB_009c72e9;
          }
        }
        goto LAB_009c7156;
      }
      if (iVar1 == 0x9010) {
LAB_009c740f:
        piVar2 = (int *)FUN_0098ca80(in_ECX[4]);
        if (piVar2 == (int *)0x0) {
          return 1;
        }
        (**(code **)(*in_ECX + 0x48))(piVar2);
        (**(code **)(*piVar2 + 8))();
        return 1;
      }
      if (0x7021 < iVar1) {
        if (0x8010 < iVar1) {
          if (iVar1 != 0x8011) {
            return 1;
          }
LAB_009c7062:
          piVar2 = (int *)FUN_0098ca80(in_ECX[4]);
          if (piVar2 == (int *)0x0) {
            return 1;
          }
          (**(code **)(*in_ECX + 0x3c))(piVar2,*(undefined4 *)(param_1 + 0x34));
          (**(code **)(*piVar2 + 8))();
          return 1;
// ===== 009ce560 FUN_009ce560

void FUN_009ce560(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  return;
}



// ===== 009d50e0 FUN_009d50e0

void FUN_009d50e0(float param_1)

{
  int iVar1;
  int in_ECX;
  
  if (0.0 <= param_1) {
    if (100.0 < param_1) {
      param_1 = 100.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  if (*(char *)(*(int *)(in_ECX + 4) + 0x45) != '\0') {
    *(float *)(*(int *)(in_ECX + 4) + 0x30) = param_1;
    *(float *)(*(int *)(in_ECX + 4) + 0x34) = param_1;
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x3c) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x38) = 8;
    FUN_009d48f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 0x30));
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x45) = 0;
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x46) = 1;
  }
  if (param_1 != *(float *)(*(int *)(in_ECX + 4) + 0x34)) {
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x46) = 0;
    *(float *)(*(int *)(in_ECX + 4) + 0x34) = param_1;
  }
  iVar1 = *(int *)(in_ECX + 4);
  if (*(char *)(iVar1 + 0x46) == '\0') {
    *(float *)(iVar1 + 0x3c) = (*(float *)(iVar1 + 0x34) - *(float *)(iVar1 + 0x30)) * 0.125;
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x38) = 0;
    if (*(int *)(*(int *)(in_ECX + 4) + 0x40) == 1) {
      *(code **)(in_ECX + 8) = FUN_009d4a30;
      return;
    }
    *(code **)(in_ECX + 8) = FUN_009d4ba0;
    return;
  }
  if (*(int *)(iVar1 + 0x40) == 1) {
    *(undefined1 **)(in_ECX + 8) = &LAB_009d4dd0;
    return;
  }
  *(undefined1 **)(in_ECX + 8) = &LAB_009d4ec0;
  return;
}



// ===== 009dda60 FUN_009dda60

undefined4 FUN_009dda60(int *param_1,undefined4 *param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  HANDLE pvVar2;
  int in_ECX;
  
  *param_1 = 0;
  *param_2 = 0;
  iVar1 = FUN_009dd270(param_2);
  *param_1 = iVar1;
  if ((iVar1 == 0) && (param_3 != '\0')) {
    if ((*(byte *)(in_ECX + 0xd0) & 1) == 0) {
      return 2;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = FUN_009dd270(param_2);
    *param_1 = iVar1;
    if ((iVar1 == 0) && ((*(byte *)(in_ECX + 0x90) & 0x10) == 0)) {
      pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
      *(HANDLE *)(in_ECX + 0x80) = pvVar2;
      LeaveCriticalSection(lpCriticalSection);
      if (*(HANDLE *)(in_ECX + 0x80) == (HANDLE)0x0) {
        return 2;
      }
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x80),0xffffffff);
      CloseHandle(*(HANDLE *)(in_ECX + 0x80));
      *(undefined4 *)(in_ECX + 0x80) = 0;
      iVar1 = FUN_009dd270(param_2);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        LeaveCriticalSection(lpCriticalSection);
        return 2;
      }
    }
    else {
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  if ((*(byte *)(in_ECX + 0xd0) & 2) != 0) {
    return 2;
  }
  if (*param_1 == 0) {
    if ((*(int *)(in_ECX + 100) < *(int *)(in_ECX + 0x14)) ||
       ((*(int *)(in_ECX + 100) <= *(int *)(in_ECX + 0x14) &&
        (*(uint *)(in_ECX + 0x60) < *(uint *)(in_ECX + 0x10))))) {
      return 0x2e;
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x14) - (uint)(*(uint *)(in_ECX + 0x10) < *(uint *)(in_ECX + 0x78));
    if ((*(int *)(in_ECX + 100) < iVar1) ||
       ((*(int *)(in_ECX + 100) <= iVar1 &&
        (*(uint *)(in_ECX + 0x60) < *(uint *)(in_ECX + 0x10) - *(uint *)(in_ECX + 0x78))))) {
      return 0x2d;
    }
  }
  return 0x11;
}



// ===== 00a44e50 FUN_00a44e50

void FUN_00a44e50(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *(ushort *)(param_1 + uVar2 * 2);
      *(int *)(param_3 + 0x18) =
           *(int *)(param_3 + 0x18) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1) + (uVar1 >> 6 & 1);
      *(int *)(param_3 + 0x1c) =
           *(int *)(param_3 + 0x1c) +
           (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1);
      *(int *)(param_3 + 0x20) =
           *(int *)(param_3 + 0x20) + (uint)(uVar1 >> 0xf) + (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1)
      ;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}



// ===== 00a4c4a0 FUN_00a4c4a0

int FUN_00a4c4a0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
  }
  param_1 = param_1 - iVar2;
  iVar1 = in_ECX;
  do {
    param_1 = param_1 + *(int *)(iVar1 + 0x1c);
    if (-1 < param_1) {
      return *(int *)(iVar1 + 0x18) + param_1 * 0x14;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != 0);
  return *(int *)(in_ECX + 0x18);
}



// ===== 00a590b0 FUN_00a590b0

void FUN_00a590b0(undefined1 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined1 *)(*in_ECX + in_ECX[1]) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a59270 FUN_00a59270

void FUN_00a59270(void)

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



// ===== 00a73aa0 FUN_00a73aa0

void FUN_00a73aa0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  do {
    uVar1 = *(uint *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar5 = param_2;
    do {
      uVar2 = *(uint *)(param_1 + iVar5 * 4);
      while (uVar2 < uVar1) {
        iVar5 = iVar5 + 1;
        uVar2 = *(uint *)(param_1 + iVar5 * 4);
      }
      uVar2 = *(uint *)(param_1 + iVar4 * 4);
      while (uVar1 < uVar2) {
        iVar4 = iVar4 + -1;
        uVar2 = *(uint *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar5) break;
      if (iVar4 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00a73aa0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// ===== 00a8aac0 FUN_00a8aac0

void FUN_00a8aac0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8d990;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  FUN_00a90fe0(&local_14,0x1b,0xffffffff);
  local_14 = &LAB_00a8b4e0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 0;
  FUN_00a90fe0(&local_14,0xffffffff,0x1b);
  local_14 = &LAB_00a8aa30;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x1b,0x1b);
  return;
}



// ===== 00a968a0 FUN_00a968a0

void FUN_00a968a0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  ushort *puVar4;
  int iVar5;
  
  FUN_00bd9080(param_1,"deactivationNumInactiveFrames");
  FUN_00bd9080(param_2,"deactivationNumInactiveFrames");
  iVar5 = 0;
  FUN_00bd9210();
  iVar2 = FUN_00a50060();
  if (0 < iVar2) {
    do {
      pbVar3 = (byte *)FUN_00bd91a0(iVar5);
      bVar1 = *pbVar3;
      puVar4 = (ushort *)FUN_00bd9180(iVar5);
      *puVar4 = (ushort)bVar1;
      iVar5 = iVar5 + 1;
      FUN_00bd9210();
      iVar2 = FUN_00a50060();
    } while (iVar5 < iVar2);
  }
  return;
}



// ===== 00aa0be0 FUN_00aa0be0

void FUN_00aa0be0(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  undefined1 local_9 [9];
  
  FUN_00bd9080(in_EAX,"userData");
  pcVar1 = (char *)FUN_00bd90f0(local_9);
  if (*pcVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_00bd9120(0);
    *puVar2 = 0;
  }
  return;
}



// ===== 00aac070 FUN_00aac070

void FUN_00aac070(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aac2b0 FUN_00aac2b0

void FUN_00aac2b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab2750 FUN_00ab2750

void FUN_00ab2750(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00ab275f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x18))();
  return;
}



// ===== 00ae8800 FUN_00ae8800

void FUN_00ae8800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00af0260(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b038d0 FUN_00b038d0

void FUN_00b038d0(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  short sVar12;
  int iVar13;
  char *pcVar14;
  float *pfVar15;
  undefined4 *in_ECX;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  ushort *local_c4;
  undefined4 local_bc;
  ushort *local_b8;
  float local_b4;
  float local_b0 [5];
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  float local_90 [5];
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
  float local_50;
  float local_4c;
  uint local_48;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_15;
  float local_14;
  
  if (*(byte *)(param_1 + 0x21) != 0) {
    piVar8 = (int *)in_ECX[4];
    local_bc = (uint)*(byte *)(param_1 + 0x21);
    iVar13 = ((*piVar8 - (int)piVar8) + -0x10) / 0x30 - local_bc;
    pfVar15 = (float *)in_ECX[5];
    fVar2 = (float)piVar8[iVar13 * 0xc + 8];
    fVar3 = (float)piVar8[iVar13 * 0xc + 9];
    fVar4 = (float)piVar8[iVar13 * 0xc + 10];
    pfVar17 = (float *)in_ECX[6];
    fVar5 = (float)piVar8[iVar13 * 0xc + 8];
    fVar6 = (float)piVar8[iVar13 * 0xc + 9];
    fVar7 = (float)piVar8[iVar13 * 0xc + 10];
    local_30 = fVar6 * pfVar17[1] + fVar5 * *pfVar17 + fVar7 * pfVar17[2];
    local_2c = pfVar17[6] * fVar7 + pfVar17[4] * fVar5 + pfVar17[5] * fVar6;
    local_28 = fVar7 * pfVar17[10] + pfVar17[9] * fVar6 + pfVar17[8] * fVar5;
    fVar5 = -(fVar2 * *pfVar15 + fVar3 * pfVar15[1] + fVar4 * pfVar15[2]);
    fVar6 = -(pfVar15[6] * fVar4 + pfVar15[4] * fVar2 + pfVar15[5] * fVar3);
    fVar2 = -(fVar2 * pfVar15[8] + pfVar15[9] * fVar3 + pfVar15[10] * fVar4);
    local_90[0] = ABS(fVar5);
    local_90[1] = ABS(fVar6);
    local_90[2] = ABS(fVar2);
    local_90[3] = 0.0;
    local_b0[0] = ABS(local_30);
    local_b0[1] = ABS(local_2c);
    local_b0[2] = ABS(local_28);
// ===== 00b192b0 FUN_00b192b0

void FUN_00b192b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b1dd30 FUN_00b1dd30

int FUN_00b1dd30(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 0xc;
}



// ===== 00b380b0 FUN_00b380b0

void FUN_00b380b0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [5];
  float local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0 [4];
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [76];
  
  pfVar1 = *(float **)(in_ECX + 0x68);
  local_a0[0] = *pfVar1 - pfVar1[4];
  local_a0[1] = pfVar1[1] - pfVar1[5];
  local_a0[2] = pfVar1[2] - pfVar1[6];
  local_a0[3] = pfVar1[3] - pfVar1[7];
  fVar3 = ABS(local_a0[0]);
  fVar2 = ABS(local_a0[1]);
  local_c4 = ABS(local_a0[2]);
  bVar5 = fVar3 <= fVar2;
  if (bVar5) {
    local_c8 = fVar3;
  }
  else {
    local_c8 = fVar2;
  }
  uVar4 = 2;
  if (local_c4 < local_c8) {
    uVar4 = (uint)(fVar2 < fVar3);
  }
  local_c0[3] = 0.0;
  local_c0[2] = 0.0;
  local_c0[1] = 0.0;
  local_c0[0] = 0.0;
  local_c0[bVar5] = local_a0[uVar4];
  local_c0[uVar4] = -local_a0[bVar5];
  local_c0[4] = local_c0[2] * local_a0[1] - local_c0[1] * local_a0[2];
  local_ac = local_c0[0] * local_a0[2] - local_c0[2] * local_a0[0];
  local_a8 = local_c0[1] * local_a0[0] - local_c0[0] * local_a0[1];
  local_cc = local_c0[2] * local_c0[2] + local_c0[0] * local_c0[0] + local_c0[1] * local_c0[1];
  if (local_cc == 0.0) {
    local_c8 = 0.0;
  }
  else {
    fVar6 = (float10)_CIsqrt();
    local_c8 = 1.0 / (float)fVar6;
  }
  fVar2 = 0.0;
  local_c0[0] = local_c8 * local_c0[0];
  local_c0[1] = local_c8 * local_c0[1];
  local_c0[2] = local_c8 * local_c0[2];
  local_c0[3] = local_c8 * local_c0[3];
  local_cc = local_a8 * local_a8 + local_c0[4] * local_c0[4] + local_ac * local_ac;
  if (local_cc != 0.0) {
    fVar6 = (float10)_CIsqrt();
    local_cc = (float)fVar6;
    fVar2 = 1.0 / local_cc;
  }
  local_c0[4] = fVar2 * local_c0[4];
  local_ac = fVar2 * local_ac;
  local_a8 = fVar2 * local_a8;
  fStack_a4 = fVar2 * 0.0;
  local_c8 = fVar2;
  FUN_00b37d10(local_c0,*(undefined4 *)(in_ECX + 0x68),auStack_90,&local_cc);
  FUN_00b37d10(local_c0 + 4,*(undefined4 *)(in_ECX + 0x68),auStack_50,&local_c4);
  if (local_cc <= local_c4) {
    FUN_00b376c0(auStack_50);
    return;
  }
// ===== 00b38340 FUN_00b38340

undefined4 FUN_00b38340(undefined4 param_1)

{
  int in_ECX;
  float local_54;
  undefined1 local_50 [76];
  
  FUN_00b37d10(param_1,*(undefined4 *)(in_ECX + 0x68),local_50,&local_54);
  if (local_54 < *(float *)(in_ECX + 0x40)) {
    return 1;
  }
  FUN_00b376c0(local_50);
  return 0;
}



// ===== 00b5c2e0 FUN_00b5c2e0

void FUN_00b5c2e0(float *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int *in_ECX;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  char *pcVar12;
  float10 fVar13;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  uint local_b8;
  int local_b4;
  char *pcStack_b0;
  int iStack_ac;
  uint uStack_a8;
  char *pcStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_90 [16];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  char *pcStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "TtcheckSupport";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  uVar1 = in_ECX[0x1e] + 10 + in_ECX[0x19];
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0x80000000;
  piVar7 = TlsGetValue(DAT_0195b754);
  local_b4 = piVar7[8];
  iVar11 = uVar1 * 0x40 + 0x10;
  uVar9 = local_b4 + iVar11;
  if ((uint)piVar7[0xb] < uVar9) {
    local_b4 = (**(code **)(*piVar7 + 0x14))(iVar11);
  }
  else {
    piVar7[8] = uVar9;
  }
// ===== 00b74098 FUN_00b74098

undefined4 FUN_00b74098(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar1 = (**(code **)*in_ECX)(&local_8);
  if ((param_1 < *(uint *)(iVar1 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar1) < param_1)
     ) {
    uVar2 = 0x80300009;
  }
  else {
    *param_2 = *(int *)((param_1 - *(uint *)(iVar1 + 4)) * 0x34 + 8 + iVar1) + (int)in_ECX;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b75693 FUN_00b75693

undefined4 FUN_00b75693(uint param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  if ((param_2 == (ushort *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar4 = 0x80070057;
  }
  else if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
           (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                              *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
           (*(byte *)(psVar3 + 1) & 1) == 0)) ||
          ((*psVar3 != (short)(param_1 >> 0x10) || (*(int *)(psVar3 + 2) == 0)))) {
    uVar4 = 0x8030000a;
  }
  else {
    for (iVar9 = *(int *)(*(int *)(psVar3 + 2) + 0x18); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x20))
    {
      iVar2 = *(int *)(iVar9 + 0x18);
      if ((iVar2 != 0) && (uVar10 = 0, *(int *)(iVar9 + 0x1c) != 0)) {
        puVar8 = (undefined4 *)(iVar2 + 0x10);
        do {
          puVar5 = (ushort *)*puVar8;
          puVar7 = param_2;
          do {
            uVar1 = *puVar7;
            bVar11 = uVar1 < *puVar5;
            if (uVar1 != *puVar5) {
LAB_00b75737:
              iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_00b7573c;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar7[1];
            bVar11 = uVar1 < puVar5[1];
            if (uVar1 != puVar5[1]) goto LAB_00b75737;
            puVar7 = puVar7 + 2;
            puVar5 = puVar5 + 2;
          } while (uVar1 != 0);
          iVar6 = 0;
LAB_00b7573c:
          if (iVar6 == 0) {
            *param_3 = *(undefined4 *)(uVar10 * 0x34 + 4 + iVar2);
            return 0;
          }
          uVar10 = uVar10 + 1;
          puVar8 = puVar8 + 0xd;
        } while (uVar10 < *(uint *)(iVar9 + 0x1c));
      }
    }
    uVar4 = 0x80300007;
  }
  return uVar4;
}



// ===== 00b77097 FUN_00b77097

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b77097(void)

{
  if ((_DAT_0198761c & 1) == 0) {
    _DAT_0198761c = _DAT_0198761c | 1;
    FUN_00b85c4f(&DAT_01987608);
    FUN_0098982e(&LAB_00f0132b);
  }
  FUN_00b85d00(&DAT_01987608,100);
  return &DAT_01987608;
}



// ===== 00b771f6 FUN_00b771f6

undefined4 FUN_00b771f6(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x14) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b7775c FUN_00b7775c

void FUN_00b7775c(void)

{
  FUN_00b74c15();
  return;
}



// ===== 00b783ba FUN_00b783ba

undefined4 FUN_00b783ba(int param_1)

{
  if (param_1 != 0) {
    FUN_00b74cf2();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7be67 FUN_00b7be67

int FUN_00b7be67(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiCanvas";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b77f5f;
  local_10 = FUN_00b77f92;
  local_24[3] = (wchar_t *)&LAB_00b760ec;
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871c8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7daa0 FUN_00b7daa0

int FUN_00b7daa0(void)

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
  local_24[1] = L"XuiScene";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7da04;
  local_10 = FUN_00b7da36;
  local_24[3] = (wchar_t *)&LAB_00b76182;
  local_c = FUN_00b794ab(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871d8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b80d5a FUN_00b80d5a

bool FUN_00b80d5a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871e0);
  return iVar1 != 0;
}



// ===== 00b81a47 FUN_00b81a47

undefined4 FUN_00b81a47(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871bc);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8bf02(param_2);
  }
  return uVar2;
}



// ===== 00b82e9b FUN_00b82e9b

undefined4 FUN_00b82e9b(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    iVar3 = FUN_00b75b31(param_1,DAT_019871d0);
    if (iVar3 == 0) {
      uVar2 = 0x8030000a;
    }
    else {
      param_2 = (int *)0x0;
      FUN_00b810a1(iVar3,&param_2);
      iVar3 = (int)param_2;
      if ((param_2 == (int *)0x0) || (iVar4 = FUN_00b75b31(param_2,DAT_019871d4), iVar4 == 0)) {
        uVar2 = 0x80300017;
      }
      else {
        *piVar1 = iVar3;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



// ===== 00b830bf FUN_00b830bf

undefined4 FUN_00b830bf(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871f4);
  if (iVar1 == 0) {
    return 0x80300016;
  }
  uVar2 = FUN_00b821bc();
  return uVar2;
}



// ===== 00b8409a FUN_00b8409a

undefined4
FUN_00b8409a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_00b813d2(param_1,*(undefined4 *)(param_2 + 4),&local_8);
  if (local_8 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    uVar1 = FUN_00b8386f(local_8,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}



// ===== 00b84c34 FUN_00b84c34

void FUN_00b84c34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00b847cd(param_1,param_2,param_3,param_4,param_5,param_1);
  return;
}



// ===== 00b861f6 FUN_00b861f6

void FUN_00b861f6(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// ===== 00b88593 FUN_00b88593

void FUN_00b88593(void)

{
  FUN_00b8845d(0x11);
  w_memset();
  return;
}



// ===== 00b891ba FUN_00b891ba

void FUN_00b891ba(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88af9(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b89a10 FUN_00b89a10

undefined4 FUN_00b89a10(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;
  
  *param_2 = 0xffffffff;
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 != 0) {
    iVar7 = 0;
    if (0 < *(int *)(iVar2 + 0x28)) {
      puVar3 = *(undefined4 **)(iVar2 + 0x24);
      do {
        puVar4 = (ushort *)*puVar3;
        puVar6 = param_1;
        do {
          uVar1 = *puVar6;
          bVar8 = uVar1 < *puVar4;
          if (uVar1 != *puVar4) {
LAB_00b89a63:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00b89a68;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar8 = uVar1 < puVar4[1];
          if (uVar1 != puVar4[1]) goto LAB_00b89a63;
          puVar6 = puVar6 + 2;
          puVar4 = puVar4 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_00b89a68:
        if (iVar5 == 0) {
          *param_2 = (*(undefined4 **)(iVar2 + 0x24))[iVar7 * 4 + 1];
          return 0;
        }
        iVar7 = iVar7 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar7 < *(int *)(iVar2 + 0x28));
    }
  }
  return 0;
}



// ===== 00b8c178 FUN_00b8c178

int FUN_00b8c178(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 uVar5;
  int local_44;
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  int local_8;
  
  iVar2 = param_1;
  if ((*(byte *)(in_ECX + 2) & 2) == 0) {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0x24) {
      iVar4 = FUN_00b85746(*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc));
      if (iVar4 != 0) goto LAB_00b8c203;
    }
    else if (iVar4 == 2000) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = 0;
    }
    else if (iVar4 == 0x7d1) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  iVar4 = *(int *)(iVar2 + 4);
  if (iVar4 == 0x30) {
    iVar2 = FUN_00ba2091(iVar2);
    return iVar2;
  }
  if (iVar4 == 0x7d6) {
    *(undefined4 *)(iVar2 + 8) = 1;
    FUN_00b8bf16(*(undefined4 *)(iVar2 + 0x10));
    return 0;
  }
  if (iVar4 == 0x7df) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
      return -0x7fcfffdf;
    }
    param_1 = 0;
    FUN_00b81065(*in_ECX,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    uVar5 = 1;
    iVar4 = piVar1[1];
    uVar3 = FUN_00b75ba6(*in_ECX);
    uVar3 = FUN_00b80c30(uVar3);
    FUN_00b88a8a(uVar3,iVar4,uVar5);
    if ((local_44 == -1) || (iVar4 = FUN_00b7adf4(param_1,local_1c), -1 < iVar4)) {
      *(int *)(iVar2 + 8) = local_14;
      piVar1[3] = local_38;
      piVar1[4] = local_34;
      piVar1[8] = local_24;
      piVar1[9] = local_20;
      return 0;
    }
    return iVar4;
  }
  if (iVar4 == 0x7e1) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
      return -0x7fcfffdf;
    }
// ===== 00b97ad6 FUN_00b97ad6

undefined4 FUN_00b97ad6(void *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Dst;
  int *in_ECX;
  uint uVar4;
  
  if (param_2 % (uint)(in_ECX[1] << 2) == 0) {
    _Dst = (void *)FUN_00427700(param_2);
    *in_ECX = (int)_Dst;
    if (_Dst == (void *)0x0) {
      uVar3 = 0x8007000e;
    }
    else {
      memcpy(_Dst,param_1,param_2);
      param_2 = param_2 / (uint)(in_ECX[1] << 2);
      uVar4 = 0;
      in_ECX[2] = param_2;
      if (param_2 * in_ECX[1] != 0) {
        do {
          puVar1 = (uint *)(*in_ECX + uVar4 * 4);
          uVar2 = *puVar1;
          uVar4 = uVar4 + 1;
          *puVar1 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
        } while (uVar4 < (uint)(in_ECX[2] * in_ECX[1]));
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}



// ===== 00b9a60a FUN_00b9a60a

void FUN_00b9a60a(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 00b9a7a5 FUN_00b9a7a5

void FUN_00b9a7a5(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((*param_1 & 8) == 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    if (0 < iVar1) {
      if (4 < iVar1) {
        if (iVar1 == 5) {
          FUN_00b975f4(*(undefined4 *)(param_1 + 8),param_2 + 1);
          return;
        }
        if (iVar1 != 6) {
          if (iVar1 == 7) {
            uVar3 = 0xc;
          }
          else {
            if (iVar1 != 8) {
              return;
            }
            uVar3 = 0x10;
          }
          w_memcpy(*(undefined4 *)(param_1 + 8),param_2 + 1,uVar3);
          return;
        }
      }
      param_2[1] = *(undefined4 *)(param_1 + 8);
    }
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 8);
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}



// ===== 00b9ab9b FUN_00b9ab9b

void FUN_00b9ab9b(void)

{
  FUN_00b9ab04(0x7d2);
  w_memset();
  return;
}



// ===== 00b9fc0a FUN_00b9fc0a

void FUN_00b9fc0a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff2ac0;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 1;
  in_ECX[2] = 0;
  return;
}



// ===== 00ba6105 FUN_00ba6105

undefined4 FUN_00ba6105(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba4f86(param_2);
  }
  return uVar1;
}



// ===== 00ba61cf FUN_00ba61cf

void FUN_00ba61cf(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba61b9();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba6b7f FUN_00ba6b7f

void FUN_00ba6b7f(uint *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  float fStack00000014;
  int local_1c;
  int local_10;
  uint *local_8;
  
  fVar1 = (float)param_2;
  if (param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_3;
  if (param_3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fStack00000014 = 0.0;
  if (param_3 != 0) {
    local_1c = param_3;
    puVar9 = param_1;
    do {
      param_1 = (uint *)0x0;
      if (param_2 != 0) {
        fVar3 = 1.0 / fVar2 + fStack00000014;
        local_10 = param_2;
        local_8 = puVar9;
        do {
          uVar5 = FUN_00ba6ae8(param_1,fStack00000014);
          fVar4 = (float)param_1 + 1.0 / fVar1;
          uVar6 = FUN_00ba6ae8(fVar4,fStack00000014);
          uVar7 = FUN_00ba6ae8(fVar4,fVar3);
          uVar8 = FUN_00ba6ae8(param_1,fVar3);
          local_10 = local_10 + -1;
          *local_8 = (uVar8 >> 2 & 0x3fc00000) + (uVar7 >> 2 & 0x3fc00000) +
                     (uVar6 >> 2 & 0x3fc00000) + (uVar5 >> 2 & 0x3fc00000) & 0xff00ffff |
                     (uVar8 >> 2 & 0x3fc000) + (uVar7 >> 2 & 0x3fc000) + (uVar6 >> 2 & 0x3fc000) +
                     (uVar5 >> 2 & 0x3fc000) & 0xffff00ff |
                     (uVar8 >> 2 & 0x3fc0) + (uVar7 >> 2 & 0x3fc0) + (uVar6 >> 2 & 0x3fc0) +
                     (uVar5 >> 2 & 0x3fc0) & 0xffffff00 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) + (uVar6 & 0xff) + (uVar5 & 0xff) >> 2;
          param_1 = (uint *)fVar4;
          local_8 = local_8 + 1;
        } while (local_10 != 0);
      }
      puVar9 = (uint *)((int)puVar9 + param_4);
      local_1c = local_1c + -1;
      fStack00000014 = fStack00000014 + 1.0 / fVar2;
    } while (local_1c != 0);
  }
  return;
}



// ===== 00ba77cb FUN_00ba77cb

undefined4 FUN_00ba77cb(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (5 < param_4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = *param_2;
    param_3[3] = param_2[1];
    param_3[4] = param_1[2];
    param_3[5] = param_1[3];
    param_3[6] = param_2[2];
    param_3[7] = param_2[3];
    param_3[8] = *param_1;
    param_3[9] = param_1[3];
    param_3[10] = *param_2;
    param_3[0xb] = param_2[3];
    param_3[0xc] = *param_1;
    param_3[0xd] = param_1[1];
    param_3[0xe] = *param_2;
    param_3[0xf] = param_2[1];
    param_3[0x10] = param_1[2];
    param_3[0x11] = param_1[1];
    param_3[0x12] = param_2[2];
    param_3[0x13] = param_2[1];
    param_3[0x14] = param_1[2];
    param_3[0x15] = param_1[3];
    param_3[0x16] = param_2[2];
    param_3[0x17] = param_2[3];
    uVar1 = 6;
  }
  return uVar1;
}



// ===== 00ba7c7e FUN_00ba7c7e

int FUN_00ba7c7e(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  float local_c;
  uint local_8;
  
  iVar2 = param_2;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  local_2c = (uint)*(ushort *)(puVar1 + 8);
  local_28 = (uint)*(ushort *)((int)puVar1 + 0x22);
  local_24 = *(ushort *)(puVar1 + 9) + local_2c;
  local_20 = *(ushort *)((int)puVar1 + 0x26) + local_28;
  uVar4 = 0;
  local_14 = (**(code **)(*param_1 + 0x60))(param_1,*(undefined4 *)*puVar1,0,&local_1c,&local_2c,0);
  if (-1 < local_14) {
    iVar5 = *(int *)(param_2 + 0x18);
    if (*(short *)(iVar5 + 0x26) != 0) {
      do {
        memset((void *)((uint)uVar4 * local_1c + local_18),0,(uint)*(ushort *)(iVar5 + 0x24) << 2);
        iVar5 = *(int *)(param_2 + 0x18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar5 + 0x26));
    }
    floorf(*(undefined4 *)(param_2 + 0xc));
    sVar3 = FUN_009899f6();
    local_c = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 0xc);
    uVar4 = sVar3 + 2;
    local_10 = (uint)uVar4;
    floorf(local_c);
    sVar3 = FUN_009899f6();
    if (uVar4 < (ushort)(sVar3 + uVar4)) {
      param_2 = 0;
      local_10 = (ushort)(sVar3 + uVar4) - local_10 & 0xffff;
      iVar5 = *(ushort *)(*(int *)(iVar2 + 0x18) + 0x24) - 3;
      do {
        iVar6 = FUN_009899f6();
        uVar7 = 3;
        local_8 = 3;
        if (3 < iVar5) {
          do {
            local_8 = local_8 + 1;
            *(uint *)((param_2 + (uint)uVar4) * local_1c + local_18 + uVar7 * 4) =
                 iVar6 << 0x18 | 0xffffff;
            iVar5 = *(ushort *)(*(int *)(iVar2 + 0x18) + 0x24) - 3;
            uVar7 = local_8 & 0xffff;
          } while ((int)uVar7 < iVar5);
        }
        param_2 = param_2 + 1;
        local_10 = local_10 - 1;
      } while (local_10 != 0);
      local_10 = 0;
    }
    (**(code **)(*param_1 + 100))(param_1,*(undefined4 *)**(undefined4 **)(iVar2 + 0x18),0);
  }
  return local_14;
}



// ===== 00bab048 FUN_00bab048

void FUN_00bab048(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff3660;
  FUN_00bab019();
  FUN_00babe84();
  return;
}



// ===== 00bb2119 FUN_00bb2119

int FUN_00bb2119(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = unaff_EBX + 0x14;
  iVar1 = FUN_00bb4049(param_1,iVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0xb < *(uint *)(unaff_EBX + 0x1c)) {
    iVar1 = FUN_00bb419d(iVar2,0,4,&local_8);
    if (iVar1 < 0) goto LAB_00bb2188;
    if (CONCAT31(CONCAT21(CONCAT11((undefined1)local_8,local_8._1_1_),local_8._2_1_),local_8._3_1_)
        == 0x78747466) {
      iVar2 = FUN_00bb1f0c();
      return iVar2;
    }
    if (DAT_01988f48 == 0) {
      iVar2 = FUN_00bb1da4();
      return iVar2;
    }
  }
  iVar1 = -1;
LAB_00bb2188:
  FUN_00bb420a(iVar2);
  return iVar1;
}



// ===== 00bb2ab4 FUN_00bb2ab4

int FUN_00bb2ab4(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = FUN_00bb4ab2(*param_1 + 0x130,param_2);
  uVar2 = uVar2 & 0xffff;
  if ((*(byte *)(param_1 + 3) & 2) != 0) {
    ceil((double)((float)param_1[5] + (float)param_1[5]));
    sVar1 = FUN_009899c0();
    uVar2 = uVar2 + (int)sVar1;
  }
  return (int)(short)((int)(param_1[8] * uVar2 + 0x800) >> 0xc);
}



// ===== 00bb3ea0 FUN_00bb3ea0

void FUN_00bb3ea0(int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  return;
}



// ===== 00bb3fb5 FUN_00bb3fb5

void FUN_00bb3fb5(uint *param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  
  param_4 = param_4 + -1;
  if (-1 < param_4) {
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = 0;
        if (uVar2 * 2 != 0) {
          iVar1 = (((uVar2 & 0x7fffffff) >> 0x17) - 0x97) + param_2;
          bVar3 = (byte)iVar1;
          uVar4 = uVar2 * 2 & 0xfffffe | 0x1000000;
          sVar5 = (short)iVar1;
          if (sVar5 < 1) {
            if (sVar5 < 0) {
              if (sVar5 < -0x18) {
                uVar4 = 0;
              }
              else {
                uVar4 = (int)uVar4 >> (-bVar3 & 0x1f);
              }
            }
          }
          else if (sVar5 < 8) {
            uVar4 = uVar4 << (bVar3 & 0x1f);
          }
          else {
            uVar4 = 0x7fffffff;
          }
          if ((int)uVar2 < 0) {
            uVar4 = -uVar4;
          }
        }
      }
      *param_1 = uVar4;
      param_1 = param_1 + 1;
      param_4 = param_4 + -1;
    } while (-1 < param_4);
  }
  return;
}



// ===== 00bb4391 FUN_00bb4391

float * FUN_00bb4391(float *param_1,float param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,float param_8,float param_9)

{
  if (param_2 <= param_6) {
    param_2 = param_6;
  }
  *param_1 = param_2;
  if (param_3 <= param_7) {
    param_3 = param_7;
  }
  param_1[1] = param_3;
  if (param_4 <= param_8) {
    param_4 = param_8;
  }
  param_1[2] = param_4;
  if (param_5 <= param_9) {
    param_5 = param_9;
  }
  param_1[3] = param_5;
  return param_1;
}



// ===== 00bb7e9d FUN_00bb7e9d

char * FUN_00bb7e9d(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  int in_ECX;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  char *pcVar6;
  uint local_14;
  uint local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  local_c = *(uint *)(in_ECX + 0x74);
  uVar1 = *(uint *)(in_ECX + 100);
  pcVar3 = (char *)(*(int *)(in_ECX + 0x30) + uVar1);
  pcVar2 = *(char **)(in_ECX + 0x70);
  if (*(int *)(in_ECX + 0x24) - 0x106U < uVar1) {
    local_14 = (uVar1 - *(int *)(in_ECX + 0x24)) + 0x106;
  }
  else {
    local_14 = 0;
  }
  local_5 = pcVar3[(int)(pcVar2 + -1)];
  local_6 = pcVar3[(int)pcVar2];
  if (*(char **)(in_ECX + 0x84) <= pcVar2) {
    local_c = local_c >> 2;
  }
  local_10 = *(uint *)(in_ECX + 0x88);
  if (*(uint *)(in_ECX + 0x6c) < *(uint *)(in_ECX + 0x88)) {
    local_10 = *(uint *)(in_ECX + 0x6c);
  }
  do {
    pcVar6 = (char *)(*(int *)(in_ECX + 0x30) + param_1);
    if ((((pcVar6[(int)pcVar2] == local_6) && (pcVar6[(int)(pcVar2 + -1)] == local_5)) &&
        (*pcVar6 == *pcVar3)) && (pcVar6[1] == pcVar3[1])) {
      pcVar6 = pcVar6 + 2;
      pcVar5 = pcVar3 + 2;
      while (((((pcVar4 = pcVar5 + 1, *pcVar4 == pcVar6[1] &&
                (pcVar4 = pcVar5 + 2, *pcVar4 == pcVar6[2])) &&
               ((pcVar4 = pcVar5 + 3, *pcVar4 == pcVar6[3] &&
                ((pcVar4 = pcVar5 + 4, *pcVar4 == pcVar6[4] &&
                 (pcVar4 = pcVar5 + 5, *pcVar4 == pcVar6[5])))))) &&
              (pcVar4 = pcVar5 + 6, *pcVar4 == pcVar6[6])) &&
             (pcVar4 = pcVar5 + 7, *pcVar4 == pcVar6[7]))) {
        pcVar4 = pcVar5 + 8;
        pcVar6 = pcVar6 + 8;
        if ((*pcVar4 != *pcVar6) || (pcVar5 = pcVar4, pcVar3 + 0x102 <= pcVar4)) break;
      }
      pcVar4 = pcVar4 + (0x102 - (int)(pcVar3 + 0x102));
      if ((int)pcVar2 < (int)pcVar4) {
        *(uint *)(in_ECX + 0x68) = param_1;
        if ((int)local_10 <= (int)pcVar4) break;
        local_5 = (pcVar3 + (int)pcVar4)[-1];
        local_6 = pcVar3[(int)pcVar4];
        pcVar2 = pcVar4;
      }
    }
    pcVar4 = pcVar2;
    param_1 = (uint)*(ushort *)(*(int *)(in_ECX + 0x38) + (*(uint *)(in_ECX + 0x2c) & param_1) * 2);
    if (param_1 <= local_14) break;
    local_c = local_c - 1;
    pcVar2 = pcVar4;
  } while (local_c != 0);
  pcVar2 = *(char **)(in_ECX + 0x6c);
  if (pcVar4 <= *(char **)(in_ECX + 0x6c)) {
    pcVar2 = pcVar4;
  }
  return pcVar2;
}



// ===== 00bc1ac0 FUN_00bc1ac0

void FUN_00bc1ac0(void)

{
  int in_ECX;
  
  FUN_00bc1a60(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00bc1d20 FUN_00bc1d20

void FUN_00bc1d20(void)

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



// ===== 00bc1f70 FUN_00bc1f70

float10 FUN_00bc1f70(void)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)_CIfmod();
  fVar1 = (float)fVar2;
  fVar2 = (float10)fVar1;
  if ((float10)3.1415927410125732 < fVar2) {
    return (float10)(fVar1 - 6.2831855);
  }
  if (fVar1 <= -3.1415927) {
    fVar2 = (float10)(fVar1 + 6.2831855);
  }
  return fVar2;
}



// ===== 00bc5900 FUN_00bc5900

void FUN_00bc5900(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = param_2[3];
  local_8 = param_2[4];
  local_4 = param_2[5];
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_00bc4cc0(param_1,param_7,param_2,param_5,&local_18,param_3,param_4);
  *param_6 = *param_2 * *param_5 + param_5[3] * param_2[1] + param_2[2] * param_5[6];
  param_6[1] = param_5[4] * param_2[1] + *param_2 * param_5[1] + param_2[2] * param_5[7];
  param_6[2] = param_5[5] * param_2[1] + *param_2 * param_5[2] + param_2[2] * param_5[8];
  param_6[3] = *param_5 * param_2[3] + param_5[3] * param_2[4] + param_5[6] * param_2[5];
  param_6[4] = param_5[4] * param_2[4] + param_2[3] * param_5[1] + param_2[5] * param_5[7];
  param_6[5] = param_5[5] * param_2[4] + param_2[3] * param_5[2] + param_2[5] * param_5[8];
  fVar1 = *param_7;
  fVar2 = param_7[1];
  fVar3 = param_7[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *param_7 = fVar1 * fVar4;
  param_7[1] = fVar2 * fVar4;
  param_7[2] = fVar3 * fVar4;
  fVar1 = param_7[3];
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_7[4] * param_7[4] + param_7[5] * param_7[5]);
  param_7[3] = fVar1 * fVar2;
  param_7[4] = fVar2 * param_7[4];
  param_7[5] = param_7[5] * fVar2;
  param_7[6] = param_7[1] * param_7[5] - param_7[4] * param_7[2];
  param_7[7] = param_7[3] * param_7[2] - param_7[5] * *param_7;
  param_7[8] = param_7[4] * *param_7 - param_7[3] * param_7[1];
  return;
}



// ===== 00bcb200 FUN_00bcb200

void FUN_00bcb200(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 00bd5cf0 FUN_00bd5cf0

void FUN_00bd5cf0(void)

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



// ===== 00be16f0 FUN_00be16f0

float10 FUN_00be16f0(int param_1,int param_2,float param_3)

{
  int in_ECX;
  
  return (float10)(param_3 * param_3 * *(float *)(param_2 + 0x3c) + *(float *)(param_1 + 0x3c) +
                   1.1920929e-07 +
                  *(float *)(param_2 + 0x34) * *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34)
                  + *(float *)(param_1 + 0x34) *
                    *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x24) +
                  *(float *)(param_2 + 0x30) * *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30)
                  + *(float *)(param_1 + 0x30) *
                    *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x20) +
                  *(float *)(param_2 + 0x38) * *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38)
                  + *(float *)(param_1 + 0x38) *
                    *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x28));
}



// ===== 00be1800 FUN_00be1800

void FUN_00be1800(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int in_ECX;
  float10 fVar5;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_40 = *(float *)(in_ECX + 0x30);
  local_3c = *(float *)(in_ECX + 0x34);
  local_38 = *(float *)(in_ECX + 0x38);
  local_34 = *(float *)(in_ECX + 0x3c);
  local_30 = *(float *)(in_EAX + 0x30);
  local_2c = *(float *)(in_EAX + 0x34);
  local_28 = *(float *)(in_EAX + 0x38);
  local_24 = *(float *)(in_EAX + 0x3c);
  fVar1 = local_40 - local_30;
  fVar2 = local_3c - local_2c;
  fVar3 = local_38 - local_28;
  fVar4 = local_34 - local_24;
  fVar5 = (float10)_CIsqrt();
  local_54 = (float)fVar5;
  fStack_14 = 1.0 / local_54;
  fStack_20 = fStack_14 * fVar1;
  fStack_1c = fVar2 * fStack_14;
  fStack_18 = fVar3 * fStack_14;
  fStack_14 = fStack_14 * fVar4;
  if (local_54 <= 0.0) {
    fStack_20 = DAT_01164200;
    fStack_1c = DAT_01164204;
    fStack_18 = DAT_01164208;
    fStack_14 = DAT_0116420c;
    local_54 = 0.0;
  }
  FUN_00be0360(&local_40,param_2,param_3,*(float *)(param_1 + 4) - local_54);
  return;
}



// ===== 00beb710 FUN_00beb710

float10 FUN_00beb710(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
                    float param_7)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_7 -
                  ((param_1[5] * *(float *)(param_3 + 0x54) +
                   param_1[1] * *(float *)(param_2 + 0x54)) * fVar1 +
                   (param_1[5] * (*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54)) +
                   param_1[1] * (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54))) * param_6
                   + fVar1 * (param_1[4] * *(float *)(param_3 + 0x50) +
                             *param_1 * *(float *)(param_2 + 0x50)) +
                     param_6 * (param_1[4] *
                                (*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) +
                               *param_1 * (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50)))
                  + fVar1 * (param_1[6] * *(float *)(param_3 + 0x58) +
                            param_1[2] * *(float *)(param_2 + 0x58)) +
                    param_6 * (param_1[6] *
                               (*(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58)) +
                              param_1[2] * (*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58))
                              )));
}



// ===== 00bebc30 FUN_00bebc30

void FUN_00bebc30(byte *param_1,int param_2)

{
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined4 *)(param_2 + 0x3c) = 0;
      *(undefined4 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x34) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      *(undefined4 *)(param_2 + 0x9c) = 0;
      *(undefined4 *)(param_2 + 0x98) = 0;
      *(undefined4 *)(param_2 + 0x94) = 0;
      *(undefined4 *)(param_2 + 0x90) = 0;
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined4 *)(param_2 + 0x4c) = 0;
      *(undefined4 *)(param_2 + 0x48) = 0;
      *(undefined4 *)(param_2 + 0x44) = 0;
      *(undefined4 *)(param_2 + 0x40) = 0;
      *(undefined4 *)(param_2 + 0xac) = 0;
      *(undefined4 *)(param_2 + 0xa8) = 0;
      *(undefined4 *)(param_2 + 0xa4) = 0;
      *(undefined4 *)(param_2 + 0xa0) = 0;
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined4 *)(param_2 + 0x5c) = 0;
      *(undefined4 *)(param_2 + 0x58) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0xbc) = 0;
      *(undefined4 *)(param_2 + 0xb8) = 0;
      *(undefined4 *)(param_2 + 0xb4) = 0;
      *(undefined4 *)(param_2 + 0xb0) = 0;
      return;
    }
  }
  return;
}



// ===== 00c17e70 FUN_00c17e70

float10 FUN_00c17e70(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  return (float10)(param_3[3] * param_4 -
                  ((*(float *)(param_1 + 0x44) * param_3[1] -
                   param_3[5] * *(float *)(param_2 + 0x44)) +
                   param_3[0xd] * *(float *)(param_2 + 0x54) +
                   param_3[9] * *(float *)(param_1 + 0x54) +
                   (*(float *)(param_1 + 0x40) * *param_3 - *(float *)(param_2 + 0x40) * param_3[4])
                   + *(float *)(param_2 + 0x50) * param_3[0xc] +
                     param_3[8] * *(float *)(param_1 + 0x50) +
                  (*(float *)(param_1 + 0x48) * param_3[2] - param_3[6] * *(float *)(param_2 + 0x48)
                  ) + param_3[0xe] * *(float *)(param_2 + 0x58) +
                      param_3[10] * *(float *)(param_1 + 0x58)) * param_5);
}



// ===== 00eaa180 FUN_00eaa180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eaa180(void)

{
  undefined4 local_70;
  
  hkShapeContainer::ctor_dtor(0);
  _DAT_0195c2e4 = "hkMeshShape";
  _DAT_0195c2e8 = &LAB_00a62710;
  _DAT_0195c2ec = &LAB_00a61e60;
  _DAT_0195c2f0 = local_70;
  return;
}




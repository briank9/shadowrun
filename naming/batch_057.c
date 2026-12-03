// ===== 00408010 FUN_00408010

undefined4 FUN_00408010(void)

{
  return 1;
}



// ===== 00409420 FUN_00409420

undefined4 FUN_00409420(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) && (*(int *)(in_ECX + 0x4c) == -0x80000000)) {
    return 1;
  }
  return 0;
}



// ===== 00418780 FUN_00418780

void FUN_00418780(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00418710();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PauseMenu");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6fc8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041b500 FUN_0041b500

undefined4 FUN_0041b500(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x68,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CBotTraining::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 00421880 FUN_00421880

void FUN_00421880(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00421810();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Popup");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e8098,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00422c00 FUN_00422c00

void FUN_00422c00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// ===== 00423760 FUN_00423760

void FUN_00423760(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined1 uVar2;
  
  if (*(int *)(in_ECX + 100) == 0) {
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      FUN_004227e0(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        param_1[0xe] = (int)*(int **)(in_ECX + 0x68);
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        FUN_00408d20(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
        (**(code **)(*param_1 + 0x4c))();
        uVar2 = (undefined1)param_1[9];
        goto LAB_00423801;
      }
    }
    else {
      piVar1 = *(int **)(in_ECX + 100);
      if (piVar1 != param_1) {
        if (piVar1 == (int *)0x0) {
          param_1[0xe] = *(int *)(in_ECX + 0x68);
        }
        else {
          param_1[0xe] = (int)piVar1;
        }
        *(int **)(in_ECX + 100) = param_1;
      }
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
  else {
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if (*(int **)(in_ECX + 0x68) != param_1) {
        FUN_00427780(0xff);
      }
      *(undefined4 *)(in_ECX + 100) = 0;
      *(undefined1 *)(in_ECX + 0xb4) = 0;
      return;
    }
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      FUN_004227e0(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        param_1[0xe] = (int)*(int **)(in_ECX + 0x68);
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        FUN_00408d20(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
      }
    }
    else {
      piVar1 = *(int **)(in_ECX + 100);
      if (piVar1 != param_1) {
        if (piVar1 == (int *)0x0) {
          piVar1 = *(int **)(in_ECX + 0x68);
        }
        param_1[0xe] = (int)piVar1;
        *(int **)(in_ECX + 100) = param_1;
      }
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
LAB_00423801:
  FUN_00713d90(1,uVar2);
  if (*(char *)(in_ECX + 0xb4) == '\0') {
    FUN_00427b70();
    *(undefined1 *)(in_ECX + 0xb4) = 0;
// ===== 0042a570 FUN_0042a570

undefined4 FUN_0042a570(void)

{
  return 0;
}



// ===== 0042e030 FUN_0042e030

void FUN_0042e030(void)

{
  FUN_0042dff0();
  w_memset();
  return;
}



// ===== 00430dc0 FUN_00430dc0

undefined4 FUN_00430dc0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00430c50(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00433cd0 FUN_00433cd0

void FUN_00433cd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004381f0 FUN_004381f0

void FUN_004381f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437e80(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043a8e0 FUN_0043a8e0

void FUN_0043a8e0(int param_1)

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
  puStack_c = &LAB_00e2ba90;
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
    uVar2 = FUN_00439d60(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 0043d090 FUN_0043d090

void FUN_0043d090(void)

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



// ===== 0043d1d0 FUN_0043d1d0

void FUN_0043d1d0(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// ===== 0043d220 FUN_0043d220

void FUN_0043d220(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00441460 FUN_00441460

int FUN_00441460(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00441110(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00444c20 FUN_00444c20

int FUN_00444c20(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e20f4 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e1ce0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e20f4 != 0)) {
      *(undefined1 *)(DAT_011e20f4 + 0x27) = 1;
      *(undefined1 *)(DAT_011e20f4 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e20f4) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e20f4)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e20f4 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e20f4 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_004449a0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e20f4 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e20f4 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e20f4 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00446580 FUN_00446580

undefined4 FUN_00446580(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x5d1745d < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(uint *)(in_ECX + 0xc) = param_1 * 0x2c + iVar1;
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  return 1;
}



// ===== 00448a80 FUN_00448a80

void FUN_00448a80(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_3 + 5);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00453960 FUN_00453960

void FUN_00453960(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_011e7e34;
  if (DAT_011e7e34 != 0) {
    *(undefined4 *)(DAT_011e7e34 + 0x30) = param_1;
    *(undefined1 *)(iVar1 + 0x44) = 1;
  }
  return;
}



// ===== 0045b5e0 FUN_0045b5e0

void FUN_0045b5e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 0045d1b0 FUN_0045d1b0

void FUN_0045d1b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0045f400 FUN_0045f400

void FUN_0045f400(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x18) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x18))) {
    FUN_0045f390(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0045ec00(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x18;
  return;
}



// ===== 0045f6a0 FUN_0045f6a0

void FUN_0045f6a0(undefined4 *param_1)

{
  FUN_0045f660();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 0045f970 FUN_0045f970

void FUN_0045f970(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f6d0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00462210 FUN_00462210

void FUN_00462210(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00469760 FUN_00469760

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



// ===== 0046c990 FUN_0046c990

void FUN_0046c990(void)

{
  int in_ECX;
  
  FUN_0046bd30();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0046db40 FUN_0046db40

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



// ===== 00472250 FUN_00472250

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



// ===== 004781b0 FUN_004781b0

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



// ===== 0047af70 FUN_0047af70

void FUN_0047af70(void)

{
  FUN_00481130(&DAT_01268df0,0x10);
  DAT_01268e00 = TlsAlloc();
  return;
}



// ===== 004802d0 FUN_004802d0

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



// ===== 00481d10 FUN_00481d10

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



// ===== 00482a80 FUN_00482a80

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



// ===== 00485d70 FUN_00485d70

void FUN_00485d70(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00485220(piVar6[1]);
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



// ===== 00487ba0 FUN_00487ba0

void FUN_00487ba0(double *param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(double *)(in_ECX + 0x18) =
         (*param_1 - *(double *)(in_ECX + 0x20)) + *(double *)(in_ECX + 0x18);
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
  do {
    FUN_00487ba0(param_1);
  } while( true );
}



// ===== 00487be0 FUN_00487be0

void FUN_00487be0(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x14) = iVar1 + 1;
  if (iVar1 == 0) {
    *(undefined8 *)(in_ECX + 0x20) = *param_1;
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
  do {
    FUN_00487be0(param_1);
  } while( true );
}



// ===== 0048ff10 FUN_0048ff10

void FUN_0048ff10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_0048fe10(&local_4,param_4);
  uVar1 = FUN_004883d0(local_4,param_2,param_3,param_4);
  *param_1 = uVar1;
  return;
}



// ===== 004954d0 FUN_004954d0

void FUN_004954d0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e302d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488b80(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00496640 FUN_00496640

undefined1 FUN_00496640(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30758;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = FUN_004681d0(&local_10,param_1,uVar2);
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



// ===== 00497fc0 FUN_00497fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00497fc0(uint param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  undefined1 local_20 [32];
  
  uVar5 = *in_ECX;
  if (param_1 == 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    VirtualFree((LPVOID)(*in_ECX & 0xffff0000),0x50000,0x4000);
    _DAT_01277930 = _DAT_01277930 + -0x50000;
  }
  else if (param_1 == 0x8000) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    pvVar3 = VirtualAlloc((LPVOID)(*in_ECX & 0xffff0000),0x50000,0x1000,4);
    if (pvVar3 != (LPVOID)(*in_ECX & 0xffff0000)) {
      iVar4 = FUN_004811c0(L"Unable to commit Block for %s!",*(undefined4 *)(param_2 + 0x20));
      if (iVar4 != 0) {
        pcVar1 = (code *)swi(3);
        uVar5 = (*pcVar1)();
        return uVar5;
      }
    }
    _DAT_01277930 = _DAT_01277930 + 0x50000;
  }
  else if (param_1 == 0xc000) {
    FUN_00487660(*in_ECX & 0xffff0000,*(undefined4 *)(in_ECX[1] + 0x10),local_20);
    cVar2 = FUN_00484bd0(in_ECX + 2);
    if (cVar2 == '\0') {
      FUN_00497c30();
    }
  }
  *in_ECX = uVar5 & 0xffff3fff | param_1;
  return param_1;
}



// ===== 00498ee0 FUN_00498ee0

void FUN_00498ee0(void)

{
  int in_ECX;
  
  FUN_00498670();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0049a0d0 FUN_0049a0d0

int FUN_0049a0d0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar2 = (param_1 + 0x4ffff) * -0x33333333;
  uVar3 = (param_1 + 0x4ffff) / 0x50000;
  *in_ECX = uVar3;
  in_ECX[2] = uVar3;
  if (DAT_01277929 != '\0') {
    param_1 = in_ECX[3];
  }
  if (param_1 != 0) {
    iVar2 = (param_1 + 0x4ffff) * -0x33333333;
    uVar3 = (param_1 + 0x4ffff) / 0x50000;
    if (uVar3 != 0) {
      iVar4 = 0;
      do {
        if (param_1 < 0x50000) {
          uVar1 = std::bad_alloc::ctor_dtor(iVar4,param_1,0xffffff80);
        }
        else {
          uVar1 = std::bad_alloc::ctor_dtor(iVar4,0x50000,0xffffff80);
          param_1 = param_1 - 0x50000;
        }
        iVar2 = std::bad_alloc::ctor_dtor(uVar1);
        iVar4 = iVar4 + 0x50000;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return iVar2;
}



// ===== 0049b780 FUN_0049b780

void FUN_0049b780(void)

{
  FUN_0049aec0();
  return;
}



// ===== 0049c330 FUN_0049c330

void FUN_0049c330(undefined4 *param_1,uint *param_2)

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
    FUN_0049aec0();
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



// ===== 004a38a0 FUN_004a38a0

void FUN_004a38a0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a3b10 FUN_004a3b10

void FUN_004a3b10(void)

{
  return;
}



// ===== 004a4a40 FUN_004a4a40

undefined4 FUN_004a4a40(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  fVar4 = (float10)(**(code **)(*in_ECX + 0x2c))();
  fVar1 = (float)fVar4;
  if (0.0 <= fVar1) {
    if ((float)in_ECX[4] <= fVar1) {
      fVar2 = fVar1 - (float)in_ECX[4];
    }
    else {
      fVar2 = (1.0 - (float)in_ECX[4]) + fVar1;
    }
    if (fVar1 < param_1) {
      fVar1 = (1.0 - param_1) + fVar1;
    }
    else {
      fVar1 = fVar1 - param_1;
    }
    *param_2 = fVar1;
    fVar4 = (float10)FUN_004a4910(*param_2);
    *param_2 = (float)fVar4;
    if (fVar2 <= *param_2) {
      uVar3 = 0;
    }
    else {
      fVar4 = (float10)(**(code **)(*in_ECX + 0x50))();
      *param_2 = (float)(fVar4 * (float10)*param_2);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 004af620 FUN_004af620

float10 FUN_004af620(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int **)(in_ECX + 100) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004af62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 100) + 100))();
    return fVar1;
  }
  if (*(int **)(in_ECX + 0x60) == (int *)0x0) {
    return (float10)0;
  }
                    /* WARNING: Could not recover jumptable at 0x004af63e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x60) + 100))();
  return fVar1;
}



// ===== 004b9b90 FUN_004b9b90

void FUN_004b9b90(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3275b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_4 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(0x3c,&DAT_011e86e0,uVar2);
  if (in_ECX[5] == 0) {
    in_ECX[5] = iVar3;
    in_ECX[6] = 0xf;
    in_ECX[4] = 0xf;
    *in_ECX = 0;
    in_ECX[2] = 0;
    in_ECX[7] = 0;
    ExceptionList = local_c;
    return;
  }
  iVar4 = in_ECX[6];
  if (iVar4 < 0x10) {
    if (iVar4 == 0) goto LAB_004b9c1f;
  }
  else {
    iVar4 = 0xf;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[5] + -4 + iVar1);
  } while (iVar4 != 0);
LAB_004b9c1f:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[5],DAT_011e86d8);
}



// ===== 004bd440 FUN_004bd440

void FUN_004bd440(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,code *param_5)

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



// ===== 004bee30 FUN_004bee30

void FUN_004bee30(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  if (0.0001 < ABS(fVar1 - 0.0)) {
    fVar1 = 1.0 / fVar1;
    fVar2 = fVar2 * fVar1;
    fVar3 = fVar3 * fVar1;
    fVar4 = fVar4 * fVar1;
    fVar5 = fVar5 * fVar1;
  }
  else {
    fVar5 = 1.0;
    fVar2 = 0.0;
    fVar4 = 0.0;
    fVar3 = 0.0;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = fVar4;
  param_1[3] = fVar5;
  return;
}



// ===== 004dada0 FUN_004dada0

void FUN_004dada0(int *param_1)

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



// ===== 004e44b0 FUN_004e44b0

void FUN_004e44b0(void)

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



// ===== 004e6fa0 FUN_004e6fa0

int FUN_004e6fa0(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar3 * 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x44) + iVar3 * 4)) {
        iVar1 = 0;
      }
      if (iVar1 != param_1) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x48));
  }
  return 0;
}



// ===== 004e7b90 FUN_004e7b90

undefined4 FUN_004e7b90(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  LONG LVar7;
  int in_ECX;
  uint uVar8;
  LONG *lpAddend;
  int iVar9;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33f68;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  local_18 = 0;
  puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + param_2 * 4);
  uVar8 = *puVar1 & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar8 * 2];
  local_10 = (&DAT_011e8cf4)[uVar8 * 2];
  if (local_10 == *puVar1) {
    iVar9 = local_14;
  }
  else {
    iVar9 = 0;
  }
  iVar2 = *(int *)(iVar9 + 0x2c);
  local_2c = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  iVar3 = *(int *)(iVar9 + 0x30);
  local_4 = 0;
  local_24 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + -4));
  }
  param_2 = *(int *)(iVar9 + 0x34);
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  local_4._0_1_ = 2;
  cVar4 = FUN_00466df0(uVar5);
  if (cVar4 == '\0') {
    uVar6 = FUN_0046a300(&local_18,&local_2c,&DAT_00f1fdc0);
    local_4._0_1_ = 4;
    uVar6 = FUN_0046a2d0(&local_1c,uVar6,&local_24);
    local_4._0_1_ = 5;
    uVar6 = FUN_0046a300(&local_20,uVar6,&DAT_00f1fdc0);
    local_4 = CONCAT31(local_4._1_3_,6);
    FUN_0046a2d0(param_1,uVar6,&param_2);
    if ((local_20 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20 + -4,DAT_011e86d8);
    }
    if ((local_1c != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
    if ((local_18 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
// ===== 004eafc0 FUN_004eafc0

undefined4 FUN_004eafc0(int *param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x8c + *param_1 * 4);
}



// ===== 004ed150 FUN_004ed150

void FUN_004ed150(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004f0f00 FUN_004f0f00

void FUN_004f0f00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_004f0710(*(undefined4 *)(in_ECX + 8),1,param_1);
  }
  else {
    puVar2 = *(undefined4 **)(in_ECX + 8);
    *puVar2 = *param_1;
    *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x004f0f5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  return;
}



// ===== 004f4850 FUN_004f4850

void FUN_004f4850(void)

{
  FUN_004f40c0();
  return;
}



// ===== 004f6410 FUN_004f6410

void FUN_004f6410(void)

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



// ===== 004fd580 FUN_004fd580

void FUN_004fd580(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *in_ECX = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  in_ECX[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  in_ECX[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  in_ECX[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  in_ECX[4] = (fVar5 + fVar7) - fVar6;
  in_ECX[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  in_ECX[9] = 0.0;
  in_ECX[10] = 0.0;
  in_ECX[0xb] = 0.0;
  return;
}



// ===== 005013d0 FUN_005013d0

void FUN_005013d0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *param_1 = *in_ECX;
  param_1[1] = in_ECX[1];
  param_1[2] = in_ECX[2];
  param_1[3] = in_ECX[3];
  param_1[4] = in_ECX[4];
  param_1[5] = in_ECX[5];
  param_1[6] = in_ECX[6];
  param_1[7] = in_ECX[7];
  param_1[8] = in_ECX[8];
  param_1[9] = in_ECX[9];
  param_1[10] = in_ECX[10];
  param_1[0xb] = in_ECX[0xb];
  return;
}



// ===== 00502080 FUN_00502080

void FUN_00502080(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBP;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  undefined1 uStack00000000;
  undefined1 auStackY_e0 [128];
  int iVar4;
  
  FUN_004f7a30(param_1,param_2);
  iVar2 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,2);
    (**(code **)(*piVar1 + 0x1c))(&uStack00000000,4);
    if (0 < unaff_EBP) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x120) + iVar4;
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3,0x30);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 0x30,0x10);
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3 + 0x40,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x4c,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x58,0xc);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 100,0xc);
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3 + 0x70,2);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 0x72,2);
        iVar4 = iVar4 + 0x80;
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBP);
    }
    (**(code **)(*param_1 + 0x1c))(auStackY_e0 + 0xd8,4);
    iVar2 = 0;
    if (0 < unaff_EDI) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x128) + iVar4;
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3,0x30);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 0x30,0x10);
        piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(iVar3 + 0x40,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x4c,0xc);
        piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar3 + 0x58,0xc);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 100,0xc);
        iVar4 = iVar4 + 0x70;
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EDI);
    }
    FUN_005002f0(param_1,in_ECX + 0x130);
  }
  return;
}



// ===== 00505d70 FUN_00505d70

void FUN_00505d70(undefined4 param_1)

{
  int in_ECX;
  
  FUN_004f11a0(param_1);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  return;
}



// ===== 0051c540 FUN_0051c540

void FUN_0051c540(void)

{
  int *piVar1;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0x58))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// ===== 005289d0 FUN_005289d0

void FUN_005289d0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x1c4) == 0) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x184);
    return;
  }
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 4);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x184);
  return;
}



// ===== 00536270 FUN_00536270

void FUN_00536270(void)

{
  return;
}



// ===== 0053cfe0 FUN_0053cfe0

undefined4 FUN_0053cfe0(void)

{
  undefined4 uVar1;
  
  if (DAT_0127989c != 0) {
    uVar1 = FUN_0053c580();
    return uVar1;
  }
  Connect::ParamErrorBase::ctor_dtor();
  if (DAT_0127989c == 0) {
    return 0;
  }
  uVar1 = FUN_0053c580();
  return uVar1;
}



// ===== 0054c8c0 FUN_0054c8c0

void FUN_0054c8c0(int param_1)

{
  int in_ECX;
  
  FUN_00514b80(param_1);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined1 *)(in_ECX + 0x7a) = *(undefined1 *)(param_1 + 0x7a);
  *(undefined1 *)(in_ECX + 0x7b) = *(undefined1 *)(param_1 + 0x7b);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  return;
}



// ===== 00552b70 FUN_00552b70

ushort * FUN_00552b70(int param_1,undefined4 param_2,wchar_t *param_3)

{
  wchar_t *_Src;
  size_t sVar1;
  ushort *puVar2;
  int in_ECX;
  uint _SizeInWords;
  
  _Src = param_3;
  if (param_3 == (wchar_t *)0x0) {
    return (ushort *)0x0;
  }
  sVar1 = wcsnlen(param_3,0x7fffffff);
  _SizeInWords = sVar1 + 1 & 0xffff;
  puVar2 = (ushort *)FUN_00558880(&param_3,param_2,0xf,_SizeInWords);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = param_3._0_2_;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  wcscpy_s((wchar_t *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),_SizeInWords,_Src);
  return puVar2;
}



// ===== 005530a0 FUN_005530a0

undefined4 FUN_005530a0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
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
  
  iVar9 = FUN_00552480(param_1,0,param_2);
  *(int *)(in_ECX + 0x10) = iVar9;
  if (iVar9 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    fVar1 = *(float *)(param_1 + 0x60);
    fVar2 = *(float *)(param_1 + 100);
    fVar3 = *(float *)(param_1 + 0x68);
    pfVar10 = (float *)(param_3 * 0x60 + *(int *)(param_1 + 0x220));
    fVar4 = *pfVar10;
    fVar5 = pfVar10[4];
    local_50 = fVar1 * fVar4 + fVar5 * fVar2 + pfVar10[8] * fVar3;
    local_40 = *(float *)(param_1 + 0x6c) * fVar4 + *(float *)(param_1 + 0x70) * fVar5 +
               *(float *)(param_1 + 0x74) * pfVar10[8];
    local_30 = *(float *)(param_1 + 0x78) * fVar4 + *(float *)(param_1 + 0x7c) * fVar5 +
               *(float *)(param_1 + 0x80) * pfVar10[8];
    local_20 = *(float *)(param_1 + 0x84) * fVar4 + *(float *)(param_1 + 0x88) * fVar5 +
               *(float *)(param_1 + 0x8c) * pfVar10[8] + pfVar10[0xc];
    local_4c = pfVar10[1] * fVar1 + pfVar10[5] * fVar2 + pfVar10[9] * fVar3;
    fVar4 = *(float *)(param_1 + 0x6c);
    fVar5 = *(float *)(param_1 + 0x70);
    local_3c = pfVar10[1] * fVar4 + pfVar10[5] * fVar5 + pfVar10[9] * *(float *)(param_1 + 0x74);
    local_2c = pfVar10[1] * *(float *)(param_1 + 0x78) + pfVar10[5] * *(float *)(param_1 + 0x7c) +
               pfVar10[9] * *(float *)(param_1 + 0x80);
    local_1c = pfVar10[1] * *(float *)(param_1 + 0x84) + pfVar10[5] * *(float *)(param_1 + 0x88) +
               pfVar10[9] * *(float *)(param_1 + 0x8c) + pfVar10[0xd];
    local_48 = pfVar10[2] * fVar1 + pfVar10[6] * fVar2 + pfVar10[10] * fVar3;
    local_38 = pfVar10[2] * fVar4 + pfVar10[6] * fVar5 + pfVar10[10] * *(float *)(param_1 + 0x74);
    local_28 = pfVar10[2] * *(float *)(param_1 + 0x78) + pfVar10[6] * *(float *)(param_1 + 0x7c) +
               pfVar10[10] * *(float *)(param_1 + 0x80);
    local_18 = pfVar10[2] * *(float *)(param_1 + 0x84) + pfVar10[6] * *(float *)(param_1 + 0x88) +
               pfVar10[10] * *(float *)(param_1 + 0x8c) + pfVar10[0xe];
    fVar6 = pfVar10[3];
    fVar7 = pfVar10[7];
    fVar8 = pfVar10[0xb];
    local_44 = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3;
    local_34 = fVar6 * fVar4 + fVar7 * fVar5 + fVar8 * *(float *)(param_1 + 0x74);
    local_24 = fVar6 * *(float *)(param_1 + 0x78) + fVar7 * *(float *)(param_1 + 0x7c) +
               fVar8 * *(float *)(param_1 + 0x80);
    local_14 = fVar6 * *(float *)(param_1 + 0x84) + fVar7 * *(float *)(param_1 + 0x88) +
               fVar8 * *(float *)(param_1 + 0x8c) + pfVar10[0xf];
    iVar9 = FUN_005524f0(param_1,3,&local_50);
    *(int *)(in_ECX + 0x18) = iVar9;
    if (iVar9 == 0) {
      return 0;
    }
  }
// ===== 00562ba0 FUN_00562ba0

void FUN_00562ba0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_00562ba0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 0057b750 FUN_0057b750

void FUN_0057b750(void)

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



// ===== 0057bcc0 FUN_0057bcc0

void FUN_0057bcc0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0057fc70 FUN_0057fc70

uint FUN_0057fc70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int local_14 [2];
  int local_c;
  
  uVar2 = FUN_00530940(param_1,param_2);
  if (local_c == 0) {
    return uVar2 & 0xffffff00;
  }
  local_14[0] = FUN_005308d0(param_2,param_3);
  if (local_14[0] != 0) {
    cVar1 = FUN_00530a50(local_14,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 00583320 FUN_00583320

void FUN_00583320(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00584e70 FUN_00584e70

void FUN_00584e70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined1 *)(in_ECX + 0xa048) = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  puVar1 = (undefined4 *)(in_ECX + 0xb8);
  iVar2 = 0x100;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0xa040) = 0;
  *(undefined4 *)(in_ECX + 0xa044) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x804c);
  iVar2 = 0x200;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return;
}



// ===== 00585c50 FUN_00585c50

undefined4 FUN_00585c50(undefined4 param_1,undefined4 param_2)

{
  FUN_004904b0(param_1,param_2);
  return param_1;
}



// ===== 00585c70 FUN_00585c70

void FUN_00585c70(int *param_1)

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
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 005862b0 FUN_005862b0

void FUN_005862b0(void)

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



// ===== 0058e830 FUN_0058e830

void FUN_0058e830(void)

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



// ===== 00591d80 FUN_00591d80

/* WARNING: Removing unreachable block (ram,0x00591d8d) */

void FUN_00591d80(uint param_1)

{
  uint *puVar1;
  uint *in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1;
  uVar3 = param_1 + 0x1f >> 5;
  if ((in_ECX[2] != 0) && (uVar3 < (uint)((int)(in_ECX[3] - in_ECX[2]) >> 2))) {
    FUN_00591a00(&param_1,in_ECX[2] + uVar3 * 4,in_ECX[3]);
  }
  *in_ECX = uVar2;
  uVar2 = uVar2 & 0x1f;
  if (uVar2 != 0) {
    puVar1 = (uint *)((in_ECX[2] - 4) + uVar3 * 4);
    *puVar1 = *puVar1 & (1 << (sbyte)uVar2) - 1U;
  }
  return;
}



// ===== 0059b400 FUN_0059b400

void FUN_0059b400(byte param_1)

{
  undefined4 in_ECX;
  
  gaia::AIMap_PositionInfo::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0059cd70 FUN_0059cd70

void FUN_0059cd70(void)

{
  if (DAT_01279cb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cb4)(1);
  }
  DAT_01279cb4 = (undefined4 *)0x0;
  return;
}



// ===== 005b3790 FUN_005b3790

void FUN_005b3790(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    FUN_005b3480(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4 + param_1;
  FUN_005b3480(param_1,iVar1,iVar2 * 8 + param_1,param_4);
  FUN_005b3480(param_2 + iVar2 * -4,param_2,iVar2 * 4 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -4;
  FUN_005b3480(param_3 + iVar2 * -8,iVar3,param_3,param_4);
  FUN_005b3480(iVar1,param_2,iVar3,param_4);
  return;
}



// ===== 005bcbb0 FUN_005bcbb0

undefined4 FUN_005bcbb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x3c8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01279d7c);
  return uVar2;
}



// ===== 005bdd70 FUN_005bdd70

void FUN_005bdd70(undefined4 param_1)

{
  FUN_005f4b40(param_1);
  return;
}



// ===== 005bf2d0 FUN_005bf2d0

undefined4 FUN_005bf2d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005c74d0 FUN_005c74d0

void FUN_005c74d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005cc8a0 FUN_005cc8a0

float10 FUN_005cc8a0(undefined4 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  default:
    return (float10)0;
  case 1:
    return (float10)*(float *)(in_ECX + 0x6c);
  case 2:
    return (float10)*(float *)(in_ECX + 0x68);
  case 3:
    return (float10)*(float *)(in_ECX + 100);
  case 4:
    return (float10)*(float *)(in_ECX + 0x60);
  case 5:
    return (float10)*(float *)(in_ECX + 0x5c);
  }
}



// ===== 005cd330 FUN_005cd330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005cd330(undefined4 param_1)

{
  _DAT_01279dc4 = param_1;
  return;
}



// ===== 005d6d00 FUN_005d6d00

void FUN_005d6d00(int param_1)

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



// ===== 005d8560 FUN_005d8560

void FUN_005d8560(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint *local_2c;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  if ((*(int *)(in_ECX + 4) != 0) &&
     (local_2c = *(uint **)(param_1 + 0x74), local_2c != *(uint **)(param_1 + 0x78))) {
    do {
      local_20 = *local_2c;
      local_1c = local_2c[1];
      uVar5 = local_2c[2];
      puVar3 = *(undefined4 **)(*(int *)(in_ECX + 8) + 4);
      puVar1 = (undefined4 *)puVar3[1];
      if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
        do {
          if ((local_1c < (uint)puVar1[5]) ||
             ((local_1c <= (uint)puVar1[5] && (local_20 <= (uint)puVar1[4])))) {
            puVar2 = (undefined4 *)*puVar1;
            puVar3 = puVar1;
          }
          else {
            puVar2 = (undefined4 *)puVar1[2];
          }
          puVar1 = puVar2;
        } while (*(char *)((int)puVar2 + 0x21) == '\0');
      }
      if ((puVar3 == *(undefined4 **)(*(int *)(in_ECX + 8) + 4)) ||
         ((local_1c <= (uint)puVar3[5] &&
          ((local_1c < (uint)puVar3[5] || (local_20 < (uint)puVar3[4])))))) {
        local_10 = 0;
        local_18 = local_20;
        local_14 = local_1c;
        puVar3 = (undefined4 *)FUN_005d7cc0(local_24,puVar3,&local_18);
        puVar3 = (undefined4 *)*puVar3;
      }
      puVar3[6] = uVar5;
      uVar6 = uVar5;
      FUN_005d8490(&local_20);
      FUN_005d7bd0(uVar6);
      if (0 < (int)uVar5) {
        do {
          iVar4 = Connect::ParamErrorBase::ctor_dtor(&local_20);
          if (iVar4 != 0) {
            if (DAT_012790c4 != 0) {
              FUN_004f3070(iVar4);
            }
            FUN_005d71b0(iVar4);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      local_2c = local_2c + 4;
    } while (local_2c != *(uint **)(param_1 + 0x78));
  }
  return;
}



// ===== 005e7690 FUN_005e7690

void FUN_005e7690(int param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(param_1 + 0x380);
  param_1 = param_1 - in_ECX;
  iVar1 = 0x10;
  do {
    FUN_005fcf40(param_1 + in_ECX);
    in_ECX = in_ECX + 0x38;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005ebcd0 FUN_005ebcd0

void FUN_005ebcd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ea200(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005efe90 FUN_005efe90

void FUN_005efe90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_005efd00(local_4);
  param_1[1] = *puVar1;
  *param_1 = 0;
  param_1[2] = 0x3f800000;
  return;
}



// ===== 005f4c60 FUN_005f4c60

void FUN_005f4c60(double param_1)

{
  int in_ECX;
  
  param_1 = *(double *)(*(int *)(in_ECX + 0x14) + 0x30) + param_1;
  if (*(double *)(in_ECX + 0x1c8) <= param_1 && param_1 != *(double *)(in_ECX + 0x1c8)) {
    *(double *)(in_ECX + 0x1c8) = param_1;
  }
  return;
}



// ===== 005f9d60 FUN_005f9d60

undefined4 FUN_005f9d60(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  cVar1 = FUN_005e6d50(param_1);
  if (cVar1 != '\0') {
    cVar1 = FUN_005e6d50(param_1 + 0x20);
    if (cVar1 != '\0') {
      if (((*(float *)(in_ECX + 0x88) == *(float *)(param_1 + 0x88)) &&
          (*(int *)(in_ECX + 0x6c) == *(int *)(param_1 + 0x6c))) &&
         (*(int *)(in_ECX + 0x68) == *(int *)(param_1 + 0x68))) {
        cVar1 = FUN_005eff90(param_1 + 100);
        if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x62) == *(char *)(param_1 + 0x62))) {
          iVar2 = FUN_005d9c30();
          iVar3 = FUN_005d9c30();
          if (iVar3 == iVar2) {
            iVar2 = FUN_0059e640();
            iVar3 = FUN_0059e640();
            if (iVar3 == iVar2) {
              iVar2 = FUN_0059e640();
              iVar3 = FUN_0059e640();
              if (iVar3 == iVar2) {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



// ===== 00603940 FUN_00603940

void FUN_00603940(uint param_1,undefined1 param_2)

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
    FUN_00603520(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_006031f0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00608700 FUN_00608700

void FUN_00608700(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  int local_80;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  double local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  if (*(short *)(*(short *)(*(int *)(iVar5 + 0x20) + param_1[2] * 2) * 900 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 4 + param_1[3] * 0x38) != 0) {
    uVar3 = FUN_005fd6b0(0xff3,&DAT_01279e9c);
    fVar1 = *(float *)(iVar5 + 0xc);
    iVar5 = *param_1;
    if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
    FUN_005e6e40();
    FUN_005da4a0(param_1[2],param_1[3],uVar3,local_20);
    iVar5 = *param_1;
    local_4c = fVar1 * 0.5;
    local_54 = local_c + local_4c;
    local_4c = local_4 + local_4c;
    if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    local_50 = *(float *)(iVar5 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 + local_8;
    local_5c = (double)fVar2 * 0.5;
    local_2c = (float)((double)local_50 - local_5c);
    local_24 = 0xffc8c8c8;
    local_30 = local_54;
    local_28 = local_4c;
    FUN_005d5d00(&local_30);
    local_2c = (float)((double)local_50 + local_5c);
    FUN_005d5d00(&local_30);
    local_80 = 0;
    do {
      if (local_80 == 0) {
        dVar6 = (double)local_50 - local_5c;
LAB_00608918:
        local_50 = (float)dVar6;
      }
// ===== 0060bca0 FUN_0060bca0

void FUN_0060bca0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  
  FUN_00609fb0(param_1,in_ECX + 0x60);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *param_1 = fVar1 * fVar4;
  param_1[1] = fVar2 * fVar4;
  param_1[2] = fVar3 * fVar4;
  return;
}



// ===== 0061b230 FUN_0061b230

uint FUN_0061b230(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x118);
  if ((((uVar1 == 4) || (uVar1 == 3)) || (uVar1 == 2)) ||
     ((*(char *)(in_ECX + 0x11c) != '\0' &&
      (((uVar1 = *(uint *)(in_ECX + 0x120), uVar1 == 4 || (uVar1 == 3)) || (uVar1 == 2)))))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// ===== 0061ca80 FUN_0061ca80

float10 FUN_0061ca80(float param_1,float param_2)

{
  if (param_1 < param_2) {
    return (float10)param_1;
  }
  return (float10)param_2;
}



// ===== 0062fa60 FUN_0062fa60

void FUN_0062fa60(undefined4 param_1)

{
  FUN_0065d700(param_1,2);
  return;
}



// ===== 00646fd0 FUN_00646fd0

int FUN_00646fd0(char *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  char cVar5;
  
  piVar4 = *(int **)(in_ECX + 4);
  iVar3 = 0;
  if (piVar4 != (int *)(in_ECX + 0xc)) {
    do {
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar1 = *piVar4;
      if ((*(char *)(iVar1 + 0xadc) == '\0') && (*(char *)(iVar1 + 0xae6) == '\0')) {
        if (*(char *)(iVar1 + 0xadc) == '\0') {
          iVar2 = FUN_00636b90(iVar1 + 0xade,param_1 + 2,8);
          cVar5 = iVar2 == 0;
        }
        else {
          cVar5 = *param_1;
        }
        if (cVar5 != '\0') {
          iVar3 = iVar1;
        }
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)(in_ECX + 0xc));
  }
  return iVar3;
}



// ===== 00656d60 FUN_00656d60

void FUN_00656d60(char *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  char cVar6;
  
  piVar1 = *(int **)(in_ECX + 4);
  while (piVar1 != (int *)(in_ECX + 0xc)) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (*param_1 == '\0') {
      iVar5 = FUN_00636b90(param_1 + 2,iVar2 + 0x1f2,8);
      cVar6 = iVar5 == 0;
    }
    else {
      cVar6 = *(char *)(iVar2 + 0x1f0);
    }
    if (cVar6 != '\0') {
      for (piVar3 = *(int **)(in_ECX + 4); (piVar3 != (int *)(in_ECX + 0xc) && (*piVar3 != iVar2));
          piVar3 = (int *)piVar3[1]) {
      }
      iVar5 = piVar3[2];
      iVar4 = piVar3[1];
      *(int *)(iVar5 + 4) = iVar4;
      *(int *)(iVar4 + 8) = iVar5;
      (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
      if (iVar2 != 0) {
        FUN_00654fd0();
        thunk_FUN_00401f40(iVar2);
      }
    }
  }
  return;
}



// ===== 0065e0b0 FUN_0065e0b0

void FUN_0065e0b0(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = param_2 >> 3;
  if (uVar3 != 0) {
    FUN_0062faf0(param_1,uVar3);
  }
  param_2 = param_2 & 7;
  if (param_2 != 0) {
    uVar2 = *(uint *)(in_ECX + 0x14);
    pbVar1 = (byte *)(in_ECX + 0x31);
    *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
    if (*pbVar1 == 0) {
      *(byte *)(param_1 + uVar3) =
           (byte)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7)) &
           (byte)(0xffffffff >> (0x20U - (char)param_2 & 0x1f));
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
    }
  }
  return;
}



// ===== 0065e350 FUN_0065e350

void FUN_0065e350(int param_1)

{
  int iVar1;
  
  iVar1 = 0x20;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d480(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 00661b40 FUN_00661b40

float10 FUN_00661b40(float param_1)

{
  float fVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  iVar4 = 0;
  iVar5 = 0;
  if (iVar3 != 0) {
    puVar2 = (uint *)(in_ECX + 0x18);
    do {
      if ((char)puVar2[1] == '\0') {
        if (*puVar2 <= (uint)param_1) {
          iVar4 = iVar4 + 1;
        }
      }
      else if ((uint)param_1 <= *puVar2) {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 1;
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1 = 0.0;
  if (iVar5 != 0) {
    param_1 = (float)iVar5;
    if (iVar5 < 0) {
      param_1 = param_1 + 4.2949673e+09;
    }
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = param_1 / fVar1;
  }
  return (float10)param_1;
}



// ===== 0066add0 FUN_0066add0

void FUN_0066add0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_00671900(param_1,param_2,param_3);
  iVar1 = *(int *)(*(int *)(in_ECX + 0x8078) + 0x174);
  while ((iVar1 == 0 && (piVar2 = (int *)FUN_0066ac20(), piVar2 != (int *)0x0))) {
    (**(code **)(*piVar2 + 8))();
    (**(code **)(*piVar2 + 0xc))();
    iVar1 = *(int *)(*(int *)(in_ECX + 0x8078) + 0x174);
  }
  return;
}



// ===== 006792b0 FUN_006792b0

void FUN_006792b0(void)

{
  _OSVERSIONINFOA local_98;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_98;
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  __security_check_cookie(local_4 ^ (uint)&local_98);
  return;
}



// ===== 0067a2b0 FUN_0067a2b0

void FUN_0067a2b0(int param_1)

{
  FUN_0065d930(param_1);
  FUN_0065d930(param_1 + 4);
  FUN_0065d930(param_1 + 8);
  FUN_0065d930(param_1 + 0xc);
  FUN_0065d930(param_1 + 0x10);
  FUN_0065d930(param_1 + 0x14);
  FUN_0065d930(param_1 + 0x18);
  FUN_0065d930(param_1 + 0x1c);
  FUN_0065d930(param_1 + 0x20);
  FUN_0065d930(param_1 + 0x24);
  FUN_0065d930(param_1 + 0x28);
  FUN_0065d930(param_1 + 0x2c);
  return;
}



// ===== 00681670 FUN_00681670

void FUN_00681670(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00689710 FUN_00689710

void FUN_00689710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006865c0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0068a6d0 FUN_0068a6d0

void FUN_0068a6d0(undefined1 param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47feb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 8;
  *(undefined4 *)(iVar2 + 0x14c) = uStack_4;
  *(undefined4 *)(iVar2 + 0x180) = unaff_retaddr;
  *(undefined1 *)(iVar2 + 0x18a) = param_1;
  *(undefined4 *)(iVar2 + 0x150) = param_2;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068d250 FUN_0068d250

void FUN_0068d250(void)

{
  return;
}



// ===== 006904c0 FUN_006904c0

void FUN_006904c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 006a1e40 FUN_006a1e40

void FUN_006a1e40(void)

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



// ===== 006aa890 FUN_006aa890

void FUN_006aa890(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStackY_bc [128];
  undefined4 *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x164) != '\0') {
    iVar1 = FUN_006a5a70(DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c));
    iVar2 = FUN_006a5ad0();
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_4 = 0;
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xd4) != -1)) {
      iVar3 = FUN_004dbae0();
      if (local_10 != 1) {
        puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(0xc,&DAT_011e86e0);
        if (local_14 != (undefined4 *)0x0) {
          if ((int)local_10 < 2) {
            uVar9 = local_10;
            if (local_10 == 0) goto LAB_006aa995;
          }
          else {
            uVar9 = 1;
          }
          puVar8 = puVar4 + uVar9 * 3 + 2;
          do {
            puVar7 = puVar8 + -3;
            puVar5 = (undefined4 *)((-8 - (int)puVar4) + (int)puVar7 + (int)local_14);
            uVar9 = uVar9 - 1;
            puVar8[-5] = *puVar5;
            puVar8[-4] = puVar5[1];
            *puVar7 = puVar5[2];
            puVar8 = puVar7;
          } while (uVar9 != 0);
LAB_006aa995:
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_14,DAT_011e86d8);
        }
        local_10 = 1;
        local_14 = puVar4;
      }
      *local_14 = *(undefined4 *)(iVar3 + 0xb4);
      local_14[1] = *(undefined4 *)(iVar3 + 0xb8);
      local_14[2] = *(undefined4 *)(iVar3 + 0xbc);
      FUN_006c2000(&local_14,in_ECX + 0x178);
    }
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xd4) != -1)) {
      if (local_10 != 4) {
        puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(0x30,&DAT_011e86e0);
        if (local_14 != (undefined4 *)0x0) {
          if ((int)local_10 < 5) {
            uVar9 = local_10;
            if (local_10 == 0) goto LAB_006aaa7b;
          }
          else {
            uVar9 = 4;
          }
          puVar8 = puVar4 + uVar9 * 3 + 2;
// ===== 006bb330 FUN_006bb330

undefined4 FUN_006bb330(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 0x108)) {
    uVar1 = FUN_004dbae0();
    return uVar1;
  }
  return 0;
}



// ===== 006eed50 FUN_006eed50

int FUN_006eed50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// ===== 006f5480 FUN_006f5480

void FUN_006f5480(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  bool bVar3;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x28) = 2;
    iVar1 = GetSystemMetrics(0);
    *(uint *)(in_ECX + 0x2c) = ((iVar1 < 0x500) - 1 & 0x1e0) + 800;
    uVar2 = FUN_006f5270();
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    *(undefined1 *)(in_ECX + 0x34) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x36) = 1;
    *(undefined1 *)(in_ECX + 0x37) = 1;
    *(bool *)(in_ECX + 0x38) = DAT_0110128c == 0;
    bVar3 = DAT_0110128c == 0;
    *(undefined1 *)(in_ECX + 0x3a) = 1;
    *(bool *)(in_ECX + 0x39) = bVar3;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  *(bool *)(in_ECX + 0x36) = DAT_01279888 < 1;
  *(bool *)(in_ECX + 0x37) = DAT_01279880._4_4_ < 1;
  bVar3 = DAT_0127988c == 0;
  *(bool *)(in_ECX + 0x38) = bVar3;
  if ((DAT_01279890 == '\0') && (bVar3)) {
    *(undefined1 *)(in_ECX + 0x39) = 1;
    return;
  }
  *(undefined1 *)(in_ECX + 0x39) = 0;
  return;
}



// ===== 006f5a90 FUN_006f5a90

void FUN_006f5a90(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0070aaf0 FUN_0070aaf0

void FUN_0070aaf0(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  uVar3 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  puVar6 = (uint *)0x0;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xd0)) && (iVar1 != 0)) {
    if (((int)*(uint *)(iVar1 + 0x10) <= param_1) &&
       (uVar3 = param_1 + 1, uVar3 != *(uint *)(iVar1 + 0x10))) {
      if ((int)uVar3 < 1) {
        pvVar2 = *(void **)(iVar1 + 0xc);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,0x40,*(int *)((int)pvVar2 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
        }
      }
      else {
        uVar5 = -(uint)((int)((ulonglong)uVar3 * 0x40 >> 0x20) != 0) |
                (uint)((ulonglong)uVar3 * 0x40);
        puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xffffffef < uVar5) | uVar5 + 0x10,&DAT_011e86e0);
        if (puVar4 != (uint *)0x0) {
          puVar6 = puVar4 + 4;
          *puVar4 = uVar3;
          _eh_vector_constructor_iterator_
                    (puVar6,0x40,uVar3,(_func_void_void_ptr *)&LAB_00705800,FUN_00705830);
        }
        if (*(int *)(iVar1 + 0xc) != 0) {
          if ((int)*(uint *)(iVar1 + 0x10) <= (int)uVar3) {
            uVar3 = *(uint *)(iVar1 + 0x10);
          }
          if (uVar3 != 0) {
            iVar7 = uVar3 << 6;
            do {
              iVar7 = iVar7 + -0x40;
              uVar3 = uVar3 - 1;
              FUN_00709ef0(*(int *)(iVar1 + 0xc) + iVar7);
            } while (uVar3 != 0);
          }
          pvVar2 = *(void **)(iVar1 + 0xc);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar2,0x40,*(int *)((int)pvVar2 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
          }
        }
      }
      *(uint **)(iVar1 + 0xc) = puVar6;
      *(int *)(iVar1 + 0x10) = param_1 + 1;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 * 0x40 + 0x20 + iVar1) = *param_2;
    iVar1 = param_1 * 0x40 + 0x20 + iVar1;
    *(undefined4 *)(iVar1 + 4) = param_2[1];
    *(undefined4 *)(iVar1 + 8) = param_2[2];
    *(undefined4 *)(iVar1 + 0xc) = param_2[3];
  }
  return;
}



// ===== 0071e720 FUN_0071e720

int FUN_0071e720(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_004ec640(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_004dbf00();
    if (iVar2 != 0) {
      cVar1 = FUN_00488ca0(DAT_019579e8);
      if (cVar1 != '\0') {
        return iVar2;
      }
    }
  }
  return 0;
}



// ===== 0071f3d0 FUN_0071f3d0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0071f3d0(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStack_4050 [2];
  undefined1 uStack_404e;
  char local_404d;
  undefined1 local_404c [53];
  undefined1 local_4017;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e936;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_4050 + -0xc);
  ExceptionList = &local_c;
  local_404d = '\x01';
  do {
    Adept::NetMessage::ctor_dtor(0x35);
    local_4 = 0;
    Netlib::Bitstream::vf03(0);
    cVar1 = FUN_0093ae50(in_ECX + 0x1a0,local_404c,1,&local_404d,uVar2);
    Netlib::Bitstream::vf04();
    local_4017 = 1;
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x170) = 1;
      AK::SoundEngine::RenderAudio_dup();
      local_4._0_1_ = 1;
      FUN_0067e980(local_404c);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00631560();
    }
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
  } while (local_404d == '\0');
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// ===== 00723b70 FUN_00723b70

void FUN_00723b70(void)

{
  int in_ECX;
  
  FUN_00720d80();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0072fa80 FUN_0072fa80

int FUN_0072fa80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = 0;
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x1b4)) {
    piVar4 = *(int **)(in_ECX + 0x1c4);
    while (*piVar4 != param_1) {
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
      if (*(int *)(in_ECX + 0x1b4) <= iVar6) {
        return iVar2;
      }
    }
    if (iVar6 != -1) {
      iVar2 = *(int *)(in_ECX + 0x1bc) + iVar6 * 8;
      iVar5 = 0;
      if (0 < *(int *)(iVar2 + 4)) {
        do {
          iVar3 = *(int *)(*(int *)(in_ECX + 0x1a4) + iVar6 * 8);
          iVar3 = Connect::ParamErrorBase::ctor_dtor
                            (*(undefined4 *)(iVar3 + iVar5 * 8),
                             *(undefined4 *)(iVar3 + 4 + iVar5 * 8));
          puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1bc) + iVar6 * 8) + iVar5 * 4);
          if (iVar3 == 0) {
            *puVar1 = 0;
          }
          else {
            *puVar1 = *(undefined4 *)(iVar3 + 4);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(in_ECX + 0x1bc) + 4 + iVar6 * 8));
      }
    }
  }
  return iVar2;
}



// ===== 00734e70 FUN_00734e70

void FUN_00734e70(void)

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



// ===== 007449a0 FUN_007449a0

void FUN_007449a0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    FUN_007446d0(in_ECX + 0xa8,param_1,param_2);
    return;
  }
  FUN_007446d0(in_ECX + 0x78,param_1,param_2);
  return;
}



// ===== 00750580 FUN_00750580

void FUN_00750580(void)

{
  if (DAT_01953fdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01953fdc)(1);
  }
  DAT_01953fdc = (undefined4 *)0x0;
  return;
}



// ===== 007551b0 FUN_007551b0

int FUN_007551b0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x25c);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x260)) {
      return 0;
    }
    iVar1 = *piVar2;
    if ((param_1 == *(int *)(iVar1 + 0x10)) && (param_2 == *(int *)(iVar1 + 0x14))) break;
    if ((param_1 == *(int *)(iVar1 + 0x18)) && (param_2 == *(int *)(iVar1 + 0x1c))) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
  }
  return iVar1;
}



// ===== 0075c890 FUN_0075c890

int FUN_0075c890(int param_1,int param_2,undefined4 param_3)

{
  FUN_00756610(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 0075d1b0 FUN_0075d1b0

undefined4 * FUN_0075d1b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00770cf0 FUN_00770cf0

void FUN_00770cf0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    iVar2 = FUN_004dbf00();
    if (iVar2 != 0) {
      FUN_007ab680(8,1);
    }
    FUN_008b9ea0(3,in_ECX);
  }
  return;
}



// ===== 007737f0 FUN_007737f0

undefined4 FUN_007737f0(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  uint *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  float10 fVar12;
  float fVar13;
  char cStack_71;
  int iStack_70;
  float fStack_6c;
  char *pcStack_68;
  float fStack_64;
  float *pfStack_60;
  int *piStack_5c;
  int iStack_58;
  uint uStack_54;
  float afStack_50 [2];
  int aiStack_48 [2];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  bVar4 = false;
  puVar6 = (uint *)(**(code **)(*in_ECX + 0x284))();
  iStack_58 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
  uStack_54 = (&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2];
  if (uStack_54 == *puVar6) {
    iVar8 = iStack_58;
  }
  else {
    iVar8 = 0;
  }
  iStack_70 = 0;
  cStack_71 = '\0';
  if (*(int *)(DAT_0127905c + 0xa8) != 2) {
    if ((((iVar8 == 0) || (in_ECX[0x3b] == 0)) || (*(int *)(iVar8 + 0x388) != 4)) ||
       (cVar5 = FUN_00488ca0(DAT_019595c4), cVar5 == '\0')) {
      iStack_70 = (**(code **)(*in_ECX + 0x254))(1);
      if (iStack_70 == 0) {
        return 0;
      }
      if (*(char *)(iStack_70 + 0x2ae) == '\0') {
        fStack_6c = SQRT(*(float *)(iStack_70 + 0x29c));
        *(float *)(iStack_70 + 0x298) = fStack_6c;
        *(undefined1 *)(iStack_70 + 0x2ae) = 1;
      }
      else {
        fStack_6c = *(float *)(iStack_70 + 0x298);
      }
      cStack_71 = FUN_005c0470(iStack_70,0x41000000,1);
    }
    else {
      bVar4 = true;
      pfVar7 = (float *)FUN_0084b010(in_ECX,in_ECX[0x3b] + 0x48);
      iVar8 = (**(code **)(*in_ECX + 0x1cc))();
      fStack_40 = *pfVar7 - *(float *)(iVar8 + 0x24);
      fStack_3c = pfVar7[1] - *(float *)(iVar8 + 0x28);
      fStack_38 = pfVar7[2] - *(float *)(iVar8 + 0x2c);
// ===== 0077ce10 FUN_0077ce10

void FUN_0077ce10(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x338) == param_1) {
    FUN_00721990(in_ECX,0,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x348) == param_1) {
    FUN_00721990(in_ECX,1,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x358) == param_1) {
    FUN_00721990(in_ECX,2,0xffffffff,0xffffffff,0xffffffff);
  }
  return;
}



// ===== 0077cf60 FUN_0077cf60

int FUN_0077cf60(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(char *)(iVar2 + *(int *)(in_ECX + 0x2f0)) != '\0') {
      iVar1 = FUN_007fe380(iVar2 + 10);
      iVar3 = iVar3 + iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  iVar2 = 0;
  do {
    if (*(char *)(iVar2 + *(int *)(in_ECX + 0x300)) != '\0') {
      iVar1 = FUN_007fe380(iVar2);
      iVar3 = iVar3 + iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return iVar3;
}



// ===== 00782730 FUN_00782730

void FUN_00782730(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((char)in_ECX[0x116] == '\0') || ((char)param_1 != '\0')) {
    *(undefined1 *)(in_ECX + 0x116) = 1;
    iVar3 = *(int *)(DAT_0127905c + 0x268);
    if ((*(char *)((int)in_ECX + 0x23a) == '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
      if ((char)in_ECX[0x111] == '\0') {
        uVar1 = ~in_ECX[0x115] & in_ECX[0x110] | ~in_ECX[0x110] & in_ECX[0x115];
      }
      else {
        Ordinal_5020(in_ECX[0x113],in_ECX[0x114],&param_1);
        uVar1 = param_1;
      }
      uVar1 = uVar1 + iVar3;
      if ((int)uVar1 < 0) {
        uVar1 = 0;
      }
      if ((char)in_ECX[0x111] == '\0') {
        in_ECX[0x115] = ~uVar1 & in_ECX[0x110] | ~in_ECX[0x110] & uVar1;
      }
      else {
        Ordinal_5021(in_ECX[0x113],in_ECX[0x114],uVar1);
      }
      in_ECX[0x120] = in_ECX[0x120] + iVar3;
      in_ECX[0x117] = in_ECX[0x117] + iVar3;
      if (in_ECX[0x120] < 0) {
        in_ECX[0x120] = 0;
      }
    }
    local_8 = DAT_01277b08;
    local_4 = DAT_01277b0c;
    puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0xc0))();
    local_8 = *puVar2;
    local_4 = puVar2[1];
    iVar3 = FUN_00755200(&local_8);
    if ((*(char *)((int)in_ECX + 0x23a) == '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
      if ((char)in_ECX[0x111] == '\0') {
        uVar1 = ~in_ECX[0x115] & in_ECX[0x110] | ~in_ECX[0x110] & in_ECX[0x115];
      }
      else {
        Ordinal_5020(in_ECX[0x113],in_ECX[0x114],&param_1);
        uVar1 = param_1;
      }
      uVar1 = uVar1 + iVar3;
      if ((int)uVar1 < 0) {
        uVar1 = 0;
      }
      if ((char)in_ECX[0x111] == '\0') {
        in_ECX[0x115] = ~uVar1 & in_ECX[0x110] | ~in_ECX[0x110] & uVar1;
      }
      else {
        Ordinal_5021(in_ECX[0x113],in_ECX[0x114],uVar1);
      }
      in_ECX[0x120] = in_ECX[0x120] + iVar3;
      in_ECX[0x117] = in_ECX[0x117] + iVar3;
      if (in_ECX[0x120] < 0) {
        in_ECX[0x120] = 0;
      }
    }
  }
  return;
}



// ===== 007844b0 FUN_007844b0

void FUN_007844b0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00784480(uVar2,param_2,&param_3);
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
// ===== 0078ce00 FUN_0078ce00

void FUN_0078ce00(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0x460);
  if (param_1 == 0) {
    *puVar1 = 0;
  }
  else {
    *puVar1 = *(uint *)(param_1 + 4);
  }
  if (((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
     ((&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2] != 0)) {
    piVar2 = (int *)FUN_006f7fd0();
    uVar3 = (**(code **)(*piVar2 + 0x54))();
    *(undefined4 *)(in_ECX + 0x468) = uVar3;
    return;
  }
  *(undefined4 *)(in_ECX + 0x468) = 0;
  return;
}



// ===== 00797d90 FUN_00797d90

void FUN_00797d90(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x84) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
  return;
}



// ===== 0079dfd0 FUN_0079dfd0

void FUN_0079dfd0(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// ===== 0079fcf0 FUN_0079fcf0

undefined4 FUN_0079fcf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007a0500 FUN_007a0500

void FUN_007a0500(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_00480b20(param_1);
  uVar1 = *(uint *)(param_1 + 0x34) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x34)) {
    iVar2 = 0;
  }
  FUN_00480b20(iVar2);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return;
}



// ===== 007a1ec0 FUN_007a1ec0

void FUN_007a1ec0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007a4040 FUN_007a4040

int * FUN_007a4040(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 8;
  iVar2 = param_2;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = param_2 + 0x20;
  iVar1 = 8;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x40,4);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x44,4);
  return param_1;
}



// ===== 007a6680 FUN_007a6680

undefined4 FUN_007a6680(uint param_1)

{
  int in_ECX;
  
  if (param_1 < *(uint *)(in_ECX + 0xe4)) {
    return *(undefined4 *)(*(int *)(in_ECX + 0xdc) + param_1 * 4);
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x9c) + (param_1 - *(uint *)(in_ECX + 0xe4)) * 4);
}



// ===== 007a9600 FUN_007a9600

void FUN_007a9600(void)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined1 *)(in_ECX + 0x988) = 1;
  fVar1 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0x990) = (double)fVar1;
  return;
}



// ===== 007aff60 FUN_007aff60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_007aff60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x3a4)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return (undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x1e0);
  }
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  return &DAT_01279af0;
}



// ===== 007be9b0 FUN_007be9b0

undefined4 FUN_007be9b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007c3060 FUN_007c3060

void FUN_007c3060(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_009767a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007ca780 FUN_007ca780

void FUN_007ca780(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007ca810 FUN_007ca810

void FUN_007ca810(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 007ce040 FUN_007ce040

void FUN_007ce040(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_007cdb90();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007d0bc0 FUN_007d0bc0

void FUN_007d0bc0(void)

{
  void *pvVar1;
  int *in_ECX;
  int *piVar2;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58a70;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00487da0(DAT_01106d90 ^ (uint)(auStack_1a + -10));
  FUN_00487da0();
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  FUN_00632670();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  TlsGetValue(DAT_01268dec);
  InterlockedDecrement(&DAT_0126b688);
  do {
    WaitForSingleObject(DAT_0126b684,0xffffffff);
  } while (0 < DAT_0126b688);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar2 = (int *)(&DAT_011e8cf0)[(in_ECX[10] & 0xffffU) * 2];
  pvVar1 = (void *)(&DAT_011e8cf4)[(in_ECX[10] & 0xffffU) * 2];
  uStack_4 = 1;
  if (pvVar1 != (void *)in_ECX[10]) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x5c))(0xffffffff);
  puStack_8 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  FUN_004cac00((float)*(double *)(DAT_0126deec + 0x40));
  (**(code **)(*in_ECX + 200))();
  ExceptionList = pvVar1;
  return;
}



// ===== 007d14a0 FUN_007d14a0

void FUN_007d14a0(float param_1,float param_2,float param_3,float param_4,undefined1 param_5)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x8dc) = *(float *)(in_ECX + 0x8dc) + param_1 * param_4;
  *(float *)(in_ECX + 0x8e0) = *(float *)(in_ECX + 0x8e0) + param_2 * param_4;
  *(float *)(in_ECX + 0x8e4) = *(float *)(in_ECX + 0x8e4) + param_3 * param_4;
  *(undefined1 *)(in_ECX + 0x8e9) = param_5;
  return;
}



// ===== 007d3de0 FUN_007d3de0

void FUN_007d3de0(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  iVar2 = iVar3;
  if (iVar3 == 0) {
    iVar2 = FUN_006fd750();
  }
  if (0.0 < *(float *)(iVar2 + 0x6a8)) {
    if ((*(float *)(in_ECX + 0x8a8) <= 0.0) && (0.0 < *(float *)(in_ECX + 0x8ac))) {
      fVar5 = *(float *)(in_ECX + 0x8ac) - *(float *)(iVar3 + 0x6a8) * param_1;
      *(float *)(in_ECX + 0x8ac) = fVar5;
      if (0.0 <= fVar5) {
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
      }
      else {
        fVar5 = 0.0;
      }
      *(float *)(in_ECX + 0x8ac) = fVar5;
    }
    *(float *)(in_ECX + 0x8a8) = *(float *)(in_ECX + 0x8a8) - param_1;
  }
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    fVar5 = *(float *)(in_ECX + 0x8a4);
    fVar4 = *(float *)(in_ECX + 0x8a0);
    if (fVar5 <= fVar4) {
      *(float *)(in_ECX + 0x8a0) = (fVar5 - fVar4) * 0.1 + fVar4;
    }
    else {
      *(float *)(in_ECX + 0x8a0) = fVar5;
    }
  }
  else {
    if (1.0 <= *(float *)(in_ECX + 0x984)) {
      return;
    }
    iVar2 = iVar3;
    if (iVar3 == 0) {
      iVar2 = FUN_006fd750();
    }
    if (0.0 < *(float *)(iVar2 + 0x674)) {
      if ((*(float *)(in_ECX + 0x89c) <= 0.0) && (0.0 < *(float *)(in_ECX + 0x8a0))) {
        fVar5 = *(float *)(in_ECX + 0x8a0) - *(float *)(iVar3 + 0x674) * param_1;
        *(float *)(in_ECX + 0x8a0) = fVar5;
        fVar4 = 0.0;
        if (0.0 <= fVar5) {
          if (fVar5 <= 1.0) {
            fVar4 = fVar5;
          }
          else {
            fVar4 = 1.0;
          }
        }
        *(float *)(in_ECX + 0x8a0) = fVar4;
        FUN_007d1550(iVar3);
        if (*(float *)(in_ECX + 0x898) <= 0.0) {
          std::bad_alloc::ctor_dtor(iVar3 + 0x488);
          *(undefined4 *)(in_ECX + 0x898) = *(undefined4 *)(iVar3 + 0x698);
        }
      }
      *(float *)(in_ECX + 0x89c) = *(float *)(in_ECX + 0x89c) - param_1;
    }
  }
  *(float *)(in_ECX + 0x898) = *(float *)(in_ECX + 0x898) - param_1;
  return;
}
// ===== 007d8da0 FUN_007d8da0

undefined4 * FUN_007d8da0(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_007d0fe0();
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
      FUN_007abfb0();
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
  puVar5 = (undefined4 *)FUN_007d6c50(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 007dce10 FUN_007dce10

int * FUN_007dce10(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  uint unaff_EBP;
  int iVar5;
  int *unaff_retaddr;
  undefined1 local_8 [4];
  void *pvStack_4;
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_EBP != unaff_retaddr[1]) {
    if ((int)unaff_EBP < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    pvStack_4 = (void *)std::bad_alloc::ctor_dtor
                                  (-(uint)((int)((ulonglong)unaff_EBP * 0x18 >> 0x20) != 0) |
                                   (uint)((ulonglong)unaff_EBP * 0x18),&DAT_011e86e0);
    if (pvStack_4 == (void *)0x0) {
      pvStack_4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (pvStack_4,0x18,unaff_EBP,(_func_void_ptr_void_ptr *)&LAB_007dc8a0);
    }
    if (*unaff_retaddr != 0) {
      if (unaff_retaddr[1] <= (int)unaff_EBP) {
        unaff_EBP = unaff_retaddr[1];
      }
      if (unaff_EBP != 0) {
        puVar2 = (undefined4 *)((int)pvStack_4 + unaff_EBP * 0x18 + 0xc);
        do {
          puVar3 = puVar2 + -6;
          puVar1 = (undefined4 *)((int)puVar3 + *unaff_retaddr + (-0xc - (int)pvStack_4));
          unaff_EBP = unaff_EBP - 1;
          puVar2[-9] = *puVar1;
          puVar2[-8] = puVar1[1];
          puVar2[-7] = puVar1[2];
          *puVar3 = puVar1[3];
          *(undefined1 *)(puVar2 + -5) = *(undefined1 *)(puVar1 + 4);
          puVar2 = puVar3;
        } while (unaff_EBP != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = (int)pvStack_4;
    unaff_retaddr[1] = unaff_EBP;
  }
  if ((0 < (int)unaff_EBP) && (iVar4 = 0, 0 < (int)unaff_EBP)) {
    pvStack_4 = (void *)0x0;
    do {
      iVar5 = *unaff_retaddr + (int)pvStack_4;
      (**(code **)(*param_1 + 0x18))(iVar5,8);
      (**(code **)(*param_1 + 0x18))(iVar5 + 8,4);
      (**(code **)(*param_1 + 0x18))(iVar5 + 0xc,4);
      (**(code **)(*param_1 + 0x18))(iVar5 + 0x10,1);
      pvStack_4 = (void *)((int)pvStack_4 + 0x18);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)unaff_EBP);
  }
  return param_1;
}



// ===== 007e4470 FUN_007e4470

void FUN_007e4470(void)

{
  if (DAT_01957cb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cb4)(1);
  }
  DAT_01957cb4 = (undefined4 *)0x0;
  return;
}



// ===== 007eb570 FUN_007eb570

void FUN_007eb570(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_007eb570(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00804220 FUN_00804220

bool FUN_00804220(int param_1)

{
  int in_ECX;
  
  if (*(char *)(param_1 + 0x29c + in_ECX) == '\0') {
    return 0 < *(int *)(in_ECX + 0x260 + param_1 * 4) + *(int *)(in_ECX + 0x270);
  }
  return false;
}



// ===== 008087a0 FUN_008087a0

void FUN_008087a0(void)

{
  if (DAT_01959590 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959590)(1);
  }
  DAT_01959590 = (undefined4 *)0x0;
  return;
}



// ===== 00828e60 FUN_00828e60

void FUN_00828e60(int param_1)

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



// ===== 00838db0 FUN_00838db0

void FUN_00838db0(int param_1,int param_2,int param_3,undefined4 param_4,float param_5,
                 undefined4 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  while (param_3 < param_2) {
    iVar3 = (param_2 + -1) / 2;
    puVar1 = (undefined8 *)(param_1 + iVar3 * 0xc);
    if (((0.0 <= param_5) || (*(float *)((int)puVar1 + 4) < 0.0)) &&
       (((0.0 <= param_5 &&
         (*(float *)((int)puVar1 + 4) <= 0.0 && *(float *)((int)puVar1 + 4) != 0.0)) ||
        (param_5 <= *(float *)((int)puVar1 + 4))))) break;
    puVar2 = (undefined8 *)(param_1 + param_2 * 0xc);
    *puVar2 = *puVar1;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
    param_2 = iVar3;
  }
  puVar1 = (undefined8 *)(param_1 + param_2 * 0xc);
  *puVar1 = CONCAT44(param_5,param_4);
  *(undefined4 *)(puVar1 + 1) = param_6;
  return;
}



// ===== 0084ac30 FUN_0084ac30

/* WARNING: Removing unreachable block (ram,0x0084acf2) */
/* WARNING: Removing unreachable block (ram,0x0084ad26) */

void FUN_0084ac30(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  int *piVar3;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0x394);
  if (*(int *)(in_ECX + 0x390) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_008496b0(iVar1,iVar1,*(int *)(in_ECX + 0x390),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0x394) = uVar2;
  }
  if (*(undefined4 **)(in_ECX + 0x3a0) != *(undefined4 **)(in_ECX + 0x3a4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(**(undefined4 **)(in_ECX + 0x3a0),DAT_011e86d8);
  }
  piVar3 = *(int **)(in_ECX + 0x3b0);
  while( true ) {
    if (piVar3 == *(int **)(in_ECX + 0x3b4)) {
      if (*(int *)(in_ECX + 0x3b0) != *(int *)(in_ECX + 0x3b4)) {
        *(int *)(in_ECX + 0x3b4) = *(int *)(in_ECX + 0x3b0);
      }
      if (*(int *)(in_ECX + 0x3a0) != *(int *)(in_ECX + 0x3a4)) {
        *(int *)(in_ECX + 0x3a4) = *(int *)(in_ECX + 0x3a0);
      }
      return;
    }
    iVar1 = *piVar3;
    if (iVar1 != 0) break;
    piVar3 = piVar3 + 1;
  }
  FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar1,DAT_011e86d8);
}



// ===== 0084c5f0 FUN_0084c5f0

void FUN_0084c5f0(void)

{
  if (DAT_01959714 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959714)(1);
  }
  DAT_01959714 = (undefined4 *)0x0;
  return;
}



// ===== 00861760 FUN_00861760

void FUN_00861760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  float10 fVar1;
  float10 fVar2;
  undefined8 local_8;
  
  local_8._0_4_ = *(undefined4 *)(*in_ECX + 0x14);
  FUN_0065da80(&local_8,0x10);
  in_ECX[0x1a] = in_ECX[0x1a] + 1;
  if (0x1e < (uint)in_ECX[0x1a]) {
    local_8 = w_QueryPerformanceCounter();
    fVar1 = (float10)FUN_00671bd0(&local_8);
    fVar2 = (float10)in_ECX[0x1a];
    if (in_ECX[0x1a] < 0) {
      fVar2 = fVar2 + (float10)4294967296.0;
    }
    in_ECX[0x1a] = 0;
    in_ECX[0x16] = (int)(float)((fVar1 - (float10)*(double *)(in_ECX + 0x18)) / fVar2);
    *(double *)(in_ECX + 0x18) = (double)fVar1;
  }
  Netlib::DyconetConnectionIndex::ctor_dtor(param_1,param_2,in_ECX[0x16],param_3);
  return;
}



// ===== 00864ba0 FUN_00864ba0

void FUN_00864ba0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x48) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x48)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
  }
  uVar1 = *(uint *)(in_ECX + 0x4c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x4c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00864c2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// ===== 0086f7e0 FUN_0086f7e0

void FUN_0086f7e0(void)

{
  if (DAT_01959cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd0)(1);
  }
  DAT_01959cd0 = (undefined4 *)0x0;
  return;
}



// ===== 0087a520 FUN_0087a520

void FUN_0087a520(void)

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



// ===== 00881610 FUN_00881610

undefined4 FUN_00881610(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00882d20 FUN_00882d20

void FUN_00882d20(int *param_1)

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



// ===== 00882f30 FUN_00882f30

void FUN_00882f30(void)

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



// ===== 00885ca0 FUN_00885ca0

void FUN_00885ca0(void)

{
  if (DAT_01959d28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d28)(1);
  }
  DAT_01959d28 = (undefined4 *)0x0;
  return;
}



// ===== 00887b10 FUN_00887b10

int FUN_00887b10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x388;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x364;
  }
  return iVar1;
}



// ===== 0088e380 FUN_0088e380

undefined4 FUN_0088e380(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x438);
  }
  return uRam00000438;
}



// ===== 0089a560 FUN_0089a560

void FUN_0089a560(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) == 1) {
    uVar1 = FUN_0082b380(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0x21) = uVar1;
  }
  else if (*(int *)(in_ECX + 0x68) == 2) {
    uVar1 = FUN_0082b380(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0x21) = uVar1;
    return;
  }
  return;
}



// ===== 008a4360 FUN_008a4360

void FUN_008a4360(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008a52c0 FUN_008a52c0

void FUN_008a52c0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
                 int param_11,int param_12,int *param_13)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  if (param_1 == 0) {
    *in_ECX = 0;
  }
  else {
    *in_ECX = *(undefined4 *)(param_1 + 4);
  }
  in_ECX[1] = param_2;
  if (param_3 == 0) {
    in_ECX[4] = 0;
  }
  else {
    in_ECX[4] = *(undefined4 *)(param_3 + 4);
  }
  in_ECX[2] = param_4;
  in_ECX[6] = param_7;
  in_ECX[3] = param_5;
  in_ECX[5] = param_6;
  if (param_8 == 0) {
    in_ECX[7] = 0;
  }
  else {
    in_ECX[7] = *(undefined4 *)(param_8 + 4);
  }
  if (param_9 == 0) {
    in_ECX[9] = 0;
  }
  else {
    in_ECX[9] = *(undefined4 *)(param_9 + 4);
  }
  in_ECX[0xb] = param_10;
  if (param_11 == 0) {
    in_ECX[8] = 0;
  }
  else {
    in_ECX[8] = *(undefined4 *)(param_11 + 4);
  }
  if (param_12 == 0) {
    in_ECX[10] = 0;
  }
  else {
    in_ECX[10] = *(undefined4 *)(param_12 + 4);
  }
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_13;
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 008a6180 FUN_008a6180

int FUN_008a6180(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      FUN_008a4e90(param_1);
    }
    param_1 = param_1 + 0x34;
    param_3 = param_3 + 0x34;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 008b1a00 FUN_008b1a00

int * FUN_008b1a00(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_008b05f0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 008b3370 FUN_008b3370

void FUN_008b3370(float param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  float10 fVar3;
  float fVar4;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 != 0) {
    if (param_1 <= 0.0) {
      if (0.0 <= param_1) {
        return;
      }
      param_1 = *(float *)(iVar1 + 0x2c) + param_1;
      *(float *)(iVar1 + 0x2c) = param_1;
      bVar2 = 0.0 < param_1;
    }
    else {
      param_1 = *(float *)(iVar1 + 0x2c) + param_1;
      *(float *)(iVar1 + 0x2c) = param_1;
      bVar2 = param_1 < *(float *)(iVar1 + 0x3c);
    }
    if ((!bVar2) && (param_2 != '\0')) {
      iVar1 = *(int *)(in_ECX + 0x18);
      if (*(float *)(iVar1 + 0x2c) < *(float *)(iVar1 + 0x3c)) {
        fVar4 = 0.0;
      }
      else {
        fVar3 = (float10)_CIfmod();
        fVar4 = (float)fVar3;
      }
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      if ((0.0 < fVar4) || (fVar4 < 0.0)) {
        *(float *)(*(int *)(in_ECX + 0x18) + 0x2c) =
             *(float *)(*(int *)(in_ECX + 0x18) + 0x2c) + fVar4;
      }
    }
  }
  return;
}



// ===== 008baee0 FUN_008baee0

void FUN_008baee0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 008bc2e0 FUN_008bc2e0

int FUN_008bc2e0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e64429;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_008bbaa0(local_2c);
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
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 008c4750 FUN_008c4750

void FUN_008c4750(int param_1)

{
  int *in_ECX;
  
  if (param_1 == 0) {
    in_ECX[0x3d] = 0;
  }
  else {
    in_ECX[0x3d] = *(int *)(param_1 + 4);
  }
  (**(code **)(*in_ECX + 0x58))(2,param_1 + 0x41c,param_1 + 0xc6c,param_1 + 0xc74);
  (**(code **)(*in_ECX + 0x58))(0x3c,param_1 + 0x41c,param_1 + 0xc6c,param_1 + 0xc74);
  (**(code **)(*in_ECX + 0x58))(0x18,param_1 + 0x478,0,0);
  (**(code **)(*in_ECX + 0x58))(0x19,param_1 + 0x478,0,0);
  FUN_008c2da0(param_1);
  return;
}



// ===== 008d6520 FUN_008d6520

undefined4 FUN_008d6520(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = *(int *)(*param_1 + 0x10);
  uVar3 = Connect::ParamErrorBase::ctor_dtor(param_1,param_2);
  uVar4 = *(uint *)(iVar2 + 0xd4) & 0xffff;
  param_1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  iVar5 = 0;
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 0xd4)) {
    param_1 = (int *)0x0;
  }
  if (0 < *(int *)(iVar2 + 0xe4)) {
    do {
      puVar1 = (uint *)(*(int *)(iVar2 + 0xe0) + iVar5 * 4);
      uVar4 = *puVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
        FUN_00565710(param_1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0xe4));
  }
  return uVar3;
}



// ===== 008dc0c0 FUN_008dc0c0

void FUN_008dc0c0(void)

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



// ===== 008dc580 FUN_008dc580

float10 FUN_008dc580(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x284) & *(uint *)(in_ECX + 0x298) |
                           ~*(uint *)(in_ECX + 0x298) & *(uint *)(in_ECX + 0x284));
  }
  fVar1 = *(float *)(in_ECX + 0x290);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x294),local_4);
  return (float10)fVar1;
}



// ===== 008dc880 FUN_008dc880

undefined1 FUN_008dc880(int param_1)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x8d) != '\0') {
    fVar1 = (float10)FUN_008dc580();
    if (fVar1 <= (float10)*(float *)(param_1 + 0xa4)) {
      return 0;
    }
  }
  return 1;
}



// ===== 008efa20 FUN_008efa20

void FUN_008efa20(void)

{
  if (DAT_0195a0f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0f4)(1);
  }
  DAT_0195a0f4 = (undefined4 *)0x0;
  return;
}



// ===== 008ff920 FUN_008ff920

void FUN_008ff920(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  LONG LVar3;
  int in_ECX;
  int *piVar4;
  
  for (puVar2 = *(undefined4 **)(in_ECX + 0xb4); puVar2 != *(undefined4 **)(in_ECX + 0xb8);
      puVar2 = puVar2 + 1) {
    piVar4 = (int *)*puVar2;
    if (*piVar4 == param_1) goto LAB_008ff944;
  }
  piVar4 = (int *)0x0;
LAB_008ff944:
  if ((piVar4[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(piVar4[3] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar4[3] + -4,DAT_011e86d8);
  }
  iVar1 = *param_2;
  piVar4[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 008ffc70 FUN_008ffc70

void FUN_008ffc70(void)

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



// ===== 00900840 FUN_00900840

undefined4 * FUN_00900840(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00900870 FUN_00900870

undefined4 * FUN_00900870(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00917b30 FUN_00917b30

void FUN_00917b30(undefined4 *param_1,int *param_2)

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



// ===== 0091f370 FUN_0091f370

int FUN_0091f370(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// ===== 00931480 FUN_00931480

void FUN_00931480(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x38) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x38))) {
    FUN_00928b90(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00924750(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x38;
  return;
}



// ===== 0093f2d0 FUN_0093f2d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0093f2d0(void)

{
  if ((_DAT_0195a2a0 & 1) == 0) {
    _DAT_0195a2a0 = _DAT_0195a2a0 | 1;
    DAT_0195a290 = 0;
    DAT_0195a294 = 0;
    DAT_0195a298 = 0;
    DAT_0195a29c = 0;
  }
  return &DAT_0195a290;
}



// ===== 00946240 FUN_00946240

void FUN_00946240(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0096e390 FUN_0096e390

void FUN_0096e390(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    uVar2 = 0;
  }
  if (((0 < *(int *)(in_ECX + 0x520)) && (0 < *(int *)(in_ECX + 0x518))) &&
     (0 < *(int *)(in_ECX + 0x51c))) {
    FUN_0096ba50(uVar2,*(int *)(in_ECX + 0x520),*(int *)(in_ECX + 0x518),*(int *)(in_ECX + 0x51c),
                 in_ECX + 0x540);
  }
  if (((0 < *(int *)(in_ECX + 0x534)) && (0 < *(int *)(in_ECX + 0x52c))) &&
     (0 < *(int *)(in_ECX + 0x530))) {
    FUN_0096ba50(uVar2,*(int *)(in_ECX + 0x534),*(int *)(in_ECX + 0x52c),*(int *)(in_ECX + 0x530),
                 in_ECX + 0x570);
  }
  return;
}



// ===== 009858c0 FUN_009858c0

void FUN_009858c0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  uint unaff_EDI;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_18;
  uStack_24 = (uint)*(ushort *)(in_ECX + 0xac);
  local_c = 0;
  _local_14 = CONCAT44(*(undefined4 *)(in_ECX + 0x74),2);
  puStack_28 = (undefined1 *)0x985902;
  uStack_16 = Ordinal_9();
  puStack_28 = auStack_18 + -4;
  puStack_2c = auStack_18;
  uStack_30 = 0;
  uStack_34 = param_1;
  iVar1 = Ordinal_20(*(undefined4 *)(in_ECX + 0x6c),param_1);
  if (iVar1 < 0) {
    Ordinal_111();
  }
  __security_check_cookie(unaff_EDI ^ (uint)&uStack_34);
  return;
}



// ===== 00987060 FUN_00987060

undefined4 FUN_00987060(undefined4 param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  uVar1 = FUN_005c11f0(&local_10,DAT_01276684,L"LogsStorage",
                       DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  local_4 = 0;
  FUN_00469760(param_1,uVar1);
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



// ===== 0098fd90 FUN_0098fd90

undefined4 FUN_0098fd90(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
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
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 00990a80 FUN_00990a80

void FUN_00990a80(void)

{
  void *pvVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x48) != 0) && (*(int **)(in_ECX + 0x38) != (int *)0x0)) {
    piVar3 = *(int **)(in_ECX + 0x38);
    do {
      pvVar1 = (void *)piVar3[2];
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 == *(int **)(in_ECX + 0x38)) {
        *(int **)(in_ECX + 0x38) = piVar2;
      }
      else {
        iRam00000000 = *piVar3;
      }
      if (piVar3 == *(int **)(in_ECX + 0x3c)) {
        *(undefined4 *)(in_ECX + 0x3c) = 0;
      }
      *piVar3 = *(int *)(in_ECX + 0x40);
      *(int **)(in_ECX + 0x40) = piVar3;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// ===== 00993900 FUN_00993900

void FUN_00993900(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_00993640();
    *in_ECX = -1;
  }
  return;
}



// ===== 009945a0 FUN_009945a0

undefined4
FUN_009945a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00993ef0(param_1,param_3,param_4);
  puVar1 = (undefined4 *)FUN_00994430();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  puVar1[1] = param_2;
  *puVar1 = param_1;
  puVar1[3] = param_3;
  puVar1[2] = param_4;
  if ((param_6 == 0) || (param_7 == 0)) {
    FUN_0099a9e0(param_1,puVar1);
    return 1;
  }
  uVar2 = FUN_009940c0(param_6,param_7,param_5);
  FUN_0099a9e0(param_1,puVar1);
  return uVar2;
}



// ===== 0099c2e0 FUN_0099c2e0

undefined4 FUN_0099c2e0(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  FUN_009ca110();
  FUN_0099c270();
  DAT_0195aef8 = 0;
  DAT_0195aefc = 0;
  DAT_0195af00 = 0;
  FUN_0099c060();
  FUN_0099c140();
  FUN_0099c0d0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// ===== 0099d380 FUN_0099d380

uint FUN_0099d380(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_0099cd20(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// ===== 009a0b00 FUN_009a0b00

void FUN_009a0b00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f633c0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0xffffffff;
  in_ECX[0x29] = 0;
  return;
}



// ===== 009a78e0 FUN_009a78e0

void FUN_009a78e0(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000000) != 0) && (*(int *)(DAT_0195afc0 + 0x14) != 0))
      && (*(int *)(DAT_0195aee0 + 0x20) != 0)) &&
     (puVar3 = (undefined4 *)FUN_009926b0(0x14), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x4000000;
    puVar3[1] = DAT_0195aeec;
    fVar1 = (float)*(int *)(DAT_0195afc0 + 0x14);
    if (*(int *)(DAT_0195afc0 + 0x14) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    puVar3[3] = *(float *)(DAT_0195afc0 + 0xc) / fVar1;
    fVar1 = ABS(*(float *)(DAT_0195afc0 + 4));
    if (ABS(*(float *)(DAT_0195afc0 + 4)) <= ABS(*(float *)(DAT_0195afc0 + 8))) {
      fVar1 = ABS(*(float *)(DAT_0195afc0 + 8));
    }
    puVar3[2] = fVar1;
    fVar1 = (float)*(int *)(DAT_0195afc0 + 0x14);
    if (*(int *)(DAT_0195afc0 + 0x14) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    puVar3[4] = SQRT(*(float *)(DAT_0195afc0 + 0x10) / fVar1);
    *(undefined4 *)(DAT_0195afc0 + 4) = 0x4f000000;
    *(undefined4 *)(DAT_0195afc0 + 8) = 0xcf000000;
    *(undefined4 *)(DAT_0195afc0 + 0xc) = 0;
    *(undefined4 *)(DAT_0195afc0 + 0x10) = 0;
    *(undefined4 *)(DAT_0195afc0 + 0x14) = 0;
    iVar2 = DAT_0195aee0;
    FUN_00992850(puVar3,0x14);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// ===== 009a9ca0 FUN_009a9ca0

void FUN_009a9ca0(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
    if (uVar2 != 1) {
      if (uVar2 == 2) {
        (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
        *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffe0;
        *(undefined4 *)(in_ECX + 4) = 0;
        return;
      }
      if (uVar2 != 3) goto LAB_009a9cc8;
    }
    AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
  }
LAB_009a9cc8:
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffe0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// ===== 009a9f70 FUN_009a9f70

void FUN_009a9f70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_4;
  piVar1 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  if (piVar1 == (int *)0x0) goto LAB_009a9fc0;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009a9fc0;
    }
    if (uVar2 != 3) goto LAB_009a9fc0;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009a9fc0:
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa1 | 1;
  *(undefined4 *)(in_ECX + 0x18) = param_2;
  return;
}



// ===== 009aa160 FUN_009aa160

undefined4 FUN_009aa160(int param_1)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  piVar3 = *(int **)(in_ECX + 0x2c);
  if (piVar3 != *(int **)(in_ECX + 0x30)) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 2;
      if (piVar3 == *(int **)(in_ECX + 0x30)) {
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
    }
    piVar1 = (int *)(*(int *)(in_ECX + 0x30) + -8);
    if (piVar3 < piVar1) {
      uVar2 = ((uint)((int)piVar1 + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
      piVar1 = piVar3 + 2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar3 = *piVar1;
        piVar1 = piVar1 + 1;
        piVar3 = piVar3 + 1;
      }
    }
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -8;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 009b5f90 FUN_009b5f90

undefined1 FUN_009b5f90(undefined4 *param_1)

{
  int in_ECX;
  
  if (in_ECX != 0) {
    do {
      if (*(int *)(in_ECX + 0x7c) != 0) {
        *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x7c) + 0x24);
        return 1;
      }
    } while (((*(byte *)(in_ECX + 0x88) & 1) == 0) &&
            (in_ECX = *(int *)(in_ECX + 0x10), in_ECX != 0));
  }
  return 0;
}



// ===== 009b7e20 FUN_009b7e20

/* WARNING: Removing unreachable block (ram,0x009b8067) */

int FUN_009b7e20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                int *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  int aiStack_50 [4];
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int *piStack_28;
  int local_14;
  
  piVar8 = param_5;
  iVar3 = *param_5;
  local_14 = 2;
  while ((iVar3 != 0 && (*(char *)(*param_5 + 0x23 + (int)param_5) == '\0'))) {
    iVar3 = *param_5 + -1;
    *param_5 = iVar3;
  }
  iVar3 = param_3[4];
  piVar7 = param_3 + 4;
  param_5 = (int *)0x0;
  if (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8)) {
    do {
      iVar5 = *(int *)(iVar3 + 0xc);
      if (*(int *)(iVar5 + -8) == 0) {
        piStack_28 = (int *)(iVar5 + -0xc);
        iStack_2c = iVar5 + -0x10;
        puStack_30 = &param_5;
        iStack_34 = param_1;
        uStack_38 = 0x9b7e9c;
        piVar4 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))();
        if (piVar4 != (int *)0x0) {
          *(undefined1 *)(*piVar8 + 3 + (int)piVar8) = param_5._0_1_;
          iVar3 = piVar4[3];
          piStack_28 = (int *)0x9b7f41;
          (**(code **)(*piVar4 + 8))();
          piStack_28 = (int *)0x9b7f48;
          iVar5 = FUN_009ab930();
          piStack_28 = (int *)0x9b7f53;
          piVar4 = (int *)FUN_009ac350();
          if (iVar3 != -1) {
            iStack_2c = 0;
            puStack_30 = (undefined4 *)0x5011;
            iStack_34 = 0x9b7f6d;
            piStack_28 = piVar7;
            piVar6 = (int *)FUN_009a8d50();
            if (piVar6 != (int *)0x0) {
              piVar6[0x2a] = param_3[5];
              piStack_28 = piVar8;
              iStack_2c = 0x9b7f8f;
              FUN_009a88a0();
              iStack_2c = 0x9b7f97;
              piStack_28 = (int *)iVar3;
              (**(code **)(*piVar6 + 0x14))();
              iStack_2c = DAT_01106dd8;
              puStack_30 = (undefined4 *)0x38;
              iStack_34 = 0x9b7fa4;
              iVar3 = FUN_009c7590();
              if (iVar3 != 0) {
                puStack_30 = (undefined4 *)0x9b7fbb;
                iVar3 = FUN_00990310();
                if (iVar3 != 0) {
                  iStack_2c = param_7;
                  puStack_30 = (undefined4 *)0x9b7fd1;
                  FUN_009a8940();
                  iStack_2c = param_6;
// ===== 009b9860 FUN_009b9860

void FUN_009b9860(undefined4 *param_1,char param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != (undefined4 *)0x0) {
    local_10 = 0xc2c0999a;
    local_14 = (float)(int)(*(byte *)(param_1 + 0xd) - 0xff) * 96.3 * 0.003921569;
    if (param_2 != '\0') {
      local_10 = 0;
    }
    if (param_1[8] != 0) {
      FUN_0099fa00(param_1[8],0x800000,local_10,param_4,0);
    }
    if (param_1[8] == 0) {
      local_18 = 0x800001;
      if (param_4 != 0) {
        local_8 = param_3;
        local_c = param_4;
        local_4 = 1;
        local_1c = param_1;
        uVar1 = FUN_009a01f0(&local_1c,1,0);
        param_1[8] = uVar1;
        return;
      }
      (**(code **)*param_1)(0x800001,local_10,1);
    }
  }
  return;
}



// ===== 009b9db0 FUN_009b9db0

void FUN_009b9db0(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) =
       *(byte *)(in_ECX + 0x5c) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x5c)) & 2;
  return;
}



// ===== 009bd630 FUN_009bd630

undefined4 FUN_009bd630(int *param_1,char param_2)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if (*param_1 != 0) {
    *(undefined1 *)(in_ECX + 0xae) = 0;
    FUN_009bcb00(1,0x1000000,*param_1,param_1[1],0);
  }
  if ((param_2 == '\x01') || (*(int *)(in_ECX + 0x14) == 1)) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 2;
    FUN_0099bd40(1);
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_0099f3f0(*(int *)(in_ECX + 0x50));
    }
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099ea70(*(int *)(in_ECX + 0x110));
    }
  }
  else {
    FUN_0099bd40(0);
  }
  if (*(int *)(in_ECX + 0x14) == 2) {
    (*(code *)**(undefined4 **)(in_ECX + 8))(0,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// ===== 009bf4f0 FUN_009bf4f0

void FUN_009bf4f0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  if (iVar1 != *(int *)(in_ECX + 0x2c)) {
    do {
      FUN_009c6640(*(undefined4 *)(in_ECX + 0x4c),*(undefined4 *)(in_ECX + 0x50),
                   *(undefined4 *)(in_ECX + 0x54));
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(in_ECX + 0x2c));
  }
  return;
}



// ===== 009c32b0 FUN_009c32b0

void FUN_009c32b0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f649a8;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c5e00 FUN_009c5e00

undefined4 FUN_009c5e00(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x10))();
  uVar2 = (**(code **)(*in_ECX + 0x140))();
  if (0x7f < uVar2) {
    return 9;
  }
  if ((((iVar3 != 3) && (iVar3 != 2)) && (iVar3 != 4)) && (iVar3 != 5)) {
    return 4;
  }
  if (param_1[4] != 0) {
    return 0x15;
  }
  piVar4 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1[3]) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar1);
    if ((piVar4 != piVar1) && (piVar4 != (int *)0xfffffffc)) {
      return 5;
    }
  }
  uVar5 = 0x17;
  if (in_ECX[3] != param_1[3]) {
    uVar5 = 1;
  }
  return uVar5;
}



// ===== 009c5f00 FUN_009c5f00

void FUN_009c5f00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  FUN_009b2930();
  return;
}



// ===== 009c64d0 FUN_009c64d0

void FUN_009c64d0(byte param_1)

{
  FUN_009c6190();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c65a0 FUN_009c65a0

void FUN_009c65a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009c7a50 FUN_009c7a50

void FUN_009c7a50(float *param_1)

{
  float fVar1;
  
  fVar1 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  if (fVar1 == 0.0) {
    return;
  }
  fVar1 = 1.0 / fVar1;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}



// ===== 009c9830 FUN_009c9830

void FUN_009c9830(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_009ceb60();
  iVar1 = param_1[3];
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[1] == 0) {
        param_1[1] = 0;
        param_1[2] = 0;
      }
      else {
        param_1[1] = puVar2[1];
      }
      param_1[3] = param_1[3] + -1;
    }
    FUN_009cc940();
    FUN_009cc770();
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,puVar2);
    iVar1 = param_1[3];
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return;
}



// ===== 009ce5a0 FUN_009ce5a0

undefined4 FUN_009ce5a0(uint *param_1)

{
  undefined4 uVar1;
  int *in_ECX;
  int unaff_EBX;
  undefined4 local_20;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xffffffff;
  local_8 = 0xffffffff;
  local_18 = (undefined2)*param_1;
  local_20 = 0;
  local_1a = 0;
  local_16 = 0;
  local_14 = 0;
  local_c = 0x3f800000;
  local_4 = 1;
  uVar1 = (**(code **)(*in_ECX + 4))(&local_20);
  if (unaff_EBX == 0) {
    *param_1 = 0;
    return uVar1;
  }
  *param_1 = local_20 >> 0x10;
  (**(code **)(*in_ECX + 8))((int)register0x00000010 + -0x24);
  return uVar1;
}



// ===== 009d1a60 FUN_009d1a60

void FUN_009d1a60(void)

{
  undefined4 *in_EAX;
  short in_CX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  *(short *)(in_EAX + 3) = in_CX * 2;
  *(short *)((int)in_EAX + 2) = in_CX;
  in_EAX[1] = 48000;
  *(undefined2 *)((int)in_EAX + 0xe) = 0x10;
  in_EAX[2] = (uint)(ushort)(in_CX * 2) * 48000;
  if (in_CX == 2) {
    *(undefined2 *)(in_EAX + 4) = 0;
    *(undefined2 *)in_EAX = 1;
    return;
  }
  *(undefined2 *)(in_EAX + 4) = 0x16;
  *(undefined2 *)in_EAX = 0xfffe;
  in_EAX[5] = 0x3f;
  in_EAX[6] = 1;
  in_EAX[7] = 0x100000;
  in_EAX[8] = 0xaa000080;
  *(undefined2 *)((int)in_EAX + 0x12) = 0x10;
  in_EAX[9] = 0x719b3800;
  return;
}



// ===== 009d5e00 FUN_009d5e00

undefined4 FUN_009d5e00(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x5c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x5c));
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  return 1;
}



// ===== 009d6290 FUN_009d6290

int FUN_009d6290(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*(int *)in_ECX[9] + 0x28))(in_ECX + 0xc,in_ECX + 0xe,0);
  if (iVar1 == 0x2e) {
    *(undefined1 *)((int)in_ECX + 0x3d) = 1;
    return 0x3f;
  }
  if ((iVar1 != 0x2d) && (iVar1 != 0x11)) {
    return 2;
  }
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  iVar1 = (**(code **)(*in_ECX + 0x30))(*(undefined2 *)(in_ECX[3] + 0xcc));
  if (iVar1 == 1) {
    in_ECX[0x14] = in_ECX[0xb];
    FUN_009d61a0();
    iVar1 = 1;
  }
  return iVar1;
}



// ===== 009d8140 FUN_009d8140

void FUN_009d8140(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009da810 FUN_009da810

void FUN_009da810(void)

{
  FUN_009da890();
  return;
}



// ===== 009db3e0 FUN_009db3e0

void FUN_009db3e0(undefined4 param_1,uint param_2,char param_3)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  uint uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
  *(uint *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + param_2;
  *(uint *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) - param_2;
  if ((*(byte *)(in_ECX + 0x88) & 8) == 0) {
    uVar3 = *(uint *)(in_ECX + 0x58);
    *(uint *)(in_ECX + 0x58) = uVar3 + param_2;
    *(uint *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + (uint)CARRY4(uVar3,param_2);
    uVar3 = *(uint *)(in_ECX + 0x30);
    *(uint *)(in_ECX + 0x30) = uVar3 + param_2;
    *(uint *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + (uint)CARRY4(uVar3,param_2);
  }
  *(uint *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + param_2;
  if ((*(int *)(in_ECX + 0x5c) < *(int *)(in_ECX + 0xc)) ||
     ((*(int *)(in_ECX + 0x5c) <= *(int *)(in_ECX + 0xc) &&
      (*(uint *)(in_ECX + 0x58) < *(uint *)(in_ECX + 8))))) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  uVar3 = *(uint *)(in_ECX + 0x88) ^ (iVar1 << 4 ^ *(uint *)(in_ECX + 0x88)) & 0x10;
  *(uint *)(in_ECX + 0x88) = uVar3;
  if (param_3 == '\0') {
    iVar1 = 4;
  }
  else {
    if (((uVar3 & 0x10) == 0) && (*(int *)(in_ECX + 0x70) != 0)) goto LAB_009db4d1;
    iVar1 = 1;
  }
  *(uint *)(in_ECX + 0xb8) =
       *(uint *)(in_ECX + 0xb8) ^ (iVar1 * 8 ^ *(uint *)(in_ECX + 0xb8)) & 0x78;
  iVar1 = *(int *)(in_ECX + 0x68);
  LVar2 = InterlockedDecrement((LONG *)(iVar1 + 0x10));
  if (LVar2 == 0) {
    ResetEvent(*(HANDLE *)(iVar1 + 8));
  }
LAB_009db4d1:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
  if ((((byte)*(undefined4 *)(in_ECX + 0xb8) & 0x78) != 0x10) &&
     (*(HANDLE *)(in_ECX + 0x78) != (HANDLE)0x0)) {
    SetEvent(*(HANDLE *)(in_ECX + 0x78));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x94));
  return;
}



// ===== 009db520 FUN_009db520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_009db520(void)

{
  uint uVar1;
  int in_ECX;
  float10 fVar2;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x68) + 0x78);
  fVar2 = (float10)*(float *)(in_ECX + 0xb4) -
          (float10)CONCAT44((*(int *)(*(int *)(in_ECX + 0x68) + 0x7c) - *(int *)(in_ECX + 100)) -
                            (uint)(uVar1 < *(uint *)(in_ECX + 0x60)),
                            uVar1 - *(uint *)(in_ECX + 0x60)) / (float10)_DAT_0195aec0;
  if (fVar2 <= (float10)0.0) {
    fVar2 = (float10)0.0;
  }
  return fVar2;
}



// ===== 009e30e0 FUN_009e30e0

void FUN_009e30e0(void)

{
  int in_ECX;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0x10;
  pfVar1 = (float *)(in_ECX + 0x110);
  do {
    fVar3 = (float10)_CIpow();
    iVar2 = iVar2 + -1;
    *pfVar1 = (float)((float10)1.0 - fVar3);
    pfVar1[0x10] = (float)fVar3;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  return;
}



// ===== 00a0ed20 FUN_00a0ed20

undefined4 * FUN_00a0ed20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(**(code **)*param_1)(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 1));
  *puVar1 = &PTR_LAB_00f66c78;
  puVar3 = (undefined4 *)(in_ECX + 0x1c);
  puVar4 = puVar1 + 7;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return puVar1;
}



// ===== 00a4a160 FUN_00a4a160

void FUN_00a4a160(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  puVar1 = DAT_0195b8e4;
  if ((DAT_0195b8e4 != (undefined4 *)0x0) &&
     (DAT_0195b8e4[3] = DAT_0195b8e4[3] + -1, puVar1[3] == 0)) {
    (**(code **)*puVar1)(1);
  }
  DAT_0195b8e4 = (undefined4 *)param_1;
  return;
}



// ===== 00a4dbe0 FUN_00a4dbe0

void FUN_00a4dbe0(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  void *_Dst;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70(param_2 * param_3,0x15);
  memcpy(_Dst,(void *)*param_1,param_1[1] * param_3);
  uVar1 = param_1[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*param_1,(uVar1 & 0x3fffffff) * param_3,0x15);
  }
  *param_1 = _Dst;
  param_1[2] = param_1[2] & 0x40000000 | param_2;
  return;
}



// ===== 00a4dc60 FUN_00a4dc60

void FUN_00a4dc60(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  void *_Dst;
  
  puVar2 = param_1;
  if (param_1[1] == 0) {
    param_1 = (undefined4 *)0x1;
  }
  else {
    param_1 = (undefined4 *)(param_1[1] * 2);
  }
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70((int)param_1 * param_2,0x15);
  memcpy(_Dst,(void *)*puVar2,puVar2[1] * param_2);
  uVar1 = puVar2[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*puVar2,(uVar1 & 0x3fffffff) * param_2,0x15);
  }
  *puVar2 = _Dst;
  puVar2[2] = puVar2[2] & 0x40000000 | (uint)param_1;
  return;
}



// ===== 00a57c90 FUN_00a57c90

void FUN_00a57c90(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float10 fVar14;
  float local_50;
  float *local_48;
  float local_3c;
  float local_38;
  int local_34;
  
  local_48 = (float *)*param_2;
  local_34 = param_2[1] + -1;
  if (-1 < local_34) {
    pfVar13 = (float *)(param_3 + 8);
    do {
      pfVar13[-2] = 0.0;
      pfVar13[-1] = 1.0;
      *pfVar13 = 0.0;
      pfVar13[1] = 3.40282e+38;
      fVar1 = *(float *)(param_1 + 0x34);
      fVar2 = local_48[1];
      uVar11 = (uint)(*(float *)(param_1 + 0x30) * (*local_48 + *(float *)(param_1 + 0x40)) +
                     196608.0) >> 6 & 0xffff;
      uVar12 = (uint)(*(float *)(param_1 + 0x38) * (*(float *)(param_1 + 0x48) + local_48[2]) +
                     196608.0) >> 6 & 0xffff;
      iVar7 = *(int *)(param_1 + 0x10);
      if (((int)uVar11 < iVar7 + -1) && ((int)uVar12 < *(int *)(param_1 + 0x14) + -1)) {
        fVar8 = *local_48 * *(float *)(param_1 + 0x30) - (float)uVar11;
        iVar10 = iVar7 * uVar12 + uVar11;
        fVar9 = *(float *)(param_1 + 0x38) * local_48[2] - (float)uVar12;
        if (*(char *)(param_1 + 0x6c) == '\0') {
          fVar3 = *(float *)(*(int *)(param_1 + 0x60) + 4 + iVar10 * 4);
          iVar10 = *(int *)(param_1 + 0x60);
          fVar4 = *(float *)(iVar10 + (iVar7 * (uVar12 + 1) + uVar11) * 4);
          if (fVar8 + fVar9 <= 1.0) {
            fVar6 = *(float *)(iVar10 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar3 - fVar6;
            fVar5 = fVar4 - fVar6;
            local_50 = fVar5 * fVar9 + fVar6 + local_3c * fVar8;
          }
          else {
            fVar5 = *(float *)(iVar10 + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar5 - fVar4;
            fVar5 = fVar5 - fVar3;
            local_50 = fVar5 * fVar9 + fVar3 + local_3c * (fVar8 - 1.0);
          }
        }
        else {
          fVar3 = *(float *)(*(int *)(param_1 + 0x60) + iVar10 * 4);
          fVar4 = *(float *)(*(int *)(param_1 + 0x60) + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
          if (fVar8 <= fVar9) {
            fVar5 = *(float *)(*(int *)(param_1 + 0x60) + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar4 - fVar5;
            fVar5 = fVar5 - fVar3;
          }
          else {
            fVar5 = *(float *)(*(int *)(param_1 + 0x60) + 4 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar5 - fVar3;
            fVar5 = fVar4 - fVar5;
          }
          local_50 = fVar5 * fVar9 + fVar3 + local_3c * fVar8;
        }
        pfVar13[-2] = -local_3c;
        *pfVar13 = -fVar5;
        pfVar13[-2] = pfVar13[-2] * *(float *)(param_1 + 0x30);
        pfVar13[-1] = *(float *)(param_1 + 0x34) * pfVar13[-1];
// ===== 00a97c00 FUN_00a97c00

void FUN_00a97c00(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  byte local_2f;
  undefined4 uStack_28;
  undefined1 local_24 [4];
  uint uStack_20;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00bd9280(param_1);
  FUN_00bd9280(param_2);
  FUN_00bd9280(param_2);
  FUN_00bd90c0(local_58,local_54,&DAT_00fc896c);
  piVar2 = &local_5c;
  pcVar13 = "HK_DELTA_COMPRESSED_ANIMATION";
  FUN_00bd9210("HK_DELTA_COMPRESSED_ANIMATION",piVar2);
  FUN_00a50050();
  FUN_00a511c0(pcVar13,piVar2);
  FUN_00bd90c0(local_50,local_4c,&DAT_00fc896c);
  piVar2 = (int *)FUN_00bd9160(0);
  *piVar2 = local_5c;
  FUN_00bd90c0(local_38,local_34,"qFormat");
  FUN_00bd92a0(&local_40);
  FUN_00bd90c0(local_50,local_4c,"qFormat");
  FUN_00bd92a0(&local_48);
  FUN_00bd90c0(local_40,local_3c,"offset");
  iVar3 = FUN_00bd9100();
  uVar1 = *(uint *)(iVar3 + 4);
  FUN_00bd90c0(local_48,local_44,&DAT_00fc8b48);
  puVar4 = (uint *)FUN_00bd9160(0);
  *puVar4 = uVar1;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_c = 0x80000000;
  FUN_00bd90c0(local_48,local_44,"offsetIdx");
  FUN_00bd90c0(local_40,local_3c,"offset");
  iVar3 = FUN_00a98900(&local_30,uVar1 * 4,&local_14,0,local_24);
  FUN_00bd90c0(local_48,local_44,"scaleIdx");
  FUN_00bd90c0(local_40,local_3c,"scale");
  iVar5 = FUN_00a98900(&local_30,uVar1 * 4,&local_14,iVar3,local_24);
  FUN_00bd90c0(local_50,local_4c,"staticDOFsIdx");
  FUN_00bd90c0(local_38,local_34,"staticDOFs");
  iVar6 = FUN_00a98980(&local_30,&local_14,iVar3 + iVar5,local_24);
  iVar6 = iVar3 + iVar5 + iVar6;
  FUN_00bd90c0(local_50,local_4c,"staticMaskIdx");
  FUN_00bd90c0(local_38,local_34,"staticMask");
  iVar3 = FUN_00a98a00(&local_30,&local_14,iVar6,local_24);
  iVar6 = iVar6 + iVar3;
  FUN_00bd90c0(local_48,local_44,"bitWidthIdx");
  FUN_00bd90c0(local_48,local_44,"maxBitWidth");
  FUN_00bd90c0(local_40,local_3c,"bitWidth");
  puVar7 = (undefined1 *)FUN_00bd91a0(0);
// ===== 00aae620 FUN_00aae620

void FUN_00aae620(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00ab87e0 FUN_00ab87e0

void FUN_00ab87e0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00abdb00 FUN_00abdb00

void FUN_00abdb00(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1c) = param_1;
  if (*(int *)(in_ECX + 0x28) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x28) + 0x13) = param_1;
  }
  return;
}



// ===== 00ac3880 FUN_00ac3880

void FUN_00ac3880(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00acf090 FUN_00acf090

void FUN_00acf090(int param_1,int param_2,int param_3)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    FUN_00ace3d0(param_1,*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_3 + 0x90));
    return;
  }
  local_8 = param_2;
  local_c[0] = 0xc;
  local_4 = param_3;
  FUN_00aa4660(local_c);
  return;
}



// ===== 00ad14f0 FUN_00ad14f0

void FUN_00ad14f0(int param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x40) == (*(uint *)(in_ECX + 0x44) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x3c),4);
  }
  *(int *)(*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 4) = param_1;
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
  *(int *)(param_1 + 0xc) = in_ECX;
  return;
}



// ===== 00ae8830 FUN_00ae8830

void FUN_00ae8830(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00af05b0(param_1,param_2,param_3);
  return;
}



// ===== 00af0260 FUN_00af0260

void FUN_00af0260(int param_1,float *param_2,float *param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 *in_ECX;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *in_ECX = param_5;
  in_ECX[0xc] = param_1;
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar6 = param_4 + ABS(fVar2 * param_2[4]) + ABS(fVar1 * *param_2) + ABS(fVar3 * param_2[8]);
  fVar7 = ABS(param_2[5] * fVar2) + ABS(param_2[1] * fVar1) + ABS(param_2[9] * fVar3) + param_4;
  param_4 = param_4 + ABS(fVar2 * param_2[6]) + ABS(fVar1 * param_2[2]) + ABS(fVar3 * param_2[10]);
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar3 = param_2[0xe];
  fVar4 = param_2[0xd];
  fVar5 = param_2[0xe];
  in_ECX[8] = (int)ROUND(((param_2[0xc] + -fVar6) - *(float *)(param_1 + 0x10)) *
                         *(float *)(param_1 + 0x1c)) + -1;
  in_ECX[4] = (int)ROUND(((fVar1 + fVar6) - *(float *)(in_ECX[0xc] + 0x10)) *
                         *(float *)(in_ECX[0xc] + 0x1c)) + 1;
  in_ECX[9] = (int)ROUND(((fVar4 + -fVar7) - *(float *)(in_ECX[0xc] + 0x14)) *
                         *(float *)(in_ECX[0xc] + 0x1c)) + -1;
  in_ECX[5] = (int)ROUND(((fVar7 + fVar2) - *(float *)(in_ECX[0xc] + 0x14)) *
                         *(float *)(in_ECX[0xc] + 0x1c)) + 1;
  in_ECX[10] = (int)ROUND(((fVar5 + -param_4) - *(float *)(in_ECX[0xc] + 0x18)) *
                          *(float *)(in_ECX[0xc] + 0x1c)) + -1;
  local_40 = (int)*(short *)((int)in_ECX + 0x22);
  local_50 = *(short *)((int)in_ECX + 0x12) + 1;
  local_3c = (int)*(short *)((int)in_ECX + 0x26);
  iVar8 = (int)ROUND(((param_4 + fVar3) - *(float *)(in_ECX[0xc] + 0x18)) *
                     *(float *)(in_ECX[0xc] + 0x1c)) + 1;
  in_ECX[6] = iVar8;
  local_48 = (iVar8 >> 0x10) + 1;
  local_4c = *(short *)((int)in_ECX + 0x16) + 1;
  local_38 = (int)*(short *)((int)in_ECX + 0x2a);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_00aefae0(&local_50,*(undefined4 *)(in_ECX[0xc] + 0x20),0);
  return;
}



// ===== 00b39c70 FUN_00b39c70

char * FUN_00b39c70(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int *param_6,undefined4 param_7)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_8;
  char local_7;
  char local_6;
  undefined1 local_5;
  int local_4;
  
  *param_1 = '\x01';
  pcVar3 = (char *)FUN_00b39b50(&local_6,param_2,param_4,param_5,param_7);
  iVar1 = param_6[1];
  iVar4 = 0;
  *param_1 = *pcVar3 != '\0';
  if (0 < iVar1) {
    local_4 = 0;
    do {
      iVar5 = 0;
      local_8 = '\0';
      local_7 = '\0';
      local_6 = '\0';
      if (0 < iVar1) {
        iVar6 = 0;
        do {
          if (iVar5 != iVar4) {
            FUN_00b39a80(&local_5,local_4 + *param_6,iVar6 + *param_6,&local_8,&local_7,&local_6);
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 0x20;
        } while (iVar5 < iVar1);
      }
      if ((((*param_1 == '\0') || (local_8 == '\0')) || (local_7 == '\0')) || (local_6 == '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      local_4 = local_4 + 0x20;
      iVar4 = iVar4 + 1;
      *param_1 = cVar2;
    } while (iVar4 < iVar1);
  }
  return param_1;
}



// ===== 00b3ec30 FUN_00b3ec30

void FUN_00b3ec30(float *param_1,float *param_2,float *param_3,int *param_4)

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
  *param_4 = (int)ROUND(*param_3 * (*param_1 + *param_2));
  param_4[1] = (int)ROUND(fVar7 * (fVar1 + fVar2));
  param_4[2] = (int)ROUND(fVar8 * (fVar3 + fVar4));
  param_4[3] = (int)ROUND(fVar9 * (fVar5 + fVar6));
  return;
}



// ===== 00b3f740 FUN_00b3f740

void FUN_00b3f740(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0x4c) = param_1;
  *(undefined4 *)(param_3 + 0x5c) = param_2;
  return;
}



// ===== 00b43340 FUN_00b43340

void FUN_00b43340(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 8) + iVar3 * 4);
      FUN_00ab3590(param_1,param_1 + 0x10);
      FUN_00ac27d0();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))(&DAT_00feaf50);
      FUN_00ac27d0();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x40))(&DAT_00feaf50);
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x30;
    } while (iVar3 < iVar1);
  }
  return;
}



// ===== 00b444b0 FUN_00b444b0

void FUN_00b444b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  piVar1 = (int *)(in_ECX + 0x18);
  iVar3 = 0;
  *piVar1 = param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  if (0 < param_1) {
    do {
      FUN_00ac1810();
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  uVar2 = *(uint *)(in_ECX + 0x30) & 0x3fffffff;
  if ((int)uVar2 < param_1) {
    iVar3 = uVar2 * 2;
    if (iVar3 <= param_1) {
      iVar3 = param_1;
    }
    FUN_00a4dbe0((undefined4 *)(in_ECX + 0x28),iVar3,0x40);
  }
  *(int *)(in_ECX + 0x2c) = param_1;
  FUN_00b44c80(piVar1,*(undefined4 *)(in_ECX + 0x28));
  return;
}



// ===== 00b4faa0 FUN_00b4faa0

undefined4 FUN_00b4faa0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  iVar2 = FUN_00b4f850(param_1,param_2,&local_c);
  iVar4 = local_4;
  if ((iVar2 != 0) ||
     (iVar2 = (**(code **)(*param_3 + 4))(param_1,param_2,&local_c), iVar4 = local_4, iVar2 != 0)) {
joined_r0x00b4fb72:
    if (-1 < iVar4) {
      local_4 = iVar4;
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(local_c,iVar4 * 8,0x15);
    }
    return 1;
  }
  iVar2 = 0;
  if (0 < local_8) {
    iVar4 = local_c;
    do {
      piVar1 = *(int **)(iVar4 + iVar2 * 8);
      if (*piVar1 != 0) {
        iVar3 = FUN_00b4faa0(*piVar1,*(undefined4 *)(iVar4 + 4 + iVar2 * 8),param_3);
        iVar4 = local_4;
        if (iVar3 == 1) goto joined_r0x00b4fb72;
        iVar4 = local_c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  iVar4 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_c,iVar4 * 8,0x15);
  }
  return 0;
}



// ===== 00b59380 FUN_00b59380

undefined2 FUN_00b59380(float param_1,int *param_2)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float *pfVar3;
  float *unaff_EDI;
  float10 extraout_ST0;
  
  iVar2 = in_EAX * 0x40;
  pfVar3 = (float *)(*param_2 + iVar2);
  fVar1 = pfVar3[2] * unaff_EDI[2] +
          *unaff_EDI * *pfVar3 + *(float *)(*param_2 + 4 + iVar2) * unaff_EDI[1];
  if ((0.01 < fVar1) && (fVar1 < param_1)) {
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00a4dc60(param_2,0x40);
    }
    pfVar3 = (float *)(param_2[1] * 0x40 + *param_2);
    param_2[1] = param_2[1] + 1;
    FUN_00b58f30(*param_2 + iVar2);
    fVar1 = -fVar1;
    *pfVar3 = *pfVar3 + fVar1 * *unaff_EDI;
    pfVar3[1] = fVar1 * unaff_EDI[1] + pfVar3[1];
    pfVar3[2] = unaff_EDI[2] * fVar1 + pfVar3[2];
    pfVar3[3] = fVar1 * unaff_EDI[3] + pfVar3[3];
    fVar1 = 0.0;
    if (pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3 + pfVar3[2] * pfVar3[2] != 0.0) {
      _CIsqrt();
      fVar1 = 1.0 / (float)extraout_ST0;
    }
    *pfVar3 = fVar1 * *pfVar3;
    pfVar3[1] = pfVar3[1] * fVar1;
    pfVar3[2] = pfVar3[2] * fVar1;
    pfVar3[3] = fVar1 * pfVar3[3];
    return 1;
  }
  return 0;
}



// ===== 00b60e79 FUN_00b60e79

undefined4
FUN_00b60e79(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,uint param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,int param_12,undefined4 param_13,
            undefined4 param_14,uint param_15,undefined4 param_16,undefined4 *param_17,int param_18,
            uint param_19,undefined4 param_20,int param_21)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = param_19;
  _param_1 = 0;
  param_2 = 0;
  param_3 = -0x80000000;
  if (0 < (int)param_19) {
    FUN_00a4dbe0(&param_1,((int)param_19 < 0) - 1 & param_19,0x10);
  }
  iVar4 = 0;
  param_2 = uVar3;
  puVar2 = param_17;
  if (3 < (int)uVar3) {
    iVar5 = (uVar3 - 4 >> 2) + 1;
    iVar4 = iVar5 * 4;
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + _param_1) = *puVar2;
      *(undefined4 *)(iVar6 + 4 + _param_1) = puVar2[1];
      puVar1 = (undefined4 *)((int)puVar2 + param_18);
      *(undefined4 *)(iVar6 + 8 + _param_1) = puVar2[2];
      *(undefined4 *)(iVar6 + 0x10 + _param_1) = *puVar1;
      *(undefined4 *)(iVar6 + 0x14 + _param_1) = puVar1[1];
      puVar2 = (undefined4 *)((int)puVar1 + param_18);
      *(undefined4 *)(iVar6 + 0x18 + _param_1) = puVar1[2];
      *(undefined4 *)(iVar6 + 0x20 + _param_1) = *puVar2;
      *(undefined4 *)(iVar6 + 0x24 + _param_1) = puVar2[1];
      puVar1 = (undefined4 *)((int)puVar2 + param_18);
      *(undefined4 *)(iVar6 + 0x28 + _param_1) = puVar2[2];
      *(undefined4 *)(iVar6 + 0x30 + _param_1) = *puVar1;
      *(undefined4 *)(iVar6 + 0x34 + _param_1) = puVar1[1];
      puVar2 = (undefined4 *)((int)puVar1 + param_18);
      iVar5 = iVar5 + -1;
      *(undefined4 *)(iVar6 + 0x38 + _param_1) = puVar1[2];
      iVar6 = iVar6 + 0x40;
    } while (iVar5 != 0);
  }
  if (iVar4 < (int)uVar3) {
    iVar6 = uVar3 - iVar4;
    iVar4 = iVar4 << 4;
    do {
      *(undefined4 *)(iVar4 + _param_1) = *puVar2;
      *(undefined4 *)(iVar4 + 4 + _param_1) = puVar2[1];
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)((int)puVar2 + param_18);
      iVar6 = iVar6 + -1;
      *(undefined4 *)(iVar4 + 8 + _param_1) = *puVar1;
      iVar4 = iVar4 + 0x10;
    } while (iVar6 != 0);
  }
  param_7 = _param_1;
  param_9 = 0x10;
  param_8 = uVar3;
  param_10 = 0;
  param_11 = 0;
  param_12 = -0x80000000;
  param_13 = 0;
  param_14 = 0;
  param_15 = 0x80000000;
  param_4 = 0;
  param_5 = 0;
  param_6 = -0x80000000;
  FUN_00ae7a30(&param_7,&param_10,&param_4,1);
  iVar6 = param_21;
  FUN_00b60960(&param_10,param_20,param_21);
  iVar4 = param_6;
// ===== 00b70510 FUN_00b70510

void FUN_00b70510(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x20 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  puVar2[7] = param_1[7];
  return;
}



// ===== 00b74b75 FUN_00b74b75

void FUN_00b74b75(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(0x7df);
  w_memset();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b74c5f FUN_00b74c5f

undefined4 FUN_00b74c5f(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 3) {
    *(int *)(in_ECX + 0x80) = param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// ===== 00b76c3b FUN_00b76c3b

int FUN_00b76c3b(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00b75505(param_2,&param_2);
  piVar1 = param_3;
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*param_3 == 3) {
    iVar2 = param_3[1];
    if (iVar2 == 1) {
LAB_00b76c7a:
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffff7;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 0) goto LAB_00b76c8b;
        iVar2 = FUN_00b80e1d();
        if (iVar2 == 0) goto LAB_00b76c7a;
      }
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 8;
    }
    *(int *)(param_2 + 0x3c) = piVar1[1];
    iVar2 = 0;
  }
  else {
LAB_00b76c8b:
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}



// ===== 00b7c4fc FUN_00b7c4fc

int FUN_00b7c4fc(void)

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
  local_24[1] = L"XuiSlider";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b782e2;
  local_10 = FUN_00b78314;
  local_24[3] = (wchar_t *)&LAB_00b762f3;
  local_c = FUN_00b7a16b(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019886ac);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7fabe FUN_00b7fabe

void FUN_00b7fabe(int param_1)

{
  int in_ECX;
  int iVar1;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 4;
  }
  else {
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xfffffffb;
  }
  for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    FUN_00b7fabe(param_1);
  }
  return;
}



// ===== 00b7fe27 FUN_00b7fe27

void FUN_00b7fe27(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x19);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b7ff70 FUN_00b7ff70

void FUN_00b7ff70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1d);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_2;
  return;
}



// ===== 00b80e46 FUN_00b80e46

undefined4 FUN_00b80e46(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d8);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    if (*(int *)(iVar1 + 0x24) == 0) {
      iVar3 = FUN_00b80385(param_1);
      if (((iVar3 != 0) && (iVar4 = FUN_00b80311(iVar3,DAT_019871d8), iVar4 != 0)) &&
         ((*(byte *)(iVar4 + 0x38) & 3) != 0)) {
        FUN_00b7fb11(0x2a);
        FUN_00b7adf4(iVar3,extraout_ECX_00);
      }
    }
    else {
      iVar3 = FUN_00b80311(*(int *)(iVar1 + 0x24),DAT_019871d8);
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x38) & 3) != 0)) {
        FUN_00b7fb11(0x2a);
        FUN_00b7adf4(*(undefined4 *)(iVar1 + 0x24),extraout_ECX);
      }
    }
    if ((*(byte *)(iVar1 + 0x38) & 3) != 0) {
      FUN_00b7fb11(0x2a);
      FUN_00b7adf4(param_1,extraout_ECX_01);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b82f00 FUN_00b82f00

int FUN_00b82f00(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar2 = FUN_00b82e9b(param_1,&local_c);
  uVar1 = local_c;
  if (-1 < iVar2) {
    FUN_00b816c7(local_c,param_2,&param_1);
    FUN_00b816c7(uVar1,param_4,&local_8);
    if (((param_1 < 0) || (local_8 < 0)) ||
       ((local_10 = param_1, param_3 != 0 &&
        (((FUN_00b816c7(uVar1,param_3,&local_10), local_10 < 0 || (local_10 < param_1)) ||
         (local_8 < local_10)))))) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = FUN_00b81691(uVar1,param_1,local_10,local_8,1,1);
    }
  }
  return iVar2;
}



// ===== 00b837bf FUN_00b837bf

void FUN_00b837bf(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    thunk_FUN_00b99ca2();
    FUN_00427720(iVar1);
  }
  FUN_00b751b5();
  return;
}



// ===== 00b85434 FUN_00b85434

void FUN_00b85434(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_01988668;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    FUN_00427720(iVar2);
    iVar2 = iVar1;
  }
  DAT_01988668 = 0;
  return;
}



// ===== 00b8f0ab FUN_00b8f0ab

undefined4 FUN_00b8f0ab(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}



// ===== 00b8fe22 FUN_00b8fe22

void FUN_00b8fe22(undefined4 *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  undefined4 local_4c [16];
  float local_c;
  float local_8;
  
  iVar3 = *(int *)(in_ECX + 0x88);
  if ((*(ushort *)(in_ECX + 0x84) & 0x300) != 0) {
    local_c = param_2;
    local_8 = param_3;
    if (iVar3 == 4) {
      FUN_00ba48e7(*(undefined4 *)(in_ECX + 8),&local_c,&local_8);
      fVar1 = (float)(int)local_c;
      if ((int)local_c < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      bVar6 = (int)local_8 < 0;
      local_8 = (float)(int)local_8;
      if (bVar6) {
        local_8 = local_8 + 4.2949673e+09;
      }
      local_c = fVar1;
    }
    else if (iVar3 == 2) {
      if (param_3 <= param_2) {
LAB_00b8ffa7:
        local_c = param_3;
      }
      else {
LAB_00b8ffa3:
      }
      local_8 = local_c;
    }
    else if (iVar3 == 3) {
      if (param_2 <= param_3) goto LAB_00b8ffa7;
      goto LAB_00b8ffa3;
    }
    FUN_00b89ea0(param_2,param_3,local_c,local_8);
    puVar4 = (undefined4 *)(in_ECX + 0x44);
    puVar5 = local_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    goto LAB_00b8fff8;
  }
  if (iVar3 == 4) {
    FUN_00b89fea(param_2,param_3);
    FUN_00ba48e7(*(undefined4 *)(in_ECX + 8),&local_c,&param_3);
    fVar1 = (float)(int)param_3;
    if ((int)param_3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)local_c;
    if ((int)local_c < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    D3DXMatrixScaling(local_8c,1.0 / fVar2,1.0 / fVar1,0x3f800000);
    D3DXMatrixMultiply(local_4c,in_ECX + 0x44,local_8c);
  }
  else {
    if (iVar3 == 2) {
      FUN_00b8a0ef(param_2,param_3);
    }
    else {
      if (iVar3 != 3) goto LAB_00b8ff15;
      FUN_00b8fe09(param_2,param_3);
    }
// ===== 00b91bcf FUN_00b91bcf

int FUN_00b91bcf(int *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)in_ECX[1]) {
    piVar2 = (int *)*in_ECX;
    do {
      if (*piVar2 == *param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)in_ECX[1]);
  }
  return -1;
}



// ===== 00b976ec FUN_00b976ec

uint FUN_00b976ec(byte param_1)

{
  byte bVar1;
  uint uVar2;
  byte *in_ECX;
  
  bVar1 = *in_ECX & 7;
  if (bVar1 == 1) {
    uVar2 = (uint)in_ECX[1];
  }
  else if (bVar1 == 2) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)(in_ECX + 1),
                           (char)((ushort)*(undefined2 *)(in_ECX + 1) >> 8));
  }
  else {
    if (bVar1 != 4) {
      return 0;
    }
    uVar2 = *(uint *)(in_ECX + 1);
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  }
  return uVar2 & 1 << (param_1 & 0x1f);
}



// ===== 00b98beb FUN_00b98beb

void FUN_00b98beb(void)

{
  FUN_00b98b77(0x7f9);
  w_memset();
  return;
}



// ===== 00b9f072 FUN_00b9f072

undefined4 FUN_00b9f072(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x31) {
    if (uVar1 == 0x30) {
      uVar2 = FUN_00b9e1e6(param_1);
      return uVar2;
    }
    if (uVar1 < 0x25) {
      if (uVar1 == 0x24) {
        uVar2 = FUN_00b9e98b(param_1);
        return uVar2;
      }
      if (uVar1 == 9) {
        uVar2 = FUN_00b9e956(param_1);
        return uVar2;
      }
      if (uVar1 == 10) {
        uVar2 = FUN_00b9b33e(param_1);
        return uVar2;
      }
      if (uVar1 == 0xd) {
        FUN_00b9c1f1();
        if ((((**(int **)(param_1 + 0x10) == 0) ||
             (iVar3 = FUN_00b75b31(**(int **)(param_1 + 0x10),DAT_0198866c), iVar3 == 0)) &&
            (iVar3 = FUN_00b85b7a(*in_ECX), iVar3 != 0)) &&
           (iVar3 = (*DAT_0198879c)(iVar3), iVar3 != 0)) {
          (*DAT_0198877c)(iVar3,0);
          (*DAT_01988798)(in_ECX[0x41],iVar3);
        }
      }
      else {
        if (uVar1 == 0xe) {
          uVar2 = FUN_00b9d06b(param_1);
          return uVar2;
        }
        if (uVar1 == 0x10) {
          uVar2 = FUN_00b9da3a(param_1);
          return uVar2;
        }
        if (uVar1 == 0x13) {
          uVar2 = FUN_00b9b2fa(param_1);
          return uVar2;
        }
      }
    }
    else if (uVar1 != 0x25) {
      if (uVar1 == 0x26) {
        uVar2 = FUN_00b9dbf9(param_1);
        return uVar2;
      }
      if (uVar1 == 0x27) {
        uVar2 = FUN_00b9e344(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2c) {
        uVar2 = FUN_00b9b724(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2d) {
        uVar2 = FUN_00b9e021(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2e) {
        uVar2 = FUN_00b9e068(param_1);
        return uVar2;
      }
    }
  }
  else if (uVar1 < 0x7e1) {
    if (uVar1 == 0x7e0) {
      uVar2 = FUN_00b9df66(param_1);
      return uVar2;
// ===== 00b9fb7e FUN_00b9fb7e

int FUN_00b9fb7e(undefined4 param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
  FUN_00b9fb1a(param_1,iVar3);
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    FUN_00b9fb1a(param_1,*param_2);
  }
  return iVar3;
}



// ===== 00ba1495 FUN_00ba1495

undefined4 FUN_00ba1495(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 1;
  do {
    if (param_3 < param_2) {
      *param_4 = iVar3;
      return 1;
    }
    uVar1 = (uint)*(ushort *)(param_1 + param_3 * 2);
    uVar2 = uVar1 - 0x30;
    if (9 < uVar2) {
      if (uVar1 - 0x41 < 6) {
        uVar2 = uVar1 - 0x37;
      }
      else {
        if (5 < uVar1 - 0x61) {
          return 0;
        }
        uVar2 = uVar1 - 0x57;
      }
    }
    iVar3 = iVar3 + uVar2 * iVar4;
    iVar4 = iVar4 << 4;
    param_3 = param_3 + -1;
  } while( true );
}



// ===== 00ba1b35 FUN_00ba1b35

void FUN_00ba1b35(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00ba1a86(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00ba26a3 FUN_00ba26a3

void FUN_00ba26a3(undefined4 *param_1)

{
  FUN_00427720(*param_1);
  *param_1 = 0;
  FUN_00427720(param_1[3]);
  param_1[3] = 0;
  return;
}



// ===== 00ba502b FUN_00ba502b

undefined4 FUN_00ba502b(int param_1,uint param_2,short param_3)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int in_ECX;
  short *psVar9;
  int iVar10;
  int local_c;
  short *local_8;
  
  if (param_1 == 0) {
    uVar8 = 0x80004003;
  }
  else if (*(int *)(in_ECX + 0x14) < 3) {
    uVar8 = 0x8000ffff;
  }
  else if (param_2 < (uint)((*(int *)(in_ECX + 0x14) + -3) * 6)) {
    uVar8 = 0x80070057;
  }
  else {
    iVar10 = *(int *)(in_ECX + 0x10);
    iVar1 = *(int *)(iVar10 + 0x14);
    cVar6 = FUN_00ba2be9(iVar10 + 4);
    if (cVar6 != '\0') {
      *(int *)(*(int *)(iVar1 + 0x14) + 0x10) = iVar10;
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      FUN_00b75333(iVar1);
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -1;
    }
    param_2 = *(int *)(in_ECX + 0x14);
    FUN_00ba3204();
    bVar5 = false;
    local_c = 0;
    iVar10 = 0;
    if (3 < (int)param_2) {
      psVar9 = (short *)(param_1 + 4);
      do {
        local_8 = *(short **)(in_ECX + 0x10);
        do {
          if (((char)local_8[6] != '\0') || (bVar5)) {
            psVar2 = *(short **)(local_8 + 8);
            psVar3 = *(short **)(local_8 + 10);
            uVar8 = *(undefined4 *)(psVar2 + 8);
            local_c = local_c + 3;
            uVar4 = *(undefined4 *)(psVar3 + 10);
            psVar9[-2] = *local_8 + param_3;
            psVar9[-1] = *psVar2 + param_3;
            *psVar9 = *psVar3 + param_3;
            psVar9 = psVar9 + 3;
            uVar7 = FUN_00ba31c1(uVar4,psVar2);
            *(undefined1 *)(psVar3 + 6) = uVar7;
            uVar7 = FUN_00ba31c1(psVar3,uVar8);
            *(undefined1 *)(psVar2 + 6) = uVar7;
            FUN_00b75333(local_8);
            param_2 = param_2 + -1;
            *(short **)(psVar3 + 8) = psVar2;
            *(short **)(psVar2 + 10) = psVar3;
            *(short **)(in_ECX + 0x10) = psVar2;
            bVar5 = false;
            goto LAB_00ba5146;
          }
          local_8 = *(short **)(local_8 + 8);
        } while (local_8 != *(short **)(in_ECX + 0x10));
        bVar5 = true;
LAB_00ba5146:
      } while (3 < (int)param_2);
      iVar10 = local_c;
    }
    if ((int)param_2 < 3) {
      uVar8 = 0x8000ffff;
    }
    else {
// ===== 00ba681c FUN_00ba681c

int FUN_00ba681c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_3 = 0;
  iVar1 = FUN_00427700(0x58);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00ba4f00();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(*DAT_01988b98 + 0x6c))(DAT_01988b98);
    if (*(uint *)(iVar1 + 0xcc) < 0xffff0200) {
      iVar1 = FUN_00ba673b(DAT_01988b98,param_1,param_2);
    }
    else {
      iVar1 = FUN_00ba66cf(DAT_01988b98,param_1,param_2);
    }
    if (iVar1 < 0) {
      (**(code **)*puVar2)(1);
    }
    else {
      *param_3 = puVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00ba6951 FUN_00ba6951

int FUN_00ba6951(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_30;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_30 = 0;
  puVar3 = local_2c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  iVar2 = FUN_00b8732f(param_2,&local_8,&local_14);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_14 == 0) {
    iVar2 = FUN_00b868df(local_8,0,0,&local_c);
    if (iVar2 < 0) goto LAB_00ba6a6f;
    local_10 = FUN_00427700(local_c);
    if (local_10 == 0) {
      iVar2 = -0x7ff8fff2;
      goto LAB_00ba6a6f;
    }
    iVar2 = FUN_00b868df(local_8,local_10,local_c,&local_c);
    if (iVar2 < 0) goto LAB_00ba6a6f;
    FUN_00b8694b(local_8);
    local_8 = 0;
  }
  else {
    iVar2 = FUN_00b868a4(local_8,&local_10);
    if (iVar2 < 0) goto LAB_00ba6a6f;
    local_c = FUN_00b8691a(local_8);
  }
  uVar1 = FUN_00ba4d51(0xffffffff,0xffffffff,0,&local_30,0,param_4);
  uVar1 = FUN_00ba4d43(0,uVar1);
  uVar1 = (**(code **)(*param_1 + 8))
                    (param_1,local_10,local_c,0xffffffff,0xffffffff,0xffffffff,uVar1);
  iVar2 = D3DXCreateTextureFromFileInMemoryEx(uVar1);
  if ((-1 < iVar2) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = local_30;
    param_3[1] = local_2c[0];
    param_3[2] = local_2c[1];
    param_3[3] = local_2c[2];
    param_3[4] = local_2c[3];
    param_3[5] = local_1c;
    param_3[6] = local_18;
  }
LAB_00ba6a6f:
  if ((local_14 == 0) || (local_8 == 0)) {
    FUN_00427720(local_10);
  }
  else {
    FUN_00b868c7(local_8,local_10);
  }
  if (local_8 != 0) {
    FUN_00b8694b(local_8);
  }
  return iVar2;
}



// ===== 00ba8a77 FUN_00ba8a77

undefined4 * FUN_00ba8a77(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(in_ECX + 0xcc);
  if (iVar5 != 0) {
    uVar1 = (ushort)param_1;
    do {
      if (((*(int *)(iVar5 + 0x18) != 0) && (iVar3 = FUN_00ba747d(), iVar3 != 0)) &&
         (puVar4 = *(undefined4 **)(iVar5 + 0x18), uVar1 <= *(ushort *)(puVar4 + 9))) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
        puVar4[1] = 0;
        FUN_00ba7f09(iVar5);
        FUN_00ba7ea3(iVar5);
        FUN_00ba750a(iVar5);
        if ((uVar1 < *(ushort *)(puVar4 + 9)) &&
           (FUN_00ba85c4(&param_1), puVar2 = param_1, param_1 != (undefined4 *)0x0)) {
          *(undefined2 *)(param_1 + 8) = *(undefined2 *)(puVar4 + 8);
          *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)puVar4 + 0x22);
          *(ushort *)(param_1 + 9) = uVar1;
          *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)puVar4 + 0x26);
          *(ushort *)(puVar4 + 8) = *(short *)(puVar4 + 8) + uVar1;
          *(ushort *)(puVar4 + 9) = *(short *)(puVar4 + 9) - uVar1;
          param_1[3] = puVar4;
          param_1[2] = puVar4[2];
          puVar4[2] = param_1;
          if (param_1[2] != 0) {
            *(undefined4 **)(param_1[2] + 0xc) = param_1;
          }
          FUN_00ba7e4d(param_1,*puVar4);
          FUN_00ba8959(puVar4);
          puVar4 = puVar2;
        }
        return puVar4;
      }
      iVar5 = *(int *)(iVar5 + 0x4c);
    } while (iVar5 != 0);
  }
  return (undefined4 *)0x0;
}



// ===== 00bacc44 FUN_00bacc44

undefined4 FUN_00bacc44(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xc);
  }
  return uVar1;
}



// ===== 00baf3b2 FUN_00baf3b2

float10 FUN_00baf3b2(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb293b(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00bb33bb FUN_00bb33bb

void FUN_00bb33bb(uint *param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *_Src;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  uint uStack_10;
  void *local_c;
  uint local_8;
  
  piVar6 = param_2;
  puVar5 = param_1;
  local_c = (void *)param_1[0xd];
  local_8 = param_2[1];
  _Src = (byte *)*param_2;
  puVar1 = param_1 + 8;
  param_2 = (int *)param_1[7];
  if (local_c < (void *)param_1[0xc]) {
    local_14 = (int)param_1[0xc] + (-1 - (int)local_c);
  }
  else {
    local_14 = param_1[0xb] - (int)local_c;
  }
  uVar9 = *param_1;
  param_1 = (uint *)*puVar1;
  if (uVar9 < 10) {
    do {
      switch(*(undefined4 *)(&DAT_00bb3abb + uVar9 * 4)) {
      case 0xbb3463:
        for (; param_2 < 3; param_2 = (int *)((int)param_2 + 8)) {
          if (local_8 == 0) goto code_r0x00bb39e1;
          param_3 = 0;
          local_8 = local_8 - 1;
          param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
          _Src = _Src + 1;
        }
        uVar9 = ((uint)param_1 & 7) >> 1;
        puVar5[6] = (uint)param_1 & 1;
        if (uVar9 == 0) {
          uVar9 = (int)param_2 - 3U & 7;
          param_1 = (uint *)(((uint)param_1 >> 3) >> (sbyte)uVar9);
          param_2 = (int *)(((int)param_2 - 3U) - uVar9);
          *puVar5 = 1;
        }
        else if (uVar9 == 1) {
          func_0x00bb95eb(&uStack_28,&uStack_24,&uStack_20,&uStack_1c,piVar6);
          uVar9 = FUN_00bb8b56(uStack_28,uStack_24,uStack_20,uStack_1c,piVar6);
          puVar5[1] = uVar9;
          if (uVar9 == 0) goto code_r0x00bb39f9;
          param_1 = (uint *)((uint)param_1 >> 3);
          param_2 = (int *)((int)param_2 - 3);
          *puVar5 = 6;
        }
        else {
          if (uVar9 == 2) {
            param_1 = (uint *)((uint)param_1 >> 3);
            uVar9 = 3;
            param_2 = (int *)((int)param_2 - 3);
            goto code_r0x00bb358b;
          }
          if (uVar9 == 3) {
            *puVar5 = 9;
            piVar6[6] = (int)"invalid block type";
            puVar5[8] = (uint)param_1 >> 3;
// ===== 00bb3b4f FUN_00bb3b4f

uint FUN_00bb3b4f(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
  
  uVar3 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    uVar3 = 1;
  }
  else {
    while (param_3 != 0) {
      uVar2 = 0x15b0;
      if (param_3 < 0x15b0) {
        uVar2 = param_3;
      }
      param_3 = param_3 - uVar2;
      if (0xf < (int)uVar2) {
        uVar1 = uVar2 >> 4;
        uVar2 = uVar2 + uVar1 * -0x10;
        do {
          iVar4 = uVar3 + *param_2;
          iVar5 = iVar4 + (uint)param_2[1];
          iVar6 = iVar5 + (uint)param_2[2];
          iVar7 = iVar6 + (uint)param_2[3];
          iVar8 = iVar7 + (uint)param_2[4];
          iVar9 = iVar8 + (uint)param_2[5];
          iVar10 = iVar9 + (uint)param_2[6];
          iVar11 = iVar10 + (uint)param_2[7];
          iVar12 = iVar11 + (uint)param_2[8];
          iVar13 = iVar12 + (uint)param_2[9];
          iVar14 = iVar13 + (uint)param_2[10];
          iVar15 = iVar14 + (uint)param_2[0xb];
          iVar16 = iVar15 + (uint)param_2[0xc];
          iVar17 = iVar16 + (uint)param_2[0xd];
          iVar18 = iVar17 + (uint)param_2[0xe];
          uVar3 = iVar18 + (uint)param_2[0xf];
          param_1 = param_1 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 +
                    iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + uVar3;
          param_2 = param_2 + 0x10;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        uVar3 = uVar3 + *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + uVar3;
      }
      uVar3 = uVar3 % 0xfff1;
      param_1 = param_1 % 0xfff1;
    }
    uVar3 = param_1 << 0x10 | uVar3;
  }
  return uVar3;
}



// ===== 00bb4049 FUN_00bb4049

undefined4 FUN_00bb4049(short *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    uVar3 = 0x80000006;
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    FUN_00c22cbb(0);
    puVar1 = param_2 + 1;
    iVar2 = FUN_00b874c7(param_1,puVar1,param_2);
    FUN_00c22cbc();
    if (iVar2 == -0x7fcfffed) {
      iVar2 = FUN_00b874c7(param_1,puVar1,param_2);
    }
    if (iVar2 < 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      uVar3 = FUN_00b8691a(*puVar1);
      param_2[2] = uVar3;
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== 00bba330 FUN_00bba330

void FUN_00bba330(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int in_EAX;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar5 = 0;
  if (*(int *)(in_EAX + 0x1698) != 0) {
    do {
      uVar12 = (uint)*(ushort *)(*(int *)(in_EAX + 0x169c) + uVar5 * 2);
      uVar11 = (uint)*(byte *)(uVar5 + *(int *)(in_EAX + 0x1690));
      uVar5 = uVar5 + 1;
      if (uVar12 == 0) {
        iVar6 = *(int *)(in_EAX + 0x16b4);
        puVar1 = (ushort *)(param_1 + uVar11 * 4);
        uVar11 = (uint)puVar1[1];
        if ((int)(0x10 - uVar11) < iVar6) {
          uVar2 = *puVar1;
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar2 << ((byte)iVar6 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10 + uVar11;
          *(ushort *)(in_EAX + 0x16b0) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | *puVar1 << ((byte)iVar6 & 0x1f);
          iVar6 = iVar6 + uVar11;
        }
LAB_00bba631:
        *(int *)(in_EAX + 0x16b4) = iVar6;
      }
      else {
        uVar10 = (uint)(byte)(&DAT_00ff60a0)[uVar11];
        iVar7 = uVar10 * 4;
        uVar8 = (uint)*(ushort *)(iVar7 + 0x406 + param_1);
        iVar9 = *(int *)(in_EAX + 0x16b4);
        if ((int)(0x10 - uVar8) < iVar9) {
          uVar2 = *(ushort *)(param_1 + 0x404 + uVar10 * 4);
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar2 << ((byte)iVar9 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar9 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) |
               *(short *)(param_1 + 0x404 + uVar10 * 4) << ((byte)iVar9 & 0x1f);
        }
        *(uint *)(in_EAX + 0x16b4) = iVar9 + uVar8;
        iVar9 = *(int *)(&DAT_00ff5858 + iVar7);
        if (iVar9 != 0) {
          iVar6 = uVar11 - *(int *)(&DAT_00ff61a0 + iVar7);
          iVar7 = *(int *)(in_EAX + 0x16b4);
          if (0x10 - iVar9 < iVar7) {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
// ===== 00bc7570 FUN_00bc7570

undefined4 * FUN_00bc7570(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00bc9b70 FUN_00bc9b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00bc9b70(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  size_t _NumOfElements;
  int iVar5;
  float *pfVar6;
  int *in_ECX;
  float fVar7;
  float fVar8;
  
  _NumOfElements = in_ECX[1];
  iVar5 = 0;
  if (3 < (int)_NumOfElements) {
    do {
      *(undefined4 *)(in_ECX[2] + iVar5 * 4) = *(undefined4 *)(*in_ECX + iVar5 * 4);
      *(undefined4 *)(in_ECX[2] + 4 + iVar5 * 4) = *(undefined4 *)(*in_ECX + 4 + iVar5 * 4);
      *(undefined4 *)(in_ECX[2] + 8 + iVar5 * 4) = *(undefined4 *)(*in_ECX + 8 + iVar5 * 4);
      *(undefined4 *)(in_ECX[2] + 0xc + iVar5 * 4) = *(undefined4 *)(*in_ECX + 0xc + iVar5 * 4);
      iVar5 = iVar5 + 4;
    } while (iVar5 < (int)(_NumOfElements - 3));
  }
  for (; iVar5 < (int)_NumOfElements; iVar5 = iVar5 + 1) {
    *(undefined4 *)(in_ECX[2] + iVar5 * 4) = *(undefined4 *)(*in_ECX + iVar5 * 4);
  }
  if ((_DAT_01988f74 & 1) == 0) {
    _DAT_01988f74 = _DAT_01988f74 | 1;
    _DAT_01988f70 = _NumOfElements;
  }
  qsort((void *)in_ECX[2],_NumOfElements,4,(_PtFuncCompare *)&LAB_00bc8930);
  fVar7 = 0.0;
  param_2 = _NumOfElements - param_2;
  fVar8 = 0.0;
  if (3 < param_2 - param_1) {
    pfVar6 = (float *)(in_ECX[2] + 8 + param_1 * 4);
    iVar5 = ((param_2 - param_1) - 4U >> 2) + 1;
    param_1 = param_1 + iVar5 * 4;
    do {
      fVar1 = pfVar6[-2];
      fVar2 = pfVar6[-1];
      fVar3 = *pfVar6;
      fVar4 = pfVar6[1];
      fVar7 = fVar4 + fVar3 + fVar2 + fVar1 + fVar7;
      fVar8 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar8;
      pfVar6 = pfVar6 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (param_1 < param_2) {
    pfVar6 = (float *)(in_ECX[2] + param_1 * 4);
    param_2 = param_2 - param_1;
    do {
      fVar1 = *pfVar6;
      fVar7 = fVar1 + fVar7;
      fVar8 = fVar1 * fVar1 + fVar8;
      pfVar6 = pfVar6 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return (float10)(float)(((int)ABS((fVar8 - (fVar7 * fVar7) / ((float)(int)_NumOfElements - 2.0)) /
                                    (((float)(int)_NumOfElements - 2.0) - 1.0)) >> 1) + 0x1fc00000);
}



// ===== 00bcb760 FUN_00bcb760

void FUN_00bcb760(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),param_1,param_2);
  return;
}



// ===== 00bdaf40 FUN_00bdaf40

void FUN_00bdaf40(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  *(bool *)param_1 = param_2 <= *(int *)(in_ECX + 8);
  return;
}



// ===== 00be2200 FUN_00be2200

void FUN_00be2200(int param_1,int *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  short *psVar3;
  undefined4 *in_EAX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_70 [27];
  
  *param_2 = *param_2 + -0x10;
  puVar5 = local_70;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2 = *(ushort **)(param_1 + 0x14);
  uVar1 = *puVar2;
  while (0x16 < uVar1) {
    puVar2 = *(ushort **)(puVar2 + 10);
    uVar1 = *puVar2;
  }
  FUN_00bf05c0(puVar2 + 8);
  psVar3 = *(short **)(param_1 + 0x14);
  if (*psVar3 == 0x16) {
    FUN_00bf06c0(psVar3,local_70,1);
    return;
  }
  FUN_00be6010(psVar3,*(undefined2 *)(param_1 + 0x12),local_70,param_2);
  return;
}



// ===== 00c084c0 FUN_00c084c0

void FUN_00c084c0(int param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar2 = param_3[0xc] * *(float *)(param_1 + 0x40);
  fVar1 = param_3[0xd];
  fVar12 = (param_3[0xc] * param_3[3] -
           ((param_3[9] * *(float *)(param_5 + 0x54) + param_3[5] * *(float *)(param_4 + 0x54) +
            param_3[1] * (*(float *)(param_4 + 0x44) - *(float *)(param_5 + 0x44))) * fVar2 +
            (param_3[9] * (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) +
             param_3[5] * (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54)) +
            param_3[1] *
            ((*(float *)(param_4 + 0x14) - *(float *)(param_4 + 0x44)) -
            (*(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44)))) * fVar1 +
            fVar2 * (param_3[8] * *(float *)(param_5 + 0x50) +
                     param_3[4] * *(float *)(param_4 + 0x50) +
                    *param_3 * (*(float *)(param_4 + 0x40) - *(float *)(param_5 + 0x40))) +
            fVar1 * (param_3[8] * (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) +
                     (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50)) * param_3[4] +
                    *param_3 *
                    ((*(float *)(param_4 + 0x10) - *(float *)(param_4 + 0x40)) -
                    (*(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40)))) +
           fVar2 * (param_3[10] * *(float *)(param_5 + 0x58) +
                    param_3[6] * *(float *)(param_4 + 0x58) +
                   param_3[2] * (*(float *)(param_4 + 0x48) - *(float *)(param_5 + 0x48))) +
           fVar1 * (param_3[10] * (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) +
                    param_3[6] * (*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58)) +
                   param_3[2] *
                   ((*(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x48)) -
                   (*(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48)))))) * param_3[7];
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * fVar12;
  fVar4 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar12;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = *param_3;
  fVar10 = param_3[1];
  fVar11 = param_3[2];
  *(float *)(param_4 + 0x10) = fVar13 * *param_3 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar7 * fVar13;
  *(float *)(param_4 + 0x18) = fVar13 * fVar8 + *(float *)(param_4 + 0x18);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar10 * fVar14;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar11;
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  fVar9 = param_3[8];
  fVar10 = param_3[9];
  fVar11 = param_3[10];
  *(float *)(param_4 + 0x20) = param_3[4] * fVar12 * fVar1 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = fVar7 * fVar2 * fVar12 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * fVar12;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar12 * fVar4;
  *(float *)(param_5 + 0x24) = fVar10 * fVar5 * fVar12 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * fVar12;
  *param_6 = fVar12 + *param_6;
  return;
}


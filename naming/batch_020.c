// ===== 00404340 FUN_00404340

undefined4 FUN_00404340(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00407880 FUN_00407880

undefined4 FUN_00407880(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  
  CoInitialize((LPVOID)0x0);
  CoInitializeSecurity
            ((PSECURITY_DESCRIPTOR)0x0,0,(SOLE_AUTHENTICATION_SERVICE *)0x0,(void *)0x0,1,3,
             (void *)0x0,0,(void *)0x0);
  if (param_3 != (char *)0x0) {
    pcVar1 = strstr(param_3,PTR_s__mediacenter_0109a064);
    if (pcVar1 != (char *)0x0) {
      DAT_0193da8c = '\x01';
    }
  }
  thunk_FUN_00405aa0(param_1,param_3);
  if (DAT_0153b370 != '\0') {
    sVar2 = wcsnlen((wchar_t *)&DAT_0153b378,0x104);
    if (sVar2 != 0) {
      FUN_00673d80(&DAT_0153b378);
      CoUninitialize();
      return 0;
    }
  }
  if (DAT_0193da8c != '\0') {
    FUN_00673c10();
  }
  CoUninitialize();
  return 0;
}



// ===== 00407f20 FUN_00407f20

undefined4 FUN_00407f20(void)

{
  return 1;
}



// ===== 00416a20 FUN_00416a20

uint FUN_00416a20(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiNavButton";
  local_30 = 0xf0be0c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40baa000412fb0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041d540 FUN_0041d540

void FUN_0041d540(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d4d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Setup");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2f60,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041dc40 FUN_0041dc40

void FUN_0041dc40(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041dbd0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox_Advanced");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e73e8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041e2d0 FUN_0041e2d0

uint FUN_0041e2d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c26c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413b600041add0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041eb60 FUN_0041eb60

void FUN_0041eb60(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041eaf0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PreLobby");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5710,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041f9a0 FUN_0041f9a0

void FUN_0041f9a0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041f930();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Asserts");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e50e0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041ff60 FUN_0041ff60

void FUN_0041ff60(void)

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



// ===== 0042ea90 FUN_0042ea90

undefined4 FUN_0042ea90(int *param_1,undefined4 *param_2)

{
  param_1[1] = (&DAT_011b6848)[*param_1 * 0x106];
  *param_2 = 1;
  return 0;
}



// ===== 0042fce0 FUN_0042fce0

void FUN_0042fce0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00433e00 FUN_00433e00

void FUN_00433e00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00436e70 FUN_00436e70

void FUN_00436e70(void)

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



// ===== 00438290 FUN_00438290

undefined4 FUN_00438290(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  if ((uVar1 & *in_ECX) == 0) {
    return 0;
  }
  return 1;
}



// ===== 0043c7c0 FUN_0043c7c0

undefined4 FUN_0043c7c0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    return 0;
  }
  iVar1 = FUN_0043c0f0(*(int *)(in_ECX + 0x21c) + param_1 * 4);
  return *(undefined4 *)
          (*(int *)(in_ECX + 0x58 + *(int *)(*(int *)(iVar1 + 4) + param_2 * 4) * 4) + 0x1c);
}



// ===== 0043d350 FUN_0043d350

void FUN_0043d350(int param_1,undefined1 param_2)

{
  FUN_0043d090();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// ===== 0043d640 FUN_0043d640

undefined4 FUN_0043d640(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0043d300(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 00448810 FUN_00448810

void FUN_00448810(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      *(undefined1 *)(param_3 + 5) = *(undefined1 *)(param_1 + 5);
    }
    param_3 = param_3 + 6;
  }
  return;
}



// ===== 0044eb70 FUN_0044eb70

undefined4 FUN_0044eb70(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0044eb10(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0044fd30 FUN_0044fd30

void FUN_0044fd30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc70(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0045f660 FUN_0045f660

void FUN_0045f660(void)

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



// ===== 0045f730 FUN_0045f730

void FUN_0045f730(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00469190 FUN_00469190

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



// ===== 00469880 FUN_00469880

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



// ===== 00471f20 FUN_00471f20

void FUN_00471f20(void)

{
  return;
}



// ===== 00475230 FUN_00475230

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



// ===== 004778d0 FUN_004778d0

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
// ===== 0047aab0 FUN_0047aab0

void FUN_0047aab0(void)

{
  int in_ECX;
  
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0xc),0xffffffff);
  CloseHandle(*(HANDLE *)(in_ECX + 0xc));
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00482ff0 FUN_00482ff0

void FUN_00482ff0(uint param_1)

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
  puStack_c = &LAB_00e2ee00;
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
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_004829d0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_004826f0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00484bd0 FUN_00484bd0

undefined4 FUN_00484bd0(int *param_1)

{
  int *in_ECX;
  
  if (((((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) &&
      ((in_ECX[3] == param_1[3] && (in_ECX[4] == param_1[4])))) &&
     ((in_ECX[5] == param_1[5] && ((in_ECX[6] == param_1[6] && (in_ECX[7] == param_1[7])))))) {
    return 1;
  }
  return 0;
}



// ===== 00488070 FUN_00488070

void FUN_00488070(void)

{
  CryptReleaseContext(DAT_0126e4c0,0);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_0126e4bc,DAT_011e86d8);
}



// ===== 0048a4c0 FUN_0048a4c0

int FUN_0048a4c0(ushort param_1)

{
  ushort uVar1;
  LONG Comperand;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  bool bVar4;
  
  uVar1 = *(ushort *)(in_ECX + 0x12);
  Comperand = *(LONG *)(in_ECX + 0x14);
  do {
    if ((int)(uint)uVar1 <= (int)(short)Comperand) {
      return 0;
    }
    iVar3 = Comperand >> 0x10;
    LVar2 = InterlockedCompareExchange
                      ((LONG *)(in_ECX + 0x14),
                       (uint)*(ushort *)(in_ECX + 0x5c + iVar3 * 4) << 0x10 |
                       (int)(short)Comperand + 1U & 0xffff,Comperand);
    bVar4 = LVar2 != Comperand;
    Comperand = LVar2;
  } while (bVar4);
  *(ushort *)(in_ECX + 0x5e + iVar3 * 4) = param_1;
  *(ushort *)(in_ECX + 0x5c + iVar3 * 4) = uVar1;
  InterlockedExchangeAdd((LONG *)(in_ECX + 0x18),(uint)param_1);
  return (uint)*(ushort *)(in_ECX + 0x10) * iVar3 + *(int *)(in_ECX + 0xc);
}



// ===== 0048aae0 FUN_0048aae0

undefined4 FUN_0048aae0(int param_1,LONG *param_2)

{
  LONG *pLVar1;
  LONG *Destination;
  LONG *pLVar2;
  int in_ECX;
  LONG *Comperand;
  LONG Exchange;
  
  Comperand = *(LONG **)(in_ECX + 4 + param_1 * 4);
  pLVar1 = (LONG *)(in_ECX + 4 + param_1 * 4);
  do {
    if (Comperand == (LONG *)0x0) {
      return 0;
    }
    if (Comperand == param_2) {
      Exchange = *param_2;
      Destination = pLVar1;
    }
    else {
      pLVar2 = (LONG *)*Comperand;
      Destination = Comperand;
      Comperand = pLVar2;
      if (pLVar2 == (LONG *)0x0) {
        return 0;
      }
      while (Comperand != param_2) {
        pLVar2 = (LONG *)*Comperand;
        Destination = Comperand;
        Comperand = pLVar2;
        if (pLVar2 == (LONG *)0x0) {
          return 0;
        }
      }
      if (Comperand == (LONG *)0x0) {
        return 0;
      }
      Exchange = *param_2;
    }
    pLVar2 = (LONG *)InterlockedCompareExchange(Destination,Exchange,(LONG)Comperand);
    if (pLVar2 == Comperand) {
      return 1;
    }
    Comperand = (LONG *)*pLVar1;
  } while( true );
}



// ===== 0048c380 FUN_0048c380

void FUN_0048c380(void)

{
  int *piVar1;
  int *piVar2;
  LONG LVar3;
  
  piVar2 = DAT_0127668c;
  piVar1 = DAT_01276684;
  if (DAT_0127668c == (int *)0x0) {
    DAT_0127668c = (int *)0x0;
    if (DAT_01276684 == (int *)0x0) {
      DAT_01276684 = (int *)0x0;
      if (DAT_0127669c != (int *)0x0) {
        (**(code **)(*DAT_0127669c + 8))(DAT_0127669c);
      }
      return;
    }
    if (*DAT_01276684 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(*DAT_01276684 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  if (*DAT_0127668c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*DAT_0127668c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar2 + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar2,DAT_011e86d8);
}



// ===== 004915b0 FUN_004915b0

void FUN_004915b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fd28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  InterlockedIncrement((LONG *)(in_ECX + 0x34));
  uVar3 = param_2;
  do {
    uVar1 = *(undefined4 *)(in_ECX + 0x2c);
    iVar4 = FUN_00490670(param_1,uVar3);
  } while (iVar4 == 1);
  InterlockedDecrement((LONG *)(in_ECX + 0x34));
  if (iVar4 == 2) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
    puVar7 = (undefined4 *)0x0;
    local_4 = 0;
    puVar5 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
    if (puVar5 == (undefined4 *)0x0) {
      iVar4 = FUN_004811c0(L"Spooler couldn\'t allocate memory!");
      if (iVar4 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    else {
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar7 = puVar5;
    }
    FUN_00490670(param_1,uVar3);
    *(undefined4 **)(in_ECX + 0x2c) = puVar7;
    iVar4 = *(int *)(in_ECX + 0x58);
    param_2 = uVar1;
    iVar6 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&param_2);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar4 + 4) = iVar6;
    **(int **)(iVar6 + 4) = iVar6;
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x38));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00493380 FUN_00493380

int FUN_00493380(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_4;
  
  uVar3 = *(uint *)(in_ECX + 0x28);
  local_4 = *(int *)(in_ECX + 0x2c) + uVar3;
  local_18 = 0;
  iVar2 = in_ECX + 0x1c;
  while ((iVar2 != in_ECX + 0x1c || (uVar3 != local_4))) {
    uVar1 = uVar3 >> 2;
    if (*(uint *)(iVar2 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(iVar2 + 8);
    }
    FUN_00489080(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar1 * 4) + (uVar3 & 3) * 4));
    if (local_14 == 0) {
      FUN_00493120(&local_10,iVar2,uVar3,iVar2,uVar3 + 1);
      uVar3 = local_c;
      iVar2 = local_10;
      local_4 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28);
      FUN_00489250();
    }
    else {
      local_18 = local_18 + 1;
      uVar3 = uVar3 + 1;
      FUN_00489250();
    }
  }
  return local_18;
}



// ===== 004967b0 FUN_004967b0

undefined1 FUN_004967b0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e307b8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_swscanf_s(&local_10,param_1,uVar2);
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



// ===== 0049b2f0 FUN_0049b2f0

void FUN_0049b2f0(void)

{
  FUN_0049add0();
  return;
}



// ===== 004a4750 FUN_004a4750

void FUN_004a4750(void)

{
  return;
}



// ===== 004bce40 FUN_004bce40

int FUN_004bce40(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = w_InterlockedCompareExchange(param_1);
  if ((iVar1 == 0) && (in_ECX != (undefined4 *)0x0)) {
    (**(code **)*in_ECX)(1);
  }
  return iVar1;
}



// ===== 004c5c20 FUN_004c5c20

int FUN_004c5c20(int param_1,int param_2,uint param_3,int param_4,char param_5,char param_6,
                uint param_7)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  short *psVar12;
  undefined4 *puVar13;
  int in_ECX;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  ushort *puVar18;
  undefined4 *puVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  int local_140;
  int local_13c;
  int local_138;
  int local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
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
  float local_9c;
  float local_98;
  float local_94;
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
// ===== 004cc330 FUN_004cc330

undefined4 FUN_004cc330(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004cd140 FUN_004cd140

void FUN_004cd140(undefined4 *param_1,uint *param_2)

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
    FUN_004cc220();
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



// ===== 004d70d0 FUN_004d70d0

void FUN_004d70d0(void)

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



// ===== 004dbf00 FUN_004dbf00

undefined4 FUN_004dbf00(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004dfc50 FUN_004dfc50

void FUN_004dfc50(ulong param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStackY_b4 [128];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e338a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  local_14 = in_ECX + 0x58;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  InterlockedIncrement((LONG *)(in_ECX + 0x7c));
  piVar3 = (int *)FUN_004de990(local_18,&param_1);
  iVar1 = *piVar3;
  local_4 = 0;
  local_10 = iVar1;
  if (iVar1 != *(int *)(in_ECX + 0x5c)) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      AK::SoundEngine::UnregisterGameObj(param_1);
    }
    std::out_of_range::ctor_dtor(&param_1,iVar1,uVar2);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x7c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  ExceptionList = local_c;
  return;
}



// ===== 004dfd90 FUN_004dfd90

void FUN_004dfd90(void)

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



// ===== 004e1d30 FUN_004e1d30

void FUN_004e1d30(int param_1,undefined4 param_2)

{
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",param_1);
    local_6 = 0;
    FUN_004e0f40(local_404,param_1,param_2,0,0);
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// ===== 004e9230 FUN_004e9230

int * FUN_004e9230(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  *unaff_retaddr = unaff_ESI;
  return piVar1;
}



// ===== 004eb9f0 FUN_004eb9f0

void FUN_004eb9f0(byte param_1)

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



// ===== 004f5540 FUN_004f5540

void FUN_004f5540(void)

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



// ===== 004f9ff0 FUN_004f9ff0

void FUN_004f9ff0(int *param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float *in_ECX;
  short sVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  
  piVar5 = param_1;
  while( true ) {
    while( true ) {
      while( true ) {
        pfVar6 = (float *)((uint)*param_2 * 0x10 + *(int *)in_ECX[9]);
        fVar1 = *pfVar6;
        fVar11 = fVar1 * in_ECX[4] + pfVar6[1] * in_ECX[5] + pfVar6[2] * in_ECX[6] + pfVar6[3];
        fVar2 = in_ECX[7];
        if (fVar11 <= fVar2) {
          if (-0.0 - fVar2 <= fVar11) {
            fVar11 = 0.0;
          }
          else {
            fVar11 = fVar2 + fVar11;
          }
        }
        else {
          fVar11 = fVar11 - fVar2;
        }
        if (-0.0 - in_ECX[8] <= fVar11) break;
        if (in_ECX[3] < fVar11) {
          *in_ECX = fVar1;
          in_ECX[1] = pfVar6[1];
          fVar1 = pfVar6[2];
          in_ECX[3] = fVar11;
          in_ECX[2] = fVar1;
        }
        if ((short)param_2[1] < 1) {
          in_ECX[3] = -0.0 - in_ECX[3];
          in_ECX[0xb] = (float)param_2;
          iVar10 = *param_1;
          sVar8 = -param_2[1];
          iVar7 = iVar10 + 1;
          if (param_1[1] < iVar7) {
            param_1[1] = iVar7;
          }
          if ((iVar7 <= param_1[3]) || (uVar9 = param_1[1], uVar9 == param_1[3])) goto LAB_004fa4af;
          if ((int)uVar9 < 1) goto LAB_004fa495;
          iVar7 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar9 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar9 * 2),&DAT_011e86e0);
          if (param_1[2] != 0) {
            iVar4 = param_1[3];
            if (iVar10 < param_1[3]) {
              iVar4 = iVar10;
            }
            while (iVar4 != 0) {
              *(undefined2 *)(iVar7 + (iVar4 + -1) * 2) =
                   *(undefined2 *)(param_1[2] + -2 + iVar4 * 2);
              iVar4 = iVar4 + -1;
            }
            goto LAB_004fa481;
          }
          goto LAB_004fa490;
        }
        param_2 = (ushort *)(*(int *)in_ECX[10] + (short)param_2[1] * 8);
      }
      if (fVar11 <= in_ECX[8]) break;
      if (in_ECX[3] < -0.0 - fVar11) {
        *in_ECX = -0.0 - fVar1;
        in_ECX[1] = -0.0 - pfVar6[1];
        in_ECX[2] = -0.0 - pfVar6[2];
        in_ECX[3] = -0.0 - fVar11;
// ===== 005122a0 FUN_005122a0

undefined4 FUN_005122a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00516960 FUN_00516960

void FUN_00516960(void)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte local_b;
  byte local_a [2];
  uint local_8;
  uint local_4;
  
  if (*(int *)(in_ECX + 0x23c) == 0) {
    local_b = 0;
    local_a[1] = 0;
    local_a[0] = 0;
    FUN_005182a0(&local_b,local_a + 1,local_a);
    uVar7 = (uint)local_b;
    piVar1 = (int *)(in_ECX + 0x238);
    if (uVar7 != *(uint *)(in_ECX + 0x23c)) {
      if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor(uVar7 * 4,&DAT_011e86e0);
      if (*piVar1 != 0) {
        uVar3 = *(uint *)(in_ECX + 0x23c);
        if ((int)uVar7 < (int)*(uint *)(in_ECX + 0x23c)) {
          uVar3 = uVar7;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) = *(undefined4 *)(*piVar1 + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      *piVar1 = iVar4;
      *(uint *)(in_ECX + 0x23c) = uVar7;
    }
    uVar7 = (uint)local_b;
    local_4 = uVar7;
    if (uVar7 != *(uint *)(in_ECX + 0x254)) {
      if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x250),DAT_011e86d8);
      }
      local_8 = std::bad_alloc::ctor_dtor(uVar7 * 0x30,&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x250) != 0) {
        if ((int)*(uint *)(in_ECX + 0x254) <= (int)uVar7) {
          uVar7 = *(uint *)(in_ECX + 0x254);
        }
        if (uVar7 != 0) {
          iVar4 = uVar7 * 0x30;
          do {
            iVar4 = iVar4 + -0x30;
            uVar7 = uVar7 - 1;
            FUN_00514b80(*(int *)(in_ECX + 0x250) + iVar4);
          } while (uVar7 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x250),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0x250) = local_8;
      *(uint *)(in_ECX + 0x254) = local_4;
    }
    uVar7 = (uint)local_b;
    if (uVar7 != *(uint *)(in_ECX + 0x25c)) {
      local_8 = uVar7;
      if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 600),DAT_011e86d8);
      }
      local_4 = std::bad_alloc::ctor_dtor(uVar7 * 0x30,&DAT_011e86e0);
// ===== 0052d370 FUN_0052d370

void FUN_0052d370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0052cfa0(param_1,param_2,param_3);
  return;
}



// ===== 0052e460 FUN_0052e460

float10 FUN_0052e460(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    if (*(char *)(in_ECX + 0x15) != '\0') {
      if (0.5 <= param_1) {
        return (float10)*(float *)(in_ECX + 0x10);
      }
      param_1 = param_1 * 0.5;
    }
  }
  else {
    if (param_1 <= 0.5) {
      return (float10)*(float *)(in_ECX + 0xc);
    }
    param_1 = param_1 - 0.5;
  }
  return (float10)(*(float *)(in_ECX + 0xc) +
                  param_1 * (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0xc)));
}



// ===== 00530850 FUN_00530850

void FUN_00530850(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x38))();
  return;
}



// ===== 005327a0 FUN_005327a0

void FUN_005327a0(void)

{
  FUN_005322e0();
  return;
}



// ===== 00536620 FUN_00536620

void FUN_00536620(void)

{
  return;
}



// ===== 00540790 FUN_00540790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00540790(void)

{
  if ((_DAT_012799a0 & 1) == 0) {
    _DAT_012799a0 = _DAT_012799a0 | 1;
    _DAT_01279960 = 0x3f800000;
    _DAT_01279964 = 0;
    _DAT_01279968 = 0;
    _DAT_0127996c = 0;
    _DAT_01279970 = 0;
    _DAT_01279974 = 0x3f800000;
    _DAT_01279978 = 0;
    _DAT_0127997c = 0;
    _DAT_01279980 = 0;
    _DAT_01279984 = 0;
    _DAT_01279988 = 0x3f800000;
    _DAT_0127998c = 0;
    _DAT_01279990 = 0;
    _DAT_01279994 = 0;
    _DAT_01279998 = 0;
    _DAT_0127999c = 0x3f800000;
  }
  return &DAT_01279960;
}



// ===== 005480a0 FUN_005480a0

void FUN_005480a0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00548030(param_1,in_ECX + 400);
  FUN_00546a90();
  return;
}



// ===== 0054ee30 FUN_0054ee30

void FUN_0054ee30(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  FUN_0054ec40(param_1);
  iVar1 = *(int *)(in_ECX + 0x20c);
  FUN_0047c770(param_3);
  *(undefined4 *)(iVar1 + param_1 * 8 + 4) = param_2;
  return;
}



// ===== 005872b0 FUN_005872b0

void FUN_005872b0(undefined4 *param_1,undefined4 *param_2)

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
LAB_00587306:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0058730b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00587306;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0058730b:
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
    FUN_005862b0();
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



// ===== 005873c0 FUN_005873c0

undefined4 FUN_005873c0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a878;
  local_c = ExceptionList;
  switch(param_2) {
  case 1:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
    *param_4 = 0;
    return 0;
  case 2:
  case 6:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*param_1 + 0x160))(param_3,param_4);
    ExceptionList = local_14;
    return uVar3;
  case 3:
  case 4:
  case 0x12:
    break;
  case 5:
  case 7:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*param_1 + 0x160))(param_3,param_4);
    ExceptionList = local_14;
    return uVar3;
  case 0xd:
    return 0;
  case 0x11:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*DAT_0127905c + 0xf8))
                      (param_3,param_4,DAT_01106d90 ^ (uint)(local_1c + -4));
    ExceptionList = local_14;
    return uVar3;
  default:
    *param_4 = 0;
    return 0;
  }
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor();
  local_14 = (void *)0x0;
  local_10 = 0xffffffff;
  local_4 = 0;
  FUN_005ce2d0(local_1c,param_2 == 4,param_2 == 0x12);
  *param_4 = 0xfffffffe;
  cVar1 = FUN_00480980();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_00480a20(0);
    uVar3 = (**(code **)(*piVar2 + 0x160))(param_3,param_4);
    local_c = (void *)0xffffffff;
    FUN_00480fc0();
    ExceptionList = local_14;
    return uVar3;
  }
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return 0;
}
// ===== 00588640 FUN_00588640

undefined4 * FUN_00588640(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_005862b0();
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
      FUN_005861a0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_005887bb;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005887bb:
  puVar4 = (undefined4 *)FUN_005872b0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 0058bd90 FUN_0058bd90

void FUN_0058bd90(void)

{
  if (DAT_01279c38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c38)(1);
  }
  DAT_01279c38 = (undefined4 *)0x0;
  return;
}



// ===== 00595cf0 FUN_00595cf0

uint FUN_00595cf0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_20 [32];
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_20,param_2);
  uVar1 = FUN_005e6d50(&DAT_010f4004);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_005da8e0(local_20);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 00596270 FUN_00596270

undefined4 FUN_00596270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_20;
  int local_1c;
  
  FUN_005efdb0(param_3,0);
  FUN_005e6e40();
  FUN_005dc540(param_1,&local_20,param_2);
  if (local_1c == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dabf0(&local_20,0);
  return uVar1;
}



// ===== 0059ea20 FUN_0059ea20

void FUN_0059ea20(void)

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



// ===== 005a2460 FUN_005a2460

undefined1 FUN_005a2460(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  float10 fVar4;
  
  piVar1 = (int *)FUN_00588470(in_ECX);
  iVar2 = (**(code **)(*piVar1 + 0x170))();
  if (iVar2 == 0) {
switchD_005a2491_caseD_0:
    return 0;
  }
  switch(param_2) {
  default:
    goto switchD_005a2491_caseD_0;
  case 1:
    fVar4 = (float10)FUN_005ca040();
    if (fVar4 <= (float10)0.75) {
      return 1;
    }
    return 0;
  case 2:
    fVar4 = (float10)FUN_005ca040();
    if ((float10)0.5 < fVar4) {
      return 0;
    }
    return 1;
  case 3:
    fVar4 = (float10)FUN_005ca040();
    if ((float10)0.25 < fVar4) {
      return 0;
    }
    return 1;
  case 4:
    return *(undefined1 *)(in_ECX + 0x1dc);
  case 5:
    iVar2 = (**(code **)(*piVar1 + 0x16c))();
    bVar3 = iVar2 == 1;
    break;
  case 6:
    iVar2 = (**(code **)(*piVar1 + 0x16c))();
    bVar3 = iVar2 == 0;
  }
  if ((bVar3) && (iVar2 = (**(code **)(*piVar1 + 0x170))(), 0 < iVar2)) {
    return 1;
  }
  return 0;
}



// ===== 005a6190 FUN_005a6190

void FUN_005a6190(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 005a65f0 FUN_005a65f0

int FUN_005a65f0(int param_1,int param_2,undefined4 param_3)

{
  FUN_005a5740(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 005adef0 FUN_005adef0

void FUN_005adef0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      puVar2[-2] = *param_3;
      puVar2[-1] = param_3[1];
      *puVar2 = param_3[2];
      puVar2[1] = param_3[3];
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



// ===== 005ae6b0 FUN_005ae6b0

void FUN_005ae6b0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005ae350(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 005af040 FUN_005af040

void FUN_005af040(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005b0fa0 FUN_005b0fa0

void FUN_005b0fa0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}



// ===== 005ca670 FUN_005ca670

void FUN_005ca670(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005ca5e0(uVar3,param_2,&param_3);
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
// ===== 005cc980 FUN_005cc980

undefined4 FUN_005cc980(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005d2500 FUN_005d2500

void FUN_005d2500(void)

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



// ===== 005d5d00 FUN_005d5d00

void FUN_005d5d00(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_005d4ff0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005d4830(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 005d6c10 FUN_005d6c10

undefined4 * FUN_005d6c10(uint *param_1)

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



// ===== 005d6f00 FUN_005d6f00

void FUN_005d6f00(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x29) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x29);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x29);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x29);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x29);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 005d7f50 FUN_005d7f50

undefined4 *
FUN_005d7f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f081;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[4] = *param_4;
    puVar1[5] = param_4[1];
    FUN_005d7aa0(param_4 + 2);
    *(undefined1 *)(puVar1 + 10) = param_5;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// ===== 005dc230 FUN_005dc230

undefined4 FUN_005dc230(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  FUN_005da6c0(param_1,param_2,param_3,param_4);
  cVar1 = FUN_005e6d90(param_2);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(in_ECX + 4);
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    cVar1 = FUN_005fd860(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                         *(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_2 + 8) * 2) * 900 +
                         *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) +
                         *(int *)(param_2 + 0xc) * 0x38,*(undefined4 *)(param_2 + 0x10),
                         *(undefined4 *)(param_2 + 0x18),
                         *(undefined4 *)(iVar2 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)),
                         *(undefined4 *)(iVar3 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0)),
                         *(undefined4 *)(in_ECX + 0xc));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 005e57d0 FUN_005e57d0

uint FUN_005e57d0(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  float10 extraout_ST0;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  float local_8;
  
  iVar7 = (int)param_2;
  iVar12 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  iVar10 = *(short *)(*(int *)(in_ECX + 0x20) + *(int *)((int)param_2 + 8) * 2) * 0x1c2 +
           *(int *)((int)param_2 + 0xc) * 0x1c + *(int *)((int)param_2 + 0x10);
  uVar11 = CONCAT22((short)((uint)iVar10 >> 0x10),*(undefined2 *)(iVar12 + 8 + iVar10 * 2)) &
           0xffff0fff;
  if (((short)uVar11 != 0xff1) &&
     (uVar11 = *(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
               *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10),
     (*(ushort *)(iVar12 + 8 + uVar11 * 2) & 0xfff) != 0xff1)) {
    iVar12 = *(int *)(in_ECX + 4);
    fVar3 = *(float *)(param_1 + 0x18) - *(float *)((int)param_2 + 0x18);
    if ((iVar12 == 1) || ((iVar12 == 4 || (iVar12 == 3)))) {
      iVar12 = 1;
    }
    else {
      iVar12 = 0;
    }
    uVar11 = iVar12 * 0x5c;
    fVar1 = *(float *)(uVar11 + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
    if ((fVar1 < fVar3) && (fVar3 < param_3)) {
      local_34 = *(float *)(param_1 + 0x18);
      local_38 = *(float *)(param_1 + 0x14);
      local_30 = *(float *)(param_1 + 0x1c);
      local_2c = *(float *)((int)param_2 + 0x14) - local_38;
      local_24 = *(float *)((int)param_2 + 0x1c) - local_30;
      local_28 = 0.0;
      uVar11 = w__CIsqrt();
      fVar3 = (float)extraout_ST0;
      if ((fVar3 <= *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 3.0) && (0.0001 <= fVar3)) {
        fVar6 = *(float *)(in_ECX + 0xc) * 0.6;
        fVar2 = fVar6 / fVar3;
        local_2c = fVar2 * local_2c;
        local_28 = fVar2 * 0.0;
        local_24 = local_24 * fVar2;
        local_38 = local_38 + local_2c;
        local_34 = local_34 + local_28;
        local_30 = local_24 + local_30;
        FUN_005e6e40();
        FUN_005db8f0(&local_38,local_20,1);
        uVar11 = FUN_005e6d50(&DAT_010f4004);
        if (((char)uVar11 == '\0') && (param_2 = fVar6, fVar6 < fVar3)) {
          while ((iVar12 = local_10, fVar2 = *(float *)(iVar7 + 0x18), fVar2 < local_8 &&
                 (fVar2 <= local_8 + fVar1))) {
            sVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2);
            iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
            iVar10 = local_14 * 0x38;
            uVar11 = FUN_005d94f0(local_10);
            if ((char)uVar11 == '\0') break;
            uVar9 = *(ushort *)(sVar4 * 900 + iVar5 + iVar10 + 8 + iVar12 * 2) & 0xfff;
// ===== 005e8660 FUN_005e8660

void FUN_005e8660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00608d60(param_1,param_3,param_4);
  return;
}



// ===== 005f2ca0 FUN_005f2ca0

void FUN_005f2ca0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    std::bad_alloc::ctor_dtor(param_3);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  }
  return;
}



// ===== 005fcc50 FUN_005fcc50

void FUN_005fcc50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2e4b0 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2e4b4 + param_1 * 8);
  return;
}



// ===== 005fcf90 FUN_005fcf90

undefined4 FUN_005fcf90(short *param_1)

{
  char cVar1;
  short *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    cVar1 = FUN_005d8d40(param_1 + 4);
    if (cVar1 != '\0') {
      cVar1 = FUN_005d8aa0(param_1 + 0x14);
      if (((cVar1 != '\0') && (in_ECX[2] == param_1[2])) && (in_ECX[3] == param_1[3])) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 005fda70 FUN_005fda70

undefined1 FUN_005fda70(float *param_1,int param_2,float param_3,float param_4,undefined1 *param_5)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  float10 fVar5;
  undefined1 auStack_632 [9];
  undefined1 local_629;
  float local_628;
  float local_624;
  float local_620;
  float local_61c;
  float local_618;
  float local_614;
  int local_610;
  int local_60c;
  int local_608;
  float local_604;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  undefined1 local_5f0 [4];
  undefined4 local_5ec;
  float local_5e4;
  undefined4 local_5e0;
  float local_5dc;
  undefined4 local_5d8;
  int local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  float local_5c8;
  undefined4 local_5c4;
  float local_5c0;
  undefined4 local_5bc;
  float local_5b8 [2];
  float local_5b0;
  undefined1 local_5a8 [4];
  float local_5a4;
  float local_59c;
  float local_598;
  float local_594;
  undefined1 local_590 [16];
  undefined1 local_580 [28];
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  undefined1 local_540 [16];
  undefined1 local_530 [24];
  double local_518;
  float local_508;
  undefined1 local_500 [208];
  undefined1 local_430 [208];
  undefined1 local_360 [208];
  undefined1 local_290 [208];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fa42;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_632 + -0xe);
  ExceptionList = &local_1c;
  *param_5 = 0;
  local_59c = *param_1;
  local_594 = param_1[2];
  local_598 = param_1[1] + param_4;
  local_518 = (double)param_4 * 2.0;
// ===== 0060c780 FUN_0060c780

void FUN_0060c780(undefined1 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar2 = *(int **)(in_ECX + 0x4c);
    do {
      if (*piVar2 == param_2) {
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < *(int *)(in_ECX + 0x50));
  }
  *param_1 = 0;
  return;
}



// ===== 00612860 FUN_00612860

void FUN_00612860(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x2b);
  return;
}



// ===== 00619570 FUN_00619570

void FUN_00619570(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40a78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_0062dfb0(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  local_1c = *puVar2;
  local_18 = puVar2[1];
  FUN_00619280(DAT_01279fb0,&local_1c);
  piVar1 = *(int **)(local_10 + 0x18);
  local_4 = 0;
  if (piVar1[3] == 1) {
    FUN_00618b60(*piVar1);
    piVar3 = (int *)std::out_of_range::ctor_dtor(&local_1c,local_10);
    local_10 = *piVar3;
    puVar2 = (undefined4 *)*piVar1;
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    puVar2 = (undefined4 *)piVar1[1];
    if (((puVar2 != (undefined4 *)0x0) && (*(short *)(puVar2 + 1) != 0)) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    piVar3 = piVar1 + 3;
    *piVar3 = *piVar3 + -1;
    iVar4 = *piVar3;
  }
  else {
    iVar4 = piVar1[3] + -1;
    piVar1[3] = iVar4;
  }
  if (iVar4 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
    ExceptionList = local_c;
    return;
  }
  if ((undefined4 *)piVar1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)piVar1[2])(1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar1,DAT_011e86d8);
}



// ===== 00633290 FUN_00633290

bool FUN_00633290(void)

{
  return DAT_0153b588 != 0;
}



// ===== 0063e440 FUN_0063e440

void FUN_0063e440(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006551e0 FUN_006551e0

void FUN_006551e0(void)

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



// ===== 00657f80 FUN_00657f80

void FUN_00657f80(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e447e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00657a80(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  FUN_00655080();
  ExceptionList = local_c;
  return;
}



// ===== 006587c0 FUN_006587c0

void FUN_006587c0(void)

{
  undefined4 in_ECX;
  
  FUN_00659fa0(in_ECX);
  return;
}



// ===== 0065b6a0 FUN_0065b6a0

void FUN_0065b6a0(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44c5b;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  FUN_0065a260(&param_1,param_1 + 0xd8);
  iVar1 = *(int *)(iVar3 + 0xd0);
  if (iVar1 == 0) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (iVar1 == 1) {
    if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x50))(1,uVar4);
      ExceptionList = in_ECX;
      return;
    }
  }
  else {
    if (iVar1 == 2) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x134) = *(undefined4 *)(iVar3 + 0x1fc);
      ExceptionList = local_c;
      return;
    }
    if (iVar1 == 3) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x138) = *(undefined4 *)(iVar3 + 0x200);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0065d500 FUN_0065d500

void FUN_0065d500(undefined1 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 8;
  if (*pbVar1 == 0) {
    *param_1 = (char)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 8;
  }
  return;
}



// ===== 0065f320 FUN_0065f320

void FUN_0065f320(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44efe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = param_1;
  uVar5 = param_2;
  uVar2 = w__time64(local_14,param_1,param_2,DAT_01106d90 ^ (uint)(local_14 + -0x10));
  FUN_0065f000(uVar2,uVar4,uVar5);
  uVar1 = ((uint *)(in_ECX + 8))[(*(uint *)(in_ECX + 8) >> 1) * 4 + 4];
  puVar3 = DAT_0153df1c;
  if (DAT_0153df1c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153df1c == (undefined *)0x0) {
      if ((DAT_0153df18 & 1) == 0) {
        DAT_0153df18 = DAT_0153df18 | 1;
        local_4 = 0;
        FUN_00633920(1,"bandwidth:test");
        local_4 = 0xffffffff;
      }
      DAT_0153df1c = &DAT_0153df0c;
    }
    puVar3 = DAT_0153df1c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"bandwidth test results, good = %d, bad = %d, median good= %d",param_1,
                 param_2,uVar1);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0065fea0 FUN_0065fea0

void FUN_0065fea0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xc),0x66);
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}



// ===== 00663450 FUN_00663450

void FUN_00663450(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *in_ECX;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *in_ECX;
  uVar3 = 0;
  puVar2 = in_ECX;
  if (uVar1 != 0) {
    do {
      if (puVar2[4] <= param_2) break;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 4;
    } while (uVar3 < uVar1);
  }
  if (0 < (int)(uVar1 - uVar3)) {
    memmove(in_ECX + uVar3 * 4 + 6,in_ECX + uVar3 * 4 + 2,(uVar1 - uVar3) * 0x10);
  }
  in_ECX[uVar3 * 4 + 2] = param_1;
  in_ECX[uVar3 * 4 + 4] = param_2;
  in_ECX[uVar3 * 4 + 5] = param_3;
  *in_ECX = *in_ECX + 1;
  return;
}



// ===== 00667ba0 FUN_00667ba0

void FUN_00667ba0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  iVar3 = 0;
  while ((piVar1 != (int *)(in_ECX + 0x10) && (iVar3 == 0))) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    iVar3 = 0;
    if (*(int *)(iVar2 + 4) == param_1) {
      iVar3 = iVar2;
    }
  }
  return;
}



// ===== 00668f30 FUN_00668f30

void FUN_00668f30(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// ===== 00669f50 FUN_00669f50

void FUN_00669f50(void)

{
  return;
}



// ===== 0066f4c0 FUN_0066f4c0

void FUN_0066f4c0(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_ba [2];
  undefined1 auStack_a8 [3];
  undefined1 local_a5;
  undefined2 *local_a4;
  char local_a0;
  char local_9f;
  char local_9e;
  char local_9d;
  uint local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  int local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 *local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 *local_68;
  int local_64;
  int local_60;
  uint uStack_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  uint uStack_44;
  int iStack_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  uint local_24;
  byte abStack_20 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e464f2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_a8;
  ExceptionList = &local_c;
  w_timeGetTime();
  local_a0 = '\0';
  FUN_0065cca0();
  in_ECX[0x5d0] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0x5d1] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x5d2] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0x5d3] = *(undefined4 *)(param_1 + 0x44);
  if (local_a0 == '\0') {
    local_98 = 0x80000000;
    FUN_0062ed90();
    local_7c = 0;
    local_78 = 0x80000000;
    FUN_0062f0d0();
    local_24 = 0;
// ===== 00672ad0 FUN_00672ad0

void FUN_00672ad0(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  int *piVar4;
  LONG LVar5;
  int local_120;
  int local_11c [2];
  CHAR local_114 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4670b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_120;
  uVar2 = DAT_01106d90 ^ (uint)(local_11c + -4);
  ExceptionList = &local_c;
  local_11c[1] = 0x101;
  BVar3 = GetComputerNameA(local_114,(LPDWORD)(local_11c + 1));
  if (BVar3 == 0) {
    std::bad_alloc::ctor_dtor(L"unavailable");
  }
  else {
    FUN_00467360(local_114);
    local_4 = 0;
    piVar4 = (int *)FUN_00469880(local_11c,&local_120,uVar2);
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
    if (local_11c[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_11c[0] + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_11c[0] + -4,DAT_011e86d8);
      }
    }
    if (local_120 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_120 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_120 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_120);
  return;
}



// ===== 0067a220 FUN_0067a220

void FUN_0067a220(int param_1)

{
  thunk_FUN_0065d250(param_1);
  thunk_FUN_0065d250(param_1 + 4);
  thunk_FUN_0065d250(param_1 + 8);
  thunk_FUN_0065d250(param_1 + 0xc);
  thunk_FUN_0065d250(param_1 + 0x10);
  thunk_FUN_0065d250(param_1 + 0x14);
  thunk_FUN_0065d250(param_1 + 0x18);
  thunk_FUN_0065d250(param_1 + 0x1c);
  thunk_FUN_0065d250(param_1 + 0x20);
  thunk_FUN_0065d250(param_1 + 0x24);
  thunk_FUN_0065d250(param_1 + 0x28);
  thunk_FUN_0065d250(param_1 + 0x2c);
  return;
}



// ===== 0067a920 FUN_0067a920

void FUN_0067a920(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 00681620 FUN_00681620

void FUN_00681620(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00682cf0 FUN_00682cf0

bool FUN_00682cf0(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 0;
}



// ===== 006840a0 FUN_006840a0

void FUN_006840a0(void)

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



// ===== 00686380 FUN_00686380

void FUN_00686380(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xac);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x18);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(unaff_EBX,iVar1,in_ECX + 0x58);
  *(undefined4 *)(iVar1 + 0x50) = uVar3;
  *(undefined4 *)(in_ECX + 0xac) = uVar3;
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// ===== 0068a8a0 FUN_0068a8a0

void FUN_0068a8a0(void)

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
  puStack_8 = &LAB_00e4807b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0xb;
  *(undefined4 *)(iVar2 + 0x160) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068feb0 FUN_0068feb0

void FUN_0068feb0(void)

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
  return;
}



// ===== 0069d7b0 FUN_0069d7b0

void FUN_0069d7b0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e49afb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  EnterCriticalSection(lpCriticalSection);
  FUN_0069d690(uVar1);
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 0069ee00 FUN_0069ee00

void FUN_0069ee00(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,3,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 006d5230 FUN_006d5230

void FUN_006d5230(void)

{
  if (DAT_01942170 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942170)(1);
  }
  DAT_01942170 = (undefined4 *)0x0;
  return;
}



// ===== 006f5ae0 FUN_006f5ae0

void FUN_006f5ae0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 3;
  if (iVar1 < 0x29) {
    FUN_006f5890();
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 8 + param_1;
  FUN_006f5890(param_1,iVar1,iVar2 * 0x10 + param_1,param_4);
  FUN_006f5890(param_2 + iVar2 * -8,param_2,iVar2 * 8 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -8;
  FUN_006f5890(param_3 + iVar2 * -0x10,iVar3,param_3,param_4);
  FUN_006f5890(iVar1,param_2,iVar3,param_4);
  return;
}



// ===== 006fd460 FUN_006fd460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fd460(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  
  if ((DAT_01942c6c & 1) == 0) {
    DAT_01942c6c = DAT_01942c6c | 1;
    DAT_01942c68 = 1.7724539;
  }
  if ((DAT_01942c6c & 2) == 0) {
    DAT_01942c6c = DAT_01942c6c | 2;
    _DAT_01942c64 = 1.0 / (DAT_01942c68 * 2.0);
  }
  if ((DAT_01942c6c & 4) == 0) {
    DAT_01942c6c = DAT_01942c6c | 4;
    _DAT_01942c60 = 1.7320508 / (DAT_01942c68 * 3.0);
  }
  if ((DAT_01942c6c & 8) == 0) {
    DAT_01942c6c = DAT_01942c6c | 8;
    DAT_01942c5c = 3.8729835 / (DAT_01942c68 * 8.0);
  }
  fVar4 = DAT_01942c5c;
  if ((DAT_01942c6c & 0x10) == 0) {
    DAT_01942c6c = DAT_01942c6c | 0x10;
    DAT_01942c58 = 2.236068 / (DAT_01942c68 * 16.0);
  }
  fVar3 = DAT_01942c58;
  if ((DAT_01942c6c & 0x20) == 0) {
    _DAT_01942c54 = DAT_01942c5c * 0.5;
    DAT_01942c6c = DAT_01942c6c | 0x20;
  }
  pfVar8 = (float *)(param_1 + 0x60);
  pfVar6 = (float *)(param_1 + 8);
  fVar9 = -0.0 - _DAT_01942c60;
  iVar7 = 0;
  fVar1 = DAT_01942c58 * 3.0;
  fVar10 = -0.0 - DAT_01942c5c;
  pfVar5 = (float *)(param_2 + 4);
  do {
    pfVar6[-2] = pfVar5[2] * fVar9;
    pfVar6[-1] = fVar9 * *pfVar5;
    fVar2 = _DAT_01942c64;
    *pfVar6 = pfVar5[1] * _DAT_01942c60;
    pfVar6[1] = (pfVar5[-1] * fVar2 - pfVar5[5] * fVar3) + *(float *)(param_3 + iVar7 * 4);
    pfVar6[10] = pfVar5[3] * fVar4;
    pfVar6[0xb] = pfVar5[4] * fVar10;
    pfVar6[0xc] = pfVar5[5] * fVar1;
    fVar2 = _DAT_01942c54;
    pfVar6[0xd] = pfVar5[6] * fVar10;
    *pfVar8 = pfVar5[7] * fVar2;
    iVar7 = iVar7 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar6 = pfVar6 + 4;
    pfVar5 = pfVar5 + 9;
  } while (iVar7 < 3);
  return;
}



// ===== 00700540 FUN_00700540

int FUN_00700540(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar1 = 0;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar1 = (&DAT_011e8cf0)[uVar2 * 2] + 0x50;
  }
  return iVar1;
}



// ===== 00710580 FUN_00710580

void FUN_00710580(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4df90;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  FUN_00467360(&DAT_00f43158);
  local_4 = 0;
  uVar3 = std::bad_alloc::ctor_dtor(&local_20,1,0,1);
  *(undefined4 *)(in_ECX + 0x148) = uVar3;
  local_4 = 0xffffffff;
  if ((local_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20 + -4,DAT_011e86d8);
  }
  Connect::ParamErrorBase::ctor_dtor(uVar2);
  cVar1 = FUN_00474e10();
  while (cVar1 == '\0') {
    FUN_00475200(0x3f800000);
    cVar1 = FUN_00474e10();
  }
  FUN_00467360(&DAT_00f43158);
  local_4 = 1;
  FUN_00467320((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  local_4._0_1_ = 2;
  uVar3 = FUN_00469760(&local_10,&local_1c);
  local_4._0_1_ = 3;
  uVar5 = FUN_00467360(&DAT_00f1b758);
  local_4._0_1_ = 4;
  puVar6 = (undefined4 *)FUN_0046a2d0(&local_18,uVar5,uVar3);
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_0045cc40(*puVar6);
  if ((local_18 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_18 + -4,DAT_011e86d8);
  }
  if ((local_14 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_14 + -4,DAT_011e86d8);
  }
  if ((local_10 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_10 + -4,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((local_1c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_1c + -4,DAT_011e86d8);
  }
  uVar3 = std::bad_alloc::ctor_dtor(&local_24,1,1,1);
  *(undefined4 *)(in_ECX + 0x14c) = uVar3;
  Connect::ParamErrorBase::ctor_dtor();
  cVar1 = FUN_00474e10();
  while (cVar1 == '\0') {
    FUN_00475200(0x3f800000);
    cVar1 = FUN_00474e10();
  }
  if ((local_24 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_24 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_24 + -4,DAT_011e86d8);
// ===== 00712a40 FUN_00712a40

void FUN_00712a40(void)

{
  std::bad_alloc::ctor_dtor(4,0xc,0,4);
  return;
}



// ===== 0071d260 FUN_0071d260

void FUN_0071d260(int param_1,int param_2,undefined1 param_3)

{
  LONG LVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  *in_ECX = param_1;
  if (param_1 != 0) {
    InterlockedIncrement((LONG *)(param_1 + -4));
  }
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  in_ECX[1] = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  *(undefined1 *)(in_ECX + 2) = param_3;
  if (param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(param_1 + -4),DAT_011e86d8);
    }
  }
  if (param_2 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(param_2 + -4),DAT_011e86d8);
    }
  }
  return;
}



// ===== 0071e530 FUN_0071e530

void FUN_0071e530(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00480fc0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00720580 FUN_00720580

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00720580(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_4054 [2];
  undefined1 local_4052;
  undefined1 local_4051;
  uint local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eb06;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  local_4052 = 0;
  local_4051 = 0;
  Netlib::Bitstream::vf03(0);
  if (local_4048 == 2) {
    FUN_0065cca0(&local_4051);
  }
  else {
    FUN_0065cc60(&local_4051);
  }
  if (local_4048 == 2) {
    FUN_0065cca0(&local_4052);
  }
  else {
    FUN_0065cc60(&local_4052);
  }
  FUN_00881550(L"magic",param_3);
  local_4050 = (uint)uVar1;
  FUN_0065d660(&local_4050,0x10);
  local_4050 = (uint)uVar2;
  FUN_0065d660(&local_4050,0x10);
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  FUN_0067ea10(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00631560();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// ===== 00724540 FUN_00724540

void FUN_00724540(int param_1)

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



// ===== 00737ab0 FUN_00737ab0

void FUN_00737ab0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -10));
  uStack_4 = 0;
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar2 = FUN_00737990(&uStack_10);
    if (*(char *)(iVar2 + 0xa0) != '\0') {
      FUN_007372c0(uStack_10,iVar2);
    }
    if (*(char *)(iVar2 + 0xa1) != '\0') {
      FUN_007368c0(uStack_10,iVar2);
    }
  }
  else {
    iVar2 = 0;
    do {
      piVar1 = *(int **)(in_ECX + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))();
        *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 00737c30 FUN_00737c30

void FUN_00737c30(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00737990(param_1);
  if (*(int *)(iVar1 + 0x44) != param_2) {
    *(int *)(iVar1 + 0x44) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    FUN_00736d20(param_1);
  }
  return;
}



// ===== 00740f40 FUN_00740f40

void FUN_00740f40(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      if ((*(int *)(iVar1 + *param_1) == param_2) && (*(int *)(iVar1 + 4 + *param_1) == param_3)) {
        FUN_007408c0(param_1,iVar2);
      }
      else {
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
      }
    } while (iVar2 < param_1[1]);
  }
  return;
}



// ===== 0074a1c0 FUN_0074a1c0

undefined4 FUN_0074a1c0(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4 + param_1 * 4);
}



// ===== 0074c950 FUN_0074c950

/* Source: e.cpp */

void FUN_0074c950(char param_1,char param_2)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  int iVar7;
  bool bVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_5a [78];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e522ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  w_QueryPerformanceCounter(DAT_01106d90 ^ (uint)(auStack_5a + -0x12));
  fVar10 = (float10)FUN_00671bd0();
  in_ECX[0x88] = in_ECX[0x88] + 1;
  cVar3 = FUN_0072cba0();
  if (cVar3 == '\0') {
    if (DAT_01942c78 != '\0') {
      DAT_01942c78 = '\0';
      *(undefined8 *)(DAT_0126deec + 0x38) = 0x3ff0000000000000;
    }
  }
  else {
    DAT_01942c78 = '\x01';
    *(undefined8 *)(DAT_0126deec + 0x38) = 0x3f50624de0000000;
  }
  FUN_00487da0();
  FUN_00487da0();
  iVar7 = DAT_01279074;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  FUN_00632670();
  bVar8 = DAT_0193e588 != 7;
  if ((DAT_0193f480 == 0) || (bVar2 = true, DAT_0193f480 == 1)) {
    bVar2 = false;
  }
  if (!bVar8) {
    puVar4 = (undefined4 *)FUN_00641480();
    piVar6 = DAT_01953fc4;
    bVar9 = DAT_01953fc4 == (int *)0x0;
    *(undefined4 *)(iVar7 + 0x134) = *puVar4;
    if (bVar9) {
      FUN_00471d60();
      if (DAT_01953fc4 == (int *)0x0) {
        if ((DAT_01953fc0 & 1) == 0) {
          DAT_01953fc0 = DAT_01953fc0 | 1;
          iStack_4._0_1_ = 1;
          FUN_00473140(0,"timetrack");
          iStack_4 = (uint)iStack_4._1_3_ << 8;
        }
        DAT_01953fc4 = &DAT_01953fb4;
      }
      piVar6 = DAT_01953fc4;
      FUN_00471d80();
    }
    iVar5 = *piVar6;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar6[1])) {
      FUN_00472900(piVar6,&DAT_00f27f54,*(undefined4 *)(iVar7 + 0x134));
    }
  }
  iStack_4 = 0xffffffff;
  FUN_00631560();
// ===== 007622b0 FUN_007622b0

void FUN_007622b0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int *in_ECX;
  int iVar8;
  int iStack_20;
  
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  iStack_20 = 0;
  if (0 < iVar3) {
    do {
      FUN_004e70e0(iStack_20);
      iVar4 = FUN_004808c0();
      iVar8 = 0;
      if (0 < iVar4) {
        do {
          piVar5 = (int *)FUN_00480a20(iVar8);
          if (((piVar5 != (int *)0x0) &&
              (iVar1 = (&DAT_011e8cf0)[(piVar5[0x47] & 0xffffU) * 2],
              (&DAT_011e8cf4)[(piVar5[0x47] & 0xffffU) * 2] == piVar5[0x47])) && (iVar1 != 0)) {
            uVar6 = *(uint *)(iVar1 + 0x1c) & 0xffff;
            uVar7 = (&DAT_011e8cf0)[uVar6 * 2];
            if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar1 + 0x1c)) {
              uVar7 = 0;
            }
            cVar2 = FUN_008dc880(uVar7);
            if ((cVar2 != '\0') || (cVar2 = (**(code **)(*in_ECX + 0x68))(piVar5), cVar2 == '\0')) {
              (**(code **)(*piVar5 + 0x148))(param_1);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
      }
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < iVar3);
  }
  return;
}



// ===== 00770ed0 FUN_00770ed0

undefined4 FUN_00770ed0(undefined4 param_1)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x1d8) + 0x1e5) == '\0') &&
     (1.0 < *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x338))) {
    FUN_00952bd0(param_1);
    *(undefined8 *)(in_ECX + 0x338) = *(undefined8 *)(in_ECX + 0x30);
    return 1;
  }
  return 0;
}



// ===== 007782f0 FUN_007782f0

void FUN_007782f0(void)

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



// ===== 00780610 FUN_00780610

void FUN_00780610(int param_1,int param_2,int param_3)

{
  uint in_ECX;
  uint local_4;
  
  if ((*(char *)(in_ECX + 0x23a) == '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
    if (*(char *)(in_ECX + 0x444) == '\0') {
      local_4 = ~*(uint *)(in_ECX + 0x440) & *(uint *)(in_ECX + 0x454) |
                ~*(uint *)(in_ECX + 0x454) & *(uint *)(in_ECX + 0x440);
    }
    else {
      local_4 = in_ECX;
      Ordinal_5020(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),&local_4);
    }
    local_4 = local_4 + param_1;
    if ((int)local_4 < 0) {
      local_4 = 0;
    }
    if (*(char *)(in_ECX + 0x444) == '\0') {
      *(uint *)(in_ECX + 0x454) =
           ~local_4 & *(uint *)(in_ECX + 0x440) | ~*(uint *)(in_ECX + 0x440) & local_4;
    }
    else {
      Ordinal_5021(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),local_4);
    }
    if (((param_2 != 2) && (param_2 != 3)) && (param_2 != 0x23)) {
      *(int *)(in_ECX + 0x480) = *(int *)(in_ECX + 0x480) + param_1;
      *(int *)(in_ECX + 0x45c) = *(int *)(in_ECX + 0x45c) + param_1;
      if (*(int *)(in_ECX + 0x480) < 0) {
        *(undefined4 *)(in_ECX + 0x480) = 0;
      }
    }
    switch(param_2) {
    case 1:
      *(int *)(in_ECX + 0x4e8) = *(int *)(in_ECX + 0x4e8) + param_1;
      return;
    case 2:
      *(int *)(in_ECX + 0x4ec) = *(int *)(in_ECX + 0x4ec) + param_1;
      return;
    case 3:
      if (param_1 < 1) {
        *(int *)(in_ECX + 0x4f0) = *(int *)(in_ECX + 0x4f0) - param_1;
        return;
      }
      *(int *)(in_ECX + 0x4f4) = *(int *)(in_ECX + 0x4f4) + param_1;
      return;
    case 4:
      *(int *)(in_ECX + 0x484) = *(int *)(in_ECX + 0x484) + param_1;
      return;
    case 5:
      *(int *)(in_ECX + 0x488) = *(int *)(in_ECX + 0x488) + param_1;
      return;
    case 6:
      *(int *)(in_ECX + 0x48c) = *(int *)(in_ECX + 0x48c) + param_1;
      return;
    case 7:
      *(int *)(in_ECX + 0x490) = *(int *)(in_ECX + 0x490) + param_1;
      return;
    case 8:
      *(int *)(in_ECX + 0x494) = *(int *)(in_ECX + 0x494) + param_1;
      return;
    case 9:
      *(int *)(in_ECX + 0x498) = *(int *)(in_ECX + 0x498) + param_1;
      *(int *)(in_ECX + 0x544) = *(int *)(in_ECX + 0x544) + param_3;
      return;
    case 10:
      *(int *)(in_ECX + 0x49c) = *(int *)(in_ECX + 0x49c) + param_1;
      return;
    case 0xb:
      *(int *)(in_ECX + 0x4a0) = *(int *)(in_ECX + 0x4a0) + param_1;
      *(int *)(in_ECX + 0x504) = *(int *)(in_ECX + 0x504) + param_3;
      return;
    case 0xc:
      *(int *)(in_ECX + 0x4a4) = *(int *)(in_ECX + 0x4a4) + param_1;
      *(int *)(in_ECX + 0x500) = *(int *)(in_ECX + 0x500) + param_3;
      return;
    case 0xd:
      *(int *)(in_ECX + 0x4a8) = *(int *)(in_ECX + 0x4a8) + param_1;
// ===== 00787430 FUN_00787430

void FUN_00787430(int *param_1)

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
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0078746c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar1 + -4));
  return;
}



// ===== 0078ee50 FUN_0078ee50

void FUN_0078ee50(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0078d330(piVar6[1]);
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



// ===== 00790920 FUN_00790920

void FUN_00790920(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54d51;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_00790610(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0079d140 FUN_0079d140

void FUN_0079d140(float *param_1,int param_2,int param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(in_ECX + 0x10);
  FUN_0078bb50(in_ECX + 0x24,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),&local_8,
               pfVar1);
  if (param_2 == 0) {
    fVar2 = *param_1 * *pfVar1;
    fVar3 = *(float *)(in_ECX + 0x1c) * 0.5;
LAB_0079d1d6:
    fVar2 = fVar2 + fVar3;
LAB_0079d1da:
    *param_4 = fVar2;
  }
  else {
    if (param_2 == 1) {
      fVar2 = *(float *)(in_ECX + 0x14) * *param_1;
      goto LAB_0079d1da;
    }
    if (param_2 == 2) {
      fVar2 = *param_1 * *pfVar1;
      fVar3 = *(float *)(in_ECX + 0x1c);
      goto LAB_0079d1d6;
    }
  }
  if (param_3 == 0) {
    fVar3 = param_1[1] * *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0x20) * 0.5;
  }
  else if (param_3 == 1) {
    fVar3 = param_1[1] * *(float *)(in_ECX + 0x14);
  }
  else {
    if (param_3 != 2) goto LAB_0079d262;
    fVar3 = param_1[1] * *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0x20);
  }
  param_4[1] = fVar3;
LAB_0079d262:
  *param_4 = *param_4 + local_8;
  param_4[1] = local_4 + param_4[1];
  return;
}



// ===== 0079fa80 FUN_0079fa80

void FUN_0079fa80(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = DAT_01277b08;
  in_ECX[1] = DAT_01277b0c;
  in_ECX[4] = 0;
  return;
}



// ===== 007aa0d0 FUN_007aa0d0

void FUN_007aa0d0(int *param_1)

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



// ===== 007abcb0 FUN_007abcb0

void FUN_007abcb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007bfcd0 FUN_007bfcd0

undefined4 FUN_007bfcd0(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x3c) + param_1 * 4);
}



// ===== 007c2ab0 FUN_007c2ab0

undefined4 FUN_007c2ab0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xd0) == '\0') && (*(char *)(in_ECX + 0xd1) == '\0')) {
    return 1;
  }
  return 0;
}



// ===== 007efc60 FUN_007efc60

void FUN_007efc60(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_007ecd70(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007efce0 FUN_007efce0

void FUN_007efce0(void)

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



// ===== 00800130 FUN_00800130

void FUN_00800130(void)

{
  if (DAT_01959560 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959560)(1);
  }
  DAT_01959560 = (undefined4 *)0x0;
  return;
}



// ===== 00800c20 FUN_00800c20

void FUN_00800c20(void)

{
  if (DAT_01959564 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959564)(1);
  }
  DAT_01959564 = (undefined4 *)0x0;
  return;
}



// ===== 00811cc0 FUN_00811cc0

undefined4 FUN_00811cc0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0081cc10 FUN_0081cc10

int FUN_0081cc10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
}



// ===== 0082ef10 FUN_0082ef10

void FUN_0082ef10(void)

{
  if (DAT_01959670 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959670)(1);
  }
  DAT_01959670 = (undefined4 *)0x0;
  return;
}



// ===== 00831aa0 FUN_00831aa0

void FUN_00831aa0(void)

{
  if (DAT_01959684 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959684)(1);
  }
  DAT_01959684 = (undefined4 *)0x0;
  return;
}



// ===== 00846290 FUN_00846290

void FUN_00846290(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00848190 FUN_00848190

void FUN_00848190(void)

{
  if (DAT_01959704 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959704)(1);
  }
  DAT_01959704 = (undefined4 *)0x0;
  return;
}



// ===== 008522f0 FUN_008522f0

void FUN_008522f0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar8 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar8 + 0x154))();
  iVar4 = FUN_004e7010(uVar3);
  if (iVar4 != 0) {
    *(undefined1 *)(in_ECX + 0xd6) = 0;
    *(undefined1 *)(in_ECX + 0xd1) = 0;
    *(undefined1 *)(in_ECX + 0xd0) = 0;
    piVar5 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    piVar6 = (int *)FUN_00480a20(2);
    piVar8 = DAT_0127905c;
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar7 = FUN_00845eb0(1);
    while (0 < iVar7) {
      uVar3 = FUN_00845dc0(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = FUN_00845eb0(1);
    }
    iVar7 = FUN_00845eb0(1);
    while (0 < iVar7) {
      uVar3 = FUN_00845dc0(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar6,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar7 = FUN_00845eb0(1);
    if (iVar7 != 0) {
      uVar3 = FUN_00480a20(0);
      iVar7 = FUN_00845eb0(1);
      if ((iVar7 != 1) || (iVar4 = FUN_0075af70(iVar4), iVar4 < 2)) {
        *(undefined4 *)(in_ECX + 0xd8) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        cVar1 = (**(code **)(*piVar8 + 0x274))();
        if (cVar1 != '\0') {
          uVar3 = FUN_00858aa0(uVar3,(undefined4 *)(in_ECX + 0xd8),1,*(undefined4 *)(in_ECX + 0x114)
                               ,*(undefined4 *)(in_ECX + 0x118),*(undefined4 *)(in_ECX + 0x11c),1);
          *(undefined4 *)(in_ECX + 0xbc) = uVar3;
        }
        if (*(int *)(in_ECX + 0xbc) == 0) {
          iVar4 = FUN_00843de0(1,1);
          *(int *)(in_ECX + 0xec) = (int)((float)iVar4 * 0.75);
          if ((int)((float)iVar4 * 0.75) < 3) {
            *(undefined4 *)(in_ECX + 0xec) = 3;
          }
        }
        else {
          iVar7 = FUN_00843de0(1,1);
          iVar4 = *(int *)(in_ECX + 0xbc);
          fVar9 = *(float *)(iVar4 + 0x20) * (float)iVar7;
          if ((float)*(int *)(iVar4 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar4 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar4 + 0x1c);
            }
            *(int *)(in_ECX + 0xec) = (int)fVar9;
          }
          else {
            *(int *)(in_ECX + 0xec) = (int)(float)*(int *)(iVar4 + 0x18);
          }
        }
        iVar7 = FUN_00845eb0(1);
        iVar4 = *(int *)(in_ECX + 0xec);
// ===== 00861b90 FUN_00861b90

void FUN_00861b90(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int in_ECX;
  
  pbVar2 = param_2;
  puVar5 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar3 = *(char *)((int)puVar5 + 0x21);
  bVar6 = true;
  puVar1 = *(undefined4 **)(in_ECX + 4);
  do {
    if (cVar3 != '\0') {
      param_2 = (byte *)puVar1;
      if (bVar6) {
        if (puVar1 == (undefined4 *)**(int **)(in_ECX + 4)) {
          puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar1,pbVar2);
          *param_1 = *puVar5;
          *(undefined1 *)(param_1 + 1) = 1;
          return;
        }
        FUN_0085bb90();
      }
      puVar5 = (undefined4 *)param_2;
      cVar3 = FUN_0085d3b0((undefined4 *)((int)param_2 + 0xc),pbVar2);
      if (cVar3 == '\0') {
        *param_1 = puVar5;
        *(undefined1 *)(param_1 + 1) = 0;
        return;
      }
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar6,puVar1,pbVar2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    if (*param_2 < *(byte *)(puVar5 + 3)) {
      bVar6 = true;
    }
    else if (*param_2 == *(byte *)(puVar5 + 3)) {
      if (*(uint *)(param_2 + 4) < (uint)puVar5[4]) {
        bVar6 = true;
      }
      else {
        if (*(uint *)(param_2 + 4) != puVar5[4]) goto LAB_00861bfd;
        if (param_2[8] < *(byte *)(puVar5 + 5)) {
          bVar6 = true;
        }
        else {
          if (param_2[8] != *(byte *)(puVar5 + 5)) goto LAB_00861bfd;
          if (*(uint *)(param_2 + 0xc) < (uint)puVar5[6]) {
            bVar6 = true;
          }
          else {
            if ((*(uint *)(param_2 + 0xc) != puVar5[6]) ||
               (*(byte *)((int)puVar5 + 0x15) <= param_2[9])) goto LAB_00861bfd;
            bVar6 = true;
          }
        }
      }
    }
    else {
LAB_00861bfd:
      bVar6 = false;
    }
    if (bVar6) {
      puVar4 = (undefined4 *)*puVar5;
    }
    else {
      puVar4 = (undefined4 *)puVar5[2];
    }
    cVar3 = *(char *)((int)puVar4 + 0x21);
    puVar1 = puVar5;
    puVar5 = puVar4;
  } while( true );
// ===== 00862dd0 FUN_00862dd0

undefined4 FUN_00862dd0(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x10);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    puVar2 = (undefined1 *)
             (~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
             ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c));
  }
  else {
    puVar2 = local_c;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c));
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),
                  puVar2 < (undefined1 *)
                           (~uVar1 & *(uint *)(iVar3 + 0x5c) | ~*(uint *)(iVar3 + 0x5c) & uVar1));
}



// ===== 0086af90 FUN_0086af90

void FUN_0086af90(void)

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



// ===== 008700a0 FUN_008700a0

void FUN_008700a0(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  int local_54;
  float local_44;
  int iStack_40;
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
  undefined4 local_14;
  
  if ((*(int *)(param_2 + 0x1c) == 0) || (*(int *)(param_2 + 0x1c) == 0xe)) {
    local_44 = 0.0;
    iVar4 = FUN_0071e760(&local_44);
    if ((iVar4 != 0) &&
       ((iVar4 = FUN_007d5e30(0xe), iVar4 != 0 &&
        (cVar3 = FUN_00488ca0(DAT_01959cd0), cVar3 != '\0')))) {
      iVar5 = FUN_0086fc30();
      fVar11 = **(float **)(iVar4 + 0x5c);
      if (fVar11 != 0.0) {
        iVar6 = FUN_004ce200();
        local_3c = *(float *)(iVar6 + 0xb4);
        local_38 = *(float *)(iVar6 + 0xb8);
        local_34 = *(float *)(iVar6 + 0xbc);
        iVar6 = FUN_007e0f80();
        FUN_00546280(iVar6,0x18);
        local_44 = (float)*(double *)(DAT_0126deec + 0x30);
        local_30 = 1.0;
        local_2c = 1.0;
        local_28 = 1.0;
        local_24 = 1.0;
        local_18 = *(float *)(iVar5 + 0x160) * local_44;
        local_20 = 0.0;
        local_1c = 1.0;
        local_14 = 0;
        if (iVar6 != 0) {
          fVar1 = (float)*(ushort *)(iVar6 + 0x5c) / (float)*(ushort *)(iVar6 + 0x5e);
          local_30 = 0.5 / (float)*(ushort *)(iVar6 + 0x5c);
          local_2c = 0.5 / (float)*(ushort *)(iVar6 + 0x5e);
          local_28 = 800.0 / ((float)*(ushort *)(iVar6 + 0x5e) * fVar1);
          local_24 = 450.0 / (float)*(ushort *)(iVar6 + 0x5e);
          local_44 = local_44 / *(float *)(iVar5 + 0x164);
          fVar10 = (float10)_CIfmod();
          local_44 = (float)fVar10;
          fVar10 = (float10)w_floor(local_44);
          local_1c = 1.0 / fVar1;
          local_20 = (float)(fVar10 / (float10)fVar1);
        }
        iVar6 = FUN_005583f0(param_2);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0x1c) = 10;
          FUN_005525d0(param_1,0x117,&local_30);
          FUN_005525d0(param_1,0x118,&local_20);
          FUN_00554150(param_1);
          if (0 < (int)fVar11) {
            local_54 = 0;
            local_44 = fVar11;
            do {
              iVar9 = *(int *)(*(int *)(iVar4 + 0x5c) + 8) + local_54;
              iStack_40 = FUN_0071ea70();
// ===== 008708d0 FUN_008708d0

void FUN_008708d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00873050 FUN_00873050

undefined4 FUN_00873050(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008809b0 FUN_008809b0

void FUN_008809b0(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    FUN_004ea990();
    return;
  }
  FUN_004ea990();
  return;
}



// ===== 008865e0 FUN_008865e0

void FUN_008865e0(int param_1,int param_2,float param_3,float *param_4,int param_5,float param_6,
                 float *param_7,float param_8)

{
  double dVar1;
  int iVar2;
  int Comperand;
  LONG LVar3;
  int in_ECX;
  float fVar4;
  float *pfVar5;
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  iVar2 = *(int *)(in_ECX + 0xfc);
  do {
    Comperand = *(LONG *)(in_ECX + 0xe8);
    pfVar5 = (float *)(Comperand * 0x2c + *(int *)(in_ECX + 0xf8));
    LVar3 = InterlockedCompareExchange((LONG *)(in_ECX + 0xe8),(Comperand + 1) % iVar2,Comperand);
  } while (LVar3 != Comperand);
  fVar4 = 0.0;
  if (param_2 == 0) {
    pfVar5[7] = 0.0;
  }
  else {
    pfVar5[7] = *(float *)(param_2 + 4);
  }
  pfVar5[9] = param_3;
  pfVar5[4] = *param_4;
  pfVar5[5] = param_4[1];
  pfVar5[6] = param_4[2];
  if (param_5 != 0) {
    fVar4 = *(float *)(param_5 + 4);
  }
  pfVar5[8] = fVar4;
  pfVar5[10] = param_6;
  pfVar5[1] = *param_7;
  pfVar5[2] = param_7[1];
  pfVar5[3] = param_7[2];
  *pfVar5 = (float)dVar1 + param_8;
  FUN_00886070(Comperand * 6,6,param_4,param_7,(float)dVar1,param_8,*(undefined4 *)(param_1 + 0x40),
               *(undefined4 *)(param_1 + 0x44));
  return;
}



// ===== 00887970 FUN_00887970

void FUN_00887970(void)

{
  return;
}



// ===== 00898a40 FUN_00898a40

void FUN_00898a40(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00895960(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0089b590 FUN_0089b590

void FUN_0089b590(void)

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



// ===== 008a2470 FUN_008a2470

void FUN_008a2470(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_2 - param_1 >> 5;
  if (1 < iVar1) {
    puVar2 = (undefined4 *)(param_2 + -0x18);
    if (iVar1 < 2) goto LAB_008a24d3;
    do {
      FUN_008a1350(param_1,puVar2 + -2,puVar2 + -2,puVar2[-2],puVar2[-1],*puVar2);
LAB_008a24d3:
      puVar2 = puVar2 + -8;
    } while (1 < (0x18 - param_1) + (int)puVar2 >> 5);
  }
  return;
}



// ===== 008a3d40 FUN_008a3d40

int FUN_008a3d40(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != -1) {
    iVar2 = *(int *)(in_ECX + 0x3c);
    piVar1 = (int *)(iVar2 + 0x10 + param_1 * 0x18);
    *piVar1 = *piVar1 + -1;
    param_1 = iVar2 + 0x10 + param_1 * 0x18;
  }
  return param_1;
}



// ===== 008a61c0 FUN_008a61c0

void FUN_008a61c0(void)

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



// ===== 008a6530 FUN_008a6530

void FUN_008a6530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008a47e0(param_1,param_2,param_3);
  return;
}



// ===== 008afe10 FUN_008afe10

void FUN_008afe10(void)

{
  FUN_00480d20();
  return;
}



// ===== 008b02e0 FUN_008b02e0

void FUN_008b02e0(int param_1)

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



// ===== 008ba490 FUN_008ba490

void FUN_008ba490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_58;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_58 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_004e70e0();
      if (iVar3 != 0) {
        iVar3 = FUN_004808c0();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)FUN_00480a20();
            cVar1 = (**(code **)(*piVar4 + 0x4c))();
            if ((((cVar1 != '\0') && (cVar1 = FUN_00488ca0(), cVar1 != '\0')) &&
                (cVar1 = FUN_0050e9b0(), cVar1 == '\0')) &&
               (((&DAT_011e8cf4)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&DAT_011e8cf0)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
              FUN_0078e7c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_58 = iStack_58 + 1;
    } while (iStack_58 < iVar2);
  }
  return;
}



// ===== 008d5e60 FUN_008d5e60

undefined1 FUN_008d5e60(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [60];
  
  uVar1 = FUN_00bc8720(param_1,param_2,param_3);
  if (param_2 == 0) {
    return 0;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x76);
  uVar2 = FUN_004dbf00(uVar6);
  uVar3 = FUN_004807b0(uVar2);
  FUN_008d58b0(uVar3,uVar2,uVar6);
  *(undefined1 *)(param_2 + 0x3fc) = *(undefined1 *)(param_1 + 0x7d);
  if (*(char *)(param_1 + 0x74) != '\0') {
    iVar4 = FUN_007ab7b0();
    *(undefined1 *)(param_2 + 0x386) = 1;
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0x3d4) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x3d4) = *(undefined4 *)(iVar4 + 4);
    }
  }
  if (*(char *)(param_1 + 0x9e) != '\0') {
    *(undefined1 *)(param_2 + 0x3e9) = 1;
    *(undefined1 *)(param_2 + 1000) = 1;
  }
  *(undefined1 *)(param_2 + 0x3e9) = *(undefined1 *)(param_1 + 0x9f);
  *(undefined1 *)(param_2 + 0x3cc) = *(undefined1 *)(param_1 + 0x77);
  *(undefined1 *)(param_2 + 0x3cd) = *(undefined1 *)(param_1 + 0x7c);
  *(undefined4 *)(param_2 + 0x3d0) = *(undefined4 *)(param_1 + 0x78);
  iVar4 = FUN_004dbf00();
  if (iVar4 == 0) {
    *(undefined4 *)(param_2 + 0x440) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x440) = *(undefined4 *)(iVar4 + 4);
  }
  *(undefined4 *)(param_2 + 0x450) = *(undefined4 *)(param_1 + 0xa8);
  if (*(char *)(param_1 + 0xa0) != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0xa4);
    *(undefined1 *)(param_2 + 0x3ce) = 1;
    *(undefined4 *)(param_2 + 0x3e0) = uVar2;
  }
  FUN_008d0e70(0);
  if (*(char *)(param_1 + 0x7f) == '\0') {
    if (*(char *)(param_1 + 0x9d) == '\0') {
      if (*(char *)(param_1 + 0x9c) != '\0') {
        FUN_008cf520(param_1 + 0x90);
      }
    }
    else {
      iVar4 = FUN_005bf270();
      if (iVar4 != 0) {
        FUN_008cf4d0(iVar4,param_1 + 0x90);
      }
    }
  }
  else {
    iVar4 = FUN_0071ea70();
    if (iVar4 != 0) {
      FUN_008cf480(iVar4,*(undefined1 *)(param_1 + 0x80),param_1 + 0x90);
    }
  }
  if (*(char *)(param_1 + 0xac) != '\0') {
// ===== 008d6f80 FUN_008d6f80

void FUN_008d6f80(void)

{
  if (DAT_01959f28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f28)(1);
  }
  DAT_01959f28 = (undefined4 *)0x0;
  return;
}



// ===== 008f9230 FUN_008f9230

void FUN_008f9230(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  *(undefined1 *)(in_ECX + 0xd0) = 0;
  *(undefined1 *)(in_ECX + 0xd1) = 0;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar3 + 0x11c)) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 4;
    }
  }
  else {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x15c) = 2;
    *(undefined4 *)(in_ECX + 0x158) = 0;
    if (param_2 <= 0.0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a4);
    }
    else {
      *(float *)(in_ECX + 0x194) = param_2;
    }
  }
  FUN_008f44a0(iVar2);
  FUN_008f9080();
  return;
}



// ===== 008fb2b0 FUN_008fb2b0

void FUN_008fb2b0(void)

{
  if (DAT_0195a12c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a12c)(1);
  }
  DAT_0195a12c = (undefined4 *)0x0;
  return;
}



// ===== 0090e820 FUN_0090e820

void FUN_0090e820(void)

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



// ===== 00917440 FUN_00917440

void FUN_00917440(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_00917440(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00917ab0 FUN_00917ab0

void FUN_00917ab0(void)

{
  FUN_00917250();
  return;
}



// ===== 009197c0 FUN_009197c0

int * FUN_009197c0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_00917c10(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 0091f3b0 FUN_0091f3b0

int FUN_0091f3b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
}



// ===== 00922610 FUN_00922610

void FUN_00922610(char param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x1b8) != 0) {
    iVar1 = (*(int *)(in_ECX + 0x1bc) - *(int *)(in_ECX + 0x1b8)) / 0x38;
  }
  if (param_2 < iVar1) {
    *(bool *)(*(int *)(in_ECX + 0x1b8) + 0x35 + param_2 * 0x38) = param_1 == '\0';
  }
  return;
}



// ===== 00925030 FUN_00925030

int FUN_00925030(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x38;
    param_3 = param_3 + -0x38;
    FUN_009240a0(param_2);
  }
  return param_3;
}



// ===== 00925930 FUN_00925930

void FUN_00925930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00922dc0(param_1,param_2,param_3);
  return;
}



// ===== 0093cd60 FUN_0093cd60

void FUN_0093cd60(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_4 [4];
  
  uVar3 = param_2;
  iVar2 = param_1;
  pcVar1 = (char *)(param_2 + 0x42);
  local_1c = 0;
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(pcVar1);
  }
  else {
    FUN_0065cc60(pcVar1);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(iVar2 + 4) == 2) {
      FUN_0065d480(&local_1c);
    }
    else {
      FUN_0065d440(&local_1c);
    }
    if ((short)local_1c == 0) {
      *(undefined4 *)(uVar3 + 0x4c) = 0;
    }
    else if ((local_1c & 0x6000) == 0x2000) {
      FUN_0048e550(local_1c);
    }
    FUN_0065d6a0(&param_2,3);
    *(uint *)(uVar3 + 0x48) = param_2;
    return;
  }
  *(undefined1 *)(uVar3 + 0x40) = 0;
  param_2 = param_2 & 0xffffff00;
  if (*(int *)(iVar2 + 4) == 2) {
    FUN_0065cca0(&param_2);
  }
  else {
    FUN_0065cc60(&param_2);
  }
  if ((char)param_2 == '\0') {
    *(undefined4 *)(uVar3 + 0x4c) = 0;
    *(undefined1 *)(uVar3 + 0x44) = 0;
    if (*(char *)(local_18 + 0x294) != '\0') {
      FUN_0065d6a0(&param_1,0x10);
      FUN_0065d6a0(&local_8,0x10);
      FUN_0065d6a0(&local_c,0x10);
      fVar8 = (float10)FUN_00488470(param_1,0xc4960000,0x44960000,0x10,1);
      *(float *)(uVar3 + 0x54) = (float)fVar8;
      fVar8 = (float10)FUN_00488470(local_8,0xc4960000,0x44960000,0x10,1);
      *(float *)(uVar3 + 0x58) = (float)fVar8;
      fVar8 = (float10)FUN_00488470(local_c,0xc4960000,0x44960000,0x10,1);
      *(float *)(uVar3 + 0x5c) = (float)fVar8;
    }
  }
  else {
    if (*(int *)(iVar2 + 4) == 2) {
      FUN_0065d480(&local_1c);
    }
    else {
      FUN_0065d440(&local_1c);
    }
    FUN_0048e550(local_1c);
    piVar5 = (int *)FUN_004dbf00();
    *(bool *)(uVar3 + 0x44) = piVar5 == (int *)0x0;
// ===== 00955350 FUN_00955350

void FUN_00955350(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x14) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x14))) {
    FUN_009552e0(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00954720(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x14;
  return;
}



// ===== 00974370 FUN_00974370

void FUN_00974370(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  
  if (param_3 < param_2) {
    do {
      iVar2 = (param_2 + -1) / 2;
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar2 * 4),param_4);
      if (cVar1 == '\0') break;
      *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
      param_2 = iVar2;
    } while (param_3 < iVar2);
  }
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



// ===== 00976990 FUN_00976990

void FUN_00976990(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_46 [10];
  void *local_3c;
  char local_13;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b9f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_46 + -0x12);
  ExceptionList = &local_c;
  bVar1 = false;
  if (*(int *)(param_1 + 8) != 0) {
    Netlib::Bitstream::ctor_dtor(*(int *)(param_1 + 8),0,0);
    local_4 = 0;
    memcpy(local_3c,*(void **)(iVar3 + 0xc),*(size_t *)(iVar3 + 8));
    Netlib::Bitstream::vf05(uVar2);
    FUN_0065d6a0(&param_1,0x20);
    if (param_1 == 0x1010) {
      iVar3 = 0x32;
      puVar4 = (undefined4 *)((int)in_ECX + 0x7e);
      do {
        FUN_0065d610(puVar4,0x10);
        puVar4 = (undefined4 *)((int)puVar4 + 2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (local_13 == '\0') {
        puVar5 = (undefined2 *)((int)in_ECX + 0xe2);
        iVar3 = 9;
        do {
          FUN_0065d610(puVar5,0x10);
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        puVar4 = in_ECX + 0x3d;
        iVar3 = 4;
        do {
          FUN_0065d610(puVar4,0x10);
          puVar4 = (undefined4 *)((int)puVar4 + 2);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        puVar4 = (undefined4 *)((int)in_ECX + 0x7e);
        puVar6 = in_ECX;
        for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        bVar1 = true;
        *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
      }
    }
    FUN_0065d1c0();
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
    if (bVar1) goto LAB_00976acf;
  }
  memset(in_ECX,0,0x7e);
  *(undefined1 *)(in_ECX + 0xe3) = 1;
LAB_00976acf:
  *(undefined1 *)((int)in_ECX + 0x38d) = 1;
  ExceptionList = local_c;
  return;
}



// ===== 00978f50 FUN_00978f50

void FUN_00978f50(void)

{
  undefined1 *in_ECX;
  
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *in_ECX = 1;
  return;
}



// ===== 00982430 FUN_00982430

void FUN_00982430(void)

{
  FUN_00982340();
  return;
}



// ===== 00982520 FUN_00982520

void FUN_00982520(undefined4 param_1)

{
  FUN_009822a0(param_1,2,0,0);
  return;
}



// ===== 0098e990 FUN_0098e990

void FUN_0098e990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 2;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 0098fcc0 FUN_0098fcc0

undefined4 FUN_0098fcc0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + 0xd0);
}



// ===== 00992e10 FUN_00992e10

int FUN_00992e10(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  undefined4 local_54;
  WCHAR local_50 [6];
  undefined1 local_44;
  
  piVar1 = in_ECX + 7;
  local_54 = 0;
  local_50[0] = L'\0';
  local_50[1] = L'\0';
  local_50[4] = L'\0';
  local_50[5] = L'\0';
  local_50[2] = L'\0';
  local_50[3] = L'\0';
  local_44 = 1;
  iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0xc))(param_1,&local_54,0,piVar1);
  if (iVar2 != 1) {
    local_54 = local_54 & 0xffffff00;
    iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0xc))
                      (param_1,local_50 + -10,0,piVar1);
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  wsprintfW(local_50,L"FileID: %u",param_1);
  (**(code **)(*(int *)*piVar1 + 8))(local_50);
  uVar3 = (**(code **)(*(int *)*piVar1 + 0xc))();
  in_ECX[4] = uVar3;
  if (uVar3 == 0) {
    return 2;
  }
  if ((uint)in_ECX[3] < uVar3) {
    if ((void *)*in_ECX != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    }
    uVar3 = in_ECX[4];
    if (uVar3 < 0x8001) {
      uVar3 = 0x8000;
    }
    in_ECX[3] = uVar3;
    pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar3);
    *in_ECX = (int)pvVar4;
  }
  if (*in_ECX == 0) {
    return 0x34;
  }
  return 1;
}



// ===== 00992f70 FUN_00992f70

int FUN_00992f70(undefined4 *param_1,uint param_2,uint *param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_8;
  int local_4;
  
  *param_3 = 0;
  local_8 = 1;
  if (in_ECX[7] == 0) {
    uVar5 = in_ECX[2];
    if (param_2 < (uint)in_ECX[2]) {
      uVar5 = param_2;
    }
    *param_3 = uVar5;
    in_ECX[2] = in_ECX[2] - uVar5;
    uVar5 = *param_3;
    puVar7 = (undefined4 *)in_ECX[6];
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_1 = *puVar7;
      puVar7 = puVar7 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    in_ECX[6] = in_ECX[6] + *param_3;
  }
  else {
    uVar5 = param_2;
    if (param_2 != 0) {
      do {
        if (*(char *)(in_ECX[10] + 0xdc) != '\0') {
          return 0x35;
        }
        uVar6 = in_ECX[2];
        piVar1 = in_ECX + 2;
        if (uVar6 == 0) {
          uVar6 = in_ECX[4];
          if (uVar5 < (uint)in_ECX[3]) {
            local_8 = ((uint)in_ECX[3] / uVar6) * uVar6;
            fVar2 = (float)local_8;
            if (local_8 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            iVar3 = (**(code **)(*(int *)in_ECX[7] + 0x10))
                              (*in_ECX,local_8,1,*(undefined1 *)(in_ECX + 9),
                               fVar2 / (float)in_ECX[8],piVar1);
            if (iVar3 != 1) {
              return iVar3;
            }
            iVar3 = (**(code **)(*(int *)in_ECX[7] + 0x28))();
            if (iVar3 != 1) {
              return 1;
            }
            in_ECX[1] = *in_ECX;
            if (*piVar1 == 0) {
              return local_8;
            }
          }
          else {
            param_2 = (uVar5 / uVar6) * uVar6;
            fVar2 = (float)(int)param_2;
            if ((int)param_2 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            iVar3 = (**(code **)(*(int *)in_ECX[7] + 0x10))
                              (param_1,param_2,1,*(undefined1 *)(in_ECX + 9),
                               fVar2 / (float)in_ECX[8],&local_4);
// ===== 00993340 FUN_00993340

int FUN_00993340(uint param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = param_1;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    uVar1 = *(uint *)(in_ECX + 8);
    if (uVar1 <= param_1) {
      param_1 = uVar1;
    }
    *(uint *)(in_ECX + 8) = uVar1 - param_1;
    iVar3 = *(int *)(in_ECX + 0x18);
    *(uint *)(in_ECX + 0x18) = param_1 + iVar3;
    return iVar3;
  }
  if (param_1 <= *(uint *)(in_ECX + 8)) {
    iVar3 = *(int *)(in_ECX + 4);
    *(uint *)(in_ECX + 4) = iVar3 + param_1;
    *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) - param_1;
    return iVar3;
  }
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1);
  *(void **)(in_ECX + 0x14) = pvVar2;
  iVar3 = FUN_00992f70(pvVar2,uVar1,&param_1);
  if ((iVar3 == 1) && (param_1 == uVar1)) {
    return *(int *)(in_ECX + 0x14);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x14));
  return 0;
}



// ===== 00994f00 FUN_00994f00

void FUN_00994f00(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  
  if (param_1 != 0) {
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
      if (piVar1 != (int *)0xfffffff0) {
        piVar1[0xc] = piVar1[0xc] + 1;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 0099b350 FUN_0099b350

bool FUN_0099b350(char param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  iVar5 = 0;
  param_1 = param_1 + '\x01';
  iVar4 = DAT_0195aef8;
  if (DAT_0195aef8 != 0) {
    do {
      if ((((param_2 == 0) || (*(int *)(iVar4 + 0x80) == param_2)) &&
          (cVar2 = *(char *)(iVar4 + 0xb0), cVar2 < param_1)) &&
         ((cVar3 = FUN_009bb840(param_3), cVar3 != '\0' && ((*(byte *)(iVar4 + 0xad) & 8) == 0)))) {
        iVar5 = iVar4;
        param_1 = cVar2;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = *piVar1;
    } while (*piVar1 != 0);
    if (iVar5 != 0) {
      FUN_009bdd90();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return iVar5 != 0;
}



// ===== 0099ea70 FUN_0099ea70

undefined4 FUN_0099ea70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x26;
  if (*(int *)(param_1 + 4) == 1) {
    FUN_009bf290(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 0099f3e0 FUN_0099f3e0

void FUN_0099f3e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 6;
  return;
}



// ===== 0099f430 FUN_0099f430

void FUN_0099f430(undefined4 param_1,float *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  float fVar5;
  uint uVar6;
  byte *pbVar7;
  ushort *puVar8;
  float10 fVar9;
  
  switch(param_1) {
  case 1:
    fVar9 = (float10)FUN_009a6810(*param_2);
    *param_2 = (float)fVar9;
    fVar9 = (float10)FUN_009a6810(*param_2);
    *param_2 = (float)fVar9;
    return;
  case 2:
    FUN_009a6810((float)(int)*param_2);
    fVar5 = (float)FUN_009899f6();
    *param_2 = fVar5;
    FUN_009a6810((float)(int)*param_2);
    fVar5 = (float)FUN_009899f6();
    *param_2 = fVar5;
    return;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    return;
  case 4:
    puVar8 = (ushort *)(uint)*(ushort *)param_2;
    FUN_009a6810((float)(int)puVar8);
    uVar4 = FUN_009899f6();
    *(undefined2 *)param_2 = uVar4;
    uVar6 = (uint)*puVar8;
    break;
  case 8:
    puVar8 = (ushort *)(int)*(short *)param_2;
    FUN_009a6810((float)(int)puVar8);
    uVar4 = FUN_009899f6();
    *(undefined2 *)param_2 = uVar4;
    uVar6 = (uint)(short)*puVar8;
    break;
  case 0x10:
    pbVar7 = (byte *)(uint)*(byte *)param_2;
    FUN_009a6810((float)(int)pbVar7);
    uVar1 = FUN_009899f6();
    *(undefined1 *)param_2 = uVar1;
    FUN_009a6810((float)*pbVar7);
    bVar2 = FUN_009899f6();
    *pbVar7 = bVar2;
    return;
  default:
    return;
  }
  FUN_009a6810((float)(int)uVar6);
  uVar3 = FUN_009899f6();
  *puVar8 = uVar3;
  return;
}



// ===== 009a0870 FUN_009a0870

void FUN_009a0870(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0xc);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0xc + 1) * 0xc >> 2;
    puVar1 = puVar3 + 3;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  *param_1 = *param_2;
  return;
}



// ===== 009a1980 FUN_009a1980

undefined4 FUN_009a1980(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = FUN_009bb390(param_2,param_3);
      return uVar1;
    }
  }
  return 2;
}



// ===== 009a70c0 FUN_009a70c0

void FUN_009a70c0(void)

{
  int iVar1;
  
  if (DAT_0195af1c == 0) {
    iVar1 = FUN_009c7590(0x328,DAT_01106dd0);
    if (iVar1 != 0) {
      DAT_0195af1c = FUN_009a6e00();
      return;
    }
    DAT_0195af1c = 0;
  }
  return;
}



// ===== 009a7d20 FUN_009a7d20

undefined4 FUN_009a7d20(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009a8680 FUN_009a8680

void FUN_009a8680(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63484;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009aa780 FUN_009aa780

void FUN_009aa780(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009b2210 FUN_009b2210

int * FUN_009b2210(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0xb8,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c5ec0(param_1);
    *piVar1 = (int)&PTR_FUN_00f639f0;
    piVar1[7] = (int)&PTR_LAB_00f639ec;
    piVar1[0x2b] = 0;
    piVar1[0x2c] = 0;
    piVar1[0x2d] = 0;
    iVar2 = FUN_009aa890();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009b4400 FUN_009b4400

float10 FUN_009b4400(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar4 = (float10)0.0;
  bVar2 = false;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if ((iVar3 != 0) && (iVar3 = FUN_009aae60(), iVar3 == 1)) {
      bVar2 = true;
    }
    fVar4 = (float10)*(float *)(in_ECX[8] + 8);
    if (bVar2) goto LAB_009b4475;
  }
  fVar4 = (float10)(int)*(short *)((int)in_ECX + 0x52) * (float10)0.1 + fVar4;
  if ((*(byte *)(in_ECX + 0x18) & 2) != 0) {
    fVar5 = (float10)FUN_009a4840(in_ECX,1,0);
    fVar4 = fVar5 + (float10)(float)fVar4;
  }
LAB_009b4475:
  if (in_ECX[0x11] != 0) {
    fVar4 = fVar4 + (float10)*(float *)(in_ECX[0x11] + 0x28);
  }
  fVar5 = (float10)0.0;
  for (puVar1 = (undefined4 *)in_ECX[0x26]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    fVar5 = fVar5 + (float10)(float)puVar1[5];
  }
  if (in_ECX[5] == 0) {
    return (float10)(float)(fVar5 + fVar4);
  }
  fVar6 = (float10)FUN_009b4400();
  return fVar6 + (float10)(float)(fVar5 + fVar4);
}



// ===== 009b68a0 FUN_009b68a0

undefined4 FUN_009b68a0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6a40(param_1);
  FUN_009ba130(0x26,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// ===== 009b92a0 FUN_009b92a0

void FUN_009b92a0(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x18);
    if (param_1 == '\0') {
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      if (*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) != 0) {
        FUN_0099f410();
        return;
      }
    }
    else {
      if (iVar1 != 0) {
        FUN_0099f3f0(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
      if (iVar1 != 0) {
        FUN_0099f3f0(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
      if (iVar1 != 0) {
        FUN_0099f3f0(iVar1);
      }
      if (*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) != 0) {
        FUN_0099f3f0();
        return;
      }
    }
  }
  return;
}



// ===== 009bb670 FUN_009bb670

void FUN_009bb670(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  iVar4 = DAT_0195ae2c;
  do {
    DAT_0195ae2c = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_009a5480(in_ECX);
      return;
    }
    uVar2 = puVar1[1];
    lpCriticalSection = (LPCRITICAL_SECTION)(iVar4 + 4);
    EnterCriticalSection(lpCriticalSection);
    for (piVar3 = *(int **)(iVar4 + 0x1c + (uVar2 % 0x1f) * 4); piVar3 != (int *)0x0;
        piVar3 = (int *)piVar3[2]) {
      if (piVar3[3] == uVar2) {
        if (piVar3 != (int *)0x0) {
          piVar3[1] = piVar3[1] + 1;
          LeaveCriticalSection(lpCriticalSection);
          (**(code **)(*piVar3 + 0x54))(in_ECX);
          (**(code **)(*piVar3 + 8))();
          goto LAB_009bb6e0;
        }
        break;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
LAB_009bb6e0:
    puVar1 = (undefined4 *)*puVar1;
    iVar4 = DAT_0195ae2c;
  } while( true );
}



// ===== 009bba50 FUN_009bba50

void FUN_009bba50(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  return;
}



// ===== 009bdcb0 FUN_009bdcb0

float10 FUN_009bdcb0(void)

{
  float fVar1;
  int in_ECX;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    local_4 = 1;
    local_68 = 0;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    FUN_009bda70(&local_6c);
  }
  fVar1 = *(float *)(in_ECX + 0x6c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return (float10)fVar1;
}



// ===== 009c0340 FUN_009c0340

undefined4 FUN_009c0340(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  uVar1 = 1;
  if (in_ECX[1] != 0) {
    uVar1 = FUN_009b81e0(param_1);
    in_ECX[1] = 0;
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  if ((void *)in_ECX[2] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return uVar1;
}



// ===== 009c5d00 FUN_009c5d00

void FUN_009c5d00(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[2];
  if (pvVar1 != (void *)0x0) {
    in_ECX[3] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[1] = 0;
  }
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// ===== 009c6640 FUN_009c6640

undefined4 FUN_009c6640(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x30) = param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_2;
  *(undefined4 *)(in_ECX + 0x38) = param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6b30 FUN_009c6b30

void FUN_009c6b30(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = &PTR_LAB_00f64f00;
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  in_ECX[4] = DAT_01106f3c;
  in_ECX[5] = DAT_01106f40;
  in_ECX[6] = DAT_01106f44;
  in_ECX[7] = DAT_01106f48;
  in_ECX[8] = DAT_01106f1c;
  in_ECX[9] = DAT_01106f20;
  in_ECX[10] = DAT_01106f24;
  in_ECX[0xb] = DAT_01106f28;
  puVar2 = &DAT_01106ef8;
  puVar3 = in_ECX + 0xc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)((int)in_ECX + 0x61) = 1;
  in_ECX[0x19] = 0;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return;
}



// ===== 009c8d40 FUN_009c8d40

void FUN_009c8d40(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009cf4f0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009cb7c0 FUN_009cb7c0

char FUN_009cb7c0(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 local_14 [16];
  byte local_4;
  
  *param_3 = 0;
  piVar1 = DAT_0195b040;
  if (DAT_0195b040 != DAT_0195b044) {
    do {
      if (*piVar1 == param_2) break;
      piVar1 = piVar1 + 3;
    } while (piVar1 != DAT_0195b044);
    if ((piVar1 != DAT_0195b044) && (piVar1 + 1 != (int *)0x0)) {
      iVar2 = FUN_009bbb00(local_14);
      if (iVar2 == 1) {
        if ((local_4 & 0x1f) == 1) {
          iVar2 = (*(code *)piVar1[1])();
        }
        else {
          iVar2 = (*(code *)piVar1[2])(param_1);
        }
        *param_3 = iVar2;
      }
      return (*param_3 == 0) + '\x01';
    }
  }
  FUN_0098e7f0(0x3fb,param_2);
  return '\x02';
}



// ===== 009cec70 FUN_009cec70

int FUN_009cec70(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009cecab:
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
    return in_ECX[1] + 8;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x30);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 != (undefined4 *)0xfffffff8) {
        FUN_0098bfb0();
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009cecab;
    }
  }
  return 0;
}



// ===== 009cf390 FUN_009cf390

void FUN_009cf390(float *param_1,float param_2)

{
  float *in_ECX;
  
  *in_ECX = param_1[6];
  in_ECX[1] = (*param_1 - param_1[6]) * param_2;
  in_ECX[2] = param_1[7];
  in_ECX[3] = (param_1[1] - param_1[7]) * param_2;
  in_ECX[4] = param_1[8];
  in_ECX[5] = (param_1[2] - param_1[8]) * param_2;
  in_ECX[6] = param_1[9];
  in_ECX[7] = (param_1[3] - param_1[9]) * param_2;
  in_ECX[8] = param_1[10];
  in_ECX[9] = (param_1[4] - param_1[10]) * param_2;
  in_ECX[10] = param_1[0xb];
  in_ECX[0xb] = (param_1[5] - param_1[0xb]) * param_2;
  return;
}



// ===== 009d0950 FUN_009d0950

undefined4 FUN_009d0950(void)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 4) != 1) {
    cVar1 = FUN_009c1630();
    if (cVar1 == '\0') {
      *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0xa4) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0xac) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0xa8) = 0x3f800000;
      return 1;
    }
    fVar2 = (float10)FUN_009c15a0();
    fVar2 = (float10)FUN_009c7950((float)fVar2);
    *(float *)(in_ECX + 0xa0) = (float)fVar2;
    *(float *)(in_ECX + 0xa4) = (float)fVar2;
    fVar2 = (float10)FUN_009c15c0();
    fVar2 = (float10)FUN_009c7950((float)fVar2);
    *(float *)(in_ECX + 0xac) = (float)fVar2;
    *(float *)(in_ECX + 0xa8) = (float)fVar2;
  }
  return 1;
}



// ===== 009d52b0 FUN_009d52b0

void FUN_009d52b0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 8) = param_1;
  return;
}



// ===== 009de1c0 FUN_009de1c0

undefined4 FUN_009de1c0(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_0110c818,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_0110c818,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009e2970 FUN_009e2970

undefined4 FUN_009e2970(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
  
  iVar6 = 0;
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  puVar4 = in_ECX + 0x1c;
  uVar8 = 0;
  do {
    uVar1 = FUN_009899f6();
    uVar2 = FUN_009e2870(uVar1);
    if (uVar2 < (uint)in_ECX[1]) {
      uVar2 = in_ECX[1];
    }
    *puVar4 = uVar2;
    uVar8 = uVar8 + 4;
    iVar6 = iVar6 + uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar8 < 0x20);
  in_ECX[3] = iVar6 * 4;
  puVar3 = (undefined4 *)(**(code **)*param_1)(iVar6 * 4);
  in_ECX[2] = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    uVar8 = in_ECX[3];
    for (uVar2 = uVar8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    iVar6 = in_ECX[2];
    in_ECX[4] = iVar6;
    in_ECX[0x14] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1c] * 4;
    in_ECX[0xc] = iVar6;
    in_ECX[5] = iVar6;
    in_ECX[0x15] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1d] * 4;
    in_ECX[0xd] = iVar6;
    in_ECX[6] = iVar6;
    in_ECX[0x16] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1e] * 4;
    in_ECX[0xe] = iVar6;
    in_ECX[7] = iVar6;
    in_ECX[0x17] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1f] * 4;
    in_ECX[0xf] = iVar6;
    in_ECX[8] = iVar6;
    in_ECX[0x18] = iVar6;
    iVar6 = iVar6 + in_ECX[0x20] * 4;
    in_ECX[0x10] = iVar6;
    in_ECX[9] = iVar6;
    in_ECX[0x19] = iVar6;
    iVar6 = iVar6 + in_ECX[0x21] * 4;
    in_ECX[0x11] = iVar6;
    in_ECX[10] = iVar6;
    in_ECX[0x1a] = iVar6;
    iVar6 = iVar6 + in_ECX[0x22] * 4;
    in_ECX[0x12] = iVar6;
    in_ECX[0xb] = iVar6;
    in_ECX[0x1b] = iVar6;
    iVar7 = 0;
    in_ECX[0x13] = iVar6 + in_ECX[0x23] * 4;
    piVar5 = in_ECX + 0x34;
    uVar8 = 0;
    do {
// ===== 00a129d9 FUN_00a129d9
// DECOMPILE FAILED: Exception while decompiling 00a129d9: process: timeout


// ===== 00a49b60 FUN_00a49b60

undefined4 FUN_00a49b60(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *local_10 [4];
  
  uVar2 = *(undefined4 *)(in_ECX + 0xc0 + param_1 * 4);
  (**(code **)(**(int **)(in_ECX + 0x10) + 4))(local_10,4);
  piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
  *piVar1 = *piVar1 + 1;
  *unaff_EDI = *(undefined4 *)(in_ECX + 0x38 + param_1 * 8);
  piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
  *piVar1 = *piVar1 + 1;
  *(undefined4 **)(in_ECX + 0x38 + param_1 * 8) = unaff_EDI;
  *unaff_ESI = *(undefined4 *)(in_ECX + 0x38 + param_1 * 8);
  piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
  *piVar1 = *piVar1 + 1;
  *(undefined4 **)(in_ECX + 0x38 + param_1 * 8) = unaff_ESI;
  *local_10[0] = *(undefined4 *)(in_ECX + 0x38 + param_1 * 8);
  *(undefined4 **)(in_ECX + 0x38 + param_1 * 8) = local_10[0];
  return uVar2;
}



// ===== 00a4a680 FUN_00a4a680

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a680(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a68a;
  w__vsnprintf(local_2728,0x2728,"%I64u",param_1,param_2);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a4b660 FUN_00a4b660

void FUN_00a4b660(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a51180 FUN_00a51180

undefined4 FUN_00a51180(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    piVar2 = *(int **)(in_ECX + 4);
    do {
      if (*piVar2 == param_1) {
        *param_2 = (*(int **)(in_ECX + 4))[iVar1 * 2 + 1];
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < *(int *)(in_ECX + 8));
  }
  return 1;
}



// ===== 00a6aa10 FUN_00a6aa10

void FUN_00a6aa10(char param_1)

{
  int in_ECX;
  int iVar1;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  *(char *)(in_ECX + 0x40) = param_1;
  if (param_1 != '\0') {
    iVar1 = 0;
    local_50 = 3.40282e+38;
    local_4c = 3.40282e+38;
    local_48 = 3.40282e+38;
    local_44 = 3.40282e+38;
    local_40 = -3.40282e+38;
    local_3c = -3.40282e+38;
    local_38 = -3.40282e+38;
    local_34 = -3.40282e+38;
    if (0 < *(int *)(in_ECX + 0x48)) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar1 * 4) + 0x18))
                  (&DAT_01164200,0,&local_30);
        if (local_30 <= local_50) {
          local_50 = local_30;
        }
        if (fStack_2c <= local_4c) {
          local_4c = fStack_2c;
        }
        if (fStack_28 <= local_48) {
          local_48 = fStack_28;
        }
        if (fStack_24 <= local_44) {
          local_44 = fStack_24;
        }
        if (local_40 <= fStack_20) {
          local_40 = fStack_20;
        }
        if (local_3c <= fStack_1c) {
          local_3c = fStack_1c;
        }
        if (local_38 <= fStack_18) {
          local_38 = fStack_18;
        }
        if (local_34 <= fStack_14) {
          local_34 = fStack_14;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x48));
    }
    *(float *)(in_ECX + 0x30) = local_40 + local_50;
    *(float *)(in_ECX + 0x34) = local_3c + local_4c;
    *(float *)(in_ECX + 0x38) = local_48 + local_38;
    *(float *)(in_ECX + 0x3c) = local_44 + local_34;
    *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) * 0.5;
    *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.5;
    *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * 0.5;
    *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) * 0.5;
    *(float *)(in_ECX + 0x20) = local_40 - local_50;
    *(float *)(in_ECX + 0x24) = local_3c - local_4c;
    *(float *)(in_ECX + 0x28) = local_38 - local_48;
    *(float *)(in_ECX + 0x2c) = local_34 - local_44;
    *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) * 0.5;
    *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) * 0.5;
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) * 0.5;
// ===== 00a99dc0 FUN_00a99dc0

void FUN_00a99dc0(void)

{
  short *psVar1;
  undefined4 *unaff_ESI;
  char *pcVar2;
  short local_c [6];
  
  if (DAT_01161acc == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar2 = "TYPE_BALL_SOCKET";
    FUN_00bd9210("TYPE_BALL_SOCKET",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar2,psVar1);
    DAT_01161acc = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161acc;
  return;
}



// ===== 00a9b120 FUN_00a9b120

void FUN_00a9b120(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b1c == -1) {
    DAT_01161b1c = FUN_00a999b0();
  }
  FUN_00bd90c0(local_70,local_6c,"basisB");
  FUN_00bd92a0(&local_68);
  FUN_00bd90c0(local_68,local_64,&DAT_00fcfbe0);
  pfVar1 = (float *)FUN_00bd91b0(0);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  local_2c = pfVar1[3];
  FUN_00bd90c0(local_68,local_64,"perp2FreeAxis");
  pfVar1 = (float *)FUN_00bd91b0(0);
  local_14 = pfVar1[1];
  local_18 = *pfVar1;
  local_10 = pfVar1[2];
  local_c = pfVar1[3];
  local_28 = local_30 * local_14 - local_34 * local_10;
  local_24 = local_38 * local_10 - local_18 * local_30;
  local_20 = local_18 * local_34 - local_38 * local_14;
  local_1c = 0;
  FUN_00bd90c0(local_70,local_6c,"basisA");
  uVar2 = FUN_00bd9110(&local_38);
  puVar7 = local_50;
  FUN_00bd9220(local_48,"rotations");
  uVar3 = FUN_00bd92a0(puVar7);
  FUN_00a99ce0(uVar3,uVar2);
  FUN_00bd90c0(local_70,local_6c,"angularLimitsTauFactor");
  FUN_00bd90c0(local_70,local_6c,"maxAngle");
  FUN_00bd90c0(local_70,local_6c,"minAngle");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  puVar5 = (undefined4 *)FUN_00bd9150(0);
  puVar6 = (undefined4 *)FUN_00bd9150(0);
  uVar2 = *puVar4;
  uVar3 = *puVar5;
  uVar10 = *puVar6;
  puVar7 = local_48;
  uVar9 = 0;
  uVar8 = 1;
  FUN_00bd9220(local_40,"angLimit");
  FUN_00bd92a0(puVar7);
  FUN_00a9a530(uVar8,uVar9,uVar10,uVar3,uVar2);
  uVar2 = 0;
  puVar7 = local_40;
// ===== 00aa3900 FUN_00aa3900

float10 FUN_00aa3900(void)

{
  int in_ECX;
  
  if ((float10)*(float *)(in_ECX + 0xdc) == (float10)0) {
    return (float10)0;
  }
  return (float10)(float)((float10)1 / (float10)*(float *)(in_ECX + 0xdc));
}



// ===== 00abd260 FUN_00abd260

void FUN_00abd260(int *param_1,int *param_2,int param_3,float *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined1 local_28 [36];
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  iVar2 = *(int *)(param_5 + 0x4c);
  *param_2 = *param_2 + 0x10;
  iVar7 = FUN_009899c0();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar1 = iVar1 + 2;
  local_50 = *param_4 - param_4[4];
  local_60 = param_4[iVar1 * 4];
  local_5c = param_4[iVar1 * 4 + 1];
  local_4c = param_4[1] - param_4[5];
  local_58 = param_4[iVar1 * 4 + 2];
  local_54 = param_4[iVar1 * 4 + 3];
  fVar4 = local_5c * local_4c;
  fVar6 = local_60 * local_50;
  fVar5 = local_58 * (param_4[2] - param_4[6]);
  if (iVar7 != 0) {
    uVar3 = *param_6;
    local_48 = 0;
    local_44 = 0;
    FUN_00befff0(&local_60,param_4 + 4,param_5,uVar3,&local_50);
    local_48 = *(undefined4 *)(iVar2 + (int)param_4[0x2e] * 8);
    local_44 = *(undefined4 *)(iVar2 + 4 + (int)param_4[0x2e] * 8);
    local_40 = 0;
    local_3c = -(fVar5 + fVar6 + fVar4);
    local_4c = (float)param_5;
    FUN_00befd80(iVar7,&local_50,local_28);
    FUN_00bf02c0(local_28,param_5,uVar3,param_6);
  }
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}



// ===== 00b01b20 FUN_00b01b20

void FUN_00b01b20(int param_1,int param_2,int param_3,float *param_4)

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
  int in_ECX;
  float *pfVar10;
  
  fVar1 = *(float *)(in_ECX + 0xc0 + param_3 * 4);
  iVar9 = param_2 * 0x10 + param_1;
  pfVar10 = (float *)(param_3 * 0x10 + param_1);
  fVar2 = *(float *)(iVar9 + 4);
  fVar3 = *(float *)(iVar9 + 8);
  fVar4 = *(float *)(iVar9 + 0xc);
  fVar5 = *(float *)(in_ECX + 0xc0 + param_2 * 4);
  fVar6 = pfVar10[1];
  fVar7 = pfVar10[2];
  fVar8 = pfVar10[3];
  *param_4 = ABS(fVar1 * *(float *)(param_2 * 0x10 + param_1) - fVar5 * *pfVar10);
  param_4[1] = ABS(fVar2 * fVar1 - fVar6 * fVar5);
  param_4[2] = ABS(fVar3 * fVar1 - fVar7 * fVar5);
  param_4[3] = ABS(fVar1 * fVar4 - fVar5 * fVar8);
  return;
}



// ===== 00b28b50 FUN_00b28b50

void FUN_00b28b50(void)

{
  FUN_0060a190();
  return;
}



// ===== 00b352d0 FUN_00b352d0

void FUN_00b352d0(char param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x40);
  *(char *)((int)puVar3 + 0x6d) = param_1;
  if (param_1 != '\0') {
    puVar3[0x1a] = param_2;
  }
  *(undefined1 *)(puVar3 + 0x1b) = *(undefined1 *)(in_ECX + 0xac);
  puVar2 = (undefined4 *)(in_ECX + 0x44);
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 0x70;
  return;
}



// ===== 00b3b620 FUN_00b3b620

void FUN_00b3b620(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *in_ECX;
  float *unaff_ESI;
  float *unaff_EDI;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  local_40 = -*unaff_EDI;
  local_3c = -unaff_EDI[1];
  local_38 = -unaff_EDI[2];
  local_34 = -unaff_EDI[3];
  (**(code **)(*in_ECX + 0x2c))(&local_40,&local_30);
  fVar1 = *unaff_EDI;
  fVar2 = unaff_EDI[1];
  fVar3 = unaff_EDI[2];
  fStack_58 = fVar3 * unaff_ESI[2] + fVar2 * unaff_ESI[1] + fVar1 * *unaff_ESI;
  fStack_54 = fVar3 * unaff_ESI[6] + unaff_ESI[5] * fVar2 + unaff_ESI[4] * fVar1;
  fStack_50 = fVar2 * unaff_ESI[9] + unaff_ESI[8] * fVar1 + unaff_ESI[10] * fVar3;
  uStack_4c = 0;
  (**(code **)(*param_1 + 0x2c))(&fStack_58,&fStack_28);
  fVar1 = unaff_EDI[2] *
          (local_38 -
          (fStack_28 * unaff_ESI[10] + local_30 * unaff_ESI[2] + fStack_2c * unaff_ESI[6] +
          unaff_ESI[0xe])) +
          unaff_EDI[1] *
          (local_3c -
          (unaff_ESI[9] * fStack_28 + local_30 * unaff_ESI[1] + unaff_ESI[5] * fStack_2c +
          unaff_ESI[0xd])) +
          *unaff_EDI *
          (local_40 -
          (fStack_2c * unaff_ESI[4] + local_30 * *unaff_ESI + fStack_28 * unaff_ESI[8] +
          unaff_ESI[0xc]));
  if (param_2[0xb] < fVar1) {
    param_2[8] = *unaff_EDI;
    param_2[9] = unaff_EDI[1];
    param_2[10] = unaff_EDI[2];
    param_2[0xb] = unaff_EDI[3];
    *param_2 = local_40;
    param_2[1] = local_3c;
    param_2[2] = local_38;
    param_2[3] = local_34;
    param_2[4] = local_30;
    param_2[5] = fStack_2c;
    param_2[6] = fStack_28;
    param_2[7] = fStack_24;
    param_2[0xb] = fVar1;
    return;
  }
  return;
}



// ===== 00b3cc90 FUN_00b3cc90

void FUN_00b3cc90(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = 0;
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = 0;
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = 0;
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = 0;
  in_ECX[0xf] = 0x3f800000;
  return;
}



// ===== 00b3d2b0 FUN_00b3d2b0

void FUN_00b3d2b0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_50 [76];
  
  FUN_00b3ce60(param_2);
  FUN_00b3cf00(param_1,local_50);
  return;
}



// ===== 00b3f3d0 FUN_00b3f3d0

float10 FUN_00b3f3d0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar2 = param_1;
  param_1 = ABS(param_1);
  fVar1 = ABS(param_2);
  if (fVar1 < param_1) {
    fVar1 = fVar1 / (param_1 + 1.1920929e-07);
    param_1 = 1.5707964 - ((fVar1 - fVar1 * 0.121079 * fVar1) - fVar1 * 0.09352282 * fVar1 * fVar1);
  }
  else {
    param_1 = param_1 / (fVar1 + 1.1920929e-07);
    param_1 = (param_1 - param_1 * 0.121079 * param_1) - param_1 * 0.09352282 * param_1 * param_1;
  }
  if (param_2 < 0.0) {
    param_1 = 3.1415927 - param_1;
  }
  fVar3 = (float10)param_1;
  if (fVar2 < 0.0) {
    fVar3 = (float10)(float)-fVar3;
  }
  return fVar3;
}



// ===== 00b42020 FUN_00b42020

void FUN_00b42020(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_40 [60];
  
  FUN_00b41e60(in_ECX,param_1);
  FUN_00b41d70(param_1,local_40);
  return;
}



// ===== 00b48680 FUN_00b48680

void FUN_00b48680(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b66760 FUN_00b66760

void FUN_00b66760(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b67c00 FUN_00b67c00

void FUN_00b67c00(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    FUN_00a4dbe0();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// ===== 00b6fd80 FUN_00b6fd80

void FUN_00b6fd80(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *(int *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 8) = 0;
  if (0 < param_1) {
    do {
      if (*(uint *)(in_ECX + 0x14) == (*(uint *)(in_ECX + 0x18) & 0x3fffffff)) {
        FUN_00a4dc60((int *)(in_ECX + 0x10),0x20);
      }
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x14) * 0x20 + *(int *)(in_ECX + 0x10));
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = iVar2 + 1;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
    } while (iVar2 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// ===== 00b70cf0 FUN_00b70cf0

void FUN_00b70cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x20))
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



// ===== 00b77908 FUN_00b77908

int FUN_00b77908(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1;
      iVar1 = FUN_00b75bf5(param_2 + 8,iVar1);
    }
  }
  return iVar1;
}



// ===== 00b7b2b1 FUN_00b7b2b1

void FUN_00b7b2b1(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b79b9a();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b7f66f FUN_00b7f66f

undefined4 FUN_00b7f66f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00b7f609(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// ===== 00b802a1 FUN_00b802a1

void FUN_00b802a1(undefined4 param_1)

{
  undefined4 extraout_ECX;
  
  FUN_00b7fb11(0x1f);
  FUN_00b7bdd2(param_1,extraout_ECX);
  return;
}



// ===== 00b81119 FUN_00b81119

undefined4 FUN_00b81119(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x20) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x20));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b8239a FUN_00b8239a

undefined4
FUN_00b8239a(short *param_1,short *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  
  if (((param_3 == (undefined4 *)0x0) || (param_4 == (undefined4 *)0x0)) ||
     (param_5 == (undefined4 *)0x0)) {
    uVar5 = 0x80070057;
  }
  else {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    if (param_2 == (short *)0x0) {
      psVar7 = param_1;
    }
    else {
      psVar7 = param_2;
      do {
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar2 != 0);
      iVar4 = (int)psVar7 - (int)(param_2 + 1) >> 1;
      psVar7 = param_1;
      do {
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar2 != 0);
      psVar7 = (short *)FUN_00427700((((int)psVar7 - (int)(param_1 + 1) >> 1) + iVar4) * 2 + 2);
      if (psVar7 == (short *)0x0) {
        return 0x8007000e;
      }
      iVar6 = (int)psVar7 - (int)param_2;
      do {
        sVar2 = *param_2;
        *(short *)(iVar6 + (int)param_2) = sVar2;
        param_2 = param_2 + 1;
      } while (sVar2 != 0);
      psVar3 = param_1;
      do {
        sVar2 = *psVar3;
        *(short *)((iVar4 * 2 - (int)param_1) + (int)psVar7 + (int)psVar3) = sVar2;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
    do {
      iVar4 = FUN_00b820ff(psVar7);
      if (psVar7 == param_1) break;
      FUN_00427720(psVar7);
      if (iVar4 < 0) {
        psVar7 = param_1;
      }
      else {
        psVar7 = (short *)0x0;
        *param_5 = 1;
      }
    } while (psVar7 != (short *)0x0);
    if (iVar4 < 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
      uVar5 = 0x80300026;
    }
    else {
      puVar1 = (undefined4 *)(DAT_019885a8 + iVar4 * 8);
      *param_3 = *puVar1;
      *param_4 = puVar1[1];
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
      uVar5 = 0;
    }
  }
  return uVar5;
// ===== 00b835ae FUN_00b835ae

void FUN_00b835ae(void)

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



// ===== 00b85834 FUN_00b85834

void FUN_00b85834(void)

{
  if (DAT_0198867c != 0) {
    FUN_00b857ba(DAT_0198867c);
  }
  return;
}



// ===== 00b87924 FUN_00b87924

undefined4 FUN_00b87924(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b86d2d(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b86de8(iVar1);
  }
  return uVar2;
}



// ===== 00b88a5e FUN_00b88a5e

void FUN_00b88a5e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7de);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b89421 FUN_00b89421

undefined4 FUN_00b89421(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  uint uVar4;
  
  uVar1 = *(uint *)(in_ECX + 0xe4);
  uVar4 = *(uint *)(in_ECX + 0xec) & 0x10;
  bVar3 = (byte)uVar1;
  if (((((uVar4 == 0x10) || ((bVar3 & 5) != 5)) || ((uVar1 & 0x40) == 0)) &&
      (*(undefined4 *)(in_ECX + 0x38) = *param_1, uVar4 == 0x10)) ||
     (((uVar1 & 10) != 10 || (-1 < (char)bVar3)))) {
    *(undefined4 *)(in_ECX + 0x3c) = param_1[1];
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (((iVar2 != 0) && (uVar4 != 0x10)) && ((*(byte *)(iVar2 + 0xec) & 0x20) != 0)) {
    if ((bVar3 & 5) == 5) {
      *(float *)(in_ECX + 0x38) =
           (*(float *)(iVar2 + 0xfc) * *(float *)(in_ECX + 0x38)) / *(float *)(iVar2 + 0xc);
    }
    if ((uVar1 & 10) == 10) {
      *(float *)(in_ECX + 0x3c) =
           (*(float *)(iVar2 + 0x100) * *(float *)(in_ECX + 0x3c)) / *(float *)(iVar2 + 0x10);
    }
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// ===== 00b8951a FUN_00b8951a

undefined4 FUN_00b8951a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b887e8(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b899d8 FUN_00b899d8

void FUN_00b899d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88632(param_2,param_3,param_4,param_5,param_6);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b89e3a FUN_00b89e3a

void FUN_00b89e3a(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0xec);
  *puVar1 = *puVar1 ^ (param_1 << 8 ^ *puVar1) & 0xf00;
  return;
}



// ===== 00b8aa67 FUN_00b8aa67

void FUN_00b8aa67(int param_1)

{
  undefined4 uVar1;
  undefined1 local_18 [20];
  
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b885d3();
  FUN_00b7adf4(uVar1,local_18);
  if (param_1 != 0) {
    FUN_00b7cd23(uVar1,0);
  }
  return;
}



// ===== 00b8cb54 FUN_00b8cb54

void FUN_00b8cb54(void)

{
  return;
}



// ===== 00b99017 FUN_00b99017

undefined4 FUN_00b99017(int param_1)

{
  wchar_t wVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int *in_ECX;
  wchar_t *pwVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_24 [4];
  wchar_t *local_20;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 5) {
    *(undefined4 *)(param_1 + 8) = 1;
    in_ECX[2] = in_ECX[2] & 0xfffffffd;
    iVar4 = *in_ECX;
    do {
      iVar4 = FUN_00b81065(iVar4,&param_1);
      if (iVar4 < 0) {
        return 0;
      }
      if (param_1 == 0) {
        return 0;
      }
      puVar9 = local_24;
      uVar5 = FUN_00b755d5(param_1);
      iVar4 = FUN_00b754b7(uVar5,puVar9);
      if (iVar4 < 0) {
        return 0;
      }
      pwVar7 = L"XuiVisual";
      pwVar6 = local_20;
      do {
        wVar1 = *pwVar6;
        bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_00b99195:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b9919a;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_00b99195;
        pwVar6 = pwVar6 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_00b9919a:
      if (iVar4 == 0) {
        in_ECX[2] = in_ECX[2] | 2;
      }
      iVar4 = param_1;
    } while( true );
  }
  if (iVar4 == 0x13) {
    *(undefined4 *)(param_1 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x27) {
    if (iVar4 == 0x7f9) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(int **)(param_1 + 0x10) = in_ECX[3];
      return 0;
    }
    if (iVar4 != 0x7fa) {
      return 0;
    }
    pfVar2 = *(float **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    if ((-96.0 <= *pfVar2) && (*pfVar2 <= 6.0)) {
      in_ECX[3] = (int)*pfVar2;
      return 0;
    }
// ===== 00b99ad4 FUN_00b99ad4

void FUN_00b99ad4(void)

{
  return;
}



// ===== 00b9ac84 FUN_00b9ac84

void FUN_00b9ac84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b9acbe FUN_00b9acbe

void FUN_00b9acbe(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9b416 FUN_00b9b416

int FUN_00b9b416(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xac);
  if (0 < iVar1) {
    puVar3 = *(uint **)(in_ECX + 0xb0);
    do {
      if (param_1 < *puVar3) {
        if (0 < iVar2) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0xb0) + -4 + iVar2 * 4);
          }
          return iVar2 + -1;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0;
        }
        goto LAB_00b9b489;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar1);
  }
  if (iVar1 == 0) {
LAB_00b9b489:
    iVar2 = 0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0xb0) + -4 + iVar1 * 4);
    }
    iVar2 = *(int *)(in_ECX + 0xac) + -1;
  }
  return iVar2;
}



// ===== 00b9e0ba FUN_00b9e0ba

undefined4 FUN_00b9e0ba(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  switch(**(undefined4 **)(param_1 + 0x10)) {
  case 0:
    iVar1 = *(int *)(in_ECX + 0xb4);
    goto LAB_00b9e0e2;
  case 1:
    iVar1 = *(int *)(in_ECX + 0xb8);
LAB_00b9e0e2:
    (*(undefined4 **)(param_1 + 0x10))[1] = (uint)(iVar1 != 0);
    return 0;
  case 2:
    uVar2 = FUN_00b9bbbe();
    break;
  case 3:
    uVar2 = FUN_00b9bc27();
    break;
  case 4:
    uVar2 = FUN_00b9ce0c();
    break;
  case 5:
    uVar2 = FUN_00b9d0da();
    break;
  case 6:
    uVar2 = FUN_00b9bec4();
    break;
  case 7:
    uVar2 = FUN_00b9d101();
    break;
  default:
    return 0x80070057;
  }
  return uVar2;
}



// ===== 00b9f3b1 FUN_00b9f3b1

void FUN_00b9f3b1(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 local_308 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_108 + 0x104);
  uVar2 = (*DAT_01988794)(param_1,8,local_308,0x200);
  *(undefined2 *)((int)local_308 + (uVar2 & 0xfffffffe)) = 0;
  (*DAT_01988794)(param_1,0x10,local_108,0x100);
  uVar1 = (*DAT_01988794)(param_1,0x80,0,0);
  FUN_00b9eb22(local_308,uVar1,local_108);
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}



// ===== 00ba0bbe FUN_00ba0bbe

void FUN_00ba0bbe(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int *in_ECX;
  int local_c;
  int local_8;
  
  DVar3 = GetTickCount();
  local_c = 0x20;
  do {
    iVar1 = *in_ECX;
    *in_ECX = 0;
    local_8 = 0;
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
      if ((*(uint *)(iVar2 + 8) == 0) || (DVar3 <= *(uint *)(iVar2 + 8))) {
        local_8 = iVar2;
        if (*in_ECX == 0) {
          *in_ECX = iVar2;
        }
      }
      else {
        if (local_8 == 0) {
          *in_ECX = iVar1;
        }
        else {
          *(int *)(local_8 + 0xc) = iVar1;
        }
        FUN_00ba09c0();
        FUN_00427720(iVar2);
      }
    }
    in_ECX = in_ECX + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// ===== 00ba0d0b FUN_00ba0d0b

void FUN_00ba0d0b(void)

{
  if (DAT_01988a88 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    FUN_00ba0bbe();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// ===== 00ba30ac FUN_00ba30ac

undefined4 FUN_00ba30ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x10);
  cVar3 = FUN_00ba2ddb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                       *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  if (cVar3 == '\0') {
    cVar3 = FUN_00ba2ddb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    if (cVar3 != '\0') {
      cVar3 = FUN_00ba2ddb(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
      if (cVar3 != '\0') goto LAB_00ba3119;
    }
LAB_00ba3159:
    uVar4 = 1;
  }
  else {
    cVar3 = FUN_00ba2d9a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
    if (cVar3 != '\0') {
      cVar3 = FUN_00ba2d9a(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
      if (cVar3 != '\0') goto LAB_00ba3159;
    }
LAB_00ba3119:
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00ba393d FUN_00ba393d

int FUN_00ba393d(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((param_1 != in_ECX[0x2e]) && (in_ECX[0x2e] = param_1, -1 < param_1)) {
    if (4 < param_1) {
      return -0x7fff0001;
    }
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x40))((int *)*in_ECX,in_ECX[param_1 + 0x25]);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// ===== 00ba4311 FUN_00ba4311

undefined4 FUN_00ba4311(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
    param_1[0x38] = param_1[0x38] + *(int *)(in_ECX + 0x24);
    param_1[0x39] = param_1[0x39] + iVar1;
    param_1[0x3a] = param_1[0x3a] + 1;
    piVar2 = (int *)*param_1;
    if (*(int *)(in_ECX + 0xc) == 0) {
      uVar3 = (**(code **)(*piVar2 + 0x58))(piVar2,6,*(undefined4 *)(in_ECX + 0x24));
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x5c))
                        (piVar2,4,0,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x24),
                         *(int *)(in_ECX + 0xc),0x65,*(undefined4 *)(in_ECX + 4),8);
    }
  }
  return uVar3;
}



// ===== 00ba45d3 FUN_00ba45d3

void FUN_00ba45d3(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00bab048();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba4720 FUN_00ba4720

undefined4 FUN_00ba4720(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba3977();
  }
  return uVar1;
}



// ===== 00ba48af FUN_00ba48af

undefined4 FUN_00ba48af(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba3db8(param_2);
  }
  return uVar1;
}



// ===== 00ba5bc4 FUN_00ba5bc4

int FUN_00ba5bc4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00427700(0x1fc);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00bab3f0();
    }
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      DAT_01165eec = 0;
      iVar1 = FUN_00baaf88(param_1);
      if (-1 < iVar1) {
        DAT_01988bac = param_2;
        iVar1 = FUN_00ba8c5a();
        if (-1 < iVar1) {
          (**(code **)*puVar2)(puVar2);
          if (DAT_01988b98 != (int *)0x0) {
            (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
          }
          DAT_01988b98 = puVar2;
          DAT_01988b9c = 1;
          return 0;
        }
        DAT_01988bac = 0;
      }
      FUN_00bab048();
      FUN_00427720(puVar2);
    }
  }
  return iVar1;
}



// ===== 00ba6120 FUN_00ba6120

undefined4 FUN_00ba6120(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba4fa9(param_2);
  }
  return uVar1;
}



// ===== 00ba67a3 FUN_00ba67a3

undefined4 FUN_00ba67a3(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba65b2(param_2);
  }
  return uVar1;
}



// ===== 00ba95d3 FUN_00ba95d3

void FUN_00ba95d3(int param_1)

{
  if (param_1 != 0) {
    InterlockedDecrement((LONG *)(param_1 + 0xc));
    FUN_00ba9577();
  }
  return;
}



// ===== 00baba9c FUN_00baba9c

int * FUN_00baba9c(int *param_1,short *param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 == (short *)0x0) || (*param_2 == 0)) || (param_3 == 0)) || (param_5 == (int *)0x0))
  {
    param_4 = (int *)0x80070057;
  }
  else {
    *param_5 = 0;
    uVar2 = w_towlower(param_2);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    iVar3 = FUN_00bab6ed(param_2,uVar2);
    if (iVar3 == 0) {
      iVar3 = param_4[1] * *param_4 * 4;
      if ((param_1[0x14] != 0) && ((uint)param_1[0x14] < (uint)(param_1[0x15] + iVar3))) {
        (**(code **)(*param_1 + 0x28))(param_1,iVar3);
      }
      iVar4 = FUN_00427700(0x4c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00bab4e5();
      }
      if (iVar4 == 0) {
        param_4 = (int *)0x8007000e;
      }
      else {
        param_4 = (int *)FUN_00bab540(param_2,uVar2,param_3,param_4,iVar3);
        if ((int)param_4 < 0) {
          FUN_00bab51d();
          FUN_00427720(iVar4);
        }
        else {
          piVar1 = param_1 + uVar2 % 0x11 + 1;
          *(int *)(iVar4 + 0x3c) = *piVar1;
          if (*piVar1 != 0) {
            *(int *)(*piVar1 + 0x40) = iVar4;
          }
          *piVar1 = iVar4;
          (**(code **)(*param_1 + 0x20))(param_1,iVar4);
          param_1[0x15] = param_1[0x15] + iVar3;
          *param_5 = iVar4;
        }
      }
    }
    else {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *param_5 = iVar3;
      param_4 = (int *)0x1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  }
  return param_4;
}



// ===== 00bac237 FUN_00bac237

int FUN_00bac237(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00bb07fa(1);
  if (iVar1 != 0) {
    iVar2 = setjmp3(iVar1,0);
    if (iVar2 == 0) {
      FUN_00bac176(iVar1,param_2,param_3,param_4);
      if ((param_1 == (char *)0x0) || (*param_1 != '1')) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar1,&DAT_00f0b108);
      }
      *(undefined4 *)(iVar1 + 0xa0) = 0x2000;
      uVar3 = FUN_00bb0846(iVar1,0x2000);
      *(undefined4 *)(iVar1 + 0x9c) = uVar3;
      *(code **)(iVar1 + 0x84) = FUN_00baefc9;
      *(code **)(iVar1 + 0x88) = thunk_FUN_00bb087c;
      *(int *)(iVar1 + 0x8c) = iVar1;
      iVar2 = FUN_00bb0316(iVar1 + 100,"1.1.4",0x38);
      if ((((iVar2 == -6) || (iVar2 == -4)) || (iVar2 == -2)) || (iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar1,&DAT_00f0b108);
      }
      *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x9c);
      *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0xa0);
      FUN_00baeef7(iVar1,0,0);
      return iVar1;
    }
    FUN_00bb087c(iVar1,*(undefined4 *)(iVar1 + 0x9c));
    FUN_00bb0837(iVar1);
  }
  return 0;
}



// ===== 00bb3e07 FUN_00bb3e07

void FUN_00bb3e07(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      *(int *)(param_2 + 0x30) = param_3;
    }
    if (param_5 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x34) = *param_5;
      *(undefined4 *)(param_2 + 0x38) = param_5[1];
      *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_5 + 2);
      if (param_4 == 0) {
        param_4 = 1;
      }
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
    *(undefined2 *)(param_2 + 0x16) = (undefined2)param_4;
  }
  return;
}



// ===== 00bb7274 FUN_00bb7274

void FUN_00bb7274(int param_1,short param_2)

{
  short *psVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  
  while (*(short *)(*(int *)(*(int *)(param_1 + 0xa0) + 0xc) + 2) <= param_2) {
    piVar2 = *(int **)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = *piVar2;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    piVar4 = (int *)(param_1 + 0x30);
    iVar6 = *(int *)(*piVar4 + 0x14);
    while (iVar6 < piVar2[5]) {
      piVar4 = (int *)*piVar4;
      iVar6 = *(int *)(*piVar4 + 0x14);
    }
    *piVar2 = *piVar4;
    piVar2[1] = (int)piVar4;
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar4 = (int)piVar2;
  }
  piVar4 = *(int **)(param_1 + 0x30);
  do {
    while( true ) {
      if (piVar4 == (int *)(param_1 + 0x4c)) {
        return;
      }
      *(short *)((int)piVar4 + 10) = *(short *)((int)piVar4 + 10) + -1;
      if (*(short *)((int)piVar4 + 10) == 0) break;
      piVar4[5] = piVar4[5] + piVar4[6];
LAB_00bb735c:
      piVar2 = (int *)*piVar4;
      while (piVar4[5] < *(int *)(piVar4[1] + 0x14)) {
        piVar3 = (int *)piVar4[1];
        *piVar3 = *piVar4;
        *(int **)(*piVar4 + 4) = piVar3;
        *(int **)piVar3[1] = piVar4;
        piVar4[1] = piVar3[1];
        *piVar4 = (int)piVar3;
        piVar3[1] = (int)piVar4;
      }
      piVar4 = piVar2;
    }
    psVar1 = (short *)piVar4[3];
    if (psVar1 != (short *)piVar4[4]) {
      iVar5 = (int)psVar1[2] - (int)*psVar1;
      iVar9 = (int)param_2 - (int)psVar1[1];
      iVar8 = (int)psVar1[3] - (int)psVar1[1];
      piVar4[5] = *psVar1 * 0x10000 + 0x8000;
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = (iVar5 * 0x10000) / iVar8;
      }
      piVar4[6] = iVar6;
      sVar7 = (short)iVar8;
      *(short *)((int)piVar4 + 10) = sVar7;
      if (iVar9 != 0) {
        piVar4[5] = piVar4[5] + iVar6 * iVar9;
        *(short *)((int)piVar4 + 10) = sVar7 - (short)iVar9;
      }
      piVar4[3] = (int)(psVar1 + 2);
      goto LAB_00bb735c;
    }
    piVar4 = (int *)FUN_00bb7250(param_1);
  } while( true );
}



// ===== 00bd0c50 FUN_00bd0c50

void FUN_00bd0c50(void)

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



// ===== 00bd6070 FUN_00bd6070

void FUN_00bd6070(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 00bd66f0 FUN_00bd66f0

void FUN_00bd66f0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 00bd9130 FUN_00bd9130

int FUN_00bd9130(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 00bdf490 FUN_00bdf490

void FUN_00bdf490(float *param_1,float *param_2,undefined4 *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_3;
  *pfVar1 = *param_1;
  pfVar1[1] = param_1[1];
  pfVar1[2] = param_1[2];
  pfVar1[3] = param_1[3];
  pfVar1[4] = *param_2;
  pfVar1[5] = param_2[1];
  pfVar1[6] = param_2[2];
  pfVar1[7] = param_2[3];
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 0x15;
  *param_3 = pfVar1 + 8;
  return;
}



// ===== 00bf2400 FUN_00bf2400

float10 FUN_00bf2400(float *param_1,int param_2,int param_3)

{
  return (float10)(param_1[3] -
                  ((*(float *)(param_2 + 0x14) * param_1[1] -
                   *(float *)(param_3 + 0x14) * param_1[5]) +
                   *(float *)(param_3 + 0x24) * param_1[0xd] +
                   *(float *)(param_2 + 0x24) * param_1[9] +
                   (*(float *)(param_2 + 0x10) * *param_1 - param_1[4] * *(float *)(param_3 + 0x10))
                   + *(float *)(param_3 + 0x20) * param_1[0xc] +
                     *(float *)(param_2 + 0x20) * param_1[8] +
                  (*(float *)(param_2 + 0x18) * param_1[2] - *(float *)(param_3 + 0x18) * param_1[6]
                  ) + *(float *)(param_3 + 0x28) * param_1[0xe] +
                      *(float *)(param_2 + 0x28) * param_1[10]));
}



// ===== 00e84030 FUN_00e84030

void FUN_00e84030(void)

{
  thunk_FUN_00401dd0(0x1002,0,2,2,0,1,1,0,1);
  return;
}



// ===== 00e96ab0 FUN_00e96ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e96ab0(void)

{
  _DAT_01942ca0 = 0x7cfbb0;
  _DAT_01942ca8 = 0;
  _DAT_01942cb0 = 0x7cd9f0;
  _DAT_01942cb8 = 0;
  _DAT_01942cc0 = 0x7ce070;
  _DAT_01942cc8 = 0;
  _DAT_01942cd0 = 0x7cdbf0;
  _DAT_01942cd8 = 0;
  return;
}




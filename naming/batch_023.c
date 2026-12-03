// ===== 00404df0 FUN_00404df0

void FUN_00404df0(undefined4 param_1,int param_2,int *param_3)

{
  char *_Str;
  int iVar1;
  char local_24 [32];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_24;
  if ((param_2 == 0) || (param_3 == (int *)0x0)) {
    __security_check_cookie(local_4 ^ (uint)local_24);
    return;
  }
  _Str = (char *)FUN_006747f0(param_2);
  if (*_Str == '\0') {
    _itoa_s(*param_3,local_24,0x20,10);
    FUN_00674230(param_2,local_24);
    __security_check_cookie(local_4 ^ (uint)local_24);
    return;
  }
  iVar1 = atoi(_Str);
  *param_3 = iVar1;
  __security_check_cookie(local_4 ^ (uint)local_24);
  return;
}



// ===== 004161e0 FUN_004161e0

uint FUN_004161e0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0bab000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40aae000412ce0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041b3e0 FUN_0041b3e0

undefined4 FUN_0041b3e0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x290,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CPreLobby::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041caa0 FUN_0041caa0

void FUN_0041caa0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041ca30();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"SplashScreen");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e18c0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00422ba0 FUN_00422ba0

void FUN_00422ba0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_004202d0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00425220 FUN_00425220

undefined4 FUN_00425220(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b39b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0xc0,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = XUI::CSRScoreBoard::ctor_dtor(uVar1);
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



// ===== 0042b6d0 FUN_0042b6d0

undefined1 FUN_0042b6d0(void)

{
  undefined1 uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = 0;
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_4 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_4] != 0)) {
    iVar2 = FUN_00737990(&local_4);
    uVar1 = *(undefined1 *)(iVar2 + 0x106);
  }
  return uVar1;
}



// ===== 00430330 FUN_00430330

undefined4 FUN_00430330(int *param_1,undefined4 *param_2)

{
  if ((param_1[1] == 0) && (*param_1 < DAT_010c76b0)) {
    param_1[3] = (int)(&DAT_010ba6e0 + *param_1 * 0x418);
    *param_2 = 1;
  }
  return 0;
}



// ===== 00435470 FUN_00435470

void FUN_00435470(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00435280(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004382c0 FUN_004382c0

void FUN_004382c0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX | uVar1;
  return;
}



// ===== 0043f170 FUN_0043f170

void FUN_0043f170(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  iVar1 = *(int *)(in_ECX + 0x58);
  if (iVar1 != 0) {
    FUN_0043ef20(local_18,*(undefined4 *)(in_ECX + 0x84));
    FUN_00b7adf4(iVar1,local_14);
  }
  return;
}



// ===== 0043f1b0 FUN_0043f1b0

void FUN_0043f1b0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) == '\0') {
    FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0xa448,15000);
    *(undefined1 *)(in_ECX + 0x90) = 1;
  }
  return;
}



// ===== 00448580 FUN_00448580

void FUN_00448580(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0044f700 FUN_0044f700

void FUN_0044f700(void)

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



// ===== 00451eb0 FUN_00451eb0

int FUN_00451eb0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00451dc0(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 004536d0 FUN_004536d0

void FUN_004536d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00453480(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0045ab90 FUN_0045ab90

uint FUN_0045ab90(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  uint local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ce58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00459500(local_1c);
  iVar5 = 0;
  local_4 = 0;
  if (local_1c[0] == 0) {
    uVar3 = 0;
    if (local_14 == 0) goto LAB_0045ac44;
  }
  else {
    uVar3 = local_1c[0];
    if (0 < (int)local_1c[0]) {
      do {
        uVar3 = 0;
        if (0 < *(int *)(in_ECX + 0x18)) {
          piVar4 = *(int **)(in_ECX + 0x20);
          do {
            if ((*(int *)*piVar4 == *(int *)(local_14 + iVar5 * 8)) &&
               (((int *)*piVar4)[1] == *(int *)(local_14 + 4 + iVar5 * 8))) {
              if (uVar3 != 0xffffffff) {
                iVar2 = *(int *)(in_ECX + 0x20);
                iVar1 = uVar3 * 4;
                uVar3 = FUN_0045a250(*(undefined4 *)(iVar2 + uVar3 * 4));
                *(uint *)(*(int *)(iVar2 + iVar1) + 0x13c) = uVar3;
              }
              break;
            }
            uVar3 = uVar3 + 1;
            piVar4 = piVar4 + 1;
          } while ((int)uVar3 < *(int *)(in_ECX + 0x18));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_1c[0]);
    }
    if (local_14 == 0) {
LAB_0045ac44:
      ExceptionList = local_c;
      return uVar3 & 0xffffff00;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(local_14,DAT_011e86d8);
}



// ===== 0045fed0 FUN_0045fed0

int FUN_0045fed0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}



// ===== 0046cb50 FUN_0046cb50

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



// ===== 0046e8e0 FUN_0046e8e0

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



// ===== 0046e920 FUN_0046e920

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



// ===== 0046f3b0 FUN_0046f3b0

void FUN_0046f3b0(void)

{
  FUN_0046ea80();
  return;
}



// ===== 00470820 FUN_00470820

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



// ===== 00475200 FUN_00475200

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



// ===== 00477530 FUN_00477530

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



// ===== 00477580 FUN_00477580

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



// ===== 0047a980 FUN_0047a980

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



// ===== 00482420 FUN_00482420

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



// ===== 00488bb0 FUN_00488bb0

undefined4 FUN_00488bb0(undefined4 *param_1,ushort param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s((uint)param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// ===== 0048c900 FUN_0048c900

void FUN_0048c900(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0048c110();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0048ee80 FUN_0048ee80

void FUN_0048ee80(wchar_t *param_1,va_list param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_21c [12];
  wchar_t local_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fb5b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_21c;
  ExceptionList = &local_c;
  iVar2 = _vsnwprintf_s(local_210,0x100,0xff,param_1,param_2);
  if (iVar2 == -1) {
    iVar2 = 0xff;
  }
  local_210[iVar2] = L'\0';
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// ===== 00492d10 FUN_00492d10

void FUN_00492d10(int *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  uint uVar2;
  
  while ((param_2 != param_4 || (param_3 != param_5))) {
    param_5 = param_5 - 1;
    uVar1 = param_5 >> 2;
    if (*(uint *)(param_4 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(param_4 + 8);
    }
    param_7 = param_7 - 1;
    uVar2 = param_7 >> 2;
    if (*(uint *)(param_6 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_6 + 8);
    }
    *(undefined4 *)(*(int *)(*(int *)(param_6 + 4) + uVar2 * 4) + (param_7 & 3) * 4) =
         *(undefined4 *)(*(int *)(*(int *)(param_4 + 4) + uVar1 * 4) + (param_5 & 3) * 4);
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}



// ===== 00493750 FUN_00493750

void FUN_00493750(int *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  return;
}



// ===== 0049a7c0 FUN_0049a7c0

bool FUN_0049a7c0(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 auStack_26 [26];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30e58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_26 + -10);
  ExceptionList = &local_c;
  bVar4 = false;
  cVar1 = FUN_00466df0(uVar2);
  if (cVar1 == '\0') {
    FUN_00674140(PTR_s_Software_Microsoft_Fasa_SR_PC_010f135c,0x80000002,1,0);
    local_4 = 0;
    uVar3 = FUN_006747f0(*param_1);
    std::bad_alloc::ctor_dtor(uVar3);
    cVar1 = FUN_00466df0(uVar2);
    bVar4 = cVar1 == '\0';
    local_4 = 0xffffffff;
    FUN_00674500();
  }
  ExceptionList = local_c;
  return bVar4;
}



// ===== 0049de10 FUN_0049de10

void FUN_0049de10(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004b09c0 FUN_004b09c0

void FUN_004b09c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 004b5cf0 FUN_004b5cf0

void FUN_004b5cf0(char *param_1)

{
  size_t sVar1;
  
  sVar1 = strnlen(param_1,0x200);
  FUN_004b5ca0(param_1,sVar1);
  return;
}



// ===== 004b8580 FUN_004b8580

void FUN_004b8580(int *param_1)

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



// ===== 004bd8f0 FUN_004bd8f0

void FUN_004bd8f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 004c00c0 FUN_004c00c0

void FUN_004c00c0(float *param_1)

{
  short *in_ECX;
  
  *param_1 = (float)(int)*in_ECX / 32767.0;
  param_1[1] = (float)(int)in_ECX[1] / 32767.0;
  param_1[2] = (float)(int)in_ECX[2] / 32767.0;
  param_1[3] = (float)(int)in_ECX[3] / 32767.0;
  return;
}



// ===== 004c98c0 FUN_004c98c0

void FUN_004c98c0(char *param_1,int param_2)

{
  size_t sVar1;
  int *in_ECX;
  uint _DstSize;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32c08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (char *)0x0) {
    sVar1 = strnlen(param_1,0x7fffffff);
    _DstSize = sVar1 + 1;
    if (param_2 + 1U < sVar1 + 1) {
      _DstSize = param_2 + 1U;
    }
    std::bad_alloc::ctor_dtor(_DstSize);
    *(undefined1 *)*in_ECX = 0;
    in_ECX[1] = _DstSize;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
    *(undefined1 *)(*in_ECX + -1 + _DstSize) = 0;
  }
  ExceptionList = local_c;
  return;
}



// ===== 004c9ad0 FUN_004c9ad0

void FUN_004c9ad0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  if ((DAT_01277b74 == in_ECX) && (DAT_01277b74 = (int *)in_ECX[7], DAT_01277b74 == in_ECX)) {
    DAT_01277b74 = (int *)0x0;
    return;
  }
  iVar1 = in_ECX[7];
  iVar2 = in_ECX[8];
  *(int *)(iVar1 + 0x20) = iVar2;
  *(int *)(iVar2 + 0x1c) = iVar1;
  return;
}



// ===== 004d9ed0 FUN_004d9ed0

undefined4 FUN_004d9ed0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x1c);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == *(int *)(in_ECX + 0x10)) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  FUN_004d9a20(iVar1 * 0x40 + *(int *)(in_ECX + 4));
  *(uint *)(in_ECX + 0xc) = -(uint)(iVar1 + 1U != *(uint *)(in_ECX + 8)) & iVar1 + 1U;
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 004df570 FUN_004df570

void FUN_004df570(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_004db7c0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 004df5b0 FUN_004df5b0

void FUN_004df5b0(void)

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



// ===== 004e3f20 FUN_004e3f20

void FUN_004e3f20(ulong param_1)

{
  uint uVar1;
  int *piVar2;
  AKRESULT AVar3;
  ulong *puVar4;
  int in_ECX;
  undefined4 local_a0;
  undefined1 local_9c [4];
  int local_98;
  int local_94;
  char local_90 [127];
  undefined1 local_11;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33bfb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a0;
  uVar1 = DAT_01106d90 ^ (uint)(local_9c + -0x14);
  ExceptionList = &local_c;
  local_98 = in_ECX + 0x58;
  local_a0 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  InterlockedIncrement((LONG *)(in_ECX + 0x7c));
  piVar2 = (int *)FUN_004de990(local_9c,&local_a0);
  local_94 = *piVar2;
  local_4 = 0;
  if (local_94 == *(int *)(in_ECX + 0x5c)) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      w__vsnprintf_s(local_90,0x80,"%S %08x",*(undefined4 *)(*(int *)(param_1 + 8) + 4),param_1,
                     uVar1);
      local_11 = 0;
      AVar3 = AK::SoundEngine::RegisterGameObj(param_1,local_90);
      if (AVar3 != 1) goto LAB_004e4024;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
    InterlockedIncrement((LONG *)(in_ECX + 0x7c));
    puVar4 = (ulong *)FUN_004e2cb0(&local_a0);
    *puVar4 = param_1;
    InterlockedDecrement((LONG *)(in_ECX + 0x7c));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  }
LAB_004e4024:
  InterlockedDecrement((LONG *)(in_ECX + 0x7c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a0);
  return;
}



// ===== 004e72a0 FUN_004e72a0

int FUN_004e72a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004e7200();
  iVar2 = FUN_004e6fa0(iVar1);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = FUN_004808c0();
  }
  if (iVar2 != 0) {
    iVar1 = FUN_004808c0();
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}



// ===== 004e8750 FUN_004e8750

void FUN_004e8750(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_004e8720(uVar2,param_2,&param_3);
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
// ===== 004e9030 FUN_004e9030

void FUN_004e9030(int *param_1)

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



// ===== 004eac50 FUN_004eac50

void FUN_004eac50(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)*in_ECX;
  InterlockedDecrement((LONG *)(lpCriticalSection + 1));
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 004efe20 FUN_004efe20

void FUN_004efe20(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStackY_b8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34688;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  piVar5 = *(int **)(param_2 + 0x34);
  local_4 = 0;
  if (piVar5 != *(int **)(param_2 + 0x38)) {
    do {
      puVar1 = (undefined4 *)*piVar5;
      piVar5 = piVar5 + 1;
      piVar2 = (int *)(&DAT_011e8cf0)[(puVar1[2] & 0xffff) * 2];
      if (((((&DAT_011e8cf4)[(puVar1[2] & 0xffff) * 2] == puVar1[2]) && (piVar2 != (int *)0x0)) &&
          (puVar1[1] == *(int *)(param_1 + 4))) &&
         (cVar3 = (**(code **)*puVar1)(param_1,uVar4), cVar3 != '\0')) {
        (**(code **)(*piVar2 + 0x38))(param_1);
      }
    } while (piVar5 != *(int **)(param_2 + 0x38));
  }
  local_4 = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
  iVar6 = *(int *)(param_2 + 0xc);
  if (iVar6 != 0) {
    do {
      FUN_004efe20(param_1,iVar6);
      iVar6 = *(int *)(iVar6 + 0x10);
    } while (iVar6 != 0);
  }
  ExceptionList = local_c;
  return;
}



// ===== 004f30d0 FUN_004f30d0

void FUN_004f30d0(int param_1)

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



// ===== 004f3d50 FUN_004f3d50

uint FUN_004f3d50(void)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  DVar2 = GetTickCount();
  iVar1 = *(int *)(in_ECX + 0x10);
  uVar3 = *(uint *)(in_ECX + 0xc);
  uVar4 = DVar2 - iVar1;
  if (*(uint *)(in_ECX + 0x14) < uVar4) {
    *(DWORD *)(in_ECX + 0x10) = DVar2;
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = (uint)((*(int *)(in_ECX + 4) - *(int *)(in_ECX + 8)) * 1000) / uVar4;
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
    *(uint *)(in_ECX + 0xc) = uVar3;
  }
  return uVar3;
}



// ===== 004f77a0 FUN_004f77a0

void FUN_004f77a0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 00500ff0 FUN_00500ff0

undefined4
FUN_00500ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  byte bVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar2 = *(float *)(in_ECX + 0x14);
  fVar3 = *(float *)(in_ECX + 0x10);
  fVar4 = *(float *)(in_ECX + 0x18);
  fVar5 = *(float *)(in_ECX + 0x1c);
  fVar7 = fVar2 * fVar2;
  local_20 = fVar4 * fVar4;
  local_40 = ((fVar3 * fVar3 + fVar5 * fVar5) - fVar7) - local_20;
  local_34 = (fVar3 * fVar2 - fVar5 * fVar4) * 2.0;
  local_28 = (fVar5 * fVar2 + fVar4 * fVar3) * 2.0;
  local_3c = (fVar5 * fVar4 + fVar3 * fVar2) * 2.0;
  fVar8 = fVar5 * fVar5 - fVar3 * fVar3;
  fVar6 = *param_5;
  local_30 = (fVar7 + fVar8) - local_20;
  local_24 = (fVar4 * fVar2 - fVar5 * fVar3) * 2.0;
  local_38 = (fVar4 * fVar3 - fVar5 * fVar2) * 2.0;
  local_2c = (fVar5 * fVar3 + fVar4 * fVar2) * 2.0;
  iVar1 = in_ECX + 0x20;
  local_20 = (fVar8 - fVar7) + local_20;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  fVar14 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar15 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar16 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar17 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar18 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  fVar19 = (float10)FUN_004fd420(in_ECX,&local_40,iVar1);
  if ((float)(fVar15 + (float10)fVar6) < 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 2;
  }
  if ((float)(fVar16 + (float10)fVar6) < 0.0) {
    bVar11 = 0;
  }
  else {
    bVar11 = 4;
  }
  if ((float)(fVar17 + (float10)fVar6) < 0.0) {
    bVar9 = 0;
// ===== 00505a60 FUN_00505a60

void FUN_00505a60(void)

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



// ===== 00505ae0 FUN_00505ae0

void FUN_00505ae0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0xc);
    } while (param_2 != 0);
  }
  return;
}



// ===== 0050e8b0 FUN_0050e8b0

void FUN_0050e8b0(void)

{
  if (DAT_012792cc != (undefined4 *)0x0) {
    (**(code **)*DAT_012792cc)(1);
  }
  DAT_012792cc = (undefined4 *)0x0;
  return;
}



// ===== 00518330 FUN_00518330

void FUN_00518330(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00528130 FUN_00528130

void FUN_00528130(void)

{
  if (DAT_01279404 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279404)(1);
  }
  DAT_01279404 = (undefined4 *)0x0;
  return;
}



// ===== 005294e0 FUN_005294e0

void FUN_005294e0(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_30;
  float local_2c;
  float local_10;
  
  fVar9 = *param_1;
  fVar10 = fVar9 * fVar9 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (ABS(fVar10 - 0.0) <= 1e-06) {
    return;
  }
  local_2c = *(float *)(in_ECX + 4 + param_3 * 0xc);
  fVar11 = *(float *)(in_ECX + 8 + param_3 * 0xc);
  local_30 = *(float *)(in_ECX + param_3 * 0xc);
  pfVar1 = (float *)(in_ECX + param_3 * 0xc);
  fVar13 = local_2c * param_1[2] - fVar11 * param_1[1];
  fVar14 = fVar11 * fVar9 - param_1[2] * local_30;
  fVar12 = param_1[1] * local_30 - local_2c * fVar9;
  fVar4 = fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12;
  if (param_4 == -1) {
    if (ABS(fVar4 - 0.0) <= 1e-06) {
      return;
    }
    param_4 = (3 - param_2) - param_3;
    fVar9 = 1.0 / SQRT(fVar4);
    fVar13 = fVar9 * fVar13;
    fVar14 = fVar14 * fVar9;
    fVar12 = fVar12 * fVar9;
    if ((param_3 + 1) % 3 == param_2) {
      fVar9 = fVar14 * fVar11 - fVar12 * local_2c;
      fVar10 = fVar12 * local_30 - fVar11 * fVar13;
      local_10 = local_2c * fVar13 - fVar14 * local_30;
    }
    else {
      fVar13 = -0.0 - fVar13;
      fVar12 = -0.0 - fVar12;
      fVar14 = -0.0 - fVar14;
      fVar9 = fVar12 * local_2c - fVar14 * fVar11;
      fVar10 = fVar11 * fVar13 - fVar12 * local_30;
      local_10 = fVar14 * local_30 - local_2c * fVar13;
    }
    goto LAB_00529bab;
  }
  fVar11 = *(float *)(in_ECX + 4 + param_2 * 0xc);
  fVar3 = *(float *)(in_ECX + 8 + param_2 * 0xc);
  fVar8 = *(float *)(in_ECX + param_2 * 0xc);
  fVar5 = fVar11 * param_1[2] - fVar3 * param_1[1];
  fVar3 = fVar3 * fVar9 - param_1[2] * fVar8;
  fVar11 = param_1[1] * fVar8 - fVar11 * fVar9;
  fVar8 = fVar5 * fVar5 + fVar3 * fVar3 + fVar11 * fVar11;
  local_10 = 1.0 / SQRT(fVar10);
  fVar9 = local_10 * fVar9;
  fVar10 = local_10 * param_1[1];
  local_10 = param_1[2] * local_10;
  iVar7 = (param_3 + 1) % 3;
  fVar6 = fVar10;
  if (fVar4 <= fVar8) {
    fVar8 = SQRT(fVar8);
    if (iVar7 != param_2) {
      fVar8 = 1.0 / fVar8;
      fVar13 = fVar5 * fVar8;
      fVar14 = fVar3 * fVar8;
      goto LAB_00529b2d;
// ===== 0052dd30 FUN_0052dd30

undefined4 FUN_0052dd30(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  HANDLE pvVar3;
  undefined4 uVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37393;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + (uint)*(byte *)(in_ECX + 0xc) * 4);
  if (*(int *)(in_ECX + 0x30) == 0) {
    if (*(char *)(in_ECX + 0xd) == '\0') {
      iVar2 = std::bad_alloc::ctor_dtor(0x38,uVar1);
      local_4 = 1;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = IO::Resource::ctor_dtor
                          (*(int *)(in_ECX + 0x10) + (uint)*(byte *)(in_ECX + 0xc) * 8,1,1);
      }
      *(undefined4 *)(in_ECX + 0x20) = uVar4;
    }
    else {
      lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
      EnterCriticalSection(lpCriticalSection);
      local_4 = 0;
      iVar2 = FUN_00483ad0(*(int *)(in_ECX + 0x10) + (uint)*(byte *)(in_ECX + 0xc) * 8);
      local_4 = 0xffffffff;
      LeaveCriticalSection(lpCriticalSection);
      *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar2 + 0xd8);
      pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      *(HANDLE *)(in_ECX + 0x28) = pvVar3;
      iVar2 = FUN_00485d10(*(undefined4 *)
                            (*(int *)(in_ECX + 0x10) + (uint)*(byte *)(in_ECX + 0xc) * 8),
                           *(undefined4 *)
                            (*(int *)(in_ECX + 0x10) + 4 + (uint)*(byte *)(in_ECX + 0xc) * 8),0);
      *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + 0x20);
    }
  }
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  ExceptionList = local_c;
  return 1;
}



// ===== 0052f790 FUN_0052f790

int FUN_0052f790(void)

{
  DAT_01279684 = DAT_01279684 + -1;
  if (DAT_01279684 == 0) {
    FUN_00535b40();
    FUN_00535ec0();
    FUN_00536090();
    FUN_00536270();
    FUN_00536500();
    FUN_00536620();
    FUN_005354b0();
  }
  return DAT_01279684;
}



// ===== 005318e0 FUN_005318e0

void FUN_005318e0(int *param_1)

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



// ===== 005323e0 FUN_005323e0

void FUN_005323e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x25) == '\0') {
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



// ===== 0053a8f0 FUN_0053a8f0

void FUN_0053a8f0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  (**(code **)(*DAT_0127967c + 0x150))(iVar1 * 0xa0 + 0x5c + in_ECX[2]);
  return;
}



// ===== 005436d0 FUN_005436d0

void FUN_005436d0(void)

{
  if (DAT_012799b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012799b8)(1);
  }
  DAT_012799b8 = (undefined4 *)0x0;
  return;
}



// ===== 0054c420 FUN_0054c420

int * FUN_0054c420(int *param_1,int param_2)

{
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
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
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0x30;
  iStack_10 = param_2;
  uStack_14 = 0x54c436;
  (**(code **)(*param_1 + 0x1c))();
  uStack_14 = 0x10;
  iStack_18 = param_2 + 0x30;
  uStack_1c = 0x54c445;
  (**(code **)(*param_1 + 0x1c))();
  uStack_1c = 4;
  iStack_20 = param_2 + 0x40;
  uStack_24 = 0x54c454;
  (**(code **)(*param_1 + 0x1c))();
  uStack_24 = 4;
  iStack_28 = param_2 + 0x44;
  uStack_2c = 0x54c463;
  (**(code **)(*param_1 + 0x1c))();
  uStack_2c = 4;
  iStack_30 = param_2 + 0x48;
  uStack_34 = 0x54c472;
  (**(code **)(*param_1 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = param_2 + 0x4c;
  uStack_3c = 0x54c481;
  (**(code **)(*param_1 + 0x1c))();
  uStack_3c = 0xc;
  iStack_40 = param_2 + 0x50;
  uStack_44 = 0x54c490;
  (**(code **)(*param_1 + 0x1c))();
  uStack_44 = 0xc;
  iStack_48 = param_2 + 0x5c;
  uStack_4c = 0x54c49f;
  (**(code **)(*param_1 + 0x1c))();
  uStack_4c = 4;
  iStack_50 = param_2 + 0x68;
  uStack_54 = 0x54c4ae;
  (**(code **)(*param_1 + 0x1c))();
  uStack_54 = 4;
  iStack_58 = param_2 + 0x6c;
  uStack_5c = 0x54c4bd;
  (**(code **)(*param_1 + 0x1c))();
  uStack_5c = 4;
  iStack_60 = param_2 + 0x70;
  uStack_64 = 0x54c4cc;
  (**(code **)(*param_1 + 0x1c))();
  uStack_64 = 4;
  iStack_68 = param_2 + 0x74;
// ===== 00553f30 FUN_00553f30

int FUN_00553f30(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005523d0(param_1,param_2);
  if (iVar1 == -1) {
    return 0;
  }
  return *(int *)(param_1 + 0x274) + iVar1 * 8;
}



// ===== 00558570 FUN_00558570

int FUN_00558570(int param_1,int *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x78))();
  if ((param_3 != '\0') && (cVar1 == '\0')) {
    return param_1;
  }
  iVar2 = FUN_005583f0(param_1);
  if ((cVar1 != '\0') && (iVar2 != 0)) {
    (**(code **)(*DAT_012799ac + 0x78))();
  }
  return iVar2;
}



// ===== 00574280 FUN_00574280

void FUN_00574280(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x20,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00573ec0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 005779d0 FUN_005779d0

void FUN_005779d0(int *param_1,undefined4 param_2)

{
  int in_ECX;
  
  thunk_FUN_0046df80(param_1,param_2);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x30);
  return;
}



// ===== 00586cc0 FUN_00586cc0

void FUN_00586cc0(void)

{
  FUN_005861a0();
  return;
}



// ===== 00587210 FUN_00587210

void FUN_00587210(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0058e8a0 FUN_0058e8a0

void FUN_0058e8a0(void)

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



// ===== 0058fd10 FUN_0058fd10

void FUN_0058fd10(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0058f370(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00591020 FUN_00591020

undefined4 FUN_00591020(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005949b0 FUN_005949b0

uint FUN_005949b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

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
  uVar1 = FUN_005e57d0(local_40,local_20,*param_4,param_5);
  return uVar1;
}



// ===== 00599d30 FUN_00599d30

void FUN_00599d30(void)

{
  if (DAT_01279c58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c58)(1);
  }
  DAT_01279c58 = (undefined4 *)0x0;
  return;
}



// ===== 0059de30 FUN_0059de30

void FUN_0059de30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005a5740 FUN_005a5740

void FUN_005a5740(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005a8e60 FUN_005a8e60

void FUN_005a8e60(void)

{
  if (DAT_01279cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cec)(1);
  }
  DAT_01279cec = (undefined4 *)0x0;
  return;
}



// ===== 005ae770 FUN_005ae770

void FUN_005ae770(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != iVar2) {
    local_20 = local_20 & 0xffffff00;
    uVar1 = FUN_005add60(iVar2,iVar2,*(int *)(param_1 + 4),local_20,local_20,local_20);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  iVar2 = FUN_004808c0();
  if (iVar2 != 0) {
    uVar1 = FUN_004808c0();
    FUN_005ae220(uVar1);
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    while (piVar3 != (int *)0x0) {
      FUN_00480d20();
      iVar2 = (**(code **)(*piVar3 + 0x1cc))();
      uStack_18 = *(undefined4 *)(iVar2 + 0x24);
      uStack_14 = *(undefined4 *)(iVar2 + 0x28);
      uStack_10 = *(undefined4 *)(iVar2 + 0x2c);
      iStack_c = piVar3[1];
      FUN_005ae700(&uStack_18);
      piVar3 = (int *)FUN_00480de0();
    }
  }
  return;
}



// ===== 005b1480 FUN_005b1480

void FUN_005b1480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b0d00(param_1,param_2,param_3);
  return;
}



// ===== 005b4040 FUN_005b4040

void FUN_005b4040(undefined4 *param_1,undefined4 *param_2,code *param_3)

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
            FUN_005b38a0(puVar4,puVar2,puVar2 + 1,0,0);
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 1)) {
        FUN_005b38a0(param_1,puVar2,puVar2 + 1,0,0);
      }
    }
  }
  return;
}



// ===== 005b5950 FUN_005b5950

int * FUN_005b5950(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 005bbcf0 FUN_005bbcf0

void FUN_005bbcf0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = param_2;
  while (iVar3 = iVar3 + 0x24, iVar3 != iVar1) {
    std::bad_alloc::ctor_dtor(iVar3);
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  for (puVar4 = puVar2 + -9; puVar4 != puVar2; puVar4 = puVar4 + 9) {
    (**(code **)*puVar4)(0);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x24;
  *param_1 = param_2;
  return;
}



// ===== 005c0020 FUN_005c0020

undefined4 FUN_005c0020(void)

{
  int iVar1;
  int in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (0.0 < *(float *)(in_ECX + 0x224)) {
    iVar1 = *(int *)(in_ECX + 0x1d8);
    fStack_c = *(float *)(in_ECX + 0x218) - *(float *)(iVar1 + 0x124);
    fStack_8 = *(float *)(in_ECX + 0x21c) - *(float *)(iVar1 + 0x128);
    fStack_4 = *(float *)(in_ECX + 0x220) - *(float *)(iVar1 + 300);
    if (1.0 < fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_4 * fStack_4) {
      FUN_00598270(&fStack_c);
      return 1;
    }
  }
  return 0;
}



// ===== 005c27e0 FUN_005c27e0

void FUN_005c27e0(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 * 2 + 2;
  iVar4 = param_2;
  if (iVar3 < param_3) {
    iVar2 = param_2;
    do {
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar3 * 4),
                         *(undefined4 *)(param_1 + -4 + iVar3 * 4));
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar4 = param_3 + -1;
  }
  FUN_005c1550(param_1,iVar4,param_2,param_4,param_5);
  return;
}



// ===== 005d6870 FUN_005d6870

void FUN_005d6870(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x29) == '\0') {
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



// ===== 005d8690 FUN_005d8690

void FUN_005d8690(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x1c))();
    *in_ECX = 0;
  }
  return;
}



// ===== 005d8ba0 FUN_005d8ba0

void FUN_005d8ba0(int param_1,int *param_2)

{
  int iVar1;
  undefined1 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
               *in_ECX,in_ECX[1],in_ECX[2],in_ECX[3],in_ECX[4],in_ECX[5],in_ECX[6],in_ECX[7],
               in_ECX[8],in_ECX[9],in_ECX[10],in_ECX[0xb],in_ECX[0xc],in_ECX[0xd],in_ECX[0xe],
               in_ECX[0xf]);
  return;
}



// ===== 005effd0 FUN_005effd0

undefined4 FUN_005effd0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = *param_1;
  if ((((((uVar1 ^ uVar2) & 1) == 0) && (((uVar1 ^ uVar2) & 2) == 0)) &&
      (((uVar1 ^ uVar2) & 4) == 0)) && (((uVar1 ^ uVar2) & 8) == 0)) {
    return 0;
  }
  return 1;
}



// ===== 005f3800 FUN_005f3800

void FUN_005f3800(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_005f3300(local_4,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// ===== 005f4b40 FUN_005f4b40

void FUN_005f4b40(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c0) = param_1;
  *(undefined1 *)(in_ECX + 0x198) = 1;
  return;
}



// ===== 005f4c90 FUN_005f4c90

void FUN_005f4c90(void)

{
  double dVar1;
  int in_ECX;
  
  dVar1 = *(double *)(*(int *)(in_ECX + 0x14) + 0x30);
  if ((*(double *)(in_ECX + 0x1c8) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x1c8)) ||
     (*(char *)(DAT_01279d80 + 0x178) != '\0')) {
    *(undefined1 *)(in_ECX + 0x191) = 0;
  }
  return;
}



// ===== 005f9820 FUN_005f9820

void FUN_005f9820(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  FUN_00514b80(param_1);
  *(undefined4 *)(in_ECX + 0x60) = *param_2;
  *(undefined4 *)(in_ECX + 100) = param_2[1];
  *(undefined4 *)(in_ECX + 0x68) = param_2[2];
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  FUN_005f9470();
  return;
}



// ===== 006030d0 FUN_006030d0

void FUN_006030d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006183c0 FUN_006183c0

void FUN_006183c0(int *param_1)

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



// ===== 00621cd0 FUN_00621cd0

void FUN_00621cd0(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int local_c4 [8];
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [84];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e40eb6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x1c) == 0) goto LAB_00622214;
  if (param_2 == 1) {
    if (param_1 == 0) {
      if (param_3 != '\0') {
        FUN_00b44930();
        *(undefined1 *)(in_ECX + 0x68) = 0;
      }
      if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
        do {
          FUN_0061e020();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
      }
      goto LAB_00622214;
    }
    FUN_00bbb660();
    local_14 = 0;
    if (param_3 != '\0') {
LAB_00622117:
      FUN_00b44930();
      *(undefined1 *)(in_ECX + 0x68) = 0;
    }
  }
  else {
    if (((param_2 != 4) && (param_2 != 3)) && (param_2 != 2)) goto LAB_00622214;
    *(undefined1 *)(in_ECX + 0x62) = 0;
    *(undefined4 *)(in_ECX + 0x70) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x88) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
    *(undefined1 *)(in_ECX + 0x60) = 1;
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    FUN_00609fd0(local_70);
    iVar5 = *(int *)(in_ECX + 0x1c);
    iVar3 = 0;
    if (0 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10)) {
      do {
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10));
    }
    if ((**(int **)(iVar5 + 8) == 0) || (iVar5 = *(int *)(**(int **)(iVar5 + 8) + 8), iVar5 == 0)) {
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x48) = 0;
// ===== 0062ecf0 FUN_0062ecf0

void FUN_0062ecf0(undefined4 param_1)

{
  FUN_0065d800(param_1,0x20);
  return;
}



// ===== 0063ddc0 FUN_0063ddc0

void FUN_0063ddc0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00641b30 FUN_00641b30

bool FUN_00641b30(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4274e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xca8);
  iVar4 = FUN_0065a860(param_1 + 0x18);
  cVar2 = FUN_0063ec50(iVar1 + 0xe4);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return (bool)cVar2;
  }
  if (param_1 == -0xd4) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(param_1 + 0x118);
  }
  bVar7 = *(int *)(iVar4 + 0xdc) == *piVar5;
  if (!bVar7) {
    ExceptionList = local_c;
    return bVar7;
  }
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x120) != *(int *)(iVar4 + 0x1e8)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x124) != *(int *)(iVar4 + 0x1ec)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x128) != *(int *)(iVar4 + 0x1f0)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 300) != *(int *)(iVar4 + 500)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  else if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x144) != *(int *)(iVar4 + 0x1c0)) {
      ExceptionList = local_c;
      return bVar7;
    }
    cVar2 = FUN_0063db20(iVar4 + 0x1d0);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x140) != *(int *)(iVar4 + 0x1c8)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  else if (iVar1 == 2) {
    cVar2 = FUN_0063db20(iVar4 + 0x1e0);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return bVar7;
    }
// ===== 0064df90 FUN_0064df90

void FUN_0064df90(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = in_ECX + 0xc;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(int *)(in_ECX + 0x14) = in_ECX;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  DAT_0153ceb4 = in_ECX;
  return;
}



// ===== 00657a80 FUN_00657a80

void FUN_00657a80(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  while (piVar1 != (int *)(in_ECX + 0xc)) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (iVar2 != 0) {
      FUN_00654fd0();
      thunk_FUN_00401f40(iVar2);
    }
  }
  FUN_00655080();
  return;
}



// ===== 00658760 FUN_00658760

int FUN_00658760(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [8];
  
  piVar1 = (int *)w_timeGetTime(local_8);
  return *piVar1 - *(int *)(in_ECX + 0x38);
}



// ===== 00659510 FUN_00659510

void FUN_00659510(void)

{
  int in_ECX;
  
  if (*(char *)(*(int *)(in_ECX + 0xb04) + 0x97f8) == '\0') {
    return;
  }
  FUN_0066c290();
  return;
}



// ===== 0065e020 FUN_0065e020

void FUN_0065e020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  FUN_0065d700(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}



// ===== 006693a0 FUN_006693a0

void FUN_006693a0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0x80000000;
  *(undefined4 *)(in_ECX + 8) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x4018) = 1;
  return;
}



// ===== 00669400 FUN_00669400

void FUN_00669400(int param_1)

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
  puStack_8 = &LAB_00e45d2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar4 = DAT_01540904;
  if (DAT_01540904 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    w_EnterCriticalSection();
    if (DAT_01540904 == (undefined *)0x0) {
      if ((DAT_01540900 & 1) == 0) {
        DAT_01540900 = DAT_01540900 | 1;
        local_4 = 0;
        FUN_00633920(1,"outbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_01540904 = &DAT_015408f4;
    }
    puVar4 = DAT_01540904;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    puVar1 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    FUN_006337a0(puVar4,"%s: stopping queue due to reason %d",puVar1 + 1,param_1);
  }
  if (in_ECX[2] == in_ECX[1]) {
    in_ECX[0x1006] = param_1;
  }
  else {
    do {
      if (in_ECX[in_ECX[2] + 3] != 0) {
        iVar2 = in_ECX[in_ECX[2] + 3];
        *(undefined1 *)(iVar2 + 0x2c) = 0;
        DAT_01540990 = DAT_01540990 + -1;
        (&DAT_01540994)[DAT_01540990] = iVar2;
        in_ECX[in_ECX[2] + 3] = 0;
      }
      uVar3 = in_ECX[2] + 1U & 0xfff;
      in_ECX[2] = uVar3;
    } while (uVar3 != in_ECX[1]);
    in_ECX[0x1006] = param_1;
  }
  ExceptionList = local_c;
  return;
}



// ===== 00669f60 FUN_00669f60

bool FUN_00669f60(void)

{
  int in_ECX;
  
  return 0 < *(int *)(in_ECX + 0x178);
}



// ===== 0066b3b0 FUN_0066b3b0

void FUN_0066b3b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined *puVar6;
  bool bVar7;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4601e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  fVar1 = (float)param_1;
  in_ECX[0x146] = param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar5 = FUN_00663970(uVar4);
  fVar2 = (float)(iVar5 * 8);
  if (iVar5 * 8 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)in_ECX[0x77];
  if ((int)in_ECX[0x77] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (fVar1 / fVar2 <= fVar3) {
    iVar5 = FUN_00663970(uVar4);
    in_ECX[0x14b] = iVar5 * 8;
    in_ECX[0x14d] = fVar1 / fVar2;
  }
  else {
    fVar1 = (float)(int)in_ECX[0x146];
    in_ECX[0x14d] = fVar3;
    if ((int)in_ECX[0x146] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_14 = (int)(longlong)ROUND(fVar1 / fVar3);
    in_ECX[0x14b] = local_14 + 1;
  }
  iVar5 = FUN_00663300((uint)in_ECX[0x14b] >> 3);
  in_ECX[0x14c] = iVar5;
  in_ECX[0x14b] = iVar5 * 8;
  iVar5 = FUN_00663310();
  in_ECX[0x149] = (in_ECX[0x14c] - iVar5) * 8;
  puVar6 = DAT_017b77e4;
  bVar7 = DAT_017b77e4 == (undefined *)0x0;
  in_ECX[0x14a] = in_ECX[0x14c] - iVar5;
  in_ECX[0x148] = (uint)(in_ECX[0x14b] * 1000) / (uint)in_ECX[0x146];
  if (bVar7) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_017b77e4 == (undefined *)0x0) {
      if ((DAT_017b77e0 & 1) == 0) {
        DAT_017b77e0 = DAT_017b77e0 | 1;
        local_4 = 0;
        FUN_00633920(1,"conduit:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_017b77e4 = &DAT_017b77d4;
    }
    puVar6 = DAT_017b77e4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    fVar1 = (float)(int)in_ECX[0x146];
// ===== 0066c030 FUN_0066c030

void FUN_0066c030(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *in_ECX;
  undefined *puVar7;
  bool bVar8;
  undefined8 local_34;
  undefined4 uStack_2c;
  uint local_1c;
  uint local_18;
  longlong local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e460be;
  local_c = ExceptionList;
  uStack_2c = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  local_34 = (double)CONCAT44(0x66c05d,(undefined4)local_34);
  iVar5 = FUN_00663970();
  local_18 = iVar5 * 0x10;
  puVar6 = &param_1;
  if (param_1 <= (uint)(iVar5 * 0x10)) {
    puVar6 = &local_18;
  }
  uVar2 = *puVar6;
  iVar5 = in_ECX[0x78];
  param_1 = uVar2;
  if ((iVar5 == 0) || (iVar5 == 4)) {
    in_ECX[0x158] = 0x44fa0000;
    in_ECX[0x145] = 0;
    in_ECX[0x159] = 0x447a0000;
    in_ECX[0x15a] = 2000;
    local_14 = CONCAT44(local_14._4_4_,&local_34);
    local_34 = 8.48798316484922e-314;
    FUN_0066baf0();
    fVar4 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_14 = (longlong)ROUND(fVar4 * 0.8);
    uVar3 = (uint)local_14;
    local_1c = (uint)local_14;
    local_34 = (double)CONCAT44(0x66c166,(undefined4)local_34);
    iVar5 = FUN_00663970();
    local_14 = CONCAT44(local_14._4_4_,iVar5 * 0x10);
    puVar6 = &local_1c;
    if (uVar3 <= (uint)(iVar5 * 0x10)) {
      puVar6 = (uint *)&local_14;
    }
    local_1c = *puVar6;
    uVar3 = local_1c;
  }
  else {
    if (iVar5 == 2) {
      uVar1 = in_ECX[0x146];
      if (uVar1 < uVar2) {
        local_14 = CONCAT44(local_14._4_4_,&local_34);
        local_34 = 8.48798316534329e-314;
        FUN_0066baf0();
        goto LAB_0066c187;
      }
    }
    else {
      uVar1 = in_ECX[0x146];
    }
    uVar3 = uVar2;
    if (uVar1 <= uVar2) goto LAB_0066c187;
  }
  local_34 = (double)CONCAT44(uVar3,0x66c187);
  FUN_0066b3b0();
// ===== 0066cb50 FUN_0066cb50

void FUN_0066cb50(int *param_1)

{
  float fVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *in_ECX;
  undefined *puVar6;
  uint uStack_1c;
  uint uStack_18;
  ulonglong uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46208;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar2 = false;
  if (((in_ECX[0x74] == 0) && (in_ECX[0x75] == -0x80000000)) ||
     (uStack_14 = uStack_14 & 0xffffffff, (uint)in_ECX[0x76] < (uint)(*param_1 - in_ECX[0x74]))) {
    puVar6 = DAT_017b789c;
    if (DAT_017b789c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b789c == (undefined *)0x0) {
        if ((DAT_017b78ac & 2) == 0) {
          DAT_017b78ac = DAT_017b78ac | 2;
          local_4 = 1;
          FUN_00633920();
          local_4 = 0xffffffff;
        }
        DAT_017b789c = &DAT_017b7890;
      }
      puVar6 = DAT_017b789c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      FUN_006337a0(puVar6,"%s: packet #%d lost, reason = %s, no keep alive active",in_ECX + 1);
    }
  }
  else {
    bVar2 = true;
    puVar6 = DAT_017b78b0;
    if (DAT_017b78b0 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b78b0 == (undefined *)0x0) {
        if ((DAT_017b78ac & 1) == 0) {
          DAT_017b78ac = DAT_017b78ac | 1;
          local_4 = 0;
          FUN_00633920();
          local_4 = 0xffffffff;
        }
        DAT_017b78b0 = &DAT_017b78a0;
      }
      puVar6 = DAT_017b78b0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      FUN_006337a0(puVar6,"%s: packet #%d lost, reason = %s but keep alive is active",in_ECX + 1);
    }
  }
  FUN_0066c430();
  FUN_0066a650();
  if ((int *)in_ECX[0x25fd] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x25fd] + 0x14))();
  }
// ===== 0067c7d0 FUN_0067c7d0

void FUN_0067c7d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x79) == '\0') {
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



// ===== 00689aa0 FUN_00689aa0

void FUN_00689aa0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_3[1];
  local_8 = *param_3;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 3;
  }
  if (param_2 != 0) {
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
    }
    if (0x1fffffffU - iVar3 < param_2) {
      iVar1 = std::length_error::ctor_dtor();
    }
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
    }
    if (uVar5 < iVar3 + param_2) {
      if (0x1fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (uVar5 < iVar3 + param_2) {
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar1 >> 3;
        }
        uVar5 = iVar1 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar2 = FUN_00689a60(uVar2,param_2,&local_8);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar3;
      *(uint *)(in_ECX + 0xc) = iVar3 + uVar5 * 8;
      *(uint *)(in_ECX + 8) = iVar3 + (param_2 + iVar4) * 8;
      return;
    }
// ===== 0068d0c0 FUN_0068d0c0

void FUN_0068d0c0(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e483ec;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  piVar3 = DAT_0193f79c;
  if (DAT_0193f79c == (int *)0x0) {
    FUN_00471d60(uVar2);
    if (DAT_0193f79c == (int *)0x0) {
      if ((DAT_0193f798 & 1) == 0) {
        DAT_0193f798 = DAT_0193f798 | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f79c = &DAT_0193f78c;
    }
    piVar3 = DAT_0193f79c;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x18))();
    }
    FUN_00472900(piVar3,"Received PartyMemberJoinAcknowledgeMessage message from %s",param_1 + 0x1c)
    ;
  }
  if (*(uint *)(in_ECX + 0x15f8) < *(uint *)(in_ECX + 0x15f4)) {
    *(uint *)(in_ECX + 0x15f8) = *(uint *)(in_ECX + 0x15f8) + 1;
    ExceptionList = local_c;
    return;
  }
  piVar3 = DAT_0193f788;
  if (DAT_0193f788 == (int *)0x0) {
    FUN_00471d60(uVar2);
    if (DAT_0193f788 == (int *)0x0) {
      if ((DAT_0193f798 & 2) == 0) {
        DAT_0193f798 = DAT_0193f798 | 2;
        local_4 = 1;
        FUN_00473140(2,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f788 = &DAT_0193f77c;
    }
    piVar3 = DAT_0193f788;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,
                 "Received a member join acknowledgement when we\'d already had all of the responses that we expected"
                );
  }
  ExceptionList = local_c;
  return;
}



// ===== 00690930 FUN_00690930

void FUN_00690930(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a39;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar9 = 0x17;
  uVar8 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyJoinReserveMessage");
  }
  uVar7 = 0x17;
  uVar6 = 0x10;
  local_c = (void *)0xffffffff;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar9,iVar1);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyJoinResponseMessage");
  }
  uVar9 = 0x17;
  uVar8 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar6,uVar7,iVar1);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyMemberJoinAcknowledgeMessage");
  }
  uVar5 = 0x17;
  uVar6 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar9,iVar2,uVar7,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyStatusRequestMessage");
  }
  uVar7 = 0x17;
  uVar8 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar6,uVar5,iVar1,uVar9,iVar2,0xffffffff);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyStatusResponseMessage");
  }
  uVar6 = 0x17;
  uVar9 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar7,iVar2,uVar5,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyRequestKickMessage");
  }
  uVar5 = 0x17;
  uVar8 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar9,uVar6,iVar1,uVar7,iVar2,0xffffffff);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyDestinationRequestMessage");
  }
  uVar7 = 0x17;
  uVar9 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar5,iVar2,uVar6,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyDestinationResponseMessage");
  }
  uVar8 = 0x17;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar9,uVar7,iVar1,uVar5,iVar2,0xffffffff);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyMemeberResponseMessage");
  }
  pvVar4 = (void *)0x17;
  uVar9 = 0x10;
  uVar6 = 0xffffffff;
// ===== 00694050 FUN_00694050

void FUN_00694050(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 local_20c;
  undefined4 *local_208;
  int *local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [80];
  undefined1 auStack_198 [392];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48f92;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_20c;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1f8 + -0x24);
  ExceptionList = &local_c;
  local_204 = param_1;
  local_208 = param_2;
  local_20c = param_3;
  piVar5 = DAT_0193fa98;
  if (DAT_0193fa98 == (int *)0x0) {
    FUN_00471d60(uVar3);
    if (DAT_0193fa98 == (int *)0x0) {
      if ((DAT_0193fa94 & 1) == 0) {
        DAT_0193fa94 = DAT_0193fa94 | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193fa98 = &DAT_0193fa88;
    }
    piVar5 = DAT_0193fa98;
    FUN_00471d80();
  }
  iVar1 = *piVar5;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    pcVar7 = (char *)(local_20c + 1);
    if (*pcVar7 == '\0') {
      (**(code **)*local_20c)();
    }
    FUN_00472900(piVar5,"Joining %s party at %s, key %s",(&PTR_s_Public_010f55bc)[*local_204],pcVar7
                 ,param_2 + 1);
    param_2 = local_208;
  }
  if (*(int *)(in_ECX + 0x68) == 7) {
    if ((*(char *)(in_ECX + 0xadc) == '\0') && (*(char *)(in_ECX + 0xae6) == '\0')) {
      cVar2 = FUN_0068c880(param_2);
      if (cVar2 != '\0') {
        piVar5 = DAT_0193fa74;
        if (DAT_0193fa74 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193fa74 == (int *)0x0) {
            if ((DAT_0193fa94 & 4) == 0) {
              DAT_0193fa94 = DAT_0193fa94 | 4;
              local_4 = 2;
// ===== 006a4780 FUN_006a4780

int FUN_006a4780(void)

{
  int iVar1;
  
  DAT_01941a0c = DAT_01941a0c + -1;
  if (DAT_01941a0c == 0) {
    FUN_006b3bd0();
    FUN_006b5960();
    FUN_006b2a00();
    iVar1 = DAT_01941a58;
    if (DAT_01941a58 != 0) {
      FUN_006b3770();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
    FUN_006b6770();
    FUN_006b6ec0();
    FUN_006b84e0();
    FUN_006b8bb0();
    FUN_006b9030();
    FUN_006b9450();
    FUN_006b9990();
    FUN_006b9db0();
    FUN_006ba040();
    FUN_006bac80();
    FUN_006be4d0();
    FUN_006be600();
    FUN_006be320();
    FUN_006be630();
    FUN_006be210();
    FUN_006bf610();
    FUN_006a4c30();
    FUN_006c0d60();
    FUN_006c19c0();
    FUN_006da9b0();
    FUN_006c3680();
    FUN_006c3cd0();
    FUN_006c3f90();
    FUN_006c4420();
    FUN_006c6650();
    FUN_006ae700();
    FUN_006c6f10();
    FUN_006c7820();
    FUN_006c91a0();
    FUN_006c9200();
    FUN_006ca7b0();
    FUN_006cb950();
    FUN_006cdea0();
    FUN_006cfe70();
    FUN_006d18c0();
    FUN_006d2c60();
    FUN_006d48e0();
    FUN_006d5230();
    FUN_006d5740();
    FUN_006d6370();
    FUN_006d6d90();
    FUN_006d7740();
    FUN_006d7d70();
    FUN_006d7fe0();
    FUN_006dad20();
    FUN_006db270();
    FUN_006dc230();
    FUN_006dc670();
    FUN_006dd550();
    FUN_006de210();
    FUN_006df0f0();
    FUN_006dfea0();
    FUN_006e07f0();
    FUN_006e1ad0();
    FUN_006e2090();
    FUN_006e2f20();
    FUN_006e4550();
    FUN_006e5350();
    FUN_006e5ef0();
    FUN_006e6150();
    FUN_006e6290();
    FUN_006e6aa0();
    FUN_006e7050();
// ===== 006abb40 FUN_006abb40

void FUN_006abb40(void)

{
  if (DAT_01941a20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a20)(1);
  }
  DAT_01941a20 = (undefined4 *)0x0;
  return;
}



// ===== 006abf30 FUN_006abf30

void FUN_006abf30(int *param_1,int param_2)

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



// ===== 006b84e0 FUN_006b84e0

void FUN_006b84e0(void)

{
  if (DAT_01941a6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a6c)(1);
  }
  DAT_01941a6c = (undefined4 *)0x0;
  return;
}



// ===== 006d7d70 FUN_006d7d70

void FUN_006d7d70(void)

{
  if (DAT_01942184 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942184)(1);
  }
  DAT_01942184 = (undefined4 *)0x0;
  return;
}



// ===== 006d8c70 FUN_006d8c70

void FUN_006d8c70(int *param_1,int *param_2)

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



// ===== 006e2090 FUN_006e2090

void FUN_006e2090(void)

{
  if (DAT_019421b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421b8)(1);
  }
  DAT_019421b8 = (undefined4 *)0x0;
  return;
}



// ===== 006f6660 FUN_006f6660

void FUN_006f6660(void)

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



// ===== 006fa2e0 FUN_006fa2e0

void FUN_006fa2e0(void)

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



// ===== 007002a0 FUN_007002a0

void FUN_007002a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007a2990(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  return;
}



// ===== 0070cd90 FUN_0070cd90

void FUN_0070cd90(undefined4 *param_1)

{
  undefined *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined **)(in_ECX + 0xd4);
  *param_1 = 0;
  if (puVar1 == &DAT_01942de0) {
    *param_1 = 2;
    return;
  }
  if (puVar1 == &DAT_01942d60) {
    *param_1 = 1;
    return;
  }
  if (puVar1 == &DAT_01942da0) {
    *param_1 = 3;
    return;
  }
  if (puVar1 == &DAT_01942ca0) {
    *param_1 = 4;
    return;
  }
  if (puVar1 == &DAT_01942ce0) {
    *param_1 = 5;
    return;
  }
  if (puVar1 == &DAT_01942d20) {
    *param_1 = 6;
  }
  return;
}


// ===== 0071ea70 FUN_0071ea70

undefined4 FUN_0071ea70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0072dfe0 FUN_0072dfe0

void FUN_0072dfe0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fb38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((((DAT_0193e588 == 7) && (DAT_0193f658 != 0)) && (*(char *)(DAT_0193f658 + 0x1b1) != '\0')) &&
     ((*(uint *)(DAT_0193f658 + 0xb28) >> 2 & 1) != 0)) {
    iVar2 = FUN_0063d950();
    iVar1 = *(int *)(iVar2 + 0x54);
    do {
      if (iVar1 == iVar2 + 0x60) goto LAB_0072e0f4;
      iVar3 = __RTDynamicCast();
      iVar1 = *(int *)(iVar1 + 0x54);
    } while (((*(char *)(iVar3 + 0x1f1) != '\0') || (*(char *)(iVar3 + 0x1f0) != '\0')) ||
            ((*(int *)(iVar3 + 0x1d4) == -0x80000000 ||
             (iVar4 = FUN_00680d90(), (*(uint *)(iVar4 + 0xb28) >> 2 & 1) == 0))));
    *(undefined1 *)(iVar3 + 0x1f0) = 1;
    FUN_00631560();
    Netlib::Moniker::ctor_dtor(iVar3 + 0x58);
    FUN_0072dec0();
    AK::SoundEngine::RenderAudio_dup();
  }
LAB_0072e0f4:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0072fc70 FUN_0072fc70

void FUN_0072fc70(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0072e6b0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 007308c0 FUN_007308c0

void FUN_007308c0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  void *pvVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *local_c;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar9 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    iVar5 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (in_ECX[4] != 0) {
      iVar4 = in_ECX[5];
      if (iVar9 < in_ECX[5]) {
        iVar4 = iVar9;
      }
      while (iVar4 != 0) {
        *(undefined4 *)(iVar5 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar4 * 4);
        iVar4 = iVar4 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar5;
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar9 = *in_ECX;
  if (uVar2 != in_ECX[3]) {
    if (0 < (int)uVar2) {
      uVar8 = -(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 8);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar6 + 1;
        *puVar6 = uVar2;
        _eh_vector_constructor_iterator_
                  (local_c,8,uVar2,(_func_void_void_ptr *)&LAB_0072e7e0,
                   (_func_void_void_ptr *)&LAB_0072e6b0);
      }
      if (in_ECX[2] != 0) {
        if (in_ECX[3] <= iVar9) {
          iVar9 = in_ECX[3];
        }
        if (iVar9 != 0) {
          puVar6 = local_c + iVar9 * 2;
          do {
            iVar9 = iVar9 + -1;
            puVar10 = puVar6 + -2;
            puVar1 = (uint *)(in_ECX[2] + iVar9 * 8);
            if (puVar10 != puVar1) {
              uVar8 = puVar1[1];
              if ((int)uVar8 < 1) {
                if (*puVar10 != 0) {
// ===== 00734090 FUN_00734090

uint FUN_00734090(void)

{
  uint in_EAX;
  
  if (((DAT_011e71d0 == 0) || (in_EAX = DAT_011b63d8, *(int *)(DAT_011b63d8 + 0x68) != DAT_011e71d0)
      ) || (*(int *)(DAT_011b63d8 + 100) != 0)) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(DAT_011b63d8 >> 8),*(int *)(DAT_011b63d8 + 0x6c) == 0);
}



// ===== 00736870 FUN_00736870

void FUN_00736870(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x10) + 0x10);
  iVar3 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      if (iVar3 != 0) {
        return;
      }
      if (param_1 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(param_1 + 0x48);
      }
      iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0xc) + uVar5 * 4);
      if ((*(int *)(iVar2 + 0x98) == *piVar4) && (*(int *)(iVar2 + 0x9c) == piVar4[1])) {
        iVar3 = iVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return;
}



// ===== 007443c0 FUN_007443c0

int * FUN_007443c0(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_2 + 4);
  if (piVar4 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - (int)piVar4 >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*piVar4 + 0x18);
      if (((*(char *)(iVar1 + 0x41) != '\0') && (*(int *)(iVar1 + 0x48) == param_3)) &&
         (*(char *)(iVar1 + 0x42) == param_4)) {
        *param_1 = iVar3;
        param_1[1] = iVar3 >> 0x1f;
        return param_1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  *param_1 = 0;
  param_1[1] = -0x80000000;
  return param_1;
}



// ===== 00745170 FUN_00745170

void FUN_00745170(void)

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



// ===== 0074a310 FUN_0074a310

void FUN_0074a310(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0x10;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// ===== 0074d570 FUN_0074d570

/* WARNING: Removing unreachable block (ram,0x0074d5b1) */

void FUN_0074d570(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 1;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  return;
}



// ===== 007748d0 FUN_007748d0

undefined1 FUN_007748d0(float *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 uVar4;
  undefined4 unaff_retaddr;
  float fStack_20;
  undefined1 auStack_1c [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  float fStack_4;
  
  uVar4 = 0;
  if ((float)in_ECX[0x6c] < 0.1) {
    return 0;
  }
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  fStack_18 = *param_1 - *(float *)(iVar2 + 0x24);
  fStack_14 = param_1[1] - *(float *)(iVar2 + 0x28);
  fStack_10 = param_1[2] - *(float *)(iVar2 + 0x2c);
  FUN_00598270(&fStack_18);
  fStack_4 = SQRT(fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_10 * fStack_10);
  param_1 = (float *)uStack_8;
  fStack_20 = *(float *)(in_ECX[0x76] + 0x154);
  FUN_00bc22f0(auStack_1c,&fStack_20,&param_1);
  param_1 = (float *)(fStack_4 / (float)in_ECX[0x6c]);
  (**(code **)(*in_ECX + 0x1e8))(auStack_c);
  uVar3 = 2;
  if (param_1 == (float *)0x6) {
    uVar3 = 1;
  }
  fVar1 = (float)in_ECX[0x69];
  if (ABS(ABS(fStack_20) - 0.0) <= fVar1) {
    if (*(char *)((int)in_ECX + 0x19d) == '\0') {
      FUN_00952c10(0x10,param_1,uVar3,unaff_retaddr,0x3f800000);
      return 1;
    }
    FUN_00952c10(0x15,param_1,uVar3,unaff_retaddr,0x3f800000);
    return 1;
  }
  if (fVar1 < ABS(fStack_20 - (float)in_ECX[0x68])) {
    if (ABS(fStack_20 - (-0.0 - (float)in_ECX[0x68])) <= fVar1) {
      uVar4 = 1;
      if (*(char *)((int)in_ECX + 0x19d) != '\0') {
        FUN_00952c10(0x16,param_1,uVar3,unaff_retaddr,0x3f800000);
        return 1;
      }
      FUN_00952c10(0x11,param_1,uVar3,unaff_retaddr,0x3f800000);
    }
    return uVar4;
  }
  if (*(char *)((int)in_ECX + 0x19d) == '\0') {
    FUN_00952c10(0x12,param_1,uVar3,unaff_retaddr,0x3f800000);
    return 1;
  }
  FUN_00952c10(0x17,param_1,uVar3,unaff_retaddr,0x3f800000);
  return 1;
}



// ===== 007786c0 FUN_007786c0

undefined4 * FUN_007786c0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0078b510 FUN_0078b510

void FUN_0078b510(int *param_1)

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



// ===== 0078d330 FUN_0078d330

void FUN_0078d330(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_0078d330(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 0078e590 FUN_0078e590

char FUN_0078e590(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_00480c70();
    piVar2 = (int *)FUN_00480de0();
    while (piVar2 != (int *)0x0) {
      FUN_00480d20();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x50))(param_1);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e5eb;
      }
      else {
LAB_0078e5eb:
        cVar3 = '\x01';
      }
      piVar2 = (int *)FUN_00480de0();
    }
  }
  return cVar3;
}



// ===== 007a8910 FUN_007a8910

int * FUN_007a8910(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007a8510(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007aa780 FUN_007aa780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007aa780(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  in_ECX[4] = DAT_01268d10;
  in_ECX[5] = DAT_01268d14;
  in_ECX[6] = DAT_01268d18;
  in_ECX[7] = DAT_01268d1c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[8] = DAT_012779f8;
  in_ECX[9] = DAT_012779fc;
  in_ECX[10] = DAT_01277a00;
  return;
}



// ===== 007abad0 FUN_007abad0

undefined4 FUN_007abad0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007aced0 FUN_007aced0

void FUN_007aced0(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008dc220(param_1,param_2,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  FUN_00467320(&DAT_00f0d35c);
  local_4 = 0;
  FUN_004904b0(param_1,&local_10);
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



// ===== 007b14f0 FUN_007b14f0

void FUN_007b14f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// ===== 007c4fb0 FUN_007c4fb0

void FUN_007c4fb0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    return;
  }
  if ((&DAT_011e8cf0)[uVar2 * 2] == 0) {
    return;
  }
  FUN_0078cc10();
  iVar3 = FUN_0090e160();
  iVar4 = FUN_0090e120();
  iVar5 = FUN_0090e1a0();
  if (iVar3 != -1) {
    if (*(int *)(param_1 * 0x10 + 0x338 + in_ECX) == iVar3) {
      FUN_0077bf20(param_1,0xffffffff,0xffffffff,0xffffffff);
      FUN_0090e2c0();
      return;
    }
    cVar1 = FUN_0077d040(iVar3);
    if (cVar1 == '\0') {
      FUN_0090e2c0();
      FUN_0077bf20(param_1,iVar3,0xffffffff,0xffffffff);
      return;
    }
    FUN_0090e250();
    FUN_0077bf20(param_1,iVar3,0xffffffff,0xffffffff);
    return;
  }
  if (iVar4 == -1) {
    if (*(int *)((param_1 + 0x34) * 0x10 + in_ECX) != iVar5) {
      FUN_0090e250();
      goto LAB_007c5124;
    }
  }
  else if (*(int *)(param_1 * 0x10 + 0x33c + in_ECX) != iVar4) {
    cVar1 = FUN_0077d060(iVar4);
    if (cVar1 == '\0') {
      FUN_0090e2c0();
      FUN_0077bf20(param_1,0xffffffff,iVar4,0xffffffff);
      return;
    }
    FUN_0090e250();
    FUN_0077bf20(param_1,0xffffffff,iVar4,0xffffffff);
    return;
  }
  FUN_0090e2c0();
  iVar5 = -1;
LAB_007c5124:
  FUN_0077bf20(param_1,0xffffffff,0xffffffff,iVar5);
  return;
}



// ===== 007d0d30 FUN_007d0d30

void FUN_007d0d30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x984) = param_1;
  return;
}



// ===== 007d5c10 FUN_007d5c10

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_007d5c10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  undefined4 local_6648;
  float fStack_6644;
  int local_6640;
  int local_663c;
  uint uStack_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58b76;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6648;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x24);
  ExceptionList = &local_c;
  FUN_007d54c0(local_6634,&param_1);
  if (local_6630 == local_662c) {
    FUN_006fd750(uVar2);
    uVar1 = param_1;
    FUN_007ecb60(&local_6640,param_1);
    if ((local_6640 != DAT_01277b08) || (local_663c != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      iVar3 = thunk_FUN_0049d0f0(&local_6640,local_6628);
      if (iVar3 == 0) {
        local_6648 = 0;
      }
      else {
        local_6648 = *(undefined4 *)(iVar3 + 4);
        InterlockedIncrement((LONG *)(iVar3 + 0xc));
      }
      local_4._0_1_ = 1;
      iVar3 = FUN_007d1940();
      fVar4 = (float10)(**(code **)(*in_ECX + 0x2dc))();
      fStack_6644 = (float)fVar4;
      uStack_6638 = ~*(uint *)(iVar3 + 0x10) & *(uint *)(iVar3 + 0x78) |
                    ~*(uint *)(iVar3 + 0x78) & *(uint *)(iVar3 + 0x10);
      if ((float)(int)uStack_6638 <= fStack_6644) {
        std::bad_alloc::ctor_dtor(in_ECX,uVar1,1,param_2);
        local_4 = (uint)local_4._1_3_ << 8;
        thunk_FUN_00402cf0();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        local_4 = (uint)local_4._1_3_ << 8;
        thunk_FUN_00402cf0();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6648);
  return;
}



// ===== 007d9650 FUN_007d9650

undefined4 * FUN_007d9650(int *param_1)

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
    piVar3 = (int *)FUN_007d8f10(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 007da830 FUN_007da830

void FUN_007da830(void)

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



// ===== 007ef5d0 FUN_007ef5d0

void FUN_007ef5d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  
  if (in_ECX != param_1) {
    uVar1 = param_1[1];
    if ((int)uVar1 < 1) {
      if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*in_ECX,DAT_011e86d8);
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar1 != in_ECX[1]) {
        if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*in_ECX,DAT_011e86d8);
        }
        in_ECX[1] = uVar1;
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar3,0x10,uVar1,(_func_void_ptr_void_ptr *)&LAB_007eb750);
        }
        *in_ECX = (int)pvVar3;
      }
      iVar6 = 0;
      if (0 < in_ECX[1]) {
        iVar5 = 0;
        do {
          puVar4 = (undefined4 *)(*in_ECX + iVar5);
          *puVar4 = *(undefined4 *)(iVar5 + iVar2);
          puVar4[2] = *(undefined4 *)(iVar5 + 8 + iVar2);
          iVar6 = iVar6 + 1;
          puVar4[3] = *(undefined4 *)(iVar5 + 0xc + iVar2);
          iVar5 = iVar5 + 0x10;
        } while (iVar6 < in_ECX[1]);
      }
    }
  }
  return;
}



// ===== 007f76b0 FUN_007f76b0

void FUN_007f76b0(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  int in_ECX;
  float *pfVar11;
  int unaff_EDI;
  int *piVar12;
  undefined1 auStack_132 [10];
  int *local_128;
  int *local_124;
  int *local_120;
  uint local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  undefined4 uStack_fc;
  int local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  int local_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a40c;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_132 + -0xe);
  ExceptionList = &local_1c;
  local_100 = *(float *)(in_ECX + 0x44);
// ===== 00802e20 FUN_00802e20

void FUN_00802e20(void)

{
  if (DAT_01959570 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959570)(1);
  }
  DAT_01959570 = (undefined4 *)0x0;
  return;
}



// ===== 008296d0 FUN_008296d0

void FUN_008296d0(void)

{
  FUN_008290e0();
  return;
}



// ===== 00829df0 FUN_00829df0

int FUN_00829df0(int *param_1)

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
  puStack_8 = &LAB_00e5cc08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00828fa0(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00829e56:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00829e5b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00829e56;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00829e5b:
    if (-1 < iVar4) goto LAB_00829eb6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_00829c50(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_00829eb6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 0082a8d0 FUN_0082a8d0

void FUN_0082a8d0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00480fc0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008438e0 FUN_008438e0

undefined4 FUN_008438e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00849bb0 FUN_00849bb0

float10 FUN_00849bb0(int *param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  float10 fVar5;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x100);
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x104) - (int)puVar4 >> 2 != 0)) &&
     (puVar4 != *(undefined4 **)(in_ECX + 0x104))) {
    do {
      piVar1 = (int *)*puVar4;
      iVar3 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar3 == 3) {
        fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
        param_3 = (float)fVar5;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x104));
  }
  piVar1 = *(int **)(in_ECX + 0xec);
  if ((piVar1 != (int *)0x0) && (cVar2 = FUN_00488ca0(DAT_01959718), cVar2 != '\0')) {
    fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
    param_3 = (float)fVar5;
  }
  if (*(int *)(in_ECX + 0x388) == 4) {
    cVar2 = FUN_00488ca0(DAT_019595a8);
    if (((cVar2 != '\0') || (cVar2 = FUN_00488ca0(DAT_01959598), cVar2 != '\0')) &&
       (cVar2 = FUN_008493c0(param_1), cVar2 != '\0')) {
      return (float10)0;
    }
    cVar2 = FUN_00488ca0(DAT_019595cc);
    if (((cVar2 != '\0') || (cVar2 = FUN_00488ca0(DAT_01279c54), cVar2 != '\0')) &&
       (iVar3 = FUN_005c5730(), iVar3 != 0)) {
      iVar3 = (**(code **)(*param_1 + 0x1cc))();
      cVar2 = FUN_0059fd60(iVar3 + 0x24,0x41700000);
      if (cVar2 == '\0') {
        cVar2 = FUN_00488ca0(DAT_019595cc);
        if (cVar2 == '\0') {
          return (float10)(param_3 + param_3);
        }
        return (float10)(param_3 * 0.5);
      }
    }
  }
  return (float10)param_3;
}



// ===== 00858c10 FUN_00858c10

void FUN_00858c10(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x60,param_1);
  return;
}



// ===== 00863430 FUN_00863430

void FUN_00863430(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00871ec0 FUN_00871ec0

void FUN_00871ec0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_1;
  *(undefined4 *)(in_ECX + 0xdc) = param_2;
  FUN_0049ce70((undefined4 *)(in_ECX + 0xd8),0);
  return;
}



// ===== 0087d8a0 FUN_0087d8a0

void FUN_0087d8a0(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_0071ea70();
  }
  if (param_2 == 0) {
    param_2 = FUN_007d1880();
  }
  (**(code **)(*param_1 + 0x2c0))
            ((float)(int)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x78) |
                         ~*(uint *)(param_2 + 0x78) & *(uint *)(param_2 + 0x10)),0,1);
  return;
}



// ===== 008879f0 FUN_008879f0

void FUN_008879f0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x427) = param_1;
  return;
}



// ===== 00888c90 FUN_00888c90

void FUN_00888c90(int param_1,undefined1 param_2)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined1 *)(in_ECX + 100) = param_2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(in_ECX + 100) = param_2;
  return;
}



// ===== 008a0610 FUN_008a0610

void FUN_008a0610(int param_1,int param_2,int param_3,float param_4,float param_5,float param_6,
                 undefined4 param_7,float param_8,float param_9,float param_10,float param_11)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  
  if (param_3 < param_2) {
    do {
      iVar1 = (param_2 + -1) / 2;
      puVar4 = (undefined4 *)(iVar1 * 0x20 + param_1);
      if (*(float *)(iVar1 * 0x20 + param_1) <= param_4) break;
      puVar2 = (undefined4 *)(param_2 * 0x20 + param_1);
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      puVar2[2] = puVar4[2];
      puVar2[4] = puVar4[4];
      puVar2[5] = puVar4[5];
      puVar2[6] = puVar4[6];
      puVar2[7] = puVar4[7];
      param_2 = iVar1;
    } while (param_3 < iVar1);
  }
  pfVar3 = (float *)(param_2 * 0x20 + param_1);
  pfVar3[1] = param_5;
  *pfVar3 = param_4;
  pfVar3[2] = param_6;
  pfVar3[4] = param_8;
  pfVar3[5] = param_9;
  pfVar3[6] = param_10;
  pfVar3[7] = param_11;
  return;
}



// ===== 008a1b60 FUN_008a1b60

void FUN_008a1b60(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 5;
  iVar3 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar3) {
    puVar2 = (undefined4 *)(iVar3 * 0x20 + 8 + param_1);
    do {
      iVar3 = iVar3 + -1;
      FUN_008a1180(param_1,iVar3,iVar1,puVar2[-10],puVar2[-9],puVar2[-8]);
      puVar2 = puVar2 + -8;
    } while (0 < iVar3);
  }
  return;
}



// ===== 008a46d0 FUN_008a46d0

void FUN_008a46d0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x18) {
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3 = param_3 + -6;
  }
  return;
}



// ===== 008a4f70 FUN_008a4f70

void FUN_008a4f70(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// ===== 008a96c0 FUN_008a96c0

void FUN_008a96c0(uint *param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x6c);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = param_1;
  puVar3 = *(uint **)(in_ECX + 0x88);
  if (puVar3 != *(uint **)(in_ECX + 0x8c)) {
    do {
      iVar5 = (&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
      if ((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] != *puVar3) {
        iVar5 = 0;
      }
      iVar4 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
      if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *puVar1) {
        iVar4 = 0;
      }
      if (((iVar5 == iVar4) && ((&DAT_011e8cf4)[(puVar3[4] & 0xffff) * 2] == puVar3[4])) &&
         ((&DAT_011e8cf0)[(puVar3[4] & 0xffff) * 2] != 0)) {
        if (param_2 <= *(int *)((&DAT_011e8cf0)[(puVar3[4] & 0xffff) * 2] + 0x10)) {
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
        puVar2 = (undefined4 *)FUN_008a7210(&param_1,puVar3);
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = puVar3 + 0xd;
      }
    } while (puVar3 != *(uint **)(in_ECX + 0x8c));
  }
  FUN_008a9630(puVar1);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 008b21a0 FUN_008b21a0

void FUN_008b21a0(void)

{
  int in_ECX;
  
  FUN_008b1f40(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 008b6ef0 FUN_008b6ef0

undefined4 * FUN_008b6ef0(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = param_1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *param_1 = DAT_01279cdc;
  param_1[1] = DAT_01279ce0;
  param_1[2] = DAT_01279ce4;
  if ((*(int *)(in_ECX + 0xf4) == 0) ||
     (*(int *)(in_ECX + 0xf8) - *(int *)(in_ECX + 0xf4) >> 2 == 0)) {
    return param_1;
  }
  param_1 = (undefined4 *)0x0;
  uVar9 = 0;
  iVar6 = FUN_0058be40();
  if (iVar6 != 0) {
    do {
      uVar8 = *(uint *)(*(int *)(in_ECX + 0xf4) + uVar9 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar8 * 2] == *(int *)(*(int *)(in_ECX + 0xf4) + uVar9 * 4)) &&
         ((&DAT_011e8cf0)[uVar8 * 2] != 0)) {
        fVar1 = *param_2;
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        FUN_0059e740(&local_38);
        local_34 = local_34 * 3.0;
        fVar2 = local_34 - fVar2 * 3.0;
        fVar1 = (local_38 - fVar1) * (local_38 - fVar1) + fVar2 * fVar2 +
                (local_30 - fVar3) * (local_30 - fVar3);
        if (((fVar1 < (float)param_1) || ((float)param_1 == 0.0)) &&
           (cVar5 = FUN_008b6d80(&local_38), cVar5 != '\0')) {
          puVar7 = (undefined4 *)FUN_0059e740(local_2c);
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar4[2] = puVar7[2];
          param_1 = (undefined4 *)fVar1;
        }
      }
      uVar9 = uVar9 + 1;
      uVar8 = FUN_0058be40();
    } while (uVar9 < uVar8);
    if (0.0 < (float)param_1) {
      FUN_005e6e40();
      FUN_00595d60(puVar4,0,local_20,1,1);
      if (local_1c != -1) {
        *puVar4 = local_c;
        puVar4[1] = local_8;
        puVar4[2] = local_4;
        return puVar4;
      }
    }
  }
  return puVar4;
}

// ===== 008b7850 FUN_008b7850

void FUN_008b7850(void)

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



// ===== 008ba360 FUN_008ba360

void FUN_008ba360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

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
              FUN_0078e860(param_2,param_3,param_4,param_5,param_6);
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



// ===== 008bd9a0 FUN_008bd9a0

void FUN_008bd9a0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bd8e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008d8090 FUN_008d8090

void FUN_008d8090(void)

{
  if (DAT_01959f2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f2c)(1);
  }
  DAT_01959f2c = (undefined4 *)0x0;
  return;
}



// ===== 008da1f0 FUN_008da1f0

void FUN_008da1f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x324) = param_1;
  return;
}



// ===== 008dc3e0 FUN_008dc3e0

undefined4 FUN_008dc3e0(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  int in_ECX;
  int iVar14;
  
  iVar7 = *(int *)(in_ECX + 0x15c);
  uVar12 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar14 = (&DAT_011e8cf0)[uVar12 * 2];
  if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar14 = 0;
  }
  fVar1 = *(float *)(iVar14 + 0xb4);
  fVar2 = *(float *)(iVar14 + 0xb8);
  fVar3 = *(float *)(iVar14 + 0xbc);
  iVar14 = 3;
  do {
    iVar13 = FUN_00487f60();
    iVar13 = iVar13 % (iVar7 + -1) + 1;
    if ((-1 < iVar13) && (iVar8 = *(int *)(*(int *)(in_ECX + 0x158) + iVar13 * 4), iVar8 != 0)) {
      fVar4 = *(float *)(iVar8 + 0xb8);
      fVar5 = *(float *)(iVar8 + 0xb4);
      fVar6 = *(float *)(iVar8 + 0xbc);
      if ((fVar2 + 0.5 <= fVar4) ||
         (fVar9 = fVar1 - fVar5, fVar10 = fVar2 - fVar4, fVar11 = fVar3 - fVar6,
         SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) < 3.0)) {
        if (iVar13 == 0) {
          return 0;
        }
        *param_1 = iVar8;
        *param_2 = iVar13;
        *param_3 = fVar5;
        param_3[1] = fVar4;
        param_3[2] = fVar6;
        return 1;
      }
    }
    iVar14 = iVar14 + -1;
    if (iVar14 < 1) {
      return 0;
    }
  } while( true );
}



// ===== 008e57a0 FUN_008e57a0

void FUN_008e57a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (in_ECX != param_2) {
    std::length_error::ctor_dtor(param_5);
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - param_5;
  }
  **(int **)(param_3 + 4) = param_4;
  **(int **)(param_4 + 4) = param_1;
  **(int **)(param_1 + 4) = param_3;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_3 + 4) = uVar1;
  return;
}



// ===== 008eb160 FUN_008eb160

void FUN_008eb160(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  FUN_0065d6a0(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 008f0be0 FUN_008f0be0

void FUN_008f0be0(undefined4 *param_1)

{
  int iVar1;
  undefined4 in_ECX;
  
  iVar1 = D3DXPlaneIntersectLine(param_1);
  if (iVar1 == 0) {
    *param_1 = in_ECX;
    param_1[1] = in_ECX;
    param_1[2] = in_ECX;
  }
  return;
}



// ===== 008f1410 FUN_008f1410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f1410(float *param_1,float *param_2)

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
  
  fVar1 = in_ECX[1];
  fVar2 = in_ECX[2];
  fVar3 = *in_ECX;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar7 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
  fVar6 = *param_2;
  fVar1 = fVar4 * fVar1 + fVar6 * fVar3 + fVar5 * fVar2;
  fVar2 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar4 = fVar2 * fVar7 - fVar1 * fVar1;
  if (ABS(fVar4) < 0.0001) {
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0.0;
      DAT_012779ac = 0.0;
      DAT_012779b0 = 0.0;
    }
    param_1[4] = DAT_012779a8;
    param_1[5] = DAT_012779ac;
    param_1[6] = DAT_012779b0;
    if ((_DAT_01279938 & 1) == 0) {
      _DAT_01279938 = _DAT_01279938 | 1;
      DAT_0127992c = 0.0;
      DAT_01279930 = 0.0;
      DAT_01279934 = 1.0;
    }
    *param_1 = DAT_0127992c;
    param_1[1] = DAT_01279930;
    param_1[2] = DAT_01279934;
    param_1[3] = 1.0;
    return;
  }
  fVar4 = 1.0 / fVar4;
  fVar8 = (in_ECX[3] * fVar2 - param_2[3] * fVar1) * fVar4;
  fVar4 = (param_2[3] * fVar7 - in_ECX[3] * fVar1) * fVar4;
  fVar1 = in_ECX[1] * param_2[2] - in_ECX[2] * param_2[1];
  fVar2 = in_ECX[2] * fVar6 - param_2[2] * fVar3;
  fVar3 = param_2[1] * fVar3 - in_ECX[1] * fVar6;
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *param_1 = fVar5 * fVar1;
  param_1[2] = fVar3 * fVar5;
  param_1[1] = fVar2 * fVar5;
  fVar1 = in_ECX[2];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = in_ECX[1];
  param_1[4] = *param_2 * fVar4 + *in_ECX * fVar8;
  param_1[5] = fVar5 * fVar8 + fVar2 * fVar4;
  param_1[6] = fVar1 * fVar8 + fVar3 * fVar4;
  return;
}



// ===== 00901a90 FUN_00901a90

void FUN_00901a90(void)

{
  if (DAT_0195a164 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a164)(1);
  }
  DAT_0195a164 = (undefined4 *)0x0;
  return;
}



// ===== 00904160 FUN_00904160

void FUN_00904160(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  float10 fVar6;
  undefined1 auStack_52 [10];
  int local_48;
  int local_44;
  undefined1 local_40 [8];
  double dStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e67128;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_52 + -0xe);
  ExceptionList = &local_1c;
  cVar2 = FUN_00488ca0(DAT_01959e1c);
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_48 = 0;
  iVar1 = param_2[0x2a];
  local_14 = 0;
  if (iVar1 == 5) {
    fVar6 = (float10)(**(code **)(*param_2 + 0x130))();
    dStack_38 = (double)fVar6;
    local_44 = 0;
    local_14 = CONCAT31(local_14._1_3_,1);
    uVar4 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar4);
    FUN_00488ab0(&local_44,(int)dStack_38);
    thunk_FUN_00402130(local_44);
    local_30 = *(undefined4 *)(in_ECX + 0x180);
    local_2c = *(undefined4 *)(in_ECX + 0x184);
    local_28 = *(undefined4 *)(in_ECX + 0x188);
    local_24 = *(undefined4 *)(in_ECX + 0x18c);
    FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),
                 local_40);
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                 *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
    if ((local_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_44 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_44 + -4,DAT_011e86d8);
    }
  }
  else if (iVar1 == 2) {
    fVar6 = (float10)(**(code **)(*param_2 + 0x130))();
    dStack_38 = (double)fVar6;
    local_44 = 0;
    local_14 = CONCAT31(local_14._1_3_,2);
    uVar4 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar4);
    FUN_00488ab0(&local_44,(int)dStack_38);
    thunk_FUN_00402130(local_44);
    local_30 = *(undefined4 *)(in_ECX + 0x170);
    local_2c = *(undefined4 *)(in_ECX + 0x174);
    local_28 = *(undefined4 *)(in_ECX + 0x178);
    local_24 = *(undefined4 *)(in_ECX + 0x17c);
    FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),
                 local_40);
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                 *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
    if ((local_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_44 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_44 + -4,DAT_011e86d8);
    }
// ===== 009151e0 FUN_009151e0

int FUN_009151e0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e67f21;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00914f50(param_1);
    }
    param_3 = param_3 + 0x44;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 00917200 FUN_00917200

void FUN_00917200(void)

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



// ===== 00917250 FUN_00917250

void FUN_00917250(void)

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



// ===== 00917490 FUN_00917490

void FUN_00917490(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_00917490(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 0091e570 FUN_0091e570

void FUN_0091e570(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0091e170(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0091f310 FUN_0091f310

undefined4 FUN_0091f310(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0093be00 FUN_0093be00

void FUN_0093be00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0093d1f0 FUN_0093d1f0

void FUN_0093d1f0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 00943640 FUN_00943640

void FUN_00943640(int *param_1)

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



// ===== 00973650 FUN_00973650

void FUN_00973650(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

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



// ===== 0097de10 FUN_0097de10

void FUN_0097de10(undefined8 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (0.0 <= param_2) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (0.0 <= param_3) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (0.0 <= param_4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (0.0 <= param_5) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *param_1 = CONCAT44((float)(int)((float)(~uVar3 & 0x3f000000 | uVar3 & 0xbf000000) + param_3),
                      (float)(int)((float)(~uVar4 & 0x3f000000 | uVar4 & 0xbf000000) + param_2));
  param_1[1] = CONCAT44((float)(int)((float)(~uVar1 & 0x3f000000 | uVar1 & 0xbf000000) + param_5),
                        (float)(int)((float)(~uVar2 & 0x3f000000 | uVar2 & 0xbf000000) + param_4));
  return;
}



// ===== 0098e440 FUN_0098e440

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0098e440(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  ushort local_6c;
  char local_6a [62];
  undefined4 uStack_2c;
  
  uStack_2c = 0x98e453;
  uVar4 = 0;
  puVar2 = DAT_01106e0c;
  while ((puVar2 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
    puVar2 = (&DAT_01106e0c)[uVar4];
  }
  while (puVar2 != (undefined4 *)0x0) {
    local_7c = 0x800;
    local_74 = 1;
    local_70 = puVar2[1];
    pcVar6 = (char *)(puVar2 + 2);
    pcVar5 = pcVar6;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_6c = ((short)pcVar5 - ((short)puVar2 + 9)) + 1;
    if (0x3f < local_6c) {
      local_6c = 0x40;
    }
    iVar3 = -(int)pcVar6;
    do {
      cVar1 = *pcVar6;
      pcVar6[(int)(local_6a + iVar3)] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_78 = DAT_0195aeec;
    (**(code **)*param_1)(&local_7c);
    puVar2 = (undefined4 *)*puVar2;
    while ((puVar2 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
      puVar2 = (&DAT_01106e0c)[uVar4];
    }
  }
  return;
}



// ===== 009905f0 FUN_009905f0

void FUN_009905f0(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *unaff_retaddr;
  
  (**(code **)(*(int *)param_2[2] + 8))();
  (**(code **)param_2[1])(1);
  AK::MemoryMgr::Free(DAT_01106dd8,param_2);
  iVar1 = *param_3;
  if (param_3 == (int *)*param_2) {
    *param_2 = iVar1;
  }
  else {
    *param_4 = iVar1;
  }
  if (param_3 == (int *)param_2[1]) {
    param_2[1] = (int)param_4;
  }
  *param_3 = param_2[2];
  param_2[2] = (int)param_3;
  param_2[3] = param_2[3] + -1;
  unaff_retaddr[1] = (int)param_4;
  *unaff_retaddr = iVar1;
  return;
}



// ===== 00990d80 FUN_00990d80

void FUN_00990d80(int param_1)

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
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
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
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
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
  return;
}



// ===== 009941c0 FUN_009941c0

undefined4 FUN_009941c0(void)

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



// ===== 00996630 FUN_00996630

undefined4 FUN_00996630(int param_1,undefined4 param_2,long param_3)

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



// ===== 0099a2f0 FUN_0099a2f0

undefined4 FUN_0099a2f0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 0099bdb0 FUN_0099bdb0

void FUN_0099bdb0(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_01106e90;
  if (DAT_01106e90 == (int *)0x0) {
    return;
  }
  do {
    switch(piVar2[1]) {
    case 0:
      FUN_009c9b60(piVar2[2],0);
      break;
    case 1:
      FUN_009c9b60(piVar2[2],1);
      break;
    case 2:
      FUN_009c9c00(piVar2[2]);
      break;
    case 3:
      FUN_009c9bc0(piVar2[2]);
      break;
    case 4:
      FUN_009c9c50(piVar2[2]);
      break;
    case 5:
      FUN_009c9ca0(piVar2[2]);
    }
    piVar1 = (int *)*piVar2;
    if (piVar2 == DAT_01106e90) {
      DAT_01106e90 = piVar1;
    }
    else {
      iRam00000000 = *piVar2;
    }
    if (piVar2 == DAT_01106e94) {
      DAT_01106e94 = (int *)0x0;
    }
    if ((piVar2 < DAT_01106ea8) || (DAT_01106ea8 + DAT_01106ea4 * 3 <= piVar2)) {
      AK::MemoryMgr::Free(DAT_01106eac,piVar2);
    }
    else {
      *piVar2 = (int)DAT_01106e98;
      DAT_01106e98 = piVar2;
    }
    DAT_01106e9c = DAT_01106e9c + -1;
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  FUN_009c8e00();
  return;
}



// ===== 0099eaa0 FUN_0099eaa0

undefined4 FUN_0099eaa0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x27;
  if (*(int *)(param_1 + 4) == 2) {
    FUN_009bf2b0(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 009a1bb0 FUN_009a1bb0

int * FUN_009a1bb0(int param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar4 = *(int **)(in_ECX + 4);
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 3;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -3) {
        uVar2 = (int)(piVar1 + -3) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x55555555);
        piVar3 = piVar4 + 3;
        for (uVar2 = (uVar2 / 0xc + 1) * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
    }
  }
  return piVar1;
}



// ===== 009a24a0 FUN_009a24a0

void FUN_009a24a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// ===== 009a5480 FUN_009a5480

void FUN_009a5480(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  if (param_1 == 0) {
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x10c);
  puVar2 = (undefined4 *)0x0;
  while (puVar1 = puVar4, puVar1 != (undefined4 *)0x0) {
    if (puVar1[3] == param_1) {
      FUN_009a44c0();
      puVar4 = (undefined4 *)*puVar1;
      if (puVar1 == *(undefined4 **)(in_ECX + 0x10c)) {
        *(undefined4 **)(in_ECX + 0x10c) = puVar4;
      }
      else {
        *puVar2 = *puVar1;
      }
      if (puVar1 == *(undefined4 **)(in_ECX + 0x110)) {
        *(undefined4 **)(in_ECX + 0x110) = puVar2;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 0x114);
      *(undefined4 **)(in_ECX + 0x114) = puVar1;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
    }
    else {
      puVar4 = (undefined4 *)*puVar1;
      puVar2 = puVar1;
    }
  }
  FUN_009a24f0(&local_10);
  if (local_8 != (undefined4 *)0x0) {
    puVar2 = local_8;
    uVar3 = local_c;
    puVar4 = local_4;
    do {
      if (puVar2[2] == param_1) {
        puVar1 = (undefined4 *)*puVar2;
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 **)(in_ECX + 0x8c + uVar3 * 4) = puVar1;
        }
        else {
          *puVar4 = puVar1;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x88),puVar2);
        *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -1;
      }
      else {
        puVar1 = (undefined4 *)*puVar2;
        puVar4 = puVar2;
        while ((puVar1 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
          puVar1 = *(undefined4 **)(local_10 + uVar3 * 4);
          puVar4 = (undefined4 *)0x0;
        }
      }
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  FUN_009a2380(&local_10);
  if (local_8 != (undefined4 *)0x0) {
    uVar3 = local_c;
    puVar4 = local_4;
    do {
      if (local_8[2] == param_1) {
        puVar2 = (undefined4 *)*local_8;
// ===== 009a74f0 FUN_009a74f0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a74f0(uint param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint auStack_240 [128];
  uint local_1c;
  uint local_14;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  if (((*(uint *)(DAT_0195aee0 + 0xa8) & 0x1c0000) != 0) &&
     (piVar4 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))(),
     piVar4 != (int *)0x0)) {
    local_1c = (**(code **)(*piVar4 + 8))();
    puVar16 = auStack_240 + local_1c * -2 + 0x80;
    local_10 = 0;
    local_c = 0;
    puVar22 = auStack_240 + local_1c * -2 + 0x80;
    if (local_1c != 0) {
      do {
        iVar9 = *piVar4;
        *(uint *)((int)puVar16 + -4) = local_c;
        pcVar1 = *(code **)(iVar9 + 0xc);
        puVar12 = (undefined1 *)((int)puVar16 + -8);
        *(undefined4 *)((int)puVar16 + -8) = 0x9a7568;
        piVar5 = (int *)(*pcVar1)();
        auStack_240[local_1c * -2 + local_c * 2 + 0x80] = (uint)piVar5;
        pcVar1 = *(code **)(*piVar5 + 4);
        puVar13 = puVar12 + -4;
        *(undefined4 *)(puVar12 + -4) = 0x9a7577;
        cVar3 = (*pcVar1)();
        if (cVar3 != '\0') {
          if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
            return;
          }
          *(undefined4 *)(puVar13 + -4) = 0x34;
          *(undefined4 *)(puVar13 + -8) = 0x9a7595;
          puVar6 = (undefined4 *)FUN_009926b0();
          if (puVar6 == (undefined4 *)0x0) {
            return;
          }
          *puVar6 = 0x100000;
          puVar6[1] = DAT_0195aeec;
          puVar11 = (undefined4 *)*piVar5;
          *(undefined4 **)(puVar13 + -4) = puVar6 + 2;
          pcVar1 = (code *)*puVar11;
          puVar14 = puVar13 + -8;
          *(undefined4 *)(puVar13 + -8) = 0x9a75b7;
          (*pcVar1)();
          pcVar1 = *(code **)(*piVar5 + 8);
          puVar15 = puVar14 + -4;
          *(undefined4 *)(puVar14 + -4) = 0x9a75be;
// ===== 009ac940 FUN_009ac940

void FUN_009ac940(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if (((*(char *)(param_1 + 8) == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009ae420 FUN_009ae420

void FUN_009ae420(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  FUN_009ae360();
  FUN_009c5f00();
  return;
}



// ===== 009af450 FUN_009af450

undefined4 FUN_009af450(void)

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



// ===== 009af8f0 FUN_009af8f0

void FUN_009af8f0(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// ===== 009b2990 FUN_009b2990

void FUN_009b2990(byte param_1)

{
  FUN_009b2930();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b53b0 FUN_009b53b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_009b53b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_009c7590(0xbc,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009b52c0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009b5330();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
    if (DAT_0195af50 == (int *)0x0) {
      DAT_0195af50 = piVar2;
      _DAT_0195af54 = piVar2;
      return piVar2;
    }
  }
  return piVar2;
}



// ===== 009b7d40 FUN_009b7d40

void FUN_009b7d40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  for (; ((in_ECX != 0 && (FUN_009b7760(param_2,param_1,param_3), *(int *)(in_ECX + 0x7c) == 0)) &&
         ((*(byte *)(in_ECX + 0x88) & 1) == 0)); in_ECX = *(int *)(in_ECX + 0x10)) {
  }
  return;
}



// ===== 009bec10 FUN_009bec10

undefined4 FUN_009bec10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  w_EnterCriticalSection();
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(byte *)(in_ECX + 0x194) = *(byte *)(in_ECX + 0x194) | 4;
  if (*(int *)(in_ECX + 0x140) != 0) {
    if (*(int *)(in_ECX + 0x140) != 0) {
      FUN_009a9b10();
    }
    *(undefined4 *)(in_ECX + 0x140) = 0;
  }
  uVar1 = FUN_009bc1f0(param_1,param_2);
  w_LeaveCriticalSection();
  return uVar1;
}



// ===== 009bf290 FUN_009bf290

void FUN_009bf290(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = param_1;
  *(undefined4 *)(in_ECX + 4) = 2;
  return;
}



// ===== 009c1ae0 FUN_009c1ae0

void FUN_009c1ae0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64784;
  FUN_009c18c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c2900 FUN_009c2900

void FUN_009c2900(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f648c0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c3bf0 FUN_009c3bf0

int * FUN_009c3bf0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64a00;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009c4570 FUN_009c4570

undefined4 * FUN_009c4570(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x48,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1bc0(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64b08;
  *(undefined1 *)(puVar1 + 0x11) = 1;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c7690 FUN_009c7690

float10 FUN_009c7690(float *param_1)

{
  return SQRT((float10)param_1[2] * (float10)param_1[2] +
              (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
}



// ===== 009cb420 FUN_009cb420

int * FUN_009cb420(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 3;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar1 = piVar2 + 1, piVar1 != (int *)0x0)) {
      *piVar1 = param_2;
      piVar2[2] = param_3;
      return piVar1;
    }
  }
  piVar2 = (int *)FUN_009cb300();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  return piVar2 + 1;
}



// ===== 009d3340 FUN_009d3340

int FUN_009d3340(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int unaff_EBX;
  undefined4 local_20;
  undefined2 local_1a;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xffffffff;
  local_8 = 0xffffffff;
  local_20 = 0;
  local_1a = 0;
  local_18 = (uint)*(ushort *)(param_1 + 2);
  local_14 = 0;
  local_c = 0x3f800000;
  local_4 = 1;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 4))(&local_20);
  if ((iVar1 == 0x2d) || (iVar1 == 0x11)) {
    iVar2 = FUN_009c7f70(*(undefined4 *)(in_ECX + 0x14));
    *(int *)(in_ECX + 0x18) = iVar2;
    if ((unaff_EBX == 0) || (iVar2 == 0)) {
      *param_1 = 0;
      *(undefined2 *)((int)param_1 + 6) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      param_1[3] = 0;
      param_1[4] = 0xffffffff;
      param_1[5] = 0x3f800000;
      param_1[6] = 0xffffffff;
      param_1[7] = 1;
      iVar1 = 0x34;
    }
    else {
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(in_ECX + 0x14);
      *(undefined2 *)((int)param_1 + 6) = 0;
      *(undefined2 *)(param_1 + 2) = 0x400;
      *param_1 = *(undefined4 *)(in_ECX + 0x18);
      *(undefined2 *)((int)param_1 + 10) = local_1a;
      param_1[3] = local_18;
      param_1[4] = local_14;
      param_1[5] = local_10;
      param_1[6] = local_c;
      param_1[7] = local_8;
      FUN_009d38e0((int)register0x00000010 + -0x24,param_1);
    }
    (**(code **)(**(int **)(in_ECX + 8) + 8))((int)register0x00000010 + -0x24);
  }
  return iVar1;
}



// ===== 009d6e90 FUN_009d6e90

void FUN_009d6e90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f655d8;
  if (in_ECX[9] != 0) {
    FUN_009d60d0();
  }
  FUN_009d8140();
  return;
}



// ===== 009d9cf0 FUN_009d9cf0

IAkStreamMgr * FUN_009d9cf0(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = AK::MemoryMgr::IsInitialized();
  if (!bVar1) {
    return (IAkStreamMgr *)0x0;
  }
  if (AK::IAkStreamMgr::m_pStreamMgr == (IAkStreamMgr *)0x0) {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      return (IAkStreamMgr *)0x0;
    }
    if ((DAT_0110c818 == -1) &&
       (DAT_0110c818 = AK::MemoryMgr::CreatePool((void *)0x0,param_1[1],0x20,1,0),
       DAT_0110c818 == -1)) {
      return (IAkStreamMgr *)0x0;
    }
    AK::MemoryMgr::SetPoolName(DAT_0110c818,L"Stream Manager");
    iVar2 = FUN_009c7590(0xc,DAT_0110c818);
    if ((iVar2 != 0) && (iVar2 = FUN_009d97e0(), iVar2 != 0)) {
      DAT_0195b450 = *param_1;
      return AK::IAkStreamMgr::m_pStreamMgr;
    }
    AK::MemoryMgr::DestroyPool(DAT_0110c818);
  }
  return AK::IAkStreamMgr::m_pStreamMgr;
}



// ===== 009da240 FUN_009da240

undefined4 FUN_009da240(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 4);
  if (piVar2 != piVar3) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar3);
    if (piVar2 != piVar3) {
      if (piVar2 < piVar3 + -1) {
        iVar1 = ((uint)((int)(piVar3 + -1) + (-1 - (int)piVar2)) >> 2) + 1;
        piVar3 = piVar2;
        for (; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar3 = *piVar2;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
      return 1;
    }
  }
  return 2;
}



// ===== 009da360 FUN_009da360

void FUN_009da360(void)

{
  undefined4 *in_ECX;
  
  FUN_009dc9f0();
  *in_ECX = &PTR_LAB_00f65890;
  in_ECX[1] = &PTR_LAB_00f6588c;
  return;
}



// ===== 009db5b0 FUN_009db5b0

undefined4 FUN_009db5b0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  EnterCriticalSection(lpCriticalSection);
  uVar1 = *(uint *)(in_ECX + 0xc0);
  iVar3 = (int)(uVar1 << 0x19) >> 0x1c;
  if ((iVar3 != param_1) && (iVar3 != 4)) {
    if (iVar3 == 2) {
      *(uint *)(in_ECX + 0xc0) = (param_1 * 8 ^ uVar1) & 0x78 ^ uVar1;
      iVar3 = *(int *)(in_ECX + 0x70);
      LVar2 = InterlockedDecrement((LONG *)(iVar3 + 0x10));
      if (LVar2 == 0) {
        ResetEvent(*(HANDLE *)(iVar3 + 8));
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
    }
    else {
      if (param_1 == 2) {
        *(uint *)(in_ECX + 0xc0) = uVar1 & 0xffffff97 | 0x10;
        FUN_009dada0();
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
      *(uint *)(in_ECX + 0xc0) = (param_1 * 8 ^ uVar1) & 0x78 ^ uVar1;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 009dd350 FUN_009dd350

void FUN_009dd350(void)

{
  void *pvVar1;
  void *in_ECX;
  
  pvVar1 = *(void **)((int)in_ECX + 0x94);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)in_ECX + 0x98) = pvVar1;
    AK::MemoryMgr::Free(DAT_0110c818,pvVar1);
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    *(undefined4 *)((int)in_ECX + 0x98) = 0;
    *(undefined4 *)((int)in_ECX + 0x90) = 0;
  }
  FUN_009dcb50();
  FUN_009daca0();
  if (*(int *)((int)in_ECX + 0x74) != -1) {
    AK::MemoryMgr::DestroyPool(*(int *)((int)in_ECX + 0x74));
  }
  *(undefined4 *)((int)in_ECX + 0x74) = 0xffffffff;
  (*(code *)**(undefined4 **)((int)in_ECX + 4))(1);
  AK::MemoryMgr::Free(DAT_0110c818,in_ECX);
  return;
}



// ===== 009e7930 FUN_009e7930

undefined4 FUN_009e7930(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  float10 fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uStack_78;
  float *pfStack_74;
  uint uStack_70;
  float *local_6c;
  float *local_64;
  int local_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_50;
  undefined4 local_4c;
  float *apfStack_38 [4];
  float *pfStack_28;
  float fStack_18;
  float fStack_14;
  
  uVar14 = **(int **)(in_ECX + 8) << 2;
  local_64 = (float *)(*(int **)(in_ECX + 8) + 0x14);
  local_60 = 8;
  do {
    uVar21 = uVar14;
    if (0x3ff < uVar14) {
      uVar21 = 0x400;
    }
    uVar15 = (int)local_64[-8] - (int)*local_64;
    if (uVar21 <= uVar15) {
      uVar15 = uVar21;
    }
    uVar8 = 0;
    if (uVar15 != 0) {
      do {
        uVar8 = uVar8 + 0x20;
      } while (uVar8 < uVar15);
    }
    if (uVar15 < uVar21) {
      uVar8 = (int)local_64[-8] - (int)local_64[-0x10];
      if (uVar21 - uVar15 <= uVar8) {
        uVar8 = uVar21 - uVar15;
      }
      uVar21 = 0;
      if (uVar8 != 0) {
        do {
          uVar21 = uVar21 + 0x20;
        } while (uVar21 < uVar8);
      }
    }
    local_64 = local_64 + 1;
    local_60 = local_60 + -1;
// ===== 009e99e0 FUN_009e99e0

undefined4 FUN_009e99e0(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined4 uVar15;
  float *pfVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  float10 fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint *local_114;
  uint uStack_110;
  float *pfStack_10c;
  uint *puStack_108;
  float *pfStack_104;
  int iStack_100;
  int local_fc;
  undefined4 *puStack_f8;
  float *pfStack_f4;
  int *local_f0;
  uint uStack_e8;
  undefined4 local_e4;
  float *pfStack_d4;
  uint uStack_c4;
  float *apfStack_c0 [4];
  float *pfStack_b0;
  float *apfStack_ac [4];
  float *pfStack_9c;
  float fStack_84;
  float fStack_80;
  float fStack_6c;
  float fStack_68;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  uVar18 = **(int **)(in_ECX + 0xc) << 2;
  local_f0 = *(int **)(in_ECX + 0xc) + 0x24;
  local_fc = 0x10;
  do {
    uVar26 = uVar18;
    if (0x3ff < uVar18) {
      uVar26 = 0x400;
    }
    uVar19 = local_f0[-0x10] - *local_f0;
    if (uVar26 <= uVar19) {
      uVar19 = uVar26;
    }
    uVar14 = 0;
    if (uVar19 != 0) {
// ===== 009f5660 FUN_009f5660

void FUN_009f5660(int param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  puVar3 = param_2;
  pfVar1 = (float *)(param_2 + 2);
  local_10 = (float)*(int *)(in_ECX + 0x10);
  if (*(int *)(in_ECX + 0x10) < 0) {
    local_10 = local_10 + 4.2949673e+09;
  }
  param_2 = (undefined4 *)*pfVar1;
  if (local_10 * 0.5 <= *pfVar1) {
    param_2 = (undefined4 *)(local_10 * 0.5);
  }
  switch(*puVar3) {
  case 0:
    fVar4 = (float10)(float)param_2;
    param_2 = (undefined4 *)0x3f800000;
    fVar4 = (float10)fptan((fVar4 * (float10)3.1415927) / (float10)local_10);
    fVar11 = (float)((float10)1.0 / fVar4);
    fVar9 = fVar11 * fVar11 + 1.0;
    local_8 = 1.0 / (fVar9 + fVar11 * 1.4142135);
    fVar7 = local_8 * 2.0;
    local_c = (1.0 - fVar11 * fVar11) * fVar7;
    local_10 = (fVar9 - fVar11 * 1.4142135) * local_8;
    local_4 = local_8;
    break;
  case 1:
    fVar4 = (float10)(float)param_2;
    param_2 = (undefined4 *)0x3f800000;
    fVar4 = (float10)fptan((fVar4 * (float10)3.1415927) / (float10)local_10);
    fVar11 = (float)fVar4;
    fVar9 = fVar11 * fVar11 + 1.0;
    local_8 = 1.0 / (fVar9 + fVar11 * 1.4142135);
    fVar7 = local_8 * -2.0;
    local_c = 0.0 - (fVar11 * fVar11 - 1.0) * fVar7;
    local_10 = (fVar9 - fVar11 * 1.4142135) * local_8;
    local_4 = local_8;
    break;
  case 2:
    fVar7 = 0.0;
    fVar4 = ((float10)(float)param_2 * (float10)6.2831855) / (float10)local_10;
    fVar5 = (float10)fsin(fVar4);
    fVar5 = fVar5 / ((float10)(float)puVar3[3] + (float10)(float)puVar3[3]);
    local_8 = (float)fVar5;
    local_4 = (float)-fVar5;
    param_2 = (undefined4 *)(float)((float10)1.0 + fVar5);
    fVar4 = (float10)fcos(fVar4);
    local_c = (float)(fVar4 * (float10)-2.0);
    local_10 = (float)((float10)1.0 - fVar5);
    goto LAB_009f5adc;
  case 3:
    local_8 = 1.0;
    local_4 = 1.0;
    fVar4 = ((float10)(float)param_2 * (float10)6.2831855) / (float10)local_10;
    fVar5 = (float10)fsin(fVar4);
    fVar5 = fVar5 / ((float10)(float)puVar3[3] + (float10)(float)puVar3[3]);
    fVar4 = (float10)fcos(fVar4);
    fVar7 = (float)(fVar4 * (float10)-2.0);
    param_2 = (undefined4 *)(float)(fVar5 + (float10)1.0);
    local_c = (float)(fVar4 * (float10)-2.0);
    local_10 = (float)((float10)1.0 - fVar5);
    goto LAB_009f5adc;
// ===== 00a127a0 FUN_00a127a0

undefined4 FUN_00a127a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)*param_1)(0x34);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00a12750(in_ECX);
  return uVar2;
}



// ===== 00a4c2c0 FUN_00a4c2c0

undefined4 FUN_00a4c2c0(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00a8a290 FUN_00a8a290

void FUN_00a8a290(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8a240;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,2);
  local_14 = &LAB_00a8a200;
  local_10 = Havok::hk_00a89d60;
  local_c = Havok::hk_00a89910;
  local_8 = Havok::hk_00a89b30;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,2,0xffffffff);
  return;
}



// ===== 00a90720 FUN_00a90720

void FUN_00a90720(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  puVar1 = (uint *)(in_ECX + 0x110 + param_1 * 4);
  *puVar1 = *puVar1 | *(uint *)(in_ECX + 0x110 + param_2 * 4);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1ce8)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x1ce4) + 4 + iVar3 * 8);
      if (iVar2 == param_1) {
        FUN_00a90720(*(undefined4 *)(*(int *)(in_ECX + 0x1ce4) + iVar3 * 8),iVar2,param_3 + 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x1ce8));
  }
  return;
}



// ===== 00a94ce0 FUN_00a94ce0

void FUN_00a94ce0(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 2) = 0;
  *(undefined2 *)(in_ECX + 6) = 0;
  *(undefined2 *)(in_ECX + 10) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  *(undefined2 *)(in_ECX + 0x12) = 0;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  *(undefined2 *)(in_ECX + 0x1a) = 0;
  *(undefined2 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  return;
}



// ===== 00a9a530 FUN_00a9a530

void FUN_00a9a530(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_c [6];
  
  if (DAT_01161af0 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_c;
    pcVar5 = "TYPE_ANG_LIMIT";
    FUN_00bd9210("TYPE_ANG_LIMIT",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar5,psVar2);
    DAT_01161af0 = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161af0;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"limitAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"minAngle");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_3;
  FUN_00bd90c0(*unaff_ESI,uVar1,"maxAngle");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = *unaff_ESI;
  *puVar4 = param_4;
  FUN_00bd90c0(uVar1,unaff_ESI[1],"angularLimitsTauFactor");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  *puVar4 = param_5;
  return;
}



// ===== 00ab1440 FUN_00ab1440

void FUN_00ab1440(void)

{
  int in_ECX;
  
  FUN_00ad3210(*(undefined4 *)(in_ECX + 8));
  return;
}



// ===== 00ab2da0 FUN_00ab2da0

void FUN_00ab2da0(undefined4 param_1)

{
  int in_ECX;
  undefined1 auStack_24 [32];
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x28))(param_1);
  FUN_00ab2860(*(undefined4 *)(in_ECX + 0x10),auStack_24);
  return;
}



// ===== 00acc470 FUN_00acc470

void FUN_00acc470(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}



// ===== 00acd8f0 FUN_00acd8f0

void FUN_00acd8f0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_00ad58b0((undefined4 *)(param_1 + 400),*(undefined4 *)(param_2 + 0x4c),
                       *(undefined4 *)(param_2 + 0x50),0xa0);
  if (cVar3 == '\0') {
    *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf7 | 4;
    return;
  }
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(param_1 + 0x34),4);
  }
  *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4) = param_2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  sVar1 = *(short *)(param_1 + 0x38);
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xfc;
  *(short *)(param_2 + 0x20) = sVar1 + -1;
  iVar4 = 0;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 400);
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      FUN_00b40600(*(undefined4 *)(param_2 + 0x48),iVar2 + 0xb0);
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))(&DAT_00feaf50);
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x40))(&DAT_00feaf50);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  FUN_00acca80(param_1,param_2);
  FUN_00aa4520();
  return;
}



// ===== 00ae0be0 FUN_00ae0be0

void FUN_00ae0be0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x18;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x2c) == (*(uint *)(iVar1 + 0x30) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x28),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x2c) * 4) = param_1;
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  return;
}



// ===== 00b07330 FUN_00b07330

undefined4
FUN_00b07330(float *param_1,float *param_2,int *param_3,int *param_4,char param_5,undefined4 param_6
            )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  uint uVar7;
  int extraout_ECX;
  int iVar8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_70 [32];
  float local_50;
  undefined1 local_40 [32];
  float local_20;
  
  if (param_5 != '\0') {
    pfVar6 = param_2 + 8;
    local_90 = param_2[4] - *pfVar6;
    local_8c = param_2[5] - param_2[9];
    local_88 = param_2[6] - param_2[10];
    local_84 = param_2[7] - param_2[0xb];
    local_a0 = *param_2 - *pfVar6;
    local_9c = param_2[1] - param_2[9];
    local_98 = param_2[2] - param_2[10];
    local_94 = param_2[3] - param_2[0xb];
    local_80 = local_8c * local_98 - local_88 * local_9c;
    local_7c = local_a0 * local_88 - local_90 * local_98;
    local_78 = local_9c * local_90 - local_8c * local_a0;
    local_c0 = *param_1 - *param_2;
    local_bc = param_1[1] - param_2[1];
    local_b8 = param_1[2] - param_2[2];
    local_d0 = param_1[4] - *param_2;
    local_cc = param_1[5] - param_2[1];
    local_c8 = param_1[6] - param_2[2];
    local_a4 = local_80 * local_c0 + local_7c * local_bc + local_78 * local_b8;
    fVar1 = local_80 * local_d0 + local_cc * local_7c + local_c8 * local_78;
    if (0.0 <= local_a4) {
      iVar8 = 0;
    }
    else {
      iVar8 = 8;
    }
    if (0.0 <= fVar1) {
      iVar5 = 0;
    }
    else {
      iVar5 = 8;
    }
    if (iVar8 == iVar5) {
      if (ABS(fVar1) < ABS(local_a4)) {
        fVar1 = *param_1;
        fVar2 = param_1[1];
        fVar3 = param_1[2];
        fVar4 = param_1[3];
// ===== 00b175a0 FUN_00b175a0

void FUN_00b175a0(char *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      pcVar3 = param_1 + 0x30;
      goto LAB_00b175ba;
    }
    if (cVar1 != '\x06') {
      return;
    }
  }
  pcVar3 = param_1 + 0x20;
LAB_00b175ba:
  pcVar2 = *(code **)((uint)(byte)param_1[1] * 0x40 + 0x16b8 + *param_2);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,pcVar3,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2
              ,param_3);
  }
  return;
}



// ===== 00b25940 FUN_00b25940

void FUN_00b25940(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 undefined2 *param_6)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *param_3 * (*param_1 + *param_2);
  local_1c = param_3[1] * (param_1[1] + param_2[1]);
  local_18 = param_3[2] * (param_1[2] + param_2[2]);
  local_14 = param_3[3] * (param_1[3] + param_2[3]);
  if (*param_5 <= local_20) {
    local_20 = *param_5;
  }
  if (param_5[1] <= local_1c) {
    local_1c = param_5[1];
  }
  if (param_5[2] <= local_18) {
    local_18 = param_5[2];
  }
  if (param_5[3] <= local_14) {
    local_14 = param_5[3];
  }
  if (local_20 <= *param_4) {
    local_20 = *param_4;
  }
  if (local_1c <= param_4[1]) {
    local_1c = param_4[1];
  }
  if (local_18 <= param_4[2]) {
    local_18 = param_4[2];
  }
  if (local_14 <= param_4[3]) {
    local_14 = param_4[3];
  }
  *param_6 = (short)((uint)(local_20 + 65536.0) >> 7);
  param_6[1] = (short)((uint)(local_1c + 65536.0) >> 7);
  param_6[2] = (short)((uint)(local_18 + 65536.0) >> 7);
  param_6[3] = (short)((uint)(local_14 + 65536.0) >> 7);
  return;
}



// ===== 00b26bb0 FUN_00b26bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b26bb0(float *param_1,int param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint *puVar7;
  int *piVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  uint local_68;
  int *local_64;
  uint *local_60;
  uint *local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  
  iVar17 = *(int *)(in_ECX + 0x74);
  piVar8 = TlsGetValue(DAT_0195b754);
  local_5c = (uint *)piVar8[8];
  uVar14 = (iVar17 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar15 = (int)local_5c + uVar14;
  if ((uint)piVar8[0xb] < uVar15) {
    local_5c = (uint *)(**(code **)(*piVar8 + 0x14))(uVar14);
  }
  else {
    piVar8[8] = uVar15;
  }
  puVar7 = local_5c;
  for (iVar17 = iVar17 >> 7; -1 < iVar17; iVar17 = iVar17 + -1) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7 = puVar7 + 4;
  }
  local_50 = *(float *)(in_ECX + 0x60) * (*param_1 + *(float *)(in_ECX + 0x40));
  local_4c = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x44) + param_1[1]);
  local_48 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x48) + param_1[2]);
  if (_DAT_01164150 <= local_50) {
    local_50 = _DAT_01164150;
  }
  if (_DAT_01164154 <= local_4c) {
    local_4c = _DAT_01164154;
  }
  if (_DAT_01164158 <= local_48) {
    local_48 = _DAT_01164158;
  }
  if (local_50 <= 0.0) {
    local_50 = 0.0;
  }
  if (local_4c <= 0.0) {
    local_4c = 0.0;
  }
  if (local_48 <= 0.0) {
    local_48 = 0.0;
  }
  fVar4 = local_50 + 65536.0;
  fVar5 = local_4c + 65536.0;
  fVar6 = local_48 + 65536.0;
  local_50 = *(float *)(in_ECX + 0x60) * (*(float *)(in_ECX + 0x50) + param_1[4]);
  local_4c = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x54) + param_1[5]);
  local_48 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x58) + param_1[6]);
  if (_DAT_01164150 <= local_50) {
    local_50 = _DAT_01164150;
// ===== 00b2ca40 FUN_00b2ca40

void FUN_00b2ca40(float *param_1,int param_2,size_t param_3,int *param_4,int *param_5)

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
  void *_Dst;
  undefined4 *puVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  float *pfVar19;
  float10 fVar20;
  float10 fVar21;
  float local_11c;
  float local_110;
  int local_10c;
  float local_108;
  int local_104;
  float local_100;
  float local_fc;
  float local_f0;
  float local_ec;
  float local_e8;
  int local_d4;
  float local_d0;
  int local_cc;
  float fStack_70;
  float fStack_6c;
  
  param_5[1] = 0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  if ((param_5[2] & 0x3fffffffU) == 0) {
    FUN_00a4dc60(param_5,0x10);
  }
  pfVar13 = (float *)(param_5[1] * 0x10 + *param_5);
  param_5[1] = param_5[1] + 1;
  *pfVar13 = *param_1;
  pfVar13[1] = param_1[1];
  pfVar13[2] = param_1[2];
  pfVar13[3] = param_1[3];
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    FUN_00a4dc60(param_5,0x10);
  }
  pfVar13 = (float *)(param_5[1] * 0x10 + *param_5);
  param_5[1] = param_5[1] + 1;
  *pfVar13 = -fVar1;
  pfVar13[1] = -fVar2;
  pfVar13[2] = -fVar3;
  pfVar13[3] = -fVar4;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70(param_3,0x15);
  if (0 < (int)param_3) {
    memset(_Dst,0,param_3);
  }
  local_104 = -1;
  if (1e-06 <= ABS(1.0 - ABS(param_1[2]))) {
    local_100 = param_1[1] - param_1[2] * 0.0;
    local_fc = param_1[2] * 0.0 - *param_1;
    local_e8 = *param_1 * 0.0;
    fVar1 = param_1[1] * 0.0;
  }
  else {
    local_e8 = param_1[1];
    local_100 = param_1[2] * 0.0 - local_e8 * 0.0;
// ===== 00b499f0 FUN_00b499f0

undefined4 FUN_00b499f0(undefined4 param_1,int param_2)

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
      iVar1 = *(int *)(*in_ECX + 4 + iVar3);
      if (iVar1 == 0) {
        if (*(int *)(*in_ECX + iVar3 + 0xc) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00a4c2c0();
        }
      }
      iVar1 = FUN_00a4de70(param_1,iVar1);
      if (iVar1 == 0) {
        return *(undefined4 *)(iVar2 * 0x10 + 8 + *in_ECX);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < in_ECX[1]);
  }
  return 0;
}



// ===== 00b4ef60 FUN_00b4ef60

undefined4 FUN_00b4ef60(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  code *pcVar10;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = FUN_00a4de70(param_1,param_2);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = *(int *)(in_ECX + 0xc);
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  if (0 < iVar6) {
    FUN_00a4dbe0(&local_c,iVar6,4);
    iVar7 = 0;
    do {
      *(undefined4 *)(local_c + iVar7 * 4) = 0xffffffff;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  iVar7 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_8 = iVar6;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar6 = FUN_00a4de70(param_2,*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + iVar7 * 4) + 4));
      if (iVar6 == 0) {
        iVar6 = FUN_00a4de70(param_1,**(undefined4 **)(*(int *)(in_ECX + 8) + iVar7 * 4));
        if (iVar6 == 0) {
          iVar6 = *(int *)(in_ECX + 8);
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_00a4dc60(param_3,4);
          }
          uVar1 = local_28;
          *(undefined4 *)(*param_3 + param_3[1] * 4) = *(undefined4 *)(iVar6 + iVar7 * 4);
          param_3[1] = param_3[1] + 1;
          pcVar10 = TlsGetValue_exref;
          if (-1 < (int)local_28) {
            TlsGetValue(DAT_0195b754);
            FUN_00a49ce0(local_30,uVar1 * 4,0x15);
          }
          if (-1 < (int)local_1c) goto LAB_00b4f3da;
          goto LAB_00b4f3f2;
        }
        if (local_2c == (local_28 & 0x3fffffff)) {
          FUN_00a4dc60(&local_30,4);
        }
        *(int *)(local_30 + local_2c * 4) = iVar7;
        local_2c = local_2c + 1;
      }
      else {
// ===== 00b529d0 FUN_00b529d0

void FUN_00b529d0(int *param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  if (*param_1 != 0) {
    param_2 = param_2 - (int)param_1;
    do {
      iVar1 = *(int *)(param_2 + (int)param_1);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(*param_1 + 0xc) != 0) {
        (**(code **)(*in_ECX + 8))(*(int *)(*param_1 + 0xc),iVar1);
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
  }
  return;
}



// ===== 00b55a60 FUN_00b55a60

undefined4 FUN_00b55a60(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + iVar2 * 4) + 0x38);
      if ((iVar1 != 0) && (iVar1 = FUN_00a4deb0(iVar1,param_1), iVar1 == 0)) {
        return *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x10));
  }
  return 0;
}



// ===== 00b640a0 FUN_00b640a0

void FUN_00b640a0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_4 = piVar2[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_8 = param_2 | 0x80000000;
  iVar3 = 0;
  if (0 < (int)param_2) {
    do {
      *(undefined4 *)(local_4 + local_c * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
      local_c = local_c + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_2);
  }
  local_10 = local_4;
  FUN_00b63d90(&local_10,param_3,param_4);
  iVar3 = local_4;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  uVar1 = local_8;
  if (-1 < (int)local_8) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_10,uVar1 * 4,0x15);
  }
  return;
}



// ===== 00b73d1c FUN_00b73d1c

undefined4 FUN_00b73d1c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_3 == 3) {
    iVar2 = FUN_00b89712(param_2);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xe4) = param_3[1];
      FUN_00b8fc23();
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// ===== 00b73f82 FUN_00b73f82

void FUN_00b73f82(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0acc;
  if (in_ECX[4] != 0) {
    FUN_00ba4908(in_ECX[4]);
    in_ECX[4] = 0;
  }
  return;
}



// ===== 00b74019 FUN_00b74019

undefined4 FUN_00b74019(ushort *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  bool bVar9;
  
  piVar2 = param_2;
  piVar8 = (int *)0x0;
  *param_2 = 0;
  iVar3 = (**(code **)*in_ECX)(&param_2);
  if (((param_2 != (int *)0x0) && (iVar3 != 0)) && (param_2 != (int *)0x0)) {
    puVar4 = (undefined4 *)(iVar3 + 0x10);
    do {
      puVar5 = (ushort *)*puVar4;
      puVar7 = param_1;
      do {
        uVar1 = *puVar7;
        bVar9 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00b7406e:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00b74073;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar7[1];
        bVar9 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00b7406e;
        puVar7 = puVar7 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar6 = 0;
LAB_00b74073:
      if (iVar6 == 0) {
        *piVar2 = (int)piVar8 * 0x34 + iVar3;
        return 0;
      }
      piVar8 = (int *)((int)piVar8 + 1);
      puVar4 = puVar4 + 0xd;
    } while (piVar8 < param_2);
  }
  return 0x80300007;
}



// ===== 00b768b6 FUN_00b768b6

void FUN_00b768b6(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 8));
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00b77602 FUN_00b77602

void FUN_00b77602(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    FUN_00b74c5f(param_3);
  }
  return;
}



// ===== 00b78acc FUN_00b78acc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78acc(void)

{
  if ((_DAT_019878e0 & 1) == 0) {
    _DAT_019878e0 = _DAT_019878e0 | 1;
    FUN_00b85c5d(&DAT_019878cc,0);
    FUN_0098982e(&LAB_00f013fd);
  }
  return &DAT_019878cc;
}



// ===== 00b7aeca FUN_00b7aeca

int FUN_00b7aeca(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
    iVar2 = FUN_00b7adf4(param_1,param_2);
    if ((-1 < iVar2) && (*(int *)(iVar1 + 8) == 0)) {
      param_2 = param_1;
      FUN_00b81065(param_1,&param_2);
      while (((param_2 != 0 && (iVar2 = FUN_00b7adf4(param_2,iVar1), -1 < iVar2)) &&
             (*(int *)(iVar1 + 8) == 0))) {
        FUN_00b81065(param_2,&param_2);
      }
    }
  }
  return iVar2;
}



// ===== 00b7b560 FUN_00b7b560

void FUN_00b7b560(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc4) != 0) {
    FUN_00ba6060(*(int *)(in_ECX + 0xc4));
  }
  FUN_00b73f82();
  FUN_00b78df5();
  FUN_00b76136();
  return;
}



// ===== 00b7c55e FUN_00b7c55e

int FUN_00b7c55e(void)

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
  local_24[1] = L"XuiEdit";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b12f;
  local_10 = FUN_00b7b164;
  local_24[3] = (wchar_t *)&LAB_00b76303;
  local_c = FUN_00b7a407(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987214);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7cb2f FUN_00b7cb2f

undefined4 FUN_00b7cb2f(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *local_84 [31];
  code *local_8;
  
  if (DAT_0198729c == 0) {
    uVar1 = 1;
  }
  else {
    FUN_00427720(DAT_019872a0);
    DAT_019872a0 = 0;
    if (DAT_01165e98 != 0xffffffff) {
      TlsFree(DAT_01165e98);
      DAT_01165e98 = 0xffffffff;
    }
    FUN_00b9965a();
    FUN_00b9962e();
    local_84[0] = FUN_00b7c7f5;
    local_84[1] = FUN_00b7c793;
    local_84[2] = (code *)&LAB_00b7bf76;
    local_84[3] = (code *)&LAB_00b7c66d;
    local_84[4] = (code *)&LAB_00b7c731;
    local_84[5] = (code *)&LAB_00b7c6cf;
    local_84[6] = (code *)&LAB_00b7c5b5;
    local_84[7] = (code *)&LAB_00b7c611;
    local_84[8] = (code *)&LAB_00b7c553;
    local_84[9] = (code *)&LAB_00b7c4f1;
    local_84[10] = (code *)&LAB_00b7c48f;
    local_84[0xb] = (code *)&LAB_00b7c484;
    local_84[0xc] = (code *)&LAB_00b7c422;
    local_84[0xd] = (code *)&LAB_00b7c3c0;
    local_84[0xe] = (code *)&LAB_00b7c35e;
    local_84[0xf] = (code *)&LAB_00b7c353;
    local_84[0x10] = (code *)&LAB_00b7c2f1;
    local_84[0x11] = (code *)&LAB_00b7bfe8;
    local_84[0x12] = (code *)&LAB_00b7c295;
    local_84[0x13] = (code *)&LAB_00b7bf1a;
    local_84[0x14] = (code *)&LAB_00b7c233;
    local_84[0x15] = (code *)&LAB_00b7c1d7;
    local_84[0x16] = (code *)&LAB_00b7c175;
    local_84[0x17] = (code *)&LAB_00b7c0b7;
    local_84[0x18] = (code *)&LAB_00b7c113;
    local_84[0x19] = (code *)&LAB_00b7c055;
    local_84[0x1a] = (code *)&LAB_00b7bff3;
    local_84[0x1b] = (code *)&LAB_00b7bf8c;
    local_84[0x1c] = (code *)&LAB_00b7bf81;
    local_84[0x1d] = (code *)&LAB_00b7beb8;
    local_84[0x1e] = (code *)&LAB_00b7be5b;
    uVar3 = 0;
    do {
      (*local_84[uVar3])();
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x1f);
    iVar2 = 0;
    do {
      if ((&DAT_019874f0)[iVar2] != 0) {
        local_8 = (code *)(&DAT_019874f0)[iVar2];
        goto joined_r0x00b7cc8f;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x1b);
    local_8 = (code *)0x0;
joined_r0x00b7cc8f:
    while (local_8 != (code *)0x0) {
      iVar2 = *(int *)((int)local_8 + 8);
      FUN_00427720(*(undefined4 *)(iVar2 + 4));
      FUN_00427720(*(undefined4 *)(iVar2 + 8));
      FUN_00427720(iVar2);
      FUN_00b76099(local_84 + 0x1f);
    }
    FUN_00b7af3c();
    FUN_00b85097(0);
    FUN_00b84ef3(0,0);
    FUN_00b84488();
    FUN_00b85434();
// ===== 00b7ce90 FUN_00b7ce90

undefined4 FUN_00b7ce90(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7b560();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7de8a FUN_00b7de8a

int FUN_00b7de8a(int param_1,int param_2,float param_3)

{
  float fVar1;
  int *piVar2;
  
  if (param_2 < *(int *)(param_1 + 0x28)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + 4 + param_2 * 0x10);
    do {
      fVar1 = (float)*piVar2;
      if (*piVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (param_3 + 0.1 <= fVar1 * 16.666666) {
        return param_2;
      }
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 4;
    } while (param_2 < *(int *)(param_1 + 0x28));
  }
  return -1;
}



// ===== 00b8019f FUN_00b8019f

void FUN_00b8019f(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fe61();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b80b61 FUN_00b80b61

undefined4 FUN_00b80b61(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b8a587();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b812d9 FUN_00b812d9

undefined4 FUN_00b812d9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b89579(param_2);
  }
  return uVar2;
}



// ===== 00b85456 FUN_00b85456

void FUN_00b85456(int param_1)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  for (piVar1 = DAT_01988668; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[5]) {
    if (*piVar1 == param_1) {
      piVar1[4] = piVar1[4] | 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  return;
}



// ===== 00b8692b FUN_00b8692b

undefined4 FUN_00b8692b(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3);
  }
  return uVar1;
}



// ===== 00b887b5 FUN_00b887b5

void FUN_00b887b5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(6,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// ===== 00b8aaa2 FUN_00b8aaa2

undefined4 FUN_00b8aaa2(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
    iVar1 = FUN_00b755f3(in_ECX[2]);
    if (iVar1 != 0) {
      iVar1 = FUN_00b81416(*in_ECX,in_ECX[2]);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00b8cf7e FUN_00b8cf7e

int FUN_00b8cf7e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x8c) * 2;
}



// ===== 00b973f3 FUN_00b973f3

void FUN_00b973f3(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    FUN_00427720(*(undefined4 *)(param_1 + 8));
  }
  return;
}



// ===== 00b994d5 FUN_00b994d5

undefined4 * FUN_00b994d5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *local_8;
  
  puVar1 = (undefined4 *)FUN_00427700(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 1;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    local_8 = puVar1;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
    iVar2 = FUN_00b99417(param_1,&local_8);
    if (iVar2 == 0) {
      FUN_00427720(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  }
  return puVar1;
}



// ===== 00b99ca2 FUN_00b99ca2

void FUN_00b99ca2(void)

{
  uint *in_ECX;
  uint uVar1;
  
  if (in_ECX[2] != 0) {
    uVar1 = 0;
    if (*in_ECX != 0) {
      do {
        FUN_00b99c4d(uVar1);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *in_ECX);
    }
    FUN_00427720(in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// ===== 00b9bbbe FUN_00b9bbbe

int FUN_00b9bbbe(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0xb4) == 0) {
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    piVar1 = *(int **)(in_ECX + 0xb4);
    if (piVar1 == (int *)0x0) {
      return -0x7fff0001;
    }
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 < 0) break;
    if (piVar1[2] == 0) {
      iVar3 = iVar3 + -1;
    }
    else if (piVar1[2] == 1) {
      iVar3 = iVar3 + 1;
    }
    *(int *)(in_ECX + 0xb4) = piVar1[1];
    piVar1[1] = *(int *)(in_ECX + 0xb8);
    *(int *)(in_ECX + 0xb8) = (int)piVar1;
    if (iVar3 < 1) {
      FUN_00b9b5f3(0xd);
      return 0;
    }
  }
  return iVar2;
}



// ===== 00b9dc85 FUN_00b9dc85

undefined4 FUN_00b9dc85(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = in_ECX;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,local_c);
  iVar1 = FUN_00b9b416(*(undefined4 *)(in_ECX + 0x98),local_c);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b9b4b0(iVar1 + -1,local_8);
    uVar2 = FUN_00b9dc39(uVar2,param_1 >> 1 & 1);
  }
  return uVar2;
}



// ===== 00ba04e9 FUN_00ba04e9

void FUN_00ba04e9(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  puVar1 = (undefined4 *)(in_ECX[1] + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return;
}



// ===== 00ba0d5c FUN_00ba0d5c

void FUN_00ba0d5c(undefined4 param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar1 = FUN_00ba0a32(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// ===== 00ba1d4d FUN_00ba1d4d

undefined4 FUN_00ba1d4d(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return 0;
}



// ===== 00ba2e56 FUN_00ba2e56

undefined4
FUN_00ba2e56(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00ba2e33(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (param_3 == param_1) {
    if ((param_2 <= param_6) && (param_6 <= param_4)) {
      return 1;
    }
    if (param_2 < param_6) {
      return 0;
    }
    param_5 = param_6;
    param_3 = param_4;
  }
  else {
    if ((param_1 <= param_5) && (param_5 <= param_3)) {
      return 1;
    }
    if (param_1 < param_5) {
      return 0;
    }
  }
  if (!((NAN(param_3) || NAN(param_5)) || param_3 < param_5 == (param_3 == param_5))) {
    return 1;
  }
  return 0;
}



// ===== 00ba3246 FUN_00ba3246

int FUN_00ba3246(void)

{
  int iVar1;
  
  iVar1 = DAT_01165ee8;
  DAT_01165ee8 = DAT_01165ee8 + 1;
  if (DAT_01165ee8 == 0) {
    DAT_01165ee8 = 1;
  }
  return iVar1;
}



// ===== 00ba3794 FUN_00ba3794

void FUN_00ba3794(void)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  
  piVar3 = in_ECX + 0x25;
  iVar2 = 5;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar3 = (int *)in_ECX[0x22];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  in_ECX[0x22] = 0;
  piVar3 = (int *)in_ECX[0x21];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  in_ECX[0x21] = 0;
  piVar3 = (int *)in_ECX[0x24];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  in_ECX[0x24] = 0;
  piVar3 = (int *)in_ECX[0x23];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = (int *)*in_ECX;
  in_ECX[0x23] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  *in_ECX = 0;
  return;
}



// ===== 00ba4894 FUN_00ba4894

undefined4 FUN_00ba4894(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba3e6c(param_2);
  }
  return uVar1;
}



// ===== 00ba4a61 FUN_00ba4a61

void FUN_00ba4a61(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)*puVar1)(puVar1,unaff_retaddr,param_1,param_2);
  return;
}



// ===== 00ba4a80 FUN_00ba4a80

void FUN_00ba4a80(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 8))(piVar1,unaff_retaddr,param_1,param_2);
  return;
}



// ===== 00ba5344 FUN_00ba5344

void FUN_00ba5344(void)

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
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  return;
}



// ===== 00ba7650 FUN_00ba7650

void FUN_00ba7650(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)(in_ECX + 0x11) = 0;
  in_ECX[0x10] = 0;
  memset(in_ECX + 0x13,0,0x80);
  in_ECX[0xd] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[9] = 0;
  in_ECX[0x35] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  *(undefined2 *)(in_ECX + 0xc) = 0;
  *(undefined2 *)((int)in_ECX + 0x3a) = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1);
  }
  in_ECX[0xf] = param_1;
  return;
}



// ===== 00ba878e FUN_00ba878e

undefined4 FUN_00ba878e(void)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_c;
  
  uVar1 = *(ushort *)(in_ECX + 0x44);
  local_c = 0;
  if (uVar1 != 0) {
    do {
      iVar5 = local_c * 4;
      for (iVar4 = *(int *)(*(int *)(iVar5 + *(int *)(in_ECX + 0x40)) + 4); iVar4 != 0;
          iVar4 = *(int *)(iVar4 + 0x14)) {
        if ((*(int *)(iVar4 + 4) != 0) && (iVar2 = FUN_00ba747d(), iVar2 == 0)) goto LAB_00ba8851;
      }
      iVar4 = *(int *)(*(int *)(iVar5 + *(int *)(in_ECX + 0x40)) + 4);
      while (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x14);
        if (*(char *)(iVar4 + 0x28) == '\0') {
          FUN_00ba7f09(*(undefined4 *)(iVar4 + 4));
          FUN_00ba7ea3(*(undefined4 *)(iVar4 + 4));
          FUN_00ba750a(*(undefined4 *)(iVar4 + 4));
        }
        FUN_00ba7e11(iVar4);
        FUN_00ba74e3(iVar4);
        iVar4 = iVar2;
      }
      piVar3 = (int *)**(undefined4 **)(iVar5 + *(int *)(in_ECX + 0x40));
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_00427720(*(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x40)));
      *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x40)) = 0;
      uVar1 = uVar1 - 1;
LAB_00ba8851:
      local_c = local_c + 1;
    } while (local_c < (int)(uint)*(ushort *)(in_ECX + 0x44));
  }
  if (uVar1 == 0) {
    FUN_00427760(*(undefined4 *)(in_ECX + 0x40));
    FUN_00427720(*(undefined4 *)(in_ECX + 0x40));
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined2 *)(in_ECX + 0x44) = 0;
  }
  else if (uVar1 < *(ushort *)(in_ECX + 0x44)) {
    iVar4 = 0;
    for (piVar3 = *(int **)(in_ECX + 0x40); *piVar3 != 0; piVar3 = piVar3 + 1) {
      iVar4 = iVar4 + 1;
    }
    iVar5 = iVar4 + 1;
    if (iVar5 < (int)(uint)*(ushort *)(in_ECX + 0x44)) {
      iVar4 = iVar4 << 2;
      do {
        iVar2 = *(int *)(in_ECX + 0x40);
        if (*(int *)(iVar2 + iVar5 * 4) != 0) {
          *(undefined4 *)(iVar4 + iVar2) = *(undefined4 *)(iVar2 + iVar5 * 4);
          iVar4 = iVar4 + 4;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(in_ECX + 0x44));
    }
    *(ushort *)(in_ECX + 0x44) = uVar1;
  }
  return 0;
}



// ===== 00bb2978 FUN_00bb2978

undefined4 FUN_00bb2978(int *param_1,float *param_2)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar5;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    uVar1 = param_1[3];
    uVar5 = CONCAT44(unaff_EBX,unaff_EDI);
    param_1._0_2_ = *(short *)(*param_1 + 0x2a4) - *(short *)(*param_1 + 0x2a2);
    if ((uVar1 & 1) != 0) {
      FUN_009899c0();
      param_1._0_2_ = FUN_009899c0(uVar5);
    }
    if ((uVar1 & 2) != 0) {
      ceil((double)((float)piVar2[5] + (float)piVar2[5]));
      sVar3 = FUN_009899c0();
      param_1._0_2_ = (short)param_1 + sVar3;
    }
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00bb2d43 FUN_00bb2d43

undefined4 FUN_00bb2d43(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == (uint *)0x0)) {
    uVar2 = 0x80000006;
  }
  else {
    iVar1 = FUN_00bb49d0(*param_1 + 0x130,param_2);
    *param_3 = (uint)(iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb989a FUN_00bb989a

void FUN_00bb989a(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  bool bVar8;
  
  iVar3 = *(int *)(in_EAX + 0xb54 + param_1 * 4);
  iVar7 = *(int *)(in_EAX + 0x1448);
  iVar6 = param_1 * 2;
  bVar8 = SBORROW4(iVar6,iVar7);
  iVar5 = iVar6 - iVar7;
  if (iVar6 <= iVar7) {
    do {
      iVar7 = iVar6;
      if (bVar8 != iVar5 < 0) {
        iVar5 = *(int *)(in_EAX + 0xb58 + iVar6 * 4);
        uVar1 = *(ushort *)(unaff_EDI + iVar5 * 4);
        uVar2 = *(ushort *)(unaff_EDI + *(int *)(in_EAX + 0xb54 + iVar6 * 4) * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (*(byte *)(iVar5 + 0x1450 + in_EAX) <=
             *(byte *)(*(int *)(in_EAX + 0xb54 + iVar6 * 4) + 0x1450 + in_EAX))))) {
          iVar7 = iVar6 + 1;
        }
      }
      iVar5 = *(int *)(in_EAX + 0xb54 + iVar7 * 4);
      uVar1 = *(ushort *)(unaff_EDI + iVar3 * 4);
      uVar2 = *(ushort *)(unaff_EDI + iVar5 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(iVar3 + 0x1450 + in_EAX) <= *(byte *)(iVar5 + 0x1450 + in_EAX))))) break;
      *(int *)(in_EAX + 0xb54 + param_1 * 4) = iVar5;
      iVar4 = *(int *)(in_EAX + 0x1448);
      iVar6 = iVar7 * 2;
      bVar8 = SBORROW4(iVar6,iVar4);
      iVar5 = iVar6 - iVar4;
      param_1 = iVar7;
    } while (iVar6 <= iVar4);
  }
  *(int *)(in_EAX + 0xb54 + param_1 * 4) = iVar3;
  return;
}



// ===== 00bc1070 FUN_00bc1070

void FUN_00bc1070(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00bc09b0(piVar6[1]);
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



// ===== 00bd9a80 FUN_00bd9a80

undefined4 FUN_00bd9a80(void)

{
  int in_ECX;
  
  FUN_0060a190();
  return *(undefined4 *)(in_ECX + 0x40);
}



// ===== 00eaa0e0 FUN_00eaa0e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eaa0e0(void)

{
  undefined4 local_90;
  
  hkStorageExtendedMeshShape::ctor_dtor(0);
  _DAT_0195c2c4 = "hkStorageExtendedMeshShape";
  _DAT_0195c2c8 = &LAB_00a5a390;
  _DAT_0195c2cc = &LAB_00a597a0;
  _DAT_0195c2d0 = local_90;
  return;
}




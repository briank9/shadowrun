// ===== 00408160 FUN_00408160

void FUN_00408160(void)

{
  return;
}



// ===== 00408d80 FUN_00408d80

void FUN_00408d80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00408c90(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0040de20 FUN_0040de20

void FUN_0040de20(byte param_1)

{
  undefined4 in_ECX;
  
  FinalLoading::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// ===== 004151c0 FUN_004151c0

void FUN_004151c0(void)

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



// ===== 0041d640 FUN_0041d640

void FUN_0041d640(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d5d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Setup_Ad");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3178,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041ed60 FUN_0041ed60

void FUN_0041ed60(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041ecf0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PreBotMatch");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6780,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00424d90 FUN_00424d90

void FUN_00424d90(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00424d20();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette2");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6350,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00427280 FUN_00427280

void FUN_00427280(void)

{
  FUN_00427240();
  w_memset();
  return;
}



// ===== 00427700 FUN_00427700

void FUN_00427700(undefined4 param_1)

{
  FUN_004665d0(param_1,0x24180000);
  return;
}



// ===== 0042c310 FUN_0042c310

void FUN_0042c310(void)

{
  FUN_0042c240();
  w_memset();
  return;
}



// ===== 0042fc50 FUN_0042fc50

void FUN_0042fc50(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004386d0 FUN_004386d0

void FUN_004386d0(int param_1)

{
  int *in_ECX;
  uint uVar1;
  
  if (param_1 != 0) {
    if ((param_1 < 0) && ((uint)in_ECX[1] < (uint)-param_1)) {
      uVar1 = param_1 + in_ECX[1];
      *in_ECX = *in_ECX + (-uVar1 - 1 >> 5) * -4 + -4;
      in_ECX[1] = uVar1 & 0x1f;
      return;
    }
    *in_ECX = *in_ECX + ((uint)(param_1 + in_ECX[1]) >> 5) * 4;
    in_ECX[1] = param_1 + in_ECX[1] & 0x1f;
  }
  return;
}



// ===== 0043d750 FUN_0043d750

undefined4 FUN_0043d750(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0043d300(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 0043dd10 FUN_0043dd10

void FUN_0043dd10(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = param_1;
  uVar1 = FUN_00b809a0(0xff);
  *(undefined4 *)(in_ECX + 0x84) = uVar1;
  FUN_0043d4f0(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d610(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d520(*(undefined4 *)(in_ECX + 0x54));
  FUN_00b809bb();
  return;
}



// ===== 00441380 FUN_00441380

undefined4 FUN_00441380(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00441090(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00441420 FUN_00441420

int FUN_00441420(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00441110(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 004461e0 FUN_004461e0

void FUN_004461e0(int *param_1)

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
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  if (in_ECX[8] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[8] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[8] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[8];
  in_ECX[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  return;
}



// ===== 004469c0 FUN_004469c0

void FUN_004469c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2;
    if (param_3 != iVar1) {
      do {
        FUN_004461e0(param_3);
        param_3 = param_3 + 0x2c;
        iVar2 = iVar2 + 0x2c;
      } while (param_3 != iVar1);
    }
    iVar1 = *(int *)(in_ECX + 8);
    for (iVar3 = iVar2; iVar3 != iVar1; iVar3 = iVar3 + 0x2c) {
      FUN_005865e0();
    }
    *(int *)(in_ECX + 8) = iVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 00449630 FUN_00449630

undefined4 * FUN_00449630(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0044fbc0 FUN_0044fbc0

void FUN_0044fbc0(void)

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



// ===== 00450fe0 FUN_00450fe0

void FUN_00450fe0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00450e80(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00451ac0 FUN_00451ac0

void FUN_00451ac0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004519a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00453770 FUN_00453770

undefined4 FUN_00453770(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00453570(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 00457150 FUN_00457150

undefined4 * FUN_00457150(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int in_stack_00000020;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = *(undefined4 **)(in_stack_00000020 + 4);
    if (puVar1 < *(undefined4 **)(in_stack_00000020 + 8)) {
      *puVar1 = *param_2;
      *(int *)(in_stack_00000020 + 4) = *(int *)(in_stack_00000020 + 4) + 4;
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
      }
      *(int *)(in_stack_00000020 + 4) = *(int *)(in_stack_00000020 + 4) + 4;
      *(undefined4 *)(in_stack_00000020 + 8) = *(undefined4 *)(in_stack_00000020 + 4);
    }
  }
  param_1[4] = in_stack_00000020;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_4,DAT_011e86d8);
  }
  return param_1;
}



// ===== 00457330 FUN_00457330

int * FUN_00457330(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ccc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14[1] = 0;
  uVar1 = FUN_00b81a6f(*param_2);
  FUN_00467320(uVar1);
  local_4 = 0;
  FUN_00467320(&DAT_00f19f48);
  local_4._0_1_ = 1;
  iVar2 = FUN_00455530(local_14,0);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_14[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14[0] + -4,DAT_011e86d8);
    }
  }
  if (iVar2 == -1) {
    iVar2 = *param_3;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  }
  else {
    FUN_00456c00(param_1,0,iVar2);
  }
  if (param_2 != (undefined4 *)0x0) {
    LVar3 = InterlockedDecrement(param_2 + -1);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 0045e920 FUN_0045e920

void FUN_0045e920(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_0045e440(param_3 + 2);
      param_1 = param_1 + 6;
    } while (param_1 != param_2);
  }
  return;
}



// ===== 00463530 FUN_00463530

int FUN_00463530(int param_1,int param_2,undefined4 param_3)

{
  FUN_00462210(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 00467320 FUN_00467320

void FUN_00467320(wchar_t *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  
  if (param_1 == (wchar_t *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar1 = wcsnlen(param_1,0x7fffffff);
  std::bad_alloc::ctor_dtor(param_1,sVar1 + 1);
  return;
}



// ===== 00469ab0 FUN_00469ab0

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



// ===== 00469e70 FUN_00469e70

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



// ===== 00469f70 FUN_00469f70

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



// ===== 0046f1c0 FUN_0046f1c0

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



// ===== 00471da0 FUN_00471da0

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



// ===== 00472c90 FUN_00472c90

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



// ===== 00473140 FUN_00473140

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



// ===== 004775b0 FUN_004775b0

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



// ===== 0047b240 FUN_0047b240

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



// ===== 00480270 FUN_00480270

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



// ===== 00480fc0 FUN_00480fc0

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



// ===== 004826f0 FUN_004826f0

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



// ===== 00488660 FUN_00488660

int FUN_00488660(float param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_1;
  uVar2 = (uint)((ulonglong)dVar4 >> 0x20) & 0x80000000;
  dVar3 = (double)((ulonglong)uVar2 << 0x20 | 0x4330000000000000);
  dVar3 = (dVar4 + dVar3) - dVar3;
  iVar1 = (int)(dVar3 - (double)(-(ulonglong)((double)((ulonglong)uVar2 << 0x20) < dVar3 - dVar4) &
                                0x3ff0000000000000));
  if (0.5 <= param_1 - (float)iVar1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



// ===== 0048a5b0 FUN_0048a5b0

undefined4 FUN_0048a5b0(short param_1)

{
  uint uVar1;
  int Comperand;
  LONG LVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  
  uVar1 = (uint)((ulonglong)(ushort)(param_1 - *(short *)(in_ECX + 0xc)) /
                (ulonglong)(longlong)(int)(uint)*(ushort *)(in_ECX + 0x10));
  InterlockedExchangeAdd((LONG *)(in_ECX + 0x18),-(uint)*(ushort *)(in_ECX + 0x5e + uVar1 * 4));
  *(undefined2 *)(in_ECX + 0x5e + uVar1 * 4) = 0;
  Comperand = *(int *)(in_ECX + 0x14);
  uVar3 = uVar1;
  do {
    while( true ) {
      uVar3 = uVar3 & 0xffff | uVar1 << 0x10;
      *(short *)(in_ECX + 0x5c + uVar1 * 4) = (short)((uint)Comperand >> 0x10);
      if (1 < (short)Comperand) break;
      uVar3 = uVar3 | 0xffff;
      LVar2 = InterlockedCompareExchange((LONG *)(in_ECX + 0x14),uVar3,Comperand);
      bVar4 = LVar2 == Comperand;
      Comperand = LVar2;
      if (bVar4) {
        return 0;
      }
    }
    uVar3 = uVar3 ^ (Comperand - 1U ^ uVar3) & 0xffff;
    LVar2 = InterlockedCompareExchange((LONG *)(in_ECX + 0x14),uVar3,Comperand);
    bVar4 = LVar2 != Comperand;
    Comperand = LVar2;
  } while (bVar4);
  return 1;
}



// ===== 004957b0 FUN_004957b0

void FUN_004957b0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30398;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488be0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00497a30 FUN_00497a30

void FUN_00497a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_0048d6a0(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_00497510(param_7);
  return;
}



// ===== 0049dcc0 FUN_0049dcc0

void FUN_0049dcc0(void)

{
  FUN_0049da70();
  return;
}



// ===== 004a8da0 FUN_004a8da0

void FUN_004a8da0(void)

{
  if (DAT_012779f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779f4)(1);
  }
  DAT_012779f4 = (undefined4 *)0x0;
  return;
}



// ===== 004b2600 FUN_004b2600

float10 FUN_004b2600(float param_1,float param_2)

{
  uint3 uVar1;
  
  uVar1 = FUN_00487f60();
  return (float10)((param_2 - param_1) * (float)uVar1 * DAT_0126e4b8 + param_1);
}



// ===== 004bd4c0 FUN_004bd4c0

undefined4 FUN_004bd4c0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint Comperand;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  Comperand = *(uint *)(param_1 + 0x1c) & 0xfffa0002 | 0x20002;
  uVar2 = InterlockedCompareExchange
                    ((LONG *)(param_1 + 0x1c),Comperand & 0xffff0001 | 0x70001,Comperand);
  if (uVar2 != Comperand) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  piVar1 = *(int **)(in_ECX + 4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    do {
      if (piVar3[2] == param_1) break;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar3,DAT_011e86d8);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 004c7060 FUN_004c7060

void FUN_004c7060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  FUN_004c5c20(param_1,param_2,*(undefined4 *)(in_ECX + 0x28),param_3,param_4,0,0);
  return;
}



// ===== 004d2be0 FUN_004d2be0

void FUN_004d2be0(void)

{
  DAT_01278c84 = DAT_01278c84 + -1;
  if (DAT_01278c84 != 0) {
    return;
  }
  FUN_0050aa30();
  FUN_0050b3d0();
  FUN_0050bd80();
  FUN_0050c1d0();
  FUN_0050c8b0();
  if (DAT_01278d00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278d00)(1);
  }
  DAT_01278d00 = (undefined4 *)0x0;
  if (DAT_01278cfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cfc)(1);
  }
  DAT_01278cfc = (undefined4 *)0x0;
  if (DAT_01278cf8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf8)(1);
  }
  DAT_01278cf8 = (undefined4 *)0x0;
  if (DAT_01278cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf4)(1);
  }
  DAT_01278cf4 = (undefined4 *)0x0;
  if (DAT_01278cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf0)(1);
  }
  DAT_01278cf0 = (undefined4 *)0x0;
  if (DAT_01278cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cec)(1);
  }
  DAT_01278cec = (undefined4 *)0x0;
  if (DAT_01278ce8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce8)(1);
  }
  DAT_01278ce8 = (undefined4 *)0x0;
  if (DAT_01278ce4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce4)(1);
  }
  DAT_01278ce4 = (undefined4 *)0x0;
  if (DAT_01278ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce0)(1);
  }
  DAT_01278ce0 = (undefined4 *)0x0;
  if (DAT_01278cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cdc)(1);
  }
  DAT_01278cdc = (undefined4 *)0x0;
  if (DAT_01278cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd8)(1);
  }
  DAT_01278cd8 = (undefined4 *)0x0;
  if (DAT_01278cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd4)(1);
  }
  DAT_01278cd4 = (undefined4 *)0x0;
  if (DAT_01278cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd0)(1);
  }
  DAT_01278cd0 = (undefined4 *)0x0;
  if (DAT_01278ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ccc)(1);
  }
  DAT_01278ccc = (undefined4 *)0x0;
  FUN_0050ce40();
  FUN_0050e290();
  FUN_0050e8b0();
  FUN_0050f740();
  FUN_005101a0();
  FUN_00504a90();
  FUN_00511400();
  FUN_00512210();
  FUN_00513410();
  FUN_00517e50();
  FUN_005190b0();
// ===== 004d5700 FUN_004d5700

void FUN_004d5700(undefined4 *param_1,uint *param_2)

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



// ===== 004daac0 FUN_004daac0

void FUN_004daac0(int *param_1)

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



// ===== 004dc000 FUN_004dc000

undefined4 FUN_004dc000(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004df900 FUN_004df900

void FUN_004df900(void)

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



// ===== 004e6330 FUN_004e6330

void FUN_004e6330(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004eb140 FUN_004eb140

undefined4 FUN_004eb140(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004ecb40 FUN_004ecb40

int FUN_004ecb40(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = in_ECX[1];
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    uVar4 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)(in_ECX[1] + 8)) &&
       ((&DAT_011e8cf0)[uVar4 * 2] != 0)) break;
    piVar3 = (int *)in_ECX[1];
    iVar2 = *piVar3;
    if (piVar3 != *(int **)(*in_ECX + 4)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar3,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  }
  return (&DAT_011e8cf0)[uVar4 * 2];
}



// ===== 004ed170 FUN_004ed170

void FUN_004ed170(int param_1)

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



// ===== 004f0550 FUN_004f0550

void FUN_004f0550(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_004f04f0(uVar3,param_2,&param_3);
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
// ===== 004f2a70 FUN_004f2a70

void FUN_004f2a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [28];
  
  FUN_00466f70(param_3);
  Connect::ParamErrorBase::ctor_dtor(param_1,param_2,local_20,param_4);
  return;
}



// ===== 004f4120 FUN_004f4120

void FUN_004f4120(void)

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



// ===== 004fb030 FUN_004fb030

undefined4 FUN_004fb030(float *param_1)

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
  float *in_ECX;
  float local_90;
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
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  local_70 = fVar3 * fVar3;
  local_90 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - local_70;
  local_84 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  local_78 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  local_8c = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar6 = fVar4 * fVar4 - fVar2 * fVar2;
  local_80 = (fVar5 + fVar6) - local_70;
  local_74 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  local_88 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  local_7c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = param_1[4];
  local_70 = (fVar6 - fVar5) + local_70;
  local_6c = *in_ECX;
  local_68 = in_ECX[1];
  local_64 = in_ECX[2];
  fVar2 = param_1[5];
  local_24 = param_1[7] * param_1[7];
// ===== 004fd420 FUN_004fd420

float10 FUN_004fd420(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  return (float10)(ABS(in_ECX[2] * param_2[8] + param_2[7] * in_ECX[1] + param_2[6] * fVar1) *
                   param_3[2] +
                  ABS(param_2[3] * fVar1 + in_ECX[1] * param_2[4] + in_ECX[2] * param_2[5]) *
                  param_3[1] +
                  ABS(in_ECX[1] * param_2[1] + fVar1 * *param_2 + in_ECX[2] * param_2[2]) * *param_3
                  + *param_1 * fVar1 + param_1[1] * in_ECX[1] + param_1[2] * in_ECX[2] + in_ECX[3]);
}



// ===== 005327e0 FUN_005327e0

void FUN_005327e0(void)

{
  FUN_00531c30();
  return;
}



// ===== 00552f60 FUN_00552f60

ushort * FUN_00552f60(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)FUN_00558880(&param_4,param_2,0xb,param_4);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),iVar1 * 4,param_3,iVar1 * 4);
  return puVar2;
}



// ===== 00560700 FUN_00560700

void FUN_00560700(void)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = *(uint **)(in_ECX + 0xc + DAT_0110128c * 8);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    *(undefined4 *)((&DAT_011e8cf0)[uVar2 * 2] + 0x1c) = 0x3f800000;
    return;
  }
  uRam0000001c = 0x3f800000;
  return;
}



// ===== 00569140 FUN_00569140

void FUN_00569140(void)

{
  if (DAT_01279b4c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b4c)(1);
  }
  DAT_01279b4c = (undefined4 *)0x0;
  return;
}



// ===== 0056cd70 FUN_0056cd70

void FUN_0056cd70(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39526;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_4 = 1;
  iVar2 = std::bad_alloc::ctor_dtor(0x1c0,4,uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = Elemental::TonemapControl::ctor_dtor(DAT_01279b64);
  }
  *in_ECX = uVar3;
  iVar2 = std::bad_alloc::ctor_dtor(0x1c0,4,uVar1);
  if (iVar2 == 0) {
    in_ECX[1] = 0;
    ExceptionList = local_c;
    return;
  }
  uVar3 = Elemental::TonemapControl::ctor_dtor(DAT_01279b64);
  in_ECX[1] = uVar3;
  ExceptionList = local_c;
  return;
}



// ===== 00577e90 FUN_00577e90

int * FUN_00577e90(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 8);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      FUN_00530d60(param_1,*piVar1 + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 0057b4c0 FUN_0057b4c0

void FUN_0057b4c0(void)

{
  if (DAT_01279be0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279be0)(1);
  }
  DAT_01279be0 = (undefined4 *)0x0;
  return;
}



// ===== 00583b40 FUN_00583b40

void FUN_00583b40(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  rsize_t _DstSize;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x48);
    EnterCriticalSection(lpCriticalSection);
    piVar4 = *(int **)(*(int *)(in_ECX + 0x28) + 4);
    piVar1 = *(int **)(*(int *)(in_ECX + 0x28) + 8);
    if (piVar4 != piVar1) {
      while (*piVar4 != param_1) {
        piVar4 = piVar4 + 1;
        if (piVar4 == piVar1) {
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
      }
      FUN_005d4100();
      iVar2 = *(int *)(in_ECX + 0x28);
      iVar3 = *(int *)(iVar2 + 8) - (int)(piVar4 + 1) >> 2;
      if (0 < iVar3) {
        _DstSize = iVar3 * 4;
        memmove_s(piVar4,_DstSize,piVar4 + 1,_DstSize);
      }
      piVar4 = (int *)(iVar2 + 8);
      *piVar4 = *piVar4 + -4;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 00594870 FUN_00594870

uint FUN_00594870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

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
  uVar1 = FUN_005e2d30(local_40,local_20,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar1;
}



// ===== 00595b40 FUN_00595b40

uint FUN_00595b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// ===== 00599050 FUN_00599050

void FUN_00599050(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    (**(code **)*param_1)(0);
  }
  return;
}



// ===== 005a4b30 FUN_005a4b30

void FUN_005a4b30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005a5200 FUN_005a5200

void FUN_005a5200(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint *puVar3;
  
  puVar1 = *(uint **)(in_ECX + 0x278);
  for (puVar3 = *(uint **)(in_ECX + 0x274); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    iVar2 = (&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] != *puVar3) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) {
      *puVar3 = 0;
    }
  }
  return;
}



// ===== 005a5db0 FUN_005a5db0

int FUN_005a5db0(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint3 uVar3;
  int in_ECX;
  uint *puVar4;
  int *piVar5;
  float fVar6;
  float local_c;
  int local_8;
  uint local_4;
  
  puVar1 = *(uint **)(in_ECX + 0x278);
  puVar4 = *(uint **)(in_ECX + 0x274);
  piVar5 = *(int **)(in_ECX + 0x214);
  fVar6 = 0.0;
  if (puVar4 != puVar1) {
    do {
      local_8 = (&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
      local_4 = (&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2];
      if ((local_4 != *puVar4) || (local_8 == 0)) {
        fVar6 = *(float *)(*piVar5 + 0x28) + fVar6;
      }
      puVar4 = puVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (puVar4 != puVar1);
    if (fVar6 != 0.0) {
      local_c = (float)*(double *)(param_1 + 0x30);
      cVar2 = FUN_00bc24f0(&local_c,0x3f800000);
      if (cVar2 != '\0') {
        uVar3 = FUN_00487f60();
        puVar4 = *(uint **)(in_ECX + 0x274);
        piVar5 = *(int **)(in_ECX + 0x214);
        fVar6 = (float)uVar3 * DAT_0126e4b8 * (fVar6 - 0.0) + 0.0;
        while ((puVar4 != puVar1 &&
               ((((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] == *puVar4 &&
                 ((&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2] != 0)) ||
                (fVar6 = fVar6 - *(float *)(*piVar5 + 0x28), 0.0 <= fVar6))))) {
          puVar4 = puVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        *puVar4 = *(uint *)(param_1 + 4);
        return *piVar5;
      }
    }
  }
  return 0;
}



// ===== 005ace90 FUN_005ace90

void FUN_005ace90(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    FUN_00587ab0((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00587ab0(0);
  return;
}



// ===== 005ad6b0 FUN_005ad6b0

void FUN_005ad6b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 005b1220 FUN_005b1220

int FUN_005b1220(int param_1,int param_2,undefined4 param_3)

{
  FUN_005b0f40(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005b6510 FUN_005b6510

void FUN_005b6510(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = in_ECX + 0x3c;
  local_14 = 0;
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    cVar1 = FUN_00488ca0(DAT_01279db4);
    if (cVar1 == '\0') {
      cVar1 = FUN_00488ca0(DAT_01279618);
      if (cVar1 != '\0') {
        uVar4 = *(uint *)(iVar2 + 0x84) & 0xffff;
        local_10 = (&DAT_011e8cf0)[uVar4 * 2];
        local_c = (&DAT_011e8cf4)[uVar4 * 2];
        if ((local_c == *(int *)(iVar2 + 0x84)) && (local_10 != 0)) {
          iVar2 = *(int *)(param_1 + 4);
          local_1c = *(undefined4 *)(local_10 + 4);
          iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_1c);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar2 + 4) = iVar3;
          **(int **)(iVar3 + 4) = iVar3;
        }
      }
    }
    else {
      local_20 = *(undefined4 *)(iVar2 + 4);
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_20);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    iVar2 = FUN_00480de0();
  }
  return;
}



// ===== 005c3b20 FUN_005c3b20

void FUN_005c3b20(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x180);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 005cd8b0 FUN_005cd8b0

void FUN_005cd8b0(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,1);
  return;
}



// ===== 005d1e00 FUN_005d1e00

void FUN_005d1e00(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = 0xf;
  puVar2 = (undefined2 *)(in_ECX + 4);
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_005d8cc0();
    FUN_005d8a20();
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_005e7690(param_1);
  return;
}



// ===== 005d25d0 FUN_005d25d0

int FUN_005d25d0(int param_1,int param_2,undefined4 param_3)

{
  FUN_005d23f0(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// ===== 005d45a0 FUN_005d45a0

void FUN_005d45a0(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005e6e40();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  FUN_005e6eb0(param_1);
  *(uint *)(in_ECX + 0x20) =
       *(uint *)(in_ECX + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005d4cb0 FUN_005d4cb0

void FUN_005d4cb0(void)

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



// ===== 005d4d10 FUN_005d4d10

int FUN_005d4d10(int param_1,int param_2,undefined4 param_3)

{
  FUN_005d4830(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005db5d0 FUN_005db5d0

void FUN_005db5d0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  uint uVar4;
  
  piVar3 = param_2;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d %d %d %d %d",*in_ECX,in_ECX[1],
               in_ECX[5],in_ECX[6],in_ECX[7],in_ECX[9],in_ECX[0xb],in_ECX[0xd]);
  uVar2 = in_ECX[9];
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d",(int)*(short *)(in_ECX[8] + uVar4 * 2)
                   ,(int)*(short *)(in_ECX[10] + uVar4 * 2));
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  param_2 = (int *)in_ECX[0xd];
  if (0 < (int)param_2) {
    do {
      FUN_005eaa80(param_1,piVar3);
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}



// ===== 005e6eb0 FUN_005e6eb0

void FUN_005e6eb0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[4] = param_1[4];
  in_ECX[3] = param_1[3];
  in_ECX[2] = param_1[2];
  in_ECX[1] = param_1[1];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  return;
}



// ===== 005e8290 FUN_005e8290

undefined1 FUN_005e8290(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  uVar4 = 0;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    FUN_005e6e40();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      cVar2 = FUN_005fcb00(local_20);
      if (cVar2 != '\0') {
        uVar4 = 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return uVar4;
}



// ===== 005e98a0 FUN_005e98a0

void FUN_005e98a0(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int local_64;
  int local_54 [4];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f420;
  local_c = ExceptionList;
  piVar1 = *(int **)(in_ECX + 4);
  if ((piVar1 != (int *)0x0) && (iVar9 = (*(int *)(in_ECX + 8) - (int)piVar1) / 0x24, iVar9 != 0)) {
    iVar2 = *piVar1;
    uVar4 = iVar9 - 1;
    if (param_2 < uVar4) {
      iVar9 = param_2 * 0x24;
      local_64 = uVar4 - param_2;
      ExceptionList = &local_c;
      do {
        uVar4 = *(uint *)(*(int *)(in_ECX + 4) + 0x44 + iVar9);
        iVar5 = *(int *)(in_ECX + 4) + iVar9;
        param_2 = 0xffff0000;
        if (((uVar4 >> 1 & 1) == 0) || ((uVar4 >> 2 & 1) == 0)) {
          if ((uVar4 >> 1 & 1) == 0) {
            bVar7 = *(byte *)(iVar5 + 0x44) & 1;
            if ((bVar7 == 0) || ((uVar4 >> 2 & 1) == 0)) {
              if ((uVar4 >> 2 & 1) == 0) {
                if (bVar7 != 0) {
                  param_2 = 0xffffa500;
                  local_54[0] = 0;
                  local_54[1] = 0;
                  local_4 = 1;
                  FUN_00595210(*(undefined4 *)(iVar5 + 4),iVar2);
                  iVar5 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = FUN_005e57d0(iVar5,iVar5 + 0x24,0x461c3c00,local_54);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    FUN_005e1160(iVar5,iVar5 + 0x24,local_54,param_1);
                    iVar5 = local_54[0];
                    goto LAB_005e9a4d;
                  }
                  iVar5 = FUN_005be950(iVar2);
                  iVar6 = FUN_005be950(iVar2);
                  iVar8 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = FUN_005e2d30(iVar8,iVar8 + 0x24,iVar6 + 0x38,iVar5 + 0x40,0x461c3c00,
                                       local_54,local_38,local_44);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    FUN_005e12b0(iVar5,iVar5 + 0x24,local_54,param_1,local_38,local_44);
                    local_4 = 0xffffffff;
                    if (local_54[0] != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00466680(local_54[0],DAT_011e86d8);
                    }
                    goto LAB_005e9c07;
                  }
                  local_4 = 0xffffffff;
// ===== 005fbb70 FUN_005fbb70

/* WARNING: Removing unreachable block (ram,0x005fbbd8) */
/* WARNING: Removing unreachable block (ram,0x005fbc42) */

void FUN_005fbb70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x90);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x94) - (int)puVar1 >> 2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != *(int *)(in_ECX + 0x94)) {
    *(int *)(in_ECX + 0x94) = *(int *)(in_ECX + 0x90);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xa8);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0xac) - (int)puVar1 >> 2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xa8) != *(int *)(in_ECX + 0xac)) {
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xa8);
  }
  return;
}



// ===== 00611eb0 FUN_00611eb0

void FUN_00611eb0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x88),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x80),DAT_011e86d8);
  }
  return;
}



// ===== 00635b50 FUN_00635b50

void FUN_00635b50(void *param_1,int *param_2,int param_3,bool param_4,bool param_5,bool param_6)

{
  bool bVar1;
  undefined4 uVar2;
  void *in_ECX;
  
  bVar1 = F002(in_ECX,param_1,*param_2,param_3,param_4,param_5,param_6,DAT_01279fd8,&LAB_00634ec0);
  if (!bVar1) {
    if (*(char *)((int)in_ECX + 0x208) != '\0') {
      FUN_00639840();
      FUN_00639860();
      uVar2 = FUN_00631010();
      FUN_0042ece0(uVar2);
    }
    *(int *)((int)in_ECX + 0x4c0) = (int)in_ECX + 0x2e0;
    *(undefined4 *)((int)in_ECX + 0x48c) = *(undefined4 *)((int)in_ECX + 0x41c);
    *(undefined4 *)((int)in_ECX + 0x4c4) = 1;
    FUN_0063acb0((int)in_ECX + 0x27c);
    *(undefined1 *)((int)in_ECX + 0x209) = 1;
    *(undefined4 *)((int)in_ECX + 0x340) = 1;
  }
  return;
}



// ===== 00636f80 FUN_00636f80

void FUN_00636f80(void)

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



// ===== 00637e50 FUN_00637e50

void FUN_00637e50(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x4c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0xe4) = 1;
  *(undefined1 *)(in_ECX + 0xee) = 1;
  *(undefined1 *)(in_ECX + 0x188) = 1;
  *(undefined1 *)(in_ECX + 0x148) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 4;
  *(undefined4 *)(in_ECX + 0x1b4) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x104) = 0;
  return;
}



// ===== 006381c0 FUN_006381c0

void FUN_006381c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 0x58);
  iVar2 = *(int *)(param_2 + 0x5c);
  *(int *)(iVar2 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x5c) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// ===== 0063d400 FUN_0063d400

void FUN_0063d400(void)

{
  return;
}



// ===== 0064b460 FUN_0064b460

void FUN_0064b460(int *param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *unaff_ESI;
  undefined *puVar3;
  void *unaff_EDI;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e437ae;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  FUN_00454d40(in_ECX + 0xcac);
  cVar1 = (**(code **)(*param_1 + 0x10))(*(undefined4 *)(in_ECX + 0xe28),uVar2);
  if (cVar1 != '\0') {
    FUN_00646030(param_1);
    ExceptionList = unaff_ESI;
    return;
  }
  puVar3 = DAT_0153d48c;
  if (DAT_0153d48c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d48c == (undefined *)0x0) {
      if ((DAT_0153d488 & 1) == 0) {
        DAT_0153d488 = DAT_0153d488 | 1;
        puStack_8 = (undefined1 *)0x0;
        FUN_00633920(2,"dyconet:hive");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_0153d48c = &DAT_0153d47c;
    }
    puVar3 = DAT_0153d48c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"failed to authorize transaction type %s",*(undefined4 *)(param_1[2] + 8));
  }
  (**(code **)*param_1)(1);
  ExceptionList = unaff_EDI;
  return;
}



// ===== 00656190 FUN_00656190

int FUN_00656190(char *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  char cVar4;
  
  piVar3 = *(int **)(in_ECX + 4);
  iVar1 = 0;
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    while( true ) {
      iVar1 = *piVar3;
      if (*(char *)(iVar1 + 0x1f0) == '\0') {
        iVar2 = FUN_00636b90(iVar1 + 0x1f2,param_1 + 2,8);
        cVar4 = iVar2 == 0;
      }
      else {
        cVar4 = *param_1;
      }
      if (cVar4 != '\0') break;
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)(in_ECX + 0xc)) {
        return 0;
      }
    }
  }
  return iVar1;
}



// ===== 0065ee50 FUN_0065ee50

void FUN_0065ee50(char param_1)

{
  char *in_ECX;
  
  if (*in_ECX != param_1) {
    *in_ECX = param_1;
  }
  return;
}



// ===== 00661c30 FUN_00661c30

void FUN_00661c30(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auStack_6c [2];
  undefined1 uStack_6a;
  char local_69;
  int local_68;
  int aiStack_64 [3];
  void *pvStack_58;
  char cStack_2f;
  undefined1 auStack_28 [24];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45306;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_6c;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_6c + -0x10);
  ExceptionList = &local_c;
  iVar3 = in_ECX + 0x10;
  local_69 = '\0';
  local_68 = in_ECX;
  w_memset(iVar3,0,0xc80,uVar2);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  if (iVar5 != 0) {
    Netlib::Bitstream::ctor_dtor(iVar5,0,0);
    uStack_4 = 0;
    memmove(pvStack_58,*(void **)(*(int *)(param_1 + 0x10) + 0x10),
            *(size_t *)(*(int *)(param_1 + 0x10) + 0xc));
    Netlib::Bitstream::vf05();
    aiStack_64[0] = 0;
    FUN_0065d2a0(aiStack_64);
    if (aiStack_64[0] == 0x2020) {
      puVar8 = (uint *)(in_ECX + 0xc);
      FUN_0065d2a0(puVar8);
      if ((cStack_2f == '\0') && (*puVar8 < 0xc9)) {
        if (*puVar8 != 0) {
          uVar7 = 0;
          iVar5 = iVar3;
          do {
            FUN_0065cca0(iVar5 + 0xc);
            thunk_FUN_0062f0f0(iVar5);
            FUN_0065d2a0(iVar5 + 8);
            uVar7 = uVar7 + 1;
            iVar5 = iVar5 + 0x10;
          } while (uVar7 < *puVar8);
        }
        local_69 = cStack_2f == '\0';
        in_ECX = local_68;
      }
    }
    FUN_0065d1c0();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
    if (local_69 != '\0') {
      uVar2 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        puVar8 = (uint *)(in_ECX + 0x18);
        do {
          FUN_0066a3f0(auStack_28,0x15);
          iVar3 = FUN_00632250();
          uVar1 = *(undefined4 *)(iVar3 + 4);
          puVar6 = DAT_0153e234;
          if (DAT_0153e234 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e234 == (undefined *)0x0) {
// ===== 00671ab0 FUN_00671ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00671ab0(void)

{
  undefined2 in_FPUControlWord;
  LARGE_INTEGER local_8;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  local_8.s.LowPart = 0;
  local_8.s.HighPart = 0;
  QueryPerformanceFrequency(&local_8);
  DAT_010fceb0 = local_8.s.LowPart;
  _DAT_010fceb4 = local_8.s.HighPart;
  _DAT_0193da40 = 1.0 / (double)CONCAT44(local_8.s.HighPart,local_8.s.LowPart);
  return;
}



// ===== 00674550 FUN_00674550

void FUN_00674550(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 4) == 0) || (*(int *)(in_ECX + 4) == 0xea)) &&
     (*(uint *)(in_ECX + 0x10) < param_1)) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 4) = 8;
  }
  return;
}



// ===== 006782f0 FUN_006782f0

undefined4 FUN_006782f0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x68);
}



// ===== 0067e310 FUN_0067e310

void FUN_0067e310(void)

{
  FUN_0067af60();
  return;
}



// ===== 00684310 FUN_00684310

void FUN_00684310(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cf80();
  }
  else {
    FUN_0063cf60(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0xb8,5);
  }
  else {
    FUN_0065d700(in_ECX + 0xb8,5);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0xbc);
  }
  else {
    FUN_0065d250(in_ECX + 0xbc);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d480(in_ECX + 0xc0);
  }
  else {
    FUN_0065d440(in_ECX + 0xc0);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d3a0(in_ECX + 200);
    return;
  }
  FUN_0065d2f0(in_ECX + 200);
  return;
}



// ===== 0068b210 FUN_0068b210

void FUN_0068b210(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a930(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 0069d900 FUN_0069d900

undefined4 FUN_0069d900(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49b2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01941890;
  if (DAT_01941890 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01941890 == (int *)0x0) {
      if ((DAT_0194188c & 1) == 0) {
        DAT_0194188c = DAT_0194188c | 1;
        local_4 = 0;
        FUN_00473140();
        local_4 = 0xffffffff;
      }
      DAT_01941890 = &DAT_01941880;
    }
    piVar2 = DAT_01941890;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00632250();
    FUN_00472900();
  }
  (*(code *)*DAT_0193e520)(param_1,param_2,param_3);
  FUN_00679c10();
  Adept::Network::vf04();
  ExceptionList = param_4;
  return 0x3ec;
}



// ===== 0069ed40 FUN_0069ed40

void FUN_0069ed40(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,1,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 006a1f20 FUN_006a1f20

void FUN_006a1f20(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x79) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x79) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x79);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x79);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x79);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x79);
  }
  if (*(char *)(*in_ECX + 0x79) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// ===== 006a5130 FUN_006a5130

undefined4 FUN_006a5130(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006a5ad0 FUN_006a5ad0

int FUN_006a5ad0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x100) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x100)) && (iVar1 != 0)) &&
     (cVar2 = FUN_00488ca0(DAT_0194210c), cVar2 != '\0')) {
    return iVar1;
  }
  return 0;
}



// ===== 006bb1d0 FUN_006bb1d0

undefined4 FUN_006bb1d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006c1af0 FUN_006c1af0

void FUN_006c1af0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006da220 FUN_006da220

void FUN_006da220(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006dc230 FUN_006dc230

void FUN_006dc230(void)

{
  if (DAT_01942198 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942198)(1);
  }
  DAT_01942198 = (undefined4 *)0x0;
  return;
}



// ===== 006e5350 FUN_006e5350

void FUN_006e5350(void)

{
  if (DAT_019421c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421c4)(1);
  }
  DAT_019421c4 = (undefined4 *)0x0;
  return;
}



// ===== 006f6550 FUN_006f6550

void FUN_006f6550(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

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
      iVar4 = param_1 + iVar3 * 8;
      cVar1 = (*param_6)(iVar4,iVar4 + -8);
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
      *(undefined4 *)(param_1 + 4 + iVar2 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 8) = *(undefined4 *)(param_1 + -8 + param_3 * 8);
    *(undefined4 *)(param_1 + 4 + iVar4 * 8) = *(undefined4 *)(param_1 + -4 + param_3 * 8);
    iVar4 = param_3 + -1;
  }
  FUN_006f5be0(param_1,iVar4,param_2,param_4,param_5,param_6);
  return;
}



// ===== 006f8a90 FUN_006f8a90

void FUN_006f8a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      FUN_0078e900(param_1,param_2,param_3,param_4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 006faae0 FUN_006faae0

void FUN_006faae0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_ECX;
  int iVar7;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4d318;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0xe,0x10,2,(_func_void_void_ptr *)&LAB_006fa050,FUN_006fa060);
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  local_4._0_1_ = 2;
  uVar5 = std::bad_alloc::ctor_dtor(uVar4);
  in_ECX[0x22] = uVar5;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0xffffffff;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x16));
  in_ECX[0x1c] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[8] = 7;
  if (in_ECX[0x27] == 200) {
LAB_006fac31:
    iVar7 = 0;
    iVar6 = 2;
    do {
      iVar1 = in_ECX[0x26];
      *(undefined4 *)(iVar7 + 4 + iVar1) = 0x3f800000;
      fVar3 = (float)(iVar6 + -2) / 99.0;
      *(float *)(iVar7 + iVar1) = fVar3;
      iVar1 = in_ECX[0x26];
      *(undefined4 *)(iVar7 + 0xc + iVar1) = 0;
      *(float *)(iVar7 + 8 + iVar1) = fVar3;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + -1) / 99.0;
      *(float *)(iVar7 + 0x10 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x14 + iVar1) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x18 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x1c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar1 + 0x20 + iVar7) = (float)iVar6 / 99.0;
      *(undefined4 *)(iVar1 + 0x24 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x28 + iVar1) = (float)iVar6 / 99.0;
      *(undefined4 *)(iVar7 + 0x2c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 1) / 99.0;
      *(float *)(iVar1 + 0x30 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 0x34 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x38 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x3c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
// ===== 006fd9c0 FUN_006fd9c0

undefined4 FUN_006fd9c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007001f0 FUN_007001f0

void FUN_007001f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xd0)) && (iVar2 != 0)) &&
     (param_1 < *(int *)(iVar2 + 0x10))) {
    iVar1 = *(int *)(iVar2 + 0xc) + 0x20 + param_1 * 0x40;
    *param_2 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x20 + param_1 * 0x40);
    param_2[1] = *(undefined4 *)(iVar1 + 4);
    param_2[2] = *(undefined4 *)(iVar1 + 8);
    param_2[3] = *(undefined4 *)(iVar1 + 0xc);
    return;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0x3f800000;
  param_2[3] = 0x3f800000;
  return;
}



// ===== 0070a370 FUN_0070a370

void FUN_0070a370(void)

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



// ===== 00720d80 FUN_00720d80

void FUN_00720d80(void)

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



// ===== 00723ca0 FUN_00723ca0

void FUN_00723ca0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_00720f50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00732290 FUN_00732290

bool FUN_00732290(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    iVar1 = *(int *)(DAT_01279898 + 8);
    *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(iVar1 + 0x68);
    *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(iVar1 + 100);
    FUN_007319a0();
    cVar2 = FUN_00731b30();
    if (cVar2 != '\0') {
      if ((*(int *)(in_ECX + 0x24) != 0) && (*(char *)(in_ECX + 0x10d) != '\0')) {
        _BinkPause_8(*(int *)(in_ECX + 0x24),0);
      }
      *(undefined1 *)(in_ECX + 0x10d) = 0;
      return *(int *)(in_ECX + 0x24) != 0;
    }
    FUN_007318b0();
  }
  return *(int *)(in_ECX + 0x24) != 0;
}



// ===== 00744940 FUN_00744940

void FUN_00744940(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    FUN_00744790(in_ECX + 0x90,param_1,param_2);
    return;
  }
  FUN_00744790(in_ECX + 0x78,param_1,param_2);
  return;
}



// ===== 0074de10 FUN_0074de10

void FUN_0074de10(char param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  LPCRITICAL_SECTION p_Var6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 auStack_5a [70];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e52378;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  fVar8 = (float10)FUN_00671f90(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  cVar2 = FUN_00474e10();
  while (cVar2 == '\0') {
    FUN_00475140(0x3f800000);
    Sleep(1000);
    fVar9 = (float10)FUN_00671f90();
    if ((float10)(double)(fVar8 + (float10)60.0) < fVar9) break;
    cVar2 = FUN_00474e10();
  }
  if (*(int *)(in_ECX + 0x230) != 0) {
    std::bad_alloc::ctor_dtor();
  }
  iVar3 = 0;
  piVar7 = DAT_01279a68;
  do {
    if (*(int *)(iVar3 + piVar7[2]) < 1) {
      *(undefined4 *)(iVar3 + *piVar7) = 0;
      piVar7 = DAT_01279a68;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x16c);
  if (DAT_01279c18 != 0) {
    FUN_005843b0();
    cVar2 = *(char *)(DAT_01279c18 + 0x61);
    while (cVar2 != '\0') {
      Sleep(5);
      cVar2 = *(char *)(DAT_01279c18 + 0x61);
    }
  }
  if (DAT_01279c1c != 0) {
    FUN_00584e70();
  }
  piVar7 = DAT_01279074;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    FUN_0077d7a0();
    iVar3 = FUN_00480de0();
  }
  thunk_FUN_0046bd30();
  FUN_004ec600();
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    FUN_0077d7a0();
    iVar3 = FUN_00480de0();
  }
  thunk_FUN_0046bd30();
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    FUN_0077d7a0();
    iVar3 = FUN_00480de0();
  }
// ===== 0074f0a0 FUN_0074f0a0

void FUN_0074f0a0(int param_1,uint param_2,undefined8 *param_3)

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
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e52420;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = param_3[1];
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_0074c3a0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_0074e5f0(uVar3,param_2,&local_24);
      FUN_0074c3a0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 007687c0 FUN_007687c0

void FUN_007687c0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x408) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x408)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00768876;
    iVar2 = FUN_004ce200();
    if (iVar2 == 0) {
      return;
    }
    *(undefined1 *)(in_ECX + 0x3f2) = 1;
    *(undefined1 *)(in_ECX + 0x426) = 1;
    *(undefined4 *)(in_ECX + 0x430) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x434) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x438) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x410) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(in_ECX + 0x408) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00768876:
  *(undefined4 *)(in_ECX + 0x408) = 0;
  return;
}



// ===== 00778660 FUN_00778660

void FUN_00778660(int param_1)

{
  FUN_007785e0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return;
}



// ===== 0077b9f0 FUN_0077b9f0

undefined4 FUN_0077b9f0(void)

{
  return 0;
}



// ===== 0077d060 FUN_0077d060

undefined4 FUN_0077d060(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x300) >> 8),
                  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x300)));
}



// ===== 0078cd70 FUN_0078cd70

uint FUN_0078cd70(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x80)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xc));
  }
  return uVar2 & 0xffffff00;
}



// ===== 0078eb70 FUN_0078eb70

void FUN_0078eb70(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0078d2b0(piVar6[1]);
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



// ===== 0078f220 FUN_0078f220

void FUN_0078f220(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_3;
        *param_1 = uVar1;
        uVar1 = uVar1 & 0xffff;
        if (((&DAT_011e8cf4)[uVar1 * 2] == *param_1) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
          InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 007924d0 FUN_007924d0

void FUN_007924d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00791e60(param_1,param_2,param_3);
  return;
}



// ===== 007a4780 FUN_007a4780

int * FUN_007a4780(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int *piStack_4;
  
  local_8 = param_2[1];
  (**(code **)(*param_1 + 0x1c))(&local_8);
  (**(code **)(*param_1 + 0x10))(param_2[1] * 0x6c);
  iVar4 = 0;
  local_8 = 0;
  while( true ) {
    iVar3 = *param_2 + local_8;
    iVar2 = 3;
    do {
      iVar1 = 9;
      do {
        (**(code **)(*param_1 + 0x1c))(iVar3,4);
        iVar3 = iVar3 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_8 = local_8 + 0x6c;
    iVar4 = iVar4 + 1;
    if (3 < iVar4) break;
    param_2 = piStack_4;
  }
  return param_1;
}



// ===== 007ab7b0 FUN_007ab7b0

undefined4 FUN_007ab7b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007af330 FUN_007af330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007af330(float *param_1)

{
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  FUN_004f11a0(in_ECX + 0x3b8);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0.0;
    DAT_01279930 = 0.0;
    DAT_01279934 = 1.0;
  }
  *param_1 = DAT_0127992c * local_40 + DAT_01279930 * local_34 + DAT_01279934 * local_28;
  param_1[1] = DAT_01279930 * local_30 + DAT_0127992c * local_3c + DAT_01279934 * local_24;
  param_1[2] = DAT_01279930 * local_2c + DAT_0127992c * local_38 + DAT_01279934 * local_20;
  return;
}



// ===== 007b17c0 FUN_007b17c0

void FUN_007b17c0(void)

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
  return;
}



// ===== 007c58b0 FUN_007c58b0

void FUN_007c58b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007c58fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))();
    return;
  }
  return;
}



// ===== 007e30a0 FUN_007e30a0

int FUN_007e30a0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x100) == 0 && *(int *)(in_ECX + 0x104) == 0) {
    return 0;
  }
  iVar2 = FUN_00504b30();
  if ((iVar2 == 0) && (cVar1 = FUN_004b51e0(), cVar1 != '\0')) {
    FUN_0049ce70(in_ECX + 0x100,0);
    iVar2 = FUN_00504b30();
  }
  return iVar2;
}



// ===== 007eb000 FUN_007eb000

undefined4 FUN_007eb000(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00803960 FUN_00803960

void FUN_00803960(void)

{
  if (DAT_01959574 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959574)(1);
  }
  DAT_01959574 = (undefined4 *)0x0;
  return;
}



// ===== 00804fa0 FUN_00804fa0

undefined4 FUN_00804fa0(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if ((*param_3 <= 0.01) && (param_3[2] <= 0.01)) {
    return 1;
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_c = *(undefined4 *)(param_2 + 4);
  uVar2 = FUN_00bc21c0(&local_c,&local_10,0x3f860a92);
  return uVar2;
}



// ===== 008159b0 FUN_008159b0

void FUN_008159b0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0082b6d0 FUN_0082b6d0

void FUN_0082b6d0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_0082b6d0(*(undefined4 *)(param_1 + 8));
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



// ===== 00832150 FUN_00832150

void FUN_00832150(void)

{
  if (DAT_019596b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b0)(1);
  }
  DAT_019596b0 = (undefined4 *)0x0;
  return;
}



// ===== 00846c30 FUN_00846c30

int FUN_00846c30(int param_1,int param_2,undefined4 param_3)

{
  FUN_00846290(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 0084a020 FUN_0084a020

undefined4 FUN_0084a020(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_c [12];
  
  iVar2 = FUN_00849d50(1);
  if (0 < iVar2) {
    (**(code **)(*in_ECX + 0x200))();
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    if (iVar2 != 0) {
      FUN_00480d20();
      FUN_005a43c0(auStack_c);
      cVar1 = FUN_0059fd60(auStack_c,0);
      if (cVar1 != '\0') {
        iVar2 = FUN_00849dd0(auStack_c);
        if (iVar2 != 0) {
          FUN_00772870(0);
          return 1;
        }
      }
    }
  }
  return 0;
}



// ===== 00855430 FUN_00855430

void FUN_00855430(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 0085e870 FUN_0085e870

void FUN_0085e870(void)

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



// ===== 0085eee0 FUN_0085eee0

void FUN_0085eee0(void)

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



// ===== 0086a280 FUN_0086a280

void FUN_0086a280(void)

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



// ===== 0086fc30 FUN_0086fc30

undefined4 FUN_0086fc30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00883900 FUN_00883900

void FUN_00883900(void)

{
  int in_ECX;
  
  FUN_00883420(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 008866f0 FUN_008866f0

void FUN_008866f0(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe0) = *param_1;
  *(undefined4 *)(in_ECX + 0xe4) = param_1[1];
  FUN_0047c770(param_2);
  return;
}



// ===== 008885d0 FUN_008885d0

void FUN_008885d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_01277b0c;
  iVar1 = *(int *)(in_ECX + 0x4f4);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x4f0) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x4f0) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// ===== 008994e0 FUN_008994e0

undefined4 FUN_008994e0(void)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStack_72 [6];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [4];
  uint *local_50;
  uint *local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62380;
  local_c = ExceptionList;
  uVar4 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x44c)) || ((&DAT_011e8cf0)[uVar4 * 2] == 0))
  {
    return 0;
  }
  ExceptionList = &local_c;
  local_1c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_72 + -0x12));
  *(undefined1 *)(local_1c + 0x15) = 1;
  *(int *)(local_1c + 4) = local_1c;
  *(int *)local_1c = local_1c;
  *(int *)(local_1c + 8) = local_1c;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_30 = (undefined4 *)std::bad_alloc::ctor_dtor();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_50 = (uint *)0x0;
  local_4c = (uint *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_4._0_1_ = 3;
  FUN_00943210(local_54,local_44,local_20,local_34);
  puVar2 = local_4c;
  if ((local_50 == (uint *)0x0) || (puVar1 = local_50, (int)local_4c - (int)local_50 >> 2 == 0)) {
    if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_40,DAT_011e86d8);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    if (local_50 == (uint *)0x0) {
      local_50 = (uint *)0x0;
// ===== 0089e770 FUN_0089e770

void FUN_0089e770(void)

{
  if (DAT_01959ddc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ddc)(1);
  }
  DAT_01959ddc = (undefined4 *)0x0;
  return;
}



// ===== 008a0330 FUN_008a0330

void FUN_008a0330(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    param_1[7] = param_3[7];
  }
  return;
}



// ===== 008a6060 FUN_008a6060

void FUN_008a6060(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    FUN_008a5090(param_3);
  }
  return;
}



// ===== 008a61f0 FUN_008a61f0

void FUN_008a61f0(void)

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



// ===== 008a6500 FUN_008a6500

void FUN_008a6500(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008a47a0(param_1,param_2,param_3);
  return;
}



// ===== 008a65b0 FUN_008a65b0

void FUN_008a65b0(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        FUN_008a4e90(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x34;
    } while (param_2 != 0);
  }
  return;
}



// ===== 008a7090 FUN_008a7090

int FUN_008a7090(int param_1,int param_2,undefined4 param_3)

{
  FUN_008a65b0(param_1,param_2,param_3);
  return param_2 * 0x34 + param_1;
}



// ===== 008b0150 FUN_008b0150

void FUN_008b0150(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00978950();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008b92b0 FUN_008b92b0

void FUN_008b92b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008a3160();
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x224;
    param_1 = param_1 + 0x128;
    uVar2 = 0x6b;
    FUN_008a3160(0x6b,param_1,iVar1);
    FUN_008aa390(uVar2,param_1,iVar1);
  }
  return;
}



// ===== 008c25a0 FUN_008c25a0

undefined4 FUN_008c25a0(undefined1 *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x5c) == 0x12) {
    return 1;
  }
  iVar2 = *(int *)(in_ECX + 100);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(int *)(iVar2 + 0x34) == 0x12) && (*(int *)(iVar2 + 0x24) < 5)) break;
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



// ===== 008c88b0 FUN_008c88b0

void FUN_008c88b0(void)

{
  if (DAT_01959e88 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e88)(1);
  }
  DAT_01959e88 = (undefined4 *)0x0;
  return;
}



// ===== 008cf200 FUN_008cf200

void FUN_008cf200(void)

{
  int in_ECX;
  
  FUN_00bc4a40(&DAT_01988f50);
  FUN_00bc4a40(&DAT_01988f50);
  FUN_00bc4a40(&DAT_01988f50);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3a0) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0x3a4) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0x3a8) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3ac) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0x3b0) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0x3b4) = DAT_012779b0;
  *(undefined1 *)(in_ECX + 900) = 1;
  *(undefined1 *)(in_ECX + 0x385) = 0;
  *(undefined1 *)(in_ECX + 0x3e9) = 1;
  *(undefined1 *)(in_ECX + 1000) = 0;
  *(undefined1 *)(in_ECX + 0x386) = 0;
  *(undefined1 *)(in_ECX + 0x3cc) = 1;
  *(undefined1 *)(in_ECX + 0x3cd) = 0;
  *(undefined4 *)(in_ECX + 0x3d0) = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x447) = 0;
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined1 *)(in_ECX + 0x454) = 0;
  *(undefined1 *)(in_ECX + 0x3ea) = 0;
  *(undefined1 *)(in_ECX + 0x342) = 0;
  *(undefined1 *)(in_ECX + 0x350) = 0;
  *(undefined4 *)(in_ECX + 0x400) = 0;
  *(undefined1 *)(in_ECX + 0x427) = 0;
  *(undefined1 *)(in_ECX + 0x426) = 0;
  *(undefined1 *)(in_ECX + 0x444) = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0x430) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0x434) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0x438) = DAT_012779b0;
  *(undefined4 *)(in_ECX + 0x3f4) = 0x447a0000;
  *(undefined4 *)(in_ECX + 0x3f0) = 0x447a0000;
  *(undefined4 *)(in_ECX + 0x3f8) = 0x447a0000;
  *(undefined4 *)(in_ECX + 0x3e4) = 0;
  *(undefined4 *)(in_ECX + 0x3dc) = 0;
  *(undefined1 *)(in_ECX + 0x3ce) = 0;
  *(undefined4 *)(in_ECX + 0x3e0) = 0;
  *(undefined1 *)(in_ECX + 0x3ec) = 0;
  *(undefined1 *)(in_ECX + 0x3eb) = 0;
  *(undefined1 *)(in_ECX + 0x445) = 0;
  *(undefined1 *)(in_ECX + 0x3cf) = 0;
  *(undefined1 *)(in_ECX + 0x424) = 0;
  *(undefined4 *)(in_ECX + 0x420) = 0x3f000000;
  *(undefined1 *)(in_ECX + 0x425) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x450) = 0;
  return;
}



// ===== 008d83a0 FUN_008d83a0

void FUN_008d83a0(void)

{
  if (DAT_01959f30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f30)(1);
  }
  DAT_01959f30 = (undefined4 *)0x0;
  return;
}



// ===== 008da960 FUN_008da960

void FUN_008da960(float *param_1)

{
  float *in_ECX;
  float10 fVar1;
  float fVar2;
  float local_c;
  
  fVar2 = (param_1[3] * *param_1 - param_1[1] * param_1[2]) * 2.0;
  local_c = ABS(fVar2 - 1.0);
  if (0.0001 < local_c) {
    local_c = ABS(fVar2 - -1.0);
    if (0.0001 < local_c) {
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



// ===== 008ef580 FUN_008ef580

int * FUN_008ef580(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar1 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar1 = unaff_EBX;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) = *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// ===== 008f2ea0 FUN_008f2ea0

void FUN_008f2ea0(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  if ((0 < *(int *)(iVar3 + 0x108)) && (iVar3 = FUN_004dbae0(), iVar3 != 0)) {
    *(undefined1 *)(in_ECX + 0x124) = 1;
    *(undefined4 *)(in_ECX + 0x128) = param_1;
    if (param_2 != '\0') {
      uVar1 = *(undefined4 *)(iVar3 + 0x188);
      *(undefined4 *)(in_ECX + 0x10c) = 0;
      *(undefined4 *)(in_ECX + 0x114) = uVar1;
      *(undefined4 *)(in_ECX + 0x118) = uVar1;
      *(undefined4 *)(in_ECX + 0x11c) = param_1;
      *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x120);
      *(undefined1 *)(in_ECX + 0x108) = 1;
      return;
    }
    FUN_0053f350(param_1,0);
  }
  return;
}



// ===== 008fa6c0 FUN_008fa6c0

void FUN_008fa6c0(int param_1)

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



// ===== 0090e160 FUN_0090e160

undefined4 FUN_0090e160(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x20);
}



// ===== 00914ed0 FUN_00914ed0

void FUN_00914ed0(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(param_1 + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// ===== 0091aa70 FUN_0091aa70

void FUN_0091aa70(void)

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



// ===== 00925f60 FUN_00925f60

void FUN_00925f60(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_5c;
  undefined1 local_4c [48];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68728;
  local_10 = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_4c + 0x48);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  FUN_00922ac0(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x30;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    if (0x5555555U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x5555555 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_0091e960();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = FUN_00924270(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = FUN_009257f0(uVar4,param_2,local_4c);
      local_1c = local_1c & 0xffffff00;
      FUN_00924270(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = *(int *)(in_ECX + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
      }
      if (iVar2 != 0) {
// ===== 0093ae50 FUN_0093ae50

uint FUN_0093ae50(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  uint extraout_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar1 = (int)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6985e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)param_1 + 0xc);
  *param_4 = 1;
  EnterCriticalSection(lpCriticalSection);
  param_1 = (int *)CONCAT31(param_1._1_3_,*(int *)(iVar1 + 8) == 0);
  LeaveCriticalSection(lpCriticalSection);
  if ((char)param_1 != '\0') {
    ExceptionList = local_c;
    return extraout_EAX & 0xffffff00;
  }
  local_20 = iVar1;
  EnterCriticalSection(lpCriticalSection);
  local_1c = **(int **)(iVar1 + 4);
  iVar4 = *(int *)(local_1c + 8);
  LeaveCriticalSection(lpCriticalSection);
  local_30 = *(undefined4 *)(iVar4 + 8);
  FUN_0065d700(&local_30,0x20);
  local_38 = (int *)0x0;
  local_28 = iVar1;
  piVar3 = (int *)std::bad_alloc::ctor_dtor();
  local_10 = 0;
  local_4 = 0;
  local_14 = piVar3;
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  local_24 = (int *)**(int **)(iVar1 + 4);
  local_4._0_1_ = 1;
  if (local_24 != *(int **)(iVar1 + 4)) {
    do {
      piVar5 = local_24;
      if (9 < (int)local_38) break;
      local_34 = (int *)local_24[2];
      iVar4 = std::bad_alloc::ctor_dtor(piVar3,piVar3[1],&local_34);
      std::length_error::ctor_dtor(1);
      piVar3[1] = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
      piVar6 = (int *)*piVar5;
      if (piVar5 != *(int **)(iVar1 + 4)) {
        *(int **)piVar5[1] = piVar6;
        *(int *)(*piVar5 + 4) = piVar5[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar5,DAT_011e86d8);
      }
      local_38 = (int *)((int)local_38 + 1);
      piVar3 = local_14;
      local_24 = piVar6;
    } while (piVar6 != (int *)*(int *)(iVar1 + 4));
  }
  local_4 = (uint)local_4._1_3_ << 8;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
// ===== 00941020 FUN_00941020

void FUN_00941020(undefined4 param_1,char param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  int local_34;
  int local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69ceb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar3 = *(int *)(in_ECX + 0x870);
    local_30 = *(int *)(DAT_0127905c + 0x1c4);
    local_34 = 0;
    if (param_2 != '\0') {
      local_30 = 0;
    }
    _param_2 = 0;
    if (0 < iVar3) {
      do {
        piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + _param_2 * 8);
        iVar4 = piVar1[1];
        iVar9 = 0;
        if (0 < iVar4) {
          do {
            puVar2 = (uint *)(*piVar1 + iVar9 * 4);
            uVar8 = *puVar2 & 0xffff;
            piVar5 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
            if (((&DAT_011e8cf4)[uVar8 * 2] == *puVar2) && (piVar5 != (int *)0x0)) {
              cVar6 = FUN_007ab1a0();
              if ((cVar6 == '\0') &&
                 (((cVar6 = FUN_007ab1b0(), cVar6 == '\0' && (_param_2 != 1)) &&
                  (local_34 < local_30)))) {
                if (((uint)piVar5[10] >> 3 & 1) == 0) {
                  local_34 = local_34 + 1;
                  iVar7 = std::bad_alloc::ctor_dtor();
                  local_4 = 0;
                  if (iVar7 != 0) {
                    FUN_004a0620();
                    FUN_0049f800();
                    sr::BipedProjectileChange::ctor_dtor(piVar5,0);
                  }
                  local_4 = 0xffffffff;
                  FUN_007249d0();
                }
              }
              else {
                *(int *)(in_ECX + 0x890) = *(int *)(in_ECX + 0x890) + 1;
                (**(code **)(*piVar5 + 0x54))();
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar4);
        }
        _param_2 = _param_2 + 1;
      } while (_param_2 < iVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00946000 FUN_00946000

void FUN_00946000(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(**(undefined4 **)(in_ECX + 8),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 009749c0 FUN_009749c0

void FUN_009749c0(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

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
  FUN_00974370(param_1,iVar4,param_2,param_4,param_5);
  return;
}



// ===== 00975680 FUN_00975680

int FUN_00975680(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  
  iVar1 = *in_ECX;
  iVar6 = iVar1 + 1;
  if (in_ECX[1] < iVar6) {
    in_ECX[1] = iVar6;
  }
  if ((in_ECX[3] < iVar6) && (uVar2 = in_ECX[1], uVar2 != in_ECX[3])) {
    if ((int)uVar2 < 1) {
      pvVar3 = (void *)in_ECX[2];
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x80,*(int *)((int)pvVar3 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -0x10,DAT_011e86d8);
      }
      in_ECX[2] = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x80)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xffffffef < uVar5) | uVar5 + 0x10,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = puVar4 + 4;
        *puVar4 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar7,0x80,uVar2,(_func_void_void_ptr *)&LAB_00974490,FUN_00704cd0);
      }
      if (in_ECX[2] != 0) {
        iVar6 = iVar1;
        if (in_ECX[3] <= iVar1) {
          iVar6 = in_ECX[3];
        }
        if (iVar6 != 0) {
          iVar8 = iVar6 << 7;
          do {
            iVar8 = iVar8 + -0x80;
            iVar6 = iVar6 + -1;
            FUN_00975060(in_ECX[2] + iVar8);
          } while (iVar6 != 0);
        }
        pvVar3 = (void *)in_ECX[2];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x80,*(int *)((int)pvVar3 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -0x10,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)puVar7;
    }
    in_ECX[3] = uVar2;
  }
  *in_ECX = iVar1 + 1;
  FUN_00975060(param_1);
  return iVar1;
}



// ===== 00979b30 FUN_00979b30

void FUN_00979b30(float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_c;
  
  *(undefined1 *)(in_ECX + 0x230) = 1;
  FUN_005cd520(in_ECX + 0x170);
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x240) = local_c;
  *(undefined4 *)(in_ECX + 0x244) = local_c;
  *(float *)(in_ECX + 0x248) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x23c) = param_2;
  FUN_004b4cc0(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x234) = 1;
  FUN_00bc8110();
  return;
}



// ===== 0098fb60 FUN_0098fb60

void FUN_0098fb60(void)

{
  ushort uVar1;
  ushort *puVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_20;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  while ((*(int *)(in_ECX + 0x28) != *(int *)(in_ECX + 0x30) ||
         (*(int *)(in_ECX + 0x2c) != *(int *)(in_ECX + 0x34)))) {
    puVar2 = (ushort *)FUN_009928b0();
    uVar1 = *puVar2;
    puVar4 = &local_3c;
    for (uVar3 = (uint)(uVar1 >> 2); uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *(undefined4 *)puVar2;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)puVar4 = (char)*puVar2;
      puVar2 = (ushort *)((int)puVar2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    FUN_00992720((uint)uVar1);
    if (local_3c._2_2_ == 1) {
      FUN_00995ca0(local_20);
      (**(code **)(*local_38 + 8))();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// ===== 00990270 FUN_00990270

undefined4 FUN_00990270(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x28) == param_1) goto LAB_009902a9;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x58);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*(int *)(puVar1[2] + 0x28) == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
LAB_009902a9:
  return puVar1[2];
}



// ===== 00990340 FUN_00990340

void FUN_00990340(byte param_1)

{
  FUN_0098fc70();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 00993580 FUN_00993580

undefined4 FUN_00993580(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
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
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return 1;
}



// ===== 00995330 FUN_00995330

undefined4 FUN_00995330(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x60), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffff8) {
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0xffffffff;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// ===== 00998350 FUN_00998350

int FUN_00998350(int param_1,undefined4 param_2)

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
    piVar3 = (int *)FUN_009accc0(uVar1,1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009adfd0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_00998411;
  }
  FUN_00998030(param_2,piVar3);
LAB_00998411:
  FUN_00992f40();
  return iVar4;
}



// ===== 00999110 FUN_00999110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00999110(int param_1,uint param_2)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  float10 fVar7;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  iVar5 = 1;
  if (DAT_0195ae34 == 0) {
    return 2;
  }
  if (param_1 != 0) {
    iVar5 = FUN_00993190(&DAT_01107008,4);
    fVar7 = (float10)_CIpow();
    _DAT_01107004 = (float)fVar7;
    uStack_30 = 0;
    if ((iVar5 == 1) && (iVar5 = FUN_00993190(&uStack_30,4), uVar4 = param_2, iVar5 == 1)) {
      uStack_20 = 0;
      if (uStack_30 != 0) {
        while( true ) {
          uVar3 = 0;
          param_1 = 0;
          uStack_28 = 0;
          param_2 = 0;
          uStack_34 = 0;
          iVar5 = FUN_00993190(&param_1,4);
          if ((((iVar5 != 1) || (iVar5 = FUN_00993190(&uStack_28,4), iVar5 != 1)) ||
              (iVar5 = FUN_0099e690(param_1), iVar5 != 1)) ||
             ((iVar5 = FUN_0099d5c0(param_1,uStack_28), iVar5 != 1 ||
              (iVar5 = FUN_00993190(&param_2,4), iVar5 != 1)))) break;
          if (param_2 != 0) {
            cVar1 = FUN_00997160(param_2);
            iVar5 = 2 - (uint)(cVar1 != '\0');
          }
          if (iVar5 != 1) break;
          if (param_2 != 0) {
            do {
              uStack_24 = 0;
              iVar5 = FUN_00993190(&uStack_18,4);
              if (((iVar5 != 1) || (iVar5 = FUN_00993190(auStack_8,8), iVar5 != 1)) ||
                 ((iVar5 = FUN_00998120(auStack_8,uVar4,&uStack_24), iVar5 != 1 ||
                  (iVar5 = FUN_0099e330(param_1,uStack_18,uStack_24), iVar5 != 1))))
              goto LAB_009993aa;
              uVar3 = uVar3 + 1;
            } while (uVar3 < param_2);
          }
          iVar5 = FUN_00993190(&uStack_34,4);
          if (iVar5 != 1) break;
          uVar3 = 0;
          if (uStack_34 != 0) {
            do {
              iVar5 = FUN_00993190(&uStack_c,4);
              if ((((iVar5 != 1) || (iVar5 = FUN_00993190(&uStack_10,4), iVar5 != 1)) ||
                  (iVar5 = FUN_00993190(&uStack_14,4), iVar5 != 1)) ||
                 (iVar5 = FUN_0099ddb0(param_1,uStack_c,uStack_10,uStack_14,0), iVar5 != 1))
              goto LAB_009993aa;
              uVar3 = uVar3 + 1;
            } while (uVar3 < uStack_34);
          }
          uStack_20 = uStack_20 + 1;
          if (uStack_30 <= uStack_20) break;
        }
// ===== 0099c270 FUN_0099c270

undefined4 FUN_0099c270(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195aef8;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0195aef8 = (undefined4 *)puVar1[3];
    if (DAT_0195aef8 == (undefined4 *)0x0) {
      DAT_0195aef8 = (undefined4 *)0x0;
      DAT_0195aefc = 0;
    }
    DAT_0195af00 = DAT_0195af00 + -1;
    (**(code **)puVar1[2])(0,1);
    FUN_0099bec0(puVar1);
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
    puVar1 = DAT_0195aef8;
  }
  DAT_0195aef8 = puVar1;
  return 1;
}



// ===== 0099c6a0 FUN_0099c6a0

undefined4 FUN_0099c6a0(int param_1,undefined4 param_2,long param_3)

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



// ===== 0099d820 FUN_0099d820

undefined4 FUN_0099d820(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  puVar3 = *(undefined4 **)(in_ECX + 8);
  if (puVar3 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      iVar1 = puVar3[1];
      local_4 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 4;
      if (-1 < local_4 + -1) {
        iVar2 = (local_4 + -1) * 0x10;
        do {
          FUN_0099d720(*puVar3,*(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar2));
          iVar2 = iVar2 + -0x10;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      puVar3 = puVar3 + 2;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
  }
  return 1;
}



// ===== 0099f190 FUN_0099f190

undefined4 FUN_0099f190(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = piVar2;
  if (piVar2 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      if (1 < (uint)((int)piVar1 - (int)piVar2 >> 2)) {
        *piVar3 = piVar1[-1];
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
      return 1;
    }
  }
  return 2;
}



// ===== 0099f280 FUN_0099f280

undefined4 FUN_0099f280(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 2;
  if ((uint)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2) < 8) {
    for (piVar2 = *(int **)(param_1 + 0x28);
        (piVar2 != *(int **)(param_1 + 0x2c) && (*piVar2 != param_2)); piVar2 = piVar2 + 1) {
    }
    if ((((uint)piVar2 & (piVar2 == *(int **)(param_1 + 0x2c)) - 1) == 0) &&
       (iVar3 = FUN_0099f140(param_2), iVar3 != 0)) {
      *(char *)(param_1 + 0x31) = *(char *)(param_1 + 0x31) + '\x01';
      return 1;
    }
    uVar1 = 0x28;
  }
  return uVar1;
}



// ===== 009a2000 FUN_009a2000

void FUN_009a2000(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x14);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x14 + 1) * 0x14 >> 2;
    puVar1 = puVar3 + 5;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  *param_1 = *param_2;
  return;
}



// ===== 009a3890 FUN_009a3890

uint FUN_009a3890(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009a3070(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009a6820 FUN_009a6820

float10 FUN_009a6820(float param_1)

{
  float fVar1;
  float10 fVar2;
  float local_4;
  
  if (!NAN(param_1) && param_1 < 0.0 != (param_1 == 0.0)) {
    return (float10)-96.3;
  }
  local_4 = 0.0;
  fVar1 = 0.0;
  if (10.0 < param_1) {
    do {
      param_1 = param_1 * 0.1;
      fVar1 = fVar1 + 20.0;
    } while (10.0 < param_1);
    local_4 = fVar1;
  }
  if (param_1 < 1.0) {
    do {
      param_1 = param_1 * 10.0;
      local_4 = local_4 - 20.0;
    } while (param_1 < 1.0);
    fVar2 = (float10)FUN_009c14e0(param_1);
    return fVar2 + (float10)local_4;
  }
  fVar2 = (float10)FUN_009c14e0(param_1);
  return fVar2 + (float10)local_4;
}



// ===== 009a6f10 FUN_009a6f10

void FUN_009a6f10(void)

{
  int iVar1;
  
  iVar1 = FUN_009a6aa0();
  if (iVar1 == 1) {
    iVar1 = FUN_009a6aa0();
    if (iVar1 == 1) {
      iVar1 = FUN_009a6aa0();
      if (iVar1 == 1) {
        iVar1 = FUN_009a6aa0();
        if (iVar1 == 1) {
          FUN_009a6aa0();
          return;
        }
      }
    }
  }
  return;
}



// ===== 009aaca0 FUN_009aaca0

undefined4 FUN_009aaca0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// ===== 009ab300 FUN_009ab300

int * FUN_009ab300(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0xe0,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c4ac0(param_1);
    *piVar1 = (int)&PTR_FUN_00f635f8;
    piVar1[7] = (int)&PTR_LAB_00f635f4;
    FUN_009a9e70();
    iVar2 = FUN_009aa890();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009acbd0 FUN_009acbd0

void FUN_009acbd0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x50))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009add60 FUN_009add60

undefined4 FUN_009add60(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
    *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
    FUN_009ad9f0();
  }
  return 1;
}



// ===== 009ae6a0 FUN_009ae6a0

void FUN_009ae6a0(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  return;
}



// ===== 009af380 FUN_009af380

void FUN_009af380(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  return;
}



// ===== 009b0110 FUN_009b0110

int * FUN_009b0110(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      piVar2 = (int *)0x0;
LAB_009b0148:
      if (piVar2 == (int *)0x0) {
        piVar3 = (int *)FUN_009afa00();
        if (piVar3 != (int *)0x0) {
          if (param_1 != 0) {
            w_InterlockedIncrement();
          }
          if (*piVar3 != 0) {
            FUN_009a9b10();
          }
          piVar2 = piVar3 + 1;
          *piVar3 = param_1;
          *piVar2 = param_2;
        }
      }
      else {
        *piVar2 = param_2;
      }
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      return piVar2;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      goto LAB_009b0148;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b3e40 FUN_009b3e40

undefined4 FUN_009b3e40(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 0x98);
  if (piVar3 != (int *)0x0) {
    while (piVar3[1] != param_1) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return 1;
      }
    }
    if (piVar3 != (int *)0xfffffff8) {
      fVar2 = (float)piVar3[5];
      if (piVar3[4] != 0) {
        FUN_0099fa00(piVar3[4],0x10000,fVar2,0,1);
      }
      if (piVar3[4] == 0) {
        fVar1 = (float)piVar3[5];
        piVar3[5] = (int)fVar2;
        FUN_009aa660(fVar2 - fVar1,0,0);
      }
    }
  }
  return 1;
}



// ===== 009b4520 FUN_009b4520

undefined4 FUN_009b4520(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x1a];
  piVar1 = (int *)in_ECX[0x1b];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x2c))(0);
      FUN_009ac5b0(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// ===== 009b5f60 FUN_009b5f60

void FUN_009b5f60(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f642cc;
  FUN_009c65a0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b65e0 FUN_009b65e0

undefined4 FUN_009b65e0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6800(param_1);
  FUN_009ba130(0xe,param_1,0,0);
  return uVar1;
}



// ===== 009b6620 FUN_009b6620

undefined4 FUN_009b6620(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6830(param_1);
  FUN_009ba130(0x23,param_1,0,0);
  return uVar1;
}



// ===== 009b81e0 FUN_009b81e0

int FUN_009b81e0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_009b20e0(param_1);
  if (iVar1 == 1) {
    (**(code **)(*in_ECX + 0x40))();
  }
  return iVar1;
}



// ===== 009c5450 FUN_009c5450

void FUN_009c5450(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ce0;
  if ((void *)in_ECX[0xc] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xc]);
  }
  FUN_009c53b0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c5bd0 FUN_009c5bd0

undefined4 FUN_009c5bd0(void)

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



// ===== 009c6610 FUN_009c6610

undefined4 FUN_009c6610(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 8) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6e40 FUN_009c6e40

int FUN_009c6e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if (*(void **)(in_ECX + 0x7c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x7c));
    *(int *)(in_ECX + 0x7c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  iVar2 = FUN_009940c0(param_1,param_2,param_3);
  if ((iVar2 == 1) && (2 < *(uint *)(in_ECX + 0x80))) {
    iVar1 = *(int *)(in_ECX + 0x7c);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar1 + -0xc + *(uint *)(in_ECX + 0x80) * 0xc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return iVar2;
}



// ===== 009c9df0 FUN_009c9df0

void FUN_009c9df0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[6] == 2) {
      FUN_009ce910(puVar2 + 5);
      puVar3 = (undefined4 *)0x0;
      puVar1 = DAT_01106fc0;
      while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
        iVar5 = FUN_009ccf70();
        if (puVar4[1] == iVar5) {
          puVar1 = (undefined4 *)*puVar4;
          if (puVar4 == DAT_01106fc0) {
            DAT_01106fc0 = puVar1;
          }
          else {
            *puVar3 = *puVar4;
          }
          if (puVar4 == DAT_01106fc4) {
            DAT_01106fc4 = puVar3;
          }
          *puVar4 = DAT_01106fc8;
          DAT_01106fcc = DAT_01106fcc + -1;
          DAT_01106fc8 = puVar4;
        }
        else {
          puVar3 = puVar4;
          puVar1 = (undefined4 *)*puVar4;
        }
      }
      puVar1 = (undefined4 *)puVar2[1];
      if (puVar2 == *(undefined4 **)(param_1 + 4)) {
        *(undefined4 **)(param_1 + 4) = puVar1;
      }
      else {
        local_4[1] = puVar1;
      }
      if (puVar2 == *(undefined4 **)(param_1 + 8)) {
        *(undefined4 **)(param_1 + 8) = local_4;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      FUN_009cc770();
      (**(code **)*puVar2)(1);
      AK::MemoryMgr::Free(DAT_01106f94,puVar2);
    }
    else {
      puVar1 = (undefined4 *)puVar2[1];
      local_4 = puVar2;
    }
  }
  return;
}



// ===== 009ced30 FUN_009ced30

void FUN_009ced30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = DAT_01106ddc;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
LAB_009ced56:
      piVar2 = (int *)FUN_009cec70();
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar3 = piVar2 + 2;
      }
      if (piVar3 != (int *)0x0) {
LAB_009ced6d:
        QueryPerformanceCounter((LARGE_INTEGER *)(piVar3 + 4));
      }
      return;
    }
    if (puVar1[2] == param_1) {
      piVar3 = puVar1 + 4;
      if (piVar3 != (int *)0x0) goto LAB_009ced6d;
      goto LAB_009ced56;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009d38f0 FUN_009d38f0

undefined4 FUN_009d38f0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  return 1;
}



// ===== 009df4e0 FUN_009df4e0

undefined4 FUN_009df4e0(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_24;
  float *pfStack_20;
  float *pfStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar8 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar14 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar14;
  fVar17 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar5 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x48) = uVar5;
  if ((float)fVar14 - fVar17 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar17;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar17 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar17;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar5 = FUN_009899f6();
  fVar15 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar5;
  if (fVar17 - fVar1 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar17;
  if ((char)iVar8 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar15 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar15 = fVar15 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar15;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  fVar17 = *(float *)(in_ECX + 0x70);
  uVar5 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x78) = uVar5;
  if (fVar15 - fVar17 <= 0.0) {
// ===== 009e2870 FUN_009e2870

uint FUN_009e2870(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 & 1) == 0) {
    param_1 = param_1 + 1;
  }
  do {
    if (param_1 == 2) {
      return 2;
    }
    if ((param_1 & 1) != 0) {
      iVar1 = FUN_009899f6();
      iVar2 = 3;
      if (iVar1 + 1 < 4) {
        return param_1;
      }
      while ((int)param_1 % iVar2 != 0) {
        iVar2 = iVar2 + 2;
        if (iVar1 + 1 <= iVar2) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 2;
  } while( true );
}



// ===== 00a3d7a0 FUN_00a3d7a0

void FUN_00a3d7a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  int *piVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  short *psVar16;
  int iVar17;
  code *pcVar18;
  float *pfVar19;
  float10 fVar20;
  int iStack_1e0;
  int local_1dc;
  int local_1d8;
  int iStack_1b0;
  float local_1ac;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float fStack_150;
  float fStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_13c;
  int iStack_138;
  float local_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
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
// ===== 00a4e400 FUN_00a4e400

int * FUN_00a4e400(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  TlsGetValue(DAT_0195b754);
  piVar2 = (int *)FUN_00a49c70(iVar1 + 0xd,0x14);
  *piVar2 = *in_ECX;
  piVar2[1] = in_ECX[1];
  piVar2[2] = 0;
  memcpy(piVar2 + 3,in_ECX + 3,*in_ECX + 1);
  return piVar2;
}



// ===== 00a71400 FUN_00a71400

void FUN_00a71400(undefined1 *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2 - *param_3;
  fVar3 = (param_2[1] - param_3[1]) * (param_2[2] - param_4[2]) -
          (param_2[2] - param_3[2]) * (param_2[1] - param_4[1]);
  fVar2 = (*param_2 - *param_4) * (param_2[2] - param_3[2]) - fVar1 * (param_2[2] - param_4[2]);
  fVar4 = (param_2[1] - param_4[1]) * fVar1 - (param_2[1] - param_3[1]) * (*param_2 - *param_4);
  fVar6 = (param_3[1] - param_2[1]) * (param_3[2] - param_4[2]) -
          (param_3[2] - param_2[2]) * (param_3[1] - param_4[1]);
  fVar5 = (*param_3 - *param_4) * (param_3[2] - param_2[2]) -
          (*param_3 - *param_2) * (param_3[2] - param_4[2]);
  fVar7 = (param_3[1] - param_4[1]) * (*param_3 - *param_2) -
          (param_3[1] - param_2[1]) * (*param_3 - *param_4);
  if ((param_5 <= fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) &&
     (param_5 <= fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5)) {
    fVar2 = param_2[1] - param_3[1];
    fVar3 = param_2[2] - param_3[2];
    fVar4 = *param_4 - *param_3;
    fVar5 = param_4[1] - param_3[1];
    fVar6 = param_4[2] - param_3[2];
    fVar7 = fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4;
    if ((fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) *
        (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) - fVar7 * fVar7 != 0.0) {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}



// ===== 00a95c30 FUN_00a95c30

void FUN_00a95c30(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  undefined1 auStack_1f2 [10];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_3;
  piVar5 = (int *)*param_2;
  FUN_00b3d020(param_2[2],param_3[2]);
  local_18c = (uint)*(byte *)(in_ECX + 0x15);
  local_190 = (uint)*(byte *)(in_ECX + 0x14);
  iVar7 = in_ECX + 0xc;
  local_188 = (uint)*(byte *)(in_ECX + 0x16);
  local_184 = (uint)*(byte *)(in_ECX + 0x17);
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar5 + 0x30))(iVar7,local_190,local_170);
  (**(code **)(*piVar4 + 0x30))(iVar7 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00b09ac0(piVar5,piVar4,&fStack_1e8,auStack_1f2 + -6);
  if (iStack_194 != 0) {
    FUN_00b079e0(iVar7);
  }
  FUN_00b07ad0(auStack_1f2 + -6,param_5);
  fVar1 = *param_5;
  pfVar6 = (float *)param_2[2];
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  param_5[0x10] = fVar2 * pfVar6[4] + fVar1 * *pfVar6 + fVar3 * pfVar6[8];
  param_5[0x11] = pfVar6[9] * fVar3 + pfVar6[1] * fVar1 + pfVar6[5] * fVar2;
  param_5[0x12] = fVar3 * pfVar6[10] + pfVar6[6] * fVar2 + pfVar6[2] * fVar1;
  param_5[0x13] = 0.0;
  fVar1 = (param_5[8] - (float)piVar5[4]) - (float)piVar4[4];
  param_5[8] = fVar1;
  if (fVar1 < *(float *)(param_4 + 4)) {
    fVar2 = (float)piVar5[4];
    param_5[4] = param_5[4] - fVar2 * *param_5;
    param_5[5] = param_5[5] - param_5[1] * fVar2;
    param_5[6] = param_5[6] - param_5[2] * fVar2;
    param_5[7] = param_5[7] - param_5[3] * fVar2;
    fVar1 = -fVar1;
    fStack_1b8 = (param_5[4] + fVar1 * *param_5) - fStack_1b8;
    fStack_1b4 = (param_5[1] * fVar1 + param_5[5]) - fStack_1b4;
    fStack_1b0 = (fVar1 * param_5[2] + param_5[6]) - fStack_1b0;
    param_5[0xc] = fStack_1b4 * fStack_1e4 + fStack_1b8 * fStack_1e8 + fStack_1b0 * fStack_1e0;
    param_5[0xd] = local_1d0 * fStack_1b0 + fStack_1d8 * fStack_1b8 + fStack_1d4 * fStack_1b4;
    *param_1 = 1;
    param_5[0xe] = fStack_1b0 * fStack_1c0 + fStack_1c4 * fStack_1b4 + fStack_1c8 * fStack_1b8;
    param_5[0xf] = 0.0;
    return;
// ===== 00a98a00 FUN_00a98a00

uint FUN_00a98a00(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)FUN_00bd9100();
  iVar1 = puVar2[1];
  uVar5 = iVar1 * 2 + 3U & 0xfffffffc;
  iVar6 = param_2[1] + uVar5;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar6) {
    iVar3 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar6) {
      iVar3 = iVar6;
    }
    FUN_00a4dbe0(param_2,iVar3,1);
  }
  param_2[1] = iVar6;
  memcpy((void *)(*param_2 + param_3),(void *)*puVar2,iVar1 * 2);
  piVar4 = (int *)FUN_00bd9160(0);
  *piVar4 = param_3;
  return uVar5;
}



// ===== 00ac16e0 FUN_00ac16e0

void FUN_00ac16e0(void)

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



// ===== 00accf30 FUN_00accf30

void FUN_00accf30(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  *(byte *)(*(int *)(param_2 + 8) + 0x27) = *(byte *)(*(int *)(param_2 + 8) + 0x27) & 0xfd | 1;
  if (*(int *)(param_1 + 0x80) == 0) {
    *(undefined4 *)(param_1 + 0x80) = 1;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x11c) != 0)) {
      FUN_00acc7d0(param_1,param_2);
    }
    FUN_00adee90(param_2);
    piVar1 = (int *)(param_1 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0'))
    {
      FUN_00aa4650();
      return;
    }
  }
  else {
    if ((param_3 != 0) && (*(int *)(param_1 + 0x11c) != 0)) {
      FUN_00acc7d0(param_1,param_2);
    }
    FUN_00adee90(param_2);
  }
  return;
}



// ===== 00ae3db0 FUN_00ae3db0

void FUN_00ae3db0(undefined1 *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float fStack_68;
  float local_64;
  int iStack_54;
  uint uStack_50;
  float afStack_28 [9];
  
  local_64 = 0.0;
  iVar7 = 3;
  do {
    fVar12 = (float10)_CIsqrt();
    if (local_64 < (float)fVar12) {
      local_64 = (float)fVar12;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (local_64 != 0.0) {
    iVar7 = 3;
    pfVar6 = (float *)(param_2 + 8);
    do {
      iVar7 = iVar7 + -1;
      pfVar6[-8] = pfVar6[-8] / local_64;
      pfVar6[-4] = pfVar6[-4] / local_64;
      *pfVar6 = *pfVar6 / local_64;
      pfVar6 = pfVar6 + 1;
    } while (iVar7 != 0);
  }
  afStack_28[3] = (float)*param_2;
  if ((float)param_2[8] == 0.0) {
    afStack_28[4] = (float)param_2[5];
    afStack_28[5] = (float)param_2[10];
    afStack_28[0] = (float)param_2[4];
    afStack_28[1] = (float)param_2[9];
    afStack_28[2] = 0.0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    fVar2 = 1.0;
    *param_2 = 0x3f800000;
    param_2[5] = 0x3f800000;
  }
  else {
    afStack_28[2] = 0.0;
    fVar1 = (float)param_2[8];
    fVar2 = (float)param_2[4];
    fVar12 = (float10)_CIsqrt();
    afStack_28[0] = (float)fVar12;
    fVar2 = fVar2 / afStack_28[0];
    fVar1 = fVar1 / afStack_28[0];
    fVar3 = (fVar2 + fVar2) * (float)param_2[9] + ((float)param_2[10] - (float)param_2[5]) * fVar1;
    fVar4 = fVar3 * fVar1;
    afStack_28[4] = fVar4 + (float)param_2[5];
    afStack_28[5] = (float)param_2[10] - fVar4;
    afStack_28[1] = (float)param_2[9] - fVar3 * fVar2;
    *param_2 = 0x3f800000;
    param_2[4] = 0;
// ===== 00afe240 FUN_00afe240

void FUN_00afe240(int param_1,byte *param_2,float param_3)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  char *pcVar8;
  float *pfVar9;
  undefined4 *in_ECX;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int unaff_ESI;
  undefined1 local_69;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  
  pcVar8 = (char *)FUN_00a94ca0(&local_69,param_2);
  if (*pcVar8 != '\0') {
    return;
  }
  local_18 = (uint)*param_2;
  local_14 = (uint)param_2[1];
  pcVar8 = (char *)FUN_00afdda0(&local_69,&local_50);
  if (*pcVar8 == '\0') {
    return;
  }
  param_3 = param_3 * 0.999;
  if ((NAN(param_3) || NAN(local_1c)) || param_3 < local_1c == (param_3 == local_1c)) {
    return;
  }
  if (*param_2 < 7) {
    if (*param_2 < 3) {
      pfVar9 = (float *)in_ECX[6];
      local_60 = pfVar9[8] * local_38 + local_40 * *pfVar9 + pfVar9[4] * local_3c + pfVar9[0xc];
      local_5c = pfVar9[9] * local_38 + pfVar9[1] * local_40 + pfVar9[5] * local_3c + pfVar9[0xd];
      fVar4 = local_40 * pfVar9[2] + pfVar9[6] * local_3c;
      fVar3 = pfVar9[10] * local_38;
    }
    else {
      pfVar9 = (float *)in_ECX[5];
      local_60 = pfVar9[8] * local_48 + local_50 * *pfVar9 + pfVar9[4] * local_4c + pfVar9[0xc];
      local_5c = pfVar9[9] * local_48 + pfVar9[1] * local_50 + pfVar9[5] * local_4c + pfVar9[0xd];
      fVar3 = pfVar9[6] * local_4c + pfVar9[2] * local_50;
      fVar4 = local_48 * pfVar9[10];
    }
    fVar6 = local_5c;
    fVar5 = local_60;
    iVar10 = 0;
    fVar3 = fVar4 + fVar3 + pfVar9[0xe];
    local_58 = fVar3;
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar12 = 0;
      do {
        if (*(byte *)(param_1 + iVar10 * 4) < 7) {
          local_60 = fVar5 - *(float *)(in_ECX[4] + 0x10 + iVar12);
          iVar1 = in_ECX[4] + 0x10 + iVar12;
          local_5c = fVar6 - *(float *)(iVar1 + 4);
          local_58 = fVar3 - *(float *)(iVar1 + 8);
// ===== 00b05b00 FUN_00b05b00

uint FUN_00b05b00(float *param_1,float *param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  
  fVar2 = param_2[8] - param_2[4];
  fVar3 = param_2[9] - param_2[5];
  fVar4 = param_2[10] - param_2[6];
  fVar5 = *param_2 - param_2[8];
  fVar6 = param_2[1] - param_2[9];
  fVar7 = param_2[2] - param_2[10];
  fVar10 = fVar3 * fVar7 - fVar4 * fVar6;
  fVar9 = fVar5 * fVar4 - fVar7 * fVar2;
  fVar8 = fVar6 * fVar2 - fVar3 * fVar5;
  fVar2 = fVar10 * ((param_1[1] - param_2[5]) * fVar4 - (param_1[2] - param_2[6]) * fVar3) +
          fVar9 * (fVar2 * (param_1[2] - param_2[6]) - (*param_1 - param_2[4]) * fVar4) +
          fVar8 * ((*param_1 - param_2[4]) * fVar3 - (param_1[1] - param_2[5]) * fVar2);
  fVar4 = (fVar6 * (*param_1 - param_2[8]) - fVar5 * (param_1[1] - param_2[9])) * fVar8 +
          ((param_1[2] - param_2[10]) * fVar5 - (*param_1 - param_2[8]) * fVar7) * fVar9 +
          ((param_1[1] - param_2[9]) * fVar7 - (param_1[2] - param_2[10]) * fVar6) * fVar10;
  fVar3 = ((*param_1 - *param_2) * (param_2[5] - param_2[1]) -
          (param_2[4] - *param_2) * (param_1[1] - param_2[1])) * fVar8 +
          ((param_2[4] - *param_2) * (param_1[2] - param_2[2]) -
          (*param_1 - *param_2) * (param_2[6] - param_2[2])) * fVar9 +
          ((param_2[6] - param_2[2]) * (param_1[1] - param_2[1]) -
          (param_2[5] - param_2[1]) * (param_1[2] - param_2[2])) * fVar10;
  *(float *)(in_ECX + 0x160) = fVar2;
  *(float *)(in_ECX + 0x164) = fVar4;
  *(float *)(in_ECX + 0x168) = fVar3;
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  if (0.0 <= fVar2) {
    uVar13 = 0;
  }
  else {
    uVar13 = 8;
  }
  if (0.0 <= fVar4) {
    uVar12 = 0;
  }
  else {
    uVar12 = 4;
  }
  if (0.0 <= fVar3) {
    uVar11 = 0;
  }
  else {
    uVar11 = 2;
  }
  uVar13 = uVar11 | uVar12 | uVar13;
  if (param_3 != 0) {
    *(float *)(in_ECX + 0x120) = fVar10;
    *(float *)(in_ECX + 0x124) = fVar9;
    *(float *)(in_ECX + 0x128) = fVar8;
    *(undefined4 *)(in_ECX + 300) = 0;
    if (uVar13 != 0xe) {
      return uVar13;
    }
    if ((*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0xa8)) * fVar8 +
        (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0xa4)) * fVar9 +
        (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0xa0)) * fVar10 < 0.0) {
      *(float *)(in_ECX + 0x120) = -fVar10;
      *(float *)(in_ECX + 0x124) = -fVar9;
      *(float *)(in_ECX + 0x128) = -fVar8;
      *(undefined4 *)(in_ECX + 300) = 0x80000000;
      fVar2 = *param_2;
      fVar3 = param_2[1];
// ===== 00b2a050 FUN_00b2a050

void FUN_00b2a050(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b2ab20 FUN_00b2ab20

void FUN_00b2ab20(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40 [6];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  FUN_00b2a970(param_1,&local_a0);
  *param_3 = local_90 + local_a0;
  param_3[1] = local_8c + local_9c;
  param_3[2] = local_88 + local_98;
  param_3[3] = local_94 + local_84;
  *param_3 = *param_3 * 0.5;
  param_3[1] = param_3[1] * 0.5;
  param_3[2] = param_3[2] * 0.5;
  param_3[3] = param_3[3] * 0.5;
  local_90 = local_90 - local_a0;
  *param_2 = local_90;
  local_8c = local_8c - local_9c;
  param_2[1] = local_8c;
  local_88 = local_88 - local_98;
  param_2[2] = local_88;
  param_2[3] = local_84 - local_94;
  if (local_88 <= 1.1920929e-07) {
    local_18 = 1.0;
  }
  else {
    local_18 = 1.0 / local_88;
  }
  if (local_8c <= 1.1920929e-07) {
    local_40[5] = 1.0;
  }
  else {
    local_40[5] = 1.0 / local_8c;
  }
  if (local_90 <= 1.1920929e-07) {
    local_40[0] = 1.0;
  }
  else {
    local_40[0] = 1.0 / local_90;
  }
  iVar3 = 0;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_a4 = 0;
  local_40[3] = 0.0;
  local_40[4] = 0.0;
  local_28 = 0;
  local_24 = 0;
// ===== 00b2c240 FUN_00b2c240

void FUN_00b2c240(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  TlsGetValue(DAT_0195b754);
  uVar1 = FUN_00a49ed0(0x80,0x14);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      w_vsprintf(uVar1,"%d(%d)",iVar2,*(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 8));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  TlsGetValue(DAT_0195b754);
  FUN_00a49f00(uVar1);
  return;
}



// ===== 00b393c0 FUN_00b393c0

void FUN_00b393c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 4;
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x40) = *param_2;
  *(undefined4 *)(in_ECX + 0x44) = param_2[1];
  *(undefined4 *)(in_ECX + 0x48) = param_2[2];
  *(undefined4 *)(in_ECX + 0x4c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = *param_3;
  *(undefined4 *)(in_ECX + 0x24) = param_3[1];
  *(undefined4 *)(in_ECX + 0x28) = param_3[2];
  uVar1 = param_3[3];
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = uVar1;
  *(undefined4 *)(in_ECX + 0x70) = param_1[4];
  *(undefined4 *)(in_ECX + 0x74) = param_1[5];
  *(undefined4 *)(in_ECX + 0x78) = param_1[6];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x80) = param_2[4];
  *(undefined4 *)(in_ECX + 0x84) = param_2[5];
  *(undefined4 *)(in_ECX + 0x88) = param_2[6];
  *(undefined4 *)(in_ECX + 0x8c) = param_2[7];
  *(undefined4 *)(in_ECX + 0x60) = param_3[4];
  *(undefined4 *)(in_ECX + 100) = param_3[5];
  *(undefined4 *)(in_ECX + 0x68) = param_3[6];
  uVar1 = param_3[7];
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = uVar1;
  *(undefined4 *)(in_ECX + 0xb0) = param_1[8];
  *(undefined4 *)(in_ECX + 0xb4) = param_1[9];
  *(undefined4 *)(in_ECX + 0xb8) = param_1[10];
  *(undefined4 *)(in_ECX + 0xbc) = param_1[0xb];
  *(undefined4 *)(in_ECX + 0xc0) = param_2[8];
  *(undefined4 *)(in_ECX + 0xc4) = param_2[9];
  *(undefined4 *)(in_ECX + 200) = param_2[10];
  *(undefined4 *)(in_ECX + 0xcc) = param_2[0xb];
  *(undefined4 *)(in_ECX + 0xa0) = param_3[8];
  *(undefined4 *)(in_ECX + 0xa4) = param_3[9];
  *(undefined4 *)(in_ECX + 0xa8) = param_3[10];
  *(undefined4 *)(in_ECX + 0xac) = param_3[0xb];
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = param_1[0xc];
  *(undefined4 *)(in_ECX + 0xf4) = param_1[0xd];
  *(undefined4 *)(in_ECX + 0xf8) = param_1[0xe];
  *(undefined4 *)(in_ECX + 0xfc) = param_1[0xf];
  *(undefined4 *)(in_ECX + 0x100) = param_2[0xc];
  *(undefined4 *)(in_ECX + 0x104) = param_2[0xd];
  *(undefined4 *)(in_ECX + 0x108) = param_2[0xe];
  *(undefined4 *)(in_ECX + 0x10c) = param_2[0xf];
  *(undefined4 *)(in_ECX + 0xe0) = param_3[0xc];
  *(undefined4 *)(in_ECX + 0xe4) = param_3[0xd];
  *(undefined4 *)(in_ECX + 0xe8) = param_3[0xe];
  uVar1 = param_3[0xf];
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0xec) = uVar1;
  FUN_00b3a550();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00b3a4c0 FUN_00b3a4c0

void FUN_00b3a4c0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 0xc) + -1;
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = (int)param_2;
    param_2 = (undefined4 *)(in_ECX + 0xde0 + iVar2 * 4);
    do {
      if (iVar2 < 0) break;
      uVar1 = *param_2;
      param_2 = param_2 + -1;
      *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar1;
      param_1[1] = param_1[1] + 1;
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -1;
    } while (iVar3 != 0);
    if (0 < iVar3) {
      do {
        iVar2 = *(int *)(in_ECX + 0x10);
        *(int *)(in_ECX + 0x10) = iVar2 + 1;
        *(int *)(*param_1 + param_1[1] * 4) = iVar2 * 0x50 + 0xf70 + in_ECX;
        param_1[1] = param_1[1] + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



// ===== 00b3b2e0 FUN_00b3b2e0

byte FUN_00b3b2e0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int in_ECX;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float local_54;
  
  iVar12 = param_1[1];
  puVar13 = param_3;
  if (0 < iVar12) {
    iVar11 = 0;
    do {
      if (puVar13 == (undefined4 *)0x0) {
        return 2;
      }
      piVar2 = (int *)*param_1;
      pfVar3 = (float *)piVar2[iVar11];
      iVar1 = iVar11 + 1;
      if (iVar1 < iVar12) {
        local_54 = (float)piVar2[iVar11 + 1];
      }
      else {
        local_54 = (float)*piVar2;
      }
      pfVar3[7] = (float)pfVar3;
      pfVar3[0xb] = (float)pfVar3;
      pfVar3[0xf] = (float)pfVar3;
      pfVar3[5] = (float)(pfVar3 + 8);
      pfVar3[0xd] = (float)(pfVar3 + 4);
      pfVar3[9] = (float)(pfVar3 + 0xc);
      pfVar4 = *(float **)puVar13[1];
      pfVar5 = (float *)*puVar13;
      pfVar6 = (float *)*param_4;
      pfVar3[4] = (float)pfVar4;
      pfVar3[8] = (float)pfVar5;
      pfVar3[0xc] = (float)pfVar6;
      puVar13[2] = pfVar3 + 4;
      pfVar3[6] = (float)puVar13;
      *(float **)((int)local_54 + 0x28) = pfVar3 + 0xc;
      pfVar3[0xe] = (float)((int)local_54 + 0x20);
      fVar8 = (pfVar4[1] - pfVar5[1]) * (pfVar5[2] - pfVar6[2]) -
              (pfVar4[2] - pfVar5[2]) * (pfVar5[1] - pfVar6[1]);
      fVar7 = (*pfVar5 - *pfVar6) * (pfVar4[2] - pfVar5[2]) -
              (*pfVar4 - *pfVar5) * (pfVar5[2] - pfVar6[2]);
      fVar9 = (pfVar5[1] - pfVar6[1]) * (*pfVar4 - *pfVar5) -
              (pfVar4[1] - pfVar5[1]) * (*pfVar5 - *pfVar6);
      fVar10 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
      if (fVar10 == 0.0) {
        return 2;
      }
      if (fVar10 == 0.0) {
        local_54 = 0.0;
      }
      else {
        fVar15 = (float10)_CIsqrt();
        local_54 = 1.0 / (float)fVar15;
      }
      pfVar3[0x10] = local_54 * fVar9 * pfVar4[2] +
                     local_54 * fVar7 * pfVar4[1] + local_54 * fVar8 * *pfVar4;
      *pfVar3 = local_54 * fVar8;
      pfVar3[1] = local_54 * fVar7;
      pfVar3[2] = local_54 * fVar9;
      pfVar3[3] = local_54 * 0.0;
      puVar14 = puVar13 + 1;
      puVar13 = *(undefined4 **)(*(int *)*puVar14 + 0x30);
// ===== 00b3d700 FUN_00b3d700

void FUN_00b3d700(void)

{
  FUN_00b3d540();
  FUN_0061bf20();
  return;
}



// ===== 00b419b0 FUN_00b419b0

void FUN_00b419b0(void)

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
  float *in_ECX;
  float local_44;
  
  fVar19 = in_ECX[5] * in_ECX[10] - in_ECX[6] * in_ECX[9];
  fVar20 = in_ECX[6] * in_ECX[8] - in_ECX[10] * in_ECX[4];
  fVar21 = in_ECX[9] * in_ECX[4] - in_ECX[5] * in_ECX[8];
  fVar1 = in_ECX[2];
  fVar2 = in_ECX[1];
  fVar3 = *in_ECX;
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[1];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[6];
  fVar8 = in_ECX[1];
  fVar9 = in_ECX[5];
  fVar10 = in_ECX[2];
  fVar11 = in_ECX[4];
  fVar12 = in_ECX[2];
  fVar13 = in_ECX[6];
  fVar14 = *in_ECX;
  fVar15 = in_ECX[5];
  fVar16 = *in_ECX;
  fVar17 = in_ECX[4];
  fVar18 = in_ECX[1];
  local_44 = fVar20 * in_ECX[1] + fVar19 * *in_ECX + fVar21 * in_ECX[2];
  if (local_44 < 1.6940659e-21) {
    local_44 = 1.6940659e-21;
  }
  local_44 = 1.0 / local_44;
  *in_ECX = local_44 * fVar19;
  in_ECX[1] = fVar20 * local_44;
  in_ECX[2] = local_44 * fVar21;
  fVar19 = local_44 * 0.0;
  in_ECX[3] = fVar19;
  in_ECX[4] = (fVar1 * in_ECX[9] - in_ECX[10] * fVar2) * local_44;
  in_ECX[5] = (in_ECX[10] * fVar3 - fVar4 * in_ECX[8]) * local_44;
  in_ECX[6] = (in_ECX[8] * fVar5 - fVar6 * in_ECX[9]) * local_44;
  in_ECX[7] = fVar19;
  in_ECX[8] = (fVar7 * fVar8 - fVar9 * fVar10) * local_44;
  in_ECX[9] = (fVar11 * fVar12 - fVar13 * fVar14) * local_44;
  in_ECX[10] = (fVar15 * fVar16 - fVar17 * fVar18) * local_44;
  in_ECX[0xb] = fVar19;
  return;
}



// ===== 00b486e0 FUN_00b486e0

void FUN_00b486e0(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b51300 FUN_00b51300

void FUN_00b51300(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EDI;
  
  if (param_2 == 4) {
    FUN_00a50ad0(unaff_EBX,4,unaff_EDI);
    return;
  }
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar5 = unaff_EDI * 8 + 0x10U & 0xfffffff0;
  uVar1 = iVar3 + uVar5;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar1;
  }
  iVar4 = 0;
  if (0 < unaff_EDI) {
    do {
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(unaff_EBX + iVar4 * 4);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_EDI);
  }
  FUN_00a50ad0(iVar3,param_2,unaff_EDI);
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  return;
}



// ===== 00b56740 FUN_00b56740

undefined4 FUN_00b56740(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// ===== 00b58ff0 FUN_00b58ff0

int FUN_00b58ff0(void)

{
  int in_ECX;
  
  return in_ECX + 0x10;
}



// ===== 00b5ef80 FUN_00b5ef80

void FUN_00b5ef80(int param_1)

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
  int *in_ECX;
  float *pfVar23;
  float *local_48;
  int local_28;
  int local_24;
  
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  local_48 = (float *)(param_1 + in_ECX[1] * 4);
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  local_28 = 1;
  in_ECX[3] = 0;
  pfVar23 = (float *)(param_1 + *in_ECX * 4);
  local_24 = 3;
  do {
    fVar1 = *pfVar23;
    fVar2 = *local_48;
    iVar5 = (local_28 % 3) * 4;
    fVar3 = *(float *)(param_1 + (*in_ECX + iVar5) * 4);
    fVar4 = *(float *)(param_1 + (in_ECX[1] + iVar5) * 4);
    fVar11 = fVar3 - fVar1;
    fVar19 = fVar4 - fVar2;
    fVar10 = fVar1 * fVar1;
    fVar8 = fVar10 * fVar1;
    fVar21 = fVar2 * fVar2;
    fVar20 = fVar21 * fVar2;
    fVar22 = fVar3 * fVar3;
    fVar18 = fVar4 * fVar4;
    fVar9 = (fVar3 + fVar1) * fVar3 + fVar10;
    fVar16 = fVar9 * fVar3 + fVar8;
    fVar15 = (fVar4 + fVar2) * fVar4 + fVar21;
    fVar17 = fVar15 * fVar4 + fVar20;
    fVar6 = (fVar3 + fVar3) * fVar1;
    fVar7 = fVar22 * 3.0 + fVar6 + fVar10;
    fVar6 = fVar22 + fVar6 + fVar10 * 3.0;
    fVar14 = (float)in_ECX[3] + fVar19 * (fVar3 + fVar1);
    in_ECX[3] = (int)fVar14;
    fVar13 = fVar9 * fVar19 + (float)in_ECX[4];
    in_ECX[4] = (int)fVar13;
    fVar12 = fVar16 * fVar19 + (float)in_ECX[6];
    in_ECX[6] = (int)fVar12;
    fVar10 = (fVar3 * fVar16 + fVar8 * fVar1) * fVar19 + (float)in_ECX[9];
    in_ECX[9] = (int)fVar10;
    fVar16 = (float)in_ECX[5] + fVar11 * fVar15;
    in_ECX[5] = (int)fVar16;
    fVar15 = (float)in_ECX[8] + fVar17 * fVar11;
    in_ECX[8] = (int)fVar15;
    fVar17 = (fVar4 * fVar17 + fVar20 * fVar2) * fVar11 + (float)in_ECX[0xc];
// ===== 00b6c970 FUN_00b6c970

void FUN_00b6c970(int *param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar2 < param_1[1]) {
    if (-1 < in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar2 * 0xc0,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(param_1[1] * 0xc0,0x15);
    *in_ECX = iVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar1 = param_1[1];
  in_ECX[1] = iVar1;
  iVar4 = *in_ECX;
  if (0 < iVar1) {
    iVar3 = *param_1 - iVar4;
    do {
      FUN_00b6c4a0(iVar3 + iVar4);
      iVar4 = iVar4 + 0xc0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// ===== 00b71f90 FUN_00b71f90

void FUN_00b71f90(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b74d47 FUN_00b74d47

void FUN_00b74d47(void)

{
  void *in_ECX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x200));
  memset(in_ECX,0,0x200);
  return;
}



// ===== 00b74e56 FUN_00b74e56

void FUN_00b74e56(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988560);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987250);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
  return;
}



// ===== 00b75450 FUN_00b75450

void FUN_00b75450(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0xc) == (undefined4 *)0x0) {
    FUN_00427700(*(undefined4 *)(in_ECX + 8));
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = **(undefined4 **)(in_ECX + 0xc);
  return;
}



// ===== 00b7563a FUN_00b7563a

undefined4 FUN_00b7563a(uint param_1,undefined4 *param_2)

{
  int iVar1;
  short *psVar2;
  
  *param_2 = 0;
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) == 0)) ||
     ((*psVar2 != (short)(param_1 >> 0x10) || (*(int *)(psVar2 + 2) == 0)))) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(psVar2 + 2) + 0x18);
  *param_2 = *(undefined4 *)(iVar1 + 0x1c);
  return *(undefined4 *)(iVar1 + 0x18);
}



// ===== 00b75fc2 FUN_00b75fc2

undefined4 FUN_00b75fc2(void)

{
  return DAT_019872a4;
}



// ===== 00b764de FUN_00b764de

void FUN_00b764de(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b73e59();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b777c9 FUN_00b777c9

void FUN_00b777c9(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc) = 1;
  FUN_00b8d1eb();
  FUN_00b75bf5(in_ECX + 4,param_1);
  return;
}



// ===== 00b79457 FUN_00b79457

void FUN_00b79457(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  iVar1 = FUN_00b80e1d();
  if (iVar1 != 0) {
    *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) | 8;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// ===== 00b7b4e9 FUN_00b7b4e9

void FUN_00b7b4e9(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  FUN_00b78d45();
  FUN_00b7894f();
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 200) = 1;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(int *)(in_ECX + 0x10) = in_ECX;
  *(undefined4 *)(in_ECX + 0xcc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
  return;
}



// ===== 00b7bad7 FUN_00b7bad7

int FUN_00b7bad7(void *param_1,undefined4 *param_2)

{
  short *psVar1;
  void *pvVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_8;
  
  pvVar2 = param_1;
  if ((((param_1 == (void *)0x0) || (param_2 == (undefined4 *)0x0)) ||
      (psVar1 = *(short **)((int)param_1 + 4), psVar1 == (short *)0x0)) || (*psVar1 == 0)) {
    return -0x7ff8ffa9;
  }
  iVar3 = FUN_00b7acca(psVar1);
  if (iVar3 != 0) {
    return -0x7fcffffb;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)((int)pvVar2 + 0x10) == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)((int)pvVar2 + 0x14) == 0) {
    return -0x7ff8ffa9;
  }
  local_8 = 0;
  if (*(int *)((int)pvVar2 + 8) != 0) {
    local_8 = FUN_00b7acca(*(int *)((int)pvVar2 + 8));
    if (local_8 == 0) {
      return -0x7fcffffa;
    }
    InterlockedIncrement((LONG *)(local_8 + 0x2c));
  }
  _Dst = (void *)FUN_00427700(0x30);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x30);
    iVar3 = FUN_00b75bf5((int)_Dst + 4,*(undefined4 *)((int)pvVar2 + 4));
    if ((iVar3 < 0) ||
       (iVar3 = FUN_00b75bf5((int)_Dst + 8,*(undefined4 *)((int)pvVar2 + 8)), iVar3 < 0))
    goto LAB_00b7bc35;
    *(int *)((int)_Dst + 0xc) = *(int *)((int)pvVar2 + 0xc);
    *(undefined4 *)((int)_Dst + 0x10) = *(undefined4 *)((int)pvVar2 + 0x10);
    *(undefined4 *)((int)_Dst + 0x14) = *(undefined4 *)((int)pvVar2 + 0x14);
    *(undefined4 *)((int)_Dst + 0x24) = 0xffffffff;
    uVar6 = 0;
    *(int *)((int)_Dst + 0x20) = local_8;
    *(undefined4 *)((int)_Dst + 0x28) = 0;
    if ((*(int *)((int)param_1 + 0x18) != 0) && (*(int *)((int)param_1 + 0x1c) != 0)) {
      *(undefined4 *)((int)_Dst + 0x28) = *(undefined4 *)((int)param_1 + 0x1c);
      iVar3 = *(int *)((int)param_1 + 0x18);
      *(int *)((int)_Dst + 0x18) = iVar3;
      *(undefined4 *)((int)_Dst + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
      iVar4 = DAT_01987234;
      *(int *)((int)_Dst + 0x24) = DAT_01987234;
      if (*(int *)((int)_Dst + 0x28) != 0) {
        piVar5 = (int *)(iVar3 + 4);
        do {
          *piVar5 = iVar4;
          iVar4 = iVar4 + 1;
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 0xd;
        } while (uVar6 < *(uint *)((int)_Dst + 0x28));
        DAT_01987234 = iVar4;
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
    param_1 = _Dst;
    iVar3 = FUN_00b7af68(*(undefined4 *)((int)_Dst + 4),&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
    if (iVar3 != 0) {
      *param_2 = _Dst;
      return 0;
    }
  }
// ===== 00b7cd23 FUN_00b7cd23

void FUN_00b7cd23(undefined4 param_1,undefined4 param_2)

{
  FUN_00b7c9db(param_1,param_2,1);
  return;
}



// ===== 00b8159e FUN_00b8159e

undefined4 FUN_00b8159e(undefined4 param_1,undefined4 *param_2)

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
      uVar1 = FUN_00b89e54();
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b8173a FUN_00b8173a

undefined4 FUN_00b8173a(int param_1,uint param_2)

{
  undefined1 local_1c [24];
  
  if (param_2 != 0) {
    if (param_1 != 0) {
      FUN_00b7fd3b(param_2);
      FUN_00b7bdd2(param_1,local_1c);
    }
    if ((param_2 & 1) != 0) {
      FUN_00ba4ad6(0);
    }
    if ((param_2 & 4) != 0) {
      FUN_00ba9b7b();
    }
  }
  return 0;
}



// ===== 00b85585 FUN_00b85585

void FUN_00b85585(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85557(0x27);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b85b0d FUN_00b85b0d

undefined4 FUN_00b85b0d(void)

{
  return DAT_01988684;
}



// ===== 00b8806b FUN_00b8806b

undefined4 FUN_00b8806b(short *param_1)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  FUN_00b73c80();
  psVar5 = param_1;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  bVar3 = false;
  uVar6 = (int)psVar5 - (int)(param_1 + 1) >> 1;
  uVar4 = 0;
  uVar8 = 0;
  if (uVar6 != 0) {
    do {
      uVar2 = param_1[uVar8];
      if (uVar2 == 0x2d) {
        if (uVar8 == uVar6 - 1) {
LAB_00b880d6:
          if ((uVar4 != 0) && (iVar7 = FUN_00b88033(uVar4,uVar4), iVar7 == 0)) {
            return 0x8007000e;
          }
          uVar4 = param_1[uVar8];
        }
        else {
          if ((bVar3) || (uVar4 == 0)) {
LAB_00b88118:
            FUN_00b73c80();
            return 0x80070057;
          }
          bVar3 = true;
        }
      }
      else {
        if (!bVar3) goto LAB_00b880d6;
        if (uVar2 < uVar4) goto LAB_00b88118;
        iVar7 = FUN_00b88033(uVar4,uVar2);
        if (iVar7 == 0) {
          return 0x8007000e;
        }
        uVar4 = 0;
        bVar3 = false;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
    if ((uVar4 != 0) && (iVar7 = FUN_00b88033(uVar4,uVar4), iVar7 == 0)) {
      return 0x8007000e;
    }
  }
  return 0;
}



// ===== 00b886cc FUN_00b886cc

void FUN_00b886cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(2,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b888ba FUN_00b888ba

undefined4 FUN_00b888ba(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    if ((in_ECX[0x12] & 2) != 0) {
      return 1;
    }
    in_ECX[10] = in_ECX[7];
    in_ECX[0xb] = param_1;
    in_ECX[0x12] = in_ECX[0x12] | 2;
    FUN_00b854aa(*in_ECX,0xaabbccdd,in_ECX[9]);
  }
  return 0;
}



// ===== 00b88efa FUN_00b88efa

void FUN_00b88efa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_30 [36];
  undefined1 local_c [8];
  
  FUN_00b88724(local_c,param_1,param_2,param_3);
  FUN_00b7aeca(param_1,local_30);
  return;
}



// ===== 00b8be3d FUN_00b8be3d

void FUN_00b8be3d(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = w_wcsstr(param_3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = FUN_00b83310(0);
    }
    else {
      uVar2 = FUN_00b88dc8(param_2);
    }
    FUN_00b86a58(param_1,uVar2,param_3);
  }
  else {
    FUN_00b75bf5(param_1,param_3);
  }
  return;
}



// ===== 00b90a0a FUN_00b90a0a

int FUN_00b90a0a(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00b8137d(param_1,in_ECX + 0x1c);
  uVar1 = *(uint *)(param_2 + 8);
  if ((int)uVar1 < 1) {
    local_c = 0;
  }
  else {
    uVar5 = -(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xc);
    puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      puVar2 = puVar3;
      uVar5 = uVar1;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        FUN_00b973e2(puVar2);
        puVar2 = puVar2 + 3;
      }
    }
    *(uint **)(in_ECX + 0x10) = puVar3;
    if (puVar3 != (uint *)0x0) {
      iVar4 = FUN_00427700(uVar1 << 2);
      *(int *)(in_ECX + 0x14) = iVar4;
      if (iVar4 != 0) {
        uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x14);
        puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)0x0;
        }
        else {
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
          puVar2 = puVar3;
          uVar5 = uVar1;
          while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
            FUN_00b85c4f(puVar2);
            puVar2 = puVar2 + 5;
          }
        }
        *(uint **)(in_ECX + 0x18) = puVar3;
        if (puVar3 != (uint *)0x0) {
          local_10 = 0;
          if (0 < (int)uVar1) {
            local_8 = 0;
            local_14 = 0;
            do {
              local_c = FUN_00b9742e(*(int *)(param_2 + 0xc) + local_8,
                                     *(int *)(in_ECX + 0x10) + local_8);
              if (local_c < 0) goto LAB_00b90af8;
              iVar4 = local_10 * 4;
              *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x14)) =
                   *(undefined4 *)(iVar4 + *(int *)(param_2 + 0x10));
              local_c = FUN_00b90904(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar4),
                                     *(int *)(in_ECX + 0x18) + local_14);
              if (local_c < 0) goto LAB_00b90af8;
              local_10 = local_10 + 1;
              local_14 = local_14 + 0x14;
              local_8 = local_8 + 0xc;
            } while (local_10 < (int)uVar1);
          }
          *(uint *)(in_ECX + 0xc) = uVar1;
          return 0;
// ===== 00b922ac FUN_00b922ac

void FUN_00b922ac(void)

{
  int in_ECX;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 8) == 0) {
    local_c = 0.0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xcc) = 0x3f800000;
    FUN_00b8f5ea();
    FUN_00b9222e(local_1c);
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 4;
    *(float *)(in_ECX + 0xbc) = local_10 - local_18;
    local_c = local_c - local_14;
  }
  *(float *)(in_ECX + 0xc0) = local_c;
  return;
}



// ===== 00b98620 FUN_00b98620

void FUN_00b98620(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  if (*in_ECX != 0) {
    iVar2 = 0;
    if (0 < in_ECX[1]) {
      iVar1 = 0;
      do {
        FUN_00b9a8c4(*in_ECX + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar2 < in_ECX[1]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b99d8d FUN_00b99d8d

void FUN_00b99d8d(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  int local_8;
  
  local_8 = 0;
  piVar3 = *(int **)(param_1 + 4);
  do {
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    if (iVar4 <= local_8) {
      iVar4 = 0;
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
      }
      iVar4 = FUN_00ba272d(iVar4 + 1,0x10,FUN_00b9a72d);
      if (iVar4 == 0) {
        return;
      }
      iVar6 = 0;
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        iVar6 = **(int **)(param_1 + 4);
      }
      puVar1 = (ushort *)(*(int *)(iVar4 + 4) * iVar6 + 8 + iVar4);
      iVar6 = FUN_00427700(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        FUN_00b85c4f(iVar6);
      }
      *(int *)(puVar1 + 4) = iVar6;
      if (iVar6 != 0) {
        *puVar1 = *puVar1 | 8;
        *(int *)(puVar1 + 2) = param_2;
        iVar6 = FUN_00b75c9e(param_3,*(undefined4 *)(param_2 + 0x14),iVar6);
        if (-1 < iVar6) {
          piVar3 = *(int **)(param_1 + 4);
          if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
            memcpy((void *)(iVar4 + 8),piVar3 + 2,*piVar3 << 4);
          }
          if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
            FUN_00ba277b(*(undefined4 *)(param_1 + 4),0);
          }
          else {
            *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x10;
          }
          *(int *)(param_1 + 4) = iVar4;
          return;
        }
      }
      FUN_00ba277b(iVar4,FUN_00b9a8c4);
      return;
    }
    puVar7 = *(ushort **)(param_2 + 0x10);
    puVar1 = (ushort *)(piVar3[1] * local_8 + 8 + (int)piVar3);
    puVar5 = *(ushort **)(*(int *)(puVar1 + 2) + 0x10);
    do {
      uVar2 = *puVar5;
      bVar8 = uVar2 < *puVar7;
      if (uVar2 != *puVar7) {
LAB_00b99dee:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00b99df3;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar5[1];
// ===== 00b9b92e FUN_00b9b92e

undefined4 FUN_00b9b92e(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[4] == 0) {
    *param_1 = in_ECX[3];
    uVar1 = 0;
  }
  else {
    *param_1 = 0;
    FUN_00427720(in_ECX[3]);
    in_ECX[3] = 0;
    iVar2 = FUN_00427700(in_ECX[7] * 2 + 2);
    in_ECX[3] = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      iVar2 = 0;
      if (0 < in_ECX[7]) {
        do {
          if (*(short *)(*in_ECX + iVar2 * 2) == 10) {
            *(undefined2 *)(in_ECX[3] + iVar2 * 2) = 10;
          }
          else {
            *(short *)(in_ECX[3] + iVar2 * 2) = (short)in_ECX[5];
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_ECX[7]);
      }
      *(undefined2 *)(in_ECX[3] + in_ECX[7] * 2) = 0;
      *param_1 = in_ECX[3];
      in_ECX[4] = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b9d0da FUN_00b9d0da

int FUN_00b9d0da(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_00b9bec4();
    if (-1 < iVar1) {
      iVar1 = FUN_00b9ce0c();
      return iVar1;
    }
  }
  return iVar1;
}



// ===== 00b9de5f FUN_00b9de5f

void FUN_00b9de5f(uint param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 1;
  if ((param_1 & 4) == 0) {
    FUN_00b9b416(*(undefined4 *)(in_ECX + 0x98),&param_1);
    uVar2 = param_1;
  }
  else {
    uVar2 = 0;
  }
  FUN_00b9dc39(uVar2,uVar1 & 1);
  return;
}



// ===== 00b9f439 FUN_00b9f439

undefined4 FUN_00b9f439(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  tagINPUT *ptVar5;
  tagINPUT local_28;
  undefined4 local_c;
  int local_8;
  
  if (((**(int **)(param_1 + 0x10) == 7) &&
      (local_8 = (*(int **)(param_1 + 0x10))[1], DAT_01987204 != 0)) &&
     (iVar2 = FUN_00b75b31(local_8,DAT_01987204), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 8) = 1;
    local_c = FUN_00b85b7a(*in_ECX);
    iVar2 = (*DAT_0198879c)(local_c);
    if (iVar2 != 0) {
      uVar3 = FUN_00b80c30(local_8);
      FUN_00b809bb(*(undefined4 *)in_ECX[0x2a]);
      iVar4 = (*DAT_01988780)(iVar2,0x12,0,uVar3);
      if (iVar4 == 0) {
        sVar1 = FUN_00b9afc4(*in_ECX);
        ptVar5 = &local_28;
        for (iVar4 = 6; ptVar5 = (tagINPUT *)&ptVar5->field1_0x4, iVar4 != 0; iVar4 = iVar4 + -1) {
          ((MOUSEINPUT *)ptVar5)->dx = 0;
        }
        local_28.field1_0x4.ki.wVk = ((short)uVar3 - sVar1) + 0x31;
        local_28.type = 1;
        SendInput(1,&local_28,0x1c);
        local_28.field1_0x4.mi.dy = 2;
        SendInput(1,&local_28,0x1c);
      }
      else {
        FUN_00b9f3b1(iVar2);
        (*DAT_01988780)(iVar2,0x11,0,0);
      }
      (*DAT_01988798)(local_c,iVar2);
    }
  }
  return 0;
}



// ===== 00ba1af3 FUN_00ba1af3

void FUN_00ba1af3(void)

{
  FUN_00ba1a86(0x7d6);
  w_memset();
  return;
}



// ===== 00ba1beb FUN_00ba1beb

undefined4 FUN_00ba1beb(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    iVar2 = FUN_00b82d3a(*in_ECX);
    if (iVar2 == 0) {
      FUN_00b809bb(*in_ECX);
    }
  }
  return 0;
}



// ===== 00ba2204 FUN_00ba2204

undefined4 FUN_00ba2204(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar1 = FUN_00ba1ea5(*in_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b80808(0xff);
    if (*piVar2 == 0) {
      iVar1 = -1;
      if ((*(byte *)(in_ECX + 0x12) & 1) != 0) {
        iVar1 = 1;
      }
      FUN_00b90d9d((*(int *)(*(int *)(param_1 + 0x10) + 8) / 0x78) * in_ECX[7] * iVar1 + in_ECX[6]);
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  return 0;
}



// ===== 00ba2262 FUN_00ba2262

void FUN_00ba2262(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_58 [64];
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00ba1d86(*(int *)(in_ECX + 4),&local_c,local_8);
    FUN_00b811e9(*(undefined4 *)(in_ECX + 4),local_58);
    D3DXMatrixInverse(local_58,0,local_58);
    local_18 = (float)*(int *)(param_1 + 0xc);
    local_14 = (float)*(int *)(param_1 + 0x10);
    local_10 = 0;
    D3DXVec3TransformCoord(&local_18,&local_18,local_58);
    if (*(int *)(in_ECX + 0x1c) != 0) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = *(int *)(in_ECX + 0x10);
      local_c = *(int *)(in_ECX + 0x14) - iVar2;
      iVar3 = FUN_009899c0();
      FUN_00b90d9d(((iVar3 + iVar2) / iVar1) * iVar1);
    }
  }
  return;
}



// ===== 00ba436a FUN_00ba436a

undefined4 FUN_00ba436a(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float local_24;
  float local_20;
  int local_1c;
  float *local_18;
  float local_14;
  int local_10;
  float *local_c;
  int local_8;
  
  iVar6 = *(int *)(in_ECX + 8);
  local_c = *(float **)(in_ECX + 4);
  if (1 < iVar6) {
    iVar5 = iVar6 * 5 + -5;
    local_10 = iVar6;
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar4 = FUN_00427700(iVar5 * 8);
      *(int *)(in_ECX + 0x14) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      *(int *)(in_ECX + 0x18) = iVar5;
      *(int *)(in_ECX + 0x1c) = iVar6 * 5 + -7;
    }
    local_8 = 0;
    if (0 < iVar6) {
      iVar6 = 0;
      do {
        local_1c = local_8 + 1;
        local_18 = local_c + local_8 * 2;
        pfVar1 = local_c + (local_1c % (*(int *)(in_ECX + 8) + -1)) * 2;
        local_24 = *pfVar1 - *local_18;
        local_20 = pfVar1[1] - local_18[1];
        D3DXVec2Normalize(&local_24,&local_24);
        local_14 = local_24 * param_1;
        iVar5 = *(int *)(in_ECX + 0x14);
        local_20 = local_20 * param_1;
        fVar3 = -local_14;
        if (local_8 == 0) {
          *(float *)(iVar6 + iVar5) = *local_c;
          *(float *)(iVar6 + 4 + iVar5) = local_c[1];
          fVar2 = local_c[1];
          iVar5 = *(int *)(in_ECX + 0x14);
          *(float *)(iVar6 + 8 + iVar5) = *local_c + local_20;
          *(float *)(iVar6 + 0xc + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(in_ECX + 0x14);
          *(float *)(iVar6 + 0x10 + iVar5) = *pfVar1;
          *(float *)(iVar6 + 0x14 + iVar5) = pfVar1[1];
          iVar5 = *(int *)(in_ECX + 0x14);
          fVar2 = pfVar1[1];
          *(float *)(iVar6 + 0x18 + iVar5) = *pfVar1 + local_20;
          *(float *)(iVar6 + 0x1c + iVar5) = fVar2 + fVar3;
          iVar6 = iVar6 + 0x20;
        }
        else {
          fVar2 = local_18[1];
          *(float *)(iVar6 + iVar5) = *local_18 + local_20;
          *(float *)(iVar6 + 4 + iVar5) = fVar2 + fVar3;
          if (local_8 == local_10 + -1) {
            return 0;
          }
          iVar5 = *(int *)(in_ECX + 0x14);
          fVar2 = local_18[1];
          *(float *)(iVar6 + 8 + iVar5) = *local_18 + local_20;
          *(float *)(iVar6 + 0xc + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(in_ECX + 0x14);
          *(float *)(iVar6 + 0x10 + iVar5) = *local_18;
          *(float *)(iVar6 + 0x14 + iVar5) = local_18[1];
          iVar5 = *(int *)(in_ECX + 0x14);
          fVar2 = pfVar1[1];
// ===== 00ba4829 FUN_00ba4829

undefined4 FUN_00ba4829(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    puVar1 = (undefined4 *)*param_1;
    *param_2 = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00ba4f00 FUN_00ba4f00

void FUN_00ba4f00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff3624;
  in_ECX[1] = 4;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  in_ECX[0x15] = 0;
  return;
}



// ===== 00ba72b0 FUN_00ba72b0

int FUN_00ba72b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  iVar1 = FUN_00b8732f(param_2,&local_8,&local_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_14 == 0) {
    iVar1 = FUN_00b868df(local_8,0,0,&local_c);
    if (iVar1 < 0) goto LAB_00ba7363;
    local_10 = FUN_00427700(local_c);
    if (local_10 == 0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_00ba7363;
    }
    iVar1 = FUN_00b868df(local_8,local_10,local_c,&local_c);
    if (iVar1 < 0) goto LAB_00ba7363;
    FUN_00b8694b(local_8);
    local_8 = 0;
  }
  else {
    iVar1 = FUN_00b868a4(local_8,&local_10);
    if (iVar1 < 0) goto LAB_00ba7363;
    local_c = FUN_00b8691a(local_8);
  }
  iVar1 = FUN_00ba6dac(local_10,local_c,param_1,param_4,param_3);
LAB_00ba7363:
  if ((local_14 == 0) || (local_8 == 0)) {
    FUN_00427720(local_10);
  }
  else {
    FUN_00b868c7(local_8,local_10);
  }
  if (local_8 != 0) {
    FUN_00b8694b(local_8);
  }
  return iVar1;
}



// ===== 00baf4c2 FUN_00baf4c2

void FUN_00baf4c2(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int *in_ECX;
  uint *puVar4;
  int iVar5;
  uint *_Dst;
  int local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  iVar5 = 0;
  _Dst = (uint *)in_ECX[1];
  if (0 < in_ECX[7]) {
    do {
      memset(_Dst,0,in_ECX[9] << 2);
      _Dst = (uint *)((int)_Dst + in_ECX[3]);
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[7]);
  }
  local_8 = in_ECX[9];
  uVar2 = local_8 & 0x8000000f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
  }
  if (uVar2 != 0) {
    local_8 = local_8 + (0x10 - uVar2);
  }
  if (in_ECX[2] <= (int)local_8) {
    local_8 = in_ECX[2];
  }
  local_14 = 0;
  if (-1 < (int)(*(ushort *)((int)in_ECX + 0x12) - 8)) {
    do {
      iVar5 = in_ECX[2];
      iVar1 = *in_ECX;
      local_10 = 0;
      if (0 < (int)local_8) {
        puVar4 = _Dst;
        do {
          local_1c = (char *)(local_10 + iVar5 * local_14 + iVar1);
          local_24 = 0x10;
          local_c = puVar4;
          do {
            bVar3 = 0;
            local_18 = local_1c;
            local_20 = 8;
            do {
              bVar3 = bVar3 + *local_18;
              local_18 = local_18 + in_ECX[2];
              local_20 = local_20 + -1;
            } while (local_20 != 0);
            uVar2 = 0xff;
            if ((uint)bVar3 * 4 < 0xff) {
              uVar2 = (uint)bVar3 * 4;
            }
            puVar4 = local_c + 1;
            local_1c = local_1c + 1;
            local_24 = local_24 + -1;
            *local_c = uVar2 << 0x18 | 0xffffff;
            local_c = puVar4;
          } while (local_24 != 0);
          local_10 = local_10 + 0x10;
        } while (local_10 < (int)local_8);
      }
      local_14 = local_14 + 8;
      _Dst = (uint *)((int)_Dst + in_ECX[3]);
    } while (local_14 <= (int)(*(ushort *)((int)in_ECX + 0x12) - 8));
  }
  iVar5 = (in_ECX[8] - (uint)(*(ushort *)((int)in_ECX + 0x12) >> 3)) - in_ECX[7];
  if (0 < iVar5) {
// ===== 00bb196f FUN_00bb196f

void FUN_00bb196f(int param_1,int param_2,undefined4 param_3)

{
  FUN_00bb0975(param_1,(byte *)(param_1 + 0x10c));
  if (((*(byte *)(param_1 + 0x10c) & 0x20) == 0) &&
     (FUN_00bac1d1(param_1,&DAT_00f0b108), param_2 == 0)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  }
  FUN_00bb1208(param_1,param_3);
  return;
}



// ===== 00bb58e0 FUN_00bb58e0

undefined4 FUN_00bb58e0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  short sVar4;
  float fVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_288 [4];
  float local_278 [4];
  float local_268 [4];
  int local_258;
  float local_23c;
  float local_238;
  float local_234;
  float local_228;
  float local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float local_218;
  float local_214;
  float local_208;
  float local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float local_1f4;
  float local_1e8;
  float local_1e4;
  float local_1d8;
  float local_1d4;
  float local_1c8;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_140;
  float local_13c;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
// ===== 00bb70b5 FUN_00bb70b5

void FUN_00bb70b5(void)

{
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    if (DAT_01988f4c == 0) {
      DAT_01988f4c = unaff_ESI;
      return;
    }
    FUN_00bb6e87();
    FUN_00bb6e87();
    FUN_00bb6e87();
    FUN_00bb6e87();
    if (*(int *)(unaff_ESI + 0xbc) != 0) {
      FUN_00427720(*(int *)(unaff_ESI + 0xbc));
    }
    if (*(int *)(unaff_ESI + 0xc4) != 0) {
      FUN_00427720(*(int *)(unaff_ESI + 0xc4));
    }
    FUN_00427720(unaff_ESI);
  }
  return;
}



// ===== 00bb718d FUN_00bb718d

undefined4 FUN_00bb718d(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EDI;
  
  puVar4 = *(undefined4 **)(unaff_EDI + 0x28);
  puVar1 = *(undefined4 **)(unaff_EDI + 0x20);
  if (puVar4 != puVar1) {
    puVar3 = puVar1;
    if (*(short *)(unaff_EDI + 0x2c) < 0) {
      for (; puVar3 = puVar3 + -1, puVar4 < puVar3; puVar4 = puVar4 + 1) {
        uVar2 = *puVar4;
        *puVar4 = *puVar3;
        *puVar3 = uVar2;
      }
    }
    if (*(int *)(unaff_EDI + 0xa4) == 0) {
      puVar4 = (undefined4 *)FUN_00bb6ed4(0x1c);
      *(undefined4 **)(unaff_EDI + 0xa4) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return 0xfffffff8;
      }
      *puVar4 = 0;
    }
    *(undefined4 *)(unaff_EDI + 0xa4) = **(undefined4 **)(unaff_EDI + 0xa4);
    piVar5 = (int *)FUN_00bb6f4c(puVar1,(int)*(short *)(unaff_EDI + 0x2c));
    piVar6 = *(int **)(unaff_EDI + 0xa0);
    while (*(short *)(piVar5[3] + 2) < *(short *)(piVar6[3] + 2)) {
      piVar6 = (int *)piVar6[1];
    }
    while (*(short *)(*(int *)(*piVar6 + 0xc) + 2) < *(short *)(piVar5[3] + 2)) {
      piVar6 = (int *)*piVar6;
    }
    *piVar5 = *piVar6;
    piVar5[1] = (int)piVar6;
    *(int **)(*piVar6 + 4) = piVar5;
    *piVar6 = (int)piVar5;
    *(int **)(unaff_EDI + 0xa0) = piVar5;
    *(undefined4 *)(unaff_EDI + 0x28) = *(undefined4 *)(unaff_EDI + 0x20);
  }
  return 0;
}



// ===== 00bc71a0 FUN_00bc71a0

void FUN_00bc71a0(void)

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



// ===== 00bd3980 FUN_00bd3980

void FUN_00bd3980(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0xffff;
  *(undefined2 *)((int)in_ECX + 6) = 0xffff;
  *(undefined2 *)(in_ECX + 2) = 0xffff;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x3f333333;
  in_ECX[0x18] = 0xbdcccccd;
  in_ECX[0x19] = 0xbf800000;
  in_ECX[0x1a] = 0x3f800000;
  in_ECX[0x1b] = 0x3f000000;
  in_ECX[0x1c] = 0x3f4ccccd;
  return;
}



// ===== 00bdb400 FUN_00bdb400

void FUN_00bdb400(undefined4 *param_1)

{
  int iVar1;
  void *_Dst;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar1 = *in_ECX;
  iVar3 = in_ECX[2] + 1;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70((int)param_1 * 0xc,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0xff,(int)param_1 * 4);
  in_ECX[2] = (int)param_1 + -1;
  iVar2 = 0;
  in_ECX[1] = 0;
  if (0 < iVar3) {
    param_1 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      if (*(int *)(iVar1 + iVar2 * 4) != -1) {
        FUN_00bdaf60(*param_1,*(undefined4 *)(iVar1 + (iVar2 + iVar3 * 2) * 4));
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(iVar1,iVar3 * 0xc,0x15);
  return;
}



// ===== 00be0c60 FUN_00be0c60

void FUN_00be0c60(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x1c);
  *pfVar3 = param_1[8];
  pfVar3[1] = param_1[9];
  pfVar3[2] = param_1[10];
  pfVar3[3] = param_1[0xb];
  fVar6 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar7 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar8 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar9 = param_1[4] - *(float *)(iVar5 + 0x40);
  fVar10 = param_1[5] - *(float *)(iVar5 + 0x44);
  fVar11 = param_1[6] - *(float *)(iVar5 + 0x48);
  fVar12 = fVar7 * param_1[10] - fVar8 * param_1[9];
  fVar8 = fVar8 * param_1[8] - fVar6 * param_1[10];
  fVar6 = fVar6 * param_1[9] - param_1[8] * fVar7;
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar3[4] = fVar12 * *(float *)(iVar4 + 0x50) + fVar8 * *(float *)(iVar4 + 0x60) +
                fVar6 * *(float *)(iVar4 + 0x70);
    pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar6 +
                *(float *)(iVar4 + 0x54) * fVar12 + *(float *)(iVar4 + 100) * fVar8;
    fVar6 = fVar12 * *(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x68) * fVar8 +
            *(float *)(iVar4 + 0x78) * fVar6;
  }
  else {
    pfVar3[4] = fVar12;
    pfVar3[5] = fVar8;
  }
  pfVar3[6] = fVar6;
  pfVar3[7] = 0.0;
  fVar6 = fVar11 * param_1[9] - fVar10 * param_1[10];
  fVar8 = fVar9 * param_1[10] - param_1[8] * fVar11;
  fVar7 = param_1[8] * fVar10 - fVar9 * param_1[9];
  if (*(char *)(iVar5 + 1) == '\0') {
    pfVar3[8] = fVar6 * *(float *)(iVar5 + 0x50) + fVar8 * *(float *)(iVar5 + 0x60) +
                fVar7 * *(float *)(iVar5 + 0x70);
    pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar7 +
                *(float *)(iVar5 + 0x54) * fVar6 + *(float *)(iVar5 + 100) * fVar8;
    fVar7 = fVar6 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar8 +
            *(float *)(iVar5 + 0x78) * fVar7;
  }
  else {
    pfVar3[8] = fVar6;
    pfVar3[9] = fVar8;
  }
  pfVar3[10] = fVar7;
  pfVar3[0xb] = 0.0;
  fVar6 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          *(float *)(iVar5 + 0x30) * pfVar3[8] * pfVar3[8] +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar6;
  pfVar3[7] = fVar1 / fVar6;
  pfVar3[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              param_1[9] * (param_1[5] - param_1[1]) + (param_1[4] - *param_1) * param_1[8]) * fVar2
  ;
  fVar1 = *(float *)(param_2 + 0x1c);
  *param_3 = pfVar3 + 0x10;
// ===== 00be57a0 FUN_00be57a0

void FUN_00be57a0(int param_1,int *param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  ushort *puVar5;
  short *psVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *in_EDX;
  float *pfVar10;
  uint uVar11;
  int local_7c;
  undefined4 local_74;
  float local_70 [8];
  float local_50;
  float local_30;
  float local_2c;
  
  *param_2 = *param_2 + -0x10;
  fVar2 = *(float *)(param_1 + 0x20);
  fVar3 = in_EDX[8];
  pfVar9 = in_EDX;
  pfVar10 = local_70;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_30 = in_EDX[0x10] * fVar2;
  local_2c = fVar2 * in_EDX[0x11];
  puVar5 = *(ushort **)(param_1 + 0x14);
  uVar4 = *puVar5;
  while (0x16 < uVar4) {
    puVar5 = *(ushort **)(puVar5 + 10);
    uVar4 = *puVar5;
  }
  uVar11 = (uint)puVar5[2];
  puVar1 = puVar5 + (uint)puVar5[3] * 0x10 + 0x18;
  local_7c = 0;
  if (3 < uVar11) {
    pfVar10 = (float *)(puVar5 + 0x36);
    iVar8 = (uVar11 - 4 >> 2) + 1;
    pfVar9 = (float *)(puVar1 + 0x12);
    local_7c = iVar8 * 4;
    do {
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[-8];
      if (fVar7 < pfVar9[-5]) {
        pfVar9[-5] = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              *pfVar10;
      if (fVar7 < *pfVar9) {
        *pfVar9 = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[8];
      if (fVar7 < pfVar9[5]) {
        pfVar9[5] = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[0x10];
      if (fVar7 < pfVar9[10]) {
        pfVar9[10] = fVar7;
      }
      pfVar10 = pfVar10 + 0x20;
      pfVar9 = pfVar9 + 0x14;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (local_7c < (int)uVar11) {
    pfVar9 = (float *)(puVar1 + local_7c * 10 + 8);
    iVar8 = uVar11 - local_7c;
    pfVar10 = (float *)(puVar5 + local_7c * 0x10 + 0x26);
    do {
// ===== 00be5c00 FUN_00be5c00

void FUN_00be5c00(undefined4 *param_1,int *param_2)

{
  ushort uVar1;
  float *pfVar2;
  int in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined1 local_f0 [16];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_70 [27];
  
  local_10c = *(float *)(in_EAX + 0x24);
  local_110 = *(float *)(in_EAX + 0x20);
  local_108 = *(float *)(in_EAX + 0x28);
  local_104 = *(float *)(in_EAX + 0x2c);
  puVar4 = param_1;
  puVar5 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = *(int *)(in_EAX + 0x14);
  *param_2 = *param_2 + -0x10;
  pfVar2 = (float *)*param_2;
  local_114 = (float)param_1[0x15];
  uVar1 = *(ushort *)(iVar3 + 6);
  *(short *)(pfVar2 + 1) = (short)param_1[0x14];
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  pfVar2[2] = (float)((uint)uVar1 * 0x20 + 0x30 + iVar3);
  *(undefined1 *)pfVar2 = 1;
  *(undefined2 *)((int)pfVar2 + 6) = local_114._0_2_;
  *(undefined1 *)((int)pfVar2 + 1) = 0x14;
  *param_2 = (int)(pfVar2 + 4);
  bVar6 = param_1[0x14] == 0;
  if (bVar6) {
    FUN_00ad4a70(param_1[0xd]);
    local_110 = -local_110;
    param_1[0xd] = local_f0;
    local_10c = -local_10c;
    local_108 = -local_108;
  }
  else {
    FUN_00ad4a70(param_1[0xc]);
    param_1[0xc] = local_f0;
  }
  local_fc = *(float *)(iVar3 + 0x44);
  local_100 = *(float *)(iVar3 + 0x40);
  local_f8 = *(float *)(iVar3 + 0x48);
  local_f4 = *(float *)(iVar3 + 0x4c);
  local_114 = local_108 * local_f8 + local_10c * local_fc + local_100 * local_110;
  local_130 = -(local_110 - local_114 * local_100);
  local_12c = -(local_10c - local_114 * local_fc);
  local_128 = -(local_108 - local_114 * local_f8);
  local_124 = -(local_104 - local_f4 * local_114);
  FUN_00bdf4f0(&local_130,bVar6,param_2);
  local_114 = (float)((uint)local_114 & 0xffffff00);
  local_e0 = local_130 + local_e0;
  local_dc = local_dc + local_12c;
  local_d8 = local_d8 + local_128;
// ===== 00c21700 FUN_00c21700

void FUN_00c21700(undefined4 param_1,int param_2)

{
  FUN_00b41340(param_2);
  FUN_00b41340(param_2 + 0x60);
  FUN_00b41340(param_2 + 0x30);
  FUN_00b41340(param_2 + 0x90);
  return;
}




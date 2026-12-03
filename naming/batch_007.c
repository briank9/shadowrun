// ===== 00408030 FUN_00408030

undefined4 FUN_00408030(void)

{
  return 1;
}



// ===== 004081a0 FUN_004081a0

void FUN_004081a0(void)

{
  return;
}



// ===== 00408230 FUN_00408230

void FUN_00408230(void)

{
  return;
}



// ===== 00408c90 FUN_00408c90

void FUN_00408c90(undefined4 *param_1,undefined4 param_2)

{
  FUN_00408bf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00416160 FUN_00416160

void FUN_00416160(byte param_1)

{
  undefined4 in_ECX;
  
  CSRConnecting::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// ===== 00417130 FUN_00417130

uint FUN_00417130(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c34c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d14000413c10);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041aa80 FUN_0041aa80

undefined4 FUN_0041aa80(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ad1b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x194,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CSettings_Control_Xbox_Advanced::ctor_dtor(uVar1);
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



// ===== 0041e790 FUN_0041e790

void FUN_0041e790(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e720();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"BetaEnd");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4a48,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00426960 FUN_00426960

void FUN_00426960(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_004268f0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Preferences");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4620,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00427b20 FUN_00427b20

undefined4 FUN_00427b20(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  return uVar2;
}



// ===== 0042a820 FUN_0042a820

undefined4 FUN_0042a820(void)

{
  int *in_ECX;
  
  if ((*in_ECX == 0) && (in_ECX[1] == -0x80000000)) {
    return 1;
  }
  return 0;
}



// ===== 00430ca0 FUN_00430ca0

void FUN_00430ca0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430e00 FUN_00430e00

void FUN_00430e00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430c70(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00433c90 FUN_00433c90

void FUN_00433c90(void)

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



// ===== 00438190 FUN_00438190

void FUN_00438190(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00437ff0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00439f70 FUN_00439f70

void FUN_00439f70(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_00439180(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00439fb6:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00439fbb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00439fb6;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00439fbb:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 0043ee70 FUN_0043ee70

void FUN_0043ee70(void)

{
  FUN_0043ee30();
  w_memset();
  return;
}



// ===== 00441cb0 FUN_00441cb0

void FUN_00441cb0(void)

{
  undefined2 *puVar1;
  int in_ECX;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar4 = 0;
  do {
    puVar1 = (undefined2 *)(*(int *)(in_ECX + 0xc) + iVar4);
    iVar3 = 0xc;
    puVar2 = puVar1;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x104;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 0x1a70;
    puVar1[0xc30] = 0;
    *(undefined4 *)(puVar1 + 0xd34) = 0;
    *(undefined4 *)(puVar1 + 0xd36) = 0;
  } while (iVar4 < 0x1a700);
  return;
}



// ===== 00449b90 FUN_00449b90

void FUN_00449b90(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00449660(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00450340 FUN_00450340

void FUN_00450340(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451280 FUN_00451280

int FUN_00451280(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7800 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e75f8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7800 != 0)) {
      *(undefined1 *)(DAT_011e7800 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7800 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7800) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7800)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7800 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7800 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00450d30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e7800 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7800 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7800 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00452460 FUN_00452460

void FUN_00452460(int *param_1)

{
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00457270 FUN_00457270

undefined4 *
FUN_00457270(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,code *param_6)

{
  char cVar1;
  int iVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      iVar2 = (int)param_4 - (int)param_3 >> 2;
      param_5 = param_5 + -iVar2;
      if (iVar2 < 1) {
        return param_5;
      }
      memmove_s(param_5,iVar2 * 4,param_3,iVar2 * 4);
      return param_5;
    }
    if (param_3 == param_4) break;
    cVar1 = (*param_6)(param_4[-1],param_2[-1]);
    param_5 = param_5 + -1;
    if (cVar1 == '\0') {
      *param_5 = param_4[-1];
      param_4 = param_4 + -1;
    }
    else {
      *param_5 = param_2[-1];
      param_2 = param_2 + -1;
    }
  }
  iVar2 = (int)param_2 - (int)param_1 >> 2;
  param_5 = param_5 + -iVar2;
  if (iVar2 < 1) {
    return param_5;
  }
  memmove_s(param_5,iVar2 * 4,param_1,iVar2 * 4);
  return param_5;
}



// ===== 0045dde0 FUN_0045dde0

void FUN_0045dde0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045dc40(param_1,param_2,param_3);
  return;
}



// ===== 00469080 FUN_00469080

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



// ===== 0046ac80 FUN_0046ac80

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
// ===== 00476b70 FUN_00476b70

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



// ===== 0047c770 FUN_0047c770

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



// ===== 004805d0 FUN_004805d0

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



// ===== 00481f70 FUN_00481f70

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



// ===== 00482e90 FUN_00482e90

int FUN_00482e90(int param_1,int param_2,undefined4 param_3)

{
  FUN_00482c10(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 00486f10 FUN_00486f10

void FUN_00486f10(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00485d70(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004894c0 FUN_004894c0

void FUN_004894c0(void)

{
  return;
}



// ===== 0048cd70 FUN_0048cd70

void FUN_0048cd70(int param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  
  std::bad_alloc::ctor_dtor(param_1);
  for (iVar2 = in_ECX[1]; iVar2 < param_1; iVar2 = iVar2 + 1) {
    puVar1 = (undefined4 *)(*in_ECX + iVar2 * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
    }
  }
  in_ECX[1] = param_1;
  return;
}



// ===== 0048f800 FUN_0048f800

void FUN_0048f800(void)

{
  int *in_ECX;
  
  if ((in_ECX[1] != 0) && (in_ECX[1] != -0x14)) {
    (**(code **)(*in_ECX + 0x1c))(in_ECX + 2,1);
    *(undefined1 *)(in_ECX + 2) = 0;
    in_ECX[1] = 0;
  }
  return;
}



// ===== 004904b0 FUN_004904b0

int * FUN_004904b0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = param_2;
  sVar2 = 0;
  if ((wchar_t *)*param_2 != (wchar_t *)0x0) {
    sVar2 = wcsnlen((wchar_t *)*param_2,0x7fffffff);
  }
  param_2 = (undefined4 *)sVar2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  if (sVar2 != 0) {
    (**(code **)(*param_1 + 0x1c))(*puVar1,sVar2 * 2 + 2);
  }
  return param_1;
}



// ===== 00494800 FUN_00494800

void FUN_00494800(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e300c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xc);
  local_4 = 1;
  if (iVar1 != 0) {
    FUN_00478220(DAT_01106d90 ^ (uint)(auStack_e + -10));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 004a2780 FUN_004a2780

void FUN_004a2780(void)

{
  if (DAT_012779cc != (undefined4 *)0x0) {
    (**(code **)*DAT_012779cc)(1);
  }
  DAT_012779cc = (undefined4 *)0x0;
  return;
}



// ===== 004a2f90 FUN_004a2f90

void FUN_004a2f90(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// ===== 004a3810 FUN_004a3810

void FUN_004a3810(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004b98f0 FUN_004b98f0

void FUN_004b98f0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004c9ad0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004d4fd0 FUN_004d4fd0

void FUN_004d4fd0(void)

{
  FUN_004d3b30();
  return;
}



// ===== 004d79e0 FUN_004d79e0

void FUN_004d79e0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3340a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar3 = DAT_01278ed0;
    if (DAT_01278ed0 == (int *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
      if (DAT_01278ed0 == (int *)0x0) {
        if ((DAT_01278ecc & 1) == 0) {
          DAT_01278ecc = DAT_01278ecc | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278ed0 = &DAT_01278ec0;
      }
      piVar3 = DAT_01278ed0;
      FUN_00471d80();
    }
    iVar5 = *piVar3;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar3[1])) {
      FUN_00472900(piVar3,"VoiceManager::UnregisterRemoteTalker -- XHV engine not created");
    }
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0xa0);
    local_10 = *(undefined4 *)(param_1 + 0xa4);
    piVar3 = (int *)FUN_004d56a0(&local_1c,&local_14);
    uVar1 = *(uint *)(*piVar3 + 0x18);
    iVar5 = (uVar1 >> 8 & 0xff) - 1;
    if (iVar5 == 0) {
      std::out_of_range::ctor_dtor(&local_18,*piVar3);
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x2c))
                        (*(int **)(in_ECX + 0x2010),local_1c,local_18);
      if (iVar5 < 0) {
        piVar3 = DAT_01278eac;
        if (DAT_01278eac == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278eac == (int *)0x0) {
            if ((DAT_01278ecc & 4) == 0) {
              DAT_01278ecc = DAT_01278ecc | 4;
              local_4 = 2;
              FUN_00473140(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278eac = &DAT_01278ea0;
          }
          piVar3 = DAT_01278eac;
          FUN_00471d80();
        }
        iVar2 = *piVar3;
        if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
            (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
          if (*(char *)(param_1 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_1 + 0x58))();
          }
          FUN_00472900(piVar3,"UnregisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x",
                       local_14,local_10,param_1 + 0x5c,iVar5);
        }
      }
// ===== 004d9a20 FUN_004d9a20

void FUN_004d9a20(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  return;
}



// ===== 004da570 FUN_004da570

void FUN_004da570(int param_1)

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



// ===== 004dc600 FUN_004dc600

undefined4 * FUN_004dc600(undefined4 *param_1)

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
LAB_004dc646:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004dc64b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004dc646;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004dc64b:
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



// ===== 004e2980 FUN_004e2980

void FUN_004e2980(undefined4 param_1)

{
  FUN_004e14e0(param_1,0,0,0,0);
  return;
}



// ===== 004e3560 FUN_004e3560

void FUN_004e3560(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x50) + param_1 * 4);
  if (param_2 == 0) {
    *puVar2 = 0;
    iVar1 = *(int *)(in_ECX + 0x38);
    iVar3 = FUN_004dbf00();
    *(bool *)(iVar1 + param_1) = iVar3 != 0;
    FUN_004e20e0();
    return;
  }
  *puVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x38)) = 1;
  FUN_004e20e0();
  return;
}



// ===== 004ec890 FUN_004ec890

void FUN_004ec890(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004f2ab0 FUN_004f2ab0

undefined4 FUN_004f2ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined1 auStack_86 [10];
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [48];
  int local_40;
  int local_38;
  undefined4 local_34;
  int local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e349a0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00469760(&local_7c,param_1,DAT_01106d90 ^ (uint)(auStack_86 + -10));
  local_14 = 0;
  piVar2 = (int *)FUN_00469d70(&local_78,".model");
  iVar1 = *piVar2;
  if (local_78 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_78 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_78 + -4,DAT_011e86d8);
    }
  }
  if (iVar1 != 0) {
    IO::Resource::ctor_dtor(local_7c,0,1);
    local_14._0_1_ = 1;
    if ((local_2c != 0) && (local_40 != 0)) {
      local_74 = local_34;
      local_78 = local_38;
      FUN_00466f70(param_3);
      uVar4 = Connect::ParamErrorBase::ctor_dtor(&local_78,param_2,local_70,param_4);
      local_14 = (uint)local_14._1_3_ << 8;
      IO::Stream::ctor_dtor();
      if (local_7c != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_7c + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_1c;
      return uVar4;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    IO::Stream::ctor_dtor();
  }
  if (local_7c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_7c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_1c;
  return 0;
}



// ===== 004f8610 FUN_004f8610

void FUN_004f8610(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// ===== 00500660 FUN_00500660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500660(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *in_ECX = param_1;
  if ((int)in_ECX[2] < 6) {
    in_ECX[2] = 6;
  }
  if ((int)in_ECX[4] < 6) {
    uVar1 = in_ECX[2];
    iVar3 = in_ECX[1];
    if (uVar1 != in_ECX[4]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[3],DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (in_ECX[3] != 0) {
        iVar6 = in_ECX[4];
        if (iVar3 < (int)in_ECX[4]) {
          iVar6 = iVar3;
        }
        if (iVar6 != 0) {
          puVar4 = (undefined4 *)(iVar6 * 0x10 + 8 + iVar2);
          do {
            puVar5 = puVar4 + -4;
            iVar3 = in_ECX[3] + (-8 - iVar2);
            puVar4[-6] = *(undefined4 *)(iVar3 + (int)puVar5);
            iVar6 = iVar6 + -1;
            puVar4[-5] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
            puVar4[-3] = *(undefined4 *)((int)puVar5 + iVar3 + 0xc);
            puVar4 = puVar5;
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[3],DAT_011e86d8);
      }
      in_ECX[3] = iVar2;
      in_ECX[4] = uVar1;
    }
  }
  in_ECX[1] = 6;
  FUN_004d0580(0);
  if ((_DAT_01279230 & 1) == 0) {
    _DAT_01279230 = _DAT_01279230 | 1;
    DAT_01279220 = 0xbf800000;
    DAT_01279224 = 0;
    DAT_01279228 = 0;
    DAT_0127922c = 0x7d7fffff;
  }
  puVar4 = (undefined4 *)in_ECX[3];
  *puVar4 = DAT_01279220;
  puVar4[1] = DAT_01279224;
  puVar4[2] = DAT_01279228;
  puVar4[3] = DAT_0127922c;
  puVar4[4] = DAT_01279220;
  puVar4[5] = DAT_01279224;
  puVar4[6] = DAT_01279228;
  puVar4[7] = DAT_0127922c;
  puVar4[8] = DAT_01279220;
  puVar4[9] = DAT_01279224;
  puVar4[10] = DAT_01279228;
  puVar4[0xb] = DAT_0127922c;
  puVar4[0xc] = DAT_01279220;
  puVar4[0xd] = DAT_01279224;
  puVar4[0xe] = DAT_01279228;
  puVar4[0xf] = DAT_0127922c;
// ===== 00507270 FUN_00507270

void FUN_00507270(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e352b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x5555555 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x30;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    FUN_00506100(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x30 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 0051d010 FUN_0051d010

void FUN_0051d010(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0051cd80(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 0052b890 FUN_0052b890

uint FUN_0052b890(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x30);
  if ((uVar1 & 0x20) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x58);
  }
  return uVar1 >> 2 & 1;
}



// ===== 0052d1f0 FUN_0052d1f0

int FUN_0052d1f0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0052d040(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 00530910 FUN_00530910

void FUN_00530910(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x14))(param_1,param_2);
  return;
}



// ===== 005322e0 FUN_005322e0

void FUN_005322e0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x25) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x25);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x25);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x25);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x25);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 00532630 FUN_00532630

void FUN_00532630(void)

{
  FUN_00531dd0();
  return;
}



// ===== 005391e0 FUN_005391e0

undefined4 FUN_005391e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005401a0 FUN_005401a0

void FUN_005401a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_ECX;
  float fVar14;
  
  fVar1 = *(float *)(in_ECX + 0xb8);
  fVar2 = *(float *)(in_ECX + 0xbc);
  fVar14 = -0.0 - *(float *)(in_ECX + 0xb4);
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = param_1[2];
  fVar6 = fVar3 * *(float *)(in_ECX + 0x94) + fVar4 * *(float *)(in_ECX + 0x90) +
          fVar5 * *(float *)(in_ECX + 0x98) +
          ((fVar14 * *(float *)(in_ECX + 0x90) - fVar1 * *(float *)(in_ECX + 0x94)) -
          fVar2 * *(float *)(in_ECX + 0x98));
  pfVar8 = *(float **)(in_ECX + 0x164);
  fVar7 = fVar3 * *(float *)(in_ECX + 0xa0) + fVar4 * *(float *)(in_ECX + 0x9c) +
          fVar5 * *(float *)(in_ECX + 0xa4) +
          ((fVar14 * *(float *)(in_ECX + 0x9c) - fVar1 * *(float *)(in_ECX + 0xa0)) -
          fVar2 * *(float *)(in_ECX + 0xa4));
  fVar1 = fVar3 * *(float *)(in_ECX + 0xac) + fVar4 * *(float *)(in_ECX + 0xa8) +
          fVar5 * *(float *)(in_ECX + 0xb0) +
          ((fVar14 * *(float *)(in_ECX + 0xa8) - fVar1 * *(float *)(in_ECX + 0xac)) -
          fVar2 * *(float *)(in_ECX + 0xb0));
  fVar9 = pfVar8[4] * fVar7 + *pfVar8 * fVar6 + pfVar8[8] * fVar1 + pfVar8[0xc];
  fVar10 = pfVar8[5] * fVar7 + pfVar8[1] * fVar6 + pfVar8[9] * fVar1 + pfVar8[0xd];
  fVar11 = pfVar8[6] * fVar7 + pfVar8[2] * fVar6 + pfVar8[10] * fVar1 + pfVar8[0xe];
  fVar12 = pfVar8[7] * fVar7 + pfVar8[3] * fVar6 + pfVar8[0xb] * fVar1 + pfVar8[0xf];
  fVar1 = *(float *)(in_ECX + 0x1c4);
  fVar2 = *(float *)(in_ECX + 0x1b4);
  fVar3 = *(float *)(in_ECX + 0x1d4);
  fVar4 = *(float *)(in_ECX + 0x1e4);
  fVar5 = *(float *)(in_ECX + 0x1c8);
  fVar6 = *(float *)(in_ECX + 0x1b8);
  fVar7 = *(float *)(in_ECX + 0x1d8);
  fVar14 = *(float *)(in_ECX + 0x1e8);
  fVar13 = *(float *)(in_ECX + 0x1cc) * fVar10 + *(float *)(in_ECX + 0x1bc) * fVar9 +
           *(float *)(in_ECX + 0x1dc) * fVar11 + *(float *)(in_ECX + 0x1ec) * fVar12;
  if (fVar13 == 0.0) {
    *param_2 = 0.0;
    param_2[2] = 0.0;
    param_2[1] = 0.0;
    return;
  }
  *param_2 = (*(float *)(in_ECX + 0x1c0) * fVar10 + *(float *)(in_ECX + 0x1b0) * fVar9 +
              *(float *)(in_ECX + 0x1d0) * fVar11 + *(float *)(in_ECX + 0x1e0) * fVar12) / fVar13;
  param_2[2] = (fVar5 * fVar10 + fVar6 * fVar9 + fVar7 * fVar11 + fVar14 * fVar12) / fVar13;
  param_2[1] = (fVar1 * fVar10 + fVar2 * fVar9 + fVar3 * fVar11 + fVar4 * fVar12) / fVar13;
  return;
}



// ===== 005453a0 FUN_005453a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005453a0(undefined4 param_1)

{
  int in_ECX;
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
  
  FUN_0046e410(param_1);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((_DAT_012799e0 & 1) == 0) {
    _DAT_012799e0 = _DAT_012799e0 | 1;
    DAT_012799d0 = 0;
    DAT_012799d4 = 0;
    DAT_012799d8 = 0;
    DAT_012799dc = 0;
  }
  *(undefined4 *)(in_ECX + 0x40) = DAT_012799d0;
  *(undefined4 *)(in_ECX + 0x44) = DAT_012799d4;
  *(undefined4 *)(in_ECX + 0x48) = DAT_012799d8;
  *(undefined4 *)(in_ECX + 0x4c) = DAT_012799dc;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x50) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x54) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x58) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x5c) = DAT_01277b6c;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279318;
  *(undefined4 *)(in_ECX + 100) = DAT_0127931c;
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279320;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279048;
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x3f800000;
// ===== 00561cf0 FUN_00561cf0

void FUN_00561cf0(void)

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



// ===== 00569560 FUN_00569560

float10 FUN_00569560(float param_1)

{
  int in_ECX;
  float10 fVar1;
  float local_40 [16];
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    return (float10)(1.0 - param_1);
  }
  memset(local_40,0,0x40);
  local_40[0] = param_1;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x40) + 0x2c))(local_40);
  return (float10)(float)fVar1;
}



// ===== 00574db0 FUN_00574db0

void FUN_00574db0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0057e3c0 FUN_0057e3c0

void FUN_0057e3c0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == *(uint *)(in_ECX + 8)) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
  if (*(int *)(in_ECX + 4) == 0) {
    *(int *)(in_ECX + 4) = iVar2;
    *(uint *)(in_ECX + 8) = param_1;
    return;
  }
  uVar1 = *(uint *)(in_ECX + 8);
  if ((int)param_1 < (int)*(uint *)(in_ECX + 8)) {
    uVar1 = param_1;
  }
  while (uVar1 != 0) {
    *(undefined4 *)(iVar2 + (uVar1 - 1) * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 4) + -4 + uVar1 * 4);
    uVar1 = uVar1 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 005864f0 FUN_005864f0

void FUN_005864f0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  FUN_00585c70(param_1);
  return;
}



// ===== 00588ef0 FUN_00588ef0

undefined4 FUN_00588ef0(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int in_ECX;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) >> 3;
  }
  iVar8 = 0;
  if (0 < iVar7) {
    puVar6 = *(undefined4 **)(in_ECX + 0x18);
    puVar2 = (ushort *)*param_1;
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = puVar2;
      if (puVar3 == (ushort *)0x0) {
LAB_00588f62:
        if (puVar5 == (ushort *)0x0) {
          uVar4 = FUN_004ea990();
          return uVar4;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar3;
          bVar9 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_00588f56:
            puVar5 = (ushort *)((1 - (uint)bVar9) - (uint)(bVar9 != 0));
            goto LAB_00588f62;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar9 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_00588f56;
          puVar3 = puVar3 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_00588f62;
      }
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 2;
    } while (iVar8 < iVar7);
  }
  return 0;
}



// ===== 00589af0 FUN_00589af0

void FUN_00589af0(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_38;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3aa98;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  iVar6 = *param_3;
  local_28 = iVar6;
  puVar1 = &uStack_38;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + -4));
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  local_24 = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  uVar8 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar8 = *(int *)(in_ECX + 0xc) - iVar2 >> 3;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    uVar7 = param_2;
    if (0x1fffffffU - iVar6 < param_2) {
      uVar9 = std::length_error::ctor_dtor();
      uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    }
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (uVar8 < iVar6 + uVar7) {
      if (0x1fffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (uVar8 < iVar6 + uVar7) {
        if (iVar2 == 0) {
          iVar6 = 0;
// ===== 0058fe70 FUN_0058fe70

void FUN_0058fe70(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_0058f5d0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0058d500(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 0059ae00 FUN_0059ae00

void FUN_0059ae00(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0059ab40(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005a31a0 FUN_005a31a0

void FUN_005a31a0(void)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_005a3940();
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 005a33b0 FUN_005a33b0

void FUN_005a33b0(float *param_1)

{
  int iVar1;
  float *pfVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  iVar1 = FUN_004808c0();
  if (iVar1 != 0) {
    FUN_00480a20(0);
    pfVar2 = (float *)FUN_005a4550(local_20);
    local_38 = *pfVar2;
    local_34 = pfVar2[1];
    local_30 = pfVar2[2];
    local_2c = pfVar2[3];
    local_28 = pfVar2[4];
    local_24 = pfVar2[5];
    FUN_00480c70();
    FUN_00480d20();
    iVar1 = FUN_00480de0();
    while (iVar1 != 0) {
      FUN_00480d20();
      pfVar2 = (float *)FUN_005a4550(local_20);
      if (*pfVar2 <= local_38) {
        local_38 = *pfVar2;
      }
      if (pfVar2[1] <= local_34) {
        local_34 = pfVar2[1];
      }
      if (pfVar2[2] <= local_30) {
        local_30 = pfVar2[2];
      }
      if (local_2c <= pfVar2[3]) {
        local_2c = pfVar2[3];
      }
      if (local_28 <= pfVar2[4]) {
        local_28 = pfVar2[4];
      }
      if (local_24 <= pfVar2[5]) {
        local_24 = pfVar2[5];
      }
      iVar1 = FUN_00480de0();
    }
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  param_1[2] = local_30;
  param_1[3] = local_2c;
  param_1[4] = local_28;
  param_1[5] = local_24;
  return;
}



// ===== 005a6980 FUN_005a6980

void FUN_005a6980(uint param_1)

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
  puStack_c = &LAB_00e3c320;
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
    FUN_005a4c50(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 005b3370 FUN_005b3370

void FUN_005b3370(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005b6050 FUN_005b6050

void FUN_005b6050(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != *(int **)(*in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  in_ECX[1] = *piVar1;
  return;
}



// ===== 005b8980 FUN_005b8980

void FUN_005b8980(void)

{
  FUN_005b8530();
  return;
}



// ===== 005bea60 FUN_005bea60

void FUN_005bea60(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_01279d8c,DAT_011e86d8);
}



// ===== 005bebf0 FUN_005bebf0

void FUN_005bebf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0x76];
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  FUN_00594730(iVar2 + 0x24,param_1,*(undefined4 *)(iVar1 + 0x178),param_2,param_3,param_4,param_5,
               param_6);
  return;
}



// ===== 005c58a0 FUN_005c58a0

void FUN_005c58a0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if (0.5 < *(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0x96)) {
    pcVar1 = *(code **)(*in_ECX + 0x24c);
    *(undefined1 *)((int)in_ECX + 0x1ce) = 0;
    iVar2 = (*pcVar1)(1);
    FUN_005c4070(in_ECX[0x8b],in_ECX[0x8c],in_ECX[0x8c] - in_ECX[0x8b] >> 2,&LAB_005bdba0);
    iVar3 = (**(code **)(*in_ECX + 0x24c))(1);
    *(undefined8 *)(in_ECX + 0x96) = *(undefined8 *)(in_ECX + 0xc);
    *(bool *)((int)in_ECX + 0x1ce) = iVar3 != iVar2;
    if (iVar3 != iVar2) {
      *(undefined1 *)(in_ECX + 0x56) = 1;
    }
  }
  return;
}



// ===== 005ce3d0 FUN_005ce3d0

undefined4 FUN_005ce3d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e9b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -4));
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  FUN_005ce2d0(local_1c,0,0);
  iVar1 = FUN_004808c0();
  if (iVar1 == 0) {
    local_4 = 0xffffffff;
    FUN_00480fc0();
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = FUN_00480a20(0);
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return uVar2;
}



// ===== 005cff30 FUN_005cff30

void FUN_005cff30(float param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_1;
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// ===== 005e7620 FUN_005e7620

int FUN_005e7620(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != iVar1) {
    iVar5 = 0;
    do {
      cVar3 = FUN_005e7230(param_2);
      if ((cVar3 != '\0') && (cVar3 = FUN_005e7230(param_3), cVar3 == '\0')) {
        iVar2 = *(int *)(iVar4 + 0x18);
        if (((iVar5 < iVar2) && (iVar2 != 0)) || ((iVar5 < 1 && (iVar2 < iVar5)))) {
          iVar5 = iVar2;
        }
        if (iVar5 == 100) {
          return 100;
        }
      }
      iVar4 = iVar4 + 0x24;
    } while (iVar4 != iVar1);
  }
  return iVar5;
}



// ===== 005ea290 FUN_005ea290

void FUN_005ea290(float *param_1,float *param_2)

{
  int in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_2 - *param_1;
  local_8 = param_2[1] - param_1[1];
  local_4 = param_2[2] - param_1[2];
  FUN_00598270(&local_c);
  *(float *)(in_ECX + 8) = SQRT(local_8 * local_8 + local_c * local_c + local_4 * local_4);
  return;
}



// ===== 005f2910 FUN_005f2910

int FUN_005f2910(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}



// ===== 005fe840 FUN_005fe840

uint FUN_005fe840(float *param_1,int param_2,uint param_3,float param_4,float param_5,float *param_6
                 ,undefined1 *param_7,undefined1 *param_8,undefined1 *param_9,char *param_10,
                 undefined1 *param_11,char *param_12)

{
  float fVar1;
  char cVar2;
  char extraout_AL;
  uint uVar3;
  char *pcVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar5;
  int iVar6;
  char cVar7;
  float10 fVar8;
  undefined1 auStack_282 [2];
  float local_280;
  float local_27c;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  undefined4 local_224;
  float local_220;
  float local_21c;
  float local_218;
  int local_214;
  int local_210;
  float local_20c;
  float local_208;
  float local_204;
  undefined1 local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fac1;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_282 + -0xe);
  ExceptionList = &local_1c;
  *param_6 = param_5;
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  *param_10 = '\0';
  *param_11 = 0;
  *param_12 = '\0';
  cVar7 = '\0';
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  local_224 = *(undefined4 *)(iVar6 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
// ===== 00608eb0 FUN_00608eb0

float10 FUN_00608eb0(float *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4005b;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_110 + -0x20);
  ExceptionList = &local_1c;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  local_124 = 0.0;
  FUN_005d9200(param_2);
  local_120 = *param_1 + local_120;
  local_11c = param_1[1] + local_11c;
  local_118 = param_1[2] + local_118;
  FUN_00609fd0(local_100,param_1,uVar2);
  FUN_00609fd0(local_110,&local_120);
  Havok::ClosestHitCollector::ctor_dtor(DAT_01279c08,0,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if ((cVar1 != '\0') && (fVar3 = (float10)FUN_0060baf0(), (float10)0 < fVar3)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    fVar3 = (float10)FUN_0060baf0();
    local_114 = *(float *)(param_2 + 8) * 0.5;
    if (fVar3 <= (float10)local_114) {
      local_124 = 3.0;
    }
    else {
      local_124 = 2.0;
    }
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return (float10)local_124;
}



// ===== 0060ebf0 FUN_0060ebf0

void FUN_0060ebf0(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x2d);
  return;
}



// ===== 006399e0 FUN_006399e0

void FUN_006399e0(void)

{
  return;
}



// ===== 006399f0 FUN_006399f0

void FUN_006399f0(void)

{
  return;
}



// ===== 0063ae60 FUN_0063ae60

void FUN_0063ae60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = param_1 + 10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 0x14;
  iVar1 = param_1 + 0x10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 4;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 2;
  param_1 = param_1 + 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063cab0 FUN_0063cab0

void FUN_0063cab0(void)

{
  FUN_0065eb00();
  return;
}



// ===== 0063d950 FUN_0063d950

int FUN_0063d950(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 8;
}



// ===== 0064b580 FUN_0064b580

int FUN_0064b580(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar4 = 0;
  for (iVar2 = *(int *)(iVar1 + 0x18c); iVar2 != iVar1 + 0x194; iVar2 = *(int *)(iVar2 + 0xbc)) {
    if ((((*(char *)(*(int *)(iVar2 + 0xb8) + 0x1b0) == '\0') &&
         (iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0xb8) + 0xb08) + 0x8078),
         *(int *)(iVar3 + 0x170) == 2)) && (*(int *)(iVar3 + 0x1e0) != 0)) &&
       (*(char *)(iVar3 + 0x48) != '\0')) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}



// ===== 0064f5d0 FUN_0064f5d0

void FUN_0064f5d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined *puVar4;
  bool bVar5;
  uint uStack_40;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e43d72;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((in_ECX[0x39f] == 2) && ((char)in_ECX[0x2be] != '\0')) &&
     (cVar1 = (**(code **)(*in_ECX + 0x20))(), cVar1 != '\0')) {
    if ((char)in_ECX[0x3b6] != '\0') goto LAB_0064f64b;
    FUN_0063d750();
  }
  else {
    if ((char)in_ECX[0x3b6] == '\0') {
      ExceptionList = local_c;
      return;
    }
    FUN_006422c0();
  }
  if ((char)in_ECX[0x3b6] == '\0') {
    ExceptionList = local_c;
    return;
  }
LAB_0064f64b:
  uStack_40 = *(uint *)(in_ECX[0x380] + 0x1c4);
  if (uStack_40 != 0) {
    uStack_40 = uStack_40 - 1;
  }
  if ((in_ECX[0x3b8] != 0) || (in_ECX[0x3b9] != -0x80000000)) {
    if (in_ECX[0x3a0] == 3) {
      if ((in_ECX[0x3ba] == 0) && (in_ECX[0x3bb] == -0x80000000)) {
        in_ECX[0x3ba] = in_ECX[0x1c4];
        in_ECX[0x3bb] = in_ECX[0x1c5];
      }
      else if (120000 < (uint)(in_ECX[0x1c4] - in_ECX[0x3ba])) {
        if (in_ECX[0x3a7] == 0) {
          if ((uint)in_ECX[0x3b7] <= (uint)in_ECX[0x3a6]) {
            w__time64();
            FUN_00662330();
          }
          iVar3 = FUN_00661b20();
          in_ECX[0x3b7] = iVar3;
          cVar1 = FUN_00661ea0();
          if (cVar1 != '\0') {
            iVar3 = FUN_00661b30();
            in_ECX[0x3b7] = iVar3;
          }
          puVar4 = DAT_0153d814;
          if (DAT_0153d814 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d814 == (undefined *)0x0) {
              if ((DAT_0153d810 & 1) == 0) {
                DAT_0153d810 = DAT_0153d810 | 1;
                uStack_4 = 0;
                FUN_00633920();
                uStack_4 = 0xffffffff;
              }
              DAT_0153d814 = &DAT_0153d804;
            }
            puVar4 = DAT_0153d814;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            FUN_006337a0(puVar4,"%s: dynamic bandwidth control target increased to %dkbps");
          }
        }
// ===== 00658720 FUN_00658720

void FUN_00658720(void)

{
  LONG *pLVar1;
  LPCRITICAL_SECTION in_ECX;
  undefined1 local_8 [8];
  
  EnterCriticalSection(in_ECX);
  in_ECX[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&(in_ECX[2].DebugInfo)->Type + 1);
  if (in_ECX[2].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x1) {
    pLVar1 = (LONG *)w_timeGetTime(local_8);
    in_ECX[2].RecursionCount = *pLVar1;
    in_ECX[2].OwningThread = (HANDLE)pLVar1[1];
  }
  return;
}



// ===== 00658e40 FUN_00658e40

void FUN_00658e40(int param_1)

{
  FUN_00658db0((undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  return;
}



// ===== 0065e270 FUN_0065e270

void FUN_0065e270(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      FUN_0065d480(param_1);
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00662c00 FUN_00662c00

void FUN_00662c00(void)

{
  uint uVar1;
  int iVar2;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    uVar1 = *(uint *)(DAT_01279fd8 + 0x1c);
    if (uVar1 < 4) {
      *(uint *)(in_ECX + 4) = uVar1;
      iVar2 = uVar1 * 0xd68;
      if (((&DAT_010f9f28)[iVar2] != '\0') && ((&DAT_010f9ac8)[iVar2] == '\0')) {
        FUN_00662730(iVar2 + 0x10f9678);
        *in_ECX = '\x01';
        FUN_00662530();
        return;
      }
    }
  }
  else if (in_ECX[8] != '\0') {
    if ((&DAT_010f9f28)[*(int *)(in_ECX + 4) * 0xd68] != '\0') {
      FUN_00662b10(*(int *)(in_ECX + 4) * 0xd68 + 0x10f9678);
      return;
    }
    *in_ECX = '\0';
  }
  return;
}



// ===== 006654a0 FUN_006654a0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006654a0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  bool bVar10;
  char *pcVar11;
  undefined1 auStack_ac [2];
  char local_aa;
  char cStack_a9;
  int iStack_a8;
  int local_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  uint uStack_20;
  uint local_1c;
  void *pvStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e45972;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_ac;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_ac + -0xc);
  ExceptionList = &local_14;
  piVar9 = (int *)0x0;
  local_aa = '\0';
  puVar8 = DAT_015404ac;
  local_a4 = in_ECX;
  if (DAT_015404ac == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_015404ac == (undefined *)0x0) {
      if ((DAT_015404a8 & 1) == 0) {
        DAT_015404a8 = DAT_015404a8 | 1;
        local_c = 0;
        FUN_00633920(1,"sprocket:readerWriter");
        local_c = 0xffffffff;
      }
      DAT_015404ac = &DAT_0154049c;
    }
    puVar8 = DAT_015404ac;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    FUN_006337a0(puVar8,"start");
// ===== 00668ee0 FUN_00668ee0

void FUN_00668ee0(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// ===== 00669d60 FUN_00669d60

bool FUN_00669d60(void)

{
  int in_ECX;
  
  return 0x7ff < (*(int *)(in_ECX + 4) - *(int *)(in_ECX + 8) & 0xfffU);
}



// ===== 0066d790 FUN_0066d790

void FUN_0066d790(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined1 auStack_20 [12];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e462b8;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_28 + -0x20);
  ExceptionList = &local_14;
  if (in_ECX[0x5c] == 2) {
    puVar3 = (undefined4 *)w_timeGetTime(local_28,uVar2);
    local_30 = *puVar3;
    local_2c = puVar3[1];
    while ((in_ECX[0x182] != in_ECX[0x184] || (in_ECX[0x183] != in_ECX[0x185]))) {
      local_38 = in_ECX[0x184];
      local_34 = in_ECX[0x185];
      local_3c = 3;
      FUN_0066cb50(&local_30,&local_38,&local_3c);
    }
    FUN_0066a6c0();
    puVar5 = DAT_017b7918;
    bVar6 = DAT_017b7918 == (undefined *)0x0;
    *(undefined1 *)(in_ECX + 0x6e) = 0;
    if (bVar6) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7918 == (undefined *)0x0) {
        if ((DAT_017b7914 & 1) == 0) {
          DAT_017b7914 = DAT_017b7914 | 1;
          local_c = 0;
          FUN_00633920(1,"conduit:status");
          local_c = 0xffffffff;
        }
        DAT_017b7918 = &DAT_017b7908;
      }
      puVar5 = DAT_017b7918;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      FUN_006337a0(puVar5,"%s: no longer connected",in_ECX + 1);
    }
  }
  in_ECX[0x5c] = param_1;
  if (param_1 == 2) {
    FUN_0066a6b0();
    *(undefined1 *)(in_ECX + 0x6e) = 1;
    puVar3 = (undefined4 *)w_timeGetTime(auStack_20,uVar2);
    puVar5 = DAT_017b7904;
    in_ECX[100] = *puVar3;
    in_ECX[0x65] = puVar3[1];
    in_ECX[0x17a] = 600000;
    in_ECX[0x179] = 0x41200000;
    in_ECX[0x66] = 0;
    if (puVar5 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7904 == (undefined *)0x0) {
        if ((DAT_017b7914 & 2) == 0) {
// ===== 00672050 FUN_00672050

void FUN_00672050(undefined4 param_1)

{
  DAT_0193da80 = param_1;
  return;
}



// ===== 00673f00 FUN_00673f00

void FUN_00673f00(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Ordinal_6(*in_ECX);
  }
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[1],DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0067a1a0 FUN_0067a1a0

void FUN_0067a1a0(int param_1)

{
  thunk_FUN_0065d250(param_1);
  thunk_FUN_0065d250(param_1 + 4);
  thunk_FUN_0065d250(param_1 + 8);
  thunk_FUN_0065d250(param_1 + 0xc);
  return;
}



// ===== 00681250 FUN_00681250

void FUN_00681250(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4737e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1c0;
  if (DAT_0193e1c0 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e1c0 == (int *)0x0) {
      if ((DAT_0193e1bc & 1) == 0) {
        DAT_0193e1bc = DAT_0193e1bc | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1c0 = &DAT_0193e1b0;
    }
    piVar3 = DAT_0193e1c0;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"end round");
  }
  if (*(char *)((int)in_ECX + 0x1152) != '\0') {
    if (*(char *)(in_ECX[0x2a5] + 0x20c) != '\0') {
      FUN_00634c70();
    }
    if (in_ECX[0x39f] == 2) {
      cVar2 = FUN_0063d190();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*in_ECX + 0x20))();
        if (((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) && (DAT_010fc8c8 != '\0')) {
          FUN_00662a30();
        }
      }
    }
    *(undefined1 *)((int)in_ECX + 0x1152) = 0;
  }
  ExceptionList = local_c;
  return;
}



// ===== 006825d0 FUN_006825d0

uint FUN_006825d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *in_ECX;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4746e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = *param_1;
  uVar2 = w_ResetEvent(in_ECX + 0x30,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  puVar7 = in_ECX + 0x40;
  iVar3 = Ordinal_5300(5,uVar4,0x10,0,in_ECX + 0x38,puVar7,uVar2);
  if (iVar3 == 0x3e5) {
    uVar5 = 1;
    *(undefined4 *)(in_ECX + 8) = 1;
    *(undefined4 *)(in_ECX + 4) = *param_1;
    *in_ECX = 1;
  }
  else {
    piVar6 = DAT_0193e1e8;
    if (DAT_0193e1e8 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193e1e8 == (int *)0x0) {
        if ((DAT_0193e1e4 & 1) == 0) {
          DAT_0193e1e4 = DAT_0193e1e4 | 1;
          FUN_00473140(3,"MirroredSession");
        }
        DAT_0193e1e8 = &DAT_0193e1d8;
      }
      piVar6 = DAT_0193e1e8;
      FUN_00471d80();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      uVar4 = w_Ordinal_1082();
      FUN_00472900(piVar6,"XSessionCreate failed with error = %08x, extended error = %08x",iVar3,
                   uVar4);
    }
    uVar5 = FUN_00668ee0();
    uVar5 = uVar5 & 0xffffff00;
  }
  ExceptionList = puVar7;
  return uVar5;
}



// ===== 00682d90 FUN_00682d90

void FUN_00682d90(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_6c [104];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_6c;
  if (*(char *)(in_ECX + 0x1081) != '\0') {
    if (in_ECX == -0x10d8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(in_ECX + 0x1120);
    }
    if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
      uVar2 = 1;
    }
    else {
      if (in_ECX == -0x1088) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_ECX + 0x10d0);
      }
      if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    Netlib::Moniker::ctor_dtor(*(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08),param_1,uVar2);
    FUN_0066a800(local_6c);
  }
  __security_check_cookie(local_4 ^ (uint)local_6c);
  return;
}



// ===== 0068aaa0 FUN_0068aaa0

void FUN_0068aaa0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4810b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x10;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068c4b0 FUN_0068c4b0

void FUN_0068c4b0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x58) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x58))) {
    FUN_0068c270(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Netlib::Moniker::ctor_dtor(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x58;
  return;
}



// ===== 006a44c0 FUN_006a44c0

void FUN_006a44c0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062ed50();
    return;
  }
  FUN_0062ed50();
  return;
}



// ===== 006a4f30 FUN_006a4f30

undefined4 FUN_006a4f30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006ac770 FUN_006ac770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ac770(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_ECX;
  
  fVar2 = *param_2 - *param_1;
  fVar1 = param_2[3];
  fVar3 = SQRT(fVar2 * fVar2 + (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
               (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]));
  fVar2 = param_1[3];
  if ((fVar2 + fVar3 <= fVar1) || (fVar2 <= 0.0)) {
    *in_ECX = *param_2;
    in_ECX[1] = param_2[1];
    in_ECX[2] = param_2[2];
    in_ECX[3] = param_2[3];
    if ((_DAT_01268d20 & 1) == 0) {
      _DAT_01268d20 = _DAT_01268d20 | 1;
      DAT_01268d10 = 0.0;
      DAT_01268d14 = 0.0;
      DAT_01268d18 = 0.0;
      DAT_01268d1c = 1.0;
    }
    in_ECX[4] = DAT_01268d10;
    in_ECX[5] = DAT_01268d14;
    in_ECX[6] = DAT_01268d18;
    in_ECX[7] = DAT_01268d1c;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    in_ECX[8] = DAT_012779f8;
    in_ECX[9] = DAT_012779fc;
    in_ECX[10] = DAT_01277a00;
  }
  else {
    if ((fVar2 < fVar1 + fVar3) && (0.0 < fVar1)) {
      pfVar4 = (float *)FUN_00471310();
      in_ECX[4] = *pfVar4;
      in_ECX[5] = pfVar4[1];
      in_ECX[6] = pfVar4[2];
      in_ECX[7] = pfVar4[3];
      pfVar4 = (float *)FUN_004a8ec0();
      in_ECX[8] = *pfVar4;
      in_ECX[9] = pfVar4[1];
      in_ECX[10] = pfVar4[2];
      fVar1 = (((param_2[3] + fVar3) - param_1[3]) * 0.5) / fVar3;
      fVar2 = 1.0 - fVar1;
      *in_ECX = *param_1 * fVar2 + *param_2 * fVar1;
      in_ECX[1] = param_1[1] * fVar2 + param_2[1] * fVar1;
      in_ECX[2] = param_1[2] * fVar2 + fVar1 * param_2[2];
      in_ECX[3] = (param_1[3] + fVar3 + param_2[3]) * 0.5;
      return;
    }
    if (in_ECX != param_1) {
      FUN_005f4bd0(param_1);
      return;
    }
  }
  return;
}



// ===== 006bfda0 FUN_006bfda0

int * FUN_006bfda0(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 006c2d20 FUN_006c2d20

void FUN_006c2d20(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  cVar2 = '\0';
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) {
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x84))();
          if (cVar2 == '\0') goto LAB_006c2d99;
        }
        cVar2 = '\x01';
      }
LAB_006c2d99:
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 006e0061 FUN_006e0061

void FUN_006e0061(float param_1)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int unaff_EBP;
  int unaff_ESI;
  float10 fVar7;
  int *unaff_retaddr;
  ushort uStack00000010;
  int iStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  ushort uStack00000024;
  int *piStack00000028;
  float *pfStack00000030;
  undefined4 uStack00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  undefined4 uStack0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 uStack00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 uStack0000008c;
  float in_stack_0000009c;
  float *pfVar8;
  
  uVar6 = *(uint *)(unaff_ESI + 0xf8) & 0xffff;
  iStack00000018 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(unaff_ESI + 0xf8)) {
    iStack00000018 = 0;
  }
  uVar6 = *(uint *)(iStack00000018 + 0x80) & 0xffff;
  iStack0000001c = (&DAT_011e8cf0)[uVar6 * 2];
  iStack00000020 = (&DAT_011e8cf4)[uVar6 * 2];
  if (iStack00000020 == *(int *)(iStack00000018 + 0x80)) {
    iStack00000014 = iStack0000001c;
  }
  else {
    iStack00000014 = 0;
  }
  pfStack00000030 = *(float **)(unaff_ESI + 0xe0);
  fVar2 = *pfStack00000030;
  _uStack00000024 = (int)fVar2 & 0xffff;
  _uStack00000010 = 0;
  memcpy_s(&uStack0000008c,0x40,*(void **)(unaff_EBP + 8),0x40);
  if ((short)(int)fVar2 != 0) {
    iVar4 = *(int *)(unaff_EBP + 0x10);
    do {
      uVar6 = *(ushort *)(unaff_ESI + 0x218) + 1;
      uVar3 = *(ushort *)(unaff_ESI + 0x216);
      if ((uVar6 == uVar3) || ((uVar3 == 0 && (uVar6 == *(ushort *)(unaff_ESI + 0x140))))) break;
      if (uVar3 == *(ushort *)(unaff_ESI + 0x140)) {
        *(undefined2 *)(unaff_ESI + 0x216) = 0;
LAB_006e018a:
        *(undefined2 *)(unaff_ESI + 0x218) = 0;
      }
      else {
        uVar3 = *(ushort *)(unaff_ESI + 0x218) + 1;
        *(ushort *)(unaff_ESI + 0x218) = uVar3;
        if (uVar3 == *(ushort *)(unaff_ESI + 0x140)) goto LAB_006e018a;
      }
      *(short *)(unaff_ESI + 0x214) = *(short *)(unaff_ESI + 0x214) + 1;
// ===== 006eee10 FUN_006eee10

void FUN_006eee10(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  short *psVar7;
  int in_ECX;
  short *psVar8;
  int iVar9;
  undefined1 *puVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_a4;
  undefined4 *puStack_a0;
  undefined2 uStack_9c;
  undefined4 uStack_9a;
  LPCRITICAL_SECTION local_94;
  short sStack_90;
  undefined2 uStack_8e;
  short asStack_8c [62];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c75b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a4;
  uVar3 = DAT_01106d90 ^ (uint)(asStack_8c + -0x14);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_a4 = lpCriticalSection;
  local_94 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar9 = 0;
  local_4 = 0;
  if (DAT_0193e588 == 7) {
    uVar3 = (**(code **)(DAT_0193e520 + 0x1c))(uVar3);
    *(uint *)(in_ECX + 0x9c) = uVar3;
    if (*(uint *)(in_ECX + 0x2e0) < uVar3) {
      *(uint *)(in_ECX + 0x9c) = *(uint *)(in_ECX + 0x2e0);
    }
    uVar4 = FUN_00641520();
    *(undefined4 *)(in_ECX + 0xa4) = uVar4;
    if (DAT_0127905c != (int *)0x0) {
      iVar5 = (**(code **)(*DAT_0127905c + 0xd0))();
      if (1 < iVar5) {
        iVar5 = FUN_004e70e0(0);
        *(undefined1 *)(in_ECX + 0x118) = *(undefined1 *)(iVar5 + 0x54);
        iVar5 = FUN_004e70e0(1);
        *(undefined1 *)(in_ECX + 0x119) = *(undefined1 *)(iVar5 + 0x54);
      }
    }
    *(undefined4 *)(in_ECX + 0x128) = 0x10008207;
    *(undefined1 *)(in_ECX + 0x130) = 1;
    puVar1 = (undefined4 *)(in_ECX + 0x110);
    *(uint *)(in_ECX + 0x138) =
         (uint)*(ushort *)(in_ECX + 0x118) << 0x10 | (uint)*(byte *)(in_ECX + 0x11a);
    cVar2 = FUN_006eec40(puVar1);
    if (cVar2 != '\0') {
      std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    }
    *(undefined4 *)(in_ECX + 0x140) = 0x40008225;
    *(undefined1 *)(in_ECX + 0x148) = 4;
    *(undefined4 *)(in_ECX + 0x154) = *puVar1;
    sVar6 = wcsnlen((wchar_t *)*puVar1,0x7fffffff);
    puVar1 = (undefined4 *)(in_ECX + 0x10c);
    *(size_t *)(in_ECX + 0x150) = sVar6 + 1;
    cVar2 = FUN_006eec40(puVar1);
    if (cVar2 != '\0') {
      std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    }
    *(undefined4 *)(in_ECX + 0x158) = 0x40008226;
    *(undefined1 *)(in_ECX + 0x160) = 4;
// ===== 006fcfe0 FUN_006fcfe0

void FUN_006fcfe0(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x2f0))) {
    if (param_1 < *(int *)(in_ECX + 0x2f0) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x2f0) + -1);
    }
    *(int *)(in_ECX + 0x2f0) = *(int *)(in_ECX + 0x2f0) + -1;
  }
  return;
}



// ===== 006fdc10 FUN_006fdc10

void FUN_006fdc10(int param_1)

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



// ===== 0070ce80 FUN_0070ce80

void FUN_0070ce80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_38 [14];
  
  iVar5 = DAT_01279898;
  if (*(int *)(in_ECX + 0x22c) == 1) {
    FUN_00732e60(param_1,param_2,param_3,param_4);
    uVar2 = DAT_010f2ab8;
    uVar1 = DAT_010f2ab4;
    puVar4 = (undefined4 *)(*(int *)(iVar5 + 0x28) * 0x50 + *(int *)(iVar5 + 0x10));
    FUN_00410180(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    if (DAT_01942c18 != 0) {
      FUN_006f9bd0(DAT_010fcebf);
    }
    puVar4 = (undefined4 *)(DAT_0193de70 + 0x34);
    puVar6 = local_38;
    for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    w_Ordinal_5007(local_38);
    if (*(char *)(in_ECX + 0x1d8) != '\0') {
      *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
      cVar3 = FUN_00732290();
      if (cVar3 == '\0') {
        *(undefined1 *)(in_ECX + 0x1d8) = 0;
        *(undefined1 *)(in_ECX + 0x1d9) = 0;
        FUN_007318b0();
        FUN_00410210();
      }
    }
    FUN_006f7490(uVar1,uVar2,param_4);
    *(undefined4 *)(in_ECX + 0x22c) = 0;
  }
  return;
}



// ===== 00720ae0 FUN_00720ae0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00720ae0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_405c [4];
  undefined4 local_4058;
  undefined4 local_4054;
  undefined4 local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ebf6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_405c;
  ExceptionList = &local_c;
  if (*(int *)(param_3 + 4) == 2) {
    FUN_0065d480(&local_4054);
  }
  else {
    FUN_0065d440(&local_4054);
  }
  if (*(int *)(param_3 + 4) == 2) {
    FUN_0065d930(&local_4058);
  }
  else {
    thunk_FUN_0065d250(&local_4058);
  }
  Adept::NetMessage::ctor_dtor(0x39);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  if (local_4048 == 2) {
    FUN_0065d480(&local_4054);
  }
  else {
    FUN_0065d440(&local_4054);
  }
  if (local_4048 == 2) {
    FUN_0065d930(&local_4058);
  }
  else {
    thunk_FUN_0065d250(&local_4058);
  }
  Netlib::Bitstream::vf04();
  local_4050 = 0;
  iVar1 = FUN_0048e550(local_4054);
  if (iVar1 != 0) {
    AK::SoundEngine::RenderAudio_dup();
    local_4._0_1_ = 1;
    FUN_0067e980(local_404c);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00631560();
    std::bad_alloc::ctor_dtor(local_4058);
  }
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_405c);
  return;
}



// ===== 007249d0 FUN_007249d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007249d0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f266;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  iStack_4 = 0;
  piVar3 = DAT_01942f34;
  if (DAT_01942f34 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01942f34 == (int *)0x0) {
      if ((DAT_01942f30 & 1) == 0) {
        DAT_01942f30 = DAT_01942f30 | 1;
        iStack_4._0_1_ = 1;
        FUN_00473140(0,"stateofworldapply");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_01942f34 = &DAT_01942f24;
    }
    piVar3 = DAT_01942f34;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"Apply State Change: %d",*(undefined4 *)(param_1 + 8));
  }
  _DAT_01943030 = _DAT_01943030 + 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1ac));
  iVar1 = *(int *)(in_ECX + 0x1a4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1ac));
  iStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0072c000 FUN_0072c000

undefined4 FUN_0072c000(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x4b0,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::srMultipassCamera::ctor_dtor(DAT_01942fa4);
  return uVar2;
}



// ===== 0072f9f0 FUN_0072f9f0

void FUN_0072f9f0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x198) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x198)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x148),*(undefined4 *)(in_ECX + 0x14c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x198) = 0;
  }
  return;
}



// ===== 00734020 FUN_00734020

void FUN_00734020(undefined4 *param_1,undefined4 param_2)

{
  FUN_00733fe0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00738570 FUN_00738570

void FUN_00738570(int param_1,uint param_2)

{
  undefined4 **ppuVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStackY_ec [128];
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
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
  undefined4 *local_1c;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = param_2;
  puStack_8 = &LAB_00e500c0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_ec + 0x8c);
  ExceptionList = &local_c;
  uVar10 = 1;
  uVar8 = 1;
  uVar9 = 0;
  uVar6 = 0;
  local_4c = 1;
  local_48 = 0;
  local_44 = 1;
  local_40 = 0;
  local_4f = 1;
  local_4e = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_3c = 2;
  local_38 = 2;
  local_4 = 1;
  local_2c = 0;
  local_28 = 0;
  local_34 = 0x32;
  local_30 = 0x32;
  local_4d = 1;
  if (param_2 != 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x24);
    local_4c = *(undefined4 *)(param_2 + 0x28);
    local_48 = *(undefined4 *)(param_2 + 0x2c);
    uVar10 = *(undefined4 *)(param_2 + 0x18);
    uVar9 = *(undefined4 *)(param_2 + 0x1c);
    uVar8 = *(undefined4 *)(param_2 + 0x20);
    local_44 = *(undefined4 *)(param_2 + 0x30);
    local_3c = *(undefined4 *)(param_2 + 0x3c);
    local_40 = *(undefined4 *)(param_2 + 0x34);
    local_30 = *(undefined4 *)(param_2 + 0x48);
    local_4f = *(undefined1 *)(param_2 + 0x38);
    local_38 = *(undefined4 *)(param_2 + 0x40);
    local_34 = *(undefined4 *)(param_2 + 0x44);
    local_4e = FUN_0073ff70(4);
    if ((&local_1c != (undefined4 **)(param_2 + 0xa4)) &&
       (uVar2 = *(uint *)(param_2 + 0xa8), 0 < (int)uVar2)) {
// ===== 00738b40 FUN_00738b40

void FUN_00738b40(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  undefined1 auStack_1a [6];
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e50118;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + *param_1 * 4);
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  piVar6 = (int *)Connect::ParamErrorBase::ctor_dtor(param_2);
  piVar1 = (int *)(iVar2 + 0xa4);
  piVar7 = (int *)std::bad_alloc::ctor_dtor(aiStack_14,piVar1,piVar6 + 0x19,0);
  uStack_4 = 0;
  if (piVar1 != piVar7) {
    uVar3 = piVar7[1];
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar4 = *piVar7;
      if (uVar3 != *(uint *)(iVar2 + 0xa8)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(iVar2 + 0xa8) = uVar3;
        iVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 8),&DAT_011e86e0);
        *piVar1 = iVar8;
      }
      iVar8 = 0;
      if (0 < *(int *)(iVar2 + 0xa8)) {
        do {
          iVar5 = *piVar1;
          *(undefined4 *)(iVar5 + iVar8 * 8) = *(undefined4 *)(iVar4 + iVar8 * 8);
          *(undefined4 *)(iVar5 + 4 + iVar8 * 8) = *(undefined4 *)(iVar4 + 4 + iVar8 * 8);
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar2 + 0xa8));
      }
    }
  }
  uStack_4 = 0xffffffff;
  if (aiStack_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(aiStack_14[0],DAT_011e86d8);
  }
  FUN_00736b60(iVar2);
  *(undefined4 *)(iVar2 + 0xb8) = param_2;
  *(undefined1 *)(iVar2 + 0xa1) = 1;
  FUN_00736d20(param_1);
  (**(code **)(*piVar6 + 0x1c))();
  ExceptionList = local_c;
  return;
}



// ===== 00746510 FUN_00746510

void FUN_00746510(void)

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



// ===== 007505d0 FUN_007505d0

void FUN_007505d0(void)

{
  if (DAT_0193e588 == 7) {
    FUN_0068b0d0();
    return;
  }
  return;
}



// ===== 007528a0 FUN_007528a0

undefined4 FUN_007528a0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (-1 < param_1) {
    iVar1 = *(int *)(in_ECX + 0x25c);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x260) - iVar1 >> 2;
    }
    if (param_1 < iVar2) {
      return *(undefined4 *)(iVar1 + param_1 * 4);
    }
  }
  return 0;
}



// ===== 00753550 FUN_00753550

void FUN_00753550(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    FUN_004e1d30(*(undefined4 *)(in_ECX + 0xc),0);
    *(undefined1 *)(in_ECX + 0x19) = 1;
  }
  return;
}



// ===== 0075b2e0 FUN_0075b2e0

int FUN_0075b2e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  if ((char)in_ECX[0xb4] == '\0') {
    return 0;
  }
  iVar3 = 0;
  iVar4 = 0;
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  if (0 < iVar1) {
    do {
      uVar2 = FUN_004e70e0(iVar4);
      iVar1 = FUN_0075af70(uVar2);
      if (iVar1 != 0) {
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_004e70e0(iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(*in_ECX + 0xd0))();
    } while (iVar4 < iVar1);
  }
  return iVar3;
}



// ===== 0075d180 FUN_0075d180

void FUN_0075d180(void)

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



// ===== 0075d650 FUN_0075d650

void FUN_0075d650(uint param_1)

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
  puStack_c = &LAB_00e52f30;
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
    FUN_00753ce0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 007666d0 FUN_007666d0

undefined4 FUN_007666d0(undefined4 param_1,int *param_2,int *param_3)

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
  
  cVar1 = FUN_00488ca0(DAT_01954164);
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01959d38);
    if (cVar1 != '\0') {
      FUN_00765990(param_2);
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
      uStack_1c = *(undefined4 *)(iVar2 + 0x28c);
      uStack_18 = *(undefined4 *)(iVar2 + 0x290);
      uStack_14 = *(undefined4 *)(iVar2 + 0x294);
      (**(code **)(*param_2 + 0x90))(&uStack_40);
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
    }
  }
  return 1;
}



// ===== 00770080 FUN_00770080

void FUN_00770080(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + 0x348) = param_1;
  return;
}



// ===== 00770120 FUN_00770120

undefined4 FUN_00770120(void)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x1d8) + 0x29c) == '\0') &&
     (0 < *(int *)(*(int *)(in_ECX + 0x1d8) + 0x270))) {
    return 1;
  }
  return 0;
}



// ===== 00771310 FUN_00771310

void FUN_00771310(void)

{
  int in_ECX;
  
  *(undefined1 *)(*(int *)(in_ECX + 0xec) + 0x54) = 1;
  return;
}



// ===== 00781380 FUN_00781380

void FUN_00781380(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// ===== 00783c80 FUN_00783c80

void FUN_00783c80(void)

{
  int in_ECX;
  
  FUN_007813a0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0078a5d0 FUN_0078a5d0

void FUN_0078a5d0(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 param_10,undefined4 param_11)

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
      local_4c = param_9[1];
      local_50 = *param_9;
      local_48 = param_9[2];
      local_44 = param_9[3];
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = *param_1 + local_58;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = local_58 + *param_2;
      local_64 = param_2[1] + local_54;
      local_60 = local_58 + *param_3;
      local_5c = param_3[1] + local_54;
      local_58 = local_58 + *param_4;
      local_54 = param_4[1] + local_54;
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
// ===== 0078b710 FUN_0078b710

void FUN_0078b710(void)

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



// ===== 0078d560 FUN_0078d560

void FUN_0078d560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 00797650 FUN_00797650

void FUN_00797650(void)

{
  if (DAT_01957928 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957928)(1);
  }
  DAT_01957928 = (undefined4 *)0x0;
  return;
}



// ===== 00797a70 FUN_00797a70

float10 FUN_00797a70(float param_1,float *param_2,float *param_3,float param_4,undefined4 param_5,
                    float param_6)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  
  if (-0.0001 <= param_1) {
    if (param_1 <= 0.0001) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = -1.0;
  }
  if (ABS(param_1) < param_6) {
    *param_2 = 0.0;
    *param_3 = 0.0;
  }
  else if (fVar2 == *param_3) {
    if (*param_3 == 0.0) {
      *param_3 = fVar2;
    }
    else {
      fVar2 = *(float *)(in_ECX + 0xdc) + *param_2;
      *param_2 = fVar2;
      if (param_4 < fVar2) {
        *param_2 = param_4;
      }
    }
  }
  else {
    *param_2 = 0.0;
    *param_3 = 0.0;
    *param_3 = fVar2;
  }
  param_2 = (float *)(*param_2 / param_4);
  if (0.0 <= (float)param_2) {
    if (1.0 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0x0;
  }
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xa8) + 0x2c))(param_2);
  return (float10)(float)(fVar1 * ((float10)param_4 - (float10)1) + (float10)1);
}



// ===== 0079aa10 FUN_0079aa10

int * FUN_0079aa10(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 5);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      FUN_0079a160(param_1,*piVar1 + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// ===== 007a2b50 FUN_007a2b50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_007a2b50(float *param_1,float *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  int local_dc;
  double local_d0;
  float local_c8;
  double local_c0;
  float local_b8;
  float local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_88;
  float local_84;
  undefined1 local_80 [124];
  
  if (*(int *)(in_ECX + 0x54) == 0) {
    FUN_006fb7e0(&DAT_01957978);
    param_3[4] = DAT_011022c0;
    param_3[5] = DAT_011022c4;
    param_3[6] = DAT_011022c8;
    *param_3 = DAT_011022b0;
    param_3[1] = DAT_011022b4;
    param_3[2] = DAT_011022b8;
    param_3[3] = DAT_011022bc;
    return param_4;
  }
  local_ac = FUN_007a29e0(param_1,param_4);
  iVar5 = *(int *)(*(int *)(in_ECX + 0x50) + 0x20 + local_ac * 0x48);
  iVar1 = *(int *)(in_ECX + 0x50) + local_ac * 0x48;
  iVar8 = *(int *)(in_ECX + 0x58);
  fVar12 = *(float *)(iVar8 + iVar5 * 0xc);
  fVar11 = *(float *)(iVar8 + 4 + iVar5 * 0xc);
  fVar9 = *(float *)(iVar8 + 8 + iVar5 * 0xc);
  iVar5 = *(int *)(iVar1 + 0x3c);
  fVar12 = (*param_1 - fVar12) / (*(float *)(iVar8 + iVar5 * 0xc) - fVar12);
  fVar11 = (param_1[1] - fVar11) / (*(float *)(iVar8 + 4 + iVar5 * 0xc) - fVar11);
  fVar9 = (param_1[2] - fVar9) / (*(float *)(iVar8 + 8 + iVar5 * 0xc) - fVar9);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  if (0.0 <= fVar11) {
    if (1.0 < fVar11) {
      fVar11 = 1.0;
    }
  }
  else {
    fVar11 = 0.0;
  }
  if (0.0 <= fVar9) {
    if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
  }
// ===== 007a3a30 FUN_007a3a30

int * FUN_007a3a30(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  int *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (in_ECX != unaff_retaddr[1]) {
    if ((int)in_ECX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)in_ECX * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)in_ECX * 0xc),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar6 = unaff_retaddr[1];
      if ((int)in_ECX < unaff_retaddr[1]) {
        uVar6 = in_ECX;
      }
      if (uVar6 != 0) {
        puVar4 = (undefined4 *)(iVar2 + 8 + uVar6 * 0xc);
        do {
          puVar5 = puVar4 + -3;
          puVar3 = (undefined4 *)((int)puVar5 + *unaff_retaddr + (-8 - iVar2));
          uVar6 = uVar6 - 1;
          puVar4[-5] = *puVar3;
          puVar4[-4] = puVar3[1];
          *puVar5 = puVar3[2];
          puVar4 = puVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar2;
    unaff_retaddr[1] = in_ECX;
  }
  if (0 < (int)in_ECX) {
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0xc);
  }
  return piVar1;
}



// ===== 007a84c0 FUN_007a84c0

void FUN_007a84c0(void)

{
  FUN_006fbfe0();
  return;
}



// ===== 007b16c0 FUN_007b16c0

void FUN_007b16c0(void)

{
  FUN_007ac950();
  return;
}



// ===== 007b5290 FUN_007b5290

void FUN_007b5290(void)

{
  int in_ECX;
  
  FUN_007b0f40();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007d30f0 FUN_007d30f0

void FUN_007d30f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    *(undefined4 *)(in_ECX + 0x91c) = *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x7c0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x91c) = uRam000007c0;
  return;
}



// ===== 007dabf0 FUN_007dabf0

void FUN_007dabf0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_007da9e0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 007e0fb0 FUN_007e0fb0

undefined4 FUN_007e0fb0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x138,*(undefined4 *)(in_ECX + 0xe8),
                         *(undefined4 *)(in_ECX + 0xec));
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x144,*(undefined4 *)(in_ECX + 0x100),
                         *(undefined4 *)(in_ECX + 0x104));
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x150,*(undefined4 *)(in_ECX + 0x118),
                         *(undefined4 *)(in_ECX + 0x11c));
    return uVar1;
  }
  return 0;
}



// ===== 007eb450 FUN_007eb450

void FUN_007eb450(int param_1)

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



// ===== 007f8820 FUN_007f8820

void FUN_007f8820(void)

{
  if (DAT_0195953c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195953c)(1);
  }
  DAT_0195953c = (undefined4 *)0x0;
  return;
}



// ===== 00814900 FUN_00814900

int FUN_00814900(int param_1)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  iVar2 = *(int *)(iVar2 + 0x1d8);
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if ((*(int *)(param_1 + 0x20) == *(int *)(iVar2 + 0x2b0)) &&
     (*(int *)(param_1 + 0x24) == *(int *)(iVar2 + 0x2b4))) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



// ===== 008159d0 FUN_008159d0

undefined4 FUN_008159d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00815a20 FUN_00815a20

undefined4 FUN_00815a20(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x2ec) + 4 + param_1 * 0x14);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2];
  }
  return 0;
}



// ===== 00823760 FUN_00823760

void FUN_00823760(int *param_1,int param_2)

{
  int in_ECX;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_005c7c20();
  }
  if (param_2 == 0) {
    param_2 = FUN_005c7c50();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xe4))();
  }
  if (*(int **)(in_ECX + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x4c) + 0xdc))();
  }
  if (*(int **)(in_ECX + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x50) + 0xdc))();
  }
  *(int *)(in_ECX + 0x50) = param_2;
  *(int **)(in_ECX + 0x4c) = param_1;
  if (param_1 != (int *)0x0) {
    *(undefined1 *)(param_1 + 0xf) = 1;
    (**(code **)(**(int **)(in_ECX + 0x4c) + 0xd8))();
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x3c) = 1;
    (**(code **)(**(int **)(in_ECX + 0x50) + 0xd8))();
  }
  return;
}



// ===== 00838070 FUN_00838070

void FUN_00838070(void)

{
  if (DAT_019596d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d0)(1);
  }
  DAT_019596d0 = (undefined4 *)0x0;
  return;
}



// ===== 0083d360 FUN_0083d360

void FUN_0083d360(void)

{
  if (DAT_019596dc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596dc)(1);
  }
  DAT_019596dc = (undefined4 *)0x0;
  return;
}



// ===== 00846b90 FUN_00846b90

void FUN_00846b90(int param_1)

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



// ===== 00849b30 FUN_00849b30

int * FUN_00849b30(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0x150))();
    if ((cVar1 == '\0') && (iVar3 = FUN_005c07b0(), iVar3 == 0)) break;
    piVar2 = (int *)FUN_00480de0();
  }
  return piVar2;
}



// ===== 00849dd0 FUN_00849dd0

int * FUN_00849dd0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float local_14;
  
  piVar7 = (int *)0x0;
  FUN_00480c70();
  local_14 = 3.4028235e+38;
  piVar5 = (int *)FUN_00480de0();
  if (piVar5 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar4 = (**(code **)(*piVar5 + 0xec))();
      if (cVar4 == '\0') {
        iVar6 = (**(code **)(*piVar5 + 0x1cc))();
        fVar1 = *param_1 - *(float *)(iVar6 + 0x24);
        fVar2 = param_1[1] - *(float *)(iVar6 + 0x28);
        fVar3 = param_1[2] - *(float *)(iVar6 + 0x2c);
        fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
        if (fVar1 < local_14) {
          piVar7 = piVar5;
          local_14 = fVar1;
        }
      }
      piVar5 = (int *)FUN_00480de0();
    } while (piVar5 != (int *)0x0);
  }
  return piVar7;
}



// ===== 0084b010 FUN_0084b010

int FUN_0084b010(int param_1,double *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar4 = 0x7fffffff;
  if (*(double *)(DAT_0126deec + 0x30) - *param_2 <= 2.5) {
    piVar6 = *(int **)(in_ECX + 0x3b4);
    for (piVar5 = *(int **)(in_ECX + 0x3b0); piVar5 != piVar6; piVar5 = piVar5 + 1) {
      cVar1 = FUN_00480840(param_1);
      if (cVar1 != '\0') {
        return *piVar5;
      }
    }
  }
  piVar5 = *(int **)(in_ECX + 0x3b4);
  iVar2 = param_1;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); param_1 = iVar2, piVar6 != piVar5; piVar6 = piVar6 + 1) {
    cVar1 = FUN_00480840(iVar2);
    if (cVar1 != '\0') {
      FUN_00480b20(iVar2);
    }
    iVar2 = FUN_004808c0();
    if (iVar2 < iVar4) {
      iVar4 = iVar2;
    }
    iVar2 = param_1;
  }
  iVar2 = 0;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); piVar6 != piVar5; piVar6 = piVar6 + 1) {
    iVar3 = FUN_004808c0();
    if (iVar3 == iVar4) {
      iVar2 = iVar2 + 1;
    }
  }
  iVar3 = FUN_00487f60();
  iVar3 = iVar3 % iVar2;
  piVar6 = *(int **)(in_ECX + 0x3b0);
  do {
    if (piVar6 == piVar5) {
LAB_0084b131:
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = *(undefined4 *)(param_1 + 4);
      }
      iVar4 = *(int *)(*piVar5 + 0x10);
      iVar2 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar4 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      iVar4 = *piVar5;
      *param_2 = *(double *)(DAT_0126deec + 0x30);
      return iVar4;
    }
    iVar2 = FUN_004808c0();
    if (iVar2 == iVar4) {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < 0) {
      piVar5 = piVar6;
      goto LAB_0084b131;
    }
    piVar6 = piVar6 + 1;
  } while( true );
}



// ===== 008798e0 FUN_008798e0

undefined4 FUN_008798e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0087b590 FUN_0087b590

void FUN_0087b590(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008839e0 FUN_008839e0

void FUN_008839e0(void)

{
  int iVar1;
  int in_ECX;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  if (*(int *)(in_ECX + 0x70) != 0) {
    iVar1 = FUN_004ce200();
    FUN_00514b80(iVar1 + 0x90);
    if (*(char *)(in_ECX + 0x79) != '\0') {
      iVar1 = FUN_008832b0();
      local_68 = *(float *)(in_ECX + 100) + *(float *)(iVar1 + 0x58);
      local_64 = *(float *)(in_ECX + 0x68) + *(float *)(iVar1 + 0x5c);
      local_60 = *(float *)(in_ECX + 0x6c) + *(float *)(iVar1 + 0x60);
      local_5c = *(float *)(in_ECX + 100) + *(float *)(iVar1 + 100);
      local_58 = *(float *)(in_ECX + 0x68) + *(float *)(iVar1 + 0x68);
      local_54 = *(float *)(in_ECX + 0x6c) + *(float *)(iVar1 + 0x6c);
      FUN_0060a070(local_50,&local_68);
      FUN_00ac0ad0(local_50);
      return;
    }
    FUN_00609f40(local_50,in_ECX + 0x40);
    FUN_00aaeae0(local_50);
  }
  return;
}



// ===== 00888770 FUN_00888770

int FUN_00888770(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 7) || (iVar1 == 8)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 00889200 FUN_00889200

void FUN_00889200(int *param_1)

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



// ===== 0088e430 FUN_0088e430

void FUN_0088e430(undefined4 param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61b2c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_4 == '\a') {
    piVar5 = DAT_01959d5c;
    if (DAT_01959d5c == (int *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_01959d5c == (int *)0x0) {
        if ((DAT_01959d58 & 1) == 0) {
          DAT_01959d58 = DAT_01959d58 | 1;
          local_4 = 0;
          FUN_00473140(0,"peterbu");
          local_4 = 0xffffffff;
        }
        DAT_01959d5c = &DAT_01959d4c;
      }
      piVar5 = DAT_01959d5c;
      FUN_00471d80();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      if (param_3 == 0) {
        pwVar2 = L"(null)";
      }
      else {
        pwVar2 = (wchar_t *)FUN_008899f0();
      }
      if (param_2 == 0) {
        pwVar4 = L"(null)";
      }
      else {
        puVar3 = (undefined4 *)FUN_007a9710();
        pwVar4 = (wchar_t *)*puVar3;
      }
      FUN_00472900(piVar5,"%s: {Biped: %S [0x%08x]} {Weapon: %S [0x%08x] in slot (kInvalidWeapon)}",
                   param_1,pwVar4,param_2,pwVar2,param_3);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    piVar5 = DAT_01959d48;
    if (DAT_01959d48 == (int *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_01959d48 == (int *)0x0) {
        if ((DAT_01959d58 & 2) == 0) {
          DAT_01959d58 = DAT_01959d58 | 2;
          local_4 = 1;
          FUN_00473140(0,"peterbu");
          local_4 = 0xffffffff;
        }
        DAT_01959d48 = &DAT_01959d3c;
      }
      piVar5 = DAT_01959d48;
      FUN_00471d80();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      if (param_3 == 0) {
        pwVar2 = L"(null)";
      }
      else {
        pwVar2 = (wchar_t *)FUN_008899f0();
      }
// ===== 00890bf0 FUN_00890bf0

undefined4 FUN_00890bf0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_00862f00();
    return uVar2;
  }
  return 0;
}



// ===== 0089af90 FUN_0089af90

void FUN_0089af90(void)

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



// ===== 008a14f0 FUN_008a14f0

void FUN_008a14f0(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int in_ECX;
  undefined8 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined8 **)(in_ECX + 8);
    puVar2 = param_2;
    for (; param_3 != puVar1; param_3 = param_3 + 2) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2 = puVar2 + 2;
    }
    *(undefined8 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 008a6560 FUN_008a6560

void FUN_008a6560(int param_1,int param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x30) + -4)), LVar1 == 0)) break;
    param_1 = param_1 + 0x34;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(param_1 + 0x30) + -4,DAT_011e86d8);
}



// ===== 008a7020 FUN_008a7020

void FUN_008a7020(undefined4 param_1,undefined4 param_2)

{
  FUN_008a6560(param_1,param_2);
  return;
}



// ===== 008abd80 FUN_008abd80

void FUN_008abd80(void)

{
  if (DAT_01959df0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959df0)(1);
  }
  DAT_01959df0 = (undefined4 *)0x0;
  return;
}



// ===== 008aef60 FUN_008aef60

void FUN_008aef60(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
  FUN_004eaa50(param_1,in_ECX + 0x18);
  FUN_004eaa50(param_1,in_ECX + 0x1c);
  FUN_004eaa50(param_1,in_ECX + 0x20);
  FUN_004eaa50(param_1,in_ECX + 0x24);
  FUN_004eaa50(param_1,in_ECX + 0x28);
  FUN_004eaa50(param_1,in_ECX + 0x2c);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
  FUN_004eaa50(param_1,in_ECX + 0x30);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xac,4);
  return;
}



// ===== 008b0330 FUN_008b0330

void FUN_008b0330(void)

{
  FUN_008b00a0();
  return;
}



// ===== 008bb670 FUN_008bb670

void FUN_008bb670(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 008bc6e0 FUN_008bc6e0

void FUN_008bc6e0(int *param_1,int param_2,int param_3)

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
  for (; param_3 != iVar1; param_3 = param_3 + 0x10) {
    FUN_008bbbe0(param_3);
    iVar2 = iVar2 + 0x10;
  }
  FUN_008bc470(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// ===== 008c1740 FUN_008c1740

void FUN_008c1740(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    in_ECX[0x3d] = 0;
  }
  else {
    in_ECX[0x3d] = *(int *)(param_1 + 4);
  }
  iVar1 = FUN_004b0660(0xf);
  in_ECX[0x1d] = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x5c))
              (0xf,param_1 + 0x428,param_1 + 0x424,param_1 + 0x40c,param_1 + 0x410,param_1 + 0x414);
  }
  iVar1 = FUN_004b0660(0x14);
  in_ECX[0x20] = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x5c))
              (0x14,param_1 + 0x428,param_1 + 0x424,param_1 + 0x40c,param_1 + 0x410,param_1 + 0x414)
    ;
  }
  iVar1 = FUN_004b0660(0x2e);
  in_ECX[0x2b] = iVar1;
  iVar1 = FUN_004b0660(0x2f);
  in_ECX[0x2c] = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x5c))
              (0x2f,param_1 + 0x428,param_1 + 0x424,param_1 + 0x40c,param_1 + 0x410,param_1 + 0x414)
    ;
  }
  return;
}



// ===== 008cef30 FUN_008cef30

void FUN_008cef30(void)

{
  FUN_00480d20();
  return;
}



// ===== 008dc000 FUN_008dc000

void FUN_008dc000(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d8c;
  *(undefined4 *)(DAT_01279d8c + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0xe;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  return;
}



// ===== 008dc0a0 FUN_008dc0a0

void FUN_008dc0a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 008dc8c0 FUN_008dc8c0

void FUN_008dc8c0(void)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2d8) = 0;
  *(undefined4 *)(in_ECX + 0x2f0) = 0;
  uVar1 = *(uint *)(in_ECX + 0x2dc) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x2dc)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x008dc91f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    return;
  }
  return;
}



// ===== 008e3a90 FUN_008e3a90

void FUN_008e3a90(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e65c80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// ===== 008f9340 FUN_008f9340

void FUN_008f9340(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  *(undefined1 *)(in_ECX + 0xd0) = 0;
  *(undefined1 *)(in_ECX + 0xd1) = 1;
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



// ===== 008fd990 FUN_008fd990

void FUN_008fd990(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 009028e0 FUN_009028e0

void FUN_009028e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_008ff880(param_1);
  FUN_008feca0(uVar1,0x3f800000);
  return;
}



// ===== 00907900 FUN_00907900

void FUN_00907900(void)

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



// ===== 00917ba0 FUN_00917ba0

void FUN_00917ba0(undefined4 *param_1,int *param_2)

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



// ===== 009248f0 FUN_009248f0

void FUN_009248f0(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 00934060 FUN_00934060

void FUN_00934060(float param_1,float param_2,int param_3,int param_4,undefined4 param_5,int param_6
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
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
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  iVar4 = param_6;
  if (0 < param_3) {
    local_50 = *(float *)(in_ECX + 0x10);
    local_4c = *(float *)(in_ECX + 0x14);
    if (param_3 == 1) {
      uVar7 = 0;
      iVar4 = FUN_008fcd10();
      if (iVar4 != 0) {
        do {
          if (param_4 == 0) {
            FUN_0078ad20(&param_1,&local_50,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
          }
          else {
            FUN_00789fc0(&param_1,&local_50,param_4,1,1,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
          }
          uVar7 = uVar7 + 1;
          uVar5 = FUN_008fcd10();
        } while (uVar7 < uVar5);
        return;
      }
    }
    else {
      local_20 = 0x3f800000;
      local_18 = 0x3f800000;
      local_48 = param_1;
      local_30 = param_1;
      local_28 = 0;
      local_10 = 0;
      fVar2 = (float)(param_3 + -2) * *(float *)(in_ECX + 200) +
              (float)(param_3 + -1) * *(float *)(in_ECX + 0xcc);
      local_24 = 0.0;
      local_1c = 0.0;
      local_44 = param_2;
      local_3c = param_2;
      uVar7 = 0;
      iVar6 = FUN_008fcd10();
      if (iVar6 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
          if (*(char *)(iVar6 + 0x40) != '\0') {
            if (*(float *)(iVar6 + 0x34) != 0.0) {
              local_14 = *(float *)(in_ECX + 200) / *(float *)(iVar6 + 0x34);
              local_40 = local_50 * *(float *)(iVar6 + 0x30) + local_48;
              local_34 = *(float *)(in_ECX + 200) * local_4c + param_2;
              local_38 = local_40;
              local_2c = local_34;
              local_c = local_14;
              if (param_4 == 0) {
// ===== 0093a780 FUN_0093a780

void FUN_0093a780(void)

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



// ===== 00940110 FUN_00940110

void FUN_00940110(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      uVar2 = FUN_0077d080();
      FUN_00891ca0(uVar2);
    }
    *(undefined1 *)(in_ECX + 0x848) = 0;
  }
  return;
}



// ===== 009770a0 FUN_009770a0

void FUN_009770a0(void)

{
  char *pcVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(DAT_0127905c + 0x68) == '\0') {
    pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"lower_station");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"lobby");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"nerve_center");
        if (pcVar1 == (char *)0x0) {
          pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"maelstrom");
          if (pcVar1 == (char *)0x0) {
            pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"zigdig");
            if (pcVar1 == (char *)0x0) {
              pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"temple");
              if (pcVar1 == (char *)0x0) {
                pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"favela");
                if (pcVar1 == (char *)0x0) {
                  pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"poco");
                  if (pcVar1 == (char *)0x0) {
                    pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"pinnacle");
                    if ((pcVar1 != (char *)0x0) && (*(ushort *)(in_ECX + 0x74) < 65000)) {
                      *(ushort *)(in_ECX + 0x74) = *(ushort *)(in_ECX + 0x74) + 1;
                    }
                  }
                  else if (*(ushort *)(in_ECX + 0x72) < 65000) {
                    *(ushort *)(in_ECX + 0x72) = *(ushort *)(in_ECX + 0x72) + 1;
                  }
                }
                else if (*(ushort *)(in_ECX + 0x70) < 65000) {
                  *(ushort *)(in_ECX + 0x70) = *(ushort *)(in_ECX + 0x70) + 1;
                }
              }
              else if (*(ushort *)(in_ECX + 0x6e) < 65000) {
                *(ushort *)(in_ECX + 0x6e) = *(ushort *)(in_ECX + 0x6e) + 1;
              }
            }
            else if (*(ushort *)(in_ECX + 0x6c) < 65000) {
              *(ushort *)(in_ECX + 0x6c) = *(ushort *)(in_ECX + 0x6c) + 1;
            }
          }
          else if (*(ushort *)(in_ECX + 0x6a) < 65000) {
            *(ushort *)(in_ECX + 0x6a) = *(ushort *)(in_ECX + 0x6a) + 1;
          }
        }
        else if (*(ushort *)(in_ECX + 0x68) < 65000) {
          *(ushort *)(in_ECX + 0x68) = *(ushort *)(in_ECX + 0x68) + 1;
        }
      }
      else if (*(ushort *)(in_ECX + 0x66) < 65000) {
        *(ushort *)(in_ECX + 0x66) = *(ushort *)(in_ECX + 0x66) + 1;
      }
    }
    else if (*(ushort *)(in_ECX + 100) < 65000) {
      *(ushort *)(in_ECX + 100) = *(ushort *)(in_ECX + 100) + 1;
    }
    uVar2 = (uint)(*(short *)(in_ECX + 100) != 0);
    if (*(short *)(in_ECX + 0x66) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x68) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x6a) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x6c) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x6e) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x70) != 0) {
      uVar2 = uVar2 + 1;
    }
// ===== 009931d0 FUN_009931d0

uint FUN_009931d0(uint param_1,uint *param_2)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int *unaff_EBP;
  char unaff_SI;
  uint local_8 [2];
  
  *param_2 = 0;
  if (in_ECX[7] == 0) {
    uVar3 = in_ECX[2];
    if (param_1 < (uint)in_ECX[2]) {
      uVar3 = param_1;
    }
    *param_2 = uVar3;
    in_ECX[2] = in_ECX[2] - uVar3;
    in_ECX[6] = in_ECX[6] + *param_2;
  }
  else if (param_1 != 0) {
    puVar1 = (uint *)(in_ECX + 2);
    do {
      uVar3 = *puVar1;
      if (uVar3 == 0) {
        if (param_1 <= (uint)in_ECX[3]) {
          iVar4 = ((uint)in_ECX[3] / (uint)in_ECX[4]) * in_ECX[4];
          fVar2 = (float)iVar4;
          if (iVar4 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uVar5 = (uint)*(byte *)(in_ECX + 9);
          uVar3 = (**(code **)(*(int *)in_ECX[7] + 0x10))
                            (*in_ECX,iVar4,1,uVar5,fVar2 / (float)in_ECX[8],puVar1);
          if ((uVar3 != 1) || (iVar4 = (**(code **)(*(int *)in_ECX[7] + 0x28))(), iVar4 != 1)) {
            return uVar3;
          }
          (**(code **)(*(int *)in_ECX[7] + 0x18))(local_8 + -3);
          if ((unaff_SI == '\0') || (param_1 <= *puVar1)) {
            in_ECX[1] = *in_ECX + param_1;
            *unaff_EBP = *unaff_EBP + param_1;
            *puVar1 = *puVar1 - param_1;
            return uVar5;
          }
          return 2;
        }
        uVar3 = (**(code **)(*(int *)in_ECX[7] + 0x1c))(param_1,0,1,local_8);
        if (uVar3 != 1) {
          return uVar3;
        }
        *param_2 = *param_2 + local_8[0];
        uVar3 = local_8[0];
      }
      else {
        if (param_1 <= uVar3) {
          uVar3 = param_1;
        }
        in_ECX[1] = in_ECX[1] + uVar3;
        *param_2 = *param_2 + uVar3;
        *puVar1 = *puVar1 - uVar3;
      }
      param_1 = param_1 - uVar3;
      if (param_1 == 0) {
        return 1;
      }
    } while( true );
  }
  return 1;
}



// ===== 00993a10 FUN_00993a10

float10 FUN_00993a10(float param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
  
  pfVar2 = (float *)*in_ECX;
  if ((pfVar2 != (float *)0x0) && (uVar3 = in_ECX[1], uVar3 != 0)) {
    if (uVar3 == 1) {
      param_1 = pfVar2[1];
    }
    else {
      uVar4 = 0;
      if (uVar3 != 0) {
        pfVar5 = pfVar2;
        while (fVar1 = *pfVar5,
              (NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)) {
          if ((uVar4 < uVar3 - 1) && (param_1 < pfVar5[3])) {
            pfVar5 = pfVar2 + uVar4 * 3;
            if (pfVar2[uVar4 * 3 + 2] == 5.60519e-45) {
              param_1 = (pfVar5[4] - pfVar5[1]) * ((param_1 - *pfVar5) / (pfVar5[3] - *pfVar5)) +
                        pfVar5[1];
            }
            else {
              if (pfVar2[uVar4 * 3 + 2] != 1.26117e-44) {
                fVar6 = (float10)FUN_009a65f0((param_1 - *pfVar5) / (pfVar5[3] - *pfVar5),pfVar5[1],
                                              pfVar5[4],pfVar5[2]);
                goto LAB_00993afb;
              }
              param_1 = pfVar5[1];
            }
            goto LAB_00993b01;
          }
          if (uVar4 == uVar3 - 1) {
            fVar6 = (float10)pfVar2[uVar4 * 3 + 1];
            goto LAB_00993afb;
          }
          uVar4 = uVar4 + 1;
          pfVar5 = pfVar5 + 3;
          if (uVar3 <= uVar4) goto LAB_00993b01;
        }
        fVar6 = (float10)pfVar2[uVar4 * 3 + 1];
LAB_00993afb:
        param_1 = (float)fVar6;
      }
    }
  }
LAB_00993b01:
  if (in_ECX[2] == 1) {
    fVar6 = (float10)FUN_009a68f0();
    return fVar6;
  }
  if (in_ECX[2] == 2) {
    fVar6 = (float10)FUN_009a6900();
    return fVar6;
  }
  return (float10)param_1;
}



// ===== 009986d0 FUN_009986d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009986d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    if (*(char *)(in_ECX + 0x10d) == '\0') {
      DAT_0195af50 = 0;
      _DAT_0195af54 = 0;
    }
    piVar3 = (int *)FUN_009b53b0(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b57c0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009987b1;
  }
  FUN_00998030(param_2,piVar3);
  *(undefined1 *)(in_ECX + 0x10d) = 1;
LAB_009987b1:
  FUN_00992f40();
  return iVar4;
}



// ===== 00998ec0 FUN_00998ec0

int FUN_00998ec0(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint local_c;
  undefined4 local_8;
  ulong local_4;
  
  piVar1 = param_1;
  iVar2 = FUN_00993190(&local_c,4);
  if (iVar2 == 1) {
    *param_1 = *param_1 + -4;
    param_1 = (int *)0x0;
    if (local_c != 0) {
      do {
        iVar2 = FUN_00993190(&local_8,8);
        if (iVar2 != 1) {
          return iVar2;
        }
        *piVar1 = *piVar1 + -8;
        pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_4);
        if (pvVar3 == (void *)0x0) {
          return 2;
        }
        iVar2 = FUN_00993190(pvVar3,local_4);
        if (iVar2 != 1) {
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar3);
          return iVar2;
        }
        *piVar1 = *piVar1 - local_4;
        iVar2 = FUN_00998b20(local_8,pvVar3);
        if (iVar2 == 0) {
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar3);
          return 2;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < local_c);
    }
    iVar2 = 1;
  }
  return iVar2;
}



// ===== 0099c340 FUN_0099c340

void FUN_0099c340(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = DAT_01106eb0;
  do {
    if (DAT_01106ebc == 0) {
      DAT_01106eb0 = puVar1;
      return;
    }
    DAT_01106eb0 = puVar1;
    FUN_009bba60(puVar1[2],puVar1[3],puVar1[4]);
    if (puVar1[2] == 4) {
      iVar4 = DAT_0195aef8;
      iVar5 = 0;
      if (DAT_0195aef8 != 0) {
        do {
          iVar3 = iVar4;
          iVar4 = iVar3;
          if (iVar3 == puVar1[1]) break;
          iVar4 = *(int *)(iVar3 + 0xc);
          iVar5 = iVar3;
        } while (iVar4 != 0);
        if (iVar4 != 0) {
          if (iVar4 == DAT_0195aef8) {
            DAT_0195aef8 = *(int *)(iVar4 + 0xc);
          }
          else {
            *(int *)(iVar5 + 0xc) = *(int *)(iVar4 + 0xc);
          }
          if (iVar4 == DAT_0195aefc) {
            DAT_0195aefc = iVar5;
          }
          DAT_0195af00 = DAT_0195af00 + -1;
        }
      }
      puVar1 = (undefined4 *)puVar1[1];
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0099bec0(puVar1);
        (**(code **)*puVar1)(1);
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
      }
    }
    puVar1 = DAT_01106eb0;
    if (DAT_01106eb0 != (undefined4 *)0x0) {
      if (DAT_01106eb0 == DAT_01106eb4) {
        DAT_01106eb4 = (undefined4 *)0x0;
      }
      if ((DAT_01106eb0 < DAT_01106ec8) || (DAT_01106ec8 + DAT_01106ec4 * 5 <= DAT_01106eb0)) {
        DAT_01106eb0 = (undefined4 *)*DAT_01106eb0;
        AK::MemoryMgr::Free(DAT_01106ecc,puVar1);
      }
      else {
        puVar2 = (undefined4 *)*DAT_01106eb0;
        *DAT_01106eb0 = DAT_01106eb8;
        DAT_01106eb0 = puVar2;
        DAT_01106eb8 = puVar1;
      }
      DAT_01106ebc = DAT_01106ebc + -1;
      puVar1 = DAT_01106eb0;
    }
  } while( true );
}



// ===== 0099dd60 FUN_0099dd60

undefined4 FUN_0099dd60(int param_1,undefined4 param_2)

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
    if ((piVar2 != piVar1) && (piVar2 != (int *)0xfffffffc)) {
      FUN_0099d9b0(param_2);
      return 1;
    }
  }
  return 0x14;
}



// ===== 009a05d0 FUN_009a05d0

void FUN_009a05d0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  for (puVar2 = *(undefined4 **)(in_ECX + 4 + (param_2 % 0x1f) * 4);
      (puVar2 != (undefined4 *)0x0 && (puVar2[1] != param_2)); puVar2 = (undefined4 *)*puVar2) {
    puVar1 = puVar2;
  }
  *param_1 = in_ECX + 4;
  param_1[1] = param_2 % 0x1f;
  param_1[2] = (int)puVar2;
  param_1[3] = (int)puVar1;
  return;
}



// ===== 009a25e0 FUN_009a25e0

void FUN_009a25e0(void)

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



// ===== 009a33f0 FUN_009a33f0

undefined4 * FUN_009a33f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + ((uint)(param_1 + param_2) % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 3;
}



// ===== 009a6c90 FUN_009a6c90

undefined4 FUN_009a6c90(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(in_ECX + 0x1c);
  piVar1 = (int *)*puVar4;
  uVar2 = 0;
  while ((piVar1 == (int *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    piVar1 = (int *)puVar4[uVar2];
  }
  while (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    if (iVar3 == 2) {
      FUN_009ad9f0();
    }
    piVar1 = (int *)piVar1[2];
    while ((piVar1 == (int *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
      piVar1 = (int *)puVar4[uVar2];
    }
  }
  return 1;
}



// ===== 009a8920 FUN_009a8920

void FUN_009a8920(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_2;
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  return;
}



// ===== 009a9de0 FUN_009a9de0

undefined4 FUN_009a9de0(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 8);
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
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// ===== 009aabf0 FUN_009aabf0

float10 FUN_009aabf0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x10);
}



// ===== 009b1d90 FUN_009b1d90

void FUN_009b1d90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  FUN_009b1520();
  FUN_009c5f60();
  FUN_009c5f00();
  return;
}



// ===== 009b2180 FUN_009b2180

void FUN_009b2180(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)in_ECX[0x2c];
  puVar1 = (undefined4 *)in_ECX[0x2d];
  *in_ECX = &PTR_FUN_00f639f0;
  in_ECX[7] = &PTR_LAB_00f639ec;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    FUN_009c0f60(0);
    (**(code **)(*(int *)*puVar3 + 8))();
  }
  pvVar2 = (void *)in_ECX[0x2c];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0x2d] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    in_ECX[0x2c] = 0;
    in_ECX[0x2d] = 0;
    in_ECX[0x2b] = 0;
  }
  FUN_009c5f00();
  return;
}



// ===== 009b3020 FUN_009b3020

undefined4 FUN_009b3020(int param_1)

{
  int in_ECX;
  
  while( true ) {
    if (in_ECX == 0) {
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0xc)) break;
    in_ECX = *(int *)(in_ECX + 0x14);
  }
  return 1;
}



// ===== 009b51e0 FUN_009b51e0

void FUN_009b51e0(byte param_1)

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



// ===== 009b8dd0 FUN_009b8dd0

void FUN_009b8dd0(byte param_1)

{
  FUN_009b8430();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b9dd0 FUN_009b9dd0

void FUN_009b9dd0(byte param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) ^ (*(byte *)(in_ECX + 0x5c) ^ param_1) & 1;
  return;
}



// ===== 009ba9a0 FUN_009ba9a0

undefined4 FUN_009ba9a0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar7 = param_1;
  iVar1 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar1 != 0) {
    param_1 = (int *)iVar1;
    do {
      uVar2 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar3 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar4 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar5 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar6 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar1 = *(int *)*piVar7;
      *piVar7 = (int)((int *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      FUN_009ba1a0(uVar2,uVar3,uVar4,uVar5,uVar6,*piVar7,iVar1);
      *piVar7 = *piVar7 + iVar1 * 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *param_2 = *param_2 + iVar1 * -0xc;
    } while (param_1 != (int *)0x0);
  }
  return 1;
}



// ===== 009bb840 FUN_009bb840

uint FUN_009bb840(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(int *)(in_ECX + 0x60) != 0) {
    uVar1 = FUN_009b6d70(param_1,0,0);
  }
  return uVar1;
}



// ===== 009bc350 FUN_009bc350

undefined4 FUN_009bc350(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((-1 < *(char *)(in_ECX + 0xac)) && ((*(byte *)(in_ECX + 0xad) & 2) == 0)) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 2;
    *(undefined4 *)(in_ECX + 0x6c) = 0xc2c0999a;
    *(undefined4 *)(in_ECX + 0x74) = 0xc2c0999a;
    *(undefined1 *)(in_ECX + 0xaf) = 0;
    if (param_1 == '\0') {
      FUN_0099bd40(4);
    }
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_0099f3f0(*(int *)(in_ECX + 0x50));
    }
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099ea70(*(int *)(in_ECX + 0x110));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// ===== 009bd6f0 FUN_009bd6f0

undefined4 FUN_009bd6f0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x118);
  EnterCriticalSection(lpCriticalSection);
  if (((*(byte *)(in_ECX + 0xad) & 2) == 0) &&
     ((*(int *)(in_ECX + 0x54) == 0 || ((*(byte *)(in_ECX + 0x58) & 2) == 0)))) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 1;
    if (*param_1 != 0) {
      FUN_009bcb00(1,0x2000000,*param_1,param_1[1],1);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    if (*(int *)(in_ECX + 0xa8) != 0) {
      if (*(int *)(in_ECX + 0x50) == 0) {
        *(undefined1 *)(in_ECX + 0xae) = 0;
        *(undefined4 *)(in_ECX + 0x6c) = 0xc2c0999a;
        *(undefined4 *)(in_ECX + 0x74) = 0xc2c0999a;
        (*(code *)**(undefined4 **)(in_ECX + 8))(0,1);
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
      FUN_0099fa00(*(int *)(in_ECX + 0x50),0x2000000,0xc2c0999a,0,0);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
  }
  uVar1 = (*(code *)**(undefined4 **)(in_ECX + 8))(0,0);
  LeaveCriticalSection(lpCriticalSection);
  return uVar1;
}



// ===== 009c6aa0 FUN_009c6aa0

void FUN_009c6aa0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x78) != 0) {
    do {
      iVar1 = *(int *)(in_ECX + 0x74);
      if (0 < *(int *)(iVar1 + 4 + uVar2 * 8)) {
        *(undefined4 *)(*(int *)(iVar1 + 4 + uVar2 * 8) * 0x10 + -4 + *(int *)(iVar1 + uVar2 * 8)) =
             *(undefined4 *)(in_ECX + 0x68);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x78));
  }
  return;
}



// ===== 009cbd40 FUN_009cbd40

void FUN_009cbd40(undefined4 param_1,int param_2)

{
  float10 fVar1;
  
  FUN_009c76c0(param_1,param_2 + 0x28);
  fVar1 = (float10)_CIacos();
  FUN_009c7780(*(undefined4 *)(param_2 + 0x44),0,*(undefined4 *)(param_2 + 0x48),0x3f800000,
               (float)fVar1);
  return;
}



// ===== 009cd3f0 FUN_009cd3f0

void FUN_009cd3f0(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d3820();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009d30e0 FUN_009d30e0

int FUN_009d30e0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  void *pvVar3;
  int in_ECX;
  int iVar4;
  int iStack_18;
  int iStack_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  iVar4 = 0x11;
  if (*(char *)(in_ECX + 0x18) == '\0') {
    iVar4 = (**(code **)(**(int **)(in_ECX + 8) + 4))(param_1);
    if (iVar4 == 0x11) {
      *(undefined1 *)(in_ECX + 0x18) = 1;
    }
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  local_10 = *(int **)(iVar2 + 0xb4);
  local_c = *(undefined4 *)(iVar2 + 0xb8);
  local_8 = *(undefined4 *)(iVar2 + 0xbc);
  if (*(char *)(iVar2 + 0xc0) != '\0') {
    if (*(char *)(in_ECX + 0x19) == '\0') {
      (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
    }
    *(undefined1 *)(in_ECX + 0x19) = 1;
    return iVar4;
  }
  *(undefined1 *)(in_ECX + 0x19) = 0;
  if ((iVar4 == 0x2d) || (iVar4 == 0x11)) {
    if (*param_1 == 0) {
      *(ushort *)(in_ECX + 0x20) = *(ushort *)(in_ECX + 0x3c);
      uVar1 = *(ushort *)(param_1 + 2);
      *(ushort *)(in_ECX + 0x24) = uVar1;
      *(undefined2 *)(in_ECX + 0x22) = 0;
      pvVar3 = AK::MemoryMgr::Malloc
                         (DAT_01106f94,(uint)*(ushort *)(in_ECX + 0x3c) * (uint)uVar1 * 4);
      *(void **)(in_ECX + 0x1c) = pvVar3;
      if (pvVar3 == (void *)0x0) {
        return 0x34;
      }
      *param_1 = (int)pvVar3;
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(in_ECX + 0x20);
      *(undefined2 *)((int)param_1 + 6) = 0;
    }
    local_8 = (uint)*(ushort *)((int)param_1 + 6);
    iStack_18 = *param_1;
    local_c = (uint)*(ushort *)(param_1 + 2);
    if ((short)param_1[1] == 1) {
      iStack_14 = 0;
    }
    else {
      iStack_14 = iStack_18 + local_c * 4;
    }
    local_10 = &iStack_18;
    FUN_009ced30(*(undefined4 *)(in_ECX + 0x40));
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))
                      (&local_10,0,*(undefined1 *)(in_ECX + 0x18));
    FUN_009ceae0(*(undefined4 *)(in_ECX + 0x40));
    *(undefined2 *)((int)param_1 + 6) = (undefined2)iStack_14;
  }
  return iVar4;
}



// ===== 009d3990 FUN_009d3990

void FUN_009d3990(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_009899f6();
  *param_1 = uVar1;
  return;
}



// ===== 009dbad0 FUN_009dbad0

char FUN_009dbad0(int param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  LPVOID in_ECX;
  
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 8) = pvVar2;
  *(undefined4 *)((int)in_ECX + 0x10) = 0;
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0xc) = pvVar2;
  *(undefined4 *)((int)in_ECX + 0x14) = 0;
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x20) = pvVar2;
  pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_009dad30,in_ECX,4,(LPDWORD)0x0);
  puVar1 = (undefined4 *)((int)in_ECX + 0x24);
  *puVar1 = pvVar2;
  if ((pvVar2 != (HANDLE)0x0) && (param_1 != 0)) {
    FUN_009daac0(puVar1,param_1);
  }
  if ((((*(int *)((int)in_ECX + 0x20) == 0) || ((HANDLE)*puVar1 == (HANDLE)0x0)) ||
      (*(int *)((int)in_ECX + 8) == 0)) || (*(int *)((int)in_ECX + 0xc) == 0)) {
    return '\x02';
  }
  DVar3 = ResumeThread((HANDLE)*puVar1);
  return (DVar3 == 0xffffffff) + '\x01';
}



// ===== 009f7860 FUN_009f7860

undefined4 FUN_009f7860(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  int iVar5;
  
  piVar3 = param_1;
  iVar5 = 0;
  if (in_ECX[2] == 0) {
    if (in_ECX[3] != 0) {
      FUN_009e3050(param_1);
      if (in_ECX[3] != 0) {
        FUN_009e2df0();
      }
      (**(code **)(*param_1 + 4))(in_ECX[3]);
      in_ECX[3] = 0;
    }
  }
  else {
    FUN_009e2b80(param_1);
    if (in_ECX[2] != 0) {
      FUN_009e2960();
    }
    (**(code **)(*param_1 + 4))(in_ECX[2]);
    in_ECX[2] = 0;
  }
  if (in_ECX[9] != 0) {
    param_1 = (int *)0x0;
    if (in_ECX[0x44] != 0) {
      do {
        iVar1 = in_ECX[9];
        iVar2 = *(int *)(iVar1 + 4 + iVar5);
        if (iVar2 != 0) {
          (**(code **)(*piVar3 + 4))(iVar2);
          *(undefined4 *)(iVar1 + iVar5 + 4) = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar5 = iVar5 + 0x10;
      } while (param_1 < (uint)in_ECX[0x44]);
    }
    (**(code **)(*piVar3 + 4))(in_ECX[9]);
    in_ECX[9] = 0;
  }
  iVar5 = 0;
  if (in_ECX[10] != 0) {
    param_1 = (int *)0x0;
    if (in_ECX[0x44] != 0) {
      do {
        iVar1 = in_ECX[10];
        iVar2 = *(int *)(iVar1 + 4 + iVar5);
        if (iVar2 != 0) {
          (**(code **)(*piVar3 + 4))(iVar2);
          *(undefined4 *)(iVar1 + iVar5 + 4) = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar5 = iVar5 + 0x10;
      } while (param_1 < (uint)in_ECX[0x44]);
    }
    (**(code **)(*piVar3 + 4))(in_ECX[10]);
    in_ECX[10] = 0;
  }
  iVar5 = 0;
  if (in_ECX[0xb] != 0) {
    param_1 = (int *)0x0;
    if (in_ECX[0x44] != 0) {
      do {
        iVar1 = in_ECX[0xb];
        iVar2 = *(int *)(iVar1 + 0x18 + iVar5);
        if (iVar2 != 0) {
          (**(code **)(*piVar3 + 4))(iVar2);
          *(undefined4 *)(iVar1 + iVar5 + 0x18) = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar5 = iVar5 + 0x3c;
      } while (param_1 < (uint)in_ECX[0x44]);
// ===== 00a3bc2d FUN_00a3bc2d

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a3bc2d(int param_1,undefined4 param_2,undefined4 param_3,LPCWSTR param_4,int param_5)

{
  undefined4 uVar1;
  HWND hWnd;
  int iVar2;
  wchar_t *lpText;
  wchar_t *lpCaption;
  UINT uType;
  int local_2384;
  LPCWSTR local_2380;
  wchar_t local_237c [1024];
  wchar_t local_1b7c [3000];
  wchar_t local_40c [256];
  wchar_t local_20c [128];
  undefined1 local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_01106d90;
  local_2380 = param_4;
  _StringCchPrintfW(local_20c,0x80,L"%ld",param_2);
  if (param_1 != 0) {
    _StringCchPrintfW(local_1b7c,3000,L"%S(%s): ",param_1,local_20c);
    OutputDebugStringW(local_1b7c);
  }
  local_2384 = 0;
  if (local_2380 != (LPCWSTR)0x0) {
    FUN_00a129a0(local_2380,0x400,&local_2384);
    if (local_2384 != 0) {
      OutputDebugStringW(local_2380);
      OutputDebugStringW(L" ");
    }
  }
  uVar1 = FUN_00a24687(param_3,param_3);
  _StringCchPrintfW(local_40c,0x100,L"%s (0x%0.8x)",uVar1);
  _StringCchPrintfW(local_1b7c,3000,L"hr=%s",local_40c);
  OutputDebugStringW(local_1b7c);
  OutputDebugStringW(L"\n");
  if (param_5 != 0) {
    _StringCopyWorkerA_12(local_10c,0x104,&DAT_00f0b108);
    if (param_1 != 0) {
      _StringCopyWorkerA_12(local_10c,0x104,param_1);
    }
    _StringCopyWorkerW_12(local_237c,0x400,&DAT_00f0d35c);
    if (local_2384 != 0) {
      _StringCchPrintfW(local_237c,0x400,L"Calling: %s\n",local_2380);
    }
    _StringCchPrintfW(local_1b7c,3000,
                      L"File: %S\nLine: %s\nError Code: %s\n%sDo you want to debug the application?"
                      ,local_10c,local_20c,local_40c,local_237c);
    uType = 0x14;
    lpCaption = L"Unexpected error encountered";
    lpText = local_1b7c;
    hWnd = GetForegroundWindow();
    iVar2 = MessageBoxW(hWnd,lpText,lpCaption,uType);
    if (iVar2 == 6) {
      DebugBreak();
    }
  }
  __security_check_cookie(local_8);
  return;
}



// ===== 00a3edf0 FUN_00a3edf0

void FUN_00a3edf0(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x12) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x16) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1a) = *(undefined4 *)(param_1 + 0x1a);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x1e) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x22) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x26) = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2a) = *(undefined4 *)(param_1 + 0x2a);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x2e) = *(undefined4 *)(param_1 + 0x2e);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x32) = *(undefined4 *)(param_1 + 0x32);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x36) = *(undefined4 *)(param_1 + 0x36);
  return;
}



// ===== 00a4c270 FUN_00a4c270

void FUN_00a4c270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_5;
  in_ECX[4] = param_6;
  in_ECX[5] = param_7;
  in_ECX[6] = param_8;
  in_ECX[7] = param_9;
  in_ECX[8] = param_10;
  return;
}



// ===== 00a50080 FUN_00a50080

int FUN_00a50080(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  bVar1 = *(byte *)(in_ECX + 0xc);
  if (bVar1 == 0x13) {
    bVar1 = *(byte *)(in_ECX + 0xd);
  }
  iVar2 = -1;
  switch((uint)bVar1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    iVar2 = (int)*(short *)(in_ECX + 0xe);
    if (*(short *)(in_ECX + 0xe) == 0) {
      iVar2 = 1;
    }
    return *(short *)(&DAT_00fcad68 + (uint)bVar1 * 0xc) * iVar2;
  case 0x18:
    iVar2 = (int)*(short *)(in_ECX + 0xe);
    if (*(short *)(in_ECX + 0xe) == 0) {
      iVar2 = 1;
    }
    iVar2 = iVar2 * (*(byte *)(in_ECX + 0x10) & 0x38);
    return (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
  case 0x19:
    iVar3 = (int)*(short *)(in_ECX + 0xe);
    if (*(short *)(in_ECX + 0xe) == 0) {
      iVar3 = 1;
    }
    iVar2 = FUN_00a4c5a0();
    iVar2 = iVar2 * iVar3;
  }
  return iVar2;
}



// ===== 00a7ba20 FUN_00a7ba20

void FUN_00a7ba20(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  int iVar7;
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
  undefined8 uVar18;
  LPVOID pvVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined1 local_80 [32];
  int *local_60;
  int *local_5c;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar19 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  iVar21 = *param_1;
  local_60 = param_1;
  pfVar20 = (float *)param_1[2];
  local_5c = param_2;
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  iVar7 = *param_2;
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_20 + 2;
  pfVar22 = (float *)(iVar21 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar20 = (float *)param_2[2];
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  fVar8 = pfVar20[2];
// ===== 00a81620 FUN_00a81620

void FUN_00a81620(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = &LAB_00a80e80;
  local_10 = Havok::hk_00a80ec0;
  local_c = FUN_00a81400;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  FUN_00a90fe0(&local_14,3,3);
  return;
}



// ===== 00a971a0 FUN_00a971a0

void FUN_00a971a0(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  FUN_00bd9080(param_1,"keyframedBones");
  FUN_00bd9080(param_2,"keyframedBones");
  piVar4 = (int *)FUN_00bd9110();
  piVar5 = (int *)FUN_00bd9110();
  iVar2 = piVar4[1];
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*piVar4 + iVar6 * 4);
      if ((int)(piVar5[2] & 0x7fffffffU) <= iVar3) {
        FUN_00bd9350(iVar3 + 1,0);
      }
      puVar1 = (uint *)(*piVar5 + (iVar3 >> 5) * 4);
      iVar6 = iVar6 + 1;
      *puVar1 = *puVar1 | 1 << ((byte)iVar3 & 0x1f);
    } while (iVar6 < iVar2);
  }
  return;
}



// ===== 00a97440 FUN_00a97440

void FUN_00a97440(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_10 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_18 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_14 = *(undefined4 *)(iVar2 + 4);
  FUN_00a973d0(&local_10,&local_18,param_1);
  return;
}



// ===== 00aa5400 FUN_00aa5400

void FUN_00aa5400(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x4c) + iVar5 * 4);
      iVar4 = 0;
      if (*(short *)(iVar2 + 0x70) != 0) {
        iVar6 = 0;
        do {
          puVar3 = *(ushort **)(*(int *)(iVar2 + 0x6c) + 0xc + iVar6);
          uVar1 = *puVar3;
          while (0x16 < uVar1) {
            puVar3 = *(ushort **)(puVar3 + 10);
            uVar1 = *puVar3;
          }
          if (*puVar3 != 0x16) {
            FUN_00ab7820(*(undefined4 *)(*(int *)(iVar2 + 0x6c) + iVar6));
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x30;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x70));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x50));
  }
  return;
}



// ===== 00aa9c30 FUN_00aa9c30

undefined4 FUN_00aa9c30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined2 local_8 [2];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = CONCAT11(local_8[0]._1_1_,8);
    local_4 = param_1;
    FUN_00ac8ce0(local_8);
    return 0;
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0xc))();
  if ((iVar1 == 0xc) && (iVar1 = param_1[3], *(short *)(iVar1 + 0x1c) == 0)) {
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x10))(CONCAT31((int3)((uint)local_8 >> 8),1),local_8);
    *(undefined2 *)(iVar1 + 0x1c) = local_8[0];
    *(undefined2 *)(iVar1 + 0x1e) = local_4._0_2_;
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  FUN_00abdbd0();
  uVar2 = FUN_00acceb0();
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (iVar1 == 1) {
    if (*(int *)(param_1[0xe] + 8) == 0) {
      FUN_00aa7b60(param_1[0xe]);
    }
    (**(code **)(*(int *)param_1[3] + 0x2c))();
  }
  *(undefined1 *)(in_ECX + 0x88) = 0;
  if ((*(int *)(in_ECX + 0x80) == 0) && (*(int *)(in_ECX + 0x7c) != 0)) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  return uVar2;
}



// ===== 00aac130 FUN_00aac130

void FUN_00aac130(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ac3fc0 FUN_00ac3fc0

void FUN_00ac3fc0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x5c) == (*(uint *)(in_ECX + 0x60) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x58),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x58) + *(int *)(in_ECX + 0x5c) * 4) = param_1;
  *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
  return;
}



// ===== 00ac9df0 FUN_00ac9df0

void FUN_00ac9df0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = in_ECX[1];
  iVar2 = param_3 + iVar4;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar2) {
    FUN_00a4dbe0();
  }
  iVar3 = *in_ECX + (param_3 + param_1) * 0x14;
  iVar4 = (iVar4 - param_1) + -1;
  if (-1 < iVar4) {
    puVar1 = (undefined4 *)(iVar3 + iVar4 * 0x14);
    iVar3 = (*in_ECX + param_1 * 0x14) - iVar3;
    do {
      *puVar1 = *(undefined4 *)(iVar3 + (int)puVar1);
      puVar1[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar1);
      puVar1[2] = *(undefined4 *)(iVar3 + 8 + (int)puVar1);
      puVar1[3] = *(undefined4 *)(iVar3 + 0xc + (int)puVar1);
      puVar1[4] = *(undefined4 *)(iVar3 + 0x10 + (int)puVar1);
      iVar4 = iVar4 + -1;
      puVar1 = puVar1 + -5;
    } while (-1 < iVar4);
  }
  iVar4 = *in_ECX + param_1 * 0x14;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar2;
    return;
  }
  puVar1 = (undefined4 *)(iVar4 + param_3 * 0x14);
  param_2 = param_2 - iVar4;
  do {
    *puVar1 = *(undefined4 *)(param_2 + (int)puVar1);
    puVar1[1] = *(undefined4 *)(param_2 + 4 + (int)puVar1);
    puVar1[2] = *(undefined4 *)(param_2 + 8 + (int)puVar1);
    puVar1[3] = *(undefined4 *)(param_2 + 0xc + (int)puVar1);
    puVar1[4] = *(undefined4 *)(param_2 + 0x10 + (int)puVar1);
    param_3 = param_3 + -1;
    puVar1 = puVar1 + -5;
  } while (-1 < param_3);
  in_ECX[1] = iVar2;
  return;
}



// ===== 00acceb0 FUN_00acceb0

undefined4 FUN_00acceb0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  FUN_00adf2f0(param_1,param_2);
  if (param_3 != 0) {
    FUN_00acc780(param_1,param_2);
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    FUN_00aa4650();
  }
  return param_2;
}



// ===== 00ad4e90 FUN_00ad4e90

int FUN_00ad4e90(void)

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



// ===== 00adb280 FUN_00adb280

void FUN_00adb280(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6,uint *param_7,int *param_8,int *param_9,int param_10,int *param_11,
                 char param_12,char param_13)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_EAX;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *unaff_EDI;
  
  uVar3 = *param_7;
  iVar4 = *unaff_EDI;
  pvVar7 = TlsGetValue(DAT_0195b754);
  puVar8 = *(undefined4 **)((int)pvVar7 + 0xb0);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)FUN_00a49b60(0xf);
  }
  else {
    *(int *)((int)pvVar7 + 0xb4) = *(int *)((int)pvVar7 + 0xb4) + -1;
    *(undefined4 *)((int)pvVar7 + 0xb0) = *puVar8;
  }
  puVar10 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[5] = 0;
    puVar8[4] = 0;
    *puVar8 = 0;
    puVar10 = puVar8;
  }
  if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
    if (param_12 == '\0') {
      *in_EAX = puVar10;
      in_EAX[1] = 0;
    }
  }
  else {
    *(undefined4 *)*param_3 = puVar10;
    *(int *)(*param_3 + 0x10) = *unaff_EDI;
  }
  in_EAX[1] = in_EAX[1] + 1;
  puVar10[1] = param_1;
  puVar10[5] = param_8[1];
  puVar10[2] = *(undefined4 *)(param_1 + 0x20);
  puVar10[3] = iVar4;
  iVar5 = param_8[1];
  iVar11 = 0;
  puVar8 = puVar10;
  if (0 < iVar5) {
    do {
      piVar9 = (int *)(*param_8 + iVar11 * 8);
      puVar6 = (undefined4 *)*piVar9;
      puVar8[6] = puVar6[3];
      *(undefined2 *)(puVar8 + 0xb) = *(undefined2 *)(puVar6 + 4);
      puVar8[7] = *puVar6;
      puVar8[8] = puVar6[7];
      *(undefined2 *)((int)puVar8 + 0x2e) = *(undefined2 *)(puVar6 + 8);
      sVar1 = *(short *)((int)piVar9 + 6);
      *(short *)(puVar8 + 0xc) = (short)piVar9[1] + 1;
      *(short *)((int)puVar8 + 0x32) = sVar1 + 1;
      puVar8[9] = puVar6[1] + 0xb0;
      puVar8[10] = puVar6[2] + 0xb0;
      *unaff_EDI = *unaff_EDI + (uint)*(ushort *)(puVar6 + 5);
      *param_7 = *param_7 + (uint)*(ushort *)(puVar6 + 6) * 4;
      iVar11 = iVar11 + 1;
      puVar8 = puVar8 + 7;
    } while (iVar11 < iVar5);
  }
  param_8[1] = 0;
  *unaff_EDI = *unaff_EDI + 0x10;
  puVar10[4] = *unaff_EDI;
  *param_7 = *param_7 + 0xf & 0xfffffff0;
// ===== 00ae0160 FUN_00ae0160

void FUN_00ae0160(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xd;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return;
}



// ===== 00ae0a40 FUN_00ae0a40

undefined4 FUN_00ae0a40(byte param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x15;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x40;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
  return uVar2;
}



// ===== 00af2980 FUN_00af2980

int FUN_00af2980(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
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
  undefined8 uVar18;
  char cVar19;
  ushort uVar20;
  LPVOID pvVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  float fVar26;
  bool bVar27;
  uint local_120;
  uint local_11c;
  undefined1 local_c0 [16];
  float local_b0 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar21 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = "TtCapsTri3";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  piVar5 = (int *)param_1[1];
  iVar23 = *(int *)*param_1;
  pfVar22 = (float *)((int *)*param_1)[2];
  fVar26 = *pfVar22;
  fVar6 = pfVar22[1];
  iVar7 = *piVar5;
  fVar8 = pfVar22[2];
  fVar9 = pfVar22[4];
  fVar10 = pfVar22[5];
  fVar11 = pfVar22[6];
  fVar12 = pfVar22[8];
  fVar13 = pfVar22[9];
  fVar14 = pfVar22[10];
  fVar15 = pfVar22[0xc];
  fVar16 = pfVar22[0xd];
  fVar17 = pfVar22[0xe];
  cVar19 = '\0';
  iVar25 = 1;
  pfVar22 = local_b0 + 2;
  pfVar24 = (float *)(iVar23 + 0x38);
  while( true ) {
    fVar1 = pfVar24[-2];
    iVar25 = iVar25 + -1;
    fVar2 = pfVar24[-1];
    fVar3 = *pfVar24;
    pfVar22[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar26 + fVar2 * fVar9;
    pfVar22[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar22 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar22[1] = 0.0;
    if (iVar25 < 0) break;
// ===== 00af62a0 FUN_00af62a0

void FUN_00af62a0(void)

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
  local_40 = FUN_00af4fd0;
  local_18 = FUN_00af5a70;
  local_3c = &LAB_00af4fb0;
  local_14 = 1;
  FUN_00a910c0(&local_40,0xffffffff,0xb);
  return;
}



// ===== 00b2b3f0 FUN_00b2b3f0

void FUN_00b2b3f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float local_24;
  
  fVar1 = *param_1 - *param_2;
  fVar2 = param_1[1] - param_2[1];
  fVar3 = param_1[2] - param_2[2];
  if ((ABS(fVar1) < 1e-06) && (ABS(fVar2) < 1e-06)) {
    fVar4 = fVar2 * 0.0 - fVar3 * 0.0;
    *param_3 = fVar4;
    fVar3 = fVar3 - fVar1 * 0.0;
    param_3[1] = fVar3;
    fVar2 = fVar1 * 0.0 - fVar2;
    param_3[2] = fVar2;
    param_3[3] = 0.0;
    if (fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 == 0.0) {
      local_24 = 0.0;
    }
    else {
      fVar9 = (float10)_CIsqrt();
      local_24 = 1.0 / (float)fVar9;
    }
    *param_3 = local_24 * fVar4;
    param_3[1] = local_24 * fVar3;
    param_3[2] = fVar2 * local_24;
    param_3[3] = local_24 * 0.0;
    return;
  }
  fVar4 = 0.0;
  if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 != 0.0) {
    fVar9 = (float10)_CIsqrt();
    fVar4 = 1.0 / (float)fVar9;
  }
  fVar1 = fVar4 * fVar1;
  fVar5 = fVar2 * fVar4 * 0.0;
  fVar6 = fVar5 - fVar4 * fVar3;
  *param_3 = fVar6;
  fVar8 = fVar4 * fVar3 * 0.0;
  fVar7 = fVar8 - fVar1 * 0.0;
  param_3[1] = fVar7;
  fVar3 = fVar1 - fVar5;
  param_3[2] = fVar3;
  param_3[3] = 0.0;
  if (fVar6 * fVar6 + fVar7 * fVar7 + fVar3 * fVar3 < 1.1920929e-07) {
    *param_3 = fVar2 * fVar4 - fVar8;
    param_3[1] = fVar8 - fVar1;
    param_3[2] = fVar1 * 0.0 - fVar5;
    param_3[3] = 0.0;
  }
  if (param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar9 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar9;
  }
  *param_3 = local_24 * *param_3;
  param_3[1] = param_3[1] * local_24;
  param_3[2] = local_24 * param_3[2];
  param_3[3] = local_24 * 0.0;
  return;
}



// ===== 00b32d70 FUN_00b32d70

void FUN_00b32d70(undefined4 *param_1)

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



// ===== 00b39580 FUN_00b39580

void FUN_00b39580(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  return;
}



// ===== 00b3a670 FUN_00b3a670

float * FUN_00b3a670(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  bool bVar12;
  
  FUN_00b3b290();
  pfVar10 = (float *)0x0;
  bVar12 = false;
  pfVar8 = param_1;
  do {
    if (bVar12) {
      return pfVar8;
    }
    pfVar8[0x11] = 4.2039e-45;
    iVar11 = 0;
    pfVar3 = pfVar8;
    do {
      pfVar9 = pfVar3 + 4;
      if (pfVar9 != pfVar10) {
        pfVar1 = (float *)*pfVar9;
        pfVar2 = *(float **)pfVar3[5];
        fVar4 = *pfVar2 - *pfVar1;
        fVar5 = pfVar2[1] - pfVar1[1];
        fVar6 = pfVar2[2] - pfVar1[2];
        fVar7 = pfVar1[2] * (pfVar8[1] * fVar4 - *pfVar8 * fVar5) +
                (*pfVar8 * fVar6 - fVar4 * pfVar8[2]) * pfVar1[1] +
                (fVar5 * pfVar8[2] - fVar6 * pfVar8[1]) * *pfVar1;
        if ((fVar7 * ABS(fVar7) < (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) * -9.9999994e-11)
           && ((pfVar3 = *(float **)((int)pfVar3[6] + 0xc), param_1[0x10] <= 0.0 ||
               (param_1[0x10] * 0.9 <= pfVar3[0x10])))) {
          bVar12 = pfVar3[0x11] == 4.2039e-45;
          pfVar10 = (float *)pfVar8[iVar11 * 4 + 6];
          pfVar8 = pfVar3;
          break;
        }
      }
      iVar11 = iVar11 + 1;
      pfVar3 = pfVar9;
    } while (iVar11 < 3);
    if (iVar11 == 3) {
      return pfVar8;
    }
  } while( true );
}



// ===== 00b3f820 FUN_00b3f820

void FUN_00b3f820(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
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
  
  local_2c = param_1[9];
  local_30 = param_1[8];
  local_28 = param_1[10];
  fVar1 = (param_2 - param_1[3]) * param_1[7];
  local_20 = param_1[0xc];
  local_14 = param_1[0xf];
  fVar2 = local_20 + local_30;
  local_24 = param_1[0xb];
  local_1c = param_1[0xd];
  fVar3 = local_2c + local_1c;
  local_18 = param_1[0xe];
  fVar4 = local_18 + local_28;
  fVar5 = local_24 + local_14;
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5;
  fVar7 = 0.75 - fVar6 * 0.125;
  fVar7 = fVar7 * (1.5 - fVar7 * fVar7 * fVar6 * 0.5);
  fVar6 = fVar1 + fVar1;
  if (0.5 <= fVar1) {
    fVar6 = fVar6 - 1.0;
    local_34 = 1.0 - fVar6;
    local_40 = fVar6 * local_20 + local_34 * fVar7 * fVar2;
    local_3c = fVar6 * local_1c + local_34 * fVar3 * fVar7;
    local_38 = local_18 * fVar6 + fVar4 * fVar7 * local_34;
    local_34 = local_34 * fVar7 * fVar5;
    fVar2 = local_14;
  }
  else {
    local_34 = 1.0 - fVar6;
    local_40 = local_34 * local_30 + fVar6 * fVar7 * fVar2;
    local_3c = local_34 * local_2c + fVar6 * fVar3 * fVar7;
    local_38 = local_34 * local_28 + fVar4 * fVar7 * fVar6;
    local_34 = local_34 * local_24;
    fVar2 = fVar7 * fVar5;
  }
  local_34 = local_34 + fVar2 * fVar6;
  fVar2 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0)
  {
    fVar8 = (float10)_CIsqrt();
    fVar2 = 1.0 / (float)fVar8;
  }
  local_40 = fVar2 * local_40;
  local_3c = fVar2 * local_3c;
  local_38 = fVar2 * local_38;
  local_34 = fVar2 * local_34;
  FUN_00b42520(&local_40);
  fVar2 = 1.0 - fVar1;
  param_3[0xc] = param_1[4] * fVar1 + fVar2 * *param_1;
  param_3[0xd] = param_1[5] * fVar1 + param_1[1] * fVar2;
  param_3[0xe] = param_1[6] * fVar1 + param_1[2] * fVar2;
  param_3[0xf] = fVar2 * param_1[3] + param_1[7] * fVar1;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_3[0xc] = param_3[0xc] - (fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8]);
// ===== 00b41c70 FUN_00b41c70

void FUN_00b41c70(int param_1,float *param_2,int param_3)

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
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  iVar15 = 2;
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[8];
  fVar8 = param_2[9];
  fVar9 = param_2[10];
  pfVar13 = (float *)(param_3 + 0x28);
  puVar14 = (undefined4 *)(param_1 + 0x2c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_1 - param_3) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  return;
}



// ===== 00b44c80 FUN_00b44c80

void FUN_00b44c80(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    puVar2 = (undefined4 *)(param_2 + 0x28);
    do {
      iVar1 = *(int *)(param_1[1] + iVar3 * 4);
      iVar3 = iVar3 + 1;
      puVar2[-2] = *(undefined4 *)(iVar1 + 0x180);
      puVar2[-1] = *(undefined4 *)(iVar1 + 0x184);
      *puVar2 = *(undefined4 *)(iVar1 + 0x188);
      puVar2[1] = *(undefined4 *)(iVar1 + 0x18c);
      puVar2[2] = *(undefined4 *)(iVar1 + 400);
      puVar2[3] = *(undefined4 *)(iVar1 + 0x194);
      puVar2[4] = *(undefined4 *)(iVar1 + 0x198);
      puVar2[5] = *(undefined4 *)(iVar1 + 0x19c);
      puVar2[-10] = *(undefined4 *)(iVar1 + 0x100);
      puVar2[-9] = *(undefined4 *)(iVar1 + 0x104);
      puVar2[-8] = *(undefined4 *)(iVar1 + 0x108);
      puVar2[-7] = *(undefined4 *)(iVar1 + 0x10c);
      puVar2[-6] = *(undefined4 *)(iVar1 + 0x120);
      puVar2[-5] = *(undefined4 *)(iVar1 + 0x124);
      puVar2[-4] = *(undefined4 *)(iVar1 + 0x128);
      puVar2[-3] = *(undefined4 *)(iVar1 + 300);
      puVar2 = puVar2 + 0x10;
    } while (iVar3 < *param_1);
  }
  return;
}



// ===== 00b48da0 FUN_00b48da0

void FUN_00b48da0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b4f790 FUN_00b4f790

void FUN_00b4f790(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  int unaff_EBX;
  
  iVar2 = in_EAX[1];
  iVar1 = unaff_EBX + iVar2;
  if ((int)(in_EAX[2] & 0x3fffffffU) < iVar1) {
    FUN_00a4dbe0();
  }
  iVar2 = *in_EAX + iVar2 * 8;
  iVar3 = 0;
  in_EAX[1] = iVar1;
  if (0 < unaff_EBX) {
    do {
      *(int *)(iVar2 + iVar3 * 8) = param_1;
      *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = param_2;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 4;
    } while (iVar3 < unaff_EBX);
  }
  return;
}



// ===== 00b755f3 FUN_00b755f3

undefined4 FUN_00b755f3(uint param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b77e9c FUN_00b77e9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b77e9c(void)

{
  if ((_DAT_01987794 & 1) == 0) {
    _DAT_01987794 = _DAT_01987794 | 1;
    FUN_00b85c5d(&DAT_01987780,0);
    FUN_0098982e(&LAB_00f013a5);
  }
  return &DAT_01987780;
}



// ===== 00b78565 FUN_00b78565

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78565(void)

{
  if ((_DAT_019877f4 & 1) == 0) {
    _DAT_019877f4 = _DAT_019877f4 | 1;
    FUN_00b85c71(&DAT_019877e0,0x10);
    FUN_0098982e(&LAB_00f013bb);
  }
  return &DAT_019877e0;
}



// ===== 00b7ce07 FUN_00b7ce07

int FUN_00b7ce07(void)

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
  local_24[1] = L"XuiTransition";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7c805;
  local_10 = FUN_00b7c844;
  local_24[3] = (wchar_t *)&LAB_00b7625b;
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987200);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7f609 FUN_00b7f609

int FUN_00b7f609(ushort *param_1)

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
LAB_00b7f643:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b7f648;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b7f643;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b7f648:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// ===== 00b7fc56 FUN_00b7fc56

void FUN_00b7fc56(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0xd);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// ===== 00b8082e FUN_00b8082e

void FUN_00b8082e(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int extraout_ECX;
  
  FUN_00b75ba6(param_1);
  piVar1 = (int *)FUN_00b80808(param_3);
  if (param_2 == 0) {
    if (*piVar1 == extraout_ECX) {
      *piVar1 = 0;
      FUN_00b85834();
    }
  }
  else {
    *piVar1 = extraout_ECX;
  }
  return;
}



// ===== 00b80a65 FUN_00b80a65

byte FUN_00b80a65(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_019885c4;
  if ((DAT_019885c4 != 0) && (iVar2 = FUN_00b75ba6(param_1), iVar3 == iVar2)) {
    return 0xff;
  }
  bVar1 = 0;
  while( true ) {
    iVar3 = FUN_00b809a0(bVar1);
    if ((iVar3 != 0) && (iVar2 = FUN_00b75ba6(param_1), iVar3 == iVar2)) break;
    bVar1 = bVar1 + 1;
    if (3 < bVar1) {
      return 0xfe;
    }
  }
  return bVar1;
}



// ===== 00b80d8a FUN_00b80d8a

undefined4 FUN_00b80d8a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871e0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



// ===== 00b84c52 FUN_00b84c52

int FUN_00b84c52(uint param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_8;
  
  *param_3 = 0;
  uVar5 = param_4 & 1;
  iVar3 = FUN_00b8239a(param_1,param_2,&param_4,&param_1,&local_8);
  uVar2 = param_4;
  if (-1 < iVar3) {
    if ((*(byte *)(param_4 + 0x24) & 1) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988560);
      puVar1 = param_3;
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) | 1;
      uVar4 = param_1;
      if (param_1 == 0) {
        uVar4 = uVar2;
      }
      param_3 = (undefined4 *)FUN_00b847cd(uVar2,param_3,0,uVar5 == 0,1,uVar4);
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) & 0xfffffffe;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988560);
      iVar3 = (int)param_3;
      if ((local_8 != 0) && (-1 < (int)param_3)) {
        FUN_00b8019f(*puVar1,param_2);
        iVar3 = (int)param_3;
      }
    }
    else {
      iVar3 = -0x7fcfffdb;
    }
  }
  return iVar3;
}



// ===== 00b89173 FUN_00b89173

void FUN_00b89173(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88b9e(param_2,param_3);
  FUN_00b7adf4(param_1,local_20);
  return;
}



// ===== 00b89346 FUN_00b89346

undefined4 FUN_00b89346(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b891eb();
  puVar2 = (undefined4 *)(in_ECX + 0xa0);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// ===== 00b89712 FUN_00b89712

undefined4 FUN_00b89712(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  return param_1;
}



// ===== 00b8ce7a FUN_00b8ce7a

undefined4 FUN_00b8ce7a(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x94);
  if (((uVar2 & 2) == 0) || (param_1 != 0)) {
    if ((uVar2 & 4) == 0) {
      if (param_1 != 0) goto LAB_00b8ce9f;
      uVar2 = uVar2 & 0xfffffffe;
    }
    else {
      if (param_1 == 0) goto LAB_00b8ce94;
LAB_00b8ce9f:
      uVar2 = uVar2 | 1;
    }
    *(uint *)(in_ECX + 0x94) = uVar2;
    FUN_00b88e70(*(undefined4 *)(in_ECX + 0x54),param_1 == 0);
    uVar1 = 0;
  }
  else {
LAB_00b8ce94:
    uVar1 = 0x80004001;
  }
  return uVar1;
}



// ===== 00b91417 FUN_00b91417

void FUN_00b91417(void)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  double dVar7;
  float local_20;
  float local_1c;
  undefined8 local_18;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_00b80c96();
  if ((*(int *)(in_ECX + 0x58) == 0) || (local_8 == 0)) {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
  }
  else {
    uVar5 = FUN_00b80cf3();
    *(undefined4 *)(in_ECX + 0x60) = uVar5;
    uVar5 = FUN_00b80d0c();
    *(undefined4 *)(in_ECX + 0x80) = uVar5;
    FUN_00ba826e(local_8,(int *)(in_ECX + 0x84));
    *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x80) + *(int *)(in_ECX + 0x84);
    FUN_00b88dfc(*(undefined4 *)(in_ECX + 0x58),in_ECX + 0xc0,in_ECX + 0xc4);
  }
  fVar6 = (float10)FUN_00b8cf0d();
  if (((*(int *)(in_ECX + 0x5c) != 0) && (*(int *)(in_ECX + 0x58) != 0)) && (local_8 != 0)) {
    FUN_00b8cfe4();
    fVar6 = (float10)0;
  }
  iVar1 = *(int *)(in_ECX + 0x88);
  if (iVar1 == 0) {
    *(float *)(in_ECX + 0xa4) = (float)fVar6;
  }
  else {
    local_c = (float)iVar1;
    if (iVar1 < 0) {
      local_c = local_c + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(in_ECX + 0x7c);
    if (*(int *)(in_ECX + 0x7c) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_18 = (double)(fVar3 * local_c);
    local_10 = *(float *)(in_ECX + 0xc4) / local_c;
    dVar7 = floor((double)local_10);
    local_10 = (float)dVar7;
    fVar3 = (float)local_18 - local_10 * local_c;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *(float *)(in_ECX + 0xa4) = fVar3;
    fVar6 = (float10)0;
  }
  if (((*(int *)(in_ECX + 0x5c) == 0) || (*(int *)(in_ECX + 0x58) == 0)) || (local_8 == 0)) {
    *(float *)(in_ECX + 0xcc) = (float)fVar6;
  }
  else {
    local_20 = (float)fVar6;
    local_1c = (float)fVar6;
    local_18 = *(double *)(in_ECX + 0xc0);
    FUN_00baadb9(local_8,*(int *)(in_ECX + 0x5c),0xffffffff,*(undefined4 *)(in_ECX + 0x60),
                 *(undefined4 *)(in_ECX + 0x80),&local_20);
    *(float *)(in_ECX + 0xcc) = (float)local_18 - local_20;
    fVar6 = (float10)local_18._4_4_ - (float10)local_1c;
  }
  *(float *)(in_ECX + 200) = (float)fVar6;
  if ((*(byte *)(in_ECX + 0x94) & 2) != 0) {
    bVar2 = *(float *)(in_ECX + 0xc4) < *(float *)(in_ECX + 200);
// ===== 00b9547f FUN_00b9547f

undefined4 FUN_00b9547f(CModuleInfo *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
  *in_ECX;
  
  if (param_2 == -1) {
    param_2 = *(int *)(in_ECX + 4);
  }
  iVar1 = *(int *)(in_ECX + 4) + param_3;
  if (*(int *)(in_ECX + 8) < iVar1) {
    iVar2 = FUN_00427740(*(undefined4 *)in_ECX,iVar1 * 0x18);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(in_ECX + 8) = iVar1 * 2;
    *(int *)in_ECX = iVar2;
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + param_3;
  iVar1 = param_2 + param_3;
  memmove((void *)(iVar1 * 0xc + *(int *)in_ECX),(void *)(param_2 * 0xc + *(int *)in_ECX),
          ((*(int *)(in_ECX + 4) - param_2) - param_3) * 0xc);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    ATL::
    CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
    ::InternalSetAtIndex(in_ECX,param_2,param_1);
  }
  return 1;
}



// ===== 00b98845 FUN_00b98845

int FUN_00b98845(uint *param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  *param_2 = 0;
  local_8 = (uint *)0x0;
  local_18 = 0;
  local_c = 0;
  local_1c = 0;
  local_10 = 0;
  local_14 = (uint *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar3 = FUN_00b874c7(param_1,&local_c,&local_1c);
  if (-1 < iVar3) {
    if (local_1c == 0) {
      iVar3 = FUN_00b86973(local_c,&local_8,&local_18);
      if (iVar3 < 0) goto LAB_00b98b17;
      FUN_00b8694b(local_c);
      local_c = 0;
    }
    else {
      local_18 = FUN_00b8691a(local_c);
      iVar3 = FUN_00b868a4(local_c,&local_8);
      if (iVar3 < 0) goto LAB_00b98b17;
    }
    puVar9 = local_8;
    uVar8 = local_18;
    puVar5 = local_8 + 5;
    uVar7 = *local_8;
    local_14 = puVar5;
    if ((((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) ==
          0x58554942) &&
        (uVar7 = local_8[1],
        (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) == 5)) &&
       (CONCAT11((char)local_8[3],(char)(local_8[3] >> 8)) == 0xc)) {
      if ((local_8[2] >> 0x18 & 1) == 0) {
        uVar4 = 0x4000;
      }
      else {
        local_14 = local_8 + 0xf;
        uVar4 = FUN_00b977fc(puVar5);
      }
      iVar3 = FUN_00b97867(uVar4);
      if (-1 < iVar3) {
        uVar7 = *(uint *)((int)puVar9 + 0xe);
        if (((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) ==
             uVar8) &&
           (uVar1 = *(undefined2 *)((int)puVar9 + 0x12),
           uVar2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)), uVar7 = (uint)uVar2, 1 < uVar2)
           ) {
          puVar10 = (uint *)0x0;
          puVar9 = (uint *)0x0;
          local_20 = (uint *)0x0;
          local_24 = (uint *)0x0;
          param_1 = (uint *)0x0;
// ===== 00b99225 FUN_00b99225

undefined4 FUN_00b99225(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00ba1df9 FUN_00ba1df9

void FUN_00ba1df9(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00ba1b35(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00ba2151 FUN_00ba2151

undefined4 FUN_00ba2151(int param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  if (in_ECX[2] != 0) {
    piVar1 = (int *)FUN_00b80808(0xff);
    if ((*piVar1 == 0) && (**(int **)(param_1 + 0x10) == 1)) {
      in_ECX[3] = 1;
      FUN_00b85c1a(*in_ECX);
      in_ECX[4] = 0;
      FUN_00b854aa(*in_ECX,1,500);
      FUN_00ba1eca(*in_ECX,0xff);
    }
  }
  return 0;
}



// ===== 00ba42de FUN_00ba42de

uint FUN_00ba42de(void)

{
  return DAT_01988b94 & 1;
}



// ===== 00ba49e2 FUN_00ba49e2

undefined4 FUN_00ba49e2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(undefined4 *)(param_1 + 0xcc) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba5e5a FUN_00ba5e5a

int FUN_00ba5e5a(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_1 = 0;
    iVar1 = FUN_00427700(0x130);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00ba3682();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else if ((DAT_01988b98 == 0) || (iVar1 = FUN_00ba3a6d(DAT_01988b98), -1 < iVar1)) {
      *param_1 = iVar2;
      iVar1 = 0;
    }
    else {
      FUN_00ba3794();
      FUN_00427720(iVar2);
    }
  }
  return iVar1;
}



// ===== 00ba85ac FUN_00ba85ac

void FUN_00ba85ac(void)

{
  FUN_00ba73c9();
  return;
}



// ===== 00ba8959 FUN_00ba8959

void FUN_00ba8959(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar4 = param_1;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  piVar5 = *(int **)(in_ECX + 0xd4);
  if (piVar5 == (int *)0x0) {
    *(undefined4 **)(in_ECX + 0xd4) = param_1;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    iVar2 = FUN_00ba7de6(*piVar5);
    iVar3 = FUN_00ba7de6(*param_1);
    param_1 = (undefined4 *)iVar2;
    if (iVar2 < iVar3) {
      do {
        if ((piVar5 == (int *)0x0) || (piVar1 = (int *)piVar5[6], piVar1 == (int *)0x0)) break;
        if (*piVar1 != *piVar5) {
          param_1 = (undefined4 *)FUN_00ba7de6(*piVar1);
        }
        piVar5 = piVar1;
      } while ((int)param_1 < iVar3);
      if ((int)param_1 < iVar3) {
        puVar4[7] = piVar5;
        puVar4[6] = piVar5[6];
        piVar5[6] = (int)puVar4;
        if (puVar4[6] != 0) {
          *(undefined4 **)(puVar4[6] + 0x1c) = puVar4;
        }
        goto LAB_00ba8a27;
      }
    }
    puVar4[7] = piVar5[7];
    puVar4[6] = piVar5;
    piVar5[7] = (int)puVar4;
    if (puVar4[7] != 0) {
      *(undefined4 **)(puVar4[7] + 0x18) = puVar4;
    }
    if (*(int **)(in_ECX + 0xd4) == piVar5) {
      *(undefined4 **)(in_ECX + 0xd4) = puVar4;
    }
  }
LAB_00ba8a27:
  while ((puVar4[2] != 0 && (*(char *)((undefined4 *)puVar4[2] + 10) != '\0'))) {
    puVar4 = (undefined4 *)puVar4[2];
  }
  iVar2 = puVar4[3];
  while ((iVar2 != 0 && (iVar2 = puVar4[3], *(char *)(iVar2 + 0x28) != '\0'))) {
    *(short *)(puVar4 + 9) = *(short *)(puVar4 + 9) + *(short *)(iVar2 + 0x24);
    iVar3 = *(int *)(iVar2 + 0xc);
    puVar4[3] = iVar3;
    if (iVar3 != 0) {
      *(undefined4 **)(iVar3 + 8) = puVar4;
    }
    FUN_00ba7e11(iVar2);
    FUN_00ba7e71(iVar2);
    FUN_00ba74e3(iVar2);
    iVar2 = puVar4[3];
  }
  return;
}



// ===== 00bae8cd FUN_00bae8cd

void FUN_00bae8cd(uint param_1)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort local_10;
  uint local_8;
  
  iVar3 = param_1;
  if (*(float *)(param_1 + 0x130) != 0.0) {
    if (*(byte *)(param_1 + 0x117) < 9) {
      uVar6 = FUN_00bb0846(param_1,0x100);
      param_1 = 0;
      *(undefined4 *)(iVar3 + 0x138) = uVar6;
      do {
        _CIpow();
        uVar4 = FUN_009899f6();
        iVar10 = param_1 + 1;
        *(undefined1 *)(param_1 + *(int *)(iVar3 + 0x138)) = uVar4;
        param_1 = iVar10;
      } while (iVar10 < 0x100);
    }
    else {
      if ((*(byte *)(param_1 + 0x116) & 2) == 0) {
        local_8 = (uint)*(byte *)(param_1 + 0x153);
      }
      else {
        local_8 = (uint)*(byte *)(param_1 + 0x150);
        if ((uint)*(byte *)(param_1 + 0x150) < (uint)*(byte *)(param_1 + 0x151)) {
          local_8 = (uint)*(byte *)(param_1 + 0x151);
        }
        if (local_8 < *(byte *)(param_1 + 0x152)) {
          local_8 = (uint)*(byte *)(param_1 + 0x152);
        }
      }
      if (local_8 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = 0x10 - local_8;
      }
      if (((*(ushort *)(param_1 + 0x60) & 0x400) != 0) && ((int)local_8 < 5)) {
        local_8 = 5;
      }
      if (8 < (int)local_8) {
        local_8 = 8;
      }
      if ((int)local_8 < 0) {
        local_8 = 0;
      }
      bVar2 = (byte)local_8;
      bVar9 = 8 - bVar2;
      iVar10 = 1 << (bVar9 & 0x1f);
      *(uint *)(param_1 + 300) = local_8 & 0xff;
      uVar6 = FUN_00bb0846(param_1,iVar10 << 2);
      puVar1 = (ushort *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x144) = uVar6;
      param_1 = 0;
      if ((*puVar1 & 0x480) == 0) {
        if (0 < iVar10) {
          do {
            uVar6 = FUN_00bb0846(iVar3,0x200);
            *(undefined4 *)(*(int *)(iVar3 + 0x144) + param_1 * 4) = uVar6;
            iVar12 = 0;
            do {
              _CIpow();
              uVar5 = FUN_009899f6();
              *(undefined2 *)(iVar12 + *(int *)(*(int *)(iVar3 + 0x144) + param_1 * 4)) = uVar5;
// ===== 00bb0837 FUN_00bb0837

void FUN_00bb0837(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00427720();
  return;
}



// ===== 00bb2fb9 FUN_00bb2fb9

undefined4 FUN_00bb2fb9(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x80000006;
  }
  else {
    piVar1 = (int *)(param_1 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00427720(*(int *)(param_1 + 4));
      }
      FUN_00427720(param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb30b9 FUN_00bb30b9

int FUN_00bb30b9(undefined4 param_1,undefined2 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = -0x7ffffffa;
  }
  else {
    if ((*(int *)(param_3 + 0x1c) == 0) && (iVar1 = FUN_00bb239e(param_3,param_1), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = FUN_00bb2ab4(param_3,param_2);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1 + 0xf >> 4;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00bb3ccf FUN_00bb3ccf

void FUN_00bb3ccf(int param_1,uint *param_2,uint param_3,uint param_4,char param_5,byte param_6,
                 undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    if ((1000000 < param_3) || (1000000 < param_4)) {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
    *(undefined1 *)((int)param_2 + 0x1a) = param_8;
    *(undefined1 *)((int)param_2 + 0x1b) = param_9;
    *param_2 = param_3;
    param_2[1] = param_4;
    *(char *)(param_2 + 6) = param_5;
    *(byte *)((int)param_2 + 0x19) = param_6;
    *(undefined1 *)(param_2 + 7) = param_7;
    if ((param_6 == 3) || ((param_6 & 2) == 0)) {
      *(undefined1 *)((int)param_2 + 0x1d) = 1;
    }
    else {
      *(undefined1 *)((int)param_2 + 0x1d) = 3;
    }
    if ((param_6 & 4) != 0) {
      *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
    }
    bVar1 = *(char *)((int)param_2 + 0x1d) * param_5;
    *(byte *)((int)param_2 + 0x1e) = bVar1;
    if ((uint)(0x7fffffff / (ulonglong)(uint)((int)(bVar1 + 7) >> 3)) < param_3) {
      FUN_00bac1ba(param_1,&DAT_00f0b108);
      param_2[3] = 0;
    }
    else {
      param_2[3] = bVar1 * param_3 + 7 >> 3;
    }
  }
  return;
}



// ===== 00bb417a FUN_00bb417a

void FUN_00bb417a(int *param_1,undefined4 param_2)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      FUN_00427720(param_2);
    }
    else {
      FUN_00b868c7(param_1[1],param_2);
    }
  }
  return;
}



// ===== 00bb994c FUN_00bb994c

void FUN_00bb994c(void)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *in_EAX;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_EDX;
  int *piVar13;
  undefined4 *puVar14;
  short *psVar15;
  int local_20;
  int *local_14;
  ushort *local_10;
  uint local_8;
  
  iVar3 = in_EAX[1];
  local_8 = 0;
  iVar4 = *in_EAX;
  piVar13 = (int *)in_EAX[2];
  iVar12 = *piVar13;
  iVar5 = piVar13[1];
  iVar6 = piVar13[2];
  uVar7 = piVar13[4];
  puVar14 = (undefined4 *)(in_EDX + 0xb34);
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)(iVar4 + 2 + *(int *)(in_EDX + 0xb54 + *(int *)(in_EDX + 0x144c) * 4) * 4) = 0;
  iVar9 = *(int *)(in_EDX + 0x144c) + 1;
  if (iVar9 < 0x23d) {
    local_14 = (int *)(in_EDX + 0xb54 + iVar9 * 4);
    local_20 = 0x23d - iVar9;
    iVar9 = iVar9 + local_20;
    do {
      iVar8 = *local_14;
      iVar10 = iVar8 * 4;
      uVar11 = *(ushort *)(iVar4 + 2 + (uint)*(ushort *)(iVar10 + 2 + iVar4) * 4) + 1;
      if ((int)uVar7 < (int)uVar11) {
        local_8 = local_8 + 1;
        uVar11 = uVar7;
      }
      *(short *)(iVar10 + 2 + iVar4) = (short)uVar11;
      if (iVar8 <= iVar3) {
        psVar15 = (short *)(in_EDX + 0xb34 + uVar11 * 2);
        *psVar15 = *psVar15 + 1;
        local_10 = (ushort *)0x0;
        if (iVar6 <= iVar8) {
          local_10 = *(ushort **)(iVar5 + (iVar8 - iVar6) * 4);
        }
        uVar2 = *(ushort *)(iVar10 + iVar4);
        *(int *)(in_EDX + 0x16a0) =
             *(int *)(in_EDX + 0x16a0) + ((int)local_10 + uVar11) * (uint)uVar2;
        if (iVar12 != 0) {
          *(int *)(in_EDX + 0x16a4) =
               *(int *)(in_EDX + 0x16a4) +
               ((uint)*(ushort *)(iVar10 + 2 + iVar12) + (int)local_10) * (uint)uVar2;
        }
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if (local_8 != 0) {
      local_10 = (ushort *)(in_EDX + 0xb34 + uVar7 * 2);
      do {
        iVar12 = uVar7 - 1;
        for (psVar15 = (short *)(in_EDX + 0xb34 + iVar12 * 2); *psVar15 == 0; psVar15 = psVar15 + -1
            ) {
          iVar12 = iVar12 + -1;
// ===== 00bc1af0 FUN_00bc1af0

void FUN_00bc1af0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00bc1a60(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x29) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x29);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x29);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x29);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x29);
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



// ===== 00bc8440 FUN_00bc8440

void FUN_00bc8440(void)

{
  undefined1 *in_ECX;
  float10 fVar1;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x2c);
    return;
  }
  fVar1 = (float10)FUN_004b4d10(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  FUN_006fc300(in_ECX + 0x18,in_ECX + 0x24,(float)fVar1);
  return;
}



// ===== 00bd3190 FUN_00bd3190

void FUN_00bd3190(void)

{
  FUN_005d4120();
  return;
}



// ===== 00bd32f0 FUN_00bd32f0

void FUN_00bd32f0(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *in_ECX;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_ECX[0xb] == 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    in_ECX[7] = (int)DAT_01279cdc;
    in_ECX[8] = (int)DAT_01279ce0;
    in_ECX[9] = (int)DAT_01279ce4;
    cVar5 = FUN_005d4020();
    if (cVar5 != '\0') {
      iVar6 = in_ECX[10];
      if (*(int *)(iVar6 + 0x164) == 2) {
        FUN_005d3b30();
        if ((*(int *)(iVar6 + 0xa4c) != 0) &&
           (iVar6 = (*(int *)(iVar6 + 0xa50) - *(int *)(iVar6 + 0xa4c)) / 0x24, 1 < iVar6)) {
          iVar6 = iVar6 + -1;
          in_ECX[0xb] = iVar6;
          while (iVar6 != 0) {
            iVar6 = in_ECX[10];
            iVar3 = *(int *)(*in_ECX + 0x1d8);
            FUN_005d3b30();
            cVar5 = FUN_00595c60(param_1,*(int *)(iVar6 + 0xa4c) + in_ECX[0xb] * 0x24 + 0x14,
                                 *(undefined4 *)(iVar3 + 0x178),0);
            if (cVar5 == '\0') break;
            in_ECX[0xb] = in_ECX[0xb] + -1;
            iVar6 = in_ECX[0xb];
          }
          iVar6 = in_ECX[10];
          FUN_005d3b30();
          iVar3 = in_ECX[0xb];
          iVar4 = *(int *)(iVar6 + 0xa4c);
          fVar1 = *(float *)(iVar4 + 0x18 + iVar3 * 0x24);
          iVar6 = *(int *)(iVar4 + 0x1c + iVar3 * 0x24);
          fVar2 = *(float *)(*(int *)(*in_ECX + 0x1d8) + 0x14c);
          in_ECX[7] = *(int *)(iVar4 + 0x14 + iVar3 * 0x24);
          in_ECX[8] = (int)(fVar2 + fVar1);
          in_ECX[9] = iVar6;
        }
      }
      w_LeaveCriticalSection();
    }
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if ((((float)in_ECX[7] != DAT_01279cdc) || ((float)in_ECX[8] != DAT_01279ce0)) ||
     ((float)in_ECX[9] != DAT_01279ce4)) {
    local_18 = (float)in_ECX[7] - *param_1;
    local_14 = (float)in_ECX[8] - param_1[1];
    local_10 = (float)in_ECX[9] - param_1[2];
    FUN_00598270(&local_18);
    *param_2 = local_c;
    param_2[1] = local_8;
    param_2[2] = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
    return;
  }
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
// ===== 00bd9180 FUN_00bd9180

int FUN_00bd9180(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// ===== 00bdb8f0 FUN_00bdb8f0

void FUN_00bdb8f0(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCstCchSim";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_5;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_3 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else {
    *(int *)(in_ECX + 0x34) = param_3 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_14 = param_4;
  local_24 = param_2[3];
  local_20 = 1;
  local_18 = 0x10;
  (**(code **)(*param_1 + 0x40))(&local_30);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// ===== 00bdbf20 FUN_00bdbf20

void FUN_00bdbf20(int *param_1,int param_2)

{
  int in_ECX;
  
  param_2 = param_2 + -1;
  if (-1 < param_2) {
    do {
      (**(code **)(**(int **)(in_ECX + ((int)*(char *)(param_1[1] + 4) + *(char *)(*param_1 + 4) * 8
                                       ) * 4) + 0xc))(param_1);
      param_1 = param_1 + 2;
      param_2 = param_2 + -1;
    } while (-1 < param_2);
  }
  return;
}



// ===== 00be1b60 FUN_00be1b60

void FUN_00be1b60(int param_1,int param_2,int param_3)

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
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  
  pfVar13 = *(float **)(param_2 + 0x38);
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  iVar16 = 3;
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar14 = (float *)(in_ECX + 0x38);
  pfVar15 = (float *)(param_1 + 0x48);
  do {
    fVar10 = pfVar15[-2];
    iVar16 = iVar16 + -1;
    fVar11 = pfVar15[-1];
    fVar12 = *pfVar15;
    pfVar14[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar14[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar14 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar14[1] = 0.0;
    pfVar14 = pfVar14 + -4;
    pfVar15 = pfVar15 + -4;
  } while (-1 < iVar16);
  iVar16 = 3;
  *(float *)(in_ECX + 0x30) = pfVar13[0xc] + *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x34) = pfVar13[0xd] + *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x38) = pfVar13[0xe] + *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x3c) = pfVar13[0xf] + *(float *)(in_ECX + 0x3c);
  pfVar13 = *(float **)(param_2 + 0x3c);
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar14 = (float *)(param_3 + 0x38);
  pfVar15 = (float *)(param_1 + 0x88);
  while( true ) {
    fVar10 = pfVar15[-2];
    iVar16 = iVar16 + -1;
    fVar11 = pfVar15[-1];
    fVar12 = *pfVar15;
    pfVar14[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar14[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar14 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar14[1] = 0.0;
    if (iVar16 < 0) break;
    pfVar14 = pfVar14 + -4;
    pfVar15 = pfVar15 + -4;
  }
  *(float *)(param_3 + 0x30) = pfVar13[0xc] + *(float *)(param_3 + 0x30);
  *(float *)(param_3 + 0x34) = pfVar13[0xd] + *(float *)(param_3 + 0x34);
  *(float *)(param_3 + 0x38) = pfVar13[0xe] + *(float *)(param_3 + 0x38);
// ===== 00be3010 FUN_00be3010

void FUN_00be3010(float *param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  
  *(float *)(param_3 + 0x1c) = *(float *)(param_2 + 8) * *param_1;
  pfVar2 = (float *)*param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 0xe;
  fVar1 = param_1[2];
  *param_4 = pfVar2 + 0x10;
  pfVar2[8] = fVar1 * *(float *)(param_2 + 4);
  pfVar2[9] = param_1[3] * *(float *)(param_2 + 4);
  pfVar2[10] = param_1[1];
  pfVar2[0xb] = param_1[4];
  pfVar2[0xc] = param_1[5];
  return;
}



// ===== 00bf0370 FUN_00bf0370

float10 FUN_00bf0370(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  fVar3 = param_3[0xb];
  param_5 = (fVar2 * param_3[0xc] * *param_3 + param_3[0xc] * *param_3 * fVar1 +
             param_3[0x14] * param_3[8] * *(float *)(param_2 + 0x30) +
             param_3[0x10] * param_3[4] * *(float *)(param_1 + 0x30) +
             param_3[0xd] * param_3[1] * fVar2 + param_3[0xd] * param_3[1] * fVar1 +
             *(float *)(param_2 + 0x34) * param_3[0x15] * param_3[9] +
             *(float *)(param_1 + 0x34) * param_3[5] * param_3[0x11] +
            fVar2 * param_3[0xe] * param_3[2] + param_3[0xe] * param_3[2] * fVar1 +
            *(float *)(param_2 + 0x38) * param_3[0x16] * param_3[10] +
            *(float *)(param_1 + 0x38) * param_3[6] * param_3[0x12]) * param_5;
  param_4 = param_4 / (fVar3 * param_3[0x17] - param_5 * param_5);
  param_3[0xb] = param_4 * param_3[0x17];
  param_3[0x17] = fVar3 * param_4;
  return (float10)(-param_5 * param_4);
}




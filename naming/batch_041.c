// ===== 00402910 FUN_00402910

void FUN_00402910(undefined4 *param_1)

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
  return;
}



// ===== 00404f50 FUN_00404f50

void FUN_00404f50(HINSTANCE param_1,UINT param_2,UINT param_3,wchar_t *param_4)

{
  size_t sVar1;
  size_t sVar2;
  WCHAR local_324 [200];
  WCHAR local_194 [200];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_324;
  LoadStringW(param_1,param_3,local_194,200);
  LoadStringW(param_1,param_2,local_324,200);
  if (param_4 != (wchar_t *)0x0) {
    sVar1 = wcsnlen(param_4,0x7fffffff);
    sVar2 = wcsnlen(local_324,200);
    if (sVar2 + sVar1 < 200) {
      wcscat_s(local_324,200,param_4);
    }
  }
  MessageBoxW((HWND)0x0,local_324,local_194,0);
  __security_check_cookie(local_4 ^ (uint)local_324);
  return;
}



// ===== 00408090 FUN_00408090

undefined4 FUN_00408090(void)

{
  return 1;
}



// ===== 004081d0 FUN_004081d0

void FUN_004081d0(void)

{
  return;
}



// ===== 00408a90 FUN_00408a90

void FUN_00408a90(void)

{
  return;
}



// ===== 00413ca0 FUN_00413ca0

void FUN_00413ca0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0041e620 FUN_0041e620

uint FUN_0041e620(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c45000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413d300041af50);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00426430 FUN_00426430

void FUN_00426430(undefined4 param_1,undefined4 param_2)

{
  FUN_00425cf0(param_1,param_2);
  return;
}



// ===== 00430cd0 FUN_00430cd0

void FUN_00430cd0(void)

{
  FUN_00430b50();
  w_memset();
  return;
}



// ===== 00435fd0 FUN_00435fd0

int FUN_00435fd0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6778 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5b30,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6778 != 0)) {
      *(undefined1 *)(DAT_011e6778 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6778 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6778) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6778)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6778 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6778 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6778 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6778 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6778 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00437fc0 FUN_00437fc0

void FUN_00437fc0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004394b0 FUN_004394b0

void FUN_004394b0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar2 == 0))
    break;
    iVar1 = *param_3;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 00439c60 FUN_00439c60

void FUN_00439c60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00438c50(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0043c540 FUN_0043c540

void FUN_0043c540(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iStack_8;
  int iStack_4;
  
  if (DAT_01953f7c == '\0') {
    iVar1 = FUN_0043c0f0(*(int *)(in_ECX + 0x21c) + param_1 * 4);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + param_2 * 4);
    (**(code **)(*DAT_01277b7c + 0x90))();
    iStack_4 = iVar1 >> 0x1f;
    iStack_8 = iVar1;
    iVar1 = FUN_00744dc0(&iStack_8);
    param_1 = 0;
    FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&param_1);
    if (param_1 != 0) {
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype0",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype1",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype2",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype3",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,*(undefined4 *)(iVar1 + 0x20),&param_2);
      FUN_00438020(param_1);
    }
  }
  return;
}



// ===== 0043d550 FUN_0043d550

int FUN_0043d550(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0043d250(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 0043d610 FUN_0043d610

void FUN_0043d610(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d2a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043d7d0 FUN_0043d7d0

int FUN_0043d7d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043d4f0();
  if ((iVar1 < 0) || (iVar2 = FUN_0043d790(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0043d610();
  return iVar1;
}



// ===== 0043e670 FUN_0043e670

void FUN_0043e670(int param_1,undefined1 param_2)

{
  FUN_0043e600();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// ===== 0043ee90 FUN_0043ee90

void FUN_0043ee90(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043ee30();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00443ef0 FUN_00443ef0

void FUN_00443ef0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_2 - param_1) / 0x150;
  iVar2 = iVar1 / 2;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x150 + param_1;
    do {
      iVar3 = iVar3 + -0x150;
      iVar2 = iVar2 + -1;
      Netlib::Moniker::ctor_dtor(iVar3);
      FUN_00443910(param_1,iVar2,iVar1);
    } while (0 < iVar2);
  }
  return;
}



// ===== 00448650 FUN_00448650

void FUN_00448650(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_3 + 5);
  }
  return;
}



// ===== 004489f0 FUN_004489f0

void FUN_004489f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004480d0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0044fc50 FUN_0044fc50

void FUN_0044fc50(void)

{
  FUN_0044fbc0();
  w_memset();
  return;
}



// ===== 0044fcd0 FUN_0044fcd0

void FUN_0044fcd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc20(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00451ef0 FUN_00451ef0

undefined4 FUN_00451ef0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451df0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00453510 FUN_00453510

void FUN_00453510(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00457070 FUN_00457070

int FUN_00457070(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (*piVar1 != 0) {
    return piVar1[3];
  }
  if (piVar1[3] < 1) {
    return *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
  }
  std::bad_alloc::ctor_dtor(&local_8,piVar1[3]);
  **(undefined4 **)(in_ECX + 0x10) = local_8;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4) = local_8;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 8) = local_8;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = local_4;
  return *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
}



// ===== 00458070 FUN_00458070

void FUN_00458070(void *param_1,int param_2,void *param_3,uint param_4,uint param_5,
                 undefined4 param_6)

{
  void *pvVar1;
  void *pvVar2;
  rsize_t _DstSize;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_4;
  iVar4 = param_4 * 2;
  for (; iVar4 <= (int)param_5; param_5 = param_5 + uVar3 * -2) {
    param_4 = param_4 & 0xffffff00;
    pvVar1 = (void *)((int)param_1 + uVar3 * 4);
    pvVar2 = (void *)((int)pvVar1 + uVar3 * 4);
    param_3 = (void *)FUN_004571d0(param_1,pvVar1,pvVar1,pvVar2,param_3,param_6,param_5,param_4);
    param_1 = pvVar2;
  }
  if ((int)uVar3 < (int)param_5) {
    param_5 = param_5 & 0xffffff00;
    pvVar1 = (void *)((int)param_1 + uVar3 * 4);
    FUN_004571d0(param_1,pvVar1,pvVar1,param_2,param_3,param_6,param_5,param_5);
  }
  else {
    iVar4 = param_2 - (int)param_1 >> 2;
    if (0 < iVar4) {
      _DstSize = iVar4 * 4;
      memmove_s(param_3,_DstSize,param_1,_DstSize);
      return;
    }
  }
  return;
}



// ===== 0045c1c0 FUN_0045c1c0

void FUN_0045c1c0(void)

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



// ===== 0045e880 FUN_0045e880

void FUN_0045e880(int param_1)

{
  int in_ECX;
  
  FUN_0045e440(param_1);
  FUN_0045d2a0(*(undefined4 *)(in_ECX + 4));
  FUN_0045d350(*(undefined4 *)(in_ECX + 4));
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0045d320(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_0045d320(*(undefined4 *)(in_ECX + 4));
  return;
}



// ===== 0045f780 FUN_0045f780

void FUN_0045f780(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045f8c0 FUN_0045f8c0

undefined4 FUN_0045f8c0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0045f760(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00464a20 FUN_00464a20

void FUN_00464a20(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00463c50(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00476e90 FUN_00476e90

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



// ===== 0047a370 FUN_0047a370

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
// ===== 00481e90 FUN_00481e90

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



// ===== 00484df0 FUN_00484df0

void FUN_00484df0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0047bc70();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00487ec0 FUN_00487ec0

void FUN_00487ec0(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,8);
  return;
}



// ===== 0048fa60 FUN_0048fa60

void FUN_0048fa60(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,8);
  return;
}



// ===== 0048ffa0 FUN_0048ffa0

void FUN_0048ffa0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_0048f9d0(&local_4,4,param_4);
  fVar1 = (float10)FUN_004882a0(local_4,param_2,param_3,param_4);
  *param_1 = (float)fVar1;
  return;
}



// ===== 00493550 FUN_00493550

void FUN_00493550(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00494800();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00493a40 FUN_00493a40

void FUN_00493a40(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(in_ECX[4] + param_1 * 4);
  *(undefined4 *)(in_ECX[4] + param_1 * 4) = 0;
  if (iVar1 != 0) {
    FUN_00494800();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  *(undefined1 *)*in_ECX = 1;
  return;
}



// ===== 00495150 FUN_00495150

undefined1 FUN_00495150(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e301e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w__wtoi64(&local_10,param_1,uVar2);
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



// ===== 004985c0 FUN_004985c0

void FUN_004985c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0049a220 FUN_0049a220

undefined4 FUN_0049a220(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30d68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x10) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 8);
    }
    FUN_00489080(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    FUN_00489250(uVar2);
  }
  FUN_00489250(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 0049bc20 FUN_0049bc20

void FUN_0049bc20(int param_1,uint *param_2)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  InterlockedIncrement((LONG *)(param_1 + 0x24));
  iVar1 = FUN_0049b330(param_2);
  if (iVar1 != *(int *)(param_1 + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      in_ECX[1] = iVar1;
      return;
    }
  }
  in_ECX[1] = *(int *)(param_1 + 4);
  return;
}



// ===== 004a4080 FUN_004a4080

void FUN_004a4080(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a3a40();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x3c))();
    (**(code **)(*param_1 + 0x30))(0,0);
    (**(code **)(*param_1 + 0x38))(0);
  }
  else {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



// ===== 004b7c10 FUN_004b7c10

void FUN_004b7c10(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e32510;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*param_1 + 0x20))(DAT_01106d90 ^ (uint)(auStack_2c + -0xc));
  if (iVar2 == 0) {
    cVar1 = FUN_00480840(piVar4);
    if (cVar1 == '\0') {
      ExceptionList = local_c;
      return;
    }
    iStack_24 = in_ECX;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
    iStack_20 = **(int **)(in_ECX + 4);
    uStack_4 = 0;
    if (iStack_20 == *(int *)(in_ECX + 4)) {
LAB_004b7d14:
      FUN_00480b20(piVar4);
      lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
    }
    else {
      do {
        uVar5 = *(uint *)(iStack_20 + 0x10) & 0xffff;
        piStack_1c = (int *)(&DAT_011e8cf0)[uVar5 * 2];
        iStack_18 = (&DAT_011e8cf4)[uVar5 * 2];
        if (iStack_18 == *(int *)(iStack_20 + 0x10)) {
          piVar3 = piStack_1c;
        }
        else {
          piVar3 = (int *)0x0;
        }
        if (piVar3 == piVar4) {
          piVar3 = (int *)std::out_of_range::ctor_dtor(&param_1,iStack_20);
          iStack_20 = *piVar3;
          in_ECX = iStack_24;
          goto LAB_004b7d14;
        }
        FUN_004b6820();
      } while (iStack_20 != *(int *)(iStack_24 + 4));
      FUN_00480b20(piVar4);
      lpCriticalSection = (LPCRITICAL_SECTION)(iStack_24 + 0xc);
    }
  }
  else {
    cVar1 = FUN_00466dc0();
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
    EnterCriticalSection(lpCriticalSection);
    piVar4 = (int *)FUN_004b6e50(auStack_2c,iVar2);
    iStack_10 = *piVar4;
    uStack_4 = 1;
    if (iStack_10 != *(int *)(in_ECX + 4)) {
      std::out_of_range::ctor_dtor(auStack_28,iStack_10);
// ===== 004b8540 FUN_004b8540

void FUN_004b8540(void)

{
  return;
}



// ===== 004cc190 FUN_004cc190

void FUN_004cc190(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x21) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x21);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x21);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x21);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x21);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 004d0580 FUN_004d0580

void FUN_004d0580(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  uVar1 = in_ECX[1];
  iVar4 = *in_ECX;
  if (uVar1 != in_ECX[5]) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (in_ECX[4] != 0) {
      iVar2 = in_ECX[5];
      if (iVar4 < in_ECX[5]) {
        iVar2 = iVar4;
      }
      while (iVar2 != 0) {
        *(undefined4 *)(iVar3 + (iVar2 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar2 * 4);
        iVar2 = iVar2 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar3;
    in_ECX[5] = uVar1;
  }
  uVar1 = in_ECX[1];
  iVar4 = *in_ECX;
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x40 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x40),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[3] = uVar1;
    in_ECX[2] = iVar3;
    *in_ECX = param_1;
    return;
  }
  if (in_ECX[3] <= iVar4) {
    iVar4 = in_ECX[3];
  }
  if (iVar4 != 0) {
    iVar3 = iVar4 << 6;
    do {
      iVar3 = iVar3 + -0x40;
      iVar4 = iVar4 + -1;
      FUN_004ce960(in_ECX[2] + iVar3);
    } while (iVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[2],DAT_011e86d8);
}



// ===== 004d0fc0 FUN_004d0fc0

void FUN_004d0fc0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  return;
}



// ===== 004e9260 FUN_004e9260

void FUN_004e9260(int *param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  return;
}



// ===== 004ea350 FUN_004ea350

void FUN_004ea350(void)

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



// ===== 004ea660 FUN_004ea660

void FUN_004ea660(void)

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



// ===== 004eaa80 FUN_004eaa80

void FUN_004eaa80(void)

{
  DAT_01279074 = 0;
  return;
}



// ===== 004f2dd0 FUN_004f2dd0

void FUN_004f2dd0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = *(int *)in_ECX[1];
  in_ECX[1] = iVar2;
  if (iVar2 == iVar1) {
    return;
  }
  do {
    uVar4 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)
       ) {
      return;
    }
    piVar3 = (int *)in_ECX[1];
    iVar2 = *piVar3;
    if (piVar3 != *(int **)(*in_ECX + 4)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar3,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar1);
  return;
}



// ===== 005104e0 FUN_005104e0

void FUN_005104e0(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00510780 FUN_00510780

void FUN_00510780(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    local_8 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x30;
  }
  if (0 < local_8) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(in_ECX + 0x100);
      iVar3 = *(int *)(*(int *)(in_ECX + 0x104) + iVar5 * 4);
      if (iVar3 != 0) {
        do {
          FUN_00510540(iVar5);
          iVar5 = (iVar5 + 1) % *(int *)(in_ECX + 0xe8);
          if (*(int *)(*(int *)(in_ECX + 0x104) + iVar5 * 4) != iVar3) break;
        } while (iVar5 != *(int *)(in_ECX + 0x100));
      }
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6);
      iVar5 = *(int *)(param_1 + 4) + iVar6;
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x100) * 0x30 + *(int *)(in_ECX + 0xe0));
      iVar6 = iVar6 + 0x30;
      *puVar4 = *puVar2;
      puVar4[1] = *(undefined4 *)(iVar5 + 4);
      puVar4[2] = *(undefined4 *)(iVar5 + 8);
      puVar4[3] = *(undefined4 *)(iVar5 + 0xc);
      puVar4[4] = *(undefined4 *)(iVar5 + 0x10);
      puVar4[5] = *(undefined4 *)(iVar5 + 0x14);
      puVar4[6] = *(undefined4 *)(iVar5 + 0x18);
      puVar4[7] = *(undefined4 *)(iVar5 + 0x1c);
      puVar4[8] = *(undefined4 *)(iVar5 + 0x20);
      puVar4[9] = *(undefined4 *)(iVar5 + 0x24);
      puVar4[10] = *(undefined4 *)(iVar5 + 0x28);
      puVar4[0xb] = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(*(int *)(in_ECX + 0x104) + *(int *)(in_ECX + 0x100) * 4) =
           *(undefined4 *)(in_ECX + 0xf0);
      local_8 = local_8 + -1;
      *(int *)(in_ECX + 0x100) = (*(int *)(in_ECX + 0x100) + 1) % *(int *)(in_ECX + 0xe8);
    } while (local_8 != 0);
  }
  piVar1 = (int *)(in_ECX + 0xf0);
  *piVar1 = *piVar1 + 1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xf0) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  return;
}



// ===== 0051fbb0 FUN_0051fbb0

void FUN_0051fbb0(void)

{
  if (DAT_012793e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793e0)(1);
  }
  DAT_012793e0 = (undefined4 *)0x0;
  return;
}



// ===== 00528510 FUN_00528510

float * FUN_00528510(float *param_1)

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
  uint uVar13;
  int in_ECX;
  float *pfVar14;
  
  fVar1 = *(float *)(in_ECX + 0x10);
  fVar2 = *(float *)(in_ECX + 0x14);
  fVar3 = *(float *)(in_ECX + 0x18);
  fVar4 = *(float *)(in_ECX + 0x1c);
  fVar5 = *(float *)(in_ECX + 0x20);
  fVar6 = *(float *)(in_ECX + 0x24);
  fVar7 = *(float *)(in_ECX + 0x28);
  fVar8 = *(float *)(in_ECX + 0x2c);
  fVar9 = *(float *)(in_ECX + 0x30);
  fVar10 = *(float *)(in_ECX + 0x34);
  uVar13 = *(uint *)(in_ECX + 0x40) & 0xffff;
  fVar11 = *(float *)(in_ECX + 0x38);
  fVar12 = *(float *)(in_ECX + 0x3c);
  if (((&DAT_011e8cf4)[uVar13 * 2] == *(int *)(in_ECX + 0x40)) && ((&DAT_011e8cf0)[uVar13 * 2] != 0)
     ) {
    pfVar14 = (float *)(*(int *)(in_ECX + 0x44) * 0x30 +
                       *(int *)((&DAT_011e8cf0)[uVar13 * 2] + 0x250));
    *param_1 = *pfVar14 * fVar1 + pfVar14[3] * fVar2 + pfVar14[6] * fVar3;
    param_1[3] = fVar5 * pfVar14[3] + *pfVar14 * fVar4 + fVar6 * pfVar14[6];
    param_1[6] = fVar8 * pfVar14[3] + *pfVar14 * fVar7 + fVar9 * pfVar14[6];
    param_1[9] = fVar11 * pfVar14[3] + *pfVar14 * fVar10 + fVar12 * pfVar14[6] + pfVar14[9];
    param_1[1] = pfVar14[4] * fVar2 + fVar1 * pfVar14[1] + pfVar14[7] * fVar3;
    param_1[4] = fVar5 * pfVar14[4] + fVar4 * pfVar14[1] + pfVar14[7] * fVar6;
    param_1[7] = fVar8 * pfVar14[4] + fVar7 * pfVar14[1] + pfVar14[7] * fVar9;
    param_1[10] = fVar11 * pfVar14[4] + fVar10 * pfVar14[1] + pfVar14[7] * fVar12 + pfVar14[10];
    param_1[2] = pfVar14[5] * fVar2 + pfVar14[2] * fVar1 + fVar3 * pfVar14[8];
    param_1[5] = fVar4 * pfVar14[2] + pfVar14[5] * fVar5 + fVar6 * pfVar14[8];
    param_1[8] = fVar7 * pfVar14[2] + pfVar14[5] * fVar8 + fVar9 * pfVar14[8];
    param_1[0xb] = fVar10 * pfVar14[2] + pfVar14[5] * fVar11 + fVar12 * pfVar14[8] + pfVar14[0xb];
    return param_1;
  }
  return param_1;
}



// ===== 00532390 FUN_00532390

void FUN_00532390(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x25) == '\0') {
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



// ===== 00536be0 FUN_00536be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00536be0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *param_1;
  uVar2 = (**(code **)(*DAT_0127967c + 0x144))();
  (**(code **)(iVar1 + 0xfc))(param_1,&local_4);
  _DAT_0127983c = param_1;
  return uVar2;
}



// ===== 0053c7e0 FUN_0053c7e0

void FUN_0053c7e0(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_0127989c;
  if (DAT_0127989c == 0) {
    return;
  }
  piVar1 = (int *)FUN_0053c580();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = DAT_0127989c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar2,DAT_011e86d8);
}



// ===== 00548030 FUN_00548030

void FUN_00548030(int param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIcos();
  *param_2 = (float)fVar1;
  fVar1 = (float10)_CIcos();
  param_2[1] = (float)fVar1;
  param_2[2] = *(float *)(param_1 + 8);
  param_2[3] = *(float *)(param_1 + 0xc);
  return;
}



// ===== 00548190 FUN_00548190

void FUN_00548190(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | param_1;
  if (param_1 == 0x2000000) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005481b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x28))();
  return;
}



// ===== 00548a10 FUN_00548a10

void FUN_00548a10(undefined4 *param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffe | 2;
  *(undefined4 *)(in_ECX + 0xc0) = *param_1;
  *(undefined4 *)(in_ECX + 0xc4) = param_1[1];
  *(undefined4 *)(in_ECX + 200) = param_1[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_1[3];
  *(undefined4 *)(in_ECX + 0xd0) = param_1[4];
  *(undefined4 *)(in_ECX + 0xd4) = param_1[5];
  *(undefined4 *)(in_ECX + 0xd8) = param_1[6];
  *(undefined4 *)(in_ECX + 0xdc) = param_1[7];
  *(undefined4 *)(in_ECX + 0xe0) = param_1[8];
  *(undefined4 *)(in_ECX + 0xe4) = param_1[9];
  *(undefined4 *)(in_ECX + 0xe8) = param_1[10];
  *(undefined4 *)(in_ECX + 0xec) = param_1[0xb];
  *(undefined4 *)(in_ECX + 0xf0) = *param_1;
  *(undefined4 *)(in_ECX + 0xf4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xf8) = param_1[2];
  *(undefined4 *)(in_ECX + 0xfc) = param_1[3];
  *(undefined4 *)(in_ECX + 0x100) = param_1[4];
  *(undefined4 *)(in_ECX + 0x104) = param_1[5];
  *(undefined4 *)(in_ECX + 0x108) = param_1[6];
  *(undefined4 *)(in_ECX + 0x10c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x110) = param_1[8];
  *(undefined4 *)(in_ECX + 0x114) = param_1[9];
  *(undefined4 *)(in_ECX + 0x118) = param_1[10];
  *(undefined4 *)(in_ECX + 0x11c) = param_1[0xb];
  return;
}



// ===== 00551430 FUN_00551430

undefined4 FUN_00551430(int param_1,ushort param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      iVar2 = (param_3 + iVar3) / 2;
      uVar1 = *(uint *)(param_1 + 4 + iVar2 * 8);
      if (param_2 == uVar1) {
        return *(undefined4 *)(param_1 + iVar2 * 8);
      }
      if ((int)(uint)param_2 < (int)uVar1) {
        param_3 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= param_3);
  }
  return 0xffffffff;
}



// ===== 00553040 FUN_00553040

void FUN_00553040(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00552480(param_1,0,param_2);
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// ===== 00559a10 FUN_00559a10

void FUN_00559a10(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar3 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  pvVar2 = (void *)std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)uVar1 * 0x88 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar1 * 0x88),&DAT_01279918);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x88,uVar1,(_func_void_ptr_void_ptr *)&LAB_00556b40);
  }
  if (in_ECX[2] == 0) {
    in_ECX[2] = (int)pvVar2;
    in_ECX[3] = uVar1;
    *in_ECX = param_1;
    return;
  }
  if (in_ECX[3] <= iVar3) {
    iVar3 = in_ECX[3];
  }
  if (iVar3 != 0) {
    iVar4 = iVar3 * 0x88;
    do {
      iVar4 = iVar4 + -0x88;
      iVar3 = iVar3 + -1;
      FUN_00556b50(in_ECX[2] + iVar4);
    } while (iVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[2],DAT_011e86d8);
}



// ===== 00565060 FUN_00565060

void FUN_00565060(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279b18);
  FUN_00577970(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0xcc,1);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xcd,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
  }
  return;
}



// ===== 0056c9e0 FUN_0056c9e0

void FUN_0056c9e0(undefined4 *param_1)

{
  undefined4 uVar1;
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
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x20] = param_1[0x20];
  in_ECX[0x21] = param_1[0x21];
  in_ECX[0x22] = param_1[0x22];
  in_ECX[0x23] = param_1[0x23];
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  in_ECX[0x27] = param_1[0x27];
  in_ECX[0x28] = param_1[0x28];
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  in_ECX[0x35] = param_1[0x35];
  in_ECX[0x36] = param_1[0x36];
  in_ECX[0x37] = param_1[0x37];
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  in_ECX[0x3c] = param_1[0x3c];
  in_ECX[0x3d] = param_1[0x3d];
  in_ECX[0x3e] = param_1[0x3e];
  in_ECX[0x3f] = param_1[0x3f];
  in_ECX[0x40] = param_1[0x40];
  in_ECX[0x41] = param_1[0x41];
  in_ECX[0x42] = param_1[0x42];
  in_ECX[0x43] = param_1[0x43];
  in_ECX[0x44] = param_1[0x44];
  in_ECX[0x45] = param_1[0x45];
  in_ECX[0x46] = param_1[0x46];
  in_ECX[0x47] = param_1[0x47];
  in_ECX[0x48] = param_1[0x48];
  in_ECX[0x49] = param_1[0x49];
  in_ECX[0x4a] = param_1[0x4a];
// ===== 0056d180 FUN_0056d180

void FUN_0056d180(int param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_2 < 0.0001) {
    *(undefined4 *)(in_ECX + 0x18) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    FUN_0047c770(param_1);
    return;
  }
  iVar1 = FUN_00539250();
  if (iVar1 == param_1) {
    *(float *)(in_ECX + 0x1c) = param_2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(float *)(in_ECX + 0x1c) = param_2;
  FUN_0047c770(param_1);
  return;
}



// ===== 00579040 FUN_00579040

void FUN_00579040(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10;
  
  iVar7 = 1;
  if (1 < *(int *)(in_ECX + 0x4c)) {
    iVar5 = 0x10;
    do {
      uVar1 = *(undefined8 *)(*(int *)(in_ECX + 0x54) + iVar5);
      uVar2 = *(undefined8 *)(*(int *)(in_ECX + 0x54) + 8 + iVar5);
      iVar4 = iVar7;
      if (0 < iVar7) {
        local_10 = (int)uVar1;
        iVar6 = iVar5;
        do {
          puVar3 = (undefined8 *)(*(int *)(in_ECX + 0x54) + iVar6);
          if (*(int *)(puVar3 + -2) <= local_10) break;
          *puVar3 = puVar3[-2];
          iVar4 = iVar4 + -1;
          iVar6 = iVar6 + -0x10;
          puVar3[1] = puVar3[-1];
        } while (0 < iVar4);
      }
      puVar3 = (undefined8 *)(iVar4 * 0x10 + *(int *)(in_ECX + 0x54));
      iVar7 = iVar7 + 1;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      iVar5 = iVar5 + 0x10;
    } while (iVar7 < *(int *)(in_ECX + 0x4c));
  }
  return;
}



// ===== 0058cbf0 FUN_0058cbf0

void FUN_0058cbf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005908a0 FUN_005908a0

void FUN_005908a0(void)

{
  FUN_00480d20();
  return;
}



// ===== 00591c10 FUN_00591c10

undefined4 FUN_00591c10(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  iVar1 = iVar1 + param_1 * 4;
  *(int *)(in_ECX + 0xc) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== 00595390 FUN_00595390

void FUN_00595390(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 4)) || (iVar1 == 3)) {
    FUN_005daad0();
    return;
  }
  FUN_005daad0();
  return;
}


// ===== 0059c5a0 FUN_0059c5a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0059c5a0(void)

{
  if ((_DAT_01279c74 & 1) == 0) {
    _DAT_01279c74 = _DAT_01279c74 | 1;
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    _DAT_01279c68 = CONCAT44(DAT_0127931c,DAT_01279318);
    _DAT_01279c70 = DAT_01279320;
  }
  return &DAT_01279c68;
}



// ===== 0059e2f0 FUN_0059e2f0

void FUN_0059e2f0(int *param_1)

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



// ===== 005ab9c0 FUN_005ab9c0

void FUN_005ab9c0(void)

{
  if (DAT_01279d2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d2c)(1);
  }
  DAT_01279d2c = (undefined4 *)0x0;
  return;
}



// ===== 005b6420 FUN_005b6420

void FUN_005b6420(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x40);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 005b69e0 FUN_005b69e0

void FUN_005b69e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b5950(param_1,param_2,param_3);
  return;
}



// ===== 005bae10 FUN_005bae10

void FUN_005bae10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005b8fe0();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 005c38c0 FUN_005c38c0

void FUN_005c38c0(int param_1)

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



// ===== 005c50f0 FUN_005c50f0

int FUN_005c50f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x240))(param_1);
  if ((*(char *)((int)in_ECX + 0xae) != '\0') || (iVar1 == 0)) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_005cfe80(param_1,param_2);
  }
  iVar2 = FUN_005c4e00(iVar1);
  if (iVar2 != iVar1) {
    gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return iVar2;
}



// ===== 005cc880 FUN_005cc880

void FUN_005cc880(void)

{
  if (DAT_01279dbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279dbc)(1);
  }
  DAT_01279dbc = (undefined4 *)0x0;
  return;
}



// ===== 005cfda0 FUN_005cfda0

bool FUN_005cfda0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = FUN_005bf2d0();
  iVar2 = FUN_004f1460();
  return iVar2 == iVar1;
}



// ===== 005d43a0 FUN_005d43a0

void FUN_005d43a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    FUN_005e6eb0(param_3);
    *(uint *)(param_1 + 0x20) =
         *(uint *)(param_1 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 2 ^ *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_1 + 0x20) = uVar1;
    *(uint *)(param_1 + 0x20) = (*(uint *)(param_3 + 0x20) ^ uVar1) & 8 ^ uVar1;
  }
  return;
}



// ===== 005d4a70 FUN_005d4a70

void FUN_005d4a70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4490(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005d5d70 FUN_005d5d70

void FUN_005d5d70(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x24) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x24))) {
    FUN_005d5a60(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005d4aa0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x24;
  return;
}



// ===== 005d5fe0 FUN_005d5fe0

void FUN_005d5fe0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = FUN_006059c0(in_ECX + 0xb4);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 1;
    return;
  }
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    FUN_005d58c0();
    return;
  }
  FUN_005d5b00();
  return;
}



// ===== 005d8a30 FUN_005d8a30

void FUN_005d8a30(int param_1,float param_2,float param_3,char param_4)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = (byte)(int)((param_2 * 127.0) / param_3 + 0.99);
  *(byte *)(param_1 + in_ECX) = bVar1;
  if (param_4 != '\0') {
    *(byte *)(param_1 + in_ECX) = bVar1 | 0x80;
  }
  return;
}



// ===== 005f09c0 FUN_005f09c0

int FUN_005f09c0(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *in_ECX;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  
  if (*in_ECX == 6) {
    iVar12 = in_ECX[0x1e];
  }
  else {
    iVar12 = in_ECX[0x1d];
  }
  FUN_005d3b30();
  iVar12 = *(int *)(iVar12 + 0xa4c) + in_ECX[0x14] * 0x24;
  if (*in_ECX == 6) {
    iVar11 = in_ECX[0x1e];
  }
  else {
    iVar11 = in_ECX[0x1d];
  }
  FUN_005d3b30();
  iVar9 = FUN_00596180(*(int *)(iVar11 + 0xa4c) + in_ECX[0x14] * 0x24);
  local_80 = FUN_00596180(param_1);
  iVar11 = *(int *)(in_ECX[1] + 0x1d8);
  fVar1 = *(float *)(iVar11 + 0x94);
  fVar2 = *(float *)(iVar11 + 0x9c);
  fVar5 = *(float *)(iVar11 + 0x98) - *(float *)(iVar11 + 0x14c);
  fVar15 = fVar1 - *(float *)(iVar12 + 0x14);
  fVar6 = fVar5 - *(float *)(iVar12 + 0x18);
  fVar7 = fVar2 - *(float *)(iVar12 + 0x1c);
// ===== 005f5760 FUN_005f5760

void FUN_005f5760(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a8) = *param_1;
  *(undefined4 *)(in_ECX + 0x1ac) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1b0) = param_1[2];
  *(undefined1 *)(in_ECX + 0x196) = 1;
  return;
}



// ===== 005f6ca0 FUN_005f6ca0

void FUN_005f6ca0(void)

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



// ===== 005f8800 FUN_005f8800

undefined4 * FUN_005f8800(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0060f7b0 FUN_0060f7b0

void FUN_0060f7b0(ushort param_1,int *param_2)

{
  int iVar1;
  uint unaff_ESI;
  undefined1 auStack_6a [2];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 local_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [28];
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4047b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*param_2 + 0x18))(local_58,0x18,DAT_01106d90 ^ (uint)(auStack_6a + -6));
  FUN_0060a070(auStack_48,auStack_60);
  (**(code **)(*param_2 + 0x18))(auStack_68,4);
  TlsGetValue(DAT_0195b754);
  iVar1 = FUN_00a49c70(0xa0,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0xa0;
  uStack_24 = 0;
  hkAabbPhantom::ctor_dtor(auStack_50,(uint)param_1 << 0x10 | unaff_ESI);
  ExceptionList = pvStack_2c;
  return;
}



// ===== 00623ed0 FUN_00623ed0

/* WARNING: Removing unreachable block (ram,0x00623fc1) */

void FUN_00623ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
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
  
  *(undefined1 *)(in_ECX + 0x61) = 1;
  if (*(char *)(in_ECX + 0xc) != '\0') {
    FUN_005bf270();
    iVar1 = FUN_004ce200();
    local_40 = *(undefined4 *)(iVar1 + 0xc0);
    local_3c = *(undefined4 *)(iVar1 + 0xc4);
    local_38 = *(undefined4 *)(iVar1 + 200);
    local_34 = *(undefined4 *)(iVar1 + 0xcc);
    local_30 = *(undefined4 *)(iVar1 + 0xd0);
    local_2c = *(undefined4 *)(iVar1 + 0xd4);
    local_28 = *(undefined4 *)(iVar1 + 0xd8);
    local_24 = *(undefined4 *)(iVar1 + 0xdc);
    local_20 = *(undefined4 *)(iVar1 + 0xe0);
    local_1c = param_1;
    local_18 = param_2;
    local_14 = param_3;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    FUN_006226b0(&local_40,&DAT_012779f8,&DAT_012779f8,0,0);
  }
  return;
}



// ===== 00629eb0 FUN_00629eb0

void FUN_00629eb0(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// ===== 0062f810 FUN_0062f810

void FUN_0062f810(char *param_1)

{
  int iVar1;
  uint *in_ECX;
  uint local_28 [10];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  iVar1 = sscanf_s(param_1,"{%I64X-%I64X-%I64X-%I64X-%I64X}",local_28,local_28 + 2,local_28 + 4,
                   local_28 + 8,local_28 + 6);
  if (iVar1 == 5) {
    in_ECX[1] = (local_28[0] >> 0x10 | local_28[3]) << 0x10 |
                (local_28[0] << 0x10 | local_28[2]) >> 0x10 | local_28[5];
    *in_ECX = local_28[2] << 0x10 | local_28[4];
    in_ECX[2] = local_28[6];
    in_ECX[3] = local_28[8] << 0x10 | local_28[7];
  }
  return;
}



// ===== 00631010 FUN_00631010

void FUN_00631010(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4166a;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&uStack_38);
  ExceptionList = &local_c;
  uVar2 = Ordinal_73((int)&uStack_38 + 4,DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  if (uVar2 == 0) goto LAB_0063133e;
  if (*(char *)(in_ECX + 0xb) != '\0') {
    uVar3 = 0x24;
    pbVar5 = (byte *)(in_ECX + 0xc);
    pbVar6 = (byte *)&uStack_38;
    do {
      if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_00631088;
      uVar3 = uVar3 - 4;
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar6 + 4;
    } while (3 < uVar3);
    if (uVar3 == 0) {
LAB_006310e5:
      iVar4 = 0;
    }
    else {
LAB_00631088:
      iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
      if (iVar7 == 0) {
        if (uVar3 == 1) goto LAB_006310e5;
        iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
        if (iVar7 == 0) {
          if (uVar3 == 2) goto LAB_006310e5;
          iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
          if (iVar7 == 0) {
            if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
            goto LAB_006310e5;
          }
        }
      }
      iVar4 = 1;
      if (iVar7 < 1) {
        iVar4 = -1;
      }
    }
    if (iVar4 == 0) goto LAB_0063133e;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x30);
  *(undefined8 *)(in_ECX + 0x76) = uStack_38;
  *(undefined8 *)(in_ECX + 0x7e) = uStack_30;
  *(undefined8 *)(in_ECX + 0x86) = uStack_28;
  *(undefined8 *)(in_ECX + 0x8e) = uStack_20;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined1 *)(in_ECX + 0x75) = 0;
  *(undefined4 *)(in_ECX + 0x96) = uStack_18;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  if (*(char *)(in_ECX + 0xb) == '\0') {
    puVar8 = DAT_0153b29c;
    if (DAT_0153b29c == (undefined *)0x0) {
// ===== 00631870 FUN_00631870

void FUN_00631870(byte param_1)

{
  w_CryptReleaseContext();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 00633530 FUN_00633530

void FUN_00633530(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *_Str;
  int *local_208;
  char local_204;
  undefined1 local_203 [255];
  char local_104;
  undefined1 local_103 [255];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_208;
  cVar2 = *param_1;
  _Str = param_1;
  while ((cVar2 != '\0' && (cVar2 != ':'))) {
    pcVar1 = _Str + 1;
    _Str = _Str + 1;
    cVar2 = *pcVar1;
  }
  sVar3 = strnlen(param_1,0x7fffffff);
  sVar4 = strnlen(_Str,0x7fffffff);
  sVar3 = sVar3 - sVar4;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(DAT_0153b588 + 4));
  for (iVar6 = *local_208; iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
    iVar5 = strncmp((char *)(iVar6 + 8),param_1,sVar3);
    if ((iVar5 == 0) && (*(char *)(iVar6 + 8 + sVar3) == '\0')) {
      if (iVar6 != 0) goto LAB_006336d3;
      break;
    }
  }
  local_204 = '\0';
  memset(local_203,0,0xff);
  local_104 = '\0';
  memset(local_103,0,0xff);
  strncpy_s(&local_204,0x100,param_1,sVar3);
  _strlwr_s(&local_204,0x100);
  sVar3 = strnlen((char *)(local_208 + 0x42),0x7fffffff);
  if (sVar3 == 0) {
    strncpy_s(&local_104,0x100,&local_204,0x100);
  }
  else {
    w_vsprintf_s(&local_104,"%s:%s",local_208 + 0x42,&local_204);
  }
  iVar6 = (**(code **)(*DAT_0153caa8 + 0xc))(0x210,0x52);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_006333e0(&local_104,&local_204);
  }
  *(int *)(iVar6 + 4) = *local_208;
  *(undefined1 *)(iVar6 + 0x208) = 1;
  *(undefined4 *)(iVar6 + 0x20c) = *(undefined4 *)(param_2 + 0x20c);
  *local_208 = iVar6;
LAB_006336d3:
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(DAT_0153b588 + 4));
  cVar2 = *_Str;
  do {
    if (cVar2 == '\0') {
LAB_00633700:
      __security_check_cookie(local_4 ^ (uint)&local_208);
      return;
    }
    if (cVar2 != ':') {
      if (*_Str != '\0') {
        FUN_00633530(_Str,iVar6);
      }
      goto LAB_00633700;
    }
    cVar2 = _Str[1];
    _Str = _Str + 1;
  } while( true );
}
// ===== 00635eb0 FUN_00635eb0

void FUN_00635eb0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41ca8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(int *)(in_ECX + 4) = in_ECX + 0xc;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(int *)(in_ECX + 0x14) = in_ECX;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  FUN_00668f30(uVar1);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00639cf0 FUN_00639cf0

void FUN_00639cf0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063a4c0 FUN_0063a4c0

bool FUN_0063a4c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  bool local_ed;
  int local_ec [3];
  int local_e0 [53];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)(local_e0 + -8));
  puVar1 = param_1 + 0x11;
  FUN_0063a1a0(local_e0,puVar1);
  if (local_e0[0] != in_ECX + 0x80) {
    iVar2 = *(int *)(local_e0[0] + 0x10) + 1;
    puVar4 = (undefined1 *)
             Netlib::Moniker::ctor_dtor(*(undefined1 *)(local_e0[0] + 0xc),iVar2,param_1);
    puVar5 = (undefined1 *)Netlib::KeyPair::ctor_dtor(puVar1);
    *puVar5 = *puVar4;
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar4 + 4);
    puVar5[0xc] = 0;
    *(undefined8 *)(puVar5 + 0x4c) = *(undefined8 *)(puVar4 + 0x4c);
    *(undefined2 *)(puVar5 + 0x54) = *(undefined2 *)(puVar4 + 0x54);
    puVar6 = DAT_0153cc04;
    bVar7 = DAT_0153cc04 == (undefined *)0x0;
    *(undefined8 *)(puVar5 + 0x56) = *(undefined8 *)(puVar4 + 0x56);
    *(undefined8 *)(puVar5 + 0x5e) = *(undefined8 *)(puVar4 + 0x5e);
    *(undefined2 *)(puVar5 + 0x66) = *(undefined2 *)(puVar4 + 0x66);
    if (bVar7) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc04 == (undefined *)0x0) {
        if ((DAT_0153cc34 & 8) == 0) {
          DAT_0153cc34 = DAT_0153cc34 | 8;
          local_4 = 3;
          FUN_00633920(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc04 = &DAT_0153cbf8;
      }
      puVar6 = DAT_0153cc04;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      FUN_006337a0(puVar6,"AddRegisteredKeyPair %s, new ref count %u",param_1 + 1,iVar2);
    }
    w_LeaveCriticalSection();
    ExceptionList = local_c;
    return true;
  }
  local_ed = true;
  if ((char)param_2 != '\0') {
    iVar2 = Ordinal_55((int)param_1 + 0x46,param_1 + 0x14);
    local_ed = iVar2 == 0;
    if (!local_ed) {
      puVar6 = DAT_0153cc14;
      if (DAT_0153cc14 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cc14 == (undefined *)0x0) {
          if ((DAT_0153cc34 & 2) == 0) {
            DAT_0153cc34 = DAT_0153cc34 | 2;
            local_4 = 1;
// ===== 0063b870 FUN_0063b870

void FUN_0063b870(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined *puVar6;
  undefined1 auStack_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4234c;
  local_c = ExceptionList;
  pvVar3 = (void *)(DAT_01106d90 ^ (uint)(auStack_1c + 4));
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = *param_1;
    uVar4 = FUN_00668ec0();
    Ordinal_5292(uVar1,in_ECX[1],in_ECX[2],uVar4);
    ExceptionList = pvVar3;
    return;
  }
  cVar2 = FUN_00668f70();
  if (cVar2 != '\0') {
    iVar5 = w_Ordinal_1083();
    FUN_00668ee0();
    if (iVar5 == 0) {
      puVar6 = DAT_0153ce28;
      if (DAT_0153ce28 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce28 == (undefined *)0x0) {
          if ((DAT_0153ce38 & 2) == 0) {
            DAT_0153ce38 = DAT_0153ce38 | 2;
            local_4 = 1;
            FUN_00633920(1,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce28 = &DAT_0153ce1c;
        }
        puVar6 = DAT_0153ce28;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        FUN_006337a0(puVar6,"user %d live context %d set to %u",*param_1,*in_ECX,in_ECX[2]);
      }
    }
    else {
      puVar6 = DAT_0153ce3c;
      if (DAT_0153ce3c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce3c == (undefined *)0x0) {
          if ((DAT_0153ce38 & 1) == 0) {
            DAT_0153ce38 = DAT_0153ce38 | 1;
            local_4 = 0;
            FUN_00633920(2,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce3c = &DAT_0153ce2c;
        }
        puVar6 = DAT_0153ce3c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        FUN_006337a0(puVar6,"error setting user context %d, error %d",*in_ECX,iVar5);
      }
    }
    in_ECX[3] = in_ECX[2];
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  ExceptionList = local_c;
// ===== 00645e90 FUN_00645e90

void FUN_00645e90(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// ===== 006592f0 FUN_006592f0

void FUN_006592f0(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 00659530 FUN_00659530

void FUN_00659530(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1b1) = param_1;
  return;
}



// ===== 00662ca0 FUN_00662ca0

void FUN_00662ca0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// ===== 00668770 FUN_00668770

void FUN_00668770(void)

{
  undefined1 *in_ECX;
  
  w_CreateEventA();
  Netlib::UserIdentifier::ctor_dtor();
  *in_ECX = 0;
  return;
}



// ===== 006699a0 FUN_006699a0

void FUN_006699a0(void)

{
  int iVar1;
  bool bVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 8);
  bVar2 = false;
  while ((uVar3 != *(uint *)(in_ECX + 4) && (!bVar2))) {
    iVar1 = *(int *)(in_ECX + 0xc + uVar3 * 4);
    bVar2 = false;
    if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x30) == 0 && (*(int *)(iVar1 + 0x34) == -0x80000000))))
    {
      bVar2 = true;
    }
    uVar3 = uVar3 + 1 & 0xfff;
  }
  return;
}



// ===== 0066ac20 FUN_0066ac20

undefined4 * FUN_0066ac20(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45f3c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX[0x201d] != 0) {
    puVar2 = DAT_017b77a8;
    if (DAT_017b77a8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b77a8 == (undefined *)0x0) {
        if ((DAT_017b77b8 & 2) == 0) {
          DAT_017b77b8 = DAT_017b77b8 | 2;
          local_4 = 1;
          FUN_00633920(1);
          local_4 = 0xffffffff;
        }
        DAT_017b77a8 = &DAT_017b779c;
      }
      puVar2 = DAT_017b77a8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      FUN_006337a0(puVar2);
    }
    FUN_0066dcf0();
    ExceptionList = local_c;
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_00670e00();
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = DAT_017b77bc;
    if (DAT_017b77bc == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b77bc == (undefined *)0x0) {
        if ((DAT_017b77b8 & 1) == 0) {
          DAT_017b77b8 = DAT_017b77b8 | 1;
          local_4 = 0;
          FUN_00633920(0);
          local_4 = 0xffffffff;
        }
        DAT_017b77bc = &DAT_017b77ac;
      }
      puVar2 = DAT_017b77bc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      (**(code **)*puVar1)();
      FUN_006337a0(puVar2,"%s: message \'%s\' received",in_ECX + 1);
    }
  }
  ExceptionList = local_c;
  return puVar1;
}



// ===== 00674a60 FUN_00674a60

void FUN_00674a60(void)

{
  thunk_FUN_0057eac0();
  if (DAT_0193da98 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193da98)(1);
  }
  DAT_0193da98 = (undefined4 *)0x0;
  return;
}



// ===== 0067ac20 FUN_0067ac20

void FUN_0067ac20(int param_1)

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



// ===== 0068a930 FUN_0068a930

void FUN_0068a930(void)

{
  void *pvVar1;
  int iVar2;
  undefined1 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e480ab;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x13;
  *(undefined1 *)(iVar2 + 0x164) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068b430 FUN_0068b430

void FUN_0068b430(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  void *local_b4;
  undefined1 *puStack_b0;
  undefined4 local_ac;
  undefined1 local_a8 [160];
  uint local_8;
  
  local_ac = 0xffffffff;
  puStack_b0 = &LAB_00e48280;
  local_b4 = ExceptionList;
  local_8 = DAT_01106d90 ^ (uint)local_a8;
  ExceptionList = &local_b4;
  Netlib::Moniker::ctor_dtor(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0xa0;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
    }
    if (0x1999999U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x1999999 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_00681870();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_ac = 0;
      uVar3 = FUN_00686630(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00689970(uVar3,param_2,local_a8);
      FUN_00686630(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
// ===== 0068cde0 FUN_0068cde0

void FUN_0068cde0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0x10;
  if (DAT_0193e588 == 7) {
    iVar2 = (**(code **)(DAT_0193e520 + 0x1c))();
    iVar3 = FUN_00641520();
    iVar1 = FUN_00641520();
    iVar1 = iVar1 + (iVar2 - iVar3);
  }
  FUN_00633ff0(iVar1);
  return;
}



// ===== 006a20d0 FUN_006a20d0

undefined4 FUN_006a20d0(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  if (param_2 == 0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = (uint *)(param_2 + 0x48);
  }
  if (param_1 == 0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)(param_1 + 0x48);
  }
  if ((puVar2[1] < puVar1[1]) || ((puVar2[1] <= puVar1[1] && (*puVar2 <= *puVar1)))) {
    return 0;
  }
  return 1;
}



// ===== 006abb70 FUN_006abb70

void FUN_006abb70(void)

{
  return;
}



// ===== 006b3600 FUN_006b3600

void FUN_006b3600(void)

{
  int in_ECX;
  
  FUN_006b2190();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006bb160 FUN_006bb160

undefined4 FUN_006bb160(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006d5540 FUN_006d5540

void FUN_006d5540(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  PixelStorm::Renderer::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa1,1);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa2,1);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// ===== 006f9bd0 FUN_006f9bd0

void FUN_006f9bd0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  undefined4 uStack00000004;
  
  iVar1 = *(int *)(DAT_01279898 + 8);
  iVar2 = *(int *)(iVar1 + 0x68);
  if ((iVar2 == 0) || (*(int *)(iVar1 + 100) == 0)) {
    *(undefined4 *)(in_ECX + 0x1c) = 0x44340000;
    *(undefined4 *)(in_ECX + 0x18) = 0x44a00000;
  }
  else {
    fVar3 = (float)iVar2;
    if (iVar2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x1c) = fVar3;
    fVar3 = (float)*(int *)(iVar1 + 100);
    if (*(int *)(iVar1 + 100) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x18) = fVar3;
  }
  *(undefined4 *)(in_ECX + 0x20) = 7;
  uStack00000004 = 0;
  FUN_006f9260();
  return;
}



// ===== 006fa060 FUN_006fa060

void FUN_006fa060(void)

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



// ===== 006fb6f0 FUN_006fb6f0

/* WARNING: Removing unreachable block (ram,0x006fb784) */

void FUN_006fb6f0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  *(int *)(in_ECX + 0x70) = 1 - *(int *)(in_ECX + 0x70);
  puVar3 = *(undefined4 **)(*(int *)(in_ECX + 0x70) * 0x10 + 0x3c + in_ECX);
  if (puVar3 != *(undefined4 **)(*(int *)(in_ECX + 0x70) * 0x10 + 0x40 + in_ECX)) {
    do {
      FUN_006fb4a0(*puVar3);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(*(int *)(in_ECX + 0x70) * 0x10 + 0x40 + in_ECX));
  }
  iVar1 = *(int *)(in_ECX + 0x70) * 0x10 + 0x38 + in_ECX;
  iVar2 = *(int *)(iVar1 + 4);
  if (((iVar2 != 0) && (*(int *)(iVar1 + 8) - iVar2 >> 2 != 0)) && (iVar2 != *(int *)(iVar1 + 8))) {
    *(int *)(iVar1 + 8) = iVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// ===== 0070cfa0 FUN_0070cfa0

void FUN_0070cfa0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,char param_6,
                 char param_7,char param_8)

{
  undefined1 uVar1;
  HWND hWnd;
  char cVar2;
  char cVar3;
  BOOL BVar4;
  int in_ECX;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  EXECUTION_STATE esFlags;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_01942c0c != '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x22c) == 1) {
    return;
  }
  cVar3 = FUN_00474e10();
  cVar2 = DAT_0193da70;
  hWnd = DAT_0193da68;
  uVar1 = DAT_010fcebc;
  if (cVar3 == '\0') {
    return;
  }
  DAT_010fcebc = 0;
  w_ClipCursor();
  if ((char)param_5 == '\0') {
    SetWindowLongA(hWnd,-0x10,-0x7f320000);
    pcVar5 = SetWindowPos_exref;
    SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x27);
  }
  else {
    SetWindowLongA(hWnd,-0x10,-0x80000000);
    pcVar5 = SetWindowPos_exref;
    SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x27);
    ShowWindow(hWnd,0);
  }
  if (((((param_8 != '\0') || (param_3 != DAT_010f2ab4)) || (param_4 != DAT_010f2ab8)) ||
      (((char)param_5 != DAT_0193da70 || (param_6 != DAT_010fcebe)))) || (param_7 != DAT_010fcebf))
  {
    DAT_010fcebe = param_6;
    DAT_010fcebf = param_7;
    FUN_0070ce10();
    FUN_0070ce80(1,param_3,param_4,param_5);
    param_4 = DAT_010f2ab8;
    param_3 = DAT_010f2ab4;
  }
  w_ClipCursor(param_3,param_4);
  if (DAT_0193da70 == '\0') {
    if (cVar2 == '\0') {
      FUN_006720b0(param_3,param_4,&local_4,&local_8);
      (*pcVar5)(hWnd,0,0,0,local_4,local_8,0x16);
      if ((param_1 == -1) || (param_2 == -1)) goto LAB_0070d16d;
      uVar7 = 0x15;
      param_4 = 0;
      param_3 = 0;
      uVar6 = 0;
    }
    else {
      FUN_006720b0(param_3,param_4,&local_c,&local_10);
      uVar7 = 0x20;
      uVar6 = 0xfffffffe;
      param_3 = local_c;
      param_4 = local_10;
    }
  }
  else {
    uVar7 = 0;
    param_2 = 0;
    param_1 = 0;
    uVar6 = 0xffffffff;
// ===== 0070d2f0 FUN_0070d2f0

void FUN_0070d2f0(void)

{
  char cVar1;
  int in_ECX;
  
  if ((DAT_011011f8 != '\0') || (*(int *)(in_ECX + 0x150) != 0)) {
    cVar1 = FUN_00732300();
    if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x1d9) != '\0')) {
      DAT_011011f8 = 0;
      *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
      *(undefined1 *)(in_ECX + 0x1d8) = 0;
      *(undefined1 *)(in_ECX + 0x1d9) = 0;
      FUN_007318b0();
      FUN_00410210();
      return;
    }
  }
  return;
}



// ===== 00711e70 FUN_00711e70

void FUN_00711e70(void)

{
  std::bad_alloc::ctor_dtor(0,0x37);
  return;
}



// ===== 0071d570 FUN_0071d570

void FUN_0071d570(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0071d350();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0071da40 FUN_0071da40

void FUN_0071da40(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_01279074 + 0x94))(param_1,param_2);
  return;
}



// ===== 0071e560 FUN_0071e560

void FUN_0071e560(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008627e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00720df0 FUN_00720df0

void FUN_00720df0(void)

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



// ===== 0072ad10 FUN_0072ad10

int FUN_0072ad10(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int local_c;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  local_c = 0;
  if (piVar2 == piVar1) {
    return 0;
  }
  do {
    if (((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] == piVar2[2]) &&
       ((&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2] != 0)) {
      local_c = local_c + 1;
      piVar3 = (int *)*piVar2;
    }
    else {
      piVar3 = (int *)*piVar2;
      if (piVar2 != *(int **)(in_ECX + 4)) {
        *(int **)piVar2[1] = piVar3;
        *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar2,DAT_011e86d8);
      }
    }
    piVar2 = piVar3;
  } while (piVar3 != piVar1);
  return local_c;
}



// ===== 0072c220 FUN_0072c220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072c220(void)

{
  _DAT_01942fa8 = 0;
  _DAT_01942fb0 = 0;
  _DAT_01942fb8 = 0;
  _DAT_01942fc0 = 0;
  _DAT_01942fc8 = 0;
  _DAT_01942fd0 = 0;
  _DAT_01942fd8 = 0;
  _DAT_01942fe0 = 0;
  _DAT_01942fe8 = 0;
  _DAT_01942ff0 = 0;
  _DAT_01942ff8 = 0;
  _DAT_01943000 = 0;
  _DAT_0194301c = 0;
  _DAT_01943020 = 0;
  _DAT_01943024 = 0;
  _DAT_01943028 = 0;
  _DAT_0194302c = 0;
  _DAT_01943030 = 0;
  _DAT_01943034 = 0;
  _DAT_01943038 = 0;
  _DAT_0194303c = 0;
  _DAT_01943040 = 0;
  _DAT_01943044 = 0;
  _DAT_01943048 = 0;
  _DAT_0194304c = 0;
  _DAT_01943050 = 0;
  _DAT_01943054 = 0;
  _DAT_01943058 = 0;
  _DAT_0194305c = 0;
  return;
}



// ===== 00747510 FUN_00747510

undefined4 * FUN_00747510(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00752880 FUN_00752880

int FUN_00752880(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x25c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x260) - *(int *)(in_ECX + 0x25c) >> 2;
}



// ===== 0076ae50 FUN_0076ae50

uint FUN_0076ae50(uint param_1)

{
  uint in_EAX;
  int in_ECX;
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x68)) {
    puVar2 = (uint *)(*(int *)(in_ECX + 100) + 4);
    do {
      in_EAX = *puVar2;
      if ((((param_1 == in_EAX) && (in_EAX != 0x49)) && (in_EAX != 0x4a)) &&
         (in_EAX = in_EAX - 7, 0xb < in_EAX)) {
        iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x10) + iVar1 * 4) + 0xc))();
        if ((iVar1 == 3) || (iVar1 == 2)) {
          return 1;
        }
        return 0;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar1 < *(int *)(in_ECX + 0x68));
  }
  return in_EAX & 0xffffff00;
}



// ===== 0076b830 FUN_0076b830

undefined1 FUN_0076b830(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  *param_2 = 0;
  cVar1 = FUN_00429800(param_1,L"nothing");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_up");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_down");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_left");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_right");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"startmacro");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"backmacro");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"movement");
  if (cVar1 != '\0') {
    cVar1 = FUN_00429800(param_1,L"movex");
    if (cVar1 != '\0') {
      cVar1 = FUN_00429800(param_1,L"movey");
      if (cVar1 == '\0') {
        *param_2 = 8;
        return 1;
      }
      cVar1 = FUN_00429800(param_1,L"look");
      if (cVar1 != '\0') {
        cVar1 = FUN_00429800(param_1,L"lookx");
        if (cVar1 != '\0') {
          cVar1 = FUN_00429800(param_1,L"looky");
          if (cVar1 == '\0') {
            *param_2 = 10;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"shoot");
          if (cVar1 == '\0') {
            *param_2 = 0x13;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"magic");
          if (cVar1 == '\0') {
            *param_2 = 0x14;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"jump");
          if (cVar1 == '\0') {
            *param_2 = 0x15;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"switchweapons");
          if (cVar1 == '\0') {
            *param_2 = 0x16;
            return 1;
          }
// ===== 0076dd50 FUN_0076dd50

void FUN_0076dd50(int *param_1,undefined1 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 100);
  if (piVar1 == param_1) {
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  uVar2 = param_1[1];
  if ((int)uVar2 < 1) {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar1,DAT_011e86d8);
    }
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  iVar3 = *param_1;
  if (uVar2 != *(uint *)(in_ECX + 0x68)) {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0x68) = uVar2;
    iVar5 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
    *piVar1 = iVar5;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x68) < 1) {
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  do {
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
    *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
    iVar5 = iVar5 + 1;
  } while (iVar5 < *(int *)(in_ECX + 0x68));
  *(undefined1 *)(in_ECX + 0x40) = param_2;
  return;
}



// ===== 0077bef0 FUN_0077bef0

void FUN_0077bef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  FUN_00721eb0(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// ===== 0078d4d0 FUN_0078d4d0

int FUN_0078d4d0(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = (uint *)(param_2 + -1);
    param_2 = param_2 + -1;
    uVar2 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    param_3 = param_3 + -4;
    if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *param_2) {
      uVar2 = 0;
    }
    FUN_0047c770(uVar2);
  } while (param_2 != param_1);
  return param_3;
}



// ===== 0078d5a0 FUN_0078d5a0

void FUN_0078d5a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 0078e050 FUN_0078e050

void FUN_0078e050(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = (&DAT_011e8cf0)[(*param_3 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*param_3 & 0xffff) * 2] != *param_3) {
      uVar1 = 0;
    }
    FUN_0047c770(uVar1);
  }
  return;
}



// ===== 0079a4e0 FUN_0079a4e0

void FUN_0079a4e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  
  FUN_0079a000();
  iVar3 = DAT_01277b7c;
  uVar4 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0x10)) && (iVar1 != 0)) &&
     (*(int *)(DAT_01277b7c + 0x230) != 0)) {
    FUN_0074c0d0();
    uVar5 = FUN_0071ea70();
    FUN_007c27e0(uVar5);
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    if ((char)(*(int **)(iVar3 + 0x230))[0x22] != '\0') {
      (**(code **)(**(int **)(iVar3 + 0x230) + 0x10))();
    }
    iVar2 = *(int *)(iVar3 + 0x230);
    *(undefined1 *)(iVar2 + 0x8a) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined1 *)(*(int *)(iVar3 + 0x230) + 0x8a) = 0;
    *(undefined1 *)(iVar1 + 0x556) = 0;
    FUN_0079a080(1);
  }
  return;
}



// ===== 007a40b0 FUN_007a40b0

int * FUN_007a40b0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    iVar1 = 9;
    do {
      (**(code **)(*param_1 + 0x18))(param_2,4);
      param_2 = param_2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



// ===== 007ab8f0 FUN_007ab8f0

undefined4 FUN_007ab8f0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007abb90 FUN_007abb90

undefined4 FUN_007abb90(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007abfb0 FUN_007abfb0

void FUN_007abfb0(void)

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



// ===== 007b5210 FUN_007b5210

void FUN_007b5210(void)

{
  int in_ECX;
  
  FUN_007b0e80();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007c48f0 FUN_007c48f0

void FUN_007c48f0(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar1 != '\0') {
    iVar2 = FUN_0074c0d0();
    iVar3 = FUN_006f8020();
    if ((((iVar2 != 0) && (iVar3 != 0)) && (*(char *)((int)in_ECX + 0x556) == '\0')) &&
       ((*(int *)(iVar3 + 0x1a4) == 0 && (*(char *)(iVar2 + 0xd0) == '\0')))) {
      FUN_008f2880(1,*(float *)(iVar2 + 0x158) / param_1);
    }
  }
  return;
}



// ===== 007d8660 FUN_007d8660

float10 FUN_007d8660(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = FUN_007ab7b0();
    if (iVar1 != 0) {
      fVar2 = (float10)FUN_0087cdd0();
      return fVar2;
    }
  }
  return (float10)0;
}



// ===== 007e1480 FUN_007e1480

void FUN_007e1480(void)

{
  if (DAT_01957c98 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c98)(1);
  }
  DAT_01957c98 = (undefined4 *)0x0;
  return;
}



// ===== 007eaaf0 FUN_007eaaf0

void FUN_007eaaf0(int *param_1)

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



// ===== 007f9470 FUN_007f9470

void FUN_007f9470(void)

{
  if (DAT_01959548 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959548)(1);
  }
  DAT_01959548 = (undefined4 *)0x0;
  return;
}



// ===== 007fc340 FUN_007fc340

uint FUN_007fc340(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_c;
  int local_8;
  
  piVar1 = param_2;
  uVar4 = FUN_006aad60(param_1,param_2,param_3);
  if (param_2 == (int *)0x0) goto LAB_007fc598;
  param_2[0xa4] = *(int *)(param_1 + 0xe0);
  *(undefined1 *)(param_2 + 0xa9) = *(undefined1 *)(param_1 + 0xe5);
  param_2[0x9d] = *(int *)(param_1 + 0xec);
  param_2[0x9c] = *(int *)(param_1 + 0xe8);
  *(undefined1 *)((int)param_2 + 0x2a3) = *(undefined1 *)(param_1 + 0xe4);
  param_2[0xa3] = *(int *)(param_1 + 0xf0);
  param_2[0x9e] = *(int *)(param_1 + 0xf4);
  *(undefined1 *)(param_2 + 0x8e) = *(undefined1 *)(param_1 + 0xe6);
  iVar5 = FUN_007fadf0();
  param_2 = (int *)0x0;
  local_c = 0;
  local_8 = 0;
  puVar8 = (undefined4 *)(iVar5 + 0x100);
  cVar2 = FUN_00466df0();
  if (cVar2 == '\0') {
    piVar6 = (int *)FUN_004dbf00();
    if (piVar6 != (int *)0x0) {
      cVar2 = FUN_00488ca0(DAT_019579e8);
      if (cVar2 == '\0') {
LAB_007fc448:
        cVar2 = FUN_00488ca0(DAT_01959d38);
        if (cVar2 != '\0') {
          cVar2 = FUN_007fa330(puVar8);
          if (cVar2 == '\0') {
            iVar7 = (**(code **)(*piVar6 + 0x230))(puVar8);
            if (iVar7 != 0) goto LAB_007fc48c;
          }
          else {
            iVar7 = (**(code **)(*piVar6 + 0x22c))();
            if (iVar7 != 0) {
              param_2 = (int *)iVar7;
            }
          }
        }
      }
      else {
        if ((*(char *)*puVar8 == 's') || (*(char *)*puVar8 == 'S')) {
          iVar7 = FUN_0096e1e0(puVar8);
          if (iVar7 != 0) {
            param_2 = (int *)iVar7;
            goto LAB_007fc490;
          }
          goto LAB_007fc448;
        }
        iVar7 = FUN_0096e2c0(puVar8);
        if (iVar7 == 0) goto LAB_007fc448;
LAB_007fc48c:
        local_c = iVar7;
      }
    }
  }
LAB_007fc490:
  puVar8 = (undefined4 *)(iVar5 + 0x104);
  cVar2 = FUN_00466df0();
  if (cVar2 == '\0') {
    piVar6 = (int *)FUN_004dbf00();
    if (piVar6 == (int *)0x0) goto LAB_007fc51e;
    cVar2 = FUN_00488ca0(DAT_01959f38);
    if (cVar2 == '\0') goto LAB_007fc51e;
    if ((*(char *)*puVar8 != 's') && (*(char *)*puVar8 != 'S')) {
      iVar5 = (**(code **)(*piVar6 + 0x1ac))(puVar8);
      if (iVar5 != 0) {
// ===== 00802ec0 FUN_00802ec0

void FUN_00802ec0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x218) = *param_1;
  *(undefined4 *)(in_ECX + 0x21c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x220) = param_1[2];
  *(undefined4 *)(in_ECX + 0x224) = *param_2;
  return;
}



// ===== 00810ab0 FUN_00810ab0

void FUN_00810ab0(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1e8))(param_1);
  *(undefined4 *)(in_ECX + 0x78) = *param_1;
  *(undefined4 *)(in_ECX + 0x7c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x80) = param_1[2];
  return;
}



// ===== 00823100 FUN_00823100

void FUN_00823100(void)

{
  if (DAT_01959608 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959608)(1);
  }
  DAT_01959608 = (undefined4 *)0x0;
  return;
}



// ===== 0082b9f0 FUN_0082b9f0

void FUN_0082b9f0(undefined4 *param_1,undefined4 *param_2)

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
LAB_0082ba46:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0082ba4b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0082ba46;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0082ba4b:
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
    FUN_0082a7a0();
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



// ===== 00830e30 FUN_00830e30

void FUN_00830e30(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac [12];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  cVar1 = FUN_00488ca0(DAT_019579e8);
  if (((cVar1 == '\0') || (iVar2 = FUN_0071eac0(), iVar2 == 0)) ||
     (cVar1 = FUN_00488ca0(DAT_01957a30), cVar1 == '\0')) {
    uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
    uVar3 = (&DAT_011e8cf0)[uVar5 * 2];
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
      uVar3 = 0;
    }
    iVar2 = *param_1;
    uVar6 = 0;
    uVar3 = FUN_005f5a20(local_40,uVar3);
    (**(code **)(iVar2 + 0x94))(uVar3,uVar6);
  }
  else {
    uVar3 = FUN_004807b0();
    iVar2 = FUN_005f5a20(local_70,uVar3);
    local_b8 = *(undefined4 *)(iVar2 + 0x24);
    local_b4 = *(undefined4 *)(iVar2 + 0x28);
    local_b0 = *(undefined4 *)(iVar2 + 0x2c);
    uVar3 = FUN_004807b0();
    uVar3 = FUN_005f5a20(local_a0,uVar3);
    FUN_005cd520(uVar3);
    FUN_0077cc70(&local_b8,local_ac,1);
    piVar4 = (int *)FUN_0051ba20();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 100))(&local_b8,local_ac);
      return;
    }
  }
  return;
}



// ===== 008482b0 FUN_008482b0

int FUN_008482b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// ===== 0084a8b0 FUN_0084a8b0

void FUN_0084a8b0(void)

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



// ===== 00852cf0 FUN_00852cf0

void FUN_00852cf0(void)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined4 uStack_48;
  float fStack_40;
  int *piStack_3c;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ef68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar3 = (**(code **)(*DAT_0127905c + 0x260))(DAT_01106d90 ^ (uint)(auStack_2c + -0x2c));
  if (((cVar3 == '\0') && (*(int *)(in_ECX + 0xd8) == -1)) &&
     (0.5 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x100))) {
    *(double *)(in_ECX + 0x100) = *(double *)(DAT_0126deec + 0x30);
    piVar4 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    iVar5 = FUN_00845eb0(1);
    if (iVar5 != 0) {
      fStack_40 = 20.0;
      piStack_3c = (int *)0x0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      uStack_4 = 0;
      FUN_008448d0(auStack_1c);
      piVar6 = piStack_14;
      if (piStack_18 != piStack_14) {
        piVar7 = piStack_18;
        do {
          piVar1 = (int *)*piVar7;
          uVar2 = *(undefined4 *)(piVar1[0x76] + 0x178);
          (**(code **)(*piVar1 + 0x210))(auStack_2c);
          iVar5 = (**(code **)(*piVar1 + 0x1cc))();
          uStack_28 = *(undefined4 *)(iVar5 + 0x24);
          uStack_24 = *(undefined4 *)(iVar5 + 0x28);
          uStack_20 = *(undefined4 *)(iVar5 + 0x2c);
          fVar8 = (float10)FUN_005cd700(&uStack_28,in_ECX + 0x114);
          uStack_48 = (float)fVar8;
          cVar3 = FUN_00595b40(&uStack_28,in_ECX + 0x114,uVar2,0);
          if (cVar3 != '\0') {
            uStack_48 = uStack_48 / 1.5;
          }
          cVar3 = FUN_007700b0();
          if (cVar3 == '\0') {
            uStack_48 = uStack_48 * 3.0;
          }
          if ((0.0 <= uStack_48) && (uStack_48 < fStack_40)) {
            fStack_40 = uStack_48;
            piStack_3c = piVar1;
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != piVar6);
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 0x280))();
          piVar6 = (int *)FUN_00845060();
          if (piVar6 != piVar4) {
            (**(code **)(*piVar4 + 0x13c))(piStack_3c);
          }
// ===== 0085b5a0 FUN_0085b5a0

undefined4 FUN_0085b5a0(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 0085fd60 FUN_0085fd60

void FUN_0085fd60(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x2c))(param_1);
  }
  return;
}



// ===== 00860cb0 FUN_00860cb0

undefined4 FUN_00860cb0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 local_20;
  char *local_1c;
  undefined1 local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fc38;
  local_c = ExceptionList;
  if (*(char *)(in_ECX + 0x68) == '\0') {
    return 0;
  }
  local_1c = (char *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004123b0(&local_1c,"%d %d %d",*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x5c),
               *(undefined4 *)(in_ECX + 0x60),DAT_01106d90 ^ (uint)(local_18 + -0x18));
  pcVar7 = local_1c;
  sVar3 = strnlen(local_1c,0x7fffffff);
  uVar4 = FUN_00487ab0(pcVar7,sVar3);
  local_20 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      FUN_0085ed80(local_18);
      puVar2 = local_10;
      puVar6 = local_14;
      if (local_14 != local_10) {
        do {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          uVar4 = FUN_0085d090(uVar1,uVar4);
        } while (puVar6 != puVar2);
        local_14 = puVar6;
      }
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(in_ECX + 4));
    pcVar7 = local_1c;
  }
  if (pcVar7 != (char *)0x0) {
    LVar5 = InterlockedDecrement((LONG *)(pcVar7 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pcVar7 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar4;
}



// ===== 008617f0 FUN_008617f0

undefined4 FUN_008617f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_18;
  undefined8 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd9c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  if (DAT_01959759 == '\0') {
    *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 1;
    if (0x1e < *(uint *)(in_ECX + 0x68)) {
      local_14 = w_QueryPerformanceCounter(uVar2);
      fVar4 = (float10)FUN_00671bd0(&local_14);
      fVar5 = (float10)*(int *)(in_ECX + 0x68);
      if (*(int *)(in_ECX + 0x68) < 0) {
        fVar5 = fVar5 + (float10)4294967296.0;
      }
      *(undefined4 *)(in_ECX + 0x68) = 0;
      *(float *)(in_ECX + 0x58) = (float)((fVar4 - (float10)*(double *)(in_ECX + 0x60)) / fVar5);
      *(double *)(in_ECX + 0x60) = (double)fVar4;
    }
    local_18 = 0;
    FUN_0065da30(&local_18,0x10);
    piVar3 = (int *)**(int **)(in_ECX + 8);
    if (piVar3 != *(int **)(in_ECX + 8)) {
      do {
        if (*(int *)(piVar3[2] + 0x14) == local_18) {
          if (piVar3[2] != 0) {
            Netlib::DyconetConnectionIndex::ctor_dtor
                      (param_2,param_3,*(undefined4 *)(in_ECX + 0x58),param_4);
            ExceptionList = local_c;
            return 1;
          }
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)*(int *)(in_ECX + 8));
    }
    piVar3 = DAT_01959ca4;
    if (DAT_01959ca4 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01959ca4 == (int *)0x0) {
        if ((DAT_01959ca0 & 1) == 0) {
          DAT_01959ca0 = DAT_01959ca0 | 1;
          local_4 = 0;
          FUN_00473140(3,"outofsyncerror");
          local_4 = 0xffffffff;
        }
        DAT_01959ca4 = &DAT_01959c94;
      }
      piVar3 = DAT_01959ca4;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      FUN_00472900(piVar3,
                   "WorldUpdateVersionManager::Decode - no update available for this message (version=%d)"
                   ,local_18);
    }
    piVar3 = DAT_01959c90;
    if (DAT_01959c90 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01959c90 == (int *)0x0) {
        if ((DAT_01959ca0 & 2) == 0) {
          DAT_01959ca0 = DAT_01959ca0 | 2;
          local_4 = 1;
// ===== 008634b0 FUN_008634b0

void FUN_008634b0(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// ===== 00866e80 FUN_00866e80

void FUN_00866e80(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00868d70 FUN_00868d70

void FUN_00868d70(void)

{
  if (DAT_01959cc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc0)(1);
  }
  DAT_01959cc0 = (undefined4 *)0x0;
  return;
}



// ===== 00883870 FUN_00883870

void FUN_00883870(void)

{
  FUN_00882e90();
  return;
}



// ===== 00888110 FUN_00888110

void FUN_00888110(int param_1)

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



// ===== 00890d10 FUN_00890d10

undefined4 FUN_00890d10(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_00862f60();
    return uVar2;
  }
  return 0;
}



// ===== 00891ca0 FUN_00891ca0

void FUN_00891ca0(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    FUN_00863640();
    in_ECX[0x116] = *(int *)(param_1 + 0x370);
    iVar1 = w_Ordinal_5020();
    iVar2 = FUN_00862f00();
    if ((iVar1 == iVar2) || (iVar1 = w_Ordinal_5020(), iVar1 == 0)) {
      (**(code **)(*in_ECX + 0xdc))(2,0);
      iVar1 = (&DAT_011e8cf0)[(in_ECX[0x113] & 0xffffU) * 2];
      if (((&DAT_011e8cf4)[(in_ECX[0x113] & 0xffffU) * 2] == in_ECX[0x113]) && (iVar1 != 0)) {
        *(undefined1 *)(iVar1 + 0x830) = 0;
        *(undefined1 *)(iVar1 + 0x831) = 0;
      }
    }
  }
  return;
}



// ===== 00895960 FUN_00895960

void FUN_00895960(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0088f2b0(piVar6[1]);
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



// ===== 00896190 FUN_00896190

undefined4 FUN_00896190(undefined1 *param_1)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int in_ECX;
  float10 fVar11;
  undefined1 auStack_292 [17];
  undefined1 local_281;
  int local_280;
  int local_27c;
  float *local_274;
  float local_270;
  uint local_26c;
  float local_268;
  int *local_264;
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
  int local_22c;
  float local_228;
  float local_224;
  float local_220;
  int local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined4 uStack_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  float local_198;
  float local_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
// ===== 008ae940 FUN_008ae940

undefined4 FUN_008ae940(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + param_1 * 4);
}



// ===== 008b2cc0 FUN_008b2cc0

float10 FUN_008b2cc0(void)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(in_ECX + 0x3c);
  if (*(float *)(in_ECX + 0x2c) < fVar2) {
    fVar3 = 0.0;
  }
  else {
    fVar1 = (float10)_CIfmod(fVar2,*(float *)(in_ECX + 0x2c));
    fVar3 = (float)fVar1;
  }
  return (float10)(fVar3 / fVar2 - (float)(int)(fVar3 / fVar2));
}



// ===== 008b9da0 FUN_008b9da0

undefined4 FUN_008b9da0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_006f7fd0();
    if (iVar1 != 0) {
      uVar2 = FUN_004ea140(iVar1 + 0x128);
      return uVar2;
    }
  }
  return 0;
}



// ===== 008baeb0 FUN_008baeb0

void FUN_008baeb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 008bb720 FUN_008bb720

undefined8 * FUN_008bb720(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// ===== 008bd9d0 FUN_008bd9d0

void FUN_008bd9d0(void)

{
  undefined4 uVar1;
  int *******pppppppiVar2;
  uint uVar3;
  int ******ppppppiVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *******pppppppiVar8;
  int *******pppppppiStack_14c;
  float fStack_148;
  int *******pppppppiStack_144;
  undefined4 uStack_140;
  int *******pppppppiStack_13c;
  int *******pppppppiStack_138;
  int *******pppppppiStack_134;
  undefined4 uStack_130;
  int *******pppppppiStack_12c;
  int iStack_128;
  int *******pppppppiStack_124;
  int *******pppppppiStack_120;
  int *******pppppppiStack_11c;
  float fStack_118;
  int *******pppppppiStack_114;
  undefined4 uStack_110;
  int ******ppppppiStack_10c;
  int iStack_108;
  int *******pppppppiStack_104;
  int iStack_100;
  int *******pppppppiStack_fc;
  int iStack_f8;
  int *******pppppppiStack_f4;
  undefined4 uStack_f0;
  float *pfStack_ec;
  undefined4 uStack_e8;
  int *******pppppppiStack_e4;
  int iStack_e0;
  int *******pppppppiStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  float fStack_cc;
  uint uStack_c8;
  int ******ppppppiStack_c4;
  int iStack_b4;
  float afStack_ac [2];
  int *******pppppppiStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int aiStack_8c [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  int local_60;
  int local_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  local_60 = (&DAT_011e8cf0)[uVar3 * 2];
  local_5c = (&DAT_011e8cf4)[uVar3 * 2];
  if ((local_5c != *(int *)(in_ECX + 4)) || (local_60 == 0)) {
    ppppppiStack_c4 = (int ******)0x8bda21;
    thunk_FUN_0053cfe0();
// ===== 008c3740 FUN_008c3740

void FUN_008c3740(undefined1 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined1 unaff_SI;
  
  if (*(int *)(in_ECX + 0x54) != -1) {
    return;
  }
  iVar3 = FUN_0071ea70();
  if (*(int *)(in_ECX + 0x58) != -1) {
    FUN_008c3140(*(int *)(in_ECX + 0x58));
    *(undefined4 *)(in_ECX + 0x58) = 0xffffffff;
    *(undefined1 *)(in_ECX + 0x18) = param_1;
    return;
  }
  iVar1 = *(int *)(iVar3 + 0x78);
  if (iVar1 == 5) {
    switch(*(undefined4 *)(iVar3 + 0x494)) {
    case 1:
      FUN_008c3140(0x12);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    case 2:
    case 3:
      goto switchD_008c38cd_caseD_2;
    case 4:
      FUN_008c3140(0x2c);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    default:
      goto switchD_008c37ff_default;
    case 6:
      if ((((*(char *)(in_ECX + 0xf8) == '\0') ||
           (piVar4 = (int *)FUN_004b0660(3), piVar4 == (int *)0x0)) ||
          (iVar3 = piVar4[9], iVar3 == 0)) ||
         ((cVar2 = FUN_00488ca0(DAT_01277a54), cVar2 == '\0' || (*(char *)(iVar3 + 0x14) == '\0'))))
      {
        Anim::AnimStateEngine::vf1A(3);
        *(undefined1 *)(in_ECX + 0x18) = param_1;
        return;
      }
      goto LAB_008c399c;
    case 7:
      FUN_008c3140(0x2d);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    }
  }
  if (iVar1 == 6) {
    switch(*(undefined4 *)(iVar3 + 0x494)) {
    case 1:
      FUN_008c3140(0x13);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    case 2:
      if (((*(char *)(in_ECX + 0xf8) == '\0') ||
          (piVar4 = (int *)FUN_004b0660(2), piVar4 == (int *)0x0)) ||
         ((iVar3 = piVar4[9], iVar3 == 0 || (cVar2 = FUN_00488ca0(DAT_01277a54), cVar2 == '\0'))))
      goto LAB_008c386e;
      cVar2 = *(char *)(iVar3 + 0x14);
      break;
    case 3:
    case 5:
      if ((((*(char *)(in_ECX + 0xf8) == '\0') ||
           (piVar4 = (int *)FUN_004b0660(2), piVar4 == (int *)0x0)) ||
          (iVar3 = piVar4[9], iVar3 == 0)) || (cVar2 = FUN_00488ca0(DAT_01277a54), cVar2 == '\0'))
      goto LAB_008c386e;
      cVar2 = *(char *)(iVar3 + 0x14);
      break;
    case 4:
      FUN_008c3140(0x26);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    default:
// ===== 008daeb0 FUN_008daeb0

void FUN_008daeb0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = *param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_1[1];
  *(undefined4 *)(in_ECX + 0x18) = param_1[2];
  *(undefined4 *)(in_ECX + 0x1c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x20) = param_1[4];
  *(undefined4 *)(in_ECX + 0x24) = param_1[5];
  *(undefined4 *)(in_ECX + 0x28) = param_1[6];
  *(undefined4 *)(in_ECX + 0x2c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x30) = param_1[8];
  *(undefined4 *)(in_ECX + 0x34) = param_1[9];
  *(undefined4 *)(in_ECX + 0x38) = param_1[10];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[0xb];
  return;
}



// ===== 008dd180 FUN_008dd180

void FUN_008dd180(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x314) = 0;
  *(undefined4 *)(in_ECX + 0x31c) = 0;
  *(undefined4 *)(in_ECX + 0x318) = 0;
  *(undefined4 *)(in_ECX + 800) = 0;
  return;
}



// ===== 008f17f0 FUN_008f17f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f17f0(void)

{
  undefined4 *in_ECX;
  
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  *in_ECX = DAT_0195a100;
  in_ECX[1] = DAT_0195a104;
  in_ECX[2] = DAT_0195a108;
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  in_ECX[3] = DAT_0195a100;
  in_ECX[4] = DAT_0195a104;
  in_ECX[5] = DAT_0195a108;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x42700000;
  return;
}



// ===== 00916960 FUN_00916960

void FUN_00916960(int *param_1)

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



// ===== 00916aa0 FUN_00916aa0

void FUN_00916aa0(int *param_1)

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



// ===== 00918820 FUN_00918820

void FUN_00918820(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 0091fa60 FUN_0091fa60

void FUN_0091fa60(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[8] = 0;
  in_ECX[0xc] = 0;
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
  in_ECX[6] = param_2;
  in_ECX[4] = *param_3;
  in_ECX[5] = param_3[1];
  *(undefined1 *)(in_ECX + 0xd) = 1;
  in_ECX[7] = param_4;
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_5;
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  return;
}



// ===== 00923210 FUN_00923210

void FUN_00923210(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int iStack_10;
  
  uVar9 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  if (((((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
       (piVar1 != (int *)0x0)) && (piVar4 = (int *)FUN_0071ea70(), piVar4 != (int *)0x0)) &&
     (iVar5 = FUN_00753660(), iVar5 != 0)) {
    uVar2 = (**(code **)(*piVar4 + 0x268))();
    cVar3 = FUN_009403f0(uVar2);
    if (cVar3 != '\0') {
      FUN_0093f0a0(uVar2);
      FUN_0071eb40();
      iVar6 = FUN_0077d080();
      iStack_10 = FUN_0091f370();
      if (0 < iStack_10) {
        iVar10 = 0;
        do {
          iVar7 = *(int *)(in_ECX + 0x188) + iVar10;
          if ((*(int *)(*(int *)(in_ECX + 0x188) + iVar10) == *(int *)(iVar6 + 0x10)) &&
             (*(int *)(iVar7 + 4) == *(int *)(iVar6 + 0x14))) {
            iVar7 = *(int *)(iVar7 + 0x18);
            iVar8 = w_Ordinal_5020();
            if (((iVar8 < iVar7) ||
                ((iVar7 < 0 ||
                 (cVar3 = FUN_00940de0(*(undefined4 *)(iVar10 + *(int *)(in_ECX + 0x188)),
                                       *(undefined4 *)(iVar10 + 4 + *(int *)(in_ECX + 0x188))),
                 cVar3 == '\0')))) || (*(char *)(*(int *)(in_ECX + 0x188) + 0x28 + iVar10) != '\0'))
            {
              std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
            }
            else {
              (**(code **)(*piVar1 + 0x13c))(*(int *)(in_ECX + 0x188) + iVar10,iVar7);
              if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
                  *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
                std::bad_alloc::ctor_dtor(iVar5 + 0xd8);
                *(double *)(in_ECX + 0xf0) =
                     (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
              }
            }
          }
          iVar10 = iVar10 + 0x30;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
        return;
      }
    }
  }
  return;
}



// ===== 00924c10 FUN_00924c10

int FUN_00924c10(int param_1,int param_2,undefined4 param_3)

{
  FUN_00923f20(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 009463c0 FUN_009463c0

void FUN_009463c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00946390(uVar3,param_2,&param_3);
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
// ===== 009548a0 FUN_009548a0

void FUN_009548a0(void)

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



// ===== 0095b0e0 FUN_0095b0e0

void FUN_0095b0e0(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *in_ECX;
  float *pfVar17;
  int iVar18;
  int local_88;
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
  
  iVar11 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  local_88 = param_1 + 1;
  iVar13 = param_1;
  if (local_88 < iVar11) {
    iVar18 = local_88 * 0x30;
    do {
      sVar10 = *(short *)(*(int *)(*in_ECX + 4) + local_88 * 2);
      iVar15 = in_ECX[7];
      if ((*(byte *)(sVar10 + iVar15) & 4) != 0) {
        if ((*(byte *)(iVar15 + local_88) & 1) != 0) {
          iVar12 = in_ECX[4];
          if (sVar10 == -1) {
            iVar15 = in_ECX[1];
            *(undefined4 *)(iVar15 + iVar18) = *(undefined4 *)(iVar18 + iVar12);
            iVar15 = iVar15 + iVar18;
            *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar18 + 4 + iVar12);
            *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar18 + 8 + iVar12);
            *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar18 + 0xc + iVar12);
            *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar18 + 0x10 + iVar12);
            *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar18 + 0x14 + iVar12);
            *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar18 + 0x18 + iVar12);
            puVar16 = (undefined4 *)(iVar18 + 0x20 + iVar12);
            *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar18 + 0x1c + iVar12);
            *(undefined4 *)(iVar15 + 0x20) = *puVar16;
            *(undefined4 *)(iVar15 + 0x24) = puVar16[1];
            *(undefined4 *)(iVar15 + 0x28) = puVar16[2];
            *(undefined4 *)(iVar15 + 0x2c) = puVar16[3];
          }
          else {
            iVar14 = (int)sVar10;
            if ((*(byte *)(iVar15 + iVar14) & 2) == 0) {
              iVar15 = iVar14 * 0x30 + iVar12;
            }
            else {
              iVar15 = FUN_00a43420(iVar14);
            }
            pfVar17 = (float *)(in_ECX[1] + iVar18);
            FUN_00b3e9b0(iVar15);
            fVar6 = local_44 * local_44;
            fVar3 = *(float *)(iVar18 + 4 + iVar12);
            fVar4 = *(float *)(iVar18 + 8 + iVar12);
            fVar7 = local_4c * fVar3 + local_50 * *(float *)(iVar18 + iVar12) + local_48 * fVar4;
// ===== 00976af0 FUN_00976af0

void FUN_00976af0(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((((DAT_01106ab8 != 0) && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) &&
      (*(int *)(in_ECX + 0x130) == 0)) && (*(char *)(DAT_01279fd8 + 0x2e0) != '\0')) {
    iVar1 = *(int *)(DAT_01279fd8 + 0x2e4);
    piVar3 = *(int **)(DAT_01279fd8 + 0x2d8);
    *(undefined1 *)(in_ECX + 0x38e) = 1;
    *(undefined4 *)(in_ECX + 0x130) = 3;
    if (iVar1 != 0) {
      do {
        if ((piVar3[8] & 0x20000U) != 0) {
          iVar2 = *piVar3 + -1;
          Ordinal_5021(*(undefined4 *)(in_ECX + 0x138 + iVar2 * 0xc),
                       *(undefined4 *)(in_ECX + 0x13c + iVar2 * 0xc),1);
          if (iVar2 == 0x2a) {
            FUN_007c6060(1);
          }
        }
        piVar3 = piVar3 + 9;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}



// ===== 00978f00 FUN_00978f00

undefined4 FUN_00978f00(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0097aee0 FUN_0097aee0

void FUN_0097aee0(void)

{
  undefined4 *in_ECX;
  
  if ((in_ECX[0x28] == 2) || (in_ECX[0x28] == 1)) {
    if (ABS((float)in_ECX[0xc]) <= 0.0001) {
      *in_ECX = 0;
      in_ECX[0x28] = 0;
      return;
    }
    in_ECX[0x28] = 3;
  }
  return;
}



// ===== 0097d6b0 FUN_0097d6b0

undefined4 FUN_0097d6b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 009904c0 FUN_009904c0

undefined4 FUN_009904c0(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  if (in_ECX[2] != 0) {
LAB_009904f4:
    *(uint *)(in_ECX[2] + 4) = param_1;
    *(undefined4 *)(in_ECX[2] + 8) = *param_2;
    if ((int *)*in_ECX == (int *)0x0) {
      piVar2 = (int *)in_ECX[2];
      in_ECX[1] = (int)piVar2;
      in_ECX[2] = *piVar2;
      *piVar2 = 0;
      *in_ECX = in_ECX[1];
      in_ECX[3] = in_ECX[3] + 1;
      return 1;
    }
    piVar2 = (int *)*in_ECX;
    piVar4 = (int *)0x0;
    do {
      piVar3 = piVar2;
      piVar2 = piVar3;
      if (param_1 < (uint)piVar3[1]) break;
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
    } while (piVar2 != (int *)0x0);
    puVar1 = (undefined4 *)in_ECX[2];
    if (piVar2 == (int *)0x0) {
      in_ECX[1] = (int)puVar1;
    }
    if (piVar4 == (int *)0x0) {
      *in_ECX = (int)puVar1;
    }
    else {
      *piVar4 = (int)puVar1;
    }
    in_ECX[2] = *(int *)in_ECX[2];
    *puVar1 = piVar2;
    in_ECX[3] = in_ECX[3] + 1;
    return 1;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    piVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = in_ECX[2];
      in_ECX[2] = (int)piVar2;
      goto LAB_009904f4;
    }
  }
  return 2;
}



// ===== 00990940 FUN_00990940

undefined4 FUN_00990940(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_60 [8];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 local_24 [9];
  
  iVar1 = param_1;
  iStack_3c = *(int *)(param_1 + 0xc) + (*(int *)(in_ECX + 0x78) - *(int *)(param_1 + 0x14));
  puStack_38 = &param_1;
  *(int *)(param_1 + 0xc) = iStack_3c;
  uStack_40 = 0x99096b;
  uVar2 = FUN_009904c0();
  iStack_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
  local_24[0] = 0;
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x34) + 0xd0);
  }
  puStack_38 = (undefined4 *)0x0;
  puVar5 = local_24;
  puVar6 = auStack_60;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0098e850(*(undefined4 *)(iVar1 + 0x28),uVar3,*(undefined4 *)(iVar1 + 0x18),
               *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
               *(undefined4 *)(iVar1 + 0x24),4);
  return uVar2;
}



// ===== 00992f40 FUN_00992f40

void FUN_00992f40(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x14) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  return;
}



// ===== 009965b0 FUN_009965b0

undefined4 * FUN_009965b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// ===== 00997b00 FUN_00997b00

void FUN_00997b00(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 9 <= puVar1)) {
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



// ===== 0099cf20 FUN_0099cf20

void FUN_0099cf20(void)

{
  FUN_0099c6a0(8,0xffffffff,DAT_01106dd4);
  return;
}



// ===== 0099f9d0 FUN_0099f9d0

void FUN_0099f9d0(int param_1)

{
  if (*(char *)(param_1 + 0x3a) != '\0') {
    *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + -1;
  }
  if ((*(char *)(param_1 + 0x3a) == '\0') && (*(char *)(param_1 + 0x39) == '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 6;
  }
  return;
}


// ===== 009a0cc0 FUN_009a0cc0

void FUN_009a0cc0(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *local_24;
  uint local_14;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x28);
  uVar3 = 0;
  local_24 = (undefined4 *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (0x1e < uVar3) break;
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    } while (puVar2 == (undefined4 *)0x0);
  }
  while (puVar2 != (undefined4 *)0x0) {
    if (*(int *)(puVar2[2] + 0x50) != -1) {
      local_24 = (undefined4 *)((int)local_24 + 1);
    }
    puVar2 = (undefined4 *)*puVar2;
    while ((puVar2 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    }
  }
  iVar4 = (int)local_24 * 0x3c + 0xc;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar2 = (undefined4 *)FUN_009926b0(iVar4), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0x400000;
    puVar2[1] = DAT_0195aeec;
    puVar2[2] = local_24;
    piVar7 = *(int **)(in_ECX + 0x28);
    uVar3 = 0;
    while ((piVar7 == (int *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      piVar7 = *(int **)(in_ECX + 0x28 + uVar3 * 4);
    }
    if (piVar7 != (int *)0x0) {
      puVar6 = puVar2 + 4;
      local_24 = puVar6;
      local_14 = uVar3;
      do {
        puVar5 = (undefined4 *)(piVar7[2] + 0x50);
        if (*(int *)(piVar7[2] + 0x50) != -1) {
          puVar6[-1] = piVar7[1];
          *puVar6 = *(undefined4 *)(piVar7[2] + 0x8c);
          iVar8 = 0;
          puVar6 = puVar6 + 1;
          do {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            uVar1 = FUN_00994050(*puVar5);
            *(undefined1 *)((int)local_24 + iVar8 + 0x34) = uVar1;
            iVar8 = iVar8 + 1;
            puVar6 = puVar6 + 3;
            puVar5 = puVar5 + 3;
          } while (iVar8 < 4);
          puVar6 = local_24 + 0xf;
          uVar3 = local_14;
          local_24 = puVar6;
        }
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          do {
            uVar3 = uVar3 + 1;
            if (0x1e < uVar3) break;
            piVar7 = (int *)((undefined4 *)(in_ECX + 0x28))[uVar3];
          } while (piVar7 == (int *)0x0);
          local_14 = uVar3;
// ===== 009a2560 FUN_009a2560

undefined4 FUN_009a2560(undefined4 param_1)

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



// ===== 009a6280 FUN_009a6280

void FUN_009a6280(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[2])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[2]);
    in_ECX[2] = 0;
  }
  if (in_ECX[3] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[3])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[3]);
    in_ECX[3] = 0;
  }
  if (in_ECX[4] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[4])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[4]);
    in_ECX[4] = 0;
  }
  if (*in_ECX != 0) {
    FUN_009c1280();
    if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*in_ECX)(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[1])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (in_ECX[5] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[5])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[5]);
    in_ECX[5] = 0;
  }
  if (in_ECX[6] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[6] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[6])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != -1) {
    AK::MemoryMgr::DestroyPool(in_ECX[7]);
  }
  return;
}



// ===== 009aa6e0 FUN_009aa6e0

void FUN_009aa6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 3;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009ab6a0 FUN_009ab6a0

int FUN_009ab6a0(undefined2 *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  byte local_11;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)((int)param_1 + 4);
  local_8 = *(int *)((int)param_1 + 8);
  uVar2 = *(undefined4 *)((int)param_1 + 0xc);
  local_c = *(undefined4 *)((int)param_1 + 0x10);
  local_10 = *(undefined4 *)((int)param_1 + 0x14);
  iVar3 = *(int *)((int)param_1 + 0x18);
  param_1 = (undefined2 *)((int)param_1 + 0x1c);
  param_2 = param_2 + -0x1c;
  FUN_00995e90(uVar2,&local_4,&local_11);
  if ((uVar1 & 0xf) == 2) {
    FUN_009aa080(uVar1,param_1,iVar3);
  }
  else {
    if ((uVar1 & 0xf) != 1) {
      return 2;
    }
    if (local_8 == 0) {
      FUN_009ab240(uVar1,*(undefined4 *)(param_3 + 0x44),uVar2,local_c,local_10);
    }
    else {
      if ((local_8 != 1) && (local_8 != 2)) {
        return 2;
      }
      FUN_009ab210(uVar1,local_4,local_c,local_10);
    }
  }
  param_2 = param_2 - iVar3;
  param_1 = (undefined2 *)((int)param_1 + iVar3);
  *(uint *)(in_ECX + 200) =
       ((uint)(local_8 == 2) << 1 | local_11 & 1) << 5 | *(uint *)(in_ECX + 200) & 0xffffff9f;
  iVar3 = FUN_009aa3c0(*(undefined4 *)(param_3 + 0x44),uVar2);
  uVar2 = param_4;
  if ((iVar3 == 1) && (iVar3 = FUN_009bb160(&param_1,&param_2,param_4), (char)uVar2 == '\0')) {
    if (iVar3 == 1) {
      *(undefined2 *)(in_ECX + 0xa8) = *param_1;
      *(undefined2 *)(in_ECX + 0xa4) = param_1[1];
      param_2 = param_2 + -6;
      *(undefined2 *)(in_ECX + 0xa6) = param_1[2];
    }
    if ((param_2 != 0) && (iVar3 == 1)) {
      iVar3 = 2;
    }
  }
  return iVar3;
}



// ===== 009b3120 FUN_009b3120

ushort FUN_009b3120(void)

{
  undefined2 in_AX;
  ushort uVar1;
  byte bVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = CONCAT11((char)((ushort)in_AX >> 8),*(byte *)(in_ECX + 0x5c) >> 5) & 0xff01;
  if ((*(int *)(in_ECX + 0x48) != -1) && ((*(uint *)(in_ECX + 0x60) & 0x100) != 0)) {
    fVar3 = (float10)FUN_009a4840(in_ECX,8,0);
    fVar4 = (float10)0.0;
    bVar2 = fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar4 == fVar3) << 0xe) >> 8);
    if (fVar4 == fVar3) {
      return (ushort)bVar2 << 8;
    }
    return CONCAT11(bVar2,1);
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar1 = CONCAT11((char)(uVar1 >> 8),*(undefined1 *)(*(int *)(in_ECX + 0x44) + 0x35));
  }
  return uVar1;
}



// ===== 009b4570 FUN_009b4570

undefined4 FUN_009b4570(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x98);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 1;
      }
    }
    if (piVar1 + 2 != (int *)0x0) {
      FUN_009b2f00(piVar1 + 2,0,0,param_3,param_2);
      FUN_009b3ef0();
    }
  }
  return 1;
}



// ===== 009b4650 FUN_009b4650

void FUN_009b4650(void)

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
  return;
}



// ===== 009b4ea0 FUN_009b4ea0

void FUN_009b4ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x70))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b6d10 FUN_009b6d10

void FUN_009b6d10(void)

{
  return;
}



// ===== 009bbb00 FUN_009bbb00

undefined4 FUN_009bbb00(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = *(int *)(in_ECX + 100);
  uVar2 = param_1[4] ^ (param_1[4] ^ *(uint *)(iVar1 + 0x1c)) & 0x1f;
  param_1[4] = uVar2;
  *param_1 = *(undefined4 *)(iVar1 + 0xc);
  param_1[4] = param_1[4] ^ (uVar2 ^ *(uint *)(iVar1 + 0x1c)) & 0x20;
  if (((byte)*(undefined4 *)(iVar1 + 0x1c) & 0x1f) == 2) {
    param_1[1] = *(undefined4 *)(in_ECX + 200);
    param_1[3] = 4;
    param_1[2] = 0xffffffff;
    return 1;
  }
  param_1[1] = *(undefined4 *)(iVar1 + 4);
  param_1[3] = *(undefined4 *)(iVar1 + 8);
  param_1[2] = *(undefined4 *)(iVar1 + 0x18);
  return 1;
}



// ===== 009bbb90 FUN_009bbb90

undefined4 * FUN_009bbb90(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x6c))();
  *param_1 = uVar1;
  return param_1;
}



// ===== 009c0860 FUN_009c0860

uint FUN_009c0860(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x18;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009c0480(2);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
    *(undefined4 *)(uVar1 + 8) = 0;
    *(undefined4 *)(uVar1 + 0xc) = 0;
    *(undefined4 *)(uVar1 + 0x10) = 0;
    *(undefined4 *)(uVar1 + 0x14) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x18;
  return uVar1;
}



// ===== 009c1650 FUN_009c1650

undefined4 FUN_009c1650(int param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 1;
  if ((int *)*in_ECX == (int *)0x0) {
    return 2;
  }
  iVar1 = (**(code **)(*(int *)*in_ECX + 0x104))();
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 4), iVar3 != *(int *)(iVar1 + 8))) {
    do {
      if (param_1 != 0) {
        uVar2 = FUN_009a5a20(param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                             *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x18),
                             *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),0,0);
      }
      iVar3 = iVar3 + 0x1c;
    } while (iVar3 != *(int *)(iVar1 + 8));
  }
  return uVar2;
}



// ===== 009c1c00 FUN_009c1c00

void FUN_009c1c00(undefined4 param_1,int param_2)

{
  int in_ECX;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if (DAT_0195af50 != (int *)0x0) {
    local_6 = *(undefined1 *)(in_ECX + 0x40);
    local_c = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
    local_8 = 0;
    local_18 = param_1;
    local_14 = param_2;
    local_10 = FUN_009a9740(in_ECX + 0x30);
    local_7 = local_14 == 0;
    (**(code **)(*DAT_0195af50 + 0x1c))(&local_18);
  }
  return;
}



// ===== 009c3e00 FUN_009c3e00

void FUN_009c3e00(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x8c))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c5070 FUN_009c5070

/* WARNING: Removing unreachable block (ram,0x009c5089) */

void FUN_009c5070(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34));
  *pbVar1 = *pbVar1 & ~('\x01' << ((byte)param_1 & 7));
  return;
}



// ===== 009c6a40 FUN_009c6a40

undefined4 FUN_009c6a40(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0x62) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6ed0 FUN_009c6ed0

void FUN_009c6ed0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64f08;
  FUN_009c18c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c7780 FUN_009c7780

float10 FUN_009c7780(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  if ((!NAN(param_5) && !NAN(param_1)) && param_5 < param_1 != (param_5 == param_1)) {
    return (float10)param_2;
  }
  if (param_3 <= param_5) {
    return (float10)param_4;
  }
  return ((float10)param_4 - (float10)param_2) *
         (((float10)param_5 - (float10)param_1) / ((float10)param_3 - (float10)param_1)) +
         (float10)param_2;
}



// ===== 009c8960 FUN_009c8960

undefined4 FUN_009c8960(void)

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



// ===== 009cfca0 FUN_009cfca0

void FUN_009cfca0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  local_1c = *(undefined4 *)*in_ECX;
  local_18 = param_1[0xe];
  local_10 = param_1[0xf];
  local_14 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_c = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf5a0(&param_1,&local_1c,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_1c,local_10,local_c);
  return;
}



// ===== 009d26e0 FUN_009d26e0

void FUN_009d26e0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if ((param_2 != 0) && (uVar2 = 0, (short)param_1[1] != 0)) {
    do {
      if (param_2 != 0) {
        puVar3 = (undefined4 *)(*param_1 + *(ushort *)(param_1 + 2) * uVar2 * 4);
        for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 1));
  }
  return;
}



// ===== 009d5fe0 FUN_009d5fe0

void FUN_009d5fe0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65578;
  FUN_009d8140();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009da830 FUN_009da830

void FUN_009da830(void)

{
  FUN_009da8d0();
  return;
}



// ===== 009dc9f0 FUN_009dc9f0

void FUN_009dc9f0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f65b10;
  in_ECX[1] = &PTR_LAB_00f65b0c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 10));
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[7] = 0xffffffff;
  in_ECX[0x1d] = 0xffffffff;
  in_ECX[0x19] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x20] = 0;
  return;
}



// ===== 009e4350 FUN_009e4350

void FUN_009e4350(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x7e;
  local_8 = 8;
  do {
    uVar4 = *in_ECX << 3;
    if (0x3ff < (uint)(*in_ECX << 3)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-8] - *piVar3;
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
      uVar1 = piVar3[-8] - piVar3[-0x10];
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



// ===== 009fa290 FUN_009fa290

undefined4 FUN_009fa290(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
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
  undefined4 *puVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  int in_ECX;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  uint uVar27;
  float *pfVar28;
  undefined4 *puVar29;
  float *pfVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  float10 fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float *pfStack_160;
  uint *puStack_15c;
  uint uStack_158;
  uint *puStack_154;
  uint uStack_150;
  float *pfStack_14c;
  int local_148;
  undefined4 *puStack_144;
  undefined4 local_140;
  float *local_134;
  uint uStack_120;
  int local_118;
  float *pfStack_10c;
  float *apfStack_104 [4];
  float *pfStack_f4;
  float *apfStack_f0 [4];
  float *pfStack_e0;
  float fStack_c8;
  float fStack_c4;
  float fStack_b0;
  float fStack_ac;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar23 = **(int **)(in_ECX + 0xc) << 2;
  local_134 = (float *)(*(int **)(in_ECX + 0xc) + 0x24);
  local_148 = 0x10;
  do {
    uVar33 = uVar23;
    if (0x3ff < uVar23) {
// ===== 00a11380 FUN_00a11380

void FUN_00a11380(int *param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float *pfVar6;
  
  uVar3 = *(uint *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x14);
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      pfVar6 = *(float **)(*param_1 + *(int *)(*(int *)(in_ECX + 0x28) + uVar5 * 4) * 4);
      pfVar1 = pfVar6 + param_1[2];
      iVar4 = (int)pfVar1 + (3 - (int)pfVar6);
      if (3 < (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2) {
        do {
          *pfVar6 = *pfVar6 * fVar2;
          pfVar6[1] = fVar2 * pfVar6[1];
          pfVar6[2] = fVar2 * pfVar6[2];
          pfVar6[3] = fVar2 * pfVar6[3];
          pfVar6 = pfVar6 + 4;
        } while ((int)pfVar6 < (int)(pfVar1 + -3));
      }
      for (; pfVar6 < pfVar1; pfVar6 = pfVar6 + 1) {
        *pfVar6 = *pfVar6 * fVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}



// ===== 00a49ce0 FUN_00a49ce0

void FUN_00a49ce0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((param_2 < 0x2001) && (*(int *)(in_ECX + 0x34) != 0)) {
      if (param_2 < 0x201) {
        iVar2 = (int)*(char *)(param_2 + 0x104 + in_ECX);
      }
      else {
        iVar2 = *(int *)(in_ECX + 0x308 + (param_2 + -1 >> 10) * 4);
      }
      if (*(int *)(in_ECX + 0x34) <= *(int *)(in_ECX + 0x3c + iVar2 * 8)) {
        FUN_00a49bd0(iVar2,0);
      }
      piVar1 = (int *)(in_ECX + 0x3c + iVar2 * 8);
      *piVar1 = *piVar1 + 1;
      *param_1 = *(undefined4 *)(in_ECX + 0x38 + iVar2 * 8);
      *(undefined4 **)(in_ECX + 0x38 + iVar2 * 8) = param_1;
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(param_1,param_2,param_3);
  }
  return;
}



// ===== 00a4a440 FUN_00a4a440

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a440(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a44a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca584,(int)param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a50e10 FUN_00a50e10

void FUN_00a50e10(undefined1 param_1)

{
  FUN_00a50ad0(&param_1,4,1);
  return;
}



// ===== 00a82610 FUN_00a82610

void FUN_00a82610(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a82560();
  iVar1 = FUN_00afcd60(in_ECX + 0x80);
  *(bool *)param_1 = iVar1 == 0;
  return;
}



// ===== 00a9cd90 FUN_00a9cd90

void FUN_00a9cd90(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  float *pfVar9;
  float local_fc;
  float local_f8 [2];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0 [5];
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60 [4];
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b44 == -1) {
    DAT_01161b44 = FUN_00a999b0();
  }
  FUN_00bd90c0(local_c8,local_c4,"pivotInA");
  puVar3 = (undefined4 *)FUN_00bd91b0(0);
  local_70 = *puVar3;
  local_6c = puVar3[1];
  local_68 = puVar3[2];
  local_64 = puVar3[3];
  FUN_00bd90c0(local_c8,local_c4,"pivotInB");
  pfVar4 = (float *)FUN_00bd91b0(0);
  local_f0 = *pfVar4;
  local_ec = pfVar4[1];
  local_e8 = pfVar4[2];
  local_e4 = pfVar4[3];
  FUN_00bd90c0(local_c8,local_c4,"planeNormalA");
  pfVar4 = (float *)FUN_00bd91b0(0);
  local_e0 = *pfVar4;
  local_dc = pfVar4[1];
// ===== 00aa58b0 FUN_00aa58b0

void FUN_00aa58b0(int param_1,int param_2)

{
  if (*(ushort *)(param_2 + 0x1ec) == (*(ushort *)(param_2 + 0x1ee) & 0x3fff)) {
    FUN_00bd95e0((int *)(param_2 + 0x1e8),4);
  }
  *(int *)(*(int *)(param_2 + 0x1e8) + (uint)*(ushort *)(param_2 + 0x1ec) * 4) = param_1;
  *(short *)(param_2 + 0x1ec) = *(short *)(param_2 + 0x1ec) + 1;
  if ((*(short *)(*(int *)(param_1 + 0xc) + 0x20) == -1) && (*(char *)(param_2 + 0xa8) != '\a')) {
    FUN_00ad1090(param_1);
    FUN_00ad14f0(param_1);
    return;
  }
  if ((*(int *)(param_2 + 0x90) != *(int *)(param_1 + 0xc)) && (*(char *)(param_2 + 0xa8) != '\a'))
  {
    FUN_00acf090();
  }
  return;
}



// ===== 00ad1250 FUN_00ad1250

void FUN_00ad1250(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < *(int *)(in_ECX + 8)) {
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)(in_ECX + 8) = iVar1;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + *(int *)(param_1 + 0x10);
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + *(int *)(param_1 + 0x14);
  return;
}



// ===== 00ad7d80 FUN_00ad7d80

uint FUN_00ad7d80(int param_1,undefined4 *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  byte local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int local_c8;
  uint local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
// ===== 00ae2a10 FUN_00ae2a10

undefined4 FUN_00ae2a10(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe4);
}



// ===== 00af07e0 FUN_00af07e0

void FUN_00af07e0(undefined4 *param_1)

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
  return;
}



// ===== 00af3680 FUN_00af3680

int FUN_00af3680(int *param_1,int param_2,undefined4 *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  int iVar19;
  LPVOID pvVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  short sVar25;
  int iVar26;
  int *piVar27;
  float10 fVar28;
  int iStack_224;
  int iStack_220;
  undefined4 *local_218;
  undefined2 local_210;
  undefined2 uStack_20e;
  undefined4 local_20c;
  byte local_208;
  byte bStack_207;
  undefined2 uStack_206;
  float local_204;
  undefined8 local_200;
  float fStack_1f8;
  float fStack_1f4;
  double local_1f0;
  int *local_1e0;
  float local_1dc;
  float fStack_1d8;
  float fStack_1d4;
  double local_1d0;
  int local_1c0;
  undefined8 local_1bc;
  int *local_1b4;
  double local_1b0;
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  undefined8 uStack_19c;
  float fStack_194;
  undefined1 auStack_190 [8];
  float fStack_188;
  float fStack_184;
  undefined1 auStack_180 [8];
  undefined4 uStack_178;
  undefined8 uStack_174;
  undefined1 auStack_16c [8];
  undefined1 auStack_164 [8];
  undefined4 uStack_15c;
  double dStack_158;
  int aiStack_150 [5];
  undefined1 auStack_13c [8];
  float fStack_134;
  undefined1 auStack_130 [256];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
// ===== 00b07ea0 FUN_00b07ea0

void FUN_00b07ea0(undefined1 *param_1,int *param_2,int *param_3,undefined4 param_4,float *param_5,
                 float *param_6)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  float fStack_234;
  int iStack_230;
  float fStack_22c;
  float local_228;
  float local_224;
  float fStack_220;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float local_204;
  int iStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_12c;
  float fStack_128;
// ===== 00b2c7a0 FUN_00b2c7a0

void FUN_00b2c7a0(float *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int local_1c;
  
  puVar5 = param_2;
  if (param_3[1] == 0) {
    fVar2 = *(float *)(*param_4 + 4);
  }
  else {
    fVar1 = *(float *)(*param_3 + 4);
    fVar2 = fVar1;
    if ((param_4[1] != 0) && (fVar2 = *(float *)(*param_4 + 4), fVar1 < fVar2)) {
      fVar2 = fVar1;
    }
  }
  psVar3 = (short *)param_2[1];
  local_1c = 0;
  if (0 < param_3[1]) {
    do {
      fVar1 = *(float *)(*param_3 + 4 + local_1c * 8) - fVar2;
      if (*param_1 < fVar1) break;
      psVar4 = *(short **)(*param_3 + local_1c * 8);
      fVar1 = fVar1 + (float)param_2[4];
      uVar8 = (uint)*(ushort *)*param_2;
      iVar7 = 0;
      if (0 < param_5[1]) {
        puVar6 = (undefined4 *)*param_5;
        do {
          if (((*(short *)*puVar6 == *psVar4) && (*(short *)puVar6[1] == *psVar3)) &&
             (puVar6[3] == uVar8)) {
            puVar6 = (undefined4 *)(*param_5 + iVar7 * 0x14);
            if (*(float *)(*param_5 + 0x10 + iVar7 * 0x14) < fVar1) {
              *puVar6 = psVar4;
              puVar6[1] = psVar3;
              puVar6[2] = param_2;
              puVar6[3] = uVar8;
              puVar6[4] = fVar1;
            }
            goto LAB_00b2c8c3;
          }
          iVar7 = iVar7 + 1;
          puVar6 = puVar6 + 5;
        } while (iVar7 < param_5[1]);
      }
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        FUN_00a4dc60(param_5,0x14);
      }
      puVar6 = (undefined4 *)(*param_5 + param_5[1] * 0x14);
      *puVar6 = psVar4;
      puVar6[1] = psVar3;
      puVar6[2] = param_2;
      puVar6[3] = uVar8;
      puVar6[4] = fVar1;
      param_5[1] = param_5[1] + 1;
LAB_00b2c8c3:
      local_1c = local_1c + 1;
    } while (local_1c < param_3[1]);
  }
  psVar3 = (short *)*param_2;
  param_2 = (undefined4 *)0x0;
  if (0 < param_4[1]) {
    while( true ) {
      fVar1 = *(float *)(*param_4 + 4 + (int)param_2 * 8) - fVar2;
      if (*param_1 < fVar1) break;
      psVar4 = *(short **)(*param_4 + (int)param_2 * 8);
      fVar1 = fVar1 + (float)puVar5[4];
      uVar8 = (uint)*(ushort *)puVar5[1];
      iVar7 = 0;
      if (0 < param_5[1]) {
        puVar6 = (undefined4 *)*param_5;
// ===== 00b30e60 FUN_00b30e60

void FUN_00b30e60(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  int *piVar4;
  int *piVar5;
  char local_e;
  char local_d;
  int local_c;
  int local_8;
  int *local_4;
  
  local_8 = 0;
  if (0 < param_3[1]) {
    local_c = 0;
    do {
      param_4[1] = 0;
      piVar5 = (int *)(*param_3 + local_c);
      local_4 = piVar5;
      if ((param_4[2] & 0x3fffffffU) == 0) {
        FUN_00a4dbe0(param_4,1,0x10);
      }
      piVar4 = (int *)*param_4;
      param_4[1] = 1;
      *piVar4 = *piVar5;
      piVar4[1] = piVar5[1];
      piVar4 = (int *)piVar5[2];
      if (piVar4 != (int *)0x0) {
        while( true ) {
          if (((*piVar4 == *piVar5) && (piVar4[1] == piVar5[1])) && (piVar4[3] == piVar5[3])) {
            FUN_00b309d0(&local_e,param_1,*(undefined4 *)(param_2 + 4),
                         CONCAT31((int3)((uint)piVar4[1] >> 8),1),param_4);
            FUN_00b309d0(&local_d,param_2,*(undefined4 *)(param_1 + 4),extraout_ECX & 0xffffff00,
                         param_4);
            if ((local_e != '\0') && (local_d != '\0')) {
              return;
            }
          }
          iVar2 = param_4[1];
          iVar1 = iVar2 + 1;
          if ((int)(param_4[2] & 0x3fffffffU) < iVar1) {
            iVar3 = (param_4[2] & 0x3fffffffU) * 2;
            if (iVar3 <= iVar1) {
              iVar3 = iVar1;
            }
            FUN_00a4dbe0(param_4,iVar3,0x10);
          }
          param_4[1] = iVar1;
          piVar5 = (int *)(iVar2 * 0x10 + *param_4);
          *piVar5 = *piVar4;
          piVar5[1] = piVar4[1];
          piVar4 = (int *)piVar4[2];
          if (piVar4 == (int *)0x0) break;
          piVar5 = local_4;
        }
      }
      local_c = local_c + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < param_3[1]);
  }
  param_4[1] = 0;
  return;
}



// ===== 00b493b0 FUN_00b493b0

int FUN_00b493b0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// ===== 00b5e090 FUN_00b5e090

void FUN_00b5e090(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  iVar4 = param_1 * 0x30 + 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  in_ECX[2] = param_1 | 0x80000000;
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  return;
}



// ===== 00b5f350 FUN_00b5f350

void FUN_00b5f350(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *extraout_ECX;
  
  FUN_00b5ef80(param_1);
  fVar4 = (-*param_2 * *param_1 - param_1[1] * param_2[1]) - param_1[2] * param_2[2];
  pfVar1 = param_2 + extraout_ECX[1];
  fVar5 = 1.0 / param_2[extraout_ECX[2]];
  param_2 = param_2 + *extraout_ECX;
  fVar7 = fVar5 * fVar5 * fVar5;
  extraout_ECX[0xd] = (int)((float)extraout_ECX[4] * fVar5);
  extraout_ECX[0xe] = (int)((float)extraout_ECX[5] * fVar5);
  fVar6 = fVar4 * (float)extraout_ECX[3];
  fVar8 = -(fVar5 * fVar5);
  extraout_ECX[0xf] =
       (int)((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5] + fVar6) * fVar8)
  ;
  extraout_ECX[0x10] = (int)((float)extraout_ECX[6] * fVar5);
  extraout_ECX[0x11] = (int)((float)extraout_ECX[8] * fVar5);
  extraout_ECX[0x12] =
       (int)((((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5]) * 2.0 + fVar6)
              * fVar4 +
             *pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *param_2 * *param_2 * (float)extraout_ECX[6] +
             (float)extraout_ECX[7] * *pfVar1 * *param_2 * 2.0) * fVar7);
  extraout_ECX[0x13] = (int)(fVar5 * (float)extraout_ECX[9]);
  extraout_ECX[0x14] = (int)(fVar5 * (float)extraout_ECX[0xc]);
  fVar2 = *param_2;
  fVar3 = *pfVar1;
  extraout_ECX[0x15] =
       (int)(-(fVar7 * fVar5) *
            (fVar4 * 3.0 *
             (*pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *param_2 * *param_2 * (float)extraout_ECX[6] +
             *param_2 * 2.0 * *pfVar1 * (float)extraout_ECX[7]) +
             fVar3 * fVar3 * fVar3 * (float)extraout_ECX[0xc] +
             *param_2 * 3.0 * *pfVar1 * *pfVar1 * (float)extraout_ECX[0xb] +
             fVar2 * fVar2 * fVar2 * (float)extraout_ECX[9] +
             *param_2 * *param_2 * 3.0 * *pfVar1 * (float)extraout_ECX[10] +
            fVar4 * fVar4 *
            ((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5]) * 3.0 + fVar6)))
  ;
  extraout_ECX[0x16] = (int)((float)extraout_ECX[10] * fVar5);
  extraout_ECX[0x17] =
       (int)(((float)extraout_ECX[8] * fVar4 +
             *param_2 * (float)extraout_ECX[0xb] + *pfVar1 * (float)extraout_ECX[0xc]) * fVar8);
  extraout_ECX[0x18] =
       (int)((*pfVar1 * *pfVar1 * (float)extraout_ECX[0xb] +
              *param_2 * *param_2 * (float)extraout_ECX[9] +
              *param_2 * 2.0 * *pfVar1 * (float)extraout_ECX[10] +
             ((float)extraout_ECX[4] * fVar4 +
             ((float)extraout_ECX[7] * *pfVar1 + *param_2 * (float)extraout_ECX[6]) * 2.0) * fVar4)
            * fVar7);
  return;
}



// ===== 00b71300 FUN_00b71300

void FUN_00b71300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_20 [28];
  
  FUN_00b3c240(param_1,param_2);
  FUN_00b71240(local_20,param_3,param_4,param_5);
  return;
}



// ===== 00b76dad FUN_00b76dad

int FUN_00b76dad(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b73e1d(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b76f12 FUN_00b76f12

undefined4 FUN_00b76f12(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_00b75505(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00b748bb(param_3[1]);
  }
  return uVar1;
}



// ===== 00b77b3f FUN_00b77b3f

undefined4
FUN_00b77b3f(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_10;
  int local_c;
  int local_8;
  
  if (((param_1 == 0) || (param_3 == (byte *)0x0)) || (param_5 == (int *)0x0)) {
    return 0x80070057;
  }
  puVar4 = (uint *)(*(int *)(param_3 + 8) + param_1);
  if (*(code **)(param_3 + 0x24) != (code *)0x0) {
    uVar2 = (**(code **)(param_3 + 0x24))(param_2,param_4,param_5);
    return uVar2;
  }
  if ((*param_3 & 1) != 0) {
LAB_00b77bfd:
    return 0x80300001;
  }
  if (*param_5 != *(int *)(param_3 + 0x14)) {
    return 0x80300008;
  }
  switch(*(int *)(param_3 + 0x14)) {
  case 1:
    uVar1 = *(uint *)(param_3 + 0xc);
    if (uVar1 != 0) {
      if (param_5[1] == 0) {
        *puVar4 = *puVar4 & ~uVar1;
        return 0;
      }
      *puVar4 = *puVar4 | uVar1;
      return 0;
    }
  case 2:
  case 3:
  case 6:
    *puVar4 = param_5[1];
    return 0;
  case 4:
    *puVar4 = param_5[1];
    return 0;
  case 5:
    uVar2 = FUN_00b75bf5(puVar4,param_5[1]);
    return uVar2;
  case 7:
    puVar3 = &local_10;
    local_10 = param_5[1];
    local_c = param_5[2];
    local_8 = param_5[3];
    break;
  case 8:
    puVar3 = (uint *)(param_5 + 2);
    *puVar4 = param_5[1];
    puVar4 = puVar4 + 1;
    break;
  default:
    goto LAB_00b77bfd;
  }
  *puVar4 = *puVar3;
  puVar4[1] = puVar3[1];
  puVar4[2] = puVar3[2];
  return 0;
}



// ===== 00b7ad4b FUN_00b7ad4b

void FUN_00b7ad4b(uint param_1,int param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    iVar3 = *(int *)(psVar2 + 2);
  }
  puVar1 = *(undefined4 **)(iVar3 + 0xc);
  InterlockedIncrement(puVar1 + 4);
  puVar4 = puVar1;
  do {
    if (DAT_01987230 != (code *)0x0) {
      iVar3 = (*DAT_01987230)(*puVar4,param_2);
      if ((iVar3 < 0) || (*(int *)(param_2 + 8) != 0)) {
LAB_00b7add2:
        InterlockedDecrement(puVar1 + 4);
        if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
          FUN_00b7ac66(*puVar1);
        }
        return;
      }
    }
    iVar3 = (*(code *)puVar4[7])(*puVar4,param_2,puVar4[8]);
    puVar4 = (undefined4 *)puVar4[1];
    if ((*(int *)(param_2 + 8) != 0) || ((puVar4 == (undefined4 *)0x0 || (iVar3 < 0))))
    goto LAB_00b7add2;
  } while( true );
}



// ===== 00b7bcff FUN_00b7bcff

undefined4 FUN_00b7bcff(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = FUN_00b7b83c(param_1,0,0,0,&param_2);
    if (param_2 == (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = *param_2;
    }
  }
  return uVar2;
}



// ===== 00b7c2a0 FUN_00b7c2a0

int FUN_00b7c2a0(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiGroup";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7814b;
  local_10 = &LAB_00b7816e;
  local_24[3] = (wchar_t *)&LAB_00b7622d;
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871f8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7d956 FUN_00b7d956

int FUN_00b7d956(void)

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
  local_24[1] = L"XuiFigure";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7ce58;
  local_10 = FUN_00b7ce90;
  local_24[3] = (wchar_t *)&LAB_00b76152;
  local_c = FUN_00b792b9(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871cc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7dd3a FUN_00b7dd3a

float10 FUN_00b7dd3a(int param_1,float param_2)

{
  float fVar1;
  int in_EAX;
  
  fVar1 = 1.0 - param_2;
  return (float10)(fVar1 * param_2 * 3.0 * fVar1 * *(float *)(in_EAX + 4) +
                   *(float *)(param_1 + 4) * fVar1 * param_2 * param_2 * 3.0 +
                  param_2 * param_2 * param_2);
}



// ===== 00b7def3 FUN_00b7def3

void FUN_00b7def3(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 4) = 2;
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  if (param_6 != 0) {
    *(int *)(param_1 + 0x14) = param_2;
    *(undefined4 *)(param_1 + 0x18) = param_4;
  }
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(int *)(param_1 + 0x3c) = param_3 - param_2;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    param_1 = 0;
    do {
      FUN_00b7dd00(*(int *)(iVar1 + 0x20) + param_1,param_2,param_3,param_4,param_5,param_6);
      param_1 = param_1 + 0x44;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x1c));
  }
  return;
}



// ===== 00b7f1a5 FUN_00b7f1a5

void FUN_00b7f1a5(int param_1)

{
  FUN_00b7f0e5(param_1);
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_00b7e55e(3);
    }
  }
  else {
    FUN_00b97252(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00b9a5ee(param_1 + 4);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  return;
}



// ===== 00b81cd7 FUN_00b81cd7

undefined4 FUN_00b81cd7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019886ac);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b90d9d(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b84354 FUN_00b84354

undefined4 FUN_00b84354(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x2c),1,0);
  }
  return uVar2;
}



// ===== 00b84876 FUN_00b84876

int FUN_00b84876(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  bVar1 = (byte)param_3;
  if (((((byte)param_3 < 4) || ((byte)param_3 == 0xff)) || ((byte)param_3 == 0xfe)) ||
     ((byte)param_3 == 0xfd)) {
    if (param_2 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      uVar3 = FUN_00b75ba6(param_2);
      if (bVar1 == 0xfd) {
        bVar1 = FUN_00b830e2(param_1);
        param_3 = CONCAT31(param_3._1_3_,bVar1);
      }
      iVar2 = FUN_00b803aa(uVar3,0);
      if (iVar2 == 0) {
        param_2 = 0;
        FUN_00b81065(uVar3,&param_2);
        if (param_2 == 0) {
          if (param_1 == 0) {
            return -0x7fcffff5;
          }
          iVar2 = FUN_00b81017(param_1,uVar3);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        FUN_00b7fb11(0x29);
        FUN_00b7bdd2(uVar3,extraout_ECX);
        if (bVar1 != 0xfe) {
          FUN_00b83e1d(uVar3,param_3,1);
        }
        FUN_00b80f6b(uVar3,0);
        FUN_00b84354(uVar3);
        iVar2 = 0;
      }
      else {
        iVar2 = -0x7fff0001;
      }
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}



// ===== 00b85488 FUN_00b85488

void FUN_00b85488(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = DAT_01988668;
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = (int *)piVar1[5]) {
  }
  return;
}



// ===== 00b87a87 FUN_00b87a87

int FUN_00b87a87(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
  int *local_c;
  short *local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  if (iVar2 == 0) {
    return -0x7fff0001;
  }
  psVar3 = (short *)(**(code **)(*piVar1 + 8))(piVar1);
  if ((psVar3 == (short *)0x0) || (*psVar3 == 0)) {
    return -0x7fff0001;
  }
  local_8 = psVar3;
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  piVar4 = (int *)FUN_00b86dc9(psVar3);
  local_c = piVar4;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 8))(piVar4);
    iVar2 = FUN_00b87924(uVar5);
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
      goto LAB_00b87b1d;
    }
  }
  iVar2 = FUN_00b8798c(local_8,&param_1);
  if (iVar2 != 0) {
    (**(code **)*piVar1)(piVar1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    if (param_2 == (undefined4 *)0x0) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
    }
    else {
      *param_2 = piVar4;
    }
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    ppiVar6 = &local_c;
    uVar5 = (**(code **)(*piVar4 + 8))(piVar4,ppiVar6);
    FUN_00b8798c(uVar5,ppiVar6);
  }
  iVar2 = -0x7ff8fff2;
LAB_00b87b1d:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return iVar2;
}



// ===== 00b8884f FUN_00b8884f

void FUN_00b8884f(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d3);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88b9e FUN_00b88b9e

void FUN_00b88b9e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e4);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b8995b FUN_00b8995b

undefined4
FUN_00b8995b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if ((*(int *)(in_ECX + 0xe0) != 0) && ((*(ushort *)(in_ECX + 0xec) & 0x2000) == 0)) {
    FUN_00b7def3(*(int *)(in_ECX + 0xe0),param_1,param_2,param_3,param_4,1);
  }
  if ((param_5 != 0) && ((*(byte *)(in_ECX + 0xec) & 0x88) == 0)) {
    for (puVar3 = *(undefined4 **)(in_ECX + 0x18); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[8]) {
      uVar4 = DAT_019871d4;
      uVar1 = FUN_00b75ba6(*puVar3);
      iVar2 = FUN_00b75ade(uVar1,uVar4);
      if (iVar2 == 0) {
        FUN_00b8995b(param_1,param_2,param_3,param_4,1);
      }
    }
  }
  return 0;
}



// ===== 00b8a5b2 FUN_00b8a5b2

int FUN_00b8a5b2(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_00b8a587();
  local_10 = FUN_00b88d94(*in_ECX);
  local_8 = 0;
  iVar2 = FUN_00b81786(*in_ECX);
  psVar1 = (short *)in_ECX[2];
  iVar5 = -0x7fcfffdb;
  if (((psVar1 == (short *)0x0) || (*psVar1 == 0)) ||
     (iVar3 = FUN_00b84c52(psVar1,local_10,&local_8,iVar2 != 0), iVar3 != -0x7fcfffdb)) {
    if (local_8 == 0) {
      if (((short *)in_ECX[2] != (short *)0x0) && (*(short *)in_ECX[2] != 0)) {
        local_18 = 0;
        FUN_00b813a5(*in_ECX,&local_18);
      }
      local_c = FUN_00b75ba6(*in_ECX);
      while (local_c != 0) {
        uVar4 = FUN_00b755d5(local_c);
        iVar5 = FUN_00b754b7(uVar4,local_38);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = FUN_00b84c52(local_34,local_10,&local_8,iVar2 != 0);
        if (iVar5 == -0x7fcfffdb) {
          return -0x7fcfffdb;
        }
        if (local_8 != 0) goto LAB_00b8a69a;
        FUN_00b7556c(local_c,&local_c);
      }
      if (local_8 == 0) {
        local_18 = 0;
        FUN_00b813a5(*in_ECX,&local_18);
        return -0x7fcfffda;
      }
    }
LAB_00b8a69a:
    local_14 = 0;
    FUN_00b810a1(*in_ECX,&local_14);
    FUN_00b80f2f(1);
    iVar5 = FUN_00b81191(*in_ECX,local_8,0,local_14);
    FUN_00b80f2f(0);
    if (-1 < iVar5) {
      in_ECX[4] = in_ECX[4] | 4;
      iVar2 = FUN_00b8353d(local_8,0);
      return iVar2;
    }
  }
  return iVar5;
}



// ===== 00b91e33 FUN_00b91e33

undefined4 FUN_00b91e33(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_14 [16];
  
  *(undefined4 *)(param_1 + 8) = 1;
  if (*(int *)(in_ECX + 0x18) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    FUN_00b8f693(uVar1,local_14);
    FUN_00b8fb48(uVar1);
    FUN_00b88fb5(uVar1,local_14);
  }
  return 0;
}



// ===== 00b95fb8 FUN_00b95fb8

undefined4 FUN_00b95fb8(uint param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined4 *in_ECX;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) == 0) && (iVar3 = FUN_00b89365(*in_ECX), iVar3 != 0)) {
    psVar5 = (short *)in_ECX[0x17];
    if (psVar5 != (short *)0x0) {
      psVar1 = psVar5 + 1;
      do {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (param_1 <= (uint)((int)psVar5 - (int)psVar1 >> 1)) {
        while (param_1 < (uint)(in_ECX[0x1b] + in_ECX[0x1d])) {
          FUN_00b949c5();
        }
        while ((uint)(in_ECX[0x1b] + in_ECX[0x1d]) < param_1) {
          FUN_00b94a26();
        }
        return 0;
      }
    }
    uVar4 = 0x80070057;
  }
  else {
    uVar4 = 0x8000ffff;
  }
  return uVar4;
}



// ===== 00b99b52 FUN_00b99b52

int FUN_00b99b52(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint *in_ECX;
  uint uVar3;
  
  if (*param_1 == *in_ECX) {
    uVar3 = 0;
    if (*in_ECX != 0) {
      do {
        piVar2 = (int *)(*(int *)(in_ECX[2] + uVar3 * 4) + 4);
        if (((*piVar2 == 0) && (iVar1 = *(int *)(*(int *)(param_1[2] + uVar3 * 4) + 4), iVar1 != 0))
           && (iVar1 = FUN_00b75bf5(piVar2,iVar1), iVar1 < 0)) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *in_ECX);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7fcfffd1;
  }
  return iVar1;
}



// ===== 00b9ac48 FUN_00b9ac48

void FUN_00b9ac48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7df);
  w_memset();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b9b9b6 FUN_00b9b9b6

undefined4 FUN_00b9b9b6(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (*(short *)(in_ECX + 5) == 0) {
    *param_1 = *in_ECX;
    return 0;
  }
  uVar1 = FUN_00b9b92e();
  return uVar1;
}



// ===== 00b9ca9f FUN_00b9ca9f

undefined4 FUN_00b9ca9f(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar1 = FUN_00b9c26c();
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = *(undefined4 *)(in_ECX + 0x80);
  }
  else if (param_1 == 3) {
    uVar1 = *(undefined4 *)(in_ECX + 0xe8);
  }
  else if (param_1 == 5) {
    uVar1 = *(undefined4 *)(in_ECX + 0xec);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b9f27b FUN_00b9f27b

void FUN_00b9f27b(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_308 [116];
  undefined1 local_294 [140];
  undefined2 local_208 [256];
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_294;
  iVar2 = FUN_00b9c56e();
  if (iVar2 == 0) goto LAB_00b9f398;
  if (*(int *)(in_ECX + 0xbc) == 0) {
    FUN_00b9d194();
  }
  iVar2 = (*DAT_0198879c)(param_1);
  if (iVar2 == 0) goto LAB_00b9f398;
  uVar1 = (*DAT_01988794)(iVar2,0x80,0,0);
  if ((param_4 & 0x800) == 0) {
LAB_00b9f340:
    if ((param_4 & 8) != 0) {
      uVar3 = (*DAT_01988794)(iVar2,8,local_208,0x200);
      *(undefined2 *)((int)local_208 + (uVar3 & 0xfffffffe)) = 0;
      (*DAT_01988794)(iVar2,0x10,local_308,0x100);
      FUN_00b9eb22(local_208,uVar1,local_308);
    }
  }
  else {
    FUN_00b9d26a();
    uVar3 = (*DAT_01988794)(iVar2,0x800,local_208,0x200);
    local_208[uVar3 >> 1] = 0;
    FUN_00b9cf0b(local_208,uVar3 >> 1);
    if ((param_4 & 8) != 0) {
      FUN_00b9d194();
      goto LAB_00b9f340;
    }
  }
  (*DAT_01988798)(param_1,iVar2);
LAB_00b9f398:
  __security_check_cookie(local_8 ^ (uint)local_294);
  return;
}



// ===== 00ba113a FUN_00ba113a

void FUN_00ba113a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff2af4;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 1;
  return;
}



// ===== 00ba2c78 FUN_00ba2c78

void FUN_00ba2c78(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  if (iVar2 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 0x10);
      FUN_00b75333(iVar2);
      iVar2 = iVar1;
    } while (iVar1 != *(int *)(in_ECX + 0x10));
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 00ba2d46 FUN_00ba2d46

undefined4
FUN_00ba2d46(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (param_3 - param_1) * (param_6 - param_2) - (param_5 - param_1) * (param_4 - param_2);
  if (fVar1 <= 0.5) {
    if (-0.5 <= fVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00bad85c FUN_00bad85c

void FUN_00bad85c(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  bVar1 = *(byte *)((int)param_1 + 9);
  if (bVar1 < 8) {
    iVar2 = *param_1;
    if (bVar1 == 1) {
      pbVar4 = (byte *)((iVar2 - 1U >> 3) + param_2);
      pbVar5 = (byte *)(iVar2 + -1 + param_2);
      iVar3 = 7 - (iVar2 - 1U & 7);
      if (iVar2 != 0) {
        param_2 = iVar2;
        do {
          *pbVar5 = *pbVar4 >> ((byte)iVar3 & 0x1f) & 1;
          if (iVar3 == 7) {
            iVar3 = 0;
            pbVar4 = pbVar4 + -1;
          }
          else {
            iVar3 = iVar3 + 1;
          }
          pbVar5 = pbVar5 + -1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    else if (bVar1 == 2) {
      pbVar4 = (byte *)((iVar2 - 1U >> 2) + param_2);
      pbVar5 = (byte *)(iVar2 + -1 + param_2);
      iVar3 = (3 - (iVar2 - 1U & 3)) * 2;
      if (iVar2 != 0) {
        param_2 = iVar2;
        do {
          *pbVar5 = *pbVar4 >> ((byte)iVar3 & 0x1f) & 3;
          if (iVar3 == 6) {
            iVar3 = 0;
            pbVar4 = pbVar4 + -1;
          }
          else {
            iVar3 = iVar3 + 2;
          }
          pbVar5 = pbVar5 + -1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    else if (bVar1 == 4) {
      pbVar4 = (byte *)((iVar2 - 1U >> 1) + param_2);
      pbVar5 = (byte *)(iVar2 + -1 + param_2);
      iVar3 = (1 - (iVar2 - 1U & 1)) * 4;
      if (iVar2 != 0) {
        param_2 = iVar2;
        do {
          *pbVar5 = *pbVar4 >> ((byte)iVar3 & 0x1f) & 0xf;
          if (iVar3 == 4) {
            iVar3 = 0;
            pbVar4 = pbVar4 + -1;
          }
          else {
            iVar3 = 4;
          }
          pbVar5 = pbVar5 + -1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * iVar2;
  }
  return;
}

// ===== 00bb1208 FUN_00bb1208

undefined4 FUN_00bb1208(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xa0);
  for (; uVar1 < param_2; param_2 = param_2 - uVar1) {
    FUN_00bb0900(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
  }
  if (param_2 != 0) {
    FUN_00bb0900(param_1,*(undefined4 *)(param_1 + 0x9c),param_2);
  }
  iVar3 = FUN_00bb0917(param_1);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x10c) & 0x20;
    if (((bVar2 == 0) || ((*(ushort *)(param_1 + 0x5c) & 0x200) != 0)) &&
       ((bVar2 != 0 || ((*(ushort *)(param_1 + 0x5c) & 0x400) == 0)))) {
      FUN_00bac1d1(param_1,&DAT_00f0b108);
    }
    else {
      FUN_00bac1fd(param_1,&DAT_00f0b108);
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 00bb3f9b FUN_00bb3f9b

void FUN_00bb3f9b(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - *param_1) - param_1[1];
  param_1[2] = param_1[2] - iVar1;
  param_1[1] = param_1[1] + iVar1;
  return;
}



// ===== 00bb419d FUN_00bb419d

undefined4 FUN_00bb419d(uint param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = param_3;
  iVar4 = param_1;
  uVar5 = 0xffffffff;
  if ((((param_1 == 0) || (param_4 == 0)) || (piVar1 = (int *)(param_1 + 4), *piVar1 == 0)) ||
     ((*(uint *)(param_1 + 8) <= param_2 || (*(uint *)(param_1 + 8) - param_2 < param_3)))) {
    uVar5 = 0x80000006;
  }
  else {
    param_1 = 0;
    iVar3 = FUN_00b8692b(*piVar1,1,param_2);
    if (-1 < iVar3) {
      iVar4 = FUN_00b868df(*(undefined4 *)(iVar4 + 4),param_4,uVar2,&param_1);
      if ((-1 < iVar4) && (param_1 == uVar2)) {
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}



// ===== 00bbac4c FUN_00bbac4c

void FUN_00bbac4c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 0xe) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 10) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 7;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -9;
    *(ushort *)(param_1 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar2 = FUN_00bba75b();
  iVar1 = *(int *)(iVar2 + 0x16b4);
  if ((*(int *)(iVar2 + 0x16ac) - iVar1) + 0xb < 9) {
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 0xe) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 3;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -0xd;
      *(ushort *)(iVar2 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar1 = *(int *)(iVar2 + 0x16b4);
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 10) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 7;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -9;
      *(ushort *)(iVar2 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar2 = FUN_00bba75b();
  }
  *(undefined4 *)(iVar2 + 0x16ac) = 7;
  return;
}
// ===== 00bc3110 FUN_00bc3110

void FUN_00bc3110(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint local_c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    in_ECX[9] = in_ECX[9] + 1;
    FUN_00bc2ed0(param_2);
    cVar2 = FUN_00bc2b60(param_1,param_2);
    if (cVar2 == '\0') {
      iVar8 = 0;
      iVar5 = 0x20;
      piVar4 = (int *)(*in_ECX + 0xe08);
      do {
        iVar8 = iVar8 + piVar4[-2] + piVar4[-1] + piVar4[1] + *piVar4;
        iVar5 = iVar5 + -1;
        piVar4 = piVar4 + 4;
      } while (iVar5 != 0);
      local_c = 0;
      do {
        iVar5 = *in_ECX;
        iVar6 = local_c * 0x400 + iVar5;
        if (local_c == 3) {
          if (*(uint *)(iVar5 + 0xc00 + (uint)*(byte *)(param_1 + 3) * 4) == param_2) {
            if (*(byte *)(param_1 + 3) < 0x80) goto LAB_00bc33b1;
            uVar3 = 0;
            if (param_2 != 0) {
              iVar5 = param_2 * 4;
              do {
                *(undefined4 *)(in_ECX[6] + uVar3 * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar5);
                uVar3 = uVar3 + 1;
                iVar5 = iVar5 + -4;
              } while (uVar3 < param_2);
            }
          }
          else {
            *(int *)in_ECX[2] = iVar8;
            uVar3 = 4;
            do {
              piVar4 = (int *)(iVar6 + -4 + uVar3);
              piVar1 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar9 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar9 = *piVar4 + *piVar1;
            } while (uVar3 < 0x200);
            *(undefined4 *)(in_ECX[2] + 0x3fc) = 0;
            iVar5 = 0x3fc;
            iVar10 = 0x7f;
            do {
              piVar4 = (int *)(iVar5 + iVar6);
              piVar1 = (int *)(in_ECX[2] + iVar5);
              iVar5 = iVar5 + -4;
              iVar10 = iVar10 + -1;
              *(int *)(in_ECX[2] + iVar5) = *piVar4 + *piVar1;
            } while (iVar10 != 0);
            uVar3 = 0x208;
            piVar4 = (int *)(iVar6 + 0x208);
            do {
              iVar5 = -iVar6 + -8;
              piVar1 = (int *)((int)piVar4 + in_ECX[2] + iVar5);
              *piVar1 = *piVar1 + piVar4[-2];
              piVar1 = (int *)((int)piVar4 + in_ECX[2] + 4 + iVar5);
              *piVar1 = *piVar1 + piVar4[-1];
              *(int *)(in_ECX[2] + uVar3) = *(int *)(in_ECX[2] + uVar3) + *piVar4;
              piVar1 = (int *)((int)piVar4 + -iVar6 + in_ECX[2] + 4);
              *piVar1 = *piVar1 + piVar4[1];
              uVar3 = uVar3 + 0x10;
              piVar4 = piVar4 + 4;
// ===== 00bc71e0 FUN_00bc71e0

void FUN_00bc71e0(void)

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



// ===== 00bc8e20 FUN_00bc8e20

undefined4 FUN_00bc8e20(double param_1,float *param_2,char param_3,float *param_4)

{
  char cVar1;
  int in_ECX;
  char cVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  
  dVar4 = param_1 - *(double *)(in_ECX + 8);
  if ((double)*(float *)(in_ECX + 4) < dVar4) {
    if (((0.01 <= ABS(*param_2 - *(float *)(in_ECX + 0x10))) &&
        (0.01 <= ABS(param_2[1] - *(float *)(in_ECX + 0x14)))) &&
       (0.01 <= ABS(param_2[2] - *(float *)(in_ECX + 0x18)))) {
      *(double *)(in_ECX + 0xb8) = param_1;
    }
    fVar3 = (float)(param_1 - ((double)*(float *)(in_ECX + 0x28) + *(double *)(in_ECX + 0x30)));
    fVar5 = -0.5;
    if ((fVar3 < -0.5) || (fVar5 = 0.5, 0.5 < fVar3)) {
      fVar3 = fVar5;
    }
    fVar5 = *(float *)(in_ECX + 0x44);
    if (((fVar5 < ABS(*param_2 - (*(float *)(in_ECX + 0x1c) * fVar3 + *(float *)(in_ECX + 0x10))))
        || (fVar5 < ABS(param_2[1] - (*(float *)(in_ECX + 0x20) * fVar3 + *(float *)(in_ECX + 0x14))
                       ))) ||
       (fVar5 < ABS(param_2[2] - (*(float *)(in_ECX + 0x24) * fVar3 + *(float *)(in_ECX + 0x18)))))
    goto LAB_00bc90aa;
    if (param_3 != '\0') {
      if (((ABS(*(float *)(in_ECX + 0x1c)) < 0.01) || (ABS(*(float *)(in_ECX + 0x20)) < 0.01)) ||
         (ABS(*(float *)(in_ECX + 0x24)) < 0.01)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      if (((ABS(*param_4) < 0.01) || (ABS(param_4[1]) < 0.01)) || (ABS(param_4[2]) < 0.01)) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
      if (cVar1 != cVar2) goto LAB_00bc90aa;
    }
  }
  if (((dVar4 <= (double)*(float *)(in_ECX + 0x40)) || (1.0 <= param_1 - *(double *)(in_ECX + 0xb8))
      ) && (dVar4 <= 5.0)) {
    if (0.0 < *(double *)(in_ECX + 0xd8)) {
      dVar4 = param_1 - *(double *)(in_ECX + 0xd8);
      *(double *)(in_ECX + 0xe0) = *(double *)(in_ECX + 0xe0) - dVar4;
      *(double *)(in_ECX + 0xf0) = *(double *)(in_ECX + 0xf0) + dVar4;
    }
    *(double *)(in_ECX + 0xd8) = param_1;
    if (*(double *)(in_ECX + 0xe0) <= 0.0) {
      *(undefined8 *)(in_ECX + 0xe0) = 0x3ff0000000000000;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
    }
    return 0;
  }
LAB_00bc90aa:
  *(double *)(in_ECX + 8) = param_1;
  return 1;
}



// ===== 00bcb7a0 FUN_00bcb7a0

undefined4 FUN_00bcb7a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// ===== 00bd5d50 FUN_00bd5d50

void FUN_00bd5d50(void)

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



// ===== 00bd8ee0 FUN_00bd8ee0

void FUN_00bd8ee0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// ===== 00bea070 FUN_00bea070

void FUN_00bea070(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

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
  float10 fVar10;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  fVar5 = param_1[2];
  fVar6 = param_2[2];
  fVar7 = param_1[3];
  fVar8 = param_2[3];
  fVar10 = (float10)_CIsqrt();
  fVar9 = (float)fVar10;
  if (fVar9 <= 1e-16) {
    *param_7 = 0.0;
    local_50 = *param_2;
    local_4c = param_2[1];
    local_48 = param_2[2];
    fVar9 = param_2[3];
  }
  else {
    *param_7 = fVar9 * 0.5;
    fVar9 = 1.0 / fVar9;
    local_50 = fVar9 * (fVar1 + fVar2);
    local_4c = (fVar3 + fVar4) * fVar9;
    local_48 = (fVar5 + fVar6) * fVar9;
    fVar9 = fVar9 * (fVar7 + fVar8);
  }
  fVar1 = local_4c * param_4[2] - local_48 * param_4[1];
  fVar3 = *param_4 * local_48 - local_50 * param_4[2];
  fVar2 = local_50 * param_4[1] - *param_4 * local_4c;
  fVar10 = (float10)FUN_00b3f3d0(fVar2 * param_3[2] + fVar3 * param_3[1] + *param_3 * fVar1,
                                 param_3[2] * (fVar1 * local_4c - fVar3 * local_50) +
                                 param_3[1] * (fVar2 * local_50 - fVar1 * local_48) +
                                 *param_3 * (fVar3 * local_48 - fVar2 * local_4c));
  *param_6 = (float)fVar10;
  *param_5 = local_50;
  param_5[1] = local_4c;
  param_5[2] = local_48;
  param_5[3] = fVar9;
  return;
}



// ===== 00bf35d0 FUN_00bf35d0

void FUN_00bf35d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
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
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  uint local_148;
  float *local_144;
  
  uVar21 = (uint)*(ushort *)(param_4 + 2);
  iVar1 = uVar21 * 0x40 + 0x14 + param_4;
  pfVar20 = (float *)(uVar21 * 0x30 + 0x10 + param_4);
  pfVar2 = (float *)(param_4 + 0x14 + uVar21 * 0x3c);
  pfVar2[-1] = 0.0;
  if (uVar21 != 0) {
    pfVar19 = (float *)(param_4 + 0x28);
    pfVar23 = pfVar2;
    local_148 = uVar21;
    local_144 = pfVar20;
    while( true ) {
      iVar22 = *(int *)((iVar1 - (int)pfVar2) + (int)pfVar23);
      iVar17 = iVar22 + param_3;
      iVar18 = *(int *)((iVar1 - (int)pfVar2) + 4 + (int)pfVar23) + param_3;
      local_148 = local_148 - 1;
      fVar4 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(param_4 + 0xc);
      *pfVar23 = ((*(float *)(param_4 + 8) * pfVar19[-3] -
                  ((*(float *)(iVar18 + 0x54) * pfVar19[3] + *(float *)(iVar17 + 0x54) * pfVar19[-1]
                   + (*(float *)(iVar17 + 0x44) - *(float *)(iVar18 + 0x44)) * pfVar19[-5]) * fVar4
                   + ((*(float *)(iVar18 + 0x24) - *(float *)(iVar18 + 0x54)) * pfVar19[3] +
                      (*(float *)(iVar17 + 0x24) - *(float *)(iVar17 + 0x54)) * pfVar19[-1] +
                     ((*(float *)(iVar17 + 0x14) - *(float *)(iVar17 + 0x44)) -
                     (*(float *)(iVar18 + 0x14) - *(float *)(iVar18 + 0x44))) * pfVar19[-5]) * fVar3
                   + fVar4 * (*(float *)(iVar18 + 0x50) * pfVar19[2] +
                              *(float *)(iVar17 + 0x50) * pfVar19[-2] +
                             (*(float *)(iVar17 + 0x40) - *(float *)(iVar18 + 0x40)) * pfVar19[-6])
                     + fVar3 * ((*(float *)(iVar18 + 0x20) - *(float *)(iVar18 + 0x50)) * pfVar19[2]
                                + (*(float *)(iVar17 + 0x20) - *(float *)(iVar17 + 0x50)) *
                                  pfVar19[-2] +
                               ((*(float *)(iVar22 + 0x10 + param_3) - *(float *)(iVar17 + 0x40)) -
                               (*(float *)(iVar18 + 0x10) - *(float *)(iVar18 + 0x40))) *
                               pfVar19[-6]) +
                  fVar4 * (*(float *)(iVar18 + 0x58) * pfVar19[4] +
                           *(float *)(iVar17 + 0x58) * *pfVar19 +
                          (*(float *)(iVar17 + 0x48) - *(float *)(iVar18 + 0x48)) * pfVar19[-4]) +
                  fVar3 * ((*(float *)(iVar18 + 0x28) - *(float *)(iVar18 + 0x58)) * pfVar19[4] +
                           (*(float *)(iVar17 + 0x28) - *(float *)(iVar17 + 0x58)) * *pfVar19 +
                          ((*(float *)(iVar17 + 0x18) - *(float *)(iVar17 + 0x48)) -
                          (*(float *)(iVar18 + 0x18) - *(float *)(iVar18 + 0x48))) * pfVar19[-4])))
                 - pfVar23[-1] * *local_144) / local_144[1];
      if (local_148 == 0) break;
      pfVar19 = pfVar19 + 0xc;
      pfVar23 = pfVar23 + 1;
      local_144 = local_144 + 3;
    }
  }
  iVar22 = uVar21 - 1;
  if (-1 < iVar22) {
// ===== 00c0a870 FUN_00c0a870

void FUN_00c0a870(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  return;
}



// ===== 00e96c50 FUN_00e96c50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e96c50(void)

{
  _DAT_01942d20 = 0x7d02e0;
  _DAT_01942d28 = 0;
  _DAT_01942d30 = 0x7d0780;
  _DAT_01942d38 = 0;
  _DAT_01942d40 = 0x7d0400;
  _DAT_01942d48 = 0;
  _DAT_01942d50 = 0x7d02c0;
  _DAT_01942d58 = 0;
  return;
}




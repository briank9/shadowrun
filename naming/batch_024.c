// ===== 00404ec0 FUN_00404ec0

void FUN_00404ec0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  lpCriticalSection = DAT_01268de8;
  if ((DAT_01277b98 != 0.0) && (DAT_01277b90 != 0.0)) {
    EnterCriticalSection(DAT_01268de8);
    iVar1 = 0;
    if (0 < DAT_01268da0) {
      do {
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_01268da0);
    }
    LeaveCriticalSection(lpCriticalSection);
    if (DAT_01278c34 != 0) {
      return;
    }
  }
  return;
}



// ===== 00407c70 FUN_00407c70

undefined4 FUN_00407c70(void)

{
  return 1;
}



// ===== 00407d10 FUN_00407d10

void FUN_00407d10(void)

{
  return;
}



// ===== 00407db0 FUN_00407db0

undefined4 FUN_00407db0(void)

{
  return 1;
}



// ===== 00407ef0 FUN_00407ef0

undefined4 FUN_00407ef0(void)

{
  return 1;
}



// ===== 004113f0 FUN_004113f0

void FUN_004113f0(int param_1)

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



// ===== 00415ac0 FUN_00415ac0

uint FUN_00415ac0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0b7e400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409e5000412b70);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00419eb0 FUN_00419eb0

void FUN_00419eb0(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa4) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0041ab10 FUN_0041ab10

undefined4 FUN_0041ab10(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ad4b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x174,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CSettings_Control_Xbox_Buttons::ctor_dtor(uVar1);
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



// ===== 0041d080 FUN_0041d080

uint FUN_0041d080(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b9e000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412cb00041a3e0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041db40 FUN_0041db40

void FUN_0041db40(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041dad0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e71d8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041e1d0 FUN_0041e1d0

uint FUN_0041e1d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c20000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413b300041ad50);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041ea60 FUN_0041ea60

void FUN_0041ea60(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e9f0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"MatchLoading");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e52f0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 004277e0 FUN_004277e0

void FUN_004277e0(void)

{
  FUN_00711bb0(L"round_timer");
  return;
}



// ===== 00429bd0 FUN_00429bd0

int FUN_00429bd0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_004298b0(&local_1c);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00437ff0 FUN_00437ff0

void FUN_00437ff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0043ca30 FUN_0043ca30

undefined4 FUN_0043ca30(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int in_ECX;
  
  FUN_0043c700(*(undefined4 *)(in_ECX + 8),*param_2,param_2[1] == 0);
  *param_3 = 1;
  return 0;
}



// ===== 0043d6b0 FUN_0043d6b0

void FUN_0043d6b0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d1a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043eef0 FUN_0043eef0

void FUN_0043eef0(int param_1,undefined1 param_2)

{
  FUN_0043ee30();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// ===== 004410b0 FUN_004410b0

void FUN_004410b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00441300 FUN_00441300

undefined4 FUN_00441300(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00440fb0(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 004503c0 FUN_004503c0

void FUN_004503c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451b30 FUN_00451b30

int FUN_00451b30(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451a10();
  if ((iVar1 < 0) || (iVar2 = FUN_00451af0(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451ac0();
  return iVar1;
}



// ===== 0045c900 FUN_0045c900

void FUN_0045c900(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  char local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cfc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x14) == 0) {
    local_14[0] = '\0';
    FUN_00447bb0(local_18,0x7e,FUN_0045c890,local_14,0,0,DAT_01106d90 ^ (uint)(local_18 + -4));
    local_4 = 0;
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 4))(local_18);
    std::bad_alloc::ctor_dtor(uVar1);
    local_4 = 0xffffffff;
    FUN_00489250();
    while (local_14[0] == '\0') {
      FUN_00475200(0x3f800000);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0045cbf0 FUN_0045cbf0

void FUN_0045cbf0(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 8))();
  FUN_00b878d9(uVar1);
  return;
}



// ===== 0045d150 FUN_0045d150

void FUN_0045d150(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00466dc0 FUN_00466dc0

bool FUN_00466dc0(void)

{
  undefined4 *in_ECX;
  short *psVar1;
  
  psVar1 = (short *)*in_ECX;
  if (psVar1 == (short *)0x0) {
    return true;
  }
  for (; (*psVar1 == 0x20 || (*psVar1 == 9)); psVar1 = psVar1 + 1) {
  }
  return *psVar1 == 0;
}



// ===== 00469bd0 FUN_00469bd0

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



// ===== 0046a070 FUN_0046a070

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



// ===== 0046ec00 FUN_0046ec00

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



// ===== 00471380 FUN_00471380

void FUN_00471380(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 00471c30 FUN_00471c30

void FUN_00471c30(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(0);
  in_ECX[1] = -0x14;
  return;
}



// ===== 00472900 FUN_00472900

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

// ===== 004749c0 FUN_004749c0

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
// ===== 004768d0 FUN_004768d0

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



// ===== 0047fff0 FUN_0047fff0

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



// ===== 004811e0 FUN_004811e0

undefined4 FUN_004811e0(void)

{
  return 0;
}



// ===== 004827d0 FUN_004827d0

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



// ===== 00484af0 FUN_00484af0

void FUN_00484af0(void)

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



// ===== 00485100 FUN_00485100

undefined4 * FUN_00485100(uint *param_1)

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



// ===== 00489080 FUN_00489080

void FUN_00489080(uint param_1)

{
  int iVar1;
  uint Comperand;
  uint uVar2;
  undefined4 *in_ECX;
  bool bVar3;
  
  iVar1 = (param_1 & 0xfff) * 8;
  Comperand = *(uint *)(&DAT_0126e4cc + iVar1);
  while ((0 < (int)Comperand && ((Comperand & 0xffffff) == param_1))) {
    uVar2 = InterlockedCompareExchange
                      ((LONG *)(&DAT_0126e4cc + iVar1),Comperand + 0x1000000,Comperand);
    bVar3 = uVar2 == Comperand;
    Comperand = uVar2;
    if (bVar3) {
      *in_ECX = *(undefined4 *)(&DAT_0126e4c8 + iVar1);
      return;
    }
  }
  *in_ECX = 0;
  return;
}



// ===== 0048e5b0 FUN_0048e5b0

void FUN_0048e5b0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6614) = 0;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 0x214) = 0;
  return;
}



// ===== 00492cb0 FUN_00492cb0

undefined4
FUN_00492cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00492bb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 0049d0c0 FUN_0049d0c0

void FUN_0049d0c0(void)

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



// ===== 004a47c0 FUN_004a47c0

void FUN_004a47c0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a37b0(param_1,param_2);
  return;
}



// ===== 004b5380 FUN_004b5380

undefined4 FUN_004b5380(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e323e8;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      FUN_00489070();
      ExceptionList = local_c;
      return param_1;
    }
    puVar3 = (undefined4 *)FUN_00492c70(uVar2);
    FUN_00489080(*puVar3);
    local_4 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    FUN_00489250();
    iVar4 = *(int *)(in_ECX + 0x10);
    ppvVar1 = ExceptionList;
  }
  FUN_00489210(&local_10);
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return param_1;
}



// ===== 004b56c0 FUN_004b56c0

void FUN_004b56c0(void)

{
  int in_ECX;
  byte unaff_retaddr;
  
  Ordinal_5017(*(undefined4 *)(in_ECX + 8));
  *(undefined4 *)(in_ECX + 8) = 0;
  if ((unaff_retaddr & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004b57a0 FUN_004b57a0

void FUN_004b57a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004bf5e0 FUN_004bf5e0

void FUN_004bf5e0(int param_1,uint *param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_30;
  int local_2c;
  
  piVar2 = param_3;
  if (0 < *(int *)(param_1 + 0x1d0)) {
    in_ECX[0x12] = *(int *)(param_1 + 0x5c);
    in_ECX[0xf] = *(int *)(param_1 + 0x50);
    in_ECX[0x10] = *(int *)(param_1 + 0x54);
    in_ECX[0x11] = *(int *)(param_1 + 0x58);
  }
  in_ECX[0xb] = 0;
  in_ECX[0xc] = -0x40800000;
  in_ECX[0xd] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  in_ECX[10] = -1;
  in_ECX[0x13] = -1;
  local_30 = *param_2;
  if ((int)*(uint *)(param_1 + 0x1d0) < (int)*param_2) {
    local_30 = *(uint *)(param_1 + 0x1d0);
  }
  if (local_30 <= (uint)in_ECX[5]) {
    in_ECX[4] = local_30;
  }
  if (local_30 <= (uint)in_ECX[9]) {
    in_ECX[8] = local_30;
  }
  if (0 < (int)local_30) {
    piVar4 = in_ECX + 6;
    for (uVar7 = local_30; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
  }
  iVar5 = *param_3;
  local_2c = 0;
  if (0 < iVar5) {
    iVar9 = 0;
    do {
      piVar4 = (int *)(piVar2[2] + iVar9);
      uVar7 = *(uint *)(piVar2[2] + iVar9) & 0xffff;
      param_3 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
      if ((&DAT_011e8cf4)[uVar7 * 2] != *piVar4) {
        param_3 = (int *)0x0;
      }
      iVar8 = (&DAT_011e8cf0)[(piVar4[3] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[3] & 0xffffU) * 2] != piVar4[3]) {
        iVar8 = 0;
      }
      if ((((*(int *)(param_1 + 0x40) == *(int *)((int)param_3 + 0x10)) &&
           (*(int *)(param_1 + 0x44) == *(int *)((int)param_3 + 0x14))) &&
          (*(int *)(*(int *)(param_2[2] + 4) + 0x10) == *(int *)(iVar8 + 0x10))) &&
         (*(int *)(*(int *)(param_2[2] + 4) + 0x14) == *(int *)(iVar8 + 0x14))) {
        *in_ECX = param_1 + 0x40;
        in_ECX[1] = (int)piVar4;
        goto LAB_004bf79b;
      }
      local_2c = local_2c + 1;
      iVar9 = iVar9 + 0x18;
    } while (local_2c < iVar5);
  }
  iVar5 = FUN_004811c0(L"Didn\'t find appropriate rig");
  if (iVar5 != 0) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
// ===== 004d1ef0 FUN_004d1ef0

void FUN_004d1ef0(uint param_1,int param_2)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  uint *puVar4;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0x34 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x34);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0x34,param_1,(_func_void_void_ptr *)&LAB_004d1bd0,FUN_004d0fc0);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar2 = local_8 + param_2 * 0xd + 5;
          do {
            puVar4 = (uint *)((int)(puVar2 + -0xd) + *in_ECX + (-0x14 - (int)local_8));
            param_2 = param_2 + -1;
            puVar2[-0x12] = *puVar4;
            FUN_004d1c00(puVar4 + 1);
            FUN_004d1e00(puVar4 + 5);
            puVar2[-7] = puVar4[0xb];
            *(char *)(puVar2 + -6) = (char)puVar4[0xc];
            puVar2 = puVar2 + -0xd;
          } while (param_2 != 0);
        }
        if (*in_ECX != 0) {
          FUN_004d1000(3);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,0x34,*(int *)((int)pvVar1 + -4),FUN_004d0fc0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// ===== 004d2030 FUN_004d2030

void FUN_004d2030(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *local_c;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar5 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x34,*(int *)((int)pvVar2 + -4),FUN_004d0fc0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x34 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x34);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (local_c,0x34,uVar1,(_func_void_void_ptr *)&LAB_004d1bd0,FUN_004d0fc0);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      puVar3 = local_c + iVar5 * 0xd + 5;
      while( true ) {
        puVar7 = puVar3 + -0xd;
        iVar6 = in_ECX[2] + (-0x14 - (int)local_c);
        iVar5 = iVar5 + -1;
        puVar3[-0x12] = *(uint *)(iVar6 + (int)puVar7);
        FUN_004d1c00((int)puVar7 + iVar6 + 4);
        FUN_004d1e00((int)puVar7 + iVar6 + 0x14);
        puVar3[-7] = *(uint *)((int)puVar7 + iVar6 + 0x2c);
        *(undefined1 *)(puVar3 + -6) = *(undefined1 *)((int)puVar7 + iVar6 + 0x30);
        if (iVar5 == 0) break;
        puVar3 = puVar7;
      }
    }
    if (in_ECX[2] != 0) {
      FUN_004d1000(3);
    }
  }
  in_ECX[2] = (int)local_c;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}


// ===== 004d4900 FUN_004d4900

void FUN_004d4900(void)

{
  FUN_004d3b30();
  return;
}



// ===== 004d9390 FUN_004d9390

undefined4 FUN_004d9390(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *puStack_2c;
  undefined4 local_28;
  undefined4 *puStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3364c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _local_30 = CONCAT44(&local_3c,*(undefined4 *)(in_ECX + 0x2014));
  local_3c = 1;
  local_20 = 1;
  local_18 = 0;
  local_34 = 0xf;
  local_38 = 2;
  local_40 = 2;
  _local_28 = CONCAT44(&local_40,2);
  local_10 = param_1;
  puStack_8 = (undefined1 *)
              Ordinal_5008(&local_34,0,in_ECX + 0x2010,
                           DAT_01106d90 ^ (int)register0x00000010 - 0x4cU);
  if ((int)puStack_8 < 0) {
    piVar2 = DAT_01279024;
    if (DAT_01279024 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01279024 == (int *)0x0) {
        if ((DAT_01279020 & 1) == 0) {
          DAT_01279020 = DAT_01279020 | 1;
          local_10 = 0;
          FUN_00473140(3,"voice");
          local_10 = 0xffffffff;
        }
        DAT_01279024 = &DAT_01279014;
      }
      piVar2 = DAT_01279024;
      FUN_00471d80();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      FUN_00472900(piVar2,"XHVCreateEngine failed, hr=0x%x",puStack_8);
    }
    ExceptionList = (void *)local_18;
    return 0;
  }
  piVar2 = DAT_01279010;
  if (DAT_01279010 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01279010 == (int *)0x0) {
      if ((DAT_01279020 & 2) == 0) {
        DAT_01279020 = DAT_01279020 | 2;
        local_10 = 1;
        FUN_00473140(1,"voice");
        local_10 = 0xffffffff;
      }
      DAT_01279010 = &DAT_01279004;
    }
    piVar2 = DAT_01279010;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
// ===== 004dc290 FUN_004dc290

void FUN_004dc290(int param_1)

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



// ===== 004e05d0 FUN_004e05d0

void FUN_004e05d0(void)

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



// ===== 004e9570 FUN_004e9570

void FUN_004e9570(void)

{
  FUN_004e9150();
  return;
}



// ===== 004eaa20 FUN_004eaa20

int * FUN_004eaa20(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  *unaff_retaddr = unaff_ESI;
  return piVar1;
}



// ===== 004ec570 FUN_004ec570

int * FUN_004ec570(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0x4c))();
    if ((cVar1 != '\0') && (piVar2[0x40] == *param_1)) break;
    piVar2 = (int *)FUN_00480de0();
  }
  return piVar2;
}



// ===== 004ee7c0 FUN_004ee7c0

void FUN_004ee7c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// ===== 004f4470 FUN_004f4470

void FUN_004f4470(int *param_1)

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



// ===== 005008d0 FUN_005008d0

undefined4 FUN_005008d0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  int in_ECX;
  byte bVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  uint local_80;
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
  
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x1c);
  fVar8 = fVar2 * fVar2;
  local_20 = fVar4 * fVar4;
  local_40 = ((fVar3 * fVar3 + fVar5 * fVar5) - fVar8) - local_20;
  local_34 = (fVar3 * fVar2 - fVar5 * fVar4) * 2.0;
  local_28 = (fVar5 * fVar2 + fVar4 * fVar3) * 2.0;
  local_3c = (fVar5 * fVar4 + fVar3 * fVar2) * 2.0;
  fVar9 = fVar5 * fVar5 - fVar3 * fVar3;
  fVar6 = *param_2;
  local_30 = (fVar8 + fVar9) - local_20;
  local_24 = (fVar4 * fVar2 - fVar5 * fVar3) * 2.0;
  local_38 = (fVar4 * fVar3 - fVar5 * fVar2) * 2.0;
  local_2c = (fVar5 * fVar3 + fVar4 * fVar2) * 2.0;
  iVar1 = param_1 + 0x20;
  local_20 = (fVar9 - fVar8) + local_20;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  fVar15 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar16 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar17 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar18 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar19 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  fVar20 = (float10)FUN_004fd420(param_1,&local_40,iVar1);
  if ((float)(fVar16 + (float10)fVar6) < 0.0) {
    bVar14 = 0;
  }
  else {
    bVar14 = 2;
  }
  if ((float)(fVar17 + (float10)fVar6) < 0.0) {
    bVar12 = 0;
  }
  else {
    bVar12 = 4;
  }
  if ((float)(fVar18 + (float10)fVar6) < 0.0) {
    bVar10 = 0;
// ===== 00509fa0 FUN_00509fa0

void FUN_00509fa0(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  FUN_004f7a30(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,2);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x122,2);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x124,2);
  }
  return;
}



// ===== 0050e8e0 FUN_0050e8e0

undefined1 FUN_0050e8e0(void)

{
  return 0;
}



// ===== 0051b5e0 FUN_0051b5e0

void FUN_0051b5e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0051bff0 FUN_0051bff0

void FUN_0051bff0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 00543320 FUN_00543320

void FUN_00543320(void)

{
  undefined4 in_ECX;
  
  DAT_012799ac = in_ECX;
  return;
}



// ===== 005462c0 FUN_005462c0

int FUN_005462c0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStackY_c4 [128];
  int local_28;
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e385f8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  local_28 = 0;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    uVar8 = 1;
    do {
      iVar1 = (&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if (((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (iVar1 != 0)) &&
          (cVar4 = FUN_00488ca0(DAT_01279a70), cVar4 != '\0')) && (*(int *)(iVar1 + 0x44) != 0)) {
        if ((param_1[1] <= local_28) && (uVar8 != param_1[1])) {
          if ((int)uVar8 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*param_1,DAT_011e86d8);
          }
          iVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar8 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar8 * 4),&DAT_011e86e0,uVar5);
          if (*param_1 != 0) {
            uVar5 = param_1[1];
            if ((int)uVar8 < param_1[1]) {
              uVar5 = uVar8;
            }
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined4 *)(iVar6 + (uVar5 - 1) * 4) = *(undefined4 *)(*param_1 + -4 + uVar5 * 4);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*param_1,DAT_011e86d8);
          }
          *param_1 = iVar6;
          param_1[1] = uVar8;
        }
        *(int *)(*param_1 + local_28 * 4) = iVar1;
        local_28 = local_28 + 1;
        uVar8 = uVar8 + 1;
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar7 = (int *)local_18[2];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
          if (*(char *)(*piVar7 + 0x21) == '\0') {
            piVar3 = (int *)*piVar7;
            do {
              piVar7 = piVar3;
              piVar3 = (int *)*piVar7;
            } while (*(char *)(*piVar7 + 0x21) == '\0');
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          while ((piVar7 = piVar3, cVar4 == '\0' && (local_18 == (int *)piVar7[2]))) {
            cVar4 = *(char *)(piVar7[1] + 0x21);
// ===== 00548490 FUN_00548490

void FUN_00548490(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00553f60 FUN_00553f60

void FUN_00553f60(void)

{
  FUN_00552ce0();
  return;
}



// ===== 0057edd0 FUN_0057edd0

void FUN_0057edd0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  
  FUN_0053cfe0();
  iVar2 = FUN_0053a170();
  FUN_0055fbf0(0);
  iVar3 = FUN_00560700();
  uVar1 = *(undefined4 *)(iVar3 + 0x18);
  uVar4 = *(uint *)(iVar2 + 0x70) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 0x70)) {
    iVar5 = 0;
  }
  uVar4 = *(uint *)(iVar5 + 0x40) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar5 + 0x40)) {
    iVar2 = 0;
  }
  (**(code **)(*in_ECX + 300))(*(undefined4 *)(iVar2 + 0x44));
  FUN_0057eae0(uVar1,**(undefined4 **)(iVar3 + 0x24));
  FPStateSaver::ctor_dtor(uVar1,0);
  return;
}



// ===== 00586e20 FUN_00586e20

void FUN_00586e20(void)

{
  FUN_005861a0();
  return;
}



// ===== 0058d4a0 FUN_0058d4a0

void FUN_0058d4a0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00594d20 FUN_00594d20

uint FUN_00594d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  uVar1 = FUN_005dc540(param_1,local_20,param_2);
  if (local_1c == -1) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_005de560(local_20,param_3,param_4);
  return uVar1;
}



// ===== 005951c0 FUN_005951c0

void FUN_005951c0(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x2f);
  return;
}



// ===== 00598600 FUN_00598600

int FUN_00598600(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// ===== 0059b960 FUN_0059b960

void FUN_0059b960(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint *puVar8;
  undefined1 auStack_4e [2];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3bb48;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_4e + -10);
  ExceptionList = &local_14;
  local_38 = in_ECX + 0xcc;
  local_34 = 0;
  FUN_00480c70(uVar2);
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar3 + 0xd4))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      iStack_48 = *(int *)(in_ECX + 0x168);
      uStack_c = 0;
      if (iStack_48 != 0) {
        InterlockedIncrement((LONG *)(iStack_48 + -4));
      }
      thunk_FUN_00402130(&DAT_00f29dd8);
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xd4))();
      thunk_FUN_00402130(*puVar4);
      FUN_004b8060(piVar3,&iStack_48);
      uStack_c = 0xffffffff;
      if ((iStack_48 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_48 + -4)), LVar5 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_48 + -4,DAT_011e86d8);
      }
    }
    piVar3 = (int *)FUN_00480de0();
  }
  iVar7 = in_ECX + 0x8c;
  local_2c = 0;
  local_3c = iVar7;
  local_30 = iVar7;
  FUN_00480c70(uVar2);
  iVar6 = FUN_00480de0();
  while (iVar6 != 0) {
    FUN_00480d20();
    iStack_44 = *(int *)(in_ECX + 0x168);
    uStack_c = 1;
    if (iStack_44 != 0) {
      InterlockedIncrement((LONG *)(iStack_44 + -4));
    }
    thunk_FUN_00402130(&DAT_00f29dd8);
    thunk_FUN_00402130(*(undefined4 *)(iVar6 + 0x16c));
    FUN_004b8060(iVar6,&iStack_44);
    uStack_c = 0xffffffff;
    if ((iStack_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_44 + -4)), LVar5 == 0)) {
// ===== 005a3130 FUN_005a3130

void FUN_005a3130(undefined4 param_1)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_005a42c0(param_1);
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 005ae190 FUN_005ae190

void FUN_005ae190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ad6f0(param_1,param_2,param_3);
  return;
}



// ===== 005c2ab0 FUN_005c2ab0

void FUN_005c2ab0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  if (param_1 != 0) {
    FUN_00480c70();
    iVar3 = FUN_00480de0();
    while (iVar3 != 0) {
      FUN_00480d20();
      uVar4 = *(uint *)(iVar3 + 0x84) & 0xffff;
      piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x84)) && (piVar1 != (int *)0x0)) {
        uVar5 = (**(code **)(*in_ECX + 0x154))();
        (**(code **)(*piVar1 + 0x154))(uVar5);
        cVar2 = FUN_004e9f90(uVar5);
        iVar3 = DAT_01279278;
        if ((cVar2 != '\0') && (piVar1 != in_ECX)) {
          *(undefined2 *)(DAT_01279278 + 0x10) = *(undefined2 *)(param_1 + 0x16c);
          *(undefined4 *)(iVar3 + 4) = 0x1a;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          (**(code **)(*piVar1 + 0x38))(iVar3);
        }
      }
      iVar3 = FUN_00480de0();
    }
  }
  return;
}



// ===== 005c3020 FUN_005c3020

void FUN_005c3020(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    FUN_005c27e0(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// ===== 005c5260 FUN_005c5260

void FUN_005c5260(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x184) + 8))();
  iVar1 = *(int *)(in_ECX + 0x24c);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x254) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x250) - iVar1 >> 2)
     )) {
    FUN_005c3910(*(undefined4 *)(in_ECX + 0x250),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x250);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0x250) = puVar2 + 1;
  return;
}



// ===== 005c8520 FUN_005c8520

void FUN_005c8520(void)

{
  LONG LVar1;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(&DAT_00f0d35c);
  local_4 = 0;
  FUN_00585c70(&local_10);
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



// ===== 005cac20 FUN_005cac20

void FUN_005cac20(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = DAT_01277b18;
  puStack_8 = &LAB_00e3e508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01277b18 + 0xc);
  local_4 = 0;
  EnterCriticalSection(lpCriticalSection);
  local_18 = (int *)**(int **)(iVar1 + 4);
  piVar5 = (int *)(iVar1 + 4);
  if (local_18 != (int *)*piVar5) {
    do {
      iVar1 = (&DAT_011e8cf0)[(local_18[4] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[4] & 0xffffU) * 2] == local_18[4]) && (iVar1 != 0)) &&
         (cVar4 = FUN_00488ca0(DAT_01279db4), cVar4 != '\0')) {
        *(undefined4 *)(iVar1 + 0x3c) = 0;
      }
      if (*(char *)((int)local_18 + 0x15) == '\0') {
        piVar2 = (int *)local_18[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar4 = *(char *)(*piVar2 + 0x15);
          local_18 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar2 + 0x15);
            local_18 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x15);
          piVar3 = (int *)local_18[1];
          piVar2 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar2 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x15);
            piVar3 = (int *)local_18[1];
            piVar2 = local_18;
          }
        }
      }
    } while (local_18 != (int *)*piVar5);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 005ce9d0 FUN_005ce9d0

void FUN_005ce9d0(uint *param_1)

{
  uint *in_ECX;
  uint uVar1;
  
  *in_ECX = *in_ECX ^ (*param_1 ^ *in_ECX) & 1;
  uVar1 = (*param_1 ^ *in_ECX) & 2 ^ *in_ECX;
  *in_ECX = uVar1;
  uVar1 = (*param_1 ^ uVar1) & 4 ^ uVar1;
  *in_ECX = uVar1;
  *in_ECX = (*param_1 ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005cfe00 FUN_005cfe00

undefined1 FUN_005cfe00(double param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x495) != '\0') {
    return 1;
  }
  if (*(double *)(in_ECX + 0x498) == 0.0) {
    iVar1 = FUN_005bf2d0();
    *(undefined8 *)(in_ECX + 0x498) = *(undefined8 *)(iVar1 + 0x30);
  }
  iVar1 = FUN_005bf2d0();
  if (param_1 <= *(double *)(iVar1 + 0x30) - *(double *)(in_ECX + 0x498)) {
    *(undefined1 *)(in_ECX + 0x495) = 1;
    iVar1 = FUN_005bf2d0();
    *(undefined8 *)(in_ECX + 0x4a0) = *(undefined8 *)(iVar1 + 0x30);
  }
  return *(undefined1 *)(in_ECX + 0x495);
}



// ===== 005cfe80 FUN_005cfe80

void FUN_005cfe80(int param_1,float param_2)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c8) != 0) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x4c8) + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)(in_ECX + 0x4c8) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) + 1;
  }
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_2;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&DAT_011e8cf0)[uVar2 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// ===== 005d8aa0 FUN_005d8aa0

uint FUN_005d8aa0(int param_1)

{
  char *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (in_ECX[param_1] != *in_ECX) {
      return (uint)in_ECX & 0xffffff00;
    }
    iVar1 = iVar1 + 1;
    in_ECX = in_ECX + 1;
  } while (iVar1 < 0x10);
  return CONCAT31((int3)((uint)in_ECX >> 8),1);
}



// ===== 005d8c20 FUN_005d8c20

bool FUN_005d8c20(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_40 [64];
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  iVar1 = swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
                    L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_40 + 4,
                    local_40 + 8,local_40 + 0xc,local_40 + 0x10,local_40 + 0x14,local_40 + 0x18,
                    local_40 + 0x1c,local_40 + 0x20,local_40 + 0x24,local_40 + 0x28,local_40 + 0x2c,
                    local_40 + 0x30,local_40 + 0x34,local_40 + 0x38,local_40 + 0x3c);
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar2 + in_ECX) = local_40[iVar2 * 4];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return iVar1 == 0x10;
}



// ===== 005daab0 FUN_005daab0

void FUN_005daab0(void)

{
  FUN_00521ab0();
  return;
}



// ===== 005daad0 FUN_005daad0

bool FUN_005daad0(int param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(short *)(*(int *)(in_ECX + 0x28) + *(int *)(param_1 + 8) * 2) == -1) {
    return false;
  }
  local_18 = *param_2 - *(float *)(param_1 + 0x14);
  local_14 = param_2[1] - *(float *)(param_1 + 0x18);
  local_10 = param_2[2] - *(float *)(param_1 + 0x1c);
  FUN_00598270(&local_18);
  local_1c = local_8;
  FUN_005efc80(&local_1c);
  local_1c = local_c;
  FUN_00608c40(&local_1c);
  iVar1 = FUN_006083a0(0,1,0,param_3);
  return 0 < iVar1;
}



// ===== 005dafd0 FUN_005dafd0

void FUN_005dafd0(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  int in_ECX;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_00522930(local_c,&local_18);
  fVar1 = *(float *)(in_ECX + 0xc);
  local_18 = (float)param_1 * fVar1 * 16.0 + local_18;
  local_14 = (float)param_2 * *(float *)(in_ECX + 8) + local_14;
  *param_4 = local_18;
  local_10 = (float)param_3 * fVar1 * 16.0 + local_10;
  param_4[2] = local_10;
  param_4[1] = local_14;
  *param_4 = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_18;
  param_4[1] = *(float *)(in_ECX + 8) * 0.5 + local_14;
  param_4[2] = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_10;
  return;
}



// ===== 005eab80 FUN_005eab80

int FUN_005eab80(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 0x1d;
  uVar1 = param_1 >> 0x19 & 0xf;
  if (((uVar2 == 1) || (uVar2 == 4)) || (uVar2 == 3)) {
    return (param_1 & 0x1ffffff) * 0x160 +
           *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x38) + 0x30 + uVar1 * 0x40);
  }
  return (param_1 & 0x1ffffff) * 0x160 +
         *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30) + 0x30 + uVar1 * 0x40);
}



// ===== 005ec640 FUN_005ec640

void FUN_005ec640(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_005926c0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 005efc30 FUN_005efc30

void FUN_005efc30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2e300 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2e304 + param_1 * 8);
  return;
}



// ===== 005f7760 FUN_005f7760

void FUN_005f7760(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) | param_1;
  return;
}



// ===== 005f8860 FUN_005f8860

void FUN_005f8860(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005f8800(uVar3,param_2,&param_3);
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
// ===== 005f9470 FUN_005f9470

void FUN_005f9470(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_ECX;
  undefined4 uVar7;
  
  fVar1 = (float)in_ECX[0x18] - (float)in_ECX[0x15];
  fVar2 = (float)in_ECX[0x19] - (float)in_ECX[0x16];
  fVar4 = (float)in_ECX[0x1a] - (float)in_ECX[0x17];
  fVar3 = (float)in_ECX[0xd] * fVar2 + (float)in_ECX[0xc] * fVar1 + (float)in_ECX[0xe] * fVar4;
  fVar5 = (float)in_ECX[0x10] * fVar2 + (float)in_ECX[0xf] * fVar1 + (float)in_ECX[0x11] * fVar4;
  in_ECX[0x1b] = fVar1;
  in_ECX[0x1d] = fVar4;
  in_ECX[0x1c] = fVar2;
  fVar6 = (float)in_ECX[0x13] * fVar2 + (float)in_ECX[0x12] * fVar1 + (float)in_ECX[0x14] * fVar4;
  in_ECX[0x1e] = fVar3;
  in_ECX[0x1f] = fVar5;
  in_ECX[0x20] = fVar6;
  *(undefined1 *)(in_ECX + 0x21) = 1;
  fVar1 = fVar4 * fVar4 + fVar1 * fVar1;
  fVar4 = fVar2 * fVar2 + fVar1;
  in_ECX[3] = fVar4;
  if (0.0001 < ABS(fVar4 - 0.0)) {
    if (0.0001 < ABS(fVar1 - 0.0)) goto LAB_005f971b;
    in_ECX[1] = 0;
    if (fVar2 <= 0.0) {
      uVar7 = 0x3fc90fdb;
    }
    else {
      uVar7 = 0xbfc90fdb;
    }
    *in_ECX = uVar7;
  }
  else {
    in_ECX[2] = 0;
    in_ECX[1] = 0;
    *in_ECX = 0;
    in_ECX[6] = 0;
    in_ECX[5] = 0;
    in_ECX[0x20] = 0;
    in_ECX[0x1f] = 0;
    in_ECX[0x1e] = 0;
    *(undefined1 *)((int)in_ECX + 0x1e) = 1;
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined1 *)((int)in_ECX + 0x21) = 1;
  }
  *(undefined1 *)((int)in_ECX + 0x1f) = 1;
  in_ECX[4] = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 1;
  *(undefined1 *)(in_ECX + 7) = 1;
LAB_005f971b:
  if ((ABS((fVar3 * fVar3 + fVar6 * fVar6) - 0.0) <= 0.0001) && (*(char *)(in_ECX + 8) == '\0')) {
    in_ECX[6] = 0;
    if (0.0 < fVar5) {
      in_ECX[5] = 0xbfc90fdb;
      *(undefined1 *)(in_ECX + 8) = 1;
      *(undefined1 *)((int)in_ECX + 0x21) = 1;
      return;
    }
    in_ECX[5] = 0x3fc90fdb;
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined1 *)((int)in_ECX + 0x21) = 1;
  }
  return;
}



// ===== 005f9bf0 FUN_005f9bf0

void FUN_005f9bf0(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  iVar1 = 0xf;
  do {
    in_ECX = in_ECX + 3;
    _vector_constructor_iterator_(in_ECX,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_005e86f0(param_1);
  return;
}



// ===== 00603520 FUN_00603520

void FUN_00603520(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3fc80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar5 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = FUN_006020d0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00602fc0(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_006020d0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 00609050 FUN_00609050

void FUN_00609050(undefined4 param_1,uint param_2,float *param_3,int param_4,uint *param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  float10 fVar7;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  float local_4c [2];
  double local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_54 = param_2;
  local_58 = param_1;
  FUN_005efd00(&local_64);
  FUN_00608cd0(&local_50);
  iVar2 = param_4;
  pfVar1 = param_3;
  if (((param_4 == 1) || (param_4 == 4)) || (param_4 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_2c = local_64;
  local_20 = local_64 + 1.5707964;
  local_28 = *(float *)(iVar3 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0)) * 8.0;
  local_30 = local_50;
  if (((param_4 == 1) || (param_4 == 4)) || (param_4 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_24 = local_50;
  local_64 = local_20 - 3.1415927;
  local_1c = *(float *)(iVar3 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5;
  param_2 = param_2 & 0xffff0000;
  local_4c[0] = 0.0;
  local_4c[1] = 0.0;
  iVar3 = 0;
  do {
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    local_60 = *(float *)(iVar4 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0));
    if (iVar3 == 1) {
      if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      local_60 = *(float *)(iVar4 * 0x5c + 0x60 + **(int **)(DAT_01279d80 + 0x3c0));
// ===== 006158b0 FUN_006158b0

void FUN_006158b0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0061cc80 FUN_0061cc80

void FUN_0061cc80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = *(int *)(iVar1 + 4) + 1;
  uVar4 = *(uint *)(iVar1 + 8) & 0x3fffffff;
  if ((int)uVar4 < iVar3) {
    iVar2 = uVar4 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_00a4dbe0(iVar1,iVar3,1);
  }
  *(undefined1 *)((*(int **)(in_ECX + 8))[1] + **(int **)(in_ECX + 8)) = 0;
  return;
}



// ===== 0062eb10 FUN_0062eb10

void FUN_0062eb10(undefined4 param_1)

{
  FUN_0065d700(param_1,2);
  return;
}



// ===== 0062fa50 FUN_0062fa50

void FUN_0062fa50(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 00630f40 FUN_00630f40

void FUN_00630f40(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4161a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 2;
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0x15198),0xab020,4,(_func_void_void_ptr *)&LAB_00667020);
  local_4._0_1_ = 1;
  FUN_00663d00(uVar1);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00663d00();
  local_4 = 0xffffffff;
  FUN_0065eb00();
  ExceptionList = local_c;
  return;
}



// ===== 006325c0 FUN_006325c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_006325c0(int *param_1)

{
  int iVar1;
  bool bVar2;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  local_10.s.LowPart = 0;
  local_10.s.HighPart = 0;
  QueryPerformanceFrequency(&local_10);
  QueryPerformanceCounter(&local_8);
  bVar2 = local_8.s.LowPart < _DAT_01279ff0;
  local_8.s.LowPart = local_8.s.LowPart - _DAT_01279ff0;
  local_8.s.HighPart = (local_8.s.HighPart - _DAT_01279ff4) - (uint)bVar2;
  iVar1 = FUN_009899c0();
  *param_1 = iVar1;
  param_1[1] = iVar1 >> 0x1f;
  return param_1;
}



// ===== 00632780 FUN_00632780

void FUN_00632780(void)

{
  char cVar1;
  int *local_8;
  int iStack_4;
  
  cVar1 = FUN_00663980(&local_8);
  while (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x14))();
    FUN_0065f690(local_8);
    FUN_0065d1c0();
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)(1);
    }
    cVar1 = FUN_00663980(&local_8);
  }
  cVar1 = FUN_00663980(&local_8);
  while (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x14))();
    iStack_4 = -0x80000000;
    FUN_0062f7e0(&iStack_4);
    if (iStack_4 == DAT_010f5600) {
      Netlib::TrunkPortAddress::ctor_dtor(local_8);
    }
    else {
      FUN_0065f690(local_8);
    }
    FUN_0065d1c0();
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)(1);
    }
    cVar1 = FUN_00663980(&local_8);
  }
  return;
}



// ===== 0063a2d0 FUN_0063a2d0

bool FUN_0063a2d0(int param_1)

{
  int in_ECX;
  
  FUN_00658720();
  FUN_0063a1a0(&param_1,param_1 + 0x44);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// ===== 00645ef0 FUN_00645ef0

void FUN_00645ef0(void)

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



// ===== 0065d2f0 FUN_0065d2f0

void FUN_0065d2f0(void)

{
  byte *pbVar1;
  int in_ECX;
  uint *puVar2;
  undefined8 uVar3;
  
  __aullshr();
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < 0x20;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < 0x20;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// ===== 00668ec0 FUN_00668ec0

void FUN_00668ec0(void)

{
  undefined1 *in_ECX;
  
  *(undefined8 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0xc) = 0;
  *(undefined8 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 1;
  return;
}



// ===== 0067d340 FUN_0067d340

void FUN_0067d340(int param_1)

{
  size_t _Size;
  void *_Dst;
  int in_ECX;
  
  FUN_0067d230(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(in_ECX + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  if ((*(int *)(param_1 + 0x1dc) == 0) || (*(int *)(param_1 + 0x1e0) == 0)) {
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
    return;
  }
  _Dst = (void *)std::bad_alloc::ctor_dtor(*(int *)(param_1 + 0x1e0),&DAT_0193e158);
  *(void **)(in_ECX + 0x1dc) = _Dst;
  _Size = *(size_t *)(param_1 + 0x1e0);
  *(size_t *)(in_ECX + 0x1e0) = _Size;
  memcpy(_Dst,*(void **)(param_1 + 0x1dc),_Size);
  return;
}



// ===== 0067eb10 FUN_0067eb10

void FUN_0067eb10(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_0193e588 == 7) {
    cVar1 = thunk_FUN_0063d930(param_1 + 0x60);
    if (cVar1 != '\0') {
      iVar2 = FUN_00680ca0(param_1 + 0x60);
      uVar3 = FUN_00680d90(iVar2 + 0xa8);
      PCNetwork::WrapperMessage::ctor_dtor(uVar3,param_1,1,0,0,0);
    }
  }
  return;
}



// ===== 0067f2b0 FUN_0067f2b0

void FUN_0067f2b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0067fe80 FUN_0067fe80

void FUN_0067fe80(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0067fc40(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0067ff50 FUN_0067ff50

void FUN_0067ff50(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47201;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84));
  *(int *)(in_ECX + 0xc) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 0xc) + 4) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(*(int *)(in_ECX + 0xc) + 8) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  local_4 = 0;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x18) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 0x18) + 4) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(int *)(*(int *)(in_ECX + 0x18) + 8) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  local_4._0_1_ = 1;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x24) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 0x24) + 4) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(int *)(*(int *)(in_ECX + 0x24) + 8) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0067e440();
  ExceptionList = local_c;
  return;
}



// ===== 00681550 FUN_00681550

void FUN_00681550(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00686550 FUN_00686550

int FUN_00686550(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_3 + 0x54);
    do {
      iVar2 = param_2 + -0xa0;
      param_3 = param_3 + -0xa0;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -0x58);
      }
      *(undefined4 *)(puVar1 + -0xac) = *puVar3;
      *(undefined4 *)(puVar1 + -0xa8) = puVar3[1];
      puVar1[-0xf0] = 0;
      if (param_2 == 0x50) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -8);
      }
      *(undefined4 *)(puVar1 + -0x5c) = *puVar3;
      *(undefined4 *)(puVar1 + -0x58) = puVar3[1];
      puVar1[-0xa0] = 0;
      puVar1 = puVar1 + -0xa0;
      param_2 = iVar2;
    } while (param_1 != iVar2);
  }
  return param_3;
}



// ===== 00689a60 FUN_00689a60

undefined4 * FUN_00689a60(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1 = puVar1 + 2;
  }
  return param_1 + param_2 * 2;
}



// ===== 0068fb20 FUN_0068fb20

void FUN_0068fb20(undefined4 param_1,wchar_t *param_2)

{
  undefined4 *in_ECX;
  
  memset(in_ECX + 1,0,0x40);
  wcsncpy_s((wchar_t *)(in_ECX + 1),0x20,param_2,0x1f);
  *(undefined2 *)((int)in_ECX + 0x42) = 0;
  *in_ECX = param_1;
  return;
}



// ===== 0069ba20 FUN_0069ba20

float10 FUN_0069ba20(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  return fVar1 - (float10)*(double *)(in_ECX + 0x1e8);
}



// ===== 0069faa0 FUN_0069faa0

void FUN_0069faa0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  *in_ECX = 0;
  FUN_0067e440();
  std::bad_alloc::ctor_dtor(0);
  std::bad_alloc::ctor_dtor(0);
  in_ECX[8] = 0;
  in_ECX[9] = 0x80000000;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x80000000;
  in_ECX[0x1f] = 0;
  FUN_004e8df0(0xff);
  in_ECX[0x20] = in_ECX;
  FUN_004e8df0(0xff);
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x27] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xc9) = 0;
  *(undefined1 *)(in_ECX + 0x5e) = 0;
  in_ECX[0x21] = in_ECX;
  in_ECX[0x24] = 0;
  in_ECX[0x5d] = 0xffffffff;
  in_ECX[0x2b] = 2;
  in_ECX[0x2c] = 2;
  *(undefined1 *)(in_ECX + 0x32) = 0x10;
  return;
}



// ===== 006a3940 FUN_006a3940

void FUN_006a3940(undefined4 *param_1,int *param_2)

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
    FUN_006a1e40();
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



// ===== 006a4480 FUN_006a4480

void FUN_006a4480(int param_1)

{
  if (param_1 == 0) {
    FUN_0062ed70();
    return;
  }
  FUN_0062ed70();
  return;
}



// ===== 006add80 FUN_006add80

void FUN_006add80(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  in_ECX[0x34] = *(int *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 0x33) = *(undefined1 *)(param_1 + 0x53);
  *(undefined1 *)((int)in_ECX + 0xcd) = *(undefined1 *)(param_1 + 0x54);
  in_ECX[0x3d] = 0;
  *(undefined1 *)((int)in_ECX + 0xed) = *(undefined1 *)(param_1 + 0x50);
  bVar1 = *(byte *)(param_1 + 0x51);
  *(byte *)(in_ECX + 0x3b) = bVar1;
  bVar2 = *(byte *)(param_1 + 0x52);
  *(byte *)((int)in_ECX + 0xfd) = bVar2;
  *(ushort *)((int)in_ECX + 0x142) = (ushort)bVar2 * (ushort)bVar1;
  FUN_0047c770(*(undefined4 *)(param_1 + 0x5c));
  FUN_0047c770(param_1);
  *(undefined2 *)(in_ECX + 0x50) = *(undefined2 *)(param_1 + 0x88);
  *(undefined2 *)(in_ECX + 0x85) = 0;
  in_ECX[100] = 1;
  if (*(char *)(param_1 + 0x57) != '\0') {
    in_ECX[100] = 3;
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    in_ECX[100] = in_ECX[100] | 4;
  }
  in_ECX[0x82] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = -0x40100000;
  in_ECX[0x68] = 0x3f800000;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0x3f800000;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0x3f800000;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0x3f800000;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0x3f800000;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0x3f800000;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  *(short *)(in_ECX + 0x86) = (short)in_ECX[0x50];
  *(short *)((int)in_ECX + 0x216) = (short)in_ECX[0x50];
  in_ECX[0x3c] = **(int **)(param_1 + 0x44);
  uVar5 = *(uint *)(param_1 + 0x80) & 0xffff;
  iVar6 = 0;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x80)) {
    iVar6 = (&DAT_011e8cf0)[uVar5 * 2];
  }
  uVar5 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar7 = (int *)0x0;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x84)) {
    piVar7 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  }
  *(char *)(in_ECX + 0x3f) = (char)piVar7[0x10];
  bVar1 = *(byte *)(iVar6 + 0x59);
  *(ushort *)((int)in_ECX + 0x146) = (ushort)bVar1;
  uVar4 = (ushort)*(byte *)(param_1 + 0x8a) + (ushort)bVar1;
  *(ushort *)(in_ECX + 0x51) = uVar4;
// ===== 006b9450 FUN_006b9450

void FUN_006b9450(void)

{
  if (DAT_01941a78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a78)(1);
  }
  DAT_01941a78 = (undefined4 *)0x0;
  return;
}



// ===== 006ba9f0 FUN_006ba9f0

void FUN_006ba9f0(float param_1)

{
  int in_ECX;
  float fVar1;
  
  *(float *)(in_ECX + 0x88) = param_1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x74) = fVar1 * *(float *)(in_ECX + 0x74);
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) * fVar1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) * fVar1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) * fVar1;
  if (param_1 < 0.33) {
    param_1 = 0.33;
  }
  *(float *)(in_ECX + 0x5c) = param_1 * *(float *)(in_ECX + 0x5c);
  return;
}



// ===== 006bc8e0 FUN_006bc8e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006bc8e0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar2 = *(uint *)(in_ECX + 0xd8) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(in_ECX + 0xd8)) || ((&DAT_011e8cf0)[uVar2 * 2] == 0))
  {
    return (&DAT_011e8cf4)[uVar2 * 2] & 0xffffff00;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_7c = DAT_012779a8;
  local_78 = DAT_012779ac;
  local_74 = DAT_012779b0;
  FUN_006bb290();
  FUN_004a0bd0(&local_70,param_1,&local_7c,0x38d1b717);
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  local_64 = DAT_01277994;
  local_60 = DAT_01277998;
  local_5c = DAT_0127799c;
  FUN_006bb2e0();
  FUN_0049fc30(local_4c,param_1,&local_64,0x38d1b717);
  local_58 = 0x3c23d70a;
  local_54 = 0x3c23d70a;
  local_50 = 0x3c23d70a;
  if ((((ABS(local_70 - local_7c) <= 0.01) && (ABS(local_6c - local_78) <= 0.01)) &&
      (ABS(local_68 - local_74) <= 0.01)) &&
     (cVar1 = FUN_006bab30(&local_64,&local_58), cVar1 != '\0')) {
    uVar3 = FUN_005451f0();
    FUN_00514b80(uVar3);
    return 0;
  }
  FUN_004f11a0(local_4c);
  *param_2 = local_40;
  param_2[1] = local_3c;
  param_2[2] = local_38;
  param_2[3] = local_34;
  param_2[4] = local_30;
  param_2[5] = local_2c;
  param_2[6] = local_28;
  param_2[7] = local_24;
  param_2[8] = local_20;
// ===== 006eec40 FUN_006eec40

bool FUN_006eec40(undefined4 *param_1)

{
  size_t sVar1;
  int in_ECX;
  undefined2 local_8;
  undefined4 local_6;
  
  if (*(char *)(in_ECX + 0x32c) == '\0') {
    sVar1 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    local_8 = (undefined2)sVar1;
    local_6 = *param_1;
    Ordinal_5303(0,"EN_us",1,&local_8,*(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x38),
                 0);
    return **(int **)(*(int *)(in_ECX + 0x38) + 2) != 0;
  }
  return false;
}



// ===== 006f1fe0 FUN_006f1fe0

void FUN_006f1fe0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x280,*(int *)((int)pvVar1 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 006fb7e0 FUN_006fb7e0

void FUN_006fb7e0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 3;
  puVar1 = (undefined4 *)(in_ECX + 4);
  puVar3 = (undefined4 *)(param_1 + 0xc);
  do {
    puVar1[-1] = puVar3[-3];
    iVar2 = iVar2 + -1;
    *puVar1 = *(undefined4 *)((param_1 - in_ECX) + -0x24 + (int)(puVar1 + 9));
    puVar1[1] = puVar3[-1];
    puVar1[2] = *puVar3;
    puVar1[3] = puVar3[1];
    puVar1[4] = puVar3[2];
    puVar1[5] = puVar3[3];
    puVar1[6] = puVar3[4];
    puVar1[7] = puVar3[5];
    puVar1 = puVar1 + 9;
    puVar3 = puVar3 + 9;
  } while (iVar2 != 0);
  return;
}



// ===== 00705c40 FUN_00705c40

void FUN_00705c40(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2f0);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x2f4) < iVar4) {
    *(int *)(in_ECX + 0x2f4) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x2fc) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x2f4), uVar2 != *(uint *)(in_ECX + 0x2fc))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2f8),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x2f8) != 0) {
      iVar3 = *(int *)(in_ECX + 0x2fc);
      if (iVar1 < *(int *)(in_ECX + 0x2fc)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2f8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2f8) = iVar4;
    *(uint *)(in_ECX + 0x2fc) = uVar2;
  }
  *(int *)(in_ECX + 0x2f0) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + iVar1 * 4) = param_1;
  return;
}



// ===== 0070ce10 FUN_0070ce10

void FUN_0070ce10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x22c) == 0) {
    if (*(char *)(in_ECX + 0x1d8) != '\0') {
      FUN_00732220();
    }
    FUN_00561250();
    (**(code **)(*DAT_0127967c + 8))();
    (**(code **)(*DAT_01279898 + 8))(0xffffffff);
    FUN_004d31e0(0);
    FUN_004d31e0(*(undefined4 *)(DAT_01279050 + 0x34));
    *(undefined4 *)(in_ECX + 0x22c) = 1;
  }
  return;
}



// ===== 0071efa0 FUN_0071efa0

void FUN_0071efa0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00720700 FUN_00720700

void FUN_00720700(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(param_1 + 0x314) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0x314)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    if (*(int *)(in_ECX + 0x160) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160) >> 2;
    }
    iVar3 = 0;
    if (0 < iVar4) {
      piVar5 = *(int **)(in_ECX + 0x160);
      while (*(int *)(*piVar5 + 0x10) != *(int *)(param_2 + 0x80)) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
        if (iVar4 <= iVar3) {
          return;
        }
      }
      cVar1 = FUN_00480840(param_1);
      if (cVar1 != '\0') {
        FUN_00480b20(param_1);
        piVar5 = (int *)(*(int *)(*(int *)(in_ECX + 0x160) + iVar3 * 4) + 0x14);
        *piVar5 = *piVar5 + -1;
      }
    }
  }
  return;
}



// ===== 0072f8d0 FUN_0072f8d0

void FUN_0072f8d0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 400)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x138),*(undefined4 *)(in_ECX + 0x13c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 400) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 400) = 0;
  }
  return;
}



// ===== 00739170 FUN_00739170

undefined4 FUN_00739170(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0x9c);
}



// ===== 0073ca00 FUN_0073ca00

int FUN_0073ca00(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e82a0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e8098,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e82a0 != 0)) {
      *(undefined1 *)(DAT_011e82a0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e82a0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e82a0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e82a0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e82a0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e82a0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0073b530(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e82a0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e82a0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e82a0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e82a0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e82a0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e82a0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e82a0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 0074ea90 FUN_0074ea90

void FUN_0074ea90(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 00751eb0 FUN_00751eb0

undefined1 FUN_00751eb0(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined1 local_11;
  int iStack_c;
  
  local_11 = 0;
  bVar1 = false;
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  iStack_c = 0;
  if (iVar3 < 1) {
    return 0;
  }
  do {
    FUN_004e70e0(iStack_c);
    iVar4 = FUN_004808c0();
    if (0 < iVar4) {
      iVar6 = 0;
      do {
        piVar5 = (int *)FUN_00480a20(iVar6);
        if ((piVar5 != (int *)0x0) && (cVar2 = FUN_00488ca0(DAT_01957a30), cVar2 != '\0')) {
          if (bVar1) {
            return 0;
          }
          bVar1 = true;
          cVar2 = (**(code **)(*piVar5 + 0x168))(0);
          if (cVar2 != '\0') {
            local_11 = 1;
          }
          cVar2 = AK::SoundEngine::RenderAudio_dup();
          if (cVar2 != '\0') {
            local_11 = 1;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    iStack_c = iStack_c + 1;
  } while (iStack_c < iVar3);
  return local_11;
}



// ===== 00756610 FUN_00756610

void FUN_00756610(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0075de10 FUN_0075de10

void FUN_0075de10(uint param_1)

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
  puStack_c = &LAB_00e53010;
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
    FUN_00756760(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 0076af90 FUN_0076af90

void FUN_0076af90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00772cb0 FUN_00772cb0

undefined1 FUN_00772cb0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00770e20(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00952bb0(param_1);
  *(undefined8 *)(in_ECX + 0x330) = *(undefined8 *)(in_ECX + 0x30);
  return 1;
}



// ===== 007782c0 FUN_007782c0

void FUN_007782c0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 00781460 FUN_00781460

void FUN_00781460(void)

{
  int in_ECX;
  
  FUN_007813a0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00797cd0 FUN_00797cd0

void FUN_00797cd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x6c) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  return;
}



// ===== 0079a080 FUN_0079a080

void FUN_0079a080(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] == *(int *)(in_ECX + 0x10)) {
    FUN_007c58b0();
    return;
  }
  FUN_007c58b0();
  return;
}



// ===== 0079df70 FUN_0079df70

void FUN_0079df70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



// ===== 007a8510 FUN_007a8510

void FUN_007a8510(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x25) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 007aa740 FUN_007aa740

void FUN_007aa740(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 007b53a0 FUN_007b53a0

void FUN_007b53a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007b5480 FUN_007b5480

void FUN_007b5480(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_007ac120(piVar6[1]);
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



// ===== 007da4f0 FUN_007da4f0

void FUN_007da4f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 007eb520 FUN_007eb520

void FUN_007eb520(void)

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



// ===== 007ec110 FUN_007ec110

void FUN_007ec110(void)

{
  FUN_007eb4b0();
  return;
}



// ===== 007fdfe0 FUN_007fdfe0

void FUN_007fdfe0(void)

{
  if (DAT_01959554 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959554)(1);
  }
  DAT_01959554 = (undefined4 *)0x0;
  return;
}



// ===== 00805170 FUN_00805170

void FUN_00805170(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x77) = 0;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  FUN_00bd3190();
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  uVar4 = FUN_00487f60();
  *(float *)(in_ECX + 0x44) = (fVar2 - fVar1) * (float)uVar4 * DAT_0126e4b8 + fVar1;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x50) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x54) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x58) = DAT_01279d98;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x5c) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 100) = DAT_01279d98;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x6c) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x70) = DAT_01279ce4;
  iVar6 = piVar9[0x76];
  if ((((double)*(float *)(in_ECX + 0x48) + 5.0 < *(double *)(piVar9 + 0xc)) &&
      (((0.9 < (*(float *)(iVar6 + 0x138) - *(float *)(iVar6 + 0x140)) /
               (*(float *)(iVar6 + 0x13c) - *(float *)(iVar6 + 0x140)) ||
        (*(char *)(iVar6 + 0x17f) != '\0')) && (*(int *)(iVar6 + 0x1d8) < 2)))) &&
     (((iVar6 = (**(code **)(*piVar9 + 600))(), iVar6 == 0 &&
       (piVar7 = (int *)FUN_005bdcd0(), *piVar7 == 0)) &&
      (fVar10 = (float10)FUN_004662a0(), fVar10 < (float10)*(float *)(in_ECX + 0xa8))))) {
    uVar12 = 0x3f800000;
    uVar11 = *(undefined4 *)(piVar9[0x76] + 0x160);
    iVar6 = piVar9[0x76];
    iVar8 = (**(code **)(*piVar9 + 0x1cc))(uVar11,0x3f800000);
    cVar3 = FUN_00594d20(iVar8 + 0x24,*(undefined4 *)(iVar6 + 0x178),uVar11,uVar12);
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x74) = 1;
      *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) + 3.0;
      FUN_00952c10(9,0,1,0x3f800000,0x3f800000);
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0x74) = 0;
  return;
// ===== 00838820 FUN_00838820

void FUN_00838820(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 00839820 FUN_00839820

void FUN_00839820(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (param_2 - param_1) / 0xc;
  iVar4 = iVar3 / 2;
  if (0 < iVar4) {
    iVar5 = param_1 + iVar4 * 0xc;
    do {
      puVar1 = (undefined8 *)(iVar5 + -0xc);
      puVar2 = (undefined4 *)(iVar5 + -4);
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0xc;
      FUN_008395f0(param_1,iVar4,iVar3,*puVar1,*puVar2);
    } while (0 < iVar4);
  }
  return;
}



// ===== 0083a2b0 FUN_0083a2b0

void FUN_0083a2b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (1 < (param_2 - param_1) / 0xc) {
            FUN_00839820(param_1,param_2,0,0);
          }
          FUN_00839f80(param_1,param_2);
          return;
        }
        break;
      }
      FUN_00839190(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((local_8 - param_1) / 0xc < (param_2 - local_4) / 0xc) {
        FUN_0083a2b0(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        FUN_0083a2b0(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = (param_2 - param_1) / 0xc;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_00839500(param_1,param_2,0);
  }
  return;
}



// ===== 0083b8c0 FUN_0083b8c0

void FUN_0083b8c0(void)

{
  if (DAT_019596d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d4)(1);
  }
  DAT_019596d4 = (undefined4 *)0x0;
  return;
}



// ===== 00842e50 FUN_00842e50

void FUN_00842e50(void)

{
  if (DAT_019596f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f8)(1);
  }
  DAT_019596f8 = (undefined4 *)0x0;
  return;
}



// ===== 00845340 FUN_00845340

void FUN_00845340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00845a60 FUN_00845a60

void FUN_00845a60(void)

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



// ===== 00846210 FUN_00846210

void FUN_00846210(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0x10;
      puVar2 = puVar1 + -4;
      *puVar2 = *(undefined4 *)(iVar3 + -0x10);
      puVar1[-3] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      *(undefined8 *)(puVar1 + -2) = *(undefined8 *)(iVar3 + -8);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 0084a600 FUN_0084a600

void FUN_0084a600(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_008496b0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 0084dfc0 FUN_0084dfc0

void FUN_0084dfc0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0084df90(uVar2,param_2,&param_3);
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
// ===== 0085d610 FUN_0085d610

void FUN_0085d610(void)

{
  FUN_0085bb90();
  return;
}



// ===== 00862ea0 FUN_00862ea0

uint FUN_00862ea0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x5c) |
         ~*(uint *)(iVar2 + 0x5c) & *(uint *)(iVar2 + 0x10);
}



// ===== 00867660 FUN_00867660

void FUN_00867660(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [16];
  
  if (DAT_01959e38 != 0) {
    uVar3 = FUN_00865bf0();
    iVar4 = FUN_0071ea70();
    cVar2 = FUN_007afa30();
    if (cVar2 != '\0') {
      uVar5 = FUN_006fd750();
      cVar2 = FUN_008dc880(uVar5);
      piVar1 = DAT_0127905c;
      if ((cVar2 != '\0') && (*(char *)(iVar4 + 0x904) == '\0')) {
        iVar6 = FUN_0071eac0();
        FUN_00480c70();
        iVar7 = FUN_00480de0();
        while (iVar7 != 0) {
          FUN_00480d20();
          if (((((iVar7 != iVar6) && (cVar2 = (**(code **)(*piVar1 + 0x6c))(iVar7), cVar2 == '\0'))
               && (iVar7 = FUN_0071ea70(), iVar7 != 0)) &&
              (((*(uint *)(iVar7 + 0x28) >> 3 & 1) == 0 &&
               (cVar2 = FUN_004e9f90(iVar7 + 0x80), cVar2 != '\0')))) &&
             (FUN_006fd750(), *(char *)(iVar7 + 0x2d8) != '\0')) {
            iVar8 = FUN_004ce200();
            uStack_20 = *(undefined4 *)(iVar8 + 0xb4);
            uStack_1c = *(undefined4 *)(iVar8 + 0xb8);
            uStack_18 = *(undefined4 *)(iVar8 + 0xbc);
            FUN_0077d520(auStack_14);
            iVar8 = FUN_004ce200();
            uStack_2c = *(undefined4 *)(iVar8 + 0xb4);
            uStack_28 = *(undefined4 *)(iVar8 + 0xb8);
            uStack_24 = *(undefined4 *)(iVar8 + 0xbc);
            cVar2 = FUN_00866120(&uStack_20,auStack_14,&uStack_2c,uVar3);
            if ((cVar2 != '\0') && (cVar2 = FUN_00867540(iVar7,iVar4,0), cVar2 != '\0')) {
              FUN_008ba5d0(iVar4);
            }
          }
          iVar7 = FUN_00480de0();
        }
      }
    }
  }
  return;
}



// ===== 00868870 FUN_00868870

void FUN_00868870(void)

{
  if (DAT_01959cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cbc)(1);
  }
  DAT_01959cbc = (undefined4 *)0x0;
  return;
}



// ===== 0086a5a0 FUN_0086a5a0

void FUN_0086a5a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0086b200 FUN_0086b200

void FUN_0086b200(undefined4 *param_1,void *param_2,void *param_3)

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



// ===== 0086c030 FUN_0086c030

void FUN_0086c030(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0086bad0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008736b0 FUN_008736b0

void FUN_008736b0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_16 [6];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60a3b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  if (param_1 == 0) {
    FUN_007fb8d0(1);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    iVar3 = FUN_0071ea70(uVar2);
    if (param_1 != iVar3) {
      iVar3 = in_ECX + 0x54;
      FUN_007fb8d0(1);
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 4);
      FUN_0071ea70(uVar2);
      cVar1 = FUN_004e9f30((int *)(param_1 + 0x80));
      if (cVar1 != '\0') {
        piVar4 = (int *)FUN_0071eac0();
        if (piVar4 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar4 + 0xec))();
          if (cVar1 != '\0') {
            iVar5 = FUN_00873050();
            if ((*(int *)(iVar5 + 0x108) != DAT_01277b08) ||
               (*(int *)(iVar5 + 0x10c) != DAT_01277b0c)) {
              iVar6 = FUN_004ce200();
              iVar6 = iVar6 + 0x90;
              iVar7 = std::bad_alloc::ctor_dtor(0x100);
              piVar4 = (int *)0x0;
              uStack_4 = 0;
              if (iVar7 != 0) {
                pcVar12 = FUN_007fc340;
                uVar11 = 0;
                uVar10 = 0;
                uVar9 = 3;
                uVar8 = FUN_00611c90(auStack_10);
                piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                          (iVar5 + 0x108,uVar8,uVar9,uVar10,iVar6,iVar3,uVar11,
                                           pcVar12);
              }
              piVar4[0x21] = *(int *)(param_1 + 0x80);
              uStack_4 = 0xffffffff;
              (**(code **)(*piVar4 + 8))();
            }
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 008832b0 FUN_008832b0

undefined4 FUN_008832b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00887930 FUN_00887930

undefined1 FUN_00887930(int param_1)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  uVar1 = FUN_008630f0();
  return uVar1;
}



// ===== 00887a00 FUN_00887a00

void FUN_00887a00(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4a4) = param_1;
  *(undefined1 *)(in_ECX + 0x429) = param_2;
  return;
}



// ===== 008887b0 FUN_008887b0

void FUN_008887b0(void)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar4 = *(uint *)(in_ECX + 0x60) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0x60)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_012799ac + 0xc))(piVar1);
    cVar3 = FUN_00488ca0(DAT_01279334);
    if ((cVar3 != '\0') && (iVar8 = 1, 1 < *(int *)(in_ECX + 0x4e0))) {
      iVar7 = 0x30;
      do {
        iVar5 = *(int *)(in_ECX + 0x4e4);
        iVar6 = piVar1[0x98];
        *(undefined4 *)(iVar6 + iVar7) = *(undefined4 *)(iVar5 + iVar7);
        iVar5 = iVar5 + iVar7;
        iVar6 = iVar6 + iVar7;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x30;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      } while (iVar8 < *(int *)(in_ECX + 0x4e0));
    }
    pcVar2 = *(code **)(*piVar1 + 0x5c);
    piVar1[0x21] = piVar1[0x21] | 2;
    (*pcVar2)(0xffffffff);
  }
  uVar4 = *(uint *)(in_ECX + 0x3f4) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0x3f4)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_012799ac + 0xc))(piVar1);
    cVar3 = FUN_00488ca0(DAT_01279334);
    if ((cVar3 != '\0') && (iVar8 = 1, 1 < *(int *)(in_ECX + 0x4e0))) {
      iVar7 = 0x30;
      do {
        iVar5 = *(int *)(in_ECX + 0x4f0);
        iVar6 = piVar1[0x98];
        *(undefined4 *)(iVar6 + iVar7) = *(undefined4 *)(iVar5 + iVar7);
        iVar5 = iVar5 + iVar7;
        iVar6 = iVar6 + iVar7;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x30;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      } while (iVar8 < *(int *)(in_ECX + 0x4e0));
    }
    pcVar2 = *(code **)(*piVar1 + 0x5c);
    piVar1[0x21] = piVar1[0x21] | 2;
    (*pcVar2)(0xffffffff);
  }
  uVar4 = *(uint *)(in_ECX + 0x3f8) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
// ===== 0088cea0 FUN_0088cea0

undefined4 FUN_0088cea0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// ===== 0088e610 FUN_0088e610

void FUN_0088e610(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined1 auStack_72 [2];
  undefined4 local_70;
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
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61b6e;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  fVar11 = param_1[8];
  if ((fVar11 == 5.60519e-45) || (fVar11 == 7.00649e-45)) {
    local_58 = param_1[0xc];
    local_54 = param_1[0xd];
    if ((local_58 == DAT_01277b08) && (local_54 == DAT_01277b0c)) {
      return;
    }
    fVar3 = param_1[0xb];
    local_70 = 0;
    if (fVar11 == 5.60519e-45) {
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 0x3d0) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3cc) + (int)fVar3 * 4);
    }
    else {
      iVar10 = (int)fVar3 - *(int *)(in_ECX + 0x3d0);
      if ((iVar10 < 0) && (*(int *)(in_ECX + 0x3d8) <= iVar10)) {
        return;
      }
    }
    fVar11 = param_1[1];
    fVar3 = *param_1;
    fVar1 = param_1[2];
    local_60 = fVar1 * fVar11;
// ===== 008a1480 FUN_008a1480

void FUN_008a1480(void)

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



// ===== 008ac960 FUN_008ac960

void FUN_008ac960(void)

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



// ===== 008b9c20 FUN_008b9c20

undefined4 FUN_008b9c20(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_c;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_c = 0;
  if (iVar2 < 1) {
    return 0;
  }
  do {
    iVar3 = FUN_004e70e0(iStack_c);
    if (iVar3 != 0) {
      iVar3 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)FUN_00480a20(iVar5);
          cVar1 = (**(code **)(*piVar4 + 0x4c))();
          if ((cVar1 != '\0') && (cVar1 = FUN_0050e9b0(param_1), cVar1 != '\0')) {
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    iStack_c = iStack_c + 1;
    if (iVar2 <= iStack_c) {
      return 0;
    }
  } while( true );
}



// ===== 008bc4e0 FUN_008bc4e0

void FUN_008bc4e0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e64461;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_008bbaa0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 008c0ad0 FUN_008c0ad0

void FUN_008c0ad0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    if (*(char *)(in_ECX + 0x30) != '\0') {
      return;
    }
  }
  else if (*(char *)(in_ECX + 0x30) == '\0') {
    return;
  }
  iVar2 = FUN_0093f060();
  if ((iVar2 == 0) || (iVar2 = FUN_0071eb40(), iVar2 == 0)) {
    return;
  }
  FUN_00895eb0();
  return;
}



// ===== 008c5330 FUN_008c5330

void FUN_008c5330(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004af700();
  Anim::AnimStateEngine::vf1C(param_1,uVar1);
  return;
}



// ===== 008c8510 FUN_008c8510

void FUN_008c8510(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 008cbd90 FUN_008cbd90

void FUN_008cbd90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008cf580 FUN_008cf580

void FUN_008cf580(undefined4 param_1)

{
  int in_ECX;
  
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 4) & 0x8000) != 0)) ||
     ((*(ushort *)(in_ECX + 4) >> 0xd & 3) != 1)) {
    *(undefined1 *)(in_ECX + 0x3ec) = 1;
    *(undefined4 *)(in_ECX + 0x3f4) = param_1;
  }
  return;
}



// ===== 008d7070 FUN_008d7070

void FUN_008d7070(void)

{
  thunk_FUN_00402cf0();
  return;
}



// ===== 008e8270 FUN_008e8270

bool FUN_008e8270(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_12a [14];
  undefined1 local_11c [12];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6603b;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12a + -6);
  ExceptionList = &local_1c;
  FUN_007a6cb0(*(undefined4 *)(param_1 + 0x74),local_11c);
  FUN_00609fd0(local_100,param_2,uVar2);
  FUN_00609fd0(local_110,local_11c);
  sr::SightCasterHitCollector::ctor_dtor(0xffff,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  local_14 = 0xffffffff;
  hkRayHitCollector::ctor_dtor();
  ExceptionList = local_1c;
  return cVar1 != '\0';
}



// ===== 009064e0 FUN_009064e0

void FUN_009064e0(void)

{
  if (DAT_0195a170 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a170)(1);
  }
  DAT_0195a170 = (undefined4 *)0x0;
  return;
}



// ===== 00914a90 FUN_00914a90

void FUN_00914a90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return;
}



// ===== 009177d0 FUN_009177d0

void FUN_009177d0(void)

{
  FUN_00916ce0();
  return;
}



// ===== 00918890 FUN_00918890

void FUN_00918890(void)

{
  FUN_00917250();
  return;
}



// ===== 0091de90 FUN_0091de90

void FUN_0091de90(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 00922df0 FUN_00922df0

void FUN_00922df0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68681;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[7] = 0;
  local_4 = 2;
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
  if (in_ECX[3] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_3;
  *in_ECX = *param_4;
  in_ECX[1] = param_4[1];
  in_ECX[6] = param_6;
  in_ECX[5] = param_5;
  FUN_0047c770(param_7);
  in_ECX[8] = param_8;
  in_ECX[9] = param_9;
  *(undefined1 *)(in_ECX + 10) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00940c10 FUN_00940c10

void FUN_00940c10(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 local_c;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  local_c = 0x3e800000;
  uVar4 = 0x3e800000;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if (cVar1 == '\0') {
      uVar4 = local_c;
    }
    else {
      iVar3 = FUN_0074c0d0();
      uVar4 = *(undefined4 *)(iVar3 + 0x120);
    }
  }
  *(undefined4 *)(in_ECX + 0x814) = 0;
  *(undefined4 *)(in_ECX + 0x81c) = *(undefined4 *)(in_ECX + 0x80c);
  *(undefined4 *)(in_ECX + 0x820) = *(undefined4 *)(in_ECX + 0x80c);
  *(undefined4 *)(in_ECX + 0x824) = param_1;
  *(undefined4 *)(in_ECX + 0x818) = uVar4;
  *(undefined1 *)(in_ECX + 0x810) = 1;
  return;
}



// ===== 00946630 FUN_00946630

void FUN_00946630(uint param_1)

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
  puStack_c = &LAB_00e6a020;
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
    FUN_00946240(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 00959be0 FUN_00959be0

void FUN_00959be0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c4) = *param_1;
  *(undefined4 *)(in_ECX + 0x3c8) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3cc) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3d0) = *param_1;
  *(undefined4 *)(in_ECX + 0x3d4) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3d8) = param_1[2];
  return;
}



// ===== 00968530 FUN_00968530

void FUN_00968530(int param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x804) != '\0') {
    FUN_00967180(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  }
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xf90)) ||
      ((int *)(&DAT_011e8cf0)[uVar2 * 2] == (int *)0x0)) ||
     (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x4c))(), cVar1 == '\0')) {
    FUN_007ab4a0(in_ECX + 0xe40);
  }
  return;
}



// ===== 00976670 FUN_00976670

void FUN_00976670(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)in_ECX + 0x7e);
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *puVar2;
    puVar2 = puVar2 + 1;
    in_ECX = in_ECX + 1;
  }
  *(undefined2 *)in_ECX = *(undefined2 *)puVar2;
  return;
}



// ===== 00977fb0 FUN_00977fb0

void FUN_00977fb0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int in_ECX;
  int iStack_4;
  
  if ((((DAT_01959e8c != 0) && (DAT_01106ab8 != 0)) &&
      (iStack_4 = in_ECX, cVar4 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))(), cVar4 != '\0')
      ) && ((FUN_008c9140(&iStack_4), piVar3 = DAT_0127905c, DAT_0127905c != (int *)0x0 &&
            (iVar6 = (**(code **)(*DAT_0127905c + 0xd0))(), 1 < iVar6)))) {
    if ((char)iStack_4 != '\0') {
      iVar1 = piVar3[0xb2];
      piVar2 = *(int **)(in_ECX + 0x120);
      iVar6 = piVar2[0x4a];
      if ((((int)(uint)*(ushort *)(DAT_01959e8c + 0x1e) <=
            (piVar2[0x14e] - *(int *)(in_ECX + 0x118)) / 10) && (DAT_01106ab8 != 0)) &&
         (cVar4 = (**(code **)(*piVar2 + 0x4c))(), cVar4 != '\0')) {
        *(undefined2 *)(in_ECX + 0x12) = *(undefined2 *)(DAT_01959e8c + 0x1e);
      }
      *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x538);
      if (iVar1 == iVar6) {
        if (*(ushort *)(in_ECX + 0x18) < 65000) {
          *(ushort *)(in_ECX + 0x18) = *(ushort *)(in_ECX + 0x18) + 1;
        }
        else {
          *(undefined2 *)(in_ECX + 0x18) = 65000;
        }
        if (*(char *)(in_ECX + 0xfc) != '\0') {
          if (*(ushort *)(in_ECX + 0x5c) < 65000) {
            *(ushort *)(in_ECX + 0x5c) = *(ushort *)(in_ECX + 0x5c) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x5c) = 65000;
          }
        }
        if ((*(ushort *)(in_ECX + 0x1c) == 0xffff) || (*(ushort *)(in_ECX + 0x1c) < 6)) {
          *(undefined2 *)(in_ECX + 0x1c) = 0;
        }
        else {
          iVar6 = FUN_004e70e0(0);
          FUN_004e70e0(*(int *)(iVar6 + 0x2c) == piVar3[0xb2]);
          uVar5 = FUN_004808c0();
          if (uVar5 <= *(ushort *)(in_ECX + 0x1c)) {
            *(undefined1 *)(in_ECX + 0x114) = 1;
          }
        }
        iVar6 = *(int *)(in_ECX + 0x120);
        if (*(char *)(iVar6 + 0x4fc) != '\0') {
          if (*(ushort *)(in_ECX + 0x16) < 65000) {
            *(ushort *)(in_ECX + 0x16) = *(ushort *)(in_ECX + 0x16) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x16) = 65000;
          }
        }
        if (*(char *)(iVar6 + 0x4fd) != '\0') {
          if (*(ushort *)(in_ECX + 0x60) < 65000) {
            *(ushort *)(in_ECX + 0x60) = *(ushort *)(in_ECX + 0x60) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x60) = 65000;
          }
        }
        if (*(char *)(iVar6 + 0x4fe) != '\0') {
          if (*(ushort *)(in_ECX + 0x58) < 65000) {
            *(ushort *)(in_ECX + 0x58) = *(ushort *)(in_ECX + 0x58) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x58) = 65000;
          }
        }
      }
      else {
// ===== 00979000 FUN_00979000

/* WARNING: Removing unreachable block (ram,0x00979461) */
/* WARNING: Removing unreachable block (ram,0x009791a5) */
/* WARNING: Removing unreachable block (ram,0x009790c7) */
/* WARNING: Removing unreachable block (ram,0x00979136) */
/* WARNING: Removing unreachable block (ram,0x00979211) */
/* WARNING: Removing unreachable block (ram,0x009794d0) */

void FUN_00979000(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x5c] = 0x3f800000;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0x3f800000;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0x3f800000;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)((int)in_ECX + 0x32a) = 1;
  *(undefined1 *)((int)in_ECX + 0x32b) = 1;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  *(undefined1 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)((int)in_ECX + 0x231) = 0;
  *(undefined1 *)((int)in_ECX + 0x232) = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x8f] = 0;
  FUN_004b4cc0(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x8d) = 1;
  in_ECX[0x9a] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9b] = 0;
  FUN_004b4cc0(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x99) = 1;
  in_ECX[0xa6] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
  in_ECX[0xaa] = 0;
// ===== 0097dfa0 FUN_0097dfa0

void FUN_0097dfa0(undefined2 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  local_10 = (float)*param_2;
  if (local_10 < -1.0) {
    local_10 = -1.0;
  }
  fStack_c = (float)((ulonglong)*param_2 >> 0x20);
  if (fStack_c < -1.0) {
    fStack_c = -1.0;
  }
  local_8 = (float)param_2[1];
  if (local_8 < -1.0) {
    local_8 = -1.0;
  }
  fStack_4 = (float)((ulonglong)param_2[1] >> 0x20);
  if (fStack_4 < -1.0) {
    fStack_4 = -1.0;
  }
  if (1.0 < local_10) {
    local_10 = 1.0;
  }
  if (1.0 < fStack_c) {
    fStack_c = 1.0;
  }
  if (1.0 < local_8) {
    local_8 = 1.0;
  }
  fVar5 = 1.0;
  if (fStack_4 <= 1.0) {
    fVar5 = fStack_4;
  }
  if (0.0 <= local_10 * 32767.0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (0.0 <= fStack_c * 32767.0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (0.0 <= local_8 * 32767.0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (0.0 <= fVar5 * 32767.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *param_1 = (short)(int)(float)(int)((float)(~uVar4 & 0x3f000000 | uVar4 & 0xbf000000) +
                                     local_10 * 32767.0);
  param_1[1] = (short)(int)(float)(int)((float)(~uVar3 & 0x3f000000 | uVar3 & 0xbf000000) +
                                       fStack_c * 32767.0);
  param_1[2] = (short)(int)(float)(int)((float)(~uVar2 & 0x3f000000 | uVar2 & 0xbf000000) +
                                       local_8 * 32767.0);
  param_1[3] = (short)(int)(float)(int)((float)(~uVar1 & 0x3f000000 | uVar1 & 0xbf000000) +
                                       fVar5 * 32767.0);
  return;
}



// ===== 0098f800 FUN_0098f800

void FUN_0098f800(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  FUN_0098f6f0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  in_ECX[1] = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009928b0 FUN_009928b0

int FUN_009928b0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 4);
  if (*(uint *)(in_ECX + 0x10) < *(uint *)(iVar2 + 4 + iVar1 * 8)) {
    return *(int *)(iVar2 + iVar1 * 8) + *(uint *)(in_ECX + 0x10);
  }
  uVar3 = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((uint)(*(int *)(in_ECX + 8) - iVar2 >> 3) <= uVar3) {
    uVar3 = 0;
  }
  *(uint *)(in_ECX + 0xc) = uVar3;
  return *(int *)(iVar2 + uVar3 * 8);
}



// ===== 009973f0 FUN_009973f0

uint FUN_009973f0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_00996db0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009977c0 FUN_009977c0

undefined4 * FUN_009977c0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_00997160(0x10);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}



// ===== 0099a920 FUN_0099a920

void FUN_0099a920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  w_EnterCriticalSection();
  puVar1 = (undefined4 *)FUN_009c92e0(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_2,param_3,param_4);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099d300 FUN_0099d300

undefined4 FUN_0099d300(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 0099fe20 FUN_0099fe20

undefined4 FUN_0099fe20(void)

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



// ===== 009a3290 FUN_009a3290

undefined4 * FUN_009a3290(int param_1,int param_2)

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



// ===== 009a4a10 FUN_009a4a10

void FUN_009a4a10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float in_ECX;
  float fVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_24;
  LPCRITICAL_SECTION local_20;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  local_20 = (LPCRITICAL_SECTION)((int)in_ECX + 0x18c);
  local_24 = in_ECX;
  EnterCriticalSection(local_20);
  fVar3 = in_ECX;
  if (param_1 == 0) {
    FUN_009a24a0();
  }
  else {
    FUN_009a2380(&local_10);
    if (local_8 != (undefined4 *)0x0) {
      uVar4 = local_c;
      puVar6 = local_4;
      do {
        if (local_8[2] == param_1) {
          puVar2 = (undefined4 *)*local_8;
          if (puVar6 == (undefined4 *)0x0) {
            *(undefined4 **)((int)in_ECX + 8 + uVar4 * 4) = puVar2;
          }
          else {
            *puVar6 = puVar2;
          }
          AK::MemoryMgr::Free(*(long *)((int)in_ECX + 4),local_8);
          *(int *)((int)in_ECX + 0x84) = *(int *)((int)in_ECX + 0x84) + -1;
          fVar3 = local_24;
        }
        else {
          puVar2 = (undefined4 *)*local_8;
          puVar6 = local_8;
          while ((puVar2 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
            puVar2 = *(undefined4 **)(local_10 + uVar4 * 4);
            puVar6 = (undefined4 *)0x0;
          }
        }
        local_8 = puVar2;
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  for (puVar6 = *(undefined4 **)((int)fVar3 + 0x10c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    iVar1 = puVar6[4];
    puVar2 = puVar6 + 1;
    if ((iVar1 == 2) || (iVar1 == 1)) {
      (**(code **)(*(int *)*puVar2 + 0x40))();
    }
    else if (iVar1 == 0) {
      fVar7 = (float10)FUN_009a4730(puVar2,puVar6[3],0xffffffff);
      local_24 = (float)fVar7;
      (*(code *)**(undefined4 **)*puVar2)(*(undefined2 *)(puVar6 + 2),&local_24,4);
    }
    else {
      FUN_009c0060();
    }
  }
  for (puVar6 = *(undefined4 **)((int)fVar3 + 0x14c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    piVar5 = (int *)puVar6[6];
    if (piVar5 != (int *)0x0) {
      do {
        (**(code **)(*(int *)piVar5[1] + 4))(0,param_1);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
// ===== 009a4e00 FUN_009a4e00

void FUN_009a4e00(void)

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



// ===== 009a5a20 FUN_009a5a20

int FUN_009a5a20(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                int param_7,int param_8,int param_9)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  int local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  local_c = 0x1f;
  if (param_1 != 0) {
    piVar1 = (int *)FUN_009a3170(param_1,param_3);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_009a3f00();
      if (piVar1 == (int *)0x0) {
        local_c = 0x34;
        goto LAB_009a5b4e;
      }
      *piVar1 = param_1;
      piVar1[1] = param_3;
      piVar1[3] = param_9;
      piVar1[2] = param_8;
    }
    else {
      piVar2 = (int *)piVar1[5];
      if (piVar2 != (int *)piVar1[6]) {
LAB_009a5a73:
        if (*piVar2 != param_4) goto code_r0x009a5a7b;
        if ((void *)piVar2[2] != (void *)0x0) {
          AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar2[2]);
          piVar2[2] = 0;
        }
        piVar2[3] = 0;
        piVar2[4] = 0;
        if (piVar2 < (int *)(piVar1[6] + -0x14)) {
          uVar3 = ((uint)(piVar1[6] + -0x14 + (-1 - (int)piVar2)) / 0x14 + 1) * 0x14 >> 2;
          piVar4 = piVar2 + 5;
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *piVar2 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar2 = piVar2 + 1;
          }
        }
        piVar1[6] = piVar1[6] + -0x14;
      }
    }
LAB_009a5b07:
    if ((param_6 != 0) && (param_7 != 0)) {
      piVar2 = (int *)FUN_009a3d40();
      if (piVar2 == (int *)0x0) {
        local_c = 0x34;
      }
      else {
        piVar2[1] = param_2;
        *piVar2 = param_4;
        local_c = FUN_009940c0(param_6,param_7,param_5);
        if (local_c == 1) {
          local_c = FUN_009a5690(param_1);
          goto LAB_009a5b4e;
        }
        piVar1[6] = piVar1[6] + -0x14;
      }
    }
    if (piVar1[6] == piVar1[5]) {
      FUN_009a44c0();
      FUN_009a4c40(piVar1);
    }
  }
LAB_009a5b4e:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return local_c;
code_r0x009a5a7b:
  piVar2 = piVar2 + 5;
  if (piVar2 == (int *)piVar1[6]) goto LAB_009a5b07;
  goto LAB_009a5a73;
}
// ===== 009a5bb0 FUN_009a5bb0

int FUN_009a5bb0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = FUN_009a2560(DAT_01106dd4);
  if (iVar1 == 1) {
    iVar1 = FUN_009a2420(DAT_01106dd4);
    if (iVar1 == 1) {
      iVar1 = FUN_009a3e50(0x40,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        iVar1 = FUN_009a2700(0x10,0xffffffff,DAT_01106dd4);
        if (iVar1 == 1) {
          *(undefined4 *)(in_ECX + 0x168) = DAT_01106dd8;
          *(undefined4 *)(in_ECX + 0x158) = 0;
          *(undefined4 *)(in_ECX + 0x160) = 0;
          *(undefined4 *)(in_ECX + 0x15c) = 0xffffffff;
          *(undefined4 *)(in_ECX + 0x164) = 0;
          *(undefined4 *)(in_ECX + 0x154) = 0;
          *(undefined4 *)(in_ECX + 0x14c) = 0;
          *(undefined4 *)(in_ECX + 0x150) = 0;
          *(undefined4 *)(in_ECX + 0x188) = DAT_01106dd4;
          *(undefined4 *)(in_ECX + 0x178) = 0;
          *(undefined4 *)(in_ECX + 0x180) = 0;
          *(undefined4 *)(in_ECX + 0x17c) = 0xffffffff;
          *(undefined4 *)(in_ECX + 0x184) = 0;
          *(undefined4 *)(in_ECX + 0x174) = 0;
          *(undefined4 *)(in_ECX + 0x16c) = 0;
          *(undefined4 *)(in_ECX + 0x170) = 0;
          LeaveCriticalSection(lpCriticalSection);
          return 1;
        }
      }
    }
  }
  FUN_009a5810();
  LeaveCriticalSection(lpCriticalSection);
  return iVar1;
}



// ===== 009a9b50 FUN_009a9b50

void FUN_009a9b50(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = (((((param_7 & 3) << 2 | param_6 & 3) << 2 | param_5 & 3) << 5 | param_4 & 0x1f) << 6
              | param_3 & 0x3f) << 4 | param_2 & 0xf;
  return;
}



// ===== 009aa900 FUN_009aa900

int FUN_009aa900(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpCriticalSection_00;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[1] + -1;
  in_ECX[1] = iVar2;
  if (iVar2 == 0) {
    uVar1 = in_ECX[3];
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
    EnterCriticalSection(lpCriticalSection_00);
    FUN_009a7fb0(uVar1);
    LeaveCriticalSection(lpCriticalSection_00);
    if ((int *)in_ECX[4] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[4] + 0x5c))(in_ECX[3]);
    }
    if ((int *)in_ECX[5] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[5] + 0x5c))(in_ECX[3]);
    }
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// ===== 009b66e0 FUN_009b66e0

undefined4 FUN_009b66e0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c68c0(param_1);
  FUN_009ba130(10,param_1,0,0);
  return uVar1;
}



// ===== 009b6720 FUN_009b6720

undefined4 FUN_009b6720(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c68f0(param_1);
  FUN_009ba130(0xb,(float)param_1,0,0);
  return uVar1;
}



// ===== 009b9d90 FUN_009b9d90

void FUN_009b9d90(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009b9d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x40))();
  return;
}



// ===== 009b9da0 FUN_009b9da0

void FUN_009b9da0(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x58) = param_1;
  return;
}



// ===== 009be270 FUN_009be270

void FUN_009be270(byte param_1)

{
  FUN_009bde20();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009bf220 FUN_009bf220

void FUN_009bf220(byte param_1)

{
  FUN_009bec80();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c06e0 FUN_009c06e0

void FUN_009c06e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 2;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c3f50 FUN_009c3f50

void FUN_009c3f50(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x90))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c7e90 FUN_009c7e90

void FUN_009c7e90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00f651e0;
  FUN_009cf4d0();
  return;
}



// ===== 009c9fe0 FUN_009c9fe0

void FUN_009c9fe0(int param_1)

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
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 3 <= piVar3)) {
      AK::MemoryMgr::Free(in_ECX[7],piVar3);
      in_ECX[3] = in_ECX[3] + -1;
      return;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009cc770 FUN_009cc770

undefined4 FUN_009cc770(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x14);
  iVar1 = 2;
  do {
    if (piVar2[-2] != 0) {
      FUN_009d3630(0);
      if ((undefined4 *)piVar2[-2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar2[-2])(1);
      }
      AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[-2]);
      piVar2[-2] = 0;
      if (piVar2[-1] != 0) {
        FUN_009d34b0();
        if ((undefined4 *)piVar2[-1] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar2[-1])(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[-1]);
        piVar2[-1] = 0;
      }
      if (*piVar2 != 0) {
        FUN_009d29f0();
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)*piVar2);
        *piVar2 = 0;
      }
      if (piVar2[1] != 0) {
        FUN_009d30a0();
        if ((undefined4 *)piVar2[1] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar2[1])(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[1]);
        piVar2[1] = 0;
      }
      if (piVar2[2] != 0) {
        FUN_009d2ef0();
        if ((undefined4 *)piVar2[2] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar2[2])(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[2]);
        piVar2[2] = 0;
      }
    }
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    FUN_009d2ef0();
    if (*(undefined4 **)(in_ECX + 0x3c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x3c))(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x3c));
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  *(undefined2 *)(in_ECX + 0x42) = 0;
  *(undefined2 *)(in_ECX + 0x40) = 0;
  return 1;
}



// ===== 009ce8a0 FUN_009ce8a0

undefined4 FUN_009ce8a0(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 4) != 1) {
    fVar1 = (float10)FUN_009c15a0();
    fVar1 = (float10)FUN_009c7950((float)fVar1);
    *(float *)(in_ECX + 0x54) = (float)fVar1;
    *(float *)(in_ECX + 0x50) = (float)fVar1;
    fVar1 = (float10)FUN_009c15c0();
    fVar1 = (float10)FUN_009c7950((float)fVar1);
    *(float *)(in_ECX + 0x5c) = (float)fVar1;
    *(float *)(in_ECX + 0x58) = (float)fVar1;
    if (*(int *)(in_ECX + 0x70) != -1) {
      fVar1 = (float10)FUN_00993fe0(*(int *)(in_ECX + 0x70));
      *(float *)(in_ECX + 0x4c) = (float)fVar1;
      return 1;
    }
    *(undefined4 *)(in_ECX + 0x4c) = 0x3f800000;
  }
  return 1;
}



// ===== 009d59e0 FUN_009d59e0

undefined4 FUN_009d59e0(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined8 uVar7;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [2];
  ushort local_12;
  undefined4 local_10;
  ushort local_8;
  ushort local_2;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0xdc);
  local_20 = *(uint *)(*(int *)(in_ECX + 0xc) + 0xe0);
  if (iVar3 == 0) {
LAB_009d5afb:
    local_2c = 2;
  }
  else {
    iVar3 = FUN_009d82f0(iVar3,local_20,local_14,0x14,in_ECX + 0x14,in_ECX + 0x1c,&local_28,
                         &local_24,in_ECX + 0x30,(int *)(in_ECX + 0x34),0);
    if (iVar3 == 1) {
      cVar2 = FUN_009d8c20(local_14);
      if (cVar2 != '\0') {
        FUN_009a9b50(local_10,(uint)local_12,0x10,(uint)local_12 * 2,0,0,0);
        local_2c = FUN_009bbbe0(local_1c);
        *(ushort *)(in_ECX + 0x38) = local_2;
        *(ushort *)(in_ECX + 0x3a) = local_8;
        iVar3 = *(int *)(in_ECX + 0x34);
        uVar1 = (local_28 / local_2) * (uint)local_8 + iVar3;
        *(uint *)(in_ECX + 0x28) = uVar1;
        if ((local_24 == 0) || (*(short *)(*(int *)(in_ECX + 0xc) + 0xcc) == 1)) {
          iVar4 = *(int *)(in_ECX + 0x30);
        }
        else {
          iVar4 = ((local_24 + 1U) / (uint)local_2) * (uint)local_8;
        }
        uVar5 = iVar4 + iVar3;
        *(uint *)(in_ECX + 0x2c) = uVar5;
        if ((((uVar1 <= uVar5) && (uVar1 <= local_20)) && (uVar5 <= local_20)) &&
           (local_20 == *(int *)(in_ECX + 0x30) + iVar3)) goto LAB_009d5b03;
        FUN_0098e790(0x3f4);
        goto LAB_009d5afb;
      }
    }
    FUN_0098e790(0x3f4);
    local_2c = 7;
  }
LAB_009d5b03:
  uVar6 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))();
  iVar3 = *(int *)(in_ECX + 0xc);
  uVar7 = __allmul(*(undefined4 *)(*(int *)(iVar3 + 100) + 0x20),0,uVar6,0);
  uVar7 = __aulldiv(uVar7,48000,0);
  iVar4 = __aulldiv(uVar7,*(undefined2 *)(in_ECX + 0x38),0);
  *(uint *)(in_ECX + 0x24) = iVar4 * (uint)*(ushort *)(in_ECX + 0x3a) + *(int *)(in_ECX + 0x34);
  *(undefined2 *)(in_ECX + 0x20) = *(undefined2 *)(iVar3 + 0xcc);
  return local_2c;
}



// ===== 009d6eb0 FUN_009d6eb0

/* WARNING: Removing unreachable block (ram,0x009d6f2c) */
/* WARNING: Removing unreachable block (ram,0x009d702a) */
/* WARNING: Removing unreachable block (ram,0x009d703b) */
/* WARNING: Removing unreachable block (ram,0x009d7061) */
/* WARNING: Removing unreachable block (ram,0x009d7075) */
/* WARNING: Removing unreachable block (ram,0x009d707c) */
/* WARNING: Removing unreachable block (ram,0x009d7054) */

int FUN_009d6eb0(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  int *piVar5;
  float local_54 [4];
  undefined1 local_44;
  undefined4 local_40;
  uint *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  byte local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_1c;
  
  if (*(char *)(in_ECX + 0x3d) != '\0') {
    iVar3 = FUN_009d6290();
    return iVar3;
  }
  iVar3 = FUN_009bbb00();
  if ((iVar3 == 1) && ((local_28 != 0 || (local_24 != -1)))) {
    iVar3 = *(int *)(in_ECX + 0xc);
    piVar5 = (int *)(*(int *)(iVar3 + 100) + 0x20);
    if (piVar5 != (int *)0x0) {
      local_54[3] = 0.0;
      iVar1 = *piVar5;
      fVar2 = (float)iVar1;
      if (iVar1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_54[1] = 0.0;
      local_54[2] = 0.0;
      local_54[0] = fVar2 * (float)(*(uint *)(*(int *)(iVar3 + 100) + 0x24) >> 10 & 0x1f) * 0.001;
      local_44 = *(undefined1 *)(iVar3 + 0xb0);
      if ((*(uint *)(*(int *)(iVar3 + 100) + 0x1c) >> 6 & 1) != 0) {
        *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar3 + 0xdc);
        *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(iVar3 + 0xe0);
      }
      local_30 = (byte)(local_1c >> 5) & 1;
      local_3c = (uint *)(local_2c >> 0x10);
      local_40 = 0;
      local_38 = 0;
      local_34 = 0;
      if (local_28 == 0) {
        iVar3 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0x18))
                          (local_24,&local_40,local_54);
      }
      else {
        iVar3 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0x1c))
                          (local_28,&local_40,local_54);
      }
      if (iVar3 == 1) {
        puVar4 = local_3c;
        if (local_3c == (uint *)0x0) {
          _swprintf((wchar_t *)&local_2c,L"%u",local_38);
          puVar4 = &local_2c;
        }
        (**(code **)(**(int **)(in_ECX + 0x24) + 0x10))(puVar4);
        (**(code **)(**(int **)(in_ECX + 0x24) + 0x18))();
        iVar3 = FUN_009d6290();
      }
      return iVar3;
    }
  }
  return 2;
// ===== 009de3d0 FUN_009de3d0

uint FUN_009de3d0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009de060(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009e2bc0 FUN_009e2bc0

void FUN_009e2bc0(void)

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
  if (*(undefined4 **)(in_ECX + 0xe0) != (undefined4 *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0xe4);
    puVar3 = *(undefined4 **)(in_ECX + 0xe0);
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



// ===== 00a06e10 FUN_00a06e10

undefined4 * FUN_00a06e10(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(**(code **)*param_1)(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 1));
  *puVar1 = &PTR_LAB_00f66a6c;
  puVar1[7] = *(undefined4 *)(in_ECX + 0x1c);
  puVar1[8] = *(undefined4 *)(in_ECX + 0x20);
  puVar1[9] = *(undefined4 *)(in_ECX + 0x24);
  puVar1[10] = *(undefined4 *)(in_ECX + 0x28);
  return puVar1;
}



// ===== 00a0e810 FUN_00a0e810

void FUN_00a0e810(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = &PTR_LAB_00f66c3c;
  iVar1 = 3;
  do {
    FUN_00a0eeb0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[1] = 0;
  puVar2 = in_ECX + 0x23;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = in_ECX + 0x31;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x20] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x14] = 0;
  *(undefined2 *)(in_ECX + 2) = 1;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  *(undefined2 *)(in_ECX + 0x19) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return;
}



// ===== 00a4e000 FUN_00a4e000

int FUN_00a4e000(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  return (int)param_1 - (int)pcVar1;
}



// ===== 00a4e2c0 FUN_00a4e2c0

void FUN_00a4e2c0(undefined1 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = *(int *)(*in_ECX + -0xc) - ((int)pcVar2 - (int)(param_2 + 1));
  if (iVar3 < 0) {
LAB_00a4e2e4:
    *param_1 = 0;
    return;
  }
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    pcVar2 = (char *)(iVar3 + *in_ECX);
    do {
      if (*pcVar2 != cVar1) goto LAB_00a4e2e4;
      cVar1 = param_2[1];
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  *param_1 = 1;
  return;
}



// ===== 00a50140 FUN_00a50140

uint FUN_00a50140(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  bVar1 = *(byte *)(in_ECX + 0xc);
  if (bVar1 == 0x13) {
    bVar1 = *(byte *)(in_ECX + 0xd);
  }
  uVar2 = (uint)bVar1;
  if (uVar2 == 0x18) {
    uVar2 = *(byte *)(in_ECX + 0x10) >> 3 & 7;
  }
  else if (uVar2 == 0x19) {
    uVar2 = 1;
    iVar5 = 0;
    iVar3 = FUN_00a4c480();
    if (0 < iVar3) {
      do {
        FUN_00a4c4a0(iVar5);
        iVar3 = FUN_00a50140();
        if ((int)uVar2 < iVar3) {
          FUN_00a4c4a0(iVar5);
          uVar2 = FUN_00a50140();
        }
        iVar5 = iVar5 + 1;
        iVar3 = FUN_00a4c480();
      } while (iVar5 < iVar3);
    }
  }
  else {
    uVar2 = (uint)*(short *)(&DAT_00fcad6a + uVar2 * 0xc);
  }
  if ((*(ushort *)(in_ECX + 0x10) & 0x180) != 0) {
    uVar4 = (-(uint)((*(ushort *)(in_ECX + 0x10) & 0x100) != 0) & 8) + 8;
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
  }
  return uVar2;
}



// ===== 00a511c0 FUN_00a511c0

undefined4 FUN_00a511c0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      iVar1 = FUN_00a4deb0(param_1,*(undefined4 *)(*(int *)(in_ECX + 4) + 4 + iVar2 * 8));
      if (iVar1 == 0) {
        *param_2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar2 * 8);
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return 1;
}



// ===== 00a64620 FUN_00a64620

void FUN_00a64620(undefined4 *param_1,int param_2,float *param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined1 *in_ECX;
  byte bVar5;
  int iVar6;
  byte local_24;
  
  *in_ECX = 1;
  in_ECX[1] = 1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)FUN_00a49c70(param_2 * 4,0x25);
  *(undefined4 **)(in_ECX + 0x18) = puVar3;
  *(int *)(in_ECX + 0x1c) = param_2;
  if (0 < param_2) {
    iVar6 = param_2;
    do {
      *puVar3 = *param_1;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + iVar6 * 4);
      if (*(short *)(iVar2 + 4) != 0) {
        psVar1 = (short *)(iVar2 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
  in_ECX[0x21] = 0;
  *(float *)(in_ECX + 0x60) = *param_3;
  *(float *)(in_ECX + 100) = param_3[1];
  *(float *)(in_ECX + 0x68) = param_3[2];
  *(float *)(in_ECX + 0x6c) = param_3[3];
  local_24 = 8;
  if (0.001 < ABS(*param_3 - 0.0)) {
    local_24 = 0;
  }
  if (0.001 < ABS(param_3[1] - 0.0)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if (0.001 < ABS(param_3[2] - 0.0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
// ===== 00aa0e40 FUN_00aa0e40

void FUN_00aa0e40(undefined4 param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float10 fVar5;
  undefined1 local_2d;
  float local_2c;
  
  FUN_00bd9080(param_1,"anglesAreNotStoredInHavok30Format");
  pcVar1 = (char *)FUN_00bd90f0(&local_2d);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd9140(0);
    if (*pcVar1 == '\0') {
      FUN_00bd9080(param_1,"coneMinAngle");
      FUN_00bd9080(param_1,"planeMaxAngle");
      FUN_00bd9080(param_1,"planeMinAngle");
      pcVar1 = (char *)FUN_00bd90f0(&local_2d);
      if (*pcVar1 != '\0') {
        pcVar1 = (char *)FUN_00bd90f0(&local_2d);
        if (*pcVar1 != '\0') {
          pcVar1 = (char *)FUN_00bd90f0(&local_2d);
          if (*pcVar1 != '\0') {
            puVar2 = (undefined1 *)FUN_00bd9140(0);
            *puVar2 = 1;
            puVar3 = (undefined4 *)FUN_00bd9150(0);
            fVar5 = (float10)FUN_0061b5f0(*puVar3);
            local_2c = (float)fVar5;
            pfVar4 = (float *)FUN_00bd9150(0);
            *pfVar4 = local_2c;
            puVar3 = (undefined4 *)FUN_00bd9150(0);
            fVar5 = (float10)FUN_00aa0de0(*puVar3);
            local_2c = (float)fVar5;
            pfVar4 = (float *)FUN_00bd9150(0);
            *pfVar4 = local_2c;
            puVar3 = (undefined4 *)FUN_00bd9150(0);
            fVar5 = (float10)FUN_00aa0de0(*puVar3);
            local_2c = (float)fVar5;
            pfVar4 = (float *)FUN_00bd9150(0);
            *pfVar4 = local_2c;
          }
        }
      }
    }
  }
  return;
}



// ===== 00aa44d0 FUN_00aa44d0

void FUN_00aa44d0(void)

{
  FUN_00ac7390();
  return;
}



// ===== 00aa5660 FUN_00aa5660

int * FUN_00aa5660(int *param_1,undefined4 param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    (**(code **)(*param_1 + 8))(param_2);
    return param_1;
  }
  local_c[0] = 0x22;
  local_8 = param_1;
  local_4 = param_2;
  FUN_00ac8ce0(local_c);
  return param_1;
}



// ===== 00aac270 FUN_00aac270

void FUN_00aac270(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab5e80 FUN_00ab5e80

void FUN_00ab5e80(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// ===== 00ac15e0 FUN_00ac15e0

void FUN_00ac15e0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00acca80 FUN_00acca80

void FUN_00acca80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  iVar4 = *(int *)(param_1 + 0x134);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    if (*(int *)(*(int *)(param_1 + 0x130) + iVar4 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + iVar4 * 4) + 8))(param_2);
    }
  }
  FUN_00acc470();
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      uVar5 = (uint)*(ushort *)(iVar2 + 0x1dc);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar3 = *(int *)(iVar2 + 0x1d8);
        if (*(int *)(iVar3 + uVar5 * 4) != 0) {
          (**(code **)(**(int **)(iVar3 + uVar5 * 4) + 4))
                    (*(undefined4 *)(*(int *)(param_2 + 0x4c) + iVar4 * 4));
        }
      }
      FUN_00acc4b0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    FUN_00aa4650();
    return;
  }
  return;
}



// ===== 00ae7a30 FUN_00ae7a30

void FUN_00ae7a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined1 local_445;
  undefined1 local_444 [2];
  undefined1 local_442;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined1 local_410 [4];
  undefined4 local_40c;
  int local_404;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtCreateConvex";
    puVar1[3] = "StHull";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  FUN_00b34350();
  FUN_00ae6ab0(param_1,local_410,param_2,param_4);
  FUN_00b2fe00(local_410,param_2);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "Stplanes";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_440 = 0x37a7c5ac;
  local_442 = param_4 == 2;
  local_43c = 0x368637bd;
  local_438 = 0x358637bd;
  local_434 = 0x3727c5ac;
  local_430 = 0x3d4ccccd;
  local_42c = 0x358637bd;
  local_428 = 0x358637bd;
  local_444[0] = 1;
  local_424 = 0x322bcc77;
  local_420 = 0x358637bd;
  local_41c = 0x38d1b717;
  local_418 = 0x3727c5ac;
  local_414 = 0x37a7c5ac;
  FUN_00b2fed0(&local_445,local_444,local_410,param_2,param_3);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (-1 < local_404) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_40c,local_404 * 8,0x15);
  }
  return;
}



// ===== 00af9fa0 FUN_00af9fa0

void FUN_00af9fa0(float *param_1,float param_2,float *param_3,float param_4,float *param_5)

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
  uint uVar11;
  float *pfVar12;
  bool bVar13;
  float10 fVar14;
  float local_dc;
  float *local_d8;
  uint local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_74;
  float local_70;
  float local_6c;
  double local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  double local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  local_b0[0] = param_1[4] - *param_1;
  local_b0[1] = param_1[5] - param_1[1];
  local_b0[2] = param_1[6] - param_1[2];
  local_b0[3] = param_1[7] - param_1[3];
  local_90 = param_3[4] - *param_3;
  local_8c = param_3[5] - param_3[1];
  local_88 = param_3[6] - param_3[2];
  local_84 = param_3[7] - param_3[3];
  local_6c = local_b0[1] * local_8c + local_b0[0] * local_90 + local_b0[2] * local_88;
  if (0.0 <= local_6c) {
    local_40 = *param_1;
    local_3c = param_1[1];
    local_38 = param_1[2];
    local_34 = param_1[3];
    local_30 = param_1[4];
    local_2c = param_1[5];
    local_28 = param_1[6];
    local_24 = param_1[7];
  }
  else {
    local_6c = -local_6c;
    local_b0[0] = -local_b0[0];
// ===== 00afcb60 FUN_00afcb60

void FUN_00afcb60(int param_1,int param_2,byte *param_3)

{
  float fVar1;
  float *in_EAX;
  float *in_ECX;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte local_38;
  byte local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_30[0] = *in_ECX;
  local_30[1] = in_ECX[1];
  local_30[2] = in_ECX[2];
  local_20[0] = *in_EAX;
  fVar1 = in_EAX[1];
  local_30[param_1] = 1.0;
  local_20[2] = in_EAX[2];
  local_20[1] = fVar1;
  local_20[param_2] = 1.0;
  if (0.0 <= local_30[0]) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if (0.0 <= local_30[1]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if (0.0 <= local_30[2]) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  local_34 = 8;
  if (0.0 <= local_20[0]) {
    local_34 = 0;
  }
  local_38 = 4;
  if (0.0 <= local_20[1]) {
    local_38 = 0;
  }
  if (0.0 <= local_20[2]) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  *param_3 = (bVar2 | bVar4 | bVar5 | 1) << 4 | (byte)param_1;
  param_3[1] = (~(bVar3 | local_38 | local_34) & 0xe) * '\x10' + (char)param_2;
  return;
}



// ===== 00b17860 FUN_00b17860

int FUN_00b17860(void)

{
  uint uVar1;
  int iVar2;
  uint *unaff_EDI;
  
  uVar1 = *unaff_EDI;
  if (uVar1 < 0x200) {
    iVar2 = *(int *)((unaff_EDI[1] - 4) + unaff_EDI[2] * 4);
    *unaff_EDI = uVar1 + 0x80;
    return iVar2 + uVar1;
  }
  TlsGetValue(DAT_0195b754);
  iVar2 = FUN_00a49c70(0x200,0x25);
  if (unaff_EDI[2] == (unaff_EDI[3] & 0x3fffffff)) {
    FUN_00a4dc60(unaff_EDI + 1,4);
  }
  *(int *)(unaff_EDI[1] + unaff_EDI[2] * 4) = iVar2;
  unaff_EDI[2] = unaff_EDI[2] + 1;
  *unaff_EDI = 0x80;
  return iVar2;
}



// ===== 00b3c140 FUN_00b3c140

void FUN_00b3c140(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *in_ECX = fVar2 * param_1[1] + fVar1 * *param_1 + fVar3 * param_1[2];
  in_ECX[1] = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
  in_ECX[2] = fVar3 * param_1[10] + param_1[9] * fVar2 + param_1[8] * fVar1;
  in_ECX[3] = 0.0;
  return;
}



// ===== 00b3cf00 FUN_00b3cf00

void FUN_00b3cf00(float *param_1,int param_2)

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
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  iVar15 = 3;
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_2 + 0x38);
  puVar14 = (undefined4 *)(in_ECX + 0x3c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((in_ECX - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  *(float *)(in_ECX + 0x30) = param_1[0xc] + *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x34) = param_1[0xd] + *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x38) = param_1[0xe] + *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x3c) = param_1[0xf] + *(float *)(in_ECX + 0x3c);
  return;
}



// ===== 00b3d1a0 FUN_00b3d1a0

void FUN_00b3d1a0(undefined4 param_1)

{
  undefined4 *in_ECX;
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
  
  local_50 = *in_ECX;
  local_4c = in_ECX[1];
  local_48 = in_ECX[2];
  local_44 = in_ECX[3];
  local_40 = in_ECX[4];
  local_3c = in_ECX[5];
  local_38 = in_ECX[6];
  local_34 = in_ECX[7];
  local_30 = in_ECX[8];
  local_2c = in_ECX[9];
  local_28 = in_ECX[10];
  local_24 = in_ECX[0xb];
  local_20 = in_ECX[0xc];
  local_1c = in_ECX[0xd];
  local_18 = in_ECX[0xe];
  local_14 = in_ECX[0xf];
  FUN_00b3cf00(&local_50,param_1);
  return;
}


// ===== 00b3d6e0 FUN_00b3d6e0

void FUN_00b3d6e0(void)

{
  FUN_00b3d540();
  return;
}



// ===== 00b3f260 FUN_00b3f260

int FUN_00b3f260(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_1 >> 0x17 & 0xff;
  uVar5 = uVar4 - 0x7f;
  iVar1 = uVar4 - 0x97;
  uVar4 = ~(iVar1 >> 0x1f);
  bVar3 = (byte)(iVar1 >> 0x1f);
  bVar2 = 0x17 - (byte)uVar5 & bVar3;
  uVar7 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  uVar6 = -0x800000 >> ((bVar3 & 0x17) - bVar2 & 0x1f) | uVar4;
  uVar6 = ((~((~uVar6 & uVar7) - 1) & 0x800000 >> ((byte)uVar5 & 0x1f) & (int)uVar7 >> 0x1f) +
           (~((int)uVar5 >> 0x1f) & uVar7) & 0x7fffff |
          ((int)(uVar5 & uVar7) >> 0x1f | ~((int)uVar5 >> 0x1f)) & 0x800000U) & uVar6;
  return ((int)(((uVar6 * 2 - 1 | (int)uVar7 >> 0x1f) - uVar6) + 1) >> (bVar2 & 0x1f)) <<
         ((char)(param_1 >> 0x17) + 0x6aU & (byte)uVar4 & 0x1f);
}



// ===== 00b42930 FUN_00b42930

void FUN_00b42930(undefined4 param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  float10 fVar10;
  float local_168;
  undefined1 local_141;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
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
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
// ===== 00b49c20 FUN_00b49c20

void FUN_00b49c20(void)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_00a4cd40(in_EAX,0);
  if ((uVar1 & 4) == 0) {
    FUN_00a4cc80(in_EAX,uVar1 | 4);
    uVar2 = FUN_00a4c2c0("hkConstraintInstance");
    iVar3 = FUN_00a4de70(uVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_00a4c510(2);
      iVar4 = FUN_00a4c4a0(4);
      *(undefined1 *)((uint)*(ushort *)(iVar4 + 0x12) + iVar3) = 0x19;
    }
  }
  return;
}



// ===== 00b52750 FUN_00b52750

void FUN_00b52750(undefined4 *param_1)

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



// ===== 00b5ec20 FUN_00b5ec20

void FUN_00b5ec20(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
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
  return;
}



// ===== 00b647e0 FUN_00b647e0

void FUN_00b647e0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b75ba6 FUN_00b75ba6

undefined4 FUN_00b75ba6(uint param_1)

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
    uVar2 = **(undefined4 **)(*(int *)(psVar1 + 2) + 0xc);
  }
  return uVar2;
}



// ===== 00b76620 FUN_00b76620

void FUN_00b76620(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b74cf2();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b76e47 FUN_00b76e47

void FUN_00b76e47(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    thunk_FUN_00b85cb4(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x14,*(undefined4 *)(in_ECX + -4),FUN_00428cf0);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b78e26 FUN_00b78e26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78e26(void)

{
  if ((_DAT_01987a18 & 1) == 0) {
    _DAT_01987a18 = _DAT_01987a18 | 1;
    FUN_00b85c85(&DAT_01987a04,0);
    FUN_0098982e(&LAB_00f01413);
  }
  return &DAT_01987a04;
}



// ===== 00b7cdf1 FUN_00b7cdf1

void FUN_00b7cdf1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b7cd35(param_1,param_2,param_3,0);
  return;
}



// ===== 00b7daf7 FUN_00b7daf7

int FUN_00b7daf7(void)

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
  local_24[1] = L"XuiCommonList";
  local_24[2] = L"XuiList";
  local_14 = &LAB_00b7da52;
  local_10 = FUN_00b7da84;
  local_24[3] = (wchar_t *)&LAB_00b7629b;
  local_c = FUN_00b79ee7(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987210);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7f130 FUN_00b7f130

undefined4 FUN_00b7f130(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  DAT_01165e8c = 0;
  if (0 < DAT_019884fc) {
    do {
      FUN_00b7ed08(*(undefined4 *)(DAT_019884f8 + DAT_01165e8c * 4),param_1);
      DAT_01165e8c = DAT_01165e8c + 1;
    } while (DAT_01165e8c < DAT_019884fc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// ===== 00b7f182 FUN_00b7f182

void FUN_00b7f182(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b7f0e5(param_1);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  FUN_00b7e532(param_1);
  return;
}



// ===== 00b813d2 FUN_00b813d2

undefined4 FUN_00b813d2(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      uVar2 = FUN_00b89a8c(param_2,param_3);
    }
  }
  return uVar2;
}



// ===== 00b81b38 FUN_00b81b38

undefined4 FUN_00b81b38(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = param_2;
  if ((param_2 == (int *)0x0) || (*param_2 != 0xc)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar3 = FUN_00b75b31(param_1,DAT_01987224);
    if (iVar3 == 0) {
      uVar2 = 0x8030000a;
    }
    else {
      FUN_00b75505(iVar3,&param_2);
      FUN_00b8d9dc(piVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 00b8381d FUN_00b8381d

undefined4 FUN_00b8381d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_00b75c98();
    if (iVar1 != 0) {
      local_c = 0;
      local_8 = 0;
      FUN_00b77c23(param_1,&local_8);
      if (local_8 != 0) {
        FUN_00b833aa(local_8,&local_c);
        uVar2 = FUN_00b99ad7(local_c);
        FUN_00427720(local_8);
      }
    }
  }
  return uVar2;
}



// ===== 00b8575b FUN_00b8575b

undefined4 FUN_00b8575b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  FUN_00b85663(param_2,param_3);
  puVar3 = local_24;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7adf4(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b888f4 FUN_00b888f4

void FUN_00b888f4(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    FUN_00b8551d(*in_ECX,0xaabbccdd);
    in_ECX[0x12] = in_ECX[0x12] & 0xfffffffd;
  }
  return;
}



// ===== 00b8b1b6 FUN_00b8b1b6

undefined4 FUN_00b8b1b6(float param_1,float param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  FUN_00b88dfc(*in_ECX,&local_8,&local_c);
  if ((param_1 != (float)local_8) || (param_2 != (float)local_c)) {
    FUN_00b83298(*in_ECX,param_1,param_2);
    iVar1 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if (iVar1 != 0) {
      FUN_00b75505(iVar1,&local_8);
      if (local_8 != (undefined4 *)0x0) {
        FUN_00b89dce(param_1,param_2);
        FUN_00b89b2f(param_1,param_2);
      }
    }
  }
  return 0;
}



// ===== 00b91c5f FUN_00b91c5f

void FUN_00b91c5f(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  iVar1 = FUN_00b77dea();
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00b8fbb9();
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00b8fbee();
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x3c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x88) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 200) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xb4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x104) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 3;
  *(undefined4 *)(in_ECX + 0x108) = 0x3f800000;
// ===== 00b91ec1 FUN_00b91ec1

int FUN_00b91ec1(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_1c [24];
  
  iVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar2 == 0) {
    iVar2 = -0x7fcffff6;
  }
  else {
    iVar3 = FUN_00b89712(iVar2);
    if (iVar3 == 0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      iVar2 = FUN_00b895ea(iVar2);
      if ((iVar2 == 0) && (*(int *)(iVar3 + 0x28) == 0)) {
        piVar1 = in_ECX + 7;
        *(undefined4 **)(iVar3 + 0x28) = in_ECX;
        if (*piVar1 == 0) {
          in_ECX[6] = iVar3;
        }
        else {
          *(int *)(*piVar1 + 0x20) = iVar3;
          *(int *)(iVar3 + 0x24) = *piVar1;
        }
        *piVar1 = iVar3;
        *(uint *)(iVar3 + 0xec) = *(uint *)(iVar3 + 0xec) | 2;
        FUN_00b8fc23();
        FUN_00b884c1(param_1);
        puVar8 = local_1c;
        uVar4 = FUN_00b75ba6(*in_ECX);
        iVar2 = FUN_00b7adf4(uVar4,puVar8);
        if (-1 < iVar2) {
          iVar3 = w_TlsGetValue();
          if (iVar3 == 0) {
            uVar4 = FUN_00b75ba6(*in_ECX);
            uVar7 = 0;
            uVar6 = 1;
            uVar5 = FUN_00b75ba6(param_1);
            iVar2 = FUN_00b89008(uVar5,uVar6,uVar7,uVar4);
          }
          if (-1 < iVar2) {
            return iVar2;
          }
        }
        FUN_00b890a9(0);
      }
      else {
        iVar2 = -0x7ff8ffa9;
      }
    }
  }
  return iVar2;
}



// ===== 00b94c37 FUN_00b94c37

undefined4 FUN_00b94c37(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[1] == in_ECX[2]) {
    if (in_ECX[2] == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = in_ECX[1] * 2;
    }
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 2);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b91bf4(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00b975f4 FUN_00b975f4

undefined4 FUN_00b975f4(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1 <= *in_ECX) {
      *param_2 = *(undefined4 *)((in_ECX[2] - 4) + param_1 * 4);
      return 1;
    }
    uVar1 = 0;
  }
  *param_2 = 0;
  return uVar1;
}



// ===== 00b9af5c FUN_00b9af5c

int FUN_00b9af5c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 6) {
      *(int *)(param_2 + 4 + param_1 * 4) = param_3[1];
      iVar1 = param_1 * 4 + 0x1c;
      piVar2 = (int *)(param_2 + iVar1);
      if (*piVar2 != 0) {
        FUN_00ba4908(*piVar2);
        *(undefined4 *)(iVar1 + param_2) = 0;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9c26c FUN_00b9c26c

int FUN_00b9c26c(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x1c + param_1 * 4);
  if (*piVar1 == 0) {
    FUN_00ba5f43(*(undefined4 *)(in_ECX + 4 + param_1 * 4),piVar1);
  }
  return *piVar1;
}



// ===== 00b9e3bb FUN_00b9e3bb

int FUN_00b9e3bb(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HKL pHVar4;
  uint uVar5;
  void *_Dst;
  wchar_t *pwVar6;
  undefined4 uVar7;
  uint uVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = (*DAT_0198879c)(param_1);
  if (local_c == 0) {
    FUN_00427720(in_ECX[0x42]);
    in_ECX[0x42] = 0;
    in_ECX[0x43] = 0;
    return -0x7fff0001;
  }
  local_10 = 0;
  if (in_ECX[0x40] != 0) {
    return 0;
  }
  in_ECX[0x40] = 1;
  pHVar4 = GetKeyboardLayout(0);
  local_1c = (uint)(((ushort)pHVar4 & 0x3ff) == 0x12);
  uVar5 = (*DAT_01988790)(local_c,0,0,0);
  if ((uint)in_ECX[0x43] <= uVar5) {
    FUN_00427720(in_ECX[0x42]);
    in_ECX[0x42] = 0;
    in_ECX[0x43] = 0;
    if (uVar5 == 0) {
      local_10 = -0x7fff0001;
      goto LAB_00b9e63c;
    }
    _Dst = (void *)FUN_00427700(uVar5);
    in_ECX[0x42] = (int)_Dst;
    if (_Dst == (void *)0x0) {
      local_10 = -0x7ff8fff2;
      goto LAB_00b9e63c;
    }
    memset(_Dst,0,uVar5);
    *(uint *)in_ECX[0x42] = uVar5;
    in_ECX[0x43] = uVar5;
  }
  (*DAT_01988790)(local_c,0,in_ECX[0x42],in_ECX[0x43]);
  uVar5 = *(uint *)(in_ECX[0x42] + 0x14);
  (*DAT_01988780)(local_c,0x16,0,(*(uint *)(in_ECX[0x42] + 0xc) / uVar5) * uVar5);
  (*DAT_01988790)(local_c,0,in_ECX[0x42],in_ECX[0x43]);
  piVar1 = in_ECX + 0x3c;
  if ((*piVar1 == 0) && (in_ECX[0x42] != 0)) {
    pwVar6 = L"XuiHorzCandidateList";
    if (local_1c == 0) {
      pwVar6 = L"XuiCandidateList";
    }
    local_10 = FUN_00b7bcff(pwVar6,piVar1);
    if (local_10 < 0) {
      return local_10;
    }
    if (in_ECX[0x42] == 0) {
      return -0x7fff0001;
    }
    uVar7 = FUN_00b75b31(*piVar1,DAT_01988670);
    FUN_00b75505(uVar7,&local_18);
    *(int *)(local_18 + 4) = in_ECX[0x42];
    *(int **)(local_18 + 0xa8) = in_ECX;
    FUN_00b9ab04(0x29);
    FUN_00b7bdd2(*piVar1,extraout_ECX);
    FUN_00b81065(*in_ECX,&local_8);
    if (local_8 == 0) {
// ===== 00b9ed97 FUN_00b9ed97

void FUN_00b9ed97(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 3) {
    FUN_00b9e687(param_1);
  }
  else if (param_3 == 4) {
    FUN_00b9bfed();
  }
  else if (param_3 == 5) {
    FUN_00b9e658(param_1);
  }
  else if (param_3 == 8) {
    FUN_00b9c020(param_1);
  }
  return;
}



// ===== 00ba1e7f FUN_00ba1e7f

void FUN_00ba1e7f(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00ba1ba0(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00ba204f FUN_00ba204f

undefined4 FUN_00ba204f(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    uVar2 = FUN_00ba1feb(*(int *)(*(int *)(param_1 + 0x10) + 8) / -0x78);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba67be FUN_00ba67be

int FUN_00ba67be(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_3 = 0;
  iVar1 = FUN_00427700(0x54);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00ba4e7d();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_00ba664e(DAT_01988b98,param_1,param_2);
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



// ===== 00bb1291 FUN_00bb1291

void FUN_00bb1291(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  byte local_10;
  byte local_f;
  char local_e;
  char local_d;
  byte local_c;
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_14 + 0x10);
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (param_3 != 0xd) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 1;
  FUN_00bb0900(param_1,local_18,0xd);
  FUN_00bb1208(param_1,0);
  uVar2 = FUN_00bb08c4(local_18);
  uVar3 = FUN_00bb08c4(local_14);
  if ((((uVar2 == 0) || (0x7fffffff < uVar2)) || (uVar3 == 0)) || (0x7fffffff < uVar3)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((local_10 != 1) && (local_10 != 2)) &&
     ((local_10 != 4 && ((local_10 != 8 && (local_10 != 0x10)))))) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((local_f == 1) || (local_f == 5)) || (6 < local_f)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((local_f == 3) && (8 < local_10)) ||
     (((local_f == 2 || ((local_f == 4 || (local_f == 6)))) && (local_10 < 8)))) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (1 < local_c) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (local_e != '\0') {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (local_d != '\0') {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  *(byte *)(param_1 + 0x113) = local_c;
  *(uint *)(param_1 + 0xb8) = uVar2;
  *(uint *)(param_1 + 0xbc) = uVar3;
  *(byte *)(param_1 + 0x117) = local_10;
  *(byte *)(param_1 + 0x116) = local_f;
  if (local_f != 0) {
    if (local_f == 2) {
      *(undefined1 *)(param_1 + 0x11a) = 3;
      goto LAB_00bb142c;
    }
    if (local_f != 3) {
      if (local_f == 4) {
        *(undefined1 *)(param_1 + 0x11a) = 2;
      }
      else if (local_f == 6) {
        *(undefined1 *)(param_1 + 0x11a) = 4;
      }
      goto LAB_00bb142c;
    }
  }
// ===== 00bb3068 FUN_00bb3068

undefined4 FUN_00bb3068(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_00bb2fb9(*param_1);
    }
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00bb6ed4 FUN_00bb6ed4

int FUN_00bb6ed4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (unaff_ESI[2] < param_1) {
    piVar1 = (int *)unaff_ESI[4];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_00427700(0xc);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar3 = unaff_ESI[1];
      while( true ) {
        iVar2 = FUN_00427700(iVar3);
        piVar1[1] = iVar2;
        if (iVar2 != 0) break;
        if (iVar3 == *unaff_ESI) {
          FUN_00427720(piVar1);
          return 0;
        }
        iVar3 = iVar3 >> 1;
      }
      *piVar1 = iVar3;
      unaff_ESI[1] = iVar3 * 2;
    }
    else {
      unaff_ESI[4] = piVar1[2];
    }
    piVar1[2] = unaff_ESI[3];
    unaff_ESI[3] = (int)piVar1;
    unaff_ESI[2] = *piVar1;
  }
  unaff_ESI[2] = unaff_ESI[2] - param_1;
  return *(int *)(unaff_ESI[3] + 4) + unaff_ESI[2];
}



// ===== 00bc21c0 FUN_00bc21c0

undefined4 FUN_00bc21c0(undefined4 param_1,undefined4 param_2,float param_3)

{
  float10 fVar1;
  float10 extraout_ST0;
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
  _CIfmod();
  fVar2 = (float)extraout_ST0;
  if (fVar2 <= 3.1415927) {
    if (fVar2 <= -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  if ((param_3 < ABS(param_1 - fVar2)) && ((ABS(param_1 - fVar2) - 6.2831855) + param_3 < 0.0)) {
    return 0;
  }
  return 1;
}



// ===== 00bc4a10 FUN_00bc4a10

void FUN_00bc4a10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00bce510 FUN_00bce510

void FUN_00bce510(void)

{
  int in_ECX;
  
  FUN_00bce040();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bd0360 FUN_00bd0360

void FUN_00bd0360(void)

{
  int iVar1;
  float10 fVar2;
  
  if (DAT_01989780 == '\0') {
    iVar1 = 0;
    do {
      (&DAT_01989380)[iVar1] = (float)iVar1 / 255.0;
      fVar2 = (float10)_CIpow();
      iVar1 = iVar1 + 1;
      *(float *)(&DAT_01988f7c + iVar1 * 4) = (float)fVar2;
    } while (iVar1 < 0x100);
    DAT_01989780 = '\x01';
  }
  return;
}



// ===== 00bdab80 FUN_00bdab80

void FUN_00bdab80(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int local_4;
  
  FUN_00bdab40();
  iVar3 = 0;
  local_4 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar1 = *(int *)*in_ECX;
      iVar2 = *(int *)(iVar1 + iVar3 * 4);
      if (iVar2 < 0) {
        if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
          FUN_00a4dc60(param_1,4);
        }
        *(int *)(*param_1 + param_1[1] * 4) = -iVar2;
        param_1[1] = param_1[1] + 1;
        *(int *)(*(int *)*in_ECX + iVar3 * 4) = local_4;
        local_4 = local_4 + 1;
      }
      else {
        *(undefined4 *)(iVar1 + iVar3 * 4) = *(undefined4 *)(iVar1 + iVar2 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[1]);
  }
  return;
}



// ===== 00be3b60 FUN_00be3b60

void FUN_00be3b60(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int in_EAX;
  float *pfVar8;
  char *pcVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int unaff_EDI;
  float10 fVar14;
  float local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pcVar9 = (char *)((int)*(short *)(unaff_EDI + 4) + *(int *)(param_1 + 0x4c));
  pfVar10 = (float *)((int)*(short *)(unaff_EDI + 6) + *(int *)(param_1 + 0x4c));
  iVar4 = *(int *)(unaff_EDI + 0x10);
  if ((iVar4 == 0) || (*(char *)(unaff_EDI + 2) == '\0')) {
    pfVar10 = (float *)*param_3;
    *(undefined1 *)(pfVar10 + 1) = 1;
    *pfVar10 = *pfVar10 + 1.1920929e-07;
    *(undefined1 *)pfVar10 = 3;
    *param_3 = pfVar10 + 4;
  }
  else {
    uVar12 = (uint)*(byte *)(unaff_EDI + 3);
    pfVar11 = (float *)((uint)(byte)(&DAT_00ff6ba1)[uVar12] + param_2);
    pfVar8 = (float *)((uint)(byte)(&DAT_00ff6ba2)[uVar12] + in_EAX);
    pfVar13 = (float *)(uVar12 * 0x10 + in_EAX);
    fVar14 = (float10)FUN_00b3f3d0(pfVar8[2] * pfVar11[2] +
                                   pfVar8[1] * pfVar11[1] +
                                   *(float *)((uint)(byte)(&DAT_00ff6ba2)[uVar12] + in_EAX) *
                                   *pfVar11,pfVar11[2] *
                                            (*pfVar8 * pfVar13[1] - pfVar8[1] * *pfVar13) +
                                            pfVar11[1] *
                                            (*pfVar13 * pfVar8[2] - *pfVar8 * pfVar13[2]) +
                                            *pfVar11 *
                                            (pfVar8[1] * pfVar13[2] - pfVar8[2] * pfVar13[1]));
    local_2c = (float)fVar14;
    if (*(short *)(unaff_EDI + 8) != 0) {
      fVar1 = *(float *)(*(short *)(unaff_EDI + 8) + 4 + *(int *)(param_1 + 0x4c)) * -1.0;
      for (; 3.1415927 < fVar1 - local_2c; local_2c = local_2c + 6.2831855) {
      }
      if (3.1415927 < local_2c - fVar1) {
        do {
          local_2c = local_2c - 6.2831855;
        } while (3.1415927 < local_2c - fVar1);
      }
    }
    if (*pcVar9 == '\0') {
      *pfVar10 = local_2c;
    }
    fVar7 = 0.0;
    pfVar8 = (float *)*param_3;
    iVar5 = *(int *)(param_1 + 0x30);
    iVar6 = *(int *)(param_1 + 0x34);
    pfVar11 = (float *)((uint)*(byte *)(unaff_EDI + 3) * 0x10 + param_2);
    fVar1 = *pfVar11;
    if (*(char *)(iVar5 + 1) == '\0') {
      fVar2 = pfVar11[1];
      fVar3 = pfVar11[2];
// ===== 00bebb10 FUN_00bebb10

void FUN_00bebb10(byte *param_1,char param_2,int param_3,int param_4)

{
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined4 *)(param_3 + 0x60) = 0;
      *(undefined4 *)(param_3 + 0x70) = 0;
      *(undefined4 *)(param_3 + 0x80) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0;
      *(undefined4 *)(param_3 + 0xa0) = 0;
      *(undefined4 *)(param_3 + 0xb0) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x60) = 0;
        *(undefined4 *)(param_4 + 0x70) = 0;
        *(undefined4 *)(param_4 + 0x80) = 0;
        *(undefined4 *)(param_4 + 0x90) = 0;
        *(undefined4 *)(param_4 + 0xa0) = 0;
        *(undefined4 *)(param_4 + 0xb0) = 0;
      }
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined4 *)(param_3 + 100) = 0;
      *(undefined4 *)(param_3 + 0x74) = 0;
      *(undefined4 *)(param_3 + 0x84) = 0;
      *(undefined4 *)(param_3 + 0x94) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0;
      *(undefined4 *)(param_3 + 0xb4) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 100) = 0;
        *(undefined4 *)(param_4 + 0x74) = 0;
        *(undefined4 *)(param_4 + 0x84) = 0;
        *(undefined4 *)(param_4 + 0x94) = 0;
        *(undefined4 *)(param_4 + 0xa4) = 0;
        *(undefined4 *)(param_4 + 0xb4) = 0;
      }
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined4 *)(param_3 + 0x68) = 0;
      *(undefined4 *)(param_3 + 0x78) = 0;
      *(undefined4 *)(param_3 + 0x88) = 0;
      *(undefined4 *)(param_3 + 0x98) = 0;
      *(undefined4 *)(param_3 + 0xa8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x68) = 0;
        *(undefined4 *)(param_4 + 0x78) = 0;
        *(undefined4 *)(param_4 + 0x88) = 0;
        *(undefined4 *)(param_4 + 0x98) = 0;
        *(undefined4 *)(param_4 + 0xa8) = 0;
        *(undefined4 *)(param_4 + 0xb8) = 0;
        return;
      }
    }
  }
  return;
}




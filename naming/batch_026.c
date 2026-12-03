// ===== 00403100 FUN_00403100

void FUN_00403100(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x1c))();
  }
  if (in_ECX[1] != 0) {
    (**(code **)(*(int *)in_ECX[1] + 0x1c))();
  }
  if (in_ECX[2] != 0) {
    (**(code **)(*(int *)in_ECX[2] + 0x1c))();
  }
  if (in_ECX[3] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0040313f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)in_ECX[3] + 0x1c))();
  return;
}



// ===== 004048b0 FUN_004048b0

void FUN_004048b0(byte param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x1c))();
  }
  if (in_ECX[1] != 0) {
    (**(code **)(*(int *)in_ECX[1] + 0x1c))();
  }
  if (in_ECX[2] != 0) {
    (**(code **)(*(int *)in_ECX[2] + 0x1c))();
  }
  if (in_ECX[3] != 0) {
    (**(code **)(*(int *)in_ECX[3] + 0x1c))();
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00407dd0 FUN_00407dd0

undefined4 FUN_00407dd0(void)

{
  return 1;
}



// ===== 00407ee0 FUN_00407ee0

undefined4 FUN_00407ee0(void)

{
  return 1;
}



// ===== 00407fd0 FUN_00407fd0

undefined4 FUN_00407fd0(void)

{
  return 1;
}



// ===== 00411710 FUN_00411710

void FUN_00411710(void)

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



// ===== 00414f70 FUN_00414f70

void FUN_00414f70(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00414f70(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 0041a7d0 FUN_0041a7d0

undefined4 FUN_0041a7d0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x7c,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CPrivateMatch_Setup::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041cb30 FUN_0041cb30

uint FUN_0041cb30(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b73400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412a700041a190);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041d4d0 FUN_0041d4d0

uint FUN_0041d4d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bbf400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412d800041a7d0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041e440 FUN_0041e440

void FUN_0041e440(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e3d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"DedicatedServer");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7c28,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041efd0 FUN_0041efd0

void FUN_0041efd0(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x68) + 0x48))();
  }
  if (*(int *)(in_ECX + 0x6c) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x6c) + 0x48))();
  }
  if (*(int *)(in_ECX + 100) != 0) {
    (**(code **)(**(int **)(in_ECX + 100) + 0x48))();
  }
  if ((*(int *)(in_ECX + 0x70) == 0) && (*(int *)(in_ECX + 0x84) != 0)) {
    FUN_0041b6a0();
  }
  DAT_011b6404 = 0;
  if (DAT_0193e588 != 7) {
    switch(*(undefined4 *)(DAT_01277b7c + 0x1cc)) {
    case 0:
    case 2:
    case 3:
      goto switchD_0041f063_caseD_0;
    case 1:
      goto switchD_0041f063_caseD_1;
    default:
      goto switchD_0041f063_default;
    }
  }
  cVar1 = FUN_00682cf0();
  if (cVar1 == '\0') {
    cVar1 = FUN_00682d10();
    DAT_011b63ee = 1;
    if (cVar1 != '\0') goto LAB_0041f052;
  }
  else {
LAB_0041f052:
    DAT_011b63ee = 0;
  }
  switch(DAT_0193e52c) {
  case 0:
  case 2:
  case 3:
switchD_0041f063_caseD_0:
    DAT_011b6404 = 1;
    break;
  case 1:
switchD_0041f063_caseD_1:
    if (*(uint *)(DAT_0153cb1c + 0xc) < 3) {
      DAT_011b6404 = *(uint *)(DAT_0153cb1c + 0xc) != 2;
    }
    else {
      DAT_011b6404 = 0;
    }
    break;
  default:
    break;
  }
switchD_0041f063_default:
  cVar1 = FUN_0068cff0();
  if (((cVar1 == '\0') || (cVar1 = FUN_00693710(), cVar1 != '\0')) ||
     (DAT_011b63de = 1, DAT_0193e588 == 7)) {
    DAT_011b63de = 0;
  }
  return;
}



// ===== 0041f290 FUN_0041f290

void FUN_0041f290(void)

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



// ===== 0041ff30 FUN_0041ff30

void FUN_0041ff30(void)

{
  FUN_00672050(FUN_0041f110);
  return;
}



// ===== 00420340 FUN_00420340

uint FUN_00420340(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiListItem";
  local_30 = 0xf0b5b800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41c9400041f530);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004224c0 FUN_004224c0

void FUN_004224c0(undefined4 param_1,undefined4 param_2)

{
  FUN_0041f490(param_1,param_2);
  return;
}



// ===== 004254c0 FUN_004254c0

undefined4 FUN_004254c0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  FUN_004202d0(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(param_1 + 0xc),DAT_011e86d8);
}



// ===== 00428cf0 FUN_00428cf0

void FUN_00428cf0(void)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b85cb4(in_ECX);
  return;
}



// ===== 004298b0 FUN_004298b0

void FUN_004298b0(void)

{
  FUN_00429870();
  w_memset();
  return;
}



// ===== 00430eb0 FUN_00430eb0

void FUN_00430eb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430cf0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00432280 FUN_00432280

int FUN_00432280(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00432190(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00435790 FUN_00435790

undefined4 FUN_00435790(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// ===== 00438090 FUN_00438090

void FUN_00438090(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437ed0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043d870 FUN_0043d870

undefined4 FUN_0043d870(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    param_1[1] = *(int *)(*param_1 * 0x418 + 0x414 + *(int *)(in_ECX + 0xc));
    *param_2 = 1;
  }
  return 0;
}



// ===== 00446a60 FUN_00446a60

void FUN_00446a60(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_005865e0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00451f60 FUN_00451f60

undefined4 FUN_00451f60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451ef0();
  iVar2 = FUN_00451eb0();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 004524d0 FUN_004524d0

void FUN_004524d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00452490();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004537b0 FUN_004537b0

void FUN_004537b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_004535c0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00454190 FUN_00454190

undefined4 FUN_00454190(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*param_1 == -0x44bf19b3) {
    *(undefined1 *)(in_ECX + 0x44) = 1;
    *param_2 = 1;
    return 0;
  }
  if (*param_1 == -0x44bf19b2) {
    *(undefined1 *)(in_ECX + 0x46) = 1;
    *param_2 = 1;
    return 0;
  }
  *param_2 = 1;
  return 0;
}



// ===== 0045b550 FUN_0045b550

void FUN_0045b550(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045c230 FUN_0045c230

void FUN_0045c230(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045c1c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045d350 FUN_0045d350

void FUN_0045d350(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0045d1b0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0045ebd0 FUN_0045ebd0

void FUN_0045ebd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045e640(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00465650 FUN_00465650

void FUN_00465650(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_d4 [128];
  int local_38 [2];
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_20 [2];
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d420;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_d4 + 0x8c);
  ExceptionList = &local_c;
  piVar6 = (int *)**(int **)(in_ECX + 0x1d4);
  if (piVar6 != *(int **)(in_ECX + 0x1d4)) {
    do {
      piVar1 = (int *)piVar6[6];
      for (piVar5 = (int *)piVar6[5]; piVar5 != piVar1; piVar5 = piVar5 + 1) {
        if (*piVar5 == param_3) {
          *piVar5 = 0xba;
        }
      }
      cVar3 = FUN_0045ff20(uVar4);
      while ((cVar3 == '\0' && (iVar2 = piVar6[6], *(int *)(iVar2 + -4) == 0xba))) {
        if ((piVar6[5] != 0) && (iVar2 - piVar6[5] >> 2 != 0)) {
          piVar6[6] = iVar2 + -4;
        }
        cVar3 = FUN_0045ff20();
      }
      if (*(char *)((int)piVar6 + 0x21) == '\0') {
        piVar1 = (int *)piVar6[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar3 = *(char *)(*piVar1 + 0x21);
          piVar6 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar1 + 0x21);
            piVar6 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar3 = *(char *)(piVar6[1] + 0x21);
          piVar5 = (int *)piVar6[1];
          piVar1 = piVar6;
          while ((piVar6 = piVar5, cVar3 == '\0' && (piVar1 == (int *)piVar6[2]))) {
            cVar3 = *(char *)(piVar6[1] + 0x21);
            piVar5 = (int *)piVar6[1];
            piVar1 = piVar6;
          }
        }
      }
    } while (piVar6 != *(int **)(in_ECX + 0x1d4));
  }
  FUN_004632c0(local_38,&param_1);
  uVar4 = param_2;
  if (local_38[0] == *(int *)(in_ECX + 0x1d4)) {
    local_38[0] = 0xba;
    FUN_004636f0(param_2 + 1,local_38);
    local_20[0] = param_1;
    local_4 = 0;
    FUN_00463620(local_30);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_2c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_2c,DAT_011e86d8);
    }
// ===== 00466c30 FUN_00466c30

void FUN_00466c30(void)

{
  return;
}



// ===== 00467b60 FUN_00467b60

undefined4 FUN_00467b60(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g",(double)*param_2,(double)param_2[1],
             (double)param_2[2]);
  return 1;
}



// ===== 00469ff0 FUN_00469ff0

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



// ===== 0046a800 FUN_0046a800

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



// ===== 0046d9d0 FUN_0046d9d0

uint FUN_0046d9d0(void)

{
  uint *in_ECX;
  
  return *in_ECX >> 0x14;
}



// ===== 0046da50 FUN_0046da50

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



// ===== 0046ef70 FUN_0046ef70

void FUN_0046ef70(void)

{
  FUN_0046ec00();
  return;
}



// ===== 00470cc0 FUN_00470cc0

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



// ===== 00475140 FUN_00475140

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



// ===== 00475ee0 FUN_00475ee0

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
// ===== 00476c90 FUN_00476c90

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



// ===== 00481130 FUN_00481130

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



// ===== 00482d20 FUN_00482d20

void FUN_00482d20(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_004826f0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0048dbb0 FUN_0048dbb0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0048dbb0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint local_8080;
  int local_807c [5];
  int local_8068;
  uint local_8060;
  HANDLE local_8058;
  int local_8050;
  int local_8038;
  uint local_8030;
  HANDLE local_8028;
  int local_8020;
  DWORD local_8018;
  DWORD local_8014;
  byte local_8010 [16384];
  undefined4 local_4010;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fa3c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_8080;
  uVar1 = DAT_01106d90 ^ (uint)(local_807c + -5);
  ExceptionList = &local_c;
  uVar2 = FUN_00469880(local_807c,param_1,uVar1);
  local_4 = 0;
  IO::File::ctor_dtor(uVar2,0x80000000,1,3,0,0);
  local_4._0_1_ = 2;
  if ((local_807c[0] != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(local_807c[0] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_807c[0] + -4,DAT_011e86d8);
  }
  uVar2 = FUN_00469880(&local_8080,param_2,uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  IO::File::ctor_dtor(uVar2,0x80000000,1,3,0,0);
  if ((local_8080 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_8080 - 4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_8080 - 4,DAT_011e86d8);
  }
  if (local_8060 == local_8030) {
    for (local_8080 = local_8060; local_8080 != 0; local_8080 = local_8080 - uVar1) {
      uVar1 = local_8080;
      if (0x3fff < local_8080) {
        uVar1 = 0x4000;
      }
      if (local_8068 != local_8050) {
        local_8050 = local_8068;
        SetFilePointer(local_8058,local_8068,(PLONG)0x0,0);
      }
      ReadFile(local_8058,&local_4010,uVar1,&local_8014,(LPOVERLAPPED)0x0);
      local_8068 = local_8068 + uVar1;
      local_8050 = local_8068;
      if (local_8038 != local_8020) {
        local_8020 = local_8038;
        SetFilePointer(local_8028,local_8038,(PLONG)0x0,0);
      }
      ReadFile(local_8028,local_8010,uVar1,&local_8018,(LPOVERLAPPED)0x0);
      local_8038 = local_8038 + uVar1;
      pbVar6 = local_8010;
      pbVar7 = (byte *)&local_4010;
      for (uVar4 = uVar1; 3 < uVar4; uVar4 = uVar4 - 4) {
        if (*(int *)pbVar7 != *(int *)pbVar6) goto LAB_0048ddc9;
        pbVar6 = pbVar6 + 4;
        pbVar7 = pbVar7 + 4;
// ===== 0048dec0 FUN_0048dec0

void FUN_0048dec0(uint *param_1,int param_2)

{
  uint uVar1;
  uint *in_ECX;
  int iVar2;
  
  uVar1 = *param_1;
  *in_ECX = uVar1;
  iVar2 = (*(uint *)(param_2 + 8) >> 0x14) - (*(uint *)(*(int *)(param_2 + 0x14) + 8) >> 0x14);
  if (-1 < iVar2) {
    while (uVar1 >> 0x14 < (uint)*(ushort *)(*(int *)(param_2 + 0x18) + iVar2 * 2)) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
    }
    *in_ECX = uVar1 + iVar2 * -0x100000;
  }
  return;
}



// ===== 0048e500 FUN_0048e500

void FUN_0048e500(int param_1,ushort param_2)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)(*(int *)((&DAT_011e8cd8)[param_1] + 0x1c) + (uint)param_2 * 8);
  if (piVar1[1] == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(*piVar1 + 4);
  return;
}



// ===== 0049c630 FUN_0049c630

void FUN_0049c630(int param_1)

{
  LPCRITICAL_SECTION p_Var1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  LONG LVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_72 [2];
  undefined1 local_70 [4];
  int local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3102c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar10 = DAT_01277988;
  if (DAT_01277988 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_72 + -0x12));
    if (DAT_01277988 == (int *)0x0) {
      if ((DAT_01277984 & 1) == 0) {
        DAT_01277984 = DAT_01277984 | 1;
        local_4 = 0;
        FUN_00473140(1,"cacheclean");
        local_4 = 0xffffffff;
      }
      DAT_01277988 = &DAT_01277978;
    }
    piVar10 = DAT_01277988;
    FUN_00471d80();
  }
  iVar4 = *piVar10;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar10[1])) {
    FUN_00472900(piVar10,"Start Release Caches");
  }
  DAT_01277964 = 1;
  do {
    iVar4 = DAT_0127795c;
    p_Var1 = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    local_6c = DAT_0127795c;
    EnterCriticalSection(p_Var1);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    local_68 = (int *)**(int **)(iVar4 + 4);
    local_4 = 1;
    bVar5 = true;
    if (local_68 != *(int **)(iVar4 + 4)) {
      do {
        puVar2 = (uint *)(local_68 + 6);
        local_5c = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
        local_58 = (&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2];
        if ((local_58 == *puVar2) && (local_5c != 0)) {
          uVar7 = *puVar2 & 0xffff;
          local_54 = (&DAT_011e8cf0)[uVar7 * 2];
          local_50 = (&DAT_011e8cf4)[uVar7 * 2];
          if (local_50 == *puVar2) {
            iVar8 = local_54;
          }
          else {
            iVar8 = 0;
          }
// ===== 004a45e0 FUN_004a45e0

undefined4 FUN_004a45e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x90);
  }
  else {
    uVar1 = FUN_004a45e0();
  }
  return uVar1;
}



// ===== 004a4640 FUN_004a4640

undefined4 FUN_004a4640(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x44);
}



// ===== 004ba160 FUN_004ba160

void FUN_004ba160(float *param_1,int *param_2,float param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1[1] == 2.8026e-45) && (0.0 < *param_1)) {
    fVar1 = *param_4;
    *param_4 = fVar1 + param_3;
    *param_1 = param_3 / (fVar1 + param_3);
    iVar2 = *param_2;
    iVar6 = iVar2 + 1;
    if (param_2[1] < iVar6) {
      param_2[1] = iVar6;
    }
    if ((param_2[3] < iVar6) && (uVar3 = param_2[1], uVar3 != param_2[3])) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2[2],DAT_011e86d8);
      }
      iVar6 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
      if (param_2[2] != 0) {
        iVar5 = param_2[3];
        if (iVar2 < param_2[3]) {
          iVar5 = iVar2;
        }
        while (iVar5 != 0) {
          *(undefined4 *)(iVar6 + (iVar5 + -1) * 4) = *(undefined4 *)(param_2[2] + -4 + iVar5 * 4);
          iVar5 = iVar5 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2[2],DAT_011e86d8);
      }
      param_2[2] = iVar6;
      param_2[3] = uVar3;
    }
    *param_2 = iVar2 + 1;
    *(float **)(param_2[2] + iVar2 * 4) = param_1;
  }
  iVar6 = 0;
  if (0 < (int)param_1[3]) {
    do {
      pfVar4 = *(float **)((int)param_1[5] + iVar6 * 4);
      fVar1 = param_3 * *pfVar4;
      if (0.0 < fVar1) {
        FUN_004ba160(pfVar4,param_2,fVar1,param_4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_1[3]);
  }
  return;
}



// ===== 004bd610 FUN_004bd610

void FUN_004bd610(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004beb50 FUN_004beb50

void FUN_004beb50(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  *param_1 = *param_2 + *param_3;
  fVar2 = param_3[2];
  param_1[1] = param_2[1] + fVar1;
  fVar1 = param_3[3];
  param_1[2] = param_2[2] + fVar2;
  param_1[3] = param_2[3] + fVar1;
  return;
}



// ===== 004c0360 FUN_004c0360

void FUN_004c0360(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,float *param_10,
                 float *param_11,float *param_12,float *param_13)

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
  
  fVar1 = *param_13;
  local_30 = (*param_2 - *param_1) * fVar1 + *param_1;
  local_2c = (param_2[1] - param_1[1]) * fVar1 + param_1[1];
  local_28 = (param_2[2] - param_1[2]) * fVar1 + param_1[2];
  fVar9 = 1.0;
  fVar2 = (param_2[3] - param_1[3]) * fVar1 + param_1[3];
  local_24 = SQRT(local_2c * local_2c + local_30 * local_30 + local_28 * local_28 + fVar2 * fVar2);
  if (0.0001 < ABS(local_24 - 0.0)) {
    local_24 = 1.0 / local_24;
    local_30 = local_24 * local_30;
    local_2c = local_24 * local_2c;
    local_28 = local_28 * local_24;
    local_24 = local_24 * fVar2;
  }
  else {
    local_24 = 1.0;
    local_30 = 0.0;
    local_28 = 0.0;
    local_2c = 0.0;
  }
  local_50 = (*param_5 - *param_4) * fVar1 + *param_4;
  local_4c = (param_5[1] - param_4[1]) * fVar1 + param_4[1];
  local_48 = (param_5[2] - param_4[2]) * fVar1 + param_4[2];
  local_44 = (param_5[3] - param_4[3]) * fVar1 + param_4[3];
  fVar2 = SQRT(local_50 * local_50 + local_4c * local_4c + local_48 * local_48 + local_44 * local_44
              );
  if (0.0001 < ABS(fVar2 - 0.0)) {
    fVar2 = 1.0 / fVar2;
    local_50 = local_50 * fVar2;
    local_4c = local_4c * fVar2;
    local_48 = local_48 * fVar2;
    local_44 = local_44 * fVar2;
  }
  else {
    local_44 = 1.0;
    local_50 = 0.0;
    local_48 = 0.0;
    local_4c = 0.0;
  }
  local_40 = (*param_8 - *param_7) * fVar1 + *param_7;
  local_3c = (param_8[1] - param_7[1]) * fVar1 + param_7[1];
  local_38 = (param_8[2] - param_7[2]) * fVar1 + param_7[2];
  local_34 = (param_8[3] - param_7[3]) * fVar1 + param_7[3];
  fVar2 = SQRT(local_40 * local_40 + local_3c * local_3c + local_38 * local_38 + local_34 * local_34
              );
  if (0.0001 < ABS(fVar2 - 0.0)) {
    fVar2 = 1.0 / fVar2;
    local_40 = local_40 * fVar2;
    local_3c = local_3c * fVar2;
    local_38 = local_38 * fVar2;
    local_34 = local_34 * fVar2;
  }
// ===== 004cadd0 FUN_004cadd0

undefined4 FUN_004cadd0(int *param_1)

{
  int in_ECX;
  
  if (*param_1 == 0) {
    return *(undefined4 *)(in_ECX + 0xac);
  }
  if (*param_1 == 1) {
    return *(undefined4 *)(in_ECX + 0xb0);
  }
  return *(undefined4 *)(in_ECX + 0xb4);
}



// ===== 004cdcb0 FUN_004cdcb0

void FUN_004cdcb0(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_004f61f0(1,DAT_012791e4,param_2,"%d\t%s\t0\t%d\t%d",(uint)*(byte *)(param_1 + 0x38),
               (&DAT_01278038)[*(byte *)(param_1 + 0x38)],*(int *)(param_1 + 0x18) + 7U >> 3,param_3
              );
  return;
}



// ===== 004d34f0 FUN_004d34f0

void FUN_004d34f0(void)

{
  if (DAT_01278d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278d04)(1);
  }
  DAT_01278d04 = (undefined4 *)0x0;
  return;
}



// ===== 004d8820 FUN_004d8820

void FUN_004d8820(void)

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



// ===== 004dc4e0 FUN_004dc4e0

void FUN_004dc4e0(void)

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



// ===== 004deaa0 FUN_004deaa0

void FUN_004deaa0(byte param_1)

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



// ===== 004ed840 FUN_004ed840

void FUN_004ed840(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_4e [2];
  undefined4 uStack_48;
  LPCRITICAL_SECTION local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int *local_30;
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34430;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_4e + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  local_c = 0;
  local_44 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_40 = in_ECX + 0x40;
  local_c = CONCAT31(local_c._1_3_,1);
  local_3c = 0;
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    uVar3 = *(uint *)(iVar2 + 0x1c) & 0xffff;
    local_30 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    local_2c = (&DAT_011e8cf4)[uVar3 * 2];
    if (local_2c == *(int *)(iVar2 + 0x1c)) {
      piVar4 = local_30;
    }
    else {
      piVar4 = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar4 + 0x38))();
    if (cVar1 == '\0') {
      if (iVar2 == 0) {
        uStack_48 = 0;
      }
      else {
        uStack_48 = *(undefined4 *)(iVar2 + 4);
      }
      piVar4 = (int *)(local_24 + 4);
      iVar2 = std::bad_alloc::ctor_dtor(local_24,*(undefined4 *)(local_24 + 4),&uStack_48);
      std::length_error::ctor_dtor(1);
      *piVar4 = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
    }
    iVar2 = FUN_00480de0();
  }
  local_c = local_c & 0xffffff00;
  LeaveCriticalSection(lpCriticalSection);
  puStack_38 = local_28;
  uStack_34 = 0;
  FUN_00480c70();
  piVar4 = (int *)FUN_00480de0();
  while (piVar4 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar4 + 0x54))();
    piVar4 = (int *)FUN_00480de0();
// ===== 004f6a00 FUN_004f6a00

void FUN_004f6a00(void)

{
  int in_ECX;
  
  FUN_004f6410();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f7fb0 FUN_004f7fb0

void FUN_004f7fb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004f8640 FUN_004f8640

void FUN_004f8640(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34ff0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  FUN_005453a0(param_1);
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  local_4 = 2;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 0xd4) = uVar2;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
  local_4._0_1_ = 3;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0xe4) = uVar2;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  local_4 = CONCAT31(local_4._1_3_,4);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x114) = uVar2;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0xffffffff;
  ExceptionList = local_c;
  return;
}



// ===== 004fdb80 FUN_004fdb80

void FUN_004fdb80(float *param_1)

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
  float *in_ECX;
  float fVar17;
  float local_5c;
  float local_4c;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  fVar7 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  fVar8 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fVar9 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar10 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar17 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar11 = (fVar5 + fVar17) - fVar6;
  fVar12 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  fVar14 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  fVar13 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar1 = in_ECX[1];
  fVar2 = param_1[2];
  fVar3 = *in_ECX;
  fVar6 = (fVar17 - fVar5) + fVar6;
  fVar4 = *param_1;
  fVar5 = in_ECX[2];
  fVar17 = param_1[1];
  fVar15 = (((fVar17 * fVar10 + fVar4 * fVar7 + fVar2 * fVar14) - fVar3 * fVar7) - fVar1 * fVar10) -
           fVar5 * fVar14;
  fVar16 = (((fVar17 * fVar11 + fVar4 * fVar8 + fVar2 * fVar13) - fVar3 * fVar8) - fVar1 * fVar11) -
           fVar5 * fVar13;
  fVar2 = (((fVar4 * fVar9 + fVar17 * fVar12 + fVar2 * fVar6) - fVar3 * fVar9) - fVar1 * fVar12) -
          fVar5 * fVar6;
  local_4c = in_ECX[8];
  if (fVar15 - local_4c < 0.0) {
    local_5c = fVar15;
  }
  else {
    local_5c = local_4c;
  }
  if (local_4c + fVar15 < 0.0) {
    local_4c = -0.0 - local_4c;
  }
  else {
    local_4c = local_5c;
  }
  fVar4 = in_ECX[9];
  if (fVar16 - fVar4 < 0.0) {
    local_5c = fVar16;
  }
  else {
    local_5c = fVar4;
  }
  if (fVar4 + fVar16 < 0.0) {
    local_5c = -0.0 - fVar4;
  }
  fVar4 = in_ECX[10];
  if (fVar2 - fVar4 < 0.0) {
    fVar17 = fVar2;
  }
// ===== 00509de0 FUN_00509de0

void FUN_00509de0(undefined4 param_1)

{
  FUN_004f8640(param_1);
  return;
}



// ===== 00515b20 FUN_00515b20

void FUN_00515b20(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  pfVar1 = (float *)(in_ECX + 0xc0);
  FUN_00514b80(pfVar1);
  uVar3 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x10)) && (iVar2 != 0)) {
    *(float *)(in_ECX + 0x90) =
         *pfVar1 * *(float *)(iVar2 + 0x90) + *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0x9c) +
         *(float *)(in_ECX + 200) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0x9c) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0xa8) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0xb4) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xa8) + *(float *)(iVar2 + 0xb4);
    *(float *)(in_ECX + 0x94) =
         *pfVar1 * *(float *)(iVar2 + 0x94) + *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0xa0) +
         *(float *)(in_ECX + 200) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xa0) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xac) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xb8) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xac) + *(float *)(iVar2 + 0xb8);
    *(float *)(in_ECX + 0x98) =
         *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0xa4) + *(float *)(iVar2 + 0x98) * *pfVar1 +
         *(float *)(iVar2 + 0xb0) * *(float *)(in_ECX + 200);
    *(float *)(in_ECX + 0xa4) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xb0);
    *(float *)(in_ECX + 0xb0) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xb0);
    *(float *)(in_ECX + 0xbc) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xb0) + *(float *)(iVar2 + 0xbc);
  }
  else {
    FUN_00514b80(pfVar1);
  }
  FUN_00514b80(in_ECX + 0x90);
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  return;
}



// ===== 00530b50 FUN_00530b50

int FUN_00530b50(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 *local_4;
  
  iVar3 = in_ECX[1];
  iVar2 = 0;
  uVar5 = 0;
  if (0 < iVar3) {
    psVar4 = (short *)*in_ECX;
    local_4 = in_ECX;
    do {
      if ((((*psVar4 != 0xff) || (psVar4[1] != 0)) || ((char)psVar4[2] != '\x11')) ||
         (((*(char *)((int)psVar4 + 5) != '\0' || ((char)psVar4[3] != '\0')) ||
          (*(char *)((int)psVar4 + 7) != '\0')))) {
        FUN_00530710(&local_4,(char)psVar4[2]);
        uVar1 = (uint)(ushort)psVar4[1] + (uint)*(byte *)(local_4 + 0x43caa6);
        if (uVar5 < uVar1) {
          uVar5 = uVar1;
        }
        iVar2 = iVar2 + (uint)*(byte *)(local_4 + 0x43caa6);
      }
      psVar4 = psVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar2;
}



// ===== 00544900 FUN_00544900

void FUN_00544900(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// ===== 005488f0 FUN_005488f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005488f0(void)

{
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  return &DAT_01279ab0;
}



// ===== 0054b600 FUN_0054b600

float10 FUN_0054b600(float *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    fVar1 = (float10)_CIsqrt((double)(*(float *)(in_ECX + 0xb8) - param_1[1]),
                             (double)(*(float *)(in_ECX + 0xb4) - *param_1),
                             (double)(*(float *)(in_ECX + 0xbc) - param_1[2]));
    return (float10)(float)fVar1;
  }
  return (float10)0;
}



// ===== 00555780 FUN_00555780

void FUN_00555780(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    iVar1 = (*(code *)param_1[0x1c])();
    if (iVar1 != 2) {
      (**(code **)(*param_1 + 0x74))();
    }
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  else if (((byte)param_1[0x21] & 0x18) != 0x18) {
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  return;
}



// ===== 00557030 FUN_00557030

void FUN_00557030(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00557050 FUN_00557050

void FUN_00557050(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 0x28c);
  if (iVar2 != 0) {
    FUN_0057edd0(in_ECX);
    iVar3 = *(int *)(in_ECX + 0x294);
    piVar1 = (int *)DAT_0127967c[1];
    (**(code **)(*piVar1 + 0x178))(piVar1,0,iVar3 + 0x30,4);
    do {
      iVar2 = iVar2 + -1;
      (**(code **)(*DAT_0127967c + 0x90))
                (*(undefined4 *)(iVar3 + 0x74),*(undefined4 *)(iVar3 + 0x7c));
      (**(code **)(*DAT_0127967c + 0x98))
                (0,*(undefined4 *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x8c));
      (**(code **)(*piVar1 + 0x178))(piVar1,4,iVar3,3);
      (**(code **)(*DAT_0127967c + 0xa0))
                (*(undefined4 *)(iVar3 + 0x78),0,*(undefined4 *)(iVar3 + 0x80),
                 *(undefined4 *)(iVar3 + 0x84),*(undefined4 *)(iVar3 + 0x88));
      iVar3 = iVar3 + 0x90;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00559370 FUN_00559370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00559370(int param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int *in_ECX;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  undefined1 local_180 [212];
  undefined1 auStack_ac [24];
  undefined1 auStack_94 [116];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3899b;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (int)register0x00000010 - 0x210U;
  ExceptionList = &local_1c;
  *(int *)(param_1 + 0x1c) = in_ECX[0x7d];
  FUN_0056b0e0(uVar8);
  local_14 = 0;
  (**(code **)(*in_ECX + 0x18))(local_180);
  FUN_00552720(in_ECX,0x39,auStack_ac);
  FUN_00552560(in_ECX,0x3a,auStack_94);
  puStack_18 = (undefined1 *)0xffffffff;
  FUN_0056b810();
  fStack_1d4 = (float)*(double *)(DAT_0126deec + 0x30);
  fStack_1d0 = (float)*(double *)(DAT_0126deec + 0x40);
  uStack_1cc = 0;
  uStack_1c8 = 0x3f800000;
  FUN_005525d0(in_ECX,0x10,&fStack_1d4);
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  FUN_00552560(in_ECX,0xc,&DAT_01279af0);
  uVar1 = *(undefined8 *)(in_ECX + 0x18);
  pfVar7 = (float *)in_ECX[0x88];
  uVar2 = *(undefined8 *)(in_ECX + 0x1a);
  uVar3 = *(undefined8 *)(in_ECX + 0x1c);
// ===== 0055d380 FUN_0055d380

void FUN_0055d380(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0055d250(piVar6[1]);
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



// ===== 0055e470 FUN_0055e470

int * FUN_0055e470(int *param_1)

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



// ===== 00572a10 FUN_00572a10

float10 FUN_00572a10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float local_14;
  
  iVar5 = FUN_00554220(param_1);
  fVar1 = *(float *)(iVar5 + 0x28);
  fVar6 = *(float *)(iVar5 + 0x24);
  fVar2 = *(float *)(iVar5 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x6c) * fVar1 + fVar6 * *(float *)(param_1 + 0x60) +
          *(float *)(param_1 + 0x78) * fVar2 + *(float *)(param_1 + 0x84);
  fVar4 = *(float *)(param_1 + 100) * fVar6 + *(float *)(param_1 + 0x70) * fVar1 +
          *(float *)(param_1 + 0x7c) * fVar2 + *(float *)(param_1 + 0x88);
  fVar1 = *(float *)(param_1 + 0x68) * fVar6 + *(float *)(param_1 + 0x74) * fVar1 +
          *(float *)(param_1 + 0x80) * fVar2 + *(float *)(param_1 + 0x8c);
  fVar6 = 0.0;
  local_14 = (*(float *)(in_ECX + 0x120) - SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1)) *
             *(float *)(in_ECX + 0x124);
  if ((local_14 < 0.0) || (fVar6 = 1.0, 1.0 < local_14)) {
    local_14 = fVar6;
  }
  return (float10)(*(float *)(in_ECX + 300) * local_14 + *(float *)(in_ECX + 0x128));
}



// ===== 00578ee0 FUN_00578ee0

void FUN_00578ee0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0057b9d0 FUN_0057b9d0

void FUN_0057b9d0(void)

{
  FUN_0057b750();
  return;
}



// ===== 0057f720 FUN_0057f720

void FUN_0057f720(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 00584fc0 FUN_00584fc0

void FUN_00584fc0(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
  FUN_00584cc0(in_ECX + 0x10,param_1 + 0x10,0x10,5,&LAB_005040d0);
  *(undefined1 *)(in_ECX + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3a) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x3e] = param_1[0x3e];
  return;
}



// ===== 00588c80 FUN_00588c80

void FUN_00588c80(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004eaa00();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00593720 FUN_00593720

undefined4 FUN_00593720(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005995b0 FUN_005995b0

void FUN_005995b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00598f40(param_1,param_2,param_3);
  return;
}



// ===== 0059b430 FUN_0059b430

int FUN_0059b430(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bab0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  cVar2 = FUN_00466dc0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return in_ECX;
  }
  iVar3 = w_wcsnlen(0x5c);
  param_1 = *(undefined4 **)(in_ECX + 0x168);
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    InterlockedIncrement((LONG *)((int)param_1 + -4));
  }
  thunk_FUN_00402130(&DAT_00f29dd8);
  thunk_FUN_00402130(*puVar1);
  if (iVar3 == 2) {
    iVar3 = FUN_005863a0(0x5c);
    FUN_00467320(param_1);
    *(undefined2 *)(local_10 + iVar3 * 2) = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004b7160(&local_10,0);
    iVar3 = FUN_005a6300(&param_1);
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  else {
    iVar3 = FUN_004b7160(&param_1,0);
  }
  if (param_1 != (undefined4 *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)((int)param_1 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// ===== 005b27b0 FUN_005b27b0

void FUN_005b27b0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar1 = 0;
  }
  FUN_005881c0(param_1,uVar1);
  return;
}



// ===== 005b5310 FUN_005b5310

int * FUN_005b5310(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d5a1;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_12 + -6);
  ExceptionList = &local_c;
  iVar2 = *param_2;
  *param_1 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  local_4 = 0;
  cVar3 = FUN_00466dc0(uVar4);
  if (cVar3 == '\0') {
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    FUN_00469030();
    puVar6 = (ushort *)*param_1;
    if (puVar6 != (ushort *)0x0) {
      uVar1 = *puVar6;
      while (uVar1 != 0) {
        uVar1 = *puVar6;
        if ((((uVar1 < 0x61) || (0x7a < uVar1)) && ((uVar1 < 0x41 || (0x5a < uVar1)))) &&
           ((uVar1 < 0x30 || (0x39 < uVar1)))) {
          *puVar6 = 0x5f;
        }
        puVar6 = puVar6 + 1;
        uVar1 = *puVar6;
      }
    }
    if ((((ushort *)*param_1 != (ushort *)0x0) && (uVar1 = *(ushort *)*param_1, 0x2f < uVar1)) &&
       (uVar1 < 0x3a)) {
      uVar5 = FUN_00467320(&DAT_00f2c9ec);
      local_4 = 1;
      uVar5 = FUN_00455500(&param_2,uVar5,param_1);
      thunk_FUN_00401ff0(uVar5);
      thunk_FUN_004020f0();
      thunk_FUN_004020f0();
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 005b6340 FUN_005b6340

int FUN_005b6340(int param_1,int param_2,undefined4 param_3)

{
  FUN_005b5f80(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 005bbd50 FUN_005bbd50

void FUN_005bbd50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar3 = param_2;
    if (param_3 != puVar1) {
      do {
        std::bad_alloc::ctor_dtor(param_3);
        param_3 = param_3 + 9;
        puVar3 = puVar3 + 9;
      } while (param_3 != puVar1);
    }
    puVar1 = *(undefined4 **)(in_ECX + 8);
    for (puVar2 = puVar3; puVar2 != puVar1; puVar2 = puVar2 + 9) {
      (**(code **)*puVar2)(0);
    }
    *(undefined4 **)(in_ECX + 8) = puVar3;
  }
  *param_1 = param_2;
  return;
}



// ===== 005c12a0 FUN_005c12a0

void FUN_005c12a0(void)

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



// ===== 005d23f0 FUN_005d23f0

void FUN_005d23f0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3eb41;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_005e6eb0(param_3);
    }
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 005e8cb0 FUN_005e8cb0

uint FUN_005e8cb0(int *param_1)

{
  return (((*param_1 << 4 | param_1[1]) << 0x11 | param_1[2]) << 4 | param_1[3]) << 4 | param_1[4];
}



// ===== 005ec5a0 FUN_005ec5a0

int FUN_005ec5a0(int param_1,int param_2,undefined4 param_3)

{
  FUN_005ebfd0(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 00602fc0 FUN_00602fc0

int FUN_00602fc0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00602700(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 006067c0 FUN_006067c0

void FUN_006067c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),param_2,param_2,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  FUN_00601950(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  uVar2 = FUN_005e8cb0(in_ECX + 0xf4);
  uVar3 = FUN_005e8cb0(in_ECX + 0x114);
  FUN_00604530(uVar2,uVar3,*(undefined4 *)(param_1 + 0x68));
  return;
}



// ===== 00619690 FUN_00619690

void FUN_00619690(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStackY_b4 [128];
  undefined1 local_18 [4];
  int local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = DAT_01279fb0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40aa8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  local_14 = DAT_01279fb0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01279fb0 + 0xc));
  piVar6 = (int *)**(int **)(iVar7 + 4);
  local_4 = 0;
  local_10 = piVar6;
  if (piVar6 != *(int **)(iVar7 + 4)) {
    do {
      piVar3 = (int *)piVar6[6];
      if (piVar3[3] < 2) {
        if ((piVar3[2] == 0) || (*(int *)(piVar3[2] + 0x34) == param_1)) {
          FUN_0062dfb0(*piVar3,uVar5);
          FUN_00618b60(*piVar3);
          piVar6 = (int *)std::out_of_range::ctor_dtor(local_18,piVar6);
          puVar4 = (undefined4 *)*piVar3;
          piVar6 = (int *)*piVar6;
          local_10 = piVar6;
          if ((*(short *)(puVar4 + 1) != 0) &&
             (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
             *(short *)((int)puVar4 + 6) == 0)) {
            (**(code **)*puVar4)(1);
          }
          puVar4 = (undefined4 *)piVar3[1];
          if (((puVar4 != (undefined4 *)0x0) && (*(short *)(puVar4 + 1) != 0)) &&
             (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
             *(short *)((int)puVar4 + 6) == 0)) {
            (**(code **)*puVar4)(1);
          }
          piVar1 = piVar3 + 3;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            if ((undefined4 *)piVar3[2] != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)piVar3[2])(1);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00466680(piVar3,DAT_011e86d8);
          }
        }
        else {
          FUN_00618530();
          iVar7 = local_14;
          piVar6 = local_10;
        }
      }
      else if (*(char *)((int)piVar6 + 0x21) == '\0') {
        local_10 = (int *)piVar6[2];
        if (*(char *)((int)local_10 + 0x21) == '\0') {
          cVar2 = *(char *)(*local_10 + 0x21);
          piVar6 = (int *)*local_10;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar6 + 0x21);
            local_10 = piVar6;
            piVar6 = (int *)*piVar6;
          }
          piVar6 = local_10;
        }
// ===== 0061c580 FUN_0061c580

void FUN_0061c580(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *in_ECX;
  
  uVar1 = param_1[7];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[8];
  uVar9 = param_1[9];
  uVar10 = param_1[10];
  uVar11 = param_1[0xb];
  uVar12 = param_1[0xc];
  uVar13 = param_1[0xd];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar2;
  in_ECX[2] = uVar3;
  in_ECX[3] = uVar4;
  in_ECX[7] = uVar1;
  in_ECX[4] = uVar5;
  in_ECX[5] = uVar6;
  in_ECX[6] = uVar7;
  in_ECX[8] = uVar8;
  in_ECX[9] = uVar9;
  in_ECX[10] = uVar10;
  in_ECX[0xb] = uVar11;
  in_ECX[0xc] = uVar12;
  in_ECX[0xd] = uVar13;
  in_ECX[0xe] = uVar14;
  in_ECX[0xf] = uVar15;
  return;
}



// ===== 00620570 FUN_00620570

void FUN_00620570(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  return;
}



// ===== 0062ed30 FUN_0062ed30

void FUN_0062ed30(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 0062f710 FUN_0062f710

void FUN_0062f710(undefined4 param_1)

{
  FUN_0065d700(param_1,0x10);
  return;
}



// ===== 00633ff0 FUN_00633ff0

void FUN_00633ff0(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined *puVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41a2e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(uint *)(in_ECX + 0x2e8) = param_1;
  if ((*(char *)(in_ECX + 0x209) == '\0') || (*(int *)(in_ECX + 0x340) != 0)) {
    *(uint *)(in_ECX + 0x2e4) = param_1;
  }
  else {
    uVar4 = *(uint *)(in_ECX + 0x464);
    if (*(uint *)(in_ECX + 0x2e4) <= *(uint *)(in_ECX + 0x2e0)) {
      uVar4 = uVar4 | 0x300;
    }
    if (((param_1 != *(uint *)(in_ECX + 0x2e4)) || (uVar4 != *(uint *)(in_ECX + 0x468))) &&
       (*(char *)(in_ECX + 0x3f8) == '\0')) {
      uVar2 = w_ResetEvent(uVar1);
      iVar3 = Ordinal_5322(*(undefined4 *)(in_ECX + 0x41c),uVar4,*(undefined4 *)(in_ECX + 0x2e8),0,
                           uVar2);
      *(uint *)(in_ECX + 0x468) = uVar4;
      if (iVar3 == 0x3e5) {
        *(undefined4 *)(in_ECX + 0x2ec) = *(undefined4 *)(in_ECX + 0x2e8);
      }
      else {
        puVar5 = DAT_0153b5f8;
        if (DAT_0153b5f8 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b5f8 == (undefined *)0x0) {
            if ((DAT_0153b5f4 & 1) == 0) {
              DAT_0153b5f4 = DAT_0153b5f4 | 1;
              uStack_4 = 0;
              FUN_00633920(3,"GameSession");
              uStack_4 = 0xffffffff;
            }
            DAT_0153b5f8 = &DAT_0153b5e8;
          }
          puVar5 = DAT_0153b5f8;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar2 = w_Ordinal_1082(*(undefined4 *)(in_ECX + 0x468));
          FUN_006337a0(puVar5,
                       "Unable to modify session, error = %08x, extended error = %08x, flags = %08x"
                       ,iVar3,uVar2);
        }
        FUN_00668ee0();
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2e8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 006390b0 FUN_006390b0

void FUN_006390b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x58);
  while (iVar3 != in_ECX + 0x60) {
    iVar1 = *(int *)(iVar3 + 0x5c);
    iVar2 = *(int *)(iVar3 + 0x58);
    *(int *)(iVar1 + 0x58) = iVar2;
    *(int *)(iVar2 + 0x5c) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00639d60 FUN_00639d60

void FUN_00639d60(undefined1 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  FUN_0065cca0(param_1 + 1);
  iVar1 = 0x10;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063cfc0 FUN_0063cfc0

void FUN_0063cfc0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062ed70();
    return;
  }
  FUN_0062ed70();
  return;
}



// ===== 0063e090 FUN_0063e090

void FUN_0063e090(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0064ea40 FUN_0064ea40

void FUN_0064ea40(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined *puVar6;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43c26;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  if (in_ECX[0x1a] == 7) {
    if ((char)in_ECX[0x2be] == '\0') {
      puVar6 = DAT_0153d6f4;
      if (DAT_0153d6f4 == (undefined *)0x0) {
        FUN_00633280(uVar3);
        w_EnterCriticalSection();
        if (DAT_0153d6f4 == (undefined *)0x0) {
          if ((DAT_0153d724 & 8) == 0) {
            DAT_0153d724 = DAT_0153d724 | 8;
            local_4 = 3;
            FUN_00633920(2,"dyconet:status");
            local_4 = 0xffffffff;
          }
          DAT_0153d6f4 = &DAT_0153d6e8;
        }
        puVar6 = DAT_0153d6f4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        FUN_006337a0(puVar6,
                     "%s: we are not the authority but someone is trying to tell us to boot someone ... ignoring"
                     ,in_ECX[0x1be]);
      }
    }
    else {
      iVar4 = FUN_0065a6a0(param_1 + 0x78);
      if (iVar4 == 0) {
        puVar6 = DAT_0153d704;
        if (DAT_0153d704 == (undefined *)0x0) {
          FUN_00633280(uVar3);
          w_EnterCriticalSection();
          if (DAT_0153d704 == (undefined *)0x0) {
            if ((DAT_0153d724 & 4) == 0) {
              DAT_0153d724 = DAT_0153d724 | 4;
              local_4 = 2;
              FUN_00633920(2,"dyconet:status");
              local_4 = 0xffffffff;
            }
            DAT_0153d704 = &DAT_0153d6f8;
          }
          puVar6 = DAT_0153d704;
          FUN_00633280(uVar3);
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0(puVar6,"%s: we don\'t know who is being asked to be booted ... ignoring",
                       in_ECX[0x1be]);
        }
      }
      else if (iVar4 == in_ECX[0x380]) {
        puVar6 = DAT_0153d714;
        if (DAT_0153d714 == (undefined *)0x0) {
          FUN_00633280(uVar3);
          w_EnterCriticalSection();
          if (DAT_0153d714 == (undefined *)0x0) {
            if ((DAT_0153d724 & 2) == 0) {
              DAT_0153d724 = DAT_0153d724 | 2;
              local_4 = 1;
// ===== 00658d70 FUN_00658d70

int * FUN_00658d70(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == *param_1) break;
      piVar2 = (int *)piVar2[2];
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_00658da5;
  }
  puVar3 = (undefined4 *)FUN_00658b90(local_4,param_1,&param_1);
  piVar2 = (int *)*puVar3;
LAB_00658da5:
  return piVar2 + 1;
}



// ===== 006632f0 FUN_006632f0

undefined4 FUN_006632f0(void)

{
  return 0x514;
}



// ===== 00664420 FUN_00664420

void FUN_00664420(void)

{
  int in_ECX;
  int local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    w_timeGetTime(&local_8);
    *(float *)(in_ECX + 0x20) =
         ((float)(local_8 - *(int *)(in_ECX + 0x10)) * *(float *)(in_ECX + 0x1c)) / 1000.0 +
         *(float *)(in_ECX + 0x20);
    *(int *)(in_ECX + 0x10) = local_8;
    *(undefined4 *)(in_ECX + 0x14) = local_4;
  }
  return;
}



// ===== 00667af0 FUN_00667af0

void FUN_00667af0(void)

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



// ===== 00667c60 FUN_00667c60

void FUN_00667c60(int *param_1)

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



// ===== 00673c10 FUN_00673c10

void FUN_00673c10(void)

{
  int iVar1;
  DWORD DVar2;
  WCHAR local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  iVar1 = GetSystemMetrics(0x57);
  if (iVar1 != 0) {
    DVar2 = ExpandEnvironmentStringsW(L"%SystemRoot%\\ehome\\ehshell.exe",local_20c,0x104);
    if (DVar2 != 0) {
      DVar2 = GetFileAttributesW(local_20c);
      if (DVar2 != 0xffffffff) {
        ShellExecuteW((HWND)0x0,L"open",local_20c,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
        __security_check_cookie(local_4 ^ (uint)local_20c);
        return;
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0067b470 FUN_0067b470

void FUN_0067b470(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0065d2a0(param_1);
  FUN_0063b170(param_1 + 4);
  FUN_0063cf80(param_1 + 0xc0);
  FUN_00639dd0(param_1 + 0x110);
  iVar2 = 0x20;
  iVar1 = param_1 + 0x170;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d480(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 0x1b0;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d480(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  FUN_0062fa30(param_1 + 0x1b8);
  return;
}



// ===== 0067c830 FUN_0067c830

void FUN_0067c830(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x149) == '\0') {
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



// ===== 00681200 FUN_00681200

undefined4 FUN_00681200(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x1152) == '\0') || (*(char *)(*(int *)(in_ECX + 0xa94) + 0x20c) == '\0')
      ) || (*(char *)(*(int *)(in_ECX + 0xa94) + 0xca) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 006818c0 FUN_006818c0

int FUN_006818c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x58;
}



// ===== 00682790 FUN_00682790

void FUN_00682790(void)

{
  if (DAT_0193e15c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e15c)(1);
  }
  if (DAT_0193e160 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e160)(1);
  }
  if (DAT_0193e164 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e164)(1);
  }
  if (DAT_0193e168 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e168)(1);
  }
  if (DAT_0193e16c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e16c)(1);
  }
  if (DAT_0193e170 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e170)(1);
  }
  return;
}



// ===== 006894f0 FUN_006894f0

undefined4 * FUN_006894f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x149) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x52));
    if (*(char *)((int)local_18 + 0x149) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_006894f0(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006894f0(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// ===== 00689e90 FUN_00689e90

void FUN_00689e90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00686630(param_1,param_2,param_3);
  return;
}



// ===== 0068fae0 FUN_0068fae0

void FUN_0068fae0(void)

{
  undefined4 *in_ECX;
  
  memset(in_ECX + 1,0,0x40);
  wcsncpy_s((wchar_t *)(in_ECX + 1),0x20,L"",0x1f);
  *(undefined2 *)((int)in_ECX + 0x42) = 0;
  *in_ECX = 0;
  return;
}



// ===== 0069f4f0 FUN_0069f4f0

void FUN_0069f4f0(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_00bcb210(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,5 < *param_1);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_00bcb200(puVar1);
    }
  }
  return;
}



// ===== 006a24d0 FUN_006a24d0

void FUN_006a24d0(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = *in_ECX;
  FUN_0065da80(&local_4,0x18);
  param_1 = in_ECX[1];
  FUN_0065da80(&param_1,0x10);
  param_1 = in_ECX[2];
  FUN_0065da80(&param_1,8);
  if (*(int *)(iVar1 + 4) == 2) {
    FUN_0065d930(in_ECX + 3);
  }
  else {
    thunk_FUN_0065d250(in_ECX + 3);
  }
  param_1 = in_ECX[4];
  FUN_0065da80(&param_1,0x10);
  param_1 = in_ECX[5];
  FUN_0065da80(&param_1,8);
  param_1 = in_ECX[6];
  FUN_0065da80(&param_1,0x20);
  param_1 = in_ECX[7];
  FUN_0065da80(&param_1,0x20);
  param_1 = in_ECX[8];
  FUN_0065da80(&param_1,0x20);
  param_1 = in_ECX[9];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[10];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0xb];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0xc];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0xd];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0xe];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0xf];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x10];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x11];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x12];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x13];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x14];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x15];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x16];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x17];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x18];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x19];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x1a];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x1b];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x1c];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x1d];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x1e];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x1f];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x20];
  FUN_0065da80(&param_1,0x18);
  param_1 = in_ECX[0x21];
// ===== 006c19c0 FUN_006c19c0

void FUN_006c19c0(void)

{
  if (DAT_0194210c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194210c)(1);
  }
  DAT_0194210c = (undefined4 *)0x0;
  return;
}



// ===== 006f3150 FUN_006f3150

undefined4 FUN_006f3150(char param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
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
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cbe8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x4cU;
  ExceptionList = &local_c;
  if (param_1 != '\0') {
    *(undefined8 *)(in_ECX + 0x358) = 0xc03e000000000000;
  }
  if (30.0 <= *(double *)(in_ECX + 0x348) - *(double *)(in_ECX + 0x358)) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(in_ECX + 0x30));
    local_4 = 0;
    if ((param_1 != '\0') && (*(int *)(in_ECX + 0x54) != 0)) {
      pvVar1 = *(void **)(in_ECX + 0x50);
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x280,*(int *)((int)pvVar1 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x50) = 0;
      *(undefined4 *)(in_ECX + 0x54) = 0;
    }
    if ((*(int *)(in_ECX + 800) != 3) && (*(int *)(in_ECX + 800) != 4)) {
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
      local_3c = 0x10008207;
      local_38 = 0x40008225;
      local_34 = 0x40008226;
      local_30 = 0x40008227;
      local_2c = 0x40008228;
      local_28 = 0x40008229;
      local_24 = 0x4000822a;
      local_20 = 0x4000822b;
      local_1c = 0x4000822c;
      local_18 = 0x4000822d;
      local_14 = 0x4000822e;
      local_10 = 0x10008208;
      *(undefined1 *)(in_ECX + 0x32a) = 0;
      *(undefined1 *)(in_ECX + 0x32b) = 0;
      *(undefined4 *)(in_ECX + 800) = 3;
      uVar3 = Ordinal_5234(*(undefined4 *)(in_ECX + 0x68),200,0xc,&local_3c,0,0,0,0,
                           (undefined4 *)(in_ECX + 0x5c),in_ECX + 0x58,uVar2);
      if (*(int *)(in_ECX + 0x330) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(in_ECX + 0x330),DAT_01942e58);
      }
      uVar4 = FUN_004665d0(*(undefined4 *)(in_ECX + 0x5c),DAT_01942e58);
      *(undefined4 *)(in_ECX + 0x330) = uVar4;
      *(undefined8 *)(in_ECX + 0x358) = *(undefined8 *)(in_ECX + 0x348);
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return uVar3;
    }
// ===== 006f6730 FUN_006f6730

void FUN_006f6730(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  iVar4 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar4) {
    iVar5 = param_1 + iVar4 * 8;
    do {
      puVar1 = (undefined4 *)(iVar5 + -4);
      puVar2 = (undefined4 *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      FUN_006f6550(param_1,iVar4,iVar3,*puVar2,*puVar1,param_3);
    } while (0 < iVar4);
  }
  return;
}



// ===== 006fba80 FUN_006fba80

void FUN_006fba80(void)

{
  if (DAT_01942c1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c1c)(1);
  }
  DAT_01942c1c = (undefined4 *)0x0;
  return;
}



// ===== 006fdd40 FUN_006fdd40

void FUN_006fdd40(int param_1)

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
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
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



// ===== 00700170 FUN_00700170

undefined4 FUN_00700170(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xd0)) {
    iVar3 = 0;
  }
  uVar2 = 0;
  if (((-1 < param_1) && (param_1 < *(int *)(iVar3 + 0x10))) && (param_1 < *(int *)(in_ECX + 0xe8)))
  {
    uVar2 = FUN_005391e0();
  }
  return uVar2;
}



// ===== 00712a00 FUN_00712a00

void FUN_00712a00(void)

{
  std::bad_alloc::ctor_dtor(4,3,0,4);
  return;
}



// ===== 0071f370 FUN_0071f370

uint FUN_0071f370(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = (uint)uVar1;
  if (((uVar1 & 0x8000) == 0) && (uVar2 = uVar1 >> 0xd & 3, uVar2 == 1)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8) & 0xfff;
    if (uVar2 < 0x2c) {
      uVar3 = uVar2;
      if (((uVar2 == 0x2b) || (uVar2 == 3)) || (uVar2 == 0x12)) goto LAB_0071f3c3;
      bVar4 = uVar2 == 0x1e;
    }
    else {
      uVar3 = 0;
      if ((uVar2 == 0x81) || (uVar3 = 0, uVar2 == 0xb1)) goto LAB_0071f3c3;
      uVar2 = uVar2 - 0x15f;
      bVar4 = uVar2 == 0;
    }
    uVar3 = uVar2;
    if (bVar4) {
LAB_0071f3c3:
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// ===== 00723bb0 FUN_00723bb0

void FUN_00723bb0(void)

{
  int in_ECX;
  
  FUN_00720f50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0072c4d0 FUN_0072c4d0

void FUN_0072c4d0(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  undefined1 auStack_1a [6];
  undefined4 uStack_14;
  uint uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_1a + -10));
  uStack_4 = 0;
  cVar1 = FUN_0063d190();
  if (cVar1 != '\0') {
    uStack_14 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar2 = FUN_00737990(&uStack_14);
    if ((*(uint *)(iVar2 + 0xc4) & 4) == 0) {
      uStack_10 = *(uint *)(iVar2 + 0xc4);
    }
    FUN_00487f60();
    if ((*(uint *)(iVar2 + 0xc4) & 4) == 0) {
      if ((*(uint *)(iVar2 + 0xc4) & 2) == 0) {
        bVar3 = 8;
      }
      else {
        bVar3 = 0xc;
      }
    }
    else {
      bVar3 = 0x10;
    }
    if (((DAT_019401c8 == 7) && (iVar2 = FUN_00641520(), (int)(uint)bVar3 < iVar2)) &&
       ((bVar3 != 8 || (bVar3 = 0xc, 0xc < iVar2)))) {
      bVar3 = 0x10;
    }
    FUN_0068af50(bVar3);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 00732670 FUN_00732670

void FUN_00732670(uint param_1)

{
  undefined8 *in_ECX;
  
  *in_ECX = CONCAT44((float)(param_1 >> 8 & 0xff) * 0.003921569,
                     (float)(param_1 >> 0x10 & 0xff) * 0.003921569);
  in_ECX[1] = CONCAT44((float)(param_1 >> 0x18) * 0.003921569,(float)(param_1 & 0xff) * 0.003921569)
  ;
  return;
}



// ===== 00737c90 FUN_00737c90

void FUN_00737c90(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00737990(param_1);
  if (*(int *)(iVar1 + 0x18) != param_2) {
    *(int *)(iVar1 + 0x18) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    FUN_00736d20(param_1);
  }
  return;
}



// ===== 00739190 FUN_00739190

undefined4 FUN_00739190(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0xa0);
}



// ===== 0073bc30 FUN_0073bc30

int FUN_0073bc30(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e52ec == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e4ed8,1,1,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e52ec != 0)) {
      *(undefined1 *)(DAT_011e52ec + 0x27) = 1;
      *(undefined1 *)(DAT_011e52ec + 0x28) = 1;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e52ec) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e52ec)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e52ec + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e52ec + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0073b530(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e52ec + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52ec + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52ec + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e52ec + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52ec + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e52ec + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e52ec + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00744000 FUN_00744000

void FUN_00744000(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
  }
  local_4 = iVar5 + -1;
  if (0 < local_4) {
    iVar6 = 0;
    local_8 = 1;
    iVar4 = local_8;
    do {
      for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
        cVar3 = FUN_00743cb0(*(undefined4 *)(iVar6 + *(int *)(in_ECX + 0x7c)),
                             *(undefined4 *)(*(int *)(in_ECX + 0x7c) + iVar4 * 4));
        if (cVar3 == '\0') {
          iVar1 = *(int *)(in_ECX + 0x7c);
          uVar2 = *(undefined4 *)(iVar6 + iVar1);
          *(undefined4 *)(iVar6 + iVar1) = *(undefined4 *)(iVar1 + iVar4 * 4);
          *(undefined4 *)(*(int *)(in_ECX + 0x7c) + iVar4 * 4) = uVar2;
        }
      }
      iVar4 = local_8 + 1;
      iVar6 = iVar6 + 4;
      local_4 = local_4 + -1;
      local_8 = iVar4;
    } while (local_4 != 0);
  }
  return;
}



// ===== 00744440 FUN_00744440

void FUN_00744440(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  LONG LVar9;
  int *piVar10;
  undefined4 local_20;
  int local_1c;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar4 = param_2;
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50b60;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  *(undefined4 *)(param_2 + 0x1fa44) = 0;
  do {
    param_2 = CONCAT31(param_2._1_3_,1);
    local_10 = FUN_006eed50(uVar5);
    local_1c = 0;
    if (local_10 < 1) {
      ExceptionList = local_c;
      return;
    }
    do {
      iVar1 = local_1c * 4;
      iVar2 = *(int *)(iVar1 + *(int *)(iVar3 + 4));
      if (*(char *)(*(int *)(iVar2 + 0x18) + 0x41) != '\0') {
        iVar2 = *(int *)(*(int *)(iVar2 + 0x18) + 0x48);
        if (iVar2 == *(int *)(uVar4 + 0x1fa44) + 1) {
          iVar6 = 0;
          if (0 < *(int *)(uVar4 + 0x1fa44)) {
            piVar10 = (int *)(uVar4 + 0x1f8b4);
            do {
              if (*piVar10 == iVar2) goto LAB_00744690;
              iVar6 = iVar6 + 1;
              piVar10 = piVar10 + 1;
            } while (iVar6 < *(int *)(uVar4 + 0x1fa44));
          }
          uVar7 = FUN_004ea990();
          FUN_00467320(uVar7);
          param_1 = *(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar1) + 0x18) + 0x14);
          local_4 = 0;
          if (param_1 != 0) {
            InterlockedIncrement((LONG *)(param_1 + -4));
          }
          local_4 = CONCAT31(local_4._1_3_,1);
          wcscpy_s((wchar_t *)(*(int *)(uVar4 + 0x1fa44) * 0x418 + 4 + uVar4),0x104,local_20);
          w_vswprintf_s(uVar4 + 0x19964 + *(int *)(uVar4 + 0x1fa44) * 0x78,&DAT_00f1614c,
                        *(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar1) + 0x18) + 0x44));
          puVar8 = (undefined4 *)FUN_00469880(&local_14,&param_1);
          wcscpy_s((wchar_t *)(uVar4 + 0x1c844 + *(int *)(uVar4 + 0x1fa44) * 0x78),0x3c,
                   (wchar_t *)*puVar8);
          if ((local_14 != 0) && (LVar9 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar9 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_14 + -4,DAT_011e86d8);
          }
          *(int *)(uVar4 + 0x1f724 + *(int *)(uVar4 + 0x1fa44) * 4) = local_1c;
          *(undefined4 *)(uVar4 + 0x1f8b4 + *(int *)(uVar4 + 0x1fa44) * 4) =
               *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar1) + 0x18) + 0x48);
          *(int *)(uVar4 + 0x1fa44) = *(int *)(uVar4 + 0x1fa44) + 1;
          param_2 = param_2 & 0xffffff00;
          if ((param_1 != 0) && (LVar9 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar9 == 0))
          {
// ===== 0074f370 FUN_0074f370

void FUN_0074f370(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    FUN_0074f0a0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_0074ea90(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00759c00 FUN_00759c00

void FUN_00759c00(void)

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



// ===== 0075d740 FUN_0075d740

void FUN_0075d740(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0075d210(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0077cfc0 FUN_0077cfc0

void FUN_0077cfc0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + *(int *)(in_ECX + 0x2f0)) != '\0') {
      FUN_00721cc0(in_ECX,iVar1 + 10,0,0,0xffffffff);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  return;
}



// ===== 0079a160 FUN_0079a160

void FUN_0079a160(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 4,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 8,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0xc,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 0x10,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0x14,4);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 0x18,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 0x1c,4);
  return;
}



// ===== 0079e220 FUN_0079e220

void FUN_0079e220(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_0079df20(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 007a4a70 FUN_007a4a70

void FUN_007a4a70(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// ===== 007a9780 FUN_007a9780

bool FUN_007a9780(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0x9ac) & 1 << (param_1 & 0x1f)) != 0;
}



// ===== 007a97c0 FUN_007a97c0

bool FUN_007a97c0(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xae0) & 1 << (param_1 & 0x1f)) != 0;
}



// ===== 007ac620 FUN_007ac620

void FUN_007ac620(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 007bfce0 FUN_007bfce0

undefined4 FUN_007bfce0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = (float)param_1;
  if ((*(float *)(in_ECX + 8) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0xc))) {
    return 1;
  }
  if ((*(float *)(in_ECX + 0x14) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0x18))) {
    return 2;
  }
  if ((*(float *)(in_ECX + 0x20) <= fVar2) && (fVar2 <= *(float *)(in_ECX + 0x24))) {
    return 3;
  }
  if ((fVar2 < *(float *)(in_ECX + 0x2c)) || (uVar1 = 4, *(float *)(in_ECX + 0x30) < fVar2)) {
    uVar1 = 5;
  }
  return uVar1;
}



// ===== 007c0410 FUN_007c0410

void FUN_007c0410(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x178) != 0) {
    FUN_0041f440(*(int *)(in_ECX + 0x178),*(undefined4 *)(in_ECX + 0x17c),in_ECX + 0x174);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x178),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  FUN_00668f40();
  return;
}



// ===== 007c1330 FUN_007c1330

void FUN_007c1330(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x80)) {
    iVar4 = 0;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0x3dcccccd;
  *(undefined4 *)(in_ECX + 0xc) = 0x420c0000;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x28) = 0xc0a00000;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar4 + 0xb4);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar4 + 0xb8);
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar4 + 0xbc);
    FUN_005cd520(iVar4 + 0x90);
    *(undefined4 *)(in_ECX + 0x14) = local_c;
    *(undefined4 *)(in_ECX + 0x18) = local_8;
    *(undefined4 *)(in_ECX + 0x1c) = local_4;
    *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) + 2.0;
    fVar1 = *(float *)(iVar4 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0);
    *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) + *(float *)(iVar4 + 0xa8) * -1.0;
    *(float *)(in_ECX + 0x24) = fVar1 * -1.0 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) + fVar2 * -1.0;
  }
  puVar5 = (undefined4 *)(in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x88) == '\0') {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x48) = 0xc0a00000;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x34) = *puVar5;
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x1c);
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0x3fc00000;
    *(undefined4 *)(in_ECX + 0x28) = 0xc0a00000;
    *puVar5 = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0x3eb33333;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x28);
  FUN_004f11a0(puVar5);
  return;
}



// ===== 007c9540 FUN_007c9540

void FUN_007c9540(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x698);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 007d3530 FUN_007d3530

undefined4 FUN_007d3530(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar6 = param_1;
  cVar2 = FUN_008dc7e0(param_1);
  if (cVar2 != '\0') {
    return 0;
  }
  iVar4 = FUN_004ce200();
  local_c = *(undefined4 *)(iVar4 + 0xb4);
  local_8 = *(undefined4 *)(iVar4 + 0xb8);
  local_4 = *(undefined4 *)(iVar4 + 0xbc);
  uVar5 = FUN_005bb620();
  cVar2 = param_4;
  uVar1 = param_3;
  param_1 = 0;
  cVar3 = hkSimpleClosestContactCollector::ctor_dtor(uVar5,param_3,&param_1,param_4 == '\0');
  if (cVar3 == '\0') {
    return 0;
  }
  if (cVar2 == '\0') {
    uVar6 = FUN_007d7db0(uVar6,param_2,&local_c,uVar1);
    return uVar6;
  }
  return 1;
}



// ===== 007d5270 FUN_007d5270

void FUN_007d5270(undefined4 *param_1,int *param_2)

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



// ===== 007d52e0 FUN_007d52e0

void FUN_007d52e0(undefined4 *param_1,int *param_2)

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



// ===== 007de910 FUN_007de910

void FUN_007de910(void)

{
  if (DAT_01957c78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c78)(1);
  }
  DAT_01957c78 = (undefined4 *)0x0;
  return;
}



// ===== 007f2da0 FUN_007f2da0

void FUN_007f2da0(void)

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


// ===== 007f5b60 FUN_007f5b60

void FUN_007f5b60(void)

{
  if (DAT_01959518 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959518)(1);
  }
  DAT_01959518 = (undefined4 *)0x0;
  return;
}



// ===== 008014f0 FUN_008014f0

float10 FUN_008014f0(float param_1,float param_2)

{
  uint3 uVar1;
  
  uVar1 = FUN_00487f60();
  return (float10)((param_2 - param_1) * (float)uVar1 * DAT_0126e4b8 + param_1);
}



// ===== 008143b0 FUN_008143b0

int FUN_008143b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// ===== 0081a320 FUN_0081a320

void FUN_0081a320(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x1c)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 3);
    }
    param_3 = (undefined8 *)((int)param_3 + 0x1c);
  }
  return;
}



// ===== 00820480 FUN_00820480

void FUN_00820480(void)

{
  float *pfVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  int unaff_EBP;
  int *piVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_4 [4];
  
  uVar8 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x81) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  pfVar1 = (float *)(in_ECX + 0x5c);
  *pfVar1 = DAT_01279cdc;
  *(float *)(in_ECX + 0x60) = DAT_01279ce0;
  *(float *)(in_ECX + 100) = DAT_01279ce4;
  iVar9 = (**(code **)(*piVar12 + 0x1cc))();
  piVar11 = *(int **)(piVar12[0x60] + 0x50);
  piVar3 = *(int **)(piVar12[0x60] + 0x54);
  if (piVar11 != piVar3) {
    do {
      iVar4 = *piVar11;
      fVar5 = *(float *)(iVar9 + 0x24) - *(float *)(iVar4 + 4);
      fVar6 = *(float *)(iVar9 + 0x28) - *(float *)(iVar4 + 8);
      fVar7 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar4 + 0xc);
      if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 <
          *(float *)(iVar4 + 0x10) * *(float *)(iVar4 + 0x10)) {
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        fVar6 = DAT_01279ce4;
        fVar5 = DAT_01279ce0;
        *pfVar1 = DAT_01279cdc;
        *(float *)(in_ECX + 0x60) = fVar5;
        *(float *)(in_ECX + 100) = fVar6;
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((*pfVar1 != DAT_01279cdc) || (*(float *)(in_ECX + 0x60) != DAT_01279ce0)) ||
           (*(float *)(in_ECX + 100) != DAT_01279ce4)) {
          (**(code **)(*piVar12 + 0x1cc))();
          uVar19 = 0;
          uVar18 = 0;
          uVar17 = 0;
          uVar16 = 0;
          puVar15 = auStack_4;
          uVar10 = (**(code **)(*piVar12 + 0x210))(puVar15,0,0,0,0,0);
// ===== 0082cb70 FUN_0082cb70

void FUN_0082cb70(void)

{
  if (DAT_01959660 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959660)(1);
  }
  DAT_01959660 = (undefined4 *)0x0;
  return;
}



// ===== 00832080 FUN_00832080

void FUN_00832080(void)

{
  if (DAT_019596a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a0)(1);
  }
  DAT_019596a0 = (undefined4 *)0x0;
  return;
}



// ===== 00843de0 FUN_00843de0

int FUN_00843de0(char param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      iVar2 = FUN_004808c0();
      return iVar2;
    }
    iVar2 = 0;
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    if (piVar3 != (int *)0x0) {
      do {
        FUN_00480d20();
        puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
        piVar3 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
        if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
          piVar3 = (int *)0x0;
        }
        cVar1 = (**(code **)(*piVar3 + 0x200))();
        if (cVar1 == '\0') {
          iVar2 = iVar2 + 1;
        }
        piVar3 = (int *)FUN_00480de0();
      } while (piVar3 != (int *)0x0);
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    while (piVar3 != (int *)0x0) {
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar3 + 0xec))();
      if (cVar1 == '\0') {
        if (param_2 != '\0') {
          puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
          piVar3 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
          if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
            piVar3 = (int *)0x0;
          }
          cVar1 = (**(code **)(*piVar3 + 0x200))();
          if (cVar1 != '\0') goto LAB_00843f4a;
        }
        iVar2 = iVar2 + 1;
      }
LAB_00843f4a:
      piVar3 = (int *)FUN_00480de0();
    }
  }
  return iVar2;
}



// ===== 0084a0e0 FUN_0084a0e0

void FUN_0084a0e0(void)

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



// ===== 00850160 FUN_00850160

void FUN_00850160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00843de0(1,0);
  if (iVar2 != 0) {
    FUN_00480a20(2);
    FUN_00846f70();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 0xbc) = param_2;
    *(undefined1 *)(in_ECX + 0xb4) = *(undefined1 *)(in_ECX + 0xb1);
    *(undefined4 *)(in_ECX + 0xdc) = param_3;
    *(undefined1 *)(in_ECX + 0xb5) = param_4;
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0xb8) = 1;
    *(undefined8 *)(in_ECX + 200) = uVar1;
  }
  return;
}



// ===== 00851d10 FUN_00851d10

void FUN_00851d10(void)

{
  FUN_00480a20(0);
  FUN_00845eb0(1);
  return;
}



// ===== 00859e80 FUN_00859e80

void FUN_00859e80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 3;
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (-8 - (int)param_3) + (int)(puVar1 + 3));
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}



// ===== 0085b560 FUN_0085b560

void FUN_0085b560(void)

{
  return;
}



// ===== 0085d540 FUN_0085d540

void FUN_0085d540(void)

{
  FUN_0085baa0();
  return;
}



// ===== 00861ce0 FUN_00861ce0

void FUN_00861ce0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  return;
}



// ===== 00867540 FUN_00867540

undefined4 FUN_00867540(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_1e [6];
  undefined1 local_18 [4];
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60298;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  if (param_1 == param_2) {
LAB_00867658:
    uVar4 = 1;
  }
  else {
    if ((param_1 != 0) && (cVar2 = FUN_007d85e0(6), cVar2 != '\0')) {
      if (0x14 < param_3) goto LAB_00867658;
      FUN_007d5fb0(6);
      local_14 = (int *)std::bad_alloc::ctor_dtor(uVar3);
      local_10 = 0;
      local_4 = 0;
      FUN_00867510(local_18);
      piVar5 = (int *)*local_14;
      if (piVar5 != local_14) {
        do {
          piVar1 = piVar5 + 2;
          piVar5 = (int *)*piVar5;
          uVar3 = *(uint *)*piVar1 & 0xffff;
          uVar4 = (&DAT_011e8cf0)[uVar3 * 2];
          if ((&DAT_011e8cf4)[uVar3 * 2] != *(uint *)*piVar1) {
            uVar4 = 0;
          }
          cVar2 = FUN_00867540(uVar4,param_2,param_3 + 1);
          if (cVar2 != '\0') {
            FUN_00866ea0();
            goto LAB_00867658;
          }
        } while (piVar5 != local_14);
      }
      FUN_00866ea0();
    }
    uVar4 = 0;
  }
  ExceptionList = local_c;
  return uVar4;
}



// ===== 0086b500 FUN_0086b500

void FUN_0086b500(void)

{
  int in_ECX;
  
  FUN_0086a280();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00874a20 FUN_00874a20

undefined4 FUN_00874a20(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00881550 FUN_00881550

void FUN_00881550(undefined4 param_1,undefined4 param_2)

{
  FUN_0065d700(&param_2,0x20);
  return;
}



// ===== 008862c0 FUN_008862c0

void FUN_008862c0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_1 * 0x2c + *(int *)(in_ECX + 0xf8));
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  puVar1[1] = DAT_01279040;
  puVar1[2] = DAT_01279044;
  puVar1[3] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  puVar1[4] = DAT_01279040;
  puVar1[5] = DAT_01279044;
  puVar1[6] = DAT_01279048;
  puVar1[8] = 0;
  puVar1[7] = 0;
  *puVar1 = 0;
  puVar1[9] = 0xffffffff;
  puVar1[10] = 0xffffffff;
  return;
}



// ===== 008878d0 FUN_008878d0

void FUN_008878d0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = w_Ordinal_5020();
    FUN_00863070(param_1,uVar1);
  }
  return;
}



// ===== 00895420 FUN_00895420

void FUN_00895420(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  Connect::ParamErrorBase::ctor_dtor();
  uVar1 = *(undefined4 *)(in_ECX + 0x50c);
  *param_1 = *(undefined4 *)(in_ECX + 0x508);
  param_1[1] = uVar1;
  return;
}



// ===== 0089db00 FUN_0089db00

void FUN_0089db00(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 008a0ac0 FUN_008a0ac0

void FUN_008a0ac0(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  
  pfVar9 = param_2 + (((int)param_3 - (int)param_2 >> 4) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1) * 4;
  FUN_008a0460(param_2,pfVar9,param_3 + -4);
  pfVar7 = pfVar9 + 4;
  for (; param_2 < pfVar9; pfVar9 = pfVar9 + -4) {
    if ((*pfVar9 < pfVar9[-4]) || (pfVar9[-4] < *pfVar9)) break;
  }
  pfVar8 = pfVar7;
  pfVar4 = pfVar9;
  if (pfVar7 < param_3) {
    do {
      pfVar8 = pfVar7;
      if ((*pfVar9 < *pfVar7) || (*pfVar7 < *pfVar9)) break;
      pfVar7 = pfVar7 + 4;
      pfVar8 = pfVar7;
    } while (pfVar7 < param_3);
  }
joined_r0x008a0b62:
  do {
    pfVar3 = pfVar9;
    if (param_3 <= pfVar7) {
joined_r0x008a0bb6:
      for (; param_2 < pfVar3; pfVar3 = pfVar3 + -4) {
        pfVar6 = pfVar9 + -4;
        pfVar5 = pfVar4;
        if (*pfVar6 <= *pfVar4) {
          if (*pfVar6 < *pfVar4) break;
          uVar1 = *(undefined8 *)(pfVar4 + -4);
          uVar2 = *(undefined8 *)(pfVar4 + -2);
          pfVar5 = pfVar4 + -4;
          *(undefined8 *)pfVar5 = *(undefined8 *)pfVar6;
          *(undefined8 *)(pfVar4 + -2) = *(undefined8 *)(pfVar9 + -2);
          *(undefined8 *)pfVar6 = uVar1;
          *(undefined8 *)(pfVar9 + -2) = uVar2;
        }
        pfVar9 = pfVar6;
        pfVar4 = pfVar5;
      }
      if (pfVar3 == param_2) {
        if (pfVar7 == param_3) {
          param_1[1] = pfVar8;
          *param_1 = pfVar4;
          return;
        }
        if (pfVar8 != pfVar7) {
          uVar1 = *(undefined8 *)pfVar4;
          uVar2 = *(undefined8 *)(pfVar4 + 2);
          *(undefined8 *)pfVar4 = *(undefined8 *)pfVar8;
          *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar8 + 2);
          *(undefined8 *)pfVar8 = uVar1;
          *(undefined8 *)(pfVar8 + 2) = uVar2;
        }
        uVar1 = *(undefined8 *)pfVar4;
        uVar2 = *(undefined8 *)(pfVar4 + 2);
        *(undefined8 *)pfVar4 = *(undefined8 *)pfVar7;
        *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar7 + 2);
        *(undefined8 *)pfVar7 = uVar1;
        *(undefined8 *)(pfVar7 + 2) = uVar2;
        pfVar7 = pfVar7 + 4;
        pfVar8 = pfVar8 + 4;
        pfVar9 = pfVar3;
        pfVar4 = pfVar4 + 4;
      }
      else {
        pfVar9 = pfVar3 + -4;
        if (pfVar7 == param_3) {
// ===== 008a53c0 FUN_008a53c0

undefined4 FUN_008a53c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x10) == 8) {
    return 1;
  }
  if (*(double *)(&DAT_00f5ace0 + *(int *)(param_1 + 0x10) * 8) < 0.0) {
    return 0;
  }
  if (param_2 == 0) {
    return 1;
  }
  if (*(double *)(&DAT_00f5ace0 + *(int *)(param_1 + 0x10) * 8) <=
      *(double *)(DAT_0126deec + 0x30) - *(double *)(param_2 + 0x280)) {
    iVar2 = FUN_004807b0();
    if ((iVar2 != 0) &&
       ((cVar1 = FUN_00488ca0(DAT_01959df8), cVar1 == '\0' ||
        ((*(int *)(param_1 + 0x10) <= *(int *)(iVar2 + 0x10) && (*(int *)(param_1 + 0x10) != 7))))))
    {
      return 0;
    }
    iVar2 = *(int *)(in_ECX + 0x88);
    if (iVar2 != *(int *)(in_ECX + 0x8c)) {
      do {
        iVar3 = FUN_008a3d80();
        if ((((iVar3 == param_2) && (iVar3 = FUN_008a3dd0(), iVar3 != 0)) &&
            (*(int *)(param_1 + 0x10) <= *(int *)(iVar3 + 0x10))) && (*(int *)(param_1 + 0x10) != 7)
           ) {
          return 0;
        }
        iVar2 = iVar2 + 0x34;
      } while (iVar2 != *(int *)(in_ECX + 0x8c));
    }
    return 1;
  }
  return 0;
}



// ===== 008aff80 FUN_008aff80

void FUN_008aff80(int *param_1)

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



// ===== 008b05f0 FUN_008b05f0

void FUN_008b05f0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_008b0200(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008b0636:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008b063b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008b0636;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008b063b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 008b31d0 FUN_008b31d0

void FUN_008b31d0(void)

{
  uint uVar1;
  LONG LVar2;
  uint *in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e63d03;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  local_4 = 1;
  if ((((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) &&
      ((&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2] + 0xc)),
     LVar2 == 0)) {
    TestNode::vf07(uVar1);
  }
  *in_ECX = 0;
  in_ECX[2] = 0;
  if ((((&DAT_011e8cf4)[(in_ECX[3] & 0xffff) * 2] == in_ECX[3]) &&
      ((&DAT_011e8cf0)[(in_ECX[3] & 0xffff) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[3] & 0xffff) * 2] + 0xc)),
     LVar2 == 0)) {
    TestNode::vf07(uVar1);
  }
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  ExceptionList = local_c;
  return;
}



// ===== 008c5570 FUN_008c5570

bool FUN_008c5570(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 extraout_ST0;
  
  iVar2 = *(int *)(in_ECX + 100);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0x5c);
    if ((0x4c < iVar2) && ((iVar2 < 0x57 || (iVar2 == 0x5b)))) {
      return true;
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x34);
    if ((0x4c < iVar3) && ((iVar3 < 0x57 || (iVar3 == 0x5b)))) {
      fVar4 = (float10)(**(code **)(**(int **)(iVar2 + 0x38) + 0x48))();
      fVar1 = *(float *)(iVar2 + 0x98);
      (**(code **)(**(int **)(iVar2 + 0x38) + 0x38))();
      if (*(int *)(iVar2 + 0x24) != 4) {
        return *(int *)(iVar2 + 0x24) != 5;
      }
      if ((float)extraout_ST0 < fVar1 - (float)((float10)0.10000000149011612 / fVar4)) {
        return true;
      }
    }
  }
  return false;
}



// ===== 008c8010 FUN_008c8010

void FUN_008c8010(void)

{
  Anim::AnimStateEngine::vf1A();
  return;
}



// ===== 008cd730 FUN_008cd730

void FUN_008cd730(void)

{
  if (DAT_01959ea0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ea0)(1);
  }
  DAT_01959ea0 = (undefined4 *)0x0;
  return;
}



// ===== 008cfe30 FUN_008cfe30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008cfe30(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int in_ECX;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *(float *)(param_2 + 0x24);
  fVar12 = *(float *)(param_2 + 0x28);
  fVar13 = *(float *)(param_2 + 0x2c);
  if (*(char *)(in_ECX + 0x426) == '\0') {
    if (*(char *)(in_ECX + 0x427) != '\0') {
      iVar6 = FUN_005bf270();
      if (iVar6 != 0) {
        iVar6 = FUN_004ce200();
        fVar11 = *(float *)(in_ECX + 0x434);
        fVar2 = *(float *)(in_ECX + 0x430);
        fVar3 = *(float *)(in_ECX + 0x438);
        fVar4 = (*(float *)(iVar6 + 0x9c) * fVar11 + fVar2 * *(float *)(iVar6 + 0x90) +
                 *(float *)(iVar6 + 0xa8) * fVar3 + *(float *)(iVar6 + 0xb4)) - fVar1;
        fVar12 = (*(float *)(iVar6 + 0x94) * fVar2 + *(float *)(iVar6 + 0xa0) * fVar11 +
                  *(float *)(iVar6 + 0xac) * fVar3 + *(float *)(iVar6 + 0xb8)) - fVar12;
        fVar13 = (*(float *)(iVar6 + 0x98) * fVar2 + *(float *)(iVar6 + 0xa4) * fVar11 +
                  *(float *)(iVar6 + 0xb0) * fVar3 + *(float *)(iVar6 + 0xbc)) - fVar13;
        uVar9 = FUN_004a8f00();
        uVar10 = FUN_004a8ec0(uVar9);
        cVar5 = FUN_004a8f40(uVar10,uVar9);
        if (cVar5 == '\0') {
          fVar1 = 1.0 / SQRT(fVar4 * fVar4 + fVar12 * fVar12 + fVar13 * fVar13);
          fVar11 = fVar1;
          goto LAB_008d00bf;
        }
      }
    }
  }
  else {
    iVar6 = FUN_0071ea70();
    if (iVar6 != 0) {
      iVar6 = FUN_004ce200();
      iVar7 = FUN_005bb620();
      fVar11 = *(float *)(in_ECX + 0x434);
      fVar2 = *(float *)(in_ECX + 0x430);
      fVar3 = *(float *)(in_ECX + 0x438);
      pfVar8 = (float *)(*(int *)(*(int *)(iVar7 + 0x34) + (uint)*(byte *)(in_ECX + 0x446) * 4) *
                         0x30 + *(int *)(iVar6 + 0x250));
      fVar1 = (pfVar8[3] * fVar11 + *pfVar8 * fVar2 + pfVar8[6] * fVar3 + pfVar8[9]) - fVar1;
      fVar12 = (pfVar8[1] * fVar2 + pfVar8[4] * fVar11 + pfVar8[7] * fVar3 + pfVar8[10]) - fVar12;
      fVar13 = (pfVar8[2] * fVar2 + pfVar8[5] * fVar11 + pfVar8[8] * fVar3 + pfVar8[0xb]) - fVar13;
      if ((DAT_01277a14 & 1) == 0) {
        DAT_01277a14 = DAT_01277a14 | 1;
        _DAT_01277a08 = 0x38d1b717;
        _DAT_01277a0c = 0x38d1b717;
        _DAT_01277a10 = 0x38d1b717;
      }
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0;
      }
      cVar5 = FUN_004a8f40(&DAT_012779f8,&DAT_01277a08);
      if (cVar5 == '\0') {
        fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar12 * fVar12 + fVar13 * fVar13);
        fVar11 = fVar4;
LAB_008d00bf:
        *param_1 = fVar4 * fVar1;
// ===== 008da1a0 FUN_008da1a0

void FUN_008da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x340) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// ===== 008dc7e0 FUN_008dc7e0

uint FUN_008dc7e0(int param_1)

{
  uint in_EAX;
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x8d) == '\0') {
    return in_EAX & 0xffffff00;
  }
  fVar1 = (float10)FUN_008dc580();
  if (fVar1 <= (float10)*(float *)(param_1 + 0xa4)) {
    return 1;
  }
  return 0;
}



// ===== 008e28c0 FUN_008e28c0

void FUN_008e28c0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_008dbab0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 008f04c0 FUN_008f04c0

void FUN_008f04c0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  int *piVar7;
  undefined4 local_20;
  int local_1c;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66588;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar5 = *(int *)(in_ECX + 0x138);
  local_1c = in_ECX;
  iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar5 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(iVar1 + 0x34) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *(int *)(iVar1 + 0x34)) {
    piVar7 = local_14;
  }
  else {
    piVar7 = (int *)0x0;
  }
  if (piVar7 == (int *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = piVar7[1];
  }
  iVar1 = *(int *)(local_1c + 0x148);
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  uVar6 = FUN_00489070(uVar2);
  local_4 = 0;
  (**(code **)(*piVar7 + 0x48))(uVar6);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00489250();
  (**(code **)(*piVar7 + 0x5c))(0xffffffff);
  if (unaff_EBX == 0) {
    piVar7[4] = 0;
  }
  else {
    piVar7[4] = *(int *)(unaff_EBX + 4);
  }
  ExceptionList = local_14;
  return;
}



// ===== 008ffdd0 FUN_008ffdd0

void FUN_008ffdd0(undefined4 *param_1,void *param_2,void *param_3)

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



// ===== 00917300 FUN_00917300

void FUN_00917300(int param_1)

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



// ===== 00925870 FUN_00925870

int FUN_00925870(int param_1,int param_2,undefined4 param_3)

{
  FUN_00924780(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 00940230 FUN_00940230

uint FUN_00940230(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = FUN_007aba60();
    in_EAX = FUN_0071eb40();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = FUN_008c1470();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 00952bb0 FUN_00952bb0

void FUN_00952bb0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e4) == '\0') {
    *(undefined1 *)(in_ECX + 0x360) = 1;
    *(undefined4 *)(in_ECX + 0x344) = param_1;
  }
  return;
}



// ===== 00968600 FUN_00968600

void FUN_00968600(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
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
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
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
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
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
  undefined1 local_c0 [36];
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if ((((DAT_01106a94 != 0) && (0 < *(int *)(in_ECX + 0x520))) && (0 < *(int *)(in_ECX + 0x524))) &&
     (0 < *(int *)(in_ECX + 0x528))) {
    cVar6 = FUN_008dc7e0(param_1);
    if (cVar6 == '\0') {
      cVar6 = FUN_009655d0();
      if ((cVar6 == '\0') && (*(char *)(param_1 + 0x9c5) != '\0')) {
        iVar7 = FUN_007ab8f0();
// ===== 0096d2f0 FUN_0096d2f0

void FUN_0096d2f0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    iVar2 = 0;
  }
  FUN_00468cc0(*(int *)(in_ECX + 0x648) * 0x30 + *(int *)(iVar2 + 600));
  *(undefined4 *)(in_ECX + 0x6a0) = local_20;
  *(undefined4 *)(in_ECX + 0x6a4) = local_1c;
  *(undefined4 *)(in_ECX + 0x6a8) = local_18;
  *(undefined4 *)(in_ECX + 0x6ac) = local_14;
  return;
}



// ===== 00970980 FUN_00970980

undefined4 FUN_00970980(undefined1 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined1 local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b7f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = 0;
  iVar1 = FUN_0093f060(DAT_01106d90 ^ (uint)(local_44 + -0x20));
  if (iVar1 != 0) {
    iVar3 = FUN_0071eb40();
  }
  IO::Resource::ctor_dtor(&param_1,1,1);
  local_4 = 0;
  uVar2 = FUN_0046dfc0(local_44,param_4,4,DAT_01277a2c);
  if (param_3 == '\0') {
    if (iVar3 != 0) {
      FUN_004b0d80(in_ECX + 600,in_ECX + 0x248,iVar3 + 0x248);
      goto LAB_00970ac4;
    }
    iVar1 = in_ECX + 0x248;
    local_4._0_1_ = 2;
    iVar3 = in_ECX + 600;
  }
  else {
    if (iVar3 != 0) {
      FUN_004b0d80(in_ECX + 0x7e8,in_ECX + 0x7d8,iVar3 + 0x248);
      goto LAB_00970ac4;
    }
    iVar1 = in_ECX + 0x7d8;
    local_4._0_1_ = 1;
    iVar3 = in_ECX + 0x7e8;
  }
  local_48 = 0;
  local_4c = (void *)0x0;
  local_50 = 0;
  local_54 = 0;
  FUN_004b0d80(iVar3,iVar1,&local_54);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_4c != (void *)0x0) {
    iVar1 = (int)local_4c + -4;
    _eh_vector_destructor_iterator_(local_4c,0x18,*(int *)((int)local_4c + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
LAB_00970ac4:
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return uVar2;
}



// ===== 0098e0d0 FUN_0098e0d0

undefined4 FUN_0098e0d0(int param_1,undefined4 param_2,long param_3)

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



// ===== 009905c0 FUN_009905c0

void FUN_009905c0(void)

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



// ===== 00991ed0 FUN_00991ed0

undefined4 FUN_00991ed0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  puVar3 = *(undefined4 **)(in_ECX + 0x38);
  puVar5 = (undefined4 *)0x0;
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[2];
    if ((((param_1 == 0) || (*(int *)(iVar1 + 0x34) == param_1)) &&
        (cVar4 = FUN_00991060(*(undefined4 *)(iVar1 + 8),param_2), cVar4 == '\0')) &&
       (*(int *)(*(int *)(iVar1 + 8) + 0x14) != 0x50100)) {
      FUN_00990150(iVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar5 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x38,puVar2,puVar5);
      puVar3 = (undefined4 *)*puVar5;
      puVar5 = (undefined4 *)puVar5[1];
    }
    else {
      puVar3 = (undefined4 *)*puVar2;
      puVar5 = puVar2;
    }
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x58);
  puVar5 = (undefined4 *)0x0;
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[2];
    if (((param_1 == 0) || (*(int *)(iVar1 + 0x34) == param_1)) &&
       ((cVar4 = FUN_00991060(*(undefined4 *)(iVar1 + 8),param_2), cVar4 == '\0' &&
        (*(int *)(*(int *)(iVar1 + 8) + 0x14) != 0x50100)))) {
      FUN_00990150(iVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar5 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x58,puVar2,puVar5);
      puVar3 = (undefined4 *)*puVar5;
      puVar5 = (undefined4 *)puVar5[1];
    }
    else {
      puVar3 = (undefined4 *)*puVar2;
      puVar5 = puVar2;
    }
  }
  return 1;
}



// ===== 00993730 FUN_00993730

void FUN_00993730(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = 0x1505;
  uVar1 = *param_1;
  puVar3 = param_1;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 * 0x21 + (uint)uVar1;
    uVar1 = *puVar3;
  }
  FUN_009934f0(iVar2,param_1);
  return;
}



// ===== 00995280 FUN_00995280

uint FUN_00995280(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x14;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_00995080(3);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  if (in_ECX[2] != 0) {
    FUN_009a9950();
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x14;
  return uVar1;
}



// ===== 0099a820 FUN_0099a820

void FUN_0099a820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c92e0(param_1);
  if (iVar1 != 0) {
    FUN_009a5260(iVar1,param_2,param_3,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099abb0 FUN_0099abb0

undefined4 FUN_0099abb0(int param_1,undefined4 param_2,long param_3)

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



// ===== 0099eec0 FUN_0099eec0

undefined4 FUN_0099eec0(void)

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



// ===== 009a04c0 FUN_009a04c0

undefined4 FUN_009a04c0(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 << 3);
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
      piVar1 = piVar2 + 2;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-2] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009a32e0 FUN_009a32e0

long * FUN_009a32e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = (uint)(param_2 + param_1) % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a331b:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0x10);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      plVar2[2] = param_2;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 3;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) {
      if (puVar1 + 3 != (long *)0x0) {
        return puVar1 + 3;
      }
      goto LAB_009a331b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009a39c0 FUN_009a39c0

undefined4 FUN_009a39c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = param_3;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + 0xd0);
  }
  FUN_0098e9f0(param_1,param_2,uVar2);
  puVar3 = (undefined4 *)FUN_009a3440(param_1,param_3);
  if (puVar3 == (undefined4 *)0x0) {
    param_3 = 2;
  }
  else {
    *puVar3 = param_2;
    param_3 = 1;
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 300); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if (puVar3[2] == param_1) {
      (**(code **)(*(int *)puVar3[1] + 4))(param_2,iVar1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return param_3;
}



// ===== 009a4e30 FUN_009a4e30

undefined4 FUN_009a4e30(uint param_1,float param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  int *piVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  float10 fVar11;
  float local_24;
  int local_20;
  int *local_1c;
  LPCRITICAL_SECTION local_18;
  float *local_14;
  int local_10;
  undefined4 local_c;
  void *local_8;
  void *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  local_20 = in_ECX;
  local_18 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_10 = in_ECX + 4;
  local_14 = (float *)FUN_009a3290(param_1,param_3);
  if ((local_14 == (float *)0x0) || (*local_14 != param_2)) {
    local_1c = *(int **)(in_ECX + 0x10c);
    local_c = 0;
    local_8 = (void *)0x0;
    local_4 = (void *)0x0;
    bVar3 = false;
    if (local_1c != (int *)0x0) {
      do {
        piVar4 = local_1c;
        piVar10 = local_1c + 1;
        iVar8 = local_1c[6];
        for (iVar6 = iVar8; iVar6 != local_1c[7]; iVar6 = iVar6 + 0x14) {
          if (*(uint *)(iVar6 + 4) == param_1) {
            iVar6 = local_1c[3];
            if (((param_3 == iVar6) || (param_3 == 0)) || (iVar6 == 0)) {
              iVar1 = local_1c[4];
              local_24 = 0.0;
              if ((iVar1 == 2) || (iVar1 == 1)) {
                if (((param_3 == 0) || (iVar1 != 1)) && (*(short *)(*piVar10 + 0x18) != 0)) {
                  if (iVar8 != local_1c[7]) {
                    do {
                      if (*(uint *)(iVar8 + 4) == param_1) {
                        fVar11 = (float10)FUN_00993a10(param_2);
                        local_24 = (float)(fVar11 + (float10)local_24);
                      }
                      iVar8 = iVar8 + 0x14;
                    } while (iVar8 != piVar4[7]);
                  }
                  puVar7 = (undefined4 *)0x0;
                  if ((param_3 == 0) && (piVar4[4] != 1)) {
                    if (!bVar3) {
                      FUN_009a4650(param_1,&local_c);
                      bVar3 = true;
                    }
                    puVar7 = &local_c;
                  }
                  FUN_009b9f50(piVar10,piVar4[2],param_1,local_24,param_3,puVar7);
                }
              }
              else if (iVar1 == 0) {
                if ((param_3 == iVar6) ||
                   ((param_3 == 0 && (iVar8 = FUN_009a3290(param_1,iVar6), iVar8 == 0)))) {
                  fVar11 = (float10)FUN_00993a10(param_2);
                  local_24 = (float)fVar11;
                  (*(code *)**(undefined4 **)*piVar10)((short)piVar4[2],&local_24,4);
                }
              }
// ===== 009a8a40 FUN_009a8a40

void FUN_009a8a40(int param_1,byte param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xa4) = param_3;
  if ((*(int *)(in_ECX + 0x34) != 0) && (param_3 != 0)) {
    FUN_0099ffb0(*(int *)(in_ECX + 0x34),param_3);
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  if (param_1 != 0) {
    FUN_0099f3b0(param_1);
    iVar1 = FUN_009a0340(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      FUN_0099f9d0(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x34) = param_1;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) ^ (*(byte *)(in_ECX + 0x3c) ^ param_2) & 1;
  return;
}



// ===== 009aaee0 FUN_009aaee0

undefined4 FUN_009aaee0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(uint *)(in_ECX + 0x20) ^
          ((uint)*(byte *)(param_1 + 0x14) ^ *(uint *)(in_ECX + 0x20)) & 0xf;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x15) << 4 ^ uVar2) & 0xf0 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x16) << 8 ^ uVar2) & 0xf00 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  *(uint *)(in_ECX + 0x20) = ((uint)*(byte *)(param_1 + 0x17) << 0xc ^ uVar2) & 0xf000 ^ uVar2;
  uVar1 = 2;
  if (param_2 == 0x18) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 009ac8f0 FUN_009ac8f0

int FUN_009ac8f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar2 != *(int *)(in_ECX + 0xa8)) {
    do {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x24))(param_1,param_2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0xa8));
  }
  return 1;
}



// ===== 009afea0 FUN_009afea0

int FUN_009afea0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == -1) {
    return 0x1f;
  }
  piVar2 = *(int **)(in_ECX + 0xc0);
  iVar1 = 0x39;
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return iVar1;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      for (piVar3 = (int *)piVar2[3]; (piVar3 != (int *)piVar2[4] && (*piVar3 != param_2));
          piVar3 = piVar3 + 1) {
      }
      if (((uint)piVar3 & (piVar3 == (int *)piVar2[4]) - 1) == 0) {
        iVar1 = FUN_009af700(param_2);
        iVar1 = 2 - (uint)(iVar1 != 0);
      }
    }
  }
  return iVar1;
}



// ===== 009c1020 FUN_009c1020

int FUN_009c1020(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  for (piVar2 = *(int **)(in_ECX + 0x14);
      (piVar2 != *(int **)(in_ECX + 0x18) && (*piVar2 != param_1)); piVar2 = piVar2 + 6) {
  }
  if (piVar2 == *(int **)(in_ECX + 0x18)) {
    piVar2 = (int *)FUN_009c0cc0(param_1);
    if (piVar2 == (int *)0x0) {
      return 0x34;
    }
    *piVar2 = param_1;
    iVar1 = FUN_009c0c20(in_ECX);
    if (iVar1 != 1) {
      FUN_009c0d10(param_1);
      return iVar1;
    }
  }
  else {
    piVar2 = piVar2 + 1;
  }
  iVar1 = FUN_009a31c0(param_2,param_3,1);
  if ((int *)piVar2[1] != (int *)0x0) {
    (**(code **)(*(int *)piVar2[1] + 0x40))();
  }
  return iVar1;
}



// ===== 009cccf0 FUN_009cccf0

void FUN_009cccf0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00f65258;
  FUN_009d5050();
  return;
}



// ===== 009cde30 FUN_009cde30

/* WARNING: Removing unreachable block (ram,0x009cdf92) */
/* WARNING: Removing unreachable block (ram,0x009cdf9d) */

int FUN_009cde30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int unaff_retaddr;
  undefined1 auStack_6 [6];
  
  iVar2 = param_1;
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x1c + (uint)*(ushort *)(in_ECX + 0x42) * 0x18) + 0xc))
                    (&param_1);
  if (iVar3 == 0x11) {
    if (*(ushort *)(in_ECX + 0x40) < 2) {
      return 0x11;
    }
    iVar3 = FUN_009bbc10();
    puVar1 = (undefined4 *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009ccd10(puVar1,0);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      if (*(short *)(in_ECX + 0x40) != 0) {
        *(short *)(in_ECX + 0x40) = *(short *)(in_ECX + 0x40) + -1;
      }
    }
    *(short *)(in_ECX + 0x42) = *(short *)(in_ECX + 0x42) + 1;
    if (1 < *(ushort *)(in_ECX + 0x42)) {
      *(undefined2 *)(in_ECX + 0x42) = 0;
    }
    if (iVar2 == unaff_retaddr) {
      return 0x2d;
    }
    uVar4 = (uint)*(ushort *)(in_ECX + 0x42);
    iVar2 = in_ECX + 0xc + uVar4 * 0x18;
    if ((*(byte *)(in_ECX + 0x20 + uVar4 * 0x18) & 1) == 0) {
      iVar5 = (**(code **)(**(int **)(in_ECX + 0xc + uVar4 * 0x18) + 0x1c))();
      if (iVar5 == 1) {
        iVar5 = FUN_009cd150(iVar2);
        if (iVar5 != 1) {
          return 2;
        }
      }
      else {
        if (iVar5 == 0x3f) {
          FUN_0098e790(0x11);
          return 0x2d;
        }
        if (iVar5 == 2) {
          return 2;
        }
      }
    }
    iVar5 = FUN_009bbc10();
    if ((iVar3 != iVar5) && ((iVar3 == 1 || (iVar5 == 1)))) {
      FUN_0098df10(L"Warning: ",
                   L"Cannot make a 2D sound sample accurate with a 3D sound, skipping next item in playlist"
                  );
      return 0x11;
    }
    FUN_009bdaf0(in_ECX + 0x84);
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x10) + 0xc))(auStack_6 + -6);
    if ((iVar3 != 0x2d) && (iVar3 != 0x11)) {
      return 2;
    }
    FUN_009d3650();
    if (iVar3 == 0x11) {
      return 0x11;
    }
// ===== 009cf5a0 FUN_009cf5a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cf5a0(uint *param_1,int *param_2,float param_3,float param_4)

{
  float *pfVar1;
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
  float *pfVar14;
  int in_ECX;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  pfVar16 = (float *)*param_2;
  pfVar15 = (float *)*param_1;
  pfVar1 = pfVar15 + *(ushort *)(in_ECX + 4);
  if (param_4 == 0.0) {
    _DAT_0195b410 = param_3;
    _DAT_0195b414 = param_3;
    _DAT_0195b418 = param_3;
    _DAT_0195b41c = param_3;
    pfVar14 = pfVar16 + 4;
    do {
      fVar2 = pfVar15[1];
      fVar21 = pfVar15[2];
      fVar22 = pfVar15[3];
      fVar17 = pfVar15[4];
      fVar18 = pfVar15[5];
      fVar19 = pfVar15[6];
      fVar20 = pfVar15[7];
      fVar3 = *pfVar14;
      fVar4 = pfVar14[1];
      fVar5 = pfVar14[2];
      fVar6 = pfVar14[3];
      *pfVar16 = *pfVar16 + *pfVar15 * param_3;
      pfVar16[1] = pfVar16[1] + fVar2 * param_3;
      pfVar16[2] = pfVar16[2] + fVar21 * param_3;
      pfVar16[3] = pfVar16[3] + fVar22 * param_3;
      pfVar15 = pfVar15 + 8;
      *pfVar14 = fVar3 + fVar17 * param_3;
      pfVar14[1] = fVar4 + fVar18 * param_3;
      pfVar14[2] = fVar5 + fVar19 * param_3;
      pfVar14[3] = fVar6 + fVar20 * param_3;
      pfVar16 = pfVar16 + 8;
      pfVar14 = pfVar14 + 8;
    } while (pfVar15 < pfVar1);
    *param_1 = (uint)pfVar1;
    *param_2 = (int)pfVar16;
    return;
  }
  fVar2 = param_4 + param_4;
  param_4 = param_3 + param_4;
  _DAT_0195b410 = param_3;
  _DAT_0195b414 = param_3;
  fVar17 = param_3 + fVar2;
  fVar18 = param_3 + fVar2;
  fVar19 = param_4 + fVar2;
  fVar20 = param_4 + fVar2;
  pfVar14 = pfVar16 + 4;
  fVar21 = param_3;
  fVar22 = param_4;
  _DAT_0195b418 = param_4;
  _DAT_0195b41c = param_4;
// ===== 009d8150 FUN_009d8150

void FUN_009d8150(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  int in_ECX;
  uint *puVar3;
  int iVar4;
  
  if ((param_2 != 0) && (*(char *)(in_ECX + 0x22) != '\0')) {
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined2 *)(param_4 + 10) = 0;
    if (param_1 != 0) {
      puVar3 = (uint *)(param_2 + 4);
      iVar4 = param_1;
      do {
        if ((param_5 <= *puVar3) && (*puVar3 < *(ushort *)(param_4 + 6) + param_5)) {
          *(short *)(param_4 + 10) = *(short *)(param_4 + 10) + 1;
        }
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (*(ushort *)(param_4 + 10) != 0) {
      puVar1 = AK::MemoryMgr::Malloc(DAT_01106f94,(uint)*(ushort *)(param_4 + 10) * 0x14);
      *(undefined4 **)(param_4 + 0xc) = puVar1;
      if (param_1 != 0) {
        puVar3 = puVar1 + 2;
        puVar2 = (uint *)(param_2 + 4);
        param_2 = param_1;
        do {
          if ((param_5 <= *puVar2) && (*puVar2 < *(ushort *)(param_4 + 6) + param_5)) {
            *puVar1 = param_3;
            puVar3[-1] = *puVar2 - param_5;
            *puVar3 = puVar2[-1];
            puVar3[1] = *puVar2;
            puVar1 = puVar1 + 5;
            puVar3[2] = puVar2[1];
            puVar3 = puVar3 + 5;
          }
          puVar2 = puVar2 + 3;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
  }
  return;
}



// ===== 009de4f0 FUN_009de4f0

void FUN_009de4f0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65b78;
  in_ECX[2] = &PTR_FUN_00f65b48;
  in_ECX[0x26] = &PTR_LAB_00f65b44;
  in_ECX[0x26] = &PTR_LAB_00f62e0c;
  in_ECX[2] = &PTR_FUN_00f659ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11));
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009e52f0 FUN_009e52f0

void FUN_009e52f0(float *param_1,float *param_2,uint param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint *local_10;
  uint local_c;
  int local_8;
  
  if (param_4 == '\0') {
    uVar1 = *(int *)(in_ECX + 4) * 4;
    local_10 = (uint *)(in_ECX + 0x30);
    local_c = 8;
    do {
      uVar2 = *local_10;
      uVar4 = local_10[8] + uVar1;
      if (uVar2 <= uVar4) {
        uVar4 = local_10[-8];
      }
      uVar7 = uVar1;
      if (0x3ff < uVar1) {
        uVar7 = 0x400;
      }
      uVar11 = uVar2 - uVar4;
      if (uVar7 <= uVar2 - uVar4) {
        uVar11 = uVar7;
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar11);
      }
      if (uVar11 < uVar7) {
        uVar4 = uVar2 - local_10[-8];
        if (uVar7 - uVar11 <= uVar2 - local_10[-8]) {
          uVar4 = uVar7 - uVar11;
        }
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            uVar2 = uVar2 + 0x20;
          } while (uVar2 < uVar4);
        }
      }
      local_10 = local_10 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  pfVar5 = *(float **)(in_ECX + 0x30);
  pfVar3 = *(float **)(in_ECX + 0x50);
  fVar13 = *(float *)(in_ECX + 0x90);
  fVar12 = *(float *)(in_ECX + 0xb0);
  uVar1 = (int)pfVar5 - (int)pfVar3 >> 2;
  if (uVar1 < param_3) {
    local_c = 0;
    pfVar6 = param_2;
    pfVar10 = param_1;
    if (3 < (int)uVar1) {
      iVar8 = (uVar1 - 4 >> 2) + 1;
      local_c = iVar8 * 4;
      do {
        fVar14 = *pfVar10 * fVar13 + fVar12 * *pfVar3;
        *pfVar3 = fVar14;
        *pfVar6 = fVar14;
        fVar14 = *(float *)((int)pfVar6 + (int)param_1 + (4 - (int)param_2)) * fVar13 +
// ===== 009f6f10 FUN_009f6f10

int FUN_009f6f10(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EBP;
  uint *puVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  int iVar13;
  int local_4;
  
  uVar6 = *(byte *)(param_4 + 1) & 0xf;
  *(uint *)(in_ECX + 0x110) = uVar6;
  *(undefined4 *)(in_ECX + 0x10c) = *param_4;
  if (uVar6 == 1) {
    iVar7 = 1;
  }
  else {
    if (((uVar6 != 2) && (uVar6 != 6)) && (uVar6 != 8)) {
      return 2;
    }
    iVar7 = 2;
  }
  switch(uVar6) {
  case 1:
    *(code **)(in_ECX + 0x78) = FUN_009f8040;
    break;
  case 2:
    *(code **)(in_ECX + 0x78) = FUN_009fa290;
    break;
  default:
    return 2;
  case 6:
    *(code **)(in_ECX + 0x78) = FUN_009fd1f0;
    *(undefined4 *)(in_ECX + 0x110) = 5;
    break;
  case 8:
    *(code **)(in_ECX + 0x78) = FUN_00a014d0;
    *(undefined4 *)(in_ECX + 0x110) = 7;
  }
  uVar6 = *(int *)(in_ECX + 0x110) + 1 + iVar7;
  uVar8 = *(int *)(in_ECX + 0x110) * 2;
  if (uVar8 <= uVar6) {
    uVar8 = uVar6;
  }
  uVar6 = 0;
  if (uVar8 != 0) {
    piVar10 = (int *)(in_ECX + 0x30);
    do {
      iVar1 = (**(code **)*param_1)(0x80);
      *piVar10 = iVar1;
      if (iVar1 == 0) {
        return 2;
      }
      uVar6 = uVar6 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar6 < uVar8);
  }
  *(int **)(in_ECX + 4) = param_3;
  (**(code **)(*param_3 + 0x14))();
  iVar1 = param_3[0xc];
  (**(code **)(*param_3 + 0x18))();
  *(int *)(in_ECX + 0x70) = iVar1;
  if (iVar7 == 1) {
    iVar13 = 0x118;
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      iVar1 = 0;
    }
// ===== 00a5e5e0 FUN_00a5e5e0

int * FUN_00a5e5e0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar1 << 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar4 = FUN_00a49c70(param_1[1] << 4,0x15);
    *in_ECX = iVar4;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar8 = param_1[1];
  iVar2 = *in_ECX;
  iVar4 = 0;
  in_ECX[1] = iVar8;
  iVar3 = *param_1;
  if (3 < iVar8) {
    iVar7 = (iVar8 - 4U >> 2) + 1;
    iVar4 = iVar7 * 4;
    puVar5 = (undefined4 *)(iVar2 + 0x14);
    puVar6 = (undefined4 *)(iVar3 + 0x1c);
    do {
      puVar5[-5] = puVar6[-7];
      iVar7 = iVar7 + -1;
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar3 - iVar2));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      puVar5[7] = puVar6[5];
      puVar5[8] = puVar6[6];
      puVar5[9] = puVar6[7];
      puVar5[10] = puVar6[8];
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (iVar7 != 0);
  }
  if (iVar4 < iVar8) {
    iVar8 = iVar8 - iVar4;
    puVar5 = (undefined4 *)(iVar4 * 0x10 + 4 + iVar2);
    puVar6 = (undefined4 *)(iVar4 * 0x10 + 0xc + iVar3);
    do {
      puVar5[-1] = puVar6[-3];
      iVar8 = iVar8 + -1;
      *puVar5 = *(undefined4 *)((iVar3 - iVar2) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (iVar8 != 0);
  }
  return in_ECX;
}



// ===== 00a622f0 FUN_00a622f0

void FUN_00a622f0(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar6 = 0;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    iVar2 = *(int *)(in_ECX + 0x34);
    iVar4 = 0;
    do {
      *(int *)(iVar4 + 0x30 + iVar2) = iVar6;
      iVar2 = *(int *)(in_ECX + 0x34);
      iVar6 = iVar6 + *(int *)(iVar4 + 0x18 + iVar2);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x34;
    } while (iVar5 < *(int *)(in_ECX + 0x38));
  }
  if ((int)(*(uint *)(in_ECX + 0x48) & 0x3fffffff) < iVar6) {
    FUN_00a4dbe0(in_ECX + 0x40,iVar6,2);
  }
  uVar3 = *(uint *)(in_ECX + 0x48) & 0x3fffffff;
  if ((int)uVar3 < iVar6) {
    iVar5 = uVar3 * 2;
    if (iVar5 <= iVar6) {
      iVar5 = iVar6;
    }
    FUN_00a4dbe0(in_ECX + 0x40,iVar5,2);
  }
  *(int *)(in_ECX + 0x44) = iVar6;
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x38) < 1) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    *(undefined1 *)(in_ECX + 0x4c) = param_2;
    return;
  }
  local_8 = 0;
  do {
    uVar3 = 0;
    if (0 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34))) {
      do {
        iVar6 = *(int *)(in_ECX + 0x40);
        uVar1 = FUN_00a71070(local_4 << (0x20U - (char)*(undefined4 *)(in_ECX + 0x30) & 0x1f) |
                             uVar3,param_1);
        *(undefined2 *)(iVar6 + iVar5 * 2) = uVar1;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 1;
      } while ((int)uVar3 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34)));
    }
    local_8 = local_8 + 0x34;
    local_4 = local_4 + 1;
  } while (local_4 < *(int *)(in_ECX + 0x38));
  *(undefined1 *)(in_ECX + 0x14) = 1;
  *(undefined1 *)(in_ECX + 0x4c) = param_2;
  return;
}



// ===== 00a70c40 FUN_00a70c40

void FUN_00a70c40(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_20;
  float fStack_1c;
  float local_18;
  
  pfVar1 = param_1 + 4;
  FUN_00a70b00(param_1,pfVar1,param_1 + 8,&local_20);
  FUN_00a70b00(pfVar1,param_1,param_1 + 0xc,&local_30);
  fVar2 = *pfVar1 - *param_1;
  fVar3 = param_1[5] - param_1[1];
  fVar4 = param_1[6] - param_1[2];
  fVar5 = 0.0;
  if ((param_1[7] - param_1[3]) * (param_1[7] - param_1[3]) +
      fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 != 0.0) {
    fVar6 = (float10)_CIsqrt();
    fVar5 = 1.0 / (float)fVar6;
  }
  *param_2 = fStack_28 * (fStack_1c * fVar5 * fVar2 - local_20 * fVar5 * fVar3) +
             fStack_2c * (local_20 * fVar5 * fVar4 - fVar5 * fVar2 * local_18) +
             local_30 * (fVar5 * fVar3 * local_18 - fVar5 * fVar4 * fStack_1c);
  fVar2 = local_20 * local_30 + fStack_1c * fStack_2c + fStack_28 * local_18;
  *param_3 = fVar2;
  FUN_00b3f3d0(*param_2,fVar2);
  return;
}



// ===== 00a78ca0 FUN_00a78ca0

undefined4
FUN_00a78ca0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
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
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar2 * fVar10 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  pfVar18 = (float *)param_2[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
// ===== 00a7df90 FUN_00a7df90

char FUN_00a7df90(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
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
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_1;
  iVar5 = param_1[2];
  pfVar16 = (float *)param_2[2];
  fVar6 = pfVar16[1];
  iVar7 = *param_2;
  fVar8 = *pfVar16;
  fVar9 = pfVar16[2];
  fVar10 = pfVar16[4];
  fVar11 = pfVar16[5];
  fVar12 = pfVar16[6];
  fVar13 = pfVar16[8];
  fVar14 = pfVar16[9];
  fVar15 = pfVar16[10];
  local_60 = pfVar16[0xc];
  local_5c = pfVar16[0xd];
  local_58 = pfVar16[0xe];
  local_54 = pfVar16[0xf];
  iVar18 = 2;
  pfVar16 = local_20 + 2;
  pfVar17 = (float *)(iVar7 + 0x48);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = local_60 + fVar3 * fVar13 + fVar1 * fVar8 + fVar2 * fVar10;
    pfVar16[-1] = fVar14 * fVar3 + fVar1 * fVar6 + fVar2 * fVar11 + local_5c;
    *pfVar16 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + local_58;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  iVar18 = FUN_00af95f0((float *)(iVar5 + 0x30),local_40,param_4,&local_60);
  fVar6 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10);
  if (local_50 < fVar6 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar7 + 0x10) - local_50;
    *param_5 = *(float *)(iVar5 + 0x30) + fVar8 * local_60;
    param_5[1] = local_5c * fVar8 + *(float *)(iVar5 + 0x34);
    param_5[2] = local_58 * fVar8 + *(float *)(iVar5 + 0x38);
    param_5[3] = *(float *)(iVar5 + 0x3c) + local_54 * fVar8;
    param_5[4] = local_60;
    param_5[5] = local_5c;
    param_5[6] = local_58;
    param_5[7] = local_54;
    param_5[7] = local_50 - fVar6;
    return (iVar18 != 0) + '\x01';
  }
  return '\0';
}

// ===== 00a8ea10 FUN_00a8ea10

void FUN_00a8ea10(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  float fVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  int *unaff_EBX;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined4 *unaff_EDI;
  int iVar26;
  float *pfVar27;
  float *pfStack_524;
  float local_520;
  float *local_51c;
  float *local_518;
  float fStack_514;
  float *local_510;
  float local_50c;
  undefined4 local_508;
  float *pfStack_504;
  float *pfStack_4fc;
  float *local_4f8;
  float fStack_4f4;
  float *local_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float *pfStack_4dc;
  float *pfStack_4d8;
  float fStack_4d4;
  float *local_4d0;
  float *local_4cc;
  float *local_4c8;
  float fStack_4c4;
  float *local_4c0;
  float *local_4bc;
  float *local_4b8;
  float local_4b4;
  float *local_4b0;
  float *local_4ac;
  float *local_4a8;
  float fStack_4a4;
  float *pfStack_4a0;
  undefined4 uStack_49c;
  int *piStack_498;
  int *piStack_494;
  int *piStack_490;
  undefined1 local_480 [48];
  undefined4 uStack_450;
  int *piStack_44c;
  int aiStack_448 [2];
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined1 auStack_42c [512];
  float *pfStack_22c;
  float *pfStack_228;
  int iStack_224;
// ===== 00a9b0b0 FUN_00a9b0b0

void FUN_00a9b0b0(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_2,"atoms");
  if (DAT_01161b18 == -1) {
    DAT_01161b18 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  FUN_00bd9220(local_8,"bridgeAtom");
  FUN_00bd92a0(puVar1);
  FUN_00a99a50(uVar2);
  return;
}



// ===== 00a9b390 FUN_00a9b390

void FUN_00a9b390(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b20 == -1) {
    DAT_01161b20 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  FUN_00bd9220(local_8,"bridgeAtom");
  FUN_00bd92a0(puVar1);
  FUN_00a99a50(uVar2);
  return;
}



// ===== 00ab5f30 FUN_00ab5f30

void FUN_00ab5f30(void)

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



// ===== 00abbd90 FUN_00abbd90

void FUN_00abbd90(void)

{
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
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
  
  local_40 = *in_stack_00000010;
  local_3c = in_stack_00000010[1];
  local_38 = in_stack_00000010[2];
  local_34 = in_stack_00000010[3];
  local_30 = in_stack_00000010[4];
  local_2c = in_stack_00000010[5];
  local_28 = in_stack_00000010[6];
  local_24 = in_stack_00000010[7];
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0x3f800000;
  FUN_00bdfd20(&local_40,in_stack_00000014,in_stack_00000018);
  local_20 = 0;
  local_1c = 0x3f800000;
  FUN_00bdfd20(&local_40,in_stack_00000014,in_stack_00000018);
  local_1c = 0;
  local_18 = 0x3f800000;
  FUN_00bdfd20(&local_40,in_stack_00000014,in_stack_00000018);
  in_stack_00000010[0x2e] = in_stack_00000010[0x2e] + 3;
  return;
}



// ===== 00ac3640 FUN_00ac3640

void FUN_00ac3640(void)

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



// ===== 00ae87d0 FUN_00ae87d0

void FUN_00ae87d0(int param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = param_2;
  local_18 = 0;
  local_14 = 0;
  FUN_00b361b0(&local_18,*(undefined4 *)(param_1 + 0x20));
  return;
}



// ===== 00b0eb20 FUN_00b0eb20

void FUN_00b0eb20(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  param_1[2] = param_1[2] - 1;
  bVar1 = param_1[2];
  *(undefined4 *)(param_1 + param_2 * 8 + 4) = *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 4);
  *(undefined4 *)(param_1 + param_2 * 8 + 8) = *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 8);
  pbVar3 = param_1 + (uint)param_1[2] * 8;
  pbVar4 = pbVar3 + 0xc;
  for (iVar2 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1; -1 < iVar2; iVar2 = iVar2 + -1) {
    pbVar3 = pbVar3 + 4;
    *(undefined4 *)pbVar3 = *(undefined4 *)pbVar4;
    pbVar4 = pbVar4 + 4;
  }
  FUN_00b0e9e0();
  return;
}



// ===== 00b159b0 FUN_00b159b0

void FUN_00b159b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_232 [9];
  undefined1 uStack_229;
  undefined4 *puStack_228;
  int iStack_224;
  
  piVar2 = (int *)(**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x2c) + 0x38) + 0x10))();
  iVar1 = *(int *)(in_ECX + 0x2c);
  iStack_224 = *(int *)(iVar1 + 0x30);
  puStack_228 = *(undefined4 **)(iStack_224 + 8);
  pcVar3 = (char *)(**(code **)*puStack_228)
                             (&uStack_229,iStack_224,*(undefined4 *)(iVar1 + 0x34),
                              *(undefined4 *)(iVar1 + 0x38),piVar2,param_1);
  if (*pcVar3 != '\0') {
    iVar4 = (**(code **)(*piVar2 + 0x14))(param_1,&puStack_228);
    piVar2 = *(int **)(*(int *)(in_ECX + 0x2c) + 0x30);
    iVar1 = *piVar2;
    (**(code **)(iVar1 + 0x9a0 +
                (uint)*(byte *)(*(int *)(in_ECX + 0x18) * 0x20 + *(int *)(iVar4 + 0xc) + 0x194 +
                               iVar1) * 0x14))
              (*(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x34),auStack_232 + -0xe,piVar2,
               *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 4);
  }
  return;
}



// ===== 00b1e1a0 FUN_00b1e1a0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00b1e1a0(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 *local_3080;
  undefined4 local_307c;
  undefined1 local_3070 [12320];
  undefined4 local_50;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb1e1b0;
  local_50 = 0x7f7fffee;
  local_307c = param_3;
  param_2[0xc] = *param_2 + 0x1c2c;
  local_3080 = local_3070;
  local_20 = 0;
  *(undefined1 *)(param_2 + 4) =
       *(undefined1 *)(*param_2 + 0x1b10 + *(char *)(param_1 + 0x10) * 0x3c);
  FUN_00b18550(param_1,param_2,&local_3080,*(undefined4 *)(param_1 + 0xc));
  if (local_3080 != local_3070) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
              (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2,&local_3080);
  }
  return;
}



// ===== 00b33740 FUN_00b33740

void FUN_00b33740(void)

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



// ===== 00b38be0 FUN_00b38be0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00b38be0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int local_2ed4;
  float local_2ed0;
  float local_2ecc;
  float local_2ec8;
  float local_2ec4;
  undefined1 local_2ec0 [8];
  int local_2eb8;
  undefined1 auStack_2ea0 [48];
  undefined4 auStack_2e70 [2967];
  undefined4 uStack_14;
  
  uStack_14 = 0xb38bf0;
  do {
    local_2ed4 = 0;
    iVar1 = FUN_00b383a0(param_1,&local_2ed4);
    if (iVar1 == 1) {
      if (local_2ed4 != 3) {
        return local_2ed4;
      }
    }
    else {
      FUN_00b393c0(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 100),
                   *(undefined4 *)(in_ECX + 0x68));
      uVar2 = FUN_00b39660();
      iVar1 = local_2eb8 * 0x40;
      auStack_2e70[local_2eb8 * 0x10] = 0;
      local_2eb8 = local_2eb8 + 1;
      FUN_00b37780(uVar2,auStack_2ea0 + iVar1);
      iVar3 = FUN_00b378e0(local_2ec0,uVar2,auStack_2ea0 + iVar1,&local_2ed4);
      iVar1 = local_2eb8;
      while (local_2eb8 = iVar1, iVar3 != 1) {
        if (0x36 < iVar1) {
          iVar1 = 2;
          goto LAB_00b38d9f;
        }
        uVar2 = FUN_00b39660();
        local_2eb8 = local_2eb8 + 1;
        auStack_2e70[iVar1 * 0x10] = 0;
        FUN_00b37780(uVar2,auStack_2ea0 + iVar1 * 0x40);
        iVar3 = FUN_00b378e0(local_2ec0,uVar2,auStack_2ea0 + iVar1 * 0x40,&local_2ed4);
        iVar1 = local_2eb8;
      }
      iVar1 = local_2ed4;
      if (local_2ed4 != 3) {
LAB_00b38d9f:
        FUN_00b37ab0(local_2ec0,uVar2,param_1);
        return iVar1;
      }
    }
    *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
    if (*(int *)(in_ECX + 0x5c) == 1) {
      **(undefined4 **)(in_ECX + 0x6c) = 1;
    }
    else {
      if (0x13 < *(int *)(in_ECX + 0x5c)) {
        return local_2ed4;
      }
      **(undefined4 **)(in_ECX + 0x6c) = 0;
      local_2ec8 = ((float)(*(int *)(in_ECX + 0x5c) * -0x3e39b193 + 0x3039U & 0x7fffffff) *
                    4.656613e-10 - 0.0001) * 0.0002;
      local_2ed0 = *(float *)(in_ECX + 0x30) + local_2ec8;
      local_2ecc = *(float *)(in_ECX + 0x34) + local_2ec8;
      local_2ec8 = *(float *)(in_ECX + 0x38) + local_2ec8;
      local_2ec4 = *(float *)(in_ECX + 0x3c) + local_2ec4;
      *(float *)(in_ECX + 0x30) = local_2ed0;
      *(float *)(in_ECX + 0x34) = local_2ecc;
      *(float *)(in_ECX + 0x38) = local_2ec8;
      *(float *)(in_ECX + 0x3c) = local_2ec4;
    }
  } while( true );
// ===== 00b39b50 FUN_00b39b50

char * FUN_00b39b50(char *param_1,int *param_2,int *param_3,int *param_4,float param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  pcVar3 = param_1;
  iVar7 = 0;
  *param_1 = '\x01';
  param_1 = (char *)0x0;
  do {
    if (param_4[1] <= (int)param_1) {
      return pcVar3;
    }
    iVar9 = 0;
    if (*pcVar3 != '\0') {
      iVar1 = param_2[1];
      iVar8 = 0;
      do {
        if (iVar1 <= iVar9) break;
        pfVar6 = (float *)(*param_2 + iVar8);
        pfVar5 = (float *)(*param_4 + iVar7);
        if ((*pcVar3 == '\0') ||
           (param_5 <= pfVar6[2] * pfVar5[2] + *pfVar6 * *pfVar5 + pfVar6[1] * pfVar5[1] + pfVar5[3]
           )) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x10;
        *pcVar3 = cVar4;
      } while (cVar4 != '\0');
    }
    iVar9 = 0;
    if (*pcVar3 != '\0') {
      iVar1 = param_3[1];
      iVar8 = 0;
      do {
        if (iVar1 <= iVar9) break;
        if ((*pcVar3 == '\0') ||
           (iVar2 = *param_4, pfVar5 = (float *)(*param_3 + iVar8),
           param_5 <=
           pfVar5[2] * *(float *)(iVar2 + iVar7 + 8) +
           *(float *)(iVar2 + iVar7) * *pfVar5 +
           *(float *)(*param_3 + 4 + iVar8) * *(float *)(iVar2 + 4 + iVar7) +
           *(float *)(iVar2 + iVar7 + 0xc))) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x10;
        *pcVar3 = cVar4;
      } while (cVar4 != '\0');
    }
    param_1 = (char *)((int)param_1 + 1);
    iVar7 = iVar7 + 0x10;
    if (*pcVar3 == '\0') {
      return pcVar3;
    }
  } while( true );
}



// ===== 00b41fa0 FUN_00b41fa0

void FUN_00b41fa0(undefined4 param_1)

{
  undefined4 *in_ECX;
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
  
  FUN_00b41d70(in_ECX,param_1);
  *in_ECX = local_40;
  in_ECX[1] = local_3c;
  in_ECX[2] = local_38;
  in_ECX[3] = local_34;
  in_ECX[4] = local_30;
  in_ECX[5] = local_2c;
  in_ECX[6] = local_28;
  in_ECX[7] = local_24;
  in_ECX[8] = local_20;
  in_ECX[9] = local_1c;
  in_ECX[10] = local_18;
  in_ECX[0xb] = local_14;
  return;
}



// ===== 00b46bc0 FUN_00b46bc0

void FUN_00b46bc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = in_ECX[1];
  iVar4 = param_3 + iVar3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar4) {
    FUN_00a4dbe0();
  }
  iVar2 = *in_ECX;
  iVar1 = iVar2 + (param_1 + param_3) * 4;
  iVar3 = (iVar3 - param_1) + -1;
  if (-1 < iVar3) {
    puVar5 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      *puVar5 = *(undefined4 *)(((iVar2 + param_1 * 4) - iVar1) + (int)puVar5);
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -1;
    } while (-1 < iVar3);
  }
  iVar3 = *in_ECX + param_1 * 4;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar4;
    return;
  }
  puVar5 = (undefined4 *)(iVar3 + param_3 * 4);
  do {
    *puVar5 = *(undefined4 *)((param_2 - iVar3) + (int)puVar5);
    param_3 = param_3 + -1;
    puVar5 = puVar5 + -1;
  } while (-1 < param_3);
  in_ECX[1] = iVar4;
  return;
}



// ===== 00b66f60 FUN_00b66f60

undefined4 FUN_00b66f60(int param_1,int param_2)

{
  int iVar1;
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
  
  iVar1 = FUN_00b64fc0(param_1,&local_50,&local_40);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x30) == 0) {
      FUN_00abe080(*(undefined4 *)(param_1 + 0x14));
    }
    iVar1 = (*(int **)(param_2 + 0x2c))[*(int *)(param_2 + 0x30) + -1];
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      FUN_00ac01c0(&local_50,&local_40);
      FUN_00abe080(*(undefined4 *)(param_1 + 0x18));
      return 0;
    }
    if (iVar1 == *(int *)(param_1 + 0x18)) {
      FUN_00ac01c0(&local_40,&local_50);
      FUN_00abe080(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
    iVar1 = **(int **)(param_2 + 0x2c);
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      local_30 = local_40;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      FUN_00b67c70(0,&local_30,1);
      FUN_00b68050(*(undefined4 *)(param_1 + 0x18));
      return 0;
    }
    if (iVar1 == *(int *)(param_1 + 0x18)) {
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_40;
      local_1c = local_3c;
      local_18 = local_38;
      local_14 = local_34;
      FUN_00b67c70(0,&local_30,1);
      FUN_00b68050(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
  }
  return 1;
}



// ===== 00b73f41 FUN_00b73f41

undefined4 FUN_00b73f41(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}



// ===== 00b74c39 FUN_00b74c39

void FUN_00b74c39(void)

{
  undefined4 *in_ECX;
  
  FUN_00b8d1eb();
  FUN_00427720(*in_ECX);
  return;
}



// ===== 00b74c98 FUN_00b74c98

void FUN_00b74c98(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(0x7fa);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b752df FUN_00b752df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b752df(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  if (DAT_019872b0 + param_1 < 0x1000) {
    _DAT_019872ac = _DAT_019872ac + 1;
    iVar1 = DAT_019872b0 + DAT_019872a8;
    DAT_019872b0 = DAT_019872b0 + param_1 + 7 & 0xfffffff8;
  }
  else {
    iVar1 = FUN_00427700(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  return iVar1;
}



// ===== 00b775c9 FUN_00b775c9

int FUN_00b775c9(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 8) = param_3[1];
      *(undefined1 *)(param_2 + 0xc) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b7b295 FUN_00b7b295

undefined4 FUN_00b7b295(int param_1)

{
  if (param_1 != 0) {
    FUN_00b76665();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7d9ad FUN_00b7d9ad

int FUN_00b7d9ad(void)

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
  local_24[1] = L"XuiControl";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b77fca;
  local_10 = FUN_00b77ffc;
  local_24[3] = (wchar_t *)&LAB_00b76162;
  local_c = FUN_00b7d4eb(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871d0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7e55e FUN_00b7e55e

void FUN_00b7e55e(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00b9a61e(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b7e115);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b7e632 FUN_00b7e632

void FUN_00b7e632(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// ===== 00b802ef FUN_00b802ef

void FUN_00b802ef(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  FUN_00b7ff23(local_14);
  FUN_00b7adf4(param_1,local_28);
  return;
}



// ===== 00b811e9 FUN_00b811e9

undefined4 FUN_00b811e9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b89346(param_2);
  }
  return uVar2;
}



// ===== 00b81211 FUN_00b81211

undefined4 FUN_00b81211(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8938a(param_2);
  }
  return uVar2;
}



// ===== 00b81b05 FUN_00b81b05

undefined4 FUN_00b81b05(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75b31(param_1,DAT_01987224);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    FUN_00b75505(iVar1,&param_1);
    uVar2 = *(undefined4 *)(param_1 + 0x80);
  }
  return uVar2;
}



// ===== 00b82f8b FUN_00b82f8b

undefined4 FUN_00b82f8b(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_2 < 0) {
      return 0x80300026;
    }
    iVar1 = FUN_00b82f00(param_1,(&PTR_u_Normal_00ff20d4)[param_2 * 4],0,
                         (&PTR_u_EndNormal_00ff20d8)[param_2 * 4]);
    if (-1 < iVar1) break;
    param_2 = (&DAT_00ff20dc)[param_2 * 4];
  }
  return 0;
}



// ===== 00b85635 FUN_00b85635

void FUN_00b85635(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// ===== 00b85d70 FUN_00b85d70

void FUN_00b85d70(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  FUN_00b85cb4(param_1);
  *param_1 = 6;
  param_1[1] = CONCAT31(CONCAT21(CONCAT11(param_2,param_3),param_4),param_5);
  return;
}



// ===== 00b8882e FUN_00b8882e

void FUN_00b8882e(void)

{
  FUN_00b8845d(0x7d2);
  w_memset();
  return;
}



// ===== 00b89680 FUN_00b89680

undefined4 FUN_00b89680(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b88bca(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// ===== 00b8a7b5 FUN_00b8a7b5

void FUN_00b8a7b5(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_1 == 0) {
    iVar1 = FUN_00b82cd5(*in_ECX);
  }
  else {
    iVar1 = param_1[1];
  }
  if (iVar1 == 0) {
    if ((*(byte *)(in_ECX + 4) & 1) == 0) {
      pwVar6 = L"EndNormalDisable";
      pwVar5 = L"NormalDisable";
    }
    else {
      if (*param_1 == 0) {
        uVar4 = *in_ECX;
        if (((byte)DAT_01987298 & 2) == 0) {
          if (param_1[2] == 0) {
            iVar1 = FUN_00b75ba6(uVar4);
            iVar2 = FUN_00b85ba6();
            uVar3 = (uint)(iVar2 == iVar1);
          }
          else {
            uVar3 = param_1[3];
          }
          if ((uVar3 != 0) &&
             (iVar1 = FUN_00b82f00(uVar4,L"NormalHover",0,L"EndNormalHover"), -1 < iVar1)) {
            return;
          }
          if ((param_1[2] != 0) && (param_1[3] == 0)) {
            pwVar6 = L"EndNormalKillHover";
            pwVar5 = L"NormalKillHover";
            goto LAB_00b8a953;
          }
        }
        pwVar6 = L"EndNormal";
        pwVar5 = L"Normal";
        goto LAB_00b8a953;
      }
      pwVar6 = L"EndNormal";
      pwVar5 = L"KillFocus";
    }
  }
  else if ((*param_1 == 0) || (iVar1 = FUN_00b8098e(), iVar1 == 0)) {
    if ((*(byte *)(in_ECX + 4) & 1) != 0) {
      uVar4 = *in_ECX;
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_1[2] == 0) {
          iVar1 = FUN_00b75ba6(uVar4);
          iVar2 = FUN_00b85ba6();
          uVar3 = (uint)(iVar2 == iVar1);
        }
        else {
          uVar3 = param_1[3];
        }
        if ((uVar3 != 0) &&
           (iVar1 = FUN_00b82f00(uVar4,L"FocusHover",0,L"EndFocusHover"), -1 < iVar1)) {
          return;
        }
        if ((param_1[2] != 0) && (param_1[3] == 0)) {
          pwVar6 = L"EndFocusKillHover";
          pwVar5 = L"FocusKillHover";
          goto LAB_00b8a953;
        }
// ===== 00b8a95f FUN_00b8a95f

int FUN_00b8a95f(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int local_8;
  
  local_8 = 0;
  FUN_00b75505(param_2,&local_8);
  if (local_8 == 0) {
    iVar1 = -0x7fcffff6;
  }
  else if (*param_3 == 5) {
    iVar1 = FUN_00b75bf5(local_8 + 8,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b8845d(9);
      uVar3 = extraout_ECX;
      uVar2 = FUN_00b75ba6(param_2);
      FUN_00b7adf4(uVar2,uVar3);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// ===== 00b8bb11 FUN_00b8bb11

int FUN_00b8bb11(int *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
                int *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_34;
  float local_30;
  undefined4 local_28;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = in_ECX[6];
  }
  if (in_ECX[9] == 0) {
    uVar1 = FUN_00b8b323(*in_ECX);
    in_ECX[9] = uVar1;
  }
  iVar3 = in_ECX[9];
  if (iVar3 == 0) {
    piVar2 = (int *)FUN_00b75fc2();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,*in_ECX,param_1);
    }
    *param_2 = (float)in_ECX[3];
  }
  else {
    FUN_00b88a8a(0,in_ECX[10],0);
    uVar1 = in_ECX[6];
    iVar3 = FUN_00b7adf4(iVar3,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_1 = local_34;
    if (local_30 == -1.0) {
      local_30 = (float)in_ECX[3];
    }
    *param_2 = local_30;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_28;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    if ((local_20 != 0) || (local_1c != 0)) {
      if ((local_34 == 0) || ((local_20 == 0 || (local_1c == 0)))) {
        return -0x7ff8ffa9;
      }
      iVar3 = 0;
      if (0 < local_20) {
        piVar2 = (int *)(local_1c + 4);
        do {
          if (*piVar2 < piVar2[-1]) {
            return -0x7ff8ffa9;
          }
          if ((iVar3 < local_20 + -1) && (piVar2[3] <= *piVar2)) {
            return -0x7ff8ffa9;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 4;
        } while (iVar3 < local_20);
      }
      if (param_5 != (int *)0x0) {
        *param_5 = local_20;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = local_1c;
      }
    }
  }
  return 0;
}
// ===== 00b8d10c FUN_00b8d10c

void FUN_00b8d10c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int local_8;
  
  puVar1 = in_ECX + 0x15;
  puVar2 = in_ECX + 0x16;
  *puVar1 = 0;
  *puVar2 = 0;
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 == 0) {
    return;
  }
  FUN_00b813d2(local_8,L"Caret",puVar1);
  FUN_00b813d2(local_8,L"Text",puVar2);
  FUN_00b813d2(local_8,L"ScrollLeft",in_ECX + 1);
  FUN_00b813d2(local_8,L"ScrollRight",in_ECX + 5);
  FUN_00b813d2(local_8,L"ScrollUp",in_ECX + 9);
  FUN_00b813d2(local_8,L"ScrollDown",in_ECX + 0xd);
  uVar3 = FUN_00b80cf3(*puVar2);
  if ((*(byte *)(in_ECX + 0x25) & 2) == 0) {
    uVar3 = uVar3 & 0xffffdfff | 0x30;
  }
  else {
    uVar3 = uVar3 & 0xffffffcf | 0x2000;
  }
  FUN_00b80ccd(*puVar2,uVar3);
  if (((*(byte *)(in_ECX + 0x25) & 1) == 0) && (iVar4 = FUN_00b89365(*in_ECX), iVar4 != 0)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  FUN_00b88e70(*puVar1,uVar5);
  return;
}



// ===== 00b8e464 FUN_00b8e464

undefined4 FUN_00b8e464(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 1) {
    if (*(int *)(in_ECX + 0xc) + 1U < *(uint *)(in_ECX + 8)) goto LAB_00b8e489;
  }
  else if (*(int *)(in_ECX + 0xc) != 0) goto LAB_00b8e489;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    return 0;
  }
LAB_00b8e489:
  *param_2 = 1;
  iVar1 = FUN_00b8002f();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 == 1) {
    uVar2 = FUN_00b8e1d7();
    return uVar2;
  }
  uVar2 = FUN_00b8e297();
  return uVar2;
}



// ===== 00b8f26c FUN_00b8f26c

void FUN_00b8f26c(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
    in_ECX = in_ECX + 1;
  }
  return;
}



// ===== 00b8f41f FUN_00b8f41f

void FUN_00b8f41f(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_3[6] = param_1[6];
  param_3[7] = param_1[7];
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  param_2[2] = (*param_1 + param_1[2]) * 0.5;
  param_2[3] = (fVar1 + fVar2) * 0.5;
  fVar3 = (param_1[4] + param_1[2]) * 0.5;
  fVar4 = (param_1[5] + param_1[3]) * 0.5;
  param_2[4] = (fVar3 + param_2[2]) * 0.5;
  param_2[5] = (param_2[3] + fVar4) * 0.5;
  fVar1 = param_1[7];
  fVar2 = param_1[5];
  param_3[4] = (param_1[4] + param_1[6]) * 0.5;
  param_3[5] = (fVar1 + fVar2) * 0.5;
  param_3[2] = (fVar3 + param_3[4]) * 0.5;
  param_3[3] = (param_3[5] + fVar4) * 0.5;
  fVar1 = param_2[5];
  fVar2 = (param_3[2] + param_2[4]) * 0.5;
  *param_3 = fVar2;
  fVar1 = (param_3[3] + fVar1) * 0.5;
  param_3[1] = fVar1;
  param_2[7] = fVar1;
  param_2[6] = fVar2;
  return;
}



// ===== 00b8f55c FUN_00b8f55c

int FUN_00b8f55c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  int local_8;
  
  iVar2 = param_1;
  iVar1 = FUN_00b8f382(param_1,0x3f000000);
  if (iVar1 == 0) {
    FUN_00b8f41f(iVar2,local_28,local_48);
    iVar2 = FUN_00b8f55c(local_28,&param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00b8f55c(local_48,&local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = local_8 + param_1;
  }
  else {
    iVar2 = (*(code *)**(undefined4 **)*in_ECX)
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = 1;
  }
  return 0;
}



// ===== 00b93212 FUN_00b93212

int FUN_00b93212(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  undefined1 local_20 [4];
  undefined4 local_1c;
  float local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00b8c8dd();
  local_8 = 0;
  iVar6 = 0;
  FUN_00b810a1(param_1,&local_8);
  if (local_8 != 0) {
    do {
      iVar2 = FUN_00b75b31(local_8,DAT_01987208);
      if (iVar2 == 0) {
        iVar3 = FUN_00b75b31(local_8,DAT_01987204);
        iVar2 = local_8;
        if ((iVar3 != 0) && (iVar6 == 0)) {
          iVar6 = FUN_00b81211(local_8,in_ECX + 0x14);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_00b88dfc(iVar2,in_ECX + 10,in_ECX + 0xb);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_00b814dc(iVar2,in_ECX + 0x17);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_00b80d25(iVar2,in_ECX + 0x18);
          if (iVar6 < 0) {
            return iVar6;
          }
          local_c = 0xffffffff;
          iVar6 = FUN_00b75693(iVar2,L"Checkable",&local_c);
          if (iVar6 < 0) {
            return iVar6;
          }
          FUN_00b85c4f(local_34);
          FUN_00b75993(iVar2,local_c,0,local_34);
          in_ECX[1] = local_30;
          local_18 = (float)FUN_00b75693(iVar2,L"KeepSizeUnfocused",&local_c);
          if ((int)local_18 < 0) {
            thunk_FUN_00b85cb4(local_34);
            return (int)local_18;
          }
          FUN_00b75993(iVar2,local_c,0,local_34);
          in_ECX[0xc] = in_ECX[9];
          in_ECX[2] = local_30;
          in_ECX[0xe] = in_ECX[0xb];
          in_ECX[0xd] = in_ECX[8];
          in_ECX[0xf] = in_ECX[10];
          iVar6 = FUN_00b75693(iVar2,L"SelectedSize",&local_c);
          if (iVar6 < 0) {
LAB_00b9347b:
            thunk_FUN_00b85cb4(local_34);
            return iVar6;
          }
          FUN_00b75993(iVar2,local_c,0,local_34);
          if ((float)in_ECX[9] < local_2c) {
            in_ECX[0xc] = local_2c;
          }
// ===== 00b97088 FUN_00b97088

void FUN_00b97088(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0x24));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x18));
  FUN_00427720(*(undefined4 *)(in_ECX + 0xc));
  FUN_00b9704f();
  return;
}



// ===== 00b9a72d FUN_00b9a72d

void FUN_00b9a72d(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}



// ===== 00b9ad48 FUN_00b9ad48

void FUN_00b9ad48(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// ===== 00b9b57e FUN_00b9b57e

void FUN_00b9b57e(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  if (iVar1 <= param_1) {
    if (param_1 < *(int *)(in_ECX + 0x8c) + iVar1) {
      return;
    }
    if (iVar1 <= param_1) {
      param_1 = (param_1 - *(int *)(in_ECX + 0x8c)) + 1;
    }
  }
  *(int *)(in_ECX + 0x84) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xac);
  iVar2 = iVar1 - *(int *)(in_ECX + 0x8c);
  if (iVar2 < *(int *)(in_ECX + 0x84)) {
    *(int *)(in_ECX + 0x84) = iVar2;
  }
  if (iVar1 <= *(int *)(in_ECX + 0x84)) {
    *(int *)(in_ECX + 0x84) = iVar1 + -1;
  }
  if (*(int *)(in_ECX + 0x84) < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  return;
}



// ===== 00b9c180 FUN_00b9c180

void FUN_00b9c180(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  iVar3 = FUN_00b80311(param_1,DAT_0198720c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) == 1)) {
    fVar1 = *(float *)(iVar3 + 0x20) - 1.0;
    if (*(float *)(iVar3 + 0x50) < fVar1) {
      fVar1 = *(float *)(iVar3 + 0x50);
    }
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *param_3 = fVar2 * *(float *)(iVar3 + 0x20) + *(float *)(iVar3 + 0x50) + fVar1;
    *param_4 = *(float *)(iVar3 + 0x54) + *(float *)(iVar3 + 0x54) + *(float *)(iVar3 + 0x24);
  }
  return;
}



// ===== 00b9e687 FUN_00b9e687

int FUN_00b9e687(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = FUN_00b9e3bb(param_1);
  if (-1 < iVar2) {
    iVar3 = FUN_00b75b31(*(undefined4 *)(in_ECX + 0xf0),DAT_01988670);
    if (iVar3 == 0) {
      iVar2 = -0x7fff0001;
    }
    else {
      FUN_00b75505(iVar3,&param_1);
      piVar1 = (int *)(in_ECX + 0x108);
      *(int *)(param_1 + 4) = *piVar1;
      FUN_00b9affe(*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(*piVar1 + 0x10));
      FUN_00b9af2b(*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(*piVar1 + 0xc));
    }
  }
  return iVar2;
}



// ===== 00ba0a83 FUN_00ba0a83

void FUN_00ba0a83(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba09c0();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba0b52 FUN_00ba0b52

void FUN_00ba0b52(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00ba0a32(param_1);
  if (iVar1 != 0) {
    DVar2 = GetTickCount();
    *(DWORD *)(iVar1 + 8) = DVar2 + 5000;
  }
  return;
}



// ===== 00ba115e FUN_00ba115e

LONG FUN_00ba115e(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff231c;
      FUN_00427720(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// ===== 00ba244f FUN_00ba244f

void FUN_00ba244f(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  FUN_00427720(*(undefined4 *)(param_1 + 4));
  bVar1 = *param_1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if ((bVar1 & 1) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00b76dff(3);
    }
    FUN_00427720(*(undefined4 *)(param_1 + 0x10));
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_00ba2407(3);
    }
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      iVar5 = 0;
      do {
        FUN_00b973f3(*(int *)(param_1 + 0xc) + iVar5);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *(int *)(param_1 + 8));
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar5 = 0;
      do {
        FUN_00ba28f1(*(int *)(param_1 + 0x18) + iVar5);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar6 < *(int *)(param_1 + 0x14));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_00b9a63d(uVar4,uVar3,uVar2);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}



// ===== 00ba272d FUN_00ba272d

int * FUN_00ba272d(int param_1,int param_2,code *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00427700(param_1 * param_2 + 8);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    *piVar1 = param_1;
    if ((param_3 != (code *)0x0) && (iVar2 = 0, 0 < param_1)) {
      do {
        (*param_3)((int)piVar1 + piVar1[1] * iVar2 + 8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1);
    }
  }
  return piVar1;
}



// ===== 00ba326f FUN_00ba326f

void FUN_00ba326f(void)

{
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  return;
}



// ===== 00ba7c60 FUN_00ba7c60

void FUN_00ba7c60(uint param_1)

{
  short *psVar1;
  int in_ECX;
  
  for (psVar1 = *(short **)(in_ECX + 0x4c + (param_1 & 0x1f) * 4);
      (psVar1 != (short *)0x0 && (*psVar1 != (short)param_1)); psVar1 = *(short **)(psVar1 + 0x24))
  {
  }
  return;
}



// ===== 00ba9ba3 FUN_00ba9ba3

int FUN_00ba9ba3(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  *param_4 = 0;
  iVar1 = FUN_00427700(0xf8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00ba7650(DAT_01988b98);
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_00ba9811(param_1,param_2,param_3);
    if (iVar2 < 0) {
      FUN_00ba866e();
      FUN_00427720(iVar1);
    }
    else {
      *(int *)(iVar1 + 0x18) = DAT_01988bd8;
      DAT_01988bd8 = iVar1;
      *param_4 = iVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00bb3020 FUN_00bb3020

undefined4 FUN_00bb3020(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_20 [28];
  
  puVar1 = (undefined4 *)FUN_00427700(0x20);
  *param_2 = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff8;
  }
  else {
    FUN_00bb2f1b(param_1);
    *puVar1 = param_1;
    FUN_00bb6e26(local_20);
    FUN_00bb6c85(puVar1 + 1,local_20);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bc1ff0 FUN_00bc1ff0

void FUN_00bc1ff0(void)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)_CIfmod();
  fVar1 = (float)fVar2;
  *in_ECX = fVar1;
  if (3.1415927 < fVar1) {
    *in_ECX = fVar1 - 6.2831855;
    return;
  }
  if (fVar1 < -3.1415927) {
    *in_ECX = fVar1 + 6.2831855;
  }
  return;
}



// ===== 00bcff90 FUN_00bcff90

void FUN_00bcff90(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6ca88;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  iVar4 = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = 0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(1,param_1);
  if (0 < param_1) {
    do {
      iVar3 = *in_ECX;
      if (((iVar3 != 0) && (-1 < iVar4)) && (iVar4 < in_ECX[2] * in_ECX[1])) {
        fVar5 = (float10)_CIexp(uVar2);
        *(float *)(iVar3 + iVar4 * 4) = ((float)fVar5 * 0.3989423) / param_2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1);
  }
  iVar4 = 0;
  fVar6 = 0.0;
  if (3 < param_1) {
    iVar3 = 2;
    do {
      if (((iVar4 < 0) || (in_ECX[1] <= iVar4)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(*in_ECX + iVar4 * 4);
      }
      if (((iVar3 + -1 < 0) || (in_ECX[1] <= iVar3 + -1)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)(*in_ECX + 4 + iVar4 * 4);
      }
      if ((((iVar3 < 0) || (in_ECX[1] <= iVar3)) || (in_ECX[2] < 1)) || (*in_ECX == 0)) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = *(float *)(*in_ECX + 8 + iVar4 * 4);
      }
      if (((iVar3 + 1 < 0) || (in_ECX[1] <= iVar3 + 1)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = *(float *)(*in_ECX + 0xc + iVar4 * 4);
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 4;
      fVar6 = fVar9 + fVar8 + fVar7 + fVar10 + fVar6;
    } while (iVar4 < param_1 + -3);
  }
  for (; iVar4 < param_1; iVar4 = iVar4 + 1) {
    if (((iVar4 < 0) || (in_ECX[1] <= iVar4)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = *(float *)(*in_ECX + iVar4 * 4);
// ===== 00bd3630 FUN_00bd3630

void FUN_00bd3630(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_100 [2];
  undefined1 auStack_fe [2];
  int local_fc;
  undefined1 local_e0 [4];
  int local_dc;
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cc3b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_100 + -0x10);
  ExceptionList = &local_c;
  *in_ECX = param_1;
  if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
    iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
    iVar4 = *(int *)(param_1[0x76] + 0x178);
    if (iVar1 != 0) {
      if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      if (*(char *)(iVar1 + 0x14 + iVar4) != '\0') {
        FUN_005e6e40(uVar2);
        FUN_00594c20(param_2,*(undefined4 *)(param_1[0x76] + 0x178),local_e0,1,1);
        if (local_dc != -1) {
          FUN_005e6e40(uVar2);
          FUN_00594c20(param_3,*(undefined4 *)(param_1[0x76] + 0x178),local_100,1,0);
          if (((local_fc != -1) && (*(int *)(in_ECX[10] + 0x164) != 1)) &&
             (*(int *)(in_ECX[10] + 0xb0) != 0)) {
            FUN_006015e0();
            uVar9 = 0x461c3c00;
            uVar8 = 0xfa;
            uVar7 = 0;
            uVar6 = 0;
            uVar5 = 0;
            local_4 = 0;
            uVar3 = (**(code **)(*param_1 + 0x154))(0,0,0,0xfa,0x461c3c00);
            FUN_00601680(local_100,local_e0,&DAT_010f4004,param_4,uVar3,uVar5,uVar6,uVar7,uVar8,
                         uVar9);
            in_ECX[4] = *param_3;
            in_ECX[5] = param_3[1];
            in_ECX[6] = param_3[2];
            in_ECX[1] = *param_2;
            in_ECX[2] = param_2[1];
            in_ECX[3] = param_2[2];
            FUN_005d4170(local_c0);
            in_ECX[0xb] = 0;
            local_4 = 0xffffffff;
            FUN_00599460();
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00bd91f0 FUN_00bd91f0

int FUN_00bd91f0(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 8;
}



// ===== 00bf2700 FUN_00bf2700

void FUN_00bf2700(float *param_1,int param_2,int param_3,undefined4 param_4,float *param_5)

{
  *param_5 = param_1[3] -
             (*(float *)(param_3 + 0x24) * param_1[9] + *(float *)(param_2 + 0x24) * param_1[5] +
              param_1[1] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
              *(float *)(param_3 + 0x20) * param_1[8] + *(float *)(param_2 + 0x20) * param_1[4] +
              *param_1 * (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) +
             *(float *)(param_3 + 0x28) * param_1[10] + *(float *)(param_2 + 0x28) * param_1[6] +
             param_1[2] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18)));
  param_5[1] = param_1[0xf] -
               (*(float *)(param_3 + 0x24) * param_1[0x15] +
                *(float *)(param_2 + 0x24) * param_1[0x11] +
                param_1[0xd] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
                *(float *)(param_3 + 0x20) * param_1[0x14] +
                *(float *)(param_2 + 0x20) * param_1[0x10] +
                (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) * param_1[0xc] +
               *(float *)(param_3 + 0x28) * param_1[0x16] +
               *(float *)(param_2 + 0x28) * param_1[0x12] +
               param_1[0xe] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18)));
  param_5[2] = param_1[0x1f] -
               (*(float *)(param_3 + 0x24) * param_1[0x1d] +
                *(float *)(param_2 + 0x24) * param_1[0x19] +
                param_1[0x1c] * *(float *)(param_3 + 0x20) +
                *(float *)(param_2 + 0x20) * param_1[0x18] +
               *(float *)(param_3 + 0x28) * param_1[0x1e] +
               *(float *)(param_2 + 0x28) * param_1[0x1a]);
  return;
}



// ===== 00bf2ff0 FUN_00bf2ff0

void FUN_00bf2ff0(float param_1,float param_2,float *param_3,int param_4,int param_5,float *param_6)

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
  
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar12 = *(float *)(param_4 + 0x3c) * param_1;
  fVar4 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar13 = *(float *)(param_5 + 0x3c) * param_1;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = *param_3;
  fVar10 = param_3[1];
  fVar11 = param_3[2];
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar12 * *param_3;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar12 * fVar7;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar12 * fVar8;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar13 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar13 * fVar10;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar13 * fVar11;
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  fVar9 = param_3[8];
  fVar10 = param_3[9];
  fVar11 = param_3[10];
  *(float *)(param_4 + 0x20) = param_3[4] * param_1 * fVar1 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * param_1;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar4 * param_1;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar10 * fVar5 * param_1;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * param_1;
  *param_6 = param_1 + *param_6;
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar12 = *(float *)(param_4 + 0x3c) * param_2;
  fVar4 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar13 = *(float *)(param_5 + 0x3c) * param_2;
  fVar7 = param_3[0xd];
  fVar8 = param_3[0xe];
  fVar9 = param_3[0xc];
  fVar10 = param_3[0xd];
  fVar11 = param_3[0xe];
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar12 * param_3[0xc];
  *(float *)(param_4 + 0x14) = fVar12 * fVar7 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar12 * fVar8;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar13 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar13 * fVar10;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar13 * fVar11;
  fVar7 = param_3[0x11];
  fVar8 = param_3[0x12];
  fVar9 = param_3[0x14];
  fVar10 = param_3[0x15];
  fVar11 = param_3[0x16];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_2 * fVar1 * param_3[0x10];
  *(float *)(param_4 + 0x24) = fVar7 * fVar2 * param_2 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * param_2;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar4 * param_2;
  *(float *)(param_5 + 0x24) = fVar10 * fVar5 * param_2 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * param_2;
  param_6[1] = param_2 + param_6[1];
// ===== 00c07aa0 FUN_00c07aa0

void FUN_00c07aa0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
  float fVar15;
  
  fVar13 = param_3[3] -
           (*(float *)(param_5 + 0x20) * param_3[8] + *(float *)(param_4 + 0x20) * param_3[4] +
            *param_3 * (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10)) +
            *(float *)(param_5 + 0x24) * param_3[9] + *(float *)(param_4 + 0x24) * param_3[5] +
            (*(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14)) * param_3[1] +
           *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
           param_3[2] * (*(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18)));
  fVar12 = fVar13 - param_3[0xc];
  if (0.0 < fVar12) {
    fVar12 = fVar12 * param_3[7];
    fVar1 = *(float *)(param_4 + 0x30);
    fVar2 = *(float *)(param_4 + 0x34);
    fVar3 = *(float *)(param_4 + 0x38);
    fVar14 = *(float *)(param_4 + 0x3c) * fVar12;
    fVar4 = *(float *)(param_5 + 0x30);
    fVar5 = *(float *)(param_5 + 0x34);
    fVar6 = *(float *)(param_5 + 0x38);
    fVar15 = *(float *)(param_5 + 0x3c) * fVar12;
    fVar7 = param_3[1];
    fVar8 = param_3[2];
    fVar9 = *param_3;
    fVar10 = param_3[1];
    fVar11 = param_3[2];
    *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar14 * *param_3;
    *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar14 * fVar7;
    *(float *)(param_4 + 0x18) = fVar14 * fVar8 + *(float *)(param_4 + 0x18);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar15 * fVar9;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar15 * fVar10;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar15 * fVar11;
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    fVar9 = param_3[8];
    fVar10 = param_3[9];
    fVar11 = param_3[10];
    *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar12 * fVar1;
    *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * fVar12;
    *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * fVar12;
    *(float *)(param_5 + 0x20) = fVar4 * fVar12 * fVar9 + *(float *)(param_5 + 0x20);
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar10 * fVar5 * fVar12;
    *(float *)(param_5 + 0x28) = fVar11 * fVar6 * fVar12 + *(float *)(param_5 + 0x28);
    *param_6 = fVar12 + *param_6;
  }
  fVar13 = fVar13 - param_3[0xd];
  if (0.0 <= fVar13) {
    return;
  }
  fVar13 = fVar13 * param_3[7];
  fVar12 = *(float *)(param_4 + 0x30);
  fVar1 = *(float *)(param_4 + 0x34);
  fVar2 = *(float *)(param_4 + 0x38);
  fVar11 = *(float *)(param_4 + 0x3c) * fVar13;
  fVar3 = *(float *)(param_5 + 0x30);
  fVar4 = *(float *)(param_5 + 0x34);
  fVar5 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar13;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  fVar8 = *param_3;
  fVar9 = param_3[1];
// ===== 00c215c0 FUN_00c215c0

void FUN_00c215c0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      FUN_00aa7ea0(in_ECX,*(int *)(in_ECX + 0x18));
    }
    FUN_00ac1820();
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  FUN_00ac1810();
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00aa58b0(in_ECX,*(undefined4 *)(in_ECX + 0x18));
  }
  return;
}




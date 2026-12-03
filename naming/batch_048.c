// ===== 00407a90 FUN_00407a90

undefined4 FUN_00407a90(void)

{
  return 0x8876086c;
}



// ===== 004080a0 FUN_004080a0

undefined4 FUN_004080a0(void)

{
  return 1;
}



// ===== 00414420 FUN_00414420

void FUN_00414420(void)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  int in_ECX;
  byte bVar5;
  int iVar6;
  bool bVar7;
  uint local_4;
  
  bVar7 = DAT_0109ac44 != 2;
  if ((DAT_0194352c == 0) || (cVar3 = FUN_00734be0(), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar7) {
    DAT_0109ac5c = 2;
    return;
  }
  if ((((!bVar1) && (DAT_0109ac5c != 0)) && ((-1 < DAT_0109ac58 || (DAT_0109ac5c == 2)))) &&
     (((local_4 = *(uint *)(DAT_01279fd8 + 0x2d0), local_4 < 4 && ((int)local_4 < 5)) &&
      ((&DAT_0153cdc0)[local_4] != 0)))) {
    FUN_00737990(&local_4);
    cVar3 = FUN_0073ff70(4);
    if (cVar3 == '\0') {
      if ((DAT_0109ac5c == 2) && (cVar3 = FUN_0073ff70(local_4), cVar3 != '\0')) {
        DAT_0109ac5c = 0;
        return;
      }
      piVar2 = DAT_01279680;
      DAT_0109ac5c = 1;
      if (0 < DAT_0109ac58) {
        DAT_0109ac58 = DAT_0109ac58 + -1;
        return;
      }
      if ((DAT_01279680 != (int *)0x0) && (1 < DAT_01279680[0xc])) {
        bVar5 = 0;
        iVar6 = 0;
        if (0 < DAT_01279680[0xc] + -1) {
          do {
            bVar4 = (**(code **)(*piVar2 + 0x20))(iVar6);
            bVar5 = bVar5 | bVar4;
            iVar6 = iVar6 + 1;
          } while (iVar6 < piVar2[0xc] + -1);
          if (bVar5 != 0) {
            DAT_0109ac58 = 0xffffffff;
            return;
          }
        }
        if (*(int *)(in_ECX + 0x6c) == 0) {
          std::bad_alloc::ctor_dtor(0,0x39);
        }
        DAT_0109ac58 = 3;
        return;
      }
    }
  }
  return;
}



// ===== 0041f680 FUN_0041f680

uint FUN_0041f680(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b9c400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41a3b00041d030);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00421910 FUN_00421910

int FUN_00421910(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4a44 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e4838,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4a44 != 0)) {
      *(undefined1 *)(DAT_011e4a44 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4a44 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4a44) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4a44)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4a44 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4a44 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e4a44 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4a44 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4a44 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4a44 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4a44 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4a44 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4a44 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00429a00 FUN_00429a00

void FUN_00429a00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042c8d0 FUN_0042c8d0

int FUN_0042c8d0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3168 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e2f60,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3168 != 0)) {
      *(undefined1 *)(DAT_011e3168 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3168 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3168) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3168)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3168 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3168 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0042c2b0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3168 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 0042e450 FUN_0042e450

void FUN_0042e450(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e1b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042fd10 FUN_0042fd10

void FUN_0042fd10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00437e80 FUN_00437e80

void FUN_00437e80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00438020 FUN_00438020

void FUN_00438020(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437e30(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00438380 FUN_00438380

undefined4 FUN_00438380(void)

{
  undefined4 in_ECX;
  
  DAT_011e482c = in_ECX;
  return 0;
}



// ===== 00439af0 FUN_00439af0

void FUN_00439af0(void)

{
  FUN_004387e0();
  return;
}



// ===== 0043c9f0 FUN_0043c9f0

undefined4 FUN_0043c9f0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_0043c680(*(undefined4 *)(in_ECX + 8),*param_1);
  param_1[1] = (uint)(cVar1 == '\0');
  *param_2 = 1;
  return 0;
}



// ===== 0043e350 FUN_0043e350

void FUN_0043e350(void)

{
  int in_ECX;
  
  DAT_011e4a40 = in_ECX;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
  FUN_0043ddf0();
  return;
}



// ===== 004405a0 FUN_004405a0

void FUN_004405a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00440530(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00441090 FUN_00441090

void FUN_00441090(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// ===== 004429a0 FUN_004429a0

void FUN_004429a0(wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  int in_ECX;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  bool bVar11;
  undefined4 local_30;
  float local_2c;
  int local_28;
  wchar_t *local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pwVar8 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2be98;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_20 + -0x20);
  if (0xf < *(int *)(DAT_011e570c + 8)) {
    return;
  }
  local_30 = 0;
  if (DAT_0127905c != 0) {
    local_30 = *(undefined4 *)(DAT_0127905c + 200);
  }
  fVar2 = *(float *)(DAT_011e570c + 8);
  ExceptionList = &local_c;
  *(int *)(DAT_011e570c + 8) = (int)fVar2 + 1;
  local_2c = fVar2;
  FUN_00442310();
  if (pwVar8 == (wchar_t *)0x0) {
    iVar7 = param_2;
    goto LAB_004432a7;
  }
  param_1 = (wchar_t *)0x0;
  pwVar9 = (wchar_t *)((int)fVar2 * 0x1a70 + *(int *)(DAT_011e570c + 0xc));
  local_4 = 0;
  wcscpy_s(pwVar9,0x104,*(wchar_t **)(pwVar8 + 0x52));
  uVar4 = FUN_00441380(*(undefined4 *)(in_ECX + 0x15a8));
  switch(uVar4) {
  case 0:
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5a),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x7a));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x80));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x9c));
    w_wcscpy_s(pwVar9 + 0x410);
    iVar7 = *(int *)(pwVar8 + 0x6a) + *(int *)(pwVar8 + 0x68);
    goto LAB_00442b1c;
  case 1:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FUN_00412400(&param_1,&DAT_00f1614c,
                   *(int *)(pwVar8 + 0x78) + *(int *)(pwVar8 + 0x5c) + *(int *)(pwVar8 + 0x5e),uVar3
                  );
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5c));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5e));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      uVar4 = *(undefined4 *)(pwVar8 + 0x78);
LAB_00442bd9:
      pwVar10 = pwVar9 + 0x30c;
      FUN_00412400(&param_1,&DAT_00f1614c,uVar4);
    }
    else {
// ===== 004435e0 FUN_004435e0

void FUN_004435e0(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  code *pcVar2;
  void **ppvVar3;
  char cVar4;
  uint uVar5;
  LONG LVar6;
  int in_stack_000000b4;
  code *in_stack_00000160;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar2 = in_stack_00000160;
  puStack_8 = &LAB_00e2bec8;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_3 < param_2) {
    param_2 = (param_2 + -1) / 2;
    iVar1 = param_2 * 0x150 + param_1;
    cVar4 = (*pcVar2)(iVar1,&param_4,uVar5);
    if (cVar4 == '\0') break;
    FUN_00442310(iVar1);
    ppvVar3 = ExceptionList;
  }
  FUN_00442310(&param_4);
  if ((in_stack_000000b4 != 0) &&
     (LVar6 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_stack_000000b4 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00444400 FUN_00444400

void FUN_00444400(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) / 0x150;
  if (1 < iVar1) {
    param_2 = param_2 + -0x150;
    if (iVar1 < 2) goto LAB_00444462;
    do {
      Netlib::Moniker::ctor_dtor(param_2);
      FUN_00443a60(param_1,param_2,param_2);
LAB_00444462:
      param_2 = param_2 + -0x150;
    } while (1 < ((0x150 - param_1) + param_2) / 0x150);
  }
  return;
}



// ===== 004467c0 FUN_004467c0

int FUN_004467c0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_004461e0(param_1);
    param_3 = param_3 + 0x2c;
  }
  return param_3;
}



// ===== 0045d320 FUN_0045d320

void FUN_0045d320(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0045d180(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004607e0 FUN_004607e0

undefined4 FUN_004607e0(void)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  if (*(char *)(DAT_01279fd8 + 0x278) != '\0') {
    return 0x1a;
  }
  iVar2 = DAT_01279680[0xc] + -1;
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb0);
  if (fVar3 != (float10)0) {
    return 0xb0;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb1);
  if (fVar3 != (float10)0) {
    return 0xb1;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb2);
  if (fVar3 != (float10)0) {
    return 0xb2;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb3);
  if (fVar3 != (float10)0) {
    return 0xb3;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb4);
  if (fVar3 != (float10)0) {
    return 0xb4;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb5);
  if (fVar3 != (float10)0) {
    return 0xb5;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb6);
  if (fVar3 != (float10)0) {
    return 0xb6;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xb7);
  if (fVar3 != (float10)0) {
    return 0xb7;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xae);
  if (fVar3 != (float10)0) {
    return 0xae;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0xaf);
  if (fVar3 != (float10)0) {
    return 0xaf;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x1a);
  if (fVar3 != (float10)0) {
    return 0x1a;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x1b);
  if (fVar3 != (float10)0) {
    return 0x1b;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x1c);
  if (fVar3 != (float10)0) {
    return 0x1c;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x1d);
  if (fVar3 != (float10)0) {
    return 0x1d;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x1e);
  if (fVar3 != (float10)0) {
    return 0x1e;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x1f);
  if (fVar3 != (float10)0) {
    return 0x1f;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x20);
  if (fVar3 != (float10)0) {
    return 0x20;
  }
// ===== 004679f0 FUN_004679f0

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



// ===== 00468310 FUN_00468310

undefined4 FUN_00468310(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g",(double)*param_2,
             (double)param_2[1],(double)param_2[2],(double)param_2[3],(double)param_2[4],
             (double)param_2[5],(double)param_2[6],(double)param_2[7],(double)param_2[8],
             (double)param_2[9],(double)param_2[10]);
  return 1;
}



// ===== 00469160 FUN_00469160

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



// ===== 00469e40 FUN_00469e40

undefined4 FUN_00469e40(undefined4 param_1,undefined4 *param_2)

{
  FUN_00469d70(param_1,*param_2);
  return param_1;
}



// ===== 00471310 FUN_00471310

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



// ===== 00472330 FUN_00472330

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



// ===== 004736b0 FUN_004736b0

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



// ===== 0047ac30 FUN_0047ac30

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



// ===== 00482380 FUN_00482380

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



// ===== 00482950 FUN_00482950

void FUN_00482950(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_00482120(param_3);
  }
  return;
}



// ===== 00482980 FUN_00482980

int FUN_00482980(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x10;
    param_3 = param_3 + -0x10;
    FUN_00482120(param_2);
  }
  return param_3;
}



// ===== 00489690 FUN_00489690

bool FUN_00489690(undefined4 param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  iVar1 = FUN_00483ad0(param_1);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar1 != 0;
}



// ===== 0048a740 FUN_0048a740

uint FUN_0048a740(uint param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(param_1 - 1);
  if (((bVar1 & 0x7f) == 0) &&
     (iVar3 = FUN_004811c0(L"Attempted to size invalid memory, or memory corrupted before block at address 0x%x"
                           ,param_1), iVar3 != 0)) {
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  if ((char)bVar1 < '\0') {
    return **(uint **)(param_1 - 5);
  }
  return (uint)*(ushort *)((param_1 & 0xffff0000) + 0x10);
}



// ===== 0048f140 FUN_0048f140

uint FUN_0048f140(char *param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (0x62 < *(uint *)(in_ECX + 0x6614)) {
    uVar1 = FUN_0048f100();
    return uVar1 & 0xffffff00;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "<unknown>";
  }
  strncpy_s((char *)(*(uint *)(in_ECX + 0x6614) * 0x100 + 0x214 + in_ECX),0x100,param_1,0xff);
  *(undefined1 *)(*(int *)(in_ECX + 0x6614) * 0x100 + 0x313 + in_ECX) = 0;
  *(int *)(in_ECX + 0x6614) = *(int *)(in_ECX + 0x6614) + 1;
  return 1;
}



// ===== 0048f8e0 FUN_0048f8e0

void FUN_0048f8e0(char *param_1)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  int *in_ECX;
  
  cVar3 = *param_1;
  if (in_ECX[1] == -0x14) {
    in_ECX[1] = 0;
    *(undefined1 *)(in_ECX + 2) = 0;
  }
  pbVar1 = (byte *)(in_ECX + 2);
  *pbVar1 = *pbVar1 | (cVar3 != '\0') << ((byte)in_ECX[1] & 0x1f);
  uVar2 = in_ECX[1] + 1;
  in_ECX[1] = uVar2;
  if (7 < uVar2) {
    (**(code **)(*in_ECX + 0x1c))(pbVar1,1);
    *pbVar1 = 0;
    in_ECX[1] = 0;
  }
  return;
}



// ===== 00493aa0 FUN_00493aa0

int FUN_00493aa0(undefined4 *param_1)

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
LAB_00493af7:
        if (puVar5 == (ushort *)0x0) {
          return iVar3;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_00493aeb:
            puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_00493af7;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_00493aeb;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_00493af7;
      }
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar3 < *in_ECX);
  }
  return -1;
}



// ===== 0049a580 FUN_0049a580

int FUN_0049a580(void)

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
  
  uVar3 = *(uint *)(in_ECX + 0xc);
  local_4 = *(int *)(in_ECX + 0x10) + uVar3;
  local_18 = 0;
  iVar2 = in_ECX;
  while ((iVar2 != in_ECX || (uVar3 != local_4))) {
    uVar1 = uVar3 >> 2;
    if (*(uint *)(iVar2 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(iVar2 + 8);
    }
    FUN_00489080(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar1 * 4) + (uVar3 & 3) * 4));
    if (local_14 == 0) {
      FUN_00493120(&local_10,iVar2,uVar3,iVar2,uVar3 + 1);
      uVar3 = local_c;
      iVar2 = local_10;
      local_4 = *(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc);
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



// ===== 0049add0 FUN_0049add0

void FUN_0049add0(void)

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



// ===== 004a8ec0 FUN_004a8ec0

undefined4 * FUN_004a8ec0(void)

{
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  return &DAT_012779f8;
}



// ===== 004ab600 FUN_004ab600

undefined4 FUN_004ab600(undefined4 param_1)

{
  return param_1;
}



// ===== 004af810 FUN_004af810

undefined4 FUN_004af810(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return *(undefined4 *)(in_ECX + 0x54);
  }
  piVar1 = (int *)FUN_004a4640();
                    /* WARNING: Could not recover jumptable at 0x004af825. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x74))();
  return uVar2;
}



// ===== 004b05c0 FUN_004b05c0

undefined4 FUN_004b05c0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 100) == 0)) &&
     (*(int *)(*(int *)(in_ECX + 0x60) + 0x24) != 0)) {
    cVar1 = FUN_00488ca0(DAT_01277a64);
    if (cVar1 != '\0') {
      iVar2 = FUN_004af810();
      if ((iVar2 == -1) || (iVar2 == *(int *)(*(int *)(in_ECX + 0x60) + 0x28))) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 004caf30 FUN_004caf30

undefined4 FUN_004caf30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004d87c0 FUN_004d87c0

void FUN_004d87c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00641a80();
  iVar2 = *(int *)(iVar3 + 0xbc);
  while (iVar2 != iVar3 + 0xc4) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (*piVar1 != param_2) {
      FUN_004d82f0(param_1,param_2,*piVar1,param_3);
    }
  }
  return;
}



// ===== 004db8b0 FUN_004db8b0

void FUN_004db8b0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x20) {
    param_3[-4] = *(undefined8 *)(param_2 + -0x20);
    param_3[-3] = *(undefined8 *)(param_2 + -0x18);
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -4;
  }
  return;
}



// ===== 004dc5f0 FUN_004dc5f0

void FUN_004dc5f0(void)

{
  FUN_004db190();
  return;
}



// ===== 004e8680 FUN_004e8680

void FUN_004e8680(void)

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



// ===== 004ea990 FUN_004ea990

uint FUN_004ea990(void)

{
  uint *in_ECX;
  
  return ~*in_ECX ^ 0x55555555;
}



// ===== 004eccc0 FUN_004eccc0

void FUN_004eccc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void **ppvVar4;
  uint uVar5;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3430e;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  local_4 = 10;
  DAT_01279074 = 0;
  if (DAT_01279078 != 0) {
    ExceptionList = &local_c;
    if (*(int *)(DAT_01279078 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(DAT_01279078,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(DAT_01279078 + 8),DAT_011e86d8);
  }
  iVar1 = *(int *)(in_ECX + 0x88);
  DAT_01279078 = 0;
  ppvVar4 = &local_c;
  while( true ) {
    ExceptionList = ppvVar4;
    if (iVar1 == 0) {
      local_4._1_3_ = (undefined3)((uint)local_4 >> 8);
      local_4._0_1_ = 9;
      IO::DynamicStream::ctor_dtor();
      if (*(int *)(in_ECX + 0x104) == 0) {
        local_4._0_1_ = 7;
        DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
        FUN_00480fc0();
        local_4._0_1_ = 6;
        FUN_00480fc0();
        local_4._0_1_ = 5;
        FUN_00480fc0();
        local_4 = CONCAT31(local_4._1_3_,4);
        FUN_00480fc0();
        FUN_004eb2d0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x84),DAT_011e86d8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x104),DAT_011e86d8);
    }
    puVar2 = *(undefined4 **)(**(int **)(in_ECX + 0x84) + 8);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1,uVar5);
    }
    piVar3 = (int *)**(int **)(in_ECX + 0x84);
    if (piVar3 != *(int **)(in_ECX + 0x84)) break;
    iVar1 = *(int *)(in_ECX + 0x88);
    ppvVar4 = ExceptionList;
  }
  *(int *)piVar3[1] = *piVar3;
  *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar3,DAT_011e86d8);
}



// ===== 004f7950 FUN_004f7950

void FUN_004f7950(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01279210);
  FUN_00545280(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined4 *)(in_ECX + 0x10c) = 0;
    FUN_004e6750(param_1,in_ECX + 0xc0);
    iVar3 = *(int *)(in_ECX + 0xc4);
    if (iVar3 != *(int *)(in_ECX + 0xcc)) {
      iVar1 = *(int *)(in_ECX + 200);
      if (iVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      *(int *)(in_ECX + 0xcc) = iVar3;
      uVar2 = std::bad_alloc::ctor_dtor(iVar3,&DAT_011e86e0);
      *(undefined4 *)(in_ECX + 200) = uVar2;
    }
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0xcc)) {
      do {
        *(undefined1 *)(iVar3 + *(int *)(in_ECX + 200)) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0xcc));
    }
  }
  return;
}



// ===== 004f7bb0 FUN_004f7bb0

int FUN_004f7bb0(void)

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



// ===== 00506240 FUN_00506240

void FUN_00506240(void)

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



// ===== 005070a0 FUN_005070a0

void FUN_005070a0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e35290;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x15555555 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    FUN_005060d0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0xc;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00512c30 FUN_00512c30

void FUN_00512c30(int param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar1 = *in_ECX;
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
      if (iVar1 < in_ECX[5]) {
        iVar4 = iVar1;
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
  iVar1 = *in_ECX;
  if (uVar2 != in_ECX[3]) {
    if (0 < (int)uVar2) {
      uVar7 = -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar6 + 1;
        *puVar6 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar2,(_func_void_void_ptr *)&LAB_0050f890,thunk_FUN_00402cf0);
      }
      if (in_ECX[2] != 0) {
        if (in_ECX[3] <= iVar1) {
          iVar1 = in_ECX[3];
        }
        while (iVar1 != 0) {
          FUN_0049b540(in_ECX[2] + (iVar1 + -1) * 4);
          iVar1 = iVar1 + -1;
        }
        pvVar3 = (void *)in_ECX[2];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)puVar8;
      in_ECX[3] = uVar2;
      *in_ECX = param_1;
// ===== 0051fcc0 FUN_0051fcc0

void FUN_0051fcc0(undefined4 param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  FUN_0065da80(&param_2,8);
  return;
}



// ===== 00530bd0 FUN_00530bd0

void FUN_00530bd0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  
  uVar1 = in_ECX[1];
  uVar4 = uVar1 + 1;
  if (uVar4 != uVar1) {
    if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar4 * 8),&DAT_011e86e0);
    if (*in_ECX != 0) {
      uVar1 = in_ECX[1];
      if ((int)uVar4 < in_ECX[1]) {
        uVar1 = uVar4;
      }
      while (uVar1 != 0) {
        iVar2 = *in_ECX;
        uVar4 = uVar1 - 1;
        *(undefined4 *)(iVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + -8 + uVar1 * 8);
        *(undefined4 *)(iVar3 + 4 + uVar4 * 8) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar1 = uVar4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = iVar3;
    in_ECX[1] = uVar4;
  }
  iVar3 = *in_ECX;
  *(undefined4 *)(iVar3 + uVar1 * 8) = *param_1;
  *(undefined4 *)(iVar3 + 4 + uVar1 * 8) = param_1[1];
  return;
}



// ===== 005324b0 FUN_005324b0

void FUN_005324b0(void)

{
  FUN_00531c90();
  return;
}



// ===== 00533d40 FUN_00533d40

void FUN_00533d40(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_00531c90();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 00544a10 FUN_00544a10

void FUN_00544a10(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
    param_1[0x21] = param_1[0x21] & 0xffffff1f;
  }
  return;
}



// ===== 00552ce0 FUN_00552ce0

ushort * FUN_00552ce0(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)FUN_00558880(&param_4,param_2,1,param_4);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),(uint)puVar2[1] * 0x30,param_3
           ,iVar1 * 0x30);
  return puVar2;
}



// ===== 00558060 FUN_00558060

void FUN_00558060(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  return;
}



// ===== 0055d300 FUN_0055d300

void FUN_0055d300(void)

{
  int in_ECX;
  
  FUN_0055d250(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0055f1c0 FUN_0055f1c0

void FUN_0055f1c0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00564810 FUN_00564810

void FUN_00564810(void)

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



// ===== 0056d8c0 FUN_0056d8c0

void FUN_0056d8c0(void)

{
  if (DAT_01279b68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b68)(1);
  }
  DAT_01279b68 = (undefined4 *)0x0;
  return;
}



// ===== 00584b80 FUN_00584b80

void FUN_00584b80(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
    FUN_00583b40(param_1);
    FUN_00584950(&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
  }
  return;
}



// ===== 0058b040 FUN_0058b040

void FUN_0058b040(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x54,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
  return;
}



// ===== 0058cdb0 FUN_0058cdb0

undefined4 FUN_0058cdb0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = (param_2 + 0xd) * 0x10 + in_ECX;
  iVar1 = *(int *)(iVar2 + 4);
  if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar1 >> 2) <= param_1)) {
    return 0;
  }
  uVar3 = FUN_0058c480();
  return uVar3;
}



// ===== 00591280 FUN_00591280

int * FUN_00591280(int *param_1,int *param_2)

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
      FUN_004eaa50(param_1,*piVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 00591a90 FUN_00591a90

int * FUN_00591a90(int *param_1)

{
  void *pvVar1;
  int *piVar2;
  uint *puVar3;
  uint in_ECX;
  uint uVar4;
  uint *puVar5;
  undefined4 *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (in_ECX != unaff_retaddr[1]) {
    if ((int)in_ECX < 1) {
      pvVar1 = (void *)*unaff_retaddr;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_retaddr = 0;
    }
    else {
      uVar4 = -(uint)((int)((ulonglong)in_ECX * 4 >> 0x20) != 0) | (uint)((ulonglong)in_ECX * 4);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
      }
      else {
        puVar5 = puVar3 + 1;
        *puVar3 = in_ECX;
        _eh_vector_constructor_iterator_
                  (puVar5,4,in_ECX,(_func_void_void_ptr *)&LAB_004e61c0,FUN_004eaa00);
      }
      pvVar1 = (void *)*unaff_retaddr;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_retaddr = puVar5;
    }
    unaff_retaddr[1] = in_ECX;
  }
  if (0 < (int)in_ECX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// ===== 0059c220 FUN_0059c220

void FUN_0059c220(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor();
  }
  return;
}



// ===== 0059e880 FUN_0059e880

void FUN_0059e880(void)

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



// ===== 005a4550 FUN_005a4550

float * FUN_005a4550(float *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  bVar3 = true;
  iVar5 = FUN_004808c0();
  if (iVar5 == 0) {
    return param_1;
  }
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      piVar6 = (int *)FUN_00480a20(iVar8);
      if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x18c))(), cVar4 != '\0')) {
        iVar7 = (**(code **)(*piVar6 + 0x1cc))();
        if (bVar3) {
          fVar10 = *(float *)(iVar7 + 0x24);
          fVar1 = *(float *)(iVar7 + 0x2c);
          param_1[4] = *(float *)(iVar7 + 0x28);
          param_1[5] = fVar1;
          param_1[3] = fVar10;
          *param_1 = fVar10;
          param_1[1] = param_1[4];
          bVar3 = false;
          param_1[2] = param_1[5];
        }
        else {
          fVar10 = *(float *)(iVar7 + 0x24);
          fVar1 = *(float *)(iVar7 + 0x28);
          fVar2 = *(float *)(iVar7 + 0x2c);
          fVar9 = *param_1;
          if (fVar10 <= *param_1) {
            fVar9 = fVar10;
          }
          *param_1 = fVar9;
          fVar9 = param_1[1];
          if (fVar1 <= param_1[1]) {
            fVar9 = fVar1;
          }
          param_1[1] = fVar9;
          fVar9 = param_1[2];
          if (fVar2 <= param_1[2]) {
            fVar9 = fVar2;
          }
          param_1[2] = fVar9;
          fVar9 = param_1[3];
          if (param_1[3] <= fVar10) {
            fVar9 = fVar10;
          }
          param_1[3] = fVar9;
          fVar10 = param_1[4];
          if (param_1[4] <= fVar1) {
            fVar10 = fVar1;
          }
          param_1[4] = fVar10;
          fVar10 = param_1[5];
          if (param_1[5] <= fVar2) {
            fVar10 = fVar2;
          }
          param_1[5] = fVar10;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  return param_1;
}


// ===== 005a5f60 FUN_005a5f60

int FUN_005a5f60(float param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint3 uVar4;
  int *piVar5;
  int in_ECX;
  float fVar6;
  
  piVar1 = *(int **)(in_ECX + 0x228);
  piVar5 = *(int **)(in_ECX + 0x224);
  fVar6 = 0.0;
  if (piVar5 != piVar1) {
    do {
      iVar2 = *piVar5;
      piVar5 = piVar5 + 1;
      fVar6 = *(float *)(iVar2 + 0x28) + fVar6;
    } while (piVar5 != piVar1);
    if (fVar6 != 0.0) {
      param_1 = (float)*(double *)((int)param_1 + 0x30);
      cVar3 = FUN_00bc24f0(&param_1,0x3f800000);
      if (cVar3 != '\0') {
        uVar4 = FUN_00487f60();
        piVar5 = *(int **)(in_ECX + 0x224);
        fVar6 = (float)uVar4 * DAT_0126e4b8 * (fVar6 - 0.0) + 0.0;
        while ((piVar5 != piVar1 && (fVar6 = fVar6 - *(float *)(*piVar5 + 0x28), 0.0 <= fVar6))) {
          piVar5 = piVar5 + 1;
        }
        return *piVar5;
      }
    }
  }
  return 0;
}



// ===== 005ac700 FUN_005ac700

void FUN_005ac700(void)

{
  if (DAT_01279d3c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d3c)(1);
  }
  DAT_01279d3c = (undefined4 *)0x0;
  return;
}



// ===== 005b02f0 FUN_005b02f0

void FUN_005b02f0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005aff50(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005bb750 FUN_005bb750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bb750(float *param_1)

{
  float *in_ECX;
  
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
  *in_ECX = (param_1[3] + *param_1) * 0.5;
  in_ECX[1] = (param_1[4] + param_1[1]) * 0.5;
  in_ECX[2] = (param_1[5] + param_1[2]) * 0.5;
  in_ECX[8] = param_1[3] - *in_ECX;
  in_ECX[9] = param_1[4] - in_ECX[1];
  in_ECX[10] = param_1[5] - in_ECX[2];
  in_ECX[3] = SQRT(in_ECX[9] * in_ECX[9] + in_ECX[8] * in_ECX[8] + in_ECX[10] * in_ECX[10]);
  return;
}



// ===== 005c05c0 FUN_005c05c0

bool FUN_005c05c0(int param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  int local_8;
  int *local_4;
  
  local_4 = (int *)in_ECX[0x8b];
  local_8 = 0;
  if (local_4 != (int *)in_ECX[0x8c]) {
    do {
      if (param_3 <= local_8) break;
      iVar8 = *local_4;
      if (iVar8 != param_1) {
        uVar5 = (**(code **)(*in_ECX + 0x154))();
        cVar4 = FUN_004e9f30(uVar5);
        if (((cVar4 != '\0') && (*(int *)(iVar8 + 0x46c) == 1)) &&
           (cVar4 = FUN_005ce750(), cVar4 != '\0')) {
          if (param_1 == 0) {
            iVar6 = (**(code **)(*in_ECX + 0x1cc))();
            cVar4 = FUN_005ce750();
            if ((cVar4 != '\0') || (iVar7 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
              iVar7 = iVar8 + 0xe0;
            }
            fVar2 = *(float *)(iVar6 + 0x24) - *(float *)(iVar7 + 0x24);
            fVar3 = *(float *)(iVar6 + 0x28) - *(float *)(iVar7 + 0x28);
            fVar1 = *(float *)(iVar6 + 0x2c);
          }
          else {
            cVar4 = FUN_005ce750();
            if ((cVar4 == '\0') && (*(char *)(iVar8 + 0x444) == '\0')) {
              iVar8 = iVar8 + 0x110;
            }
            else {
              iVar8 = iVar8 + 0xe0;
            }
            cVar4 = FUN_005ce750();
            if ((cVar4 != '\0') || (iVar7 = param_1 + 0x110, *(char *)(param_1 + 0x444) != '\0')) {
              iVar7 = param_1 + 0xe0;
            }
            fVar2 = *(float *)(iVar8 + 0x24) - *(float *)(iVar7 + 0x24);
            fVar3 = *(float *)(iVar8 + 0x28) - *(float *)(iVar7 + 0x28);
            fVar1 = *(float *)(iVar8 + 0x2c);
          }
          fVar1 = fVar1 - *(float *)(iVar7 + 0x2c);
          if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 < param_2 * param_2) {
            local_8 = local_8 + 1;
          }
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 != (int *)in_ECX[0x8c]);
  }
  return param_3 <= local_8;
}



// ===== 005c8dd0 FUN_005c8dd0

void FUN_005c8dd0(void)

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



// ===== 005cd700 FUN_005cd700

float10 FUN_005cd700(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = ABS(param_1[1] - param_2[1]) * 0.5 + (param_2[1] - param_1[1]);
  return (float10)((param_2[2] - param_1[2]) * (param_2[2] - param_1[2]) +
                  fVar1 * fVar1 + (*param_2 - *param_1) * (*param_2 - *param_1));
}



// ===== 005cf050 FUN_005cf050

void FUN_005cf050(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(int *)(in_ECX + 0x18) = param_1[1];
  }
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x124))(0);
  *(undefined4 *)(in_ECX + 0xe0) = *puVar1;
  *(undefined4 *)(in_ECX + 0xe4) = puVar1[1];
  *(undefined4 *)(in_ECX + 0xe8) = puVar1[2];
  *(undefined4 *)(in_ECX + 0xec) = puVar1[3];
  *(undefined4 *)(in_ECX + 0xf0) = puVar1[4];
  *(undefined4 *)(in_ECX + 0xf4) = puVar1[5];
  *(undefined4 *)(in_ECX + 0xf8) = puVar1[6];
  *(undefined4 *)(in_ECX + 0xfc) = puVar1[7];
  *(undefined4 *)(in_ECX + 0x100) = puVar1[8];
  *(undefined4 *)(in_ECX + 0x104) = puVar1[9];
  *(undefined4 *)(in_ECX + 0x108) = puVar1[10];
  *(undefined4 *)(in_ECX + 0x10c) = puVar1[0xb];
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x128))();
  *(undefined4 *)(in_ECX + 0x80) = *puVar1;
  *(undefined4 *)(in_ECX + 0x84) = puVar1[1];
  *(undefined4 *)(in_ECX + 0x88) = puVar1[2];
  *(undefined4 *)(in_ECX + 0x8c) = puVar1[3];
  *(undefined4 *)(in_ECX + 0x90) = puVar1[4];
  *(undefined4 *)(in_ECX + 0x94) = puVar1[5];
  *(undefined4 *)(in_ECX + 0x98) = puVar1[6];
  *(undefined4 *)(in_ECX + 0x9c) = puVar1[7];
  *(undefined4 *)(in_ECX + 0xa0) = puVar1[8];
  *(undefined4 *)(in_ECX + 0xa4) = puVar1[9];
  *(undefined4 *)(in_ECX + 0xa8) = puVar1[10];
  *(undefined4 *)(in_ECX + 0xac) = puVar1[0xb];
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0x84);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0x88);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x8c);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0x90);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(in_ECX + 0x94);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x98);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x9c);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0xa0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xa4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 0xa8);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xac);
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xec);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0xf0);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0xf8);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0xfc);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(in_ECX + 0x100);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(in_ECX + 0x104);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(in_ECX + 0x108);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(in_ECX + 0x10c);
  uVar2 = (**(code **)(*param_1 + 300))();
  *(undefined4 *)(in_ECX + 0x168) = uVar2;
  if (((&DAT_011e8cf4)[(param_1[0x21] & 0xffffU) * 2] == param_1[0x21]) &&
     ((&DAT_011e8cf0)[(param_1[0x21] & 0xffffU) * 2] != 0)) {
    iVar3 = FUN_004f1460();
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar3 + 4);
    }
    iVar3 = FUN_005bf2d0();
    *(undefined2 *)(in_ECX + 0x16c) = *(undefined2 *)(*(int *)(iVar3 + 0x1d8) + 0x130);
    iVar3 = FUN_005bf2d0();
    *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(*(int *)(iVar3 + 0x1d8) + 0x14c);
// ===== 005d1a90 FUN_005d1a90

void FUN_005d1a90(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x559) = 0;
  return;
}



// ===== 005d4170 FUN_005d4170

void FUN_005d4170(int param_1)

{
  BOOL BVar1;
  int in_ECX;
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    *(undefined4 *)(in_ECX + 0xb0) = 3;
    *(undefined4 *)(in_ECX + 0xa5c) = 3;
    *(undefined4 *)(in_ECX + 0xa68) = 4;
    return;
  }
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  if (BVar1 != 0) {
    FUN_00601950(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
    FUN_00584ab0(in_ECX);
  }
  return;
}



// ===== 005ea170 FUN_005ea170

void FUN_005ea170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_1[1] ^ (param_3[1] ^ param_1[1]) & 1;
    uVar1 = (param_3[1] ^ param_1[1]) & 2 ^ param_1[1];
    param_1[1] = uVar1;
    uVar1 = (param_3[1] ^ uVar1) & 4 ^ uVar1;
    param_1[1] = uVar1;
    param_1[1] = (param_3[1] ^ uVar1) & 8 ^ uVar1;
  }
  return;
}



// ===== 005f0110 FUN_005f0110

int FUN_005f0110(void)

{
  int in_ECX;
  
  FUN_005d1a70();
  if (*(int *)(in_ECX + 0x194) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x198) - *(int *)(in_ECX + 0x194) >> 5;
}



// ===== 00614f80 FUN_00614f80

void FUN_00614f80(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x44))();
  return;
}



// ===== 0062f0d0 FUN_0062f0d0

void FUN_0062f0d0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0065d760(param_1,0x20);
  return;
}



// ===== 00632270 FUN_00632270

undefined1 FUN_00632270(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4185d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
  local_4 = 0;
  FUN_006399e0();
  FUN_006379d0();
  FUN_0065ee30();
  *(undefined1 *)(in_ECX + 9) = 1;
  *(undefined4 *)(in_ECX + 0x2c1228) = 0;
  *(undefined4 *)(in_ECX + 0x2c122c) = 0x80000000;
  FUN_0065f670(in_ECX + 0xa928,in_ECX + 0xb8);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x1c,0x1e);
  local_c._0_1_ = 1;
  if (iVar2 != 0) {
    FUN_0064df90();
  }
  uStack_18 = DAT_01279fd4;
  local_c = (void *)((uint)local_c._1_3_ << 8);
  uStack_1c = DAT_01279fd0;
  Netlib::PortAddress::ctor_dtor(&uStack_1c,&DAT_010f55f8);
  puVar3 = DAT_0153b330;
  if (DAT_0153b330 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b330 == (undefined *)0x0) {
      if ((DAT_0153b32c & 1) == 0) {
        DAT_0153b32c = DAT_0153b32c | 1;
        local_c._0_1_ = 2;
        FUN_00633920(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b330 = &DAT_0153b320;
    }
    puVar3 = DAT_0153b330;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"opened broadcast sprocket");
  }
  Netlib::PortAddress::ctor_dtor(&uStack_1c,&DAT_010f55f8);
  puVar3 = DAT_0153b31c;
  if (DAT_0153b31c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b31c == (undefined *)0x0) {
      if ((DAT_0153b32c & 2) == 0) {
        DAT_0153b32c = DAT_0153b32c | 2;
        local_c._0_1_ = 3;
        FUN_00633920(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b31c = &DAT_0153b310;
    }
    puVar3 = DAT_0153b31c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"opened directed sprocket");
  }
  puVar3 = DAT_0153b30c;
  if (DAT_0153b30c == (undefined *)0x0) {
// ===== 00633cf0 FUN_00633cf0

uint FUN_00633cf0(void)

{
  int in_ECX;
  
  return ~(*(uint *)(in_ECX + 0x464) >> 9) & 1;
}



// ===== 00639c10 FUN_00639c10

void FUN_00639c10(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063ec50 FUN_0063ec50

undefined4 FUN_0063ec50(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(in_ECX + 0x88) == '\0') {
    iVar1 = FUN_00636b90(in_ECX + 0x94,param_1 + 0x94,6);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x88);
  }
  if (((cVar2 == '\0') || (*(int *)(in_ECX + 0xb0) != *(int *)(param_1 + 0xb0))) ||
     (*(int *)(in_ECX + 0xb4) != *(int *)(param_1 + 0xb4))) {
    return 0;
  }
  return 1;
}



// ===== 00643550 FUN_00643550

void FUN_00643550(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00648de0 FUN_00648de0

undefined4 FUN_00648de0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 + 0x204 + *(int *)(param_2 + 0xdc) * 0x48;
  if (*(int *)(param_1 + 0x248 + *(int *)(param_2 + 0xdc) * 0x48) != -0x80000000) {
    cVar2 = FUN_0065a700(iVar1);
    if (cVar2 != '\0') {
      uVar3 = FUN_0065a760(iVar1);
      return uVar3;
    }
  }
  return 0;
}



// ===== 00652b80 FUN_00652b80

void FUN_00652b80(int param_1)

{
  FUN_0062f740(param_1 + 0x48);
  FUN_0062f710(param_1 + 0x50);
  FUN_0062f790(param_1 + 0x44);
  return;
}



// ===== 00652ce0 FUN_00652ce0

bool FUN_00652ce0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    iVar1 = FUN_00636b90(param_1 + 0x50,in_ECX + 0x50,6);
    return iVar1 != 0;
  }
  return *(char *)(in_ECX + 0x44) == '\0';
}



// ===== 00658880 FUN_00658880

void FUN_00658880(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x10),0x35);
  return;
}



// ===== 0065e110 FUN_0065e110

void FUN_0065e110(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = param_2 >> 3;
  if (uVar4 != 0) {
    FUN_0062fac0(param_1,uVar4);
  }
  param_2 = param_2 & 7;
  if (param_2 != 0) {
    uVar2 = *(uint *)(in_ECX + 0x14);
    pbVar1 = (byte *)(in_ECX + 0x31);
    *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
    if (*pbVar1 == 0) {
      puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
      *puVar3 = *puVar3 | (uint)*(byte *)(uVar4 + param_1) << ((byte)uVar2 & 7);
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
    }
  }
  return;
}



// ===== 00661af0 FUN_00661af0

void FUN_00661af0(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    w_memset(in_ECX + 0x10,0,0xc80);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
    in_ECX[1] = '\x01';
  }
  in_ECX[1] = '\0';
  *in_ECX = '\0';
  return;
}



// ===== 0066b830 FUN_0066b830

void FUN_0066b830(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x26] = *param_1;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x27] = param_1[1];
  uVar1 = *in_ECX;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x126] = param_2;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x127] = 0;
  uVar1 = *in_ECX;
  *in_ECX = *in_ECX + 1;
  in_ECX[1] = in_ECX[1] + (uint)(0xfffffffe < uVar1);
  in_ECX[1] = 0;
  return;
}



// ===== 006707e0 FUN_006707e0

void FUN_006707e0(uint *param_1)

{
  uint uVar1;
  int *in_ECX;
  char *pcVar2;
  undefined *puVar3;
  char local_1d;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4652e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = -0x80000000;
  local_18 = 0x80000000;
  local_14 = 0x80000000;
  local_1d = '\0';
  local_10 = -0x80000000;
  if (*(int *)(*in_ECX + 4) == 3) {
    local_18 = *param_1;
    if (((in_ECX[1] == -0x80000000) || (uVar1 = local_18 - in_ECX[1] & 0xfff, uVar1 == 0x80000000))
       || (0x10 < uVar1)) {
      local_1c = 1;
    }
    else if (uVar1 < 2) {
      local_1c = 3;
    }
    else {
      local_14 = uVar1 - 1 & 0xfff;
      local_1c = 2;
    }
    local_1d = (char)param_1[1];
    if (local_1d != '\0') {
      local_10 = param_1[2] - 1;
    }
  }
  if (*(int *)(*in_ECX + 4) == 2) {
    FUN_0062ed10(&local_1c);
  }
  else {
    FUN_0062eb10(&local_1c);
  }
  if (local_1c == 1) {
    if (*(int *)(*in_ECX + 4) == 2) {
      FUN_0062ee50(&local_18);
    }
    else {
      FUN_0062ebb0(&local_18);
    }
  }
  else if (local_1c == 2) {
    if (*(int *)(*in_ECX + 4) == 2) {
      FUN_0062ed50(&local_14);
    }
    else {
      FUN_0062eb30(&local_14);
    }
    local_18 = (in_ECX[1] + 1U & 0xfff) + local_14 & 0xfff;
  }
  else {
    local_18 = in_ECX[1] + 1U & 0xfff;
  }
  if (*(int *)(*in_ECX + 4) == 2) {
    FUN_0065cca0(&local_1d);
  }
  else {
    FUN_0065cc60(&local_1d);
  }
  if (local_1d == '\0') {
    uVar1 = 0x100;
  }
  else if (*(int *)(*in_ECX + 4) == 2) {
// ===== 006752f0 FUN_006752f0

/* WARNING: Removing unreachable block (ram,0x0067535a) */

void FUN_006752f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 4 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 8 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 0xc + param_1 * 4) = 0;
  if ((short)param_2 != -1) {
    uVar2 = (param_2 + 0x8caU) / 0x1194;
    if ((uVar2 & 1) != 0) {
      iVar1 = *(int *)(in_ECX + 0xc);
      *(undefined4 *)(iVar1 + (*(int *)(&DAT_010fcf80 + (uVar2 / 2) * 4) + param_1) * 4) =
           0x3f800000;
      *(undefined4 *)
       (iVar1 + (*(int *)(&DAT_010fcf80 + (uVar2 / 2 + 1 & 0x80000003) * 4) + param_1) * 4) =
           0x3f800000;
      return;
    }
    *(undefined4 *)
     (*(int *)(in_ECX + 0xc) + (*(int *)(&DAT_010fcf80 + (uVar2 / 2) * 4) + param_1) * 4) =
         0x3f800000;
  }
  return;
}



// ===== 0067b500 FUN_0067b500

void FUN_0067b500(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0065d250(param_1);
  FUN_0063b120(param_1 + 4);
  FUN_0063cf60(param_1 + 0xc0);
  FUN_00639da0(param_1 + 0x110);
  iVar2 = 0x20;
  iVar1 = param_1 + 0x170;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d440(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 0x1b0;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d440(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  FUN_0062fa20(param_1 + 0x1b8);
  return;
}



// ===== 00688ff0 FUN_00688ff0

void FUN_00688ff0(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Netlib::Moniker::ctor_dtor(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0xa0;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00689dd0 FUN_00689dd0

void FUN_00689dd0(void)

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



// ===== 0068c410 FUN_0068c410

void FUN_0068c410(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xa0) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0xa0))) {
    FUN_0068c200(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00688ff0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0xa0;
  return;
}



// ===== 0069ecb0 FUN_0069ecb0

void FUN_0069ecb0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,0,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 006acdc0 FUN_006acdc0

int FUN_006acdc0(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xe0) +
         ((uint)*(ushort *)(in_ECX + 0x144) * param_1 + (uint)*(byte *)(in_ECX + 0xfc)) * 4;
}



// ===== 006b3580 FUN_006b3580

void FUN_006b3580(void)

{
  int in_ECX;
  
  FUN_006b2460();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006b41b0 FUN_006b41b0

void FUN_006b41b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006b9db0 FUN_006b9db0

void FUN_006b9db0(void)

{
  if (DAT_01941a80 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a80)(1);
  }
  DAT_01941a80 = (undefined4 *)0x0;
  return;
}



// ===== 006c2bc0 FUN_006c2bc0

void FUN_006c2bc0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  do {
    iVar1 = *(int *)(in_ECX + 0xc4);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        uVar2 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4)) &&
           ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
          (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x78))();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  } while (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) &&
          (in_ECX = (&DAT_011e8cf0)[uVar2 * 2], (&DAT_011e8cf0)[uVar2 * 2] != 0));
  return;
}



// ===== 006c8330 FUN_006c8330

void FUN_006c8330(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006cb950 FUN_006cb950

void FUN_006cb950(void)

{
  if (DAT_01942140 == (int *)0x0) {
    DAT_01942140 = (int *)0x0;
    if (DAT_01942144 != (undefined4 *)0x0) {
      (**(code **)*DAT_01942144)(1);
    }
    DAT_01942144 = (undefined4 *)0x0;
    return;
  }
  if (*DAT_01942140 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01942140,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01942140,DAT_011e86d8);
}



// ===== 006d2c60 FUN_006d2c60

void FUN_006d2c60(void)

{
  if (DAT_01942160 == (int *)0x0) {
    DAT_01942160 = (int *)0x0;
    if (DAT_01942164 != (undefined4 *)0x0) {
      (**(code **)*DAT_01942164)(1);
    }
    DAT_01942164 = (undefined4 *)0x0;
    return;
  }
  if (*DAT_01942160 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01942160,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01942160,DAT_011e86d8);
}



// ===== 006d8cd0 FUN_006d8cd0

void FUN_006d8cd0(undefined4 param_1)

{
  FUN_0047c770(param_1);
  return;
}



// ===== 006d8d00 FUN_006d8d00

void FUN_006d8d00(void)

{
  int in_ECX;
  
  FUN_006d8a00();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006d8f70 FUN_006d8f70

void FUN_006d8f70(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int *in_ECX;
  float unaff_EBX;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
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
  float local_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  uVar6 = (**(code **)(*in_ECX + 0x44))(&local_4c,param_2);
  fStack_58 = 0.0;
  FUN_004f11a0(uVar6);
  if (((*(char *)((int)in_ECX + 0x56) != '\0') || (*(char *)((int)in_ECX + 0x55) != '\0')) &&
     (param_7 != (float *)0x0)) {
    if (*(char *)((int)in_ECX + 0x56) == '\0') {
      fStack_7c = fStack_a8 * param_7[3] + *param_7 * fStack_ac + fStack_a4 * param_7[6];
      fVar1 = param_7[7];
      fVar2 = param_7[1];
      fStack_70 = fStack_9c * param_7[3] + *param_7 * fStack_a0 + fStack_98 * param_7[6];
      fVar3 = param_7[4];
      fStack_84 = fVar3 * uStack_b4 + fVar2 * unaff_EBX + fVar1 * fStack_b0;
      fStack_78 = fVar3 * fStack_a8 + fVar2 * fStack_ac + fVar1 * fStack_a4;
      fVar4 = param_7[8];
      fStack_6c = fVar3 * fStack_9c + fVar2 * fStack_a0 + fVar1 * fStack_98;
      fVar1 = param_7[2];
      fVar2 = param_7[5];
      fStack_80 = fVar2 * uStack_b4 + fVar1 * unaff_EBX + fVar4 * fStack_b0;
      fStack_74 = fVar2 * fStack_a8 + fVar1 * fStack_ac + fVar4 * fStack_a4;
      fStack_68 = fVar2 * fStack_9c + fVar1 * fStack_a0 + fVar4 * fStack_98;
    }
    else {
      fStack_88 = fStack_ac * 0.0 + unaff_EBX * 1.0 + fStack_a0 * 0.0;
      fVar1 = fStack_ac * 0.0 + unaff_EBX * 0.0;
      fStack_70 = fStack_a0 + fVar1;
      fStack_64 = (fVar1 - fStack_a0 * 2.0) + fStack_58;
      fStack_84 = fStack_a8 * 0.0 + uStack_b4 * 1.0 + fStack_9c * 0.0;
      fStack_78 = fStack_a8 + uStack_b4 * 0.0 + fStack_9c * 0.0;
      fStack_6c = fStack_9c + fStack_a8 * 0.0 + uStack_b4 * 0.0;
      fStack_80 = fStack_a4 * 0.0 + fStack_b0 * 1.0 + fStack_98 * 0.0;
// ===== 006eb040 FUN_006eb040

void FUN_006eb040(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = *param_3;
  param_1[1] = param_3[2];
  return;
}



// ===== 006f9040 FUN_006f9040

void FUN_006f9040(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 007076b0 FUN_007076b0

void FUN_007076b0(void)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  FUN_004b5090();
  uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) &&
     ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x1c))();
  }
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  if (*(int *)(in_ECX + 0xd8) != 0) {
    pvVar1 = *(void **)(in_ECX + 0xd4);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0xd4) = 0;
    *(undefined4 *)(in_ECX + 0xd8) = 0;
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
  }
  uVar2 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf4)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
     && (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  if (*(int *)(in_ECX + 0xe8) != 0) {
    pvVar1 = *(void **)(in_ECX + 0xe4);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0xe4) = 0;
    *(undefined4 *)(in_ECX + 0xe8) = 0;
  }
  if (*(int *)(in_ECX + 0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xec),DAT_011e86d8);
  }
  return;
}



// ===== 00709ef0 FUN_00709ef0

undefined4 * FUN_00709ef0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  LONG LVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *in_ECX;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  piVar1 = in_ECX + 4;
  if (piVar1 != param_1 + 4) {
    uVar3 = param_1[5];
    if ((int)uVar3 < 1) {
      pvVar10 = (void *)*piVar1;
      if (pvVar10 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar10,4,*(int *)((int)pvVar10 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar10 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar4 = param_1[4];
      if (uVar3 != in_ECX[5]) {
        pvVar10 = (void *)*piVar1;
        if (pvVar10 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar10,4,*(int *)((int)pvVar10 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar10 + -4,DAT_011e86d8);
        }
        in_ECX[5] = uVar3;
        uVar11 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
        puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar11) | uVar11 + 4,&DAT_011e86e0);
        if (puVar6 == (uint *)0x0) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = puVar6 + 1;
          *puVar6 = uVar3;
          _eh_vector_constructor_iterator_
                    (puVar7,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        }
        *piVar1 = (int)puVar7;
      }
      iVar13 = 0;
      if (0 < (int)in_ECX[5]) {
        do {
          iVar2 = iVar13 * 4;
          iVar5 = *(int *)(*piVar1 + iVar2);
          piVar14 = (int *)(*piVar1 + iVar2);
          if ((iVar5 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iVar5 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar14 + -4,DAT_011e86d8);
          }
          iVar2 = *(int *)(iVar2 + iVar4);
          *piVar14 = iVar2;
          if (iVar2 != 0) {
            InterlockedIncrement((LONG *)(iVar2 + -4));
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)in_ECX[5]);
      }
    }
  }
  in_ECX[8] = param_1[8];
// ===== 0070c3f0 FUN_0070c3f0

bool FUN_0070c3f0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  iVar2 = *(int *)(in_ECX + 0x14);
  iVar1 = *(int *)(in_ECX + 0x18);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  return iVar2 == iVar1;
}



// ===== 0070ec00 FUN_0070ec00

void FUN_0070ec00(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00716a50 FUN_00716a50

undefined4 FUN_00716a50(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::bad_alloc::ctor_dtor(L"anything");
    return 1;
  case 1:
    std::bad_alloc::ctor_dtor(L"cement");
    return 1;
  case 2:
    std::bad_alloc::ctor_dtor(L"magic_tree");
    return 1;
  case 3:
    std::bad_alloc::ctor_dtor(L"magic_strangle");
    return 1;
  case 4:
    std::bad_alloc::ctor_dtor(L"player_elemental");
    return 1;
  case 5:
    std::bad_alloc::ctor_dtor(L"player_human");
    return 1;
  case 6:
    std::bad_alloc::ctor_dtor(L"player_dwarf");
    return 1;
  case 7:
    std::bad_alloc::ctor_dtor(L"player_elf");
    return 1;
  case 8:
    std::bad_alloc::ctor_dtor(L"player_troll");
    return 1;
  case 9:
    std::bad_alloc::ctor_dtor(L"player_troll_hard");
    return 1;
  case 10:
    std::bad_alloc::ctor_dtor(L"player_hologram");
    return 1;
  case 0xb:
    std::bad_alloc::ctor_dtor(L"player_zombie");
    return 1;
  case 0xc:
    std::bad_alloc::ctor_dtor(L"player_astral");
    return 1;
  case 0xd:
    std::bad_alloc::ctor_dtor(&DAT_00f43d5c);
    return 1;
  case 0xe:
    std::bad_alloc::ctor_dtor(L"nothing");
    return 1;
  case 0xf:
    std::bad_alloc::ctor_dtor(L"water");
    return 1;
  case 0x10:
    std::bad_alloc::ctor_dtor(L"water_shallow");
    return 1;
  case 0x11:
    std::bad_alloc::ctor_dtor(L"asphalt");
    return 1;
  case 0x12:
    std::bad_alloc::ctor_dtor(L"dirt_brown");
    return 1;
  case 0x13:
    std::bad_alloc::ctor_dtor(L"dirt_grey");
    return 1;
  case 0x14:
    std::bad_alloc::ctor_dtor(L"sand");
    return 1;
  case 0x15:
    std::bad_alloc::ctor_dtor(L"grass");
    return 1;
  case 0x16:
    std::bad_alloc::ctor_dtor(L"snow");
    return 1;
  case 0x17:
    std::bad_alloc::ctor_dtor(&DAT_00f43cbc);
    return 1;
  case 0x18:
    std::bad_alloc::ctor_dtor(L"stone_white");
    return 1;
// ===== 0072c710 FUN_0072c710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072c710(void)

{
  _DAT_012784b0 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780b0 = "e_ClientGiftPlayerID";
  _DAT_01277cb0 = 6;
  _DAT_012784b4 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780b4 = "e_ClientAdjustBindingID";
  _DAT_01277cb4 = 6;
  _DAT_012784b8 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780b8 = "e_NotifyAdjustBindingID";
  _DAT_01277cb8 = 6;
  _DAT_012784bc = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780bc = "e_ClientAdjustInventoryID";
  _DAT_01277cbc = 6;
  _DAT_012784c4 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780c4 = "e_ClientAdjustInventoryCompletedID";
  _DAT_01277cc4 = 6;
  _DAT_012784d8 = FUN_007254e0;
  _DAT_012780d8 = "e_AdjustBipedWeaponInventoryWeaponID";
  _DAT_01277cd8 = 6;
  _DAT_012784dc = FUN_00726990;
  _DAT_012780dc = "e_BipedThrowProjectileID";
  _DAT_01277cdc = 6;
  _DAT_012784c0 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780c0 = "e_ClientAdjustInventoryPurchaseWeaponID";
  _DAT_01277cc0 = 6;
  _DAT_012784c8 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780c8 = "e_ClientAdjustInventoryPurchaseAmmoID";
  _DAT_01277cc8 = 6;
  _DAT_012784cc = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780cc = "e_AddAmmoClipID";
  _DAT_01277ccc = 6;
  _DAT_012784d0 = FUN_007263c0;
  _DAT_012780d0 = "e_BipedInventorySuckAmmoID";
  _DAT_01277cd0 = 6;
  _DAT_012784d4 = FUN_00722a20;
  _DAT_012780d4 = "e_RequestBoundEntityID";
  _DAT_01277cd4 = 6;
  _DAT_01278500 = std::bad_alloc::ctor_dtor;
  _DAT_01278100 = "e_EffectOrderMessageID";
  _DAT_01277d00 = 6;
  _DAT_01278504 = &LAB_0071db20;
  _DAT_01278104 = "e_ClientObserveChangeID";
  _DAT_01277d04 = 6;
  _DAT_01278508 = &DAT_00938e60;
  _DAT_01278108 = "e_requestStateOfTheWorldChangeMessageID";
  _DAT_01277d08 = 6;
  _DAT_0127850c = FUN_0093a530;
  _DAT_0127810c = "e_stateOfTheWorldChangeMessageID";
  _DAT_01277d0c = 6;
  _DAT_01278514 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_01278114 = "e_PlayerKilledPlayerMessageID";
  _DAT_01277d14 = 6;
  _DAT_01278518 = FUN_00720ae0;
  _DAT_01278118 = "e_RequestFallingDamageMessageID";
  _DAT_01277d18 = 6;
  _DAT_0127851c = FUN_00720c70;
  _DAT_0127811c = "e_FallingDamageMessageID";
  _DAT_01277d1c = 6;
  _DAT_01278520 = Netlib::DyconetConnectionIndex::ctor_dtor;
  _DAT_01278120 = "e_NewWorldUpdateVersionMessageID";
  _DAT_01277d20 = 6;
  _DAT_01278524 = &DAT_0071dae0;
  _DAT_01278124 = "e_WorldUpdateFailureMessageID";
  _DAT_01277d24 = 6;
  _DAT_01278528 = &DAT_0071daf0;
  _DAT_01278128 = "e_WorldUpdateFullDebugMessageID";
  _DAT_01277d28 = 6;
  _DAT_01278510 = FUN_0071ea00;
  _DAT_01278110 = "e_RequestResurrectionMessageID";
  _DAT_01277d10 = 6;
  FUN_0072c460();
  return;
}


// ===== 0072cba0 FUN_0072cba0

undefined1 FUN_0072cba0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 auStack_16 [2];
  float fStack_14;
  float fStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f998;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  cVar1 = FUN_004ca030(&DAT_01942ce0);
  if (cVar1 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  AK::SoundEngine::RenderAudio_dup(uVar2);
  uStack_4 = 0;
  if (DAT_0193e588 != 7) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    ExceptionList = local_c;
    return 0;
  }
  uVar5 = 0;
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    if ((DAT_0193f65c == 0) || (cVar1 = FUN_0069e0c0(), cVar1 != '\0')) goto LAB_0072cd5c;
  }
  else {
    fStack_10 = 0.0;
    fStack_14 = 0.0;
    iVar3 = FUN_00641a80();
    iVar6 = *(int *)(iVar3 + 0xbc);
    if (iVar6 == iVar3 + 0xc4) goto LAB_0072cd5c;
    do {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar6 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar6 = *(int *)(iVar6 + 0xbc);
      if (((*(char *)(iVar4 + 0x1b0) == '\0') &&
          (fStack_14 = fStack_14 + 1.0, (*(uint *)(iVar4 + 0xb28) >> 3 & 1) != 0)) &&
         (cVar1 = FUN_0069e0c0(), cVar1 == '\0')) {
        fStack_10 = fStack_10 + 1.0;
      }
    } while (iVar6 != iVar3 + 0xc4);
    if ((fStack_14 <= 2.0) || (fStack_10 / fStack_14 <= 0.25)) goto LAB_0072cd5c;
  }
  uVar5 = 1;
  if ((DAT_0127905c == (int *)0x0) ||
     (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 != '\0')) {
    DAT_01943078 = 0.0;
  }
  else {
    DAT_01943078 = DAT_01943078 + *(double *)(DAT_0126deec + 0x40);
    if (DAT_01943078 <= 4.0) {
      uVar5 = 0;
    }
  }
LAB_0072cd5c:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return uVar5;
}



// ===== 00731870 FUN_00731870

undefined4 FUN_00731870(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x24) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 0xc);
  }
  return uVar1;
}



// ===== 00735150 FUN_00735150

void FUN_00735150(void)

{
  rsize_t _DstSize;
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *_Src;
  undefined4 *_Dst;
  
  _Dst = *(undefined4 **)(in_ECX + 0x44);
  bVar1 = false;
  if (_Dst != *(undefined4 **)(in_ECX + 0x48)) {
    _Src = _Dst + 1;
    do {
      cVar2 = (**(code **)(*(int *)*_Dst + 0x60))();
      if (cVar2 == '\0') {
        _Dst = _Dst + 1;
        _Src = _Src + 1;
      }
      else {
        iVar3 = *(int *)(in_ECX + 0x48) - (int)_Src >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -4;
        bVar1 = true;
      }
    } while (_Dst != *(undefined4 **)(in_ECX + 0x48));
    if (bVar1) {
      FUN_00734cc0();
      return;
    }
  }
  return;
}



// ===== 00739f10 FUN_00739f10

void FUN_00739f10(void)

{
  int iVar1;
  char *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5028e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0xc))(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  }
  in_ECX[1] = *(char *)(*(int *)(in_ECX + 4) + 0x95);
  if (((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) && (*in_ECX != '\0')) {
    piVar2 = DAT_01953e78;
    if (DAT_01953e78 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01953e78 == (int *)0x0) {
        if ((DAT_01953e74 & 1) == 0) {
          DAT_01953e74 = DAT_01953e74 | 1;
          uStack_4 = 0;
          FUN_00473140(3,"network:GameSearch");
          uStack_4 = 0xffffffff;
        }
        DAT_01953e78 = &DAT_01953e68;
      }
      piVar2 = DAT_01953e78;
      FUN_00471d80();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      FUN_00472900(piVar2,"detected that we are in a game, stopping search");
    }
    FUN_007392d0();
  }
  ExceptionList = local_c;
  return;
}



// ===== 0073ac10 FUN_0073ac10

void FUN_0073ac10(void)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  char *in_ECX;
  int *piVar5;
  undefined *puVar6;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_24 [2];
  int aiStack_1c [3];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e50456;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_2c = (int *)0x0;
  if ((in_ECX[1] == '\0') && (*(int *)(in_ECX + 0x84) == -0x80000000)) {
    if (*(int *)((&DAT_0153cdc0)[*(int *)(in_ECX + 0xc)] + 0x98) == -0x80000000) {
      w_timeGetTime(local_24,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
      if ((uint)(local_24[0] - *(int *)(in_ECX + 0x70)) < 30000) {
        ExceptionList = local_c;
        return;
      }
      in_ECX[1] = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x84) = *(int *)((&DAT_0153cdc0)[*(int *)(in_ECX + 0xc)] + 0x98);
      FUN_0073a680();
    }
  }
  if (in_ECX[1] != '\0') goto LAB_0073ae8d;
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0xc))();
    w_timeGetTime(aiStack_1c);
    iVar1 = *(int *)(in_ECX + 4);
    bVar3 = *(uint *)(DAT_01957a1c + 0x150) < (uint)(aiStack_1c[0] - *(int *)(in_ECX + 0x68));
    uStack_10 = 0;
    if ((*(char *)(iVar1 + 0x95) != '\0') || (bVar3)) {
      for (piVar5 = *(int **)(iVar1 + 0xc); piVar5 != (int *)(iVar1 + 0x14);
          piVar5 = (int *)piVar5[1]) {
        piVar2 = (int *)*piVar5;
        (**(code **)(*piVar2 + 0xc))();
        if ((-1 < piVar2[0x3a]) && ((local_2c == (int *)0x0 || (local_2c[0x3a] < piVar2[0x3a])))) {
          local_2c = piVar2;
        }
      }
    }
    if (in_ECX[2] != '\0') goto LAB_0073ae8d;
    cVar4 = FUN_00653630();
    if (((cVar4 != '\0') || (bVar3)) && (local_2c == (int *)0x0)) {
      piVar5 = DAT_01953f54;
      if (DAT_01953f54 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01953f54 == (int *)0x0) {
          if ((DAT_01953f50 & 1) == 0) {
            DAT_01953f50 = DAT_01953f50 | 1;
            uStack_4 = 0;
            FUN_00473140(1,"network:GameSearch");
            uStack_4 = 0xffffffff;
          }
          DAT_01953f54 = &DAT_01953f44;
        }
        piVar5 = DAT_01953f54;
        FUN_00471d80();
      }
      iVar1 = *piVar5;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
        FUN_00472900(piVar5,"quick match phase %d is finished",*(undefined4 *)(in_ECX + 8));
      }
      in_ECX[2] = '\x01';
// ===== 0073b530 FUN_0073b530

void FUN_0073b530(undefined4 *param_1,undefined4 param_2)

{
  FUN_0073b4f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0073e730 FUN_0073e730

void FUN_0073e730(void)

{
  int *piVar1;
  uint uVar2;
  HANDLE pvVar3;
  LPCRITICAL_SECTION in_ECX;
  
  pvVar3 = in_ECX[1].LockSemaphore;
  while (pvVar3 != (HANDLE)0x0) {
    EnterCriticalSection(in_ECX);
    uVar2 = (uint)in_ECX[1].OwningThread >> 2;
    if ((uint)in_ECX[1].RecursionCount <= uVar2) {
      uVar2 = uVar2 - in_ECX[1].RecursionCount;
    }
    piVar1 = *(int **)(*(int *)(in_ECX[1].LockCount + uVar2 * 4) +
                      ((uint)in_ECX[1].OwningThread & 3) * 4);
    if (in_ECX[1].LockSemaphore != (HANDLE)0x0) {
      in_ECX[1].OwningThread = (HANDLE)((int)in_ECX[1].OwningThread + 1);
      if ((HANDLE)(in_ECX[1].RecursionCount * 4) <= in_ECX[1].OwningThread) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
      pvVar3 = (HANDLE)((int)in_ECX[1].LockSemaphore + -1);
      in_ECX[1].LockSemaphore = pvVar3;
      if (pvVar3 == (HANDLE)0x0) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
    }
    LeaveCriticalSection(in_ECX);
    (**(code **)*piVar1)();
    (**(code **)(*piVar1 + 4))(1);
    pvVar3 = in_ECX[1].LockSemaphore;
  }
  return;
}



// ===== 0074a3b0 FUN_0074a3b0

void FUN_0074a3b0(int param_1)

{
  int *piVar1;
  int iVar2;
  wchar_t *_Src;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x834) = 0;
  piVar1 = DAT_0127905c;
  if ((DAT_0127905c != (int *)0x0) && (iVar2 = (**(code **)(*DAT_0127905c + 0xd0))(), 0 < iVar2)) {
    do {
      iVar2 = *(int *)(param_1 + 0x834);
      *(int *)(param_1 + 0x834) = iVar2 + 1;
      FUN_004e70e0(iVar3);
      _Src = (wchar_t *)FUN_004ea990();
      wcscpy_s((wchar_t *)(iVar2 * 0x418 + 4 + param_1),0x104,_Src);
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(*piVar1 + 0xd0))();
    } while (iVar3 < iVar2);
  }
  return;
}



// ===== 0076c3f0 FUN_0076c3f0

void FUN_0076c3f0(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 4,4);
  return;
}



// ===== 00779340 FUN_00779340

/* WARNING: Removing unreachable block (ram,0x00779359) */
/* WARNING: Removing unreachable block (ram,0x00779360) */
/* WARNING: Removing unreachable block (ram,0x00779374) */

void FUN_00779340(void)

{
  if (*(int *)(DAT_019541b8 + 4) != *(int *)(DAT_019541b8 + 8)) {
    *(int *)(DAT_019541b8 + 8) = *(int *)(DAT_019541b8 + 4);
  }
  return;
}



// ===== 0077e2a0 FUN_0077e2a0

undefined4 FUN_0077e2a0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_006fd750();
    uVar2 = FUN_008dc7e0(uVar2);
    return uVar2;
  }
  return CONCAT31((int3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8),1);
}



// ===== 0077edc0 FUN_0077edc0

void FUN_0077edc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(param_1 + in_ECX[0xc0]) = 1;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5ec0(param_1,param_2);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// ===== 0077ee10 FUN_0077ee10

void FUN_0077ee10(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(param_1 + in_ECX[0xc0]) = 0;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5f50(param_1);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// ===== 00783cc0 FUN_00783cc0

void FUN_00783cc0(void)

{
  int in_ECX;
  
  FUN_007813e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0078aff0 FUN_0078aff0

void FUN_0078aff0(void)

{
  FUN_00480d20();
  return;
}



// ===== 0078e860 FUN_0078e860

void FUN_0078e860(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  char cVar1;
  int iVar2;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  if (iVar2 != 0) {
    while( true ) {
      FUN_00480d20();
      cVar1 = FUN_00488ca0();
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = FUN_00480de0();
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_00908490(param_2,param_3,param_4,param_5);
  }
  return;
}



// ===== 007910d0 FUN_007910d0

void FUN_007910d0(int param_1)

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
    uVar7 = *(int *)(param_1 + 8) - iVar4 >> 3;
    if (uVar7 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (uVar7 <= uVar5) {
        FUN_00775290(iVar4,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * 8;
        return;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 3;
      }
      if (uVar7 <= uVar5) {
        if (iVar1 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar1 >> 3;
        }
        iVar6 = iVar4 + iVar6 * 8;
        FUN_00775290(iVar4,iVar6,iVar1);
        uVar3 = FUN_0078f2c0(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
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
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
      }
      cVar2 = FUN_0051c290(iVar4);
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = FUN_0078f2c0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      return;
    }
  }
  FUN_00778b10();
  return;
}

// ===== 00791ff0 FUN_00791ff0

void FUN_00791ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00791d20(param_1,param_2,param_3,0,0,0);
  return;
}



// ===== 007a8860 FUN_007a8860

void FUN_007a8860(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x28c) != 0) {
    *(int *)(in_ECX + 0x28c) = *(int *)(in_ECX + 0x28c) + -1;
    return;
  }
  iVar2 = in_ECX + 0x294;
  local_4 = **(int **)(in_ECX + 0x298);
  local_8 = iVar2;
  if ((int *)local_4 != *(int **)(in_ECX + 0x298)) {
    do {
      iVar1 = local_4;
      if (*(float *)(in_ECX + 0x290) - *(float *)(local_4 + 0x10) <= 10.0) {
        FUN_006fbfe0();
        iVar2 = local_8;
      }
      else {
        if (*(int *)(local_4 + 0x20) != -1) {
          FUN_00584e10(*(int *)(local_4 + 0x20));
        }
        local_4 = std::out_of_range::ctor_dtor(local_c,iVar1);
        local_4 = *(int *)local_4;
      }
    } while (local_4 != *(int *)(iVar2 + 4));
  }
  *(undefined4 *)(in_ECX + 0x28c) = 100;
  return;
}



// ===== 007a8a10 FUN_007a8a10

undefined4 * FUN_007a8a10(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_007a61f0();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      uVar3 = param_2[3];
    }
    if (uVar3 < uVar2) {
      FUN_006fbfe0();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar2 < (uint)param_2[3])) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)FUN_007a8950(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 007ac840 FUN_007ac840

undefined4 FUN_007ac840(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 007b0ca0 FUN_007b0ca0

void FUN_007b0ca0(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007b8c60 FUN_007b8c60

void FUN_007b8c60(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e575e0;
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = FUN_007aa740(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_007b3d60(uVar3,param_2,&local_24);
      FUN_007aa740(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 007be800 FUN_007be800

void FUN_007be800(void)

{
  if (DAT_01957a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957a18)(1);
  }
  DAT_01957a18 = (undefined4 *)0x0;
  return;
}



// ===== 007d2500 FUN_007d2500

void FUN_007d2500(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  int local_40;
  undefined1 local_3c [4];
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
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = (int)param_1;
  local_40 = 0;
  cVar4 = FUN_007d22d0(param_1,&param_1,&local_40,&local_18);
  if (cVar4 != '\0') {
    param_1 = 0.0;
    cVar4 = FUN_007d22d0(iVar1,local_3c,&param_1,&local_c);
    iVar3 = local_40;
    iVar2 = (int)param_1;
    if ((cVar4 != '\0') && ((float)local_40 != param_1)) {
      local_38 = *(undefined4 *)(iVar1 + 0x770);
      local_34 = *(undefined4 *)(iVar1 + 0x774);
      fVar5 = (float10)FUN_004b2600(*(undefined4 *)(iVar1 + 0x7a8),*(undefined4 *)(iVar1 + 0x7ac));
      param_1 = (float)(fVar5 * (float10)0.5);
      local_2c = (local_8 + local_14) * 0.5;
      local_30 = (local_c + local_18) * 0.5;
      local_28 = (local_4 + local_10) * 0.5;
      fVar5 = (float10)FUN_004b2450(0xbe4ccccd,0x3e4ccccd);
      local_24 = (float)fVar5;
      fVar5 = (float10)FUN_004b2450(0xbe4ccccd,0x3e4ccccd);
      local_20 = (float)fVar5;
      fVar5 = (float10)FUN_004b2450(0xbe4ccccd,0x3e4ccccd);
      local_1c = (float)fVar5;
      local_30 = local_30 + local_24;
      local_2c = local_20 + local_2c;
      local_28 = local_1c + local_28;
      FUN_008f9b70(&local_38,in_ECX,iVar3,&local_18,0,0,&local_30,param_1);
      FUN_008f9b70(&local_38,0,0,&local_30,in_ECX,iVar2,&local_c,param_1);
      fVar6 = *(float *)(iVar1 + 0x7bc) * 0.5 + *(float *)(in_ECX + 0x91c);
      *(float *)(in_ECX + 0x91c) = fVar6;
      if (*(float *)(iVar1 + 0x7c0) < fVar6) {
        fVar6 = *(float *)(iVar1 + 0x7c0);
      }
      *(float *)(in_ECX + 0x91c) = fVar6;
    }
  }
  return;
}



// ===== 007d4ad0 FUN_007d4ad0

void FUN_007d4ad0(uint param_1)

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



// ===== 007d8860 FUN_007d8860

undefined4 FUN_007d8860(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d6bd0(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = FUN_007ab7b0();
  return uVar1;
}



// ===== 007e3120 FUN_007e3120

int * FUN_007e3120(int *param_1)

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
                       (uint)((ulonglong)in_ECX * 0xc),&DAT_011e86e0);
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



// ===== 007f58e0 FUN_007f58e0

void FUN_007f58e0(void)

{
  if (DAT_01959514 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959514)(1);
  }
  DAT_01959514 = (undefined4 *)0x0;
  return;
}



// ===== 00811fe0 FUN_00811fe0

void FUN_00811fe0(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 8);
  }
  return;
}



// ===== 008210c0 FUN_008210c0

undefined4 FUN_008210c0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 600))();
  if ((((iVar3 != 0) &&
       (uVar2 = *(uint *)(iVar3 + 0x1c) & 0xffff,
       (&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(iVar3 + 0x1c))) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
     && (iVar3 = FUN_0048e550(*(undefined2 *)(*(int *)((&DAT_011e8cf0)[uVar2 * 2] + 0x180) + 0x4a)),
        iVar3 != 0)) {
    uVar4 = FUN_004f1460();
    cVar1 = FUN_00488ca0(DAT_01279d84);
    if (cVar1 != '\0') {
      uVar4 = FUN_005c0a20(uVar4,0);
      return uVar4;
    }
  }
  return 0;
}



// ===== 00829530 FUN_00829530

void FUN_00829530(void)

{
  FUN_00829080();
  return;
}



// ===== 0082b930 FUN_0082b930

void FUN_0082b930(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00832190 FUN_00832190

void FUN_00832190(void)

{
  if (DAT_019596b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b4)(1);
  }
  DAT_019596b4 = (undefined4 *)0x0;
  return;
}



// ===== 00835af0 FUN_00835af0

void FUN_00835af0(uint param_1)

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
  puStack_c = &LAB_00e5d9f0;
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
    FUN_00832e50(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 008454a0 FUN_008454a0

void FUN_008454a0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x240) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x240) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00851dc0 FUN_00851dc0

void FUN_00851dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    FUN_00480a20(2);
    FUN_00846f70();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 300) = param_2;
    iVar1 = FUN_008438e0();
    *(bool *)(in_ECX + 0x127) = iVar1 != 0;
    *(undefined4 *)(in_ECX + 0x148) = param_3;
    *(undefined1 *)(in_ECX + 0x138) = param_4;
    *(undefined1 *)(in_ECX + 0x13a) = 1;
    *(undefined8 *)(in_ECX + 0x130) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 00852b90 FUN_00852b90

void FUN_00852b90(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xdc) == -1) {
    *(undefined1 *)(in_ECX + 0xd1) = 1;
    return;
  }
  FUN_00771d70();
  uVar2 = FUN_00480a20(1);
  iVar3 = FUN_00845eb0(1);
  if (iVar3 == 0) {
    *(undefined1 *)(in_ECX + 0xd1) = 1;
    return;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4);
  cVar1 = FUN_00852680(iVar3 + 0x48,uVar2,*(undefined4 *)(iVar3 + 0x1c),
                       *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x90),0);
  if ((cVar1 != '\0') &&
     (((*(char *)(in_ECX + 0xd6) == '\0' ||
       (*(char *)(*(int *)(*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4) +
                 0x27) == '\0')) ||
      (*(undefined1 *)(in_ECX + 0xd1) = 1, *(char *)(in_ECX + 0xd0) != '\0')))) {
    *(int *)(in_ECX + 0xdc) = *(int *)(in_ECX + 0xdc) + 1;
    iVar3 = *(int *)(*(int *)(in_ECX + 0xc0) + 0x2c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(in_ECX + 0xc0) + 0x30) - iVar3 >> 2;
    }
    if (iVar3 <= *(int *)(in_ECX + 0xdc)) {
      *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      std::bad_alloc::ctor_dtor(3);
      return;
    }
    *(undefined8 *)(in_ECX + 0x90) = *(undefined8 *)(DAT_0126deec + 0x30);
    std::bad_alloc::ctor_dtor(6);
    FUN_00847f80(*(undefined4 *)
                  (*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4));
  }
  return;
}



// ===== 00853b10 FUN_00853b10

void FUN_00853b10(void)

{
  if (DAT_01959744 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959744)(1);
  }
  DAT_01959744 = (undefined4 *)0x0;
  return;
}



// ===== 00859230 FUN_00859230

void FUN_00859230(void)

{
  if (DAT_01959750 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959750)(1);
  }
  DAT_01959750 = (undefined4 *)0x0;
  return;
}



// ===== 00859f00 FUN_00859f00

void FUN_00859f00(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0xc;
      puVar2 = puVar1 + -3;
      *puVar2 = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      puVar1[-1] = *(undefined4 *)(iVar3 + -4);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 0085a260 FUN_0085a260

void FUN_0085a260(void)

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



// ===== 0085b720 FUN_0085b720

void FUN_0085b720(int *param_1)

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



// ===== 0085d860 FUN_0085d860

void FUN_0085d860(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_2;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(&local_2);
  }
  else {
    FUN_0065cc60(&local_2);
  }
  iVar4 = param_2;
  bVar1 = *(byte *)(param_2 + 0x60);
  param_2 = CONCAT31(param_2._1_3_,bVar1);
  if (2 < bVar1) {
    local_1 = *(undefined1 *)(iVar4 + 0x78);
    uVar2 = *(undefined1 *)(in_ECX + 0x18);
    uVar3 = *(undefined4 *)(iVar4 + 0x54);
    param_1 = *(undefined4 *)(iVar4 + 0x5c);
    FUN_0065da80(&param_1,0x20);
    param_1 = uVar3;
    FUN_0065da80(&param_1,0x10);
    param_1._0_1_ = uVar2;
    FUN_0065d5d0(&param_1,8);
    param_1._0_1_ = (undefined1)param_2;
    FUN_0065d5d0(&param_1,8);
    param_1 = CONCAT31(param_1._1_3_,local_1);
    FUN_0065d5d0(&param_1,8);
    return;
  }
  if (1 < bVar1) {
    param_1 = CONCAT31(param_1._1_3_,0xc3);
    FUN_0065d5d0(&param_1,8);
  }
  return;
}



// ===== 00862f00 FUN_00862f00

uint FUN_00862f00(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
         ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10);
}



// ===== 00863720 FUN_00863720

uint FUN_00863720(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  int local_10;
  uint local_8;
  uint local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_10 = 0;
  }
  uVar1 = *(uint *)(local_10 + 0x10);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar3 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_8);
    uVar3 = local_8;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_8 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
    local_8 = local_4;
  }
  uVar2 = ~uVar1;
  if ((~*(uint *)(local_10 + 0x5c) & uVar1 | uVar2 & *(uint *)(local_10 + 0x5c)) <= uVar3) {
    return 0;
  }
  if ((~*(uint *)(local_10 + 0x5c) & uVar1 | *(uint *)(local_10 + 0x5c) & uVar2) - uVar3 < param_1)
  {
    param_1 = (~*(uint *)(local_10 + 0x5c) & uVar1 | *(uint *)(local_10 + 0x5c) & uVar2) - uVar3;
  }
  FUN_00863070(local_8,uVar3 + param_1);
  return param_1;
}



// ===== 008727d0 FUN_008727d0

undefined4 FUN_008727d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00873820 FUN_00873820

void FUN_00873820(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x4e8);
  return;
}



// ===== 0087d900 FUN_0087d900

void FUN_0087d900(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_0071ea70();
  }
  if (param_2 == 0) {
    param_2 = FUN_007d1880();
  }
  (**(code **)(*param_1 + 0x2b8))
            ((float)(int)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x78) |
                         ~*(uint *)(param_2 + 0x78) & *(uint *)(param_2 + 0x10)),1);
  return;
}



// ===== 00887af0 FUN_00887af0

int FUN_00887af0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 900;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x360;
  }
  return iVar1;
}



// ===== 0088e080 FUN_0088e080

void FUN_0088e080(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61ae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x422) != '\0') {
    piVar3 = (int *)FUN_005bb620(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (piVar3 != (int *)0x0) {
      FUN_00bbb660();
      uVar2 = DAT_012790c4;
      local_4 = 0;
      iVar4 = FUN_0071ea70();
      if (iVar4 == 0) {
        FUN_00618ae0();
        FUN_00619cb0();
        uVar1 = *(undefined2 *)(in_ECX + 4);
        uVar5 = 0xe;
      }
      else {
        FUN_00619c70();
        FUN_00618b20();
        uVar1 = *(undefined2 *)(iVar4 + 4);
        uVar5 = 0x1f;
      }
      (**(code **)(*piVar3 + 0x40))(uVar2,uVar5,uVar1);
      *(undefined1 *)(in_ECX + 0x422) = 0;
      local_4 = 0xffffffff;
      FUN_00bbb6a0();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00891b20 FUN_00891b20

undefined4 FUN_00891b20(void)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61cfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar6 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  pvVar1 = (void *)(&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (pvVar1 != (void *)in_ECX[7]) {
    iVar6 = 0;
  }
  if (((in_ECX[0x1e] == 7) ||
      (iVar3 = FUN_0088f0b0(DAT_01106d90 ^ (uint)(auStack_16 + -0xe)), iVar3 == 0)) ||
     (cVar2 = FUN_00862d30(), cVar2 == '\0')) {
    ExceptionList = local_c;
    return 0;
  }
  FUN_0088cf00();
  if (((*(int *)(iVar6 + 0x478) != DAT_01277b08) || (*(int *)(iVar6 + 0x47c) != DAT_01277b0c)) &&
     ((iVar3 = FUN_0071ea70(), iVar3 != 0 && (cVar2 = FUN_007a96f0(), cVar2 == '\0')))) {
    iVar3 = std::bad_alloc::ctor_dtor(0x100);
    local_4 = 0;
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      pcVar12 = FUN_007fc340;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 3;
      uVar4 = FUN_00611c90(local_10);
      piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                (iVar6 + 0x478,uVar4,uVar7,uVar8,uVar9,uVar10,uVar11,pcVar12);
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar5 + 0x18))(0);
    (**(code **)(*piVar5 + 8))();
  }
  (**(code **)(*in_ECX + 0xdc))(7,0);
  ExceptionList = pvVar1;
  return 1;
}



// ===== 00892160 FUN_00892160

void FUN_00892160(void)

{
  int in_ECX;
  
  FUN_0088f2f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0089c2f0 FUN_0089c2f0

void FUN_0089c2f0(void)

{
  if (DAT_01959dc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dc8)(1);
  }
  DAT_01959dc8 = (undefined4 *)0x0;
  return;
}



// ===== 008a6760 FUN_008a6760

void FUN_008a6760(uint param_1)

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
  puStack_c = &LAB_00e62d70;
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
    FUN_008a4770(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 008acbe0 FUN_008acbe0

void FUN_008acbe0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_008acbb0(uVar2,param_2,&param_3);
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
// ===== 008b7a00 FUN_008b7a00

void FUN_008b7a00(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 008bb610 FUN_008bb610

void FUN_008bb610(int param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = param_2 - (int)param_3;
    do {
      puVar1 = (undefined8 *)(param_2 + -0x10);
      param_2 = param_2 + -0x10;
      puVar2 = param_3 + -2;
      *puVar2 = *puVar1;
      *(undefined4 *)(param_3 + -1) = *(undefined4 *)(iVar3 + 8 + (int)puVar2);
      param_3 = puVar2;
    } while (param_2 != param_1);
  }
  return;
}



// ===== 008c5350 FUN_008c5350

void FUN_008c5350(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004af700();
  if (iVar1 == -1) {
    FUN_004af810();
  }
  Anim::AnimStateEngine::vf1A(param_1);
  return;
}



// ===== 008cf560 FUN_008cf560

ushort FUN_008cf560(void)

{
  ushort uVar1;
  int in_ECX;
  
  uVar1 = *(ushort *)(in_ECX + 4);
  if (((uVar1 & 0x8000) == 0) && (uVar1 = uVar1 >> 0xd & 3, uVar1 == 1)) {
    return 1;
  }
  return uVar1 & 0xff00;
}



// ===== 008d42a0 FUN_008d42a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d42a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x3d8) = param_2;
  uVar1 = DAT_012790c4;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  local_18 = DAT_0127994c;
  local_14 = DAT_01279950;
  local_10 = DAT_01279954;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar4 = 0;
  }
  local_c = *(undefined4 *)(iVar4 + 0xb4);
  local_8 = *(undefined4 *)(iVar4 + 0xb8);
  local_4 = *(undefined4 *)(iVar4 + 0xbc);
  if ((*(char *)(in_ECX + 0x386) != '\0') && (piVar3 = (int *)FUN_007ab7b0(), piVar3 != (int *)0x0))
  {
    *(char *)(in_ECX + 0x425) = (char)param_1;
    *(undefined1 *)(in_ECX + 0x386) = 0;
    (**(code **)(*piVar3 + 0xb8))(&local_c,&local_18,param_1,uVar1);
  }
  FUN_008d03a0(iVar4 + 0x90,*(undefined1 *)(in_ECX + 0x3cf));
  return;
}



// ===== 00901090 FUN_00901090

void FUN_00901090(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00900c20(uVar2,param_2,&param_3);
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
// ===== 009172a0 FUN_009172a0

void FUN_009172a0(void)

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



// ===== 00919a10 FUN_00919a10

void FUN_00919a10(undefined4 *param_1,int *param_2)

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
    FUN_00916d40();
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



// ===== 0091a9d0 FUN_0091a9d0

void FUN_0091a9d0(void)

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



// ===== 00924500 FUN_00924500

void FUN_00924500(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 0093c4a0 FUN_0093c4a0

void FUN_0093c4a0(void)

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



// ===== 00946e40 FUN_00946e40

void FUN_00946e40(undefined4 param_1,undefined4 param_2)

{
  FUN_0065d700(&param_2,0x20);
  return;
}



// ===== 00946e60 FUN_00946e60

void FUN_00946e60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  FUN_0065d6a0(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 0095a9f0 FUN_0095a9f0

void FUN_0095a9f0(int param_1)

{
  byte *pbVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *in_ECX;
  float *pfVar16;
  int iVar17;
  int local_8c;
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
  
  iVar12 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  param_1 = param_1 + 1;
  if (param_1 < iVar12) {
    iVar17 = param_1 * 0x30;
    local_8c = param_1;
    do {
      sVar11 = *(short *)(*(int *)(*in_ECX + 4) + local_8c * 2);
      iVar15 = in_ECX[7];
      if ((*(byte *)(sVar11 + iVar15) & 4) != 0) {
        if ((*(byte *)(iVar15 + local_8c) & 1) != 0) {
          iVar13 = in_ECX[4];
          if (sVar11 == -1) {
            iVar15 = in_ECX[1];
            *(undefined4 *)(iVar15 + iVar17) = *(undefined4 *)(iVar13 + iVar17);
            iVar15 = iVar15 + iVar17;
            *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar13 + 4 + iVar17);
            *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar13 + 8 + iVar17);
            *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar13 + 0xc + iVar17);
            *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar13 + 0x10 + iVar17);
            *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar13 + 0x14 + iVar17);
            *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar13 + 0x18 + iVar17);
            puVar3 = (undefined4 *)(iVar13 + 0x20 + iVar17);
            *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar13 + 0x1c + iVar17);
            *(undefined4 *)(iVar15 + 0x20) = *puVar3;
            *(undefined4 *)(iVar15 + 0x24) = puVar3[1];
            *(undefined4 *)(iVar15 + 0x28) = puVar3[2];
            *(undefined4 *)(iVar15 + 0x2c) = puVar3[3];
          }
          else {
            iVar14 = (int)sVar11;
            if ((*(byte *)(iVar15 + iVar14) & 2) == 0) {
              iVar15 = iVar14 * 0x30 + iVar13;
            }
            else {
              iVar15 = FUN_00a43420(iVar14);
            }
            pfVar16 = (float *)(in_ECX[1] + iVar17);
            FUN_00b3e9b0(iVar15);
            fVar7 = local_44 * local_44;
            fVar4 = *(float *)(iVar13 + 4 + iVar17);
            fVar5 = *(float *)(iVar13 + 8 + iVar17);
            fVar8 = local_4c * fVar4 + local_50 * *(float *)(iVar13 + iVar17) + local_48 * fVar5;
            fVar6 = *(float *)(iVar13 + 8 + iVar17);
// ===== 00960810 FUN_00960810

void FUN_00960810(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3ac) = *param_1;
  *(undefined4 *)(in_ECX + 0x3b0) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3b4) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3b8) = *param_1;
  *(undefined4 *)(in_ECX + 0x3bc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3c0) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3f8) = *param_1;
  *(undefined4 *)(in_ECX + 0x3fc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x400) = param_1[2];
  cVar1 = FUN_007ade20();
  if (cVar1 != '\0') {
    iVar2 = FUN_0071eac0();
    if (iVar2 != 0) {
      iVar2 = FUN_0074c0d0();
      if (iVar2 != 0) {
        FUN_007978a0((undefined4 *)(in_ECX + 0x3b8));
      }
    }
  }
  return;
}



// ===== 0096aaa0 FUN_0096aaa0

void FUN_0096aaa0(float param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  *(undefined4 *)(in_ECX + 0x3c4) = *(undefined4 *)(in_ECX + 0x3d0);
  *(undefined4 *)(in_ECX + 0x3c8) = *(undefined4 *)(in_ECX + 0x3d4);
  *(undefined4 *)(in_ECX + 0x3cc) = *(undefined4 *)(in_ECX + 0x3d8);
  *(undefined4 *)(in_ECX + 0x3d8) = *(undefined4 *)(in_ECX + 0x3c0);
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  *(undefined4 *)(in_ECX + 0x434) = *(undefined4 *)(in_ECX + 0x3b8);
  *(undefined4 *)(in_ECX + 0x3d0) = *(undefined4 *)(in_ECX + 0x3b8);
  uVar3 = *puVar1 & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] != *puVar1) || (iVar2 == 0)) {
    *(undefined4 *)(in_ECX + 0x3d4) = *(undefined4 *)(in_ECX + 0x3bc);
    return;
  }
  if (0.0001 < ABS(*(float *)(in_ECX + 0x438))) {
    *(float *)(in_ECX + 0x42c) = *(float *)(in_ECX + 0x42c) * 1.5;
  }
  fVar4 = *(float *)(in_ECX + 0x42c);
  if (fVar4 < 0.0) {
    if (-6.2831855 <= fVar4) {
      fVar5 = -0.17453292;
      if (-0.17453292 < fVar4) goto LAB_0096abfa;
    }
    else {
      fVar4 = -6.2831855;
    }
  }
  else {
    fVar5 = 0.17453292;
    if (fVar4 < 0.17453292) {
LAB_0096abfa:
      fVar4 = fVar5;
    }
    else if (6.2831855 < fVar4) {
      fVar4 = 6.2831855;
    }
  }
  *(float *)(in_ECX + 0x42c) = fVar4;
  fVar4 = fVar4 * param_1 + *(float *)(in_ECX + 0x3d4);
  *(float *)(in_ECX + 0x3d4) = fVar4;
  fVar4 = *(float *)(in_ECX + 0x3bc) - fVar4;
  if (fVar4 <= 3.1415927) {
    if (fVar4 <= -3.1415927) {
      fVar4 = fVar4 + 6.2831855;
    }
  }
  else {
    fVar4 = fVar4 - 6.2831855;
  }
  *(float *)(in_ECX + 0x438) = fVar4;
  if (param_2 == '\0') {
    if (0.0 <= fVar4) {
      fVar5 = 1.3962634;
      if (fVar4 <= 1.3962634) goto LAB_0096acbf;
      goto LAB_0096acbc;
    }
  }
  else {
    fVar5 = -1.3962634;
    if (fVar4 < -1.3962634) {
LAB_0096acbc:
      fVar4 = fVar5;
      goto LAB_0096acbf;
    }
    if (fVar4 <= 0.0) goto LAB_0096acbf;
  }
  fVar4 = 0.0;
LAB_0096acbf:
  *(float *)(in_ECX + 0x438) = fVar4;
  *(float *)(in_ECX + 0x3d4) = *(float *)(in_ECX + 0x3bc) - *(float *)(in_ECX + 0x438);
// ===== 00973e00 FUN_00973e00

void FUN_00973e00(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 4)) && (iVar5 != 0)) {
    local_30 = *(undefined4 *)(iVar5 + 0x50);
    local_40 = *(undefined4 *)(iVar5 + 0x40);
    local_2c = *(undefined4 *)(iVar5 + 0x54);
    local_28 = *(undefined4 *)(iVar5 + 0x58);
    local_24 = *(undefined4 *)(iVar5 + 0x5c);
    local_3c = *(undefined4 *)(iVar5 + 0x44);
    local_20 = *(undefined4 *)(iVar5 + 0x60);
    local_38 = *(undefined4 *)(iVar5 + 0x48);
    local_1c = *(undefined4 *)(iVar5 + 100);
    local_34 = *(float *)(iVar5 + 0x4c);
    local_18 = *(undefined4 *)(iVar5 + 0x68);
    if ((*(int *)(iVar5 + 0xc) != 0) && (cVar2 = FUN_00488ca0(DAT_019579e8), cVar2 != '\0')) {
      uVar4 = FUN_006fd750();
      cVar2 = FUN_008dc880(uVar4);
      if (cVar2 != '\0') {
        iVar5 = FUN_004ce200();
        if (iVar5 != 0) {
          FUN_006ac4f0(&local_40,iVar5 + 0x40);
        }
        cVar2 = FUN_007d83e0(0xb);
        if (cVar2 != '\0') {
          iVar5 = FUN_007d85a0(0xb);
          piVar6 = (int *)FUN_007279f0();
          if ((piVar6 != (int *)0x0) &&
             (((iVar7 = (**(code **)(*piVar6 + 0x1a4))(), *(char *)(iVar5 + 0x2c) != '\0' ||
               ((iVar7 != 0 && (cVar2 = FUN_008c1560(), cVar2 != '\0')))) &&
              (iVar5 = FUN_004ce200(), iVar5 != 0)))) {
            FUN_006ac4f0(&local_40,iVar5 + 0x40);
          }
        }
      }
    }
    fVar1 = 0.25;
    if ((local_34 < 0.25) || (fVar1 = 4.0, 4.0 < local_34)) {
      local_34 = fVar1;
    }
    *(undefined4 *)(in_ECX + 0x50) = local_40;
    *(undefined4 *)(in_ECX + 0x54) = local_3c;
    *(undefined4 *)(in_ECX + 0x58) = local_38;
    *(float *)(in_ECX + 0x5c) = local_34;
  }
  return;
}



// ===== 009757f0 FUN_009757f0

void FUN_009757f0(void)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  if (*(int *)(in_ECX + 0x4c) < 0) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  if (-1 < *(int *)(in_ECX + 0x54)) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  iVar5 = *(int *)(in_ECX + 0x48);
  uVar1 = *(uint *)(in_ECX + 0x4c);
  if (uVar1 == *(uint *)(in_ECX + 0x54)) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = *(void **)(in_ECX + 0x50);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0x54) = uVar1;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x80);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor
                             (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 4;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar6,0x80,uVar1,(_func_void_void_ptr *)&LAB_00974490,FUN_00704cd0);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    if (*(int *)(in_ECX + 0x54) <= iVar5) {
      iVar5 = *(int *)(in_ECX + 0x54);
    }
    if (iVar5 != 0) {
      iVar7 = iVar5 << 7;
      do {
        iVar7 = iVar7 + -0x80;
        iVar5 = iVar5 + -1;
        FUN_00975060(*(int *)(in_ECX + 0x50) + iVar7);
      } while (iVar5 != 0);
    }
    pvVar2 = *(void **)(in_ECX + 0x50);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
    }
  }
  *(uint **)(in_ECX + 0x50) = puVar6;
  *(uint *)(in_ECX + 0x54) = uVar1;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  return;
}



// ===== 009799b0 FUN_009799b0

void FUN_009799b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 5;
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
  FUN_00978f70(in_ECX + 0x34,param_1,param_2,uVar1);
  FUN_00bc8190();
  return;
}



// ===== 0097b0a0 FUN_0097b0a0

undefined4 * FUN_0097b0a0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 8) == 1) {
    iVar7 = FUN_004ce200();
    cVar5 = FUN_00488ca0(DAT_01279b34);
    if (cVar5 == '\0') {
      FUN_004ceb80(iVar7 + 0x90);
      return param_1;
    }
    FUN_004cdf60(&local_70,iVar7 + 0xf0);
    fVar1 = *(float *)(iVar7 + 0x90);
    fVar2 = *(float *)(iVar7 + 0x9c);
    fVar3 = *(float *)(iVar7 + 0xa8);
    local_40 = fVar1 * local_70 + fVar2 * local_6c + fVar3 * local_68;
    local_34 = fVar1 * local_64 + fVar2 * local_60 + fVar3 * local_5c;
    local_28 = fVar1 * local_58 + fVar2 * local_54 + fVar3 * local_50;
    fVar4 = *(float *)(iVar7 + 0xac);
    local_1c = fVar1 * local_4c + fVar2 * local_48 + fVar3 * local_44 + *(float *)(iVar7 + 0xb4);
    fVar1 = *(float *)(iVar7 + 0xa0);
    fVar2 = *(float *)(iVar7 + 0x94);
    local_3c = fVar1 * local_6c + fVar2 * local_70 + fVar4 * local_68;
    local_30 = fVar1 * local_60 + fVar2 * local_64 + fVar4 * local_5c;
    local_24 = fVar1 * local_54 + fVar2 * local_58 + fVar4 * local_50;
    fVar3 = *(float *)(iVar7 + 0xb0);
    local_18 = fVar1 * local_48 + fVar2 * local_4c + fVar4 * local_44 + *(float *)(iVar7 + 0xb8);
    fVar1 = *(float *)(iVar7 + 0xa4);
    fVar2 = *(float *)(iVar7 + 0x98);
    local_38 = fVar1 * local_6c + fVar2 * local_70 + fVar3 * local_68;
    local_2c = fVar1 * local_60 + fVar2 * local_64 + fVar3 * local_5c;
    local_20 = fVar1 * local_54 + fVar2 * local_58 + fVar3 * local_50;
    local_14 = fVar1 * local_48 + fVar2 * local_4c + fVar3 * local_44 + *(float *)(iVar7 + 0xbc);
    FUN_004ceb80(&local_40);
    return param_1;
  }
  if (*(int *)(in_ECX + 8) == 2) {
    FUN_006a4fd0();
    FUN_00528970();
    uVar6 = FUN_00518210();
    FUN_004ceb80(uVar6);
    return param_1;
  }
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
// ===== 00982450 FUN_00982450

void FUN_00982450(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    iVar1 = in_ECX + iVar2 * 0x24;
    if (*(char *)(in_ECX + 0x27c + iVar2 * 0x24) != param_2) {
      *(undefined4 *)(iVar1 + 0x29c) = 1;
      *(char *)(iVar1 + 0x27c) = param_2;
    }
    return;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x524 + iVar2 * 0x24);
  iVar2 = 8;
  do {
    if (*(char *)(puVar3 + -0x59) != param_2) {
      puVar3[-0x51] = 1;
      *(char *)(puVar3 + -0x59) = param_2;
    }
    if (*(char *)(puVar3 + -8) != param_2) {
      *puVar3 = 1;
      *(char *)(puVar3 + -8) = param_2;
    }
    if (*(char *)(puVar3 + 0x49) != param_2) {
      puVar3[0x51] = 1;
      *(char *)(puVar3 + 0x49) = param_2;
    }
    if (*(char *)(puVar3 + 0x9a) != param_2) {
      puVar3[0xa2] = 1;
      *(char *)(puVar3 + 0x9a) = param_2;
    }
    puVar3 = puVar3 + 0x144;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 00990710 FUN_00990710

void FUN_00990710(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while ((puVar1 != (undefined4 *)0x0 && ((uint)puVar1[1] <= *(uint *)(in_ECX + 0x78)))) {
    uVar2 = puVar1[2];
    if (puVar1 == *(undefined4 **)(in_ECX + 0x38)) {
      *(undefined4 *)(in_ECX + 0x38) = *puVar1;
    }
    else {
      uRam00000000 = *puVar1;
    }
    if (puVar1 == *(undefined4 **)(in_ECX + 0x3c)) {
      *(undefined4 *)(in_ECX + 0x3c) = 0;
    }
    *puVar1 = *(undefined4 *)(in_ECX + 0x40);
    *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    *(undefined4 **)(in_ECX + 0x40) = puVar1;
    FUN_00990150(uVar2,0xc,0);
    FUN_00990030(uVar2);
    puVar1 = *(undefined4 **)(in_ECX + 0x38);
  }
  return;
}



// ===== 0099e4c0 FUN_0099e4c0

undefined4 FUN_0099e4c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x10);
  puVar3 = (undefined4 *)0x0;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[1] == param_1) {
      puVar1 = (undefined4 *)*puVar2;
      if (puVar2 == *(undefined4 **)(in_ECX + 0x10)) {
        *(undefined4 **)(in_ECX + 0x10) = puVar1;
      }
      else {
        *puVar3 = *puVar2;
      }
      if (puVar2 == *(undefined4 **)(in_ECX + 0x14)) {
        *(undefined4 **)(in_ECX + 0x14) = puVar3;
      }
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x28)) ||
         (*(undefined4 **)(in_ECX + 0x28) + *(int *)(in_ECX + 0x24) * 3 <= puVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x2c),puVar2);
        *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      }
      else {
        *puVar2 = *(undefined4 *)(in_ECX + 0x18);
        *(undefined4 **)(in_ECX + 0x18) = puVar2;
        *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      }
    }
    else {
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
  }
  return 1;
}



// ===== 009a1b50 FUN_009a1b50

int * FUN_009a1b50(int param_1,int param_2,int param_3)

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
  piVar2 = (int *)FUN_009a1650();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  return piVar2 + 1;
}



// ===== 009a4cb0 FUN_009a4cb0

undefined4 FUN_009a4cb0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a43d0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),puVar2);
      }
    }
    if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// ===== 009acae0 FUN_009acae0

void FUN_009acae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009b1dd0 FUN_009b1dd0

void FUN_009b1dd0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  FUN_009b1520();
  FUN_009c5f60();
  FUN_009c5f00();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b2280 FUN_009b2280

undefined4 * FUN_009b2280(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009b1f30(8);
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



// ===== 009b3230 FUN_009b3230

void FUN_009b3230(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0098edf0(0x67,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  FUN_009b2cf0(param_3);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b32a0;
  }
  else if ((param_2 != 1) || ((short)in_ECX[0x14] == 0)) goto LAB_009b32a0;
  FUN_0098eb20(0x67,in_ECX[3],0xffffffff);
LAB_009b32a0:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  FUN_009b93f0(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// ===== 009c0130 FUN_009c0130

undefined4 FUN_009c0130(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  
  piVar7 = param_1;
  iVar1 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar1 != 0) {
    param_1 = (int *)iVar1;
    do {
      *piVar7 = *piVar7 + 4;
      *param_2 = *param_2 + -4;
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
      iVar1 = *(int *)*piVar7;
      *piVar7 = (int)((int *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar6 = *piVar7;
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 1 << ((byte)uVar3 & 0x1f);
      FUN_009a5a20(in_ECX,uVar2,uVar3,uVar4,uVar5,iVar6,iVar1,0,3);
      *piVar7 = *piVar7 + iVar1 * 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *param_2 = *param_2 + iVar1 * -0xc;
    } while (param_1 != (int *)0x0);
  }
  return 1;
}



// ===== 009c15a0 FUN_009c15a0

float10 FUN_009c15a0(void)

{
  int *in_ECX;
  float10 fVar1;
  
  if (*in_ECX == 0) {
    return (float10)0.0;
  }
  fVar1 = (float10)FUN_009b4340();
  return fVar1;
}



// ===== 009c3230 FUN_009c3230

undefined4 FUN_009c3230(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xcc))
              (CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),
                        *(int *)(in_ECX + 0x14) == 0x10010));
    (**(code **)(*piVar1 + 8))();
  }
  return 1;
}



// ===== 009c60e0 FUN_009c60e0

void FUN_009c60e0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ec8;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c9320 FUN_009c9320

undefined4 FUN_009c9320(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_01106fa0;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 + 2 == (int *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  if (*(int *)(iVar2 + 4) == 2) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x74);
}



// ===== 009c9690 FUN_009c9690

uint FUN_009c9690(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009c8880(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009c9c00 FUN_009c9c00

undefined4 FUN_009c9c00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 5;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009cd420 FUN_009cd420

void FUN_009cd420(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d3970();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009d3630 FUN_009d3630

undefined4 FUN_009d3630(undefined4 param_1)

{
  int *in_ECX;
  
  FUN_009bb9c0(param_1);
  (**(code **)(*in_ECX + 0x20))();
  return 1;
}



// ===== 009dcbc0 FUN_009dcbc0

uint FUN_009dcbc0(int *param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = *(int **)(in_ECX + 0x44);
  if (piVar6 != *(int **)(in_ECX + 0x48)) {
    do {
      piVar5 = (int *)*piVar6;
      if (((piVar5[0x22] & 0x20U) == 0) ||
         ((*(char *)(piVar5[0x1a] + 0x84) != '\0' && (-1 < (char)piVar5[0x22])))) {
        if (((*(byte *)(piVar5 + 0x22) & 3) == 0) &&
           (cVar3 = (**(code **)(*piVar5 + 0x2c))(), cVar3 != '\0')) {
          piVar5 = (int *)*piVar6;
          if (piVar5 != (int *)0x0) {
            fVar7 = (float10)(**(code **)(*piVar5 + 0x28))();
            fStack_18 = (float)fVar7;
            piVar6 = piVar6 + 1;
            if (piVar6 != *(int **)(in_ECX + 0x48)) {
              do {
                piVar2 = (int *)*piVar6;
                if (((piVar2[0x22] & 0x20U) == 0) ||
                   ((*(char *)(piVar2[0x1a] + 0x84) != '\0' && (-1 < (char)piVar2[0x22])))) {
                  if (((*(byte *)(piVar2 + 0x22) & 3) == 0) &&
                     (cVar3 = (**(code **)(*piVar2 + 0x2c))(), cVar3 != '\0')) {
                    fVar7 = (float10)(**(code **)(*(int *)*piVar6 + 0x28))();
                    fVar1 = (float)fVar7;
                    if (fVar1 == 0.0) {
                      piVar2 = (int *)*piVar6;
                      if (((char)piVar5[0x21] < (char)piVar2[0x21]) || (0.0 < fStack_18)) {
                        piVar5 = piVar2;
                        fStack_18 = fVar1;
                      }
                      else if ((char)piVar2[0x21] == (char)piVar5[0x21]) {
                        uStack_10 = *(undefined4 *)(in_ECX + 0x78);
                        uStack_c = *(undefined4 *)(in_ECX + 0x7c);
                        uStack_8 = uStack_10;
                        uStack_4 = uStack_c;
                        fVar7 = (float10)FUN_009dac00(&uStack_10);
                        fVar8 = (float10)FUN_009dac00(&uStack_8);
                        if (fVar8 < (float10)(float)fVar7) {
                          piVar5 = piVar2;
                          fStack_18 = fVar1;
                        }
                      }
                    }
                    else if (fVar1 < fStack_18) {
                      piVar5 = (int *)*piVar6;
                      fStack_18 = fVar1;
                    }
                  }
                  piVar6 = piVar6 + 1;
                }
                else {
                  (**(code **)(*piVar2 + 0x14))();
                  if (1 < (uint)(*(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2)) {
                    *piVar6 = *(int *)(*(int *)(in_ECX + 0x48) + -4);
                  }
                  *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -4;
                }
              } while (piVar6 != *(int **)(in_ECX + 0x48));
            }
            iVar4 = (**(code **)(*piVar5 + 0x20))();
            *param_1 = iVar4;
            return -(uint)(iVar4 != 0) & (uint)piVar5;
          }
// ===== 009e12c0 FUN_009e12c0

void FUN_009e12c0(int *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    (**(code **)(*param_1 + 4))(*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}



// ===== 00a123b0 FUN_00a123b0

undefined4 FUN_00a123b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar2 = *(int **)(in_ECX + 4);
  MXCSR = MXCSR | 0x8000;
  (**(code **)(*piVar2 + 0x14))();
  iStack_18 = piVar2[7];
  iStack_14 = piVar2[8];
  iStack_10 = piVar2[9];
  iStack_c = piVar2[10];
  iStack_8 = piVar2[0xb];
  iStack_4 = piVar2[0xc];
  (**(code **)(*piVar2 + 0x18))();
  uVar3 = (**(code **)(in_ECX + 8))(param_1,&iStack_18,param_3);
  fVar5 = (float10)_CIpow();
  fVar1 = *(float *)(in_ECX + 0x14);
  iVar4 = FUN_009899f6();
  *(int *)(in_ECX + 0x1c) = iVar4;
  if (iVar4 == 0) {
    FUN_00a11380(param_1);
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = 0;
    if ((float)(fVar5 - (float10)fVar1) <= 0.0) {
      *(float *)(in_ECX + 0x10) = 0.0 - *(float *)(in_ECX + 0xc);
      FUN_00a11440(param_1);
    }
    else {
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0xc);
      FUN_00a11440(param_1);
    }
  }
  MXCSR = MXCSR & 0xffff7fff;
  return uVar3;
}



// ===== 00a49ed0 FUN_00a49ed0

undefined4 * FUN_00a49ed0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00a49c70(param_1 + 0x10,param_2);
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *puVar1 = 0x2345656;
  return puVar1 + 4;
}



// ===== 00a4c2e0 FUN_00a4c2e0

undefined4 FUN_00a4c2e0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00a4cbf0 FUN_00a4cbf0

int FUN_00a4cbf0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  if (4 < param_1) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1);
  }
  return iVar1 << 5;
}



// ===== 00a8e0f0 FUN_00a8e0f0

void FUN_00a8e0f0(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *unaff_EBP;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *local_14;
  int *local_10;
  int *local_4;
  
  piVar1 = param_1;
  piVar9 = (int *)*param_2;
  piVar10 = (int *)*param_1;
  piVar7 = piVar10 + param_1[1] * 3;
  piVar13 = piVar9 + param_2[1];
  param_1 = piVar7;
  if (piVar10 != piVar7) {
    do {
      if ((piVar9 == piVar13) || (*piVar10 != *piVar9)) {
        piVar9 = (int *)*param_2;
        if (piVar9 != piVar13) {
          do {
            if (*piVar10 == *piVar9) goto LAB_00a8e12d;
            piVar9 = piVar9 + 1;
          } while (piVar9 != piVar13);
        }
        (**(code **)(*(int *)piVar10[2] + 0x18))(param_7);
        piVar1[1] = piVar1[1] + -1;
        iVar3 = ((int)piVar10 - *piVar1) / 0xc;
        if (iVar3 < piVar1[1]) {
          iVar8 = iVar3 * 0xc;
          do {
            puVar2 = (undefined4 *)(*piVar1 + iVar8);
            *puVar2 = *(undefined4 *)(*piVar1 + 0xc + iVar8);
            puVar2[1] = puVar2[4];
            iVar3 = iVar3 + 1;
            puVar2[2] = puVar2[5];
            iVar8 = iVar8 + 0xc;
          } while (iVar3 < piVar1[1]);
        }
        piVar10 = piVar10 + -3;
        piVar7 = param_1 + -3;
        param_1 = piVar7;
      }
      else {
LAB_00a8e12d:
        piVar9 = piVar9 + 1;
      }
      piVar10 = piVar10 + 3;
    } while (piVar10 != piVar7);
  }
  iVar3 = piVar1[1];
  if (param_2[1] != iVar3) {
    piVar13 = (int *)*piVar1;
    local_10 = piVar13 + iVar3 * 3;
    local_14 = (int *)*param_2;
    piVar7 = local_14 + param_2[1];
    local_4 = piVar7;
    if (local_14 != piVar7) {
      do {
        if ((piVar13 == local_10) || (*piVar13 != *local_14)) {
          iVar8 = iVar3 + 1;
          iVar11 = (int)local_14 - *param_2 >> 2;
          iVar3 = iVar3 - iVar11;
          if ((int)(piVar1[2] & 0x3fffffffU) < iVar8) {
            iVar4 = (piVar1[2] & 0x3fffffffU) * 2;
            if (iVar4 <= iVar8) {
// ===== 00a9fd20 FUN_00a9fd20

void FUN_00a9fd20(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *in_ECX = *param_1;
  in_ECX[1] = uVar1;
  in_ECX[2] = uVar2;
  in_ECX[3] = uVar3;
  return;
}



// ===== 00aa1af0 FUN_00aa1af0

void FUN_00aa1af0(int *param_1)

{
  int iVar1;
  undefined1 local_c [12];
  
  FUN_00a4d860();
  iVar1 = 0;
  if (0 < param_1[1]) {
    do {
      FUN_00aa1a50(*(undefined4 *)(*param_1 + 4 + iVar1 * 8),local_c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  FUN_00a4d8b0();
  return;
}



// ===== 00aa1d90 FUN_00aa1d90

void FUN_00aa1d90(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  do {
    fVar1 = *(float *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar3 = param_3;
    iVar4 = param_2;
    do {
      for (; *(float *)(param_1 + iVar4 * 4) < fVar1; iVar4 = iVar4 + 1) {
      }
      for (; fVar1 < *(float *)(param_1 + iVar3 * 4); iVar3 = iVar3 + -1) {
      }
      if (iVar3 < iVar4) break;
      if (iVar3 != iVar4) {
        uVar2 = *(undefined4 *)(param_1 + iVar3 * 4);
        *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = uVar2;
      }
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar3);
    if (param_2 < iVar3) {
      FUN_00aa1d90(param_1,param_2,iVar3,param_4);
    }
    if (param_3 <= iVar4) {
      return;
    }
    param_2 = iVar4;
  } while( true );
}



// ===== 00aa4650 FUN_00aa4650

void FUN_00aa4650(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  FUN_00ac9240();
  return;
}



// ===== 00aaf130 FUN_00aaf130

void FUN_00aaf130(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_4c = param_4[1];
  local_50 = *param_4;
  local_48 = param_4[2];
  local_44 = param_4[3];
  if (local_48 * local_48 + local_50 * local_50 + local_4c * local_4c == 0.0) {
    local_5c = 0.0;
  }
  else {
    fVar7 = (float10)_CIsqrt();
    local_5c = 1.0 / (float)fVar7;
  }
  fVar3 = 0.0;
  local_40 = *param_6;
  local_50 = local_5c * local_50;
  local_3c = param_6[1];
  local_38 = param_6[2];
  local_4c = local_4c * local_5c;
  local_34 = param_6[3];
  local_48 = local_48 * local_5c;
  local_44 = local_5c * local_44;
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c != 0.0) {
    fVar7 = (float10)_CIsqrt();
    fVar3 = 1.0 / (float)fVar7;
  }
  local_40 = fVar3 * local_40;
  local_3c = local_3c * fVar3;
  local_38 = local_38 * fVar3;
  local_34 = fVar3 * local_34;
  fStack_30 = *param_3 - *(float *)(param_1 + 0x30);
  fStack_2c = param_3[1] - *(float *)(param_1 + 0x34);
  fStack_28 = param_3[2] - *(float *)(param_1 + 0x38);
  fStack_24 = param_3[3] - *(float *)(param_1 + 0x3c);
  FUN_00b3c140(param_1,&fStack_30);
  fStack_20 = *param_3 - *(float *)(param_2 + 0x30);
  fStack_1c = param_3[1] - *(float *)(param_2 + 0x34);
  fStack_18 = param_3[2] - *(float *)(param_2 + 0x38);
  fStack_14 = param_3[3] - *(float *)(param_2 + 0x3c);
  FUN_00b3c140(param_2,&fStack_20);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  pfVar1 = (float *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
// ===== 00aaf5b0 FUN_00aaf5b0

void FUN_00aaf5b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  float local_1c;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x60) = *param_5;
  *(undefined4 *)(in_ECX + 100) = param_5[1];
  *(undefined4 *)(in_ECX + 0x68) = param_5[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_5[3];
  fVar1 = ABS(*(float *)(in_ECX + 0x60));
  fVar2 = ABS(*(float *)(in_ECX + 100));
  if (fVar1 <= fVar2) {
    local_1c = fVar1;
  }
  else {
    local_1c = fVar2;
  }
  uVar4 = 2;
  if (ABS(*(float *)(in_ECX + 0x68)) < local_1c) {
    uVar4 = (uint)(fVar2 < fVar1);
  }
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  iVar3 = (uint)(fVar1 <= fVar2) * 4;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(iVar3 + 0x70 + in_ECX) = *(undefined4 *)(uVar4 * 4 + 0x60 + in_ECX);
  *(float *)(uVar4 * 4 + 0x70 + in_ECX) = -*(float *)(iVar3 + 0x60 + in_ECX);
  if (*(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
      *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x70) +
      *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(in_ECX + 0x70) = local_1c * *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) * local_1c;
  *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) * local_1c;
  *(float *)(in_ECX + 0x7c) = local_1c * *(float *)(in_ECX + 0x7c);
  *(float *)(in_ECX + 0x80) =
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 100) -
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x84) =
       *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x68) -
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x60);
  *(float *)(in_ECX + 0x88) =
       *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x60) -
// ===== 00ab8530 FUN_00ab8530

void FUN_00ab8530(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ac36e0 FUN_00ac36e0

void FUN_00ac36e0(void)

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



// ===== 00acc6e0 FUN_00acc6e0

void FUN_00acc6e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x10c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10c) + iVar1 * 4) + 8))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00adf2f0 FUN_00adf2f0

void FUN_00adf2f0(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  void *_Src;
  int *piVar15;
  int *piStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [4];
  undefined1 local_58 [12];
  short *psStack_4c;
  short sStack_48;
  int *piStack_44;
  int aiStack_40 [2];
  short *psStack_38;
  short sStack_34;
  byte bStack_32;
  byte bStack_31;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  bool bStack_29;
  
  piVar4 = piStack_80;
  if ((short)param_2[1] != 0) {
    *(short *)((int)param_2 + 6) = *(short *)((int)param_2 + 6) + 1;
  }
  (**(code **)(*(int *)param_2[3] + 0x28))(local_58);
  psStack_38 = (short *)param_2[4];
  aiStack_40[0] = param_2[5];
  aiStack_40[1] = param_2[6];
  piStack_44 = param_2;
  if (psStack_38 == (short *)0x0) {
    psStack_38 = psStack_4c;
  }
  else {
    sStack_48 = psStack_38[8];
  }
  bStack_31 = *(byte *)(param_2 + 7);
  uStack_2a = *(char *)(aiStack_40[0] + 0xa8) == '\a';
  sStack_34 = sStack_48;
  if (!(bool)uStack_2a) {
    if ((*(char *)(aiStack_40[1] + 0xa8) != '\a') &&
       (*(int *)(aiStack_40[0] + 0x90) != *(int *)(aiStack_40[1] + 0x90))) {
      FUN_00acf090(*(undefined4 *)(aiStack_40[0] + 8),aiStack_40[0],aiStack_40[1]);
    }
    uStack_2a = *(char *)(aiStack_40[0] + 0xa8) == '\a';
  }
  iVar3 = aiStack_40[(byte)uStack_2a];
  iVar8 = *(int *)(iVar3 + 0x90);
  param_2[2] = iVar8;
  piVar11 = (int *)(iVar8 + 0x1c);
  *piVar11 = *piVar11 + 1;
  bStack_29 = true;
  bStack_32 = 0;
  uStack_6c = iVar3;
  if (*psStack_38 == 1) {
    bStack_32 = 2;
    pcVar7 = (char *)(**(code **)(*(int *)param_2[3] + 0x20))((int)&uStack_7c + 3);
    if (*pcVar7 != '\0') {
// ===== 00afc610 FUN_00afc610

void FUN_00afc610(float *param_1,int param_2,int param_3,int param_4)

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
  float *pfVar20;
  float *pfVar21;
  
  fVar4 = param_1[1];
  fVar5 = *param_1;
  fVar6 = param_1[3];
  fVar7 = param_1[5];
  fVar8 = param_1[2];
  fVar9 = param_1[7];
  fVar10 = param_1[4];
  fVar11 = param_1[9];
  fVar12 = param_1[6];
  fVar13 = param_1[0xb];
  fVar14 = param_1[8];
  fVar15 = param_1[0xd];
  fVar16 = param_1[10];
  fVar17 = param_1[0xf];
  fVar18 = param_1[0xc];
  fVar19 = param_1[0xe];
  param_3 = param_3 + -1;
  pfVar20 = (float *)(param_3 * 0x10 + 8 + param_2);
  pfVar21 = (float *)(param_3 * 0x10 + 0xc + param_4);
  do {
    fVar1 = pfVar20[-2];
    param_3 = param_3 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar21[-3] = fVar18 + fVar3 * fVar14 + fVar1 * fVar5 + fVar2 * fVar10;
    pfVar21[-2] = fVar11 * fVar3 + fVar1 * fVar4 + fVar7 * fVar2 + fVar15;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar20 + -4)) =
         fVar16 * fVar3 + fVar1 * fVar8 + fVar12 * fVar2 + fVar19;
    *pfVar21 = fVar3 * fVar13 + fVar1 * fVar6 + fVar9 * fVar2 + fVar17;
    pfVar20 = pfVar20 + -4;
    pfVar21 = pfVar21 + -4;
  } while (-1 < param_3);
  return;
}



// ===== 00b0b220 FUN_00b0b220

undefined4 FUN_00b0b220(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  float *pfVar5;
  int unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_1a4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 local_170 [104];
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_bc [68];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  fStack_1b8 = (float)(uint)*(byte *)(param_2 + 8);
  piVar4 = (int *)param_1[3];
  bVar2 = *(byte *)(param_2 + 10);
  bVar3 = *(byte *)(param_2 + 0xb);
  puStack_1b4 = local_170;
  (**(code **)(*(int *)param_1[2] + 0x30))(param_2);
  (**(code **)(*piVar4 + 0x30))(param_2 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00b09ac0(param_1[2],param_1[3],*param_1,&fStack_1b8);
  if (iStack_194 != 0) {
    FUN_00b079e0(param_2);
  }
  pfVar5 = (float *)param_1[1];
  fVar1 = (unaff_ESI - *(float *)(param_1[2] + 0x10)) - *(float *)(param_1[3] + 0x10);
  *param_3 = (float)puStack_1b4 * pfVar5[4] + fStack_1b8 * *pfVar5 + unaff_EDI * pfVar5[8];
  param_3[1] = pfVar5[9] * unaff_EDI + pfVar5[1] * fStack_1b8 + pfVar5[5] * (float)puStack_1b4;
  param_3[2] = pfVar5[10] * unaff_EDI + pfVar5[2] * fStack_1b8 + pfVar5[6] * (float)puStack_1b4;
  param_3[3] = 0.0;
  param_3[3] = fVar1;
  if (fVar1 < (float)param_1[4]) {
    if (unaff_EBX == 1) {
      fVar1 = *(float *)(param_1[3] + 0x10) - unaff_ESI;
      fStack_1b8 = (float)(uint)bVar2 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)((float)(uint)bVar3 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + 0.0;
    }
    else if (iStack_1a4 == 1) {
      fVar1 = *(float *)(param_1[3] + 0x10);
      fStack_1b8 = fStack_108 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)(fStack_104 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + fStack_100;
    }
    else {
      fVar1 = *(float *)(param_1[3] + 0x10) - unaff_ESI;
      fStack_1b8 = fStack_78 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)(fStack_74 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + fStack_70;
    }
    pfVar5 = (float *)param_1[1];
    *param_4 = (float)puStack_1b4 * pfVar5[4] + fStack_1b8 * *pfVar5 + fStack_70 * pfVar5[8] +
               pfVar5[0xc];
    param_4[1] = pfVar5[9] * fStack_70 + pfVar5[1] * fStack_1b8 + pfVar5[5] * (float)puStack_1b4 +
                 pfVar5[0xd];
    param_4[2] = fStack_70 * pfVar5[10] + pfVar5[6] * (float)puStack_1b4 + pfVar5[2] * fStack_1b8 +
                 pfVar5[0xe];
    param_4[3] = 0.0;
    return 0;
  }
  return 1;
}



// ===== 00b18420 FUN_00b18420

void FUN_00b18420(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  while ((iVar1 != 0x200 && (param_2[2] != 0))) {
    FUN_00b17ce0(param_1,*(int *)(param_2[1] + -4 + param_2[2] * 4) + -0x80 + *param_2);
    *param_2 = *param_2 + -0x80;
    if (*param_2 == 0) {
      uVar2 = *(undefined4 *)(param_2[1] + -4 + param_2[2] * 4);
      param_2[2] = param_2[2] + -1;
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(uVar2,0x200,0x25);
      *param_2 = 0x200;
    }
    if ((-1 < param_2[3]) &&
       ((param_2[2] + 4 < 1 || ((param_2[2] + 4) * 2 < (int)(param_2[3] & 0x3fffffffU))))) {
      FUN_00a4dd00(param_2 + 1,4,param_2 + 4,1);
    }
    iVar1 = *param_1;
  }
  if (param_2[2] != 0) {
    FUN_00b192f0(param_1[2],param_2[1],param_2[2]);
    *param_1 = *param_2;
    param_2[2] = 0;
    *param_2 = 0x200;
  }
  return;
}



// ===== 00b1b430 FUN_00b1b430

void FUN_00b1b430(int *param_1,int param_2,int param_3,char *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int unaff_EBX;
  int unaff_ESI;
  float *pfVar13;
  undefined4 unaff_EDI;
  code *pcVar14;
  undefined4 uVar15;
  DWORD DVar16;
  int iStack_d0;
  float *pfStack_cc;
  int *local_c8;
  undefined4 uStack_b4;
  float fStack_b0;
  int local_ac;
  undefined4 local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  undefined4 local_94;
  uint local_90;
  int local_8c;
  float local_88;
  int *local_84;
  int local_80;
  int local_7c;
  float local_78;
  int local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  pcVar14 = TlsGetValue_exref;
  if (param_2 != 0) {
    local_c8 = (int *)0xb1b458;
    pvVar8 = TlsGetValue(DAT_0195b8f8);
    puVar4 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar4 = "LtBroadPhase";
      puVar4[3] = "StInitMem";
      uVar7 = rdtsc();
      local_80 = (int)uVar7;
      puVar4[1] = local_80;
      *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 4;
    }
    uVar5 = *(uint *)(param_3 + 0x30c);
    local_ac = 0;
    local_a8 = 0;
// ===== 00b260e0 FUN_00b260e0

int FUN_00b260e0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x10 + *in_ECX;
}



// ===== 00b29770 FUN_00b29770

undefined4 FUN_00b29770(int *param_1,int *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int local_160;
  int local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined1 *local_120;
  uint local_11c;
  uint local_118;
  undefined1 local_114 [272];
  
  local_120 = local_114;
  local_11c = 0;
  local_118 = 0x80000020;
  while( true ) {
    uVar2 = local_118;
    local_15c = -1;
    local_158 = -1;
    local_154 = -3.40282e+38;
    iVar3 = param_1[1];
    if (iVar3 < 1) break;
    local_160 = 0;
    iVar4 = 0;
    do {
      iVar7 = iVar4 + 1;
      iVar6 = iVar7;
      iVar1 = local_160;
      if (iVar7 < iVar3) {
        do {
          iVar3 = *param_1;
          local_134 = *(float *)(iVar1 + 0x18 + iVar3) * *(float *)(local_160 + 8 + iVar3) +
                      *(float *)(iVar1 + 0x10 + iVar3) * *(float *)(local_160 + iVar3) +
                      *(float *)(iVar1 + 0x14 + iVar3) * *(float *)(local_160 + 4 + iVar3);
          if ((local_154 < local_134) && (local_134 < 0.9)) {
            iVar3 = 0;
            if (0 < (int)local_11c) {
              do {
                if ((*(int *)(local_120 + iVar3 * 8) == iVar4) &&
                   (*(int *)(local_120 + iVar3 * 8 + 4) == iVar6)) {
                  if (iVar3 != -1) goto LAB_00b29867;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < (int)local_11c);
            }
            *param_2 = iVar4;
            *param_3 = iVar6;
            local_15c = iVar4;
            local_158 = iVar6;
            local_154 = local_134;
          }
LAB_00b29867:
          iVar6 = iVar6 + 1;
          iVar1 = iVar1 + 0x10;
        } while (iVar6 < param_1[1]);
      }
      iVar3 = param_1[1];
      local_160 = local_160 + 0x10;
      iVar4 = iVar7;
    } while (iVar7 < iVar3);
    if (local_15c == -1) break;
    if (local_11c == (local_118 & 0x3fffffff)) {
// ===== 00b2e2f0 FUN_00b2e2f0

void FUN_00b2e2f0(int *param_1,uint param_2,int param_3,char *param_4,undefined1 *param_5)

{
  ushort *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  ushort *puVar16;
  float10 fVar17;
  uint local_84;
  float *local_7c;
  int local_74;
  float *local_70;
  uint local_6c;
  float local_68;
  float local_64;
  float local_58;
  int local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  *param_5 = 0;
  if (*param_4 != '\0') {
    iVar3 = param_1[1];
    iVar4 = *param_1;
    iVar7 = 0;
    if (0 < param_1[2]) {
      do {
        *(undefined2 *)(param_1[1] + 6 + iVar7 * 8) = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_1[2]);
    }
    local_58 = 0.0;
    if (0 < param_1[2]) {
      do {
        puVar1 = (ushort *)(param_1[1] + (int)local_58 * 8);
        if (*(short *)(param_1[1] + 6 + (int)local_58 * 8) != 1) {
          puVar16 = (ushort *)(iVar3 + (uint)puVar1[1] * 8);
          puVar1[3] = 1;
          puVar16[3] = 1;
          uVar8 = (uint)*puVar1;
          uVar10 = (uint)*puVar16;
          pfVar11 = (float *)(uVar10 * 0x10 + iVar4);
          pfVar15 = (float *)(uVar8 * 0x10 + iVar4);
          local_40 = *pfVar11 - *pfVar15;
          uVar14 = 0x80000000;
          local_3c = pfVar11[1] - pfVar15[1];
          local_38 = pfVar11[2] - pfVar15[2];
          local_4c = 0;
          uVar12 = 0;
          local_44 = 0x80000000;
          local_48 = 0;
          local_64 = 1e-06;
          fVar2 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
          local_70 = (float *)uVar8;
          local_6c = uVar10;
          if ((((uVar10 != uVar8) && (pfVar15[3] == 0.0)) && (pfVar11[3] == 0.0)) &&
             (local_84 = param_2, (int)param_2 < param_3 + 1)) {
            local_7c = (float *)(param_2 * 0x10 + 4 + iVar4);
// ===== 00b337f0 FUN_00b337f0

void FUN_00b337f0(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b3ec00 FUN_00b3ec00

void FUN_00b3ec00(void)

{
  undefined1 local_40 [64];
  
  FUN_00b3e7f0(local_40);
  FUN_00b3cc90(local_40);
  return;
}



// ===== 00b3f180 FUN_00b3f180

/* WARNING: Removing unreachable block (ram,0x00b3f1a8) */

float10 FUN_00b3f180(void)

{
  DAT_01164290 = DAT_01164290 * -0x3e39b193 + 0x3039 & 0x7fffffff;
  return (float10)((float)DAT_01164290 * 4.656613e-10);
}



// ===== 00b4d460 FUN_00b4d460

int FUN_00b4d460(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  FUN_00bdb2f0();
  while (param_1 != 0) {
    uVar1 = FUN_00a4c2c0();
    FUN_00bdaf60(uVar1,param_1);
    param_1 = FUN_00a4c2d0();
  }
  iVar3 = *(int *)(in_ECX + 4);
  iVar2 = *(int *)(iVar3 + 0xc);
  while( true ) {
    if (iVar2 == 0) {
      FUN_00bdb340();
      return 0;
    }
    iVar2 = FUN_00bdb0f0(iVar2,0);
    if (iVar2 != 0) break;
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar3 = iVar3 + 0x14;
  }
  FUN_00bdb340();
  return iVar3;
}



// ===== 00b4d580 FUN_00b4d580

void FUN_00b4d580(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [12];
  
  FUN_00b465e0();
  FUN_00a4d860();
  iVar2 = 0;
  for (iVar1 = *param_1; iVar1 != 0; iVar1 = param_1[iVar1]) {
    FUN_00b46ad0(iVar1,local_c);
    iVar1 = iVar2 + 1;
    iVar2 = iVar2 + 1;
  }
  FUN_00a4d8b0();
  return;
}



// ===== 00b554a0 FUN_00b554a0

int FUN_00b554a0(void)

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



// ===== 00b647a0 FUN_00b647a0

int FUN_00b647a0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x90 + *in_ECX;
}



// ===== 00b70bb0 FUN_00b70bb0

void FUN_00b70bb0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x14))(param_1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b75129 FUN_00b75129

undefined4 FUN_00b75129(uint param_1,undefined4 *param_2)

{
  short *psVar1;
  
  *param_2 = 0;
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    return 0x8030000a;
  }
  *param_2 = *(undefined4 *)(*(int *)(psVar1 + 2) + 0x18);
  return 0;
}



// ===== 00b78a90 FUN_00b78a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78a90(void)

{
  if ((_DAT_019878c8 & 1) == 0) {
    _DAT_019878c8 = _DAT_019878c8 | 1;
    FUN_00b85c4f(&DAT_019878b4);
    FUN_0098982e(&LAB_00f01408);
  }
  _DAT_019878b8 = 0;
  _DAT_019878b4 = 1;
  return &DAT_019878b4;
}



// ===== 00b798b7 FUN_00b798b7

void FUN_00b798b7(void)

{
  int in_ECX;
  
  FUN_00b785bf();
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// ===== 00b7d4eb FUN_00b7d4eb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7d4eb(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_019884dc & 1) == 0) {
    _DAT_019884dc = _DAT_019884dc | 1;
    _DAT_01165c54 = 0;
    _DAT_01165c58 = 4;
    _DAT_01165c5c = 0;
    _DAT_01165c60 = L"ClassOverride";
    _DAT_01165c64 = 5;
    _DAT_01165c68 = FUN_00b77dea();
    puVar2 = &DAT_01165c6c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01165c84 = 0;
    _DAT_01165c88 = 1;
    _DAT_01165c8c = 8;
    _DAT_01165c90 = 0;
    _DAT_01165c94 = L"Visual";
    _DAT_01165c98 = 5;
    _DAT_01165c9c = FUN_00b77dea();
    _DAT_01165ca0 = 0;
    _DAT_01165ca4 = 0;
    _DAT_01165ca8 = FUN_00b8a95f;
    _DAT_01165cac = 0;
    _DAT_01165cb0 = 0;
    _DAT_01165cb4 = L"VisualNameEditor";
    _DAT_01165cb8 = 0;
    _DAT_01165cbc = 2;
    _DAT_01165cc0 = 0x10;
    _DAT_01165cc4 = 1;
    _DAT_01165cc8 = L"Enabled";
    _DAT_01165ccc = 1;
    _DAT_01165cd0 = FUN_00b77e62();
    _DAT_01165cd4 = 0;
    _DAT_01165cd8 = 0;
    _DAT_01165cdc = &LAB_00b8a9c3;
    DAT_01165ce0 = 0;
    DAT_01165ce4 = 0;
    DAT_01165ce8 = 0;
    _DAT_01165cec = 0;
    _DAT_01165cf0 = 3;
    _DAT_01165cf4 = 0x10;
    _DAT_01165cf8 = 2;
    _DAT_01165cfc = L"UnfocusedInput";
    _DAT_01165d00 = 1;
    _DAT_01165d04 = FUN_00b77e26();
    _DAT_01165d08 = 0;
    _DAT_01165d0c = 0;
    _DAT_01165d10 = 0;
    DAT_01165d14 = 0;
    DAT_01165d18 = 0;
    DAT_01165d1c = 0;
    _DAT_01165d20 = 0;
    _DAT_01165d24 = 4;
    _DAT_01165d28 = 0x14;
    _DAT_01165d2c = 0;
    _DAT_01165d30 = L"NavLeft";
    _DAT_01165d34 = 5;
    _DAT_01165d38 = FUN_00b77dea();
    _DAT_01165d3c = 0;
    _DAT_01165d40 = 0;
    _DAT_01165d44 = 0;
    _DAT_01165d48 = 0;
    _DAT_01165d4c = 0;
    _DAT_01165d50 = L"ElementIdPickerEditor(1)";
    _DAT_01165d54 = 0;
    _DAT_01165d58 = 5;
    _DAT_01165d5c = 0x18;
    _DAT_01165d60 = 0;
    _DAT_01165d64 = L"NavRight";
    _DAT_01165d68 = 5;
// ===== 00b7e15d FUN_00b7e15d

void FUN_00b7e15d(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00b9a5ee(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// ===== 00b824c4 FUN_00b824c4

void FUN_00b824c4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_28 [36];
  
  FUN_00b7fb72(1,0,param_2);
  iVar1 = FUN_00b7adf4(param_1,local_28);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_2 = 0;
    FUN_00b810a1(param_1,&param_2);
    do {
      if (param_2 == 0) {
        FUN_00b7fd9d(param_3);
        FUN_00b7adf4(param_1,local_28);
        return;
      }
      iVar1 = FUN_00b824c4(param_2,param_1,0);
      if (iVar1 < 0) {
        return;
      }
      iVar1 = FUN_00b81119(param_2,&param_2);
    } while (-1 < iVar1);
  }
  return;
}



// ===== 00b836b3 FUN_00b836b3

undefined4 FUN_00b836b3(int param_1)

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
      pvVar3 = (void *)(in_ECX[1] + param_1 * 8);
      memmove(pvVar3,(void *)((int)pvVar3 + 8),(in_ECX[2] - param_1) * 8 - 8);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 8 + -8);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b843fe FUN_00b843fe

void FUN_00b843fe(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 00b8551d FUN_00b8551d

undefined4 FUN_00b8551d(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  iVar1 = FUN_00b85488(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
    uVar2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  return uVar2;
}



// ===== 00b85844 FUN_00b85844

void FUN_00b85844(int param_1)

{
  if (DAT_0198867c == param_1) {
    DAT_0198867c = 0;
  }
  return;
}



// ===== 00b8794a FUN_00b8794a

void FUN_00b8794a(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 00b882a6 FUN_00b882a6

void FUN_00b882a6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00ba4908(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 1;
  }
  return;
}



// ===== 00b88809 FUN_00b88809

void FUN_00b88809(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d1);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88f51 FUN_00b88f51

int FUN_00b88f51(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00b889c7(0);
  iVar1 = FUN_00b7adf4(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b894f4 FUN_00b894f4

void FUN_00b894f4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_28 [36];
  
  FUN_00b88930(param_2);
  FUN_00b7adf4(param_1,local_28);
  return;
}



// ===== 00b89852 FUN_00b89852

undefined4 FUN_00b89852(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00b8907b(param_1);
  iVar2 = FUN_00b88f83(param_1);
  if ((((param_2 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_2 < iVar1 || (iVar2 + iVar1 <= param_2)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 00b8989f FUN_00b8989f

undefined4 FUN_00b8989f(int param_1)

{
  int in_ECX;
  int iVar1;
  
  if (*(int *)(in_ECX + 0xe0) != 0) {
    FUN_00b7dee5(*(int *)(in_ECX + 0xe0));
  }
  if ((param_1 != 0) && ((*(byte *)(in_ECX + 0xec) & 0x88) == 0)) {
    for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      FUN_00b8989f(1);
    }
  }
  return 0;
}



// ===== 00b8d8b8 FUN_00b8d8b8

undefined4 FUN_00b8d8b8(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00b88dfc(param_1,&local_10,&local_14);
      FUN_00b88dfc(*(undefined4 *)(in_ECX + 0x84),&local_8,&local_c);
      uVar1 = *(uint *)(in_ECX + 4);
      local_2c = 0.0;
      local_28 = 0.0;
      local_20 = 1.0;
      local_1c = 1.0;
      local_18 = 0x3f800000;
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          if ((uVar1 & 4) == 0) {
            if ((uVar1 & 8) != 0) {
              local_20 = local_10 / local_8;
              local_1c = local_20;
            }
          }
          else {
            local_20 = local_10 / local_8;
            local_1c = local_14 / local_c;
          }
        }
        else {
          local_2c = (local_10 - local_8) * 0.5;
          local_28 = (local_14 - local_c) * 0.5;
        }
      }
      else {
        FUN_00b83298(param_1,local_8,local_c);
      }
      local_20 = *(float *)(in_ECX + 0x5c) * local_20;
      local_1c = *(float *)(in_ECX + 0x60) * local_1c;
      local_18 = *(undefined4 *)(in_ECX + 100);
      local_38 = *(float *)(in_ECX + 0x68) + local_2c;
      local_34 = *(float *)(in_ECX + 0x6c) + local_28;
      local_30 = *(float *)(in_ECX + 0x70) + 0.0;
      FUN_00b812b1(*(undefined4 *)(in_ECX + 0x84),&local_20);
      FUN_00b81239(*(undefined4 *)(in_ECX + 0x84),&local_38);
    }
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return 0;
}



// ===== 00b907cf FUN_00b907cf

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b907cf(void)

{
  if ((_DAT_019886f8 & 1) == 0) {
    _DAT_019886f8 = _DAT_019886f8 | 1;
    FUN_00b85c71(&DAT_019886e4,0x5840);
    FUN_0098982e(&LAB_00f01500);
  }
  return &DAT_019886e4;
}



// ===== 00b90d5f FUN_00b90d5f

void FUN_00b90d5f(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 100;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined2 *)(in_ECX + 0x30) = 0x30;
  *(undefined2 *)(in_ECX + 0x32) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// ===== 00b90d9d FUN_00b90d9d

void FUN_00b90d9d(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int _Value;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_30 [36];
  undefined1 local_c [4];
  int local_8;
  
  iVar5 = in_ECX[4];
  _Value = param_1;
  if (param_1 < iVar5) {
    _Value = iVar5;
  }
  iVar1 = in_ECX[5];
  if (iVar1 < _Value) {
    _Value = iVar1;
  }
  iVar2 = in_ECX[6];
  if ((_Value < iVar2) && (in_ECX[2] != 0)) {
    if ((iVar2 == iVar1) && (in_ECX[3] != 0)) {
      FUN_00b89ba1(in_ECX[3],0);
    }
    uVar3 = in_ECX[2];
  }
  else {
    if ((_Value <= iVar2) || (in_ECX[3] == 0)) goto LAB_00b90e0a;
    if ((iVar2 == iVar5) && (in_ECX[2] != 0)) {
      FUN_00b89ba1(in_ECX[2],0);
    }
    uVar3 = in_ECX[3];
  }
  FUN_00b89ba1(uVar3,2);
LAB_00b90e0a:
  iVar5 = in_ECX[6];
  if (iVar5 != _Value) {
    uVar3 = FUN_00b75ba6(*in_ECX);
    FUN_00b88cb7(local_c,uVar3,iVar5,_Value);
    puVar6 = local_30;
    uVar3 = FUN_00b75ba6(*in_ECX);
    FUN_00b7aeca(uVar3,puVar6);
    _Value = local_8;
  }
  iVar5 = in_ECX[6];
  in_ECX[6] = _Value;
  _itow(_Value,(wchar_t *)(in_ECX + 0xc),10);
  FUN_00b8cd71(0,0,0);
  if (iVar5 != _Value) {
    uVar3 = in_ECX[6];
    uVar4 = FUN_00b75ba6(*in_ECX);
    FUN_00b88cea(&param_1,uVar4,uVar3);
    puVar6 = local_30;
    uVar3 = FUN_00b75ba6(*in_ECX);
    FUN_00b7aeca(uVar3,puVar6);
  }
  return;
}



// ===== 00b92210 FUN_00b92210

void FUN_00b92210(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  FUN_00b8fdad(&local_c);
  return;
}



// ===== 00b94d1c FUN_00b94d1c

undefined4 FUN_00b94d1c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_2 == -1) {
    param_2 = in_ECX[1];
  }
  iVar1 = in_ECX[1] + param_3;
  if (in_ECX[2] < iVar1) {
    iVar2 = FUN_00427740(*in_ECX,iVar1 * 8);
    if (iVar2 == 0) {
      return 0;
    }
    in_ECX[2] = iVar1 * 2;
    *in_ECX = iVar2;
  }
  in_ECX[1] = in_ECX[1] + param_3;
  iVar1 = param_3 + param_2;
  memmove((void *)(*in_ECX + iVar1 * 4),(void *)(*in_ECX + param_2 * 4),
          ((in_ECX[1] - param_2) - param_3) * 4);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    FUN_00b91c24(param_2,param_1);
  }
  return 1;
}



// ===== 00b982fd FUN_00b982fd

void FUN_00b982fd(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9a8c4(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b98d66 FUN_00b98d66

undefined4 FUN_00b98d66(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    FUN_00b98bc6(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = FUN_00b7adf4(uVar1,puVar2);
  }
  return uVar1;
}



// ===== 00b9ac23 FUN_00b9ac23

void FUN_00b9ac23(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9fe04 FUN_00b9fe04

undefined4 FUN_00b9fe04(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x10) <= param_3) {
    param_3 = *(uint *)(param_1 + 0x10);
  }
  if (param_3 == 0) {
    *param_4 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),1,*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14));
    if (-1 < iVar1) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x18))
                        (*(int **)(param_1 + 4),param_2,param_3,param_4);
      if (-1 < iVar1) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *param_4;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *param_4;
      }
    }
  }
  return 0;
}



// ===== 00ba1bc5 FUN_00ba1bc5

void FUN_00ba1bc5(undefined1 param_1)

{
  int unaff_EBX;
  
  FUN_00ba1a86(0x7e5);
  w_memset();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// ===== 00ba9577 FUN_00ba9577

void FUN_00ba9577(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  do {
    iVar1 = DAT_01988bd8;
    iVar3 = 0;
    while( true ) {
      iVar2 = iVar1;
      if (iVar2 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
        return;
      }
      iVar1 = FUN_00ba76f8();
      if (iVar1 != 0) break;
      iVar1 = *(int *)(iVar2 + 0x18);
      iVar3 = iVar2;
    }
    if (iVar3 == 0) {
      DAT_01988bd8 = *(int *)(iVar2 + 0x18);
    }
    else {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar2 + 0x18);
    }
    *(undefined4 *)(iVar2 + 0x18) = 0;
    FUN_00ba866e();
    FUN_00427720(iVar2);
  } while( true );
}



// ===== 00ba95ed FUN_00ba95ed

int FUN_00ba95ed(int param_1,float param_2,float *param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  double dVar5;
  int local_8;
  
  pfVar2 = param_3;
  uVar1 = param_2;
  if ((((param_3 == (float *)0x0) || (param_1 == 0)) || (SUB42(param_2,0) == 0)) ||
     (SUB42(param_2,0) == -2)) {
    return -0x7ff8ffa9;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  param_2 = 0.0;
  local_8 = 0;
  param_3 = (float *)0x0;
  iVar3 = FUN_00ba92f6(uVar1,&param_2,&param_3);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x1c) == '\0')) {
    local_8 = (**(code **)(*DAT_01988bdc + 0x18))(*(undefined4 *)((int)param_3 + 0x24),uVar1);
    if (local_8 < 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      return local_8;
    }
  }
  else {
    FUN_00ba83e8(iVar3,(int)param_3 + 0xe0,pfVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  pfVar2[3] = param_2 + pfVar2[3];
  pfVar2[1] = pfVar2[1] + param_2;
  fVar4 = (float10)floorf();
  pfVar2[4] = (float)fVar4;
  if (pfVar2[2] <= 0.0) {
    dVar5 = floor((double)pfVar2[2]);
    fVar4 = (float10)(float)dVar5;
  }
  else {
    fVar4 = (float10)floorf();
  }
  pfVar2[2] = (float)fVar4;
  if (pfVar2[3] <= 0.0) {
    dVar5 = floor((double)pfVar2[3]);
    fVar4 = (float10)(float)dVar5;
  }
  else {
    fVar4 = (float10)floorf();
  }
  pfVar2[3] = (float)fVar4;
  if (*pfVar2 <= 0.0) {
    fVar4 = (float10)floorf();
  }
  else {
    dVar5 = floor((double)*pfVar2);
    fVar4 = (float10)(float)dVar5;
  }
  *pfVar2 = (float)fVar4;
  if (pfVar2[1] <= 0.0) {
    fVar4 = (float10)floorf();
  }
  else {
    dVar5 = floor((double)pfVar2[1]);
    fVar4 = (float10)(float)dVar5;
  }
  pfVar2[1] = (float)fVar4;
  return local_8;
}



// ===== 00baac56 FUN_00baac56

int FUN_00baac56(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
                int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_14 [3];
  int local_8;
  
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else {
    if (param_2 == -1) {
      local_8 = 0x7fffffff;
    }
    else if ((param_2 < 0) || (local_8 = param_2, param_2 == 0)) {
      return 0;
    }
    iVar3 = FUN_00ba7c18(param_4);
    iVar2 = param_6[2];
    iVar1 = *param_6;
    if (((char)param_5 == '\0') || (iVar3 <= param_6[3] - param_6[1])) {
      iVar4 = 0x7fffffff;
      if (((char)param_5 != '\0') && (iVar3 != 0)) {
        iVar4 = (param_6[3] - param_6[1]) / iVar3;
      }
      param_5 = 0;
      iVar3 = FUN_00baa2e8(param_1,param_3,iVar2 - iVar1,iVar4,local_8,&param_5,&param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (0 < param_5) {
        iVar3 = FUN_00427700(param_5 << 2);
        iVar4 = 0;
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
        param_4 = 0;
        local_14[1] = 0;
        param_6 = (int *)0x0;
        param_2 = param_1;
        if (0 < param_5) {
          do {
            iVar5 = param_2 - param_1 >> 1;
            *(int *)(iVar3 + iVar4 * 4) = iVar5;
            local_14[0] = FUN_00ba9d18(&param_2,param_3,local_8 - iVar5,iVar2 - iVar1,local_14 + 1,
                                       &param_6,&param_4,local_14);
            if (local_14[0] < 0) {
              FUN_00427720(iVar3);
              return local_14[0];
            }
            if (param_2 == param_4) {
              param_2 = param_2 + 2;
            }
            else {
              param_2 = param_4;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_5);
        }
        if (param_7 != (int *)0x0) {
          *param_7 = param_5;
        }
        if (param_8 != (int *)0x0) {
          *param_8 = iVar3;
        }
      }
    }
// ===== 00bad6d7 FUN_00bad6d7

void FUN_00bad6d7(int param_1,double param_2,double param_3)

{
  if (0.05 < ABS(param_2 * param_3 - 1.0)) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x2000;
  }
  *(float *)(param_1 + 0x130) = (float)param_3;
  *(float *)(param_1 + 0x134) = (float)param_2;
  return;
}



// ===== 00bb3e65 FUN_00bb3e65

void FUN_00bb3e65(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = param_1 + 2;
  param_1[3] = param_1;
  return;
}



// ===== 00bb457a FUN_00bb457a

void FUN_00bb457a(float *param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  float *pfVar1;
  uint uVar2;
  float local_24 [4];
  float local_14 [4];
  
  local_14[0] = 0.0;
  local_24[0] = param_2;
  local_24[1] = (float)param_3;
  local_24[2] = (float)param_4;
  local_24[3] = param_5;
  uVar2 = 0;
  do {
    pfVar1 = (float *)((int)local_24 + uVar2);
    if (ABS(*pfVar1) == INFINITY) {
      if (0.0 <= *pfVar1) {
        param_5 = 0.0;
      }
      else {
        param_5 = -0.0;
      }
LAB_00bb45f3:
      *(float *)((int)local_14 + uVar2) = param_5;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)local_14 + uVar2) = 0xff800000;
    }
    else {
      if (*pfVar1 != 0.0) {
        param_5 = 1.0 / *pfVar1;
        goto LAB_00bb45f3;
      }
      *(undefined4 *)((int)local_14 + uVar2) = 0x7f800000;
    }
    uVar2 = uVar2 + 4;
    if (0xf < uVar2) {
      *param_1 = local_14[0];
      param_1[1] = local_14[1];
      param_1[2] = local_14[2];
      param_1[3] = local_14[3];
      return;
    }
  } while( true );
}



// ===== 00bc2900 FUN_00bc2900

undefined4 FUN_00bc2900(byte *param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *in_ECX;
  uint uVar6;
  
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  pbVar1 = param_1 + param_2 * 4;
  iVar4 = *in_ECX;
  if (param_1 != pbVar1) {
    param_2 = 0;
    pbVar5 = param_1;
    uVar6 = *(uint *)(param_1 + *(int *)in_ECX[4] * 4);
    do {
      uVar3 = *(uint *)(param_1 + *(int *)(in_ECX[4] + param_2) * 4);
      param_2 = param_2 + 4;
      if (uVar3 < uVar6) {
        for (; pbVar5 != pbVar1; pbVar5 = pbVar5 + 4) {
          piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
          *piVar2 = *piVar2 + 1;
        }
        return 0;
      }
      piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
      *piVar2 = *piVar2 + 1;
      pbVar5 = pbVar5 + 4;
      uVar6 = uVar3;
    } while (pbVar5 != pbVar1);
  }
  in_ECX[10] = in_ECX[10] + 1;
  return 1;
}



// ===== 00bca6b0 FUN_00bca6b0

void FUN_00bca6b0(void)

{
  int in_ECX;
  
  FUN_00bc9160(*(undefined8 *)(in_ECX + 0x30),*(undefined8 *)(in_ECX + 0xb0),in_ECX + 0x10);
  return;
}



// ===== 00bcc450 FUN_00bcc450

void FUN_00bcc450(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),param_1,param_2);
  return;
}



// ===== 00bcca60 FUN_00bcca60

int FUN_00bcca60(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = *param_1;
  if (iVar1 < 0x33545845) {
    if ((iVar1 == 0x33545844) || (iVar1 == 0x31545844)) goto LAB_00bcca98;
    bVar3 = iVar1 == 0x32545844;
  }
  else {
    if (iVar1 == 0x34545844) goto LAB_00bcca98;
    bVar3 = iVar1 == 0x35545844;
  }
  if (!bVar3) {
    return *param_2 * param_1[7];
  }
LAB_00bcca98:
  uVar2 = (uint)param_1[7] >> 2;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  return *param_2 * uVar2;
}



// ===== 00bcf750 FUN_00bcf750

void FUN_00bcf750(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int local_1c;
  float *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = param_7;
  if (0 < param_7) {
    param_7 = 0;
    local_1c = param_2;
    do {
      local_10 = 0;
      if (0 < param_5) {
        iVar11 = local_1c;
        do {
          if (0 < param_6) {
            piVar12 = (int *)(param_3 + 4);
            local_18 = (float *)(param_1 + (param_7 + local_10) * 4);
            local_14 = param_6;
            do {
              iVar13 = piVar12[-1];
              iVar14 = 0;
              fVar15 = 0.0;
              if (3 < iVar13) {
                piVar9 = (int *)(*piVar12 + 8);
                iVar10 = (iVar13 - 4U >> 2) + 1;
                iVar14 = iVar10 * 4;
                do {
                  piVar1 = piVar9 + -2;
                  pfVar2 = (float *)(piVar9 + -1);
                  iVar8 = *piVar9;
                  pfVar3 = (float *)(piVar9 + 1);
                  piVar4 = piVar9 + 2;
                  pfVar5 = (float *)(piVar9 + 3);
                  piVar6 = piVar9 + 4;
                  pfVar7 = (float *)(piVar9 + 5);
                  piVar9 = piVar9 + 8;
                  iVar10 = iVar10 + -1;
                  fVar15 = *(float *)(iVar11 + *piVar1 * 4) * *pfVar2 + fVar15 +
                           *(float *)(iVar11 + iVar8 * 4) * *pfVar3 +
                           *(float *)(iVar11 + *piVar4 * 4) * *pfVar5 +
                           *(float *)(iVar11 + *piVar6 * 4) * *pfVar7;
                } while (iVar10 != 0);
              }
              if (iVar14 < iVar13) {
                piVar9 = (int *)(*piVar12 + iVar14 * 8);
                iVar13 = iVar13 - iVar14;
                do {
                  iVar14 = *piVar9;
                  pfVar2 = (float *)(piVar9 + 1);
                  piVar9 = piVar9 + 2;
                  iVar13 = iVar13 + -1;
                  fVar15 = *(float *)(iVar11 + iVar14 * 4) * *pfVar2 + fVar15;
                } while (iVar13 != 0);
              }
              if (0.0 <= fVar15) {
                if (1.0 < fVar15) {
                  fVar15 = 1.0;
                }
              }
// ===== 00bd7740 FUN_00bd7740

undefined4 * FUN_00bd7740(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (uint)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_00bd71c0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 00bd7830 FUN_00bd7830

void FUN_00bd7830(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00bd74b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 00be47d0 FUN_00be47d0

void FUN_00be47d0(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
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
  
  if ((*(char *)(in_EDX + 2) != '\0') && (0.0 < *(float *)(in_EDX + 4))) {
    local_40 = *(undefined4 *)(in_ECX + 0x30);
    local_3c = *(undefined4 *)(in_ECX + 0x34);
    puVar2 = (undefined4 *)((uint)*(byte *)(in_EDX + 3) * 0x10 + param_1);
    local_38 = *(undefined4 *)(in_ECX + 0x38);
    local_34 = *(undefined4 *)(in_ECX + 0x3c);
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    local_1c = *(undefined4 *)(unaff_ESI + 0x4c);
    local_20 = *(undefined4 *)(in_EDX + 4);
    FUN_00bdfa30(&local_40);
    return;
  }
  pfVar1 = (float *)*unaff_EDI;
  *(undefined1 *)(pfVar1 + 1) = 1;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 3;
  *unaff_EDI = pfVar1 + 4;
  return;
}



// ===== 00c09730 FUN_00c09730

void FUN_00c09730(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar16;
  float local_60;
  
  fVar13 = param_2[3] -
           (*(float *)(param_4 + 0x20) * param_2[8] + *(float *)(param_3 + 0x20) * param_2[4] +
            *param_2 * (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) +
            (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) * param_2[1] +
            *(float *)(param_4 + 0x24) * param_2[9] + *(float *)(param_3 + 0x24) * param_2[5] +
           *(float *)(param_4 + 0x28) * param_2[10] + *(float *)(param_3 + 0x28) * param_2[6] +
           param_2[2] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)));
  fVar1 = param_2[0xf] -
          (*(float *)(param_4 + 0x24) * param_2[0x15] + *(float *)(param_3 + 0x24) * param_2[0x11] +
           param_2[0xd] * (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) +
           *(float *)(param_4 + 0x20) * param_2[0x14] + *(float *)(param_3 + 0x20) * param_2[0x10] +
           (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) * param_2[0xc] +
          *(float *)(param_4 + 0x28) * param_2[0x16] + *(float *)(param_3 + 0x28) * param_2[0x12] +
          param_2[0xe] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)));
  local_60 = param_2[0x1b] *
             (param_2[0x1f] -
             (*(float *)(param_4 + 0x24) * param_2[0x1d] +
              *(float *)(param_3 + 0x24) * param_2[0x19] +
              param_2[0x1c] * *(float *)(param_4 + 0x20) +
              *(float *)(param_3 + 0x20) * param_2[0x18] +
             *(float *)(param_4 + 0x28) * param_2[0x1e] + *(float *)(param_3 + 0x28) * param_2[0x1a]
             ));
  fVar12 = fVar13 * param_2[0xb] + fVar1 * param_2[0x20];
  fVar13 = fVar13 * param_2[0x20] + param_2[0x17] * fVar1;
  if (local_60 * local_60 + fVar12 * fVar12 + fVar13 * fVar13 <= param_2[0x21] * param_2[0x21]) {
    param_5[3] = 1.0;
  }
  else {
    fVar16 = (float10)_CIsqrt();
    fVar1 = (1.0 / (float)fVar16) * param_2[0x21];
    fVar12 = fVar1 * fVar12;
    fVar13 = fVar1 * fVar13;
    local_60 = fVar1 * local_60;
    param_5[3] = fVar1;
  }
  local_60 = param_2[0x22] * local_60;
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_3 + 0x34);
  fVar3 = *(float *)(param_3 + 0x38);
  fVar14 = *(float *)(param_3 + 0x3c) * fVar12;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar5 = *(float *)(param_4 + 0x34);
  fVar6 = *(float *)(param_4 + 0x38);
  fVar15 = *(float *)(param_4 + 0x3c) * fVar12;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[2];
  *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x10) + fVar14 * *param_2;
  *(float *)(param_3 + 0x14) = fVar14 * fVar7 + *(float *)(param_3 + 0x14);
  *(float *)(param_3 + 0x18) = fVar14 * fVar8 + *(float *)(param_3 + 0x18);
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar15 * fVar9;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar15 * fVar10;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar15 * fVar11;
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  fVar9 = param_2[8];
// ===== 00c0a880 FUN_00c0a880

undefined1 FUN_00c0a880(char *param_1)

{
  return (&DAT_01166720)[*param_1];
}



// ===== 00c1dc60 FUN_00c1dc60

void FUN_00c1dc60(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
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
  float *in_EAX;
  float10 fVar14;
  
  fVar2 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
  fVar3 = *param_3 * param_2[2] - *param_2 * param_3[2];
  fVar4 = *param_2 * param_3[1] - *param_3 * param_2[1];
  fVar5 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
  if (NAN(fVar5) || fVar5 < 1.1920929e-07 == (fVar5 == 1.1920929e-07)) {
    fVar14 = (float10)_CIsqrt();
    fVar5 = 1.0 / (float)fVar14;
    fVar2 = fVar5 * fVar2;
    fVar3 = fVar3 * fVar5;
    fVar4 = fVar4 * fVar5;
    fVar6 = fVar5 * 0.0;
    fVar9 = ((param_2[6] + param_3[6]) * fVar4 +
            (param_2[5] + param_3[5]) * fVar3 + (param_3[4] + param_2[4]) * fVar2) * 0.5;
    fVar10 = param_2[6] * param_2[2] + *param_2 * param_2[4] + param_2[5] * param_2[1];
    fVar11 = param_3[6] * param_3[2] + *param_3 * param_3[4] + param_3[5] * param_3[1];
    fVar7 = ((fVar3 * param_2[2] - fVar4 * param_2[1]) * fVar11 +
            (fVar4 * param_3[1] - fVar3 * param_3[2]) * fVar10 +
            fVar9 * (param_2[1] * param_3[2] - param_2[2] * param_3[1])) * fVar5;
    fVar8 = ((*param_2 * fVar4 - param_2[2] * fVar2) * fVar11 +
            (fVar2 * param_3[2] - fVar4 * *param_3) * fVar10 +
            (*param_3 * param_2[2] - *param_2 * param_3[2]) * fVar9) * fVar5;
    fVar5 = ((fVar2 * param_2[1] - *param_2 * fVar3) * fVar11 +
            (fVar3 * *param_3 - param_3[1] * fVar2) * fVar10 +
            fVar9 * (*param_2 * param_3[1] - *param_3 * param_2[1])) * fVar5;
    iVar1 = *(int *)(param_1 + 0x38);
    if ((ABS(fVar5) <= *(float *)(iVar1 + 0x28) && ABS(fVar8) <= *(float *)(iVar1 + 0x24)) &&
        ABS(fVar7) <= *(float *)(iVar1 + 0x20)) {
      fVar9 = *param_4 - fVar7;
      fVar11 = param_4[1] - fVar8;
      fVar12 = param_4[2] - fVar5;
      fVar13 = fVar12 * fVar12 + fVar9 * fVar9 + fVar11 * fVar11;
      fVar10 = *(float *)(iVar1 + 0x38) * fVar4 +
               fVar2 * *(float *)(iVar1 + 0x30) + *(float *)(iVar1 + 0x34) * fVar3;
      fVar9 = fVar12 * fVar4 + fVar11 * fVar3 + fVar9 * fVar2;
      if (fVar10 * fVar9 <= 0.0) {
        fVar11 = param_2[10] + param_3[10];
      }
      else {
        fVar11 = param_2[9] + param_3[9];
      }
      fVar11 = (fVar11 * fVar10 + param_2[8] + param_3[8]) * 0.5;
      fVar12 = (param_2[0xb] + param_3[0xb]) * 0.5;
      fVar10 = fVar9 * fVar9;
      fVar11 = (fVar13 - fVar10) * fVar11 * fVar11;
      if (!((!NAN(fVar10) && !NAN(fVar11)) && fVar10 < fVar11 != (fVar10 == fVar11))) {
        if ((fVar12 < 1.0) && (fVar13 * 0.001 < fVar10)) {
          fVar14 = (float10)_CIsqrt();
          fVar9 = (fVar12 + (1.0 - fVar12) * (float)fVar14 * ABS(1.0 / fVar9)) * fVar9;
        }
        *in_EAX = fVar2 * fVar9 + fVar7;
        in_EAX[1] = fVar3 * fVar9 + fVar8;
        in_EAX[2] = fVar4 * fVar9 + fVar5;
        in_EAX[3] = fVar9 * fVar6 + fVar6;
        return;
      }
      *in_EAX = fVar7;
      in_EAX[1] = fVar8;
      in_EAX[2] = fVar5;
      in_EAX[3] = fVar6;
      return;
// ===== 00e96ec0 FUN_00e96ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e96ec0(void)

{
  _DAT_01942de0 = 0x7cd1d0;
  _DAT_01942de8 = 0;
  _DAT_01942df0 = 0x7cd330;
  _DAT_01942df8 = 0;
  _DAT_01942e00 = 0x7cd430;
  _DAT_01942e08 = 0;
  _DAT_01942e10 = 0x7cd180;
  _DAT_01942e18 = 0;
  return;
}




// ===== 00408140 FUN_00408140

void FUN_00408140(void)

{
  return;
}



// ===== 00408db0 FUN_00408db0

uint FUN_00408db0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_00408cf0(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 0040ec40 FUN_0040ec40

void FUN_0040ec40(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00415550 FUN_00415550

void FUN_00415550(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00418360 FUN_00418360

void FUN_00418360(void)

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
  return;
}



// ===== 00418f30 FUN_00418f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00418f30(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 local_34 [20];
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  
  FUN_00671f90();
  DAT_011b6428 = (double)extraout_ST0;
  if (DAT_011b6415 != '\0') {
    return 1;
  }
  if (*(int *)(DAT_011b63d8 + 0x68) == 0) {
    return 1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1acc) && (param_1 == 0x202)) &&
     (cVar1 = Netlib::UserIdentifier::ctor_dtor(0), cVar1 != '\0')) {
    _DAT_011e18bc = 0;
    return 1;
  }
  DAT_011b640c = 3;
  iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  if (((iVar2 != 0) && (iVar2 != DAT_011e2300)) && (iVar2 != DAT_011e6fc0)) {
    FUN_00712d50(param_1);
  }
  iVar2 = FUN_00b8599a(*(undefined4 *)(DAT_011b63d8 + 0xb0),local_34,local_20,param_1,param_2,
                       param_3);
  if (iVar2 < 0) {
    return 1;
  }
  fVar3 = 1.0;
  fVar5 = 0.0;
  fVar4 = 1.0;
  fVar6 = 0.0;
  if ((float)_DAT_0109ac60 < *(float *)(DAT_011b63d8 + 0x40)) {
    fVar3 = *(float *)(DAT_011b63d8 + 0x48) / *(float *)(DAT_011b63d8 + 0x40);
    fVar4 = *(float *)(DAT_011b63d8 + 0x4c) / *(float *)(DAT_011b63d8 + 0x44);
    goto LAB_00419141;
  }
  if (*(int *)(DAT_011b63d8 + 0x58) == 1) {
    fVar3 = (*(float *)(DAT_011b63d8 + 0x48) / 1280.0) * DAT_0109ac70;
    fVar4 = *(float *)(DAT_011b63d8 + 0x4c) / 720.0;
    fVar5 = DAT_0109ac74;
LAB_004190da:
    fVar4 = fVar4 * fVar5;
  }
  else if (*(int *)(DAT_011b63d8 + 0x58) == 0) {
    fVar3 = (*(float *)(DAT_011b63d8 + 0x48) / 640.0) * DAT_0109ac68;
    fVar4 = *(float *)(DAT_011b63d8 + 0x4c) / 480.0;
    fVar5 = DAT_0109ac6c;
    goto LAB_004190da;
  }
  fVar5 = (*(float *)(DAT_011b63d8 + 0x48) - (float)_DAT_0109ac60 * fVar3) * 0.5;
  fVar6 = (*(float *)(DAT_011b63d8 + 0x4c) - (float)_DAT_0109ac64 * fVar4) * 0.5;
LAB_00419141:
  DAT_011b641c = (int)((((float)local_14 - fVar5) - *(float *)(DAT_011b63d8 + 0x50)) / fVar3);
  DAT_011b6420 = (int)((((float)local_10 - fVar6) - *(float *)(DAT_011b63d8 + 0x54)) / fVar4);
  DAT_011b6408 = 1;
  if (*(int *)(DAT_011b63d8 + 100) == 0) {
    iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  }
  else {
    iVar2 = *(int *)(DAT_011b63d8 + 100);
  }
  *(undefined1 *)(iVar2 + 0x34) = 1;
  if (*(int *)(DAT_011b63d8 + 100) == 0) {
    iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  }
  else {
// ===== 0041e140 FUN_0041e140

void FUN_0041e140(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e0d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"StartHere");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3fe0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041e3d0 FUN_0041e3d0

uint FUN_0041e3d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c37c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d2b00041ae20);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041e890 FUN_0041e890

void FUN_0041e890(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e820();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"BetaBugs");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4c58,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041f310 FUN_0041f310

void FUN_0041f310(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00414f70(piVar6[1]);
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



// ===== 00426550 FUN_00426550

undefined4 FUN_00426550(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b55b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x298,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CPublicMatch_Preferences::ctor_dtor(uVar1);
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



// ===== 00426fc0 FUN_00426fc0

void FUN_00426fc0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00426f50();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_PC");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e84c0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00435150 FUN_00435150

void FUN_00435150(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004351a0 FUN_004351a0

void FUN_004351a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004357b0 FUN_004357b0

int FUN_004357b0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6764 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6558,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6764 != 0)) {
      *(undefined1 *)(DAT_011e6764 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6764 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6764) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6764)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6764 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6764 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6764 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6764 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6764 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00438050 FUN_00438050

undefined4 FUN_00438050(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437eb0(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00439010 FUN_00439010

undefined4 FUN_00439010(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)(DAT_011e4828 + 0x280);
  if (cVar1 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_011e4828 + 0x214);
  }
  iVar2 = *param_1;
  if (iVar2 < iVar3) {
    if (param_1[1] == 0) {
      if (cVar1 != '\0') {
        param_1[3] = *(int *)(*(int *)(DAT_011e4828 + 0x21c) + iVar2 * 4);
        *param_2 = 1;
        return 0;
      }
LAB_00439067:
      param_1[3] = 0;
      *param_2 = 1;
      return 0;
    }
    if (param_1[1] == 1) {
      if (cVar1 == '\0') goto LAB_00439067;
      param_1[3] = *(int *)(*(int *)(DAT_011e4828 + 0x22c) + iVar2 * 4);
    }
    *param_2 = 1;
  }
  return 0;
}



// ===== 00439800 FUN_00439800

void FUN_00439800(void)

{
  int iVar1;
  int in_ECX;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [20];
  wchar_t *local_2c [4];
  undefined *local_1c;
  undefined2 *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  undefined *local_4;
  
  if (*(int *)(in_ECX + 0x290) != 0) {
    iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x290));
    if (iVar1 == 0) goto LAB_00439841;
  }
  FUN_00b8103f(*(undefined4 *)(in_ECX + 0x290));
  iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x290));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x290) = 0;
  }
LAB_00439841:
  FUN_00b7bcff(L"XuiText",&local_50);
  local_4c = 0x44174000;
  local_48 = 0x43e10000;
  *(undefined4 *)(in_ECX + 0x290) = local_50;
  local_44 = 0;
  FUN_00438020(local_50);
  FUN_00b81239(local_50,&local_4c);
  FUN_00b83298(local_50,0x43ae0000,0x42960000);
  local_2c[1] = L"Si se seleccionan más opciones, se debiera acelerar el acceso a los juegos.";
  local_4 = &DAT_00f11f30;
  local_2c[0] = L"Selecting more options should speed up getting into games.";
  local_2c[2] = L"Sélectionner plus d\'options devrait accélérer l\'entrée dans les jeux.";
  local_2c[3] = L"Wenn Sie mehr Optionen auswählen, sollten Sie schneller in die Spiele kommen.";
  local_1c = &DAT_00f11ce0;
  local_18 = &DAT_00f0d35c;
  local_14 = &DAT_00f112e8;
  local_10 = &DAT_00f11ca0;
  local_c = &DAT_00f11c70;
  local_8 = &DAT_00f11c50;
  FUN_00b81a47(local_50,local_2c[DAT_01268cf8]);
  local_54 = 0;
  FUN_00b85c4f(local_40);
  FUN_00b75693(local_50,L"TextStyle",&local_54);
  FUN_00b85d1c(local_40,0x100);
  FUN_00b77cf1(local_50,local_54,0,local_40);
  FUN_00b75693(local_50,L"TextColor",&local_54);
  FUN_00b85d70(local_40,0x9e,0xca,0xeb,0xff);
  FUN_00b77cf1(local_50,local_54,0,local_40);
  FUN_00b75693(local_50,L"PointSize",&local_54);
  FUN_00b85d38(local_40,0x41600000);
  FUN_00b77cf1(local_50,local_54,0,local_40);
  FUN_00b75693(local_50,&DAT_00f10950,&local_54);
  FUN_00b85da5(local_40,L"SearchTimeHelpText");
  FUN_00b77cf1(local_50,local_54,0,local_40);
  FUN_00b81017(*(undefined4 *)(in_ECX + 4),local_50);
  thunk_FUN_00b85cb4(local_40);
  return;
}



// ===== 00441030 FUN_00441030

void FUN_00441030(undefined4 *param_1)

{
  FUN_00440f50();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 004436d0 FUN_004436d0

void FUN_004436d0(int param_1,int param_2,int param_3)

{
  LONG *lpAddend;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  undefined1 local_154 [164];
  int local_b0;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_168;
  iVar6 = (param_3 - param_1) / 0x150;
  iVar2 = (param_2 - param_1) / 0x150;
  iVar1 = iVar2;
  local_168 = iVar6;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = local_168 % iVar3;
    local_168 = iVar3;
  }
  if ((local_168 < iVar6) && (0 < local_168)) {
    local_164 = iVar2 * 0x150;
    iVar6 = local_168 * 0x150 + param_1;
    do {
      iVar1 = local_164;
      Netlib::Moniker::ctor_dtor(iVar6);
      if (iVar1 + iVar6 == param_3) {
        piVar4 = &param_1;
      }
      else {
        local_160 = iVar1 + iVar6;
        piVar4 = &local_160;
      }
      iVar1 = *piVar4;
      while (iVar1 != iVar6) {
        FUN_00442310(iVar1);
        iVar3 = (param_3 - iVar1) / 0x150;
        if (iVar2 < iVar3) {
          local_158 = local_164 + iVar1;
          piVar4 = &local_158;
        }
        else {
          piVar4 = &local_15c;
          local_15c = (iVar2 - iVar3) * 0x150 + param_1;
        }
        iVar1 = *piVar4;
      }
      FUN_00442310(local_154);
      if (local_b0 != 0) {
        lpAddend = (LONG *)(local_b0 + -4);
        LVar5 = InterlockedDecrement(lpAddend);
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(lpAddend,DAT_011e86d8);
        }
      }
      local_168 = local_168 + -1;
      iVar6 = iVar6 + -0x150;
    } while (0 < local_168);
  }
  __security_check_cookie(local_4 ^ (uint)&local_168);
  return;
}



// ===== 00444970 FUN_00444970

void FUN_00444970(undefined4 *param_1,undefined4 param_2)

{
  FUN_00444930();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00449140 FUN_00449140

undefined4 FUN_00449140(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar6 = *(undefined4 **)(in_ECX + 0x68);
  do {
    if (puVar6 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        LVar4 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
      }
      return 0;
    }
    pbVar2 = (byte *)*puVar6;
    if (pbVar2 == (byte *)0x0) {
      if (param_1 == (byte *)0x0) {
        return 1;
      }
    }
    else if (param_1 != (byte *)0x0) {
      pbVar5 = param_1;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00449187:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0044918c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00449187;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0044918c:
      if (iVar3 == 0) {
        if (param_1 == (byte *)0x0) {
          return 1;
        }
        LVar4 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
        return 1;
      }
    }
    puVar6 = puVar6 + 1;
  } while( true );
}



// ===== 00450d80 FUN_00450d80

void FUN_00450d80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004534e0 FUN_004534e0

void FUN_004534e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004551e0 FUN_004551e0

void FUN_004551e0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1d4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x1d4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x1d4) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x1d4) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 00456c00 FUN_00456c00

undefined4 * FUN_00456c00(undefined4 *param_1,uint param_2,int param_3)

{
  wchar_t *_Src;
  char cVar1;
  uint uVar2;
  size_t sVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cc89;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *param_1 = 0;
  _Src = (wchar_t *)*in_ECX;
  local_4 = 0;
  sVar3 = wcsnlen(_Src,0x7fffffff);
  uVar4 = param_2 + param_3;
  if (sVar3 < param_2 + param_3) {
    uVar4 = sVar3;
  }
  cVar1 = FUN_00466dc0(uVar2);
  if (cVar1 == '\0') {
    for (; (param_2 < uVar4 && (*(short *)(*in_ECX + param_2 * 2) != 0)); param_2 = param_2 + 1) {
      FUN_00455840(_Src[param_2]);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 0045f9a0 FUN_0045f9a0

undefined4 FUN_0045f9a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045f8c0();
  iVar2 = FUN_0045f880();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 00466680 FUN_00466680

void FUN_00466680(void *param_1,undefined4 param_2)

{
  void *pvVar1;
  
  pvVar1 = param_1;
  if (param_1 != (void *)0x0) {
    if ((DAT_011e86d4 != 0) && (DAT_011e86cc == '\0')) {
      param_1 = (void *)param_2;
      if ((*(byte *)((int)pvVar1 + -1) & 0x7f) == 0x7f) {
        (**(code **)(**(int **)((int)pvVar1 + -8) + 4))(pvVar1);
        return;
      }
      FUN_0048ae10(pvVar1,&param_1);
      return;
    }
    _aligned_free(param_1);
  }
  return;
}



// ===== 00472040 FUN_00472040

void FUN_00472040(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  in_ECX[0x1b] = 3;
  strncpy_s((char *)(in_ECX + 3),0x20,(char *)*param_2,0x20);
  *(undefined1 *)((int)in_ECX + 0x2b) = 0;
  strncpy_s((char *)(in_ECX + 0xb),0x40,(char *)*param_1,0x40);
  *(undefined1 *)((int)in_ECX + 0x6b) = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0x1c] = 2;
  return;
}



// ===== 00477df0 FUN_00477df0

void FUN_00477df0(int param_1,wchar_t *param_2,wchar_t *param_3,int param_4)

{
  undefined4 *puVar1;
  wchar_t wVar2;
  uint uVar3;
  wchar_t *pwVar4;
  int iVar5;
  size_t sVar6;
  LONG LVar7;
  int in_ECX;
  wchar_t *pwVar8;
  int iVar9;
  wchar_t *_Src;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e398;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  iVar9 = param_4;
  pwVar8 = param_2;
  _Src = param_3;
  local_10 = in_ECX;
  while (wVar2 = *pwVar8, wVar2 != L'\0') {
    while ((wVar2 != L'$' || (pwVar8[1] != L'('))) {
      pwVar8 = pwVar8 + 1;
      *_Src = wVar2;
      wVar2 = *pwVar8;
      _Src = _Src + 1;
      iVar9 = iVar9 + -1;
      if (wVar2 == L'\0') goto LAB_00477e51;
    }
    if ((*pwVar8 == L'\0') || (pwVar4 = wcschr(pwVar8,L')'), pwVar4 == (wchar_t *)0x0)) break;
    iVar5 = (int)pwVar4 - (int)pwVar8 >> 1;
    param_2 = (wchar_t *)0x0;
    std::bad_alloc::ctor_dtor(iVar5 + -1);
    wVar2 = pwVar8[2];
    pwVar8 = pwVar8 + 2;
    local_4 = 0;
    if (wVar2 != L')') {
      pwVar4 = param_2;
      do {
        pwVar8 = pwVar8 + 1;
        *pwVar4 = wVar2;
        wVar2 = *pwVar8;
        pwVar4 = pwVar4 + 1;
      } while (wVar2 != L')');
    }
    pwVar8 = pwVar8 + 1;
    param_2[iVar5 + -2] = L'\0';
    FUN_00477720(&local_10,&param_2);
    if ((local_10 != *(int *)(param_1 + 4)) &&
       (puVar1 = *(undefined4 **)(local_10 + 0x10), *(char *)(puVar1 + 1) == '\0')) {
      *(undefined1 *)(puVar1 + 1) = 1;
      FUN_00477df0(param_1,*puVar1,_Src,iVar9,uVar3);
      sVar6 = wcsnlen(_Src,0x7fffffff);
      iVar9 = iVar9 - sVar6;
      _Src = _Src + sVar6;
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    local_4 = 0xffffffff;
    if (param_2 != (wchar_t *)0x0) {
      pwVar4 = param_2 + -2;
      LVar7 = InterlockedDecrement((LONG *)pwVar4);
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(pwVar4,DAT_011e86d8);
      }
    }
  }
LAB_00477e51:
  *_Src = L'\0';
  ExceptionList = local_c;
  return;
// ===== 0047c660 FUN_0047c660

void FUN_0047c660(float *param_1)

{
  float fVar1;
  float *in_ECX;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
          param_1[3] * param_1[3];
  if (fVar2 == 0.0) {
    fVar2 = 1.0;
  }
  fVar2 = 1.0 / fVar2;
  *in_ECX = (-0.0 - fVar1) * fVar2;
  in_ECX[1] = (-0.0 - param_1[1]) * fVar2;
  in_ECX[2] = (-0.0 - param_1[2]) * fVar2;
  in_ECX[3] = fVar2 * param_1[3];
  return;
}



// ===== 004806e0 FUN_004806e0

void FUN_004806e0(void)

{
  undefined4 *in_ECX;
  
  if ((HANDLE)in_ECX[1] != (HANDLE)0x0) {
    CloseHandle((HANDLE)in_ECX[1]);
  }
  CloseHandle((HANDLE)*in_ECX);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  return;
}



// ===== 00488be0 FUN_00488be0

undefined4 FUN_00488be0(undefined4 *param_1,int param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s(param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// ===== 0048ab80 FUN_0048ab80

undefined4 FUN_0048ab80(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f70b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = malloc(0x220);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = FUN_0048a9b0(param_1,param_2);
  ExceptionList = local_c;
  return uVar2;
}



// ===== 004959f0 FUN_004959f0

undefined1 FUN_004959f0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30428;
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



// ===== 0049ab20 FUN_0049ab20

undefined4
FUN_0049ab20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  if (param_6 == 0) {
    param_6 = std::bad_alloc::ctor_dtor();
  }
  FUN_00447bb0(param_1,param_2,param_3,param_4,0,param_6);
  *(undefined4 *)(param_6 + 0x1c) = param_5;
  return param_1;
}



// ===== 0049b410 FUN_0049b410

void FUN_0049b410(void)

{
  FUN_0049aec0();
  return;
}



// ===== 004a1910 FUN_004a1910

void FUN_004a1910(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004a4050 FUN_004a4050

void FUN_004a4050(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1;
  return;
}



// ===== 004a4860 FUN_004a4860

undefined4 FUN_004a4860(undefined4 param_1)

{
  return param_1;
}



// ===== 004b2030 FUN_004b2030

void FUN_004b2030(void)

{
  if (DAT_01277a50 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a50)(1);
  }
  DAT_01277a50 = (undefined4 *)0x0;
  return;
}



// ===== 004b52b0 FUN_004b52b0

undefined4 FUN_004b52b0(undefined4 param_1)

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
  puStack_8 = &LAB_00e323b8;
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
    if (local_10 != 0) break;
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



// ===== 004b8970 FUN_004b8970

void FUN_004b8970(void)

{
  if (DAT_01277b2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277b2c)(1);
  }
  DAT_01277b2c = (undefined4 *)0x0;
  return;
}



// ===== 004bf900 FUN_004bf900

void FUN_004bf900(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      iVar4 = *(int *)(in_ECX + 4 + iVar5 * 8);
      if (iVar4 != 0) {
        uVar2 = *(uint *)(iVar4 + 0xc) & 0xffff;
        iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
        if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar4 + 0xc)) {
          iVar3 = 0;
        }
        if (iVar3 == param_1) {
          if ((iVar5 == 0) &&
             (iVar4 = FUN_004811c0(L"Can not release Biped or Object animations!"), iVar4 != 0)) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          *(undefined4 *)(in_ECX + iVar5 * 8) = 0;
          *(undefined4 *)(in_ECX + 4 + iVar5 * 8) = 0;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x10));
  }
  return;
}



// ===== 004bfa50 FUN_004bfa50

void FUN_004bfa50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  ushort *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  
  iVar9 = param_2;
  iVar28 = *(int *)(in_ECX + 4 + param_1 * 8);
  uVar10 = *(uint *)(iVar28 + 0xc) & 0xffff;
  iVar11 = (&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(iVar28 + 0xc)) {
    iVar11 = 0;
  }
  if (*(char *)(*(int *)(in_ECX + param_1 * 8) + 0xb8) == '\0') {
    uVar24 = *(undefined4 *)(iVar11 + 0x40);
  }
  else {
    uVar24 = *(undefined4 *)(iVar11 + 0x44);
  }
  iVar11 = *(int *)(param_2 + 0x24);
  iVar23 = *(int *)(param_2 + 0x30);
  iVar27 = *(int *)(param_2 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x34);
  iVar5 = *(int *)(param_2 + 0x38);
  iVar13 = *(int *)(param_2 + 0x3c) + iVar11;
  iVar28 = *(int *)(iVar28 + 8);
  iVar6 = *(int *)(iVar28 + 0x60);
  iVar18 = *(int *)(iVar28 + 0x68) + iVar6;
  iVar7 = *(int *)(iVar28 + 0x6c);
  iVar8 = *(int *)(iVar28 + 0x70);
  iVar28 = *(int *)(iVar28 + 0x74);
  FUN_00471220(uVar24);
  iVar19 = *(int *)(param_3 + 0x24);
  iVar14 = *(int *)(param_3 + 0x38) + iVar19;
  iVar15 = *(int *)(param_3 + 0x3c) + iVar19;
  iVar25 = *(int *)(param_3 + 0x30) + iVar19;
  iVar20 = *(int *)(param_3 + 0x34) + iVar19;
  iVar19 = *(int *)(param_3 + 0x2c) + iVar19;
  piVar1 = (int *)(param_2 + 0xc);
  param_2 = 0;
  if (0 < *piVar1) {
    puVar16 = (ushort *)(iVar18 + 2);
    puVar12 = (undefined4 *)(iVar27 + iVar11 + 0x18);
    do {
      uVar2 = puVar16[2];
      uVar3 = puVar16[1];
      puVar26 = (undefined4 *)((uint)puVar16[-1] * 0x10 + iVar19);
      puVar21 = (undefined4 *)((uint)*puVar16 * 0x10 + iVar19);
      *puVar26 = puVar12[-6];
      puVar22 = (undefined4 *)((uint)uVar3 * 0x10 + iVar19);
      puVar26[1] = puVar12[-5];
      puVar26[2] = puVar12[-4];
// ===== 004c7090 FUN_004c7090

int FUN_004c7090(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  short *psVar19;
  undefined4 *puVar20;
  int in_ECX;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  undefined4 *puVar28;
  float *pfVar29;
  ushort *puVar30;
  int iVar31;
  undefined4 uVar32;
  int iVar33;
  int iVar34;
  short *psVar35;
  float *pfVar36;
  float10 fVar37;
  float fVar38;
  int local_288;
  int local_280;
  float local_27c;
  int local_278;
  int local_270;
  float local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_1f4;
  int local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
// ===== 004c9320 FUN_004c9320

void FUN_004c9320(void)

{
  return;
}



// ===== 004cac60 FUN_004cac60

void FUN_004cac60(void)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  Destination = (uint *)(in_ECX + 0xdc);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 8,uVar1);
  } while (uVar2 != uVar1);
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    (**(code **)(*DAT_01279074 + 0x4c))();
  }
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xfffffff7,uVar1);
  } while (uVar2 != uVar1);
  InterlockedDecrement(&DAT_0126b688);
  return;
}



// ===== 004cbe80 FUN_004cbe80

void FUN_004cbe80(void)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  
  Destination = (uint *)(in_ECX + 0x37);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 1,uVar1);
  } while (uVar2 != uVar1);
  (**(code **)(*in_ECX + 0x3c))();
  (**(code **)(*(int *)in_ECX[0x39] + 4))();
  if ((char)in_ECX[0x19] != '\0') {
    Connect::ParamErrorBase::ctor_dtor();
  }
  if (*(char *)((int)in_ECX + 0x65) != '\0') {
    Connect::ParamErrorBase::ctor_dtor();
  }
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xfffffffe,uVar1);
  } while (uVar2 != uVar1);
  return;
}



// ===== 004d3430 FUN_004d3430

undefined4 * FUN_004d3430(void)

{
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    (**(code **)*in_ECX)();
  }
  return in_ECX + 1;
}



// ===== 004dafd0 FUN_004dafd0

void FUN_004dafd0(void)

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



// ===== 004db2f0 FUN_004db2f0

void FUN_004db2f0(void)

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



// ===== 004dbc00 FUN_004dbc00

void FUN_004dbc00(ulong param_1)

{
  int in_ECX;
  ulong uVar1;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    uVar1 = (ulong)(**(char **)(in_ECX + 0x38) != '\0');
    if ((*(char **)(in_ECX + 0x38))[1] != '\0') {
      uVar1 = uVar1 | 2;
    }
    AK::SoundEngine::SetActiveListeners(param_1,uVar1);
    AK::SoundEngine::SetGameObjectDryLevelValue(param_1,1.0);
    AK::SoundEngine::SetObjectObstructionAndOcclusion(param_1,0,0.0,0.0);
    AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)0x0,0);
  }
  return;
}



// ===== 004ddf50 FUN_004ddf50

void FUN_004ddf50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004db8b0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 004df840 FUN_004df840

void FUN_004df840(void)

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



// ===== 004eb5d0 FUN_004eb5d0

void FUN_004eb5d0(undefined4 param_1)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  local_4 = 0;
  FUN_00480b20(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  ExceptionList = local_c;
  return;
}



// ===== 004f5780 FUN_004f5780

void FUN_004f5780(void)

{
  int iVar1;
  
  iVar1 = DAT_012790c8;
  DAT_012790cc = DAT_012790cc + -1;
  if (DAT_012790cc == 0) {
    if (DAT_012790c8 != 0) {
      FUN_004f54a0();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
    DAT_012790c8 = 0;
  }
  return;
}



// ===== 0050e340 FUN_0050e340

undefined4 FUN_0050e340(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0050fe00 FUN_0050fe00

int * FUN_0050fe00(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 4);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0x10);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// ===== 0052b6f0 FUN_0052b6f0

uint FUN_0052b6f0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36ffe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  piVar4 = DAT_0127962c;
  if (DAT_0127962c == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
    if (DAT_0127962c == (int *)0x0) {
      if ((DAT_01279628 & 1) == 0) {
        DAT_01279628 = DAT_01279628 | 1;
        local_4 = 0;
        FUN_00473140(1,"cacheclean");
        local_4 = 0xffffffff;
      }
      DAT_0127962c = &DAT_0127961c;
    }
    piVar4 = DAT_0127962c;
    FUN_00471d80();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"Entity::DeletesAfterRound %016I64X, %08x : %08x",
                 *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),iVar3,
                 *(undefined2 *)(in_ECX + 0x1e));
  }
  if (iVar3 == 0) {
    ExceptionList = local_c;
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x30) & 8) == 0) {
    uVar2 = *(uint *)(iVar3 + 0x58);
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0x30) >> 3;
  }
  ExceptionList = local_c;
  return uVar2 & 1;
}



// ===== 00532a40 FUN_00532a40

void FUN_00532a40(void)

{
  int in_ECX;
  
  FUN_00532730(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0053d010 FUN_0053d010

void FUN_0053d010(void)

{
  if (DAT_01279920 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279920)(1);
  }
  DAT_01279920 = (undefined4 *)0x0;
  if (DAT_01279928 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279928)(1);
  }
  DAT_01279928 = (undefined4 *)0x0;
  return;
}



// ===== 00546a90 FUN_00546a90

void FUN_00546a90(void)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x150);
  if (iVar1 == 2) {
    *(undefined4 *)(in_ECX + 400) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x194) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x1a0) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x1a4) = 0xbf800000;
  }
  else if (((iVar1 != 3) && (iVar1 != 6)) && (iVar1 != 4)) {
    return;
  }
  fVar2 = *(float *)(in_ECX + 0x19c) - *(float *)(in_ECX + 0x198);
  if (0.0001 < fVar2) {
    *(float *)(in_ECX + 0x1c0) = 1.0 / fVar2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c0) = 0x461c4000;
  }
  fVar2 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (0.0001 < fVar2) {
    *(float *)(in_ECX + 0x1c4) = 1.0 / fVar2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c4) = 0x461c4000;
  return;
}



// ===== 0055d8a0 FUN_0055d8a0

void FUN_0055d8a0(void)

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



// ===== 0055fee0 FUN_0055fee0

void FUN_0055fee0(void)

{
  FUN_00bbb6a0();
  return;
}



// ===== 0057a4d0 FUN_0057a4d0

undefined4 * FUN_0057a4d0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  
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
        pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,0x10,uVar2,(_func_void_ptr_void_ptr *)&LAB_00578890);
        }
        *piVar1 = (int)pvVar5;
      }
      iVar7 = 0;
      if (0 < (int)in_ECX[3]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar7 = iVar7 + 1;
          ((undefined8 *)(iVar4 + iVar6))[1] = *(undefined8 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0x10;
        } while (iVar7 < (int)in_ECX[3]);
      }
    }
  }
  return in_ECX;
}



// ===== 005861a0 FUN_005861a0

void FUN_005861a0(void)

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



// ===== 00588af0 FUN_00588af0

void FUN_00588af0(void)

{
  if (DAT_01279c20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c20)(1);
  }
  DAT_01279c20 = (undefined4 *)0x0;
  return;
}



// ===== 005896f0 FUN_005896f0

int * FUN_005896f0(int *param_1,int *param_2,int *param_3)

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
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 005897f0 FUN_005897f0

void FUN_005897f0(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 0058ab80 FUN_0058ab80

void FUN_0058ab80(void)

{
  if (DAT_01279c2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c2c)(1);
  }
  DAT_01279c2c = (undefined4 *)0x0;
  return;
}



// ===== 0058edc0 FUN_0058edc0

void FUN_0058edc0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    uVar2 = FUN_0058dde0(iVar1,iVar1,*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// ===== 00591a00 FUN_00591a00

void FUN_00591a00(undefined4 *param_1,void *param_2,void *param_3)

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



// ===== 00594550 FUN_00594550

uint FUN_00594550(int param_1)

{
  int iVar1;
  uint in_EAX;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 3)) {
    return (uint)*(byte *)(iVar1 + 0x15);
  }
  return (uint)*(byte *)(iVar1 + 0x14);
}



// ===== 00594660 FUN_00594660

void FUN_00594660(undefined4 param_1,undefined4 param_2)

{
  FUN_005da2d0(param_1,param_2);
  return;
}



// ===== 00594dd0 FUN_00594dd0

void FUN_00594dd0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0059ea00 FUN_0059ea00

void FUN_0059ea00(void)

{
  FUN_0059d9e0();
  return;
}



// ===== 005aa980 FUN_005aa980

void FUN_005aa980(void)

{
  if (DAT_01279d14 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d14)(1);
  }
  DAT_01279d14 = (undefined4 *)0x0;
  return;
}



// ===== 005ad6f0 FUN_005ad6f0

void FUN_005ad6f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 005b2870 FUN_005b2870

void FUN_005b2870(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    FUN_00588470((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00588470(0);
  return;
}



// ===== 005b3840 FUN_005b3840

void FUN_005b3840(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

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



// ===== 005b3d80 FUN_005b3d80

void FUN_005b3d80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    FUN_005b3c00(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// ===== 005c1550 FUN_005c1550

void FUN_005c1550(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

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



// ===== 005d7390 FUN_005d7390

void FUN_005d7390(void)

{
  FUN_005d6e50();
  return;
}



// ===== 005de8f0 FUN_005de8f0

undefined4
FUN_005de8f0(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  float local_c;
  float local_8;
  float local_4;
  
  iVar11 = *param_2;
  iVar6 = **(int **)(DAT_01279d80 + 0x3c0);
  if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
    iVar11 = 1;
  }
  else {
    iVar11 = 0;
  }
  if ((*(ushort *)
        (*(int *)(iVar6 + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(iVar6 + 0x30 + iVar11 * 8) + 0x20 + param_2[1] * 0x40) +
                   param_2[2] * 2) * 0x1c2 + param_2[4] + param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1)
  {
    fVar1 = (float)param_2[5];
    fVar2 = (float)param_1[5];
    fVar3 = (float)param_2[7];
    fVar4 = (float)param_1[7];
    iVar11 = *param_1;
    fVar7 = (fVar2 - fVar1) * (fVar2 - fVar1) +
            ((float)param_1[6] - (float)param_2[6]) * ((float)param_1[6] - (float)param_2[6]) +
            (fVar4 - fVar3) * (fVar4 - fVar3);
    fVar8 = (float)param_1[6] - (float)param_2[6];
    if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
    }
    fVar5 = *(float *)(iVar11 * 0x5c + 0x40 + iVar6);
    if (((*param_3 * *param_3 <= fVar7) || (2.0 < ABS(fVar8))) &&
       ((fVar7 <= param_3[1] * param_3[1] && (ABS(fVar8) < param_3[1])))) {
      bVar9 = false;
      if (fVar8 < 0.0) {
        fVar7 = fVar8 * -1.0 + fVar5;
        fVar5 = *param_4 + fVar5;
        if (fVar7 <= fVar5) {
          fVar7 = fVar5;
        }
        fVar5 = fVar7 + fVar8;
      }
      else {
        fVar5 = *param_4;
        fVar7 = fVar5 + fVar8;
        bVar9 = true;
      }
      fVar5 = SQRT((fVar5 * 2.0) / DAT_010f41b0);
      local_8 = SQRT((fVar7 * 2.0) / DAT_010f41b0);
      fVar7 = local_8 + fVar5;
      local_4 = 1.0 / fVar7;
      local_c = local_4 * (fVar1 - fVar2);
      local_4 = (fVar3 - fVar4) * local_4;
      if (bVar9) {
        local_8 = fVar5;
      }
      local_8 = DAT_010f41b0 * local_8;
      cVar10 = FUN_005dd5e0(param_1,&local_c,param_7,fVar7);
      if (cVar10 != '\0') {
        *param_5 = SQRT((fVar2 - fVar1) * (fVar2 - fVar1) + 0.0 + (fVar4 - fVar3) * (fVar4 - fVar3))
                   / ((param_3[1] - *param_3) * 0.5 + *param_3);
// ===== 005ec780 FUN_005ec780

void FUN_005ec780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ebd90(param_1,param_2,param_3);
  return;
}



// ===== 0060ad10 FUN_0060ad10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0060ad10(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_36 [2];
  int aiStack_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40191;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_36 + -0xe);
  ExceptionList = &local_c;
  iVar3 = DAT_01279f14 + 1;
  bVar7 = DAT_01279f14 == 0;
  DAT_01279f14 = iVar3;
  if (bVar7) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
    DAT_01279f00 = DAT_01277958;
    DAT_01277958 = EncodePointer(FUN_006094c0);
    std::bad_alloc::ctor_dtor(uVar2);
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    iVar3 = (*(code *)PTR__aligned_malloc_0110ecbc)(0xa68,0x10);
    uStack_4 = 0;
    if (iVar3 == 0) {
      DAT_01279ef4 = 0;
    }
    else {
      DAT_01279ef4 = CustomMemory::ctor_dtor();
    }
    uStack_4 = 0xffffffff;
    iVar3 = (*(code *)PTR__aligned_malloc_0110ecbc)(0x330,0x10);
    uStack_4 = 1;
    if (iVar3 == 0) {
      DAT_01279ef8 = (int *)0x0;
    }
    else {
      DAT_01279ef8 = (int *)hkThreadMemory::ctor_dtor(DAT_01279ef4,0x10);
    }
    uVar1 = *(undefined4 *)(&DAT_010f41c8 + param_1 * 4);
    uStack_4 = 0xffffffff;
    _DAT_01279ef0 = 0;
    hkDefaultStreambufFactory::ctor_dtor(DAT_01279ef4,DAT_01279ef8,&DAT_006094f0,0);
    TlsGetValue(DAT_0195b754);
    iVar3 = FUN_00a49c70(0x20,0x16);
    *(undefined2 *)(iVar3 + 4) = 0x20;
    uStack_4 = 2;
    DAT_01279efc = HavokError::ctor_dtor();
    uStack_4 = 0xffffffff;
    FUN_0060a0b0(DAT_01279efc);
    if (*(short *)(DAT_01279efc + 4) != 0) {
      *(short *)(DAT_01279efc + 6) = *(short *)(DAT_01279efc + 6) + 1;
    }
    TlsGetValue(DAT_0195b754);
    DAT_01279eac = FUN_00a49ed0(uVar1,1);
    (**(code **)(*DAT_01279ef8 + 8))(DAT_01279eac,uVar1);
    aiStack_34[5] = 0x1f400;
    aiStack_34[6] = 0x1f400;
    iVar6 = 0x7d000;
    aiStack_34[7] = 64000;
    aiStack_34[8] = 64000;
// ===== 0060f5a0 FUN_0060f5a0

void FUN_0060f5a0(int *param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_6 [6];
  
  iVar1 = param_2;
  param_2 = *(uint *)(param_2 + 0x2c) & 0x1f;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  if (*(int *)(iVar1 + 0x10) == 0) {
    (**(code **)(*param_1 + 0x1c))(&DAT_01277b08,8);
    return;
  }
  FUN_0062dfb0(*(int *)(iVar1 + 0x10));
  (**(code **)(*param_1 + 0x1c))(auStack_6 + -10,8);
  return;
}



// ===== 0061c1d0 FUN_0061c1d0

void FUN_0061c1d0(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = param_1[2];
  fVar2 = param_2[1];
  fVar3 = param_1[1];
  fVar4 = param_2[2];
  fVar5 = *param_2;
  fVar6 = *param_1;
  fVar7 = param_1[3];
  fVar8 = param_2[1];
  fVar9 = *param_1;
  fVar10 = param_2[3];
  fVar11 = param_2[3];
  fVar12 = param_1[1];
  fVar13 = param_1[3];
  in_ECX[2] = fVar11 * param_1[2] + ((fVar5 * fVar3 - fVar6 * fVar2) - param_2[2] * fVar7);
  *in_ECX = fVar9 * fVar11 + ((fVar2 * fVar1 - fVar4 * fVar3) - fVar5 * fVar7);
  in_ECX[1] = fVar12 * fVar11 + ((fVar6 * fVar4 - fVar5 * fVar1) - fVar7 * fVar8);
  in_ECX[3] = fVar13 * fVar11 + (0.0 - fVar7 * fVar10);
  in_ECX[3] = *param_1 * *param_2 + param_1[1] * param_2[1] + param_2[2] * param_1[2] +
              param_1[3] * param_2[3];
  return;
}



// ===== 0062e1f0 FUN_0062e1f0

void FUN_0062e1f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
  iVar1 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (iVar1 == 10) {
      iVar3 = 0;
      iVar1 = (**(code **)(*(int *)(param_2 + 0x10) + 4))();
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          FUN_0062e1f0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + iVar1),param_3);
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + 0x10;
          iVar2 = (**(code **)(*(int *)(param_2 + 0x10) + 4))();
        } while (iVar3 < iVar2);
      }
      return;
    }
    if (iVar1 != 0x1c) break;
    param_2 = *(int *)(param_2 + 0x14);
    std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
    iVar1 = *(int *)(param_2 + 0xc);
  }
  return;
}



// ===== 0062ed00 FUN_0062ed00

void FUN_0062ed00(undefined4 param_1)

{
  FUN_0065d800(param_1,0x3f);
  return;
}



// ===== 0062fc20 FUN_0062fc20

void FUN_0062fc20(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 8;
  puVar2 = param_1;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
    FUN_0065d500(puVar2);
  } while (iVar1 != 0);
  *param_1 = 0;
  return;
}



// ===== 00630570 FUN_00630570

void FUN_00630570(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84));
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x2d0) == *param_1) {
    FUN_00630310();
  }
  if (*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2) {
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  }
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = 0;
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 * 0x50 + 0x80 + in_ECX) = 0;
  *(undefined4 *)(iVar1 * 0x50 + 0x84 + in_ECX) = 0x80000000;
  *(undefined1 *)(*param_1 + 1 + in_ECX) = 0;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  FUN_006320c0();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 006351b0 FUN_006351b0

void FUN_006351b0(void)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0x208) != '\0') && (*(char *)(in_ECX + 0xcb) != '\0')) {
    FUN_006689c0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  }
  if ((*(int *)(in_ECX + 0xbc) != 1) || ((*(byte *)(in_ECX + 0x2c2) & 0xe0) != 0x80))
  goto LAB_0063543a;
  _Dst = (undefined4 *)(in_ECX + 0x428);
  if (*(char *)(in_ECX + 0xcd) == '\0') {
    *(undefined8 *)(in_ECX + 0x454) = *(undefined8 *)(in_ECX + 0x18c);
    *(undefined8 *)(in_ECX + 0x45c) = *(undefined8 *)(in_ECX + 0x194);
    *(undefined8 *)(in_ECX + 0x430) = *(undefined8 *)(in_ECX + 0x116);
    *(undefined8 *)(in_ECX + 0x438) = *(undefined8 *)(in_ECX + 0x11e);
    *(undefined8 *)(in_ECX + 0x440) = *(undefined8 *)(in_ECX + 0x126);
    *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(in_ECX + 0x186);
    *(undefined8 *)(in_ECX + 0x448) = *(undefined8 *)(in_ECX + 0x12e);
    *_Dst = *(undefined4 *)(in_ECX + 0x182);
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(in_ECX + 0x136);
    uVar3 = w_ResetEvent();
    iVar2 = Ordinal_5323(*(undefined4 *)(in_ECX + 0x41c),0xfe,_Dst,uVar3);
    if (iVar2 != 0x3e5) {
      puVar4 = DAT_0153b700;
      if (DAT_0153b700 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b700 == (undefined *)0x0) {
          if ((DAT_0153b710 & 2) == 0) {
            DAT_0153b710 = DAT_0153b710 | 2;
            uStack_4 = 1;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b700 = &DAT_0153b6f4;
        }
        puVar4 = DAT_0153b700;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar3 = w_Ordinal_1082();
        FUN_006337a0(puVar4,"migration to server failed with error = %08x, extended error = %08x",
                     iVar2,uVar3);
      }
      goto LAB_00635427;
    }
  }
  else {
    memset(_Dst,0,0x3c);
    uVar3 = *(undefined4 *)(in_ECX + 0xc4);
    uVar1 = w_ResetEvent();
    iVar2 = Ordinal_5323(*(undefined4 *)(in_ECX + 0x41c),uVar3,_Dst,uVar1);
    if (iVar2 != 0x3e5) {
      puVar4 = DAT_0153b714;
      if (DAT_0153b714 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b714 == (undefined *)0x0) {
          if ((DAT_0153b710 & 1) == 0) {
            DAT_0153b710 = DAT_0153b710 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
// ===== 006390d0 FUN_006390d0

void FUN_006390d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x18);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(unaff_EBX,iVar1,in_ECX + 0x60);
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  return;
}



// ===== 00643a00 FUN_00643a00

void FUN_00643a00(byte param_1)

{
  FUN_0065eb00();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 0065a700 FUN_0065a700

void FUN_0065a700(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  bool bVar4;
  
  iVar2 = *(int *)(in_ECX + 0x18c);
  bVar4 = false;
  while ((iVar2 != in_ECX + 0x194 && (!bVar4))) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + 0x44);
    }
    bVar4 = *(int *)(*piVar1 + 0xdc) == *piVar3;
  }
  return;
}



// ===== 0065a760 FUN_0065a760

void FUN_0065a760(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = *(int *)(in_ECX + 0x18c);
  iVar3 = 0;
  while ((iVar2 != in_ECX + 0x194 && (iVar3 == 0))) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x44);
    }
    iVar3 = 0;
    if (*(int *)(*piVar1 + 0xdc) == *piVar4) {
      iVar3 = *piVar1;
    }
  }
  return;
}



// ===== 0065d5d0 FUN_0065d5d0

void FUN_0065d5d0(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// ===== 0065ff70 FUN_0065ff70

void FUN_0065ff70(int param_1,int param_2)

{
  int *in_ECX;
  undefined *puVar1;
  bool bVar2;
  undefined8 *puStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  short local_40;
  undefined6 uStack_3e;
  wchar_t local_38 [6];
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4504e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_54;
  uStack_64 = DAT_01106d90 ^ (uint)(local_38 + -0x14);
  ExceptionList = &local_c;
  in_ECX[1] = param_2;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 0x114) = 1;
  *(undefined1 *)((int)in_ECX + 0x451) = 0;
  *in_ECX = param_1;
  local_50 = 0x72006500730055;
  local_48 = 0x65006c00690046;
  _local_40 = CONCAT62(0x610064002e,(short)param_2 + 0x30);
  puStack_68 = &local_54;
  local_38[0] = L't';
  local_38[1] = L'\0';
  piStack_6c = in_ECX + 4;
  puStack_70 = &local_50;
  local_54 = 0x400;
  local_38[2] = L'\0';
  local_38[3] = L'\0';
  local_38[4] = L'\0';
  local_38[5] = L'\0';
  local_2c = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  Ordinal_5344(*(undefined4 *)(param_1 + 0x50),3,0,0);
  puVar1 = DAT_0153e0fc;
  bVar2 = DAT_0153e0fc == (undefined *)0x0;
  in_ECX[0x112] = 0;
  in_ECX[0x113] = -0x80000000;
  *(undefined1 *)((int)in_ECX + 0x452) = 1;
  if (bVar2) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e0fc == (undefined *)0x0) {
      if ((DAT_0153e0f8 & 1) == 0) {
        DAT_0153e0f8 = DAT_0153e0f8 | 1;
        local_24 = local_24 & 0xffffffff;
        FUN_00633920(1,"user-storage");
        local_24 = CONCAT44(0xffffffff,(undefined4)local_24);
      }
      DAT_0153e0fc = &DAT_0153e0ec;
    }
    puVar1 = DAT_0153e0fc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"opened user storage file %d local user %d",in_ECX[1],
                 *(undefined4 *)(*in_ECX + 0x50));
// ===== 006622e0 FUN_006622e0

void FUN_006622e0(void)

{
  char *in_ECX;
  
  if ((((*in_ECX == '\0') || (in_ECX[1] != '\0')) && (DAT_010fc770 != '\0')) &&
     (DAT_010fc779 != '\0')) {
    if (*in_ECX == '\0') {
      FUN_00661c30(&DAT_010fc778);
      *in_ECX = '\x01';
      FUN_00661ed0();
      return;
    }
    FUN_006621d0(&DAT_010fc778);
  }
  return;
}



// ===== 00662330 FUN_00662330

void FUN_00662330(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined *puVar4;
  char *pcVar5;
  undefined1 local_28 [2];
  undefined1 auStack_26 [22];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4539e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_28;
  uVar1 = DAT_01106d90 ^ (uint)(local_28 + -0x10);
  ExceptionList = &local_c;
  FUN_0066a3f0(local_28,0x15);
  if (199 < *(uint *)(in_ECX + 0xc)) {
    memmove((void *)(in_ECX + 0x10),(void *)(in_ECX + 0x20),0xc70);
    *(undefined4 *)(in_ECX + 0xc) = 199;
  }
  puVar4 = DAT_0153e25c;
  iVar3 = *(int *)(in_ECX + 0xc);
  *(int *)(in_ECX + 0xc) = iVar3 + 1;
  puVar2 = (undefined4 *)((iVar3 + 1) * 0x10 + in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(in_ECX + 1) = 1;
  if (puVar4 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e25c == (undefined *)0x0) {
      if ((DAT_0153e258 & 1) == 0) {
        DAT_0153e258 = DAT_0153e258 | 1;
        local_4 = 0;
        FUN_00633920(1,"bandwidth-history:report");
        local_4 = 0xffffffff;
      }
      DAT_0153e25c = &DAT_0153e24c;
    }
    puVar4 = DAT_0153e25c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    pcVar5 = "success";
    if (*(char *)(param_1 + 3) == '\0') {
      pcVar5 = "failure";
    }
    iVar3 = FUN_00632250();
    FUN_006337a0(puVar4,"%s: new outbound report: %s on %s at %dkbps",*(undefined4 *)(iVar3 + 4),
                 pcVar5,local_28,(uint)param_1[2] / 1000);
  }
  FUN_00661ed0();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_28);
  return;
}



// ===== 00669b80 FUN_00669b80

int FUN_00669b80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45e0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01540990 < 37999) {
    iVar1 = (&DAT_01540994)[DAT_01540990];
    (&DAT_01540994)[DAT_01540990] = 0;
    DAT_01540990 = DAT_01540990 + 1;
    *(undefined1 *)(iVar1 + 0x2c) = 1;
    w_memmove(param_1,param_2);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0x80000000;
    ExceptionList = local_c;
    return iVar1;
  }
  puVar3 = DAT_01540974;
  if (DAT_01540974 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_01540974 == (undefined *)0x0) {
      if ((DAT_01540970 & 1) == 0) {
        DAT_01540970 = DAT_01540970 | 1;
        local_4 = 0;
        FUN_00633920(3,"outbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_01540974 = &DAT_01540964;
    }
    puVar3 = DAT_01540974;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar2 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    FUN_006337a0(puVar3,"%s: Out of free OutboundFragments!",puVar2 + 1);
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0066ae70 FUN_0066ae70

undefined4 FUN_0066ae70(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x8078) >> 8),
                  *(int *)(*(int *)(in_ECX + 0x8078) + 0x174) != 0);
}



// ===== 0066d180 FUN_0066d180

void FUN_0066d180(uint *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar2 = *in_ECX;
  iVar3 = in_ECX[2];
  *param_1 = iVar2 - iVar3;
  w_memset(param_1 + 1,0,(iVar2 - iVar3) + 7U >> 3);
  uVar4 = 0;
  if (*param_1 != 0) {
    do {
      if (*(char *)(((*in_ECX - uVar4) - 1 & 0x7f) + 0x14 + (int)in_ECX) != '\0') {
        pbVar1 = (byte *)((uVar4 >> 3) + 4 + (int)param_1);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar4 & 7);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *param_1);
  }
  return;
}



// ===== 006725e0 FUN_006725e0

void FUN_006725e0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x14) {
    *(undefined8 *)((int)param_3 + -0x14) = *(undefined8 *)(param_2 + -0x14);
    *(undefined8 *)((int)param_3 + -0xc) = *(undefined8 *)(param_2 + -0xc);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = (undefined8 *)((int)param_3 + -0x14);
  }
  return;
}



// ===== 00673790 FUN_00673790

void FUN_00673790(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x14 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x14;
  }
  FUN_00673490(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x14;
  return;
}



// ===== 00674a10 FUN_00674a10

int FUN_00674a10(void)

{
  DAT_0193da90 = DAT_0193da90 + -1;
  if (DAT_0193da90 == 0) {
    CloseHandle(DAT_0126b684);
    DAT_0126b684 = (HANDLE)0x0;
    w_Ordinal_5017();
    FUN_00671b10();
    FUN_004723f0();
    FUN_00466390();
    FUN_0048a6c0();
    FUN_00466570();
    FUN_00487630();
  }
  return DAT_0193da90;
}



// ===== 0067c010 FUN_0067c010

void FUN_0067c010(undefined4 *param_1)

{
  char cVar1;
  size_t local_4;
  
  local_4 = 0;
  cVar1 = FUN_00466df0();
  if (cVar1 == '\0') {
    local_4 = strnlen((char *)*param_1,0x7fffffff);
  }
  FUN_0062ebf0(&local_4);
  if (local_4 != 0) {
    FUN_0062fac0(*param_1,local_4);
  }
  return;
}



// ===== 0067ed20 FUN_0067ed20

void FUN_0067ed20(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  LONG LVar4;
  DWORD DVar5;
  int in_ECX;
  int local_404;
  uint local_400;
  int local_3fc [93];
  undefined1 local_288 [64];
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined1 local_238 [552];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47116;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_404;
  ExceptionList = &local_c;
  if ((((DAT_0193e588 == 7) &&
       (cVar2 = FUN_0063d190(DAT_01106d90 ^ (uint)(local_3fc + -5)), cVar2 != '\0')) &&
      (DAT_0193e588 != 0)) && (DAT_0193e52c == 0)) {
    Netlib::KeyPair::ctor_dtor();
    local_3fc[1] = 0x41444731;
    FUN_00454d40(DAT_0193f65c + 0xe4);
    FUN_0050edd0(&DAT_0193f288);
    FUN_00454dd0(&DAT_0193efb8);
    iVar3 = FUN_00632250();
    FUN_00467360(*(undefined4 *)(iVar3 + 4));
    local_4 = 0;
    FUN_00469880(&local_404,local_3fc);
    local_4 = CONCAT31(local_4._1_3_,2);
    if ((local_3fc[0] != 0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_3fc[0] + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_3fc[0] + -4,DAT_011e86d8);
    }
    iVar3 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
      uVar1 = *(uint *)(DAT_01279fd8 + 0x2d0);
LAB_0067ee93:
      std::bad_alloc::ctor_dtor(uVar1 * 0x40 + 0x178 + iVar3);
    }
    else {
      local_400 = 0;
      do {
        cVar2 = FUN_006303a0(&local_400);
        if (cVar2 != '\0') {
          uVar1 = local_400;
          goto LAB_0067ee93;
        }
        local_400 = local_400 + 1;
      } while ((int)local_400 < 4);
    }
    w__vswprintf_c_l(local_288,&DAT_00f10e58,local_404);
    local_248 = *(undefined4 *)(in_ECX + 0x108);
    local_244 = *(undefined4 *)(in_ECX + 0x10c);
    local_240 = DAT_0193e530;
    if ((DAT_0193e150 == 0) || (DVar5 = GetTickCount(), DAT_0193e150 + 1000 < DVar5)) {
      DAT_0193e150 = GetTickCount();
      Netlib::PortAddress::ctor_dtor(local_3fc + 1);
      FUN_0065fa90(local_238);
    }
    if ((local_404 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_404 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_404 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_404);
  return;
// ===== 00684600 FUN_00684600

void FUN_00684600(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e477be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 8) == 1) {
    if ((char)param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar2 = FUN_00668f70();
    if (cVar2 != '\0') {
      iVar3 = w_Ordinal_1083();
      if (iVar3 == 0) {
        FUN_00634c90(*(undefined4 *)(in_ECX + 0x30),in_ECX + 0x7c,0);
        iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
        if (iVar3 == 0) {
          param_1 = 0;
        }
        else {
          param_1 = Netlib::UserIdentifier::ctor_dtor(in_ECX + 4,0);
        }
        FUN_00635a30(&param_1);
        *(undefined4 *)(in_ECX + 8) = 2;
      }
      else {
        piVar5 = DAT_0193e260;
        if (DAT_0193e260 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e260 == (int *)0x0) {
            if ((DAT_0193e25c & 1) == 0) {
              DAT_0193e25c = DAT_0193e25c | 1;
              local_4 = 0;
              FUN_00473140(3,"MirroredSession");
              local_4 = 0xffffffff;
            }
            DAT_0193e260 = &DAT_0193e250;
          }
          piVar5 = DAT_0193e260;
          FUN_00471d80();
        }
        iVar1 = *piVar5;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
          uVar4 = w_Ordinal_1082();
          FUN_00472900(piVar5,"XSessionCreate failed with error = %08x, extended error = %08x",iVar3
                       ,uVar4);
        }
        *(undefined4 *)(in_ECX + 8) = 3;
      }
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00689870 FUN_00689870

void FUN_00689870(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = FUN_006894f0(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x149) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x149);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x149);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x149);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x149);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// ===== 0068a370 FUN_0068a370

void FUN_0068a370(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47ecb;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0xe;
  *(undefined4 *)(iVar2 + 0xf8) = *puStack_4;
  *(undefined4 *)(iVar2 + 0xfc) = puStack_4[1];
  *(undefined4 *)(iVar2 + 0x100) = puStack_4[2];
  *(undefined4 *)(iVar2 + 0x104) = puStack_4[3];
  *(undefined4 *)(iVar2 + 0x108) = puStack_4[4];
  *(undefined4 *)(iVar2 + 0x10c) = puStack_4[5];
  ExceptionList = pvVar1;
  return;
}



// ===== 0068ae50 FUN_0068ae50

void FUN_0068ae50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068ab20(param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 00696c00 FUN_00696c00

void FUN_00696c00(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4930a;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  piVar6 = DAT_0193fd5c;
  if (DAT_0193fd5c == (int *)0x0) {
    FUN_00471d60(uVar5);
    if (DAT_0193fd5c == (int *)0x0) {
      if ((DAT_0193fd58 & 1) == 0) {
        DAT_0193fd58 = DAT_0193fd58 | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193fd5c = &DAT_0193fd4c;
    }
    piVar6 = DAT_0193fd5c;
    FUN_00471d80();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    puVar2 = (&PTR_s_authority_ok_010ff94c)[*(int *)(param_1 + 0x10)];
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    FUN_00472900(piVar6,"Received PartyDestinationResponseMessage message from %s, response is %s",
                 puVar3 + 1,puVar2);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x8080) == *(int *)(in_ECX + 0xca8)) {
    cVar4 = FUN_00693710();
    if (cVar4 == '\0') {
      piVar6 = DAT_0193fd48;
      if (DAT_0193fd48 == (int *)0x0) {
        FUN_00471d60(uVar5);
        if (DAT_0193fd48 == (int *)0x0) {
          if ((DAT_0193fd58 & 2) == 0) {
            DAT_0193fd58 = DAT_0193fd58 | 2;
            local_4 = 1;
            FUN_00473140(2,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193fd48 = &DAT_0193fd3c;
        }
        piVar6 = DAT_0193fd48;
        FUN_00471d80();
      }
      iVar1 = *piVar6;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
        FUN_00472900(piVar6,"Non-leader received PartyDestinationResponseMessage");
      }
    }
    else {
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 1:
        *(undefined4 *)(in_ECX + 0x12c0) = 1;
        *(undefined1 *)(in_ECX + 0x15fd) = 0;
        break;
      case 2:
        *(undefined4 *)(in_ECX + 0x12c0) = 2;
        *(undefined1 *)(in_ECX + 0x15fd) = 0;
// ===== 006a0fa0 FUN_006a0fa0

void FUN_006a0fa0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  void *unaff_EBX;
  int *piVar5;
  bool bVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49dbe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar2 = FUN_00641a60(param_1 + 0xd4,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (cVar2 != '\0') {
    uVar3 = FUN_00641a70(param_1 + 0xd4,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                         &PCNetwork::PartyClient::RTTI_Type_Descriptor,0);
    iVar4 = __RTDynamicCast(uVar3);
    piVar5 = DAT_019419d4;
    if (*(int *)(param_1 + 0xd0) == 0) {
      iVar1 = *(int *)(param_1 + 0x11c);
      uVar3 = 0;
      if (iVar1 == 2) {
        uVar3 = 1;
      }
      else if (iVar1 == 4) {
        uVar3 = 2;
      }
      else if (iVar1 == 8) {
        uVar3 = 3;
      }
      else if (iVar1 == 0x10) {
        uVar3 = 4;
      }
      else if (iVar1 == 0x20) {
        uVar3 = 5;
      }
      bVar6 = DAT_019419d4 == (int *)0x0;
      *(undefined4 *)(iVar4 + 0xb28) = uVar3;
      if (bVar6) {
        FUN_00471d60();
        if (DAT_019419d4 == (int *)0x0) {
          if ((DAT_019419d0 & 1) == 0) {
            DAT_019419d0 = DAT_019419d0 | 1;
            puStack_8 = (undefined1 *)0x0;
            FUN_00473140(1,"party");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_019419d4 = &DAT_019419c4;
        }
        piVar5 = DAT_019419d4;
        FUN_00471d80();
      }
      iVar4 = *piVar5;
      if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
          (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
        FUN_00472900(piVar5,"Client State %d applied",uVar3);
      }
    }
  }
  ExceptionList = unaff_EBX;
  return;
}



// ===== 006b3a20 FUN_006b3a20

void FUN_006b3a20(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  int local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a5b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  local_14 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  iVar4 = 0;
  local_4 = 0;
  if (piVar2 != piVar1) {
    do {
      if (piVar2[2] == param_1) {
        iVar4 = iVar4 + 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar1);
    if (iVar4 != 0) {
      piVar1 = *(int **)(in_ECX + 0x10);
      piVar2 = (int *)*piVar1;
      if (piVar2 != piVar1) {
        do {
          iVar4 = piVar2[2];
          if (*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x270)) {
            local_18 = iVar4;
            if (piVar2 != *(int **)(in_ECX + 0x10)) {
              *(int *)piVar2[1] = *piVar2;
              *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
              FUN_00466680(piVar2,DAT_011e86d8);
            }
            iVar4 = *(int *)(in_ECX + 0x1c);
            iVar3 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_18);
            std::length_error::ctor_dtor(1);
            *(int *)(iVar4 + 4) = iVar3;
            **(int **)(iVar3 + 4) = iVar3;
            lpCriticalSection = local_14;
            break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != piVar1);
      }
      FUN_006b3410(&param_1);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 006b6fd0 FUN_006b6fd0

uint FUN_006b6fd0(float *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))(param_1);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x30) + 0x2c))(param_1);
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 0x2c))(param_1);
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(param_1);
    return (uint)(longlong)ROUND(fVar6 * (float10)255.0) & 0xff |
           ((uint)(longlong)ROUND(fVar5 * (float10)255.0) & 0xff |
           ((int)(longlong)ROUND(fVar4 * (float10)255.0) << 8 |
           (uint)(longlong)ROUND(fVar3 * (float10)255.0) & 0xff) << 8) << 8;
  }
  iVar1 = (int)((float)*(int *)(in_ECX + 8) * *param_1) * 4;
  iVar2 = iVar1 + *(int *)(in_ECX + 0x1c);
  return CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar1 + *(int *)(in_ECX + 0x1c)),
                                    *(undefined1 *)(iVar2 + 1)),*(undefined1 *)(iVar2 + 2)),
                  *(undefined1 *)(iVar2 + 3));
}



// ===== 006c40d0 FUN_006c40d0

undefined4 FUN_006c40d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006e0cc0 FUN_006e0cc0

int FUN_006e0cc0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  iVar1 = iVar2 + 1;
  if (in_ECX[1] < iVar1) {
    in_ECX[1] = iVar1;
  }
  if ((in_ECX[3] < iVar1) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
    if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    pvVar4 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_006a5020);
    }
    if (in_ECX[2] != 0) {
      iVar1 = in_ECX[3];
      if (iVar2 < in_ECX[3]) {
        iVar1 = iVar2;
      }
      while (iVar1 != 0) {
        *(undefined4 *)((int)pvVar4 + (iVar1 + -1) * 4) =
             *(undefined4 *)(in_ECX[2] + -4 + iVar1 * 4);
        iVar1 = iVar1 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = (int)pvVar4;
    in_ECX[3] = uVar3;
  }
  *in_ECX = iVar2 + 1;
  *(undefined4 *)(in_ECX[2] + iVar2 * 4) = *param_1;
  return iVar2;
}



// ===== 006ec010 FUN_006ec010

void FUN_006ec010(void)

{
  if (DAT_01942bf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bf4)(1);
  }
  DAT_01942bf4 = (undefined4 *)0x0;
  return;
}



// ===== 006f4280 FUN_006f4280

void FUN_006f4280(int param_1,char param_2)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  byte abStack_94 [132];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cd97;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_e4;
  ExceptionList = &local_c;
  iStack_e0 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_d8 + -0x1c));
  *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
  *(undefined4 *)(in_ECX + 0x324) = 8;
  FUN_0063d200(0);
  memset(abStack_94,0,0x82);
  uStack_c8 = *(undefined4 *)(param_1 + 0x48);
  uStack_c4 = *(undefined4 *)(param_1 + 0x4c);
  FUN_00487660(&uStack_c8,8,&uStack_c0);
  w__vswprintf_c_l(abStack_94,L"%08x%08x%08x%08x%08x%08x%08x%08x",uStack_c0,uStack_bc,uStack_b8,
                   uStack_b4,uStack_b0,uStack_ac,uStack_a8,uStack_a4);
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      sVar1 = wcsnlen(*(wchar_t **)(*(int *)(in_ECX + 0xc) + iVar8 * 4),0x7fffffff);
      if (0x40 < (int)sVar1) {
        sVar1 = 0x40;
      }
      pbVar7 = *(byte **)(iVar8 * 4 + *(int *)(in_ECX + 0xc));
      pbVar6 = abStack_94;
      for (uVar2 = sVar1 * 2; 3 < uVar2; uVar2 = uVar2 - 4) {
        if (*(int *)pbVar7 != *(int *)pbVar6) goto LAB_006f43c8;
        pbVar6 = pbVar6 + 4;
        pbVar7 = pbVar7 + 4;
      }
      if (uVar2 == 0) {
LAB_006f4425:
        iVar3 = 0;
      }
      else {
LAB_006f43c8:
        iVar9 = (uint)*pbVar7 - (uint)*pbVar6;
        if (iVar9 == 0) {
          if (uVar2 == 1) goto LAB_006f4425;
          iVar9 = (uint)pbVar7[1] - (uint)pbVar6[1];
          if (iVar9 == 0) {
            if (uVar2 == 2) goto LAB_006f4425;
            iVar9 = (uint)pbVar7[2] - (uint)pbVar6[2];
            if (iVar9 == 0) {
// ===== 006f8440 FUN_006f8440

void FUN_006f8440(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00700a40 FUN_00700a40

void FUN_00700a40(void)

{
  FUN_006fbfe0();
  return;
}



// ===== 0070ead0 FUN_0070ead0

void FUN_0070ead0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (DAT_01942c7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c7c)(1);
  }
  iVar7 = DAT_01942c98;
  iVar6 = DAT_01942c94;
  iVar5 = DAT_01942c90;
  iVar4 = DAT_01942c8c;
  iVar3 = DAT_01942c88;
  iVar2 = DAT_01942c84;
  iVar1 = DAT_01942c80;
  DAT_01942c7c = (undefined4 *)0x0;
  if (DAT_01942c80 != 0) {
    FUN_004f69c0(DAT_01942c80);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01942c80 = 0;
  if (DAT_01942c84 != 0) {
    FUN_004f69c0(DAT_01942c84);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  DAT_01942c84 = 0;
  if (DAT_01942c88 != 0) {
    FUN_004f69c0(DAT_01942c88);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar3,DAT_011e86d8);
  }
  DAT_01942c88 = 0;
  if (DAT_01942c8c != 0) {
    FUN_004f69c0(DAT_01942c8c);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar4,DAT_011e86d8);
  }
  DAT_01942c8c = 0;
  if (DAT_01942c90 != 0) {
    FUN_004f69c0(DAT_01942c90);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar5,DAT_011e86d8);
  }
  DAT_01942c90 = 0;
  if (DAT_01942c94 != 0) {
    FUN_004f69c0(DAT_01942c94);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar6,DAT_011e86d8);
  }
  DAT_01942c94 = 0;
  if (DAT_01942c98 != 0) {
    FUN_004f69c0(DAT_01942c98);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar7,DAT_011e86d8);
  }
  DAT_01942c98 = 0;
  return;
}



// ===== 00714010 FUN_00714010

void FUN_00714010(undefined4 param_1)

{
  uint uVar1;
  LONG LVar2;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e4c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  FUN_00467360("credits.bik");
  local_4 = 0;
  FUN_00713fa0(&local_10,param_1,1,0x2d,0,uVar1);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0071e680 FUN_0071e680

void FUN_0071e680(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0093b390();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0072a540 FUN_0072a540

void FUN_0072a540(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0072d130 FUN_0072d130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072d130(double param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int iVar8;
  int in_ECX;
  void *_Src;
  undefined1 auStack_192 [2];
  int iStack_190;
  int iStack_188;
  int aiStack_184 [2];
  int iStack_17c;
  undefined4 uStack_178;
  undefined1 local_174 [120];
  undefined1 auStack_fc [120];
  undefined1 auStack_84 [120];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fa37;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_192 + -0x12);
  ExceptionList = &local_c;
  w_memset(local_174,0,0x78,uVar3);
  bVar2 = 1.0 < param_1 - *(double *)(in_ECX + 0x1e0);
  if (bVar2) {
    *(double *)(in_ECX + 0x1e0) = param_1;
  }
  AK::SoundEngine::RenderAudio_dup();
  iVar1 = DAT_0193ec1c;
  uStack_4 = 0;
  FUN_00467320(L"unknown");
  uStack_4._0_1_ = 1;
  if (DAT_0193e588 == 7) {
    _DAT_01943058 = _DAT_01943058 + 1;
    *(undefined1 *)(iVar1 + 0xab019) = 1;
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      w_memset(auStack_fc,0,0x78,uVar3);
      w_memset(auStack_84,0,0x78);
      iVar4 = FUN_00641a80();
      iVar1 = *(int *)(iVar4 + 0xbc);
      while (iVar1 != iVar4 + 0xc4) {
        iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar1 = *(int *)(iVar1 + 0xbc);
        if (*(char *)(iVar5 + 0x1b0) == '\0') {
          uStack_178 = 0;
          uStack_4 = CONCAT31(uStack_4._1_3_,4);
          iVar8 = FUN_006674d0(iVar5 + 0xe4);
          if (iVar8 != 0) {
            if (bVar2) {
              memmove((void *)(iVar5 + 0xb34),(void *)(iVar8 + 0x56c),0x78);
              w_memset((void *)(iVar8 + 0x56c),0,0x78);
            }
            FUN_0072c350((void *)(iVar5 + 0xb34));
          }
          uStack_4._0_1_ = 1;
        }
      }
    }
    else {
      iVar4 = FUN_00641a80();
      iVar1 = *(int *)(iVar4 + 0xbc);
      while (iVar1 != iVar4 + 0xc4) {
        iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar1 = *(int *)(iVar1 + 0xbc);
// ===== 00731810 FUN_00731810

void FUN_00731810(char param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  if (iVar1 == 0) {
    *(char *)(in_ECX + 0x10d) = param_1;
    return;
  }
  if (param_1 == '\0') {
    if (*(char *)(in_ECX + 0x10d) != '\0') {
      _BinkPause_8(iVar1,0);
      *(undefined1 *)(in_ECX + 0x10d) = 0;
      return;
    }
  }
  else if (*(char *)(in_ECX + 0x10d) == '\0') {
    _BinkPause_8(iVar1,1);
  }
  *(char *)(in_ECX + 0x10d) = param_1;
  return;
}



// ===== 00739570 FUN_00739570

void FUN_00739570(int param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float fVar10;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e501de;
  local_c = ExceptionList;
  uVar1 = *(uint *)(in_ECX + 0xe4);
  if (uVar1 < 0x8d) {
    uVar2 = *(uint *)(param_1 + 0x88);
    if (((uVar2 ^ *(uint *)(in_ECX + 0x294)) & 1) == 0) {
      fVar10 = 1.0;
    }
    else {
      fVar10 = 0.0;
    }
    iVar8 = uVar2 + *(uint *)(in_ECX + 0x294);
    fVar3 = (float)iVar8;
    if (iVar8 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(in_ECX + 0x290);
    if (*(int *)(in_ECX + 0x290) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar5 = (float)*(int *)(in_ECX + 0x26c);
    if (*(int *)(in_ECX + 0x26c) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar6 = (float)*(int *)(param_1 + 0x84);
    if (*(int *)(param_1 + 0x84) < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    if (uVar1 < 0x32) {
      iVar8 = 0;
    }
    else {
      iVar8 = uVar1 - 0x32;
    }
    fVar7 = (float)iVar8;
    if (iVar8 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    if (uVar2 == 2) {
      fVar10 = 1.0 - fVar10;
    }
    *(int *)(in_ECX + 0xe8) =
         (((int)((1.0 - ABS((fVar5 - fVar6) / (float)*(int *)(param_1 + 0x90))) * 150.0) -
          (int)((1.0 - fVar7 / 90.0) * -450.0)) - (int)((fVar3 / fVar4) * -350.0)) -
         (int)(fVar10 * -50.0);
    return;
  }
  piVar9 = DAT_01953e2c;
  ExceptionList = &local_c;
  if (DAT_01953e2c == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
    if (DAT_01953e2c == (int *)0x0) {
      if ((DAT_01953e28 & 1) == 0) {
        DAT_01953e28 = DAT_01953e28 | 1;
        local_4 = 0;
        FUN_00473140(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953e2c = &DAT_01953e1c;
// ===== 00744dc0 FUN_00744dc0

undefined4 FUN_00744dc0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if ((((*param_1 == 0) && (param_1[1] == 0x80000000)) ||
      (iVar1 = *(int *)(in_ECX + 0x94), iVar1 == 0)) ||
     ((uVar2 = *param_1, (uint)(*(int *)(in_ECX + 0x98) - iVar1 >> 2) <= uVar2 ||
      (*(int *)(iVar1 + uVar2 * 4) == 0)))) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
}



// ===== 0074b160 FUN_0074b160

void FUN_0074b160(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar4 = param_1;
  switch(*param_1) {
  case 0:
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0x290))(param_1);
      Adept::PlayerIdentifier::ctor_dtor(puVar4);
      return;
    }
    break;
  case 1:
    (**(code **)(*DAT_01277b7c + 0x90))();
    FUN_007461e0(puVar4);
    return;
  case 2:
  case 4:
  case 5:
  case 9:
    break;
  case 3:
    if (DAT_0127905c != (int *)0x0) {
      FUN_00755460(param_1);
      return;
    }
    break;
  case 6:
    FUN_0074a570(param_1);
    return;
  case 7:
    param_1[2] = 0;
    if (((uint)param_1[1] < 4) && (local_4 = param_1[1], (&DAT_0153cdc0)[local_4] != 0)) {
      iVar5 = FUN_00737990(&local_4);
      puVar4[2] = *(undefined4 *)(iVar5 + 0x10);
      return;
    }
    break;
  case 8:
    iVar5 = (**(code **)(*DAT_01277b7c + 0x90))();
    puVar3 = puVar4 + 1;
    puVar6 = puVar3;
    for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    if (*(int *)(iVar5 + 0x94) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar5 + 0x98) - *(int *)(iVar5 + 0x94) >> 2;
    }
    iVar2 = 0;
    puVar4[0x65] = iVar1;
    if (0 < iVar1) {
      do {
        *puVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x94) + iVar2 * 4);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < (int)puVar4[0x65]);
    }
    break;
  case 10:
    param_1[2] = DAT_01277b7c[0x6e];
    return;
  case 0xb:
    iVar5 = 0;
    do {
      puVar4 = puVar4 + 1;
      if ((&DAT_0153cdc0)[iVar5] == 0) {
        *puVar4 = 0;
// ===== 00756570 FUN_00756570

void FUN_00756570(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 0075c300 FUN_0075c300

void FUN_0075c300(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  if (piVar2 != (int *)0x0) {
    do {
      FUN_00480d20();
      iVar3 = param_1 + 0x128;
      (**(code **)(*piVar2 + 0x154))(param_1 + 0x128);
      cVar1 = FUN_004e9f90(iVar3);
      if (cVar1 != '\0') {
        FUN_00843840(param_2,param_3,param_4,param_5);
      }
      piVar2 = (int *)FUN_00480de0();
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// ===== 007839d0 FUN_007839d0

float10 FUN_007839d0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  double dVar2;
  
  dVar2 = 0.0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1e8);
      puVar1 != *(undefined4 **)(in_ECX + 0x1e8); puVar1 = (undefined4 *)*puVar1) {
    dVar2 = *(double *)(puVar1 + 2) + dVar2;
  }
  return (float10)dVar2;
}



// ===== 00784480 FUN_00784480

undefined4 * FUN_00784480(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0078ca50 FUN_0078ca50

void FUN_0078ca50(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00402cf0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0078d3e0 FUN_0078d3e0

void FUN_0078d3e0(void)

{
  FUN_0078b710();
  return;
}



// ===== 0079a000 FUN_0079a000

void FUN_0079a000(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1ac) != 0) {
    *(undefined4 *)(in_ECX + 0x1ac) = 0;
    FUN_006f7fd0();
    FUN_0074c0d0();
    FUN_008f2ea0(0x3f800000,1);
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_00940c10(0x3f800000);
      FUN_00940ce0(0);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 4) = 0x3f800000;
  }
  return;
}



// ===== 007acaf0 FUN_007acaf0

void FUN_007acaf0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xbd0) = *param_1;
  *(undefined4 *)(in_ECX + 0xbd4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xbd8) = param_1[2];
  return;
}



// ===== 007b0350 FUN_007b0350

undefined4 FUN_007b0350(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f060();
  if (iVar1 != 0) {
    FUN_0093f060();
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      uVar2 = FUN_0088e380();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007b3200 FUN_007b3200

void FUN_007b3200(float param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  float local_8;
  undefined1 auStack_4 [4];
  
  if (*(char *)(in_ECX + 0xcf3) != '\0') {
    if (*(char *)(in_ECX + 0xcf4) == '\0') {
      if (*(char *)(in_ECX + 0xcf2) == '\0') goto LAB_007b323f;
      uVar4 = 0;
    }
    else {
      cVar1 = FUN_00959570();
      if ((cVar1 != '\0') || (*(char *)(in_ECX + 0xcf2) != '\0')) goto LAB_007b323f;
      uVar4 = 1;
    }
    FUN_007b2a30(uVar4);
  }
LAB_007b323f:
  if ((*(char *)(in_ECX + 0xcfc) == '\0') || (*(char *)(in_ECX + 0xcf0) != '\0')) {
    FUN_007b2a30(0);
  }
  if (*(char *)(in_ECX + 0xcf2) != '\0') {
    local_8 = 0.9;
    piVar2 = (int *)FUN_0071eac0();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x80))();
      if (cVar1 != '\0') {
        iVar3 = FUN_006f8020();
        if (iVar3 != 0) {
          FUN_00797940(0,auStack_4,&local_8);
        }
      }
    }
    cVar1 = FUN_007af7c0();
    if (cVar1 == '\0') {
      if (local_8 * local_8 <=
          *(float *)(in_ECX + 0xcc0) * *(float *)(in_ECX + 0xcc0) +
          *(float *)(in_ECX + 0xcc8) * *(float *)(in_ECX + 0xcc8)) {
        *(float *)(in_ECX + 0xcf8) = *(float *)(in_ECX + 0xcf8) + param_1;
      }
      iVar3 = FUN_006fd750();
      if (*(float *)(iVar3 + 0x518) <= *(float *)(in_ECX + 0xcf8)) {
        FUN_007b2a30(0);
        *(undefined4 *)(in_ECX + 0xd08) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0xd0c) = 0;
      }
    }
  }
  return;
}



// ===== 007b5250 FUN_007b5250

void FUN_007b5250(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 007b5420 FUN_007b5420

void FUN_007b5420(void)

{
  FUN_007abfb0();
  return;
}



// ===== 007cd1d0 FUN_007cd1d0

void FUN_007cd1d0(undefined *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58606;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01957b74;
  if (DAT_01957b74 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957b74 == (int *)0x0) {
      if ((DAT_01957b70 & 1) == 0) {
        DAT_01957b70 = DAT_01957b70 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957b74 = &DAT_01957b64;
    }
    piVar2 = DAT_01957b74;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"loading shell state");
  }
  AK::SoundEngine::RenderAudio_dup();
  piVar2 = DAT_01278c34;
  local_4 = 1;
  FUN_0067c160(180000);
  if (param_1 == &DAT_01942da0) {
    FUN_0070e4e0();
  }
  if ((char)piVar2[1] != '\0') {
    (**(code **)(*piVar2 + 0x14))("shell state loading");
  }
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x1c))();
  }
  *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
  *(undefined1 *)(in_ECX + 0x1d8) = 0;
  *(undefined1 *)(in_ECX + 0x1d9) = 0;
  if (DAT_01942c0c != '\0') {
    FUN_0070fd60();
  }
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 007d4980 FUN_007d4980

undefined4 FUN_007d4980(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_0077bdc0();
    return uVar2;
  }
  return 3;
}



// ===== 007d6110 FUN_007d6110

void FUN_007d6110(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  FUN_007b5230(local_c);
  piVar4 = local_8;
  if (local_8 != local_4) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)local_8 + 0x15) == '\0') {
        piVar4 = (int *)local_8[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          local_8 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            local_8 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(local_8[1] + 0x15);
          piVar2 = (int *)local_8[1];
          piVar4 = local_8;
          while ((local_8 = piVar2, cVar1 == '\0' && (piVar4 == (int *)local_8[2]))) {
            cVar1 = *(char *)(local_8[1] + 0x15);
            piVar2 = (int *)local_8[1];
            piVar4 = local_8;
          }
        }
      }
      piVar4 = local_8;
      (**(code **)(*piVar3 + 0x8c))();
    } while (piVar4 != local_4);
  }
  return;
}



// ===== 007d8700 FUN_007d8700

undefined4 FUN_007d8700(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (*(float *)(in_ECX + 0xcd0) <= 0.0) {
    cVar1 = FUN_008dc7e0(param_1);
    if (cVar1 == '\0') {
      if (*(float *)(in_ECX + 0x984) <= 0.05) {
        piVar2 = (int *)FUN_007d5fb0(param_2);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = FUN_0071eac0();
        if (iVar3 != 0) {
          *(undefined8 *)(iVar3 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        uVar5 = 1;
        uVar4 = (**(code **)(*piVar2 + 0x50))(1);
        FUN_007ab6b0(uVar4,uVar5);
        (**(code **)(*piVar2 + 0x70))(param_3);
        FUN_009429c0();
        if ((*(char *)(in_ECX + 0xdb0) != '\0') && (param_2 == 1)) {
          *(uint *)(in_ECX + 0xdcc) = *(uint *)(in_ECX + 0xdcc) | 1;
        }
        return 1;
      }
      FUN_007d8150();
    }
  }
  return 0;
}



// ===== 007e4980 FUN_007e4980

void FUN_007e4980(void)

{
  if (DAT_01957cb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cb8)(1);
  }
  DAT_01957cb8 = (undefined4 *)0x0;
  return;
}



// ===== 007eb510 FUN_007eb510

void FUN_007eb510(void)

{
  FUN_007eace0();
  return;
}



// ===== 007f9210 FUN_007f9210

void FUN_007f9210(void)

{
  if (DAT_01959544 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959544)(1);
  }
  DAT_01959544 = (undefined4 *)0x0;
  return;
}



// ===== 007fb920 FUN_007fb920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fb920(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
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
  
  FUN_007af4c0(&local_40);
  fVar4 = *(float *)(param_1 + 0xdc);
  fVar5 = *(float *)(param_1 + 0xe0);
  fVar6 = *(float *)(param_1 + 0xe4);
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0;
    DAT_012779fc = 0.0;
    DAT_01277a00 = 0.0;
  }
  if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
    if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
      if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) {
        iVar2 = FUN_004ce200();
        fVar4 = local_1c - *(float *)(iVar2 + 0xb4);
        fVar5 = local_18 - *(float *)(iVar2 + 0xb8);
        fVar6 = local_14 - *(float *)(iVar2 + 0xbc);
        if ((DAT_01277a14 & 1) == 0) {
          DAT_01277a14 = DAT_01277a14 | 1;
          _DAT_01277a08 = 0.0001;
          _DAT_01277a0c = 0.0001;
          _DAT_01277a10 = 0.0001;
        }
        if ((DAT_01277a04 & 1) == 0) {
          DAT_01277a04 = DAT_01277a04 | 1;
          DAT_012779f8 = 0.0;
          DAT_012779fc = 0.0;
          DAT_01277a00 = 0.0;
        }
        if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
          if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
            if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) goto LAB_007fbc81;
          }
        }
        fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
        fVar4 = fVar1 * fVar4;
        fVar5 = fVar5 * fVar1;
        fVar6 = fVar6 * fVar1;
      }
    }
  }
LAB_007fbc81:
  param_3 = param_3 * 0xc;
  pfVar3 = (float *)(*(int *)(param_1 + 0xd4) + param_3);
  *pfVar3 = local_3c * fVar5 + local_40 * fVar4 + local_38 * fVar6;
// ===== 007fce50 FUN_007fce50

void FUN_007fce50(int param_1,float param_2)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x114)) {
    iVar2 = 0;
    iVar4 = 0;
    do {
      fVar1 = *(float *)(*(int *)(param_1 + 0x110) + 8 + iVar4);
      if ((*(float *)(in_ECX + 0x27c) <= fVar1) && (fVar1 <= *(float *)(in_ECX + 0x27c) + param_2))
      {
        FUN_007fccc0(*(int *)(param_1 + 0x110) + iVar4,*(int *)(in_ECX + 0x230) + iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x18;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x114));
  }
  *(float *)(in_ECX + 0x27c) = *(float *)(in_ECX + 0x27c) + param_2;
  return;
}



// ===== 00814cc0 FUN_00814cc0

void FUN_00814cc0(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x2fc);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 0082c510 FUN_0082c510

void FUN_0082c510(void)

{
  if (DAT_01959650 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959650)(1);
  }
  DAT_01959650 = (undefined4 *)0x0;
  return;
}



// ===== 0083ef60 FUN_0083ef60

void FUN_0083ef60(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40000000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40000000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  FUN_005bdcd0(iVar3,iVar5,6,uVar4);
  FUN_005f0140(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  FUN_00599460();
  ExceptionList = pvStack_18;
  return;
}



// ===== 008448d0 FUN_008448d0

void FUN_008448d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 400;
  local_c = 0;
  FUN_00480c70();
  local_14 = FUN_00480de0();
  if (local_14 != 0) {
    do {
      iVar3 = local_14;
      FUN_00480d20();
      iVar1 = *(int *)(param_1 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)
         )) {
        FUN_00844520(*(undefined4 *)(param_1 + 8),1,&local_14);
      }
      else {
        piVar2 = *(int **)(param_1 + 8);
        *piVar2 = iVar3;
        *(int **)(param_1 + 8) = piVar2 + 1;
      }
      local_14 = FUN_00480de0();
    } while (local_14 != 0);
  }
  return;
}



// ===== 0084f7f0 FUN_0084f7f0

void FUN_0084f7f0(void)

{
  if (DAT_01959738 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959738)(1);
  }
  DAT_01959738 = (undefined4 *)0x0;
  return;
}



// ===== 00851e90 FUN_00851e90

void FUN_00851e90(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00480a20(2);
  if (*(int *)(in_ECX + 300) == 0) goto LAB_00851f38;
  iVar1 = FUN_008438e0();
  if (*(char *)(in_ECX + 0x127) == '\0') {
LAB_00851f18:
    if (iVar1 != 0) goto LAB_00851f38;
  }
  else {
    if (iVar1 == 0) goto LAB_00851f38;
    if (*(char *)(in_ECX + 0x127) == '\0') goto LAB_00851f18;
  }
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x130) <= 30.0) {
    return;
  }
LAB_00851f38:
  FUN_00846f70();
  *(undefined1 *)(in_ECX + 0x13a) = 0;
  return;
}



// ===== 00856ba0 FUN_00856ba0

undefined4 * FUN_00856ba0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00857bf0 FUN_00857bf0

void FUN_00857bf0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00857350(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 00858680 FUN_00858680

void FUN_00858680(undefined4 param_1,undefined4 param_2)

{
  FUN_00858370(param_1,0x3f000000,0,0,param_2);
  return;
}



// ===== 00859af0 FUN_00859af0

void FUN_00859af0(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// ===== 0085e2c0 FUN_0085e2c0

void FUN_0085e2c0(void)

{
  int in_ECX;
  
  FUN_0085d670(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0085f180 FUN_0085f180

void FUN_0085f180(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  puVar3 = local_8;
  while (puVar3 != local_4) {
    piVar1 = (int *)*puVar3;
    puVar3 = puVar3 + 1;
    cVar2 = (**(code **)(*piVar1 + 0x78))();
    if (cVar2 == '\0') {
      FUN_0085d760(param_1);
      (**(code **)(*piVar1 + 0xc))(param_1);
    }
  }
  return;
}



// ===== 008630f0 FUN_008630f0

bool FUN_008630f0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int unaff_ESI;
  uint local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_10 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
               ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_10);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return *(uint *)(iVar2 + 0x68) <=
           (~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44)) + local_10;
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),local_c);
  return *(uint *)(iVar2 + 0x68) <= unaff_ESI + local_10;
}



// ===== 00863210 FUN_00863210

uint FUN_00863210(uint param_1,char param_2)

{
  uint in_ECX;
  uint uVar1;
  uint local_4;
  
  local_4 = in_ECX;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar1 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
    uVar1 = local_4;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (local_4 < param_1) {
    if (param_2 != '\0') {
      return 0;
    }
    param_1 = local_4;
  }
  FUN_00863070(local_4 - param_1,uVar1);
  return param_1;
}



// ===== 008632b0 FUN_008632b0

void FUN_008632b0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0087ce40 FUN_0087ce40

void FUN_0087ce40(float param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  if (*(int *)(in_ECX + 0x28) == 5) {
    if (param_1 < 1.0) {
      iVar1 = FUN_007d1880();
      fVar2 = (param_1 - 1.0) * *(float *)(iVar1 + 0x8c);
    }
    else {
      fVar2 = 0.0;
    }
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),fVar2);
  }
  return;
}



// ===== 00887ae0 FUN_00887ae0

int FUN_00887ae0(void)

{
  int in_ECX;
  
  return in_ECX + 0x378;
}



// ===== 00889270 FUN_00889270

void FUN_00889270(int param_1)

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



// ===== 00890c50 FUN_00890c50

undefined4 FUN_00890c50(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_00863000();
    return uVar2;
  }
  return 0;
}



// ===== 00891a90 FUN_00891a90

uint FUN_00891a90(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) != 7) {
    iVar1 = FUN_0088f0b0();
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00862d30();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 0089dcf0 FUN_0089dcf0

void FUN_0089dcf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008a0d40 FUN_008a0d40

void FUN_008a0d40(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  iVar2 = (int)param_3 - (int)param_1 >> 5;
  if (iVar2 < 0x29) {
    if (*param_1 < *param_2) {
      FUN_0089fdc0(param_2,param_1);
    }
    if (*param_2 < *param_3) {
      FUN_0089fdc0(param_3,param_2);
    }
    if (*param_1 < *param_2) {
      FUN_0089fdc0(param_2,param_1);
      return;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
    pfVar1 = param_1 + iVar2 * 8;
    if (*param_1 < param_1[iVar2 * 8]) {
      FUN_0089fdc0(pfVar1,param_1);
    }
    if (*pfVar1 < param_1[iVar2 * 0x10]) {
      FUN_0089fdc0(param_1 + iVar2 * 0x10,pfVar1);
    }
    if (*param_1 < *pfVar1) {
      FUN_0089fdc0(pfVar1,param_1);
    }
    pfVar3 = param_2 + iVar2 * -8;
    if (*pfVar3 < *param_2) {
      FUN_0089fdc0(param_2,pfVar3);
    }
    if (*param_2 < param_2[iVar2 * 8]) {
      FUN_0089fdc0(param_2 + iVar2 * 8,param_2);
    }
    if (*pfVar3 < *param_2) {
      FUN_0089fdc0(param_2,pfVar3);
    }
    pfVar4 = param_3 + iVar2 * -8;
    pfVar3 = param_3 + iVar2 * -0x10;
    if (*pfVar3 < *pfVar4) {
      FUN_0089fdc0(pfVar4,pfVar3);
    }
    if (*pfVar4 < *param_3) {
      FUN_0089fdc0(param_3,pfVar4);
    }
    if (*pfVar3 < *pfVar4) {
      FUN_0089fdc0(pfVar4,pfVar3);
    }
    if (*pfVar1 < *param_2) {
      FUN_0089fdc0(param_2,pfVar1);
    }
    if (*param_2 < *pfVar4) {
      FUN_0089fdc0(pfVar4,param_2);
    }
    if (*pfVar1 < *param_2) {
      FUN_0089fdc0(param_2,pfVar1);
    }
  }
  return;
}



// ===== 008a3d60 FUN_008a3d60

int FUN_008a3d60(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != -1) {
    iVar2 = *(int *)(in_ECX + 0x3c);
    piVar1 = (int *)(iVar2 + 0x10 + param_1 * 0x18);
    *piVar1 = *piVar1 + 1;
    param_1 = iVar2 + 0x10 + param_1 * 0x18;
  }
  return param_1;
}



// ===== 008a5020 FUN_008a5020

void FUN_008a5020(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// ===== 008a5090 FUN_008a5090

void FUN_008a5090(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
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
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 008aedf0 FUN_008aedf0

void FUN_008aedf0(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
  FUN_004eaa20(param_1,in_ECX + 0x18);
  FUN_004eaa20(param_1,in_ECX + 0x1c);
  FUN_004eaa20(param_1,in_ECX + 0x20);
  if (0xfffff < (uRam00000008 & 0xfff00000)) {
    FUN_004eaa20(param_1,in_ECX + 0x24);
    FUN_004eaa20(param_1,in_ECX + 0x28);
    FUN_004eaa20(param_1,in_ECX + 0x2c);
  }
  if (0x2fffff < (uRam00000008 & 0xfff00000)) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
    FUN_004eaa20(param_1,in_ECX + 0x30);
  }
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xa4,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xa8,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xac,4);
  return;
}



// ===== 008b2430 FUN_008b2430

int FUN_008b2430(int *param_1)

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
  puStack_8 = &LAB_00e63bc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_008b0200(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_008b2496:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008b249b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_008b2496;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008b249b:
    if (-1 < iVar4) goto LAB_008b24f6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_008b21d0(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_008b24f6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 008baab0 FUN_008baab0

void FUN_008baab0(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 3;
    _DstSize = iVar1 * 8;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// ===== 008c1480 FUN_008c1480

bool FUN_008c1480(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    iVar1 = FUN_004af700();
    if (iVar1 - 0xdU < 2) {
      return true;
    }
    if (iVar1 == 0x40) {
      return true;
    }
  }
  iVar1 = FUN_004af810();
  if (iVar1 - 0xdU < 2) {
    return true;
  }
  return iVar1 == 0x40;
}



// ===== 008c3080 FUN_008c3080

void FUN_008c3080(int param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xf4)) {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0xf8) == '\0') {
    if ((((param_1 == 0x12) && (*(int *)(in_ECX + 100) != 0)) &&
        (*(int *)(*(int *)(in_ECX + 100) + 0x34) == 0x12)) && (*(char *)(iVar2 + 0x617) != '\0')) {
      *(undefined1 *)(iVar2 + 0x616) = 1;
    }
  }
  else if (((param_1 == 0x12) && (*(int *)(in_ECX + 100) != 0)) &&
          ((*(int *)(*(int *)(in_ECX + 100) + 0x34) == 0x12 && (*(char *)(iVar2 + 0x615) != '\0'))))
  {
    *(undefined1 *)(iVar2 + 0x614) = 1;
    Anim::AnimStateEngine::vf1C(0x12,param_2);
    return;
  }
  Anim::AnimStateEngine::vf1C(param_1,param_2);
  return;
}



// ===== 008cbdb0 FUN_008cbdb0

void FUN_008cbdb0(void)

{
  int in_ECX;
  
  FUN_008cbb50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008cf600 FUN_008cf600

void FUN_008cf600(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x3bc) = 0;
    *(undefined1 *)(in_ECX + 900) = 1;
    return;
  }
  *(undefined4 *)(in_ECX + 0x3bc) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(in_ECX + 900) = 1;
  return;
}



// ===== 008dc2f0 FUN_008dc2f0

undefined4 FUN_008dc2f0(int param_1)

{
  char cVar1;
  uint uVar2;
  LONG LVar3;
  int *in_ECX;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65828;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  cVar1 = FUN_007f4130(param_1,&local_1c);
  if (cVar1 == '\0') {
    FUN_00467360((&PTR_s_j_barrel_01102b68)[param_1]);
    local_4 = 0;
    local_1c = (**(code **)(*in_ECX + 0x180))(&local_18,uVar2);
    if (local_18 == 0) {
      ExceptionList = local_c;
      return local_1c;
    }
    LVar3 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return local_1c;
}



// ===== 008e9d60 FUN_008e9d60

void FUN_008e9d60(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_112 [18];
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d0 [16];
  undefined1 local_c0 [144];
  undefined1 local_30;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e661aa;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_112 + -0xe);
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x34)) {
    iVar3 = 0;
  }
  local_fc = *(undefined4 *)(iVar3 + 0xb4);
  local_f8 = *(undefined4 *)(iVar3 + 0xb8);
  local_f4 = *(undefined4 *)(iVar3 + 0xbc);
  FUN_00468cc0(iVar3 + 0x90);
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_100 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_100 = 0;
  }
  FUN_00ac2090(uVar1);
  FUN_0060a020(local_c0,local_f0);
  FUN_00609fd0(local_d0,&local_fc);
  local_30 = 7;
  if ((*(int *)(local_100 + 0x58) != DAT_01277b08) || (*(int *)(local_100 + 0x5c) != DAT_01277b0c))
  {
    local_dc = Connect::ParamErrorBase::ctor_dtor((int *)(local_100 + 0x58),1,1);
    local_e0 = 10;
    TlsGetValue(DAT_0195b754);
    iVar3 = FUN_00a49c70(0x200,0x2b);
    *(undefined2 *)(iVar3 + 4) = 0x200;
    local_14 = 0;
    uVar4 = hkRigidBody::ctor_dtor(&local_e0);
    *(undefined4 *)(in_ECX + 0x38) = uVar4;
    local_14 = 0xffffffff;
    FUN_00aa47b0(uVar4,1);
  }
  if ((*(int *)(local_100 + 0x60) != DAT_01277b08) || (*(int *)(local_100 + 100) != DAT_01277b0c)) {
    local_dc = Connect::ParamErrorBase::ctor_dtor(local_100 + 0x60,1,1);
    local_e0 = 0x14;
    TlsGetValue(DAT_0195b754);
    iVar3 = FUN_00a49c70(0x200,0x2b);
    *(undefined2 *)(iVar3 + 4) = 0x200;
    local_14 = 1;
    uVar4 = hkRigidBody::ctor_dtor(&local_e0);
    *(undefined4 *)(in_ECX + 0x3c) = uVar4;
    local_14 = 0xffffffff;
    FUN_00aa47b0(uVar4,1);
  }
  if ((*(int *)(local_100 + 0x68) != DAT_01277b08) || (*(int *)(local_100 + 0x6c) != DAT_01277b0c))
  {
    local_dc = Connect::ParamErrorBase::ctor_dtor(local_100 + 0x68,1,1);
    local_e0 = 0x15;
    TlsGetValue(DAT_0195b754);
    iVar3 = FUN_00a49c70(0x200,0x2b);
    *(undefined2 *)(iVar3 + 4) = 0x200;
    local_14 = 2;
// ===== 008edaa0 FUN_008edaa0

undefined1
FUN_008edaa0(int *param_1,int *param_2,int param_3,float param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            float param_10,float param_11,undefined4 param_12,float param_13,undefined4 param_14)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined1 uVar8;
  float10 fVar9;
  undefined4 uVar10;
  char local_8a;
  float fStack_88;
  int *piStack_80;
  float fStack_7c;
  int iStack_78;
  int *piStack_74;
  float fStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  int local_60;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  bVar3 = false;
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  local_8a = '\x01';
  local_60 = 1;
  cVar4 = FUN_00488ca0(DAT_019579e8);
  if (cVar4 != '\0') {
    piVar5 = (int *)FUN_0071eac0();
    piVar6 = (int *)FUN_004f1460();
    if (piVar5 == (int *)0x0) {
      if (piVar6 != (int *)0x0) {
        local_8a = (**(code **)(*piVar6 + 0x28c))(param_1);
        goto LAB_008edb5c;
      }
    }
    else {
      cVar4 = FUN_007ae460();
      if (cVar4 == '\0') {
        local_8a = (**(code **)(*piVar5 + 0x128))(param_1);
      }
      else {
        local_8a = '\x01';
      }
// ===== 008fad40 FUN_008fad40

void FUN_008fad40(void)

{
  if (DAT_0195a128 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a128)(1);
  }
  DAT_0195a128 = (undefined4 *)0x0;
  return;
}



// ===== 0093f6b0 FUN_0093f6b0

void FUN_0093f6b0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69c5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_006fd750(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if ((*(int *)(iVar1 + 0x628) != DAT_01277b08) || (*(int *)(iVar1 + 0x62c) != DAT_01277b0c)) {
      iVar2 = std::bad_alloc::ctor_dtor(0x70);
      local_4 = 0;
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)sr::OrderFormWeapon::ctor_dtor(iVar1 + 0x628,1,0,0,0,in_ECX,FUN_00891e00);
      }
      local_4 = 0xffffffff;
      FUN_00888c90(in_ECX,7);
      (**(code **)(*piVar3 + 8))();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00942760 FUN_00942760

void FUN_00942760(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      iVar2 = FUN_004af700();
      iVar3 = FUN_004af810();
      if (iVar2 == 7) {
        return;
      }
      if (iVar3 == 7) {
        return;
      }
    }
  }
  else if (param_2 != 0) {
    iVar2 = FUN_004af700();
    iVar3 = FUN_004af810();
    if (iVar2 == 7) {
      return;
    }
    if (iVar3 == 7) {
      return;
    }
  }
  if (param_3 != '\0') {
    FUN_0093fb00();
  }
  return;
}



// ===== 00952880 FUN_00952880

void FUN_00952880(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_0062eb10(param_1);
  FUN_0065d250(iVar1 + 4);
  FUN_0062fa20(iVar1 + 8);
  FUN_0065cc60(iVar1 + 0x55);
  FUN_0065cc60(iVar1 + 0x56);
  thunk_FUN_0065d250(iVar1 + 0xc);
  thunk_FUN_0065d250(iVar1 + 0x10);
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x14) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb50(iVar1 + 0x14);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x18) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb50(iVar1 + 0x18);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x1c) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb50(iVar1 + 0x1c);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x48) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb40(iVar1 + 0x48);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x4c) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb40(iVar1 + 0x4c);
  }
  param_1._0_1_ = *(int *)(iVar1 + 0x50) == -0x80000000;
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb40(iVar1 + 0x50);
  }
  if ((*(int *)(iVar1 + 0x20) != 0) ||
     (param_1._0_1_ = '\x01', *(int *)(iVar1 + 0x24) != -0x80000000)) {
    param_1._0_1_ = '\0';
  }
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ecf0(iVar1 + 0x20);
  }
  if ((*(int *)(iVar1 + 0x28) != 0) ||
     (param_1._0_1_ = '\x01', *(int *)(iVar1 + 0x2c) != -0x80000000)) {
    param_1._0_1_ = '\0';
  }
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ecf0(iVar1 + 0x28);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x30) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb40(iVar1 + 0x30);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x34) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb40(iVar1 + 0x34);
  }
  FUN_0062eb40(iVar1 + 0x38);
  FUN_0062eb40(iVar1 + 0x3c);
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x40) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062eb40(iVar1 + 0x40);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x44) == -0x80000000);
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
// ===== 00952f50 FUN_00952f50

void FUN_00952f50(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x360) = 1;
  *(undefined4 *)(in_ECX + 0x344) = 1;
  *(undefined4 *)(in_ECX + 0x34c) = *param_1;
  *(undefined4 *)(in_ECX + 0x350) = param_1[1];
  *(undefined4 *)(in_ECX + 0x354) = param_1[2];
  return;
}



// ===== 0096b9c0 FUN_0096b9c0

undefined4 FUN_0096b9c0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) == 4) {
    uVar2 = FUN_008dc7e0(param_1);
    return uVar2;
  }
  cVar1 = FUN_009655d0();
  if (cVar1 != '\0') {
    return 1;
  }
  iVar3 = FUN_007aba10();
  if (iVar3 != 0) {
    iVar3 = FUN_004af700();
    if (iVar3 == 0x15) {
      return 1;
    }
    if (iVar3 == 0x16) {
      return 1;
    }
    if (iVar3 == 0x11) {
      return 1;
    }
    if (iVar3 == 0x12) {
      return 1;
    }
    if (iVar3 == 0x13) {
      return 1;
    }
    if (iVar3 == 0x14) {
      return 1;
    }
    if (iVar3 == 0x2a) {
      return 1;
    }
    if (iVar3 == 0x2c) {
      return 1;
    }
    if (iVar3 == 0x2d) {
      return 1;
    }
    if (iVar3 == 0x30) {
      return 1;
    }
    if (iVar3 == 0x31) {
      return 1;
    }
  }
  return 0;
}



// ===== 00978850 FUN_00978850

char * FUN_00978850(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00bc8190();
  }
  return in_ECX + 0xc;
}



// ===== 00978950 FUN_00978950

void FUN_00978950(void)

{
  return;
}



// ===== 00984430 FUN_00984430

undefined4 * FUN_00984430(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0098bd10 FUN_0098bd10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0098bd10(void)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if (DAT_01106dd8 == -1) {
    uVar1 = DAT_0195ae68;
    if (DAT_0195ae68 == 0) {
      uVar1 = 0x1000000;
    }
    DAT_01106dd8 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x40,1,0);
    _DAT_0110c80c = DAT_01106dd8;
    if (DAT_01106dd8 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106dd8,L"Default");
    }
  }
  if (DAT_01106dd4 == -1) {
    uVar1 = DAT_0195ae6c;
    if (DAT_0195ae6c == 0) {
      uVar1 = 0x100000;
    }
    DAT_01106dd4 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x20,1,0);
    if (DAT_01106dd4 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106dd4,L"Lists");
    }
  }
  if (DAT_01106dd0 == -1) {
    DAT_01106dd0 = AK::MemoryMgr::CreatePool((void *)0x0,0x1040,0x40,1,0);
    if (DAT_01106dd0 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106dd0,L"AudioLib");
    }
  }
  if (((DAT_01106dd8 == -1) || (DAT_01106dd4 == -1)) || (uVar2 = 1, DAT_01106dd0 == -1)) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 0098ef90 FUN_0098ef90

void FUN_0098ef90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *in_stack_00000044;
  undefined4 *local_8;
  undefined4 local_4;
  
  pcVar3 = in_stack_00000044;
  pcVar4 = (char *)0x0;
  if (in_stack_00000044 != (char *)0x0) {
    pcVar4 = in_stack_00000044;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar4 + (1 - (int)(in_stack_00000044 + 1));
  }
  FUN_0098c110(((uint)pcVar4 & 0xffff) + 0x4e);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x2000000;
    local_8[1] = DAT_0195aeec;
    local_8[4] = param_7;
    local_8[3] = param_2;
    local_8[0xe] = param_3;
    local_8[0xf] = param_4;
    local_8[0x10] = param_5;
    local_8[0x11] = param_6;
    local_8[2] = param_1;
    puVar5 = &param_8;
    puVar6 = local_8 + 5;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_8[0x12] = 0;
    *(short *)(local_8 + 0x13) = (short)pcVar4;
    if ((short)pcVar4 != 0) {
      iVar2 = 0x4e - (int)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[(int)local_8 + iVar2] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
    iVar2 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// ===== 00990ec0 FUN_00990ec0

void FUN_00990ec0(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  bVar3 = true;
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar5 = (undefined4 *)0x0;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar4[2];
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
      if (bVar3) {
        FUN_00990150(pvVar1,0xc,0);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
        bVar3 = false;
      }
      else {
        FUN_00990150(pvVar1,0xd,0);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      }
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar2;
      }
      else {
        *puVar5 = *puVar4;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar5;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar4;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar2 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    }
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar5 = (undefined4 *)0x0;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar4[2];
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
      if (bVar3) {
        FUN_00990150(pvVar1,0xc,1);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
        bVar3 = false;
      }
      else {
        FUN_00990150(pvVar1,0xd,1);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      }
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x58)) {
        *(undefined4 **)(in_ECX + 0x58) = puVar2;
      }
      else {
        *puVar5 = *puVar4;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x5c)) {
        *(undefined4 **)(in_ECX + 0x5c) = puVar5;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x60);
      *(undefined4 **)(in_ECX + 0x60) = puVar4;
      *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
    }
    else {
// ===== 00992080 FUN_00992080

undefined4 FUN_00992080(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar4 = FUN_00991130(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar4 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar2 + 0x34) == param_2)))) &&
       (*(int *)(iVar3 + 0x14) == 0x5011)) {
      FUN_009a8980();
    }
  }
  return 1;
}



// ===== 009921e0 FUN_009921e0

undefined4 FUN_009921e0(undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    cVar5 = FUN_00991130(param_1,*(undefined4 *)(*(int *)((int)pvVar1 + 8) + 0x10));
    if (cVar5 == '\0') {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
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
  }
  return 1;
}



// ===== 00992ca0 FUN_00992ca0

undefined4 FUN_00992ca0(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  return 1;
}



// ===== 00994260 FUN_00994260

undefined4 FUN_00994260(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = *in_ECX + param_1;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar2 * 0x1c);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x1c;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)((int)pvVar3 + 0x18);
      param_1 = iVar1;
      do {
        if (puVar4 != (undefined4 *)0x18) {
          puVar4[-2] = 0;
          puVar4[-1] = 0;
          *puVar4 = 0;
        }
        puVar6 = (undefined4 *)((int)puVar4 + in_ECX[1] + (-0x18 - (int)pvVar3));
        puVar7 = puVar4 + -6;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar4 = puVar4 + 7;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[2] = (int)(iVar1 * 0x1c + (int)pvVar3);
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// ===== 00997d20 FUN_00997d20

void FUN_00997d20(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int in_ECX;
  
  if (param_1[1] != 0) {
    bVar1 = true;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
    if (*(int *)(in_ECX + 0xb8) != 0) {
      do {
      } while (*(int *)(*(int *)(in_ECX + 0xb8) + 4) != param_1[2]);
      param_1[2] = 0;
      bVar1 = false;
    }
    FUN_00997880();
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
    if (bVar1) {
      (*(code *)param_1[1])(*param_1,param_2,param_1[3],param_1[2]);
    }
  }
  return;
}



// ===== 0099a330 FUN_0099a330

void FUN_0099a330(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63324;
  in_ECX[3] = in_ECX[2];
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 0099acb0 FUN_0099acb0

undefined4 FUN_0099acb0(int param_1,undefined4 param_2,long param_3)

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



// ===== 0099d260 FUN_0099d260

uint FUN_0099d260(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 4;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099cbd0(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 0x10;
  return uVar2;
}



// ===== 0099ed70 FUN_0099ed70

void FUN_0099ed70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63394;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 0099f3f0 FUN_0099f3f0

void FUN_0099f3f0(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    *(undefined4 *)(param_1 + 0x34) = 2;
  }
  return;
}



// ===== 009a06e0 FUN_009a06e0

void FUN_009a06e0(void)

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



// ===== 009a0ea0 FUN_009a0ea0

void FUN_009a0ea0(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  int local_20;
  
  uVar8 = *(uint *)(in_ECX + 0xa4);
  local_20 = 0;
  pcVar4 = AK::MemoryMgr::Malloc(DAT_01106e04,uVar8);
  if (pcVar4 != (char *)0x0) {
    pcVar11 = pcVar4;
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      pcVar11[0] = '\0';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = '\0';
      pcVar11 = pcVar11 + 1;
    }
    puVar5 = *(undefined4 **)(in_ECX + 0x28);
    uVar8 = 0;
    while ((pcVar11 = pcVar4, puVar5 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
      puVar5 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
    }
    while (puVar5 != (undefined4 *)0x0) {
      iVar12 = 0;
      pfVar10 = (float *)(puVar5[2] + 0xb0);
      do {
        if ((pfVar10[-8] != 0.0) || (*pfVar10 != 0.0)) {
          local_20 = local_20 + 1;
          *pcVar11 = '\x01';
          break;
        }
        iVar12 = iVar12 + 1;
        pfVar10 = pfVar10 + 1;
      } while (iVar12 < 8);
      puVar5 = (undefined4 *)*puVar5;
      pcVar11 = pcVar11 + 1;
      while ((puVar5 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
        puVar5 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
      }
    }
    iVar12 = local_20 * 0x44 + 0xc;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar5 = (undefined4 *)FUN_009926b0(iVar12), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x1000000;
      puVar5[1] = DAT_0195aeec;
      puVar5[2] = local_20;
      puVar9 = *(undefined4 **)(in_ECX + 0x28);
      uVar8 = 0;
      while ((puVar9 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
        puVar9 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
      }
      if (puVar9 != (undefined4 *)0x0) {
        puVar13 = puVar5 + 3;
        puVar6 = puVar5 + 0xc;
        pcVar11 = pcVar4;
        do {
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          if (cVar2 != '\0') {
            *puVar13 = puVar9[1];
            uVar1 = *(undefined4 *)(puVar9[2] + 0xb0);
// ===== 009a1650 FUN_009a1650

uint FUN_009a1650(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009a0990(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// ===== 009a1810 FUN_009a1810

void FUN_009a1810(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_20 [16];
  undefined1 local_10 [8];
  int local_8;
  
  FUN_009a05d0(local_10,param_1);
  if (local_8 != 0) {
    puVar1 = *(undefined4 **)(local_8 + 8);
    FUN_009a1570(local_20,local_10);
    iVar2 = puVar1[0x35];
    puVar1[0x35] = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      (**(code **)*puVar1)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
    }
    FUN_0098ea50(0,param_1,0);
  }
  return;
}



// ===== 009a3750 FUN_009a3750

undefined4 FUN_009a3750(void)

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



// ===== 009a51b0 FUN_009a51b0

int FUN_009a51b0(int param_1,int param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int local_8;
  int local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  if (param_3 == '\0') {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_2) {
        iVar2 = FUN_009a3de0(param_1);
        LeaveCriticalSection(lpCriticalSection);
        return 2 - (uint)(iVar2 != 0);
      }
    }
  }
  iVar2 = 0x1f;
  if (param_1 != 0) {
    FUN_009a48c0(param_1);
    local_8 = param_1;
    local_4 = param_2;
    iVar2 = FUN_009a3f90(&local_8);
    iVar2 = 2 - (uint)(iVar2 != 0);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// ===== 009a5730 FUN_009a5730

undefined4 FUN_009a5730(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4dd0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 8 <= puVar2)) {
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



// ===== 009a6e00 FUN_009a6e00

void FUN_009a6e00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633f4;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[0x26] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  in_ECX[0x4c] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  in_ECX[0x72] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  in_ECX[0x98] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  in_ECX[0xbe] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc0] = 0;
  in_ECX[0xc1] = 0;
  in_ECX[0xc2] = 0;
  in_ECX[0xc3] = 0;
  in_ECX[0xc4] = 0;
  in_ECX[0xc5] = 0;
  in_ECX[0xc6] = 0;
  in_ECX[199] = 0;
  in_ECX[200] = 0;
  in_ECX[0xc9] = 1;
  return;
}



// ===== 009a9580 FUN_009a9580

int FUN_009a9580(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  int unaff_EDI;
  undefined8 uVar7;
  int *unaff_retaddr;
  undefined1 auStack_2 [2];
  
  (**(code **)(*in_ECX + 0x14))(*(undefined4 *)(param_1 + 8));
  iVar1 = *unaff_retaddr;
  iVar2 = unaff_retaddr[1];
  iVar3 = *in_ECX;
  uVar7 = __allmul(unaff_retaddr[2],unaff_retaddr[2] >> 0x1f,48000,0);
  uVar4 = __alldiv(uVar7,1000,0);
  uVar7 = __allmul(iVar2,iVar2 >> 0x1f,48000,0);
  uVar5 = __alldiv(uVar7,1000,0);
  uVar7 = __allmul(iVar1,iVar1 >> 0x1f,48000,0);
  uVar6 = __alldiv(uVar7,1000,0);
  (**(code **)(iVar3 + 0x18))(uVar6,uVar5,uVar4);
  if (*unaff_EBP != 0) {
    unaff_EDI = (**(code **)(*in_ECX + 0x24))(auStack_2 + -10,auStack_2 + -6);
  }
  if ((unaff_EBX != 4) && (unaff_EDI == 1)) {
    unaff_EDI = 2;
  }
  return unaff_EDI;
}



// ===== 009aa450 FUN_009aa450

void FUN_009aa450(void)

{
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// ===== 009aa720 FUN_009aa720

void FUN_009aa720(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63538;
  FUN_009c1760();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009aae60 FUN_009aae60

int FUN_009aae60(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x18) >> 0x1c;
}



// ===== 009acc20 FUN_009acc20

void FUN_009acc20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x70))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009afbd0 FUN_009afbd0

void FUN_009afbd0(int param_1)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x100);
  bVar1 = false;
  puVar2 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      if ((param_1 == 0) || (param_1 == puVar3[8])) {
        puVar4 = (undefined4 *)*puVar3;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x100)) {
          *(undefined4 **)(in_ECX + 0x100) = puVar4;
        }
        else {
          *puVar2 = puVar4;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x104)) {
          *(undefined4 **)(in_ECX + 0x104) = puVar2;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x108);
        *(undefined4 **)(in_ECX + 0x108) = puVar3;
        *(int *)(in_ECX + 0x10c) = *(int *)(in_ECX + 0x10c) + -1;
        FUN_009af050(puVar3 + 2);
        bVar1 = true;
      }
      else {
        puVar4 = (undefined4 *)*puVar3;
        puVar2 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
    if (bVar1) {
      FUN_009a1cf0(*(undefined4 *)(in_ECX + 0xc),param_1);
    }
  }
  return;
}



// ===== 009b09e0 FUN_009b09e0

undefined4 FUN_009b09e0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b0a01:
      iVar2 = FUN_009affd0(param_1,*param_2,param_2[1],param_2[2],param_2[3]);
      uVar3 = 2;
      if (iVar2 != 0) {
        uVar3 = 1;
      }
      return uVar3;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        puVar1[2] = *param_2;
        puVar1[3] = param_2[1];
        puVar1[4] = param_2[2];
        puVar1[5] = param_2[3];
        return 1;
      }
      goto LAB_009b0a01;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009ba810 FUN_009ba810

undefined4 FUN_009ba810(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0xe] - in_ECX[0xd];
  while (iVar1 >> 4 != 0) {
    (**(code **)(*in_ECX + 0xe8))(*(undefined4 *)in_ECX[0xd]);
    iVar1 = in_ECX[0xe] - in_ECX[0xd];
  }
  return 1;
}



// ===== 009bab70 FUN_009bab70

uint FUN_009bab70(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x1c;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009ba470(2);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 0x10) = 0;
    *(undefined4 *)(uVar1 + 0x14) = 0;
    *(undefined4 *)(uVar1 + 0x18) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x1c;
  return uVar1;
}



// ===== 009bba10 FUN_009bba10

void FUN_009bba10(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 1;
  FUN_0099bd70();
  return;
}



// ===== 009c0f60 FUN_009c0f60

void FUN_009c0f60(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(in_ECX + 0x20) != 0) &&
     (iVar1 = *(int *)(in_ECX + 0x14), iVar1 != *(int *)(in_ECX + 0x18))) {
    piVar2 = (int *)(iVar1 + 8);
    do {
      if (*piVar2 != 0) {
        FUN_009b81e0(in_ECX);
        *piVar2 = 0;
      }
      iVar1 = iVar1 + 0x18;
      piVar2 = piVar2 + 6;
    } while (iVar1 != *(int *)(in_ECX + 0x18));
  }
  *(int *)(in_ECX + 0x20) = param_1;
  if ((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x14), iVar1 != *(int *)(in_ECX + 0x18))) {
    do {
      FUN_009c0c20(in_ECX);
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// ===== 009c2030 FUN_009c2030

undefined4 * FUN_009c2030(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x34,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1880(param_1,param_2);
  *puVar1 = &PTR_FUN_00f647f4;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c3910 FUN_009c3910

void FUN_009c3910(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x44)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x84))
            (param_2,*(undefined4 *)(in_ECX + 0x4c),
             *(int *)(in_ECX + 0x44) + *(int *)(in_ECX + 0x40) + iVar1,
             *(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  return;
}



// ===== 009c53b0 FUN_009c53b0

undefined4 FUN_009c53b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009c5360();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 2 <= puVar2)) {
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



// ===== 009c6190 FUN_009c6190

void FUN_009c6190(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
  if (in_ECX[4] != 0) {
    FUN_0099f3e0(in_ECX[4]);
    in_ECX[4] = 0;
  }
  if (in_ECX[5] != 0) {
    FUN_0099f3e0(in_ECX[5]);
    in_ECX[5] = 0;
  }
  if (in_ECX[6] != 0) {
    FUN_0099f3e0(in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != 0) {
    FUN_0099f3e0(in_ECX[7]);
    in_ECX[7] = 0;
  }
  if (in_ECX[8] != 0) {
    FUN_0099f3e0(in_ECX[8]);
    in_ECX[8] = 0;
  }
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009c6830 FUN_009c6830

undefined4 FUN_009c6830(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c9950 FUN_009c9950

undefined4 * FUN_009c9950(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009c8880(8);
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



// ===== 009cc940 FUN_009cc940

int FUN_009cc940(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int local_28;
  int *local_24;
  int local_20;
  
  iVar5 = 2;
  local_24 = (int *)(in_ECX + 0xc);
  local_28 = 1;
  local_20 = 2;
  do {
    iVar1 = local_24[1];
    iVar2 = local_24[2];
    iVar3 = local_24[3];
    iVar4 = local_24[4];
    if (*local_24 != 0) {
      iVar5 = FUN_009d36c0();
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar1 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar2 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar3 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar4 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
    }
    local_24 = local_24 + 6;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    iVar5 = FUN_009ce570();
  }
  *(undefined4 *)(in_ECX + 4) = 2;
  if (iVar5 == 1) {
    iVar5 = local_28;
  }
  return iVar5;
}



// ===== 009d09e0 FUN_009d09e0

undefined4 FUN_009d09e0(void)

{
  return 1;
}



// ===== 009d2ef0 FUN_009d2ef0

void FUN_009d2ef0(void)

{
  FUN_009d48a0();
  return;
}



// ===== 009d39c0 FUN_009d39c0

void FUN_009d39c0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_009899f6();
  *param_1 = uVar1;
  return;
}



// ===== 009d7250 FUN_009d7250

void FUN_009d7250(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65648;
  if ((void *)in_ECX[0x1e] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,(void *)in_ECX[0x1e]);
    in_ECX[0x1e] = 0;
  }
  FUN_009d8650();
  *in_ECX = &PTR_FUN_00f655d8;
  if (in_ECX[9] != 0) {
    FUN_009d60d0();
  }
  FUN_009d8140();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009d9bc0 FUN_009d9bc0

undefined4 FUN_009d9bc0(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (((0.0 <= *param_2) && (-1 < *(char *)(param_2 + 4))) && (*(char *)(param_2 + 4) < 'e')) {
    if ((*(uint *)(param_1 + 0x18) < (uint)(DAT_0195b45c - DAT_0195b458 >> 2)) &&
       (piVar1 = *(int **)(DAT_0195b458 + *(uint *)(param_1 + 0x18) * 4), piVar1 != (int *)0x0)) {
      uVar2 = (**(code **)(*piVar1 + 0x24))(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    return 2;
  }
  return 0x1f;
}



// ===== 009f5dd0 FUN_009f5dd0

void FUN_009f5dd0(int *param_1,float *param_2,int param_3)

{
  float *pfVar1;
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
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *local_c;
  uint local_8;
  
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[3];
  fVar6 = param_2[4];
  local_8 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    local_c = (int *)(in_ECX + 0x60);
    pfVar11 = (float *)(param_3 + 8);
    do {
      pfVar10 = *(float **)(*param_1 + *local_c * 4);
      fVar15 = pfVar11[-2];
      fVar14 = pfVar11[-1];
      fVar13 = *pfVar11;
      fVar12 = pfVar11[1];
      pfVar1 = pfVar10 + param_1[2];
      iVar9 = (int)pfVar1 + (3 - (int)pfVar10);
      if (3 < (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2) {
        do {
          fVar7 = *pfVar10;
          fVar12 = fVar13 * fVar5 + fVar12 * fVar6 + fVar15 * fVar4 + fVar14 * fVar2 + fVar7 * fVar3
          ;
          fVar8 = pfVar10[1];
          *pfVar10 = fVar12;
          fVar13 = fVar12 * fVar5 + fVar13 * fVar6 + fVar7 * fVar4 + fVar15 * fVar2 + fVar8 * fVar3;
          pfVar10[1] = fVar13;
          fVar14 = pfVar10[2];
          fVar12 = fVar13 * fVar5 + fVar12 * fVar6 + fVar8 * fVar4 + fVar7 * fVar2 + fVar14 * fVar3;
          fVar15 = pfVar10[3];
          pfVar10[2] = fVar12;
          fVar13 = fVar12 * fVar5 + fVar13 * fVar6 + fVar14 * fVar4 + fVar8 * fVar2 + fVar15 * fVar3
          ;
          pfVar10[3] = fVar13;
          pfVar10 = pfVar10 + 4;
        } while ((int)pfVar10 < (int)(pfVar1 + -3));
      }
      for (; fVar7 = fVar13, pfVar10 < pfVar1; pfVar10 = pfVar10 + 1) {
        fVar8 = *pfVar10;
        fVar13 = fVar7 * fVar5 + fVar12 * fVar6 + fVar15 * fVar4 + fVar14 * fVar2 + *pfVar10 * fVar3
        ;
        *pfVar10 = fVar13;
        fVar14 = fVar15;
        fVar15 = fVar8;
        fVar12 = fVar7;
      }
      pfVar11[-2] = fVar15;
      pfVar11[-1] = fVar14;
      *pfVar11 = fVar7;
      pfVar11[1] = fVar12;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
      pfVar11 = pfVar11 + 4;
    } while (local_8 < *(uint *)(in_ECX + 8));
  }
  return;
}

// ===== 00a4acd0 FUN_00a4acd0

void FUN_00a4acd0(int *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && ((char)param_1[4] != '\0')) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49f00(iVar1);
  }
  pvVar2 = TlsGetValue(DAT_0195b8f8);
  thunk_FUN_00401f40(pvVar2);
  TlsSetValue(DAT_0195b8f8,(LPVOID)0x0);
  return;
}



// ===== 00a70b00 FUN_00a70b00

void FUN_00a70b00(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float10 fVar14;
  float local_34;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = param_2[1];
  fVar4 = param_1[1];
  fVar5 = param_2[2];
  fVar6 = param_1[2];
  fVar7 = *param_3;
  fVar8 = *param_2;
  fVar9 = param_3[1];
  fVar10 = param_2[1];
  fVar11 = param_3[2];
  fVar12 = param_2[2];
  fVar13 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *param_4 = fVar13;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  param_4[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar7 - fVar8) * (fVar3 - fVar4);
  param_4[2] = fVar1;
  param_4[3] = 0.0;
  if (fVar1 * fVar1 + fVar13 * fVar13 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_34 = 1.0 / (float)fVar14;
  }
  *param_4 = local_34 * fVar13;
  param_4[1] = local_34 * fVar5;
  param_4[2] = local_34 * fVar1;
  param_4[3] = local_34 * 0.0;
  return;
}



// ===== 00a99ee0 FUN_00a99ee0

void FUN_00a99ee0(undefined1 param_1)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161ad4 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_LIN";
    FUN_00bd9210("TYPE_LIN",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar3,psVar1);
    DAT_01161ad4 = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ad4;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"axisIndex");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  return;
}



// ===== 00a9b040 FUN_00a9b040

void FUN_00a9b040(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_2,"atoms");
  if (DAT_01161b14 == -1) {
    DAT_01161b14 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  FUN_00bd9220(local_8,"bridgeAtom");
  FUN_00bd92a0(puVar1);
  FUN_00a99a50(uVar2);
  return;
}



// ===== 00a9b6a0 FUN_00a9b6a0

void FUN_00a9b6a0(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  char *pcVar10;
  undefined4 uVar11;
  float *pfVar12;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0 [2];
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_88 [16];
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
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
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
  undefined4 local_14;
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b30 == -1) {
    DAT_01161b30 = FUN_00a999b0();
  }
  FUN_00bd90c0(local_e8,local_e4,"basisA");
  FUN_00bd92a0(&local_d8);
  FUN_00bd90c0(local_d8,local_d4,"twistAxis");
  pfVar1 = (float *)FUN_00bd91b0(0);
  local_d0 = *pfVar1;
  local_cc = pfVar1[1];
  local_c8 = pfVar1[2];
  local_c4 = pfVar1[3];
  FUN_00bd90c0(local_d8,local_d4,"planeAxis");
  pfVar1 = (float *)FUN_00bd91b0(0);
  local_a0 = *pfVar1;
  local_9c = pfVar1[1];
  local_98 = pfVar1[2];
  local_94 = pfVar1[3];
  local_c0 = local_cc * local_98 - local_c8 * local_9c;
// ===== 00aaeae0 FUN_00aaeae0

void FUN_00aaeae0(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_30 [44];
  
  FUN_005048d0(param_1);
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
              (param_1,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5,local_30);
    FUN_00ac4190(local_30);
  }
  return;
}



// ===== 00acc4b0 FUN_00acc4b0

void FUN_00acc4b0(void)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(in_EAX + 1);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(*in_EAX + uVar2 * 4) == 0) &&
       (*(short *)(in_EAX + 1) = (short)in_EAX[1] + -1, uVar1 = uVar2,
       (int)uVar2 < (int)(uint)*(ushort *)(in_EAX + 1))) {
      do {
        *(undefined4 *)(*in_EAX + uVar1 * 4) = *(undefined4 *)(*in_EAX + 4 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)(uint)*(ushort *)(in_EAX + 1));
    }
  }
  return;
}



// ===== 00acc500 FUN_00acc500

void FUN_00acc500(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0xf4) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xf4) + iVar1 * 4) + 4))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00af4620 FUN_00af4620

int FUN_00af4620(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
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
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  LPVOID pvVar25;
  float *pfVar26;
  int iVar27;
  uint uVar28;
  byte *pbVar29;
  int *piStack_194;
  float afStack_13c [3];
  undefined1 local_130 [256];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar25 = TlsGetValue(DAT_0195b8f8);
  puVar9 = *(undefined4 **)((int)pvVar25 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar25 + 0xc)) {
    *puVar9 = "TtPredGskf3";
    uVar22 = rdtsc();
    puVar9[1] = (int)uVar22;
    *(undefined4 **)((int)pvVar25 + 4) = puVar9 + 3;
  }
  fVar1 = (float)param_1[0x14];
  iVar27 = *(int *)(param_1[2] + 0x30);
  pbVar29 = (byte *)(param_3 + 0xc);
  if (*(char *)(iVar27 + 0x10) == '\0') {
LAB_00af4788:
    if ((*(float *)(iVar27 + 0xc) < fVar1) && (*(char *)(param_2 + 5) == '\0')) {
      param_4[3] = fVar1;
      if (*(char *)(param_3 + 0xe) != '\0') {
        local_18 = *(float *)(param_1[2] + 4);
        piVar10 = (int *)param_1[1];
        iVar11 = *piVar10;
        local_20 = (float)(*(int **)*param_1)[4];
        local_1c = *(float *)(iVar11 + 0x10);
        local_14 = local_20 + local_18 + local_1c;
        local_14 = local_14 * local_14;
        local_30 = *param_4;
        local_2c = param_4[1];
        local_28 = param_4[2];
        local_24 = param_4[3];
        (**(code **)(**(int **)*param_1 + 0x30))
                  (param_3 + 0x10 + (uint)*(byte *)(param_3 + 0xe) * 8,*pbVar29,local_130);
        pfVar26 = (float *)piVar10[2];
        fVar1 = *pfVar26;
        fVar2 = pfVar26[1];
        fVar12 = pfVar26[2];
        fVar13 = pfVar26[4];
        fVar14 = pfVar26[6];
// ===== 00af9b00 FUN_00af9b00

void FUN_00af9b00(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = *param_2 - *param_3;
  fVar2 = param_2[1] - param_3[1];
  fVar3 = param_2[2] - param_3[2];
  fVar7 = *param_4 - *param_3;
  fVar8 = param_4[1] - param_3[1];
  fVar9 = param_4[2] - param_3[2];
  fVar5 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar11 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar6 = fVar9 * fVar3 + fVar7 * fVar1 + fVar8 * fVar2;
  fVar4 = fVar11 * fVar5 - fVar6 * fVar6;
  if (0.0 < fVar4) {
    fVar10 = 1.0 / fVar4;
    fVar3 = (param_3[1] - param_1[1]) * fVar2 + (*param_3 - *param_1) * fVar1 +
            (param_3[2] - param_1[2]) * fVar3;
    fVar1 = (param_3[1] - param_1[1]) * fVar8 + (*param_3 - *param_1) * fVar7 +
            fVar9 * (param_3[2] - param_1[2]);
    fVar2 = fVar6 * fVar1 - fVar3 * fVar11;
    fVar1 = fVar6 * fVar3 - fVar5 * fVar1;
    *param_5 = fVar10 * fVar2;
    param_5[1] = fVar10 * ((fVar4 - fVar2) - fVar1);
    param_5[2] = fVar1 * fVar10;
    return;
  }
  fVar4 = *param_2 - *param_4;
  fVar6 = param_2[1] - param_4[1];
  fVar10 = param_2[2] - param_4[2];
  fVar12 = fVar10 * fVar10 + fVar4 * fVar4 + fVar6 * fVar6;
  if ((NAN(fVar11) || NAN(fVar5)) || fVar11 < fVar5 == (fVar11 == fVar5)) {
    if (fVar11 <= fVar12) {
      fVar12 = ((param_1[2] - param_4[2]) * fVar10 +
               (*param_1 - *param_4) * fVar4 + (param_1[1] - param_4[1]) * fVar6) / fVar12;
      *param_5 = fVar12;
      param_5[1] = 0.0;
      param_5[2] = 1.0 - fVar12;
      return;
    }
    fVar1 = *param_1;
    fVar2 = *param_3;
    fVar3 = param_1[1];
    fVar4 = param_3[1];
    fVar5 = param_1[2];
    fVar6 = param_3[2];
    *param_5 = 0.0;
    fVar11 = ((fVar5 - fVar6) * fVar9 + fVar7 * (fVar1 - fVar2) + (fVar3 - fVar4) * fVar8) / fVar11;
    param_5[2] = fVar11;
    param_5[1] = 1.0 - fVar11;
    return;
  }
  if ((NAN(fVar5) || NAN(fVar12)) || fVar5 < fVar12 == (fVar5 == fVar12)) {
    fVar5 = ((param_1[1] - param_3[1]) * fVar2 + (*param_1 - *param_3) * fVar1 +
            (param_1[2] - param_3[2]) * fVar3) / fVar5;
    *param_5 = fVar5;
    param_5[1] = 1.0 - fVar5;
    param_5[2] = 0.0;
    return;
  }
  param_5[1] = 0.0;
  if (0.0 < fVar12) {
    fVar12 = ((param_1[2] - param_4[2]) * fVar10 +
             (*param_1 - *param_4) * fVar4 + (param_1[1] - param_4[1]) * fVar6) / fVar12;
    *param_5 = fVar12;
    param_5[2] = 1.0 - fVar12;
    return;
// ===== 00b05f40 FUN_00b05f40

float10 FUN_00b05f40(float *param_1)

{
  float fVar1;
  float *in_EAX;
  float *in_ECX;
  
  fVar1 = param_1[2] * (in_ECX[2] - in_EAX[2]) +
          *param_1 * (*in_ECX - *in_EAX) + param_1[1] * (in_ECX[1] - in_EAX[1]);
  return (float10)(fVar1 * ABS(fVar1));
}



// ===== 00b2c020 FUN_00b2c020

void FUN_00b2c020(float *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  
  iVar6 = param_5[1];
  iVar8 = iVar6 + 1;
  if ((int)(param_5[2] & 0x3fffffffU) < iVar8) {
    iVar5 = (param_5[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar8) {
      iVar5 = iVar8;
    }
    FUN_00a4dbe0(param_5,iVar5,0x10);
  }
  param_5[1] = iVar8;
  pfVar7 = (float *)(iVar6 * 0x10 + *param_5);
  fVar1 = (*param_2 - *param_3) * param_1[2] - (param_2[2] - param_3[2]) * *param_1;
  fVar2 = (param_2[1] - param_3[1]) * *param_1 - param_1[1] * (*param_2 - *param_3);
  *pfVar7 = param_1[1] * (param_2[2] - param_3[2]) - (param_2[1] - param_3[1]) * param_1[2];
  pfVar7[1] = fVar1;
  pfVar7[2] = fVar2;
  fVar4 = 0.0;
  pfVar7[3] = 0.0;
  if (1e-06 < (param_4[2] - param_3[2]) * fVar2 +
              (param_4[1] - param_3[1]) * fVar1 + *pfVar7 * (*param_4 - *param_3)) {
    *pfVar7 = -*pfVar7;
    pfVar7[1] = -fVar1;
    pfVar7[2] = -fVar2;
    pfVar7[3] = -0.0;
  }
  fVar1 = pfVar7[2] * pfVar7[2] + *pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1];
  if (0.0001 < fVar1) {
    if (fVar1 != 0.0) {
      fVar9 = (float10)_CIsqrt();
      fVar4 = 1.0 / (float)fVar9;
    }
    fVar1 = *pfVar7;
    *pfVar7 = fVar4 * fVar1;
    fVar2 = pfVar7[1];
    pfVar7[1] = fVar2 * fVar4;
    fVar3 = pfVar7[2];
    pfVar7[2] = fVar4 * fVar3;
    pfVar7[3] = pfVar7[3] * fVar4;
    pfVar7[3] = -(fVar2 * fVar4 * param_2[1] + *param_2 * fVar4 * fVar1 + param_2[2] * fVar4 * fVar3
                 );
    return;
  }
  iVar8 = param_5[1] + -1;
  if ((int)(param_5[2] & 0x3fffffffU) < iVar8) {
    iVar6 = (param_5[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar8) {
      iVar6 = iVar8;
    }
    FUN_00a4dbe0(param_5,iVar6,0x10);
  }
  param_5[1] = iVar8;
  return;
}



// ===== 00b35180 FUN_00b35180

void FUN_00b35180(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_60 [68];
  undefined4 local_1c;
  
  if (DAT_01986186 == '\0') {
    DAT_01986186 = FUN_00c1cb60(4);
    if (DAT_01986186 == '\0') {
      *param_1 = 0;
      return;
    }
  }
  *(int *)(in_ECX + 0x44) = param_2;
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  FUN_00b34dc0(param_4,param_3,param_5,local_60);
  local_1c = 0;
  *(undefined1 *)(in_ECX + 0x40) = 0;
  FUN_00b34720(local_60,uVar1);
  *param_1 = *(undefined1 *)(in_ECX + 0x40);
  return;
}



// ===== 00b3b290 FUN_00b3b290

void FUN_00b3b290(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    puVar2 = (undefined4 *)(in_ECX + 0xfb4);
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x14;
    } while (iVar1 < *(int *)(in_ECX + 0x10));
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar2 = (undefined4 *)(in_ECX + 0x50);
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x10;
    } while (iVar1 < *(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00b4f850 FUN_00b4f850

/* Source: r.cpp */

undefined4 FUN_00b4f850(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_210;
  undefined1 local_200 [512];
  
  local_210 = 0;
  iVar1 = FUN_00a4c480();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00a4c4a0(local_210);
      piVar4 = (int *)((uint)*(ushort *)(iVar1 + 0x12) + param_1);
      uVar2 = param_3;
      switch(*(undefined1 *)(iVar1 + 0xc)) {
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
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1d:
      case 0x1e:
        break;
      case 0x14:
        if (*(char *)(iVar1 + 0xd) == '\x19') {
          iVar1 = FUN_00a50060();
          if (iVar1 != 0) {
            FUN_00a50060();
          }
          uVar2 = FUN_00a50040();
          FUN_00b4f790(piVar4,uVar2);
        }
        break;
      case 0x16:
      case 0x17:
      case 0x1a:
        iVar1 = FUN_00a50290();
        piVar5 = (int *)*piVar4;
        if (piVar5 != (int *)0x0) {
          if (iVar1 == 0x14) {
            uVar2 = FUN_00a50040();
            FUN_00b4f790(*piVar4,uVar2);
          }
          else {
            if (iVar1 == 0x19) {
              iVar1 = FUN_00a50040(param_3);
              piVar4 = (int *)*piVar4;
              goto LAB_00b4f95b;
            }
            if (iVar1 == 0x1c) goto LAB_00b4f9b8;
          }
        }
        break;
      case 0x19:
        iVar1 = FUN_00a50040();
        iVar3 = FUN_00a50060();
        if (iVar3 != 0) {
// ===== 00b52700 FUN_00b52700

void FUN_00b52700(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b64750 FUN_00b64750

void FUN_00b64750(int param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 4) == (*(uint *)(in_ECX + 8) & 0x3fffffff)) {
    FUN_00a4dc60();
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  FUN_00b64480(param_1);
  FUN_005048d0(param_1 + 0x50);
  return;
}



// ===== 00b71e40 FUN_00b71e40

void FUN_00b71e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_40 [60];
  
  FUN_00b3ebd0(param_1);
  FUN_00b71ca0(local_40,param_2,param_3);
  return;
}



// ===== 00b751b5 FUN_00b751b5

void FUN_00b751b5(void)

{
  undefined4 *in_ECX;
  
  FUN_00427720(*in_ECX);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b76099 FUN_00b76099

uint * FUN_00b76099(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)*param_1;
  if (puVar1[3] == 0) {
    uVar2 = *puVar1 % 0x1b;
    do {
      uVar2 = uVar2 + 1;
      if (0x1a < (int)uVar2) {
        *param_1 = 0;
        return puVar1 + 2;
      }
    } while (*(int *)(in_ECX + uVar2 * 4) == 0);
    *param_1 = *(uint *)(in_ECX + uVar2 * 4);
  }
  else {
    *param_1 = puVar1[3];
  }
  return puVar1 + 2;
}



// ===== 00b7afe6 FUN_00b7afe6

bool FUN_00b7afe6(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b763c4(param_1);
  if (iVar1 != 0) {
    FUN_00b783d6(iVar1);
  }
  return iVar1 != 0;
}



// ===== 00b7bd38 FUN_00b7bd38

int FUN_00b7bd38(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  
  uVar2 = FUN_00b75ba6(param_1);
  if ((((uVar2 == 0) || (DAT_019874e4 <= (uVar2 & 0xffff))) ||
      (psVar3 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar3 + 1) & 1) == 0)) ||
     (((*psVar3 != (short)(uVar2 >> 0x10) || (iVar1 = *(int *)(psVar3 + 2), iVar1 == 0)) ||
      ((*(byte *)(iVar1 + 0x14) & 1) != 0)))) {
    iVar4 = -0x7fcffff6;
  }
  else {
    uVar5 = FUN_00b85b0d();
    if (uVar5 == uVar2) {
      FUN_00b85b13();
    }
    FUN_00b7486c(10);
    iVar4 = FUN_00b7adf4(uVar2,extraout_ECX);
    if (-1 < iVar4) {
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 1;
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar4 = FUN_00b77a2b(iVar1);
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}



// ===== 00b81d01 FUN_00b81d01

undefined4 FUN_00b81d01(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_019886ac);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = FUN_00b8cc3c();
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b81f31 FUN_00b81f31

void FUN_00b81f31(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88fb5(param_2,param_3);
  return;
}



// ===== 00b837a1 FUN_00b837a1

bool FUN_00b837a1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0xc) = param_2;
  }
  return iVar1 != 0;
}



// ===== 00b86eed FUN_00b86eed

void FUN_00b86eed(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00b86f54 FUN_00b86f54

undefined4 FUN_00b86f54(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  puVar1 = (undefined4 *)FUN_00b86dc9(param_1);
  *param_2 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8030001b;
  }
  else {
    (**(code **)*puVar1)(puVar1);
    uVar2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar2;
}



// ===== 00b875c1 FUN_00b875c1

int FUN_00b875c1(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  iVar3 = 0;
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
  *param_3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar2 = FUN_00b86849(param_1,param_2);
  if (iVar2 == 0) {
    local_c = (int *)0x0;
    iVar3 = FUN_00b86f54(param_1,&local_c);
    piVar1 = local_c;
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_c + 0x14))(local_c,param_2,&local_10);
      (**(code **)(*piVar1 + 4))(piVar1);
      if (-1 < iVar3) {
        iVar2 = FUN_00427700(0x24);
        if (iVar2 == 0) {
          local_8 = (int *)0x0;
        }
        else {
          local_8 = (int *)FUN_00b86608();
        }
        if (local_8 == (int *)0x0) {
          iVar3 = -0x7ff8fff2;
        }
        else {
          iVar3 = (**(code **)(*local_8 + 0x10))(local_8,local_10);
          if (-1 < iVar3) {
            local_c = (int *)0x0;
            iVar3 = FUN_00b866d2(&local_c,param_1,param_2,0);
            piVar1 = local_8;
            if (-1 < iVar3) {
              iVar3 = FUN_00b9fd85(local_c);
              if ((-1 < iVar3) && (iVar3 = FUN_00ba0e7f(local_c,piVar1), -1 < iVar3)) {
                *param_3 = (int)piVar1;
                local_8 = (int *)0x0;
              }
              FUN_00427720(local_c);
              if (-1 < iVar3) goto LAB_00b87712;
            }
          }
        }
      }
    }
    if (DAT_019872a4 != (int *)0x0) {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      FUN_00b86eff(&local_1c,L"%s://%s",param_1,param_2);
      (**(code **)(*DAT_019872a4 + 0xc))(DAT_019872a4,iVar3,local_1c);
      FUN_00b751b5();
    }
  }
  else {
    *param_3 = iVar2;
  }
LAB_00b87712:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))(local_10);
    local_10 = (int *)0x0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))(local_8);
  }
// ===== 00b8774a FUN_00b8774a

int FUN_00b8774a(int param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  bool bVar10;
  wchar_t *local_18;
  undefined4 local_14;
  undefined4 local_10;
  short *local_c;
  int local_8;
  
  puVar9 = param_2;
  local_18 = (wchar_t *)0x0;
  local_c = (short *)0x0;
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  if (DAT_019886a0 == '\0') {
    return -0x7fff0001;
  }
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  iVar5 = FUN_00b867fd(param_1,&local_14);
  if (iVar5 < 0) {
    return iVar5;
  }
  param_1 = FUN_00b8666f(local_14,&local_18,&local_c,&param_1);
  pwVar3 = local_18;
  if (-1 < param_1) {
    psVar6 = local_c;
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    if (local_c[((int)psVar6 - (int)(local_c + 1) >> 1) + -1] == 0x23) {
      local_c[((int)psVar6 - (int)(local_c + 1) >> 1) + -1] = 0;
    }
    if (param_3 != 0) {
      pwVar8 = L"memory";
      pwVar7 = local_18;
      do {
        wVar2 = *pwVar7;
        bVar10 = (ushort)wVar2 < (ushort)*pwVar8;
        if (wVar2 != *pwVar8) {
LAB_00b8781c:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00b87821;
        }
        if (wVar2 == L'\0') break;
        wVar2 = pwVar7[1];
        bVar10 = (ushort)wVar2 < (ushort)pwVar8[1];
        if (wVar2 != pwVar8[1]) goto LAB_00b8781c;
        pwVar7 = pwVar7 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar2 != L'\0');
      iVar5 = 0;
LAB_00b87821:
      if (iVar5 != 0) {
        pwVar8 = L"section";
        pwVar7 = local_18;
        do {
          wVar2 = *pwVar7;
          bVar10 = (ushort)wVar2 < (ushort)*pwVar8;
          if (wVar2 != *pwVar8) {
LAB_00b87850:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00b87855;
          }
          if (wVar2 == L'\0') break;
// ===== 00b88c41 FUN_00b88c41

void FUN_00b88c41(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x800);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b895db FUN_00b895db

undefined4 FUN_00b895db(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  return 0;
}



// ===== 00b8ef96 FUN_00b8ef96

int FUN_00b8ef96(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_14 [16];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 1) & 1) != 0) {
      FUN_00b8ef49();
    }
    if (in_ECX[7] != 0) {
      if ((*(byte *)(in_ECX + 1) & 2) != 0) {
        if (in_ECX[8] == 0) {
          FUN_00b8e5f5();
        }
        else {
          FUN_00b8ea8b();
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x10);
      uVar2 = *puVar1;
      FUN_00b81f05(*in_ECX,puVar1,local_14);
      FUN_00ba4875(uVar2,in_ECX[7],10);
      FUN_00ba4ced(uVar2,5,(-(in_ECX[8] != 0) & 3U) + 0x17,in_ECX + 9,0x10);
      FUN_00b81f31(*in_ECX,puVar1,local_14);
    }
  }
  else if (iVar3 == 0x10) {
    if ((in_ECX[7] != 0) && ((*(byte *)(in_ECX + 1) & 1) == 0)) {
      if (in_ECX[8] == 0) {
        FUN_00b8e5f5();
      }
      else {
        FUN_00b8ea8b();
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  else if (iVar3 == 0x28) {
    if (in_ECX[7] != 0) {
      FUN_00ba4908(in_ECX[7]);
      in_ECX[7] = 0;
      in_ECX[1] = in_ECX[1] | 1;
    }
  }
  else if (iVar3 == 0x29) {
    iVar3 = FUN_00b8ef49();
    if (iVar3 < 0) {
      return iVar3;
    }
    if (in_ECX[8] == 0) {
      FUN_00b8e5f5();
    }
    else {
      FUN_00b8ea8b();
    }
  }
  return 0;
}



// ===== 00b94bcc FUN_00b94bcc

void FUN_00b94bcc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    FUN_00b94616(param_2);
  }
  return;
}



// ===== 00b94c80 FUN_00b94c80

undefined4 FUN_00b94c80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b91bcf(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = RemoveAt(iVar1);
  }
  return uVar2;
}



// ===== 00b97a0f FUN_00b97a0f

int FUN_00b97a0f(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x20;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        FUN_00ba2387(param_1);
        param_1 = param_1 + 0x20;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// ===== 00b98da1 FUN_00b98da1

int FUN_00b98da1(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -0x7ff8ffa9;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar2 = FUN_00b75505(iVar1,&param_1);
      if (-1 < iVar2) {
        FUN_00b98c8a();
      }
    }
  }
  return iVar2;
}



// ===== 00b9b0c1 FUN_00b9b0c1

undefined4 FUN_00b9b0c1(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b9ab9b(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b9b87d FUN_00b9b87d

undefined4 FUN_00b9b87d(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  if (in_ECX[2] == 0) {
    *param_1 = in_ECX[1];
    uVar1 = 0;
  }
  else {
    *param_1 = 0;
    FUN_00427720(in_ECX[1]);
    psVar3 = (short *)*in_ECX;
    in_ECX[1] = 0;
    iVar4 = 0;
    for (; *psVar3 != 0; psVar3 = psVar3 + 1) {
      if (*psVar3 == 10) {
        iVar4 = iVar4 + 1;
      }
    }
    iVar4 = in_ECX[7] + iVar4;
    iVar2 = FUN_00427700(iVar4 * 2 + 2);
    in_ECX[1] = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      psVar3 = (short *)*in_ECX;
      for (iVar2 = 0; (*psVar3 != 0 && (iVar2 < iVar4)); iVar2 = iVar2 + 1) {
        if (*psVar3 == 10) {
          *(undefined2 *)(in_ECX[1] + iVar2 * 2) = 0xd;
          iVar2 = iVar2 + 1;
          if (iVar4 <= iVar2) break;
        }
        *(short *)(in_ECX[1] + iVar2 * 2) = *psVar3;
        psVar3 = psVar3 + 1;
      }
      *(undefined2 *)(in_ECX[1] + iVar2 * 2) = 0;
      *param_1 = in_ECX[1];
      in_ECX[2] = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00ba027f FUN_00ba027f

int FUN_00ba027f(ushort *param_1)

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
LAB_00ba02b9:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00ba02be;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00ba02b9;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00ba02be:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// ===== 00ba0d8b FUN_00ba0d8b

void FUN_00ba0d8b(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  if (DAT_01988a8c != 0) {
    FUN_00ba0c2f(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// ===== 00ba1efb FUN_00ba1efb

undefined4 FUN_00ba1efb(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00ba1e51(param_1);
  iVar2 = FUN_00ba1e1f(param_1);
  if ((((param_2 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_2 < iVar1 || (iVar2 + iVar1 <= param_2)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 00ba2b8d FUN_00ba2b8d

undefined4 FUN_00ba2b8d(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *param_2 = *(undefined4 *)(in_ECX + 0xec);
  puVar2 = (undefined4 *)(in_ECX + 0xf0);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// ===== 00ba4851 FUN_00ba4851

undefined4 FUN_00ba4851(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x44);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba6dac FUN_00ba6dac

int FUN_00ba6dac(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint local_54;
  uint local_50;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *param_4 = 0;
  local_54 = 0;
  local_50 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = 0;
  local_10 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = (int *)0x0;
  puVar7 = param_5;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_1c = 0;
  iVar4 = FUN_00baef69(param_1,0,param_2);
  if (iVar4 != 0) {
LAB_00ba6e3d:
    local_c = -0x7fffbffb;
    goto LAB_00ba6fff;
  }
  local_8 = FUN_00bac237("1.0.5",0,&DAT_00ba6d6b,&DAT_00ba6d77);
  if ((local_8 == 0) || (local_10 = FUN_00baf0bb(local_8), local_10 == 0)) {
    local_c = -0x7ff8fff2;
    goto LAB_00ba6fff;
  }
  iVar4 = setjmp3(local_8,0);
  if (iVar4 != 0) goto LAB_00ba6e3d;
  local_48 = param_1;
  local_44 = param_2;
  FUN_00baeef7(local_8,&local_48,&LAB_00ba6d78);
  FUN_00bac3d1(local_8,local_10);
  FUN_00bacce9(local_8,local_10,&local_34,&local_38,&local_30,&local_2c,0,0,0);
  iVar4 = FUN_00bacc27(local_8,local_10,0x10);
  if (iVar4 != 0) {
    FUN_00bad73f(local_8);
  }
  FUN_00bad09d(local_8);
  if (local_2c == 0) {
LAB_00ba6ee1:
    if (local_30 < 8) {
      FUN_00bad715(local_8);
    }
    FUN_00bad74d(local_8);
LAB_00ba6ef7:
    local_20 = 1;
  }
// ===== 00ba73c9 FUN_00ba73c9

void FUN_00ba73c9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0;
  *(undefined2 *)(in_ECX + 9) = 0;
  *(undefined2 *)((int)in_ECX + 0x26) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}



// ===== 00ba7b5a FUN_00ba7b5a

undefined4 FUN_00ba7b5a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined1 local_84 [64];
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_44 = 0x3f800000;
  local_30 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3a83126f;
  local_8 = 0x3f800000;
  D3DXMatrixMultiply(local_84,param_1 + 4,param_1 + 0x44);
  D3DXMatrixMultiply(local_84,local_84,&local_44);
  iVar1 = *DAT_01988bdc;
  puVar3 = local_84;
  uVar2 = FUN_00ba42ee(param_1);
  uVar2 = (**(code **)(iVar1 + 0x20))
                    (*(undefined4 *)(in_ECX + 0x24),param_2,param_3,param_4,uVar2,puVar3);
  FUN_00ba38bf(0);
  FUN_00ba393d(0xffffffff);
  FUN_00ba3c75();
  FUN_00ba2a2e(0);
  return uVar2;
}



// ===== 00ba9d18 FUN_00ba9d18

undefined4
FUN_00ba9d18(uint *param_1,uint param_2,int param_3,int param_4,int *param_5,int *param_6,
            uint *param_7,uint *param_8)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int local_10;
  int local_c;
  
  iVar11 = 0;
  if (((((param_1 == (uint *)0x0) || (psVar10 = (short *)*param_1, psVar10 == (short *)0x0)) ||
       (param_5 == (int *)0x0)) || ((param_7 == (uint *)0x0 || (param_8 == (uint *)0x0)))) ||
     (param_6 == (int *)0x0)) {
    return 0x80070057;
  }
  local_c = param_3;
  if (param_3 < 0) {
    local_c = 0x7fffffff;
  }
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  sVar2 = 0;
  *param_8 = 0;
  if ((((param_2 & 0x200) != 0) && ((param_2 & 0x10) != 0)) && ((param_2 & 0x4000) == 0)) {
    sVar2 = *psVar10;
    iVar8 = 0;
    param_3 = 0;
    while (((sVar2 != 0 && (sVar2 != 10)) && (sVar2 != 0xd))) {
      iVar5 = FUN_00ba9af6(sVar2);
      iVar11 = iVar11 + iVar5;
      param_3 = param_3 + 1;
      sVar2 = psVar10[param_3];
    }
    local_10 = param_3;
    for (; ((local_c < local_10 || (param_4 < iVar11)) && (iVar8 < param_3)); iVar8 = iVar8 + 1) {
      *param_8 = 1;
      iVar5 = FUN_00ba9af6(psVar10[iVar8]);
      iVar11 = iVar11 - iVar5;
      local_10 = local_10 + -1;
    }
    *param_5 = param_3 - iVar8;
    *param_6 = iVar11;
    *param_1 = (uint)(psVar10 + iVar8);
    for (psVar10 = psVar10 + param_3; sVar2 = *psVar10, sVar2 != 0; psVar10 = psVar10 + 1) {
      if (sVar2 == 0xd) goto LAB_00ba9e58;
      if (sVar2 == 10) break;
    }
    if (*psVar10 == 0xd) {
LAB_00ba9e58:
      psVar10 = psVar10 + 1;
    }
    if (*psVar10 == 10) {
      psVar10 = psVar10 + 1;
    }
    *param_7 = ~-(uint)((param_2 & 0x20) != 0) & (uint)psVar10;
    return 0;
  }
  iVar8 = (int)psVar10 - *param_1;
  while (iVar8 >> 1 < local_c) {
    sVar3 = *psVar10;
    if (sVar3 == 0) goto LAB_00baa11e;
    if ((sVar3 == 0xd) || (sVar3 == 10)) break;
    iVar5 = FUN_00ba9af6(sVar3);
    if (param_4 < iVar5 + iVar11) break;
    sVar2 = *psVar10;
    psVar10 = psVar10 + 1;
    iVar11 = iVar5 + iVar11;
    iVar8 = (int)psVar10 - *param_1;
// ===== 00babbca FUN_00babbca

void FUN_00babbca(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  LPCRITICAL_SECTION local_8;
  
  iVar2 = (int)param_2;
  piVar1 = param_1;
  if (param_2 != (int *)0x0) {
    local_8 = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(local_8);
    *(undefined4 *)((int)param_2 + 8) = 0;
    *(undefined4 *)((int)param_2 + 0xc) = 0;
    *(undefined4 *)((int)param_2 + 0x10) = 0;
    *(undefined4 *)((int)param_2 + 0x14) = 0;
    param_1 = (int *)0x0;
    param_2 = piVar1;
    do {
      param_2 = param_2 + 1;
      for (iVar4 = *param_2; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x3c)) {
        iVar3 = FUN_00bab665(piVar1[0x18],*(undefined4 *)(iVar4 + 0x28),&local_c);
        if (iVar3 < 0) {
          *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
          goto LAB_00babc4d;
        }
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + local_c;
        if (*(int *)(iVar4 + 8) == 0) {
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + local_c;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < 0x11);
LAB_00babc4d:
    LeaveCriticalSection(local_8);
  }
  return;
}



// ===== 00bb07dc FUN_00bb07dc

undefined4 FUN_00bb07dc(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00427700(param_2);
  }
  return uVar1;
}



// ===== 00bc1520 FUN_00bc1520

void FUN_00bc1520(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00bc3540 FUN_00bc3540

void FUN_00bc3540(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c4c9;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  local_4 = 3;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[8] = 0;
  if (in_ECX[1] != 0x400) {
    iVar3 = std::bad_alloc::ctor_dtor(0x1000,&DAT_011e86e0,uVar2);
    if (*in_ECX != 0) {
      iVar4 = in_ECX[1];
      if (iVar4 < 0x401) {
        if (iVar4 == 0) goto LAB_00bc35ee;
      }
      else {
        iVar4 = 0x400;
      }
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + -1;
        *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*in_ECX + -4 + iVar1);
      } while (iVar4 != 0);
LAB_00bc35ee:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = iVar3;
    in_ECX[1] = 0x400;
  }
  if (in_ECX[3] == 0x100) {
LAB_00bc3678:
    in_ECX[8] = 0;
    ExceptionList = local_c;
    return;
  }
  iVar3 = std::bad_alloc::ctor_dtor(0x400,&DAT_011e86e0,uVar2);
  if (in_ECX[2] == 0) {
    in_ECX[2] = iVar3;
    in_ECX[3] = 0x100;
    goto LAB_00bc3678;
  }
  iVar4 = in_ECX[3];
  if (iVar4 < 0x101) {
    if (iVar4 == 0) goto LAB_00bc365f;
  }
  else {
    iVar4 = 0x100;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar1);
  } while (iVar4 != 0);
LAB_00bc365f:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[2],DAT_011e86d8);
}
// ===== 00bcb1f0 FUN_00bcb1f0

void FUN_00bcb1f0(undefined4 param_1)

{
  FUN_0065d6a0(param_1,4);
  return;
}



// ===== 00bd6550 FUN_00bd6550

void FUN_00bd6550(undefined4 *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < *(ushort *)(puVar3 + 3))) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 00bd74b0 FUN_00bd74b0

void FUN_00bd74b0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e6cd30;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  local_1c = param_3[1];
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    uVar6 = param_2;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_2) {
      uVar8 = std::length_error::ctor_dtor();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
// ===== 00bf06c0 FUN_00bf06c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf06c0(int param_1,int param_2,char param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float10 fVar25;
  float local_130;
  float local_12c;
  float local_128;
  float local_114;
  float local_e8;
  float local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  int local_b8;
  char local_b4;
  float local_90;
  float local_8c;
  float local_88;
  uint local_78;
  ushort *local_74;
  
  uVar19 = (uint)*(ushort *)(param_1 + 4);
  local_88 = 0.0;
  local_8c = 0.0;
  local_90 = 0.0;
  local_c4 = 0.0;
  local_c8 = 0.0;
  local_cc = 0.0;
  local_d0 = 0.0;
  local_bc = 0.0;
  fVar1 = (float)((uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1);
  fVar4 = 1.0 / (float)uVar19;
  pfVar24 = (float *)*param_4;
  iVar7 = *(int *)(param_2 + 0x34);
  iVar8 = *(int *)(param_2 + 0x30);
  if (param_3 != '\0') {
    uVar9 = *(undefined4 *)(param_2 + 0x54);
    *(short *)(pfVar24 + 1) = (short)*(undefined4 *)(param_2 + 0x50);
    local_e8._0_2_ = (undefined2)uVar9;
    *pfVar24 = *pfVar24 + 1.1920929e-07;
    *(undefined2 *)((int)pfVar24 + 6) = local_e8._0_2_;
    *(undefined1 *)pfVar24 = 1;
    pfVar24[2] = fVar1;
    *(undefined1 *)((int)pfVar24 + 1) = 0x14;
    pfVar24 = pfVar24 + 4;
  }
  local_b8 = 0;
  local_e8 = 0.0;
  local_78 = 1;
  if (uVar19 != 0) {
    local_74 = (ushort *)((int)fVar1 + 0xc);
// ===== 00bf2ac0 FUN_00bf2ac0

void FUN_00bf2ac0(float param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_3 + 0x34);
  fVar3 = *(float *)(param_3 + 0x38);
  fVar12 = *(float *)(param_3 + 0x3c) * param_1;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar5 = *(float *)(param_4 + 0x34);
  fVar6 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * param_1;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[4];
  fVar10 = param_2[5];
  fVar11 = param_2[6];
  *(float *)(param_3 + 0x10) = fVar12 * *param_2 + *(float *)(param_3 + 0x10);
  *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) + fVar7 * fVar12;
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fVar12 * fVar8;
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar13 * fVar9;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar10 * fVar13;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar13 * fVar11;
  fVar7 = param_2[9];
  fVar8 = param_2[10];
  fVar9 = param_2[0xc];
  fVar10 = param_2[0xd];
  fVar11 = param_2[0xe];
  *(float *)(param_3 + 0x20) = param_2[8] * param_1 * fVar1 + *(float *)(param_3 + 0x20);
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + fVar8 * fVar3 * param_1;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar9 * fVar4 * param_1;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar10 * fVar5 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar11 * fVar6 * param_1;
  *param_5 = param_1 + *param_5;
  return;
}



// ===== 00ee4080 FUN_00ee4080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee4080(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  _DAT_01986c8c = "hkPairwiseCollisionFilter";
  _DAT_01986c90 = &LAB_00b56720;
  _DAT_01986c94 = &LAB_00b563c0;
  _DAT_01986c98 = local_50;
  return;
}




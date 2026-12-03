// ===== 00402e00 FUN_00402e00

void FUN_00402e00(void)

{
  return;
}



// ===== 0041ac30 FUN_0041ac30

undefined4 FUN_0041ac30(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0xc0,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSettings_Video::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041ae20 FUN_0041ae20

undefined4 FUN_0041ae20(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x9c,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CDedicatedServerBrowser::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041ae70 FUN_0041ae70

undefined4 FUN_0041ae70(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2adab;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x200,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = Netlib::KeyPair::ctor_dtor(uVar1);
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



// ===== 0041b020 FUN_0041b020

undefined4 FUN_0041b020(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x80,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CBugReport::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 00420280 FUN_00420280

void FUN_00420280(int param_1,int param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       (LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xa4) + -4)), LVar1 == 0)) break;
    param_1 = param_1 + 0x150;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(param_1 + 0xa4) + -4,DAT_011e86d8);
}



// ===== 00423070 FUN_00423070

void FUN_00423070(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  if (DAT_0109ac44 == 0) {
    if (DAT_010ef69c < 1) {
      FUN_0041c130();
      DAT_010ef69c = 5;
    }
    else {
      DAT_010ef69c = DAT_010ef69c + -1;
    }
  }
  piVar1 = DAT_01279030;
  if (DAT_0109ac48 == DAT_0109ac44) {
    return;
  }
  if (DAT_0109ac44 == 2) {
    FUN_00734080();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    fVar3 = (float10)FUN_00671f90();
    DAT_011b6428 = (double)fVar3;
  }
  if (DAT_0109ac44 == 3) {
    FUN_00422890();
  }
  switch(DAT_0109ac48) {
  case 0:
    DAT_010ef69c = 0x1e;
    if (DAT_011b63ea == '\0') {
      FUN_00421ab0(4,4,1);
    }
    else {
      FUN_00420b10();
    }
    break;
  default:
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_00410520(), iVar2 != 0)) {
      FUN_00410520();
      FUN_004e5050();
    }
    FUN_00713d90(0,1);
    FUN_00422890();
    FUN_00422980();
    break;
  case 2:
    FUN_00422890();
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_00410520(), iVar2 != 0)) {
      FUN_00410520();
      FUN_004e5050();
    }
    FUN_004188b0();
    FUN_007146b0(0);
    break;
  case 3:
    break;
  case 4:
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_00410520(), iVar2 != 0)) {
      FUN_00410520();
      FUN_004e5050();
    }
    break;
  case 6:
    FUN_00418810();
    FUN_004142d0();
    break;
  case 7:
    FUN_00418810();
    if (DAT_011b63ea == '\0') {
      if (DAT_0109ac38 == '\0') {
        if (DAT_011b6410 == 0) {
          FUN_00420630(4,4,1);
        }
        else {
// ===== 00424d20 FUN_00424d20

uint FUN_00424d20(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c72800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413f8000424140);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00425e00 FUN_00425e00

void FUN_00425e00(void)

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



// ===== 004277f0 FUN_004277f0

void FUN_004277f0(void)

{
  FUN_00711bb0(L"XuiSoundBack");
  return;
}



// ===== 00428890 FUN_00428890

void FUN_00428890(void)

{
  char cVar1;
  
  if (DAT_011e1ac8 == '\0') {
    DAT_011e1ac8 = 1;
    FUN_007140a0(0);
    return;
  }
  if (DAT_011e1ac9 == '\0') {
    DAT_011e1ac9 = '\x01';
    cVar1 = FUN_00714130(0);
    if (cVar1 == '\0') {
      DAT_011e1aca = 1;
      FUN_00714210(0);
      return;
    }
  }
  else if (DAT_011e1aca == '\0') {
    DAT_011e1aca = '\x01';
    FUN_00714210(0);
  }
  return;
}



// ===== 0042fc00 FUN_0042fc00

void FUN_0042fc00(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430cf0 FUN_00430cf0

void FUN_00430cf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00432eb0 FUN_00432eb0

int FUN_00432eb0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3bc0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e39b8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3bc0 != 0)) {
      *(undefined1 *)(DAT_011e3bc0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3bc0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3bc0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3bc0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3bc0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3bc0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00432e30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3bc0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3bc0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3bc0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00433de0 FUN_00433de0

void FUN_00433de0(void)

{
  FUN_00433c90();
  w_memset();
  return;
}



// ===== 004340f0 FUN_004340f0

void FUN_004340f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00433e90(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 004346a0 FUN_004346a0

undefined4 FUN_004346a0(void)

{
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0x8c) == *(int *)(in_ECX + 0xb4)) &&
       (*(char *)(in_ECX + 0x84) == *(char *)(in_ECX + 0xac))) &&
      (*(char *)(in_ECX + 0x85) == *(char *)(in_ECX + 0xad))) &&
     (((*(char *)(in_ECX + 0x86) == *(char *)(in_ECX + 0xae) &&
       (*(char *)(in_ECX + 0x87) == *(char *)(in_ECX + 0xaf))) &&
      (*(char *)(in_ECX + 0x88) == *(char *)(in_ECX + 0xb0))))) {
    return 0;
  }
  return 1;
}



// ===== 00437060 FUN_00437060

void FUN_00437060(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x35134) == 0) ||
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x35134)), iVar1 != 0)) {
    FUN_00b8103f(*(undefined4 *)(in_ECX + 0x35134));
    iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x35134));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35134) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35138) == 0) ||
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x35138)), iVar1 != 0)) {
    FUN_00b8103f(*(undefined4 *)(in_ECX + 0x35138));
    iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x35138));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35138) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x3513c) == 0) ||
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x3513c)), iVar1 != 0)) {
    FUN_00b8103f(*(undefined4 *)(in_ECX + 0x3513c));
    iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x3513c));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x3513c) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35140) == 0) ||
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x35140)), iVar1 != 0)) {
    FUN_00b8103f(*(undefined4 *)(in_ECX + 0x35140));
    iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x35140));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35140) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35144) == 0) ||
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x35144)), iVar1 != 0)) {
    FUN_00b8103f(*(undefined4 *)(in_ECX + 0x35144));
    iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x35144));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35144) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35148) == 0) ||
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x35148)), iVar1 != 0)) {
    FUN_00b8103f(*(undefined4 *)(in_ECX + 0x35148));
    iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x35148));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35148) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x3514c) != 0) &&
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x3514c)), iVar1 == 0)) {
    return;
  }
  FUN_00b8103f(*(undefined4 *)(in_ECX + 0x3514c));
  iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x3514c));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x3514c) = 0;
  }
  return;
}



// ===== 00439180 FUN_00439180

undefined4 * FUN_00439180(undefined4 *param_1)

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
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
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
LAB_004391c6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004391cb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004391c6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004391cb:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x21) == '\0');
  }
  return puVar3;
}



// ===== 0043ae00 FUN_0043ae00

void FUN_0043ae00(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0043a9b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0043c940 FUN_0043c940

undefined4 FUN_0043c940(int param_1,undefined4 *param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  if (*(char *)(DAT_011e4828 + 0x280) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
    }
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_0043c680(*(undefined4 *)(in_ECX + 8),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(int *)(param_1 + 4) = iVar1;
  *param_2 = 1;
  return 0;
}



// ===== 0043cb70 FUN_0043cb70

undefined4 FUN_0043cb70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_004380f0(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_004380c0(*(undefined4 *)(in_ECX + 4)), param_1 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_004380f0(*(undefined4 *)(in_ECX + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      FUN_00438090(*(undefined4 *)(in_ECX + 4));
      iVar1 = DAT_011e4830;
      *(int *)(DAT_011e4830 + 8) = iVar3;
      if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
        FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + iVar3 * 4);
      }
      FUN_00438220(*(undefined4 *)(iVar1 + 4));
      FUN_00438090(*(undefined4 *)(iVar1 + 4));
      FUN_00438130(*(undefined4 *)(iVar1 + 4));
      uVar2 = FUN_004380c0(*(undefined4 *)(iVar1 + 4));
      FUN_00b809bb(uVar2);
      FUN_00b81691(*(undefined4 *)(DAT_011e4828 + 4),*(undefined4 *)(DAT_011e4828 + 0x274),
                   *(undefined4 *)(DAT_011e4828 + 0x274),*(undefined4 *)(DAT_011e4828 + 0x278),0,0);
      FUN_00427ca0(*(undefined4 *)(DAT_011e4830 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// ===== 0043f2d0 FUN_0043f2d0

wchar_t * FUN_0043f2d0(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *local_2c [11];
  
  uVar2 = (uint)DAT_01268cf8;
  if (param_1 == 0x39) {
    if (9 < uVar2) {
      uVar2 = 10;
    }
    local_2c[0] = L"Please reconnect controller";
    local_2c[1] = L"Vuelve a conectar el mando";
    local_2c[2] = L"Reconnectez la manette";
    local_2c[3] = L"Bitte schließen Sie den Controller wieder an.";
    local_2c[4] = L"Riconnetti controller";
    local_2c[5] = L"Please reconnect controller";
    local_2c[6] = L"コントローラーを接続しなおしてください";
    local_2c[7] = L"컨트롤러를 다시 연결하십시오.";
    local_2c[8] = L"請重新連接控制器";
    local_2c[9] = L"Please reconnect controller";
    local_2c[10] = L"Vuelve a conectar el mando";
    return local_2c[uVar2];
  }
  iVar3 = FUN_004811e0(L"Invalid alert specified for hard-coded text");
  if (iVar3 == 0) {
    return L"";
  }
  pcVar1 = (code *)swi(3);
  pwVar4 = (wchar_t *)(*pcVar1)();
  return pwVar4;
}



// ===== 00440500 FUN_00440500

void FUN_00440500(undefined4 *param_1,undefined4 param_2)

{
  FUN_004404c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00453360 FUN_00453360

void FUN_00453360(void)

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



// ===== 00456d60 FUN_00456d60

void FUN_00456d60(void)

{
  FUN_00454520();
  return;
}



// ===== 0045ac80 FUN_0045ac80

void FUN_0045ac80(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0x21) {
    FUN_00457d30(param_1,param_2,param_5);
    return;
  }
  iVar3 = (param_3 + 1) / 2;
  iVar1 = param_1 + iVar3 * 4;
  iVar2 = FUN_00457070();
  if (iVar2 < iVar3) {
    FUN_0045ac80(param_1,iVar1,iVar3,param_4,param_5);
    param_3 = param_3 - iVar3;
    FUN_0045ac80(iVar1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_0045a140(param_1,iVar1,iVar3,param_4,param_5);
    param_3 = param_3 - iVar3;
    FUN_0045a140(iVar1,param_2,param_3,param_4,param_5);
  }
  FUN_00458d60(param_1,iVar1,param_2,iVar3,param_3,param_4,param_5);
  return;
}



// ===== 0045f6d0 FUN_0045f6d0

void FUN_0045f6d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00463b00 FUN_00463b00

void FUN_00463b00(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d320;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x6666666 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x28;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1,0);
    local_8 = 0;
    FUN_00461df0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x28;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 0046d8a0 FUN_0046d8a0

void FUN_0046d8a0(void)

{
  return;
}



// ===== 0046dc40 FUN_0046dc40

void FUN_0046dc40(byte param_1)

{
  undefined4 in_ECX;
  
  w_DeleteCriticalSection();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00471580 FUN_00471580

void FUN_00471580(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 00476e00 FUN_00476e00

undefined4 FUN_00476e00(int *param_1)

{
  int *piVar1;
  uint uVar2;
  short unaff_SI;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 8))();
  if (1 < uVar2) {
    (**(code **)(*piVar1 + 0x18))(&param_1,2);
    if (unaff_SI == -0x101) {
      return 2;
    }
    (**(code **)(*piVar1 + 0x14))(2);
  }
  return 1;
}



// ===== 00477290 FUN_00477290

void FUN_00477290(void)

{
  FUN_00476430();
  return;
}



// ===== 00480420 FUN_00480420

void FUN_00480420(undefined4 param_1,DWORD param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  cVar3 = FUN_00480360(0);
  if (cVar3 != '\0') {
    do {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 4),param_2);
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
      iVar2 = *(int *)(in_ECX + 0x18);
      iVar1 = *(int *)(in_ECX + 0x1c);
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
    } while (iVar2 != iVar1);
  }
  return;
}



// ===== 00480a20 FUN_00480a20

int FUN_00480a20(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(in_ECX + 4);
  iVar1 = 0;
  if (piVar3 != *(int **)(in_ECX + 4)) {
    do {
      if (((&DAT_011e8cf4)[(piVar3[2] & 0xffffU) * 2] == piVar3[2]) &&
         ((&DAT_011e8cf0)[(piVar3[2] & 0xffffU) * 2] != 0)) {
        iVar2 = iVar1 + 1;
        if (iVar1 == param_1) {
          return (&DAT_011e8cf0)[(piVar3[2] & 0xffffU) * 2];
        }
        if (param_1 < iVar2) {
          return 0;
        }
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        if (*(int *)(in_ECX + 0xc) == -1) {
          *(int *)(in_ECX + 0xc) = DAT_01268e5c;
          DAT_01268e5c = in_ECX;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        iVar2 = iVar1;
      }
      piVar3 = (int *)*piVar3;
      iVar1 = iVar2;
    } while (piVar3 != (int *)*(int *)(in_ECX + 4));
  }
  return 0;
}



// ===== 00485450 FUN_00485450

void FUN_00485450(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f0b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(*param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x2c);
  iVar5 = 0;
  local_10 = in_ECX;
  if (DAT_0126deb8 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
    if ((DAT_0126deb4 & 1) == 0) {
      DAT_0126deb4 = DAT_0126deb4 | 1;
      local_4 = 0;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = 0xffffffff;
    }
    DAT_0126deb8 = &DAT_0126deac;
    FUN_00471d80();
  }
  iVar3 = *DAT_0126deb8;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_0126deb8[1])) {
    FUN_00467360(iVar2 + 0x36);
    iVar3 = *DAT_0126deb8;
    local_4 = 1;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_0126deb8[1])) {
      iVar5 = FUN_00472250(0x6b);
      if (iVar5 != 0) {
        w_strnlen(iVar5,&local_10);
      }
    }
    FUN_004721c0(iVar5);
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
  FUN_00489150(0);
  ExceptionList = local_c;
  return;
}



// ===== 00485620 FUN_00485620

void FUN_00485620(void)

{
  FUN_00484af0();
  return;
}



// ===== 00487730 FUN_00487730

bool FUN_00487730(BYTE *param_1,DWORD param_2,BYTE *param_3)

{
  BOOL BVar1;
  HCRYPTHASH local_4;
  
  CryptCreateHash(DAT_0126dee0,0x8004,0,0,&local_4);
  CryptHashData(local_4,param_1,param_2,0);
  BVar1 = CryptVerifySignatureA(local_4,param_3,0x80,DAT_0126dee4,"",0);
  CryptDestroyHash(local_4);
  return BVar1 != 0;
}



// ===== 00488ae0 FUN_00488ae0

undefined4 FUN_00488ae0(undefined4 *param_1,ulong param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _ultow_s(param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// ===== 00488b80 FUN_00488b80

undefined4 FUN_00488b80(undefined4 *param_1,byte param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s((uint)param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// ===== 0048c8c0 FUN_0048c8c0

void FUN_0048c8c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1);
  for (iVar2 = in_ECX[1]; iVar2 < param_1; iVar2 = iVar2 + 1) {
    puVar1 = (undefined4 *)(*in_ECX + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  in_ECX[1] = param_1;
  return;
}



// ===== 0048e9a0 FUN_0048e9a0

void FUN_0048e9a0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  LONG LVar7;
  byte *pbVar8;
  int in_ECX;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 uStack_1c;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fb32;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  sVar3 = strnlen("CONTENT STACK:\r\n",0x7fffffff);
  pbVar6 = param_1;
  if (sVar3 != 0) {
    (**(code **)(*(int *)param_1 + 0x1c))("CONTENT STACK:\r\n",sVar3,uVar2);
  }
  bVar11 = in_ECX + 0x14 != 0;
  if (bVar11) {
    uVar4 = FUN_00467320(in_ECX + 0x14);
    uStack_4 = 0;
    puVar5 = (undefined4 *)FUN_00469760(&iStack_14,uVar4);
    uStack_4 = 1;
    pcVar10 = (char *)*puVar5;
  }
  else {
    pcVar10 = "<Unknown>";
  }
  sVar3 = strnlen("Attribute : ",0x7fffffff);
  if (sVar3 != 0) {
    pbVar6 = (byte *)(**(code **)(*(int *)pbVar6 + 0x1c))("Attribute : ",sVar3);
  }
  sVar3 = strnlen(pcVar10,0x7fffffff);
  if (sVar3 != 0) {
    (**(code **)(*(int *)pbVar6 + 0x1c))(pcVar10,sVar3);
  }
  if (((bVar11) && (iStack_14 != 0)) &&
     (LVar7 = InterlockedDecrement((LONG *)(iStack_14 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iStack_14 + -4,DAT_011e86d8);
  }
  uStack_4 = 0xffffffff;
  if (((bVar11) && (iStack_10 != 0)) &&
     (LVar7 = InterlockedDecrement((LONG *)(iStack_10 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iStack_10 + -4,DAT_011e86d8);
  }
  sVar3 = strnlen("\r\n",0x7fffffff);
  pbVar6 = param_1;
  if (sVar3 != 0) {
    (**(code **)(*(int *)param_1 + 0x1c))(&DAT_00f1ba24,sVar3);
  }
  uStack_1c = (byte *)0x0;
  uStack_4 = 2;
  sVar3 = strnlen("Files:\r\n",0x7fffffff);
  if (sVar3 != 0) {
    (**(code **)(*(int *)pbVar6 + 0x1c))("Files:\r\n",sVar3);
  }
  iStack_10 = *(int *)(in_ECX + 0x6614) + -1;
  if (-1 < iStack_10) {
    pcVar10 = (char *)(iStack_10 * 0x100 + 0x214 + in_ECX);
    do {
      param_1 = (byte *)0x0;
      uStack_4._0_1_ = 3;
// ===== 0049ac80 FUN_0049ac80

void FUN_0049ac80(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x21) == '\0') {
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



// ===== 004b2520 FUN_004b2520

void FUN_004b2520(void)

{
  if (DAT_01277a58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a58)(1);
  }
  DAT_01277a58 = (undefined4 *)0x0;
  return;
}



// ===== 004b6e30 FUN_004b6e30

void FUN_004b6e30(void)

{
  FUN_004b6820();
  return;
}



// ===== 004b7160 FUN_004b7160

undefined4 FUN_004b7160(undefined4 param_1,char param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  cVar1 = FUN_00466dc0();
  if ((cVar1 != '\0') && (param_2 == '\0')) {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)FUN_004b6e50(&param_2,param_1);
  if (*piVar2 == *(int *)(in_ECX + 4)) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  uVar3 = FUN_004807b0();
  LeaveCriticalSection(lpCriticalSection);
  return uVar3;
}



// ===== 004ba6b0 FUN_004ba6b0

void FUN_004ba6b0(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e327e6;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  iVar4 = 0;
  local_4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
  iVar5 = *in_ECX;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(in_ECX[2] + iVar4 * 4);
      if (iVar1 != 0) {
        FUN_004b9820(uVar3);
        FUN_004c9de0(iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar5 = 0;
  if (0 < in_ECX[0xb]) {
    do {
      iVar4 = *(int *)(in_ECX[0xd] + iVar5 * 4);
      if (iVar4 != 0) {
        FUN_004b9820(uVar3);
        FUN_004c9de0(iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[0xb]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
  if (in_ECX[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xd],DAT_011e86d8);
  }
  pvVar2 = (void *)in_ECX[6];
  local_4 = local_4 & 0xffffff00;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),FUN_004b9800);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
  }
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 004be3b0 FUN_004be3b0

float10 FUN_004be3b0(float param_1,float param_2,float param_3)

{
  if (0.0 <= param_1) {
    return (float10)param_2;
  }
  return (float10)param_3;
}



// ===== 004bfa00 FUN_004bfa00

void FUN_004bfa00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 2;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  FUN_004bf5e0(param_1,param_2,param_3,param_4);
  return;
}



// ===== 004cc060 FUN_004cc060

void FUN_004cc060(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x21) == '\0') {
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



// ===== 004cc3a0 FUN_004cc3a0

void FUN_004cc3a0(int param_1)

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



// ===== 004d3b90 FUN_004d3b90

void FUN_004d3b90(int *param_1)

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



// ===== 004d9a80 FUN_004d9a80

void FUN_004d9a80(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(in_ECX + 4);
  iVar4 = iVar1 * 0x40;
  *(undefined4 *)(iVar2 + 0x30 + iVar4) = *param_1;
  *(undefined4 *)(iVar2 + 0x34 + iVar4) = param_1[1];
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + iVar4);
  uVar5 = iVar1 + 1;
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3[3] = param_2[3];
  puVar3[4] = param_2[4];
  puVar3[5] = param_2[5];
  puVar3[6] = param_2[6];
  puVar3[7] = param_2[7];
  puVar3[8] = param_2[8];
  puVar3[9] = param_2[9];
  puVar3[10] = param_2[10];
  puVar3[0xb] = param_2[0xb];
  uVar5 = -(uint)(uVar5 != *(uint *)(in_ECX + 8)) & uVar5;
  *(uint *)(in_ECX + 0x10) = uVar5;
  if (uVar5 == *(uint *)(in_ECX + 0xc)) {
    *(uint *)(in_ECX + 0xc) = -(uint)(uVar5 + 1 != *(uint *)(in_ECX + 8)) & uVar5 + 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  return;
}



// ===== 004da260 FUN_004da260

void FUN_004da260(wchar_t *param_1,wchar_t *param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetState(param_1,param_2);
  }
  return;
}



// ===== 004dc5e0 FUN_004dc5e0

void FUN_004dc5e0(void)

{
  FUN_004db140();
  return;
}



// ===== 004dc830 FUN_004dc830

void FUN_004dc830(void)

{
  FUN_004db340();
  return;
}



// ===== 004ded30 FUN_004ded30

int FUN_004ded30(int param_1,int param_2,undefined4 param_3)

{
  FUN_004dcc90(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// ===== 004df2c0 FUN_004df2c0

void FUN_004df2c0(void)

{
  int in_ECX;
  
  FUN_004dc4e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f7400 FUN_004f7400

void FUN_004f7400(void)

{
  if (DAT_01279210 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279210)(1);
  }
  DAT_01279210 = (undefined4 *)0x0;
  return;
}



// ===== 004fedb0 FUN_004fedb0

uint FUN_004fedb0(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  int in_ECX;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  
  pfVar11 = param_1;
  if (*(float *)(in_ECX + 0x34) * param_2[1] + *(float *)(in_ECX + 0x30) * *param_2 +
      *(float *)(in_ECX + 0x38) * param_2[2] + *(float *)(in_ECX + 0x3c) <= 0.0) {
    *param_1 = -0.0 - *(float *)(in_ECX + 0x30);
    param_1[1] = -0.0 - *(float *)(in_ECX + 0x34);
    param_1[2] = -0.0 - *(float *)(in_ECX + 0x38);
    uVar14 = 0;
    param_1[3] = -0.0 - *(float *)(in_ECX + 0x3c);
    iVar13 = 0x24;
    pfVar12 = (float *)(in_ECX + 0x48);
    while( true ) {
      param_1[7] = 0.0;
      fVar4 = *(float *)(iVar13 + 0x40 + in_ECX);
      fVar8 = fVar4 - pfVar12[-2];
      fVar5 = *(float *)(iVar13 + 0x44 + in_ECX);
      fVar9 = fVar5 - pfVar12[-1];
      fVar6 = *(float *)(iVar13 + 0x48 + in_ECX);
      fVar7 = fVar6 - *pfVar12;
      fVar4 = *param_2 - fVar4;
      fVar5 = param_2[1] - fVar5;
      fVar6 = param_2[2] - fVar6;
      fVar10 = fVar6 * fVar9 - fVar5 * fVar7;
      fVar6 = fVar7 * fVar4 - fVar6 * fVar8;
      fVar4 = fVar5 * fVar8 - fVar9 * fVar4;
      fVar5 = SQRT(fVar10 * fVar10 + fVar6 * fVar6 + fVar4 * fVar4);
      if (ABS(fVar5 - 0.0) <= 0.0001) break;
      fVar5 = 1.0 / fVar5;
      param_1[4] = fVar10 * fVar5;
      param_1[6] = fVar4 * fVar5;
      param_1[5] = fVar6 * fVar5;
      param_1[7] = -0.0 - (fVar6 * fVar5 * pfVar12[-1] + fVar10 * fVar5 * pfVar12[-2] +
                          fVar4 * fVar5 * *pfVar12);
      iVar13 = (int)pfVar12 + (-0x48 - in_ECX);
      uVar14 = uVar14 + 1;
      pfVar12 = pfVar12 + 3;
      param_1 = param_1 + 4;
      if (3 < uVar14) {
        return CONCAT31((int3)((uint)pfVar12 >> 8),1);
      }
    }
  }
  else {
    *param_1 = *(float *)(in_ECX + 0x30);
    pfVar12 = param_1 + 4;
    param_1[1] = *(float *)(in_ECX + 0x34);
    param_1 = (float *)0x0;
    pfVar11[2] = *(float *)(in_ECX + 0x38);
    pfVar15 = (float *)(in_ECX + 0x48);
    pfVar11[3] = *(float *)(in_ECX + 0x3c);
    iVar13 = 0x24;
    while( true ) {
      pfVar12[3] = 0.0;
      fVar5 = pfVar15[-2] - *(float *)(iVar13 + 0x40 + in_ECX);
      fVar6 = pfVar15[-1] - *(float *)(iVar13 + 0x44 + in_ECX);
      iVar1 = iVar13 + 0x44;
      fVar4 = *pfVar15 - *(float *)(iVar13 + 0x48 + in_ECX);
      fVar7 = *param_2 - pfVar15[-2];
      iVar2 = iVar13 + 0x48;
      fVar8 = param_2[1] - pfVar15[-1];
// ===== 00510510 FUN_00510510

void FUN_00510510(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00518270 FUN_00518270

int FUN_00518270(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    return in_ECX + 0xc0;
  }
  return *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 0x260);
}



// ===== 0051c730 FUN_0051c730

void FUN_0051c730(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0051e730 FUN_0051e730

void FUN_0051e730(int param_1,undefined8 param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int *in_ECX;
  undefined *puVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 auStack_f2 [46];
  int local_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  void *pvStack_54;
  void *local_4c;
  undefined1 *puStack_48;
  int local_44;
  
  local_4c = ExceptionList;
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e367b5;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_f2 + -0xe);
  ExceptionList = &local_4c;
  if (*(char *)((int)in_ECX + 0x59) != '\0') {
    *(char *)((int)in_ECX + 0xe1) = param_3;
    in_ECX[0x32] = param_4;
    if (param_1 == 0) {
      if (in_ECX[0x2a] != 9) {
        in_ECX[0x2a] = 0;
        *(undefined8 *)(in_ECX + 0x34) = param_2;
        *(undefined1 *)(in_ECX + 0x16) = 1;
        *(undefined1 *)((int)in_ECX + 0x59) = 1;
        local_c4 = 0;
        local_44 = 0;
        FUN_00488ab0(&local_c4,0);
        fVar7 = (float10)(**(code **)(*in_ECX + 300))();
        uStack_b8 = (double)fVar7;
        (**(code **)(*in_ECX + 100))(&uStack_b0);
        piVar6 = DAT_012793d4;
        if (DAT_012793d4 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_012793d4 == (int *)0x0) {
            if ((DAT_012793d0 & 1) == 0) {
              DAT_012793d0 = DAT_012793d0 | 1;
              local_44._0_1_ = 1;
              FUN_00473140(1,"game:status");
              local_44 = (uint)local_44._1_3_ << 8;
            }
            DAT_012793d4 = &DAT_012793c4;
          }
          piVar6 = DAT_012793d4;
          FUN_00471d80();
        }
        iVar4 = *piVar6;
        if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
            (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar6[1])) {
          FUN_00472900(piVar6,
                       "GAMEID#%0I64x%0I64x client phase change to %S, round %d, startTime %10.2f, localTime %10.2f "
                       ,uStack_b0,uStack_ac,uStack_a8,uStack_a4,local_c4,in_ECX[0x32],
                       (int)*(undefined8 *)(in_ECX + 0x34),
                       (int)((ulonglong)*(undefined8 *)(in_ECX + 0x34) >> 0x20),uStack_b8);
        }
        if (local_c4 != 0) {
          LVar3 = InterlockedDecrement((LONG *)(local_c4 + -4));
          if (LVar3 == 0) {
// ===== 00520f70 FUN_00520f70

void FUN_00520f70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00538a50 FUN_00538a50

void FUN_00538a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x78))
            (param_1,(uint)*(byte *)(in_ECX + 0x10) * (uint)*(ushort *)(in_ECX + 0xc),param_2,
             param_3,in_ECX + 4);
  return;
}



// ===== 00556b50 FUN_00556b50

void FUN_00556b50(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  FUN_00555520(param_1);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  puVar1 = (undefined4 *)(in_ECX + 0x44);
  iVar2 = 0x10;
  do {
    *puVar1 = *(undefined4 *)((param_1 - in_ECX) + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  return;
}



// ===== 0055dab0 FUN_0055dab0

undefined4 * FUN_0055dab0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38c40;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar3[3])) {
    local_28 = 0;
    local_24 = 0;
    local_20[0] = *param_1;
    local_4 = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    FUN_0055cd60(&local_28);
    local_4 = CONCAT31(local_4._1_3_,1);
    puVar3 = (undefined4 *)FUN_0055d8d0(&param_1,puVar3,local_20);
    puVar3 = (undefined4 *)*puVar3;
    if (local_20[3] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20[3],DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return puVar3 + 4;
}



// ===== 0055e970 FUN_0055e970

uint FUN_0055e970(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x70)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return CONCAT31((int3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8),1);
  }
  uVar2 = FUN_0049d0f0(in_ECX + 0x78,param_1);
  FUN_0047c770(uVar2);
  return (uint)(*(int *)(param_1 + 0xc) < 1);
}



// ===== 00564220 FUN_00564220

undefined4 * FUN_00564220(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_00562c30();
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
      FUN_005636c0();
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
  puVar5 = (undefined4 *)FUN_00563f70(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 005644e0 FUN_005644e0

void FUN_005644e0(void)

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



// ===== 005786c0 FUN_005786c0

void FUN_005786c0(byte param_1)

{
  undefined4 in_ECX;
  
  std::bad_alloc::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00578980 FUN_00578980

void FUN_00578980(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005799a0 FUN_005799a0

int FUN_005799a0(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *in_ECX;
  iVar7 = iVar5 + 1;
  if (in_ECX[1] < iVar7) {
    in_ECX[1] = iVar7;
  }
  if ((in_ECX[3] < iVar7) && (uVar1 = in_ECX[1], uVar1 != in_ECX[3])) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    pvVar3 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar3,0x10,uVar1,(_func_void_ptr_void_ptr *)&LAB_00578890);
    }
    if (in_ECX[2] != 0) {
      iVar7 = in_ECX[3];
      if (iVar5 < in_ECX[3]) {
        iVar7 = iVar5;
      }
      if (iVar7 != 0) {
        iVar5 = iVar7 << 4;
        do {
          iVar2 = in_ECX[2];
          iVar6 = iVar5 + -0x10;
          iVar7 = iVar7 + -1;
          *(undefined8 *)(iVar6 + (int)pvVar3) = *(undefined8 *)(iVar2 + iVar6);
          *(undefined8 *)(iVar5 + -8 + (int)pvVar3) = *(undefined8 *)(iVar2 + iVar6 + 8);
          iVar5 = iVar6;
        } while (iVar7 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = (int)pvVar3;
    in_ECX[3] = uVar1;
  }
  *in_ECX = iVar5 + 1;
  puVar4 = (undefined8 *)(iVar5 * 0x10 + in_ECX[2]);
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  return iVar5;
}



// ===== 0057bae0 FUN_0057bae0

void FUN_0057bae0(void)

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



// ===== 0057de20 FUN_0057de20

void FUN_0057de20(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x14) != (code *)0x0) {
    (**(code **)(in_ECX + 0x14))();
  }
  return;
}



// ===== 005822a0 FUN_005822a0

void FUN_005822a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00584a70 FUN_00584a70

void FUN_00584a70(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
    FUN_00583ac0(param_1);
    FUN_00584900(&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  }
  return;
}



// ===== 00585cf0 FUN_00585cf0

int FUN_00585cf0(undefined4 *param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  
  pwVar3 = (wchar_t *)*param_1;
  pwVar4 = L"min";
  pwVar5 = pwVar3;
  do {
    wVar1 = *pwVar5;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00585d26:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00585d2b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar5[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00585d26;
    pwVar5 = pwVar5 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00585d2b:
  if (iVar2 == 0) {
    return 2;
  }
  pwVar4 = L"max";
  pwVar5 = pwVar3;
  do {
    wVar1 = *pwVar5;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00585d66:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00585d6b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar5[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00585d66;
    pwVar5 = pwVar5 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00585d6b:
  if (iVar2 == 0) {
    return 1;
  }
  pwVar5 = L"average";
  while( true ) {
    wVar1 = *pwVar3;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
    if (wVar1 != *pwVar5) break;
    if (wVar1 == L'\0') {
      return 3;
    }
    wVar1 = pwVar3[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
    if (wVar1 != pwVar5[1]) break;
    pwVar3 = pwVar3 + 2;
    pwVar5 = pwVar5 + 2;
    if (wVar1 == L'\0') {
      return 3;
    }
  }
  return (-(uint)(1 - bVar6 != (uint)(bVar6 != 0)) & 0xfffffffd) + 3;
}



// ===== 00591fb0 FUN_00591fb0

void FUN_00591fb0(void)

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



// ===== 005947d0 FUN_005947d0

uint FUN_005947d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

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
  uVar1 = FUN_005ded50(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// ===== 00594b20 FUN_00594b20

void FUN_00594b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005da6c0(param_1,param_2,param_3,param_4);
  return;
}



// ===== 0059a1b0 FUN_0059a1b0

void FUN_0059a1b0(void)

{
  if (DAT_01279c60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c60)(1);
  }
  DAT_01279c60 = (undefined4 *)0x0;
  return;
}



// ===== 0059d5e0 FUN_0059d5e0

void FUN_0059d5e0(void)

{
  if (DAT_01279cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cbc)(1);
  }
  DAT_01279cbc = (undefined4 *)0x0;
  return;
}



// ===== 005a1eb0 FUN_005a1eb0

void FUN_005a1eb0(int param_1)

{
  ushort uVar1;
  uint *puVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_4c;
  uint *local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  uint *local_30;
  undefined1 local_2c [4];
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c0b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = (undefined4 *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_2c + -0x30));
  *(undefined1 *)((int)local_14 + 0x15) = 1;
  local_14[1] = local_14;
  *local_14 = local_14;
  local_14[2] = local_14;
  local_4c = (int *)(param_1 + 8);
  local_4 = 0;
  local_44 = 8;
  do {
    local_10 = 0;
    puVar2 = (uint *)*local_4c;
    for (puVar11 = (uint *)local_4c[-1]; puVar11 != puVar2; puVar11 = puVar11 + 1) {
      local_28 = (&DAT_011e8cf0)[(*puVar11 & 0xffff) * 2];
      local_24 = (&DAT_011e8cf4)[(*puVar11 & 0xffff) * 2];
      if (local_24 == *puVar11) {
        iVar9 = local_28;
      }
      else {
        iVar9 = 0;
      }
      piVar3 = (int *)FUN_005a1380(iVar9 + 0xc);
      *piVar3 = iVar9;
    }
    local_48 = (uint *)local_4c[-1];
    local_30 = (uint *)*local_4c;
    local_38 = local_14;
    if (local_48 != local_30) {
      do {
        local_20 = (&DAT_011e8cf0)[(*local_48 & 0xffff) * 2];
        local_1c = (&DAT_011e8cf4)[(*local_48 & 0xffff) * 2];
        if (local_1c == *local_48) {
          iVar9 = local_20;
        }
        else {
          iVar9 = 0;
        }
        local_34 = *(int *)(iVar9 + 0xa8);
        iVar12 = 0;
        if (0 < local_34) {
          iVar10 = 0;
// ===== 005a2f90 FUN_005a2f90

int FUN_005a2f90(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  do {
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00480d20();
    puVar3 = *(ushort **)(iVar2 + 0x16c);
    puVar4 = (ushort *)*param_1;
    if (puVar3 == (ushort *)0x0) {
LAB_005a3012:
      if (puVar4 == (ushort *)0x0) {
        return iVar2;
      }
    }
    else if (puVar4 != (ushort *)0x0) {
      do {
        uVar1 = *puVar3;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_005a3006:
          puVar4 = (ushort *)((1 - (uint)bVar5) - (uint)(bVar5 != 0));
          goto LAB_005a3012;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_005a3006;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      puVar4 = (ushort *)0x0;
      goto LAB_005a3012;
    }
    iVar2 = FUN_00480de0();
  } while( true );
}



// ===== 005a41c0 FUN_005a41c0

undefined4 FUN_005a41c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004808c0();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00480a20(iVar3);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 200) != '\0')) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}



// ===== 005a5180 FUN_005a5180

void FUN_005a5180(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint *puVar3;
  
  puVar1 = *(uint **)(in_ECX + 0x268);
  for (puVar3 = *(uint **)(in_ECX + 0x264); puVar3 != puVar1; puVar3 = puVar3 + 1) {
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



// ===== 005afea0 FUN_005afea0

/* WARNING: Removing unreachable block (ram,0x005afef1) */

void FUN_005afea0(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0xbc) != *(undefined4 **)(in_ECX + 0xc0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(**(undefined4 **)(in_ECX + 0xbc),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xbc) != *(int *)(in_ECX + 0xc0)) {
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xbc);
  }
  return;
}



// ===== 005b1eb0 FUN_005b1eb0

void FUN_005b1eb0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined1 auStack_66 [2];
  uint local_60;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d2b8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_44 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_66 + -10));
  local_40 = 0;
  local_3c = 0xffffffff;
  local_c = 0;
  FUN_005b27b0(local_48);
  iVar3 = *(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa4) != iVar3) {
    local_60 = local_60 & 0xffffff00;
    uVar2 = FUN_005b1100(iVar3,iVar3,*(int *)(in_ECX + 0xa4),in_ECX,in_ECX,local_60);
    *(undefined4 *)(in_ECX + 0xa8) = uVar2;
  }
  iVar3 = FUN_004808c0();
  if (iVar3 != 0) {
    uVar2 = FUN_004808c0();
    FUN_005b14e0(uVar2);
    FUN_00480c70();
    piVar4 = (int *)FUN_00480de0();
    while (piVar4 != (int *)0x0) {
      FUN_00480d20();
      if (*(char *)(in_ECX + 0x6a) == '\0') {
        iVar3 = (**(code **)(*piVar4 + 0x124))(0);
        uStack_28 = *(undefined4 *)(iVar3 + 0x24);
        uStack_24 = *(undefined4 *)(iVar3 + 0x28);
        uStack_20 = *(undefined4 *)(iVar3 + 0x2c);
        iStack_1c = piVar4[1];
        puVar5 = &uStack_28;
LAB_005b2088:
        FUN_005b1be0(puVar5);
      }
      else if ((((&DAT_011e8cf4)[(piVar4[0x21] & 0xffffU) * 2] == piVar4[0x21]) &&
               ((int *)(&DAT_011e8cf0)[(piVar4[0x21] & 0xffffU) * 2] != (int *)0x0)) &&
              (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[(piVar4[0x21] & 0xffffU) * 2] + 0x128))
                                 (), cVar1 != '\0')) {
        iVar3 = (**(code **)(*piVar4 + 0x124))(0);
        uStack_38 = *(undefined4 *)(iVar3 + 0x24);
        iStack_2c = piVar4[1];
        uStack_34 = *(undefined4 *)(iVar3 + 0x28);
        uStack_30 = *(undefined4 *)(iVar3 + 0x2c);
        puVar5 = &uStack_38;
        goto LAB_005b2088;
      }
      piVar4 = (int *)FUN_00480de0();
    }
  }
  local_c = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_14;
  return;
// ===== 005b76f0 FUN_005b76f0

void FUN_005b76f0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005b7010(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005bb210 FUN_005bb210

void FUN_005bb210(void)

{
  FUN_00480d20();
  return;
}



// ===== 005bdcb0 FUN_005bdcb0

void FUN_005bdcb0(undefined4 param_1)

{
  FUN_00585340(param_1,0);
  return;
}



// ===== 005be0b0 FUN_005be0b0

void FUN_005be0b0(void)

{
  FUN_00480d20();
  return;
}



// ===== 005c38a0 FUN_005c38a0

void FUN_005c38a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005cf3a0 FUN_005cf3a0

void FUN_005cf3a0(void)

{
  double dVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  float10 fVar8;
  int *local_20;
  int *local_1c;
  undefined8 uStack_14;
  int local_c;
  int local_8;
  int local_4;
  
  local_20 = (int *)(&DAT_011e8cf0)[(in_ECX[5] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[5] & 0xffffU) * 2] != in_ECX[5]) {
    local_20 = (int *)0x0;
  }
  local_c = in_ECX[0x41];
  local_8 = in_ECX[0x42];
  local_4 = in_ECX[0x43];
  FUN_005f9820(in_ECX + 0x14,&local_c);
  FUN_005f9820(in_ECX + 8,&local_c);
  local_c = in_ECX[0x1d];
  local_8 = in_ECX[0x1e];
  local_4 = in_ECX[0x1f];
  FUN_005f9820(in_ECX + 0x38,&local_c);
  FUN_005f9820(in_ECX + 0x20,&local_c);
  local_c = in_ECX[0x4d];
  local_8 = in_ECX[0x4e];
  local_4 = in_ECX[0x4f];
  FUN_005f9820(in_ECX + 0x14,&local_c);
  bVar3 = false;
  cVar4 = (**(code **)(*in_ECX + 0x28))();
  if (cVar4 != '\0') {
    (**(code **)(*local_20 + 0x194))();
    piVar5 = (int *)FUN_00591020();
    if ((piVar5 != (int *)0x0) && (cVar4 = (**(code **)(*piVar5 + 0x200))(), cVar4 != '\0')) {
      bVar3 = true;
    }
  }
  cVar4 = FUN_005f8eb0(1,1);
  if ((cVar4 != '\0') &&
     (*(undefined1 *)((int)in_ECX + 0x441) = 1,
     (float)in_ECX[0xcb] < (float)local_20[0x77] * (float)local_20[0x77])) {
    bVar3 = true;
  }
  local_1c = (int *)(&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  iVar2 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (iVar2 == in_ECX[7]) {
    if (local_1c != (int *)0x0) {
      in_ECX[0x56] = *(int *)(local_1c[0x76] + 0x14c);
      cVar4 = FUN_005f8eb0(1,1);
      if ((cVar4 != '\0') && ((float)in_ECX[0xa7] < (float)local_1c[0x77] * (float)local_1c[0x77]))
      {
        cVar4 = FUN_004e9f30(in_ECX + 0x51);
        if (cVar4 != '\0') {
          cVar4 = (**(code **)(*local_1c + 0xec))();
          if ((cVar4 == '\0') || ((float)in_ECX[0x5f] <= 400.0)) {
            if (in_ECX[0x113] == -1) {
              iVar6 = FUN_005beee0(in_ECX + 0x11,in_ECX + 0x41,
                                   *(undefined1 *)(local_1c[0x76] + 0x173),in_ECX + 0x110);
              in_ECX[0x113] = iVar6;
            }
            else {
              iVar6 = FUN_005bdcb0(in_ECX[0x113]);
              if (iVar6 == 0) {
                in_ECX[0x113] = -1;
                *(undefined1 *)(in_ECX + 0x110) = 0;
              }
              else if (iVar6 == 1) {
                in_ECX[0x113] = -1;
                *(undefined1 *)(in_ECX + 0x110) = 1;
              }
// ===== 005d2580 FUN_005d2580

void FUN_005d2580(void)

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



// ===== 005d4320 FUN_005d4320

int FUN_005d4320(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005e6eb0(param_1);
    iVar2 = param_1 + 0x24;
    *(uint *)(param_3 + 0x20) =
         *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^ *(uint *)(param_3 + 0x20);
    *(uint *)(param_3 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + 0x20) = uVar1;
    *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    param_3 = param_3 + 0x24;
    param_1 = iVar2;
  } while (iVar2 != param_2);
  return param_3;
}



// ===== 005d6c50 FUN_005d6c50

undefined4 * FUN_005d6c50(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x29) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x29) == '\0');
  }
  return puVar2;
}



// ===== 005d8b40 FUN_005d8b40

void FUN_005d8b40(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// ===== 005d95e0 FUN_005d95e0

void FUN_005d95e0(undefined4 param_1)

{
  ushort *in_ECX;
  ushort uVar1;
  
  uVar1 = ~(ushort)(1 << ((byte)param_1 & 0x1f));
  *in_ECX = *in_ECX & uVar1;
  in_ECX[1] = in_ECX[1] & uVar1;
  FUN_005d8ce0(param_1,0xfff);
  FUN_005d8cf0(param_1);
  FUN_005d8d00(param_1);
  in_ECX[2] = in_ECX[2] & uVar1;
  in_ECX[3] = in_ECX[3] & uVar1;
  return;
}



// ===== 005e0a40 FUN_005e0a40

void FUN_005e0a40(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f200;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x71c71c7 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x24;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    FUN_005db850(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    local_8 = 0xffffffff;
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_00599050(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x24;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 005e8aa0 FUN_005e8aa0

void FUN_005e8aa0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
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
      FUN_00608700(local_20,param_2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// ===== 005ecbf0 FUN_005ecbf0

void FUN_005ecbf0(int param_1,uint param_2,undefined4 *param_3)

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
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f5d0;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  uVar7 = param_3[1];
  local_1c = local_1c & 0xfffffff0 ^ uVar7 & 1 ^ uVar7 & 2 ^ uVar7 & 4 ^ uVar7 & 8;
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
// ===== 005efaa0 FUN_005efaa0

void FUN_005efaa0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_005ecbf0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005ebfd0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 005fcb00 FUN_005fcb00

undefined1 FUN_005fcb00(void)

{
  return 0;
}



// ===== 005fd970 FUN_005fd970

void FUN_005fd970(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",*in_ECX,in_ECX[1],in_ECX[2],
               in_ECX[3]);
  FUN_005d8f00(param_1,param_2);
  FUN_005d8ba0(param_1,param_2);
  return;
}



// ===== 006026a0 FUN_006026a0

void FUN_006026a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00602780 FUN_00602780

void FUN_00602780(void)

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



// ===== 0062f720 FUN_0062f720

void FUN_0062f720(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0x10);
  return;
}



// ===== 00630310 FUN_00630310

void FUN_00630310(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e414d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  if ((*(uint *)(in_ECX + 0x2d0) < 4) &&
     ((undefined4 *)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2d0)] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2d0)])(1);
  }
  *(undefined1 *)(in_ECX + 0x2d4) = 0;
  *(undefined4 *)(in_ECX + 0x2d0) = 4;
  *(undefined4 *)(in_ECX + 0x20) = 4;
  *(undefined4 *)(in_ECX + 0x1c) = 4;
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 00634ae0 FUN_00634ae0

void FUN_00634ae0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined *puVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41bac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3b0) == '\0') {
    puVar1 = DAT_0153b6d0;
    if (DAT_0153b6d0 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
      w_EnterCriticalSection();
      if (DAT_0153b6d0 == (undefined *)0x0) {
        if ((DAT_0153b6cc & 1) == 0) {
          DAT_0153b6cc = DAT_0153b6cc | 1;
          local_4 = 0;
          FUN_00633920(1,"skill");
          local_4 = 0xffffffff;
        }
        DAT_0153b6d0 = &DAT_0153b6c0;
      }
      puVar1 = DAT_0153b6d0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"Skill> Reporting score of %u for user ID%0dx on team %u",param_3,
                   *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),param_2);
    }
    Netlib::UserIdentifier::ctor_dtor(param_1,param_2,param_3);
    *(undefined1 *)(in_ECX + 0x20e) = 1;
  }
  else {
    puVar1 = DAT_0153b6bc;
    if (DAT_0153b6bc == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
      w_EnterCriticalSection();
      if (DAT_0153b6bc == (undefined *)0x0) {
        if ((DAT_0153b6cc & 2) == 0) {
          DAT_0153b6cc = DAT_0153b6cc | 2;
          local_4 = 1;
          FUN_00633920(3,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b6bc = &DAT_0153b6b0;
      }
      puVar1 = DAT_0153b6bc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"unable to report player score, still starting report period");
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00646c20 FUN_00646c20

int FUN_00646c20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x280,0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  if (unaff_ESI == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(unaff_ESI + 0x48);
  }
  *(undefined4 *)(iVar1 + 0x128) = *puVar2;
  *(undefined4 *)(iVar1 + 300) = puVar2[1];
  *(undefined1 *)(iVar1 + 0xe4) = 0;
  *(undefined4 *)(iVar1 + 0xd4) = *unaff_retaddr;
  FUN_0065ec70(param_1);
  FUN_00454d40(param_2);
  if (param_3 == 0) {
    *(undefined4 *)(iVar1 + 0x174) = uRam00000000;
    *(undefined1 *)(iVar1 + 0x134) = 0;
    return iVar1;
  }
  *(undefined4 *)(iVar1 + 0x174) = *(undefined4 *)(param_3 + 0x44);
  *(undefined1 *)(iVar1 + 0x134) = 0;
  return iVar1;
}



// ===== 00660eb0 FUN_00660eb0

void FUN_00660eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153e1d0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e451ae;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153e1d0 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 4) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_3;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  in_ECX[2] = 0;
  *in_ECX = 1;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e1d0 == (undefined *)0x0) {
      if ((DAT_0153e1cc & 1) == 0) {
        DAT_0153e1cc = DAT_0153e1cc | 1;
        local_4 = 0;
        FUN_00633920(1,"machine-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e1d0 = &DAT_0153e1c0;
    }
    puVar2 = DAT_0153e1d0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"opened machine storage file %d",*(undefined4 *)(in_ECX + 8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00662a30 FUN_00662a30

void FUN_00662a30(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4548e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153ef4c;
  if (DAT_0153ef4c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153ef4c == (undefined *)0x0) {
      if ((DAT_0153ef48 & 1) == 0) {
        DAT_0153ef48 = DAT_0153ef48 | 1;
        local_4 = 0;
        FUN_00633920(1,"hosting-history:report");
        local_4 = 0xffffffff;
      }
      DAT_0153ef4c = &DAT_0153ef3c;
    }
    puVar1 = DAT_0153ef4c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"session ended");
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xf + in_ECX) = 1;
  *(undefined1 *)(in_ECX + 0xd8) = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  FUN_00662530();
  ExceptionList = local_c;
  return;
}



// ===== 0066b930 FUN_0066b930

void FUN_0066b930(void)

{
  uint *puVar1;
  uint uVar2;
  uint *in_ECX;
  
  while ((in_ECX[3] <= in_ECX[1] && ((in_ECX[3] < in_ECX[1] || (in_ECX[2] < *in_ECX))))) {
    if (*(char *)((in_ECX[2] & 0x7f) + 0x14 + (int)in_ECX) == '\0') {
      return;
    }
    *(undefined1 *)((in_ECX[2] & 0x7f) + 0x14 + (int)in_ECX) = 0;
    in_ECX[4] = in_ECX[4] - 1;
    puVar1 = in_ECX + 2;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    in_ECX[3] = in_ECX[3] + (uint)(0xfffffffe < uVar2);
    in_ECX[3] = 0;
  }
  return;
}



// ===== 00672060 FUN_00672060

void FUN_00672060(void)

{
  DAT_0193da80 = 0;
  return;
}



// ===== 00672210 FUN_00672210

void FUN_00672210(int param_1)

{
  HCURSOR hCursor;
  tagPOINT local_20;
  tagPOINT local_18;
  tagRECT local_10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  if (DAT_0193da84 == param_1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
    return;
  }
  DAT_0193da84 = param_1;
  if (-1 < param_1) {
    DAT_0193da73 = 0;
    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    SetCursor(hCursor);
    GetCursorPos(&local_20);
    SetCursorPos(local_20.x,local_20.y);
  }
  if (DAT_0193da84 < 0) {
    SetCursor((HCURSOR)0x0);
    if ((DAT_01279680 != 0) && (*(char *)(DAT_01279680 + 0x48) != '\0')) {
      GetWindowRect(DAT_0193da68,&local_10);
      SetCursorPos((local_10.right - local_10.left) / 2 + local_10.left,
                   (local_10.bottom - local_10.top) / 2 + local_10.top);
      DAT_0193da73 = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
      return;
    }
    GetCursorPos(&local_18);
    SetCursorPos(local_18.x,local_18.y);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  return;
}



// ===== 0067df00 FUN_0067df00

void FUN_0067df00(void)

{
  int in_ECX;
  
  FUN_0067c680(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00682560 FUN_00682560

void FUN_00682560(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00688a60 FUN_00688a60

undefined1 FUN_00688a60(void)

{
  char cVar1;
  
  cVar1 = FUN_0063d190();
  if (cVar1 == '\0') {
    return 0;
  }
  PCNetwork::TeamIdentifier::ctor_dtor();
  return 1;
}



// ===== 0068aec0 FUN_0068aec0

void FUN_0068aec0(void)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48230;
  local_c = ExceptionList;
  uStack_20 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  local_14 = 0;
  local_18 = 0;
  uStack_24 = 0x80000000;
  uStack_28 = 0;
  puStack_2c = &local_18;
  puStack_30 = &local_14;
  local_10 = (undefined1 *)&local_38;
  local_38 = DAT_01277b08;
  local_4 = 1;
  local_34 = DAT_01277b0c;
  uStack_24 = FUN_0068a1b0();
  uStack_28 = 0x68af34;
  FUN_0064b460();
  ExceptionList = local_c;
  return;
}



// ===== 0068b080 FUN_0068b080

void FUN_0068b080(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a4a0(param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068b190 FUN_0068b190

void FUN_0068b190(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a770(param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 006a1a30 FUN_006a1a30

void FUN_006a1a30(int param_1)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = (char *)(in_ECX + 0x168);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(pcVar1);
  }
  else {
    FUN_0065cc60(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x118);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062fa30(in_ECX + 0x16c);
    }
    else {
      FUN_0062fa20(in_ECX + 0x16c);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065cca0(in_ECX + 0x170);
    }
    else {
      FUN_0065cc60(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0063b170(in_ECX + 0x60);
    }
    else {
      FUN_0063b120(in_ECX + 0x60);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_00639dd0(in_ECX);
      return;
    }
    FUN_00639da0(in_ECX);
  }
  return;
}



// ===== 006a2400 FUN_006a2400

void FUN_006a2400(void)

{
  FUN_006a1f20();
  return;
}



// ===== 006a3840 FUN_006a3840

void FUN_006a3840(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int in_ECX;
  uint *puVar8;
  undefined4 local_4;
  
  iVar4 = (int)param_2;
  puVar6 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar6 + 0x149);
  bVar2 = true;
  local_4 = 1;
  puVar3 = *(undefined4 **)(in_ECX + 4);
  while (cVar1 == '\0') {
    if (puVar6 == (undefined4 *)0xfffffff0) {
      puVar8 = (uint *)0x0;
    }
    else {
      puVar8 = puVar6 + 0x16;
    }
    if (param_2 == (undefined4 *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      puVar7 = (uint *)((int)param_2 + 0x48);
    }
    if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
      puVar5 = (undefined4 *)puVar6[2];
      bVar2 = false;
      local_4 = 0;
    }
    else {
      puVar5 = (undefined4 *)*puVar6;
      bVar2 = true;
      local_4 = 1;
    }
    puVar3 = puVar6;
    puVar6 = puVar5;
    cVar1 = *(char *)((int)puVar5 + 0x149);
  }
  param_2 = puVar3;
  if (bVar2) {
    if (puVar3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      local_4 = 1;
      goto LAB_006a38c3;
    }
    FUN_006a1ea0();
  }
  if (iVar4 == 0) {
    puVar8 = (uint *)0x0;
  }
  else {
    puVar8 = (uint *)(iVar4 + 0x48);
  }
  if (param_2 == (undefined4 *)0xfffffff0) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7 = param_2 + 0x16;
  }
  if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_006a38c3:
  puVar6 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar3,iVar4);
  *param_1 = *puVar6;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// ===== 006accd0 FUN_006accd0

undefined4 FUN_006accd0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006c91a0 FUN_006c91a0

void FUN_006c91a0(void)

{
  if (DAT_01942130 == (int *)0x0) {
    DAT_01942130 = (int *)0x0;
    if (DAT_01942134 != (undefined4 *)0x0) {
      (**(code **)*DAT_01942134)(1);
    }
    DAT_01942134 = (undefined4 *)0x0;
    return;
  }
  if (*DAT_01942130 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01942130,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01942130,DAT_011e86d8);
}



// ===== 006df0f0 FUN_006df0f0

void FUN_006df0f0(void)

{
  if (DAT_019421a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421a8)(1);
  }
  DAT_019421a8 = (undefined4 *)0x0;
  return;
}



// ===== 006efa70 FUN_006efa70

void FUN_006efa70(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  undefined1 auStack_1e [10];
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c878;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar7 = 0;
  local_4 = 0;
  if (DAT_0193e588 == 7) {
    FUN_00680cd0(uVar3);
    iVar4 = FUN_0063d950();
    iVar1 = *(int *)(iVar4 + 0x54);
    local_14[0] = 0;
    local_14[1] = 0;
    while (iVar1 != iVar4 + 0x60) {
      iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0x54);
      if ((*(int *)(iVar5 + 0x1d4) != -0x80000000) && (*(int *)(iVar5 + 0x18c) != -0x80000000)) {
        uVar7 = uVar7 + 1;
        piVar6 = (int *)FUN_00680d90(iVar5 + 0xa8);
        cVar2 = (**(code **)(*piVar6 + 8))();
        if (cVar2 != '\0') {
          local_14[*(int *)(iVar5 + 0x18c)] = local_14[*(int *)(iVar5 + 0x18c)] + 1;
        }
      }
    }
    *(undefined1 *)(in_ECX + 0x369) = 1;
    if (((uVar7 < 2) && (uVar7 = FUN_00641520(), uVar7 < 2)) ||
       ((local_14[0] != 0 && (local_14[1] != 0)))) {
      FUN_007872f0(1,0xbf800000);
      *(undefined1 *)(in_ECX + 0x368) = 0;
      *(undefined1 *)(in_ECX + 0x36a) = 0;
      *(undefined4 *)(in_ECX + 0x324) = 8;
      *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 800) = 2;
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
    }
  }
  else {
    *(undefined4 *)(in_ECX + 800) = 5;
    *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  ExceptionList = local_c;
  return;
}



// ===== 00711bf0 FUN_00711bf0

void FUN_00711bf0(void)

{
  return;
}



// ===== 007129e0 FUN_007129e0

void FUN_007129e0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(9,param_1,param_2,4);
  return;
}



// ===== 00712b90 FUN_00712b90

void FUN_00712b90(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(4,6,param_1,4);
  return;
}



// ===== 0071eac0 FUN_0071eac0

undefined4 FUN_0071eac0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00720e20 FUN_00720e20

void FUN_00720e20(void)

{
  int in_ECX;
  
  FUN_00720d80();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0073eb30 FUN_0073eb30

void FUN_0073eb30(undefined1 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_0073e9a0(&param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 0073ffa0 FUN_0073ffa0

void FUN_0073ffa0(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 auStack_8 [2];
  
  (**(code **)(*param_1 + 0xc))(0);
  uStack_23 = 0x14;
  FUN_0065d4c0(&uStack_23);
  uStack_35 = *(undefined1 *)(in_ECX + 0x18);
  FUN_0065d4c0(&uStack_35);
  uStack_22 = *(undefined1 *)(in_ECX + 0x3c);
  FUN_0065d4c0(&uStack_22);
  uStack_41 = *(undefined1 *)(in_ECX + 0x44);
  FUN_0065d4c0(&uStack_41);
  uStack_2d = *(undefined1 *)(in_ECX + 0x48);
  FUN_0065d4c0(&uStack_2d);
  uStack_26 = *(undefined1 *)(in_ECX + 0x20);
  uStack_3f = *(undefined1 *)(in_ECX + 0x1c);
  uStack_3d = *(undefined1 *)(in_ECX + 0x24);
  uStack_3b = *(undefined1 *)(in_ECX + 0x2c);
  uStack_2b = *(undefined1 *)(in_ECX + 0x28);
  uStack_25 = *(undefined1 *)(in_ECX + 0x30);
  uStack_29 = *(undefined1 *)(in_ECX + 0x38);
  uStack_39 = *(undefined1 *)(in_ECX + 0x34);
  FUN_0065d4c0(&uStack_3f);
  FUN_0065d4c0(&uStack_26);
  FUN_0065d4c0(&uStack_3d);
  FUN_0065d4c0(&uStack_2b);
  FUN_0065d4c0(&uStack_3b);
  FUN_0065d4c0(&uStack_25);
  FUN_0065d4c0(&uStack_39);
  FUN_0065d4c0(&uStack_29);
  uStack_37 = *(undefined1 *)(in_ECX + 0xa3);
// ===== 00741a30 FUN_00741a30

void FUN_00741a30(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  LONG LVar9;
  int in_ECX;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e509d8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  if ((char)param_1 != '\0') {
    std::bad_alloc::ctor_dtor(L"Default");
    *(undefined4 *)(in_ECX + 0x98) = 0;
    *(undefined4 *)(in_ECX + 0x9c) = 0x80000000;
    *(undefined1 *)(in_ECX + 0x54) = 0;
  }
  *(undefined4 *)(in_ECX + 0x3c) = 2;
  *(undefined4 *)(in_ECX + 0x40) = 2;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 200) = 1;
  *(undefined4 *)(in_ECX + 0x18) = 1;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0x32;
  *(undefined4 *)(in_ECX + 0x48) = 0x32;
  *(undefined1 *)(in_ECX + 0xa3) = 0;
  FUN_00467320(L"default");
  local_4 = 0;
  iVar6 = FUN_00736cc0(&param_1);
  if (iVar6 != 0) {
    piVar1 = (int *)(in_ECX + 0xa4);
    if (*(int *)(in_ECX + 0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar1,DAT_011e86d8);
    }
    if (piVar1 != (int *)(iVar6 + 0xa4)) {
      uVar2 = *(uint *)(iVar6 + 0xa8);
      if ((int)uVar2 < 1) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
      }
      else {
        iVar8 = *(int *)(iVar6 + 0xa4);
        if (uVar2 != *(uint *)(in_ECX + 0xa8)) {
          if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar1,DAT_011e86d8);
          }
          *(uint *)(in_ECX + 0xa8) = uVar2;
          iVar7 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0,uVar5);
          *piVar1 = iVar7;
        }
        iVar7 = 0;
        if (0 < *(int *)(in_ECX + 0xa8)) {
          do {
            iVar3 = *piVar1;
// ===== 0074a1b0 FUN_0074a1b0

void FUN_0074a1b0(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4 + param_1 * 4) = 0;
  return;
}



// ===== 00770150 FUN_00770150

undefined4 FUN_00770150(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x16a));
}



// ===== 00774190 FUN_00774190

uint FUN_00774190(void)

{
  float fVar1;
  uint3 uVar2;
  uint in_EAX;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x22c);
  if (piVar3 != *(int **)(in_ECX + 0x230)) {
    do {
      in_EAX = (**(code **)(*(int *)*piVar3 + 0x10))();
      if ((char)in_EAX != '\0') {
        fVar1 = *(float *)(*piVar3 + 0x460);
        uVar2 = CONCAT21((short)((uint)*piVar3 >> 0x10),
                         (fVar1 == 1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 1.0);
        in_EAX = (uint)uVar2 << 8;
        if (fVar1 == 1.0) {
          return CONCAT31(uVar2,1);
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x230));
  }
  return in_EAX & 0xffffff00;
}



// ===== 0077d7f0 FUN_0077d7f0

void FUN_0077d7f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  undefined1 auStack_a [10];
  
  iVar3 = (&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) {
    if (iVar3 != 0) {
      (**(code **)(*in_ECX + 0xb0))(iVar3);
    }
  }
  else {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0x84)) && (piVar1 != (int *)0x0)) {
    FUN_004e8df0(0xff);
    (**(code **)(*piVar1 + 0x154))();
    (**(code **)(*piVar1 + 0x218))();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 0x1c))();
    }
    else {
      (**(code **)(*piVar1 + 0x220))(iVar3);
      (**(code **)(*piVar1 + 0xfc))(auStack_a + -6);
    }
  }
  (**(code **)(*in_ECX + 0xac))(param_1,0);
  return;
}



// ===== 007976c0 FUN_007976c0

void FUN_007976c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x91) = param_1;
  return;
}



// ===== 007a5b00 FUN_007a5b00

void FUN_007a5b00(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 float *param_6)

{
  void *pvVar1;
  uint *puVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  
  if (param_2 == -2) {
    FUN_007a3cc0((int *)(in_ECX + 0x24),param_3);
    pfVar6 = (float *)(param_3 * 0x10 + *(int *)(in_ECX + 0x24));
    if (*pfVar6 == -1.0) {
      FUN_007a3e80(param_4,param_5,pfVar6);
    }
  }
  else {
    if (param_2 < 0) {
      if (((int)*(uint *)(in_ECX + 0x10) <= param_1) &&
         (uVar4 = param_1 + 1, uVar4 != *(uint *)(in_ECX + 0x10))) {
        if ((int)uVar4 < 1) {
          pvVar1 = *(void **)(in_ECX + 0xc);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
          }
          *(undefined4 *)(in_ECX + 0xc) = 0;
        }
        else {
          uVar3 = -(uint)((int)((ulonglong)uVar4 * 0x40 >> 0x20) != 0) |
                  (uint)((ulonglong)uVar4 * 0x40);
          puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xffffffef < uVar3) | uVar3 + 0x10,&DAT_011e86e0);
          if (puVar2 == (uint *)0x0) {
            puVar5 = (uint *)0x0;
          }
          else {
            puVar5 = puVar2 + 4;
            *puVar2 = uVar4;
            _eh_vector_constructor_iterator_
                      (puVar5,0x40,uVar4,(_func_void_void_ptr *)&LAB_00705800,FUN_00705830);
          }
          if (*(int *)(in_ECX + 0xc) != 0) {
            if ((int)*(uint *)(in_ECX + 0x10) <= (int)uVar4) {
              uVar4 = *(uint *)(in_ECX + 0x10);
            }
            if (uVar4 != 0) {
              iVar7 = uVar4 << 6;
              do {
                iVar7 = iVar7 + -0x40;
                uVar4 = uVar4 - 1;
                FUN_00709ef0(*(int *)(in_ECX + 0xc) + iVar7);
              } while (uVar4 != 0);
            }
            pvVar1 = *(void **)(in_ECX + 0xc);
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,0x40,*(int *)((int)pvVar1 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
              FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
            }
          }
          *(uint **)(in_ECX + 0xc) = puVar5;
        }
        *(int *)(in_ECX + 0x10) = param_1 + 1;
      }
      FUN_007a3cc0(*(int *)(in_ECX + 0xc) + 0x30 + param_1 * 0x40,param_3);
      pfVar6 = (float *)(param_3 * 0x10 + *(int *)(*(int *)(in_ECX + 0xc) + 0x30 + param_1 * 0x40));
      if (*pfVar6 != -1.0) goto LAB_007a5df4;
    }
    else {
      if (((int)*(uint *)(in_ECX + 0x18) <= param_2) &&
         (uVar4 = param_2 + 1, uVar4 != *(uint *)(in_ECX + 0x18))) {
        if ((int)uVar4 < 1) {
// ===== 007a7050 FUN_007a7050

void FUN_007a7050(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x108);
  uVar1 = uVar2 + 1;
  if (uVar1 == uVar2) {
    *(undefined4 *)(*(int *)(in_ECX + 0x104) + uVar2 * 4) = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
  if (*(int *)(in_ECX + 0x104) == 0) {
    *(int *)(in_ECX + 0x104) = iVar3;
    *(uint *)(in_ECX + 0x108) = uVar1;
    *(undefined4 *)(*(int *)(in_ECX + 0x104) + uVar2 * 4) = param_1;
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0x108);
  if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x108)) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x104) + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
}



// ===== 007a7eb0 FUN_007a7eb0

void FUN_007a7eb0(int param_1)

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



// ===== 007b52c0 FUN_007b52c0

void FUN_007b52c0(void)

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



// ===== 007c52e0 FUN_007c52e0

uint FUN_007c52e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (((*(char *)(DAT_01277b7c + 0x650) != '\0') && ((char)param_3 != '\0')) &&
     ((iVar1 = 0, DAT_011b63d8 == 0 ||
      ((iVar1 = *(int *)(DAT_011b63d8 + 0x68), iVar1 == 0 || (*(char *)(iVar1 + 0x24) != '\0'))))))
  {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
     ) {
    uVar2 = FUN_0078e6a0(param_1,param_2,param_3);
    return uVar2;
  }
  return (&DAT_011e8cf4)[uVar2 * 2] & 0xffffff00;
}



// ===== 007d9270 FUN_007d9270

void FUN_007d9270(undefined4 param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  cVar1 = FUN_008dc7e0(param_1);
  cVar3 = (char)param_2;
  if ((cVar1 != '\0') && ((char)param_2 != '\0')) {
    cVar3 = '\0';
    param_2 = param_2 & 0xffffff00;
  }
  if (*(char *)(in_ECX + 0xcf0) == '\0') {
    cVar1 = FUN_009403a0();
    if (cVar1 == '\0') goto LAB_007d92a7;
  }
  else {
LAB_007d92a7:
    if ((cVar3 == '\0') || (*(float *)(in_ECX + 0x8d4) <= 0.0)) goto LAB_007d92c2;
  }
  cVar3 = '\0';
  param_2 = param_2 & 0xffffff00;
LAB_007d92c2:
  if (*(char *)(in_ECX + 0x8d0) != cVar3) {
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x8c5) = 0;
      param_1 = 0xb;
      FUN_007d6b90(local_c,&param_1);
      if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
        piVar2 = (int *)FUN_007d5e30(0xb);
        (**(code **)(*piVar2 + 0xb0))(0,0);
        FUN_007ab6b0(0xb,0);
      }
      FUN_00bc4a40(&DAT_01988f50);
      *(undefined4 *)(in_ECX + 0x8d8) = 0;
    }
    if (*(char *)(in_ECX + 0xcf0) == '\0') {
      param_1 = 10;
      FUN_007d6b90(local_c,&param_1);
      if (local_8 != local_4) {
        piVar2 = (int *)FUN_007d5e30(10);
        (**(code **)(*piVar2 + 0xb0))(param_2,0);
      }
    }
    *(char *)(in_ECX + 0x8d0) = cVar3;
  }
  return;
}



// ===== 007dbe60 FUN_007dbe60

void FUN_007dbe60(void)

{
  if (DAT_01957c60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c60)(1);
  }
  DAT_01957c60 = (undefined4 *)0x0;
  return;
}



// ===== 007eb500 FUN_007eb500

void FUN_007eb500(void)

{
  FUN_007eac80();
  return;
}



// ===== 007eb950 FUN_007eb950

void FUN_007eb950(void)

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



// ===== 0080b2f0 FUN_0080b2f0

void FUN_0080b2f0(void)

{
  if (DAT_0195959c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195959c)(1);
  }
  DAT_0195959c = (undefined4 *)0x0;
  return;
}



// ===== 0080caa0 FUN_0080caa0

void FUN_0080caa0(void)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  int *piVar9;
  int *piVar10;
  float10 fVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int **ppiVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [2];
  undefined4 uStack_38;
  int *piStack_34;
  uint uStack_30;
  int *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b5c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28 == *(int *)(in_ECX + 0x20)) {
    piVar10 = local_2c;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar10 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_3c + -0x10));
  (**(code **)(*piVar10 + 0x270))(&local_28);
  (**(code **)(*piVar10 + 0x1cc))();
  puVar3 = (uint *)(**(code **)(*piVar10 + 0x198))();
  piStack_34 = (int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  uStack_30 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
  if (uStack_30 == *puVar3) {
    piVar9 = piStack_34;
  }
  else {
    piVar9 = (int *)0x0;
  }
  if (*(char *)(piVar10[0x76] + 0x1e3) == '\0') {
    if ((piVar9 == (int *)0x0) || (cVar1 = (**(code **)(*piVar9 + 0x200))(), cVar1 == '\0')) {
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
      }
      pfVar12 = (float *)(in_ECX + 0x4c);
// ===== 008181f0 FUN_008181f0

void FUN_008181f0(void)

{
  if (DAT_019595d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595d4)(1);
  }
  DAT_019595d4 = (undefined4 *)0x0;
  return;
}



// ===== 008196d0 FUN_008196d0

void FUN_008196d0(void)

{
  if (DAT_019595e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595e4)(1);
  }
  DAT_019595e4 = (undefined4 *)0x0;
  return;
}



// ===== 0082ae10 FUN_0082ae10

void FUN_0082ae10(void)

{
  FUN_0082a800();
  return;
}



// ===== 0082b220 FUN_0082b220

int * FUN_0082b220(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_0082aff0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 0082eaf0 FUN_0082eaf0

void FUN_0082eaf0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x8c) == '\0') {
    *(undefined1 *)(in_ECX + 0x8c) = 1;
    FUN_0051c540();
    return;
  }
  iVar1 = FUN_004808c0();
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// ===== 00843840 FUN_00843840

void FUN_00843840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xec);
  cVar2 = FUN_00488ca0(DAT_01959740);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0x140) = param_2;
    *(undefined1 *)(iVar1 + 0x139) = 1;
    *(undefined4 *)(iVar1 + 0x13c) = param_1;
    *(undefined4 *)(iVar1 + 0x144) = param_3;
    *(undefined1 *)(iVar1 + 0x13b) = param_4;
    return;
  }
  cVar2 = FUN_00488ca0(DAT_0195973c);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0xd4) = param_2;
    *(undefined1 *)(iVar1 + 0xb7) = 1;
    *(undefined4 *)(iVar1 + 0xd0) = param_1;
    *(undefined4 *)(iVar1 + 0xd8) = param_3;
    *(undefined1 *)(iVar1 + 0xb6) = param_4;
  }
  return;
}



// ===== 0084d5d0 FUN_0084d5d0

void FUN_0084d5d0(void)

{
  if (DAT_01959724 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959724)(1);
  }
  DAT_01959724 = (undefined4 *)0x0;
  return;
}



// ===== 00856540 FUN_00856540

undefined4
FUN_00856540(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            char param_6,int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  int iVar8;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar8 = param_3;
  *param_2 = 0xffffffff;
  local_24 = 0;
  if ((*(int *)(param_3 + 4) == 0) || (*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2 == 0)) {
    return 0;
  }
  local_18 = *(undefined4 *)(param_1[0x76] + 0x178);
  (**(code **)(*param_1 + 0x210))(&local_1c);
  iVar2 = (**(code **)(*param_1 + 0x1cc))();
  uStack_10 = *(undefined4 *)(iVar2 + 0x24);
  uStack_c = *(undefined4 *)(iVar2 + 0x28);
  uStack_8 = *(undefined4 *)(iVar2 + 0x2c);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
  local_24 = *puVar3;
  fVar7 = (float10)FUN_005cd7d0(&uStack_10,&param_3);
  local_14 = *(int **)(iVar8 + 8);
  iStack_30 = -1;
  iStack_2c = -1;
  fStack_34 = (float)(fVar7 * (float10)0.5);
  piVar4 = *(int **)(iVar8 + 4);
  iVar8 = 0;
  if (piVar4 != local_14) {
    do {
      iVar2 = *piVar4;
      if (((((*(float *)(iVar2 + 0x10) != 0.0) && (*(int *)(iVar2 + 0x2c) != 0)) &&
           (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 != 0)) &&
          ((cVar1 = FUN_004e9f30(&local_24), cVar1 == '\0' &&
           ((param_6 == '\0' || (*(char *)(*piVar4 + 0x14) != '\0')))))) &&
         (iVar2 = *piVar4, param_7 <= *(int *)(iVar2 + 0x1c))) {
        puVar3 = *(undefined4 **)(iVar2 + 0x30);
        iVar6 = 0;
        for (puVar5 = *(undefined4 **)(iVar2 + 0x2c); puVar5 != puVar3; puVar5 = puVar5 + 1) {
          iVar2 = FUN_004808c0();
          if (iVar2 != 0) {
            fVar7 = (float10)FUN_00856490(*puVar5,local_1c,uStack_20,uStack_10,uStack_c,uStack_8);
            if ((float)fVar7 < fStack_34) {
              fStack_34 = (float)fVar7;
              iStack_30 = iVar8;
              iStack_2c = iVar6;
            }
          }
          iVar6 = iVar6 + 1;
        }
      }
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (piVar4 != local_14);
    if (iStack_30 != -1) {
      uStack_28 = *(undefined4 *)(param_2[1] + iStack_30 * 4);
      *param_1 = iStack_2c;
    }
  }
  return uStack_28;
// ===== 0085d670 FUN_0085d670

void FUN_0085d670(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_0085d670(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00862220 FUN_00862220

void FUN_00862220(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00862140();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00864a50 FUN_00864a50

void FUN_00864a50(void)

{
  if (DAT_01959cb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb4)(1);
  }
  DAT_01959cb4 = (undefined4 *)0x0;
  return;
}



// ===== 00866ea0 FUN_00866ea0

void FUN_00866ea0(void)

{
  int in_ECX;
  
  FUN_00866430();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0088d170 FUN_0088d170

void FUN_0088d170(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  FUN_0088d090(*(undefined4 *)(iVar2 + 0x410));
  return;
}



// ===== 0088d5b0 FUN_0088d5b0

void FUN_0088d5b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  FUN_0088d1d0(&local_4,param_1,param_2);
  return;
}



// ===== 00898a80 FUN_00898a80

void FUN_00898a80(void)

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



// ===== 0089f730 FUN_0089f730

void FUN_0089f730(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 008a7270 FUN_008a7270

void FUN_008a7270(int *param_1,int param_2,int param_3)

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
  for (; param_3 != iVar1; param_3 = param_3 + 0x34) {
    FUN_008a5090(param_3);
    iVar2 = iVar2 + 0x34;
  }
  FUN_008a6560(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// ===== 008c1470 FUN_008c1470

bool FUN_008c1470(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x94) != 0;
}



// ===== 008c1940 FUN_008c1940

void FUN_008c1940(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  undefined4 uVar7;
  int iStack_8;
  
  iVar6 = (int)param_1;
  if (in_ECX[0x1d] == 0) {
    piVar4 = (int *)FUN_004b0660(0xf);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      cVar3 = FUN_00488ca0(DAT_012779ec);
      if (cVar3 == '\0') {
        (**(code **)(*in_ECX + 0x5c))(0xf,(int)param_1 + 0x43c,(int)param_1 + 0x440,0,0,0);
      }
      else {
        piVar1 = (int *)piVar4[9];
        (**(code **)(*piVar1 + 0x88))(in_ECX + 0x3a);
        iStack_8 = 0;
        if (0 < piVar1[0xb]) {
          param_1 = piVar1 + 2;
          do {
            piVar2 = *(int **)(*param_1 + 8);
            cVar3 = FUN_00488ca0(DAT_012779e8);
            if (cVar3 != '\0') {
              (**(code **)(*piVar2 + 0x88))(iVar6 + 0x43c,iVar6 + 0x440,0);
            }
            param_1 = param_1 + 1;
            iStack_8 = iStack_8 + 1;
          } while (iStack_8 < piVar1[0xb]);
        }
      }
    }
    in_ECX[0x1d] = (int)piVar4;
  }
  if (in_ECX[0x1e] == 0) {
    iVar5 = FUN_008c1840(iVar6,0x10);
    in_ECX[0x1e] = iVar5;
  }
  if (in_ECX[0x1f] == 0) {
    piVar4 = (int *)FUN_004b0660(0x11);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x11,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x1f] = (int)piVar4;
  }
  if (in_ECX[0x20] == 0) {
    piVar4 = (int *)FUN_004b0660(0x14);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x14,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x20] = (int)piVar4;
  }
  if (in_ECX[0x21] == 0) {
    piVar4 = (int *)FUN_004b0660(0x15);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x15,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
// ===== 008c5a90 FUN_008c5a90

void FUN_008c5a90(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x78) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x78)) {
    iVar2 = 0;
  }
  if (param_1 == 0x38) {
    if (((*(int *)(in_ECX + 100) != 0) && (*(int *)(*(int *)(in_ECX + 100) + 0x34) == 0x38)) &&
       (*(char *)(iVar2 + 0x617) != '\0')) {
      *(undefined1 *)(iVar2 + 0x616) = 1;
      Anim::AnimStateEngine::vf1C(0x38,param_2);
      return;
    }
  }
  else if (param_1 == 0x3b) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x3b) {
      Anim::AnimStateEngine::vf1C(0x3d,param_2);
      return;
    }
  }
  else if (param_1 == 0x3c) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x3c) {
      Anim::AnimStateEngine::vf1C(0x3e,param_2);
      return;
    }
  }
  else if (param_1 == 0x15) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x15) {
      Anim::AnimStateEngine::vf1C(0x3f,param_2);
      return;
    }
  }
  else if (param_1 == 0x16) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x16) {
      Anim::AnimStateEngine::vf1C(0x40,param_2);
      return;
    }
  }
  else if (param_1 == 0x57) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x57) {
      Anim::AnimStateEngine::vf1C(0x58,param_2);
      return;
    }
  }
  else if (param_1 == 0x59) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x59) {
      Anim::AnimStateEngine::vf1C(0x5a,param_2);
      return;
    }
  }
  else if (param_1 == 0x43) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x43) {
      Anim::AnimStateEngine::vf1C(0x45,param_2);
      return;
    }
  }
  else if (param_1 == 0x44) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x44) {
      Anim::AnimStateEngine::vf1C(0x46,param_2);
      return;
    }
  }
  else if (param_1 == 0x17) {
    iVar2 = FUN_004af720();
    if (iVar2 == 0x17) {
// ===== 008d43e0 FUN_008d43e0

void FUN_008d43e0(void)

{
  int iVar1;
  int *in_ECX;
  
  FUN_008d0830();
  if (((&DAT_011e8cf4)[(in_ECX[0x113] & 0xffffU) * 2] == in_ECX[0x113]) &&
     ((&DAT_011e8cf0)[(in_ECX[0x113] & 0xffffU) * 2] != 0)) {
    iVar1 = FUN_004ce200();
    (**(code **)(*in_ECX + 0x90))(iVar1 + 0x90);
    (**(code **)(*in_ECX + 0xb8))(0,0xffffffdf);
  }
  return;
}



// ===== 008e5730 FUN_008e5730

void FUN_008e5730(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 008f9b70 FUN_008f9b70

void FUN_008f9b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x9c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007bedc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 008fb3e0 FUN_008fb3e0

void FUN_008fb3e0(int param_1,int param_2)

{
  int *in_ECX;
  
  in_ECX[0x153] = param_2;
  in_ECX[0x152] = param_1;
  (**(code **)(*in_ECX + 0xbc))(&DAT_01277b08);
  return;
}



// ===== 008ffce0 FUN_008ffce0

undefined4 FUN_008ffce0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x3fffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  iVar2 = iVar2 + param_1 * 4;
  *(int *)(in_ECX + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// ===== 009152b0 FUN_009152b0

void FUN_009152b0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e67f51;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00914f50(param_3);
    }
    param_1 = param_1 + 0x44;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 00916d40 FUN_00916d40

void FUN_00916d40(void)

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



// ===== 009177e0 FUN_009177e0

void FUN_009177e0(void)

{
  FUN_00916d40();
  return;
}



// ===== 00923eb0 FUN_00923eb0

int FUN_00923eb0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0091f9c0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 00923fd0 FUN_00923fd0

void FUN_00923fd0(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[2];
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
  iVar1 = param_1[3];
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  FUN_0049b540(param_1 + 7);
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  return;
}



// ===== 009384c0 FUN_009384c0

void FUN_009384c0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  
  piVar2 = param_2;
  iVar1 = param_1;
  iVar3 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  (**(code **)(*param_2 + 0x1c))(&param_1,4);
  if (0 < unaff_EBX) {
    do {
      FUN_004903a0(piVar2,*(int *)(iVar1 + 4) + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EBX);
  }
  return;
}



// ===== 0093e780 FUN_0093e780

void FUN_0093e780(uint param_1)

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
  puStack_c = &LAB_00e69b80;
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
    FUN_0093bf40(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 00940b80 FUN_00940b80

float10 FUN_00940b80(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x833) < 4) && (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)
     ) {
    iVar2 = FUN_0071eb40();
    if (iVar2 != 0) {
      cVar1 = FUN_00888770();
      if (cVar1 == '\0') {
        iVar2 = FUN_0077d080();
        if (param_1 == 1) {
          return (float10)*(float *)(iVar2 + 0x4d4);
        }
        if (param_1 == 2) {
          return (float10)*(float *)(iVar2 + 0x4d8);
        }
        if (param_1 == 3) {
          cVar1 = FUN_007d8ca0(0x10);
          if (cVar1 != '\0') {
            return (float10)*(float *)(iVar2 + 0x4dc);
          }
        }
      }
    }
  }
  return (float10)1;
}



// ===== 00941ed0 FUN_00941ed0

void FUN_00941ed0(int *param_1,char param_2,undefined4 *param_3,float *param_4,uint *param_5)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  float10 fVar9;
  undefined4 uStack_bc;
  undefined4 *local_b8;
  float local_b4;
  int *local_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  uint local_a0;
  float local_9c;
  int *local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float local_7c;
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
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [28];
  
  *param_3 = 0;
  *param_4 = 1.0;
  *param_5 = 0;
  local_b0 = (int *)0x3f800000;
  puVar4 = (uint *)FUN_00611c90(&local_b8);
  uVar8 = *puVar4 >> 2 & 0xffff;
  if (3 < *(byte *)(in_ECX + 0x833)) {
    return;
  }
  if (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 == 0) {
    return;
  }
  local_a0 = uVar8;
  iVar5 = FUN_0071eb40();
  if (iVar5 == 0) {
    return;
  }
  cVar2 = FUN_00888770();
  if (cVar2 != '\0') {
    return;
  }
  if (0.05 < *(float *)(in_ECX + 0x984)) {
    return;
  }
  iVar5 = FUN_0077d080();
  uVar3 = FUN_007d8ca0(0x13);
  uStack_bc = (float)CONCAT13(uVar3,(undefined3)uStack_bc);
  cVar2 = FUN_007d8d20(0x13);
  switch(uVar8) {
  case 5:
    uVar8 = 0x3d;
    break;
  case 6:
    uVar8 = 0x40;
    break;
// ===== 00959590 FUN_00959590

void FUN_00959590(float param_1)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x3bc) - *(float *)(in_ECX + 0x3b0);
  if (fVar1 <= 3.1415927) {
    if (fVar1 < -3.1415927) {
      fVar1 = fVar1 + 6.2831855;
    }
  }
  else {
    fVar1 = fVar1 - 6.2831855;
  }
  fVar1 = fVar1 / param_1;
  if (*(char *)(in_ECX + 0xfa8) == '\0') {
    fVar1 = (1.0 - param_1 * 10.0) * *(float *)(in_ECX + 0x430) + fVar1 * param_1 * 10.0;
  }
  *(float *)(in_ECX + 0x424) = fVar1;
  *(float *)(in_ECX + 0x430) = fVar1;
  *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(in_ECX + 0x424);
  fVar1 = *(float *)(in_ECX + 0x3b8) - *(float *)(in_ECX + 0x3ac);
  if (fVar1 <= 3.1415927) {
    if (fVar1 < -3.1415927) {
      fVar1 = fVar1 + 6.2831855;
    }
  }
  else {
    fVar1 = fVar1 - 6.2831855;
  }
  if (*(char *)(in_ECX + 0xfa8) == '\0') {
    *(float *)(in_ECX + 0x428) =
         (1.0 - param_1 * 10.0) * *(float *)(in_ECX + 0x428) + (fVar1 / param_1) * param_1 * 10.0;
    return;
  }
  *(float *)(in_ECX + 0x428) = fVar1 / param_1;
  return;
}



// ===== 00978420 FUN_00978420

void FUN_00978420(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bb48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01959e8c != 0) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_16 + -10));
    uStack_4 = 0;
    if (((DAT_01106ab8 != 0) && (DAT_0193e588 == 7)) && (*(int *)(DAT_0193efb4 + 0x340) != 1)) {
      FUN_00978310();
      cVar2 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))();
      piVar1 = DAT_0127905c;
      if ((cVar2 != '\0') && (DAT_0127905c != (int *)0x0)) {
        iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
        if ((1 < iVar3) && (*(char *)((int)piVar1 + 0x59) != '\0')) {
          iVar3 = FUN_0071ea70();
          if (iVar3 != 0) {
            fVar4 = (float10)FUN_008dc580();
            fVar5 = (float10)FUN_008dc620();
            if ((float10)(double)fVar4 < fVar5) {
              (**(code **)(**(int **)(in_ECX + 0x120) + 0xd0))(0xb);
            }
          }
        }
      }
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// ===== 00978ad0 FUN_00978ad0

void FUN_00978ad0(float param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 uVar1;
  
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
  if (*(char *)(in_ECX + 0x2c4) != '\0') {
    FUN_00bc8110();
  }
  *(undefined4 *)(in_ECX + 0x2c8) = 0;
  *(undefined4 *)(in_ECX + 0x2d0) = *(undefined4 *)(in_ECX + 0x2d0);
  *(undefined4 *)(in_ECX + 0x2d4) = *(undefined4 *)(in_ECX + 0x2d0);
  *(float *)(in_ECX + 0x2d8) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x2cc) = param_2;
  FUN_004b4cc0(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x2c4) = 1;
  FUN_00bc8110();
  return;
}



// ===== 0097ddd0 FUN_0097ddd0

void FUN_0097ddd0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// ===== 0098df90 FUN_0098df90

void FUN_0098df90(undefined4 param_1,undefined4 param_2)

{
  FUN_00993770(param_1,param_2);
  return;
}



// ===== 00996540 FUN_00996540

uint FUN_00996540(void)

{
  uint uVar1;
  
  uVar1 = DAT_01106e8c | 0x80000000;
  DAT_01106e8c = DAT_01106e8c + 1;
  return uVar1;
}



// ===== 00997b90 FUN_00997b90

int FUN_00997b90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int in_stack_00000014;
  int iVar6;
  undefined4 uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  if ((in_stack_00000014 == 1) && (*(int *)(in_ECX + 0xd8) == param_1)) {
    *(undefined1 *)(in_ECX + 0xdc) = 1;
  }
  piVar1 = *(int **)(in_ECX + 0xe0);
  piVar3 = (int *)0x0;
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    iVar6 = piVar2[1];
    if ((iVar6 == param_1) && (iVar5 = piVar2[5], iVar5 != in_stack_00000014)) {
      if (iVar5 == 0) {
        uVar4 = FUN_00996f20(iVar6);
        iVar6 = piVar2[1];
        uVar7 = 0x1f9;
LAB_00997c2d:
        FUN_0098e8f0(iVar6,0xffffffff,uVar7,uVar4);
      }
      else if (iVar5 == 1) {
        uVar4 = FUN_00996f20(iVar6);
        iVar6 = piVar2[1];
        uVar7 = 0x1fa;
        goto LAB_00997c2d;
      }
      piVar1 = (int *)*piVar2;
      if (piVar2 == *(int **)(in_ECX + 0xe0)) {
        *(int *)(in_ECX + 0xe0) = *piVar2;
      }
      else {
        *piVar3 = *piVar2;
      }
      if (piVar2 == *(int **)(in_ECX + 0xe4)) {
        *(int **)(in_ECX + 0xe4) = piVar3;
      }
      if ((piVar2 < *(int **)(in_ECX + 0xf8)) ||
         (*(int **)(in_ECX + 0xf8) + *(int *)(in_ECX + 0xf4) * 9 <= piVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0xfc),piVar2);
        *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
      }
      else {
        *piVar2 = *(int *)(in_ECX + 0xe8);
        *(int **)(in_ECX + 0xe8) = piVar2;
        *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
      }
    }
    else {
      piVar1 = (int *)*piVar2;
      piVar3 = piVar2;
    }
  }
  iVar5 = FUN_00997900(&param_1);
  iVar6 = param_1;
  iVar5 = 2 - (uint)(iVar5 != 0);
  if (iVar5 != 1) goto LAB_00997d04;
  if (in_stack_00000014 == 0) {
    uVar4 = FUN_00996f20(param_1);
    uVar7 = 0x1f5;
LAB_00997cef:
    FUN_0098e8f0(iVar6,0xffffffff,uVar7,uVar4);
  }
  else if (in_stack_00000014 == 1) {
    uVar4 = FUN_00996f20(param_1);
    uVar7 = 0x1f6;
    goto LAB_00997cef;
  }
  SetEvent(*(HANDLE *)(in_ECX + 0x6c));
LAB_00997d04:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
// ===== 009a1e50 FUN_009a1e50

void FUN_009a1e50(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_009a0c40(param_1);
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_009a1ab0(puVar1[1]);
  }
  return;
}



// ===== 009b2800 FUN_009b2800

int FUN_009b2800(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar3 = FUN_009bb160(&param_1,&param_2,0);
  if (iVar3 == 1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar1 != 0) {
      iVar3 = FUN_009aba50(uVar1);
      if (iVar3 != 1) {
        return iVar3;
      }
      uVar4 = 0;
      iVar3 = 1;
      if (uVar1 != 0) {
        do {
          uVar2 = *param_1;
          param_2 = param_2 + -4;
          param_1 = param_1 + 1;
          iVar3 = (**(code **)(*in_ECX + 0x58))(uVar2);
          if (iVar3 != 1) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
    }
  }
  if ((param_2 != 0) && (iVar3 == 1)) {
    iVar3 = 2;
  }
  return iVar3;
}



// ===== 009b9c70 FUN_009b9c70

void FUN_009b9c70(undefined4 param_1)

{
  int in_ECX;
  
  FUN_009b9bb0(0,*(byte *)(in_ECX + 0x5c) >> 5 & 1,param_1,1);
  return;
}



// ===== 009bb7e0 FUN_009bb7e0

undefined4 FUN_009bb7e0(void)

{
  FUN_0099bd40(2);
  return 1;
}



// ===== 009bb9e0 FUN_009bb9e0

void FUN_009bb9e0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// ===== 009bbbb0 FUN_009bbbb0

undefined4 FUN_009bbbb0(void)

{
  FUN_0099bd70();
  return 1;
}



// ===== 009c5810 FUN_009c5810

void FUN_009c5810(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64d14;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 009cccb0 FUN_009cccb0

void FUN_009cccb0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00f65220;
  FUN_009d3960();
  return;
}



// ===== 009d0c40 FUN_009d0c40

int FUN_009d0c40(undefined4 *param_1)

{
  float fVar1;
  ushort uVar2;
  short sVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = 0x2d;
  if ((*(int **)(in_ECX + 0x94) != (int *)0x0) && (*(int *)(in_ECX + 4) == 1)) {
    if (*(char *)(in_ECX + 0xb5) == '\0') {
      uVar2 = *(ushort *)(in_ECX + 0x26);
      local_24 = (uint)uVar2;
      local_28 = (uint)*(ushort *)(in_ECX + 0x28);
      switch(*(undefined2 *)(in_ECX + 0x24)) {
      case 1:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        break;
      case 2:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = local_20 + local_28 * 4;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        break;
      case 6:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = local_20 + local_28 * 4;
        local_18 = local_1c + local_28 * 4;
        local_14 = local_18 + local_28 * 4;
        local_10 = local_14 + local_28 * 4;
        local_c = local_10 + local_28 * 4;
        local_8 = 0;
        local_4 = 0;
        break;
      case 8:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = local_20 + local_28 * 4;
        local_18 = local_1c + local_28 * 4;
        local_14 = local_18 + local_28 * 4;
        local_10 = local_14 + local_28 * 4;
        local_c = local_10 + local_28 * 4;
        local_8 = local_c + local_28 * 4;
        local_4 = local_8 + local_28 * 4;
      }
      local_2c = &local_20;
      FUN_009ced30(*(undefined4 *)(in_ECX + 0x9c));
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x94) + 0x10))(&local_2c,0,uVar2 == 0);
      FUN_009ceae0(*(undefined4 *)(in_ECX + 0x9c));
      *(undefined2 *)(in_ECX + 0x26) = (undefined2)local_24;
      if (iVar5 == 0x11) {
        *(undefined4 *)(in_ECX + 4) = 2;
      }
    }
    else if (*(char *)(in_ECX + 0xb6) == '\0') {
// ===== 009d3740 FUN_009d3740

void FUN_009d3740(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00f654d8;
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// ===== 009d39f0 FUN_009d39f0

void FUN_009d39f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 009d59a0 FUN_009d59a0

void FUN_009d59a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f655a8;
  if ((void *)in_ECX[0x17] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,(void *)in_ECX[0x17]);
    in_ECX[0x17] = 0;
  }
  FUN_009d8650();
  FUN_009d8140();
  return;
}



// ===== 009e10e0 FUN_009e10e0

void FUN_009e10e0(float param_1)

{
  int *in_ECX;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*in_ECX;
  if (*in_ECX < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (param_1 < fVar1 * 0.5) {
    fVar1 = 1.0 - (param_1 * 2.0) / fVar1;
    fVar1 = fVar1 * fVar1;
    fVar2 = 1.0 - fVar1;
    in_ECX[2] = (int)fVar2;
    in_ECX[3] = (int)fVar1;
    in_ECX[2] = (int)((fVar2 + 1e-18) - 1e-18);
    in_ECX[3] = (int)(((float)in_ECX[3] + 1e-18) - 1e-18);
    return;
  }
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0;
  return;
}



// ===== 009e3640 FUN_009e3640

void FUN_009e3640(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x14;
  local_8 = 8;
  do {
    uVar4 = *in_ECX << 2;
    if (0x3ff < (uint)(*in_ECX << 2)) {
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



// ===== 009e4800 FUN_009e4800

void FUN_009e4800(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x110 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0x150 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x90 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = fVar9;
// ===== 009f5b70 FUN_009f5b70

void FUN_009f5b70(int *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int *local_8;
  uint local_4;
  
  fVar2 = *(float *)(in_ECX + 0x80);
  iVar3 = *(int *)(in_ECX + 0x8c);
  local_4 = 0;
  if (*(int *)(in_ECX + 8) == 0) {
    *(int **)(in_ECX + 0x84) = param_1;
    return;
  }
  local_8 = (int *)(in_ECX + 0x60);
  do {
    pfVar7 = *(float **)(*param_1 + *local_8 * 4);
    iVar8 = *(int *)(in_ECX + 0x88);
    fVar9 = *(float *)(in_ECX + 0x84);
    pfVar1 = pfVar7 + param_1[2];
    iVar6 = (int)pfVar1 + (3 - (int)pfVar7);
    if (3 < (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) {
      do {
        iVar6 = iVar8 + (uint)(iVar8 != iVar3);
        uVar4 = (uint)(iVar6 != iVar3);
        iVar6 = iVar6 + uVar4;
        fVar9 = (float)(iVar8 != iVar3) * fVar2 + fVar9;
        *pfVar7 = *pfVar7 * fVar9;
        uVar5 = (uint)(iVar6 != iVar3);
        fVar9 = (float)uVar4 * fVar2 + fVar9;
        iVar6 = iVar6 + uVar5;
        pfVar7[1] = pfVar7[1] * fVar9;
        fVar9 = (float)uVar5 * fVar2 + fVar9;
        uVar4 = (uint)(iVar6 != iVar3);
        pfVar7[2] = pfVar7[2] * fVar9;
        fVar9 = (float)uVar4 * fVar2 + fVar9;
        pfVar7[3] = pfVar7[3] * fVar9;
        pfVar7 = pfVar7 + 4;
        iVar8 = iVar6 + uVar4;
      } while ((int)pfVar7 < (int)(pfVar1 + -3));
    }
    for (; pfVar7 < pfVar1; pfVar7 = pfVar7 + 1) {
      fVar9 = (float)(iVar8 != iVar3) * fVar2 + fVar9;
      *pfVar7 = *pfVar7 * fVar9;
      iVar8 = iVar8 + (uint)(iVar8 != iVar3);
    }
    local_4 = local_4 + 1;
    local_8 = local_8 + 1;
  } while (local_4 < *(uint *)(in_ECX + 8));
  *(float *)(in_ECX + 0x84) = fVar9;
  return;
}



// ===== 009f6520 FUN_009f6520

undefined4 FUN_009f6520(short param_1,float *param_2)

{
  int iVar1;
  int *in_ECX;
  
  if (param_2 == (float *)0x0) {
    return 0x1f;
  }
  iVar1 = (int)param_1 / 5;
  (**(code **)(*in_ECX + 0x14))();
  switch(param_1) {
  case 0:
  case 5:
  case 10:
    in_ECX[iVar1 * 5 + 7] = (int)*param_2;
    *(undefined1 *)(iVar1 + 0x5c + (int)in_ECX) = 1;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  case 1:
  case 6:
  case 0xb:
    in_ECX[iVar1 * 5 + 8] = (int)*param_2;
    *(undefined1 *)(iVar1 + 0x5c + (int)in_ECX) = 1;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  case 2:
  case 7:
  case 0xc:
    in_ECX[iVar1 * 5 + 9] = (int)*param_2;
    *(undefined1 *)(iVar1 + 0x5c + (int)in_ECX) = 1;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  case 3:
  case 8:
  case 0xd:
    in_ECX[iVar1 * 5 + 10] = (int)*param_2;
    *(undefined1 *)(iVar1 + 0x5c + (int)in_ECX) = 1;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  case 4:
  case 9:
  case 0xe:
    break;
  case 0xf:
    in_ECX[0x16] = (int)*param_2;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  default:
    (**(code **)(*in_ECX + 0x18))();
    return 0x1f;
  }
  if (*param_2 == 0.0) {
    *(undefined1 *)(in_ECX + iVar1 * 5 + 0xb) = 0;
    *(undefined1 *)(iVar1 + 0x5c + (int)in_ECX) = 1;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  }
  *(undefined1 *)(in_ECX + iVar1 * 5 + 0xb) = 1;
  *(undefined1 *)(iVar1 + 0x5c + (int)in_ECX) = 1;
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 009f66f0 FUN_009f66f0

undefined4 * FUN_009f66f0(undefined4 *param_1)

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
  *puVar1 = &PTR_FUN_00f6620c;
  puVar3 = (undefined4 *)(in_ECX + 0x1c);
  puVar4 = puVar1 + 7;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)(puVar1 + 0x17) = 1;
  *(undefined1 *)((int)puVar1 + 0x5d) = 1;
  *(undefined1 *)((int)puVar1 + 0x5e) = 1;
  return puVar1;
}



// ===== 00a5feb0 FUN_00a5feb0

void FUN_00a5feb0(void)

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



// ===== 00a672a0 FUN_00a672a0

void FUN_00a672a0(float *param_1,undefined4 *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  bool bVar6;
  
  pfVar4 = param_1;
  fVar2 = ABS(*param_1);
  fVar3 = ABS(param_1[1]);
  pfVar1 = param_1 + 2;
  bVar6 = fVar2 <= fVar3;
  param_1 = (float *)fVar2;
  if (!bVar6) {
    param_1 = (float *)fVar3;
  }
  uVar5 = 2;
  if (ABS(*pfVar1) < (float)param_1) {
    uVar5 = (uint)(fVar3 < fVar2);
  }
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[bVar6] = pfVar4[uVar5];
  param_2[uVar5] = -pfVar4[bVar6];
  return;
}



// ===== 00a6e3a0 FUN_00a6e3a0

float10 FUN_00a6e3a0(float param_1,float param_2)

{
  if (param_2 < param_1) {
    return (float10)param_1;
  }
  return (float10)param_2;
}



// ===== 00a71690 FUN_00a71690

void FUN_00a71690(float *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  local_40 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  local_24 = local_34;
  local_30 = local_40;
  local_2c = fVar1;
  local_28 = fVar2;
  if (1 < param_2) {
    param_1 = param_1 + 2;
    param_2 = param_2 + -1;
    do {
      param_1 = (float *)((int)param_1 + param_3);
      fVar3 = param_1[-2];
      fVar4 = param_1[-1];
      fVar5 = *param_1;
      if (fVar3 <= local_40) {
        local_40 = fVar3;
      }
      if (fVar4 <= fVar1) {
        fVar1 = fVar4;
      }
      if (fVar5 <= fVar2) {
        fVar2 = fVar5;
      }
      if (local_14 <= local_34) {
        local_34 = local_14;
      }
      if (local_30 <= fVar3) {
        local_30 = fVar3;
      }
      if (local_2c <= fVar4) {
        local_2c = fVar4;
      }
      if (local_28 <= fVar5) {
        local_28 = fVar5;
      }
      if (local_24 <= local_14) {
        local_24 = local_14;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_4 = local_40;
  param_4[1] = fVar1;
  param_4[2] = fVar2;
  param_4[3] = 0.0;
  param_4[4] = local_30;
  param_4[5] = local_2c;
  param_4[6] = local_28;
  param_4[7] = 0.0;
  return;
}



// ===== 00a79e80 FUN_00a79e80

void FUN_00a79e80(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a789a0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  FUN_00a90fe0(&local_14,5,7);
  local_14 = &LAB_00a788f0;
  local_10 = Havok::hk_00a79b40;
  local_c = Havok::hk_00a79410;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  FUN_00a90fe0(&local_14,7,5);
  return;
}



// ===== 00a9a960 FUN_00a9a960

void FUN_00a9a960(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  char *pcVar4;
  short local_c [6];
  
  if (DAT_01161afc == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar4 = "TYPE_ANG_FRICTION";
    FUN_00bd9210("TYPE_ANG_FRICTION",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar4,psVar1);
    DAT_01161afc = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161afc;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"firstFrictionAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_2;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"numFrictionAxes");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_3;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"maxFrictionTorque");
  puVar3 = (undefined4 *)FUN_00bd9150(0);
  *puVar3 = param_4;
  return;
}



// ===== 00aabf70 FUN_00aabf70

void FUN_00aabf70(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab7720 FUN_00ab7720

void FUN_00ab7720(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + param_1 * 4);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 4);
  return;
}



// ===== 00abaf40 FUN_00abaf40

void FUN_00abaf40(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_3c;
  float local_30 [5];
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar1 = ABS(*param_3);
  fVar2 = ABS(param_3[1]);
  bVar4 = fVar1 <= fVar2;
  local_3c = fVar1;
  if (!bVar4) {
    local_3c = fVar2;
  }
  uVar3 = 2;
  if (ABS(param_3[2]) < local_3c) {
    uVar3 = (uint)(fVar2 < fVar1);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = param_3[uVar3];
  local_30[uVar3] = -param_3[bVar4];
  if (local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0] == 0.0) {
    local_3c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_3c = 1.0 / (float)fVar5;
  }
  local_30[0] = local_3c * local_30[0];
  local_30[1] = local_3c * local_30[1];
  local_30[2] = local_3c * local_30[2];
  local_30[3] = local_3c * local_30[3];
  local_30[4] = local_30[2] * param_3[1] - local_30[1] * param_3[2];
  fStack_1c = local_30[0] * param_3[2] - *param_3 * local_30[2];
  fStack_18 = *param_3 * local_30[1] - local_30[0] * param_3[1];
  uStack_14 = 0;
  FUN_00b3c140(param_1,param_3);
  FUN_00b3c140(param_1,local_30);
  FUN_00b3c140(param_1,local_30 + 4);
  FUN_00b3c140(param_2,param_3);
  FUN_00b3c140(param_2,local_30);
  FUN_00b3c140(param_2,local_30 + 4);
  return;
}



// ===== 00ac1d90 FUN_00ac1d90

int FUN_00ac1d90(void)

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



// ===== 00acd470 FUN_00acd470

void FUN_00acd470(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (*(short *)(param_2 + 0x1ec) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x1e8) + local_4 * 4);
      if (*(int *)(iVar1 + 0xc) == *(int *)(param_1 + 0x20)) {
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00a4dc60(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar1;
        param_3[1] = param_3[1] + 1;
        if (*(short *)(iVar1 + 4) != 0) {
          *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
        }
        FUN_00ad1090(iVar1);
        *(byte *)(*(int *)(param_1 + 0x20) + 0x27) =
             *(byte *)(*(int *)(param_1 + 0x20) + 0x27) & 0xdf | 0x10;
        iVar1 = *(int *)(param_1 + 0x20);
        if (*(short *)(iVar1 + 0x22) == -1) {
          *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(param_1 + 0x44);
          if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
            FUN_00a4dc60((int *)(param_1 + 0x40),4);
          }
          *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar1;
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_2 + 0x1ec));
  }
  return;
}



// ===== 00ace730 FUN_00ace730

void FUN_00ace730(int param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  if (1 < *(int *)(param_1 + 0x44)) {
    FUN_00ac84d0(*(undefined4 *)(param_1 + 0x40),0,*(int *)(param_1 + 0x44) + -1,&LAB_00acd280);
  }
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + -4 + *(int *)(param_1 + 0x44) * 4);
    iVar9 = -1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    if (iVar2 != 0) {
      *(undefined2 *)(iVar2 + 0x22) = 0xffff;
      if ((*(byte *)(iVar2 + 0x27) & 0x30) != 0) {
        iVar7 = *(int *)(iVar2 + 0x40);
        piVar1 = (int *)(iVar2 + 0x3c);
        iVar4 = 0;
        if (0 < iVar7) {
          piVar8 = (int *)*piVar1;
          iVar5 = iVar4;
          do {
            if (*piVar8 == 0) {
              iVar4 = iVar5 + 1;
              iVar9 = iVar5;
              break;
            }
            iVar4 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar5 = iVar4;
          } while (iVar4 < iVar7);
        }
        if (iVar4 < iVar7) {
          do {
            iVar7 = *piVar1;
            if (*(int *)(iVar7 + iVar4 * 4) != 0) {
              *(undefined4 *)(iVar7 + iVar9 * 4) = *(undefined4 *)(iVar7 + iVar4 * 4);
              iVar9 = iVar9 + 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0x40));
        }
        if (iVar9 != -1) {
          uVar6 = *(uint *)(iVar2 + 0x44) & 0x3fffffff;
          if ((int)uVar6 < iVar9) {
            iVar7 = uVar6 * 2;
            if (iVar7 <= iVar9) {
              iVar7 = iVar9;
            }
            FUN_00a4dbe0(piVar1,iVar7,4);
          }
          *(int *)(iVar2 + 0x40) = iVar9;
        }
        *(byte *)(iVar2 + 0x27) = *(byte *)(iVar2 + 0x27) & 0xcf;
      }
      bVar3 = *(byte *)(iVar2 + 0x28) >> 2 & 3;
      if (bVar3 != (*(byte *)(iVar2 + 0x28) & 3)) {
        if (bVar3 == 0) {
          FUN_00acd8f0(param_1,iVar2);
        }
        else {
          FUN_00acd760();
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x44);
  } while( true );
// ===== 00ae0600 FUN_00ae0600

undefined4 FUN_00ae0600(byte param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x13;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  fVar4 = (float10)_CIsin();
  fVar5 = (float10)_CIsin();
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *pfVar3 = (float)fVar4;
  pfVar3[1] = (float)fVar5;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00ae0730 FUN_00ae0730

undefined4 FUN_00ae0730(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xe;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x38);
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x14);
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar3 + 0x14) == (*(uint *)(iVar3 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar3 + 0x10),0x10);
  }
  pfVar4 = (float *)(*(int *)(iVar3 + 0x14) * 0x10 + *(int *)(iVar3 + 0x10));
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *pfVar4 = (float)iVar1;
  iVar1 = *(int *)(in_ECX + 4);
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x34),4);
  }
  *(int *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = param_2;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x40;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 3;
  return uVar2;
}



// ===== 00ae7bd0 FUN_00ae7bd0

void FUN_00ae7bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_410 [4];
  undefined4 local_40c;
  int local_404;
  
  FUN_00b34350();
  FUN_00ae6ab0(param_1,local_410,param_2,param_3);
  FUN_00b2fe00(local_410,param_2);
  if (-1 < local_404) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_40c,local_404 * 8,0x15);
  }
  return;
}



// ===== 00af3550 FUN_00af3550

void FUN_00af3550(undefined4 *param_1,int param_2)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  int local_c;
  
  iVar2 = in_EAX - (int)param_1;
  piVar6 = (int *)(param_2 + 0xc);
  iVar5 = in_ECX - (int)param_1;
  local_c = 2;
  do {
    if (*(int *)(iVar2 + (int)param_1) == 0) {
      *(undefined4 *)(iVar5 + (int)param_1) = 0;
    }
    else {
      iVar4 = **(int **)*param_1;
      TlsGetValue(DAT_0195b754);
      iVar3 = FUN_00a49c70(0x40,0x25);
      *(undefined2 *)(iVar3 + 4) = 0x40;
      fVar1 = *(float *)(iVar4 + 0x10);
      fVar7 = (float10)FUN_00a655c0();
      iVar4 = hkCapsuleShape::ctor_dtor
                        (iVar4 + 0x20,iVar4 + 0x30,
                         (float)(fVar7 + (float10)fVar1 + (float10)0.0020000000949949026));
      if (piVar6 != (int *)0xc) {
        iVar3 = *(int *)(*(int *)*param_1 + 8);
        *piVar6 = *(int *)*param_1;
        piVar6[-1] = iVar3;
      }
      iVar3 = *(int *)(*piVar6 + 4);
      piVar6[-3] = iVar4;
      piVar6[-2] = iVar3;
      *(undefined4 *)(iVar5 + (int)param_1) = *(undefined4 *)*param_1;
      *(int **)*param_1 = piVar6 + -3;
    }
    piVar6 = piVar6 + 4;
    param_1 = param_1 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// ===== 00af4c50 FUN_00af4c50

undefined4 * FUN_00af4c50(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0x80000000;
  }
  FUN_00af68b0(param_3);
  return param_3 + 4;
}



// ===== 00afe730 FUN_00afe730

void FUN_00afe730(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float *param_6,
                 float *param_7,undefined4 param_8)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte local_3c;
  byte local_3b;
  undefined2 local_3a;
  undefined4 local_38;
  int local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_30[0] = *param_6;
  local_30[1] = param_6[1];
  local_30[2] = param_6[2];
  local_30[3] = param_6[3];
  local_20[0] = *param_7;
  local_20[1] = param_7[1];
  local_20[2] = param_7[2];
  local_20[3] = param_7[3];
  local_30[param_2] = 1.0;
  local_20[param_3] = 1.0;
  local_3a = 0;
  if (0.0 <= local_30[0]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 8;
  }
  if (0.0 <= local_30[1]) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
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
  local_3c = (bVar2 | bVar5 | bVar4 | 1) << 4 | (byte)param_2;
  local_3b = (~(bVar3 | (byte)local_38 | (byte)local_34) & 0xe) * '\x10' + (char)param_3;
  FUN_00afe240(param_1,&local_3c,param_8);
  if (param_4 == 0) {
    cVar1 = '\x03';
  }
  else {
    cVar1 = '\x02' - (param_4 != 1);
  }
  if (param_5 == 0) {
    local_34 = 3;
  }
  else {
    local_34 = 2 - (uint)(param_5 != 1);
  }
  bVar4 = (byte)(1 << (cVar1 + 4U & 0x1f));
  local_3c = local_3c ^ bVar4;
  FUN_00afe240(param_1,&local_3c,param_8);
  local_3b = local_3b ^ '\x01' << ((char)local_34 + 4U & 0x1f);
// ===== 00b01d70 FUN_00b01d70

void FUN_00b01d70(undefined1 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  if (((ABS(*param_2) < *(float *)(in_ECX + 0x90)) && (ABS(param_2[1]) < *(float *)(in_ECX + 0x94)))
     && (ABS(param_2[2]) < *(float *)(in_ECX + 0x98))) {
    fVar1 = param_2[(int)param_2[0xe]];
    fVar2 = param_2[0xc];
    fVar3 = *(float *)(in_ECX + 0x60 + (int)param_2[0xe] * 4);
    *param_1 = 1;
    param_2[0xd] = fVar1 * fVar2 - fVar3;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b07ad0 FUN_00b07ad0

void FUN_00b07ad0(float *param_1,float *param_2)

{
  float fVar1;
  int *in_ECX;
  
  param_2[8] = param_1[3];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  if (*in_ECX == 1) {
    param_2[4] = (float)in_ECX[8];
    param_2[5] = (float)in_ECX[9];
    param_2[6] = (float)in_ECX[10];
    param_2[7] = (float)in_ECX[0xb];
    return;
  }
  if (in_ECX[1] == 1) {
    fVar1 = param_1[3];
    param_2[4] = (float)in_ECX[0x28] + fVar1 * *param_2;
    param_2[5] = param_2[1] * fVar1 + (float)in_ECX[0x29];
    param_2[6] = param_2[2] * fVar1 + (float)in_ECX[0x2a];
    param_2[7] = fVar1 * param_2[3] + (float)in_ECX[0x2b];
    return;
  }
  param_2[4] = (float)in_ECX[0x4c];
  param_2[5] = (float)in_ECX[0x4d];
  param_2[6] = (float)in_ECX[0x4e];
  param_2[7] = (float)in_ECX[0x4f];
  return;
}



// ===== 00b17b70 FUN_00b17b70

void FUN_00b17b70(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(*(int *)(param_1[1] + -4 + param_1[2] * 4) + -0x80 + *param_1);
  if (param_2 != puVar1) {
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
    param_2[3] = puVar1[3];
    param_2[4] = puVar1[4];
    param_2[5] = puVar1[5];
    param_2[6] = puVar1[6];
    param_2[7] = puVar1[7];
    param_2[8] = puVar1[8];
    param_2[9] = puVar1[9];
    param_2[10] = puVar1[10];
    param_2[0xb] = puVar1[0xb];
    param_2[0xc] = puVar1[0xc];
    param_2[0xd] = puVar1[0xd];
    param_2[0xe] = puVar1[0xe];
    param_2[0xf] = puVar1[0xf];
    param_2[0x10] = puVar1[0x10];
    param_2[0x11] = puVar1[0x11];
    param_2[0x12] = puVar1[0x12];
    param_2[0x13] = puVar1[0x13];
    param_2[0x14] = puVar1[0x14];
    param_2[0x15] = puVar1[0x15];
    param_2[0x16] = puVar1[0x16];
    param_2[0x17] = puVar1[0x17];
    param_2[0x18] = puVar1[0x18];
    param_2[0x19] = puVar1[0x19];
    param_2[0x1a] = puVar1[0x1a];
    param_2[0x1b] = puVar1[0x1b];
    param_2[0x1c] = puVar1[0x1c];
    param_2[0x1d] = puVar1[0x1d];
    param_2[0x1e] = puVar1[0x1e];
    param_2[0x1f] = puVar1[0x1f];
    uVar2 = *(ushort *)((int)param_2 + 10);
    *(undefined4 **)(*(int *)(param_2[5] + 0x24) + (uint)*(ushort *)(param_2 + 2) * 8) = param_2;
    *(undefined4 **)(*(int *)(param_2[6] + 0x24) + (uint)uVar2 * 8) = param_2;
  }
  *param_1 = *param_1 + -0x80;
  if (*param_1 == 0) {
    uVar3 = *(undefined4 *)(param_1[1] + -4 + param_1[2] * 4);
    param_1[2] = param_1[2] + -1;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(uVar3,0x200,0x25);
    *param_1 = 0x200;
  }
  if ((-1 < param_1[3]) &&
     ((param_1[2] + 4 < 1 || ((param_1[2] + 4) * 2 < (int)(param_1[3] & 0x3fffffffU))))) {
    FUN_00a4dd00(param_1 + 1,4,param_1 + 4,1);
  }
  return;
}



// ===== 00b29550 FUN_00b29550

void FUN_00b29550(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 local_61;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_20 [28];
  
  if (0 < param_3[1]) {
    iVar6 = *param_1;
    piVar2 = (int *)*param_3;
    iVar5 = 0;
    do {
      if (((*piVar2 == iVar6) && (piVar2[1] == param_1[1])) ||
         ((iVar6 = *param_1, piVar2[1] == iVar6 && (*piVar2 == param_1[1])))) {
        if (iVar5 != -1) {
          return;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + 8;
    } while (iVar5 < param_3[1]);
  }
  if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
    FUN_00a4dc60(param_3,0x20);
  }
  iVar6 = param_3[1];
  param_3[1] = iVar6 + 1;
  piVar2 = (int *)(iVar6 * 0x20 + *param_3);
  *piVar2 = *param_1;
  piVar2[1] = param_1[1];
  piVar2[2] = param_1[2];
  piVar2[4] = param_1[4];
  piVar2[5] = param_1[5];
  piVar2[6] = param_1[6];
  piVar2[7] = param_1[7];
  local_5c = (undefined4 *)0x0;
  local_58 = 0;
  local_54 = -0x80000000;
  pcVar3 = (char *)FUN_00b29340(&local_61,param_1 + 4,param_2,*param_1,param_1[1],param_1[2],
                                &local_5c);
  puVar1 = local_5c;
  if (*pcVar3 != '\0') {
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      FUN_00a4dc60(param_4,0x10);
    }
    puVar4 = (undefined4 *)(param_4[1] * 0x10 + *param_4);
    param_4[1] = param_4[1] + 1;
    *puVar4 = *puVar1;
    puVar4[1] = puVar1[1];
    puVar4[2] = puVar1[2];
    iVar6 = 0;
    puVar4[3] = puVar1[3];
    local_60 = 0;
    if (0 < local_58) {
      do {
        local_50 = *(undefined4 *)((int)local_5c + iVar6 + 0x10);
        local_48 = (int)local_5c + iVar6;
        local_4c = *(undefined4 *)(local_48 + 0x18);
        FUN_00b28e50(param_2,*(undefined4 *)(local_48 + 0x10),*(undefined4 *)(local_48 + 0x18),
                     *(undefined4 *)(local_48 + 0x14),local_40);
        FUN_00b29550(&local_50,param_2,param_3,param_4);
        local_30 = *(undefined4 *)(iVar6 + 0x14 + (int)local_5c);
// ===== 00b2a0d0 FUN_00b2a0d0

void FUN_00b2a0d0(void)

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



// ===== 00b2a8e0 FUN_00b2a8e0

void FUN_00b2a8e0(float *param_1)

{
  float *in_EAX;
  float *in_ECX;
  
  *in_EAX = *param_1 - *in_ECX;
  in_EAX[1] = param_1[1] - in_ECX[1];
  in_EAX[2] = param_1[2] - in_ECX[2];
  in_EAX[3] = param_1[3] - in_ECX[3];
  return;
}



// ===== 00b36040 FUN_00b36040

void FUN_00b36040(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0x80000000;
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  return;
}



// ===== 00b3d450 FUN_00b3d450

void FUN_00b3d450(float *param_1)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)_CIsin();
  fVar1 = (float)fVar2;
  *in_ECX = fVar1 * *param_1;
  in_ECX[1] = param_1[1] * fVar1;
  in_ECX[2] = param_1[2] * fVar1;
  in_ECX[3] = fVar1 * param_1[3];
  fVar2 = (float10)_CIcos();
  in_ECX[3] = (float)fVar2;
  return;
}



// ===== 00b55900 FUN_00b55900

int FUN_00b55900(char param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_e0 [220];
  
  hkWorldCinfo::ctor_dtor();
  if (*(int *)(in_ECX + 8) == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(800,0x2d);
    *(undefined2 *)(iVar1 + 4) = 800;
    puVar2 = local_e0;
  }
  else {
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(800,0x2d);
    *(undefined2 *)(iVar1 + 4) = 800;
    puVar2 = *(undefined1 **)(in_ECX + 8);
  }
  iVar1 = hkShapeCollectionFilter::ctor_dtor(puVar2,0x9e34);
  if (param_1 != '\0') {
    FUN_00a6d830(*(undefined4 *)(iVar1 + 0x70));
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      FUN_00aa9e70(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x10));
  }
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(*(int *)(in_ECX + 8) + 0x54) != 0)) {
    FUN_00aa98b0(0,1);
  }
  return iVar1;
}



// ===== 00b57d70 FUN_00b57d70

void FUN_00b57d70(undefined1 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
LAB_00b57d7c:
    *param_1 = 0;
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar2 = *(int **)(in_ECX + 0x34);
    do {
      if (*piVar2 == param_2) goto LAB_00b57d7c;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x38));
  }
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x34),4);
  }
  *(int *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x38) * 4) = param_2;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
  iVar3 = in_ECX + 0x30;
  iVar1 = 0;
  if (*(ushort *)(param_2 + 0x1e4) != 0) {
    piVar2 = *(int **)(param_2 + 0x1e0);
    while (*piVar2 != iVar3) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if ((int)(uint)*(ushort *)(param_2 + 0x1e4) <= iVar1) {
        FUN_00ac2680(iVar3);
        *param_1 = 1;
        return;
      }
    }
    if (-1 < iVar1) goto LAB_00b57e0f;
  }
  FUN_00ac2680(iVar3);
LAB_00b57e0f:
  *param_1 = 1;
  return;
}



// ===== 00b66930 FUN_00b66930

void FUN_00b66930(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4);
  if (*(char *)(iVar1 + 0x28) == '\x01') {
    iVar1 = (int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10;
  }
  else {
    iVar1 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar2 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar2 = 0;
  }
  FUN_00b3c030(iVar1 + 0xb0,param_3);
  FUN_00b3c030(iVar2 + 0xb0,param_3);
  FUN_00ac01c0(local_30,local_20);
  FUN_00abe080(param_2);
  return;
}



// ===== 00b774af FUN_00b774af

int FUN_00b774af(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b8ce7a(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b77ef0 FUN_00b77ef0

void FUN_00b77ef0(byte param_1)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b78530 FUN_00b78530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78530(void)

{
  if ((_DAT_019877dc & 1) == 0) {
    _DAT_019877dc = _DAT_019877dc | 1;
    FUN_00b85c85(&DAT_019877c8,0x41600000);
    FUN_0098982e(&LAB_00f013c6);
  }
  return &DAT_019877c8;
}



// ===== 00b7b9cc FUN_00b7b9cc

undefined4 FUN_00b7b9cc(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  short *psVar2;
  undefined4 uVar3;
  
  puVar1 = param_3;
  *param_3 = 0;
  if ((((param_2 == 0) || (DAT_019874e4 <= (param_2 & 0xffff))) ||
      (psVar2 = (short *)((param_2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) == 0)) ||
     ((*psVar2 != (short)(param_2 >> 0x10) || (*(int *)(psVar2 + 2) == 0)))) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar3 = FUN_00b7b83c(param_1,0,0,*(int *)(psVar2 + 2),&param_3);
    if (param_3 != (undefined4 *)0x0) {
      *puVar1 = *param_3;
    }
  }
  return uVar3;
}



// ===== 00b7fcc6 FUN_00b7fcc6

void FUN_00b7fcc6(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11((param_1 != 0) + '$');
  w_memset();
  *unaff_EBX = param_2;
  *(undefined2 *)(unaff_EBX + 1) = param_3;
  unaff_EBX[2] = param_4;
  *(undefined1 *)(unaff_EBX + 3) = param_5;
  return;
}



// ===== 00b7ff44 FUN_00b7ff44

void FUN_00b7ff44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x800);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b80546 FUN_00b80546

void FUN_00b80546(int param_1,int param_2,int param_3)

{
  float *unaff_ESI;
  float *unaff_EDI;
  undefined1 local_5c [72];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = (float)param_3 / 100.0;
  local_10 = 0.0;
  local_c = -local_14;
  local_8 = 0.0;
  D3DXMatrixRotationZ(local_5c,(1.0 - (float)param_1 / 100.0) * 0.7853982);
  D3DXVec2TransformCoord(&local_14,&local_14,local_5c);
  D3DXMatrixRotationZ(local_5c,((float)param_2 / 100.0 - 1.0) * -0.7853982);
  D3DXVec2TransformCoord(&local_c,&local_c,local_5c);
  *unaff_EDI = local_14;
  unaff_EDI[1] = local_10;
  *unaff_ESI = local_c + 1.0;
  unaff_ESI[1] = local_8 + 1.0;
  return;
}



// ===== 00b81514 FUN_00b81514

undefined4 FUN_00b81514(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b895db(param_2);
  }
  return uVar2;
}



// ===== 00b83afe FUN_00b83afe

int FUN_00b83afe(int param_1,short *param_2,undefined4 *param_3,float param_4)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 local_48 [8];
  int local_40;
  float local_34;
  float local_30;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_1;
  if (param_1 == 0) {
    return -0x7fcffff6;
  }
  FUN_00b81065(param_1,&local_10);
  if (local_10 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = FUN_00b7acff(L"XuiTransition");
  iVar3 = FUN_00b75ade(local_10,uVar2);
  if (iVar3 != 0) {
    FUN_00b813a5(iVar4,&param_1);
    return -0x7fff0001;
  }
  iVar4 = FUN_00b807de(iVar4);
  if (iVar4 == 0) {
    return -0x7fcffff6;
  }
  local_14 = iVar4;
  FUN_00b7ff70(param_3,param_4);
  puVar8 = local_48;
  uVar2 = FUN_00b75ba6(param_1);
  iVar3 = FUN_00b7adf4(uVar2,puVar8);
  psVar1 = param_2;
  if (((-1 < iVar3) && (local_40 != 0)) && (local_24 != 0)) {
    *(uint *)(iVar4 + 0x38) = *(uint *)(iVar4 + 0x38) | 1;
    *(undefined4 **)(iVar4 + 0x40) = param_3;
    *(int *)(iVar4 + 0x44) = local_20;
  }
  param_4 = 0.0;
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    puVar5 = &param_2;
    puVar7 = &param_4;
    uVar2 = FUN_00b8016b(param_1);
    iVar4 = FUN_00b8335a(psVar1,uVar2,puVar7,puVar5);
    fVar6 = param_4;
    if ((-1 < iVar4) && (*(int *)((int)param_4 + 0x1c) < 1)) {
      fVar6 = 0.0;
    }
    if (fVar6 != 0.0) {
      local_c = 0;
      iVar4 = FUN_00b7bcff(L"XuiTransition",&local_8);
      if (-1 < iVar4) {
        FUN_00b75505(local_8,&local_c);
        if (local_c == 0) {
          iVar4 = -0x7fff0001;
        }
        else {
          FUN_00b8bee0(param_3);
          FUN_00b8bef3(local_20);
          if ((local_20 == 2) ||
             (iVar4 = FUN_00b90a0a(param_1,*(undefined4 *)((int)fVar6 + 0x20)), -1 < iVar4)) {
            if ((*(int *)((int)fVar6 + 8) != 0) &&
               ((0 < **(int **)((int)fVar6 + 8) &&
                (iVar3 = FUN_00b8069e(*(int **)((int)fVar6 + 8) + 2,&local_34,&param_3,&param_4),
// ===== 00b840d9 FUN_00b840d9

int FUN_00b840d9(undefined4 param_1,uint *param_2,uint *param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int local_c;
  int local_8;
  
  iVar3 = (int)param_3;
  iVar9 = (int)param_2;
  puVar11 = (uint *)0x0;
  if ((param_4 == 0) || (*(int *)((int)param_2 + 0x14) == 0)) {
    uVar12 = *(uint *)((int)param_2 + 0x10);
    if ((int)uVar12 < 1) goto LAB_00b84237;
    uVar10 = -(uint)((int)((ulonglong)uVar12 * 0x10 >> 0x20) != 0) |
             (uint)((ulonglong)uVar12 * 0x10);
    puVar4 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
    if (puVar4 != (uint *)0x0) {
      puVar11 = puVar4 + 1;
      *puVar4 = uVar12;
      param_2 = puVar11;
      while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
        FUN_00b9a60a(param_2);
        param_2 = param_2 + 4;
      }
    }
    *(uint **)((int)param_3 + 0x24) = puVar11;
    if (puVar11 != (uint *)0x0) {
      param_2 = (uint *)0x0;
      if (0 < *(int *)(iVar9 + 0x10)) {
        iVar8 = 0;
        do {
          psVar5 = *(short **)(*(int *)(iVar9 + 0xc) + iVar8);
          puVar13 = (undefined4 *)(*(int *)((int)param_3 + 0x24) + iVar8);
          psVar6 = psVar5 + 1;
          do {
            sVar1 = *psVar5;
            psVar5 = psVar5 + 1;
          } while (sVar1 != 0);
          psVar6 = (short *)FUN_00427700(((int)psVar5 - (int)psVar6 >> 1) * 2 + 2);
          *puVar13 = psVar6;
          if (psVar6 == (short *)0x0) goto LAB_00b8416b;
          psVar5 = *(short **)(iVar8 + *(int *)(iVar9 + 0xc));
          do {
            sVar1 = *psVar5;
            *psVar6 = sVar1;
            psVar5 = psVar5 + 1;
            psVar6 = psVar6 + 1;
          } while (sVar1 != 0);
          puVar13[1] = *(undefined4 *)(*(int *)(iVar9 + 0xc) + 4 + iVar8);
          iVar2 = *(int *)(*(int *)(iVar9 + 0xc) + 8 + iVar8);
          puVar13[2] = iVar2;
          if ((iVar2 != 0) && (iVar2 != 1)) {
            uVar7 = FUN_00b80627(*(undefined4 *)(iVar8 + 0xc + *(int *)(iVar9 + 0xc)),
                                 *(undefined4 *)(iVar9 + 0x10));
            puVar13[3] = uVar7;
          }
          *(int *)((int)param_3 + 0x28) = *(int *)((int)param_3 + 0x28) + 1;
          param_2 = (uint *)((int)param_2 + 1);
          iVar8 = iVar8 + 0x10;
        } while ((int)param_2 < *(int *)(iVar9 + 0x10));
      }
      if (param_4 != 0) {
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)((int)param_3 + 0x24);
        *(undefined4 *)((int)param_3 + 0x2c) = 1;
        *(undefined4 *)((int)param_3 + 0x30) = param_5;
        w_InterlockedIncrement(param_5);
      }
// ===== 00b84861 FUN_00b84861

void FUN_00b84861(undefined4 param_1,undefined4 param_2)

{
  FUN_00b83e1d(param_1,0xff,param_2);
  return;
}



// ===== 00b85c4f FUN_00b85c4f

void FUN_00b85c4f(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  return;
}



// ===== 00b85c85 FUN_00b85c85

void FUN_00b85c85(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = 4;
  return;
}



// ===== 00b85d00 FUN_00b85d00

void FUN_00b85d00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// ===== 00b88495 FUN_00b88495

void FUN_00b88495(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + 0x23;
  *puVar1 = *puVar1 | 2;
  uVar2 = FUN_00b80a65(param_1);
  uVar3 = FUN_00b75ba6(*in_ECX);
  thunk_FUN_00b8275b(uVar3,uVar2);
  *puVar1 = *puVar1 & 0xfffffffd;
  return;
}



// ===== 00b889c7 FUN_00b889c7

void FUN_00b889c7(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7dc);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8a0ef FUN_00b8a0ef

void FUN_00b8a0ef(float param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_108 [64];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_108,local_8);
    D3DXMatrixScaling(local_88,1.0 / param_1,1.0 / param_2,0x3f800000);
    D3DXMatrixScaling(local_c8,*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                      *(undefined4 *)(in_ECX + 0x3c));
    D3DXMatrixTranslation(local_48,0xbf000000,0xbf000000,0);
    iVar1 = in_ECX + 0x44;
    D3DXMatrixMultiply(iVar1,local_88,local_48);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixMultiply(iVar1,iVar1,local_108);
    D3DXMatrixTranslation(local_48,0x3f000000,0x3f000000,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  }
  return;
}



// ===== 00b8e297 FUN_00b8e297

void FUN_00b8e297(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_40 [4];
  short local_3c [26];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x1c);
  if (1 < *(uint *)(in_ECX + 8)) {
    iVar3 = *(int *)(in_ECX + 0xc);
    if (iVar3 == 0) {
      if ((*(byte *)(in_ECX + 4) & 1) == 0) goto LAB_00b8e341;
      w__vswprintf(local_3c,L"1To%u",*(uint *)(in_ECX + 8));
    }
    else {
      w__vswprintf(local_3c,L"%uTo%u",iVar3 + 1,iVar3);
    }
    local_40 = (undefined1  [4])FUN_00b8e0d2(local_3c);
    puVar1 = (undefined4 *)(local_40 + 2);
    do {
      puVar4 = puVar1;
      puVar1 = (undefined4 *)((int)puVar4 + 2);
    } while (*(short *)((int)puVar4 + 2) != 0);
    *(undefined4 *)((int)puVar4 + 2) = 0x6e0045;
    *(undefined4 *)((int)puVar4 + 6) = 100;
    uVar2 = FUN_00b8e0d2(local_3c);
    iVar3 = *(int *)(in_ECX + 0xc);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_ECX + 8);
    }
    *(int *)(in_ECX + 0xc) = iVar3 + -1;
    FUN_00b8e0ea(local_40,uVar2,1);
  }
LAB_00b8e341:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x1c));
  return;
}



// ===== 00b8f0ca FUN_00b8f0ca

bool FUN_00b8f0ca(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00427700(param_1 * 0x1c);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[2] = param_1;
  }
  return iVar1 != 0;
}



// ===== 00b9189f FUN_00b9189f

int FUN_00b9189f(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_14 [16];
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  uVar2 = *puVar1;
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_00b81f05(param_1,puVar1,local_14);
    iVar3 = FUN_00b8d88f(param_1);
    if ((-1 < iVar3) && (*(int *)(in_ECX + 0x84) != 0)) {
      FUN_00ba4875(uVar2,*(int *)(in_ECX + 0x84),*(uint *)(in_ECX + 0x80) | 10);
      FUN_00ba48af(uVar2,in_ECX + 0xc);
    }
    FUN_00b81f31(param_1,puVar1,local_14);
  }
  else if ((*(int *)(in_ECX + 0x74) == 2) && (iVar3 = FUN_00b8d8b8(param_1), iVar3 < 0)) {
    return iVar3;
  }
  return 0;
}



// ===== 00b91a89 FUN_00b91a89

int FUN_00b91a89(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = FUN_00b8dbc3();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00b9189f(*in_ECX,param_1);
    return iVar1;
  }
  if (iVar1 != 0x10) {
    if (iVar1 == 0x21) {
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 1;
      return 0;
    }
    if (iVar1 != 0x28) {
      if (iVar1 == 0x29) {
        FUN_00b8dbc3();
        *(undefined4 *)(param_1 + 8) = 1;
        return 0;
      }
      return 0;
    }
    if ((**(byte **)(param_1 + 0x10) & 1) == 0) {
      return 0;
    }
    if (in_ECX[0x1e] != 1) {
      return 0;
    }
    FUN_00b8d1eb();
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}



// ===== 00b97c32 FUN_00b97c32

int FUN_00b97c32(uint *param_1,int param_2,ushort *param_3,uint *param_4,int *param_5,int *param_6,
                undefined4 *param_7)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  bool bVar14;
  ushort *local_10;
  int local_c;
  uint local_8;
  
  piVar9 = param_6;
  piVar8 = param_5;
  puVar7 = param_1;
  bVar2 = *(byte *)*param_5;
  *param_5 = (int)((byte *)*param_5 + 1);
  local_8 = (uint)(bVar2 & 0x7f);
  *param_6 = *param_6 + -1;
  *param_1 = *param_1 | 1;
  param_5 = (int *)(CONCAT13(bVar2,param_5._0_3_) & 0x7fffffff);
  param_1[1] = local_8;
  uVar10 = FUN_00b9793b(local_8);
  param_1[2] = uVar10;
  if (uVar10 == 0) {
    return -0x7ff8fff2;
  }
  param_6 = (int *)0x0;
  do {
    piVar6 = *(int **)(param_2 + 8);
    if (piVar6 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar6;
    }
    if (iVar12 <= (int)param_6) {
      return -0x7fcffff3;
    }
    param_1 = (uint *)0x0;
    param_7 = (undefined4 *)(piVar6[1] * (int)param_6 + 8 + (int)piVar6);
    while( true ) {
      piVar6 = (int *)param_7[1];
      if (piVar6 == (int *)0x0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar6;
      }
      if (iVar12 <= (int)param_1) break;
      local_c = piVar6[1] * (int)param_1 + 8 + (int)piVar6;
      puVar11 = *(ushort **)(*(int *)(local_c + 4) + 0x10);
      puVar13 = &DAT_00f10950;
      do {
        uVar5 = *puVar11;
        bVar14 = uVar5 < *puVar13;
        if (uVar5 != *puVar13) {
LAB_00b97d0b:
          iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_00b97d10;
        }
        if (uVar5 == 0) break;
        uVar5 = puVar11[1];
        bVar14 = uVar5 < puVar13[1];
        if (uVar5 != puVar13[1]) goto LAB_00b97d0b;
        puVar11 = puVar11 + 2;
        puVar13 = puVar13 + 2;
      } while (uVar5 != 0);
      iVar12 = 0;
// ===== 00b99534 FUN_00b99534

/* WARNING: Removing unreachable block (ram,0x00b99587) */
/* WARNING: Removing unreachable block (ram,0x00b99590) */
/* WARNING: Removing unreachable block (ram,0x00b995c9) */
/* WARNING: Removing unreachable block (ram,0x00b995a3) */
/* WARNING: Removing unreachable block (ram,0x00b995c0) */
/* WARNING: Removing unreachable block (ram,0x00b995a6) */
/* WARNING: Removing unreachable block (ram,0x00b995b6) */
/* WARNING: Removing unreachable block (ram,0x00b995a9) */
/* WARNING: Removing unreachable block (ram,0x00b995ac) */
/* WARNING: Removing unreachable block (ram,0x00b995d1) */

void FUN_00b99534(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if (0 < in_ECX[2]) {
    iVar1 = 0;
    do {
      if (*(int *)(*(int *)(in_ECX[1] + iVar2 * 4) + 8) == 0) {
        FUN_00b84ea7(*(undefined4 *)(iVar1 + *in_ECX));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < in_ECX[2]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  FUN_00b7ad10();
  return;
}



// ===== 00b99f33 FUN_00b99f33

int FUN_00b99f33(uint *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar2 = *param_1;
  iVar3 = 0;
  local_10 = 0;
  local_8 = 0;
  if (((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) ==
       0x58554953) && ((char)param_1[1] == '\x01')) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)((int)param_1 + 10),
                           (char)((ushort)*(undefined2 *)((int)param_1 + 10) >> 8));
    *(uint *)(in_ECX + 0xc) = (uint)*(byte *)((int)param_1 + 5);
    if (uVar2 == 0) {
      return 0;
    }
    local_c = 0;
    param_1 = param_1 + 3;
    if (uVar2 == 0) {
      return 0;
    }
    do {
      local_8 = 0;
      local_10 = 0;
      iVar3 = 0;
      iVar1 = FUN_00b99a64(&param_1,&local_8);
      if (iVar1 < 0) goto LAB_00b9a056;
      if ((*(uint *)(in_ECX + 0xc) & 2) == 0) {
        if ((*(uint *)(in_ECX + 0xc) & 1) == 0) {
          iVar1 = FUN_00b99a64(&param_1,&local_10);
          if (iVar1 < 0) goto LAB_00b9a056;
          iVar3 = FUN_00427700(8);
          if (iVar3 != 0) {
            iVar3 = FUN_00b99efe(local_10,local_8);
            goto LAB_00b9a022;
          }
        }
        else {
          uVar4 = *param_1;
          param_1 = param_1 + 1;
          uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          iVar3 = FUN_00427700(8);
          if (iVar3 != 0) goto LAB_00b99fbe;
        }
LAB_00b9a020:
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00427700(8);
        if (iVar3 == 0) goto LAB_00b9a020;
        uVar4 = local_c;
LAB_00b99fbe:
        iVar3 = FUN_00b99f16(uVar4,local_8);
      }
LAB_00b9a022:
      if (iVar3 == 0) {
        iVar1 = -0x7ff8fff2;
        break;
      }
      iVar1 = FUN_00b99af3(iVar3);
      if (iVar1 < 0) goto LAB_00b9a056;
      local_10 = 0;
      local_8 = 0;
      iVar3 = 0;
      local_c = local_c + 1;
    } while (local_c < uVar2);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  else {
// ===== 00b9c3a6 FUN_00b9c3a6

void FUN_00b9c3a6(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b9c4d6 FUN_00b9c4d6

int FUN_00b9c4d6(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b9bdf1(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9ce0c FUN_00b9ce0c

int FUN_00b9ce0c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  FUN_00b9b664(&local_c,&local_8);
  if ((local_c == local_8) || (iVar1 = FUN_00b9c56e(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00427700(0x28);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00b9b0f0();
    }
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00b9b13d(in_ECX,local_c,local_8);
      if ((iVar1 < 0) || (iVar1 = FUN_00b9bb08(puVar2), iVar1 < 0)) {
        (**(code **)*puVar2)(1);
      }
      else {
        FUN_00b9b5f3(0xd);
      }
    }
  }
  return iVar1;
}



// ===== 00b9dd9e FUN_00b9dd9e

void FUN_00b9dd9e(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  undefined1 local_8 [4];
  
  uVar4 = param_1 >> 1;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&param_1,local_8);
  iVar1 = FUN_00b9b416(*(undefined4 *)(in_ECX + 0x98),local_8);
  iVar1 = iVar1 + *(int *)(in_ECX + 0x8c);
  iVar3 = *(int *)(in_ECX + 0xac) + -1;
  if (iVar3 <= iVar1) {
    if (iVar3 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar3;
    }
  }
  uVar2 = FUN_00b9b4b0(iVar1,param_1);
  FUN_00b9dc39(uVar2,uVar4 & 1);
  return;
}



// ===== 00b9fafd FUN_00b9fafd

void FUN_00b9fafd(undefined4 param_1,uint param_2)

{
  param_2 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  FUN_00b9f9c3(param_1,&param_2,4);
  return;
}



// ===== 00ba09c0 FUN_00ba09c0

void FUN_00ba09c0(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    (**(code **)(*(int *)in_ECX[1] + 4))((int *)in_ECX[1]);
  }
  if (*in_ECX != 0) {
    FUN_00427720(*in_ECX);
  }
  return;
}



// ===== 00ba0b88 FUN_00ba0b88

void FUN_00ba0b88(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = *(int *)(in_ECX + iVar3 * 4);
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
      FUN_00ba09c0();
      FUN_00427720(iVar2);
      iVar2 = iVar1;
    }
    *(undefined4 *)(in_ECX + iVar3 * 4) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  return;
}



// ===== 00ba2e33 FUN_00ba2e33

bool FUN_00ba2e33(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_00ba2d46(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar1 == 0;
}



// ===== 00ba2ef7 FUN_00ba2ef7

uint FUN_00ba2ef7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_00ba2e33(param_1,param_2,param_3,param_4,param_5,param_6);
  if (((((char)uVar3 != '\0') ||
       (uVar3 = FUN_00ba2e33(param_1,param_2,param_3,param_4,param_7,param_8), (char)uVar3 != '\0'))
      || (uVar3 = FUN_00ba2e33(param_5,param_6,param_7,param_8,param_1,param_2), (char)uVar3 != '\0'
         )) || (uVar3 = FUN_00ba2e33(param_5,param_6,param_7,param_8,param_3,param_4),
               (char)uVar3 != '\0')) {
    return uVar3 & 0xffffff00;
  }
  cVar1 = FUN_00ba2d9a(param_1,param_2,param_3,param_4,param_5,param_6);
  cVar2 = FUN_00ba2d9a(param_1,param_2,param_3,param_4,param_7,param_8);
  if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
    cVar1 = FUN_00ba2d9a(param_5,param_6,param_7,param_8,param_1,param_2);
    cVar2 = FUN_00ba2d9a(param_5,param_6,param_7,param_8,param_3,param_4);
    if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
      return 1;
    }
  }
  return 0;
}



// ===== 00ba42d8 FUN_00ba42d8

undefined4 FUN_00ba42d8(void)

{
  return DAT_01988ba4;
}



// ===== 00ba48e7 FUN_00ba48e7

undefined4 FUN_00ba48e7(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba5375 FUN_00ba5375

int FUN_00ba5375(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int local_20;
  int local_1c;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar3 = FUN_00ba3246();
  in_ECX[2] = iVar3;
  if (DAT_01988bac == (code *)0x0) {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar1 = in_ECX + 4;
    iVar3 = FUN_00ba4a61(param_2,piVar1,&local_20);
    piVar2 = in_ECX + 3;
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      iVar3 = (*DAT_01988bac)(param_1,param_2,&local_20,piVar1);
      if (-1 < iVar3) {
        iVar3 = FUN_00ba4a3d(param_2,*piVar1,&local_20,piVar2);
        if (iVar3 == 1) {
          (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
          FUN_00ba4a80(*piVar2,piVar1,&local_20);
          iVar3 = 0;
        }
        in_ECX[0x15] = local_20;
        in_ECX[0x16] = local_1c;
      }
    }
    else {
      in_ECX[0x15] = local_20;
      in_ECX[0x16] = local_1c;
      iVar3 = 0;
    }
  }
  return iVar3;
}



// ===== 00ba7e11 FUN_00ba7e11

void FUN_00ba7e11(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18) = *(undefined4 *)(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return;
}



// ===== 00bab855 FUN_00bab855

int FUN_00bab855(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar1 = FUN_009899f6();
      iVar2 = iVar2 + iVar1 + *(int *)(param_2 + iVar3 * 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return iVar2;
}



// ===== 00bacc27 FUN_00bacc27

uint FUN_00bacc27(int param_1,int param_2,uint param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    param_3 = 0;
  }
  else {
    param_3 = *(uint *)(param_2 + 8) & param_3;
  }
  return param_3;
}



// ===== 00baf611 FUN_00baf611

void FUN_00baf611(byte param_1)

{
  int in_ECX;
  
  FUN_00bb24e1(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00bb00f1 FUN_00bb00f1

void FUN_00bb00f1(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if ((*(char *)(in_ECX + 4) != '\0') && (param_1 != (undefined4 *)0x0)) {
    puVar1 = *(undefined4 **)(in_ECX + 0x1c);
    puVar3 = (undefined4 *)0x0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if (puVar2 == param_1) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 *)(in_ECX + 0x1c) = *param_1;
        }
        else {
          *puVar3 = *param_1;
        }
        break;
      }
      puVar3 = puVar2;
      puVar1 = (undefined4 *)*puVar2;
    }
    FUN_00bafbdb();
    if (*(int *)(in_ECX + 0x1c) == 0) {
      FUN_00bafa82();
    }
    FUN_00baf62f();
    FUN_00427720(param_1);
  }
  return;
}



// ===== 00bb0e78 FUN_00bb0e78

void FUN_00bb0e78(int param_1,int param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  
  if (param_5 != (byte *)0x0) {
    if (param_5 == (byte *)0x1) {
      uVar4 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
      param_3 = param_3 + uVar4;
      if (uVar4 < *(uint *)(param_2 + 4)) {
        pbVar9 = param_3 + -uVar4;
        iVar3 = *(uint *)(param_2 + 4) - uVar4;
        do {
          *param_3 = *param_3 + *pbVar9;
          param_3 = param_3 + 1;
          pbVar9 = pbVar9 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    else if (param_5 == (byte *)0x2) {
      uVar4 = *(uint *)(param_2 + 4);
      uVar6 = 0;
      if (uVar4 != 0) {
        do {
          *param_3 = *param_3 + param_4[uVar6];
          param_3 = param_3 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
    }
    else if (param_5 == (byte *)0x3) {
      iVar3 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
      iVar7 = *(int *)(param_2 + 4) - iVar3;
      pbVar9 = param_3;
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pbVar9 = *pbVar9 + (*param_4 >> 1);
        param_4 = param_4 + 1;
        pbVar9 = pbVar9 + 1;
      }
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar9 = *pbVar9 + (char)(((uint)*param_3 + (uint)*param_4) / 2);
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
        pbVar9 = pbVar9 + 1;
      }
    }
    else if (param_5 == (byte *)0x4) {
      iVar3 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
      param_1 = *(int *)(param_2 + 4) - iVar3;
      param_5 = param_3;
      pbVar9 = param_4;
      if (iVar3 != 0) {
        do {
          *param_5 = *param_5 + *pbVar9;
          pbVar9 = pbVar9 + 1;
          param_5 = param_5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if (param_1 != 0) {
        do {
          bVar5 = *param_3;
          bVar1 = *pbVar9;
          bVar2 = *param_4;
          param_3 = param_3 + 1;
          pbVar9 = pbVar9 + 1;
          param_4 = param_4 + 1;
          iVar3 = (uint)bVar1 - (uint)bVar2;
          iVar7 = (uint)bVar5 - (uint)bVar2;
          if (iVar3 < 0) {
// ===== 00bb2a40 FUN_00bb2a40

undefined4 FUN_00bb2a40(int *param_1,float *param_2)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    uVar3 = 0x80000006;
  }
  else {
    sVar4 = *(short *)(*param_1 + 0x2a8) - *(short *)(*param_1 + 0x2a6);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar2 = FUN_009899c0();
      sVar4 = sVar4 + sVar2;
    }
    param_1._0_2_ = sVar4;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar1[2]) /
               (float)(int)*(short *)(*piVar1 + 0x294);
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00bb3e7b FUN_00bb3e7b

void FUN_00bb3e7b(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}



// ===== 00bb5472 FUN_00bb5472

void FUN_00bb5472(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_48 [8];
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = param_3 * param_3 + param_2 * param_2;
  local_48[0] = fVar2;
  local_48[1] = fVar2;
  local_28[0] = 0.0;
  local_48[2] = fVar2;
  local_48[3] = fVar2;
  uVar8 = 0;
  local_18 = fVar2;
  local_14 = fVar2;
  local_10 = fVar2;
  local_c = fVar2;
  do {
    pfVar1 = (float *)((int)local_48 + uVar8);
    if (*pfVar1 == 0.0) {
      *(undefined4 *)((int)local_28 + uVar8) = 0x7f800000;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)local_28 + uVar8) = 0xff800000;
    }
    else if (0.0 <= *pfVar1) {
      if (ABS(*pfVar1) == INFINITY) {
        *(undefined4 *)((int)local_28 + uVar8) = 0;
      }
      else {
        fVar11 = (float10)_CIsqrt();
        local_8 = (float)fVar11;
        *(float *)((int)local_28 + uVar8) = 1.0 / local_8;
        fVar2 = local_c;
      }
    }
    else {
      *(undefined4 *)((int)local_28 + uVar8) = 0x7fffffff;
    }
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x10);
  *param_1 = local_28[0];
  param_1[1] = local_28[1];
  param_1[2] = local_28[2];
  param_1[3] = local_28[3];
  iVar10 = -1;
  if (fVar2 == 0.0) {
    iVar4 = -1;
    iVar3 = -1;
    iVar9 = -1;
  }
  else {
    iVar4 = 0;
    iVar3 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  uVar8 = ((local_18 != INFINITY) - 1 != iVar4) - 1;
  uVar5 = ((local_14 != INFINITY) - 1 != iVar3) - 1;
  uVar6 = ((local_10 != INFINITY) - 1 != iVar9) - 1;
  uVar7 = ((local_c != INFINITY) - 1 != iVar10) - 1;
  *param_1 = (float)(~uVar8 & (uint)local_18 | (uint)(param_2 * local_28[0]) & uVar8);
  param_1[1] = (float)(~uVar5 & (uint)local_14 | (uint)(local_28[1] * param_3) & uVar5);
// ===== 00bb79ae FUN_00bb79ae

uint FUN_00bb79ae(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((param_1 == (int *)0x0) || (puVar1 = (undefined4 *)param_1[7], puVar1 == (undefined4 *)0x0))
     || (4 < param_2)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar1[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)"stream error";
    return 0xfffffffe;
  }
  if (param_1[4] == 0) goto LAB_00bb7a07;
  iVar2 = puVar1[8];
  *puVar1 = param_1;
  puVar1[8] = param_2;
  if (puVar1[1] == 0x2a) {
    puVar1[1] = 0x71;
    FUN_00bb793f();
    if (puVar1[0x19] != 0) {
      FUN_00bb793f();
      FUN_00bb793f();
    }
    param_1[0xc] = 1;
  }
  if (puVar1[5] == 0) {
    if (((param_1[1] == 0) && ((int)param_2 <= iVar2)) && (param_2 != 4)) goto LAB_00bb7a07;
LAB_00bb7ace:
    if (puVar1[1] == 0x29a) {
      if (param_1[1] != 0) {
LAB_00bb7a07:
        param_1[6] = (int)"buffer error";
        return 0xfffffffb;
      }
LAB_00bb7ae4:
      if ((puVar1[0x1b] != 0) || ((param_2 != 0 && (puVar1[1] != 0x29a)))) goto LAB_00bb7afa;
    }
    else {
      if (param_1[1] == 0) goto LAB_00bb7ae4;
LAB_00bb7afa:
      iVar2 = (**(code **)(&DAT_00ff4388 + puVar1[0x1f] * 0xc))(puVar1,param_2);
      if ((iVar2 == 2) || (iVar2 == 3)) {
        puVar1[1] = 0x29a;
      }
      if ((iVar2 == 0) || (iVar2 == 2)) {
        if (param_1[4] != 0) {
          return 0;
        }
        goto LAB_00bb7aaa;
      }
      if (iVar2 == 1) {
        if (param_2 == 1) {
          FUN_00bbac4c(puVar1);
        }
        else {
          FUN_00bbabc0(puVar1,0,0,0);
          if (param_2 == 3) {
            *(undefined2 *)(puVar1[0xf] + -2 + puVar1[0x11] * 2) = 0;
            memset((void *)puVar1[0xf],0,puVar1[0x11] * 2 - 2);
          }
        }
        FUN_00bb7961();
        if (param_1[4] == 0) goto LAB_00bb7aaa;
      }
    }
    if (param_2 == 4) {
      if (puVar1[6] == 0) {
        FUN_00bb793f();
        FUN_00bb793f();
        FUN_00bb7961();
        puVar1[6] = 0xffffffff;
        return (uint)(puVar1[5] == 0);
      }
      return 1;
    }
  }
// ===== 00bbb610 FUN_00bbb610

void FUN_00bbb610(void)

{
  HANDLE pvVar1;
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
  in_ECX[1].LockCount = (LONG)pvVar1;
  in_ECX[1].RecursionCount = 0;
  return;
}



// ===== 00bc2a30 FUN_00bc2a30

undefined4 FUN_00bc2a30(byte *param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *in_ECX;
  int iVar6;
  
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
    iVar6 = *(int *)(param_1 + *(int *)in_ECX[4] * 4);
    do {
      iVar3 = *(int *)(param_1 + *(int *)(in_ECX[4] + param_2) * 4);
      param_2 = param_2 + 4;
      if (iVar3 < iVar6) {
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
      iVar6 = iVar3;
    } while (pbVar5 != pbVar1);
  }
  in_ECX[10] = in_ECX[10] + 1;
  return 1;
}



// ===== 00bc8190 FUN_00bc8190

void FUN_00bc8190(void)

{
  float fVar1;
  float fVar2;
  undefined1 *in_ECX;
  float10 fVar3;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x2c);
    return;
  }
  fVar3 = (float10)FUN_004b4d10(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  fVar1 = (float)fVar3;
  fVar2 = 1.0 - fVar1;
  *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0x24) * fVar1 + fVar2 * *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x10) = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x20) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  return;
}



// ===== 00bc9160 FUN_00bc9160

void FUN_00bc9160(double param_1,double param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  *(undefined4 *)(in_ECX + 0x94) = *param_3;
  *(undefined4 *)(in_ECX + 0x98) = param_3[1];
  *(undefined4 *)(in_ECX + 0x9c) = param_3[2];
  *(undefined4 *)(in_ECX + 0xa0) = *param_3;
  *(undefined4 *)(in_ECX + 0xa4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_3[2];
  *(double *)(in_ECX + 0xb0) = param_2;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x48);
  iVar3 = *(int *)(in_ECX + 0x90);
  *(float *)(*(int *)(in_ECX + 0x80) + iVar3 * 4) = (float)(param_2 - param_1);
  uVar4 = iVar3 + 1;
  *(uint *)(in_ECX + 0x90) = -(uint)(uVar4 != *(uint *)(in_ECX + 0x84)) & uVar4;
  iVar3 = *(int *)(in_ECX + 0xd4);
  *(int *)(in_ECX + 0xd4) = iVar3 + 1;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(in_ECX + 0x10) = *param_3;
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  *(undefined4 *)(in_ECX + 0x18) = uVar2;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(double *)(in_ECX + 0x30) = param_1;
  *(float *)(in_ECX + 0x28) = (float)(param_2 - param_1);
  *(int *)(in_ECX + 0x38) = iVar3;
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined8 *)(in_ECX + 0x70) = *(undefined8 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x38);
  return;
}



// ===== 00bcbb60 FUN_00bcbb60

/* WARNING: Type propagation algorithm not settling */

void FUN_00bcbb60(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  uint uVar4;
  uint uStack_68;
  int ****ppppiStack_64;
  int ****ppppiStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int ***pppiStack_44;
  int *piStack_20;
  undefined4 *puStack_18;
  int *piStack_14;
  int ****appppiStack_10 [4];
  
  iVar2 = param_5;
  iVar3 = param_5 + -1;
  param_5 = DAT_01279860;
  if (iVar3 <= DAT_01279860) {
    param_5 = iVar3;
  }
  iVar3 = 0;
  if (0 < param_5) {
    do {
      if ((param_2 < 0x21) || (param_3 < 0x21)) break;
      param_2 = param_2 / 2;
      param_3 = param_3 / 2;
      pppiStack_44 = (int ***)param_1;
      iVar2 = iVar2 + -1;
      uStack_48 = 0xbcbbd9;
      FUN_00bccbe0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_5);
  }
  pppiStack_44 = (int ***)(in_ECX + 4);
  uStack_48 = param_8;
  uStack_4c = param_7;
  uStack_50 = param_6;
  ppppiStack_60 = (int ****)0xbcbc13;
  iStack_5c = param_2;
  iStack_58 = param_3;
  iStack_54 = iVar2;
  iVar3 = (**(code **)(*DAT_0127967c + 0xd4))();
  if (iVar3 != 1) {
    if (uStack_4c._3_1_ == '\0') {
      appppiStack_10[0] = (int ****)*piStack_14;
    }
    else {
      ppppiStack_60 = (int ****)appppiStack_10;
      ppppiStack_64 = (int ****)0x2;
      (**(code **)(*DAT_0127967c + 0xd4))(param_2,param_3,iVar2,param_6);
    }
    ppppiStack_64 = (int ****)0xbcbc5b;
    ppppiStack_60 = appppiStack_10[0];
    uVar1 = (*(code *)(*appppiStack_10[0])[0xd])();
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        ppppiStack_64 = (int ****)(appppiStack_10 + -0xc);
        uStack_68 = uVar4;
        (**(code **)(*piStack_14 + 0x44))(piStack_14);
        (**(code **)(*piStack_20 + 0x4c))(piStack_20,uVar4,&iStack_54,0,0);
        FUN_00bccba0(unaff_ESI,&ppppiStack_60,&uStack_68);
        (**(code **)(*unaff_EBX + 0x50))(unaff_EBX,uVar4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
// ===== 00bd4340 FUN_00bd4340

void FUN_00bd4340(float *param_1,float *param_2,int param_3)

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
  int iVar10;
  float *pfVar11;
  char *pcVar12;
  int in_ECX;
  float fVar13;
  bool local_f1;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 local_a5;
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
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  pfVar1 = param_1 + 0xc;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  FUN_00b3e9b0(pfVar1);
  fVar2 = *(float *)(in_ECX + 0xdc);
  local_d0 = 0xbf000000;
  uStack_cc = 0xbf000000;
  uStack_c8 = 0xbf000000;
  uStack_c4 = 0xbf000000;
  fVar5 = fVar2 * fVar2;
  fVar3 = *(float *)(in_ECX + 0xd8);
  fVar4 = *(float *)(in_ECX + 0xd4);
  fVar13 = fVar4 * *(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x40)
           + fVar3 * *(float *)(in_ECX + 0x48);
  local_90 = fVar4 * *(float *)(in_ECX + 0x48) - fVar3 * *(float *)(in_ECX + 0x44);
  fVar8 = local_90 * fVar2 +
          *(float *)(in_ECX + 0xd0) * fVar13 + *(float *)(in_ECX + 0x40) * (fVar5 + -0.5);
  fVar9 = (*(float *)(in_ECX + 0x40) * fVar3 - *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x48)
          ) * fVar2 + fVar4 * fVar13 + *(float *)(in_ECX + 0x44) * (fVar5 + -0.5);
  fVar3 = (*(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x40) * fVar4
          ) * fVar2 + fVar3 * fVar13 + *(float *)(in_ECX + 0x48) * (fVar5 + -0.5);
  fVar2 = fVar2 * 0.0 + fVar2 * fVar13 + *(float *)(in_ECX + 0x4c) * (fVar5 + -0.5);
// ===== 00bd9170 FUN_00bd9170

int FUN_00bd9170(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// ===== 00bf05c0 FUN_00bf05c0

void FUN_00bf05c0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// ===== 00eaa0a0 FUN_00eaa0a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eaa0a0(void)

{
  undefined4 local_80;
  
  hkStorageMeshShape::ctor_dtor(0);
  _DAT_0195c2b4 = "hkStorageMeshShape";
  _DAT_0195c2b8 = &LAB_00a58cf0;
  _DAT_0195c2bc = &LAB_00a584b0;
  _DAT_0195c2c0 = local_80;
  return;
}



// ===== 00ee4110 FUN_00ee4110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee4110(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  _DAT_01986cac = "hkDisableEntityCollisionFilter";
  _DAT_01986cb0 = &LAB_00b57e20;
  _DAT_01986cb4 = &LAB_00b57c40;
  _DAT_01986cb8 = local_50;
  return;
}




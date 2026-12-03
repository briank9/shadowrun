// ===== 00407cf0 FUN_00407cf0

undefined4 FUN_00407cf0(void)

{
  return 1;
}



// ===== 00408100 FUN_00408100

void FUN_00408100(void)

{
  return;
}



// ===== 00414aa0 FUN_00414aa0

void FUN_00414aa0(void)

{
  int in_ECX;
  
  FUN_00410ae0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00415750 FUN_00415750

uint FUN_00415750(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiListItem";
  local_30 = 0xf0b63800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409760004128c0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00418610 FUN_00418610

uint FUN_00418610(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0caf800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40fb7000414180);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041d740 FUN_0041d740

void FUN_0041d740(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d6d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Bots");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3388,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041d7d0 FUN_0041d7d0

uint FUN_0041d7d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bdac00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412f800041a910);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041dfd0 FUN_0041dfd0

uint FUN_0041dfd0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c0a400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4139f00041ac80);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041e720 FUN_0041e720

uint FUN_0041e720(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c4b400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413d600041afa0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041ee60 FUN_0041ee60

void FUN_0041ee60(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041edf0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Training_BotDifficulty");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6990,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041ef60 FUN_0041ef60

uint FUN_0041ef60(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0cab000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4185e00041b5f0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004201b0 FUN_004201b0

void FUN_004201b0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00421670 FUN_00421670

int FUN_00421670(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4614 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e4408,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4614 != 0)) {
      *(undefined1 *)(DAT_011e4614 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4614 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4614) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4614)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4614 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4614 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e4614 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4614 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4614 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4614 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4614 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4614 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4614 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00422a70 FUN_00422a70

void FUN_00422a70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0041f440(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00428d10 FUN_00428d10

void FUN_00428d10(undefined4 *param_1,undefined4 param_2)

{
  FUN_00428ca0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00429a90 FUN_00429a90

void FUN_00429a90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0042aac0 FUN_0042aac0

int FUN_0042aac0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e5b28 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5920,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e5b28 != 0)) {
      *(undefined1 *)(DAT_011e5b28 + 0x27) = 1;
      *(undefined1 *)(DAT_011e5b28 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5b28) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e5b28)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e5b28 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e5b28 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00429920(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e5b28 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5b28 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5b28 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 0042c500 FUN_0042c500

undefined4 FUN_0042c500(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    return 0;
  }
  return 1;
}



// ===== 0042c620 FUN_0042c620

void FUN_0042c620(void)

{
  char cVar1;
  
  cVar1 = FUN_0042b6d0();
  if (cVar1 == '\0') {
    return;
  }
  FUN_0042b570();
  return;
}



// ===== 0042fd40 FUN_0042fd40

undefined4 FUN_0042fd40(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042fb80(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 004352b0 FUN_004352b0

undefined4 FUN_004352b0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00435130(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 00435720 FUN_00435720

undefined4 FUN_00435720(void)

{
  int in_ECX;
  
  FUN_00435470(*(undefined4 *)(in_ECX + 4));
  FUN_004354e0();
  return 0;
}



// ===== 0043a6c0 FUN_0043a6c0

void FUN_0043a6c0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0043bcb0 FUN_0043bcb0

void FUN_0043bcb0(undefined4 *param_1,undefined4 *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0043bd06:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0043bd0b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0043bd06;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0043bd0b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x21) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    FUN_004387e0();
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



// ===== 0043d180 FUN_0043d180

void FUN_0043d180(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// ===== 0043d820 FUN_0043d820

undefined4 FUN_0043d820(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  param_1[3] = *param_1 * 0x418 + *(int *)(in_ECX + 0xc);
  *param_2 = 1;
  return 0;
}



// ===== 00450f30 FUN_00450f30

int FUN_00450f30(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00450db0(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00455160 FUN_00455160

void FUN_00455160(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00454d40(param_1);
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 00455310 FUN_00455310

undefined4 FUN_00455310(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  int local_30 [12];
  
  iVar2 = DAT_011e7e34;
  local_30[2] = *(undefined4 *)(in_ECX + 0x7c);
  local_30[4] = *(undefined4 *)(in_ECX + 0x80);
  local_30[6] = *(undefined4 *)(in_ECX + 0x84);
  local_30[0] = *(int *)(in_ECX + 0x78);
  local_30[8] = *(undefined4 *)(in_ECX + 0x88);
  local_30[10] = *(undefined4 *)(in_ECX + 0x8c);
  local_30[1] = 0;
  local_30[3] = 1;
  local_30[5] = 2;
  local_30[7] = 4;
  local_30[9] = 3;
  local_30[0xb] = 5;
  uVar3 = 0;
  do {
    if (param_1 == local_30[uVar3 * 2]) {
      iVar1 = local_30[uVar3 * 2 + 1];
      if (iVar1 == 6) {
        return 0;
      }
      bVar6 = true;
      if (DAT_011e7e34 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(DAT_011e7e34 + 0x38);
      }
      if (iVar1 == iVar5) {
        if (DAT_011e7e34 == 0) {
          cVar4 = '\x01';
        }
        else {
          cVar4 = *(char *)(DAT_011e7e34 + 0x3c);
        }
        bVar6 = cVar4 == '\0';
      }
      if (DAT_011e7e34 != 0) {
        *(int *)(DAT_011e7e34 + 0x38) = iVar1;
        *(bool *)(iVar2 + 0x3c) = bVar6;
        *(undefined1 *)(iVar2 + 0x45) = 1;
      }
      return 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  return 0;
}



// ===== 00457de0 FUN_00457de0

undefined4 FUN_00457de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00457150(param_1,param_2,param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  return param_1;
}



// ===== 00459c90 FUN_00459c90

void FUN_00459c90(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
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
      _eh_vector_destructor_iterator_(pvVar2,0x148,*(int *)((int)pvVar2 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x148 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x148);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_(puVar6,0x148,uVar1,Netlib::KeyPair::ctor_dtor,FUN_00419610);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      iVar7 = iVar5 * 0x148;
      do {
        iVar7 = iVar7 + -0x148;
        iVar5 = iVar5 + -1;
        FUN_00458980(in_ECX[2] + iVar7);
      } while (iVar5 != 0);
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x148,*(int *)((int)pvVar2 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)puVar6;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// ===== 0045da70 FUN_0045da70

int FUN_0045da70(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0045d5b0(param_1);
    param_3 = param_3 + 8;
  }
  return param_3;
}



// ===== 0045dfe0 FUN_0045dfe0

void FUN_0045dfe0(int *param_1,int param_2,int param_3)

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
  for (; param_3 != iVar1; param_3 = param_3 + 8) {
    FUN_0045d5b0(param_3);
    iVar2 = iVar2 + 8;
  }
  FUN_004202d0(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// ===== 004605e0 FUN_004605e0

void FUN_004605e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 0046b9c0 FUN_0046b9c0

void FUN_0046b9c0(ushort param_1,ushort param_2,HANDLE param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  LPCRITICAL_SECTION in_ECX;
  int iVar5;
  
  InitializeCriticalSection(in_ECX);
  *(ushort *)((int)&in_ECX[1].SpinCount + 2) = param_2;
  *(ushort *)&in_ECX[1].SpinCount = param_1;
  in_ECX[1].LockCount = (LONG)(&DAT_011e8cf0 + (uint)param_2 * 2);
  in_ECX[1].LockSemaphore = param_3;
  *(undefined2 *)&in_ECX[2].DebugInfo = 1;
  if (param_3 != (HANDLE)0x1) {
    iVar5 = 0;
    in_ECX[1].OwningThread = (HANDLE)0x0;
    in_ECX[1].RecursionCount = 0;
    if (param_1 != 0) {
      do {
        iVar3 = in_ECX[1].LockCount;
        *(undefined4 *)(iVar3 + iVar5 * 8) = 0;
        *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)param_1);
    }
    return;
  }
  in_ECX[1].RecursionCount = in_ECX[1].LockCount + 8;
  puVar2 = (undefined4 *)in_ECX[1].LockCount;
  *puVar2 = 0;
  puVar2[1] = 0;
  iVar5 = 1;
  if (1 < (int)(param_1 - 1)) {
    iVar5 = 1;
    do {
      iVar3 = in_ECX[1].LockCount;
      *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(in_ECX[1].LockCount + iVar5 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = 0;
      iVar4 = in_ECX[1].LockCount;
      iVar3 = iVar5 * 8;
      piVar1 = (int *)(iVar4 + iVar5 * 8);
      iVar5 = iVar5 + 1;
      *piVar1 = (int)(piVar1 + 2);
      piVar1[1] = *(int *)(iVar4 + 4 + iVar3);
    } while (iVar5 < (int)(param_1 - 1));
  }
  iVar5 = iVar5 * 8;
  in_ECX[1].OwningThread = (HANDLE)(in_ECX[1].LockCount + iVar5);
  iVar3 = in_ECX[1].LockCount;
  *(undefined4 *)(iVar5 + iVar3) = 0;
  *(undefined4 *)(iVar5 + 4 + iVar3) = 0;
  return;
}



// ===== 0046f790 FUN_0046f790

void FUN_0046f790(byte param_1)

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



// ===== 004730c0 FUN_004730c0

void FUN_004730c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 & 2) != 0) {
    iVar1 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar1 + 9) = 0;
    if ((*(char *)(iVar1 + 10) == '\0') && (*(char *)(iVar1 + 0xb) == '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
  }
  if ((param_2 & 1) != 0) {
    iVar1 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar1 + 10) = 0;
    if ((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 0xb) == '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
  }
  FUN_00471da0(DAT_01268d28,0,0,0,3);
  return;
}



// ===== 00475550 FUN_00475550

void FUN_00475550(void)

{
  if (DAT_01268d78 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01268d74,DAT_011e86d8);
  }
  return;
}



// ===== 00478d00 FUN_00478d00

void FUN_00478d00(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004781b0(piVar6[1]);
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



// ===== 0048cce0 FUN_0048cce0

void FUN_0048cce0(void)

{
  int *piVar1;
  LONG LVar2;
  int *in_ECX;
  int iVar3;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar3 = 0;
  if (0 < in_ECX[1]) {
    do {
      piVar1 = (int *)(*in_ECX + iVar3 * 8);
      if ((piVar1[1] != 0) && (LVar2 = InterlockedDecrement((LONG *)(piVar1[1] + -4)), LVar2 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1[1] + -4,DAT_011e86d8);
      }
      if ((*piVar1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 0048ff60 FUN_0048ff60

void FUN_0048ff60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  param_4 = FUN_00488330(*param_1,param_2,param_3,param_4);
  FUN_0048f940(&param_4,4,uVar1);
  return;
}



// ===== 00491800 FUN_00491800

undefined1 FUN_00491800(void)

{
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar8;
  undefined4 local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fd88;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x38);
  uVar3 = 0;
  local_14 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x2c);
  local_4 = 0;
  if (0 < *piVar1) {
    iVar5 = piVar1[1];
    do {
      LVar6 = InterlockedCompareExchange
                        ((LONG *)(*(int *)(in_ECX + 0x2c) + 4),iVar5 + -0x80000000,iVar5);
      bVar8 = iVar5 != LVar6;
      iVar5 = LVar6;
    } while (bVar8);
    iVar5 = *(int *)(in_ECX + 0x30);
    if (iVar5 == 0) {
      iVar7 = FUN_004811c0(L"m_emergencyBlock was not valid",uVar4);
      if (iVar7 != 0) {
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
    }
    *(int *)(in_ECX + 0x2c) = iVar5;
    iVar5 = *(int *)(in_ECX + 0x58);
    local_18 = piVar1;
    iVar7 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&local_18);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar5 + 4) = iVar7;
    **(int **)(iVar7 + 4) = iVar7;
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
    uVar3 = 1;
    lpCriticalSection = local_14;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return uVar3;
}



// ===== 004940f0 FUN_004940f0

int FUN_004940f0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int *in_ECX;
  int *piVar5;
  
  iVar2 = *in_ECX;
  FUN_00493ce0(iVar2 + 1);
  iVar1 = iVar2 * 4;
  iVar3 = *(int *)(in_ECX[4] + iVar1);
  piVar5 = (int *)(in_ECX[4] + iVar1);
  if (iVar3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar5 + -4,DAT_011e86d8);
    }
  }
  iVar3 = *param_1;
  *piVar5 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + -4));
  }
  *(undefined4 *)(in_ECX[2] + iVar1) = *param_2;
  return iVar2;
}



// ===== 00496850 FUN_00496850

void FUN_00496850(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e307e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00468240(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 0049ac40 FUN_0049ac40

void FUN_0049ac40(int *param_1)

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



// ===== 004a3900 FUN_004a3900

void FUN_004a3900(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x40) = param_2;
  return;
}



// ===== 004b2490 FUN_004b2490

void FUN_004b2490(void)

{
  if (DAT_01277a54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a54)(1);
  }
  DAT_01277a54 = (undefined4 *)0x0;
  return;
}



// ===== 004cc420 FUN_004cc420

void FUN_004cc420(void)

{
  FUN_004cc190();
  return;
}



// ===== 004cee30 FUN_004cee30

void FUN_004cee30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x11] = param_2;
  in_ECX[0x10] = param_4;
  in_ECX[0x12] = param_3;
  in_ECX[0x13] = 0;
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  uVar1 = param_1[3];
  in_ECX[0xf] = 0xff7fffff;
  in_ECX[3] = uVar1;
  return;
}



// ===== 004d4450 FUN_004d4450

undefined1 FUN_004d4450(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined4 local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3315a;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  iVar10 = 0;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar11 = DAT_01278d80;
    if (DAT_01278d80 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278d80 == (int *)0x0) {
        if ((DAT_01278d7c & 1) == 0) {
          DAT_01278d7c = DAT_01278d7c | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278d80 = &DAT_01278d70;
      }
      piVar11 = DAT_01278d80;
      FUN_00471d80();
    }
    iVar10 = *piVar11;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar11[1])) {
      FUN_00472900(piVar11,"VoiceManager::SetAudibility -- XHV engine not created");
    }
    uVar6 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xa0);
    uVar2 = *(undefined4 *)(param_2 + 0xa4);
    uVar3 = *(uint *)(param_2 + 0x138);
    uVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x2014)) {
      local_20 = (char *)(in_ECX + 0x2018);
      do {
        if (*local_20 == '\0') {
LAB_004d45ab:
          bVar12 = true;
        }
        else {
          iVar8 = (&DAT_0153cdc0)[iVar10];
          cVar5 = FUN_0063d930(iVar8 + 8,uVar7);
          if (cVar5 == '\0') {
            bVar12 = ((byte)param_3 & 1) == 1;
          }
          else {
            iVar8 = FUN_0063d940(iVar8 + 8);
            if (((param_3 & 1) != 0) ||
               ((uVar3 & 1 << ((byte)*(undefined4 *)(iVar8 + 0x50) & 0x1f)) != 0))
            goto LAB_004d45ab;
            bVar12 = false;
          }
        }
        iVar8 = -(uint)bVar12;
        if (!bVar12) {
          uVar6 = 1;
// ===== 004dbf80 FUN_004dbf80

void FUN_004dbf80(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004dc930 FUN_004dc930

void FUN_004dc930(void)

{
  FUN_004db590();
  return;
}



// ===== 004dda20 FUN_004dda20

void FUN_004dda20(void)

{
  FUN_004db2f0();
  return;
}



// ===== 004deec0 FUN_004deec0

void FUN_004deec0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004dd8f0(piVar6[1]);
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



// ===== 004e1e50 FUN_004e1e50

void FUN_004e1e50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_408;
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_408;
  local_408 = param_4;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",param_1);
    local_6 = 0;
    FUN_004e0f40(local_404,param_1,param_3,local_408,param_2);
  }
  __security_check_cookie(local_4 ^ (uint)&local_408);
  return;
}



// ===== 004e2ad0 FUN_004e2ad0

undefined4 * FUN_004e2ad0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_004db3a0();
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
      FUN_004db190();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004e2c4b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004e2c4b:
  puVar4 = (undefined4 *)FUN_004e16f0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004e4510 FUN_004e4510

void FUN_004e4510(byte param_1)

{
  undefined4 in_ECX;
  
  Adept::WSoundIO::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004e4f60 FUN_004e4f60

void FUN_004e4f60(void)

{
  if (DAT_01279054 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279054)(1);
  }
  DAT_01279054 = (undefined4 *)0x0;
  return;
}



// ===== 004ee770 FUN_004ee770

void FUN_004ee770(void)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1,0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// ===== 004f14e0 FUN_004f14e0

undefined4 FUN_004f14e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004f4840 FUN_004f4840

void FUN_004f4840(void)

{
  FUN_004f4120();
  return;
}



// ===== 004f5940 FUN_004f5940

void FUN_004f5940(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_2;
  return;
}



// ===== 004f61f0 FUN_004f61f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f61f0(int param_1,undefined4 *param_2,undefined4 param_3,char *param_4,char param_5)

{
  uint uVar1;
  size_t sVar2;
  BOOL BVar3;
  float10 fVar4;
  undefined4 local_62c;
  DWORD local_628;
  double local_624;
  char local_61c [12];
  char local_610 [511];
  undefined1 local_411;
  char local_410 [1023];
  undefined1 local_11;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34ceb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_62c;
  uVar1 = DAT_01106d90 ^ (uint)(local_61c + -0x18);
  ExceptionList = &local_c;
  if (((DAT_012790d5 == '\0') || ((&DAT_012791d8)[param_1] != '\0')) ||
     ((param_1 == 0 && (*(char *)(param_2 + 1) != '\0')))) goto LAB_004f63c5;
  memset(local_410,0,0x400);
  _vsnprintf_s(local_410,0x400,0x400,param_4,&param_5);
  local_11 = 0;
  fVar4 = (float10)FUN_00671f90(uVar1);
  local_624 = (double)(fVar4 - (float10)_DAT_012791e8);
  FUN_00467360(&DAT_00f1ffec);
  local_4 = 0;
  w__vsnprintf_s(local_610,0x200,"%s\t%s\t%f\t%s\t",(&PTR_s_Comment_010f1f84)[param_1],*param_2,
                 local_624,local_62c);
  local_61c[2] = 0;
  local_411 = 0;
  local_61c[0] = '\r';
  local_61c[1] = '\n';
  local_61c[3] = '\0';
  local_61c[4] = '\0';
  local_61c[5] = '\0';
  local_61c[6] = '\0';
  local_61c[7] = '\0';
  local_61c[8] = '\0';
  local_61c[9] = 0;
  sVar2 = strnlen(local_610,0x200);
  BVar3 = WriteFile(DAT_012791e0,local_610,sVar2,&local_628,(LPOVERLAPPED)0x0);
  if (BVar3 == 0) {
LAB_004f63b7:
    FUN_004f5dc0();
  }
  else {
    sVar2 = strnlen(local_410,0x400);
    BVar3 = WriteFile(DAT_012791e0,local_410,sVar2,&local_628,(LPOVERLAPPED)0x0);
    if (BVar3 == 0) goto LAB_004f63b7;
    sVar2 = strnlen(local_61c,10);
    BVar3 = WriteFile(DAT_012791e0,local_61c,sVar2,&local_628,(LPOVERLAPPED)0x0);
    if (BVar3 == 0) goto LAB_004f63b7;
  }
  thunk_FUN_004021d0();
LAB_004f63c5:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_62c);
  return;
}



// ===== 004f65c0 FUN_004f65c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f65c0(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 uVar7;
  LONG *lpAddend;
  int iVar8;
  float10 fVar9;
  undefined4 local_30;
  int local_24;
  int local_20;
  _SYSTEMTIME local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34d78;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  if (DAT_012790d5 == '\0') {
    iVar1 = *param_1;
    iVar8 = 0;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    local_4 = 0;
    FUN_00469160(uVar5);
    iVar2 = *param_1;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
    local_4._0_1_ = 1;
    FUN_00469110();
    local_24 = 0;
    local_30 = 0;
    local_4 = CONCAT31(local_4._1_3_,3);
    do {
      FUN_004123b0(&local_24,&DAT_00f20064);
      if (local_30 != 0) {
        LVar6 = InterlockedDecrement((LONG *)(local_30 + -4));
        if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_30 + -4,DAT_011e86d8);
        }
      }
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
      iVar4 = local_24;
      FUN_0045cc40();
      FUN_0045cc40();
      uVar7 = FUN_00469880(&local_20);
      local_4._0_1_ = 4;
      DAT_012791e0 = w_CreateFileW(uVar7,0x40000000,1,0,2,0x8000080,0);
      local_4 = CONCAT31(local_4._1_3_,3);
      if (local_20 != 0) {
        LVar6 = InterlockedDecrement((LONG *)(local_20 + -4));
        if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_20 + -4,DAT_011e86d8);
        }
      }
      if (DAT_012791e0 != -1) goto LAB_004f6752;
      iVar8 = iVar8 + 1;
      local_30 = iVar1;
    } while (iVar8 < 0x100);
    iVar8 = FUN_004811e0(L"Unable to open Spew file \'%hs\'");
    if (iVar8 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
// ===== 005003a0 FUN_005003a0

void FUN_005003a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *in_ECX = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  in_ECX[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  in_ECX[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  in_ECX[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  in_ECX[4] = (fVar5 + fVar7) - fVar6;
  in_ECX[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  in_ECX[9] = 0.0;
  in_ECX[10] = 0.0;
  in_ECX[0xb] = 0.0;
  return;
}



// ===== 0051af70 FUN_0051af70

void FUN_0051af70(void)

{
  if (DAT_01279340 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279340)(1);
  }
  DAT_01279340 = (undefined4 *)0x0;
  return;
}



// ===== 00520280 FUN_00520280

void FUN_00520280(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    FUN_00520070(param_1);
  }
  return;
}



// ===== 005324a0 FUN_005324a0

void FUN_005324a0(void)

{
  FUN_00531c30();
  return;
}



// ===== 00536500 FUN_00536500

void FUN_00536500(void)

{
  return;
}



// ===== 0053a170 FUN_0053a170

void FUN_0053a170(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x74) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x74)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  return;
}



// ===== 0053f350 FUN_0053f350

void FUN_0053f350(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(in_ECX + 0x188) = param_1;
  if (0 < *(int *)(in_ECX + 0x168)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(in_ECX + 0x164) + iVar2;
      FUN_0053eeb0(*(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x58),iVar1 + 0x5c,
                   *(undefined4 *)(*(int *)(in_ECX + 0x164) + 0x40 + iVar2),iVar3);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x60;
    } while (iVar3 < *(int *)(in_ECX + 0x168));
  }
  return;
}



// ===== 00543340 FUN_00543340

void FUN_00543340(void)

{
  if (DAT_012799b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012799b4)(1);
  }
  DAT_012799b4 = (undefined4 *)0x0;
  return;
}



// ===== 005461a0 FUN_005461a0

void FUN_005461a0(int param_1)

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



// ===== 00548160 FUN_00548160

undefined4 FUN_00548160(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x150) == 4) {
    iVar1 = FUN_00510430();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 0054cc70 FUN_0054cc70

float10 FUN_0054cc70(float param_1,char param_2)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)*(float *)(in_ECX + 0x1c8);
  }
  fVar3 = *(float *)(in_ECX + 0xb4) - *(float *)((int)param_1 + 0x40);
  fVar4 = *(float *)(in_ECX + 0xb8) - *(float *)((int)param_1 + 0x44);
  fVar1 = *(float *)(in_ECX + 0xbc) - *(float *)((int)param_1 + 0x48);
  fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1) - *(float *)((int)param_1 + 0x4c);
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  fVar4 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar4 <= 0.0001) {
    fVar4 = 0.0001;
  }
  fVar4 = (*(float *)(in_ECX + 0x1ac) - fVar3) / fVar4;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar3 = (*(float *)(in_ECX + 0x184) * 0.59 + *(float *)(in_ECX + 0x180) * 0.3 +
          *(float *)(in_ECX + 0x188) * 0.11) * fVar4 * fVar4;
  if (*(int *)(in_ECX + 0x150) == 3) {
    local_c = *(undefined4 *)((int)param_1 + 0x40);
    local_8 = *(undefined4 *)((int)param_1 + 0x44);
    local_4 = *(undefined4 *)((int)param_1 + 0x48);
    fVar2 = (float10)FUN_0054b280(&local_c);
    fVar3 = (float)(fVar2 * (float10)fVar3);
  }
  param_1 = fVar3;
  if ((param_2 != '\0') && (*(float *)(in_ECX + 0x1c8) <= 1.0)) {
    return (float10)(param_1 * 1.0);
  }
  return (float10)(*(float *)(in_ECX + 0x1c8) * param_1);
}



// ===== 00552b10 FUN_00552b10

ushort * FUN_00552b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,0xc,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  *(undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)) = param_3;
  return puVar1;
}



// ===== 00561fd0 FUN_00561fd0

int FUN_00561fd0(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_005603e0(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_00561d20(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 0056d5c0 FUN_0056d5c0

void FUN_0056d5c0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  float fVar3;
  
  if (0.0001 <= (float)in_ECX[4]) {
    fVar3 = (float)in_ECX[5] / (float)in_ECX[4];
  }
  else {
    fVar3 = 1.0;
  }
  uVar2 = (&DAT_011e8cf0)[(in_ECX[2] & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[2] & 0xffff) * 2] != in_ECX[2]) {
    uVar2 = 0;
  }
  uVar1 = (&DAT_011e8cf0)[(in_ECX[3] & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[3] & 0xffff) * 2] != in_ECX[3]) {
    uVar1 = 0;
  }
  FUN_0056d550(*in_ECX,uVar2,uVar1,fVar3,in_ECX[6]);
  return;
}



// ===== 0057e100 FUN_0057e100

void FUN_0057e100(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (1 < iVar1) {
    piVar2 = *(int **)(param_1 + 4);
    iVar9 = iVar1 + -1;
    if (0 < iVar9) {
      iVar10 = *piVar2;
      iVar6 = 0;
      piVar8 = piVar2 + iVar9;
      piVar7 = piVar2;
      while( true ) {
        uVar3 = *(uint *)(iVar10 + 0x3c);
        uVar4 = *(uint *)(*piVar7 + 0x3c);
        for (; (uVar4 <= uVar3 && (iVar6 < iVar1 + -1)); iVar6 = iVar6 + 1) {
          uVar4 = *(uint *)(piVar2[iVar6 + 1] + 0x3c);
        }
        uVar4 = *(uint *)(*piVar8 + 0x3c);
        while (uVar3 < uVar4) {
          iVar5 = iVar9 + -1;
          iVar9 = iVar9 + -1;
          uVar4 = *(uint *)(piVar2[iVar5] + 0x3c);
        }
        if (iVar9 <= iVar6) break;
        iVar5 = piVar2[iVar6];
        piVar8 = piVar2 + iVar9;
        piVar7 = piVar2 + iVar6;
        *piVar7 = piVar2[iVar9];
        *piVar8 = iVar5;
      }
      *piVar2 = piVar2[iVar9];
      piVar2[iVar9] = iVar10;
      FUN_0057df90(piVar2,0,iVar9 + -1,&LAB_0057de50);
      FUN_0057df90(piVar2,iVar9 + 1,iVar1 + -1,&LAB_0057de50);
    }
    iVar9 = piVar2[1];
    iVar10 = 1;
    if (1 < iVar1) {
      do {
        iVar6 = iVar10;
        if (0 < iVar10) {
          piVar8 = piVar2 + iVar10 + -1;
          do {
            if (*(uint *)(*piVar8 + 0x40) <= *(uint *)(iVar9 + 0x40)) break;
            piVar8[1] = *piVar8;
            iVar6 = iVar6 + -1;
            piVar8 = piVar8 + -1;
          } while (0 < iVar6);
        }
        iVar10 = iVar10 + 1;
        piVar2[iVar6] = iVar9;
        iVar9 = piVar2[iVar10];
      } while (iVar10 < iVar1);
    }
  }
  return;
}



// ===== 005810b0 FUN_005810b0

void FUN_005810b0(byte param_1)

{
  undefined4 in_ECX;
  
  std::bad_alloc::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00585340 FUN_00585340

bool FUN_00585340(uint param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined1 uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x20);
  uVar4 = 3;
  EnterCriticalSection(lpCriticalSection);
  uVar2 = param_1 & 0x1ff;
  if (*(uint *)(uVar2 * 0x10 + 0x804c + in_ECX) == param_1) {
    piVar3 = (int *)((uVar2 + 0x804) * 0x10 + in_ECX);
    iVar1 = *piVar3;
    if (param_2 != (int *)0x0) {
      *param_2 = *piVar3;
      param_2[1] = piVar3[1];
      *(short *)(param_2 + 2) = (short)piVar3[2];
      param_2[3] = piVar3[3];
    }
    *(undefined4 *)(uVar2 * 0x10 + 0x804c + in_ECX) = 0xffffffff;
    LeaveCriticalSection(lpCriticalSection);
    return iVar1 == 0;
  }
  if (*(uint *)((param_1 & 0xff) * 0x80 + 0xb8 + in_ECX) == param_1) {
    uVar4 = 2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (bool)uVar4;
}



// ===== 00585950 FUN_00585950

void FUN_00585950(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 8;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  std::bad_alloc::ctor_dtor();
  return;
}



// ===== 005865c0 FUN_005865c0

void FUN_005865c0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  FUN_00585c70(param_1);
  return;
}



// ===== 0058e7f0 FUN_0058e7f0

void FUN_0058e7f0(void)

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



// ===== 00591920 FUN_00591920

void FUN_00591920(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 005946b0 FUN_005946b0

void FUN_005946b0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(param_1 * 900 + *(int *)(in_ECX + 0x18) + 0x380);
  *piVar1 = *piVar1 + -1;
  return;
}



// ===== 00594920 FUN_00594920

uint FUN_00594920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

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
  uVar1 = FUN_005df1b0(local_40,local_20,param_4,param_5,param_6);
  return uVar1;
}



// ===== 0059c030 FUN_0059c030

void FUN_0059c030(float *param_1)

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
    pfVar2 = (float *)FUN_005a33b0(local_20);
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
      pfVar2 = (float *)FUN_005a33b0(local_20);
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



// ===== 0059ef50 FUN_0059ef50

uint FUN_0059ef50(float *param_1,float *param_2,float param_3)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 *puVar19;
  
  puVar19 = (undefined4 *)param_1[1];
  pfVar1 = param_1 + 2;
  if (puVar19 != (undefined4 *)*pfVar1) {
    fVar2 = param_2[1];
    fVar3 = *param_2;
    fVar4 = param_2[2];
    do {
      param_1 = (float *)*puVar19;
      fVar5 = param_1[5];
      fVar6 = param_1[4];
      fVar7 = param_1[6];
      fVar8 = param_1[7];
      fVar9 = fVar5 * fVar5;
      fVar10 = fVar7 * fVar7;
      fVar11 = ((fVar6 * fVar6 + fVar8 * fVar8) - fVar9) - fVar10;
      fVar12 = (fVar6 * fVar5 - fVar8 * fVar7) * 2.0;
      fVar13 = (fVar8 * fVar5 + fVar7 * fVar6) * 2.0;
      fVar14 = (fVar8 * fVar7 + fVar6 * fVar5) * 2.0;
      fVar15 = fVar8 * fVar8 - fVar6 * fVar6;
      fVar16 = (fVar9 + fVar15) - fVar10;
      fVar17 = (fVar7 * fVar5 - fVar8 * fVar6) * 2.0;
      fVar18 = (fVar7 * fVar6 - fVar8 * fVar5) * 2.0;
      fVar8 = (fVar8 * fVar6 + fVar7 * fVar5) * 2.0;
      fVar5 = param_1[2];
      fVar10 = (fVar15 - fVar9) + fVar10;
      fVar6 = param_1[1];
      fVar7 = *param_1;
      if (((ABS((((fVar2 * fVar14 + fVar3 * fVar11 + fVar4 * fVar18) - fVar7 * fVar11) -
                fVar6 * fVar14) - fVar5 * fVar18) <= param_1[8] + param_3) &&
          (ABS((((fVar2 * fVar16 + fVar3 * fVar12 + fVar4 * fVar8) - fVar7 * fVar12) -
               fVar6 * fVar16) - fVar5 * fVar8) <= param_1[9] + param_3)) &&
         (ABS((((fVar2 * fVar17 + fVar3 * fVar13 + fVar4 * fVar10) - fVar7 * fVar13) -
              fVar6 * fVar17) - fVar5 * fVar10) <= param_1[10] + param_3)) {
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      puVar19 = puVar19 + 1;
    } while (puVar19 != (undefined4 *)*pfVar1);
  }
  return (uint)param_1 & 0xffffff00;
}



// ===== 005a02c0 FUN_005a02c0

void FUN_005a02c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005a0290(uVar3,param_2,&param_3);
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
// ===== 005a5030 FUN_005a5030

int FUN_005a5030(int param_1)

{
  int iVar1;
  int in_ECX;
  uint *puVar2;
  
  iVar1 = 0;
  for (puVar2 = *(uint **)(in_ECX + 0x264); puVar2 != *(uint **)(in_ECX + 0x268);
      puVar2 = puVar2 + 1) {
    if ((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) ||
        ((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] == 0)) ||
       ((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] == param_1)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}



// ===== 005ade80 FUN_005ade80

int FUN_005ade80(int param_1,int param_2,undefined4 param_3)

{
  FUN_005ad8e0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005c27b0 FUN_005c27b0

void FUN_005c27b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005bf7e0(param_1,param_2,param_3);
  return;
}



// ===== 005d57c0 FUN_005d57c0

void FUN_005d57c0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3eece;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  local_4 = 5;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (*(int *)(in_ECX + 0xa4c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xa4c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xa4c) = 0;
  *(undefined4 *)(in_ECX + 0xa50) = 0;
  *(undefined4 *)(in_ECX + 0xa54) = 0;
  gaia::AIMap_FlyPath::ctor_dtor(uVar1);
  local_4._0_1_ = 4;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4._0_1_ = 3;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 2;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 1;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00599460();
  local_4 = 0xffffffff;
  FUN_00599460();
  ExceptionList = local_c;
  return;
}



// ===== 005d6260 FUN_005d6260

void FUN_005d6260(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  double local_5c;
  undefined1 local_54 [36];
  undefined1 local_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_6c = w_QueryPerformanceCounter(DAT_01106d90 ^ (uint)(local_74 + -0x14));
  fVar4 = (float10)FUN_00671bd0(&local_6c);
  local_5c = (double)fVar4;
  *(undefined4 *)(in_ECX + 0xa68) = 0;
  iVar3 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar3) {
    local_78 = local_78 & 0xffffff00;
    uVar2 = FUN_005d4320(iVar3,iVar3,*(int *)(in_ECX + 0xa4c),local_70,local_70,local_78);
    *(undefined4 *)(in_ECX + 0xa50) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  FUN_00607640();
  FUN_00607640();
  FUN_006058e0();
  FUN_006058e0();
  FUN_00606860();
  iVar3 = *(int *)(in_ECX + 0x124);
  *(undefined8 *)(in_ECX + 0xa78) = 0;
  *(undefined4 *)(in_ECX + 0xa74) = 0;
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar3 == 1) {
    iVar3 = FUN_006080b0(in_ECX + 0xb4,0,0);
LAB_005d63ef:
    if (iVar3 == -1) goto LAB_005d63f8;
    if ((iVar3 == 1) && (*(char *)(in_ECX + 0x504) == '\0')) {
      FUN_005d6060();
      uVar2 = 2;
      goto LAB_005d657d;
    }
  }
  else {
    if (iVar3 == 2) {
      iVar3 = FUN_006059c0(in_ECX + 0xb4);
      goto LAB_005d63ef;
    }
    if (iVar3 != 3) {
      if ((*(uint *)(in_ECX + 0x128) >> 3 & 1) == 0) {
        cVar1 = FUN_005946f0(in_ECX + 0xb4,in_ECX + 0xd4,in_ECX + 300);
        if (cVar1 == '\0') {
          iVar3 = FUN_005d5fe0();
        }
        else {
          iVar3 = FUN_006080b0(in_ECX + 0xb4,0,0);
        }
      }
      else {
        iVar3 = FUN_006067c0(in_ECX + 0xb4,0,0);
      }
      goto LAB_005d63ef;
    }
LAB_005d63f8:
    if (((*(int *)(in_ECX + 0xa70) < 2) && (*(int *)(in_ECX + 0x5e4) != 0)) &&
       (1 < (uint)((*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24))) {
      *(int *)(in_ECX + 0xa70) = *(int *)(in_ECX + 0xa70) + 1;
      if (*(int *)(in_ECX + 0xa68) == 2) {
// ===== 005db110 FUN_005db110

undefined4 FUN_005db110(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_c [12];
  
  local_28 = 3.4028235e+38;
  FUN_005e6e40();
  iVar2 = *(int *)(in_ECX + 0x34);
  iVar5 = 0;
  if (iVar2 < 1) {
    return param_1;
  }
  iVar4 = 0;
  do {
    iVar3 = *(int *)(in_ECX + 0x30);
    FUN_005e6e40();
    FUN_005e8da0(*(undefined4 *)(iVar3 + iVar4 + 4),local_20);
    if (local_1c != -1) {
      fVar6 = (float10)FUN_005cd700(param_2,local_c);
      fVar1 = (float)fVar6;
      if ((fVar1 < local_28) && (FUN_005e6eb0(local_20), local_28 = fVar1, fVar1 < 100.0)) {
        return param_1;
      }
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x160;
    if (iVar2 <= iVar5) {
      return param_1;
    }
  } while( true );
}



// ===== 005df640 FUN_005df640

void FUN_005df640(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar7 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_00401460,
                   (_func_void_void_ptr *)&LAB_00401235);
      }
      if (*in_ECX != 0) {
        uVar7 = param_1;
        if (in_ECX[1] <= (int)param_1) {
          uVar7 = in_ECX[1];
        }
        if (uVar7 != 0) {
          puVar4 = local_8 + uVar7 * 2;
          do {
            uVar7 = uVar7 - 1;
            puVar8 = puVar4 + -2;
            puVar1 = (uint *)(*in_ECX + uVar7 * 8);
            if (puVar8 != puVar1) {
              uVar5 = puVar1[1];
              if ((int)uVar5 < 1) {
                if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar5 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar5;
                  uVar5 = std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar5 * 2 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar5 * 2),&DAT_011e86e0);
                  *puVar8 = uVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined2 *)(*puVar8 + iVar6 * 2) = *(undefined2 *)(uVar2 + iVar6 * 2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
          } while (uVar7 != 0);
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_00401235);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
// ===== 005e7d30 FUN_005e7d30

int FUN_005e7d30(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = FUN_005e7760(param_1,&DAT_01279e9c);
  if (iVar2 == -1) {
    return -1;
  }
  *param_2 = -1;
  local_20 = 0;
  local_18 = -1;
  local_24 = 0;
  do {
    iVar2 = 0;
    local_28 = 0;
    cVar1 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
    if (cVar1 != '\0') {
      switch(local_24) {
      case 0:
      case 3:
      case 0xc:
      case 0xf:
        break;
      case 1:
      case 2:
      case 4:
      case 7:
      case 8:
      case 0xb:
      case 0xd:
      case 0xe:
        local_28 = 4;
        break;
      default:
        local_28 = 8;
      }
      FUN_005fcc50(local_24,&local_10,&local_8);
      do {
        FUN_005efc30(iVar2,&local_c,&local_4);
        iVar4 = local_10 + local_c;
        if ((((iVar4 < 4) && (-1 < iVar4)) && (iVar3 = local_8 + local_4, iVar3 < 4)) &&
           (-1 < iVar3)) {
          FUN_005fcc70(iVar4,iVar3);
          iVar4 = 0;
          iVar3 = 0;
          do {
            cVar1 = FUN_005fd010(iVar4,param_1,&DAT_01279e9c);
            if (cVar1 != '\0') {
              iVar3 = iVar3 + 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x10);
          local_28 = local_28 + iVar3;
          if (iVar2 == 8) {
            local_28 = local_28 + iVar3;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 9);
      if (local_20 < local_28) {
        local_20 = local_28;
        local_18 = local_24;
      }
    }
    local_24 = local_24 + 1;
  } while (local_24 < 0x10);
  if (local_18 != -1) {
// ===== 005ee850 FUN_005ee850

void FUN_005ee850(float *param_1)

{
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float fVar10;
  uint uVar11;
  float *unaff_EBP;
  float *pfVar12;
  float fVar13;
  float *unaff_ESI;
  int iVar14;
  int unaff_EDI;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  undefined4 uStack_3bc;
  undefined4 local_3a8;
  float *pfStack_3a4;
  float *local_3a0;
  float local_398;
  float local_394;
  float local_390;
  float *local_38c;
  int local_388;
  int local_384;
  undefined4 local_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  int iStack_36c;
  float local_368;
  float local_364;
  float local_360;
  int iStack_35c;
  undefined4 uStack_358;
  float *pfStack_354;
  float *pfStack_350;
  undefined1 local_34c [4];
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined1 auStack_338 [4];
  undefined1 auStack_334 [4];
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  undefined1 auStack_324 [4];
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float afStack_314 [2];
  float fStack_30c;
  undefined1 auStack_300 [20];
  undefined1 auStack_2ec [12];
  uint uStack_2e0;
  undefined1 auStack_2dc [16];
  undefined1 local_2cc [16];
  undefined1 auStack_2bc [16];
  undefined1 auStack_2ac [32];
  undefined1 auStack_28c [24];
  float fStack_274;
  undefined1 auStack_26c [24];
  float fStack_254;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  int iStack_f4;
  int iStack_f0;
// ===== 00603150 FUN_00603150

void FUN_00603150(void)

{
  int in_ECX;
  
  FUN_00602880();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00603260 FUN_00603260

void FUN_00603260(uint param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3fc40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 != 0) {
    if (0x3fffffff < param_1) {
      std::length_error::ctor_dtor();
    }
    iVar1 = std::bad_alloc::ctor_dtor(param_1);
    *(uint *)(in_ECX + 0xc) = iVar1 + param_1 * 4;
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    local_8 = 0;
    FUN_00602700(iVar1,param_1,param_2);
    *(uint *)(in_ECX + 8) = iVar1 + param_1 * 4;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00608660 FUN_00608660

void FUN_00608660(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d",*in_ECX,in_ECX[1],in_ECX[2]);
  return;
}



// ===== 00608d60 FUN_00608d60

uint FUN_00608d60(char param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = (0xf << (param_1 * '\x04' & 0x1fU) & *in_ECX) >> (param_1 * '\x04' & 0x1fU);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1 >> 2 & 1;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1 >> 3 & 1;
  }
  return uVar1 & 3;
}



// ===== 00609a00 FUN_00609a00

void FUN_00609a00(void)

{
  int in_ECX;
  
  w_WaitForSingleObject();
  if (*(int *)(in_ECX + 4) == 0) {
    DAT_0195b8e8 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    *(undefined4 *)(*(int *)(in_ECX + 4) + 8) = *(undefined4 *)(in_ECX + 8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 8) + 4) = *(undefined4 *)(in_ECX + 4);
  }
  w_ReleaseSemaphore(1);
  return;
}



// ===== 0061a320 FUN_0061a320

void FUN_0061a320(void)

{
  FUN_00a4d860();
  return;
}



// ===== 0061e1f0 FUN_0061e1f0

void FUN_0061e1f0(float *param_1,int param_2)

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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint uVar38;
  int iVar39;
  int in_ECX;
  int iVar40;
  int iVar41;
  int iVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  int local_98;
  int iStack_94;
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
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  iStack_94 = (int)((ulonglong)
                    *(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2) >>
                   0x20);
  if (iStack_94 == *(int *)(*(int *)(in_ECX + 0xd8) + 0x14)) {
    local_98 = (int)*(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2);
  }
  else {
// ===== 0062ff40 FUN_0062ff40

void FUN_0062ff40(void)

{
  int in_ECX;
  
  FUN_00637540(9,&LAB_0062fd50,in_ECX);
  FUN_00637540(10,&LAB_0062fd50,in_ECX);
  FUN_00637540(0x15,&LAB_0062fd50,in_ECX);
  FUN_00637540(0x16,&LAB_0062fd50,in_ECX);
  *(undefined1 *)(in_ECX + 0x2e0) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 0;
  *(undefined4 *)(in_ECX + 0x2e4) = 0;
  if (*(int *)(in_ECX + 0x2d8) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2d8),0x7e);
    *(undefined4 *)(in_ECX + 0x2d8) = 0;
  }
  return;
}



// ===== 00635610 FUN_00635610

void FUN_00635610(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c3e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x344) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        *(undefined1 *)(in_ECX + 0x209) = 1;
        *(undefined4 *)(in_ECX + 0x48c) = *(undefined4 *)(in_ECX + 0x41c);
        *(int *)(in_ECX + 0x4c0) = in_ECX + 0x2e0;
        *(undefined4 *)(in_ECX + 0x4c4) = 0;
        if (*(char *)(in_ECX + 0x208) == '\0') {
          FUN_00633d00("joined live session",in_ECX + 0x428);
        }
        else {
          FUN_00633d00("created live session",in_ECX + 0x428);
          FUN_00453150(in_ECX + 0x428,in_ECX + 0x454);
          FUN_00453890(in_ECX + 0x430);
          if (*(char *)(in_ECX + 0xcb) != '\0') {
            FUN_00668dd0(in_ECX + 0x2c0);
          }
        }
        FUN_0063acb0(in_ECX + 0x27c);
      }
      else {
        puVar4 = DAT_0153b728;
        if (DAT_0153b728 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b728 == (undefined *)0x0) {
            if ((DAT_0153b724 & 1) == 0) {
              DAT_0153b724 = DAT_0153b724 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b728 = &DAT_0153b718;
          }
          puVar4 = DAT_0153b728;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082(*(undefined4 *)(in_ECX + 0x468));
          FUN_006337a0(puVar4,
                       "XSessionCreate failed with error= %08x, extended error= %08x - args %08x",
                       iVar2,uVar3);
        }
        *(undefined1 *)(in_ECX + 0x20b) = 1;
      }
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 006423c0 FUN_006423c0

void FUN_006423c0(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0xf60) = *param_1;
  w_timeGetTime(&local_8);
  *(undefined4 *)(in_ECX + 0xf68) = local_8;
  *(undefined4 *)(in_ECX + 0xf6c) = local_4;
  return;
}



// ===== 00654a70 FUN_00654a70

void FUN_00654a70(int param_1,undefined4 param_2,short param_3,int param_4,undefined2 param_5,
                 int param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  ushort uVar5;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x88) = *puVar3;
  *(undefined4 *)(in_ECX + 0x8c) = puVar3[1];
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = param_2;
  uVar5 = 0;
  *(short *)(in_ECX + 0xd8) = param_3;
  *(undefined2 *)(in_ECX + 0xda) = param_5;
  if (param_3 != 0) {
    do {
      uVar4 = (uint)uVar5;
      iVar1 = param_4 + uVar4 * 0x18;
      puVar2 = (undefined8 *)(in_ECX + (uVar4 * 3 + 0x1e) * 8);
      *puVar2 = *(undefined8 *)(param_4 + uVar4 * 0x18);
      puVar2[1] = *(undefined8 *)(iVar1 + 8);
      uVar5 = uVar5 + 1;
      puVar2[2] = *(undefined8 *)(iVar1 + 0x10);
    } while (uVar5 < *(ushort *)(in_ECX + 0xd8));
  }
  uVar5 = 0;
  if (*(short *)(in_ECX + 0xda) != 0) {
    do {
      iVar1 = (uint)uVar5 * 8;
      *(undefined4 *)(iVar1 + 0xdc + in_ECX) = *(undefined4 *)(iVar1 + param_6);
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar1 + 0xe0 + in_ECX) = *(undefined4 *)(iVar1 + 4 + param_6);
    } while (uVar5 < *(ushort *)(in_ECX + 0xda));
  }
  *(undefined1 *)(in_ECX + 0xa8) = 1;
  return;
}



// ===== 0065c4d0 FUN_0065c4d0

void FUN_0065c4d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0063d490();
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_0065a470(param_1 + 0x20,param_1 + 0x18);
  }
  else {
    for (puVar1 = *(undefined4 **)(param_1 + 0x24); puVar1 != (undefined4 *)(param_1 + 0x2c);
        puVar1 = (undefined4 *)puVar1[1]) {
      FUN_00646030(*puVar1);
    }
  }
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_0063ebf0(&local_8);
  return;
}



// ===== 0065cec0 FUN_0065cec0

void FUN_0065cec0(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int in_ECX;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_8;
  
  uVar4 = param_3;
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar3 = (byte *)(in_ECX + 0x31);
  *pbVar3 = *pbVar3 | *(int *)(in_ECX + 0x18) - uVar2 < param_3;
  if (*pbVar3 == 0) {
    uVar6 = param_2 & 7;
    uVar7 = uVar2 >> 3;
    uVar2 = uVar2 & 7;
    uVar5 = param_2 >> 3;
    param_2 = uVar2;
    if ((param_3 != 0) && (uVar6 != 0)) {
      bVar1 = *(byte *)(*(int *)(param_1 + 8) + uVar5) >> (sbyte)uVar6;
      uVar2 = 8 - uVar6;
      if (param_3 < 8 - uVar6) {
        bVar1 = bVar1 & ('\x01' << ((byte)param_3 & 0x1f)) - 1U;
        uVar2 = param_3;
      }
      param_3 = uVar7;
      FUN_0065ce40(bVar1,uVar2,&param_3,&param_2);
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 - uVar2;
      uVar7 = param_3;
    }
    param_3 = uVar7;
    if (7 < uVar4) {
      local_8 = uVar4 >> 3;
      do {
        bVar1 = *(byte *)(*(int *)(param_1 + 8) + uVar5);
        pbVar3 = (byte *)(*(int *)(in_ECX + 8) + param_3);
        param_3 = param_3 + 1;
        uVar5 = uVar5 + 1;
        *pbVar3 = *pbVar3 | bVar1 << ((byte)param_2 & 0x1f);
        pbVar3 = (byte *)(*(int *)(in_ECX + 8) + param_3);
        uVar4 = uVar4 - 8;
        *pbVar3 = *pbVar3 | bVar1 >> (8 - (byte)param_2 & 0x1f);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 8;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    if (uVar4 != 0) {
      FUN_0065ce40(*(byte *)(*(int *)(param_1 + 8) + uVar5) & ('\x01' << ((byte)uVar4 & 0x1f)) - 1U,
                   uVar4,&param_3,&param_2);
    }
  }
  return;
}



// ===== 0065e380 FUN_0065e380

undefined4 * FUN_0065e380(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0xb8);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x37);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = Netlib::Moniker::ctor_dtor(unaff_retaddr,param_1,iVar1,in_ECX + 0x60);
  }
  *(undefined4 *)(iVar1 + 0x54) = uVar3;
  *(undefined4 *)(in_ECX + 0xb8) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  *unaff_EBX = uVar3;
  return unaff_EBX;
}



// ===== 00661b20 FUN_00661b20

undefined4 FUN_00661b20(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00663320 FUN_00663320

int FUN_00663320(void)

{
  int in_ECX;
  
  return ((*(int *)(in_ECX + 0x14) + 7U >> 3) + 7 & 0xfffffff8) + 0x2c;
}



// ===== 00663b20 FUN_00663b20

void FUN_00663b20(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  while (iVar2 != 0) {
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
    iVar2 = *(int *)(in_ECX + 0x28) * 0x10;
    puVar1 = *(undefined4 **)(iVar2 + 0x30 + in_ECX);
    w_memset(iVar2 + 0x30 + in_ECX,0,0x10);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    iVar2 = *(int *)(in_ECX + 0x28);
  }
  return;
}



// ===== 006697b0 FUN_006697b0

void FUN_006697b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *in_ECX;
  undefined *puVar5;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined *local_4;
  
  local_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e45dac;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = in_ECX[2];
  if (local_14 != in_ECX[1]) {
    do {
      puVar1 = (undefined4 *)in_ECX[local_14 + 3];
      if (((puVar1 != (undefined4 *)0x0) &&
          (((puVar1[0xc] != 0 || (puVar1[0xd] != -0x80000000)) && (puVar1[0xc] == param_1)))) &&
         (puVar1[0xd] == param_2)) {
        puVar5 = DAT_0154094c;
        if (DAT_0154094c == (undefined *)0x0) {
          FUN_00633280(uVar4);
          w_EnterCriticalSection();
          if (DAT_0154094c == (undefined *)0x0) {
            if ((DAT_01540948 & 1) == 0) {
              DAT_01540948 = DAT_01540948 | 1;
              local_4 = DAT_0154094c;
              FUN_00633920(1,"outbound-fragment-queue");
              local_4 = (undefined *)0xffffffff;
            }
            DAT_0154094c = &DAT_0154093c;
          }
          puVar5 = DAT_0154094c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          puVar2 = (undefined4 *)*in_ECX;
          uVar3 = *puVar1;
          if (*(char *)(puVar2 + 1) == '\0') {
            (**(code **)*puVar2)();
          }
          FUN_006337a0(puVar5,"%s: fragment #%d lost",puVar2 + 1,uVar3);
        }
        puVar1[0xc] = 0;
        puVar1[0xd] = 0x80000000;
      }
      local_14 = local_14 + 1 & 0xfff;
    } while (local_14 != in_ECX[1]);
  }
  puVar5 = DAT_01540938;
  if (DAT_01540938 == (undefined *)0x0) {
    FUN_00633280(uVar4);
    w_EnterCriticalSection();
    if (DAT_01540938 == (undefined *)0x0) {
      if ((DAT_01540948 & 2) == 0) {
        DAT_01540948 = DAT_01540948 | 2;
        local_4 = (undefined *)0x1;
        FUN_00633920(1,"outbound-fragment-queue");
        local_4 = (undefined *)0xffffffff;
      }
      DAT_01540938 = &DAT_0154092c;
    }
    puVar5 = DAT_01540938;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    puVar1 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
// ===== 00670af0 FUN_00670af0

undefined4 * FUN_00670af0(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  if (*(char *)(puVar1 + 1) == '\0') {
    (**(code **)*puVar1)();
  }
  return puVar1 + 1;
}



// ===== 006720b0 FUN_006720b0

void FUN_006720b0(int param_1,int param_2,int *param_3,int *param_4)

{
  tagRECT local_10;
  
  local_10.left = 0;
  local_10.top = 0;
  local_10.right = param_1;
  local_10.bottom = param_2;
  AdjustWindowRect(&local_10,DAT_0193da64,0);
  *param_3 = local_10.right - local_10.left;
  *param_4 = local_10.bottom - local_10.top;
  return;
}



// ===== 00673fd0 FUN_00673fd0

void FUN_00673fd0(void)

{
  HRESULT HVar1;
  LPWSTR lpCmdLine;
  LPWSTR *ppWVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  int *pNumArgs;
  int *local_228;
  undefined1 local_224 [4];
  undefined4 *local_220;
  int local_21c;
  WCHAR local_218 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4687b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_228;
  ExceptionList = &local_c;
  local_228 = (int *)0x0;
  HVar1 = CoCreateInstance((IID *)&DAT_00f39f70,(LPUNKNOWN)0x0,1,(IID *)&DAT_00f39f80,&local_228);
  if ((-1 < HVar1) && (local_228 != (int *)0x0)) {
    pNumArgs = &local_21c;
    lpCmdLine = GetCommandLineW();
    ppWVar2 = CommandLineToArgvW(lpCmdLine,pNumArgs);
    local_218[0] = L'\0';
    GetFullPathNameW(*ppWVar2,0x104,local_218,(LPWSTR *)0x0);
    std::bad_alloc::ctor_dtor(local_218);
    local_4 = 0;
    if (local_220 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *local_220;
    }
    (**(code **)(*local_228 + 0x18))(local_228,uVar3,local_224);
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    if (local_220 != (undefined4 *)0x0) {
      FUN_00673f40();
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_228);
  return;
}



// ===== 006789d0 FUN_006789d0

void FUN_006789d0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x8c))(*(int **)(in_ECX + 4),param_1,0,param_2);
  return;
}



// ===== 00679630 FUN_00679630

int FUN_00679630(void)

{
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  local_8._0_4_ = (int)(longlong)ROUND(fVar1 * (float10)-1000.0);
  return DAT_0193da48 - (int)local_8;
}



// ===== 0067c1a0 FUN_0067c1a0

void FUN_0067c1a0(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x2c))();
  }
  FUN_0067a440();
  return;
}



// ===== 0067e440 FUN_0067e440

void FUN_0067e440(void)

{
  int in_ECX;
  
  FUN_0067c610(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 4));
  *(int *)(*(int *)(in_ECX + 0xc) + 4) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(*(int *)(in_ECX + 0xc) + 8) = *(int *)(in_ECX + 0xc);
  FUN_0067c680(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
  *(int *)(*(int *)(in_ECX + 0x18) + 4) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(int *)(*(int *)(in_ECX + 0x18) + 8) = *(int *)(in_ECX + 0x18);
  FUN_0067c6f0(*(undefined4 *)(*(int *)(in_ECX + 0x24) + 4));
  *(int *)(*(int *)(in_ECX + 0x24) + 4) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(int *)(*(int *)(in_ECX + 0x24) + 8) = *(int *)(in_ECX + 0x24);
  return;
}



// ===== 0067e600 FUN_0067e600

void FUN_0067e600(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor();
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x76] = 0;
  return;
}



// ===== 0067fa20 FUN_0067fa20

void FUN_0067fa20(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0067c610(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x79) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x79) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x79);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x79);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x79);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x79);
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



// ===== 006896d0 FUN_006896d0

void FUN_006896d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00686550(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 006979b0 FUN_006979b0

undefined1 FUN_006979b0(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  int unaff_retaddr;
  undefined1 auStack_5e [2];
  undefined1 auStack_5c [76];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_5e + -10));
  uStack_4 = 0;
  cVar1 = FUN_00693710();
  if (cVar1 != '\0') {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    ExceptionList = local_c;
    return 1;
  }
  iVar3 = Netlib::Moniker::ctor_dtor(auStack_5c);
  if ((*(int *)(iVar3 + 0x48) == 0) && (*(int *)(iVar3 + 0x4c) == -0x80000000)) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    ExceptionList = local_c;
    return 0;
  }
  iVar3 = FUN_0068cee0(in_ECX + 0x10a0);
  iVar3 = FUN_00641a70(iVar3 + 0xa8);
  if (*(int *)(unaff_retaddr + 0xd0) == 1) {
    iVar3 = in_ECX + 0xafc;
  }
  else {
    iVar3 = iVar3 + 0xe4;
  }
  uVar2 = FUN_0063ec50(iVar3);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00631560();
  ExceptionList = pvStack_10;
  return uVar2;
}



// ===== 0069f1c0 FUN_0069f1c0

void FUN_0069f1c0(void)

{
  return;
}



// ===== 006b2770 FUN_006b2770

void FUN_006b2770(void)

{
  int in_ECX;
  
  FUN_006b2460();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006b3410 FUN_006b3410

void FUN_006b3410(int *param_1)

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



// ===== 006e8a10 FUN_006e8a10

void FUN_006e8a10(void)

{
  if (DAT_019427b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427b0)(1);
  }
  DAT_019427b0 = (undefined4 *)0x0;
  return;
}



// ===== 006e9aa0 FUN_006e9aa0

void FUN_006e9aa0(void)

{
  if (DAT_019427c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427c0)(1);
  }
  DAT_019427c0 = (undefined4 *)0x0;
  return;
}



// ===== 006ef820 FUN_006ef820

void FUN_006ef820(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_2c;
  int iStack_28;
  LPCRITICAL_SECTION local_24;
  LPCRITICAL_SECTION local_20;
  undefined1 *puStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c848;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  piStack_4c = (int *)0x6ef85b;
  local_20 = local_24;
  EnterCriticalSection(local_24);
  piStack_4c = (int *)0x6ef865;
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar6 = 0;
  local_4 = 0;
  (**(code **)(*DAT_01277b7c + 0x90))();
  puStack_1c = *(undefined1 **)(in_ECX + 600 + *(int *)(in_ECX + 0x2dc) * 4);
  iStack_18 = (int)puStack_1c >> 0x1f;
  bVar1 = false;
  do {
    uVar5 = (*(int *)(in_ECX + 0x2dc) + 1U) % *(uint *)(in_ECX + 0x2d8);
    uVar6 = uVar6 + 1;
    *(uint *)(in_ECX + 0x2dc) = uVar5;
    puStack_14 = *(undefined1 **)(in_ECX + 600 + uVar5 * 4);
    iStack_10 = (int)puStack_14 >> 0x1f;
    piStack_4c = (int *)0x6ef8e6;
    iVar2 = FUN_00744dc0();
    uVar5 = *(uint *)(iVar2 + 0x44);
    if (DAT_0193e588 == 7) {
      iVar2 = FUN_0063d950();
      if (*(uint *)(iVar2 + 0xc0) <= uVar5) {
        bVar1 = true;
      }
    }
    if (*(uint *)(in_ECX + 0x2d8) < uVar6) {
      puStack_14 = puStack_1c;
      iStack_10 = iStack_18;
    }
  } while (!bVar1);
  if (DAT_0193e588 == 7) {
    piStack_4c = &iStack_28;
    piStack_50 = (int *)0x6ef94c;
    uVar3 = FUN_007450c0();
    piStack_4c = (int *)puStack_14;
    piStack_50 = &iStack_2c;
    local_4._0_1_ = 1;
    uStack_54 = 0x6ef969;
    uStack_54 = FUN_00746470();
    piStack_4c = (int *)puStack_14;
    puStack_1c = auStack_5c;
    local_4 = CONCAT31(local_4._1_3_,2);
    piStack_50 = (int *)uVar3;
    FUN_00744e10(auStack_5c,puStack_14,iStack_10);
    FUN_0068aff0();
    if (iStack_2c != 0) {
      piStack_4c = (int *)0x6ef9a5;
// ===== 006efc20 FUN_006efc20

void FUN_006efc20(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c8ab;
  local_c = ExceptionList;
  pvVar1 = *(void **)(in_ECX + 0xc);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  return;
}



// ===== 006f0ad0 FUN_006f0ad0

void FUN_006f0ad0(void)

{
  LPCWSTR lpFileName;
  int *piVar1;
  LONG LVar2;
  LPCWSTR pWStack_428;
  LPCWSTR pWStack_424;
  LPCWSTR apWStack_420 [2];
  undefined1 local_418 [520];
  WCHAR aWStack_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ca46;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&pWStack_428;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    SHGetFolderPathW(0,0x801a,0,0,local_418,DAT_01106d90 ^ (uint)(apWStack_420 + -6));
    FUN_00467320(local_418);
    uStack_4 = 0;
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,&pWStack_428,L"\\Microsoft\\Shadowrun");
    if ((pWStack_428 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_428 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_428 + -2,DAT_011e86d8);
    }
    pWStack_428 = (LPCWSTR)*piVar1;
    if (pWStack_428 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWStack_428 + -2));
    }
    if ((pWStack_424 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_424 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_424 + -2,DAT_011e86d8);
    }
    CreateDirectoryW(pWStack_428,(LPSECURITY_ATTRIBUTES)0x0);
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,&pWStack_428,L"\\DedicatedServer.ini");
    if ((pWStack_428 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_428 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_428 + -2,DAT_011e86d8);
    }
    pWStack_428 = (LPCWSTR)*piVar1;
    if (pWStack_428 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWStack_428 + -2));
    }
    if ((pWStack_424 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_424 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_424 + -2,DAT_011e86d8);
    }
    lpFileName = pWStack_428;
    FUN_00467320(local_418);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,apWStack_420,L"\\Microsoft\\Shadowrun");
    if ((apWStack_420[0] != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(apWStack_420[0] + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(apWStack_420[0] + -2,DAT_011e86d8);
    }
    apWStack_420[0] = (LPCWSTR)*piVar1;
    if (apWStack_420[0] != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(apWStack_420[0] + -2));
    }
    if ((pWStack_424 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_424 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_424 + -2,DAT_011e86d8);
    }
    CreateDirectoryW(apWStack_420[0],(LPSECURITY_ATTRIBUTES)0x0);
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,apWStack_420,L"\\MapList.ini");
    if ((apWStack_420[0] != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(apWStack_420[0] + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
// ===== 00700330 FUN_00700330

void FUN_00700330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007a5b00(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  return;
}



// ===== 007086d0 FUN_007086d0

void FUN_007086d0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  if (in_ECX != param_1) {
    uVar2 = param_1[1];
    if ((int)uVar2 < 1) {
      if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*in_ECX,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *param_1;
      if (uVar2 != in_ECX[1]) {
        if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*in_ECX,DAT_011e86d8);
        }
        in_ECX[1] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x48 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x48),&DAT_01942e50);
        *in_ECX = iVar4;
      }
      iVar4 = 0;
      if (0 < in_ECX[1]) {
        puVar6 = (undefined4 *)(iVar3 + 4);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *in_ECX + (-4 - iVar3));
          iVar4 = iVar4 + 1;
          *puVar5 = puVar6[-1];
          puVar5[8] = puVar6[7];
          puVar5[1] = *puVar6;
          puVar5[9] = puVar6[8];
          puVar5[2] = puVar6[1];
          puVar5[10] = puVar6[9];
          puVar5[3] = puVar6[2];
          puVar5[0xb] = puVar6[10];
          puVar5[4] = puVar6[3];
          puVar5[0xc] = puVar6[0xb];
          puVar5[5] = puVar6[4];
          puVar5[0xd] = puVar6[0xc];
          puVar5[6] = puVar6[5];
          puVar5[0xe] = puVar6[0xd];
          puVar5[7] = puVar6[6];
          puVar5[0xf] = puVar6[0xe];
          puVar5[0x10] = puVar6[0xf];
          puVar5[0x11] = puVar6[0x10];
          puVar6 = puVar6 + 0x12;
        } while (iVar4 < in_ECX[1]);
      }
    }
  }
  piVar1 = in_ECX + 2;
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
// ===== 00708a30 FUN_00708a30

void FUN_00708a30(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x130);
  if (piVar1 != (int *)(in_ECX + 0x138)) {
    uVar2 = *(uint *)(in_ECX + 0x13c);
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x138);
      if (uVar2 != *(uint *)(in_ECX + 0x134)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x134) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x134)) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x134));
      }
    }
  }
  return;
}



// ===== 0070c330 FUN_0070c330

void FUN_0070c330(int param_1,int param_2)

{
  int *in_ECX;
  int aiStack_14 [5];
  
  in_ECX[8] = param_1;
  in_ECX[9] = param_2;
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  in_ECX[10] = aiStack_14[param_1] + param_2;
  aiStack_14[0] = 0x70c376;
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 00713bd0 FUN_00713bd0

undefined4 FUN_00713bd0(uint param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = DAT_01277b7c;
  if ((((*(char *)((int)DAT_01277b7c + 0x1c6) == '\0') && ((char)param_1 == '\0')) ||
      (cVar2 = FUN_004ca030(&DAT_01942da0), cVar2 != '\0')) ||
     (iVar3 = (**(code **)(*piVar1 + 0x90))(), iVar3 == 0)) {
    return 0;
  }
  *(undefined1 *)((int)piVar1 + 0x1c6) = 0;
  *(char *)(piVar1 + 0x72) = (char)param_1;
  if (DAT_0193e588 != 0) {
    return 0;
  }
  if (piVar1[0x73] != 1) {
    if (piVar1[0x73] != 0) {
      return 1;
    }
    cVar2 = FUN_00679db0();
    if (cVar2 == '\0') {
      return 1;
    }
    FUN_00679dd0(FUN_00713150,piVar1);
    return 1;
  }
  if (DAT_01101628 != '\0') {
    FUN_007134c0(0,0);
  }
  if ((s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] == '\0') || (DAT_011019d9 == '\0')) {
    if ((DAT_011019d8 != '\0') &&
       (s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] = '\x01', DAT_011019d9 == '\0'))
    goto LAB_00713c90;
  }
  else {
    *(undefined1 *)(piVar1 + 0x72) = 1;
    param_1 = param_1 & 0xffffff00;
  }
  s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] = '\0';
LAB_00713c90:
  if (DAT_011019d8 == '\0') {
    return 1;
  }
  FUN_007134c0(1,param_1);
  return 1;
}



// ===== 007214e0 FUN_007214e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_007214e0(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStackY_4100 [128];
  undefined1 auStack_4064 [3];
  char local_4061;
  uint local_4060;
  int local_405c;
  undefined4 local_4058;
  int local_4054;
  uint local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ecd6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4064;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_4100 + 0x8c);
  ExceptionList = &local_c;
  uVar4 = *(uint *)(param_1 + 0x11c) & 0xffff;
  local_4060 = (&DAT_011e8cf0)[uVar4 * 2];
  local_405c = (&DAT_011e8cf4)[uVar4 * 2];
  local_4061 = '\0';
  if ((local_405c == *(int *)(param_1 + 0x11c)) && (local_4060 != 0)) {
    local_4060 = local_4060 & 0xffffff00;
    do {
      puVar5 = (uint *)FUN_0093f0a0(local_4060);
      local_4054 = (&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
      local_4050 = (&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2];
      if ((((local_4050 == *puVar5) && (local_4054 != 0)) &&
          (*(int *)(local_4054 + 0x20) == *param_2)) &&
         ((*(int *)(local_4054 + 0x24) == param_2[1] && (cVar1 = FUN_00890b30(uVar3), cVar1 != '\0')
          ))) {
        local_4061 = '\x01';
      }
      bVar2 = (char)local_4060 + 1;
      local_4060 = CONCAT31(local_4060._1_3_,bVar2);
    } while (bVar2 < 4);
    if (local_4061 != '\0') {
      FUN_0077bf90();
      Adept::NetMessage::ctor_dtor(0x24);
      local_4 = 0;
      Netlib::Bitstream::vf03(0);
      if (local_4048 == 2) {
        FUN_0067a080(param_1 + 0x10);
      }
      else {
        FUN_0067a060(param_1 + 0x10);
      }
      if (local_4048 == 2) {
        thunk_FUN_0065d3a0(param_2);
      }
      else {
        thunk_FUN_0065d2f0(param_2);
      }
      local_4058 = param_3;
      FUN_0065da80(&local_4058,0x20);
      Netlib::Bitstream::vf04();
      AK::SoundEngine::RenderAudio_dup();
      local_4._0_1_ = 1;
      FUN_0067ea10(local_404c);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00631560();
      local_4 = 0xffffffff;
      Netlib::Bitstream::ctor_dtor();
    }
  }
// ===== 0072afe0 FUN_0072afe0

void FUN_0072afe0(void)

{
  FUN_004f7b00();
  return;
}



// ===== 00731630 FUN_00731630

void FUN_00731630(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0127967c + 0x118))(in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (*in_ECX != 0) {
    (**(code **)(*DAT_0127967c + 0x108))(*in_ECX);
    *in_ECX = 0;
  }
  return;
}



// ===== 007319a0 FUN_007319a0

undefined4 FUN_007319a0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == 0) {
    iVar1 = (**(code **)(*DAT_0127967c + 0x114))(&DAT_00f473a8,in_ECX + 1);
    if (iVar1 < 0) goto LAB_007319c6;
  }
  if (*in_ECX == 0) {
    iVar1 = (**(code **)(*DAT_0127967c + 0x104))(0,&DAT_00f475b0);
    if (iVar1 < 0) {
LAB_007319c6:
      FUN_00731630();
      return 0;
    }
  }
  return 1;
}



// ===== 00735de0 FUN_00735de0

undefined4 * FUN_00735de0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00735e10 FUN_00735e10

void FUN_00735e10(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00735de0(uVar2,param_2,&param_3);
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
// ===== 00736100 FUN_00736100

void FUN_00736100(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00735e10(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00756760 FUN_00756760

void FUN_00756760(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0076c420 FUN_0076c420

short * FUN_0076c420(undefined4 param_1,short *param_2,wchar_t *param_3,rsize_t param_4)

{
  void *pvVar1;
  wchar_t *_Dst;
  char cVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  wchar_t *_Src;
  short *psVar8;
  short *psVar9;
  undefined1 auStack_52 [2];
  wchar_t *pwStack_50;
  short *local_4c;
  int *local_48;
  wchar_t *pwStack_44;
  uint uStack_40;
  int iStack_3c;
  wchar_t *local_38 [4];
  wchar_t *local_28;
  wchar_t *local_24;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  wchar_t *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  _Dst = param_3;
  psVar9 = param_2;
  pvVar1 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53938;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_52 + -0x12);
  ExceptionList = &local_c;
  if (DAT_0195419c == (wchar_t *)0x0) {
    local_38[1] = L"[SIN ASIGNAR]";
    local_10 = L"[SIN ASIGNAR]";
    local_38[0] = L"[UNMAPPED]";
    local_38[2] = L"[NON MAPPÉ]";
    local_38[3] = L"[NICHT ZUGEWIESEN]";
    local_28 = L"[NON ASSOCIATO] ";
    local_24 = L"[UNMAPPED]";
    local_20 = &DAT_00f499c8;
    local_1c = &DAT_00f499b4;
    local_18 = &DAT_00f499a8;
    local_14 = &DAT_00f4999c;
    DAT_0195419c = local_38[DAT_01268cf8];
  }
  *param_3 = L'\0';
  param_3[1] = L'\0';
  param_3 = (wchar_t *)0x0;
  local_4 = 0;
  local_4c = param_2;
  if ((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] == 0) {
    ExceptionList = pvVar1;
    return param_2;
  }
  local_48 = (int *)FUN_004ec4e0((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] + 8);
  if (local_48 == (int *)0x0) {
    if (param_3 == (wchar_t *)0x0) {
      ExceptionList = local_c;
      return psVar9;
    }
    LVar4 = InterlockedDecrement((LONG *)((int)param_3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)param_3 + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return psVar9;
  }
  cVar2 = (**(code **)(*local_48 + 0x80))(uVar3);
// ===== 0076ec10 FUN_0076ec10

void FUN_0076ec10(void)

{
  return;
}



// ===== 0077e230 FUN_0077e230

uint FUN_0077e230(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar2 = FUN_006fd750();
    uVar1 = FUN_008dc880(uVar2);
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 00781480 FUN_00781480

void FUN_00781480(void)

{
  int in_ECX;
  
  FUN_007813e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0078ae90 FUN_0078ae90

void FUN_0078ae90(void)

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



// ===== 007907a0 FUN_007907a0

void FUN_007907a0(undefined4 *param_1,int *param_2)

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
    FUN_0078b710();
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



// ===== 00790b40 FUN_00790b40

undefined4 FUN_00790b40(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790bc0 FUN_00790bc0

void FUN_00790bc0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00790d60 FUN_00790d60

undefined4 * FUN_00790d60(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_0078b6b0();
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
      FUN_0078c4e0();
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
  puVar5 = (undefined4 *)FUN_007906e0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 00797680 FUN_00797680

void FUN_00797680(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1a8) = 0;
  return;
}



// ===== 0079d120 FUN_0079d120

void FUN_0079d120(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0078bb50(in_ECX + 0x24,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),param_1,
               in_ECX + 0x10);
  return;
}



// ===== 0079e290 FUN_0079e290

void FUN_0079e290(void)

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



// ===== 007a06a0 FUN_007a06a0

void FUN_007a06a0(int param_1,float param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  int local_20;
  undefined1 local_c [12];
  
  iVar6 = 0;
  *(float *)(in_ECX + 0x1e8) = param_2;
  local_20 = 0;
  if (0 < *(int *)(in_ECX + 0x124)) {
    do {
      iVar3 = *(int *)(in_ECX + 0x120) + iVar6;
      if (*(short *)(param_3 + 0x70) != *(short *)(iVar3 + 0x70)) {
        fVar7 = (float10)FUN_0079fb30(param_4,iVar3,local_c);
        fVar2 = (float)(fVar7 + (float10)param_2);
        if (fVar2 < 100.0) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x17c) +
                           (uint)*(ushort *)(*(int *)(in_ECX + 0x120) + 0x70 + iVar6) * 4);
          uVar4 = *puVar1 & 0xffff;
          iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
          if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) {
            iVar3 = 0;
          }
          uVar4 = (uint)(*(ushort *)(iVar3 + 0x124) ^ *(ushort *)(in_ECX + 0x140));
          uVar5 = *(uint *)(*(int *)(param_1 + 0x174) + uVar4 * 4) & 0xffff;
          iVar3 = (&DAT_011e8cf0)[uVar5 * 2];
          if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*(int *)(param_1 + 0x174) + uVar4 * 4)) {
            iVar3 = 0;
          }
          if (fVar2 < *(float *)(iVar3 + 0x1e8)) {
            FUN_007a06a0(param_1,fVar2,*(int *)(in_ECX + 0x120) + iVar6,local_c);
          }
        }
      }
      local_20 = local_20 + 1;
      iVar6 = iVar6 + 0x80;
    } while (local_20 < *(int *)(in_ECX + 0x124));
  }
  return;
}



// ===== 007a44e0 FUN_007a44e0

int * FUN_007a44e0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  uint unaff_ESI;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x20 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x20),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar5 = unaff_ESI;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)(uVar5 * 0x20 + 0x18 + iVar1);
        do {
          puVar4 = puVar3 + -8;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-0x18 - iVar1));
          uVar5 = uVar5 - 1;
          puVar3[-10] = puVar2[4];
          puVar3[-9] = puVar2[5];
          *puVar4 = puVar2[6];
          puVar3[-0xe] = *puVar2;
          puVar3[-0xd] = puVar2[1];
          puVar3[-0xc] = puVar2[2];
          puVar3[-0xb] = puVar2[3];
          puVar3 = puVar4;
        } while (uVar5 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 5);
  }
  return param_1;
}



// ===== 007ab6b0 FUN_007ab6b0

void FUN_007ab6b0(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0xa38) = *(uint *)(in_ECX + 0xa38) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0xa40 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 007aba10 FUN_007aba10

undefined4 FUN_007aba10(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007aec50 FUN_007aec50

void FUN_007aec50(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  float local_88;
  float local_84;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if (param_1 == 0) {
    param_1 = FUN_006fd750();
  }
  uVar7 = *(uint *)(in_ECX + 0xe70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(in_ECX + 0xe70)) && ((&DAT_011e8cf0)[uVar7 * 2] != 0))
  {
    iVar8 = FUN_00528510(local_70);
    local_88 = *(float *)(iVar8 + 0x24);
    local_84 = *(float *)(iVar8 + 0x28);
    fVar1 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_006fd750();
    }
    iVar8 = FUN_004ce200();
    fVar1 = *(float *)(param_1 + 0x594);
    fVar2 = *(float *)(param_1 + 0x590);
    fVar3 = *(float *)(param_1 + 0x598);
    local_88 = *(float *)(iVar8 + 0x9c) * fVar1 + fVar2 * *(float *)(iVar8 + 0x90) +
               *(float *)(iVar8 + 0xa8) * fVar3 + *(float *)(iVar8 + 0xb4);
    local_84 = *(float *)(iVar8 + 0x94) * fVar2 + *(float *)(iVar8 + 0xa0) * fVar1 +
               *(float *)(iVar8 + 0xac) * fVar3 + *(float *)(iVar8 + 0xb8);
    fVar1 = *(float *)(iVar8 + 0x98) * fVar2 + *(float *)(iVar8 + 0xa4) * fVar1 +
            *(float *)(iVar8 + 0xb0) * fVar3 + *(float *)(iVar8 + 0xbc);
  }
  uVar7 = *(uint *)(in_ECX + 0xe74) & 0xffff;
  if (((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(in_ECX + 0xe74)) && ((&DAT_011e8cf0)[uVar7 * 2] != 0))
  {
    iVar8 = FUN_00528510(local_40);
    fVar2 = *(float *)(iVar8 + 0x24);
    fVar3 = *(float *)(iVar8 + 0x28);
    fVar4 = *(float *)(iVar8 + 0x2c);
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_006fd750();
    }
    iVar8 = FUN_004ce200();
    fVar4 = *(float *)(param_1 + 0x588);
    fVar5 = *(float *)(param_1 + 0x584);
    fVar6 = *(float *)(param_1 + 0x58c);
    fVar2 = *(float *)(iVar8 + 0x9c) * fVar4 + fVar5 * *(float *)(iVar8 + 0x90) +
            *(float *)(iVar8 + 0xa8) * fVar6 + *(float *)(iVar8 + 0xb4);
    fVar3 = *(float *)(iVar8 + 0x94) * fVar5 + *(float *)(iVar8 + 0xa0) * fVar4 +
            *(float *)(iVar8 + 0xac) * fVar6 + *(float *)(iVar8 + 0xb8);
    fVar4 = *(float *)(iVar8 + 0x98) * fVar5 + *(float *)(iVar8 + 0xa4) * fVar4 +
            *(float *)(iVar8 + 0xb0) * fVar6 + *(float *)(iVar8 + 0xbc);
  }
  if (param_3 != (float *)0x0) {
    *param_3 = fVar2;
    param_3[1] = fVar3;
    param_3[2] = fVar4;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = local_88;
    param_2[1] = local_84;
    param_2[2] = fVar1;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x580);
  }
// ===== 007b5230 FUN_007b5230

void FUN_007b5230(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 007c2ee0 FUN_007c2ee0

void FUN_007c2ee0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 != '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
    iVar2 = std::bad_alloc::ctor_dtor(0xc78,&DAT_01942e4c);
    if (iVar2 != 0) {
      iVar2 = FUN_00976ed0(in_ECX);
      in_ECX[0x153] = iVar2;
      return;
    }
    in_ECX[0x153] = 0;
  }
  return;
}



// ===== 007c7630 FUN_007c7630

void FUN_007c7630(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 == -1) && (iVar1 = FUN_007c5550(), iVar1 != 0)) {
    piVar4 = (int *)(in_ECX + 0x564);
    iVar1 = 0;
    piVar3 = piVar4;
    do {
      if (*piVar3 == param_2) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < 0x14);
    iVar1 = 0;
    do {
      iVar2 = FUN_008ff880(*piVar4);
      if (iVar2 == 0) {
        *(int *)(in_ECX + 0x564 + iVar1 * 4) = param_2;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < 0x14);
  }
  *(int *)(in_ECX + 0x564 + param_1 * 4) = param_2;
  return;
}



// ===== 007cb160 FUN_007cb160

void FUN_007cb160(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  
  fVar3 = DAT_01957ae0;
  fVar2 = DAT_01957adc;
  if (*(int *)(in_ECX + 0x434) == 8) {
LAB_007cb248:
    pfVar1 = *(float **)(in_ECX + 0x430);
    pfVar1[2] = fVar2 * 7.5;
    *pfVar1 = fVar2 * 1.5;
    pfVar1[1] = 0.0;
    pfVar1[3] = 0.0;
    pfVar1[4] = fVar2 * 3.5;
    pfVar1[5] = 0.0;
    pfVar1[7] = 0.0;
    pfVar1[6] = fVar2 * 9.5;
    pfVar1[9] = 0.0;
    pfVar1[0xb] = 0.0;
    pfVar1[8] = fVar2 * 5.5;
    pfVar1[10] = fVar2 * 11.5;
    pfVar1[0xc] = 0.0;
    pfVar1[0xe] = 0.0;
    pfVar1[0xd] = fVar3 * 1.5;
    pfVar1[0xf] = fVar3 * 7.5;
    pfVar1[0x10] = 0.0;
    pfVar1[0x12] = 0.0;
    pfVar1[0x11] = fVar3 * 3.5;
    pfVar1[0x13] = fVar3 * 9.5;
    pfVar1[0x14] = 0.0;
    pfVar1[0x16] = 0.0;
    pfVar1[0x15] = fVar3 * 5.5;
    pfVar1[0x17] = fVar3 * 11.5;
    pfVar1[0x18] = -0.0 - fVar2;
    pfVar1[0x19] = -0.0 - fVar3;
    pfVar1[0x1a] = fVar2;
    pfVar1[0x1b] = -0.0 - fVar3;
    pfVar1[0x1c] = -0.0 - fVar2;
    pfVar1[0x1d] = fVar3;
    pfVar1[0x1e] = fVar2;
    pfVar1[0x1f] = fVar3;
    return;
  }
  iVar4 = std::bad_alloc::ctor_dtor(0x80,&DAT_011e86e0);
  if (*(int *)(in_ECX + 0x430) == 0) {
    *(int *)(in_ECX + 0x430) = iVar4;
    *(undefined4 *)(in_ECX + 0x434) = 8;
    goto LAB_007cb248;
  }
  iVar8 = *(int *)(in_ECX + 0x434);
  if (iVar8 < 9) {
    if (iVar8 == 0) goto LAB_007cb219;
  }
  else {
    iVar8 = 8;
  }
  puVar6 = (undefined4 *)(iVar8 * 0x10 + 8 + iVar4);
  do {
    puVar7 = puVar6 + -4;
    puVar5 = (undefined4 *)((int)puVar7 + *(int *)(in_ECX + 0x430) + (-8 - iVar4));
    iVar8 = iVar8 + -1;
    puVar6[-6] = *puVar5;
    puVar6[-5] = puVar5[1];
    *puVar7 = puVar5[2];
    puVar6[-3] = puVar5[3];
    puVar6 = puVar7;
  } while (iVar8 != 0);
LAB_007cb219:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x430),DAT_011e86d8);
// ===== 007cd330 FUN_007cd330

undefined4 FUN_007cd330(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5863e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_01957b88;
  if (DAT_01957b88 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01957b88 == (int *)0x0) {
      if ((DAT_01957b84 & 1) == 0) {
        DAT_01957b84 = DAT_01957b84 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957b88 = &DAT_01957b78;
    }
    piVar3 = DAT_01957b88;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"unloading shell state");
  }
  *(undefined1 *)(in_ECX + 0x1d9) = 1;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
  cVar2 = FUN_00474e10();
  while (cVar2 == '\0') {
    FUN_00475200(0x3f800000);
    cVar2 = FUN_00474e10();
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 007d5dd0 FUN_007d5dd0

undefined4 FUN_007d5dd0(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,param_1,0,0xffffffff);
  return 1;
}



// ===== 007d6d10 FUN_007d6d10

void FUN_007d6d10(undefined4 *param_1,int *param_2)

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
    FUN_007d0f80();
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



// ===== 007d8500 FUN_007d8500

void FUN_007d8500(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)FUN_007ab800();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb0))(1,0);
    }
  }
  return;
}



// ===== 007f6150 FUN_007f6150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007f6150(void)

{
  int in_ECX;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  
  local_40 = *(undefined4 *)(in_ECX + 0xf0);
  local_3c = *(undefined4 *)(in_ECX + 0xf4);
  local_38 = *(undefined4 *)(in_ECX + 0xf8);
  local_34 = *(float *)(in_ECX + 0xfc);
  if (local_34 < 0.0001) {
    local_34 = 0.01;
  }
  FUN_0053e3a0(-0.0 - local_34,local_34,local_34 + local_34,local_34 + local_34,0);
  if ((_DAT_0195952c & 1) == 0) {
    _DAT_0195952c = _DAT_0195952c | 1;
    DAT_01959520 = 0x3f800000;
    DAT_01959524 = 0;
    DAT_01959528 = 0;
  }
  local_70 = DAT_01959520;
  local_6c = DAT_01959524;
  local_68 = DAT_01959528;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  local_64 = DAT_0127992c;
  local_60 = DAT_01279930;
  local_5c = DAT_01279934;
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  local_58 = DAT_01942f84;
  local_54 = DAT_01942f88;
  local_50 = DAT_01942f8c;
  local_4c = local_40;
  local_48 = local_3c;
  local_44 = local_38;
  (**(code **)(**(int **)(in_ECX + 0x124) + 0x58))(&local_70);
  (**(code **)(**(int **)(in_ECX + 0x124) + 0x5c))(0xffffffff);
  return;
}



// ===== 0080a510 FUN_0080a510

void FUN_0080a510(void)

{
  if (DAT_01959598 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959598)(1);
  }
  DAT_01959598 = (undefined4 *)0x0;
  return;
}



// ===== 0081a440 FUN_0081a440

void FUN_0081a440(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int unaff_EBX;
  int *piVar11;
  float unaff_EBP;
  bool bVar12;
  float10 fVar13;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_0081a370();
  uVar7 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  iVar3 = piVar11[0x76];
  iVar8 = (**(code **)(*piVar11 + 600))();
  if (iVar8 != 0) {
    local_54 = *(float *)(iVar8 + 0x4f8);
    local_50 = *(float *)(iVar8 + 0x4fc);
    fStack_4c = *(float *)(iVar8 + 0x500);
    if (*(char *)(iVar8 + 0x4d4) == '\0') {
      cVar5 = FUN_005ce750();
      if ((cVar5 != '\0') || (iVar9 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
        iVar9 = iVar8 + 0xe0;
      }
      local_54 = *(float *)(iVar9 + 0x24);
      local_50 = *(float *)(iVar9 + 0x28);
      fStack_4c = *(float *)(iVar9 + 0x2c);
    }
    bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    if (!bVar12) {
      iVar9 = FUN_005bf2d0();
      if (iVar9 != 0) {
        if ((int)*(double *)(piVar11 + 0xc) % 3 == 0) {
          local_50 = local_50 - 0.1;
        }
        else if ((int)*(double *)(piVar11 + 0xc) % 3 == 1) {
          local_50 = local_50 - 0.05;
        }
      }
      bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    }
    if (bVar12) {
      if (*(char *)(iVar3 + 799) != '\0') {
        cVar5 = FUN_005ce750();
        if ((cVar5 != '\0') || (iVar9 = iVar8 + 0xb0, *(char *)(iVar8 + 0x444) != '\0')) {
// ===== 00825010 FUN_00825010

void FUN_00825010(void)

{
  if (DAT_01959620 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959620)(1);
  }
  DAT_01959620 = (undefined4 *)0x0;
  return;
}



// ===== 008313b0 FUN_008313b0

void FUN_008313b0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x270))();
  return;
}



// ===== 00843b90 FUN_00843b90

undefined4 FUN_00843b90(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x490) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x490)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0084bc10 FUN_0084bc10

void FUN_0084bc10(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  FUN_0084bb80(&local_30);
  return;
}



// ===== 00855b90 FUN_00855b90

void FUN_00855b90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00859e10 FUN_00859e10

void FUN_00859e10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// ===== 00860bd0 FUN_00860bd0

void FUN_00860bd0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_0085ed80(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x2c))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00863b90 FUN_00863b90

undefined4 FUN_00863b90(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0086b5c0 FUN_0086b5c0

void FUN_0086b5c0(void)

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



// ===== 0087d020 FUN_0087d020

float10 FUN_0087d020(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return (float10)(int)(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
                       ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10));
}



// ===== 0088eb60 FUN_0088eb60

void FUN_0088eb60(float *param_1)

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
  puStack_18 = &LAB_00e61bae;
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
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 1000) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3e4) + (int)fVar3 * 4);
    }
    else {
      iVar10 = (int)fVar3 - *(int *)(in_ECX + 1000);
      if ((iVar10 < 0) && (*(int *)(in_ECX + 0x3f0) <= iVar10)) {
        return;
      }
    }
    fVar11 = param_1[1];
    fVar3 = *param_1;
    fVar1 = param_1[2];
    local_60 = fVar1 * fVar11;
// ===== 00895a50 FUN_00895a50

void FUN_00895a50(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0088f2f0(piVar6[1]);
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



// ===== 00895b70 FUN_00895b70

void FUN_00895b70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  int local_10;
  int local_c;
  
  iVar3 = *(int *)(in_ECX + 0x408);
  if (iVar3 < 1) {
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)
       ) || (cVar1 = FUN_00488ca0(DAT_01279328), cVar1 == '\0')) ||
     (*(int *)(in_ECX + 0x404) == iVar3)) goto LAB_00895e91;
  *(int *)(in_ECX + 0x404) = iVar3;
  iVar3 = FUN_0071ea70();
  local_c = 0;
  if (iVar3 != 0) {
    local_c = FUN_006fd750();
    iVar4 = FUN_0093f060();
    if ((iVar4 != 0) && (iVar4 = FUN_0071eb40(), iVar4 == in_ECX)) {
      FUN_00961540(iVar4);
    }
  }
  FUN_004ce200();
  FUN_004ce200();
  local_10 = 4;
  if ((iVar3 == 0) || (local_10 = *(int *)(iVar3 + 0xf98), local_10 != 6)) {
    iVar3 = *(int *)(in_ECX + 0x404);
    if (iVar3 == 1) {
      FUN_00517ec0(0,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      if (local_10 != 2) {
        FUN_00547d60(*(undefined4 *)(in_ECX + 0x3c0));
        if (local_10 != 3) goto LAB_00895e79;
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895e6f;
      }
      FUN_00517ec0(0xffff,*(undefined4 *)(in_ECX + 0x410));
      uVar5 = *(undefined4 *)(in_ECX + 0x410);
LAB_00895cd4:
      FUN_00517ec0(0,uVar5);
      FUN_00547d60(0x10);
    }
    else if (iVar3 == 2) {
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0,0xffffffff);
      if (local_10 == 2) {
        FUN_00517ec0(0xffff,*(undefined4 *)(in_ECX + 0x410));
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895cd4;
      }
      FUN_00547d60(*(undefined4 *)(in_ECX + 0x3c0));
      if (local_10 == 3) {
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895e6f;
      }
    }
    else {
      if (iVar3 == 3) {
        FUN_0088ce00(1);
        FUN_0088cf00();
        FUN_00517ec0(0xffff,0xffffffff);
        goto LAB_00895e5f;
      }
      if (iVar3 == 4) {
        FUN_0088ce00(1);
        FUN_0088cf00();
        if ((local_10 == 2) || (local_10 == 3)) goto LAB_00895e4f;
        if (*(char *)(local_c + 0x9c8) == '\0') {
          FUN_00517ec0(0,0xffffffff);
// ===== 0089b390 FUN_0089b390

void FUN_0089b390(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0089aff0(piVar6[1]);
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



// ===== 008a1290 FUN_008a1290

void FUN_008a1290(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  iVar3 = param_2;
  while( true ) {
    iVar1 = iVar3 * 2 + 2;
    if (param_3 <= iVar1) break;
    if (*(float *)(iVar1 * 0x10 + -0x10 + param_1) < *(float *)(iVar1 * 0x10 + param_1)) {
      iVar1 = iVar3 * 2 + 1;
    }
    puVar2 = (undefined8 *)(iVar3 * 0x10 + param_1);
    *puVar2 = *(undefined8 *)(iVar1 * 0x10 + param_1);
    puVar2[1] = *(undefined8 *)(iVar1 * 0x10 + param_1 + 8);
    iVar3 = iVar1;
  }
  if (iVar1 == param_3) {
    puVar2 = (undefined8 *)(iVar3 * 0x10 + param_1);
    *puVar2 = *(undefined8 *)(param_3 * 0x10 + -0x10 + param_1);
    puVar2[1] = *(undefined8 *)(param_3 * 0x10 + param_1 + -8);
    iVar3 = param_3 + -1;
  }
  FUN_008a06c0(param_1,iVar3,param_2,param_4,param_5);
  return;
}



// ===== 008a3dd0 FUN_008a3dd0

undefined4 FUN_008a3dd0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008b98a0 FUN_008b98a0

void FUN_008b98a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 008d1820 FUN_008d1820

undefined1
FUN_008d1820(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  float *pfVar11;
  int iVar12;
  int *in_ECX;
  undefined *puVar13;
  bool bVar14;
  float10 fVar15;
  double dVar16;
  float fVar17;
  undefined1 auStack_492 [13];
  undefined1 local_485;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  int local_450;
  int *local_44c;
  int *local_448;
  int local_444;
  undefined1 auStack_440 [4];
  int *local_43c;
  int local_438;
  int local_434;
  int local_430 [2];
  float fStack_428;
  float fStack_424;
  undefined8 uStack_420;
  float fStack_418;
  float fStack_414;
  int local_410;
  int local_40c;
  float local_404;
  float local_400;
  float local_3fc;
  float fStack_3f8;
  undefined1 uStack_3ed;
  int iStack_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
// ===== 008fad90 FUN_008fad90

void FUN_008fad90(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  local_4 = iVar1 + -1;
  if (0 < local_4) {
    iVar5 = 0;
    local_8 = 1;
    iVar4 = local_8;
    do {
      for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        iVar3 = _wcsicmp(*(wchar_t **)(*(int *)(iVar5 + *(int *)(in_ECX + 0xc)) + 0x14),
                         *(wchar_t **)(*(int *)(*(int *)(in_ECX + 0xc) + iVar4 * 4) + 0x14));
        if (0 < iVar3) {
          iVar3 = *(int *)(in_ECX + 0xc);
          uVar2 = *(undefined4 *)(iVar5 + iVar3);
          *(undefined4 *)(iVar5 + iVar3) = *(undefined4 *)(iVar3 + iVar4 * 4);
          *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar4 * 4) = uVar2;
        }
      }
      iVar4 = local_8 + 1;
      iVar5 = iVar5 + 4;
      local_4 = local_4 + -1;
      local_8 = iVar4;
    } while (local_4 != 0);
  }
  return;
}



// ===== 00900ff0 FUN_00900ff0

void FUN_00900ff0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_009008a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00901040 FUN_00901040

void FUN_00901040(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00900a60(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00908f10 FUN_00908f10

void FUN_00908f10(void)

{
  if (DAT_0195a17c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a17c)(1);
  }
  DAT_0195a17c = (undefined4 *)0x0;
  return;
}



// ===== 0090e7c0 FUN_0090e7c0

undefined4 FUN_0090e7c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00914d80 FUN_00914d80

void FUN_00914d80(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e67ec0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 4;
    local_8 = 0;
    uVar2 = FUN_00914a20(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 00918880 FUN_00918880

void FUN_00918880(void)

{
  FUN_00917200();
  return;
}



// ===== 0091aaa0 FUN_0091aaa0

void FUN_0091aaa0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00918970(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00922d40 FUN_00922d40

void FUN_00922d40(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00922660();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00923670 FUN_00923670

void FUN_00923670(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
       ((&DAT_011e8cf0)[uVar6 * 2] != 0)) && (iVar3 = FUN_0071ea70(), iVar3 != 0)) &&
     ((iVar3 = -1, *(int *)(in_ECX + 0xe0) != -1 && (iVar4 = FUN_00753660(), iVar4 != 0)))) {
    if (param_1 == 0x41) {
      cVar2 = FUN_007a9760(0xc);
      if (cVar2 != '\0') {
        iVar3 = 0;
      }
    }
    else if (param_1 == 0x42) {
      cVar2 = FUN_007a9760(0xd);
      if (cVar2 != '\0') {
        iVar3 = 1;
      }
    }
    else if ((param_1 == 0x43) && (cVar2 = FUN_007a9760(0xe), cVar2 != '\0')) {
      iVar3 = 2;
    }
    cVar2 = FUN_0077d060(*(undefined4 *)
                          (*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 4));
    if (cVar2 == '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1a0) + 0x1c + *(int *)(in_ECX + 0xe0) * 0x38);
      iVar5 = w_Ordinal_5020();
      if ((iVar5 < iVar1) ||
         (*(char *)(*(int *)(in_ECX + 0x1a0) + 0x35 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0')) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
        return;
      }
      FUN_0077bef0(*(undefined4 *)(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 4),1,
                   iVar1,iVar3);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xe8);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(iVar4 + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
    else if (iVar3 == -1) {
      std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
    }
    else {
      FUN_0077bf20(iVar3,0xffffffff,
                   *(undefined4 *)(*(int *)(in_ECX + 0x1a0) + 4 + *(int *)(in_ECX + 0xe0) * 0x38),
                   0xffffffff);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xe8);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(iVar4 + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
  }
  return;
}



// ===== 0093f770 FUN_0093f770

void FUN_0093f770(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80c) = 0x3f800000;
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
       ((&DAT_011e8cf0)[uVar2 * 2] != 0)) && (cVar1 = FUN_00488ca0(DAT_01957a30), cVar1 != '\0')) &&
     (iVar3 = FUN_006f8020(), iVar3 != 0)) {
    FUN_0079a000();
    FUN_00797dd0(0x3f800000,1);
  }
  return;
}



// ===== 00952bd0 FUN_00952bd0

void FUN_00952bd0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e4) == '\0') {
    *(undefined1 *)(in_ECX + 0x405) = 1;
    *(undefined4 *)(in_ECX + 0x408) = param_1;
  }
  return;
}



// ===== 00954630 FUN_00954630

void FUN_00954630(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 009552e0 FUN_009552e0

void FUN_009552e0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00955010(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x14;
  return;
}



// ===== 009617a0 FUN_009617a0

void FUN_009617a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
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
  puStack_18 = &LAB_00e6b69e;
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
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 0x7a0) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x79c) + (int)fVar3 * 4);
    }
    else {
      iVar7 = (int)fVar3 - *(int *)(in_ECX + 0x7a0);
      if ((iVar7 < 0) && (*(int *)(in_ECX + 0x7a8) <= iVar7)) {
        return;
      }
    }
    fVar11 = param_1[1];
    fVar3 = *param_1;
    fVar1 = param_1[2];
    local_60 = fVar1 * fVar11;
// ===== 009909e0 FUN_009909e0

void FUN_009909e0(void)

{
  void *pvVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(int **)(in_ECX + 0x58) != (int *)0x0)) {
    piVar3 = *(int **)(in_ECX + 0x58);
    do {
      pvVar1 = (void *)piVar3[2];
      FUN_00990150(pvVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 == *(int **)(in_ECX + 0x58)) {
        *(int **)(in_ECX + 0x58) = piVar2;
      }
      else {
        iRam00000000 = *piVar3;
      }
      if (piVar3 == *(int **)(in_ECX + 0x5c)) {
        *(undefined4 *)(in_ECX + 0x5c) = 0;
      }
      *piVar3 = *(int *)(in_ECX + 0x60);
      *(int **)(in_ECX + 0x60) = piVar3;
      *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// ===== 00992640 FUN_00992640

void FUN_00992640(long param_1,ulong param_2)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = AK::MemoryMgr::Malloc(param_1,param_2);
  in_ECX[2] = pvVar1;
  *in_ECX = in_ECX[2];
  in_ECX[1] = in_ECX[2];
  in_ECX[4] = in_ECX[2] + param_2;
  in_ECX[3] = in_ECX[4];
  return;
}



// ===== 00997040 FUN_00997040

int FUN_00997040(ushort *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ushort uVar1;
  int iVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0x1505;
  uVar1 = *param_1;
  puVar3 = param_1;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 * 0x21 + (uint)uVar1;
    uVar1 = *puVar3;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar4 = *(int *)(in_ECX + 0x104);
  if (iVar4 != *(int *)(in_ECX + 0x108)) {
    do {
      if ((*(int *)(*(int *)(iVar4 + 4) + 4) != 0) &&
         (iVar2 = FUN_009934f0(iVar5,param_1), iVar2 != -1)) {
        LeaveCriticalSection(lpCriticalSection);
        return iVar2;
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)(in_ECX + 0x108));
  }
  LeaveCriticalSection(lpCriticalSection);
  return -1;
}



// ===== 00997760 FUN_00997760

void FUN_00997760(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6327c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  FUN_00992c40();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 00998a40 FUN_00998a40

undefined4 FUN_00998a40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00997880();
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



// ===== 009a0990 FUN_009a0990

undefined4 FUN_009a0990(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *in_ECX + param_1;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar7 * 0xc);
  if (pvVar4 == (void *)0x0) {
    return 0;
  }
  iVar3 = (in_ECX[2] - in_ECX[1]) / 0xc;
  if (in_ECX[1] != 0) {
    if (iVar3 != 0) {
      iVar5 = 0;
      param_1 = iVar3;
      do {
        puVar6 = (undefined4 *)(in_ECX[1] + iVar5);
        puVar1 = (undefined4 *)(iVar5 + (int)pvVar4);
        *puVar1 = *puVar6;
        puVar1[1] = puVar6[1];
        puVar1[2] = puVar6[2];
        iVar5 = iVar5 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  pvVar2 = (void *)((int)pvVar4 + iVar3 * 0xc);
  in_ECX[1] = (int)pvVar4;
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar7;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// ===== 009a1160 FUN_009a1160

void FUN_009a1160(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  iVar1 = iVar2 * 8 + 0xec;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar3 = (undefined4 *)FUN_009926b0(iVar1), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x800000;
    puVar3[1] = DAT_0195aeec;
    *(undefined1 *)(puVar3 + 8) = DAT_0195b090;
    puVar3[2] = DAT_0195b078;
    puVar3[3] = DAT_0195b07c;
    puVar3[4] = DAT_0195b080;
    puVar3[5] = DAT_0195b084;
    puVar3[6] = DAT_0195b088;
    puVar3[7] = DAT_0195b08c;
    *(undefined1 *)(puVar3 + 0xf) = DAT_0195b108;
    puVar3[9] = DAT_0195b0f0;
    puVar3[10] = DAT_0195b0f4;
    puVar3[0xb] = DAT_0195b0f8;
    puVar3[0xc] = DAT_0195b0fc;
    puVar3[0xd] = DAT_0195b100;
    puVar3[0xe] = DAT_0195b104;
    *(undefined1 *)(puVar3 + 0x16) = DAT_0195b180;
    puVar3[0x10] = DAT_0195b168;
    puVar3[0x11] = DAT_0195b16c;
    puVar3[0x12] = DAT_0195b170;
    puVar3[0x13] = DAT_0195b174;
    puVar3[0x14] = DAT_0195b178;
    puVar3[0x15] = DAT_0195b17c;
    *(undefined1 *)(puVar3 + 0x1d) = DAT_0195b1f8;
    puVar3[0x17] = DAT_0195b1e0;
    puVar3[0x18] = DAT_0195b1e4;
    puVar3[0x19] = DAT_0195b1e8;
    puVar3[0x1a] = DAT_0195b1ec;
    puVar3[0x1b] = DAT_0195b1f0;
    puVar3[0x1c] = DAT_0195b1f4;
    *(undefined1 *)(puVar3 + 0x24) = DAT_0195b270;
    puVar3[0x1e] = DAT_0195b258;
    puVar3[0x1f] = DAT_0195b25c;
    puVar3[0x20] = DAT_0195b260;
    puVar3[0x21] = DAT_0195b264;
    puVar3[0x22] = DAT_0195b268;
    puVar3[0x23] = DAT_0195b26c;
    *(undefined1 *)(puVar3 + 0x2b) = DAT_0195b2e8;
    puVar3[0x25] = DAT_0195b2d0;
    puVar3[0x26] = DAT_0195b2d4;
    puVar3[0x27] = DAT_0195b2d8;
    puVar3[0x28] = DAT_0195b2dc;
    puVar3[0x29] = DAT_0195b2e0;
    puVar3[0x2a] = DAT_0195b2e4;
    *(undefined1 *)(puVar3 + 0x32) = DAT_0195b360;
    puVar3[0x2c] = DAT_0195b348;
    puVar3[0x2d] = DAT_0195b34c;
    puVar3[0x2e] = DAT_0195b350;
    puVar3[0x2f] = DAT_0195b354;
    puVar3[0x30] = DAT_0195b358;
    puVar3[0x31] = DAT_0195b35c;
    *(undefined1 *)(puVar3 + 0x39) = DAT_0195b3d8;
    puVar3[0x33] = DAT_0195b3c0;
    puVar3[0x34] = DAT_0195b3c4;
    puVar3[0x35] = DAT_0195b3c8;
    puVar3[0x36] = DAT_0195b3cc;
    puVar3[0x37] = DAT_0195b3d0;
    puVar3[0x38] = DAT_0195b3d4;
    puVar3[0x3a] = iVar2;
    puVar4 = *(undefined4 **)(in_ECX + 0x28);
    uVar5 = 0;
    while ((puVar4 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
      puVar4 = *(undefined4 **)(in_ECX + 0x28 + uVar5 * 4);
    }
// ===== 009a1a40 FUN_009a1a40

undefined4 FUN_009a1a40(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
      uVar1 = FUN_009bb430(param_2,param_3,param_4);
      return uVar1;
    }
  }
  return 2;
}



// ===== 009a3690 FUN_009a3690

undefined4 FUN_009a3690(void)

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



// ===== 009a63d0 FUN_009a63d0

float10 FUN_009a63d0(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c14e0(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)FUN_009c14e0((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c14e0(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)FUN_009c14e0(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a63e3_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a63e3_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// ===== 009a9a80 FUN_009a9a80

void FUN_009a9a80(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != *(int *)(in_ECX + 0xc)) {
    do {
      if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        FUN_009b1050(*(int *)(iVar2 + 0x10));
      }
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != *(int *)(in_ECX + 0xc));
  }
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    iVar1 = *(int *)(in_ECX + 0xc);
    for (; iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
      if (*(int **)(iVar2 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 4) + 4))();
      }
    }
    *(void **)(in_ECX + 0xc) = *(void **)(in_ECX + 8);
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}



// ===== 009a9e70 FUN_009a9e70

void FUN_009a9e70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63534;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0xffffffff;
  in_ECX[7] = in_ECX[7] & 0xffffffa0;
  in_ECX[6] = 0xffffffff;
  in_ECX[8] = 48000;
  in_ECX[9] = 0x1201;
  return;
}



// ===== 009b10e0 FUN_009b10e0

undefined4 FUN_009b10e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b0bd0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 5 <= puVar2)) {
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



// ===== 009b1150 FUN_009b1150

undefined4 FUN_009b1150(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b0cc0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar3;
      if ((puVar3 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar3)) {
        if (puVar3[1] != 0) {
          FUN_009a9b10();
          puVar3[1] = 0;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),puVar3);
      }
    }
    if (*(int *)(in_ECX + 0x18) != 0) {
      if (*(int *)(in_ECX + 0x14) != 0) {
        iVar4 = 0;
        do {
          iVar2 = *(int *)(in_ECX + 0x18);
          if (*(int *)(iVar2 + 4 + iVar4) != 0) {
            FUN_009a9b10();
            *(undefined4 *)(iVar2 + 4 + iVar4) = 0;
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0xc;
        } while (uVar5 < *(uint *)(in_ECX + 0x14));
      }
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// ===== 009bb0e0 FUN_009bb0e0

undefined4 FUN_009bb0e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0xd];
  piVar1 = (int *)in_ECX[0xe];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 4;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      if ((*(byte *)(piVar2 + 3) & 1) == 0) {
        FUN_009aab70();
        (**(code **)(*(int *)piVar2[1] + 8))();
      }
      FUN_0099d0e0(param_1);
      (**(code **)(*in_ECX + 0xec))();
      return 1;
    }
  }
  (**(code **)(*in_ECX + 0xec))();
  return 0xf;
}



// ===== 009bba30 FUN_009bba30

void FUN_009bba30(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// ===== 009be500 FUN_009be500

void FUN_009be500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_009bd310(param_1,param_2,param_3,param_5,param_6,param_8,param_9);
  *in_ECX = &PTR_FUN_00f646a4;
  in_ECX[1] = &PTR_LAB_00f646a0;
  in_ECX[2] = &PTR_FUN_00f64698;
  iVar1 = param_4[4];
  in_ECX[0x52] = iVar1;
  if (iVar1 != 0) {
    w_InterlockedIncrement();
  }
  *(byte *)(in_ECX + 0x67) = *(byte *)(in_ECX + 0x67) & 0xf8 | param_7 & 1;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = in_ECX[0x66] & 0xfffffff0;
  if (in_ECX[0x17] == 0) {
    in_ECX[0x17] = DAT_01106ef4;
    DAT_01106ef4 = DAT_01106ef4 + 1;
  }
  in_ECX[0x34] = param_4[5];
  if (in_ECX[0x14] == 0) {
    in_ECX[0x14] = *param_4;
    *param_4 = 0;
    *(byte *)(in_ECX + 0x16) =
         *(byte *)(in_ECX + 0x16) ^ (*(byte *)(param_4 + 3) ^ *(byte *)(in_ECX + 0x16)) & 1;
  }
  if (in_ECX[0x15] == 0) {
    in_ECX[0x15] = param_4[1];
    param_4[1] = 0;
    *(byte *)(in_ECX + 0x16) =
         *(byte *)(in_ECX + 0x16) ^
         (*(char *)((int)param_4 + 0xd) << 1 ^ *(byte *)(in_ECX + 0x16)) & 2;
  }
  in_ECX[0x53] = 0;
  FUN_009be410(param_6);
  return;
}



// ===== 009c5290 FUN_009c5290

void FUN_009c5290(ushort param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = (uint)param_1 * 0x32;
  in_ECX[2] = (uint)param_1 * 0x32;
  *in_ECX = &PTR_FUN_00f64ce0;
  *(ushort *)(in_ECX + 3) = param_1;
  *(ushort *)((int)in_ECX + 0xe) = param_1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0xffffffff;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  return;
}



// ===== 009c9480 FUN_009c9480

int FUN_009c9480(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    return 0x1f;
  }
  *param_3 = 0;
  puVar1 = (undefined4 *)FUN_009c7590(500,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 2;
  }
  else {
    *puVar1 = &PTR_FUN_00f651fc;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[5] = &PTR_LAB_00f65154;
    puVar1[2] = 0xffffffff;
    puVar1[3] = DAT_0195afec;
    DAT_0195afec = DAT_0195afec + 1;
    iVar2 = FUN_009cc6b0();
    if (iVar2 == 1) {
      iVar2 = FUN_009ce350(param_1,1);
      *param_3 = puVar1;
      return iVar2;
    }
    if (iVar2 == 0x2e) {
      return 0x2e;
    }
    FUN_009cc940();
    FUN_009cc770();
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  }
  FUN_009bba00();
  FUN_009bb9c0(1);
  *param_3 = 0;
  return iVar2;
}



// ===== 009d7370 FUN_009d7370

void FUN_009d7370(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x18));
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  if (*(undefined4 **)(in_ECX + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x14))(&PTR_PTR_0110c810);
    for (puVar1 = DAT_01106ddc; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == *(int *)(in_ECX + 0x28)) {
        if (puVar1 != (undefined4 *)0xfffffff0) {
          puVar1[10] = puVar1[10] + -1;
        }
        break;
      }
    }
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
    (*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x1c) + 4))(1);
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x1c));
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 009d9060 FUN_009d9060

void FUN_009d9060(byte param_1)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// ===== 009f6080 FUN_009f6080

undefined4 FUN_009f6080(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iStack_3c = piVar2[7];
  iStack_38 = piVar2[8];
  iStack_34 = piVar2[9];
  iStack_30 = piVar2[10];
  iStack_2c = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar3 = piVar2[0x17];
  (**(code **)(*piVar2 + 0x18))();
  if ((char)iVar3 != '\0') {
    FUN_009f5660(0,&iStack_3c);
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    *(undefined1 *)(piVar2 + 0x17) = 0;
    (**(code **)(*piVar2 + 0x18))();
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iStack_28 = piVar2[0xc];
  iStack_24 = piVar2[0xd];
  iStack_20 = piVar2[0xe];
  iStack_1c = piVar2[0xf];
  iStack_18 = piVar2[0x10];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  cVar1 = *(char *)((int)piVar2 + 0x5d);
  (**(code **)(*piVar2 + 0x18))();
  if (cVar1 != '\0') {
    FUN_009f5660(1,&iStack_28);
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    *(undefined1 *)((int)piVar2 + 0x5d) = 0;
    (**(code **)(*piVar2 + 0x18))();
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iStack_14 = piVar2[0x11];
  iStack_10 = piVar2[0x12];
  iStack_c = piVar2[0x13];
  iStack_8 = piVar2[0x14];
  iStack_4 = piVar2[0x15];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  cVar1 = *(char *)((int)piVar2 + 0x5e);
  (**(code **)(*piVar2 + 0x18))();
  if (cVar1 != '\0') {
    FUN_009f5660(2,&iStack_14);
    piVar2 = *(int **)(in_ECX + 4);
// ===== 00a405e0 FUN_00a405e0

void FUN_00a405e0(float *param_1,float *param_2,float param_3)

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
  float *in_ECX;
  
  fVar10 = 1.0 - param_3;
  *in_ECX = *param_2 * param_3 + fVar10 * *param_1;
  in_ECX[1] = param_2[1] * param_3 + param_1[1] * fVar10;
  in_ECX[2] = param_2[2] * param_3 + param_1[2] * fVar10;
  in_ECX[3] = param_2[3] * param_3 + fVar10 * param_1[3];
  fVar9 = param_3;
  if (param_2[7] * param_1[7] +
      param_2[6] * param_1[6] + param_2[4] * param_1[4] + param_2[5] * param_1[5] < 0.0) {
    fVar9 = -param_3;
  }
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_2[7];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  FUN_0061bf20();
  in_ECX[4] = fVar9 * fVar1 + fVar10 * fVar5;
  in_ECX[5] = fVar6 * fVar10 + fVar2 * fVar9;
  in_ECX[6] = fVar7 * fVar10 + fVar3 * fVar9;
  in_ECX[7] = fVar10 * fVar8 + fVar9 * fVar4;
  in_ECX[8] = fVar10 * param_1[8] + param_3 * param_2[8];
  in_ECX[9] = param_2[9] * param_3 + param_1[9] * fVar10;
  in_ECX[10] = param_2[10] * param_3 + param_1[10] * fVar10;
  in_ECX[0xb] = fVar10 * param_1[0xb] + param_2[0xb] * param_3;
  return;
}



// ===== 00a4e320 FUN_00a4e320

void FUN_00a4e320(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  TlsGetValue(DAT_0195b754);
  iVar3 = FUN_00a49ed0(pcVar2 + (1 - (int)(param_1 + 1)),0x14);
  iVar3 = iVar3 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}



// ===== 00a4eab0 FUN_00a4eab0

void FUN_00a4eab0(int *param_1,char param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = FUN_00a4e400();
  iVar1 = iVar1 + 0xc;
  iVar2 = 0;
  if (*(int *)(*in_ECX + -0xc) < 1) {
    *param_1 = iVar1;
    return;
  }
  do {
    if ((*(char *)(iVar2 + iVar1) == param_2) &&
       (*(undefined1 *)(iVar2 + iVar1) = param_3, param_4 == 0)) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < *(int *)(*in_ECX + -0xc));
  *param_1 = iVar1;
  return;
}



// ===== 00a878a0 FUN_00a878a0

void FUN_00a878a0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a87830;
  local_10 = Havok::hk_00a89d60;
  local_c = Havok::hk_00a89910;
  local_8 = Havok::hk_00a89b30;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,10,0xffffffff);
  local_14 = &LAB_00a877d0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,10);
  return;
}



// ===== 00a8db10 FUN_00a8db10

void FUN_00a8db10(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8d990;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,0xffffffff);
  local_14 = &LAB_00a8b4e0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,0x13);
  local_14 = &LAB_00a8d9f0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,0x13);
  return;
}



// ===== 00a9a160 FUN_00a9a160

void FUN_00a9a160(undefined1 param_1,undefined1 param_2,undefined4 param_3)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  char *pcVar4;
  short local_c [6];
  
  if (DAT_01161ae0 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar4 = "TYPE_LIN_FRICTION";
    FUN_00bd9210("TYPE_LIN_FRICTION",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar4,psVar1);
    DAT_01161ae0 = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ae0;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"frictionAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_2;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"maxFrictionForce");
  puVar3 = (undefined4 *)FUN_00bd9150(0);
  *puVar3 = param_3;
  return;
}



// ===== 00aa00e0 FUN_00aa00e0

void FUN_00aa00e0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0xc),iVar1 * 8,0x15);
  }
  FUN_00a4d8b0();
  return;
}



// ===== 00aa0940 FUN_00aa0940

void FUN_00aa0940(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_1d;
  float local_1c;
  
  FUN_00bd9080(param_2,"minForce");
  FUN_00bd9080(param_2,"maxForce");
  FUN_00bd9080(param_1,"maxForce");
  pcVar1 = (char *)FUN_00bd90f0(&local_1d);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd90f0(&local_1d);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)FUN_00bd90f0(&local_1d);
      if (*pcVar1 != '\0') {
        pfVar2 = (float *)FUN_00bd9150(0);
        local_1c = -*pfVar2;
        pfVar2 = (float *)FUN_00bd9150(0);
        *pfVar2 = local_1c;
        puVar3 = (undefined4 *)FUN_00bd9150(0);
        puVar4 = (undefined4 *)FUN_00bd9150(0);
        *puVar4 = *puVar3;
      }
    }
  }
  return;
}



// ===== 00aa4330 FUN_00aa4330

void FUN_00aa4330(void)

{
  int *piVar1;
  char *pcVar2;
  int unaff_ESI;
  int *unaff_EDI;
  char cStack_18;
  char cStack_15;
  int iStack_10;
  undefined4 uStack_4;
  
  iStack_10 = (int)&uStack_4 + 3;
  (**(code **)(*unaff_EDI + 0x1c))();
  piVar1 = unaff_EDI + 4;
  pcVar2 = (char *)(**(code **)(*(int *)(uStack_4 + 8) + 4))(&uStack_4);
  cStack_15 = (char)((uint)piVar1 >> 0x18);
  cStack_18 = (char)piVar1;
  if (*pcVar2 == '\0') {
    if (cStack_15 != '\0') {
      (**(code **)(*unaff_EDI + 0x20))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x1c))(&iStack_10,piVar1);
      if (cStack_18 != '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x20))(piVar1);
      }
    }
  }
  else {
    if (cStack_15 == '\0') {
      (**(code **)(*unaff_EDI + 0x18))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x1c))(&iStack_10,piVar1);
      if (cStack_18 == '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x18))(piVar1);
        return;
      }
    }
  }
  return;
}



// ===== 00aabfb0 FUN_00aabfb0

void FUN_00aabfb0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aac1f0 FUN_00aac1f0

void FUN_00aac1f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ac0740 FUN_00ac0740

void FUN_00ac0740(void)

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



// ===== 00ac3780 FUN_00ac3780

void FUN_00ac3780(void)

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



// ===== 00ac3820 FUN_00ac3820

void FUN_00ac3820(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fff) * 0x30,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// ===== 00ad00d0 FUN_00ad00d0

void FUN_00ad00d0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char local_ad;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  int local_94;
  int local_90;
  undefined1 local_8c [64];
  undefined1 *local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 local_40 [64];
  
  uVar6 = param_2;
  uVar8 = (uint)*(byte *)(param_1 + 0xa8);
  if (uVar8 != param_2) {
    if ((param_2 == 7) || (local_ad = '\x01', param_2 == 6)) {
      local_ad = '\0';
    }
    if ((uVar8 == 7) || (uVar8 == 6)) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
    if (((local_ad == '\0') || (cVar7 != '\0')) || (*(int *)(param_1 + 0x1c0) != 0)) {
      FUN_00ac1810();
      iVar2 = *(int *)(param_1 + 8);
      if ((iVar2 == 0) || ((uVar8 == 7) == (uVar6 == 7))) {
        hkMaxSizeMotion::ctor_dtor(param_1,uVar6,local_ad,cVar7,iVar2);
        if (iVar2 != 0) {
          FUN_00aa6d70(param_1,param_4,1);
        }
      }
      else {
        local_98 = local_8c;
        *(undefined1 *)(iVar2 + 0x89) = 0;
        local_94 = 0;
        local_4c = local_40;
        local_48 = 0;
        local_a4 = 0;
        *(undefined1 *)(iVar2 + 0x88) = 1;
        local_90 = -0x7ffffff0;
        local_44 = -0x7ffffff0;
        local_a8 = local_9c;
        local_a0 = -0x7fffffff;
        local_ac = 0x200;
        FUN_00acd5e0(param_1,&local_98);
        if (uVar6 == 7) {
          FUN_00acef20(iVar2,param_1,&local_4c);
        }
        else {
          FUN_00acd470(iVar2,param_1,&local_4c);
        }
        FUN_00acd1e0(*(int *)(param_1 + 0x90) + 0x5c,param_1,&local_ac,uVar6);
        if ((uVar8 != 7) && (iVar9 = *(int *)(param_1 + 0x90), 2 < *(int *)(iVar9 + 0x50))) {
          *(byte *)(iVar9 + 0x27) = *(byte *)(iVar9 + 0x27) & 0xfd | 1;
        }
        FUN_00acdef0(iVar2,param_1);
        hkMaxSizeMotion::ctor_dtor(param_1,uVar6,local_ad,cVar7,iVar2);
        FUN_00acd2f0(iVar2,param_1,param_3);
        FUN_00acf0f0(iVar2,param_1,&local_4c);
        iVar9 = 0;
        *(undefined1 *)(iVar2 + 0x89) = 1;
// ===== 00ae28f0 FUN_00ae28f0

undefined4 FUN_00ae28f0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe0);
}



// ===== 00ae7c50 FUN_00ae7c50

void FUN_00ae7c50(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = -0x80000000;
  FUN_00b29a60(param_1,&local_18);
  if (local_14 < 1) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    local_8 = local_14;
    local_c = local_18;
    local_4 = 0x10;
    FUN_00ae7bd0(&local_c,param_2,1);
  }
  iVar1 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_18,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00ae9130 FUN_00ae9130

void FUN_00ae9130(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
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
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_40;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_50 = param_3;
  local_40 = 1.0 / *(float *)(param_1 + 0x1c);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0x10;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_60 = local_40 * 16777216.0;
  local_20 = *param_2 - *(float *)(param_1 + 0x10);
  local_1c = param_2[1] - *(float *)(param_1 + 0x14);
  local_18 = param_2[2] - *(float *)(param_1 + 0x18);
  local_30 = param_4;
  local_20 = local_20 + local_20;
  local_1c = local_1c + local_1c;
  local_18 = local_18 + local_18;
  local_14 = param_2[3] + param_2[3];
  local_5c = local_60;
  local_58 = local_60;
  local_54 = local_60;
  FUN_00aecba0(&local_88,*(undefined4 *)(param_1 + 0x20),&local_70);
  return;
}



// ===== 00aef470 FUN_00aef470

void FUN_00aef470(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_ECX;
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
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0x10;
  in_ECX[4] = local_20;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_20 = local_20 * 16777216.0;
  fVar2 = *param_2 - *(float *)(param_1 + 0x10);
  fVar3 = param_2[1] - *(float *)(param_1 + 0x14);
  fVar4 = param_2[2] - *(float *)(param_1 + 0x18);
  in_ECX[0xc] = fVar2 + fVar2;
  in_ECX[0xd] = fVar3 + fVar3;
  in_ECX[0xe] = fVar4 + fVar4;
  in_ECX[0xf] = param_2[3] + param_2[3];
  in_ECX[8] = param_4;
  local_1c = local_20;
  local_18 = local_20;
  local_14 = local_20;
  FUN_00aecba0(&local_48,uVar1,&local_30);
  return;
}



// ===== 00af1cd0 FUN_00af1cd0

void FUN_00af1cd0(int param_1,float *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(int *)(in_ECX + 0x10) = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  *(float *)(in_ECX + 0x14) = 1.0 / *(float *)(param_1 + 0x1c);
  local_1c = *(float *)(param_1 + 0x1c) * 1.5258789e-05;
  local_50 = local_1c * (*param_2 - *(float *)(param_1 + 0x10));
  local_4c = (param_2[1] - *(float *)(param_1 + 0x14)) * local_1c;
  local_48 = (param_2[2] - *(float *)(param_1 + 0x18)) * local_1c;
  local_44 = (param_2[3] - *(float *)(param_1 + 0x1c)) * local_1c;
  local_40 = (param_2[4] - *(float *)(param_1 + 0x10)) * local_1c;
  local_3c = (param_2[5] - *(float *)(param_1 + 0x14)) * local_1c;
  local_38 = (param_2[6] - *(float *)(param_1 + 0x18)) * local_1c;
  local_34 = local_1c * (param_2[7] - *(float *)(param_1 + 0x1c));
  *(float *)(in_ECX + 0x20) = *param_2;
  *(float *)(in_ECX + 0x24) = param_2[1];
  *(float *)(in_ECX + 0x28) = param_2[2];
  *(float *)(in_ECX + 0x2c) = param_2[3];
  *(float *)(in_ECX + 0x30) = param_2[4];
  *(float *)(in_ECX + 0x34) = param_2[5];
  *(float *)(in_ECX + 0x38) = param_2[6];
  *(float *)(in_ECX + 0x3c) = param_2[7];
  *(float *)(in_ECX + 0x40) = param_2[8];
  *(float *)(in_ECX + 0x44) = param_2[9];
  *(undefined1 *)(in_ECX + 0x50) = 0;
  local_18 = 0;
  local_20 = 0;
  local_14 = 0;
  FUN_00af0870(&local_30,uVar1,&local_50,0);
  return;
}



// ===== 00af6b00 FUN_00af6b00

void FUN_00af6b00(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  ushort uVar4;
  uint *puVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  float fVar14;
  bool bVar15;
  int *piVar16;
  ushort uVar17;
  LPVOID pvVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  int *piVar25;
  undefined4 *puStack_86c;
  float local_868;
  uint *local_864;
  int local_860;
  uint *local_85c;
  int local_858;
  uint local_850;
  float local_840;
  float local_83c;
  float local_838;
  undefined4 uStack_834;
  uint uStack_830;
  uint uStack_82c;
  float local_820;
  float local_81c;
  ushort auStack_812 [257];
  undefined1 local_610 [512];
  ushort auStack_410 [256];
  undefined1 auStack_210 [524];
  
  puVar5 = (uint *)param_3[0xc18];
  iVar24 = *(int *)*param_1;
  local_864 = puVar5 + 0x102;
  local_858 = 0;
  local_860 = 0;
  if (local_864 < (uint *)*puVar5) {
    local_85c = local_864;
    do {
      pfVar6 = (float *)*local_85c;
      puVar23 = puVar5 + 2;
      puVar2 = (uint *)puVar5[1];
      auStack_410[local_860] = 0xffff;
      bVar15 = false;
      if (puVar23 < puVar2) {
        do {
          pfVar7 = (float *)*puVar23;
          if (pfVar6 != pfVar7) {
            local_840 = *pfVar7 - *pfVar6;
            local_83c = pfVar7[1] - pfVar6[1];
            local_838 = pfVar7[2] - pfVar6[2];
            local_820 = pfVar6[6] * local_838 + pfVar6[4] * local_840 + pfVar6[5] * local_83c;
            local_81c = pfVar7[5] * local_83c + pfVar7[4] * local_840 + pfVar7[6] * local_838;
            fVar19 = pfVar7[6] * pfVar6[6] + pfVar6[4] * pfVar7[4] + pfVar7[5] * pfVar6[5];
            fVar20 = (fVar19 - 1.0) * *(float *)(iVar24 + 0x10);
            fVar3 = -local_81c + fVar20;
            fVar14 = *(float *)(iVar24 + 0x10) + 0.0;
            if ((fVar3 <= fVar14) && ((fVar19 <= 0.9999 || (pfVar7[8] != 9.18341e-41)))) {
              if ((pfVar7[8] != 9.18341e-41) ||
                 (((0.8 <= fVar19 || (0.1 <= fVar3 + fVar20 + local_820)) ||
                  (fVar14 = -fVar14, fVar14 + fVar14 <= pfVar7[7] + pfVar6[7])))) {
                local_868 = 0.0;
// ===== 00afb2e0 FUN_00afb2e0

void FUN_00afb2e0(float *param_1,float param_2,float *param_3,float param_4,float *param_5,
                 float param_6,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  float10 fVar23;
  float local_124;
  float local_120;
  int local_11c;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0 [11];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a0 [7];
  float local_84;
  float local_80 [4];
  float local_70 [4];
  float local_60 [4];
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_100 = param_3[8] - param_3[4];
  local_fc = param_3[9] - param_3[5];
  fVar2 = param_3[10] - param_3[6];
  fVar3 = *param_3 - param_3[8];
  fVar4 = param_3[1] - param_3[9];
  fVar5 = param_3[2] - param_3[10];
  fVar1 = param_5[3];
  fVar6 = fVar1 * (local_fc * fVar5 - fVar4 * fVar2);
  fVar8 = fVar1 * (fVar3 * fVar2 - local_100 * fVar5);
  fVar7 = fVar1 * (local_100 * fVar4 - fVar3 * local_fc);
  fVar1 = fVar1 * 0.0;
  local_c0 = fVar6;
  local_bc = fVar8;
// ===== 00b15a80 FUN_00b15a80

void FUN_00b15a80(float *param_1,byte *param_2,float *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  float fVar13;
  int *piVar14;
  char *pcVar15;
  int in_ECX;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  byte *pbVar19;
  uint auStack_420 [56];
  int *piStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  uint uStack_330;
  float *pfStack_32c;
  int iStack_328;
  int iStack_324;
  float *pfStack_320;
  byte *pbStack_31c;
  float *pfStack_318;
  float *pfStack_314;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  int local_2e0;
  uint local_2dc;
  uint local_2d8;
  undefined4 uStack_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  int local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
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
// ===== 00b2fd10 FUN_00b2fd10

void FUN_00b2fd10(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if ((int)(param_4[2] & 0x3fffffffU) < iVar4) {
    iVar5 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    FUN_00a4dbe0(param_4,iVar5,2);
  }
  param_4[1] = iVar4;
  iVar4 = *(int *)(param_3 + 8);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 8);
      if ((*(short *)((int)puVar1 + 6) == 1) || (*(short *)((int)puVar1 + 6) == 2)) {
        *(undefined2 *)(*param_4 + iVar5 * 2) = *(undefined2 *)(param_3 + 8);
        if (*(uint *)(param_3 + 8) == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          FUN_00a4dc60((int *)(param_3 + 4),8);
        }
        iVar2 = *(int *)(param_3 + 8);
        iVar3 = *(int *)(param_3 + 4);
        *(undefined4 *)(iVar3 + iVar2 * 8) = *puVar1;
        *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = puVar1[1];
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      }
      else {
        *(undefined2 *)(*param_4 + iVar5 * 2) = 0xffff;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
  if (iVar4 < *(int *)(param_3 + 8)) {
    do {
      iVar5 = *(int *)(param_3 + 4) + iVar4 * 8;
      *(undefined2 *)(iVar5 + 2) = *(undefined2 *)(*param_4 + (uint)*(ushort *)(iVar5 + 2) * 2);
      iVar4 = iVar4 + 1;
      *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(*param_4 + (uint)*(ushort *)(iVar5 + 4) * 2);
    } while (iVar4 < *(int *)(param_3 + 8));
  }
  return;
}



// ===== 00b335e0 FUN_00b335e0

void FUN_00b335e0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(param_1[1] * 8,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00b41490 FUN_00b41490

void FUN_00b41490(undefined1 *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  fVar1 = ABS(in_ECX[1] - param_2[1]);
  fVar2 = ABS(in_ECX[2] - param_2[2]);
  bVar5 = 8;
  if (param_3 < ABS(*in_ECX - *param_2)) {
    bVar5 = 0;
  }
  if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
    fVar1 = ABS(in_ECX[4] - param_2[4]);
    fVar2 = ABS(in_ECX[5] - param_2[5]);
    fVar3 = ABS(in_ECX[6] - param_2[6]);
    bVar5 = 8;
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar5 = 0;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
    if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 2;
    }
    if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
      fVar1 = ABS(in_ECX[8] - param_2[8]);
      fVar2 = ABS(in_ECX[9] - param_2[9]);
      fVar3 = ABS(in_ECX[10] - param_2[10]);
      if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 4;
      }
      if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 2;
      }
      if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
        *param_1 = 1;
        return;
      }
    }
  }
  *param_1 = 0;
  return;
// ===== 00b442e0 FUN_00b442e0

void FUN_00b442e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x3e2e147b;
  in_ECX[1] = 0;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0x3f19999a;
  in_ECX[4] = 0x3d4ccccd;
  in_ECX[5] = 0x3fb33333;
  in_ECX[6] = 0x3fe66666;
  in_ECX[7] = 0x3dcccccd;
  in_ECX[8] = 0x3e99999a;
  in_ECX[9] = 0x3e99999a;
  in_ECX[10] = 0x3cf5c28f;
  in_ECX[0xb] = 0x3dcccccd;
  return;
}



// ===== 00b4c1b0 FUN_00b4c1b0

void FUN_00b4c1b0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[1];
  if (0 < iVar2) {
    do {
      FUN_00b50730();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// ===== 00b4d1e0 FUN_00b4d1e0

void FUN_00b4d1e0(undefined4 *param_1)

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



// ===== 00b4e090 FUN_00b4e090

void FUN_00b4e090(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b5f630 FUN_00b5f630

void FUN_00b5f630(float param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  int in_ECX;
  
  *param_3 = *(float *)(in_ECX + 0x68) / *(float *)(in_ECX + 100);
  param_3[1] = *(float *)(in_ECX + 0x6c) / *(float *)(in_ECX + 100);
  param_3[2] = *(float *)(in_ECX + 0x70) / *(float *)(in_ECX + 100);
  *param_4 = param_2 * (*(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x78));
  param_4[5] = (*(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x74)) * param_2;
  param_4[10] = (*(float *)(in_ECX + 0x78) + *(float *)(in_ECX + 0x74)) * param_2;
  param_2 = -param_2;
  fVar1 = param_2 * *(float *)(in_ECX + 0x80);
  param_4[1] = fVar1;
  param_4[4] = fVar1;
  fVar1 = *(float *)(in_ECX + 0x84) * param_2;
  param_4[6] = fVar1;
  param_4[9] = fVar1;
  param_2 = param_2 * *(float *)(in_ECX + 0x88);
  param_4[8] = param_2;
  param_4[2] = param_2;
  *param_4 = *param_4 - param_1 * (param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  param_4[5] = param_4[5] - param_1 * (*param_3 * *param_3 + param_3[2] * param_3[2]);
  param_4[10] = param_4[10] - param_1 * (*param_3 * *param_3 + param_3[1] * param_3[1]);
  fVar1 = *param_3 * param_1 * param_3[1] + param_4[1];
  param_4[1] = fVar1;
  param_4[4] = fVar1;
  fVar1 = param_3[1] * param_1 * param_3[2] + param_4[6];
  param_4[6] = fVar1;
  param_4[9] = fVar1;
  fVar1 = param_1 * param_3[2] * *param_3 + param_4[8];
  param_4[8] = fVar1;
  param_4[2] = fVar1;
  return;
}



// ===== 00b70b50 FUN_00b70b50

void FUN_00b70b50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x10))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b75378 FUN_00b75378

undefined4 FUN_00b75378(int *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (short *)0x0) {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
    if (iVar3 != 0) {
      iVar3 = FUN_00b752df(iVar3 * 2 + 2);
      if (iVar3 == 0) {
        return 0x8007000e;
      }
      iVar4 = iVar3 - (int)param_2;
      do {
        sVar1 = *param_2;
        *(short *)(iVar4 + (int)param_2) = sVar1;
        param_2 = param_2 + 1;
      } while (sVar1 != 0);
      goto LAB_00b753c5;
    }
  }
  iVar3 = 0;
LAB_00b753c5:
  *param_1 = iVar3;
  return 0;
}



// ===== 00b767d8 FUN_00b767d8

int FUN_00b767d8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 4)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b73dec(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b77898 FUN_00b77898

undefined4 FUN_00b77898(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_00b75505(param_2,&local_8);
  if (((local_8 == 0) || (*param_3 != 3)) || ((uint)param_3[1] < *(uint *)(local_8 + 0x14))) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(local_8 + 8) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b78437 FUN_00b78437

void FUN_00b78437(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b73dcf();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b7847c FUN_00b7847c

void FUN_00b7847c(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b76649();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b7ad10 FUN_00b7ad10

void FUN_00b7ad10(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[1]) {
      do {
        FUN_00b751b5();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[1]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b7bdd2 FUN_00b7bdd2

undefined4 FUN_00b7bdd2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  
  uVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  iVar4 = 0;
  if ((((uVar2 != 0) && ((uVar2 & 0xffff) < DAT_019874e4)) &&
      (psVar3 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(uVar2 >> 0x10))) {
    iVar4 = *(int *)(psVar3 + 2);
  }
  InterlockedIncrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
  FUN_00b7ba3b(iVar4,param_2);
  InterlockedDecrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
  puVar1 = *(undefined4 **)(iVar4 + 0xc);
  if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
    FUN_00b7ac66(*puVar1);
  }
  return 0;
}



// ===== 00b831e4 FUN_00b831e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b831e4(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_0198861c & 1) == 0) {
    _DAT_0198861c = _DAT_0198861c | 1;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    FUN_00b85c99(&DAT_01988608,&local_10);
    FUN_0098982e(&LAB_00f014ab);
  }
  return &DAT_01988608;
}



// ===== 00b843d8 FUN_00b843d8

undefined4 FUN_00b843d8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b820ff(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b836b3(iVar1);
  }
  return uVar2;
}



// ===== 00b86dc9 FUN_00b86dc9

undefined4 FUN_00b86dc9(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00b86d2d(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// ===== 00b885d3 FUN_00b885d3

void FUN_00b885d3(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b88690 FUN_00b88690

void FUN_00b88690(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b89365 FUN_00b89365

undefined4 FUN_00b89365(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b8882e(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b8c991 FUN_00b8c991

int FUN_00b8c991(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    iVar3 = in_ECX[0x22];
    if ((int)in_ECX[0x1b] <= (int)in_ECX[0x22]) {
      iVar3 = in_ECX[0x1b];
    }
  }
  else {
    FUN_00b88dfc(*in_ECX,&local_c,&local_8);
    iVar1 = in_ECX[0x1b];
    iVar2 = iVar1;
    do {
      iVar3 = iVar2;
      iVar2 = iVar3 + -1;
      if (iVar2 < 0) goto LAB_00b8ca24;
      FUN_00b8c4e6(iVar2,&local_14,&local_20);
    } while (((in_ECX[0x18] != 0) || (local_8 < local_10 + local_1c)) &&
            ((in_ECX[0x18] != 1 || (local_c < local_14 + local_20))));
    if (iVar3 == 0) {
LAB_00b8ca24:
      iVar3 = in_ECX[0x22];
      iVar2 = iVar3;
      if (iVar1 <= iVar3) {
        iVar2 = iVar1;
      }
      if (iVar2 < 2) {
        if (iVar1 <= iVar3) {
          iVar3 = iVar1;
        }
      }
      else {
        iVar3 = 1;
      }
    }
  }
  return iVar3;
}



// ===== 00b8ef49 FUN_00b8ef49

int FUN_00b8ef49(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  piVar1 = in_ECX + 7;
  if (*piVar1 != 0) {
    FUN_00ba4908(*piVar1);
    *piVar1 = 0;
  }
  local_8 = 0;
  iVar2 = FUN_00b8be3d(&local_8,*in_ECX,in_ECX[2]);
  if (-1 < iVar2) {
    iVar2 = FUN_00ba5f91(local_8,piVar1);
    FUN_00427720(local_8);
  }
  return iVar2;
}



// ===== 00b958d8 FUN_00b958d8

int FUN_00b958d8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x1f) {
    if (uVar1 == 0x1e) {
      *(undefined4 *)(param_1 + 8) = 1;
      if ((*(byte *)(in_ECX + 0xe) & 8) == 0) {
        return 0;
      }
      FUN_00b8551d(*in_ECX,0xaabbccdd);
      return 0;
    }
    if (uVar1 < 0x11) {
      if (uVar1 == 0x10) {
        iVar2 = *(int *)(param_1 + 0x10);
        iVar4 = FUN_00b75b31(*in_ECX,DAT_019871c4);
        if (iVar4 == 0) {
          return 0;
        }
        FUN_00b75505(iVar4,&param_1);
        if (param_1 == 0) {
          return 0;
        }
        FUN_00b89dce(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        FUN_00b89b2f(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        return 0;
      }
      if (uVar1 == 4) {
        iVar2 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871d0);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_00b8aa24(*in_ECX,iVar2,in_ECX + 0x14);
        iVar4 = FUN_00b80c74(iVar2);
        if (iVar4 == 0) {
          return 0;
        }
        param_1 = FUN_00b75ba6(iVar2);
        iVar2 = FUN_00b94c37(&param_1);
        if (iVar2 == 0) {
          return -0x7ff8fff2;
        }
        return 0;
      }
      if (uVar1 == 10) {
        in_ECX[0xe] = in_ECX[0xe] | 0x20;
        return 0;
      }
      if (uVar1 == 0xc) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        uVar5 = *puVar8;
        uVar6 = FUN_00b75ba6(*in_ECX);
        FUN_00b8a296(2,uVar6,uVar5);
        iVar2 = FUN_00b8aaa2();
        if (iVar2 == 0) {
          in_ECX[2] = 0;
        }
        else {
          iVar2 = thunk_FUN_00b8275b(in_ECX[2],*(undefined1 *)(puVar8 + 1));
          if (-1 < iVar2) {
            return 0;
// ===== 00b982a0 FUN_00b982a0

int * FUN_00b982a0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  
  iVar5 = in_ECX[2];
  if (iVar5 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar2 = param_1 * 0x2c + 8 + iVar5;
    if ((uint)in_ECX[1] < uVar2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*in_ECX + iVar5);
      in_ECX[2] = uVar2;
      iVar5 = 0;
      *piVar4 = param_1;
      piVar4[1] = 0x2c;
      if (0 < param_1) {
        do {
          iVar3 = piVar4[1] * iVar5 + 8 + (int)piVar4;
          FUN_00b970c6(iVar3);
          puVar1 = (uint *)(iVar3 + 0x24);
          *puVar1 = *puVar1 | 2;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1);
      }
    }
  }
  return piVar4;
}



// ===== 00b9a07d FUN_00b9a07d

int FUN_00b9a07d(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  pbVar1 = param_3;
  if ((*param_3 & 4) == 0) {
    return 0;
  }
  FUN_00b85c4f(local_1c);
  iVar2 = FUN_00b75993(param_1,*(undefined4 *)(pbVar1 + 4),0,local_1c);
  if (iVar2 < 0) {
    thunk_FUN_00b85cb4(local_1c);
    return iVar2;
  }
  param_3 = (byte *)0x0;
  local_8 = 0;
  iVar3 = 0;
  iVar2 = FUN_00b86254(local_1c,&local_8);
  if ((-1 < iVar2) && (iVar2 = FUN_00b75bf5(&param_3,*param_4), -1 < iVar2)) {
    iVar2 = FUN_00427700(8);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00b99efe(param_3,local_8);
    }
    if (iVar3 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = FUN_00b99af3(iVar3);
      if (-1 < iVar2) goto LAB_00b9a141;
    }
  }
  FUN_00427720(iVar3);
  FUN_00427720(param_3);
  FUN_00427720(local_8);
LAB_00b9a141:
  thunk_FUN_00b85cb4(local_1c);
  return iVar2;
}



// ===== 00b9b0f0 FUN_00b9b0f0

void FUN_00b9b0f0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 3;
  *in_ECX = &PTR_FUN_00ff28fc;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  return;
}



// ===== 00b9d4f6 FUN_00b9d4f6

void FUN_00b9d4f6(int param_1,undefined4 *param_2)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0x10 + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
  }
  return;
}



// ===== 00b9d861 FUN_00b9d861

void FUN_00b9d861(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b9ad48();
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 2;
  *(undefined4 *)(in_ECX + 0x24) = 0xfffe;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x4c);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined2 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  return;
}



// ===== 00b9e2ff FUN_00b9e2ff

undefined4 FUN_00b9e2ff(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    uVar2 = FUN_00b9d058((*(int *)(*(int *)(param_1 + 0x10) + 8) / 0x78) * -3);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba2a2e FUN_00ba2a2e

undefined4 FUN_00ba2a2e(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = 0;
  if (param_1 != in_ECX[0x2a]) {
    uVar1 = (**(code **)(*(int *)*in_ECX + 0x20))((int *)*in_ECX,0,param_1);
    in_ECX[0x2a] = param_1;
  }
  return uVar1;
}



// ===== 00ba47d5 FUN_00ba47d5

undefined4 FUN_00ba47d5(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_00ba3794();
    FUN_00427720(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba4d5f FUN_00ba4d5f

undefined4 FUN_00ba4d5f(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba2b29(param_2);
  }
  return uVar1;
}



// ===== 00ba6060 FUN_00ba6060

undefined4 FUN_00ba6060(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_00ba3293();
    FUN_00427720(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba66cf FUN_00ba66cf

int FUN_00ba66cf(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar2 = FUN_00ba3246();
  in_ECX[2] = iVar2;
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
  piVar1 = in_ECX + 4;
  iVar2 = (**(code **)(*piVar3 + 4))(piVar3,param_2,param_3,piVar1);
  in_ECX[3] = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_00ba6083(0x80,param_2,param_3,piVar1);
    if (-1 < iVar2) {
      piVar3 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
      iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,param_2,param_3,*piVar1,in_ECX + 3);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00ba85b8 FUN_00ba85b8

void FUN_00ba85b8(void)

{
  FUN_00ba740a();
  return;
}



// ===== 00bb4ef2 FUN_00bb4ef2

int FUN_00bb4ef2(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint _Size;
  int iVar3;
  
  *param_3 = 0;
  if (*(int *)(*param_1 + 0x10) != 0) {
    iVar2 = FUN_00bb4cf2(param_1,param_2,param_3);
    return iVar2;
  }
  if (*(short *)((int)param_1 + 0x162) == 1) {
    param_2 = FUN_00bb4243();
    iVar2 = FUN_00bb4243();
  }
  else {
    puVar1 = (undefined1 *)(param_1[4] + param_2 * 2);
    param_2 = (uint)CONCAT11(*puVar1,puVar1[1]) * 2;
    iVar2 = (uint)CONCAT11(puVar1[2],puVar1[3]) * 2;
  }
  if (param_2 < iVar2) {
    _Size = iVar2 - param_2;
    if ((uint)param_1[0x4b] < _Size) {
      iVar2 = param_1[0x4a];
      iVar3 = (((int)_Size >> 8) + 1) * 0x100;
      if (iVar2 != 0) {
        FUN_00427720(iVar2);
        param_1[0x4b] = 0;
      }
      iVar2 = FUN_00427700(iVar3);
      param_1[0x4a] = iVar2;
      if (iVar2 == 0) goto LAB_00bb4fca;
      param_1[0x4b] = iVar3;
    }
    if (*(int *)(*param_1 + 0x2c) == 0) {
      iVar2 = FUN_00bb419d(*param_1 + 0x14,param_1[2] + param_2,_Size,param_1[0x4a]);
      if (iVar2 < 0) goto LAB_00bb4fca;
    }
    else {
      memcpy((void *)param_1[0x4a],(void *)(param_1[1] + param_2),_Size);
    }
    *param_3 = _Size;
    iVar2 = param_1[0x4a];
  }
  else {
LAB_00bb4fca:
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00bca9b0 FUN_00bca9b0

void FUN_00bca9b0(void)

{
  int in_ECX;
  
  FUN_00bc96b0(*(undefined8 *)(in_ECX + 0x40),*(undefined8 *)(in_ECX + 0x70),in_ECX + 0x30);
  return;
}



// ===== 00bcbea0 FUN_00bcbea0

void FUN_00bcbea0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 uVar1;
  
  if (in_ECX[1] != 0) {
    FUN_00bcbd00();
  }
  uVar1 = 1;
  (**(code **)(*in_ECX + 0x10))(param_1,param_1,1,1,0,0x16,1);
  FUN_00bcbd50(uVar1);
  return;
}



// ===== 00bd6fb0 FUN_00bd6fb0

void FUN_00bd6fb0(undefined4 *param_1,uint *param_2)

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
    FUN_00bd5cf0();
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



// ===== 00bd9140 FUN_00bd9140

int FUN_00bd9140(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00bd9ac0 FUN_00bd9ac0

void FUN_00bd9ac0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0060a190();
  FUN_00addf40(param_1);
  FUN_00addf40(param_1);
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 00bdac00 FUN_00bdac00

int FUN_00bdac00(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *in_ECX;
  uint uVar9;
  int iVar10;
  
  iVar8 = param_1[1];
  piVar6 = (int *)*param_1;
  iVar7 = *piVar6;
  iVar4 = 1;
  iVar10 = 0;
  if (1 < iVar8) {
    do {
      piVar6 = piVar6 + 1;
      if (iVar7 < *piVar6) {
        iVar7 = *piVar6;
        iVar10 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar8);
    if (iVar10 != 0) {
      piVar5 = TlsGetValue(DAT_0195b754);
      piVar6 = (int *)piVar5[8];
      uVar9 = iVar8 * 4 + 0x10U & 0xfffffff0;
      uVar1 = (int)piVar6 + uVar9;
      if ((uint)piVar5[0xb] < uVar1) {
        piVar6 = (int *)(**(code **)(*piVar5 + 0x14))(uVar9);
      }
      else {
        piVar5[8] = uVar1;
      }
      iVar7 = 0;
      if (0 < iVar8) {
        do {
          piVar6[iVar7] = iVar7;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      *piVar6 = iVar10;
      piVar6[iVar10] = 0;
      puVar2 = (undefined4 *)*param_1;
      uVar3 = puVar2[iVar10];
      puVar2[iVar10] = *puVar2;
      iVar8 = 0;
      *(undefined4 *)*param_1 = uVar3;
      if (0 < (int)in_ECX[1]) {
        do {
          piVar5 = (int *)(*(int *)*in_ECX + iVar8 * 4);
          iVar8 = iVar8 + 1;
          *piVar5 = piVar6[*piVar5];
        } while (iVar8 < (int)in_ECX[1]);
      }
      piVar5 = TlsGetValue(DAT_0195b754);
      piVar5[8] = (int)piVar6;
      if (piVar6 == (int *)piVar5[10]) {
        (**(code **)(*piVar5 + 0x18))(piVar6);
      }
      return iVar10;
    }
  }
  return 0;
}



// ===== 00c0b9e0 FUN_00c0b9e0

void FUN_00c0b9e0(int param_1,int param_2,float *param_3,int param_4,int param_5,float *param_6)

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
  
  fVar2 = param_3[10] * *(float *)(param_2 + 4) + param_6[2];
  param_6[2] = fVar2;
  fVar3 = param_3[0xb] * *(float *)(param_1 + 0x40);
  fVar1 = param_3[0xc];
  fVar1 = (param_3[0xb] * (param_3[7] + fVar2) -
          ((param_3[5] * *(float *)(param_5 + 0x54) + param_3[1] * *(float *)(param_4 + 0x54)) *
           fVar3 + (param_3[5] * (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) +
                   param_3[1] * (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54))) * fVar1 +
           fVar3 * (param_3[4] * *(float *)(param_5 + 0x50) + *param_3 * *(float *)(param_4 + 0x50))
           + fVar1 * (param_3[4] * (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) +
                     *param_3 * (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50))) +
          fVar3 * (param_3[6] * *(float *)(param_5 + 0x58) + *(float *)(param_4 + 0x58) * param_3[2]
                  ) +
          fVar1 * (param_3[6] * (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) +
                  param_3[2] * (*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58))))) *
          param_3[3];
  if (fVar1 <= param_3[8]) {
    if (param_3[9] <= fVar1) {
      param_6[1] = 1.0;
    }
    else {
      param_6[1] = param_3[9] / fVar1;
      fVar1 = param_3[9];
    }
  }
  else {
    param_6[1] = param_3[8] / fVar1;
    fVar1 = param_3[8];
  }
  fVar2 = *(float *)(param_5 + 0x30);
  fVar3 = *(float *)(param_5 + 0x34);
  fVar4 = *(float *)(param_5 + 0x38);
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_3[4];
  fVar8 = param_3[5];
  fVar9 = param_3[6];
  *(float *)(param_4 + 0x20) =
       *param_3 * fVar1 * *(float *)(param_4 + 0x30) + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       fVar5 * *(float *)(param_4 + 0x34) * fVar1 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x28) + *(float *)(param_4 + 0x38) * fVar1 * fVar6;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar7 * fVar2 * fVar1;
  *(float *)(param_5 + 0x24) = fVar8 * fVar3 * fVar1 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar9 * fVar4 * fVar1;
  *param_6 = fVar1 + *param_6;
  return;
}




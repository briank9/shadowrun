// ===== 00402b50 FUN_00402b50

undefined4 FUN_00402b50(float param_1,float param_2,float param_3)

{
  if (ABS(param_1 - param_2) <= param_3) {
    return 1;
  }
  return 0;
}



// ===== 00407a50 FUN_00407a50

undefined4 FUN_00407a50(void)

{
  return 0x8876086c;
}



// ===== 00407a80 FUN_00407a80

undefined4 FUN_00407a80(void)

{
  return 0x8876086c;
}



// ===== 00407c40 FUN_00407c40

undefined4 FUN_00407c40(void)

{
  return 0;
}



// ===== 00408cf0 FUN_00408cf0

void FUN_00408cf0(int param_1,undefined1 param_2)

{
  FUN_00408bf0();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// ===== 00417d70 FUN_00417d70

void FUN_00417d70(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x5c) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x5c) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0041b7a0 FUN_0041b7a0

void FUN_0041b7a0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(in_ECX + 0x8c);
  if (piVar3 != *(int **)(in_ECX + 0x8c)) {
    do {
      iVar1 = piVar3[2];
      FUN_00b8173a(iVar1,0xffffffff);
      FUN_00b7bd38(iVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 != *(int **)(in_ECX + 0x8c)) {
        *(int **)piVar3[1] = piVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar3,DAT_011e86d8);
      }
      piVar3 = piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x8c));
  }
  piVar3 = (int *)**(int **)(in_ECX + 0xa4);
  if (piVar3 != *(int **)(in_ECX + 0xa4)) {
    do {
      iVar1 = piVar3[2];
      FUN_00b8173a(iVar1,0xffffffff);
      FUN_00b7bd38(iVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 != *(int **)(in_ECX + 0xa4)) {
        *(int **)piVar3[1] = piVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar3,DAT_011e86d8);
      }
      piVar3 = piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0xa4));
  }
  return;
}



// ===== 0041d3d0 FUN_0041d3d0

uint FUN_0041d3d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bb6400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412d500041a750);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041e0d0 FUN_0041e0d0

uint FUN_0041e0d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c12c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413a200041acd0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00422890 FUN_00422890

void FUN_00422890(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  
  piVar4 = (int *)**(int **)(in_ECX + 0x8c);
  if (*(int *)(in_ECX + 0x68) != 0) {
    FUN_00420970(4,4,1);
  }
  if (DAT_0194352c != 0) {
    w_memmove_s();
  }
  if (piVar4 != *(int **)(in_ECX + 0x8c)) {
    do {
      iVar1 = piVar4[2];
      if ((*(int *)(in_ECX + 0x68) == 0) || (*(int *)(*(int *)(in_ECX + 0x68) + 4) != iVar1)) {
        if ((*(int *)(in_ECX + 100) == 0) || (*(int *)(*(int *)(in_ECX + 100) + 4) != iVar1)) {
          if ((*(int *)(in_ECX + 0x6c) != 0) && (*(int *)(*(int *)(in_ECX + 0x6c) + 4) == iVar1)) {
            *(undefined4 *)(in_ECX + 0x6c) = 0;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 100) = 0;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x68) = 0;
      }
      iVar2 = *(int *)(in_ECX + 0x70);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar1)) {
        FUN_004227e0(iVar2);
        *(undefined4 *)(in_ECX + 0x70) = 0;
      }
      FUN_00b8173a(iVar1,0xffffffff);
      FUN_00b7bd38(iVar1);
      piVar3 = (int *)*piVar4;
      if (piVar4 != *(int **)(in_ECX + 0x8c)) {
        *(int **)piVar4[1] = piVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar4,DAT_011e86d8);
      }
      piVar4 = piVar3;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x8c));
  }
  FUN_00420970(4,4,1);
  return;
}



// ===== 00422e20 FUN_00422e20

void FUN_00422e20(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b091;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_00422c30(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0x34) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x34) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x34) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x20),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x148,*(int *)((int)pvVar1 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00424e90 FUN_00424e90

void FUN_00424e90(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00424e20();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette3");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6148,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}


// ===== 004268f0 FUN_004268f0

uint FUN_004268f0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c2f400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x42645000426550);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00427240 FUN_00427240

void FUN_00427240(void)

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



// ===== 00427ca0 FUN_00427ca0

void FUN_00427ca0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  FUN_00427bd0();
  return;
}



// ===== 00428bd0 FUN_00428bd0

void FUN_00428bd0(void)

{
  if (*(char *)(DAT_01277b7c + 0xe9) != '\0') {
    DAT_011b63ed = 1;
    DAT_011b63ee = 1;
    if (*(int *)(DAT_01277b7c + 0xec) == 0) {
      PCNetwork::RaceIdentifier::ctor_dtor(0,0,0,0,0);
    }
    else if (*(int *)(DAT_01277b7c + 0xec) == 1) {
      PCNetwork::RaceIdentifier::ctor_dtor(1,0,0,0,0);
      return;
    }
  }
  return;
}



// ===== 00428d40 FUN_00428d40

void FUN_00428d40(undefined4 *param_1,undefined4 param_2)

{
  FUN_00428ca0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fb40 FUN_0042fb40

void FUN_0042fb40(void)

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



// ===== 00430370 FUN_00430370

undefined4 FUN_00430370(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// ===== 00430f20 FUN_00430f20

void FUN_00430f20(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00430d20(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00432250 FUN_00432250

void FUN_00432250(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00432160(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00437660 FUN_00437660

void FUN_00437660(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_210;
  undefined1 local_20c [520];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_210;
  FUN_00b8163b(*(undefined4 *)(in_ECX + 4),&local_210);
  if (((local_210 != 0) && (iVar1 = *(int *)(local_210 + 0x40), iVar1 <= *(int *)(local_210 + 0x28))
      ) && (0 < iVar1)) {
    iVar1 = _wcsicmp(*(wchar_t **)(iVar1 * 0x10 + -0x10 + *(int *)(local_210 + 0x24)),
                     L"EndSearching");
    FUN_00436f30(*(undefined4 *)(in_ECX + 0x35134));
    FUN_00436f30(*(undefined4 *)(in_ECX + 0x35138));
    FUN_00436f30(*(undefined4 *)(in_ECX + 0x3513c));
    FUN_00436f30(*(undefined4 *)(in_ECX + 0x35140));
    FUN_00436f30(*(undefined4 *)(in_ECX + 0x35144));
    FUN_00436f30(*(undefined4 *)(in_ECX + 0x35148));
    if ((iVar1 == 0) && (DAT_01101628 != '\0')) {
      uVar2 = FUN_00739150();
      uVar3 = FUN_00739170();
      iVar1 = FUN_00739190();
      if (iVar1 != 0) {
        iVar1 = iVar1 + -1;
      }
      w__itow_s(uVar2,local_20c,10);
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35138),local_20c);
      w__itow_s(uVar3,local_20c,10);
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35140),local_20c);
      w__itow_s(iVar1,local_20c,10);
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35148),local_20c);
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_210);
  return;
}



// ===== 0043b240 FUN_0043b240

void FUN_0043b240(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    FUN_0043aec0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_0043a090(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 0043e760 FUN_0043e760

undefined4 FUN_0043e760(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if ((((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
      (*(char *)(iVar1 + 0xb) == '\0')) || (in_ECX[1] < *(int *)(iVar1 + 0x6c))) {
    return 0;
  }
  return 1;
}



// ===== 0043f1e0 FUN_0043f1e0

void FUN_0043f1e0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    FUN_00b8551d(*(undefined4 *)(in_ECX + 4),0xa448);
    *(undefined1 *)(in_ECX + 0x90) = 0;
  }
  return;
}



// ===== 00441160 FUN_00441160

void FUN_00441160(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00441a20 FUN_00441a20

undefined4 FUN_00441a20(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  switch(param_1) {
  case 0x5806:
    iVar1 = FUN_00441380(*(undefined4 *)(in_ECX + 0x15a8));
    if (iVar1 + -1 < 0) {
      FUN_00441420(*(undefined4 *)(in_ECX + 0x15a8));
    }
    FUN_004415d0();
switchD_00441a3d_caseD_5812:
    return 1;
  case 0x5807:
    FUN_00441380(*(undefined4 *)(in_ECX + 0x15a8));
    FUN_00441420(*(undefined4 *)(in_ECX + 0x15a8));
    FUN_004415d0();
    return 1;
  default:
    return 0;
  case 0x5812:
  case 0x5813:
    goto switchD_00441a3d_caseD_5812;
  }
}



// ===== 00451060 FUN_00451060

undefined4 FUN_00451060(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450f70();
  iVar2 = FUN_00450f30();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 00451920 FUN_00451920

void FUN_00451920(undefined4 *param_1,undefined4 param_2)

{
  FUN_004518c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451a10 FUN_00451a10

void FUN_00451a10(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451920(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00454070 FUN_00454070

void FUN_00454070(void)

{
  int iVar1;
  int in_ECX;
  
  if (DAT_011e7e34 != 0) {
    FUN_004537f0(*(undefined4 *)(in_ECX + 0x5c));
    FUN_004537f0(*(undefined4 *)(in_ECX + 0x60));
    FUN_004537f0(*(undefined4 *)(in_ECX + 100));
    FUN_004537f0(*(undefined4 *)(in_ECX + 0x68));
    iVar1 = *(int *)(DAT_011e7e34 + 0x30);
    if (iVar1 == 0) {
      FUN_004537f0(*(undefined4 *)(in_ECX + 100));
    }
    else {
      if (iVar1 == 1) {
        FUN_004537f0(*(undefined4 *)(in_ECX + 0x5c));
        return;
      }
      if (iVar1 == 2) {
        FUN_004537f0(*(undefined4 *)(in_ECX + 0x60));
        return;
      }
    }
  }
  return;
}



// ===== 00454dd0 FUN_00454dd0

void FUN_00454dd0(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_1 + 0x5e);
  return;
}



// ===== 00458120 FUN_00458120

undefined4
FUN_00458120(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,int param_6)

{
  undefined4 *puVar1;
  void **ppvVar2;
  char cVar3;
  int in_stack_00000028;
  code *in_stack_0000002c;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cd18;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  while ((ExceptionList = ppvVar2, param_2 != param_3 && (param_4 != param_5))) {
    cVar3 = (*in_stack_0000002c)();
    puVar1 = *(undefined4 **)(in_stack_00000028 + 4);
    if (cVar3 == '\0') {
      if (puVar1 < *(undefined4 **)(in_stack_00000028 + 8)) {
        *puVar1 = *param_2;
        *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *param_2;
        }
        *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
        *(undefined4 *)(in_stack_00000028 + 8) = *(undefined4 *)(in_stack_00000028 + 4);
      }
      param_2 = param_2 + 1;
      ppvVar2 = ExceptionList;
    }
    else if (puVar1 < *(undefined4 **)(in_stack_00000028 + 8)) {
      *puVar1 = *param_4;
      *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
      param_4 = param_4 + 1;
      ppvVar2 = ExceptionList;
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_4;
      }
      *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
      *(undefined4 *)(in_stack_00000028 + 8) = *(undefined4 *)(in_stack_00000028 + 4);
      param_4 = param_4 + 1;
      ppvVar2 = ExceptionList;
    }
  }
  FUN_00457de0(local_20,param_2,param_3);
  if (local_20[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  FUN_00457de0(param_1,param_4,param_5);
  if (param_6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 0045d430 FUN_0045d430

int FUN_0045d430(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}



// ===== 004649b0 FUN_004649b0

void FUN_004649b0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x28 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x28;
  }
  FUN_00463eb0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x28;
  return;
}



// ===== 00468f20 FUN_00468f20

void FUN_00468f20(void)

{
  size_t sVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
  _wcsupr_s((wchar_t *)*in_ECX,sVar1 + 1);
  return;
}



// ===== 0046cbd0 FUN_0046cbd0

void FUN_0046cbd0(uint param_1)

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
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_0046bf40,
                   (_func_void_void_ptr *)&LAB_0046bcf0);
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
                                    (-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar5 * 4),&DAT_011e86e0);
                  *puVar8 = uVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined4 *)(*puVar8 + iVar6 * 4) = *(undefined4 *)(uVar2 + iVar6 * 4);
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
                    (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_0046bcf0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
// ===== 0046d960 FUN_0046d960

void FUN_0046d960(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 0046e5c0 FUN_0046e5c0

void FUN_0046e5c0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// ===== 0046ea80 FUN_0046ea80

void FUN_0046ea80(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x39) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x39) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x39);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x39);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x39);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x39);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 0046ed10 FUN_0046ed10

void FUN_0046ed10(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  if (in_ECX[4] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[4] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[4];
  in_ECX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[5] = param_1[5];
  return;
}



// ===== 00474e10 FUN_00474e10

bool FUN_00474e10(void)

{
  return DAT_012764a8 == 0;
}



// ===== 00477160 FUN_00477160

undefined4 FUN_00477160(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 0047f420 FUN_0047f420

void FUN_0047f420(undefined4 *param_1)

{
  size_t sVar1;
  undefined4 in_ECX;
  undefined3 local_4;
  undefined1 uStack_1;
  
  if (DAT_01268e50 != 0) {
    _local_4 = CONCAT13((char)((uint)in_ECX >> 0x18),0xa0d);
    sVar1 = strnlen((char *)*param_1,0x7fffffff);
    FUN_004915b0(*param_1,sVar1);
    FUN_004915b0(&local_4,2);
  }
  return;
}



// ===== 00485d10 FUN_00485d10

undefined4 FUN_00485d10(uint param_1,uint param_2)

{
  int *piVar1;
  int in_ECX;
  int local_4;
  
  local_4 = FUN_00485100(&param_1);
  if (local_4 != *(int *)(in_ECX + 0x13c)) {
    if ((*(uint *)(local_4 + 0x14) <= param_2) &&
       ((*(uint *)(local_4 + 0x14) < param_2 || (*(uint *)(local_4 + 0x10) <= param_1)))) {
      piVar1 = &local_4;
      goto LAB_00485d54;
    }
  }
  piVar1 = (int *)&param_1;
LAB_00485d54:
  if (*piVar1 == *(int *)(in_ECX + 0x13c)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x18);
}



// ===== 004875a0 FUN_004875a0

int FUN_004875a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x104) = 1;
  iVar2 = std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
  piVar3 = (int *)FUN_00487400(&param_1);
  iVar1 = param_5;
  *piVar3 = iVar2;
  *(undefined4 *)(iVar2 + 0x30) = param_6;
  std::bad_alloc::ctor_dtor(param_4,param_5);
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + (iVar1 + 0xfU & 0xfffffff0);
  return iVar2;
}



// ===== 004888e0 FUN_004888e0

int FUN_004888e0(float param_1,float param_2,float param_3,byte param_4,char param_5)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
  uVar2 = (1 << (param_4 & 0x1f)) - 1;
  if (param_5 != '\0') {
    uVar2 = uVar2 - (uVar2 & 1);
  }
  fVar1 = (float)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = (param_1 - param_2) / ((param_3 - param_2) / fVar1);
  dVar6 = (double)fVar1;
  dVar5 = (double)((ulonglong)dVar6 & 0x8000000000000000 | 0x4330000000000000);
  dVar5 = (dVar6 + dVar5) - dVar5;
  iVar4 = (int)(dVar5 - (double)(-(ulonglong)
                                  ((double)((ulonglong)dVar6 & 0x8000000000000000) < dVar5 - dVar6)
                                & 0x3ff0000000000000));
  iVar3 = iVar4 + 1;
  if (fVar1 - (float)iVar4 < 0.5) {
    iVar3 = iVar4;
  }
  return iVar3;
}



// ===== 00493b40 FUN_00493b40

void FUN_00493b40(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ffd8;
  local_c = ExceptionList;
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00494f10 FUN_00494f10

void FUN_00494f10(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488ab0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00495360 FUN_00495360

void FUN_00495360(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488b40(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 004993d0 FUN_004993d0

void FUN_004993d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0049a860 FUN_0049a860

void FUN_0049a860(void)

{
  if (DAT_01277950 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01277950,DAT_011e86d8);
  }
  DAT_01277950 = 0;
  return;
}



// ===== 0049b8d0 FUN_0049b8d0

void FUN_0049b8d0(void)

{
  FUN_0049add0();
  return;
}



// ===== 0049d9a0 FUN_0049d9a0

void FUN_0049d9a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x21) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x21) == '\0');
  }
  return;
}



// ===== 004a3e90 FUN_004a3e90

void FUN_004a3e90(void)

{
  if (DAT_012779d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779d8)(1);
  }
  DAT_012779d8 = (undefined4 *)0x0;
  return;
}



// ===== 004b2550 FUN_004b2550

void FUN_004b2550(void)

{
  if (DAT_01277a5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a5c)(1);
  }
  DAT_01277a5c = (undefined4 *)0x0;
  return;
}



// ===== 004b7800 FUN_004b7800

void FUN_004b7800(undefined4 *param_1,undefined4 *param_2)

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
LAB_004b7856:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004b785b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004b7856;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004b785b:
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
    FUN_004b68c0();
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



// ===== 004b9440 FUN_004b9440

void FUN_004b9440(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 8);
  }
  return;
}



// ===== 004d2860 FUN_004d2860

void FUN_004d2860(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01278c84 + 1;
  bVar2 = DAT_01278c84 == 0;
  DAT_01278c84 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    FUN_004cd830();
    FUN_004eaa80();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
// ===== 004d6c30 FUN_004d6c30

void FUN_004d6c30(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004d4ab0(piVar6[1]);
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



// ===== 004dda40 FUN_004dda40

void FUN_004dda40(void)

{
  FUN_004db3a0();
  return;
}



// ===== 004df420 FUN_004df420

void FUN_004df420(void)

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



// ===== 004dfc20 FUN_004dfc20

void FUN_004dfc20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004db900(param_1,param_2,param_3);
  return;
}



// ===== 004e5a50 FUN_004e5a50

void FUN_004e5a50(float *param_1)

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
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  return;
}



// ===== 004e6370 FUN_004e6370

undefined4 FUN_004e6370(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004e9430 FUN_004e9430

void FUN_004e9430(void)

{
  FUN_004e90f0();
  return;
}



// ===== 004ec600 FUN_004ec600

void FUN_004ec600(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  iVar2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x8c);
  do {
    local_4 = iVar2;
    uVar1 = FUN_004ec570(&local_4);
    *puVar3 = uVar1;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 004f4570 FUN_004f4570

void FUN_004f4570(undefined4 param_1,int *param_2)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  in_ECX[6] = 0;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 1000;
  if (in_ECX[6] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[6] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[6] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  in_ECX[6] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 004f7c90 FUN_004f7c90

void FUN_004f7c90(void)

{
  FUN_004f7b00();
  return;
}



// ===== 004feb40 FUN_004feb40

uint FUN_004feb40(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  
  uVar11 = 0;
  pfVar9 = (float *)(param_1 + 0xc);
  iVar10 = 0x24;
  pfVar8 = (float *)(in_ECX + 0x48);
  do {
    *pfVar9 = 0.0;
    fVar1 = *(float *)(iVar10 + 0x40 + in_ECX);
    fVar5 = fVar1 - pfVar8[-2];
    fVar2 = *(float *)(iVar10 + 0x44 + in_ECX);
    fVar6 = fVar2 - pfVar8[-1];
    fVar3 = *(float *)(iVar10 + 0x48 + in_ECX);
    fVar4 = fVar3 - *pfVar8;
    fVar1 = *param_2 - fVar1;
    fVar2 = param_2[1] - fVar2;
    fVar3 = param_2[2] - fVar3;
    fVar7 = fVar3 * fVar6 - fVar4 * fVar2;
    fVar2 = fVar5 * fVar2 - fVar1 * fVar6;
    fVar1 = fVar4 * fVar1 - fVar3 * fVar5;
    fVar3 = SQRT(fVar7 * fVar7 + fVar1 * fVar1 + fVar2 * fVar2);
    if (ABS(fVar3 - 0.0) <= 0.0001) {
      return (uint)pfVar8 & 0xffffff00;
    }
    fVar3 = 1.0 / fVar3;
    pfVar9[-3] = fVar7 * fVar3;
    pfVar9[-1] = fVar2 * fVar3;
    pfVar9[-2] = fVar1 * fVar3;
    *pfVar9 = -0.0 - (pfVar8[-1] * fVar1 * fVar3 + pfVar8[-2] * fVar7 * fVar3 +
                     *pfVar8 * fVar2 * fVar3);
    iVar10 = (-0x48 - in_ECX) + (int)pfVar8;
    uVar11 = uVar11 + 1;
    pfVar8 = pfVar8 + 3;
    pfVar9 = pfVar9 + 4;
  } while (uVar11 < 4);
  return CONCAT31((int3)((uint)pfVar8 >> 8),1);
}



// ===== 005053f0 FUN_005053f0

void FUN_005053f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 00505c40 FUN_00505c40

void FUN_00505c40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_1 + 5;
    do {
      puVar2 = param_1 + 0xc;
      *param_1 = *param_3;
      puVar1[-4] = param_3[1];
      puVar1[-3] = param_3[2];
      puVar1[-2] = param_3[3];
      puVar1[-1] = param_3[4];
      *puVar1 = param_3[5];
      puVar1[1] = param_3[6];
      puVar1[2] = param_3[7];
      puVar1[3] = param_3[8];
      puVar1[4] = param_3[9];
      puVar1[5] = param_3[10];
      puVar1[6] = param_3[0xb];
      puVar1 = puVar1 + 0xc;
      param_1 = puVar2;
    } while (puVar2 != param_2);
  }
  return;
}



// ===== 005115e0 FUN_005115e0

void FUN_005115e0(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  param_1[0x21] = param_1[0x21] | 4;
  return;
}



// ===== 0052ec30 FUN_0052ec30

undefined4 FUN_0052ec30(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  undefined1 auStack_32 [2];
  int local_30 [5];
  void *local_1c;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37528;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(0x100);
  local_4 = 0;
  if (param_1 == (int *)0x0) {
    param_1 = local_30;
  }
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  piVar4 = (int *)thunk_FUN_0049d0f0(param_2,param_3,uVar3);
  (**(code **)(*piVar4 + 0x40))(param_1);
  (**(code **)(*param_1 + 0xc))((iVar1 - iVar2) + 4);
  (**(code **)(*param_1 + 0x1c))(auStack_32 + -10,4);
  param_1[4] = param_1[4] + 8;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  uVar5 = 0;
  if (param_1 == (int *)(auStack_32 + -0xe)) {
    (**(code **)(*param_1 + 0xc))(0);
    param_1[1] = -0x14;
    uVar5 = FUN_0046dfc0(param_1,param_3,unaff_retaddr,DAT_01279658);
  }
  uStack_14 = 0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = local_1c;
  return uVar5;
}



// ===== 005345b0 FUN_005345b0

undefined4 * FUN_005345b0(byte *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  byte local_18 [4];
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(byte *)(puVar1 + 3) < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < *(byte *)(puVar4 + 3))) {
    local_18[0] = *param_1;
    local_4 = 0;
    local_14 = 0;
    local_c = 0;
    piVar3 = (int *)FUN_00533e90(&param_1,puVar4,local_18);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 00537eb0 FUN_00537eb0

void FUN_00537eb0(void)

{
  FUN_00537520();
  return;
}



// ===== 0053a390 FUN_0053a390

void FUN_0053a390(void)

{
  return;
}



// ===== 0053c7b0 FUN_0053c7b0

void FUN_0053c7b0(void)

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



// ===== 00545d40 FUN_00545d40

void FUN_00545d40(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279a70);
  FUN_0049b0e0(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x16,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x17,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((int)in_ECX + 0x5e,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x18,2);
    (**(code **)(*piVar2 + 0x18))((int)in_ECX + 0x62,2);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x19,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x12,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x14,8);
    (**(code **)(*in_ECX + 0x40))(0);
  }
  return;
}



// ===== 005481c0 FUN_005481c0

void FUN_005481c0(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & ~param_1;
  if (param_1 == 0x2000000) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005481e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x28))();
  return;
}



// ===== 00552ee0 FUN_00552ee0

ushort * FUN_00552ee0(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)FUN_00558880(&param_4,param_2,9,param_4);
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



// ===== 00554150 FUN_00554150

void FUN_00554150(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    FUN_00553ab0(param_1);
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  return;
}



// ===== 00556d90 FUN_00556d90

void FUN_00556d90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0055e530 FUN_0055e530

int * FUN_0055e530(int *param_1,int *param_2)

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



// ===== 0055ff80 FUN_0055ff80

void FUN_0055ff80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x21) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x21) == '\0');
  }
  return;
}



// ===== 005603b0 FUN_005603b0

void FUN_005603b0(void)

{
  FUN_00560110();
  return;
}



// ===== 00563800 FUN_00563800

void FUN_00563800(void)

{
  FUN_00562c30();
  return;
}



// ===== 00563940 FUN_00563940

void FUN_00563940(void)

{
  FUN_00562c30();
  return;
}



// ===== 00564030 FUN_00564030

void FUN_00564030(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00562ba0(piVar6[1]);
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



// ===== 00567ef0 FUN_00567ef0

void FUN_00567ef0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0056b810 FUN_0056b810

void FUN_0056b810(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3947e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int **)(in_ECX + 0x154) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x154) + 0x10))(DAT_01106d90 ^ (uint)(auStack_e + -6));
    *(undefined4 *)(in_ECX + 0x154) = 0;
  }
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// ===== 00570ca0 FUN_00570ca0

void FUN_00570ca0(void)

{
  if (DAT_01279b88 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b88)(1);
  }
  DAT_01279b88 = (undefined4 *)0x0;
  return;
}



// ===== 00573050 FUN_00573050

int * FUN_00573050(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1]);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 0057b8a0 FUN_0057b8a0

undefined4 * FUN_0057b8a0(undefined4 *param_1)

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
LAB_0057b8e6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0057b8eb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0057b8e6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0057b8eb:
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



// ===== 0057eae0 FUN_0057eae0

undefined4 FUN_0057eae0(int param_1,int param_2)

{
  if ((param_1 == DAT_01279748) && (param_2 == DAT_0127974c)) {
    return 0;
  }
  if (DAT_01279748 != 0) {
    FPStateSaver::ctor_dtor(DAT_01279748);
    FPStateSaver::ctor_dtor(DAT_01279748);
    FUN_0053a8f0();
  }
  FPStateSaver::ctor_dtor(param_1,*(undefined4 *)(param_2 + 4));
  FUN_00536be0(param_1);
  DAT_0127974c = param_2;
  DAT_01279748 = param_1;
  DAT_01279750 = *(undefined4 *)(param_2 + 0xc);
  return 1;
}



// ===== 0057f680 FUN_0057f680

void FUN_0057f680(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 0057f780 FUN_0057f780

void FUN_0057f780(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 0058f5d0 FUN_0058f5d0

void FUN_0058f5d0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3b0b0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_20 = param_3[1];
  local_1c = param_3[2];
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
      uVar3 = FUN_0058cc20(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
// ===== 00594220 FUN_00594220

undefined4 FUN_00594220(int param_1)

{
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 3)) {
    return 1;
  }
  return 0;
}



// ===== 00594be0 FUN_00594be0

void FUN_00594be0(void)

{
  FUN_005daa10();
  return;
}



// ===== 005af4c0 FUN_005af4c0

uint FUN_005af4c0(void)

{
  double *pdVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  void *pvVar10;
  char cVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int in_ECX;
  uint uVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  float10 fVar21;
  undefined1 auStack_142 [3];
  bool local_13f;
  int local_13c;
  int *local_12c;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar10 = ExceptionList;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3d02b;
  local_1c = ExceptionList;
  uVar12 = DAT_01106d90 ^ (uint)(auStack_142 + -0xe);
  ExceptionList = &local_1c;
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  fVar2 = *(float *)(in_ECX + 0x6c);
  piVar13 = *(int **)(in_ECX + 0xbc);
  local_13c = 0;
  if (((piVar13 != (int *)0x0) && (*(int *)(in_ECX + 0xc0) - (int)piVar13 >> 2 != 0)) &&
     (piVar17 = piVar13, piVar13 != *(int **)(in_ECX + 0xc0))) {
    do {
      uVar16 = *(uint *)(*piVar17 + 0x30) & 0xffff;
      piVar13 = *(int **)(*piVar17 + 0x30);
      if (((int *)(&DAT_011e8cf4)[uVar16 * 2] == piVar13) && ((&DAT_011e8cf0)[uVar16 * 2] != 0)) {
        piVar13 = (int *)*piVar17;
        fVar7 = (float)piVar13[9] - *(float *)(in_ECX + 0xac);
        fVar8 = (float)piVar13[10] - *(float *)(in_ECX + 0xb0);
        fVar9 = (float)piVar13[0xb] - *(float *)(in_ECX + 0xb4);
        if (fVar2 * fVar2 < fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) {
          *(undefined1 *)(piVar13 + 0x10) = 0;
          piVar13 = (int *)*piVar17;
          piVar13[0xe] = 0;
          piVar13[0xf] = -0x40100000;
        }
        else {
          local_13c = local_13c + 1;
          *(undefined1 *)(piVar13 + 0x10) = 1;
        }
      }
      piVar17 = piVar17 + 1;
    } while (piVar17 != *(int **)(in_ECX + 0xc0));
    if (local_13c != 0) {
      local_12c = *(int **)(in_ECX + 0xbc);
      local_13c = 0;
      iVar14 = 0;
      if (local_12c != *(int **)(in_ECX + 0xc0)) {
        do {
          pfVar3 = (float *)*local_12c;
          if (*(char *)(pfVar3 + 0x10) != '\0') {
            bVar20 = false;
            bVar5 = ABS((((pfVar3[3] * *(float *)(in_ECX + 0xac) +
// ===== 005b4180 FUN_005b4180

void FUN_005b4180(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_005b3c00(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// ===== 005bc290 FUN_005bc290

undefined4 FUN_005bc290(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    FUN_00480d20();
    uVar2 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar2 = 0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x124))(uVar2);
    iVar3 = FUN_0058ceb0(iVar3 + 0x24,0,0);
    if (iVar3 == param_1) break;
    piVar1 = (int *)FUN_00480de0();
  }
  return 1;
}



// ===== 005ca5e0 FUN_005ca5e0

undefined4 * FUN_005ca5e0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005d8cc0 FUN_005d8cc0

void FUN_005d8cc0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffe0ffe;
  in_ECX[1] = 0xffe0ffe;
  in_ECX[2] = 0xffe0ffe;
  in_ECX[3] = 0xffe0ffe;
  in_ECX[4] = 0xffe0ffe;
  in_ECX[5] = 0xffe0ffe;
  in_ECX[6] = 0xffe0ffe;
  in_ECX[7] = 0xffe0ffe;
  return;
}



// ===== 005dd310 FUN_005dd310

void FUN_005dd310(undefined4 param_1,float param_2)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_134;
  undefined1 local_120 [8];
  int local_118;
  int local_114;
  int local_110;
  undefined4 local_100 [64];
  
  iVar3 = 7;
  do {
    FUN_005e6e40();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 0;
  local_134 = 0;
  do {
    FUN_005e6eb0(param_1);
    for (fVar1 = *(float *)(in_ECX + 0xc) * 4.0; fVar1 < param_2;
        fVar1 = *(float *)(in_ECX + 0xc) * 4.0 + fVar1) {
      cVar2 = FUN_005dc370(local_120,local_120,iVar3);
      for (iVar4 = 0; (cVar2 != '\0' && (iVar4 < 4)); iVar4 = iVar4 + 1) {
        cVar2 = FUN_005dc370(local_120,local_120,iVar3);
      }
      cVar2 = FUN_005fd010(local_110,0xff3,&DAT_01279e9c);
      if (((cVar2 != '\0') &&
          ((*(ushort *)
             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
             (*(short *)(*(int *)(in_ECX + 0x20) + local_118 * 2) * 0x1c2 + local_110 +
             local_114 * 0x1c) * 2) & 0xfff) != 0xff1)) &&
         (iVar4 = FUN_006083a0(iVar3,1,0,0), 2 < iVar4)) {
        FUN_005e6eb0(local_120);
        local_134 = local_134 + 1;
        break;
      }
    }
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      if (local_134 < 1) {
        puVar5 = &DAT_010f4004;
      }
      else {
        iVar3 = FUN_00487f60();
        puVar5 = local_100 + (iVar3 % local_134) * 8;
      }
      FUN_005e6eb0(puVar5);
      return;
    }
  } while( true );
}



// ===== 005f0440 FUN_005f0440

undefined4 FUN_005f0440(void)

{
  undefined3 uVar1;
  int *in_ECX;
  
  uVar1 = (undefined3)((uint)in_ECX[0x1f] >> 8);
  if (*(char *)(in_ECX[0x1f] + 0x558) != '\0') {
    return CONCAT31(uVar1,1);
  }
  if (*in_ECX == 6) {
    return CONCAT31(uVar1,*(char *)(in_ECX[0x1e] + 0xa60) != '\0');
  }
  return CONCAT31(uVar1,*(char *)(in_ECX[0x1d] + 0xa60) != '\0');
}



// ===== 005fb5e0 FUN_005fb5e0

float10 FUN_005fb5e0(int param_1,int param_2,float param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  iVar1 = param_2 + 0x14;
  local_18 = *(float *)(param_4 + 0x14) - *(float *)(param_2 + 0x14);
  local_14 = *(float *)(param_4 + 0x18) - *(float *)(param_2 + 0x18);
  local_10 = *(float *)(param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  FUN_00598270(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar5 = (float10)FUN_005cd7d0(iVar1,param_4 + 0x14);
  local_28 = (float)fVar5;
  fVar5 = (float10)FUN_005cd7d0(iVar1,(int)param_3 + 0x14);
  local_20 = (float)fVar5;
  if (local_4 < 5.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)-1.0;
  }
  local_2c = 0;
  FUN_005efdb0(local_c,&local_2c);
  FUN_00608d20(local_c);
  local_24 = 1;
  uVar3 = FUN_006083a0(0,1,&local_24,0);
  uVar4 = FUN_006083a0(local_2c,1,0,0);
  fVar5 = (float10)FUN_005f9970(uVar3,uVar4,local_20,local_4,local_28);
  local_1c = (float)fVar5;
  param_3 = 0.0;
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) != -1) {
    FUN_005ea290(param_4 + 0x14,iVar1);
    local_28 = 0.0;
    FUN_005efdb0(&local_18,&local_28);
    FUN_00608d20(&local_18);
    uVar3 = FUN_006083a0(0,1,0,0);
    uVar4 = FUN_006083a0(local_28,1,0,0);
    fVar5 = (float10)FUN_005f99e0(uVar3,uVar4,local_20,local_10,local_24);
    param_3 = (float)fVar5;
    if (0.0 < param_3) {
      cVar2 = FUN_005dabf0(param_2,0);
      if (cVar2 != '\0') {
        param_3 = param_3 * 1.5;
      }
      param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
    }
  }
  return (float10)(local_1c * 0.5 + param_3);
}



// ===== 00601680 FUN_00601680

void FUN_00601680(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 *param_5,int param_6,char param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_005e6eb0(param_3);
  puVar2 = param_4;
  *(undefined4 *)(in_ECX + 0x70) = param_8;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(uint *)(in_ECX + 0x74) = *(uint *)(in_ECX + 0x74) ^ (*(uint *)(in_ECX + 0x74) ^ *param_4) & 1;
  uVar4 = (*param_4 ^ *(uint *)(in_ECX + 0x74)) & 2 ^ *(uint *)(in_ECX + 0x74);
  *(uint *)(in_ECX + 0x74) = uVar4;
  uVar4 = (*param_4 ^ uVar4) & 4 ^ uVar4;
  *(uint *)(in_ECX + 0x74) = uVar4;
  *(uint *)(in_ECX + 0x74) = (*param_4 ^ uVar4) & 8 ^ uVar4;
  *(undefined4 *)(in_ECX + 0x68) = param_9;
  *(undefined4 *)(in_ECX + 100) = *param_5;
  FUN_005bbd50(&param_3,*(undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(in_ECX + 0x80));
  *(undefined1 *)(in_ECX + 0x61) = 0;
  FUN_005e6eb0(&DAT_010f4004);
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  *(undefined4 *)(in_ECX + 0x6c) = param_10;
  if (param_6 != 0) {
    FUN_005fbfd0(param_6);
  }
  iVar5 = *param_1;
  iVar1 = param_1[1];
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  if (param_7 == '\0') {
    FUN_005dbd00(param_1,in_ECX,1,1);
    FUN_005dbd00(param_2,in_ECX + 0x20,1,1);
  }
  else {
    FUN_005e6eb0(param_1);
    FUN_005e6eb0(param_2);
  }
  cVar3 = FUN_005e6d90(&DAT_010f4004);
  if (((cVar3 != '\0') &&
      (((*puVar2 >> 1 & 1) != 0 ||
       ((*(ushort *)
          (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
          (*(short *)(*(int *)(iVar1 * 0x40 + iVar5 + 0x20) + *(int *)(in_ECX + 8) * 2) * 0x1c2 +
           *(int *)(in_ECX + 0xc) * 0x1c + *(int *)(in_ECX + 0x10)) * 2) & 0xfff) != 0xff2)))) &&
     (cVar3 = FUN_005fd010(*(undefined4 *)(in_ECX + 0x30),0xff3,&DAT_01279e9c), cVar3 != '\0')) {
    *(undefined1 *)(in_ECX + 0x60) = 1;
  }
  iVar5 = (**(code **)(*DAT_0127905c + 0x100))();
  if ((*(int *)(in_ECX + 0x44) == -1) && (iVar5 != 0)) {
    iVar1 = *(int *)(iVar5 + 0x44);
    iVar6 = 0;
    if (0 < iVar1) {
      while( true ) {
        uVar4 = *(uint *)(*(int *)(iVar5 + 0x40) + iVar6 * 4) & 0xffff;
        iVar7 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(iVar5 + 0x40) + iVar6 * 4)) {
          iVar7 = 0;
        }
        cVar3 = FUN_004e9f30(iVar7 + 0xc);
        if (cVar3 != '\0') break;
        iVar6 = iVar6 + 1;
        if (iVar1 <= iVar6) {
          return;
        }
      }
// ===== 006028c0 FUN_006028c0

void FUN_006028c0(void)

{
  int in_ECX;
  
  FUN_00602880();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00602d50 FUN_00602d50

void FUN_00602d50(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  
  uVar2 = *param_2;
  uVar4 = (uVar2 ^ 0xdeadbeef) & *(uint *)(in_ECX + 0x20);
  if (*(uint *)(in_ECX + 0x24) <= uVar4) {
    uVar4 = uVar4 + (-1 - (*(uint *)(in_ECX + 0x20) >> 1));
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x14) + uVar4 * 4);
  puVar3 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar3 == (undefined4 *)puVar1[1]) {
      *param_1 = *(undefined4 *)(in_ECX + 8);
      return;
    }
    if (uVar2 <= (uint)puVar3[2]) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (uVar2 < (uint)puVar3[2]) {
    *param_1 = *(undefined4 *)(in_ECX + 8);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 006041e0 FUN_006041e0

undefined4 FUN_006041e0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_00e3fda0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  uStack_3 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(400,&DAT_011e86e0,DAT_01106d90 ^ (uint)(local_1c + -0x1c));
  if (local_24 == 0) {
    local_20 = 100;
    local_24 = iVar3;
    while( true ) {
      if (((char)in_ECX[1] != '\0') || (in_ECX[8] == 0)) goto LAB_00604446;
      piVar1 = *(int **)in_ECX[7];
      local_28 = *(int **)(*(int *)in_ECX[7] + 8);
      if (piVar1 != (int *)in_ECX[7]) {
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1,DAT_011e86d8);
      }
      iVar3 = in_ECX[10];
      iVar5 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_28);
      std::length_error::ctor_dtor(1);
      piVar1 = local_28;
      *(int *)(iVar3 + 4) = iVar5;
      **(int **)(iVar5 + 4) = iVar5;
      if (*local_28 == in_ECX[3]) {
        FUN_00604010(local_28[3]);
        if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_24,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return 1;
      }
      iVar3 = 0;
      local_18 = (undefined4 *)0x0;
      local_14 = (undefined4 *)0x0;
      local_10 = 0;
      _local_4 = CONCAT31(uStack_3,1);
      cVar2 = (**(code **)(*in_ECX + 4))(*local_28,local_1c,&local_24);
      if (cVar2 == '\0') {
        FUN_00604010(0);
        if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_18,DAT_011e86d8);
        }
        local_18 = (undefined4 *)0x0;
        local_14 = (undefined4 *)0x0;
        local_10 = 0;
        if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_24,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return 2;
// ===== 00608cd0 FUN_00608cd0

void FUN_00608cd0(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    *param_1 = 0x3f860a92;
    return;
  }
  if (iVar1 == 1) {
    *param_1 = 0;
    return;
  }
  if (iVar1 == 2) {
    *param_1 = 0xbf860a92;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 0060c720 FUN_0060c720

int * FUN_0060c720(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar1 = *(int **)(in_ECX + 0x4c);
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_2) {
        iVar2 = piVar1[iVar3 * 4 + 2];
        param_1[1] = piVar1[iVar3 * 4 + 3];
        *param_1 = iVar2;
        return param_1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar3 < *(int *)(in_ECX + 0x50));
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



// ===== 006183a0 FUN_006183a0

void FUN_006183a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x21) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x21) == '\0');
  }
  return;
}



// ===== 0062eb30 FUN_0062eb30

void FUN_0062eb30(undefined4 param_1)

{
  FUN_0065d700(param_1,4);
  return;
}



// ===== 0062fac0 FUN_0062fac0

void FUN_0062fac0(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      FUN_0065d4c0(param_1);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0063b120 FUN_0063b120

void FUN_0063b120(int param_1)

{
  FUN_0065cc60(param_1 + 0x89);
  FUN_0063ae60(param_1 + 0x8a);
  FUN_0062f710(param_1 + 0xb4);
  FUN_0062f790(param_1 + 0xb0);
  return;
}



// ===== 00640061 FUN_00640061

void FUN_00640061(void)

{
  return;
}



// ===== 00641530 FUN_00641530

void FUN_00641530(int param_1)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  void *unaff_EBX;
  undefined *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e426e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX[0x1a] == 7) {
    if ((char)in_ECX[0x2be] == '\0') {
      if (in_ECX == (int *)0xfffff3a8) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = in_ECX + 0x328;
      }
      if ((*(int *)(param_1 + 0xc0) == *piVar2) && (*(int *)(param_1 + 0xc4) == piVar2[1])) {
        cVar1 = FUN_0063ec50();
        if (cVar1 != '\0') {
          puVar3 = DAT_0153d080;
          if (DAT_0153d080 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d080 == (undefined *)0x0) {
              if ((DAT_0153d07c & 1) == 0) {
                DAT_0153d07c = DAT_0153d07c | 1;
                local_4 = 0;
                FUN_00633920(1);
                local_4 = 0xffffffff;
              }
              DAT_0153d080 = &DAT_0153d070;
            }
            puVar3 = DAT_0153d080;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
            FUN_006337a0(puVar3,"%s: booted by authoirty");
          }
          in_ECX[0x1f] = *(int *)(param_1 + 0x180);
          (**(code **)(*in_ECX + 4))();
          ExceptionList = unaff_EBX;
          return;
        }
      }
      puVar3 = DAT_0153d06c;
      if (DAT_0153d06c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d06c == (undefined *)0x0) {
          if ((DAT_0153d07c & 2) == 0) {
            DAT_0153d07c = DAT_0153d07c | 2;
            local_4 = 1;
            FUN_00633920(2);
            local_4 = 0xffffffff;
          }
          DAT_0153d06c = &DAT_0153d060;
        }
        puVar3 = DAT_0153d06c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,
                     "%s: someone we don\'t recognize as authority is trying to boot us ... ignoring"
                    );
        ExceptionList = local_c;
        return;
      }
    }
    else {
// ===== 00642190 FUN_00642190

void FUN_00642190(int param_1,int param_2)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e427ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0xe80) != param_1) {
    puVar1 = DAT_0153d0e0;
    if (DAT_0153d0e0 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
      w_EnterCriticalSection();
      if (DAT_0153d0e0 == (undefined *)0x0) {
        if ((DAT_0153d0dc & 1) == 0) {
          DAT_0153d0dc = DAT_0153d0dc | 1;
          local_4 = 0;
          FUN_00633920(0,"dyconet:bandwidth");
          local_4 = 0xffffffff;
        }
        DAT_0153d0e0 = &DAT_0153d0d0;
      }
      puVar1 = DAT_0153d0e0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"%s: %s -> %s (%s)",*(undefined4 *)(in_ECX + 0x6f8),
                   (&PTR_s_recovery_010f5924)[*(int *)(in_ECX + 0xe80)],
                   (&PTR_s_recovery_010f5924)[param_1],(&PTR_s_recovered_010f5944)[param_2]);
    }
    *(int *)(in_ECX + 0xe80) = param_1;
    *(undefined4 *)(in_ECX + 0xe90) = *(undefined4 *)(in_ECX + 0xed0);
    *(undefined4 *)(in_ECX + 0xe94) = *(undefined4 *)(in_ECX + 0xed4);
    if (param_1 == 0) {
      *(int *)(in_ECX + 0xe9c) = *(int *)(in_ECX + 0xe9c) + 1;
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00643310 FUN_00643310

void FUN_00643310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 006560c0 FUN_006560c0

void FUN_006560c0(void)

{
  ushort uVar1;
  ushort *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 *puVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_4;
  
  bVar3 = false;
  if (*(int *)(in_ECX + 0xd4) != 0) {
    puVar9 = *(ushort **)(in_ECX + 0x84);
    if (puVar9 != (ushort *)(in_ECX + 0x8c)) {
      do {
        puVar6 = puVar9;
        puVar2 = (ushort *)register0x00000010;
        do {
          uVar1 = puVar2[2];
          bVar11 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_00656116:
            iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0065611b;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar2[3];
          bVar11 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_00656116;
          puVar6 = puVar6 + 2;
          puVar2 = puVar2 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_0065611b:
        if (iVar4 == 0) {
          bVar3 = true;
        }
        puVar9 = *(ushort **)(puVar9 + 0x20);
      } while (puVar9 != (ushort *)(in_ECX + 0x8c));
      if (bVar3) {
        return;
      }
    }
  }
  iVar4 = *(int *)(in_ECX + 0xd0);
  puVar5 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x48,0x18);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
    unaff_EBP = in_ECX;
  }
  else {
    puVar8 = &local_4;
    puVar10 = puVar5;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar5[0x10] = in_ECX + 0x8c;
    puVar5[0x11] = iVar4;
  }
  *(undefined4 **)(iVar4 + 0x40) = puVar5;
  *(undefined4 **)(in_ECX + 0xd0) = puVar5;
  *(int *)(unaff_EBP + 0xd4) = *(int *)(unaff_EBP + 0xd4) + 1;
  return;
}



// ===== 0065a900 FUN_0065a900

void FUN_0065a900(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  bool bVar4;
  
  iVar2 = *(int *)(in_ECX + 0x5c);
  bVar4 = false;
  while ((iVar2 != in_ECX + 0x68 && (!bVar4))) {
    piVar1 = (int *)(iVar2 + 0x50);
    iVar2 = *(int *)(iVar2 + 0x54);
    if (param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + 0x44);
    }
    bVar4 = *(int *)(*piVar1 + 0x50) == *piVar3;
  }
  return;
}



// ===== 00661180 FUN_00661180

void FUN_00661180(void)

{
  undefined1 *in_ECX;
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = in_ECX + 0x18;
  iVar2 = 2;
  do {
    *puVar1 = 1;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
    *(undefined4 *)(puVar1 + 0x1c) = 0x80000000;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *in_ECX = 0;
  return;
}



// ===== 00663360 FUN_00663360

void FUN_00663360(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 auStack_6 [6];
  
  iVar1 = in_ECX[5];
  (**(code **)(*in_ECX + 0xc))(1);
  FUN_0065d230(in_ECX[0x15]);
  FUN_0062ecf0(auStack_6 + -6);
  FUN_0065d230(iVar1);
  (**(code **)(*in_ECX + 0x10))();
  return;
}



// ===== 00667f10 FUN_00667f10

undefined1 FUN_00667f10(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x1d0) == 0) && (*(char *)(in_ECX + 4) == '\0')) {
    return 1;
  }
  return 0;
}



// ===== 006691c0 FUN_006691c0

void FUN_006691c0(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -2;
  return;
}



// ===== 0067c680 FUN_0067c680

void FUN_0067c680(int param_1)

{
  if (*(char *)(param_1 + 0x149) == '\0') {
    FUN_0067c680(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00680020 FUN_00680020

void FUN_00680020(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e47252;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  in_ECX[2] = DAT_0194195c;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = Netlib::NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = Netlib::NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::GameStateTransaction::vftable;
  in_ECX[0x34] = 0x80000000;
  in_ECX[0x35] = 4;
  in_ECX[0x36] = 4;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0x80000000;
  uStack_4 = 2;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0x80000000;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0x80000000;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0x80000000;
  FUN_0067ff50(uVar1);
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  in_ECX[0x57] = 10;
  in_ECX[0x58] = 6;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0x80000000;
  in_ECX[100] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x65) = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0x80000000;
  in_ECX[0x78] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x79) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00682330 FUN_00682330

void FUN_00682330(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x60);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0xb0);
    return;
  }
  FUN_0065cc60(in_ECX + 0xb0);
  return;
}



// ===== 00686850 FUN_00686850

/* WARNING: Removing unreachable block (ram,0x00686891) */

void FUN_00686850(void)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 10;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    *(undefined4 *)(iVar1 + 0x250) = uRam00000000;
    *(undefined1 *)(iVar1 + 0x210) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x250) = *(undefined4 *)(unaff_retaddr + 0x44);
  *(undefined1 *)(iVar1 + 0x210) = 0;
  return;
}



// ===== 0068d9a0 FUN_0068d9a0

void FUN_0068d9a0(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x60,3);
    return;
  }
  FUN_0065d700(in_ECX + 0x60,3);
  return;
}



// ===== 0068da70 FUN_0068da70

void FUN_0068da70(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065e350(in_ECX + 0x10);
    return;
  }
  FUN_0065e320(in_ECX + 0x10);
  return;
}



// ===== 0069ece0 FUN_0069ece0

void FUN_0069ece0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,4,param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 006a2240 FUN_006a2240

void FUN_006a2240(void)

{
  FUN_006a1e40();
  return;
}



// ===== 006b9990 FUN_006b9990

void FUN_006b9990(void)

{
  if (DAT_01941a7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a7c)(1);
  }
  DAT_01941a7c = (undefined4 *)0x0;
  return;
}



// ===== 006c2f70 FUN_006c2f70

void FUN_006c2f70(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xd0) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006c4420 FUN_006c4420

void FUN_006c4420(void)

{
  if (DAT_0194211c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194211c)(1);
  }
  DAT_0194211c = (undefined4 *)0x0;
  return;
}



// ===== 006eb340 FUN_006eb340

void FUN_006eb340(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942bc8);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x59) = 0x14;
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x50,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x54,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,1);
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x40) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 0x44) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x48) = uVar1;
      }
    }
  }
  return;
}



// ===== 006f89b0 FUN_006f89b0

void FUN_006f89b0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 006f9b70 FUN_006f9b70

void FUN_006f9b70(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4d16a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  local_4 = 2;
  FUN_006f9100(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 006fa390 FUN_006fa390

undefined4 * FUN_006fa390(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00711bd0 FUN_00711bd0

void FUN_00711bd0(void)

{
  DAT_011b6407 = 1;
  return;
}



// ===== 00711cb0 FUN_00711cb0

void FUN_00711cb0(undefined4 param_1)

{
  char cVar1;
  
  if (DAT_0194352c != 0) {
    cVar1 = FUN_00734be0();
    if (cVar1 != '\0') {
      FUN_007363f0(param_1);
    }
  }
  return;
}



// ===== 007372c0 FUN_007372c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007372c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint unaff_retaddr;
  char *pcStack_88;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_1c;
  int iStack_18;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ffa2;
  local_c = ExceptionList;
  uStack_7c = DAT_01106d90 ^ (int)register0x00000010 - 0x78U;
  ExceptionList = &local_c;
  iStack_80 = param_1;
  iVar2 = Ordinal_5262();
  if (iVar2 == 0) {
    ExceptionList = pvStack_10;
    return;
  }
  puVar3 = (undefined *)0x0;
  if (DAT_01953dc8 == '\0') {
    pcStack_88 = (char *)0x0;
    _DAT_01953da8 = 0;
    _DAT_01953db0 = 0;
    _DAT_01953dc0 = 0;
    _DAT_01953db8 = (ulonglong)unaff_retaddr << 0x20;
    local_64 = 0x10040002;
    uStack_60 = 0x10040018;
    uStack_5c = 0x10040015;
    uStack_58 = 0x10040024;
    uStack_54 = 0x1004000d;
    uStack_50 = 0x1004000e;
    uStack_4c = 0x1004000c;
    Ordinal_5331(0,unaff_retaddr,7,&local_64,&DAT_01953dc4);
    if ((DAT_01953dc4 < 0x10001) &&
       (iVar2 = Ordinal_5331(0,uStack_1c,7,&iStack_80,&DAT_01953dc4,&DAT_01943da8,0), iVar2 == 0)) {
      do {
        iVar2 = DAT_01943dac + (int)puVar3 * 0x28;
        switch(puVar3) {
        case (undefined *)0x0:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            if (*(int *)(iVar2 + 0x20) == 0) {
              *(undefined4 *)(iStack_18 + 0x18) = 1;
              *(undefined4 *)(iStack_18 + 0x20) = 1;
              *(undefined4 *)(iStack_18 + 0x28) = 1;
            }
            else {
              *(undefined4 *)(iStack_18 + 0x18) = 0;
              *(undefined4 *)(iStack_18 + 0x20) = 0;
              *(undefined4 *)(iStack_18 + 0x28) = 0;
            }
          }
          break;
        case (undefined *)0x1:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            iVar2 = *(int *)(iVar2 + 0x20);
            if (iVar2 == 0) {
              *(undefined4 *)(iStack_18 + 0x3c) = 2;
              *(undefined4 *)(iStack_18 + 0x40) = 2;
              *(undefined4 *)(iStack_18 + 0x44) = 0x1e;
// ===== 00737cc0 FUN_00737cc0

void FUN_00737cc0(undefined4 *param_1)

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



// ===== 007389b0 FUN_007389b0

void FUN_007389b0(int *param_1,undefined4 param_2)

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
  puStack_8 = &LAB_00e500e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + *param_1 * 4);
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  piVar6 = (int *)Connect::ParamErrorBase::ctor_dtor(param_2);
  piVar1 = (int *)(iVar2 + 0xa4);
  piVar7 = (int *)std::bad_alloc::ctor_dtor(aiStack_14,piVar1,piVar6 + 0x19,1);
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
  *(undefined4 *)(iVar2 + 0xb4) = param_2;
  *(undefined1 *)(iVar2 + 0xa1) = 1;
  FUN_00736d20(param_1);
  (**(code **)(*piVar6 + 0x1c))();
  ExceptionList = local_c;
  return;
}



// ===== 0074a440 FUN_0074a440

void FUN_0074a440(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x14);
  do {
    if ((&DAT_0153cdc0)[iVar3] == 0) {
      puVar2[-4] = 8;
      *puVar2 = 8;
      puVar2[4] = 8;
      puVar2[8] = 8;
      puVar2[0xc] = 8;
    }
    else {
      local_4 = iVar3;
      iVar1 = FUN_00737990(&local_4);
      puVar2[-4] = *(undefined4 *)(iVar1 + 0xd0);
      *puVar2 = *(undefined4 *)(iVar1 + 0xd4);
      puVar2[4] = *(undefined4 *)(iVar1 + 0xd8);
      puVar2[8] = *(undefined4 *)(iVar1 + 0xdc);
      puVar2[0xc] = *(undefined4 *)(iVar1 + 0xe0);
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 4);
  return;
}



// ===== 0074d160 FUN_0074d160

void FUN_0074d160(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 code *param_6)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  
  if (param_3 < param_2) {
    do {
      iVar4 = (param_2 + -1) / 2;
      puVar3 = (undefined8 *)(iVar4 * 0x10 + param_1);
      cVar1 = (*param_6)(*puVar3,puVar3[1],param_4,param_5);
      if (cVar1 == '\0') break;
      puVar2 = (undefined8 *)(param_2 * 0x10 + param_1);
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      param_2 = iVar4;
    } while (param_3 < iVar4);
  }
  puVar3 = (undefined8 *)(param_2 * 0x10 + param_1);
  *puVar3 = param_4;
  puVar3[1] = param_5;
  return;
}



// ===== 0074ea60 FUN_0074ea60

void FUN_0074ea60(void)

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



// ===== 0075aee0 FUN_0075aee0

int FUN_0075aee0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    iVar2 = iVar2 + *(int *)(iVar1 + 0x45c);
    iVar1 = FUN_00480de0();
  }
  return iVar2;
}



// ===== 0077be10 FUN_0077be10

char FUN_0077be10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x340) != -1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x350) == -1) {
    return (*(int *)(in_ECX + 0x360) == -1) + '\x02';
  }
  return '\x01';
}



// ===== 0078b6b0 FUN_0078b6b0

void FUN_0078b6b0(void)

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



// ===== 0078c160 FUN_0078c160

undefined4 FUN_0078c160(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0078c260 FUN_0078c260

void FUN_0078c260(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007926d0 FUN_007926d0

void FUN_007926d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00791c30(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 007a48b0 FUN_007a48b0

undefined4 FUN_007a48b0(undefined4 param_1,int param_2)

{
  FUN_007a3940(param_1,param_2);
  FUN_007a3a30(param_1,param_2 + 8);
  FUN_007a3b20(param_1,param_2 + 0x10);
  FUN_007a44e0(param_1,param_2 + 0x18);
  return param_1;
}



// ===== 007ab950 FUN_007ab950

void FUN_007ab950(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007b3aa0 FUN_007b3aa0

void FUN_007b3aa0(void)

{
  int in_ECX;
  
  FUN_007b0cd0();
  *(undefined4 *)(in_ECX + 0xe88) = 0;
  *(undefined4 *)(in_ECX + 0xf28) = 0;
  *(undefined4 *)(in_ECX + 0xf2c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0xed8) = 0;
  *(undefined4 *)(in_ECX + 0xedc) = 0x80000000;
  *(undefined4 *)(in_ECX + 0xf88) = 0;
  *(undefined4 *)(in_ECX + 0xf8c) = 0x80000000;
  *(undefined2 *)(in_ECX + 0xf3c) = 0xffff;
  *(undefined8 *)(in_ECX + 0xf30) = 0;
  return;
}



// ===== 007b3f00 FUN_007b3f00

void FUN_007b3f00(void)

{
  FUN_007ac000();
  return;
}



// ===== 007b50d0 FUN_007b50d0

void FUN_007b50d0(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 0xdac) = 0;
  if (*(int *)(in_ECX + 0xd94) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xd94) == 500) {
LAB_007b51c1:
    *(undefined4 *)(in_ECX + 0xd98) = *param_1;
    uVar1 = *param_1;
    *(undefined1 *)(in_ECX + 0xdb0) = 1;
    *(undefined4 *)(in_ECX + 0xda8) = uVar1;
    return;
  }
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(14000,&DAT_011e86e0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x1c,500,FUN_007b16c0);
  }
  if (*(int *)(in_ECX + 0xd90) == 0) {
    *(void **)(in_ECX + 0xd90) = pvVar2;
    *(undefined4 *)(in_ECX + 0xd94) = 500;
    goto LAB_007b51c1;
  }
  iVar3 = *(int *)(in_ECX + 0xd94);
  if (iVar3 < 0x1f5) {
    if (iVar3 == 0) goto LAB_007b519c;
  }
  else {
    iVar3 = 500;
  }
  iVar4 = iVar3 * 0x1c;
  do {
    iVar4 = iVar4 + -0x1c;
    iVar3 = iVar3 + -1;
    FUN_007aca10(*(int *)(in_ECX + 0xd90) + iVar4);
  } while (iVar3 != 0);
LAB_007b519c:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0xd90),DAT_011e86d8);
}



// ===== 007bb8c0 FUN_007bb8c0

void FUN_007bb8c0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 4;
  }
  FUN_007b8c60(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 007bbf50 FUN_007bbf50

void FUN_007bbf50(undefined4 *param_1)

{
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = *param_1;
  local_10 = *(undefined8 *)(DAT_0126deec + 0x30);
  FUN_007bbe00(&local_10);
  return;
}



// ===== 007c76b0 FUN_007c76b0

float10 FUN_007c76b0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc4);
  if (piVar1 != *(int **)(in_ECX + 200)) {
    do {
      if ((*piVar1 == *param_1) && (piVar1[1] == param_1[1])) {
        return (float10)(float)piVar1[2];
      }
      piVar1 = piVar1 + 4;
    } while (piVar1 != *(int **)(in_ECX + 200));
  }
  return (float10)3.0;
}



// ===== 007d3390 FUN_007d3390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d3390(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_40 [40];
  float fStack_18;
  
  if (0.0 < *(float *)(in_ECX + 0x91c)) {
    iVar1 = FUN_006fd750();
    if (0.0 < *(float *)(iVar1 + 0x7e0)) {
      if ((_DAT_01279ac0 & 1) == 0) {
        _DAT_01279ac0 = _DAT_01279ac0 | 1;
        DAT_01279ab0 = 0.0;
        DAT_01279ab4 = 0.0;
        DAT_01279ab8 = 0.0;
        DAT_01279abc = 1.0;
      }
      if ((((*(float *)(iVar1 + 2000) != DAT_01279ab0) ||
           (*(float *)(iVar1 + 0x7d4) != DAT_01279ab4)) ||
          (*(float *)(iVar1 + 0x7d8) != DAT_01279ab8)) ||
         (*(float *)(iVar1 + 0x7dc) != DAT_01279abc)) {
        piVar2 = (int *)FUN_00555b70();
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)(**(code **)(*DAT_012799ac + 0x44))(6);
          uVar3 = FUN_005488f0();
          FUN_00555630(uVar3);
          iVar1 = *(int *)(iVar1 + 0x7e0);
          piVar2[0x67] = iVar1;
          piVar2[0x6b] = iVar1;
          FUN_00546a90();
          FUN_0054ad60(1);
          *(int *)(in_ECX + 0x920) = piVar2[1];
        }
        FUN_007af4c0(local_40);
        fStack_18 = fStack_18 - 1.0;
        thunk_FUN_00404a10(local_40);
        (**(code **)(*piVar2 + 0x5c))(0xffffffff);
      }
    }
  }
  return;
}



// ===== 007d54a0 FUN_007d54a0

void FUN_007d54a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1;
  puVar2 = (undefined4 *)std::out_of_range::ctor_dtor(&param_1,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(iVar1 + 4) = *puVar2;
  return;
}



// ===== 007d61e0 FUN_007d61e0

void FUN_007d61e0(float param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  int local_30;
  float local_2c;
  int local_24;
  float local_20;
  uint uStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int *piStack_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  int *piStack_4;
  
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_30 = (&DAT_011e8cf0)[uVar4 * 2];
  uVar6 = 0;
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_30 = 0;
  }
  piVar7 = (int *)**(int **)(in_ECX + 0x978);
  if (piVar7 != *(int **)(in_ECX + 0x978)) {
    do {
      iVar1 = piVar7[2];
      piVar7 = (int *)*piVar7;
      local_24 = iVar1;
      if (*(char *)(iVar1 + 4) != '\0') {
        if (0.0 < *(float *)(iVar1 + 0x10)) {
          *(float *)(iVar1 + 0x10) = *(float *)(iVar1 + 0x10) - param_1;
        }
        else {
          fVar8 = *(float *)(iVar1 + 0xc) - *(float *)(local_30 + 0x668) * param_1;
          *(float *)(iVar1 + 0xc) = fVar8;
          if (fVar8 <= 0.0) {
            FUN_007d5050(&local_24);
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iVar1,DAT_011e86d8);
          }
        }
      }
      uVar6 = uVar6 + *(int *)(iVar1 + 8);
    } while (piVar7 != (int *)*(int *)(in_ECX + 0x978));
  }
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    *(uint *)(in_ECX + 0x96c) =
         ~uVar6 & *(uint *)(in_ECX + 0x958) | ~*(uint *)(in_ECX + 0x958) & uVar6;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x964),*(undefined4 *)(in_ECX + 0x968),uVar6);
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    local_2c = (float)(~*(uint *)(in_ECX + 0x93c) & *(uint *)(in_ECX + 0x928) |
                      ~*(uint *)(in_ECX + 0x928) & *(uint *)(in_ECX + 0x93c));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),&local_20);
    local_2c = local_20;
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    uStack_1c = ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940) |
                ~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),&uStack_1c);
  }
  cVar3 = FUN_008dc880(local_30);
  if (cVar3 == '\0') {
    local_2c = 0.0;
  }
// ===== 007de2a0 FUN_007de2a0

void FUN_007de2a0(void)

{
  if (DAT_01957c70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c70)(1);
  }
  DAT_01957c70 = (undefined4 *)0x0;
  return;
}



// ===== 007e4b60 FUN_007e4b60

void FUN_007e4b60(void)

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



// ===== 007e6550 FUN_007e6550

void FUN_007e6550(void)

{
  if (DAT_01957cc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cc8)(1);
  }
  DAT_01957cc8 = (undefined4 *)0x0;
  return;
}



// ===== 007eac80 FUN_007eac80

void FUN_007eac80(void)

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



// ===== 007f72a0 FUN_007f72a0

void FUN_007f72a0(char param_1)

{
  double dVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(char *)(in_ECX + 0x20) != param_1) {
    *(char *)(in_ECX + 0x20) = param_1;
    *(undefined1 *)(in_ECX + 0x22) = 0;
    if (param_1 != '\0') {
      dVar1 = *(double *)(DAT_0126deec + 0x30);
      fVar2 = (float10)FUN_004b2600(*(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44));
      *(double *)(in_ECX + 0x18) = (double)(fVar2 + (float10)dVar1);
      return;
    }
    FUN_007f7130();
  }
  return;
}



// ===== 0081d280 FUN_0081d280

void FUN_0081d280(void)

{
  float fVar1;
  int iVar2;
  double dVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  int in_ECX;
  float unaff_EBX;
  int *piVar8;
  float10 fVar9;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  fVar1 = (float)(&DAT_011e8cf4)[uVar5 * 2];
  if (fVar1 != *(float *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  fVar6 = (float)FUN_0081d0a0();
  dVar3 = *(double *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  piVar4 = DAT_01277b7c;
  FUN_00487f60();
  iVar2 = *piVar4;
  uVar7 = (**(code **)(*piVar8 + 0x154))();
  fVar9 = (float10)(**(code **)(iVar2 + 0x8c))(5,uVar7);
  *(double *)(in_ECX + 0x60) =
       (double)(fVar9 * (float10)(fVar6 + unaff_EBX * (fVar1 - fVar6)) *
                (float10)*(float *)(iVar2 + 0x1c) + (float10)dVar3);
  FUN_005f4c90();
  return;
}



// ===== 008317a0 FUN_008317a0

void FUN_008317a0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008317f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x25c))();
  return;
}



// ===== 00847040 FUN_00847040

int * FUN_00847040(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uStack_50;
  int *local_4c;
  undefined4 local_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 auStack_18 [16];
  uint uStack_8;
  
  local_4c = in_ECX + 0x8f;
  thunk_FUN_0046bd30();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_48 = 0;
  (**(code **)(*in_ECX + 0x204))(&local_24,&local_48,(int)&uStack_50 + 3);
  if (unaff_EBX == 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    fStack_30 = DAT_01279cdc;
    fStack_2c = DAT_01279ce0;
    fStack_28 = DAT_01279ce4;
  }
  else {
    FUN_00846b90(unaff_EBX);
    iVar1 = FUN_0058c480();
    if (iVar1 != unaff_EBX) {
      if (unaff_EBX == 0) {
        in_ECX[0x95] = 0;
      }
      else {
        in_ECX[0x95] = *(int *)(unaff_EBX + 4);
      }
      piStack_40 = in_ECX + 0x23;
      uStack_3c = 0;
      FUN_00480c70();
      iVar1 = FUN_00480de0();
      while (iVar1 != 0) {
        FUN_00480d20();
        *(int *)(iVar1 + 0x358) = *(int *)(iVar1 + 0x358) + 1;
        iVar1 = FUN_00480de0();
      }
    }
  }
  iVar1 = in_ECX[0x84];
  piVar6 = in_ECX + 0x8f;
  if (iVar1 != in_ECX[0x85]) {
    do {
// ===== 00849840 FUN_00849840

void FUN_00849840(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined1 *)((int)param_3 + 0xc) = *(undefined1 *)((int)param_1 + 0xc);
      *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 5);
    }
    param_3 = param_3 + 6;
  }
  return;
}



// ===== 00855990 FUN_00855990

void FUN_00855990(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00861a70 FUN_00861a70

void FUN_00861a70(void)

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



// ===== 008773a0 FUN_008773a0

undefined4 FUN_008773a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00886390 FUN_00886390

void FUN_00886390(int param_1,float param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float *pfVar4;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar4 = (float *)(param_1 * 0x2c + *(int *)(in_ECX + 0xf8));
  if (param_2 <= *pfVar4) {
    *(int *)(in_ECX + 0xec) = param_1;
    iVar2 = FUN_007279f0();
    if ((iVar2 != 0) && (-1 < (int)pfVar4[9])) {
      iVar2 = FUN_00518210();
      local_c = *(float *)(iVar2 + 0x24);
      local_8 = *(float *)(iVar2 + 0x28);
      local_4 = *(float *)(iVar2 + 0x2c);
      uVar3 = FUN_004a8f00();
      cVar1 = FUN_004a8f40(&local_c,uVar3);
      if (cVar1 == '\0') {
        pfVar4[4] = local_c;
        pfVar4[5] = local_8;
        pfVar4[6] = local_4;
        FUN_00885ef0(param_1 * 6,6,&local_c);
      }
    }
    iVar2 = FUN_007279f0();
    if ((iVar2 != 0) && (-1 < (int)pfVar4[10])) {
      iVar2 = FUN_00518210();
      local_c = *(float *)(iVar2 + 0x24);
      local_8 = *(float *)(iVar2 + 0x28);
      local_4 = *(float *)(iVar2 + 0x2c);
      uVar3 = FUN_004a8f00();
      cVar1 = FUN_004a8f40(&local_c,uVar3);
      if (cVar1 == '\0') {
        pfVar4[1] = local_c;
        pfVar4[2] = local_8;
        pfVar4[3] = local_4;
        FUN_00885fb0(param_1 * 6,6,&local_c);
      }
    }
  }
  return;
}



// ===== 00889d20 FUN_00889d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00889d20(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint3 uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float local_4c;
  float local_48;
  
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0.0;
    DAT_01279930 = 0.0;
    DAT_01279934 = 1.0;
  }
  fVar5 = DAT_01279934;
  local_48 = DAT_01279930;
  local_4c = DAT_0127992c;
  fVar9 = param_1[1];
  fVar8 = *param_1;
  fVar1 = fVar9;
  if (fVar8 < fVar9) {
    fVar1 = fVar8;
    fVar8 = fVar9;
  }
  fVar9 = *param_2;
  fVar2 = param_2[1];
  fVar3 = fVar2;
  if (fVar9 < fVar2) {
    fVar3 = fVar9;
    fVar9 = fVar2;
  }
  fVar8 = (fVar8 - fVar1) * 0.5;
  fVar9 = (fVar9 - fVar3) * 0.5;
  if (fVar8 == 0.0) {
    uVar6 = FUN_00487f60();
    local_48 = (float)uVar6 * DAT_0126e4b8 * fVar9 + fVar3 + local_48;
  }
  else if (fVar9 == 0.0) {
    uVar6 = FUN_00487f60();
    local_4c = (float)uVar6 * DAT_0126e4b8 * fVar8 + fVar1 + local_4c;
  }
  else {
    fVar4 = 1.0 - (fVar9 * fVar9) / (fVar8 * fVar8);
    FUN_00487f60();
    fVar7 = (float10)_CIcos();
    fVar2 = (float)fVar7;
    uVar6 = FUN_00487f60();
    fVar4 = (float)uVar6 * DAT_0126e4b8 *
            (float)(((int)((1.0 - fVar4) / (1.0 - fVar2 * fVar4 * fVar2)) >> 1) + 0x1fc00000) *
            fVar8;
    local_4c = fVar4 * fVar2 + fVar8 + fVar1 + local_4c;
    fVar7 = (float10)_CIsin();
    local_48 = fVar9 + fVar3 + (float)fVar7 * fVar4 + local_48;
  }
  FUN_005294e0(param_3,2,1,0);
  *param_3 = local_48 * 0.0 + local_4c * 1.0 + fVar5 * 0.0;
  param_3[1] = local_48 * 1.0 + local_4c * 0.0 + fVar5 * 0.0;
  param_3[2] = local_48 * 0.0 + local_4c * 0.0 + fVar5 * 1.0;
  return;
}



// ===== 00891640 FUN_00891640

undefined4 FUN_00891640(void)

{
  double dVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 local_1c;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61ccb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  dVar1 = *(double *)(DAT_0126deec + 0x40);
  local_1c = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    local_1c = 0;
  }
  cVar2 = FUN_0088d5e0(DAT_01106d90 ^ (uint)(local_10 + -0x1c));
  if (cVar2 == '\0') {
    iVar3 = FUN_0071ea70();
    if (iVar3 == 0) {
      uVar12 = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x109) = 1;
      FUN_00887840((void *)(float)dVar1);
      cVar2 = FUN_009402d0();
      if (cVar2 != '\0') {
        if (*(char *)((int)in_ECX + 0x425) == '\0') {
          ExceptionList = local_c;
          return 0;
        }
        *(undefined1 *)(iVar3 + 0x830) = 0;
        *(undefined1 *)(iVar3 + 0x831) = 0;
        ExceptionList = local_c;
        return 0;
      }
      if (((in_ECX[0x1e] == 2) && ((float)in_ECX[0x10e] == 0.0)) &&
         (((*(uint *)(local_1c + 0x36c) & 1) == 0 ||
          ((*(char *)((int)in_ECX + 0x425) != '\0' || (*(char *)(iVar3 + 0x832) != '\0')))))) {
        if (((*(uint *)(local_1c + 0x36c) & 2) == 0) ||
           ((*(char *)((int)in_ECX + 0x425) != '\0' || (*(char *)(iVar3 + 0x832) != '\0')))) {
          cVar2 = FUN_0093fcf0();
          if ((cVar2 != '\0') &&
             ((*(undefined1 *)(iVar3 + 0x832) = 0, (float)in_ECX[0x14a] == 0.0 &&
              ((float)in_ECX[0x149] == 0.0)))) {
            if ((*(char *)((int)in_ECX + 0x42e) == '\0') && (*(float *)(local_1c + 0x500) != 0.0)) {
              in_ECX[0x149] = (int)*(float *)(local_1c + 0x500);
            }
            else {
              cVar2 = FUN_00940b20();
              if ((cVar2 == '\0') || (cVar2 = FUN_00891090(iVar3), cVar2 == '\0')) {
                in_ECX[0x12a] = 0;
                if (*(int *)(local_1c + 0x3a0) == 0) {
                  in_ECX[0x12a] = 1;
LAB_0089187a:
                  if (((*(byte *)(local_1c + 0x36c) & 1) != 0) &&
                     (*(char *)((int)in_ECX + 0x426) == '\x01')) {
                    *(undefined1 *)((int)in_ECX + 0x425) = 0;
                  }
                  in_ECX[0x10d] = in_ECX[0x10d] + 1;
                  if ((((*(byte *)(local_1c + 0x36c) & 2) != 0) &&
                      (*(char *)((int)in_ECX + 0x426) == '\x01')) &&
                     (*(int *)(local_1c + 900) <= in_ECX[0x10d])) {
// ===== 00897ac0 FUN_00897ac0

void FUN_00897ac0(void)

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



// ===== 008b1340 FUN_008b1340

void FUN_008b1340(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 008b2df0 FUN_008b2df0

void FUN_008b2df0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004ba6b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008b7320 FUN_008b7320

void FUN_008b7320(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// ===== 008b8100 FUN_008b8100

void FUN_008b8100(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_008b7d20(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_008b74a0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 008c0550 FUN_008c0550

uint FUN_008c0550(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(int *)(in_ECX + 0x28) + 1;
  if (*(int *)(in_ECX + 0x1c) <= (int)uVar1) {
    uVar1 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
  }
  return uVar1;
}



// ===== 008c8890 FUN_008c8890

void FUN_008c8890(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = 0;
    in_ECX = in_ECX + 1;
  }
  return;
}



// ===== 008cf520 FUN_008cf520

void FUN_008cf520(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x444) = 1;
  *(undefined4 *)(in_ECX + 0x430) = *param_1;
  *(undefined4 *)(in_ECX + 0x434) = param_1[1];
  *(undefined4 *)(in_ECX + 0x438) = param_1[2];
  return;
}



// ===== 008d15c0 FUN_008d15c0

void FUN_008d15c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_004e8df0(0xff);
  iVar5 = DAT_01279284;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = *param_6;
  *(undefined4 *)(DAT_01279284 + 4) = 0x14;
  *(undefined4 *)(iVar5 + 8) = param_7;
  *(undefined4 *)(iVar5 + 0xc) = param_8;
  *(undefined4 *)(iVar5 + 0x10) = param_1;
  *(undefined4 *)(iVar5 + 0x14) = uVar1;
  *(undefined4 *)(iVar5 + 0x18) = uVar2;
  *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  *(undefined4 *)(iVar5 + 0x20) = param_3;
  *(undefined4 *)(iVar5 + 0x24) = param_4;
  *(undefined1 *)(iVar5 + 0x28) = param_5;
  *(undefined4 *)(iVar5 + 0x2c) = uVar4;
  return;
}



// ===== 008dfb90 FUN_008dfb90

void FUN_008dfb90(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65a0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (&DAT_011e8cf0)[(in_ECX[0x31] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x31] & 0xffffU) * 2] != in_ECX[0x31]) {
    iVar1 = 0;
  }
  if ((*(char *)(param_1 + 0x8d) == '\0') ||
     (fVar5 = (float10)FUN_008dc580(DAT_01106d90 ^ (uint)(auStack_16 + -0x12)),
     (float10)*(float *)(param_1 + 0xa4) < fVar5)) {
    if (iVar1 == 0) {
      piVar4 = in_ECX + 0x2f;
      if ((char)in_ECX[0x2f] != '\0') {
        ExceptionList = local_c;
        return;
      }
      if (((uint)in_ECX[10] >> 3 & 1) != 0) {
        ExceptionList = local_c;
        return;
      }
      if ((*(int *)(param_1 + 0xe8) == DAT_01277b08) && (*(int *)(param_1 + 0xec) == DAT_01277b0c))
      {
        ExceptionList = local_c;
        return;
      }
      iVar1 = FUN_004ce200();
      iVar1 = iVar1 + 0x90;
      iVar2 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        pcVar9 = FUN_007fc340;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar3 = FUN_008de190(local_10);
        piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (param_1 + 0xe8,uVar3,uVar6,uVar7,iVar1,piVar4,uVar8,pcVar9);
      }
      iVar1 = *piVar4;
      local_4 = 0xffffffff;
      uVar3 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar1 + 0x18))(uVar3);
      piVar4[0x21] = in_ECX[0x20];
      (**(code **)(*piVar4 + 8))();
      ExceptionList = local_c;
      return;
    }
  }
  else if (iVar1 == 0) {
    ExceptionList = local_c;
    return;
  }
  iVar2 = FUN_004e7010(in_ECX + 0x20);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar1 + 0x1a4) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(iVar1 + 0x1a8) = *(undefined4 *)(iVar2 + 0x34);
// ===== 008fa0f0 FUN_008fa0f0

void FUN_008fa0f0(void)

{
  FUN_004f7b00();
  return;
}



// ===== 00917a70 FUN_00917a70

void FUN_00917a70(void)

{
  FUN_00917200();
  return;
}



// ===== 0093e870 FUN_0093e870

void FUN_0093e870(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0093dfc0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0093e8c0 FUN_0093e8c0

void FUN_0093e8c0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0093e180(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00951b90 FUN_00951b90

void FUN_00951b90(void)

{
  int in_ECX;
  
  FUN_0063b2b0(1,*(undefined4 *)(in_ECX + 4));
  FUN_0063b2d0(0,*(undefined4 *)(in_ECX + 8));
  FUN_0063b2b0(2,*(undefined1 *)(in_ECX + 0x55));
  FUN_0063b2b0(3,*(undefined1 *)(in_ECX + 0x56));
  FUN_0063b2b0(4,*(undefined4 *)(in_ECX + 0xc));
  FUN_0063b2b0(5,*(undefined4 *)(in_ECX + 0x14));
  FUN_0063b2b0(0x27,*(undefined4 *)(in_ECX + 0x18));
  FUN_0063b2b0(0x28,*(undefined4 *)(in_ECX + 0x1c));
  FUN_0063b2b0(8,*(undefined4 *)(in_ECX + 0x48));
  FUN_0063b2b0(9,*(undefined4 *)(in_ECX + 0x4c));
  FUN_0063b2b0(10,*(undefined4 *)(in_ECX + 0x50));
  FUN_0063b2b0(0xb,*(undefined4 *)(in_ECX + 0x20));
  FUN_0063b2b0(0xc,*(undefined4 *)(in_ECX + 0x28));
  FUN_0063b2b0(0xd,*(undefined4 *)(in_ECX + 0x30));
  FUN_0063b2b0(0xe,*(undefined4 *)(in_ECX + 0x34));
  FUN_0063b2b0(0xf,*(undefined4 *)(in_ECX + 0x40));
  FUN_0063b2b0(0x10,*(undefined4 *)(in_ECX + 0x44));
  FUN_0063b2b0(0x11,*(undefined4 *)(in_ECX + 0x58));
  return;
}



// ===== 00952cb0 FUN_00952cb0

void FUN_00952cb0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x416) = 1;
  *(undefined2 *)(in_ECX + 0x418) = 0;
  *(undefined1 *)(in_ECX + 0x44e) = 0;
  return;
}



// ===== 00959560 FUN_00959560

void FUN_00959560(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00959568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x22c))();
  return;
}



// ===== 00967590 FUN_00967590

void FUN_00967590(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    FUN_008c3080(0x16,1);
    return;
  }
  FUN_008c3080(0x16,1);
  return;
}


// ===== 009685c0 FUN_009685c0

void FUN_009685c0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_009655d0();
  if (((cVar1 == '\0') && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) &&
     (*(char *)(param_1 + 0x9c6) != '\0')) {
    FUN_0095bc00(param_1);
  }
  return;
}



// ===== 00979770 FUN_00979770

void FUN_00979770(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  in_ECX[1] = 0;
  *in_ECX = 3;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  in_ECX[4] = uVar1;
  *(undefined1 *)(in_ECX + 0xca) = param_2;
  *(undefined1 *)((int)in_ECX + 0x329) = param_3;
  FUN_008b2e20(0);
  return;
}



// ===== 0098af20 FUN_0098af20

void FUN_0098af20(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    param_1 = param_1 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = param_2;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}



// ===== 0098f490 FUN_0098f490

void FUN_0098f490(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 3 <= puVar1)) {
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



// ===== 00990150 FUN_00990150

void FUN_00990150(int param_1,int param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_5c [9];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 local_24 [9];
  
  local_24[0] = 0;
  if (param_3 != '\0') {
    uStack_38 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd0);
    }
    puStack_34 = (undefined4 *)0x0;
    puVar4 = local_24;
    puVar5 = auStack_5c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24),5);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14);
  if (iVar3 != 0x4011) {
    if (iVar3 != 0x5011) {
      if (iVar3 == 0x50100) {
        return;
      }
      goto LAB_0099020b;
    }
    puStack_34 = (undefined4 *)0x9901eb;
    cVar1 = FUN_009a88f0();
    if (cVar1 == '\0') {
      if (param_2 != 0xd) {
        return;
      }
      param_2 = 8;
    }
  }
  puStack_34 = local_24;
  uStack_38 = 0x99020b;
  (**(code **)(**(int **)(param_1 + 8) + 0x30))();
LAB_0099020b:
  uStack_38 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd0);
  }
  puStack_34 = (undefined4 *)0x0;
  puVar4 = local_24;
  puVar5 = auStack_5c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),param_2);
  return;
}



// ===== 00993840 FUN_00993840

void FUN_00993840(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_00993640();
    *in_ECX = -1;
  }
  return;
}



// ===== 00994cf0 FUN_00994cf0

void FUN_00994cf0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[0x15] == param_1) {
      puVar1[0x14] = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  return;
}



// ===== 00995040 FUN_00995040

undefined4 FUN_00995040(void)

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



// ===== 0099f210 FUN_0099f210

int FUN_0099f210(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = 0;
  if ((uint)(*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8) >> 2) < *(uint *)(in_ECX + 0x10)) {
    iVar2 = FUN_009c7590(0x6c,*(undefined4 *)(in_ECX + 0x14));
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_009bf400(param_1);
    if (iVar2 != 0) {
      piVar1 = *(int **)(in_ECX + 0xc);
      if (((uint)((int)piVar1 - *(int *)(in_ECX + 8) >> 2) < *(uint *)(in_ECX + 4)) &&
         (*(int **)(in_ECX + 0xc) = piVar1 + 1, piVar1 != (int *)0x0)) {
        *piVar1 = iVar2;
      }
    }
  }
  return iVar2;
}



// ===== 009a9800 FUN_009a9800

int FUN_009a9800(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x20) != *(int *)(in_ECX + 0x1c)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  return *(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) + iVar1;
}



// ===== 009aab70 FUN_009aab70

void FUN_009aab70(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}



// ===== 009af960 FUN_009af960

int FUN_009af960(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009af98c:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar1 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar1;
    in_ECX[2] = *puVar1;
    *puVar1 = 0;
    in_ECX[3] = in_ECX[3] + 1;
    return in_ECX[1] + 4;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009af98c;
    }
  }
  return 0;
}



// ===== 009b0510 FUN_009b0510

undefined4 FUN_009b0510(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_009a1c50(local_18,param_2,*(undefined4 *)(in_ECX + 0xc));
  if (param_1 == local_18[0]) {
    return 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xc0);
  for (puVar6 = puVar1; puVar5 = puVar1, puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6
      ) {
    if (puVar6[1] == local_18[0]) {
      puVar6 = puVar6 + 2;
      goto joined_r0x009b0568;
    }
  }
  puVar6 = (undefined4 *)0x0;
joined_r0x009b0568:
  do {
    if (puVar5 == (undefined4 *)0x0) break;
    if (puVar5[1] == param_1) {
      puVar5 = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) goto LAB_009b05ba;
      break;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
  param_1 = *(int *)(in_ECX + 0xb8);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
LAB_009b05ad:
      FUN_0098e790(0x3ed);
LAB_009b05ba:
      local_24 = FUN_009afdf0(puVar6,puVar5,param_2);
      FUN_009a1cf0(*(undefined4 *)(in_ECX + 0xc),param_2);
      puVar1 = *(undefined4 **)(in_ECX + 0x100);
      local_1c = 0;
      local_20 = -1;
      do {
        if (puVar1 == (undefined4 *)0x0) {
          FUN_009a1cb0(param_2,*(undefined4 *)(in_ECX + 0xc),&local_20);
          return local_24;
        }
        if (local_20 == param_1) {
          local_1c = local_1c + 1;
        }
        else {
          local_1c = 1;
          local_20 = param_1;
        }
        if (((puVar1[8] == param_2) && (puVar5 != (undefined4 *)0x0)) &&
           (piVar7 = (int *)puVar5[1], piVar7 != (int *)puVar5[2])) {
          do {
            iVar3 = *piVar7;
            for (puVar2 = *(undefined4 **)(in_ECX + 0xe0); puVar2 != (undefined4 *)0x0;
                puVar2 = (undefined4 *)*puVar2) {
              if (puVar2[1] == iVar3) {
                if (puVar2 + 2 != (undefined4 *)0x0) {
                  local_c = puVar2[3];
                  local_8 = puVar2[4];
                  local_4 = puVar2[5];
                  if (((char)((uint)puVar2[2] >> 8) != '\0') && (puVar6 != (undefined4 *)0x0)) {
                    piVar4 = (int *)puVar6[1];
// ===== 009b20e0 FUN_009b20e0

undefined4 FUN_009b20e0(int param_1)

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



// ===== 009b70b0 FUN_009b70b0

undefined4 FUN_009b70b0(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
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
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// ===== 009b7440 FUN_009b7440

void FUN_009b7440(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x24) != 0.0) {
        (**(code **)(*in_ECX + 0x8c))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x8c))(0,0,0,param_1,param_2);
  }
  return;
}



// ===== 009bad10 FUN_009bad10

void FUN_009bad10(void)

{
  void *pvVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[10];
  *in_ECX = (int)&PTR_FUN_00f64528;
  in_ECX[7] = (int)&PTR_LAB_00f64524;
  if (iVar2 != in_ECX[0xb]) {
    do {
      if (*(void **)(iVar2 + 0x10) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 0x10));
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = iVar2 + 0x1c;
    } while (iVar2 != in_ECX[0xb]);
  }
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  if (DAT_0195ae4c != 0) {
    in_ECX[0x18] = 0;
    FUN_009a53e0(in_ECX);
  }
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
    in_ECX[0x13] = 0;
  }
  if (in_ECX[0xf] != 0) {
    FUN_0099dd60(in_ECX[0xf],in_ECX);
  }
  if (in_ECX[0x11] != 0) {
    (*(code *)**(undefined4 **)(in_ECX[0x11] + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x11]);
  }
  iVar2 = in_ECX[0xe] - in_ECX[0xd];
  while (iVar2 >> 4 != 0) {
    (**(code **)(*in_ECX + 0xe8))(*(undefined4 *)in_ECX[0xd]);
    iVar2 = in_ECX[0xe] - in_ECX[0xd];
  }
  pvVar1 = (void *)in_ECX[0xd];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xe] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0xd] = 0;
    in_ECX[0xe] = 0;
    in_ECX[0xc] = 0;
  }
  if (in_ECX[8] != 0) {
    FUN_009b9220();
    if ((undefined4 *)in_ECX[8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[8])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[8]);
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  return;
}



// ===== 009bc3e0 FUN_009bc3e0

undefined4 FUN_009bc3e0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((-1 < *(char *)(in_ECX + 0xac)) && ((*(byte *)(in_ECX + 0xad) & 2) != 0)) {
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099eaa0(*(int *)(in_ECX + 0x110));
    }
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) & 0xfd;
    FUN_0099bd40(5);
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_0099f410(*(int *)(in_ECX + 0x50));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// ===== 009bc460 FUN_009bc460

void FUN_009bc460(float param_1,undefined4 param_2)

{
  uint3 uVar3;
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    switch(param_2) {
    case 10:
      FUN_009c68c0(param_1);
      FUN_009bbfd0();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xb:
      uVar1 = FUN_009899f6();
      FUN_009c68f0(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xc:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c66c0((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c66c0(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xd:
      FUN_009c67d0(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xe:
      FUN_009c6800(param_1);
      FUN_009bbfd0();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xf:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c6720((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c6720(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x14:
      FUN_009c6920(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x15:
      FUN_009c6950(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x16:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c66f0((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c66f0(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x17:
      FUN_009c6890(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x20:
      uVar1 = FUN_009899f6();
      FUN_009c6610(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
// ===== 009bcb00 FUN_009bcb00

void FUN_009bcb00(char param_1,uint param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  int *local_1c;
  uint local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  if (param_1 == '\0') {
    iVar2 = in_ECX[0x15];
  }
  else {
    iVar2 = in_ECX[0x14];
  }
  if (iVar2 == 0) {
    if (param_1 == '\0') {
      bVar1 = *(byte *)((int)in_ECX + 0xaf);
    }
    else {
      bVar1 = *(byte *)((int)in_ECX + 0xae);
    }
    local_18 = param_2 | 1;
    local_10 = 0xc2c0999a;
    local_14 = (float)bVar1 * 96.3 * 0.003921569 - 96.3;
    if (param_5 == 0) {
      local_10 = 0;
    }
    local_8 = param_4;
    local_c = param_3;
    local_4 = 1;
    local_1c = in_ECX + 1;
    iVar2 = FUN_009a01f0(&local_1c,1,0);
    if (param_1 == '\0') {
      in_ECX[0x15] = iVar2;
      *(byte *)(in_ECX + 0x16) =
           *(byte *)(in_ECX + 0x16) ^ (param_5 << 1 ^ *(byte *)(in_ECX + 0x16)) & 2;
    }
    else {
      in_ECX[0x14] = iVar2;
      *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) ^ (*(byte *)(in_ECX + 0x16) ^ param_5) & 1
      ;
    }
    (**(code **)(*in_ECX + 0x28))(0xe,param_3);
    if (iVar2 == 0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x1;
      (**(code **)in_ECX[1])(local_18,local_10);
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  }
  else {
    _param_1 = 0xc2c0999a;
    if (param_5 == 0) {
      _param_1 = 0;
    }
    FUN_0099fa00(iVar2,param_2,_param_1,param_3,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  return;
}



// ===== 009c24b0 FUN_009c24b0

void FUN_009c24b0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64830;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c3d80 FUN_009c3d80

void FUN_009c3d80(int *param_1)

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
  (**(code **)(iVar1 + 0x8c))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c5c10 FUN_009c5c10

uint FUN_009c5c10(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009c59a0(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009c6520 FUN_009c6520

undefined4 FUN_009c6520(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = param_1;
  return 1;
}



// ===== 009c8a70 FUN_009c8a70

void FUN_009c8a70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65200;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[5] = &PTR_FUN_00f65138;
  in_ECX[8] = 0;
  FUN_009cf4d0();
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0xe] = 0;
  return;
}



// ===== 009c8e40 FUN_009c8e40

void FUN_009c8e40(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_40;
  int *local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [4];
  undefined1 local_14 [16];
  uint local_4;
  
  local_3c = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      FUN_009c15f0(local_24);
      fVar6 = (float10)FUN_009c15a0();
      local_40 = (float)fVar6;
      cVar2 = FUN_009c1630();
      if (cVar2 != '\0') {
        fVar6 = (float10)FUN_009c15a0();
        local_40 = (float)(fVar6 + (float10)local_40);
      }
      uVar3 = FUN_009c1590();
      for (iVar1 = *(int *)(*local_3c + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar4 = FUN_009ccf70();
        if (iVar4 == 0) {
          param_1[1] = 0xffffffff;
        }
        else {
          param_1[1] = *(undefined4 *)(*(int *)(iVar4 + 0x80) + 0xd0);
          uVar5 = FUN_009bbb80();
          param_1[2] = uVar5;
          param_1[3] = uVar3;
          *param_1 = *(undefined4 *)(iVar1 + 0xc);
          FUN_009bbb00(local_14);
          local_30 = *(undefined4 *)(iVar4 + 0xb8);
          local_2c = *(undefined4 *)(iVar4 + 0xbc);
          local_28 = *(undefined4 *)(iVar4 + 0xc0);
          param_1[4] = *(undefined4 *)(iVar4 + 0xb4);
          param_1[5] = local_24[0];
          param_1[6] = local_4 & 0x1f;
          *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar4 + 0xb0);
          fVar6 = (float10)FUN_009bdcb0();
          *(undefined1 *)(param_1 + 9) = 0;
          param_1[8] = (float)(fVar6 + (float10)local_40);
          if (*(char *)(iVar1 + 0x5d) == '\0') {
            iVar4 = FUN_009bb860(local_38);
            *(bool *)((int)param_1 + 0x25) = iVar4 == 2;
          }
          else {
            *(undefined1 *)((int)param_1 + 0x25) = 0;
          }
        }
        param_1 = param_1 + 10;
      }
      local_3c = local_3c + 1;
    } while (local_3c != DAT_0195b008);
  }
  return;
}



// ===== 009caf50 FUN_009caf50

undefined4 FUN_009caf50(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  
  FUN_009cad50();
  cVar2 = (**(code **)(*DAT_0195afc0 + 0x10))();
  if (cVar2 == '\x01') {
    (**(code **)(*DAT_0195afc0 + 0x14))();
    iVar1 = *(int *)(DAT_0195ae30 + 0x78);
    if ((DAT_0195aff4 == 0) || (8 < (uint)(iVar1 - DAT_0195aff4))) {
      FUN_0098e790(0x3f6);
      DAT_0195aff4 = iVar1;
    }
  }
  FUN_009cadf0(&param_1);
  FUN_009ca3a0();
  return param_1;
}



// ===== 009cb9b0 FUN_009cb9b0

undefined4 FUN_009cb9b0(void)

{
  return 1;
}



// ===== 009cc8c0 FUN_009cc8c0

void FUN_009cc8c0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int local_1c;
  
  piVar4 = (int *)(in_ECX + 0xc);
  local_1c = 2;
  do {
    piVar1 = (int *)piVar4[1];
    piVar2 = (int *)piVar4[2];
    iVar3 = piVar4[3];
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0x2c))();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(0);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(0);
      }
      if (iVar3 != 0) {
        FUN_009d3020();
      }
    }
    piVar4 = piVar4 + 6;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}



// ===== 009d3c40 FUN_009d3c40

undefined4 FUN_009d3c40(int *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float local_2c;
  float local_28;
  
  uVar5 = (uint)*(ushort *)((int)param_1 + 6);
  fVar10 = (float)in_ECX[3];
  iVar7 = *param_1 + in_ECX[5] * 4;
  param_3 = param_3 - in_ECX[4];
  pfVar1 = (float *)(*param_2 + in_ECX[4] * 4);
  pfVar6 = (float *)*in_ECX;
  local_28 = pfVar6[2];
  fVar2 = pfVar6[6];
  local_2c = pfVar6[7];
  iVar4 = (int)ROUND(local_28);
  uVar8 = iVar4 + 1;
  fVar9 = local_28 - (float)iVar4;
  fVar3 = *pfVar6;
  pfVar6 = pfVar1;
  if (uVar8 == 0) {
    do {
      if (pfVar1 + param_3 <= pfVar6) break;
      if ((uint)local_2c < 0x400) {
        local_2c = (float)((int)local_2c + 1);
        fVar10 = fVar10 + fVar2;
      }
      local_28 = fVar10 + local_28;
      iVar4 = (int)ROUND(local_28);
      *pfVar6 = (*(float *)(iVar7 + uVar8 * 4) - fVar3) * fVar9 + fVar3;
      uVar8 = iVar4 + 1;
      pfVar6 = pfVar6 + 1;
      fVar9 = local_28 - (float)iVar4;
    } while (uVar8 == 0);
  }
  if ((int)uVar8 < (int)uVar5) {
    do {
      if (pfVar1 + param_3 <= pfVar6) {
        if ((int)uVar8 < (int)uVar5) goto LAB_009d3dd8;
        break;
      }
      if ((uint)local_2c < 0x400) {
        local_2c = (float)((int)local_2c + 1);
        fVar10 = fVar10 + fVar2;
      }
      fVar3 = *(float *)(iVar7 + iVar4 * 4);
      local_28 = fVar10 + local_28;
      iVar4 = (int)ROUND(local_28);
      *pfVar6 = (*(float *)(iVar7 + uVar8 * 4) - fVar3) * fVar9 + fVar3;
      uVar8 = iVar4 + 1;
      pfVar6 = pfVar6 + 1;
      fVar9 = local_28 - (float)iVar4;
    } while ((int)uVar8 < (int)uVar5);
  }
  uVar8 = uVar5;
LAB_009d3dd8:
  if (uVar8 != 0) {
    *(undefined4 *)*in_ECX = *(undefined4 *)(iVar7 + -4 + uVar8 * 4);
  }
  fVar2 = (float)(int)uVar8;
  if ((int)uVar8 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(*in_ECX + 8) = local_28 - fVar2;
  *(float *)(*in_ECX + 0xc) = fVar9;
  *(float *)(*in_ECX + 0x1c) = local_2c;
  if (local_2c == 1.43493e-42) {
    *(undefined1 *)(*in_ECX + 0x25) = 1;
// ===== 009d4890 FUN_009d4890

void FUN_009d4890(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009d60d0 FUN_009d60d0

undefined4 FUN_009d60d0(void)

{
  void *pvVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  if (*(undefined4 **)(in_ECX + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x24))();
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  *(undefined1 *)(in_ECX + 0x3d) = 0;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    uVar2 = 0;
    if (*(int *)(in_ECX + 0x14) != 0) {
      iVar3 = 0;
      do {
        pvVar1 = *(void **)(*(int *)(in_ECX + 0x1c) + 8 + iVar3);
        if (pvVar1 != (void *)0x0) {
          AK::MemoryMgr::Free(DAT_01106f94,pvVar1);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar2 < *(uint *)(in_ECX + 0x14));
    }
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x1c));
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return 1;
}



// ===== 009db0f0 FUN_009db0f0

void FUN_009db0f0(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x1c))();
  *param_1 = uVar1;
  param_1[1] = *(undefined4 *)(in_ECX + 0x74);
  param_1[2] = *(undefined4 *)(in_ECX + 0x10);
  param_1[3] = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// ===== 009dd270 FUN_009dd270

undefined4 FUN_009dd270(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  EnterCriticalSection(lpCriticalSection);
  bVar2 = *(byte *)(in_ECX + 0xce);
  if ((uint)(*(int *)(in_ECX + 200) - *(int *)(in_ECX + 0xc4) >> 3) <= (uint)bVar2) {
    *param_1 = 0;
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  if (*(ushort *)(in_ECX + 0xcc) == (ushort)bVar2) {
    *(undefined2 *)(in_ECX + 0xcc) = 0xffff;
    FUN_009dc8f0();
    *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) | 8;
    *(uint *)(in_ECX + 0xd0) = *(uint *)(in_ECX + 0xd0) | 8;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *param_1 = 0;
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc4) + (uint)bVar2 * 8);
  *(byte *)(in_ECX + 0xce) = bVar2 + 1;
  FUN_009dc6e0(0);
  *param_1 = puVar1[1];
  uVar3 = *puVar1;
  LeaveCriticalSection(lpCriticalSection);
  return uVar3;
}



// ===== 00a43420 FUN_00a43420

int FUN_00a43420(int param_1)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte *pbVar12;
  int *in_ECX;
  float *pfVar13;
  float *pfVar14;
  int local_70;
  int local_6c;
  
  pbVar12 = (byte *)(in_ECX[7] + param_1);
  bVar3 = *pbVar12;
  local_70 = param_1;
  do {
    if ((bVar3 & 2) == 0) {
LAB_00a43482:
      local_70 = local_70 + 1;
      if (local_70 <= param_1) {
        local_6c = local_70 * 0x30;
        do {
          if ((*(byte *)(local_70 + in_ECX[7]) & 8) != 0) {
            iVar5 = in_ECX[4];
            pfVar13 = (float *)(in_ECX[1] + local_6c);
            pfVar14 = (float *)(*(short *)(*(int *)(*in_ECX + 4) + local_70 * 2) * 0x30 + iVar5);
            pfVar1 = pfVar14 + 4;
            fVar2 = pfVar14[7];
            fVar10 = fVar2 * fVar2;
            fVar11 = pfVar13[2] * pfVar14[6] + pfVar14[5] * pfVar13[1] + *pfVar1 * *pfVar13;
            fVar9 = (pfVar13[2] * pfVar14[5] - pfVar14[6] * pfVar13[1]) * fVar2 +
                    (fVar10 + -0.5) * *pfVar13 + fVar11 * *pfVar1;
            fVar8 = (pfVar14[6] * *pfVar13 - pfVar13[2] * *pfVar1) * fVar2 +
                    pfVar14[5] * fVar11 + (fVar10 + -0.5) * pfVar13[1];
            fVar7 = (*pfVar1 * pfVar13[1] - pfVar14[5] * *pfVar13) * fVar2 +
                    pfVar14[6] * fVar11 + pfVar13[2] * (fVar10 + -0.5);
            fVar2 = fVar2 * 0.0 + fVar11 * pfVar14[7] + pfVar13[3] * (fVar10 + -0.5);
            *(float *)(iVar5 + local_6c) = *pfVar14 + fVar9 + fVar9;
            *(float *)(iVar5 + 4 + local_6c) = pfVar14[1] + fVar8 + fVar8;
            *(float *)(iVar5 + 8 + local_6c) = pfVar14[2] + fVar7 + fVar7;
            *(float *)(iVar5 + 0xc + local_6c) = pfVar14[3] + fVar2 + fVar2;
            FUN_0061bff0(pfVar1,pfVar13 + 4);
            *(float *)(iVar5 + 0x20 + local_6c) = pfVar14[8] * pfVar13[8];
            iVar5 = iVar5 + 0x20 + local_6c;
            iVar6 = in_ECX[7];
            *(float *)(iVar5 + 4) = pfVar13[9] * pfVar14[9];
            *(float *)(iVar5 + 8) = pfVar13[10] * pfVar14[10];
            *(float *)(iVar5 + 0xc) = pfVar13[0xb] * pfVar14[0xb];
            *(byte *)(iVar6 + local_70) = *(byte *)(iVar6 + local_70) & 0xf7;
            *(byte *)(local_70 + in_ECX[7]) = *(byte *)(local_70 + in_ECX[7]) & 0xfd;
          }
          local_70 = local_70 + 1;
          local_6c = local_6c + 0x30;
        } while (local_70 <= param_1);
      }
      return param_1 * 0x30 + in_ECX[4];
    }
    sVar4 = *(short *)(*(int *)(*in_ECX + 4) + local_70 * 2);
    if (sVar4 == -1) {
      FUN_0061c950(in_ECX[1] + local_70 * 0x30);
      *(byte *)(local_70 + in_ECX[7]) = *(byte *)(local_70 + in_ECX[7]) & 0xfd;
      goto LAB_00a43482;
    }
    *pbVar12 = *pbVar12 | 8;
    local_70 = (int)sVar4;
    pbVar12 = (byte *)(in_ECX[7] + local_70);
    bVar3 = *pbVar12;
  } while( true );
}

// ===== 00a4cd40 FUN_00a4cd40

undefined4 FUN_00a4cd40(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  
  uVar1 = in_ECX[2];
  iVar2 = *in_ECX;
  uVar4 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  while( true ) {
    if (uVar3 == 0) {
      return param_2;
    }
    if (uVar3 == param_1) break;
    uVar4 = uVar4 + 1 & uVar1;
    uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  }
  return *(undefined4 *)(iVar2 + 4 + (uVar1 + uVar4) * 4);
}



// ===== 00a51440 FUN_00a51440

void FUN_00a51440(void)

{
  return;
}



// ===== 00a63570 FUN_00a63570

void FUN_00a63570(uint param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  puVar3 = (uint *)(in_ECX + 0x34);
  do {
    uVar1 = 1 << ((byte)iVar2 & 0x1f);
    if ((param_1 & uVar1) != 0) {
      *puVar3 = *puVar3 & ~param_2;
    }
    if ((param_2 & uVar1) != 0) {
      *puVar3 = *puVar3 & ~param_1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x20);
  return;
}



// ===== 00a64900 FUN_00a64900

void FUN_00a64900(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x18) + iVar3 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x1c));
  }
  iVar3 = *(int *)(in_ECX + 0x1c);
  uVar2 = *(undefined4 *)(in_ECX + 0x18);
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(uVar2,iVar3 * 4,0x25);
  return;
}



// ===== 00a77f20 FUN_00a77f20

void FUN_00a77f20(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a77010;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  FUN_00a90fe0(&local_14,5,0x10);
  local_14 = &LAB_00a76f60;
  local_10 = Havok::hk_00a77390;
  local_c = Havok::hk_00a77af0;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  FUN_00a90fe0(&local_14,0x10,5);
  return;
}



// ===== 00a93fe0 FUN_00a93fe0

void FUN_00a93fe0(void)

{
  FUN_00a91220(3,1);
  FUN_00a91220(5,1);
  FUN_00a91220(6,1);
  FUN_00a91220(7,1);
  FUN_00a91220(4,1);
  FUN_00a91220(8,1);
  FUN_00a91220(9,1);
  FUN_00a91220(0xc,1);
  FUN_00a91220(0xd,1);
  FUN_00a91220(0xf,1);
  FUN_00a91220(0x12,2);
  FUN_00a91220(10,2);
  FUN_00a91220(0x1b,0x13);
  FUN_00a91220(0xb,0x13);
  FUN_00a91220(1,0x18);
  FUN_00a91220(0x1a,0x15);
  FUN_00a91220(0x16,0x15);
  return;
}



// ===== 00a94d10 FUN_00a94d10

uint FUN_00a94d10(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  int in_ECX;
  
  puVar2 = param_3;
  bVar1 = *(byte *)(in_ECX + 0x21);
  if (8 < bVar1) {
    return 0xffffffff;
  }
  pcVar3 = (char *)FUN_00a94ca0(&param_3,param_3);
  if ((*pcVar3 == '\0') && (uVar4 = (uint)bVar1, uVar4 < 8)) {
    *(undefined4 *)(in_ECX + uVar4 * 4) = *puVar2;
    *(char *)(in_ECX + 0x21) = *(char *)(in_ECX + 0x21) + '\x01';
    return uVar4;
  }
  return 0xffffffff;
}



// ===== 00a9aa80 FUN_00a9aa80

void FUN_00a9aa80(undefined1 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  char *pcVar6;
  short local_14 [8];
  
  if (DAT_01161b00 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar6 = "TYPE_ANG_MOTOR";
    FUN_00bd9210("TYPE_ANG_MOTOR",psVar2);
    FUN_00a50050();
    FUN_00a511c0(pcVar6,psVar2);
    DAT_01161b00 = local_14[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161b00;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd9140(0);
  *puVar3 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"motorAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"initializedOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_3;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"previousTargetAngleOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_4;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"correspondingAngLimitSolverResultOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_5;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"targetAngle");
  puVar5 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar5 = param_6;
  FUN_00bd90c0(*unaff_ESI,uVar1,"motor");
  puVar5 = (undefined4 *)FUN_00bd9120(0);
  *puVar5 = param_7;
  return;
}



// ===== 00ab35f0 FUN_00ab35f0

void FUN_00ab35f0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined1 local_c [8];
  undefined4 *local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x34))(param_1,param_2);
    FUN_00ab3460();
    return;
  }
  local_c[0] = 0x17;
  TlsGetValue(DAT_0195b754);
  local_4 = (undefined4 *)FUN_00a49c70(0x20,4);
  *local_4 = *param_1;
  local_4[1] = param_1[1];
  local_4[2] = param_1[2];
  local_4[3] = param_1[3];
  local_4[4] = *param_2;
  local_4[5] = param_2[1];
  local_4[6] = param_2[2];
  local_4[7] = param_2[3];
  FUN_00aa4660(local_c);
  return;
}



// ===== 00ab7820 FUN_00ab7820

void FUN_00ab7820(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    if (*(uint *)(in_ECX + 0x18) == (*(uint *)(in_ECX + 0x1c) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(in_ECX + 0x14),4);
    }
    *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 4) = param_1;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  }
  return;
}



// ===== 00ac4b70 FUN_00ac4b70

void FUN_00ac4b70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  int unaff_EDI;
  
  FUN_00b42520(in_EAX);
  fVar1 = *(float *)(unaff_EDI + 0x130);
  fVar2 = *(float *)(unaff_EDI + 0x134);
  fVar3 = *(float *)(unaff_EDI + 0x138);
  *(float *)(unaff_EDI + 0xe0) =
       *(float *)(unaff_EDI + 0x100) -
       (fVar2 * *(float *)(unaff_EDI + 0xc0) + fVar1 * *(float *)(unaff_EDI + 0xb0) +
       fVar3 * *(float *)(unaff_EDI + 0xd0));
  *(float *)(unaff_EDI + 0xe4) =
       *(float *)(unaff_EDI + 0x104) -
       (*(float *)(unaff_EDI + 0xd4) * fVar3 +
       *(float *)(unaff_EDI + 0xb4) * fVar1 + *(float *)(unaff_EDI + 0xc4) * fVar2);
  *(float *)(unaff_EDI + 0xe8) =
       *(float *)(unaff_EDI + 0x108) -
       (fVar3 * *(float *)(unaff_EDI + 0xd8) +
       *(float *)(unaff_EDI + 200) * fVar2 + *(float *)(unaff_EDI + 0xb8) * fVar1);
  *(float *)(unaff_EDI + 0xec) = *(float *)(unaff_EDI + 0x10c) - 0.0;
  return;
}



// ===== 00ac6af0 FUN_00ac6af0

void FUN_00ac6af0(int param_1,int param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *(undefined4 *)(param_1 + 0x124);
  in_ECX[1] = (float)*(int *)(param_1 + 0x130) * *(float *)(param_1 + 0x124);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x128);
  in_ECX[5] = *(undefined4 *)(param_1 + 0x138);
  in_ECX[6] = *(float *)(param_1 + 0x134) * *(float *)(param_1 + 0x138);
  in_ECX[0x10] = *(undefined4 *)(param_1 + 4);
  in_ECX[0x11] = *(undefined4 *)(param_1 + 8);
  in_ECX[7] = *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x128);
  in_ECX[8] = *(undefined4 *)(param_1 + 8);
  in_ECX[9] = *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x128);
  in_ECX[3] = *(undefined4 *)(param_2 + 8);
  in_ECX[4] = *(undefined4 *)(param_2 + 0xc);
  return;
}



// ===== 00acf0f0 FUN_00acf0f0

void FUN_00acf0f0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [64];
  
  local_4c = local_40;
  iVar1 = *(int *)(param_2 + 0x90);
  iVar5 = 0;
  local_48 = 0;
  local_44 = -0x7ffffff0;
  if (0 < param_3[1]) {
    do {
      piVar2 = *(int **)(*param_3 + iVar5 * 4);
      if (iVar1 == *(int *)(param_1 + 0x20)) {
        FUN_00ad14f0(piVar2);
        if (((short)piVar2[1] != 0) &&
           (*(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + -1,
           *(short *)((int)piVar2 + 6) == 0)) {
          (**(code **)*piVar2)(1);
        }
      }
      else {
        FUN_00ad14f0(piVar2);
        if (((short)piVar2[1] != 0) &&
           (*(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + -1,
           *(short *)((int)piVar2 + 6) == 0)) {
          (**(code **)*piVar2)(1);
        }
        local_48 = 0;
        (**(code **)(*piVar2 + 0xc))(&local_4c);
        iVar6 = 0;
        if (0 < local_48) {
          puVar4 = local_4c;
          do {
            iVar3 = *(int *)(puVar4 + iVar6 * 4);
            if ((((*(char *)(iVar3 + 0xa8) != '\a') && (iVar3 != param_2)) &&
                (*(char *)(iVar3 + 0xa8) != '\a')) &&
               ((*(char *)(param_2 + 0xa8) != '\a' &&
                (*(int *)(iVar3 + 0x90) != *(int *)(param_2 + 0x90))))) {
              FUN_00acf090(*(undefined4 *)(iVar3 + 8),iVar3,param_2);
              puVar4 = local_4c;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < local_48);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3[1]);
  }
  iVar1 = local_44;
  if (-1 < local_44) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_4c,iVar1 * 4,0x15);
  }
  return;
}



// ===== 00ad1c00 FUN_00ad1c00

int FUN_00ad1c00(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  bVar1 = *(int *)(param_2 + 100) <= *(int *)(param_3 + 100);
  iVar4 = param_3;
  if (bVar1) {
    iVar4 = param_2;
  }
  bVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(iVar4 + 100)) {
    puVar5 = *(uint **)(iVar4 + 0x60);
    do {
      if ((*puVar5 <= param_1) && (param_1 < *puVar5 + 0x200)) {
        bVar2 = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar3 < *(int *)(iVar4 + 100));
  }
  if (!(bool)(bVar2 ^ bVar1)) {
    param_3 = param_2;
  }
  return param_3;
}



// ===== 00adb4e0 FUN_00adb4e0

void FUN_00adb4e0(int param_1,char param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined2 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  LPVOID pvVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  short *psVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  uint uStack_b4;
  uint uStack_b0;
  undefined4 *local_ac;
  undefined4 *puStack_a8;
  int local_a4;
  uint local_a0;
  undefined4 *puStack_9c;
  uint local_98;
  int local_94;
  short *psStack_90;
  int local_8c;
  int local_88;
  int local_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  int local_6c;
  undefined4 local_64 [2];
  uint uStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_44;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_14;
  uint local_10;
  
  iVar17 = *(int *)(param_1 + 0x50);
  piVar10 = *(int **)(param_1 + 0x4c);
  uVar18 = *(uint *)(param_1 + 0x1c);
  piVar11 = piVar10 + iVar17;
  local_34 = 0;
  piVar8 = TlsGetValue(DAT_0195b754);
  local_98 = piVar8[8];
  uVar19 = uVar18 * 8 + 0x10 & 0xfffffff0;
  uVar21 = local_98 + uVar19;
  if ((uint)piVar8[0xb] < uVar21) {
    local_98 = (**(code **)(*piVar8 + 0x14))(uVar19);
  }
  else {
    piVar8[8] = uVar21;
  }
  local_30 = uVar18 | 0x80000000;
  uVar18 = *(uint *)(param_1 + 0x1c);
  local_38 = local_98;
// ===== 00ae5d90 FUN_00ae5d90

undefined4 *
FUN_00ae5d90(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int local_48;
  undefined1 local_20 [28];
  
  switch(param_4) {
  case 0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar1 = 0xbf800000;
    goto LAB_00ae5e42;
  case 1:
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    *param_1 = *(undefined4 *)(param_2 + -0x10);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    uVar1 = param_5;
    goto LAB_00ae5e42;
  case 2:
    puVar5 = (undefined4 *)FUN_00ae56a0(param_5);
    break;
  case 3:
    puVar5 = (undefined4 *)FUN_00ae5790(param_2 + -0x10,param_5);
    break;
  default:
    puVar5 = (undefined4 *)FUN_00ae5a50(param_2 + -0x10,param_5);
    *param_1 = *puVar5;
    param_1[1] = puVar5[1];
    param_1[2] = puVar5[2];
    param_1[3] = puVar5[3];
    return param_1;
  }
  *param_1 = *puVar5;
  param_1[1] = puVar5[1];
  param_1[2] = puVar5[2];
  uVar1 = puVar5[3];
LAB_00ae5e42:
  iVar8 = 0;
  param_1[3] = uVar1;
  if (0 < param_3) {
    local_48 = param_2 + 8;
    do {
      fVar9 = (float10)_CIsqrt();
      if ((float)param_1[3] < (float)fVar9) {
        iVar6 = iVar8;
        if (3 < iVar8) {
          iVar7 = (iVar8 - 4U >> 2) + 1;
          iVar6 = iVar8 + iVar7 * -4;
          puVar5 = (undefined4 *)(local_48 + -0x10);
          do {
            uVar1 = puVar5[2];
            uVar2 = puVar5[3];
            uVar3 = puVar5[4];
            uVar4 = puVar5[5];
            puVar5[2] = puVar5[-2];
            puVar5[3] = puVar5[-1];
            puVar5[4] = *puVar5;
            puVar5[5] = puVar5[1];
            puVar5[-2] = uVar1;
            puVar5[-1] = uVar2;
            *puVar5 = uVar3;
            puVar5[1] = uVar4;
            uVar1 = puVar5[-2];
            uVar2 = puVar5[-1];
            uVar3 = *puVar5;
            uVar4 = puVar5[1];
// ===== 00af2490 FUN_00af2490

void FUN_00af2490(int param_1,float *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  in_ECX[4] = (int)ROUND((*param_2 - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x1c)) + -1;
  in_ECX[5] = (int)ROUND((param_2[1] - *(float *)(param_1 + 0x14)) * *(float *)(param_1 + 0x1c)) +
              -1;
  in_ECX[6] = (int)ROUND((param_2[2] - *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 0x1c)) +
              -1;
  local_28 = (int)*(short *)((int)in_ECX + 0x12);
  iVar2 = (int)ROUND(param_2[3] * *(float *)(param_1 + 0x1c)) + 2;
  in_ECX[7] = iVar2;
  local_24 = (int)*(short *)((int)in_ECX + 0x16);
  local_1c = (iVar2 >> 0x10) + 1;
  local_20 = (int)*(short *)((int)in_ECX + 0x1a);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x10;
  FUN_00af1e20(&local_28,uVar1);
  return;
}



// ===== 00b05700 FUN_00b05700

void FUN_00b05700(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int local_3c;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float local_20;
  float local_1c;
  float local_18;
  
  Havok::hk_00b3c1c0_dup(*(undefined4 *)(in_ECX + 0x14),param_1 + 0x30);
  local_3c = 0;
  if (*(byte *)(param_1 + 0x21) != 0) {
    iVar8 = (((**(int **)(in_ECX + 0x10) - (int)*(int **)(in_ECX + 0x10)) + -0x10) / 0x30 -
            (uint)*(byte *)(param_1 + 0x21)) * 0x30;
    do {
      pfVar1 = (float *)(iVar8 + 0x20 + *(int *)(in_ECX + 0x10));
      if (0.95 <= pfVar1[2] * local_18 +
                  *pfVar1 * local_20 + *(float *)(iVar8 + 0x24 + *(int *)(in_ECX + 0x10)) * local_1c
         ) {
        local_3c = local_3c + 1;
        iVar8 = iVar8 + 0x30;
      }
      else {
        piVar5 = *(int **)(in_ECX + 0x10);
        iVar6 = *piVar5;
        *(undefined4 *)(iVar8 + 0x10 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x30);
        *(undefined4 *)(iVar8 + 0x14 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x2c);
        *(undefined4 *)(iVar8 + 0x18 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x28);
        *(undefined4 *)(iVar8 + 0x1c + (int)piVar5) = *(undefined4 *)(iVar6 + -0x24);
        *(undefined4 *)(iVar8 + 0x20 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x20);
        *(undefined4 *)(iVar8 + 0x24 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x1c);
        *(undefined4 *)(iVar8 + 0x28 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x18);
        *(undefined4 *)(iVar8 + 0x2c + (int)piVar5) = *(undefined4 *)(iVar6 + -0x14);
        *(undefined4 *)(iVar8 + 0x30 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x10);
        if (*(byte *)(param_1 + local_3c * 4) < 7) {
          *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
        }
        (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))
                  (*(undefined2 *)(param_1 + 2 + local_3c * 4),
                   *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4));
        FUN_00a94d60(local_3c);
        **(int **)(in_ECX + 0x10) = **(int **)(in_ECX + 0x10) + -0x30;
      }
    } while (local_3c < (int)(uint)*(byte *)(param_1 + 0x21));
  }
  if (*(byte *)(param_1 + 0x21) < 2) {
    *(undefined1 *)(param_1 + 0x23) = 0;
    return;
  }
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x34);
  fVar4 = *(float *)(param_1 + 0x38);
  fStack_30 = fVar3 * *(float *)(in_ECX + 0x24) + fVar2 * *(float *)(in_ECX + 0x20) +
              fVar4 * *(float *)(in_ECX + 0x28);
  fStack_2c = *(float *)(in_ECX + 0x38) * fVar4 +
              *(float *)(in_ECX + 0x30) * fVar2 + *(float *)(in_ECX + 0x34) * fVar3;
  fStack_28 = fVar4 * *(float *)(in_ECX + 0x48) +
              *(float *)(in_ECX + 0x44) * fVar3 + *(float *)(in_ECX + 0x40) * fVar2;
  uStack_24 = 0;
  uVar7 = FUN_00b3f0e0(&fStack_30);
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  *(undefined1 *)(param_1 + 0x23) = 1;
  return;
}



// ===== 00b09ac0 FUN_00b09ac0

undefined4 FUN_00b09ac0(int *param_1,int *param_2,float *param_3,int *param_4)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  bool bVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  int *in_ECX;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float10 fVar17;
  float *pfVar18;
  float *pfVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  float local_1f8;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float local_110;
  float local_10c;
  float local_108;
  float fStack_100;
// ===== 00b0d2e0 FUN_00b0d2e0

undefined4 FUN_00b0d2e0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  int in_EAX;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *unaff_EDI;
  
  bVar7 = *(byte *)(in_EAX + 5);
  pfVar11 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  bVar8 = *(byte *)(in_EAX + 6);
  *unaff_EDI = *pfVar11;
  pfVar12 = (float *)((uint)bVar7 + param_1);
  unaff_EDI[1] = pfVar11[1];
  pfVar13 = (float *)((uint)bVar8 + param_1);
  unaff_EDI[2] = pfVar11[2];
  unaff_EDI[3] = pfVar11[3];
  unaff_EDI[8] = *(float *)(param_1 + 0x100);
  unaff_EDI[9] = *(float *)(param_1 + 0x104);
  unaff_EDI[10] = *(float *)(param_1 + 0x108);
  unaff_EDI[0xb] = *(float *)(param_1 + 0x10c);
  fVar1 = *pfVar13 - *pfVar12;
  fVar2 = pfVar13[1] - pfVar12[1];
  fVar3 = pfVar13[2] - pfVar12[2];
  fVar9 = (*pfVar13 - *pfVar11) * fVar1 + fVar2 * (pfVar13[1] - pfVar11[1]) +
          fVar3 * (pfVar13[2] - pfVar11[2]);
  fVar4 = (pfVar11[2] - pfVar12[2]) * fVar3 +
          (*pfVar11 - *pfVar12) * fVar1 + (pfVar11[1] - pfVar12[1]) * fVar2;
  if ((0.0 <= *(float *)(param_1 + 0x11c) * (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) &&
     (0.0 <= fVar4 && 0.0 <= fVar9)) {
    fVar9 = fVar9 / (fVar4 + fVar9);
    fVar10 = 1.0 - fVar9;
    fVar1 = pfVar12[1];
    fVar2 = pfVar13[1];
    fVar3 = pfVar12[2];
    fVar4 = pfVar13[2];
    fVar5 = pfVar12[3];
    fVar6 = pfVar13[3];
    unaff_EDI[4] = *pfVar11 - (*pfVar13 * fVar9 + fVar10 * *pfVar12);
    unaff_EDI[5] = pfVar11[1] - (fVar2 * fVar9 + fVar1 * fVar10);
    unaff_EDI[6] = pfVar11[2] - (fVar4 * fVar9 + fVar3 * fVar10);
    unaff_EDI[7] = pfVar11[3] - (fVar10 * fVar5 + fVar6 * fVar9);
    return 0;
  }
  return 1;
}



// ===== 00b33070 FUN_00b33070

void FUN_00b33070(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b3d2e0 FUN_00b3d2e0

void FUN_00b3d2e0(float *param_1,int param_2,int param_3,int param_4)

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
  
  fVar1 = *param_1;
  param_3 = param_3 + -1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_3 * 0x10 + 8 + param_2);
  puVar14 = (undefined4 *)(param_3 * 0x10 + 0xc + param_4);
  do {
    fVar10 = pfVar13[-2];
    param_3 = param_3 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < param_3);
  return;
}



// ===== 00b4e630 FUN_00b4e630

int FUN_00b4e630(void)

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



// ===== 00b53390 FUN_00b53390

void FUN_00b53390(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x40) = *param_2;
  *(undefined4 *)(in_ECX + 0x44) = param_2[1];
  *(undefined4 *)(in_ECX + 0x48) = param_2[2];
  *(undefined4 *)(in_ECX + 0x4c) = param_2[3];
  FUN_00b3bfa0(*(int *)(in_ECX + 0x18) + 0xb0,param_1);
  FUN_00b3bfa0(iVar1 + 0xb0,param_2);
  fVar2 = (float10)_CIsqrt();
  *(float *)(in_ECX + 0x50) = (float)fVar2;
  return;
}



// ===== 00b71340 FUN_00b71340

void FUN_00b71340(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_20 [28];
  
  FUN_00b3bfa0(param_1,param_2);
  FUN_00b71240(local_20,param_3,param_4,param_5);
  return;
}



// ===== 00b73e1d FUN_00b73e1d

int FUN_00b73e1d(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x10) == 0) || (((*(uint *)(in_ECX + 0x14) ^ param_1) & 0xe) == 0)) ||
     (iVar1 = FUN_00b73d85(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),param_1),
     -1 < iVar1)) {
    *(uint *)(in_ECX + 0x14) = param_1;
    return 0;
  }
  return iVar1;
}



// ===== 00b751cb FUN_00b751cb

int FUN_00b751cb(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_3 == (byte *)0x0)) || (param_5 == 0)) {
    return -0x7ff8ffa9;
  }
  puVar1 = (uint *)(*(int *)(param_3 + 8) + param_1);
  if (*(code **)(param_3 + 0x20) != (code *)0x0) {
    iVar2 = (**(code **)(param_3 + 0x20))(param_2,param_4,param_5);
    return iVar2;
  }
  if ((*param_3 & 1) == 0) {
    switch(*(undefined4 *)(param_3 + 0x14)) {
    case 1:
      if (*(int *)(param_3 + 0xc) == 0) {
        uVar3 = *puVar1;
      }
      else {
        uVar3 = (uint)((*puVar1 & *(uint *)(param_3 + 0xc)) == *(uint *)(param_3 + 0xc));
      }
      FUN_00b85ce4(param_5,uVar3);
      break;
    case 2:
      FUN_00b85d00(param_5,*puVar1);
      break;
    case 3:
      FUN_00b85d1c(param_5,*puVar1);
      break;
    case 4:
      FUN_00b85d38(param_5,*puVar1);
      break;
    case 5:
      iVar2 = FUN_00b85da5(param_5,*puVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      break;
    case 6:
      FUN_00b85d54(param_5,*puVar1);
      break;
    case 7:
      FUN_00b85e16(param_5,puVar1);
      break;
    case 8:
      FUN_00b86233(param_5,puVar1);
      break;
    case 9:
      FUN_00b85e7a(param_5,puVar1);
      break;
    case 10:
      FUN_00b85e96(param_5,puVar1,*(undefined4 *)(param_3 + 0x1c));
      break;
    default:
      goto switchD_00b75222_default;
    }
    iVar2 = 0;
  }
  else {
switchD_00b75222_default:
    iVar2 = -0x7fcfffff;
  }
  return iVar2;
}



// ===== 00b753d1 FUN_00b753d1

void FUN_00b753d1(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b97288(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b76814 FUN_00b76814

int FUN_00b76814(undefined4 param_1,int param_2,int *param_3)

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



// ===== 00b773e6 FUN_00b773e6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b773e6(void)

{
  if ((_DAT_01987664 & 1) == 0) {
    _DAT_01987664 = _DAT_01987664 | 1;
    FUN_00b85c4f(&DAT_01987650);
    FUN_0098982e(&LAB_00f0134c);
  }
  FUN_00b85d1c(&DAT_01987650,0xfffe);
  return &DAT_01987650;
}



// ===== 00b777a4 FUN_00b777a4

void FUN_00b777a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    FUN_00b74c5f(param_3);
  }
  return;
}



// ===== 00b77c23 FUN_00b77c23

int FUN_00b77c23(short *param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  if (iVar3 < 4) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    iVar4 = FUN_00b75bf5(param_2,param_1);
    if (-1 < iVar4) {
      *(undefined2 *)(*param_2 + -2 + iVar3 * 2) = 0x73;
      *(undefined2 *)(*param_2 + -4 + iVar3 * 2) = 0x75;
      *(undefined2 *)(*param_2 + -6 + iVar3 * 2) = 0x78;
      iVar4 = 0;
    }
  }
  return iVar4;
}



// ===== 00b78c9d FUN_00b78c9d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78c9d(void)

{
  if ((_DAT_019879d0 & 1) == 0) {
    _DAT_019879d0 = _DAT_019879d0 | 1;
    FUN_00b85c71(&DAT_019879bc,1);
    FUN_0098982e(&LAB_00f01434);
  }
  return &DAT_019879bc;
}



// ===== 00b7c0c2 FUN_00b7c0c2

int FUN_00b7c0c2(void)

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
  local_24[1] = L"XuiBackButton";
  local_24[2] = L"XuiButton";
  local_14 = &LAB_00b7b05a;
  local_10 = &LAB_00b761be;
  local_24[3] = (wchar_t *)&LAB_00b761cc;
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871e4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7fec2 FUN_00b7fec2

void FUN_00b7fec2(void)

{
  FUN_00b7fb11(0x1b);
  w_memset();
  return;
}



// ===== 00b801ce FUN_00b801ce

void FUN_00b801ce(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fe27();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b84a8e FUN_00b84a8e

int FUN_00b84a8e(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined1 local_1c [24];
  
  bVar1 = (byte)param_3;
  if (((((3 < (byte)param_3) && ((byte)param_3 != 0xff)) && ((byte)param_3 != 0xfe)) &&
      ((byte)param_3 != 0xfd)) || ((param_1 == 0 || (param_2 == 0)))) {
    return -0x7ff8ffa9;
  }
  uVar3 = FUN_00b75ba6(param_1);
  iVar4 = FUN_00b75ba6(param_2);
  if (bVar1 == 0xfd) {
    uVar2 = FUN_00b830e2(uVar3);
    param_3 = CONCAT31(param_3._1_3_,uVar2);
  }
  iVar5 = FUN_00b80385(uVar3);
  param_1 = iVar5;
  param_2 = iVar5;
  for (; iVar5 != iVar4; iVar5 = FUN_00b80385(iVar5)) {
    if (iVar5 == 0) {
      return -0x7fff0001;
    }
    param_1 = iVar5;
  }
  FUN_00b80e46(uVar3);
  if (iVar5 != param_2) {
    uVar6 = FUN_00b803aa(uVar3,iVar5);
    FUN_00b803aa(param_1,0);
    FUN_00b7bd38(uVar6);
  }
  param_1 = 0;
  FUN_00b81065(iVar4,&param_1);
  if (param_1 == 0) {
    FUN_00b81065(uVar3,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    FUN_00b81155(uVar3,&param_2);
    iVar5 = FUN_00b81191(param_1,iVar4,param_2,uVar3);
    if (iVar5 < 0) {
      return iVar5;
    }
    FUN_00b7fb11(0x29);
    FUN_00b7bdd2(iVar4,extraout_ECX);
  }
  FUN_00b83101(uVar3,iVar4);
  FUN_00b7fea0(uVar3);
  FUN_00b7adf4(iVar4,local_1c);
  if ((byte)param_3 != -2) {
    FUN_00b83e1d(iVar4,param_3,1);
  }
  FUN_00b80f6b(uVar3,0);
  FUN_00b80f6b(iVar4,0);
  iVar5 = FUN_00b80311(iVar4,DAT_019871d8);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  FUN_00b84306(uVar3);
  FUN_00b8432d(iVar4);
  return 0;
}



// ===== 00b8666f FUN_00b8666f

undefined4 FUN_00b8666f(wchar_t *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  wchar_t *pwVar1;
  
  if ((param_1 == (wchar_t *)0x0) || (pwVar1 = wcsstr(param_1,L"://"), pwVar1 == (wchar_t *)0x0)) {
    return 0x80300012;
  }
  *pwVar1 = L'\0';
  *param_2 = param_1;
  *param_3 = pwVar1 + 3;
  pwVar1 = wcschr(pwVar1 + 3,L'#');
  if (pwVar1 == (wchar_t *)0x0) {
    *param_4 = 0;
  }
  else {
    if (pwVar1[1] != L'\0') {
      *pwVar1 = L'\0';
    }
    *param_4 = (int)(pwVar1 + 1);
  }
  return 0;
}



// ===== 00b86d81 FUN_00b86d81

void FUN_00b86d81(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  va_list unaff_EDI;
  
  iVar1 = in_ECX[2];
  iVar2 = _vscwprintf(param_1,(va_list)param_2);
  iVar2 = iVar2 + iVar1;
  iVar3 = FUN_00b86cdd(iVar2 + 1);
  if (-1 < iVar3) {
    _vswprintf((wchar_t *)(*in_ECX + iVar1 * 2),(size_t)param_1,param_2,unaff_EDI);
    in_ECX[2] = iVar2;
  }
  return;
}



// ===== 00b8857b FUN_00b8857b

void FUN_00b8857b(undefined4 param_1)

{
  int extraout_ECX;
  
  FUN_00b8845d(0);
  *(undefined4 *)(extraout_ECX + 0x10) = param_1;
  *(undefined4 *)(extraout_ECX + 0xc) = 0x10;
  return;
}



// ===== 00b88b33 FUN_00b88b33

void FUN_00b88b33(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e2);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[4] = param_4;
  unaff_EBX[5] = param_5;
  unaff_EBX[6] = param_6;
  return;
}



// ===== 00b8b365 FUN_00b8b365

uint FUN_00b8b365(undefined4 param_1,int param_2,undefined4 param_3,float param_4,uint param_5,
                 int *param_6,undefined4 *param_7)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  uint *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar11;
  float10 extraout_ST0_02;
  float10 fVar12;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 fVar14;
  undefined1 local_130 [64];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  double local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_8 = FUN_00b88dfc(param_1,&local_60,&local_44);
  if (-1 < (int)local_8) {
    uVar2 = *param_7;
    local_3c = uVar2;
    FUN_00b81f05(param_1,param_7,local_b0);
    iVar3 = FUN_00ba4894(uVar2,in_ECX[4]);
    if (iVar3 < 0) {
      FUN_00b81f31(param_1,param_7,local_b0);
      local_8 = iVar3;
// ===== 00b8bf16 FUN_00b8bf16

void FUN_00b8bf16(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  piVar5 = param_1;
  if (local_8 == 0) {
    return;
  }
  if (*param_1 == 0) {
    local_c = FUN_00b82cd5(*in_ECX);
  }
  else {
    local_c = param_1[1];
  }
  uVar1 = FUN_00b75ba6(*in_ECX);
  local_18 = FUN_00b89365(uVar1);
  if ((*(byte *)(in_ECX + 2) & 2) == 0) {
    uVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = FUN_00b893c3(uVar1);
    if (iVar2 == 0) goto LAB_00b8bfe3;
    if (local_18 == 0) {
      FUN_00b816c7(local_8,L"PressDisable",&param_1);
      FUN_00b816c7(local_8,L"EndPressDisable",&local_18);
      if ((int)param_1 < 0) {
        return;
      }
      if (local_18 < 0) {
        return;
      }
      pwVar7 = L"EndPressDisable";
      pwVar6 = L"PressDisable";
    }
    else if (local_c == 0) {
      pwVar7 = L"EndNormalPress";
      pwVar6 = L"NormalPress";
    }
    else {
      pwVar7 = L"EndPress";
      pwVar6 = L"Press";
    }
LAB_00b8c139:
    iVar3 = *in_ECX;
    goto LAB_00b8c13b;
  }
LAB_00b8bfe3:
  if (local_c == 0) {
    local_c = 0;
    FUN_00b81065(*in_ECX,&local_c);
    if (local_c != 0) {
      local_14 = 0;
      FUN_00b88ea6(local_c);
      iVar2 = FUN_00b75ba6(*in_ECX);
      if (local_14 == iVar2) {
        uVar1 = FUN_00b75ba6(*in_ECX);
        iVar2 = FUN_00b8951a(uVar1);
        piVar5 = param_1;
        if (local_18 == 0) {
          if (iVar2 == 0) {
            pwVar7 = L"EndNormalSelDisable";
            pwVar6 = L"NormalSelDisable";
          }
          else {
            pwVar7 = L"EndNormalSelCheckDisable";
            pwVar6 = L"NormalSelCheckDisable";
// ===== 00b8cf0d FUN_00b8cf0d

undefined4 FUN_00b8cf0d(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  
  psVar2 = *(short **)(in_ECX + 0x5c);
  if (psVar2 != (short *)0x0) {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar3 = *(int *)(in_ECX + 0x8c);
    uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
    if (*(int *)(in_ECX + 0x68) == 0) {
      iVar7 = 0;
      for (uVar8 = *(uint *)(in_ECX + 0x74); uVar8 < uVar5; uVar8 = uVar8 + 1) {
        psVar2[iVar3 + iVar7] = *(short *)(*(int *)(in_ECX + 0x5c) + uVar8 * 2);
        iVar7 = iVar7 + 1;
      }
      psVar2[iVar3 + iVar7] = 0;
    }
    else {
      iVar7 = 0;
      if (*(uint *)(in_ECX + 0x74) < uVar5) {
        iVar6 = uVar5 - *(uint *)(in_ECX + 0x74);
        do {
          psVar2[iVar3 + iVar7] = **(short **)(in_ECX + 0x68);
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      psVar2[iVar3 + iVar7] = 0;
    }
  }
  return 0;
}



// ===== 00b9212c FUN_00b9212c

void FUN_00b9212c(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_00b8fc38(param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}



// ===== 00b92308 FUN_00b92308

void FUN_00b92308(undefined4 *param_1)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 4) == 0) {
    FUN_00b922ac();
  }
  *param_1 = *(undefined4 *)(in_ECX + 0xbc);
  param_1[1] = *(undefined4 *)(in_ECX + 0xc0);
  return;
}



// ===== 00b94d97 FUN_00b94d97

undefined4 FUN_00b94d97(undefined4 param_1)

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
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 3);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b91c3c(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00b98b77 FUN_00b98b77

void FUN_00b98b77(undefined4 param_1)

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



// ===== 00b9939a FUN_00b9939a

undefined4 FUN_00b9939a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b98fa2(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b99225(iVar1);
  }
  return uVar2;
}



// ===== 00b99ba1 FUN_00b99ba1

void FUN_00b99ba1(undefined4 param_1)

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



// ===== 00b99c19 FUN_00b99c19

void FUN_00b99c19(short *param_1)

{
  int in_ECX;
  
  if ((param_1 != (short *)0x0) && (*param_1 == 0)) {
    FUN_00427720(param_1);
    param_1 = (short *)0x0;
  }
  *(short **)(in_ECX + 4) = param_1;
  return;
}



// ===== 00b9e8a7 FUN_00b9e8a7

int FUN_00b9e8a7(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b9ba14(*(int *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x24),
                       *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10));
  if (-1 < iVar1) {
    FUN_00b9bc85();
    FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x20),0);
    FUN_00b9cb29(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00ba1ca4 FUN_00ba1ca4

undefined4 FUN_00ba1ca4(int param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[3] != 0) {
    if (**(int **)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 8) = 1;
      in_ECX[3] = 0;
      FUN_00b8551d(*in_ECX,1);
      FUN_00b85b13();
    }
  }
  return 0;
}



// ===== 00ba1feb FUN_00ba1feb

undefined4 FUN_00ba1feb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  if ((in_ECX[0x18] == 2) || (in_ECX[0x18] == 3)) {
    iVar2 = FUN_00b8ca62();
    iVar3 = FUN_00ba1dcb(uVar1);
    iVar3 = iVar3 + iVar2 * param_1;
    if (-1 < iVar3) {
      FUN_00ba1f37(uVar1,iVar3);
    }
  }
  else {
    iVar2 = FUN_00b8ca62();
    iVar3 = FUN_00ba1e51(uVar1);
    FUN_00ba1e7f(uVar1,iVar3 + iVar2 * param_1);
  }
  return 1;
}



// ===== 00ba24f9 FUN_00ba24f9

int FUN_00ba24f9(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = (int)param_2;
  FUN_00ba244f(param_2);
  iVar2 = FUN_00ba23a7(param_2,*(undefined4 *)(param_1 + 4));
  if (-1 < iVar2) {
    uVar5 = *(uint *)(param_1 + 8);
    uVar4 = -(uint)((int)((ulonglong)uVar5 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0xc);
    puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar5;
      puVar3 = puVar3 + 1;
      param_2 = puVar3;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        FUN_00b973e2(param_2);
        param_2 = param_2 + 3;
      }
    }
    *(uint **)(iVar1 + 0xc) = puVar3;
    if (puVar3 != (uint *)0x0) {
      iVar2 = FUN_00427700(*(int *)(param_1 + 8) << 2);
      iVar6 = 0;
      *(int *)(iVar1 + 0x10) = iVar2;
      if (iVar2 != 0) {
        if (0 < *(int *)(param_1 + 8)) {
          param_2 = (uint *)0x0;
          do {
            iVar2 = FUN_00b9742e(*(int *)(param_1 + 0xc) + (int)param_2,
                                 *(int *)(iVar1 + 0xc) + (int)param_2);
            if (iVar2 < 0) {
              return iVar2;
            }
            param_2 = (uint *)((int)param_2 + 0xc);
            *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar6 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(param_1 + 8));
        }
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
        uVar5 = *(uint *)(param_1 + 0x14);
        uVar4 = -(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                (uint)((ulonglong)uVar5 * 0x10);
        puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)0x0;
        }
        else {
          *puVar3 = uVar5;
          puVar3 = puVar3 + 1;
          param_2 = puVar3;
          while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
            thunk_FUN_00ba27b3(param_2);
            param_2 = param_2 + 4;
          }
        }
        iVar2 = 0;
        *(uint **)(iVar1 + 0x18) = puVar3;
        if (puVar3 != (uint *)0x0) {
          param_2 = (uint *)0x0;
          if (0 < *(int *)(param_1 + 0x14)) {
            do {
              iVar6 = FUN_00ba2820(*(int *)(param_1 + 0x18) + iVar2,*(int *)(iVar1 + 0x18) + iVar2);
              if (iVar6 < 0) {
                return iVar6;
              }
              param_2 = (uint *)((int)param_2 + 1);
              iVar2 = iVar2 + 0x10;
            } while ((int)param_2 < *(int *)(param_1 + 0x14));
// ===== 00ba334c FUN_00ba334c

undefined4 FUN_00ba334c(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b752df(400);
  *(int *)(in_ECX + 4) = iVar1;
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  *(undefined4 *)(in_ECX + 0x10) = 1;
  *(undefined4 *)(in_ECX + 8) = 0x32;
  return 0;
}



// ===== 00ba4568 FUN_00ba4568

int FUN_00ba4568(undefined4 *param_1,float param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  if ((param_2 < 1.0) || (*(int *)(in_ECX + 8) < 2)) {
    iVar1 = 0;
  }
  else {
    if (*(float *)(in_ECX + 0x20) != param_2) {
      iVar1 = FUN_00ba436a(param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(float *)(in_ECX + 0x20) = param_2;
    }
    iVar1 = *(int *)(in_ECX + 0x1c);
    if (param_3 == 0) {
      iVar1 = *(int *)(in_ECX + 0x38) * 5 + -8;
    }
    iVar1 = (**(code **)(*(int *)*param_1 + 0x58))
                      ((int *)*param_1,5,iVar1,*(undefined4 *)(in_ECX + 0x14),8);
  }
  return iVar1;
}



// ===== 00ba83e8 FUN_00ba83e8

undefined4 FUN_00ba83e8(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  
  param_3[4] = (float)*(ushort *)(param_1 + 2);
  fVar1 = 0.0;
  *param_3 = 0;
  param_3[2] = *(undefined4 *)(param_1 + 0x10);
  sVar2 = *(short *)(param_1 + 0x2c);
  if (sVar2 == 0) {
    param_3[3] = *(undefined4 *)(param_2 + 4);
    uVar3 = *(ushort *)(param_1 + 0x34);
    fVar1 = *(float *)(param_2 + 4);
  }
  else {
    if (sVar2 == 2) {
      param_3[3] = (float)*(ushort *)(param_1 + 0x34);
      goto LAB_00ba8490;
    }
    if (sVar2 == 3) {
      param_3[3] = (float)*(ushort *)(param_1 + 0x34) + *(float *)(param_2 + 8);
      fVar1 = *(float *)(param_2 + 8);
      goto LAB_00ba8490;
    }
    fVar1 = ((float)*(ushort *)(param_1 + 0x34) + *(float *)(param_2 + 8) + *(float *)(param_2 + 4))
            * 0.5;
    param_3[3] = fVar1;
    uVar3 = *(ushort *)(param_1 + 0x34);
  }
  fVar1 = fVar1 - (float)uVar3;
LAB_00ba8490:
  param_3[1] = fVar1;
  return 0;
}



// ===== 00ba8920 FUN_00ba8920

void FUN_00ba8920(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00ba7c60(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1c) != '\0')) {
    FUN_00ba7f09(iVar1);
    FUN_00ba7ea3(iVar1);
    FUN_00ba750a(iVar1);
  }
  return;
}



// ===== 00bab791 FUN_00bab791

int * FUN_00bab791(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  for (piVar2 = *(int **)(in_ECX + 4 + (param_3 % 0x11) * 4); piVar2 != (int *)0x0;
      piVar2 = (int *)piVar2[0xf]) {
    if ((piVar2[1] == param_3) && (*piVar2 == 0)) {
      iVar1 = FUN_00bab740(piVar2[0xc],piVar2[0xd],param_1,param_2);
      if (iVar1 != 0) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  return piVar2;
}



// ===== 00bb24e1 FUN_00bb24e1

undefined4 FUN_00bb24e1(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00bb21b5(*param_1);
      if (param_1[0x11] != 0) {
        FUN_00427720(param_1[0x11]);
      }
      FUN_00bb65c5(param_1 + 0x17);
      FUN_00427720(param_1);
    }
  }
  return 0;
}



// ===== 00bb6abf FUN_00bb6abf

void FUN_00bb6abf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bb67af(param_1,param_2,param_3,1,0,1);
  return;
}



// ===== 00bf2520 FUN_00bf2520

void FUN_00bf2520(float *param_1,int param_2,int param_3,undefined4 param_4,float *param_5)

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
  return;
}



// ===== 00bf5d30 FUN_00bf5d30

void FUN_00bf5d30(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  byte bVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *local_1cc;
  float *local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  
  local_1b8 = *(undefined4 *)(param_4 + 0x18);
  local_1b4 = *(undefined4 *)(param_4 + 0x1c);
  local_1c0 = param_1;
  local_1bc = (uint)*(ushort *)(param_4 + 4);
  local_1b0 = param_4 + 0x20;
  local_1ac = local_1bc * 0x90 + 0x20 + param_4;
  local_1a8 = local_1bc * 0x4f0 + 0x40 + param_4;
  local_1a4 = param_3;
  local_1a0 = local_1bc * 0xf0 + 0x20 + param_4;
  local_19c = local_1bc * 0x4f4 + 0x44 + param_4;
  local_198 = local_1bc * 0x4b0 + 0x20 + param_4;
  local_194 = local_1bc * 0x4d0 + 0x40 + param_4;
  iVar28 = 0;
  if (local_1bc != 0) {
    pfVar24 = (float *)(local_1ac + 0x3c);
    iVar27 = 0;
    do {
      iVar28 = iVar28 + 1;
      pfVar24[-8] = *(float *)(iVar27 + 0xc + local_19c) * *(float *)(param_2 + 4) + pfVar24[-8];
      *pfVar24 = *(float *)(iVar27 + 0x20 + local_19c) * *(float *)(param_2 + 4) + *pfVar24;
      pfVar24[8] = *(float *)(iVar27 + 0x34 + local_19c) * *(float *)(param_2 + 4) + pfVar24[8];
      pfVar24 = pfVar24 + 0x18;
      iVar27 = iVar27 + 0x40;
    } while (iVar28 < (int)local_1bc);
  }
  FUN_00bec940(&local_1c0,local_194);
  iVar28 = 0;
  if (0 < (int)local_1bc) {
    do {
      iVar27 = 0;
      do {

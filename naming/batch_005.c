// ===== 004079f0 FUN_004079f0

undefined4 FUN_004079f0(void)

{
  return 0;
}



// ===== 00408000 FUN_00408000

undefined4 FUN_00408000(void)

{
  return 1;
}



// ===== 00408170 FUN_00408170

void FUN_00408170(void)

{
  return;
}



// ===== 0040f8e0 FUN_0040f8e0

undefined4 FUN_0040f8e0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x6cc) == '\0') && (*(char *)(in_ECX + 0x6d6) == '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00414fb0 FUN_00414fb0

void FUN_00414fb0(int param_1)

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



// ===== 004185e0 FUN_004185e0

undefined4 FUN_004185e0(int param_1)

{
  if (param_1 != 0) {
    XUI::CSRScoreBoardList::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return 0;
}



// ===== 0041dcd0 FUN_0041dcd0

uint FUN_0041dcd0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bfa800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416ca00041ab10);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00420420 FUN_00420420

uint FUN_00420420(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiNavButton";
  local_30 = 0xf0b5fc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41c9e00041f610);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004207d0 FUN_004207d0

int FUN_004207d0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e20f0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e1ee8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e20f0 != 0)) {
      *(undefined1 *)(DAT_011e20f0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e20f0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e20f0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e20f0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e20f0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e20f0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e20f0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e20f0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e20f0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00420cb0 FUN_00420cb0

int FUN_00420cb0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7c20 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e7a18,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7c20 != 0)) {
      *(undefined1 *)(DAT_011e7c20 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7c20 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7c20) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7c20)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7c20 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7c20 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e7c20 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7c20 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7c20 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7c20 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7c20 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7c20 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7c20 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00427400 FUN_00427400

undefined4 FUN_00427400(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00427320(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00427ba0 FUN_00427ba0

void FUN_00427ba0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x40) < 1) || (*(int *)(in_ECX + 0x44) < 1)) {
    FUN_00b8432d(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x40),
               *(undefined4 *)(in_ECX + 0x40),*(int *)(in_ECX + 0x44),0,0);
  return;
}



// ===== 004287e0 FUN_004287e0

void FUN_004287e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004287b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042a110 FUN_0042a110

void FUN_0042a110(void)

{
  int in_ECX;
  
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x3514c));
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x35148));
  return;
}



// ===== 0042a390 FUN_0042a390

void FUN_0042a390(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_0074a1b0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}



// ===== 0042d830 FUN_0042d830

void FUN_0042d830(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_0042d7c0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 0042d930 FUN_0042d930

void FUN_0042d930(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  
  fVar5 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0xa8) = (double)fVar5;
  do {
    iVar2 = FUN_00487f60();
    iVar2 = iVar2 % 0x4c;
    iVar3 = 0;
    piVar4 = (int *)(in_ECX + 0x7c);
    do {
      if (*piVar4 == iVar2) {
        iVar2 = -1;
      }
      if (*piVar4 == -1) {
        *(int *)(in_ECX + 0x7c + iVar3 * 4) = iVar2;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 10);
    if (iVar2 != -1) {
      FUN_00b813d2(*(undefined4 *)(in_ECX + 0x74),(&PTR_u_sniperrifle1_010ef850)[iVar2],
                   (undefined4 *)(in_ECX + 0x78));
      uVar1 = *(undefined4 *)(in_ECX + 0x5c);
      FUN_00b81a6f(*(undefined4 *)(in_ECX + 0x78));
      FUN_0042d830(uVar1);
      return;
    }
  } while( true );
}



// ===== 0042ed30 FUN_0042ed30

void FUN_0042ed30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x88) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x89) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x8a) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x92) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x9a) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0xa2) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0xaa) = *(undefined4 *)(param_1 + 0x66);
  *(undefined4 *)(in_ECX + 0xb0) = *param_2;
  *(undefined4 *)(in_ECX + 0xb4) = *param_3;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00431090 FUN_00431090

void FUN_00431090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  FUN_00b81239(param_1,&local_c);
  return;
}



// ===== 00432dc0 FUN_00432dc0

void FUN_00432dc0(void)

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



// ===== 00433ff0 FUN_00433ff0

undefined4 FUN_00433ff0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00433de0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 0043b500 FUN_0043b500

void FUN_0043b500(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2bb78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *param_3;
  uVar7 = 0;
  param_3 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar7 = iVar1 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0043a310(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_0043ad80(uVar3,param_2,&param_3);
      FUN_0043a310(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
// ===== 0043e640 FUN_0043e640

void FUN_0043e640(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043e600();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00442310 FUN_00442310

void FUN_00442310(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LONG LVar3;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar2;
  *(undefined4 *)(in_ECX + 0x4c) = puVar2[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  if (param_1 == -0x50) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x98);
  }
  *(undefined4 *)(in_ECX + 0x98) = *puVar2;
  *(undefined4 *)(in_ECX + 0x9c) = puVar2[1];
  *(undefined1 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0xa0) = *(undefined1 *)(param_1 + 0xa0);
  if (*(int *)(in_ECX + 0xa4) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa4) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa4) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  *(int *)(in_ECX + 0xa4) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined1 *)(in_ECX + 0xb0) = *(undefined1 *)(param_1 + 0xb0);
  *(undefined1 *)(in_ECX + 0xb1) = *(undefined1 *)(param_1 + 0xb1);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(param_1 + 0x140);
// ===== 00444010 FUN_00444010

void FUN_00444010(uint *param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_4;
  
  uVar5 = ((int)(param_3 - param_2) / 0x2a0) * 0x150 + param_2;
  FUN_00443e30(param_2,uVar5,param_3 - 0x150,param_4);
  uVar1 = uVar5;
  do {
    uStack_4 = uVar1;
    if (uStack_4 <= param_2) break;
    uVar1 = uStack_4 - 0x150;
    cVar2 = (*param_4)(uVar1,uStack_4);
    if (cVar2 != '\0') break;
    cVar2 = (*param_4)(uStack_4,uVar1);
  } while (cVar2 == '\0');
  do {
    uVar5 = uVar5 + 0x150;
    uVar1 = uVar5;
    uVar6 = uStack_4;
    uVar3 = uStack_4;
    if ((param_3 <= uVar5) || (cVar2 = (*param_4)(uVar5,uStack_4), cVar2 != '\0')) break;
    cVar2 = (*param_4)(uStack_4,uVar5);
  } while (cVar2 == '\0');
joined_r0x004440c4:
  do {
    if (uVar1 < param_3) {
      cVar2 = (*param_4)(uVar6,uVar1);
      uVar4 = uVar5;
      if (cVar2 == '\0') {
        cVar2 = (*param_4)(uVar1,uVar6);
        if (cVar2 != '\0') goto LAB_004440fe;
        uVar4 = uVar5 + 0x150;
        FUN_00443560(uVar5,uVar1);
      }
      uVar5 = uVar4;
      uVar1 = uVar1 + 0x150;
      goto joined_r0x004440c4;
    }
LAB_004440fe:
    if (param_2 < uVar3) {
      do {
        uVar3 = uVar3 - 0x150;
        cVar2 = (*param_4)(uVar3,uVar6);
        if (cVar2 == '\0') {
          cVar2 = (*param_4)(uVar6,uVar3);
          if (cVar2 != '\0') break;
          uVar6 = uVar6 - 0x150;
          FUN_00443560(uVar6,uVar3);
        }
        uStack_4 = uStack_4 - 0x150;
      } while (param_2 < uStack_4);
      uVar3 = uStack_4;
    }
    if (uVar3 == param_2) {
      if (uVar1 == param_3) {
        *param_1 = uVar6;
        param_1[1] = uVar5;
        return;
      }
      if (uVar5 != uVar1) {
        FUN_00443560(uVar6,uVar5);
      }
      uVar5 = uVar5 + 0x150;
      FUN_00443560(uVar6,uVar1);
      uVar1 = uVar1 + 0x150;
      uVar6 = uVar6 + 0x150;
    }
    else {
      uStack_4 = uVar3 - 0x150;
      uVar3 = uStack_4;
      if (uVar1 == param_3) {
        uVar6 = uVar6 - 0x150;
// ===== 00445720 FUN_00445720

void FUN_00445720(void)

{
  int in_ECX;
  
  FUN_004456c0(*(undefined4 *)(in_ECX + 0x54));
  FUN_004456c0(*(undefined4 *)(in_ECX + 0x58));
  FUN_004456c0(*(undefined4 *)(in_ECX + 100));
  FUN_004456c0(*(undefined4 *)(in_ECX + 0x68));
  return;
}



// ===== 00445ee0 FUN_00445ee0

undefined4 FUN_00445ee0(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_100 [2];
  undefined1 auStack_fe [2];
  undefined1 auStack_fc [76];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [80];
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c07b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_100 + -0x10));
  iVar6 = 0;
  uStack_4 = 0;
  if ((DAT_0193e588 != 7) || ((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] == 0)) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    ExceptionList = local_c;
    return 0;
  }
  iVar3 = __RTDynamicCast((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)],0,
                          &Netlib::LocalUser::RTTI_Type_Descriptor,
                          &sr::SrLocalUser::RTTI_Type_Descriptor,0);
  bVar1 = true;
  if ((((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) &&
      (*(int *)(DAT_0127905c + 0xa8) != 7)) && (*(int *)(DAT_0127905c + 0xa8) != 9)) {
    bVar1 = false;
  }
  iVar4 = FUN_00680cd0();
  if ((*(char *)(iVar4 + 0xc9) == '\0') || (!bVar1)) {
    if (*(char *)(in_ECX + 0x164) != '\0') {
      cVar2 = FUN_00688c20(iVar3 + 8,&PTR_vftable_010f0370);
      uStack_4 = 0xffffffff;
      if (cVar2 == '\0') {
        FUN_00631560();
        ExceptionList = local_c;
        return 1;
      }
      FUN_00631560();
      ExceptionList = local_c;
      return 2;
    }
  }
  else {
    iVar3 = FUN_00680cd0();
    iVar4 = 0;
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_ac);
    cVar2 = FUN_0063d930(uVar5);
    if (cVar2 != '\0') {
      uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_b0);
      iVar6 = FUN_00680ca0(uVar5);
    }
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_100);
    cVar2 = FUN_0063d930(uVar5);
    if (cVar2 != '\0') {
      uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_fc);
      iVar4 = FUN_00680ca0(uVar5);
    }
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_5c);
    FUN_0042a8a0(uVar5);
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_5c);
    FUN_0042a8a0(uVar5);
    if (((iVar6 == 0) || (iVar4 == 0)) ||
       ((cVar2 = FUN_0042a8e0(iVar6 + 0x148), cVar2 != '\0' ||
        (DAT_011b63f4 == *(int *)(iVar4 + 0x18c))))) {
      uStack_4 = 0xffffffff;
// ===== 00446820 FUN_00446820

void FUN_00446820(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_004461e0(param_3);
  }
  return;
}



// ===== 00446970 FUN_00446970

void FUN_00446970(void)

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



// ===== 00446a30 FUN_00446a30

void FUN_00446a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004462f0(param_1,param_2,param_3);
  return;
}



// ===== 0044fe80 FUN_0044fe80

undefined4 FUN_0044fe80(void)

{
  int in_ECX;
  
  FUN_0044fd30(*(undefined4 *)(in_ECX + 0x58));
  FUN_0044fd30(*(undefined4 *)(in_ECX + 0x5c));
  FUN_0044fd30(*(undefined4 *)(in_ECX + 0x60));
  FUN_0044fd30(*(undefined4 *)(in_ECX + 100));
  FUN_0044fd30(*(undefined4 *)(in_ECX + 0x68));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x6c));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x70));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x74));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x7c));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x78));
  return 0;
}



// ===== 00450e30 FUN_00450e30

void FUN_00450e30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 00453480 FUN_00453480

void FUN_00453480(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00455240 FUN_00455240

void FUN_00455240(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1d8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x1d8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x1d8) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x1d8) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00468f90();
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 00463370 FUN_00463370

void FUN_00463370(void)

{
  FUN_00461b50();
  return;
}



// ===== 00470d70 FUN_00470d70

void FUN_00470d70(void)

{
  undefined1 *in_ECX;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dafb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  local_4 = 0;
  FUN_00470460(local_10,**(undefined4 **)(in_ECX + 0x10),*(undefined4 **)(in_ECX + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
}



// ===== 0047c910 FUN_0047c910

undefined4 FUN_0047c910(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0047f670 FUN_0047f670

void FUN_0047f670(undefined4 *param_1)

{
  size_t _Size;
  
  if (((char)DAT_01268e54[0x15] == '\0') || (*DAT_01268e54 == 0)) {
    return;
  }
  _Size = strnlen((char *)*param_1,0x7fffffff);
  FUN_00658720();
  if (((((char)DAT_01268e54[0x15] != '\0') && (*DAT_01268e54 != 0)) &&
      ((uint)DAT_01268e54[0x14] < 0x80000)) && (_Size < 0x7ffffU - DAT_01268e54[0x14])) {
    memcpy((void *)(DAT_01268e54[0x14] + *DAT_01268e54),(void *)*param_1,_Size);
    DAT_01268e54[0x14] = DAT_01268e54[0x14] + _Size;
    if ((uint)DAT_01268e54[0x14] < 0x7ffff) {
      *(undefined1 *)(DAT_01268e54[0x14] + *DAT_01268e54) = 10;
    }
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 00481030 FUN_00481030

void FUN_00481030(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    uVar3 = *(uint *)(**(int **)(in_ECX + 4) + 8) & 0xffff;
    piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(**(int **)(in_ECX + 4) + 8)) {
      piVar4 = (int *)0x0;
    }
    piVar2 = (int *)**(int **)(in_ECX + 4);
    if (piVar2 != *(int **)(in_ECX + 4)) break;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
    }
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar2,DAT_011e86d8);
}



// ===== 004822b0 FUN_004822b0

void FUN_004822b0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2ecd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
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
    uVar2 = FUN_00481d10(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00488330 FUN_00488330

int FUN_00488330(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  int local_8;
  
  if (param_4 != 0x20) {
    if (param_1 == param_2) {
      return 0;
    }
    if (param_1 == param_3) {
      return -1;
    }
    uVar2 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
    param_1 = param_1 - param_2;
    if (uVar2 + 1 < (param_3 - param_2) + 1U) {
      fVar1 = (float)(int)uVar2;
      if ((int)uVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_8 = (int)(longlong)ROUND(fVar1 * ((float)param_1 / (float)(param_3 - param_2)));
      param_1 = local_8;
    }
  }
  return param_1;
}



// ===== 0048a670 FUN_0048a670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048a670(void)

{
  DAT_0127651c = 0;
  _DAT_01276518 = 0;
  DAT_01276520 = 0;
  DAT_01276528 = 0;
  DAT_0127652c = 0;
  _DAT_01276524 = 0;
  _DAT_01276538 = 0;
  _DAT_01276534 = 0;
  DAT_01276514 = 0;
  return;
}



// ===== 00491b90 FUN_00491b90

void FUN_00491b90(void)

{
  char cVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  cVar1 = FUN_00491800();
  if (cVar1 == '\0') {
    SetEvent(*(HANDLE *)(in_ECX + 0x1c));
  }
  pvVar2 = TlsGetValue(DAT_01268dec);
  if (pvVar2 == (LPVOID)0x0) {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x28),0xffffffff);
    FlushFileBuffers(*(HANDLE *)(in_ECX + 0x24));
    return;
  }
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0x28),0xffffffff);
  FlushFileBuffers(*(HANDLE *)(in_ECX + 0x24));
  return;
}



// ===== 004a04a0 FUN_004a04a0

void FUN_004a04a0(void)

{
  if (DAT_012779a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779a4)(1);
  }
  DAT_012779a4 = (undefined4 *)0x0;
  return;
}



// ===== 004ab730 FUN_004ab730

float10 FUN_004ab730(float param_1)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = FUN_00488590(param_1,0x38d1b717);
  if (cVar1 == '\0') {
    cVar1 = FUN_00488590(1.0 - param_1,0x38d1b717);
    if (cVar1 == '\0') {
      if (1.0 < param_1) {
        for (; 1.0 < param_1; param_1 = param_1 - 1.0) {
        }
      }
      if (param_1 < 0.0) {
        for (; param_1 < 1.0; param_1 = param_1 + 1.0) {
        }
      }
      fVar2 = (float10)param_1;
    }
    else {
      fVar2 = (float10)1;
    }
  }
  else {
    fVar2 = (float10)0;
  }
  return fVar2;
}



// ===== 004afc10 FUN_004afc10

void FUN_004afc10(undefined4 param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_2 != '\0') {
    *(undefined4 *)(in_ECX + 0x54) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0xffffffff;
    if (*(int **)(in_ECX + 100) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 100) + 0x74))(0);
      *(undefined4 *)(in_ECX + 100) = 0;
    }
    piVar1 = *(int **)(in_ECX + 0x60);
    if (piVar1 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 != '\0') {
        (**(code **)(*piVar1 + 0x40))();
      }
      *(undefined4 *)(in_ECX + 0x60) = 0;
    }
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar4 * 4);
      if (*(int **)(iVar2 + 0x24) == (int *)0x0) {
        cVar3 = FUN_00488ca0(DAT_012779bc);
        if ((cVar3 != '\0') && (iVar5 = 0, 0 < *(int *)(iVar2 + 0x40))) {
          do {
            piVar1 = *(int **)(*(int *)(iVar2 + 0x3c) + iVar5 * 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 0x2c))(param_1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar2 + 0x40));
        }
      }
      else {
        (**(code **)(**(int **)(iVar2 + 0x24) + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x30));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(in_ECX + 0x34) + iVar4 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x38));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(in_ECX + 0x3c) + iVar4 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x40));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(in_ECX + 0x44) + iVar4 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x48));
  }
// ===== 004ccd30 FUN_004ccd30

void FUN_004ccd30(void)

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



// ===== 004ceb80 FUN_004ceb80

void FUN_004ceb80(undefined4 *param_1)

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



// ===== 004da7c0 FUN_004da7c0

void FUN_004da7c0(int *param_1)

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



// ===== 004dc560 FUN_004dc560

void FUN_004dc560(int param_1)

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



// ===== 004e0670 FUN_004e0670

void FUN_004e0670(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_44;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e33930;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_34 = *param_3;
  local_2c = param_3[1];
  local_24 = param_3[2];
  local_1c = param_3[3];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 5;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    puVar1 = &uStack_44;
    if (0x7ffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0x7ffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
// ===== 004ea950 FUN_004ea950

void FUN_004ea950(uint param_1)

{
  uint *in_ECX;
  
  *in_ECX = ~param_1 ^ 0x55555555;
  return;
}



// ===== 004eaa50 FUN_004eaa50

int * FUN_004eaa50(int *param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  return param_1;
}



// ===== 004eb550 FUN_004eb550

void FUN_004eb550(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 004ee790 FUN_004ee790

void FUN_004ee790(void)

{
  int in_ECX;
  
  FUN_004ee5f0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00503130 FUN_00503130

void FUN_00503130(uint param_1,int param_2,int param_3,int param_4,uint *param_5,uint param_6)

{
  uint *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  uVar13 = *(uint *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 4) == 0) {
    std::bad_alloc::ctor_dtor(param_1,param_2,param_4,param_6);
  }
  else {
    uVar4 = 0;
    if (uVar13 != 0) {
      do {
        if (*(short *)(*(int *)(in_ECX + 0x24) + 2 + uVar4 * 4) == 0) {
          *(short *)(*(int *)(in_ECX + 0x24) + uVar4 * 4 + 2) = (short)uVar13 - (short)uVar4;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar13);
    }
  }
  iVar10 = (uint)*(ushort *)(param_3 + 0x140) * 0x34 + *(int *)(param_4 + 8);
  uVar4 = *param_5;
  iVar9 = *(int *)(iVar10 + 0x2c);
  uVar11 = *(int *)(iVar10 + 0x14) - iVar9;
  FUN_004d0580(uVar4 + uVar11 + uVar13);
  param_1 = 0;
  if (uVar11 != 0) {
    iVar8 = uVar13 << 6;
    param_2 = iVar9 << 6;
    param_6 = iVar9 * 4;
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + uVar13 * 4);
      uVar3 = *(uint *)(param_6 + *(int *)(iVar10 + 0x24));
      *puVar1 = uVar3;
      if ((uVar3 & 0xffff) == 0) {
        *(short *)puVar1 = (short)uVar11 - (short)param_1;
      }
      puVar5 = (undefined4 *)(*(int *)(iVar10 + 0x1c) + param_2);
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar8);
      *puVar6 = *puVar5;
      param_6 = param_6 + 4;
      param_2 = param_2 + 0x40;
      puVar6[1] = puVar5[1];
      uVar13 = uVar13 + 1;
      iVar8 = iVar8 + 0x40;
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
      puVar6[4] = puVar5[4];
      puVar6[5] = puVar5[5];
      puVar6[6] = puVar5[6];
      puVar6[7] = puVar5[7];
      puVar6[8] = puVar5[8];
      puVar6[9] = puVar5[9];
      puVar6[10] = puVar5[10];
      puVar6[0xb] = puVar5[0xb];
      puVar6[0xc] = puVar5[0xc];
      puVar6[0xd] = puVar5[0xd];
      puVar6[0xe] = puVar5[0xe];
      param_1 = param_1 + 1;
      puVar6[0xf] = puVar5[0xf];
    } while (param_1 < uVar11);
  }
  uVar11 = 0;
  if (3 < (int)uVar4) {
    iVar9 = uVar13 << 6;
    param_6 = 2;
// ===== 00522310 FUN_00522310

undefined1 FUN_00522310(float *param_1)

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
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    pfVar21 = *(float **)(in_ECX + 0x54);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x4c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// ===== 0052e430 FUN_0052e430

void FUN_0052e430(void)

{
  if (DAT_0127964c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127964c)(1);
  }
  DAT_0127964c = (undefined4 *)0x0;
  return;
}



// ===== 00530a50 FUN_00530a50

undefined4 FUN_00530a50(void)

{
  int iVar1;
  int *in_ECX;
  int unaff_ESI;
  int local_2c;
  int iStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*in_ECX + 0x10))();
  if ((local_2c == 1) && (unaff_ESI == 0)) {
    iVar1 = (**(code **)(*in_ECX + 0x5c))();
    if (-1 < iVar1) {
      *(bool *)uStack_10 = iStack_14 != 0;
      return 1;
    }
  }
  return 0;
}



// ===== 005333f0 FUN_005333f0

void FUN_005333f0(void)

{
  FUN_005322e0();
  return;
}



// ===== 0053ac50 FUN_0053ac50

void FUN_0053ac50(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0054bab0 FUN_0054bab0

void FUN_0054bab0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *in_ECX;
  float10 fVar6;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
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
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (((in_ECX[0x21] & 0x400U) != 0) && (fVar1 = (float)in_ECX[0x135], fVar1 != 0.0)) {
    if ((0.0 < fVar1) && (in_ECX[0x135] = (int)(fVar1 - param_1), fVar1 - param_1 < 0.0)) {
      in_ECX[0x135] = 0;
    }
    if (((in_ECX[0x21] & 0x4000U) != 0) &&
       (fVar1 = (float)in_ECX[0x14d], in_ECX[0x14d] = (int)(fVar1 - param_1), fVar1 - param_1 < 0.0)
       ) {
      do {
        fVar1 = (float)in_ECX[0x14d];
        *(char *)(in_ECX + 0x158) = (char)in_ECX[0x158] + '\x01';
        in_ECX[0x14d] = (int)(fVar1 + (float)in_ECX[0x14c]);
      } while (fVar1 + (float)in_ECX[0x14c] < 0.0);
    }
    if ((float)in_ECX[0x147] != 1.0) {
      fVar6 = (float10)_CIsin();
      fStack_48 = (float)fVar6;
      fStack_50 = (float)in_ECX[0x144] * fStack_48;
      fStack_4c = (float)in_ECX[0x145] * fStack_48;
      fStack_48 = (float)in_ECX[0x146] * fStack_48;
      fVar6 = (float10)_CIcos();
      fStack_44 = (float)fVar6;
      FUN_004ceb80(in_ECX + 0x3c);
      fStack_40 = ((fStack_50 * fStack_50 + fStack_44 * fStack_44) - fStack_4c * fStack_4c) -
                  fStack_48 * fStack_48;
      fStack_34 = (fStack_4c * fStack_50 - fStack_44 * fStack_48) * 2.0;
      fStack_3c = (fStack_44 * fStack_48 + fStack_4c * fStack_50) * 2.0;
      fStack_30 = ((fStack_44 * fStack_44 - fStack_50 * fStack_50) + fStack_4c * fStack_4c) -
                  fStack_48 * fStack_48;
      fStack_38 = (fStack_48 * fStack_50 - fStack_44 * fStack_4c) * 2.0;
      fStack_2c = (fStack_44 * fStack_50 + fStack_48 * fStack_4c) * 2.0;
      pfVar5 = (float *)FUN_004a0620();
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
// ===== 00559d50 FUN_00559d50

void FUN_00559d50(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x18),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0055c9b0 FUN_0055c9b0

int FUN_0055c9b0(undefined4 param_1)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x23c);
  if (iVar4 == *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    return 0;
  }
  iVar3 = *(int *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x14) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x14) = iVar3;
  iVar3 = iVar4 + 1;
  if (*(int *)(in_ECX + 0x240) < iVar3) {
    *(int *)(in_ECX + 0x240) = iVar3;
  }
  if (*(int *)(in_ECX + 0x248) < iVar3) {
    iVar3 = *(int *)(in_ECX + 0x23c);
    uVar1 = *(uint *)(in_ECX + 0x240);
    if (uVar1 != *(uint *)(in_ECX + 0x248)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
      }
      if (*(int *)(in_ECX + 0x244) != 0) {
        if (*(int *)(in_ECX + 0x248) <= iVar3) {
          iVar3 = *(int *)(in_ECX + 0x248);
        }
        if (iVar3 != 0) {
          iVar4 = iVar3 * 0x38;
          do {
            iVar4 = iVar4 + -0x38;
            iVar3 = iVar3 + -1;
            FUN_00555520(*(int *)(in_ECX + 0x244) + iVar4);
          } while (iVar3 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x244) = pvVar2;
      *(uint *)(in_ECX + 0x248) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x23c) = iVar4 + 1;
  iVar4 = *(int *)(in_ECX + 0x244) + iVar4 * 0x38;
  FUN_00551710(in_ECX,0);
  FUN_00559370(iVar4,param_1);
  return iVar4;
}



// ===== 00576480 FUN_00576480

undefined1 FUN_00576480(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  
  uVar6 = (ushort)*(byte *)(param_1 + 0x40);
  iVar1 = *(int *)(in_ECX + 0xfc);
  iVar7 = 0;
  uVar3 = 1;
  uVar2 = 1;
  if (uVar6 != 0xff) {
    do {
      uVar3 = uVar2;
      iVar4 = 0;
      if (0 < iVar1) {
        piVar5 = *(int **)(in_ECX + 0xf8);
        do {
          if (*(ushort *)(piVar5 + 1) == uVar6) {
            iVar4 = *piVar5;
            if (iVar4 == 0) {
              uVar3 = 0;
            }
            else {
              (**(code **)(*DAT_0127967c + 0x98))
                        (iVar7,*(undefined4 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 0x10));
            }
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 2;
        } while (iVar4 < iVar1);
      }
      uVar6 = (ushort)*(byte *)(param_1 + 0x41 + iVar7);
      iVar7 = iVar7 + 1;
      uVar2 = uVar3;
    } while (uVar6 != 0xff);
  }
  return uVar3;
}



// ===== 0057f740 FUN_0057f740

void FUN_0057f740(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 00583a70 FUN_00583a70

void FUN_00583a70(byte param_1)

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



// ===== 005848b0 FUN_005848b0

void FUN_005848b0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00584670(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00586d50 FUN_00586d50

void FUN_00586d50(void)

{
  FUN_005862b0();
  return;
}



// ===== 005879b0 FUN_005879b0

int FUN_005879b0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 4)) {
    iVar5 = 0;
  }
  cVar2 = FUN_00488ca0(DAT_01279d7c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00488ca0(DAT_01279d78);
    if (cVar2 == '\0') {
      iVar4 = DAT_01279d80 + 0x210;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if (iVar1 - 0xdU < 8) {
        return iVar1 * 0x30 + -0xb0 + iVar5;
      }
      iVar4 = iVar5 + 0x340;
      if (iVar1 != 0x15) {
        return iVar5 + 0x1c0;
      }
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
    if (iVar1 - 0xdU < 8) {
      return (iVar1 * 3 + -6) * 0x10 + iVar5;
    }
    iVar4 = iVar5 + 0x390;
    if (iVar1 != 0x15) {
      return iVar5 + 0x210;
    }
  }
  return iVar4;
}



// ===== 00588610 FUN_00588610

void FUN_00588610(void)

{
  int in_ECX;
  
  FUN_00586f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 005894f0 FUN_005894f0

void FUN_005894f0(int *param_1,int *param_2,int *param_3)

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
    param_1[1] = param_3[1];
    param_1 = param_1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 0058cb80 FUN_0058cb80

void FUN_0058cb80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 00599460 FUN_00599460

void FUN_00599460(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  puVar1 = *(undefined4 **)(in_ECX + 8);
  for (; puVar2 != puVar1; puVar2 = puVar2 + 9) {
    (**(code **)*puVar2)(0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0059a7a0 FUN_0059a7a0

void FUN_0059a7a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0059ab40 FUN_0059ab40

void FUN_0059ab40(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e3b9f0;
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
      uVar3 = FUN_0059a490(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_0059a890(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_0059a490(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 0059be80 FUN_0059be80

void FUN_0059be80(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined1 local_14 [16];
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  fVar3 = DAT_012779b0;
  fVar2 = DAT_012779ac;
  fVar1 = DAT_012779a8;
  iVar5 = FUN_004808c0();
  if (iVar5 == 0) {
    *param_1 = fVar1;
    param_1[1] = fVar2;
    param_1[2] = fVar3;
    return;
  }
  FUN_00480c70();
  iVar6 = FUN_00480de0();
  while (iVar6 != 0) {
    FUN_00480d20();
    pfVar7 = (float *)FUN_005a3200(local_14);
    fVar1 = *pfVar7 + fVar1;
    fVar2 = pfVar7[1] + fVar2;
    fVar3 = pfVar7[2] + fVar3;
    iVar6 = FUN_00480de0();
  }
  fVar4 = 1.0 / (float)iVar5;
  *param_1 = fVar4 * fVar1;
  param_1[1] = fVar4 * fVar2;
  param_1[2] = fVar4 * fVar3;
  return;
}



// ===== 005a7fd0 FUN_005a7fd0

void FUN_005a7fd0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x2c) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x2c))) {
    FUN_005a7f00(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_004466e0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x2c;
  return;
}



// ===== 005b0d00 FUN_005b0d00

void FUN_005b0d00(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 005b3c00 FUN_005b3c00

void FUN_005b3c00(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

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
  FUN_005b3840(param_1,iVar4,param_2,param_4,param_5);
  return;
}



// ===== 005ba400 FUN_005ba400

undefined4 * FUN_005ba400(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_005b8530();
      cVar3 = FUN_00438410(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x19) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00438410(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_005b88d0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_005ba57b;
      }
      if (*(char *)(param_2[2] + 0x19) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005ba57b:
  puVar4 = (undefined4 *)FUN_005ba2a0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 005c0890 FUN_005c0890

void FUN_005c0890(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 != '\0') {
    FUN_00480b20(param_1);
  }
  return;
}



// ===== 005ceaf0 FUN_005ceaf0

void FUN_005ceaf0(void)

{
  FUN_005f8db0();
  return;
}



// ===== 005d5690 FUN_005d5690

void FUN_005d5690(void)

{
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ee5c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006015e0(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88));
  local_4 = 0;
  FUN_006015e0();
  local_4._0_1_ = 1;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4._0_1_ = 2;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 3;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 4;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4 = CONCAT31(local_4._1_3_,5);
  gaia::AIMap_FlyPath::ctor_dtor();
  *(undefined4 *)(in_ECX + 0xa4c) = 0;
  *(undefined4 *)(in_ECX + 0xa50) = 0;
  *(undefined4 *)(in_ECX + 0xa54) = 0;
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  *(int *)(in_ECX + 0xa6c) = DAT_01279df0;
  *(undefined8 *)(in_ECX + 0xa78) = 0;
  DAT_01279df0 = DAT_01279df0 + 1;
  *(undefined4 *)(in_ECX + 0xa5c) = 3;
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  *(undefined4 *)(in_ECX + 0xab0) = 0;
  *(undefined4 *)(in_ECX + 0xab4) = 0;
  *(undefined1 *)(in_ECX + 0xa60) = 0;
  *(undefined4 *)(in_ECX + 0xa68) = 0;
  *(undefined4 *)(in_ECX + 0xa70) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 005d9140 FUN_005d9140

bool FUN_005d9140(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00595430(param_1,in_ECX[1]);
  return iVar1 == *in_ECX;
}



// ===== 005d9c30 FUN_005d9c30

int FUN_005d9c30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// ===== 005e2d30 FUN_005e2d30

undefined4
FUN_005e2d30(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  double dVar7;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined1 local_cc [4];
  int local_c8;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 local_ac [16];
  undefined4 local_9c;
  undefined1 local_8c [4];
  int local_88;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [20];
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [20];
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [32];
  
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_2 + 0x1c);
  *param_7 = *(float *)(param_1 + 0x14);
  param_7[1] = *(float *)(param_1 + 0x18);
  param_7[2] = *(float *)(param_1 + 0x1c);
  fVar2 = fVar2 - fVar1;
  *param_8 = *(float *)(param_2 + 0x14);
  param_8[1] = *(float *)(param_2 + 0x18);
  param_8[2] = *(float *)(param_2 + 0x1c);
  fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
  if ((*param_3 * *param_3 <= fVar1) ||
     (2.0 <= ABS(*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18)))) {
    local_d4 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
    local_e4 = ((*param_4 - local_d4) / *param_4) * param_3[1];
    local_e4 = local_e4 * local_e4;
    if (fVar1 <= local_e4) {
      uVar6 = FUN_005ded50(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar6;
    }
    FUN_005e6e40();
    FUN_005e6e40();
    if (local_d4 <= 0.0) {
      FUN_005e6eb0(param_1);
      param_1 = param_2;
    }
    else {
      FUN_005e6eb0(param_2);
    }
    FUN_005e6eb0(param_1);
    local_f0 = local_58 - local_2c;
    local_ec = local_54 - local_28;
    local_e8 = local_50 - local_24;
    FUN_005e6eb0(local_40);
    FUN_005e6e40();
// ===== 005ec190 FUN_005ec190

void FUN_005ec190(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  iVar2 = (int)param_1 - (int)in_ECX;
  *(undefined1 *)(in_ECX + 0x57) = *(undefined1 *)(param_1 + 0x57);
  puVar4 = param_1 + 2;
  puVar3 = in_ECX + 3;
  param_1 = (undefined4 *)0xa;
  do {
    puVar3[-1] = *puVar4;
    *puVar3 = *(undefined4 *)(iVar2 + (int)puVar3);
    FUN_005ebe20(puVar4 + 2);
    puVar4 = puVar4 + 6;
    puVar3 = puVar3 + 6;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  in_ECX[0x3e] = puVar1[0x3e];
  in_ECX[0x3f] = puVar1[0x3f];
  in_ECX[0x40] = puVar1[0x40];
  in_ECX[0x41] = puVar1[0x41];
  in_ECX[0x42] = puVar1[0x42];
  in_ECX[0x43] = puVar1[0x43];
  in_ECX[0x44] = puVar1[0x44];
  in_ECX[0x45] = puVar1[0x45];
  in_ECX[0x46] = puVar1[0x46];
  in_ECX[0x47] = puVar1[0x47];
  in_ECX[0x48] = puVar1[0x48];
  in_ECX[0x49] = puVar1[0x49];
  in_ECX[0x4a] = puVar1[0x4a];
  in_ECX[0x4b] = puVar1[0x4b];
  in_ECX[0x4c] = puVar1[0x4c];
  in_ECX[0x4d] = puVar1[0x4d];
  in_ECX[0x4e] = puVar1[0x4e];
  in_ECX[0x4f] = puVar1[0x4f];
  in_ECX[0x50] = puVar1[0x50];
  in_ECX[0x51] = puVar1[0x51];
  in_ECX[0x52] = puVar1[0x52];
  in_ECX[0x53] = puVar1[0x53];
  in_ECX[0x54] = puVar1[0x54];
  in_ECX[0x55] = puVar1[0x55];
  in_ECX[0x56] = puVar1[0x56];
  return;
}



// ===== 005f2ef0 FUN_005f2ef0

int FUN_005f2ef0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3f7c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 005fcff0 FUN_005fcff0

bool FUN_005fcff0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005fcf90(param_1);
  return cVar1 == '\0';
}



// ===== 00601a10 FUN_00601a10

void FUN_00601a10(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_60 [32];
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  *(undefined1 *)(in_ECX + 0x60) = 0;
  iVar1 = FUN_00595430(param_1,param_4);
  iVar2 = FUN_00595430(param_2,param_4);
  if ((iVar1 != -1) && (iVar2 != -1)) {
    FUN_005e6e40();
    FUN_005e6e40();
    FUN_005db8f0(param_1,local_40,1);
    FUN_005db8f0(param_2,local_60,1);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((*param_3 == DAT_01279cdc) && (param_3[1] == DAT_01279ce0)) && (param_3[2] == DAT_01279ce4)
       ) {
      FUN_00601680(local_40,local_60,&DAT_010f4004,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11);
    }
    else {
      iVar1 = FUN_00595430(param_3,param_4);
      if (iVar1 != -1) {
        FUN_005e6e40();
        uVar4 = 0;
        puVar3 = local_20;
        FUN_00595210(iVar1,param_4);
        FUN_005db8f0(param_3,puVar3,uVar4);
        FUN_00601680(local_40,local_60,local_20,param_5,param_6,param_7,param_8,param_9,param_10,
                     0x461c3c00);
        return;
      }
    }
  }
  return;
}



// ===== 0060c190 FUN_0060c190

void FUN_0060c190(int param_1,undefined2 param_2,undefined2 param_3)

{
  int in_ECX;
  
  *(undefined1 *)(param_1 * 0x40 + 0x20 + *(int *)(in_ECX + 8)) = 1;
  *(uint *)(param_1 * 0x40 + 0x24 + *(int *)(in_ECX + 8)) = CONCAT22(param_3,param_2);
  return;
}



// ===== 0061db90 FUN_0061db90

void FUN_0061db90(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_0195b754);
  if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 100)) {
    FUN_00a49bd0(5,0);
  }
  *(int *)((int)pvVar1 + 100) = *(int *)((int)pvVar1 + 100) + 1;
  *param_1 = *(undefined4 *)((int)pvVar1 + 0x60);
  *(undefined4 **)((int)pvVar1 + 0x60) = param_1;
  return;
}



// ===== 0062e530 FUN_0062e530

undefined4 * FUN_0062e530(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  DWORD dwTlsIndex;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStackY_b4 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41418;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  if ((uint)piVar2[0xb] < iVar3 + 0x1010U) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(0x1010,uVar1);
  }
  else {
    piVar2[8] = iVar3 + 0x1010U;
  }
  local_4 = 0;
  local_18 = param_2;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2;
    param_2 = (int *)(param_4 * 0x200 + iVar3);
    do {
      local_18 = piVar2;
      if ((local_18[3] == 0x1b) || (local_18[3] == 0x12)) break;
      iVar4 = (**(code **)(*local_18 + 0x10))();
      if (iVar4 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*local_18 + 0x10))();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x14))
                                  (*(undefined4 *)(param_3 + param_4 * 4),param_2);
      }
      param_2 = (int *)((int)param_2 + 0x200);
      param_4 = param_4 + 1;
    } while (piVar2 != (int *)0x0);
  }
  dwTlsIndex = DAT_0195b754;
  if (local_18[3] == 0x12) {
    *param_1 = *(undefined4 *)
                (piVar5[0x1c] +
                (*(uint *)(param_3 + param_4 * 4) >> (0x20U - (char)piVar5[0xc] & 0x1f)) * 4);
  }
  else if (local_18[3] == 0x1b) {
    *param_1 = *(undefined4 *)
                (*(int *)(piVar5[5] + 0x70) +
                (*(uint *)(param_3 + param_4 * 4) >>
                (0x20U - (char)*(undefined4 *)(piVar5[5] + 0x30) & 0x1f)) * 4);
  }
  else {
    iVar4 = local_18[2];
    if ((iVar4 == 0) || (*(char *)(iVar4 + 0x12) == '\0')) {
      *param_1 = 3;
    }
    else {
      *param_1 = *(undefined4 *)(iVar4 + 0xc);
    }
  }
  local_4 = 0xffffffff;
  piVar5 = TlsGetValue(dwTlsIndex);
  piVar5[8] = iVar3;
  if (iVar3 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(iVar3);
  }
  ExceptionList = local_c;
  return param_1;
// ===== 00637100 FUN_00637100

void FUN_00637100(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e41e5e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  piVar5 = (int *)in_ECX[2];
  if ((*in_ECX != 0) && (local_10 = in_ECX, piVar5 != in_ECX + 4)) {
    do {
      puVar1 = (undefined4 *)*piVar5;
      iVar4 = Ordinal_651(*in_ECX,*puVar1,&local_14,&local_18,uVar3);
      if (iVar4 != 0) {
        puVar6 = DAT_0153cac0;
        if (DAT_0153cac0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cac0 == (undefined *)0x0) {
            if ((DAT_0153cabc & 1) == 0) {
              DAT_0153cabc = DAT_0153cabc | 1;
              puStack_4 = DAT_0153cac0;
              FUN_00633920(1,"notifications");
              puStack_4 = (undefined *)0xffffffff;
            }
            DAT_0153cac0 = &DAT_0153cab0;
          }
          puVar6 = DAT_0153cac0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0(puVar6,"Received a notification for id 0x%x; dwId = 0x%x, Param = 0x%x",
                       *puVar1,local_14,local_18);
        }
        in_ECX = local_10;
        for (piVar2 = (int *)puVar1[2]; local_10 = in_ECX, piVar2 != puVar1 + 4;
            piVar2 = (int *)piVar2[1]) {
          (**(code **)*piVar2)(((undefined4 *)*piVar2)[1],*puVar1,local_14,local_18);
          in_ECX = local_10;
        }
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != in_ECX + 4);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0063cfa0 FUN_0063cfa0

void FUN_0063cfa0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062eb40();
    return;
  }
  FUN_0062eb40();
  return;
}



// ===== 0063d860 FUN_0063d860

undefined1 FUN_0063d860(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xef1);
}



// ===== 0063fe60 FUN_0063fe60

void FUN_0063fe60(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x10);
  }
  else {
    FUN_0065cc60(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0x14);
    return;
  }
  FUN_0065d250(in_ECX + 0x14);
  return;
}



// ===== 00641480 FUN_00641480

int * FUN_00641480(int *param_1)

{
  int iVar1;
  int in_ECX;
  int local_8 [2];
  
  iVar1 = *(int *)(in_ECX + 0x68);
  *param_1 = 0;
  param_1[1] = -0x80000000;
  if (iVar1 == 7) {
    w_timeGetTime(local_8);
    iVar1 = *(int *)(in_ECX + 0x71c);
    param_1[1] = 0;
    *param_1 = iVar1 + local_8[0];
  }
  return param_1;
}



// ===== 00641a50 FUN_00641a50

void FUN_00641a50(void)

{
  FUN_0065a6a0();
  return;
}



// ===== 00650063 FUN_00650063

void FUN_00650063(void)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBX;
  uint unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  undefined4 uStack00000020;
  int in_stack_00000024;
  void *in_stack_00000028;
  
  if (in_ZF) {
    DAT_0153d854 = DAT_0153d854 | in_EAX;
    FUN_00633920(1,"dyconet:bandwidth-test");
  }
  DAT_0153d824 = &DAT_0153d818;
  FUN_00633280();
  w_LeaveCriticalSection();
  if (*(int *)(DAT_0153d81c + 0x20c) <= DAT_0153d820) {
    FUN_006337a0(&DAT_0153d818,"cancelling bandwidth test, not enough communication partners");
  }
  *(undefined1 *)(unaff_ESI + 0xef1) = 1;
  if ((*(char *)(unaff_ESI + 0xef1) == '\0') && (*(int *)(unaff_ESI + 0xe80) == unaff_EBX)) {
    if (*(uint *)(unaff_ESI + 0xe98) == unaff_EBP) {
      FUN_0065f320(*(undefined4 *)(unaff_ESI + 0xea8),0);
      *(undefined1 *)(unaff_ESI + 0xef1) = 1;
    }
    else {
      uVar3 = *(int *)(unaff_ESI + 0xf08) + *(uint *)(unaff_ESI + 0xe98);
      if (unaff_EBP < uVar3) {
        uVar3 = unaff_EBP;
      }
      FUN_0064c9a0(uVar3);
    }
  }
  if (*(int *)(unaff_ESI + 0x68) == 7) {
    iVar1 = *(int *)(unaff_ESI + 0xe00);
    FUN_0065f090(&uStack00000020);
    iVar2 = DAT_0153df28;
    iVar4 = FUN_0065ee60();
    if ((((*(int *)(iVar1 + 0x1e8) != uStack00000020) ||
         (*(int *)(iVar1 + 0x1ec) != in_stack_00000024)) || (*(int *)(iVar1 + 0x1f0) != iVar2)) ||
       (*(int *)(iVar1 + 500) != iVar4)) {
      uVar5 = FUN_00646a00(iVar1 + 0x98,iVar2,&uStack00000020,iVar4);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar5);
    }
  }
  ExceptionList = in_stack_00000028;
  return;
}



// ===== 00655180 FUN_00655180

void FUN_00655180(void)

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



// ===== 00661820 FUN_00661820

void FUN_00661820(void)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  undefined8 local_10;
  undefined1 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_10;
  if (*(char *)(in_ECX + 1) == '\0') {
    if (((*(uint *)(DAT_01279fd8 + 0x1c) < 4) &&
        (iVar2 = *(uint *)(DAT_01279fd8 + 0x1c) * 0xd68, (&DAT_010f9f28)[iVar2] != '\0')) &&
       (iVar5 = *(int *)(in_ECX + 0xc) * 0x458, (&DAT_010f9670)[iVar2 + iVar5] == '\0')) {
      puVar3 = (undefined8 *)FUN_00631360();
      local_8 = *(undefined1 *)(puVar3 + 1);
      local_10 = *puVar3;
      FUN_00661430(&DAT_010f9220 + iVar2 + iVar5);
      uVar6 = 0;
      iVar2 = 0;
      *(undefined4 *)(in_ECX + 0x10) = 0;
      if (*(int *)(in_ECX + 0x14) != 0) {
        iVar5 = in_ECX + 0x18;
        do {
          if ((iVar2 == 0) ||
             ((*(uint *)(iVar5 + 0x1c) <= *(uint *)(iVar2 + 0x1c) &&
              ((*(uint *)(iVar5 + 0x1c) < *(uint *)(iVar2 + 0x1c) ||
               (*(uint *)(iVar5 + 0x18) < *(uint *)(iVar2 + 0x18))))))) {
            iVar2 = iVar5;
          }
          cVar1 = FUN_00660d60(&local_10);
          if (cVar1 != '\0') {
            *(int *)(in_ECX + 0x10) = iVar5;
            break;
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x20;
        } while (uVar6 < *(uint *)(in_ECX + 0x14));
      }
      if (*(int *)(in_ECX + 0x10) == 0) {
        iVar5 = *(int *)(in_ECX + 0x14);
        if (iVar5 == 3) {
          *(int *)(in_ECX + 0x10) = iVar2;
          FUN_00660fd0(iVar2);
        }
        else {
          iVar2 = iVar5 * 0x20 + 0x18 + in_ECX;
          *(int *)(in_ECX + 0x14) = iVar5 + 1;
          *(int *)(in_ECX + 0x10) = iVar2;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = 0;
        }
        puVar3 = *(undefined8 **)(in_ECX + 0x10);
        *puVar3 = local_10;
        *(undefined1 *)(puVar3 + 1) = local_8;
        puVar4 = (undefined4 *)w__time64(&local_10);
        iVar2 = *(int *)(in_ECX + 0x10);
        *(undefined4 *)(iVar2 + 0x18) = *puVar4;
        *(undefined4 *)(iVar2 + 0x1c) = puVar4[1];
        *(undefined1 *)(in_ECX + 2) = 1;
      }
      *(undefined1 *)(in_ECX + 1) = 1;
    }
    if (*(char *)(in_ECX + 1) == '\0') goto LAB_00661974;
  }
  if (*(uint *)(DAT_01279fd8 + 0x1c) < 4) {
    if (*(char *)(in_ECX + 2) != '\0') {
      iVar2 = 0;
      for (uVar6 = 0; uVar6 < 0x35a0; uVar6 = uVar6 + 0xd68) {
        if (((&DAT_010f9f28)[iVar2] != '\0') &&
           (iVar5 = *(int *)(in_ECX + 0xc) * 0x458, (&DAT_010f9670)[iVar2 + iVar5] == '\0')) {
          FUN_00661600(&DAT_010f9220 + iVar2 + iVar5);
          *(undefined1 *)(in_ECX + 2) = 0;
        }
// ===== 00667520 FUN_00667520

void FUN_00667520(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)0x0;
  iVar3 = 0;
  piVar2 = (int *)(in_ECX + 0x168);
  do {
    if (piVar1 != (int *)0x0) {
      return;
    }
    if ((((((char)piVar2[0x25a8] != '\0') && (piVar2[2] == *(int *)(param_1 + 0x50))) &&
         (*piVar2 == *(int *)(param_1 + 0x48))) &&
        ((piVar2[1] == *(int *)(param_1 + 0x4c) && (piVar2[-1] == *(int *)(param_1 + 0x44))))) &&
       (piVar1 = piVar2 + -0x56, piVar2 != (int *)0x158)) {
      return;
    }
    if ((((char)piVar2[0x4ba8] != '\0') && (piVar2[0x2602] == *(int *)(param_1 + 0x50))) &&
       ((piVar2[0x2600] == *(int *)(param_1 + 0x48) &&
        (((piVar2[0x2601] == *(int *)(param_1 + 0x4c) &&
          (piVar2[0x25ff] == *(int *)(param_1 + 0x44))) &&
         (piVar1 = (int *)0x0, piVar2 != (int *)0xffff6958)))))) {
      return;
    }
    if ((((char)piVar2[0x71a8] != '\0') && (piVar2[0x4c02] == *(int *)(param_1 + 0x50))) &&
       ((piVar2[0x4c00] == *(int *)(param_1 + 0x48) &&
        ((piVar2[0x4c01] == *(int *)(param_1 + 0x4c) && (piVar2[0x4bff] == *(int *)(param_1 + 0x44))
         ))))) {
      piVar1 = piVar2 + 0x4baa;
    }
    iVar3 = iVar3 + 3;
    piVar2 = piVar2 + 0x7200;
  } while (iVar3 < 0x12);
  return;
}



// ===== 00668790 FUN_00668790

void FUN_00668790(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e45b9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00668070(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// ===== 00671a30 FUN_00671a30

void FUN_00671a30(undefined4 *param_1)

{
  FUN_0062edb0(param_1);
  FUN_0065e0b0(param_1 + 1,*param_1);
  return;
}



// ===== 00673200 FUN_00673200

void FUN_00673200(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  LONG LVar3;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e467d0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  FUN_00467320(L"Windows API Failure: ");
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_00672a30(&local_10,param_1,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  thunk_FUN_00402130(*puVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 006733c0 FUN_006733c0

void FUN_006733c0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  FUN_00672e90();
  return;
}



// ===== 00678830 FUN_00678830

void FUN_00678830(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  
  if (param_4 != 0) {
    iVar1 = (**(code **)(*DAT_01279744 + 0x2c))
                      (DAT_01279744,0,1,param_3,*(undefined4 *)(in_ECX + 0x54),param_4,0);
    if (iVar1 != 0) {
      param_4 = 0;
    }
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x74))
            (*(int **)(in_ECX + 4),param_1,param_2,param_3,param_4,0,0,param_5,param_6);
  return;
}



// ===== 0067a1e0 FUN_0067a1e0

void FUN_0067a1e0(int param_1)

{
  FUN_0065d930(param_1);
  FUN_0065d930(param_1 + 4);
  FUN_0065d930(param_1 + 8);
  FUN_0065d930(param_1 + 0xc);
  return;
}



// ===== 00689020 FUN_00689020

void FUN_00689020(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x58) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_1 + 0x48);
    }
    *(undefined4 *)(param_3 + 0x48) = *puVar1;
    *(undefined4 *)(param_3 + 0x4c) = puVar1[1];
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    param_3 = param_3 + 0x58;
  }
  return;
}



// ===== 0068f8a0 FUN_0068f8a0

void FUN_0068f8a0(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x16c) = param_1;
  *(undefined1 *)(in_ECX + 0x170) = param_2;
  *(undefined1 *)(in_ECX + 0x168) = 1;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_3 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_3 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_3 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_3 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_3 + 0x5e);
  FUN_00454d40(param_4);
  return;
}



// ===== 00697cf0 FUN_00697cf0

void FUN_00697cf0(int param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    pvVar1 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)param_2 * 0x44 >> 0x20) != 0) |
                                (uint)((ulonglong)param_2 * 0x44),&DAT_011e86e0);
    if (pvVar1 == (void *)0x0) {
      *in_ECX = 0;
    }
    else {
      _vector_constructor_iterator_(pvVar1,0x44,param_2,FUN_0068fae0);
      *in_ECX = (int)pvVar1;
    }
  }
  iVar5 = 0;
  if (0 < in_ECX[1]) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)(*in_ECX + iVar4);
      *puVar2 = *(undefined4 *)(iVar4 + param_1);
      iVar5 = iVar5 + 1;
      puVar6 = (undefined4 *)(iVar4 + 4 + param_1);
      for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar2 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      iVar4 = iVar4 + 0x44;
    } while (iVar5 < in_ECX[1]);
  }
  return;
}



// ===== 006a54c0 FUN_006a54c0

void FUN_006a54c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_004e8df0(0xff);
  *in_ECX = param_1;
  in_ECX[1] = *param_2;
  in_ECX[2] = param_2[1];
  in_ECX[3] = param_2[2];
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  in_ECX[6] = param_5;
  return;
}



// ===== 006aad60 FUN_006aad60

uint FUN_006aad60(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uStack_f4;
  int *apiStack_f0 [5];
  int aiStack_dc [2];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 auStack_b0 [2];
  int iStack_a8;
  undefined1 auStack_a4 [8];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34 [2];
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a17b;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(aiStack_dc + -9);
  ExceptionList = &local_1c;
  puVar5 = (undefined1 *)param_1[0x14];
  if (puVar5 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar5 + 8) = 0;
    }
    else {
      *(int *)(puVar5 + 8) = param_2[1];
    }
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
  }
  if (param_2 == (int *)0x0) goto LAB_006ab541;
  local_60 = param_1[8];
  local_5c = param_1[9];
  local_58 = param_1[10];
// ===== 006acc30 FUN_006acc30

undefined4 FUN_006acc30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006bfe90 FUN_006bfe90

void * FUN_006bfe90(byte param_1)

{
  LONG LVar1;
  void *in_ECX;
  
  if ((param_1 & 2) != 0) {
    _eh_vector_destructor_iterator_(in_ECX,0x30,*(int *)((int)in_ECX + -4),FUN_006a93a0);
    if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((void *)((int)in_ECX + -4),DAT_011e86d8);
    }
    return (void *)((int)in_ECX + -4);
  }
  if (*(int *)((int)in_ECX + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)((int)in_ECX + 0x28),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)((int)in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)((int)in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return in_ECX;
}



// ===== 006eb620 FUN_006eb620

void FUN_006eb620(undefined4 param_1)

{
  FUN_0049bb60(param_1);
  return;
}



// ===== 006fa580 FUN_006fa580

void FUN_006fa580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006f85e0(param_1,param_2,param_3);
  return;
}



// ===== 00709710 FUN_00709710

void FUN_00709710(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007086d0();
    return;
  }
  return;
}



// ===== 0070ac80 FUN_0070ac80

void FUN_0070ac80(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 00712a80 FUN_00712a80

void FUN_00712a80(void)

{
  std::bad_alloc::ctor_dtor(4,4,0,4);
  return;
}



// ===== 00714130 FUN_00714130

undefined1 FUN_00714130(void)

{
  undefined1 uVar1;
  LONG LVar2;
  int local_3c;
  char *local_38 [11];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e528;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_38[0] = "notices_us.bik";
  local_38[1] = (char *)0x0;
  local_38[2] = "notices_fr.bik";
  local_38[3] = (char *)0x0;
  local_38[4] = (char *)0x0;
  local_38[5] = (char *)0x0;
  local_38[6] = (char *)0x0;
  local_38[7] = (char *)0x0;
  local_38[8] = (char *)0x0;
  local_38[9] = (char *)0x0;
  local_38[10] = "notices_es.bik";
  uVar1 = 0;
  if (local_38[DAT_01268cf8] != (char *)0x0) {
    FUN_00467360();
    local_4 = 0;
    uVar1 = FUN_00713fa0();
    if ((local_3c != 0) && (LVar2 = InterlockedDecrement((LONG *)(local_3c + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 0071b2c0 FUN_0071b2c0

undefined4 FUN_0071b2c0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00429800(param_1,L"<empty>");
  if (cVar1 == '\0') {
    *param_2 = 0x7fffffff;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"localtoworld");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"localtoworld");
  if (cVar1 == '\0') {
    *param_2 = 0x13;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"worldtocamera");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"worldtoclip");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"cameraposworld");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"viewporttransform");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"textposition");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"textcolor");
  if (cVar1 == '\0') {
    *param_2 = 8;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"scaling");
  if (cVar1 == '\0') {
    *param_2 = 10;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"debugdata");
  if (cVar1 == '\0') {
    *param_2 = 0xb;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"usercolor");
  if (cVar1 == '\0') {
    *param_2 = 0xc;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"positionscale");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"positionoffset");
  if (cVar1 == '\0') {
    *param_2 = 0xf;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"textureextents");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
// ===== 00722a20 FUN_00722a20

void FUN_00722a20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  char local_43;
  char local_42;
  char local_41;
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
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_38 = 0;
  local_2c = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_34 = 0;
  local_43 = '\0';
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_42 = '\0';
  local_41 = '\0';
  local_30 = 0xffffffff;
  if (*(int *)(param_3 + 4) == 2) {
    FUN_0065cca0(&local_42);
  }
  else {
    FUN_0065cc60(&local_42);
  }
  if (*(int *)(param_3 + 4) == 2) {
    FUN_0065cca0(&local_43);
  }
  else {
    FUN_0065cc60(&local_43);
  }
  if (local_43 == '\0') {
    puVar5 = &local_3c;
    pwVar4 = L"magic";
  }
  else {
    puVar5 = &local_40;
    pwVar4 = L"tech";
  }
  FUN_00881570(pwVar4,puVar5);
  FUN_0065d610(&local_38,0x10);
  if (local_42 == '\0') {
    FUN_0065d610(&local_2c,0x10);
  }
  else {
    if (*(int *)(param_3 + 4) == 2) {
      FUN_0067a370(local_c);
    }
    else {
      FUN_0067a340(local_c);
    }
    if (*(int *)(param_3 + 4) == 2) {
      FUN_0067a3d0(local_18);
    }
    else {
      FUN_0067a3a0(local_18);
// ===== 0072c6e0 FUN_0072c6e0

void FUN_0072c6e0(void)

{
  if ((char)DAT_01278c34[1] != '\0') {
    (**(code **)(*DAT_01278c34 + 0x14))("shutting down network");
  }
  DAT_01943008 = 0;
  DAT_0194300c = 0;
  return;
}



// ===== 00736d20 FUN_00736d20

void FUN_00736d20(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  *(undefined1 *)(iVar1 + 0xa1) = 1;
  if (DAT_01279030 != 0) {
    FUN_004da1e0((float)*(int *)(iVar1 + 0xd0));
    FUN_004da1c0((float)*(int *)(iVar1 + 0xd4));
    FUN_004da200((float)*(int *)(iVar1 + 0xd8));
    FUN_004da220((float)*(int *)(iVar1 + 0xdc));
    FUN_004da240((float)*(int *)(iVar1 + 0xe0));
  }
  iVar3 = FUN_004ec570(param_1);
  if (iVar3 != 0) {
    cVar2 = FUN_00488ca0(DAT_01957a30);
    if (cVar2 != '\0') {
      piVar4 = (int *)FUN_006f8020();
      if (piVar4 != (int *)0x0) {
        FUN_00797c30(*(undefined4 *)(iVar1 + 0x18));
        FUN_00797c70(*(undefined4 *)(iVar1 + 0x1c));
        FUN_00797ca0(*(undefined4 *)(iVar1 + 0x20));
        FUN_00797cd0(*(undefined4 *)(iVar1 + 0x24));
        FUN_00797d00(*(undefined4 *)(iVar1 + 0x28));
        FUN_00797d30(*(undefined4 *)(iVar1 + 0x2c));
        FUN_00797d60(*(undefined4 *)(iVar1 + 0x30));
        FUN_00797d90(*(undefined4 *)(iVar1 + 0x34));
        FUN_007976b0(*(undefined1 *)(iVar1 + 0x38));
        FUN_007976d0(*(undefined4 *)(iVar1 + 0x3c));
        FUN_007976e0(*(undefined4 *)(iVar1 + 0x40));
        FUN_007976f0(*(undefined4 *)(iVar1 + 0x44));
        FUN_00797700(*(undefined4 *)(iVar1 + 0x48));
        (**(code **)(*piVar4 + 0x54))(iVar1);
      }
    }
  }
  return;
}


// ===== 00744e10 FUN_00744e10

void FUN_00744e10(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = DAT_01277b0c;
  if (DAT_01953f7c == '\0') {
    piVar2 = (int *)(*(int *)(in_ECX + 0x94) + param_2 * 4);
  }
  else {
    piVar2 = (int *)(*(int *)(in_ECX + 0x7c) + param_2 * 4);
  }
  if (*piVar2 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(*piVar2 + 0x14);
  *param_1 = *(undefined4 *)(*piVar2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// ===== 0074eee0 FUN_0074eee0

void FUN_0074eee0(undefined8 *param_1,undefined8 *param_2,code *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 2, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,puVar2[1],*param_1,param_1[1]);
      if (cVar3 == '\0') {
        cVar3 = (*param_3)(*puVar2,puVar2[1],puVar2[-2],puVar2[-1]);
        puVar1 = puVar2;
        if (cVar3 != '\0') {
          do {
            puVar4 = puVar1 + -2;
            cVar3 = (*param_3)(*puVar2,puVar2[1],puVar1[-4],puVar1[-3]);
            puVar1 = puVar4;
          } while (cVar3 != '\0');
          if ((puVar4 != puVar2) && (puVar2 != puVar2 + 2)) {
            FUN_0074d210();
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 2)) {
        FUN_0074d210();
      }
    }
  }
  return;
}



// ===== 007505f0 FUN_007505f0

void FUN_007505f0(void)

{
  if (DAT_0193e588 == 7) {
    FUN_0068b100();
    return;
  }
  return;
}



// ===== 00756800 FUN_00756800

void FUN_00756800(uint param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x444) == '\0') {
    *(uint *)(in_ECX + 0x454) =
         ~param_1 & *(uint *)(in_ECX + 0x440) | ~*(uint *)(in_ECX + 0x440) & param_1;
    *(uint *)(in_ECX + 0x480) = param_1;
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),param_1);
  *(uint *)(in_ECX + 0x480) = param_1;
  return;
}



// ===== 0075d3d0 FUN_0075d3d0

void FUN_0075d3d0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0075d1e0(uVar2,param_2,&param_3);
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
// ===== 007701c0 FUN_007701c0

float10 FUN_007701c0(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  fVar2 = *param_1;
  if (fVar2 < fVar1) {
    return (float10)0;
  }
  if (in_ECX[1] < fVar2) {
    return (float10)1;
  }
  return (float10)((fVar2 - fVar1) / (in_ECX[1] - fVar1));
}



// ===== 00770e90 FUN_00770e90

undefined4 FUN_00770e90(void)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x1d8) + 0x1e5) == '\0') &&
     (1.0 < *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x338))) {
    return 1;
  }
  return 0;
}



// ===== 00773640 FUN_00773640

undefined4 FUN_00773640(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x4a4) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x4a4)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// ===== 00783a50 FUN_00783a50

void FUN_00783a50(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *puStack_a4;
  undefined1 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_8c [4];
  int local_88;
  int local_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [76];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e5462b;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_8c;
  uStack_9c = DAT_01106d90 ^ (uint)(auStack_8c + -0xc);
  ExceptionList = &local_14;
  ppuStack_a0 = (undefined1 **)0xff;
  local_84 = param_1;
  puStack_a4 = (undefined1 *)0x783a9f;
  FUN_004e8df0();
  ppuStack_a0 = (undefined1 **)0x783aa4;
  AK::SoundEngine::RenderAudio_dup();
  uStack_c = 0;
  ppuStack_a0 = (undefined1 **)0x783ab9;
  cVar3 = FUN_0063d190();
  iVar2 = DAT_01279074;
  if (((((cVar3 != '\0') && (DAT_01279074 != 0)) && (DAT_0127905c != 0)) &&
      ((iVar1 = *(int *)(param_1 + 0x1d4), iVar1 != -0x80000000 &&
       (ppuStack_a0 = *(undefined1 ***)(local_84 + 0x18c), ppuStack_a0 != (undefined1 **)0x80000000)
       ))) && ((ppuStack_a0 == (undefined1 **)0x0 || (ppuStack_a0 == (undefined1 **)0x1)))) {
    puStack_a4 = (undefined1 *)0x783b1b;
    piVar4 = (int *)FUN_004e8df0();
    local_88 = *piVar4;
    puStack_a4 = (undefined1 *)0x783b29;
    ppuStack_a0 = (undefined1 **)iVar1;
    piVar4 = (int *)FUN_007528a0();
    ppuStack_a0 = (undefined1 **)&local_88;
    puStack_a4 = auStack_70;
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x38))();
    puStack_80 = (undefined1 *)*puVar5;
    uStack_7c = puVar5[1];
    ppuStack_a0 = (undefined1 **)(iVar2 + 0xbc);
    puStack_a4 = (undefined1 *)0x783b59;
    FUN_004ec080();
    ppuStack_a0 = (undefined1 **)0x783b62;
    piVar4 = (int *)FUN_00480de0();
    iVar2 = local_84;
    if (piVar4 != (int *)0x0) {
      puVar7 = (undefined1 *)(local_84 + 0x58);
      do {
        ppuStack_a0 = (undefined1 **)0x783b7c;
        FUN_00480d20();
        if (puVar7 == (undefined1 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(iVar2 + 0xa0);
        }
        if ((piVar4[0x2a] == *piVar6) && (piVar4[0x2b] == piVar6[1])) {
          ppuStack_a0 = &puStack_80;
          puStack_a4 = (undefined1 *)0x783bbe;
          (**(code **)(*piVar4 + 0xc0))();
          puStack_a4 = (undefined1 *)0x783bc5;
          cVar3 = FUN_004afad0();
// ===== 0078e6a0 FUN_0078e6a0

char FUN_0078e6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_00480c70();
    piVar2 = (int *)FUN_00480de0();
    while (piVar2 != (int *)0x0) {
      FUN_00480d20();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x44))(param_1,param_2,param_3);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e70b;
      }
      else {
LAB_0078e70b:
        cVar3 = '\x01';
      }
      piVar2 = (int *)FUN_00480de0();
    }
  }
  return cVar3;
}



// ===== 0078f140 FUN_0078f140

void FUN_0078f140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0078d4d0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00791500 FUN_00791500

void FUN_00791500(void)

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



// ===== 00792380 FUN_00792380

void FUN_00792380(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00791960(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0078f220(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 007976b0 FUN_007976b0

void FUN_007976b0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x90) = param_1;
  return;
}



// ===== 00797d60 FUN_00797d60

void FUN_00797d60(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x88) = 0x3f800000;
  return;
}



// ===== 007a75c0 FUN_007a75c0

void FUN_007a75c0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float fVar5;
  
  cVar3 = FUN_00488ca0(DAT_01279a78);
  if ((cVar3 != '\0') && ((*(uint *)(param_1 + 0x84) & 0x8000000) != 0)) {
    *param_2 = *(float *)(param_1 + 0x154);
    param_2[1] = *(float *)(param_1 + 0x158);
    param_2[2] = *(float *)(param_1 + 0x15c);
    param_2[3] = *(float *)(param_1 + 0x160);
    param_2[4] = *(float *)(param_1 + 0x164);
    param_2[5] = *(float *)(param_1 + 0x168);
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x84) & 0x18;
  if (uVar4 == 0) {
    fVar1 = *(float *)(param_1 + 0x40);
    fVar2 = *(float *)(param_1 + 0x44);
    fVar5 = *(float *)(param_1 + 0x48);
LAB_007a76b1:
    *param_2 = fVar1 - *(float *)(param_1 + 0x4c);
    param_2[3] = *(float *)(param_1 + 0x4c) + fVar1;
    param_2[1] = fVar2 - *(float *)(param_1 + 0x4c);
    param_2[4] = *(float *)(param_1 + 0x4c) + fVar2;
    param_2[2] = fVar5 - *(float *)(param_1 + 0x4c);
    param_2[5] = *(float *)(param_1 + 0x4c) + fVar5;
    return;
  }
  if (uVar4 != 8) {
    if (uVar4 != 0x10) {
      *param_2 = 0.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
      param_2[4] = 0.0;
      param_2[5] = 0.0;
      return;
    }
    cVar3 = FUN_00488ca0(DAT_01279218);
    if (cVar3 == '\0') {
      fVar1 = *(float *)(param_1 + 0xb4);
      fVar2 = *(float *)(param_1 + 0xb8);
      fVar5 = *(float *)(param_1 + 0xbc);
      goto LAB_007a76b1;
    }
  }
  FUN_004e5c50((float *)(param_1 + 0x40));
  return;
}



// ===== 007adcb0 FUN_007adcb0

void FUN_007adcb0(void)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = DAT_01942c1c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57338;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01942c1c != (int *)0x0) {
    local_10 = in_ECX;
    iVar2 = FUN_00555b70(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (iVar2 == 0) {
      FUN_00467320(L"flashlight");
      local_4 = 0;
      iVar2 = (**(code **)(*piVar1 + 0x58))(&local_10);
      if (iVar2 == 0) {
        *(undefined4 *)(in_ECX + 0xe78) = 0;
      }
      else {
        *(undefined4 *)(in_ECX + 0xe78) = *(undefined4 *)(iVar2 + 4);
      }
      if (local_10 != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_10 + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 007b3ca0 FUN_007b3ca0

void FUN_007b3ca0(void)

{
  int in_ECX;
  
  FUN_007b0f40();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007beea0 FUN_007beea0

int FUN_007beea0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x210) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_4 == *(int *)(in_ECX + 0x210)) && (local_8 != 0)) {
    return local_8;
  }
  cVar1 = FUN_004b51e0();
  if ((cVar1 != '\0') && (DAT_012790c4 != 0)) {
    iVar3 = FUN_007be9b0();
    local_10 = *(int *)(iVar3 + 0x90);
    local_c = *(int *)(iVar3 + 0x94);
    if ((DAT_0127905c != (int *)0x0) &&
       ((iVar3 = (**(code **)(*DAT_0127905c + 0x100))(), iVar3 != 0 &&
        (cVar1 = FUN_00488ca0(DAT_01959e18), cVar1 != '\0')))) {
      cVar1 = FUN_004afad0((int *)(iVar3 + 0x1b8));
      if (cVar1 != '\0') {
        local_10 = *(int *)(iVar3 + 0x1b8);
        local_c = *(int *)(iVar3 + 0x1bc);
      }
    }
    if ((DAT_01277b08 != local_10) || (DAT_01277b0c != local_c)) {
      FUN_0049ce70(&local_10,0);
    }
  }
  return 0;
}



// ===== 007d90e0 FUN_007d90e0

void FUN_007d90e0(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  cVar4 = (char)param_1;
  if ((cVar4 == '\0') || (*(float *)(in_ECX + 0x984) <= 0.05)) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_1 = 0xb;
    FUN_007d6b90(local_c,&param_1);
    if (((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) &&
       ((cVar4 == '\0' || (*(float *)(in_ECX + 0x8c8) <= 0.0)))) {
      piVar2 = (int *)FUN_007d5e30(0xb);
      (**(code **)(*piVar2 + 0xb0))(uVar1,0);
      FUN_007ab6b0(0xb,uVar1);
      if (cVar4 != '\0') {
        FUN_009429c0();
        iVar3 = FUN_007d5e70(0xb);
        if (*(float *)(iVar3 + 0xe0) < *(float *)(in_ECX + 0xc70)) {
          if (*(int *)(iVar3 + 0xe4) <= *(int *)(in_ECX + 0x8cc)) {
            return;
          }
          if (0.0 <= *(float *)(in_ECX + 0xc70)) {
            return;
          }
          *(int *)(in_ECX + 0x8cc) = *(int *)(in_ECX + 0x8cc) + 1;
        }
        *(undefined1 *)(in_ECX + 0x8c5) = 1;
      }
    }
  }
  return;
}



// ===== 007e0f80 FUN_007e0f80

void FUN_007e0f80(void)

{
  int in_ECX;
  
  FUN_007e0ef0(in_ECX + 0x15c,*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134));
  return;
}



// ===== 007ec060 FUN_007ec060

void FUN_007ec060(void)

{
  FUN_007eb320();
  return;
}



// ===== 0081c720 FUN_0081c720

void FUN_0081c720(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x1c;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x1c;
    }
    FUN_0081c3e0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x1c))) {
    FUN_0081c340(&param_1,iVar2 + param_1 * 0x1c,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 0081e8b0 FUN_0081e8b0

void FUN_0081e8b0(void)

{
  double dVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int unaff_EBP;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  int *local_38;
  float local_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  FUN_0081d0a0();
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_38 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_34 = (float)(&DAT_011e8cf4)[uVar4 * 2];
  if (local_34 == *(float *)(in_ECX + 0x20)) {
    piVar8 = local_38;
  }
  else {
    piVar8 = (int *)0x0;
  }
  iVar2 = piVar8[0x76];
  iVar5 = (**(code **)(*piVar8 + 0x254))(1);
  cVar3 = FUN_005ce750();
  if ((cVar3 != '\0') || (iVar6 = iVar5 + 0x200, *(char *)(iVar5 + 0x444) != '\0')) {
    iVar6 = iVar5 + 0x170;
  }
  FUN_00598270(iVar6 + 0x6c);
  local_34 = fStack_28;
  uStack_30 = uStack_24;
  fStack_2c = fStack_20;
  (**(code **)(*piVar8 + 0x1e8))(&local_34);
  if (*(char *)(in_ECX + 0x58) != '\0') {
    dVar1 = *(double *)(piVar8 + 0xc);
    if (*(double *)(in_ECX + 0x80) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x80)) {
      *(double *)(in_ECX + 0x78) = dVar1;
      fVar9 = (float10)FUN_004b2600(*(undefined4 *)(in_ECX + 0xd4),*(undefined4 *)(in_ECX + 0xd8));
      fVar10 = *(float *)(unaff_EBP + 0x14);
      *(bool *)(in_ECX + 0x88) = *(char *)(in_ECX + 0x88) == '\0';
      *(double *)(in_ECX + 0x80) =
           (double)(fVar9 * (float10)fVar10 + (float10)*(double *)(in_ECX + 0x78));
    }
    fVar10 = (float)((*(double *)(piVar8 + 0xc) - *(double *)(in_ECX + 0x78)) /
                    (*(double *)(in_ECX + 0x80) - *(double *)(in_ECX + 0x78)));
    if (*(char *)(in_ECX + 0x88) != '\0') {
      fVar10 = 1.0 - fVar10;
    }
    fStack_28 = (*(float *)(in_ECX + 0x9c) - *(float *)(in_ECX + 0x90)) * fVar10 +
                *(float *)(in_ECX + 0x90);
    fStack_2c = (*(float *)(in_ECX + 0x98) - *(float *)(in_ECX + 0x8c)) * fVar10 +
                *(float *)(in_ECX + 0x8c);
    fStack_20 = *(float *)(iVar5 + 0x4f8) - *(float *)(iVar2 + 0xc4);
    fStack_1c = *(float *)(iVar5 + 0x4fc) - *(float *)(iVar2 + 200);
    fStack_18 = *(float *)(iVar5 + 0x500) - *(float *)(iVar2 + 0xcc);
    FUN_00598270(&fStack_20);
    uStack_30 = uStack_c;
    local_34 = fStack_10 + fStack_28;
    local_38 = (int *)(fStack_14 + fStack_2c);
    (**(code **)(*piVar8 + 0x1e8))(&local_38);
    if ((*(int *)(in_ECX + 0x54) == 1) &&
       ((*(char *)(in_ECX + 0x3c) == '\0' || (cVar3 = FUN_0081de90(), cVar3 != '\0')))) {
      iVar2 = *DAT_01277b7c;
// ===== 0081ef70 FUN_0081ef70

void FUN_0081ef70(void)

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



// ===== 00839f80 FUN_00839f80

void FUN_00839f80(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 / 0xc; param_2 = param_2 + -0xc) {
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0xc);
    *(undefined8 *)((int)param_1 + param_2 + -0xc) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = *(undefined4 *)(param_1 + 1);
    FUN_008395f0(param_1,0,(param_2 + -0xc) / 0xc,uVar1,uVar2);
  }
  return;
}



// ===== 00843550 FUN_00843550

void FUN_00843550(void)

{
  FUN_00480d20();
  return;
}



// ===== 00849320 FUN_00849320

void FUN_00849320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x100);
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x104) - (int)puVar4 >> 2 != 0)) &&
     (puVar4 != *(undefined4 **)(in_ECX + 0x104))) {
    do {
      piVar1 = (int *)*puVar4;
      iVar3 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar3 == 3) {
        (**(code **)(*piVar1 + 0x10c))(param_1,param_2,param_3);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x104));
  }
  piVar1 = *(int **)(in_ECX + 0xec);
  if ((piVar1 != (int *)0x0) && (cVar2 = FUN_00488ca0(DAT_01959718), cVar2 != '\0')) {
    (**(code **)(*piVar1 + 0x10c))(param_1,param_2,param_3);
  }
  return;
}



// ===== 0084fa20 FUN_0084fa20

void FUN_0084fa20(void)

{
  if (DAT_0195973c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195973c)(1);
  }
  DAT_0195973c = (undefined4 *)0x0;
  return;
}



// ===== 00858b90 FUN_00858b90

void FUN_00858b90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_008586a0(param_1,param_2,in_ECX + 0x60,0,param_3);
  return;
}



// ===== 0086bf70 FUN_0086bf70

void FUN_0086bf70(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0086b910(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0087d960 FUN_0087d960

void FUN_0087d960(int *param_1,int param_2,float param_3)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_0071ea70();
  }
  if (param_2 == 0) {
    param_2 = FUN_007d1880();
  }
  if (ABS(param_3) <= 0.0001) {
    param_3 = (float)*(double *)(DAT_0126deec + 0x40);
  }
  (**(code **)(*param_1 + 0x2c0))
            ((float)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x7c) |
                    ~*(uint *)(param_2 + 0x7c) & *(uint *)(param_2 + 0x10)) * param_3,1,1);
  return;
}



// ===== 0087fac0 FUN_0087fac0

void FUN_0087fac0(uint param_1)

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
  puStack_c = &LAB_00e61240;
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
    FUN_0087ca70(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 00884230 FUN_00884230

void FUN_00884230(void)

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



// ===== 0088e310 FUN_0088e310

void FUN_0088e310(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    FUN_0088cf00();
  }
  else if ((*(char *)(in_ECX + 0x42e) == '\0') && (*(float *)(in_ECX + 0x524) == 0.0)) {
    iVar1 = FUN_0077d080();
    *(undefined4 *)(in_ECX + 0x528) = 0;
    FUN_007fb8d0(0);
    *(undefined4 *)(in_ECX + 0x524) = *(undefined4 *)(iVar1 + 0x500);
    return;
  }
  return;
}



// ===== 008919c0 FUN_008919c0

uint FUN_008919c0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x448)) {
    iVar3 = 0;
  }
  uVar1 = FUN_00890c50();
  if ((((uVar1 == 0) || (*(int *)(in_ECX + 0x78) == 7)) || (*(int *)(in_ECX + 0x78) == 8)) ||
     (iVar3 == 0)) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = FUN_008631c0(*(undefined4 *)(iVar2 + 0x3a0),0);
  return (uint)(iVar2 == 0);
}



// ===== 00897b20 FUN_00897b20

void FUN_00897b20(uint param_1)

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
  puStack_c = &LAB_00e62010;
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
    FUN_008896d0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 00898ab0 FUN_00898ab0

void FUN_00898ab0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00895a50(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0089b8a0 FUN_0089b8a0

void FUN_0089b8a0(void)

{
  if (DAT_01959db8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959db8)(1);
  }
  DAT_01959db8 = (undefined4 *)0x0;
  return;
}



// ===== 008aeaa0 FUN_008aeaa0

bool FUN_008aeaa0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 local_8 [8];
  
  piVar2 = (int *)FUN_008aea30(local_8,param_1,param_2);
  if ((*piVar2 == DAT_01277b08) && (piVar2[1] == DAT_01277b0c)) {
    cVar1 = FUN_008ae950(param_1,param_2);
    if (cVar1 == '\0') {
      cVar1 = FUN_008ae9c0(param_1,param_2);
      return cVar1 != '\0';
    }
  }
  return true;
}



// ===== 008b0520 FUN_008b0520

void FUN_008b0520(void)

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
  return;
}



// ===== 008b1a40 FUN_008b1a40

void FUN_008b1a40(void)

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



// ===== 008b1f40 FUN_008b1f40

void FUN_008b1f40(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_008b1f40(*(undefined4 *)(param_1 + 8));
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



// ===== 008b83d0 FUN_008b83d0

void FUN_008b83d0(void)

{
  if (DAT_01959e1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e1c)(1);
  }
  DAT_01959e1c = (undefined4 *)0x0;
  return;
}



// ===== 008b8d70 FUN_008b8d70

void FUN_008b8d70(void)

{
  if (DAT_01959e3c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e3c)(1);
  }
  DAT_01959e3c = (undefined4 *)0x0;
  return;
}



// ===== 008bbbe0 FUN_008bbbe0

void FUN_008bbbe0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  
  iVar2 = param_1;
  if (in_ECX == param_1) {
    return;
  }
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 != 0) {
    uVar8 = *(int *)(param_1 + 8) - iVar7 >> 4;
    if (uVar8 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(in_ECX + 8) - iVar1 >> 4;
      }
      if (uVar8 <= uVar4) {
        FUN_008bb5b0(iVar7,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(iVar2 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 4) * 0x10 + *(int *)(in_ECX + 4);
        return;
      }
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(in_ECX + 0xc) - iVar1 >> 4;
      }
      if (uVar8 <= uVar4) {
        if (iVar1 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 4;
        }
        iVar5 = iVar5 * 0x10 + iVar7;
        FUN_008bb5b0(iVar7,iVar5,iVar1);
        uVar6 = FUN_008bb870(iVar5,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar6;
        return;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
      }
      cVar3 = FUN_008babd0(iVar7);
      if (cVar3 == '\0') {
        return;
      }
      uVar6 = FUN_008bb870(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                           *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar6;
      return;
    }
  }
  FUN_008bb750(&param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  return;
// ===== 008bbd20 FUN_008bbd20

void FUN_008bbd20(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e643d1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_008bbaa0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 008bbe00 FUN_008bbe00

void FUN_008bbe00(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    FUN_008bb8a0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 3))) {
    FUN_008baab0(&param_1,iVar2 + param_1 * 8,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 008bc470 FUN_008bc470

void FUN_008bc470(int param_1,int param_2)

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



// ===== 008ce0f0 FUN_008ce0f0

undefined4 FUN_008ce0f0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008d5740 FUN_008d5740

void FUN_008d5740(ushort param_1)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  if (iVar1 != 0) {
    do {
      FUN_00480d20();
      iVar1 = *(int *)(iVar1 + 0x70);
      if (iVar1 != 0) {
        FUN_00bbb660();
        *(uint *)(iVar1 + 0x2c) = (uint)param_1 << 0x10 | *(uint *)(iVar1 + 0x2c) & 0x1f;
        FUN_00bbb6a0();
      }
      iVar1 = FUN_00480de0();
    } while (iVar1 != 0);
  }
  return;
}



// ===== 008e3950 FUN_008e3950

void FUN_008e3950(void)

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



// ===== 008e5680 FUN_008e5680

void FUN_008e5680(undefined4 param_1)

{
  int iVar1;
  rsize_t _DstSize;
  char cVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0xd8);
  if (_Dst != *(int **)(in_ECX + 0xdc)) {
    do {
      iVar1 = *_Dst;
      cVar2 = FUN_0097b520(param_1);
      if (cVar2 == '\0') {
        iVar3 = *(int *)(in_ECX + 0xdc) - (int)(_Dst + 1) >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        *(int *)(in_ECX + 0xdc) = *(int *)(in_ECX + 0xdc) + -4;
        if (iVar1 != 0) {
          if ((*(int *)(iVar1 + 4) == 0) ||
             (LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar1 + 4) + -4)), LVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iVar1,DAT_011e86d8);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(int *)(iVar1 + 4) + -4,DAT_011e86d8);
        }
      }
      else {
        _Dst = _Dst + 1;
      }
    } while (_Dst != *(int **)(in_ECX + 0xdc));
  }
  return;
}



// ===== 00908490 FUN_00908490

void FUN_00908490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_009082d0(param_1,param_2,param_2,0xbff0000000000000,param_3,param_4);
  return;
}



// ===== 0090e1e0 FUN_0090e1e0

void FUN_0090e1e0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc3) = param_1;
  return;
}



// ===== 0091e170 FUN_0091e170

void FUN_0091e170(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_0091e140(uVar3,param_2,&param_3);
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
// ===== 00925910 FUN_00925910

void FUN_00925910(undefined4 param_1,undefined4 param_2)

{
  FUN_009248f0(param_1,param_2);
  return;
}



// ===== 0093a530 FUN_0093a530

void FUN_0093a530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_18;
  undefined1 local_14 [4];
  int local_10;
  void *local_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  piStack_8 = (int *)&LAB_00e697be;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_14 + -0x10);
  ExceptionList = &local_c;
  if ((*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ce0) ||
     (*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ca0)) {
    FUN_0065d6a0(local_14,0x20);
    uStack_18 = CONCAT13(0xaa,(undefined3)uStack_18);
    FUN_0065d580((int)&uStack_18 + 3,8);
    while (uStack_18._3_1_ != -0x56) {
      FUN_0065d6a0(&local_10,0x20);
      piVar3 = (int *)(*(code *)(&PTR_LAB_01106460)[local_10 * 3])(uVar2);
      (**(code **)(*piVar3 + 0xc))(param_3);
      piVar4 = DAT_0195a21c;
      if (DAT_0195a21c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0195a21c == (int *)0x0) {
          if ((DAT_0195a218 & 1) == 0) {
            DAT_0195a218 = DAT_0195a218 | 1;
            piStack_8 = DAT_0195a21c;
            FUN_00473140(0,"stateofworldapply");
            piStack_8 = (int *)0xffffffff;
          }
          DAT_0195a21c = &DAT_0195a20c;
        }
        piVar4 = DAT_0195a21c;
        FUN_00471d80();
      }
      iVar1 = *piVar4;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
        FUN_00472900(piVar4,"Apply State Change: %d",uStack_18);
      }
      piVar3[2] = uStack_18;
      uStack_18 = uStack_18 + 1;
      (**(code **)(*piVar3 + 0x10))();
      (**(code **)*piVar3)(1);
      uStack_18 = CONCAT13(0xaa,(undefined3)uStack_18);
      FUN_0065d580((int)&uStack_18 + 3,8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00940d30 FUN_00940d30

/* WARNING: Removing unreachable block (ram,0x00940d49) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00940d30(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  byte bVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    puVar1 = (uint *)(in_ECX + 0x838 + uVar5 * 4);
    uVar2 = *puVar1 & 0xffff;
    if (((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) break;
    bVar4 = (char)uVar5 + 1;
    uVar5 = (uint)bVar4;
    if (3 < bVar4) {
      if ((_DAT_01279b00 & 1) == 0) {
        _DAT_01279b00 = _DAT_01279b00 | 1;
        DAT_01279af0 = 0x3f800000;
        DAT_01279af4 = 0x3f800000;
        DAT_01279af8 = 0x3f800000;
        DAT_01279afc = 0x3f800000;
      }
      return &DAT_01279af0;
    }
  }
  puVar3 = (undefined4 *)FUN_00888ac0();
  return puVar3;
}



// ===== 00952ef0 FUN_00952ef0

undefined4 FUN_00952ef0(int param_1,int param_2)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x2a8) == param_1) && (*(int *)(in_ECX + 0x2ac) == param_2)) ||
     ((*(int *)(in_ECX + 0x2b0) == param_1 && (*(int *)(in_ECX + 0x2b4) == param_2)))) {
    return 1;
  }
  return 0;
}



// ===== 00961480 FUN_00961480

void FUN_00961480(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = FUN_008dc7e0(param_1);
  if ((cVar1 != '\0') && (in_ECX[0x1e] != 4)) {
    (**(code **)(*in_ECX + 0xdc))(8,0);
  }
  if ((in_ECX[0x1e] == 8) && (iVar2 = FUN_007aba10(), iVar2 != 0)) {
    if (((*(int *)(iVar2 + 0x54) == -1) || (*(int *)(iVar2 + 0x54) == -2)) &&
       (*(int *)(iVar2 + 100) == 0)) {
      uVar3 = FUN_004af700();
    }
    else {
      uVar3 = FUN_004af810();
    }
    switch(uVar3) {
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x2a:
    case 0x2c:
    case 0x2d:
    case 0x30:
    case 0x31:
      break;
    default:
      FUN_008c5350(0x14);
    }
  }
  return;
}



// ===== 0097d810 FUN_0097d810

undefined4 FUN_0097d810(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 009857b0 FUN_009857b0

undefined4 FUN_009857b0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xb1) == '\0') || (*(int *)(in_ECX + 0x74) == 0)) {
    return 0;
  }
  iVar1 = Ordinal_12(*(undefined4 *)(in_ECX + 0x6c),in_ECX + 0x70,0x10);
  if (iVar1 == -1) {
    iVar1 = Ordinal_27();
    if (((((iVar1 == 0x276d) || (iVar1 == 0x2740)) || (iVar1 == 0x2734)) ||
        ((iVar1 != 0x2735 &&
         (((iVar1 == 0x2741 || (iVar1 == 0x274d)) || ((iVar1 == 0x2726 || (iVar1 != 0x2748))))))))
       && (iVar1 != 0x2748)) {
      w_Ordinal_4();
      return 0;
    }
  }
  return 1;
}



// ===== 00989313 FUN_00989313

void FUN_00989313(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}



// ===== 00993770 FUN_00993770

void FUN_00993770(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  long *in_ECX;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pvVar4 = AK::MemoryMgr::Malloc(*in_ECX,(ulong)(pcVar3 + (9 - (int)(param_2 + 1))));
  if (pvVar4 == (void *)0x0) {
    return;
  }
  *(undefined4 *)((int)pvVar4 + 4) = param_1;
  iVar2 = 8 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)pvVar4 + iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return;
}



// ===== 00993e10 FUN_00993e10

void FUN_00993e10(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x31) = 0;
  FUN_00993bb0(0x10,0xffffffff,DAT_01106dd4);
  return;
}



// ===== 009952e0 FUN_009952e0

void FUN_009952e0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 2 <= puVar1)) {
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



// ===== 0099a010 FUN_0099a010

undefined4 FUN_0099a010(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 0x28);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  iVar2 = (in_ECX[2] - in_ECX[1]) / 0x28;
  if (in_ECX[1] != 0) {
    if (iVar2 != 0) {
      iVar4 = 0;
      iVar6 = iVar2;
      do {
        puVar7 = (undefined4 *)(in_ECX[1] + iVar4);
        puVar8 = (undefined4 *)(iVar4 + (int)pvVar3);
        iVar4 = iVar4 + 0x28;
        iVar6 = iVar6 + -1;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      } while (iVar6 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  *in_ECX = iVar1 + param_1;
  in_ECX[1] = (int)pvVar3;
  in_ECX[2] = (int)((int)pvVar3 + iVar2 * 0x28);
  return 1;
}



// ===== 0099a860 FUN_0099a860

void FUN_0099a860(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c7ff0();
  if (iVar1 != 0) {
    FUN_009a5260(iVar1,param_1,param_2,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099ad80 FUN_0099ad80

undefined4 FUN_0099ad80(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x14);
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
      piVar1 = piVar2 + 5;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-5] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 0099b580 FUN_0099b580

undefined4 FUN_0099b580(void)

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



// ===== 0099bb20 FUN_0099bb20

int * FUN_0099bb20(int *param_1)

{
  int *piVar1;
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099bb4c:
    if (*in_ECX == 0) {
      in_ECX[1] = in_ECX[2];
    }
    piVar1 = (int *)in_ECX[2];
    in_ECX[2] = *piVar1;
    *piVar1 = *in_ECX;
    in_ECX[3] = in_ECX[3] + 1;
    *in_ECX = (int)piVar1;
    piVar1[1] = *param_1;
    piVar1[2] = param_1[1];
    return piVar1 + 1;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    piVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (piVar1 != (int *)0x0) {
      *piVar1 = in_ECX[2];
      in_ECX[2] = (int)piVar1;
      goto LAB_0099bb4c;
    }
  }
  return (int *)0x0;
}



// ===== 0099bc20 FUN_0099bc20

void FUN_0099bc20(void)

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



// ===== 0099d560 FUN_0099d560

void FUN_0099d560(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63390;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0xffffffff;
  return;
}



// ===== 009a2420 FUN_009a2420

undefined4 FUN_009a2420(undefined4 param_1)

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



// ===== 009a24f0 FUN_009a24f0

void FUN_009a24f0(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = 0;
  while ((iVar1 == 0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    iVar1 = *(int *)(in_ECX + 4 + uVar2 * 4);
  }
  *param_1 = in_ECX + 4;
  param_1[1] = uVar2;
  param_1[2] = iVar1;
  param_1[3] = 0;
  return;
}



// ===== 009a3360 FUN_009a3360

void FUN_009a3360(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// ===== 009a43d0 FUN_009a43d0

void FUN_009a43d0(void)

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



// ===== 009a82d0 FUN_009a82d0

undefined4 FUN_009a82d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == -1) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098cba0(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_009a80c0(piVar1);
    if (iVar2 != 0) {
      return 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return 2;
}



// ===== 009a8b80 FUN_009a8b80

void FUN_009a8b80(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar2 == iVar1) {
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
    return;
  }
  do {
    FUN_009a9970();
    iVar2 = iVar2 + 0x14;
  } while (iVar2 != iVar1);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
  return;
}



// ===== 009aadb0 FUN_009aadb0

int FUN_009aadb0(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x10) >> 0x1c;
}



// ===== 009ac850 FUN_009ac850

int FUN_009ac850(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int local_4;
  
  local_4 = 1;
  if (param_1[2] == 0) {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar3 = in_ECX[0x29];
  if (iVar3 == in_ECX[0x2a]) {
    local_4 = 1;
  }
  else {
    while ((((piVar1 = *(int **)(iVar3 + 4), (char)param_1[5] != '\0' && (piVar1[5] != 0)) ||
            (cVar2 = FUN_009aa9a0(piVar1[3],param_1[1]), cVar2 != '\0')) ||
           (local_4 = (**(code **)(*piVar1 + 0x20))(param_1), local_4 == 1))) {
      iVar3 = iVar3 + 8;
      if (iVar3 == in_ECX[0x2a]) {
        return local_4;
      }
    }
  }
  return local_4;
}



// ===== 009adc50 FUN_009adc50

undefined4 FUN_009adc50(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009ad430();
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



// ===== 009adfd0 FUN_009adfd0

int FUN_009adfd0(uint *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  int *in_ECX;
  uint uVar16;
  undefined4 local_4;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar12 = FUN_009bb160(&param_1,&param_2,0);
  if (iVar12 == 1) {
    iVar12 = *param_1;
    param_1 = (uint *)((int)param_1 + 2);
    param_2 = param_2 + -2;
    *(short *)(in_ECX + 0x3b) = (short)iVar12;
  }
  iVar12 = *param_1;
  iVar5 = param_1[1];
  iVar6 = param_1[2];
  iVar9 = param_1[3];
  bVar1 = *(byte *)((int)param_1 + 0xe);
  bVar2 = *(byte *)((int)param_1 + 0xf);
  piVar13 = (int *)(param_1 + 4);
  local_4 = CONCAT22(local_4._2_2_,(short)iVar9);
  cVar11 = *(char *)((int)param_1 + 0x12);
  cVar3 = *(char *)((int)param_1 + 0x13);
  iVar10 = param_1[5];
  cVar4 = *(char *)((int)param_1 + 0x15);
  param_1 = (uint *)((int)param_1 + 0x16);
  param_2 = param_2 + -0x16;
  iVar14 = FUN_009adee0((char)*piVar13);
  if (iVar14 == 1) {
    in_ECX[0x37] = iVar5;
    in_ECX[0x36] = iVar12;
    in_ECX[0x38] = iVar6;
    *(short *)(in_ECX + 0x35) = (short)iVar9;
    FUN_009ad9f0();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar1 ^ in_ECX[0x39]) & 0xf;
    FUN_009ad9f0();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar2 << 4 ^ in_ECX[0x39]) & 0x30;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar11 != '\0') << 1 ^ *(byte *)(in_ECX + 0x3a)) & 2;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         (((char)iVar10 != '\0') << 1 | cVar3 != '\0') << 2 | *(byte *)(in_ECX + 0x3a) & 0xf3;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar4 != '\0') << 4 ^ *(byte *)(in_ECX + 0x3a)) & 0x10;
    FUN_009ad9f0();
    uVar7 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar7 != 0) {
      iVar12 = FUN_009aba50(uVar7);
      if (iVar12 != 1) {
        return iVar12;
      }
      uVar16 = 0;
      iVar14 = 1;
      if (uVar7 != 0) {
        do {
          uVar8 = *param_1;
          param_1 = param_1 + 1;
// ===== 009aff20 FUN_009aff20

undefined4 FUN_009aff20(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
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
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x14);
  in_ECX[6] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  in_ECX[2] = puVar1;
  uVar3 = 0;
  if (in_ECX[5] != 0) {
    puVar2 = puVar1 + 4;
    do {
      if (puVar2 != (undefined4 *)0xc) {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
      }
      *puVar1 = puVar2 + 1;
      puVar1 = puVar1 + 5;
      puVar2 = puVar2 + 5;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-5] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009b0cc0 FUN_009b0cc0

void FUN_009b0cc0(void)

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



// ===== 009b2750 FUN_009b2750

int FUN_009b2750(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_009ad270(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar1 = *(int *)(in_ECX + 0xb4);
  for (iVar2 = *(int *)(in_ECX + 0xb0); iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_009c0fd0(param_1);
  }
  return 1;
}



// ===== 009b5fc0 FUN_009b5fc0

float10 FUN_009b5fc0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x2c);
}



// ===== 009b7760 FUN_009b7760

void FUN_009b7760(undefined4 param_1,int *param_2,char param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    if (*param_2 == 0) {
      puVar1 = (undefined4 *)FUN_009c7590(0x80,DAT_01106dd8);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        FUN_009c6b30();
        *puVar1 = &PTR_FUN_00f642cc;
        puVar1[0x1f] = 0;
      }
      *param_2 = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
    }
    if (param_3 == '\0') {
      FUN_009c6ae0(*(undefined4 *)(in_ECX + 0x7c));
    }
    FUN_009b69b0(param_1,*param_2);
  }
  return;
}



// ===== 009bb9c0 FUN_009bb9c0

undefined4 FUN_009bb9c0(void)

{
  FUN_0099bd70();
  return 1;
}



// ===== 009bcc70 FUN_009bcc70

int FUN_009bcc70(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  iVar1 = *(int *)(in_ECX + 0x78);
  iVar2 = *(int *)(in_ECX + 0x2c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return iVar1 + iVar2;
}



// ===== 009be490 FUN_009be490

void FUN_009be490(char param_1)

{
  int in_ECX;
  
  w_EnterCriticalSection();
  *(byte *)(in_ECX + 0x19c) =
       *(byte *)(in_ECX + 0x19c) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x19c)) & 2;
  w_LeaveCriticalSection();
  return;
}



// ===== 009bfc60 FUN_009bfc60

undefined4 FUN_009bfc60(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x2c);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x30) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  return 1;
}



// ===== 009c0cc0 FUN_009c0cc0

int * FUN_009c0cc0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 6;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      return piVar2 + 1;
    }
  }
  piVar2 = (int *)FUN_009c0860();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  return piVar2 + 1;
}



// ===== 009c7bf0 FUN_009c7bf0

void FUN_009c7bf0(void)

{
  undefined4 *in_ECX;
  
  FUN_009cf4f0();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009d0090 FUN_009d0090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009d0090(int *param_1)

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
  float *pfVar10;
  undefined4 *in_ECX;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar14 = (float)param_1[0xe];
  fVar18 = (float)param_1[0xf];
  pfVar12 = *(float **)*in_ECX;
  fVar1 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  pfVar10 = (float *)*param_1;
  fVar2 = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  fVar16 = fVar14 + fVar1;
  fVar20 = fVar2 + fVar18;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  pfVar13 = pfVar10 + *(ushort *)(in_ECX + 1);
  fVar15 = fVar14;
  fVar19 = fVar18;
  _DAT_0195b410 = fVar18;
  _DAT_0195b414 = fVar18;
  fVar17 = fVar16;
  fVar21 = fVar20;
  _DAT_0195b418 = fVar20;
  _DAT_0195b41c = fVar20;
  for (uVar11 = (uint)(*(ushort *)(in_ECX + 1) >> 2); uVar11 != 0; uVar11 = uVar11 - 1) {
    fVar3 = pfVar10[1];
    fVar4 = pfVar10[2];
    fVar5 = pfVar10[3];
    fVar6 = *pfVar13;
    fVar7 = pfVar13[1];
    fVar8 = pfVar13[2];
    fVar9 = pfVar13[3];
    *pfVar12 = *pfVar10 * fVar14;
    pfVar12[1] = fVar6 * fVar18;
    pfVar12[2] = fVar3 * fVar15;
    pfVar12[3] = fVar7 * fVar19;
    pfVar12[4] = fVar4 * fVar16;
    pfVar12[5] = fVar8 * fVar20;
    pfVar12[6] = fVar5 * fVar17;
    pfVar12[7] = fVar9 * fVar21;
    pfVar10 = pfVar10 + 4;
    pfVar13 = pfVar13 + 4;
    pfVar12 = pfVar12 + 8;
    fVar14 = fVar14 + fVar1;
    fVar15 = fVar15 + fVar1;
    fVar16 = fVar16 + fVar1;
    fVar17 = fVar17 + fVar1;
    fVar18 = fVar18 + fVar2;
    fVar19 = fVar19 + fVar2;
    fVar20 = fVar20 + fVar2;
    fVar21 = fVar21 + fVar2;
  }
  return;
}


// ===== 009d0b00 FUN_009d0b00

undefined4 FUN_009d0b00(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x98) != 0) {
    FUN_009d52b0(param_1);
    *(char *)(in_ECX + 0xb5) = (char)param_1;
  }
  return 1;
}



// ===== 009d3650 FUN_009d3650

void FUN_009d3650(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  FUN_009bdd20();
  _CIpow();
  (**(code **)(*in_ECX + 0x24))();
  uVar1 = FUN_009899f6();
  FUN_009bbbb0(uVar1);
  iVar2 = FUN_009bb9e0();
  if (iVar2 == 1) {
    in_ECX[1] = 1;
  }
  return;
}



// ===== 009e2750 FUN_009e2750

undefined4 * FUN_009e2750(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(**(code **)*param_1)(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 1));
  *puVar1 = &PTR_LAB_00f65fa4;
  puVar3 = (undefined4 *)(in_ECX + 0x1c);
  puVar4 = puVar1 + 7;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return puVar1;
}



// ===== 009f07d0 FUN_009f07d0

undefined4 FUN_009f07d0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  float10 fVar25;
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
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float *local_218;
  uint uStack_214;
  uint *puStack_210;
  float *pfStack_20c;
  uint uStack_208;
  float *pfStack_204;
  float *pfStack_1fc;
  int local_1ec;
  float *pfStack_1e8;
  undefined4 local_1e4;
  uint uStack_1e0;
  float *pfStack_1d8;
  float *pfStack_1d4;
  float *pfStack_1d0;
  float *pfStack_1cc;
  float *pfStack_1c8;
  float *pfStack_1c0;
  int local_1b8;
  undefined4 *puStack_1b0;
  float *apfStack_1ac [4];
  float *pfStack_19c;
  float *apfStack_198 [4];
  float *pfStack_188;
  float *apfStack_184 [4];
  float *pfStack_174;
  float *apfStack_170 [4];
// ===== 009f68c0 FUN_009f68c0

float10 FUN_009f68c0(void)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  (**(code **)(*in_ECX + 0x14))();
  fVar1 = (float)in_ECX[9];
  (**(code **)(*in_ECX + 0x18))();
  if (fVar1 <= -96.3) {
    return (float10)0.0;
  }
  if (0.0 <= fVar1) {
    return (float10)1.0;
  }
  iVar2 = (int)ROUND((fVar1 + 97.0) - 0.5);
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  fVar3 = (float10)(fVar1 + 97.0) - fVar3;
  return fVar3 * (float10)*(float *)(&DAT_00f6622c + iVar2 * 4) +
         ((float10)1.0 - fVar3) * (float10)*(float *)(&DAT_00f66228 + iVar2 * 4);
}



// ===== 00a10d80 FUN_00a10d80

undefined4 FUN_00a10d80(int *param_1)

{
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 0x18))(1);
  }
  (**(code **)(*param_1 + 4))();
  in_ECX[7] = 0;
  return 1;
}



// ===== 00a44ef0 FUN_00a44ef0

void FUN_00a44ef0(int param_1,uint param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  param_3[0xc] = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  if (param_2 != 0) {
    do {
      if ((*(byte *)(param_1 + uVar3 * 2) & 3) == 2) {
        param_3[3] = param_3[3] + 3;
      }
      if ((*(byte *)(param_1 + uVar3 * 2) & 0xc) == 8) {
        param_3[4] = param_3[4] + 4;
      }
      if ((*(byte *)(param_1 + uVar3 * 2) & 0x30) == 0x20) {
        param_3[5] = param_3[5] + 3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  FUN_00a44e50(param_1,param_2,param_3);
  *param_3 = (param_2 * 3 - param_3[6]) - param_3[3];
  param_3[1] = (param_2 * 4 - param_3[4]) - param_3[7];
  param_3[2] = (param_2 * 3 - param_3[8]) - param_3[5];
  fVar1 = (float)(int)(param_2 * 10);
  if ((int)(param_2 * 10) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar4 = param_3[8] + param_3[7] + param_3[6];
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_3[0xc] = (int)(fVar1 / fVar2);
  return;
}



// ===== 00a47610 FUN_00a47610

undefined4 FUN_00a47610(void)

{
  float *in_ECX;
  
  if (ABS(in_ECX[1]) <= ABS(*in_ECX)) {
    if (ABS(in_ECX[2]) <= ABS(*in_ECX)) {
      return 0;
    }
  }
  else if (ABS(in_ECX[2]) <= ABS(in_ECX[1])) {
    return 1;
  }
  return 2;
}



// ===== 00a4c380 FUN_00a4c380

undefined4 FUN_00a4c380(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// ===== 00a50e30 FUN_00a50e30

void FUN_00a50e30(undefined1 param_1)

{
  FUN_00a50ad0(&param_1,4,1);
  return;
}



// ===== 00a58d10 FUN_00a58d10

undefined4 FUN_00a58d10(void)

{
  undefined4 local_80;
  
  hkStorageMeshShape::ctor_dtor(0);
  return local_80;
}



// ===== 00a6ba80 FUN_00a6ba80

void FUN_00a6ba80(int *param_1)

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
      FUN_00a49ce0(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(param_1[1] * 4,0x15);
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
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00a96d20 FUN_00a96d20

void FUN_00a96d20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  FUN_00bd9080(param_1,"controlData");
  FUN_00bd9080(param_2,"controlData");
  puVar1 = (undefined4 *)FUN_00bd92a0(local_10);
  local_18 = *puVar1;
  iVar2 = FUN_00bd92a0(local_10);
  local_14 = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)FUN_00bd92a0(local_10);
  local_20 = *puVar1;
  iVar2 = FUN_00bd92a0(local_10);
  local_1c = *(undefined4 *)(iVar2 + 4);
  FUN_00bd9080(&local_20,"gains");
  FUN_00bd9080(&local_18,"gains");
  FUN_00a96c10(param_3);
  return;
}



// ===== 00a997e0 FUN_00a997e0

void FUN_00a997e0(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 local_29 [37];
  
  FUN_00bd9080(param_2,"simulationType");
  FUN_00bd9080(param_1,"simulationType");
  pcVar1 = (char *)FUN_00bd90f0(local_29);
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)FUN_00bd90f0(local_29), *pcVar1 != '\0')) {
    puVar2 = (undefined1 *)FUN_00bd9190(0);
    switch(*puVar2) {
    case 1:
    case 2:
    case 3:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 1;
      break;
    case 4:
    case 5:
    case 6:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 2;
      break;
    case 7:
    case 8:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 0;
      break;
    case 9:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 3;
    }
  }
  FUN_00bd9080(param_2,"frameMarkerPsiSnap");
  FUN_00bd9080(param_1,"synchronizeFrameAndPhysicsTime");
  pcVar1 = (char *)FUN_00bd90f0(local_29);
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)FUN_00bd90f0(local_29), *pcVar1 != '\0')) {
    pcVar1 = (char *)FUN_00bd9140(0);
    if (*pcVar1 == '\x01') {
      puVar3 = (undefined4 *)FUN_00bd9150(0);
      *puVar3 = 0x38d1b717;
      return;
    }
    puVar3 = (undefined4 *)FUN_00bd9150(0);
    *puVar3 = 0;
  }
  return;
}



// ===== 00aac0b0 FUN_00aac0b0

void FUN_00aac0b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00abd150 FUN_00abd150

void FUN_00abd150(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  local_14 = 0x3f000000;
  iVar2 = (*(int *)*param_1 + 5) * 0x10;
  local_30 = *(undefined4 *)(iVar2 + param_4);
  iVar2 = iVar2 + param_4;
  local_2c = *(undefined4 *)(iVar2 + 4);
  local_28 = *(undefined4 *)(iVar2 + 8);
  local_24 = *(undefined4 *)(iVar2 + 0xc);
  fVar3 = (float10)FUN_00abbe40();
  local_18 = (float)fVar3;
  puVar1 = (undefined4 *)*param_2;
  local_20 = *puVar1;
  *param_2 = (int)(puVar1 + 4);
  local_1c = puVar1[1];
  if (((local_18 < 0.0) && (0.0 < (float)puVar1[2])) && (3.1415927 < (float)puVar1[2] - local_18)) {
    local_18 = local_18 + 6.2831855;
  }
  if (((0.0 < local_18) && ((float)puVar1[2] < 0.0)) && (3.1415927 < local_18 - (float)puVar1[2])) {
    local_18 = local_18 - 6.2831855;
  }
  puVar1[2] = local_18;
  FUN_00be2960(&local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// ===== 00ac3dc0 FUN_00ac3dc0

void FUN_00ac3dc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}



// ===== 00ae0df0 FUN_00ae0df0

void FUN_00ae0df0(void)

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



// ===== 00ae1060 FUN_00ae1060

void FUN_00ae1060(int *param_1,float *param_2,undefined4 param_3,int param_4,int param_5,int param_6
                 ,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_2e4;
  double local_2e0;
  double local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0 [5];
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 local_298;
  float local_290 [8];
  undefined1 local_270 [32];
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
  float local_224;
  undefined1 local_220 [40];
  undefined4 local_1f8 [5];
  undefined1 local_1e4 [20];
  undefined1 local_1d0 [60];
  undefined1 auStack_194 [400];
  
  pfVar11 = local_290 + 6;
  puVar9 = local_1f8;
  local_2e4 = 2.8026e-45;
  iVar8 = param_6;
  do {
    cVar7 = *(char *)(iVar8 + 1);
    puVar9[6] = *(undefined4 *)(iVar8 + 0x3c);
    puVar9[-10] = *param_2 - *(float *)(iVar8 + 0x40);
    puVar9[-9] = param_2[1] - *(float *)(iVar8 + 0x44);
    puVar9[-8] = param_2[2] - *(float *)(iVar8 + 0x48);
    puVar9[-7] = param_2[3] - *(float *)(iVar8 + 0x4c);
    pfVar11[-6] = *(float *)(iVar8 + 0x10);
    pfVar11[-5] = *(float *)(iVar8 + 0x14);
    pfVar11[-4] = *(float *)(iVar8 + 0x18);
    pfVar11[-3] = *(float *)(iVar8 + 0x1c);
    fVar1 = *(float *)(iVar8 + 0x20);
    if (cVar7 == '\0') {
      fVar2 = *(float *)(iVar8 + 0x24);
      fVar3 = *(float *)(iVar8 + 0x28);
      fVar4 = *(float *)(iVar8 + 0x54);
      fVar5 = *(float *)(iVar8 + 0x50);
      local_298 = (double)fVar5;
      fVar6 = *(float *)(iVar8 + 0x58);
      pfVar11[-2] = fVar3 * fVar6 + fVar2 * fVar4 + fVar1 * fVar5;
      pfVar11[-1] = *(float *)(iVar8 + 0x68) * fVar3 +
                    *(float *)(iVar8 + 0x60) * fVar1 + *(float *)(iVar8 + 100) * fVar2;
      *pfVar11 = *(float *)(iVar8 + 0x74) * fVar2 + *(float *)(iVar8 + 0x70) * fVar1 +
                 *(float *)(iVar8 + 0x78) * fVar3;
// ===== 00ae9460 FUN_00ae9460

void FUN_00ae9460(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *in_ECX = param_2;
  local_8 = 0;
  local_4 = 0;
  FUN_00b361b0(&local_8,*(undefined4 *)(param_1 + 0x20));
  return;
}



// ===== 00ae94a0 FUN_00ae94a0

undefined4 FUN_00ae94a0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar1 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar3 = param_1[6] - param_1[2];
  fVar4 = ABS((param_1[4] + *param_1) - *(float *)(in_ECX + 0x10));
  fVar5 = ABS((param_1[5] + param_1[1]) - *(float *)(in_ECX + 0x14));
  fVar6 = ABS((param_1[6] + param_1[2]) - *(float *)(in_ECX + 0x18));
  if (fVar1 <= fVar4) {
    local_30 = fVar1;
  }
  else {
    local_30 = fVar4;
  }
  if (fVar2 <= fVar5) {
    local_2c = fVar2;
  }
  else {
    local_2c = fVar5;
  }
  if (fVar3 <= fVar6) {
    local_28 = fVar3;
  }
  else {
    local_28 = fVar6;
  }
  fVar7 = *(float *)(in_ECX + 0x1c) * *(float *)(in_ECX + 0x1c);
  if (fVar7 < (local_28 - fVar6) * (local_28 - fVar6) +
              (local_30 - fVar4) * (local_30 - fVar4) + (local_2c - fVar5) * (local_2c - fVar5)) {
    return 0;
  }
  if ((fVar3 + fVar6) * (fVar3 + fVar6) +
      (fVar1 + fVar4) * (fVar1 + fVar4) + (fVar2 + fVar5) * (fVar2 + fVar5) < fVar7) {
    FUN_00b361b0(param_2,param_3);
    return 1;
  }
  return 2;
}



// ===== 00ae9670 FUN_00ae9670

undefined4 FUN_00ae9670(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar1 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar3 = param_1[6] - param_1[2];
  fVar4 = ABS((param_1[4] + *param_1) - *(float *)(in_ECX + 0x10));
  fVar5 = ABS((param_1[5] + param_1[1]) - *(float *)(in_ECX + 0x14));
  fVar6 = ABS((param_1[6] + param_1[2]) - *(float *)(in_ECX + 0x18));
  if (fVar1 <= fVar4) {
    local_30 = fVar1;
  }
  else {
    local_30 = fVar4;
  }
  if (fVar2 <= fVar5) {
    local_2c = fVar2;
  }
  else {
    local_2c = fVar5;
  }
  if (fVar3 <= fVar6) {
    local_28 = fVar3;
  }
  else {
    local_28 = fVar6;
  }
  fVar7 = *(float *)(in_ECX + 0x1c) * *(float *)(in_ECX + 0x1c);
  if (fVar7 < (local_28 - fVar6) * (local_28 - fVar6) +
              (local_30 - fVar4) * (local_30 - fVar4) + (local_2c - fVar5) * (local_2c - fVar5)) {
    return 0;
  }
  if ((fVar3 + fVar6) * (fVar3 + fVar6) +
      (fVar1 + fVar4) * (fVar1 + fVar4) + (fVar2 + fVar5) * (fVar2 + fVar5) < fVar7) {
    FUN_00b368b0(param_2,param_3);
    FUN_00b36550(param_2,param_3);
    return 1;
  }
  return 2;
}



// ===== 00b2dd10 FUN_00b2dd10

void FUN_00b2dd10(int *param_1,float param_2)

{
  bool bVar1;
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
  int iVar22;
  int iVar23;
  int iVar24;
  float10 fVar25;
  float local_c0;
  int local_84;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  
  iVar22 = 0;
  if (0 < param_1[1]) {
    iVar23 = 0;
    do {
      *(undefined4 *)(iVar23 + 0xc + *param_1) = 0;
      iVar22 = iVar22 + 1;
      iVar23 = iVar23 + 0x10;
    } while (iVar22 < param_1[1]);
  }
  iVar22 = param_1[1];
  if (0 < iVar22) {
    local_84 = 0;
    local_58 = 1;
    do {
      if (local_58 < iVar22) {
        iVar23 = local_84;
        local_60 = local_58;
        local_5c = local_58;
        do {
          local_5c = local_5c + 1;
          iVar24 = iVar23 + 0x10;
          if (local_5c < iVar22) {
            iVar23 = iVar23 + 0x20;
            local_54 = local_5c;
            do {
              iVar22 = *param_1;
              if (((*(float *)(iVar22 + 0xc + local_84) != 1.0) &&
                  (*(float *)(iVar22 + 0xc + iVar24) != 1.0)) &&
                 (*(float *)(iVar22 + 0xc + iVar23) != 1.0)) {
                fVar2 = *(float *)(iVar22 + local_84) - *(float *)(iVar22 + iVar24);
                fVar3 = *(float *)(iVar22 + 4 + local_84) - *(float *)(iVar22 + 4 + iVar24);
                fVar4 = *(float *)(iVar22 + 8 + local_84) - *(float *)(iVar22 + 8 + iVar24);
                if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 == 0.0) {
                  local_c0 = 0.0;
                }
                else {
                  fVar25 = (float10)_CIsqrt();
                  local_c0 = 1.0 / (float)fVar25;
                }
                fVar2 = local_c0 * fVar2;
                fVar3 = fVar3 * local_c0;
                fVar4 = local_c0 * fVar4;
                fVar11 = -fVar2;
                fVar12 = -fVar3;
// ===== 00b2eb10 FUN_00b2eb10

void FUN_00b2eb10(undefined1 *param_1,int param_2,float *param_3,undefined4 *param_4,float *param_5,
                 char *param_6,int *param_7,int *param_8)

{
  float fVar1;
  ushort *puVar2;
  bool bVar3;
  float fVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  ushort *local_d8;
  ushort *local_d4;
  float local_d0;
  float local_cc;
  int local_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  float fStack_94;
  float local_90 [7];
  float local_74;
  undefined8 local_70;
  float fStack_68;
  float local_60 [4];
  ushort *puStack_50;
  ushort *puStack_4c;
  ushort *puStack_48;
  float local_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 auStack_11 [13];
  
  fVar16 = (float10)0;
  local_a4 = param_3[1];
  local_74 = *param_3;
  local_c8 = 0;
  if (0 < (int)param_3[2]) {
    do {
      uVar15 = (uint)*(ushort *)((int)param_3[1] + 4 + local_c8 * 8);
      local_70 = (double)CONCAT44(local_70._4_4_,*(undefined4 *)((int)param_3[1] + local_c8 * 8));
      local_d0 = (float)(uint)*(ushort *)((int)local_a4 + 4 + uVar15 * 8);
      if ((local_c8 < (int)uVar15) && (local_c8 < (int)local_d0)) {
        iVar13 = param_7[1];
        iVar7 = iVar13 + 1;
        if ((int)(param_7[2] & 0x3fffffffU) < iVar7) {
          iVar11 = (param_7[2] & 0x3fffffffU) * 2;
          if (iVar11 <= iVar7) {
            iVar11 = iVar7;
          }
          FUN_00a4dbe0(param_7,iVar11,0x10);
          fVar16 = (float10)0;
        }
        param_7[1] = iVar7;
// ===== 00b37e20 FUN_00b37e20

void FUN_00b37e20(undefined1 *param_1,float *param_2)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [16];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  local_60 = -*(float *)(in_ECX + 0x30);
  local_5c = -*(float *)(in_ECX + 0x34);
  local_58 = -*(float *)(in_ECX + 0x38);
  local_54 = -*(float *)(in_ECX + 0x3c);
  if (*(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
      *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
      *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34) <= *(float *)(in_ECX + 0x50)) {
    local_60 = DAT_01164210;
    local_5c = DAT_01164214;
    local_58 = DAT_01164218;
    local_54 = DAT_0116421c;
  }
  FUN_00b37780(&local_60,local_50);
  FUN_00b376c0(local_50);
  pfVar1 = *(float **)(in_ECX + 0x68);
  if (pfVar1[2] * pfVar1[2] + *pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] <= *(float *)(in_ECX + 0x50)
     ) {
    fVar2 = (float10)_CIsqrt();
    param_2[8] = (float)fVar2;
    *param_2 = local_60;
    param_2[1] = local_5c;
    param_2[2] = local_58;
    param_2[3] = local_54;
    param_2[4] = fStack_40;
    param_2[5] = fStack_3c;
    param_2[6] = fStack_38;
    param_2[7] = fStack_34;
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b58f30 FUN_00b58f30

void FUN_00b58f30(undefined4 *param_1)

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



// ===== 00b70690 FUN_00b70690

void FUN_00b70690(void)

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



// ===== 00b70a00 FUN_00b70a00

void FUN_00b70a00(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0060a190();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b753f7 FUN_00b753f7

undefined4 FUN_00b753f7(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  
  piVar1 = (int *)FUN_00427700(param_1 * param_2);
  *in_ECX = (int)piVar1;
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar3 = param_1 + -1;
    in_ECX[1] = param_1;
    in_ECX[2] = param_2;
    in_ECX[3] = (int)piVar1;
    if (0 < iVar3) {
      do {
        *piVar1 = param_2 + (int)piVar1;
        param_2 = in_ECX[2];
        piVar1 = (int *)((int)piVar1 + param_2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(undefined4 *)((in_ECX[1] + -1) * in_ECX[2] + *in_ECX) = 0;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b7bec3 FUN_00b7bec3

int FUN_00b7bec3(void)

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
  local_24[1] = L"XuiText";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7b005;
  local_10 = FUN_00b77fae;
  local_24[3] = (wchar_t *)&LAB_00b76108;
  local_c = FUN_00b78615(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871bc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7dd00 FUN_00b7dd00

void FUN_00b7dd00(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  *param_1 = 2;
  param_1[1] = param_2;
  param_1[2] = param_4;
  if (param_6 != 0) {
    param_1[4] = param_2;
    param_1[5] = param_4;
  }
  param_1[10] = param_1[10] | 1;
  param_1[3] = param_5;
  param_1[0xb] = param_3 - param_2;
  return;
}



// ===== 00b813a5 FUN_00b813a5

undefined4 FUN_00b813a5(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *param_2 = *(undefined4 *)(iVar1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b8153c FUN_00b8153c

undefined4 FUN_00b8153c(undefined4 param_1,undefined4 *param_2)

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
      *param_2 = *(undefined4 *)(iVar2 + 0xe8);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b81ebc FUN_00b81ebc

void FUN_00b81ebc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b99ad7(param_1);
  if (iVar1 != 0) {
    FUN_00b999bf(param_2,&param_1);
  }
  return;
}



// ===== 00b831a3 FUN_00b831a3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b831a3(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_01988604 & 1) == 0) {
    _DAT_01988604 = _DAT_01988604 | 1;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00b85c99(&DAT_019885f0,&local_10);
    FUN_0098982e(&LAB_00f014a0);
  }
  return &DAT_019885f0;
}



// ===== 00b8432d FUN_00b8432d

undefined4 FUN_00b8432d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x34),3,0);
  }
  return uVar2;
}



// ===== 00b84ef3 FUN_00b84ef3

undefined4 FUN_00b84ef3(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = param_1;
  local_8 = 0;
  uVar2 = FUN_00b8381d(param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (param_2 == 0) {
    iVar3 = FUN_00b837e0(puVar1,uVar2);
    if (iVar3 == 0) {
      local_8 = 0x8007000e;
    }
    goto LAB_00b84ffb;
  }
  iVar3 = FUN_00b8207e(param_2);
  if (iVar3 == -1) {
    if (puVar1 == (undefined4 *)0x0) goto LAB_00b84ffb;
    param_1 = (undefined4 *)FUN_00427700(0x10);
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    if (param_1 != (undefined4 *)0x0) {
      iVar3 = FUN_00b837a1(puVar1,uVar2);
      if ((iVar3 == 0) || (iVar3 = FUN_00b84d67(param_2,&param_1), iVar3 == 0)) {
        local_8 = 0x8007000e;
        FUN_00b837bf();
        FUN_00427720(param_1);
      }
      goto LAB_00b84ffb;
    }
  }
  else {
    iVar3 = *(int *)(DAT_01988598 + iVar3 * 4);
    if (puVar1 == (undefined4 *)0x0) {
      if (iVar3 != 0) {
        FUN_00b837bf();
        FUN_00427720(iVar3);
      }
      FUN_00b843b2(param_2);
      goto LAB_00b84ffb;
    }
    iVar3 = FUN_00b837e0(puVar1,uVar2);
    if (iVar3 != 0) goto LAB_00b84ffb;
  }
  local_8 = 0x8007000e;
LAB_00b84ffb:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return local_8;
}



// ===== 00b85bb2 FUN_00b85bb2

LRESULT FUN_00b85bb2(HWND param_1,int param_2,WPARAM param_3,undefined4 param_4)

{
  int iVar1;
  LRESULT LVar2;
  undefined1 local_8 [4];
  
  iVar1 = FUN_00b8099a();
  if ((iVar1 == 0) && (iVar1 = FUN_00b809a0(0), iVar1 == 0)) {
    if (param_2 == 0x281) {
      LVar2 = DefWindowProcW(param_1,0x281,param_3,0);
      return LVar2;
    }
  }
  else {
    iVar1 = FUN_00b75b31(iVar1,DAT_0198866c);
    if (iVar1 != 0) {
      FUN_00b75505(iVar1,local_8);
      LVar2 = FUN_00b9f543(param_1,param_2,param_3,param_4);
      return LVar2;
    }
  }
  return 0;
}



// ===== 00b85d54 FUN_00b85d54

void FUN_00b85d54(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 6;
  param_1[1] = param_2;
  return;
}



// ===== 00b87c9c FUN_00b87c9c

void FUN_00b87c9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b88757 FUN_00b88757

void FUN_00b88757(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_00b88690(1,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b8962e FUN_00b8962e

void FUN_00b8962e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a5e(param_2,param_3);
  FUN_00b7adf4(param_1,local_20);
  return;
}



// ===== 00b896a9 FUN_00b896a9

void FUN_00b896a9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88af9(param_2,0,1,param_3);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b8a378 FUN_00b8a378

undefined4 FUN_00b8a378(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [36];
  int local_c;
  undefined1 local_5;
  
  local_c = 0;
  FUN_00b81065(param_1,&local_c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88757(&local_5,uVar1,param_2);
    uVar1 = FUN_00b7aeca(local_c,local_30);
  }
  return uVar1;
}



// ===== 00b8bf12 FUN_00b8bf12

undefined4 FUN_00b8bf12(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// ===== 00b8c78f FUN_00b8c78f

int FUN_00b8c78f(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  undefined1 local_8 [4];
  
  FUN_00b8c4e6(param_1,&local_10,&local_1c);
  fVar1 = param_2;
  iVar2 = FUN_00b81239(param_2,&local_1c);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00b83298(fVar1,local_10,local_c);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((in_ECX[0x18] == 0) && (in_ECX[4] != 0)) {
    FUN_00b88dfc(*in_ECX,local_8,&param_2);
    iVar2 = FUN_00b88e4b(fVar1);
    local_18 = local_18 + local_c;
  }
  else {
    if (in_ECX[0x18] != 1) {
      return 0;
    }
    if (in_ECX[5] == 0) {
      return 0;
    }
    FUN_00b88dfc(*in_ECX,&param_2,local_8);
    iVar2 = FUN_00b88e4b(fVar1);
    local_18 = local_1c + local_10;
  }
  if (((local_18 <= param_2) || (iVar2 == 0)) || (param_1 == 0)) {
    if (param_2 < local_18) {
      return 0;
    }
    if (iVar2 != 0) {
      return 0;
    }
    if ((int)(in_ECX[0x22] - in_ECX[0x20]) <= param_1) {
      return 0;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_00b88e70(fVar1,uVar3);
  return 0;
}



// ===== 00b8ca4d FUN_00b8ca4d

undefined4 FUN_00b8ca4d(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x78);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  }
  return uVar2;
}



// ===== 00b951dd FUN_00b951dd

int FUN_00b951dd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = FUN_00b94d97(&local_c);
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}



// ===== 00b96094 FUN_00b96094

void FUN_00b96094(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  
  FUN_00b7ad10();
  if (param_1 != (wchar_t *)0x0) {
    pwVar4 = param_1;
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar1 != L'\0');
    iVar2 = FUN_00427700(((int)pwVar4 - (int)(param_1 + 1) >> 1) * 2 + 2);
    if (iVar2 != 0) {
      while (pwVar4 = wcsstr(param_1,L"\r\n"), pwVar4 != (wchar_t *)0x0) {
        iVar3 = 0;
        for (; pwVar4 != param_1; param_1 = param_1 + 1) {
          *(wchar_t *)(iVar2 + iVar3 * 2) = *param_1;
          iVar3 = iVar3 + 1;
        }
        *(undefined2 *)(iVar2 + iVar3 * 2) = 0;
        FUN_00b84ea7(iVar2);
        param_1 = pwVar4 + 2;
      }
      FUN_00427720(iVar2);
    }
  }
  return;
}



// ===== 00b9abdd FUN_00b9abdd

void FUN_00b9abdd(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9bd96 FUN_00b9bd96

int FUN_00b9bd96(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  puVar1 = in_ECX + 0x1e;
  iVar3 = 0;
  FUN_00427720(*puVar1);
  *puVar1 = 0;
  if (param_1 != 0) {
    iVar3 = FUN_00b8806b(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_00b75bf5(puVar1,param_1);
    if (iVar3 < 0) {
      FUN_00b73c80();
    }
  }
  uVar2 = FUN_00b9b03c(*in_ECX);
  FUN_00b9b06d(*in_ECX,uVar2);
  return iVar3;
}



// ===== 00ba1ab4 FUN_00ba1ab4

void FUN_00ba1ab4(void)

{
  FUN_00ba1a86(6);
  w_memset();
  return;
}



// ===== 00ba20e6 FUN_00ba20e6

undefined4 FUN_00ba20e6(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  if (((byte)DAT_01987298 & 2) != 0) {
    piVar1 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    FUN_00b81065(*in_ECX,&param_1);
    if (((param_1 != 0) && (iVar2 = FUN_00ba1ea5(param_1), iVar2 != 0)) && (*piVar1 != 0)) {
      iVar2 = FUN_00b82cd5(param_1);
      if (iVar2 == 0) {
        FUN_00b809bb(param_1);
      }
      uVar3 = FUN_00b80c30(*in_ECX);
      FUN_00ba1df9(param_1,uVar3);
    }
  }
  return 0;
}



// ===== 00ba2d9a FUN_00ba2d9a

bool FUN_00ba2d9a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar2 = param_1;
    uVar3 = param_2;
    param_1 = param_5;
    param_2 = param_6;
  }
  else {
    uVar2 = param_5;
    uVar3 = param_6;
  }
  iVar1 = FUN_00ba2d46(uVar2,uVar3,param_3,param_4,param_1,param_2);
  return 0 < iVar1;
}



// ===== 00ba3682 FUN_00ba3682

void FUN_00ba3682(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0xf] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  in_ECX[1] = 0x3f800000;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
  in_ECX[0x1f] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x32] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x2b] = 2;
  in_ECX[0x2c] = 2;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x33] = 0x80000000;
  in_ECX[0x34] = 1;
  in_ECX[0x35] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x3b] = 0;
  memset(in_ECX + 0x3c,0,0x40);
  return;
}



// ===== 00ba42ee FUN_00ba42ee

undefined4 FUN_00ba42ee(undefined4 param_1)

{
  return param_1;
}



// ===== 00ba65b2 FUN_00ba65b2

int FUN_00ba65b2(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    iVar1 = -0x7fcfffdd;
  }
  else if (in_ECX[0x31] == 0) {
    FUN_00ba51ad();
    in_ECX[0x38] = 0;
    in_ECX[0x39] = 0;
    in_ECX[0x3a] = 0;
    if (in_ECX[0x36] == 0) {
      if (in_ECX[0x37] != 0) {
        param_1 = FUN_00ba4bd1(param_1,in_ECX[0x37]);
      }
      (**(code **)(*(int *)*in_ECX + 0x2c))((int *)*in_ECX,0,0,1,param_1,0x3f800000,0);
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x14))((int *)*in_ECX);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    in_ECX[0x31] = in_ECX[0x31] + 1;
    FUN_00ba7f58();
    iVar1 = FUN_00ba38bf(1);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}



// ===== 00ba9af6 FUN_00ba9af6

undefined2 FUN_00ba9af6(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_00ba92f6(param_1,0,0);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 2);
  }
  return uVar1;
}



// ===== 00bab999 FUN_00bab999

int FUN_00bab999(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0;
    uVar2 = w_towlower(param_2);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = FUN_00bab6ed(param_2,uVar2);
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 0x28);
      *param_3 = piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      (**(code **)(*param_1 + 0x20))(param_1,iVar3);
      if (param_4 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)(iVar3 + 0xc);
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *param_4 = *puVar5;
          puVar5 = puVar5 + 1;
          param_4 = param_4 + 1;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
      return iVar3;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}



// ===== 00bacbaa FUN_00bacbaa

void FUN_00bacbaa(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_1 != (int *)0x0) {
    local_8 = *param_1;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
  }
  if (param_3 != (int *)0x0) {
    local_c = *param_3;
  }
  if (local_8 != 0) {
    FUN_00baca79(local_8,iVar1,local_c);
  }
  if (iVar1 != 0) {
    FUN_00bb0837(iVar1);
    *param_2 = 0;
  }
  if (local_c != 0) {
    FUN_00bb0837(local_c);
    *param_3 = 0;
  }
  if (local_8 != 0) {
    FUN_00bb0837(local_8);
    *param_1 = 0;
  }
  return;
}



// ===== 00bb08e9 FUN_00bb08e9

undefined2 FUN_00bb08e9(undefined1 *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}



// ===== 00bb1473 FUN_00bb1473

void FUN_00bb1473(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
LAB_00bb14a3:
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) != 0) goto LAB_00bb14a3;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 2;
    if (param_3 % 3 == 0) {
      iVar3 = (int)param_3 / 3;
      iVar4 = FUN_00bb0846(param_1,iVar3 * 3);
      *(int *)(param_1 + 0x104) = iVar4;
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(param_1,&DAT_00f0b108);
      }
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x1000;
      if (0 < iVar3) {
        puVar5 = (undefined1 *)(iVar4 + 2);
        param_1 = iVar3;
        do {
          FUN_00bb0900(iVar2,&param_3,3);
          puVar5[-2] = (undefined1)param_3;
          puVar5[-1] = param_3._1_1_;
          *puVar5 = param_3._2_1_;
          puVar5 = puVar5 + 3;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      FUN_00bb1208(iVar2,0);
      *(short *)(iVar2 + 0x108) = (short)iVar3;
      FUN_00bb3d8a(iVar2,param_2,iVar4,iVar3);
      if (*(char *)(iVar2 + 0x116) != '\x03') {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      if ((*(byte *)(param_2 + 8) & 0x10) == 0) {
        return;
      }
      if (*(ushort *)(iVar2 + 0x108) < *(ushort *)(iVar2 + 0x10a)) {
        FUN_00bac1ba(iVar2,&DAT_00f0b108);
        *(ushort *)(iVar2 + 0x10a) = *(ushort *)(iVar2 + 0x108);
        return;
      }
      return;
    }
    if (*(char *)(param_1 + 0x116) == '\x03') {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
  }
  FUN_00bac1ba(param_1,&DAT_00f0b108);
  FUN_00bb1208(param_1,param_3);
  return;
}



// ===== 00bb44d9 FUN_00bb44d9

undefined4 * FUN_00bb44d9(undefined4 *param_1,undefined1 param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float local_8;
  
  *param_1 = 0;
  uVar3 = 0;
  do {
    iVar2 = uVar3 * 4;
    pfVar1 = (float *)(&param_2 + iVar2);
    if (ABS(*pfVar1) == INFINITY) {
      if (0.0 <= *pfVar1) {
        local_8 = 0.0;
      }
      else {
        local_8 = -0.0;
      }
LAB_00bb4560:
      *(float *)((int)param_1 + (int)(&param_2 + (iVar2 - (int)&param_2))) = local_8;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)param_1 + (int)(&param_2 + (iVar2 - (int)&param_2))) = 0xff800000;
    }
    else {
      if (*pfVar1 != 0.0) {
        local_8 = 1.0 / *pfVar1;
        goto LAB_00bb4560;
      }
      *(undefined4 *)((int)param_1 + (int)(&param_2 + (iVar2 - (int)&param_2))) = 0x7f800000;
    }
    uVar3 = uVar3 + 1;
    if (3 < uVar3) {
      return param_1;
    }
  } while( true );
}



// ===== 00bb664b FUN_00bb664b

undefined4 FUN_00bb664b(int param_1)

{
  byte *pbVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 4));
    *pbVar1 = *pbVar1 | 0x80;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return 0;
}



// ===== 00bb66b8 FUN_00bb66b8

int FUN_00bb66b8(int param_1,byte *param_2,int param_3,int param_4)

{
  size_t _Size;
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  byte *_Dst_00;
  
  _Size = *(size_t *)((int)param_2 + 4);
  if (_Size == 0) {
    iVar2 = 0;
  }
  else {
    if ((param_3 != 0) &&
       ((*(int *)(param_1 + 4) == 0 ||
        ((*(byte *)(*(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 4)) & 0x80) != 0)))) {
      param_3 = 0;
    }
    iVar2 = FUN_00bb666b();
    if (-1 < iVar2) {
      _Dst_00 = (byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4));
      _Dst = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
      if (param_4 == 0) {
        memcpy(_Dst,*(void **)((int)param_2 + 0xc),_Size << 3);
        memcpy(_Dst_00,*(void **)((int)param_2 + 0x10),_Size);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)((int)param_2 + 0xc) + _Size * 8);
        param_4 = _Size - 1;
        pbVar3 = (byte *)(*(int *)((int)param_2 + 0x10) + _Size);
        param_2 = _Dst_00;
        if (-1 < param_4) {
          while( true ) {
            *_Dst = puVar4[-2];
            _Dst[1] = puVar4[-1];
            _Dst = _Dst + 2;
            pbVar3 = pbVar3 + -1;
            param_4 = param_4 + -1;
            *param_2 = *pbVar3;
            if (param_4 < 0) break;
            puVar4 = puVar4 + -2;
            param_2 = param_2 + 1;
          }
        }
        bVar1 = _Dst_00[_Size - 1] & 0xf9 | 1;
        if ((*_Dst_00 & 0x80) != 0) {
          bVar1 = _Dst_00[_Size - 1] & 0xf9 | 0x81;
        }
        _Dst_00[_Size - 1] = bVar1;
      }
      if (param_3 == 0) {
        *_Dst_00 = *_Dst_00 & 0xf8;
      }
      else {
        *_Dst_00 = *_Dst_00 & 0xf9 | 1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + _Size;
    }
  }
  return iVar2;
}



// ===== 00bb7e25 FUN_00bb7e25

void FUN_00bb7e25(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x24) * 2;
  *(undefined2 *)(*(int *)(unaff_ESI + 0x3c) + -2 + *(int *)(unaff_ESI + 0x44) * 2) = 0;
  memset(*(void **)(unaff_ESI + 0x3c),0,*(int *)(unaff_ESI + 0x44) * 2 - 2);
  iVar1 = *(int *)(unaff_ESI + 0x7c) * 0xc;
  *(uint *)(unaff_ESI + 0x78) = (uint)*(ushort *)(&DAT_00ff4382 + iVar1);
  *(uint *)(unaff_ESI + 0x84) = (uint)*(ushort *)(&DAT_00ff4380 + iVar1);
  *(uint *)(unaff_ESI + 0x88) = (uint)*(ushort *)(&DAT_00ff4384 + iVar1);
  *(uint *)(unaff_ESI + 0x74) = (uint)*(ushort *)(&DAT_00ff4386 + iVar1);
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 2;
  *(undefined4 *)(unaff_ESI + 0x58) = 2;
  return;
}



// ===== 00bb8b89 FUN_00bb8b89

void FUN_00bb8b89(uint param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puStack_14;
  undefined1 *local_10;
  uint local_c;
  byte *local_8;
  
  piVar6 = param_2;
  iVar5 = param_1;
  local_8 = (byte *)*param_2;
  local_c = param_2[1];
  puVar10 = *(undefined1 **)(param_1 + 0x34);
  piVar2 = *(int **)(param_1 + 4);
  param_2 = *(int **)(param_1 + 0x20);
  if (puVar10 < *(undefined1 **)(param_1 + 0x30)) {
    local_10 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  do {
    puVar9 = puVar10;
    switch(*piVar2) {
    case 0:
      if (((undefined1 *)0x101 < local_10) && (9 < local_c)) {
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        piVar6[2] = (int)(local_8 + (piVar6[2] - *piVar6));
        *piVar6 = (int)local_8;
        *(undefined1 **)(iVar5 + 0x34) = puVar10;
        param_3 = FUN_00bbafcc((char)piVar2[4],*(undefined1 *)((int)piVar2 + 0x11),piVar2[5],
                               piVar2[6],iVar5,piVar6);
        puVar10 = *(undefined1 **)(iVar5 + 0x34);
        local_8 = (byte *)*piVar6;
        local_c = piVar6[1];
        param_2 = *(int **)(iVar5 + 0x20);
        param_1 = *(uint *)(iVar5 + 0x1c);
        if (puVar10 < *(undefined1 **)(iVar5 + 0x30)) {
          local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar10);
        }
        else {
          local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
        }
        if (param_3 != 0) {
          *piVar2 = (uint)(param_3 != 1) * 2 + 7;
          break;
        }
      }
      piVar2[3] = (uint)*(byte *)(piVar2 + 4);
      piVar2[2] = piVar2[5];
      *piVar2 = 1;
    case 1:
      for (; param_1 < (uint)piVar2[3]; param_1 = param_1 + 8) {
        if (local_c == 0) goto code_r0x00bb9014;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      pbVar7 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00ff5810 + piVar2[3] * 4) & (uint)param_2) * 8);
      param_2 = (int *)((uint)param_2 >> (pbVar7[1] & 0x1f));
      param_1 = param_1 - pbVar7[1];
      bVar1 = *pbVar7;
      uVar8 = (uint)bVar1;
      if (uVar8 == 0) {
// ===== 00bb90de FUN_00bb90de

undefined4
FUN_00bb90de(uint *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            int param_7,uint *param_8,uint *param_9)

{
  undefined3 uVar1;
  uint *in_EAX;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  undefined4 uStack_10c;
  int local_fc [15];
  uint local_c0 [16];
  uint local_80 [17];
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[8] = 0;
  local_80[9] = 0;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  piVar4 = (int *)param_1;
  uVar9 = param_2;
  do {
    local_80[*piVar4] = local_80[*piVar4] + 1;
    piVar4 = piVar4 + 1;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  if (local_80[0] == param_2) {
    *param_6 = 0;
    *in_EAX = 0;
  }
  else {
    local_8 = *in_EAX;
    uVar5 = 1;
    uVar9 = 0xf;
    do {
      if (local_80[uVar5] != 0) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    local_c = uVar5;
    if (*in_EAX < uVar5) {
      local_8 = uVar5;
    }
    do {
      if (local_80[uVar9] != 0) break;
      uVar9 = uVar9 - 1;
// ===== 00bc0ee0 FUN_00bc0ee0

void FUN_00bc0ee0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// ===== 00bcb1a0 FUN_00bcb1a0

int FUN_00bcb1a0(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x18) + 7U >> 3) + 1;
}



// ===== 00bcc880 FUN_00bcc880

undefined4 FUN_00bcc880(uint param_1)

{
  bool bVar1;
  
  if (param_1 < 0x31545845) {
    if (param_1 == 0x31545844) {
      return 4;
    }
    switch(param_1) {
    case 0x14:
      return 0x18;
    case 0x15:
    case 0x16:
    case 0x1f:
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x47:
    case 0x4b:
    case 0x4d:
    case 0x4f:
    case 0x66:
    case 0x72:
      return 0x20;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
    case 0x1e:
    case 0x28:
    case 0x33:
    case 0x3c:
    case 0x3d:
    case 0x46:
    case 0x49:
    case 0x50:
    case 0x65:
      return 0x10;
    case 0x1c:
    case 0x29:
    case 0x32:
    case 0x34:
      goto switchD_00bcc89c_caseD_1c;
    default:
      return 0xffffffff;
    case 0x71:
    case 0x73:
      return 0x40;
    case 0x74:
      return 0x80;
    }
  }
  if (param_1 < 0x33545845) {
    if (param_1 == 0x33545844) {
      return 8;
    }
    if (param_1 == 0x32495441) {
      return 8;
    }
    bVar1 = param_1 == 0x32545844;
  }
  else {
    if (param_1 == 0x34545844) {
      return 8;
    }
    bVar1 = param_1 == 0x35545844;
  }
  if (bVar1) {
switchD_00bcc89c_caseD_1c:
    return 8;
  }
  return 0xffffffff;
}
// ===== 00bcca10 FUN_00bcca10

undefined4 FUN_00bcca10(void)

{
  int *in_ECX;
  undefined4 uVar1;
  undefined1 local_20 [32];
  
  if (in_ECX[1] == 0) {
    return 0;
  }
  uVar1 = 0;
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uVar1;
}



// ===== 00bd3130 FUN_00bd3130

void FUN_00bd3130(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x58))(param_2);
  return;
}



// ===== 00bd66a0 FUN_00bd66a0

void FUN_00bd66a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00bd63e0(param_1,param_2,param_3,param_4,0,0);
  return;
}



// ===== 00bd7880 FUN_00bd7880

void FUN_00bd7880(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e6cd50;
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
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_00bd64b0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00bd6f70(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_00bd64b0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 00bd99b0 FUN_00bd99b0

void FUN_00bd99b0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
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



// ===== 00be3480 FUN_00be3480

void FUN_00be3480(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  int in_ECX;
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
  
  local_50 = *(undefined4 *)(in_ECX + 0x30);
  local_4c = *(undefined4 *)(in_ECX + 0x34);
  local_48 = *(undefined4 *)(in_ECX + 0x38);
  local_44 = *(undefined4 *)(in_ECX + 0x3c);
  local_40 = in_EAX[0xc];
  local_3c = in_EAX[0xd];
  local_38 = in_EAX[0xe];
  local_34 = in_EAX[0xf];
  local_20 = *(undefined4 *)(param_1 + 4);
  local_1c = *(undefined4 *)(param_1 + 8);
  local_30 = *in_EAX;
  local_2c = in_EAX[1];
  local_28 = in_EAX[2];
  local_24 = in_EAX[3];
  FUN_00be0c60(&local_50,param_2,param_3);
  return;
}




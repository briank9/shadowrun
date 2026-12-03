// ===== 00402ad0 FUN_00402ad0

undefined4 FUN_00402ad0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00407eb0 FUN_00407eb0

undefined4 FUN_00407eb0(void)

{
  return 1;
}



// ===== 00414180 FUN_00414180

undefined4 FUN_00414180(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a96b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0xb0,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CSRSmartlinkHUD::ctor_dtor(uVar1);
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



// ===== 00419200 FUN_00419200

bool FUN_00419200(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float10 extraout_ST0;
  undefined2 local_8 [2];
  undefined2 local_4;
  undefined1 local_2;
  
  FUN_00671f90();
  DAT_011b6428 = (double)extraout_ST0;
  if ((DAT_011b6415 != '\0') || (cVar1 = Netlib::UserIdentifier::ctor_dtor(param_3), cVar1 != '\0'))
  {
    return true;
  }
  iVar5 = *(int *)(DAT_011b63d8 + 0x68);
  if (((iVar5 != 0) && (iVar5 != DAT_011e2300)) && (iVar5 != DAT_011e6fc0)) {
    FUN_00712e20(param_1);
  }
  DAT_011b640c = 1;
  if (((*(int *)(DAT_011b63d8 + 0x68) != 0) && (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5708)) &&
     ((*(int *)(DAT_011b63d8 + 100) == 0 &&
      (cVar1 = FUN_00441a20(param_1,param_2,param_3), cVar1 != '\0')))) {
    return true;
  }
  if (((param_1 == 0x5815) || (param_1 == 0x5801)) &&
     ((DAT_0194352c != 0 &&
      ((cVar1 = FUN_00734be0(), cVar1 != '\0' && (cVar1 = FUN_00734090(), cVar1 != '\0')))))) {
    FUN_00711cb0(param_3);
    return true;
  }
  if (param_1 == 0x5803) {
    if (*(int *)(DAT_011b63d8 + 100) == 0) {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 0x68) + 0x14);
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 100) + 0x14);
    }
  }
  else {
    if (param_1 != 0x5802) goto LAB_00419333;
    if (*(int *)(DAT_011b63d8 + 100) == 0) {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 0x68) + 0x18);
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 100) + 0x18);
    }
  }
  FUN_00408db0(uVar2);
LAB_00419333:
  local_2 = (undefined1)param_3;
  local_4 = (undefined2)param_2;
  local_8[0] = (undefined2)param_1;
  uVar2 = FUN_00b8099a();
  uVar3 = FUN_00b755d5(uVar2);
  uVar4 = FUN_00b7acff(L"XuiButton");
  iVar5 = FUN_00b77ca5(uVar3,uVar4);
  if (iVar5 == 0) {
    uVar4 = FUN_00b7acff(L"XuiCheckbox");
    iVar5 = FUN_00b77ca5(uVar3,uVar4);
    if (iVar5 == 0) {
      uVar4 = FUN_00b7acff(L"XuiList");
      iVar5 = FUN_00b77ca5(uVar3,uVar4);
      if (iVar5 == 0) {
        uVar4 = FUN_00b7acff(L"XuiScrollEnd");
        iVar5 = FUN_00b77ca5(uVar3,uVar4);
        if (iVar5 == 0) {
          uVar4 = FUN_00b7acff(L"XuiSlider");
          iVar5 = FUN_00b77ca5(uVar3,uVar4);
          if (iVar5 == 0) {
            uVar4 = FUN_00b7acff(L"XuiEdit");
            iVar5 = FUN_00b77ca5(uVar3,uVar4);
            if (iVar5 == 0) {
              FUN_00427ca0(0);
              FUN_00410320();
// ===== 0041c4a0 FUN_0041c4a0

void FUN_0041c4a0(void)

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



// ===== 0041e920 FUN_0041e920

undefined4 FUN_0041e920(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x94,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CAsserts::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 00424c90 FUN_00424c90

void FUN_00424c90(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00424c20();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette1");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6558,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00426cd0 FUN_00426cd0

undefined4 FUN_00426cd0(int param_1)

{
  if (param_1 != 0) {
    CSettings_Control_PC::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// ===== 00426e50 FUN_00426e50

uint FUN_00426e50(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c3f400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d3a000426d00);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00427440 FUN_00427440

undefined4 FUN_00427440(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00427300(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0042e3d0 FUN_0042e3d0

int FUN_0042e3d0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0042e160(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 0042fda0 FUN_0042fda0

undefined4 FUN_0042fda0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042fc30(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00433d60 FUN_00433d60

void FUN_00433d60(void)

{
  FUN_00433c90();
  w_memset();
  return;
}



// ===== 00433e90 FUN_00433e90

void FUN_00433e90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 00433f70 FUN_00433f70

int FUN_00433f70(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00433db0(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00434320 FUN_00434320

undefined4 FUN_00434320(void)

{
  bool bVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x74) == *(int *)(in_ECX + 0x9c)) &&
     (*(int *)(in_ECX + 0x78) == *(int *)(in_ECX + 0xa0))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((((*(char *)(in_ECX + 0x7c) == *(char *)(in_ECX + 0xa4)) && (!bVar1)) &&
      (*(float *)(in_ECX + 0x70) == *(float *)(in_ECX + 0x98))) &&
     (*(int *)(in_ECX + 0x90) == *(int *)(in_ECX + 0xb8))) {
    return 0;
  }
  return 1;
}



// ===== 004356a0 FUN_004356a0

undefined4 FUN_004356a0(int *param_1,undefined4 *param_2)

{
  if (*param_1 < DAT_010ba6dc) {
    if (param_1[1] == 0) {
      param_1[3] = (int)(&DAT_0109ac9c + *param_1 * 0x418);
    }
    *param_2 = 1;
  }
  return 0;
}



// ===== 00435af0 FUN_00435af0

int FUN_00435af0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e676c == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6148,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e676c != 0)) {
      *(undefined1 *)(DAT_011e676c + 0x27) = 1;
      *(undefined1 *)(DAT_011e676c + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e676c) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e676c)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e676c + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e676c + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e676c + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e676c + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e676c + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00439c20 FUN_00439c20

void FUN_00439c20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00438b90(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0043a800 FUN_0043a800

void FUN_0043a800(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = in_ECX[2];
  uVar3 = 0;
  iVar1 = (param_2 - in_ECX[2] >> 2) * 0x20 + param_3;
  iVar4 = param_2;
  iVar5 = param_3;
  if (*in_ECX != 0) {
    FUN_004386d0(*in_ECX);
  }
  FUN_0043a460(&param_2,param_4,param_5,iVar2,uVar3,iVar4,iVar5);
  FUN_0043a3f0((param_2 - in_ECX[2] >> 2) * 0x20 + param_3);
  param_2 = in_ECX[2];
  param_3 = 0;
  FUN_004386d0(iVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0043aec0 FUN_0043aec0

void FUN_0043aec0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0043abe0(uVar2,param_2,&param_3);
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
// ===== 0043d590 FUN_0043d590

int FUN_0043d590(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0043d250(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 004404c0 FUN_004404c0

void FUN_004404c0(void)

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



// ===== 00441360 FUN_00441360

void FUN_00441360(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00440f50();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 004449a0 FUN_004449a0

void FUN_004449a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00444930();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00448860 FUN_00448860

void FUN_00448860(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      *(undefined1 *)(param_3 + 5) = *(undefined1 *)(param_1 + 5);
    }
    param_3 = param_3 + 6;
  }
  return;
}



// ===== 00451950 FUN_00451950

void FUN_00451950(undefined4 *param_1,undefined4 param_2)

{
  FUN_004518c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00453400 FUN_00453400

void FUN_00453400(undefined4 *param_1)

{
  FUN_00453360();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 00453540 FUN_00453540

void FUN_00453540(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00453820 FUN_00453820

void FUN_00453820(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00453510(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004554e0 FUN_004554e0

undefined4 FUN_004554e0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 0x18);
  *param_2 = 1;
  return 0;
}



// ===== 0045c890 FUN_0045c890

undefined4 FUN_0045c890(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined1 **)(*param_1 + 0x10);
  *puVar1 = 1;
  iVar2 = *(int *)(*param_1 + 8);
  uVar3 = FUN_004665d0(*(undefined4 *)(iVar2 + 0x18),DAT_011e18b8);
  *(undefined4 *)(*(int *)(puVar1 + 4) + 0x14) = uVar3;
  *(undefined4 *)(*(int *)(puVar1 + 4) + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(*(int *)(puVar1 + 4) + 0x18) = 0;
  memcpy(*(void **)(*(int *)(puVar1 + 4) + 0x14),*(void **)(iVar2 + 0x10),
         *(size_t *)(*(int *)(puVar1 + 4) + 0x1c));
  FUN_00489100();
  return 0;
}



// ===== 004622d0 FUN_004622d0

undefined4 * FUN_004622d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  LONG LVar6;
  void *unaff_ESI;
  wchar_t *unaff_EDI;
  undefined1 uStack00000000;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  puStack_8 = &LAB_00e2d298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = (undefined4 *)0x0;
  cVar2 = (**(code **)(*DAT_01279680 + 0x54))
                    (param_2,&local_10,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (cVar2 == '\0') {
    iVar3 = (**(code **)(*DAT_01277b7c + 0x90))();
    switch(param_2) {
    case 0x1a:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1b:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1c:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1d:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1e:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1f:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x20:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x21:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x22:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x23:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x24:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x25:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x26:
      std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar3 + 0x330));
      break;
    case 0x27:
// ===== 00464bb0 FUN_00464bb0

void FUN_00464bb0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00463c50(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00462210(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 004731c0 FUN_004731c0

void FUN_004731c0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2dd79;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_2 >> 2 & 1) != 0) {
    if (DAT_01268e54 == (int *)0x0) {
      iVar2 = std::bad_alloc::ctor_dtor(0x58,DAT_01106d90 ^ (uint)(auStack_e + -10));
      local_4 = 0;
      if (iVar2 != 0) {
        std::bad_alloc::ctor_dtor();
      }
      local_4 = 0xffffffff;
      if (DAT_01268e54 == (int *)0x0) goto LAB_00473244;
    }
    local_4 = 0xffffffff;
    if (((char)DAT_01268e54[0x15] == '\0') || (*DAT_01268e54 == 0)) {
      std::bad_alloc::ctor_dtor();
    }
  }
LAB_00473244:
  if ((param_2 >> 1 & 1) != 0) {
    iVar2 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar2 + 9) = 1;
    *(undefined4 *)(iVar2 + 0x70) = 0;
  }
  if ((param_2 >> 2 & 1) != 0) {
    iVar2 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar2 + 0xb) = 1;
    *(undefined4 *)(iVar2 + 0x70) = 0;
  }
  iVar2 = std::bad_alloc::ctor_dtor(*param_1);
  *(undefined4 *)(iVar2 + 0x6c) = param_3;
  FUN_00471da0(DAT_01268d28,0,0,0,3);
  cVar1 = FUN_00447a60(param_1,"logger");
  if ((cVar1 == '\0') && (DAT_01268d40 != 0)) {
    if ((DAT_01268d3c & 1) == 0) {
      DAT_01268d3c = DAT_01268d3c | 1;
      local_4 = 1;
      std::bad_alloc::ctor_dtor(4,"logger");
      local_4 = 0xffffffff;
    }
    FUN_00489b50();
  }
  ExceptionList = local_c;
  return;
}



// ===== 004819b0 FUN_004819b0

void FUN_004819b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00482120 FUN_00482120

void FUN_00482120(int param_1)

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
    uVar7 = *(int *)(param_1 + 8) - iVar4 >> 2;
    if (uVar7 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        w_memmove_s(iVar4,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4;
        return;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        if (iVar1 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar1 >> 2;
        }
        iVar6 = iVar4 + iVar6 * 4;
        w_memmove_s(iVar4,iVar6,iVar1);
        uVar3 = w_memmove_s(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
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
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
      }
      cVar2 = FUN_00481dd0(iVar4);
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = w_memmove_s(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      return;
    }
  }
  w_memmove_s();
  return;
}

// ===== 00487da0 FUN_00487da0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487da0(void)

{
  int in_ECX;
  float10 fVar1;
  double dVar2;
  double dVar3;
  
  fVar1 = (float10)FUN_00671f90();
  FUN_00671ab0();
  dVar2 = (double)fVar1 - *(double *)(in_ECX + 0x28);
  *(double *)(in_ECX + 0x40) = dVar2;
  dVar3 = *(double *)(in_ECX + 0x48);
  if (*(double *)(in_ECX + 0x48) <= dVar2) {
    if (dVar2 <= *(double *)(in_ECX + 0x50)) {
      dVar3 = dVar2;
    }
    else {
      dVar3 = *(double *)(in_ECX + 0x50);
    }
  }
  dVar3 = *(double *)(in_ECX + 0x38) * dVar3;
  *(double *)(in_ECX + 0x40) = dVar3;
  dVar3 = dVar3 * _DAT_010f1000;
  *(double *)(in_ECX + 0x40) = dVar3;
  *(double *)(in_ECX + 0x30) = *(double *)(in_ECX + 0x30) + dVar3;
  *(double *)(in_ECX + 0x28) = (double)fVar1;
  return;
}



// ===== 0048fe10 FUN_0048fe10

void FUN_0048fe10(byte *param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint local_4;
  
  if (in_ECX[1] == -0x14) {
    (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
    in_ECX[1] = 0;
  }
  local_4 = param_2;
  if (param_2 != 0) {
    while( true ) {
      *param_1 = 0;
      param_2 = 8;
      if (local_4 < 8) {
        param_2 = local_4;
      }
      uVar3 = param_2;
      if (8U - in_ECX[1] < param_2) {
        uVar3 = 8U - in_ECX[1];
      }
      *param_1 = (byte)(0xff >> (8 - (byte)uVar3 & 0x1f)) &
                 *(byte *)(in_ECX + 2) >> (*(byte *)(in_ECX + 1) & 0x1f);
      in_ECX[1] = in_ECX[1] + uVar3;
      pbVar2 = param_1;
      if (in_ECX[1] == 8) {
        iVar4 = param_2 - uVar3;
        iVar1 = (**(code **)(*in_ECX + 8))();
        if (iVar1 != 0) {
          (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
        }
        pbVar2 = param_1 + 1;
        in_ECX[1] = 0;
        if (iVar4 != 0) {
          *param_1 = *param_1 |
                     ((byte)(0xff >> (8U - (char)iVar4 & 0x1f)) & *(byte *)(in_ECX + 2)) <<
                     ((byte)uVar3 & 0x1f);
          in_ECX[1] = iVar4;
        }
      }
      local_4 = local_4 - param_2;
      if (local_4 == 0) break;
      param_1 = pbVar2;
    }
  }
  return;
}



// ===== 004924a0 FUN_004924a0

void FUN_004924a0(int *param_1,char param_2)

{
  int *piVar1;
  void *pvVar2;
  HANDLE hFindFile;
  uint uVar3;
  LONG LVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  BOOL BVar8;
  int in_ECX;
  uint uVar9;
  uint *puVar10;
  LPCSTR pCVar11;
  undefined4 local_16c;
  int local_168;
  int local_164;
  uint local_160;
  LPCSTR local_15c;
  HANDLE local_158;
  _WIN32_FIND_DATAA local_150;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2feb0;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_16c;
  uVar3 = DAT_01106d90 ^ (uint)((&local_150)[-1].cFileName + 0xe8);
  ExceptionList = &local_c;
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  local_15c = (LPCSTR)*param_1;
  if (local_15c != (LPCSTR)0x0) {
    InterlockedIncrement((LONG *)(local_15c + -4));
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  if ((*piVar1 != 0) && (LVar4 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1 + -4,DAT_011e86d8);
  }
  iVar7 = *param_1;
  *piVar1 = iVar7;
  if (iVar7 != 0) {
    InterlockedIncrement((LONG *)(iVar7 + -4));
  }
  FUN_00469260(uVar3);
  pCVar11 = local_15c;
  local_158 = FindFirstFileA(local_15c,&local_150);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  if (local_158 != (HANDLE)0xffffffff) {
    do {
      FUN_00467360(local_150.cFileName);
      local_4._0_1_ = 4;
      if (((byte)local_150.dwFileAttributes & 0x10) == 0) {
        local_164 = *(int *)(in_ECX + 0x18);
        iVar7 = local_164 + 1;
        if (*(int *)(in_ECX + 0x1c) < iVar7) {
          *(int *)(in_ECX + 0x1c) = iVar7;
        }
        if ((*(int *)(in_ECX + 0x24) < iVar7) &&
           (uVar3 = *(uint *)(in_ECX + 0x1c), local_160 = uVar3, uVar3 != *(uint *)(in_ECX + 0x24)))
        {
          if ((int)uVar3 < 1) {
            pvVar2 = *(void **)(in_ECX + 0x20);
            if (pvVar2 != (void *)0x0) {
// ===== 00495080 FUN_00495080

void FUN_00495080(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e301b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488ae0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 0049d950 FUN_0049d950

void FUN_0049d950(int param_1)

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



// ===== 004bbde0 FUN_004bbde0

void FUN_004bbde0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint auStack_148 [3];
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
// ===== 004bce70 FUN_004bce70

undefined4 FUN_004bce70(int *param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int in_ECX;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 8))();
  if (iVar2 == 0) {
    iVar2 = w_InterlockedCompareExchange(1);
    if (iVar2 == 0) {
      (**(code **)*piVar1)(1);
    }
    return 0;
  }
  if ((*(HANDLE *)(in_ECX + 0x4c) != (HANDLE)piVar1[1]) || (*(int *)(in_ECX + 0x50) != piVar1[2])) {
    SetFilePointer((HANDLE)piVar1[1],piVar1[2],(PLONG)0x0,0);
  }
  BVar3 = ReadFile((HANDLE)piVar1[1],(LPVOID)piVar1[6],piVar1[3],(LPDWORD)&param_1,(LPOVERLAPPED)0x0
                  );
  if (BVar3 == 0) {
    DVar4 = GetLastError();
    piVar1[5] = DVar4;
  }
  piVar1[4] = (int)param_1;
  *(int *)(in_ECX + 0x4c) = piVar1[1];
  *(int *)(in_ECX + 0x50) = piVar1[3] + piVar1[2];
  uVar5 = (**(code **)(*piVar1 + 0xc))();
  return uVar5;
}



// ===== 004de530 FUN_004de530

void FUN_004de530(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_004dc600(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004de576:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004de57b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004de576;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004de57b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 004e1070 FUN_004e1070

void FUN_004e1070(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004debe0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004e1a30 FUN_004e1a30

void FUN_004e1a30(undefined4 *param_1,undefined4 *param_2)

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
LAB_004e1a86:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004e1a8b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004e1a86;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004e1a8b:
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
    FUN_004db430();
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



// ===== 004e1c00 FUN_004e1c00

void FUN_004e1c00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  
  puVar2 = param_1;
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::UnloadBank((wchar_t *)*param_1,(AkBankStatus *)&param_1,(long *)0x0);
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  piVar3 = (int *)FUN_004de170(&param_1,puVar2);
  if (*piVar3 != *(int *)(iVar1 + 0xc)) {
    std::out_of_range::ctor_dtor(&param_1,*piVar3);
  }
  return;
}



// ===== 004f1460 FUN_004f1460

undefined4 FUN_004f1460(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00504be0 FUN_00504be0

void FUN_00504be0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0050a000 FUN_0050a000

void FUN_0050a000(void)

{
  if (DAT_01279240 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279240)(1);
  }
  DAT_01279240 = (undefined4 *)0x0;
  return;
}



// ===== 005121b0 FUN_005121b0

void FUN_005121b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_0049ce70(param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}



// ===== 00512210 FUN_00512210

void FUN_00512210(void)

{
  if (DAT_0127932c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127932c)(1);
  }
  DAT_0127932c = (undefined4 *)0x0;
  return;
}



// ===== 00514380 FUN_00514380

void FUN_00514380(int param_1,float *param_2)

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
  int iVar50;
  float *pfVar51;
  int in_ECX;
  int iVar52;
  int iVar53;
  float fVar54;
  
  iVar53 = param_1 * 0x30;
  iVar50 = *(int *)(in_ECX + 0x250);
  *(float *)(iVar53 + iVar50) = *param_2;
  iVar52 = *(int *)(in_ECX + 0x268);
  *(float *)(iVar53 + 4 + iVar50) = param_2[1];
  *(float *)(iVar53 + 8 + iVar50) = param_2[2];
  *(float *)(iVar53 + 0xc + iVar50) = param_2[3];
  *(float *)(iVar53 + 0x10 + iVar50) = param_2[4];
  *(float *)(iVar53 + 0x14 + iVar50) = param_2[5];
  *(float *)(iVar53 + 0x18 + iVar50) = param_2[6];
  *(float *)(iVar53 + 0x1c + iVar50) = param_2[7];
  *(float *)(iVar53 + 0x20 + iVar50) = param_2[8];
  *(float *)(iVar53 + 0x24 + iVar50) = param_2[9];
  *(float *)(iVar53 + 0x28 + iVar50) = param_2[10];
  *(float *)(iVar53 + 0x2c + iVar50) = param_2[0xb];
  iVar52 = *(int *)(iVar52 + param_1 * 4) * 0x30;
  fVar1 = *(float *)(iVar52 + iVar50);
  fVar2 = *(float *)(iVar52 + 0x28 + iVar50);
  fVar3 = *(float *)(iVar52 + 4 + iVar50);
  fVar4 = *(float *)(iVar52 + 8 + iVar50);
// ===== 00537520 FUN_00537520

void FUN_00537520(void)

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



// ===== 0053d440 FUN_0053d440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0053d440(void)

{
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  return &DAT_0127994c;
}



// ===== 00548330 FUN_00548330

void FUN_00548330(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x180) = *(undefined4 *)(in_ECX + 0x170);
    *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(in_ECX + 0x174);
    *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(in_ECX + 0x178);
    *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(in_ECX + 0x17c);
    return;
  }
  *(float *)(in_ECX + 0x180) = *(float *)(in_ECX + 0x170) * *(float *)(param_1 + 0x180);
  *(float *)(in_ECX + 0x184) = *(float *)(in_ECX + 0x174) * *(float *)(param_1 + 0x184);
  *(float *)(in_ECX + 0x188) = *(float *)(in_ECX + 0x178) * *(float *)(param_1 + 0x188);
  *(float *)(in_ECX + 0x18c) = *(float *)(in_ECX + 0x17c) * *(float *)(param_1 + 0x18c);
  return;
}



// ===== 005535c0 FUN_005535c0

undefined4 FUN_005535c0(int param_1,int param_2)

{
  float fVar1;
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
  
  if (param_2 != 0) {
    fVar1 = *(float *)(param_1 + 0x60);
    fVar2 = *(float *)(param_1 + 100);
    pfVar10 = (float *)(param_2 * 0x60 + *(int *)(param_1 + 0x220));
    fVar3 = *pfVar10;
    fVar4 = pfVar10[4];
    fVar5 = pfVar10[8];
    local_50 = fVar1 * fVar3 + fVar2 * fVar4 + *(float *)(param_1 + 0x68) * fVar5;
    local_40 = *(float *)(param_1 + 0x6c) * fVar3 + *(float *)(param_1 + 0x70) * fVar4 +
               *(float *)(param_1 + 0x74) * fVar5;
    local_30 = *(float *)(param_1 + 0x78) * fVar3 + *(float *)(param_1 + 0x7c) * fVar4 +
               *(float *)(param_1 + 0x80) * fVar5;
    local_20 = *(float *)(param_1 + 0x84) * fVar3 + *(float *)(param_1 + 0x88) * fVar4 +
               *(float *)(param_1 + 0x8c) * fVar5 + pfVar10[0xc];
    fVar3 = *(float *)(param_1 + 0x68);
    local_4c = pfVar10[1] * fVar1 + pfVar10[5] * fVar2 + pfVar10[9] * fVar3;
    fVar4 = *(float *)(param_1 + 0x6c);
    fVar5 = *(float *)(param_1 + 0x70);
    local_3c = pfVar10[1] * fVar4 + pfVar10[5] * fVar5 + pfVar10[9] * *(float *)(param_1 + 0x74);
    local_2c = pfVar10[1] * *(float *)(param_1 + 0x78) + pfVar10[5] * *(float *)(param_1 + 0x7c) +
               pfVar10[9] * *(float *)(param_1 + 0x80);
    local_1c = pfVar10[1] * *(float *)(param_1 + 0x84) + pfVar10[5] * *(float *)(param_1 + 0x88) +
               pfVar10[9] * *(float *)(param_1 + 0x8c) + pfVar10[0xd];
    local_48 = pfVar10[2] * fVar1 + pfVar10[6] * fVar2 + pfVar10[10] * fVar3;
    local_38 = pfVar10[2] * fVar4 + pfVar10[6] * fVar5 + pfVar10[10] * *(float *)(param_1 + 0x74);
    local_28 = pfVar10[2] * *(float *)(param_1 + 0x78) + pfVar10[6] * *(float *)(param_1 + 0x7c) +
               pfVar10[10] * *(float *)(param_1 + 0x80);
    local_18 = pfVar10[2] * *(float *)(param_1 + 0x84) + pfVar10[6] * *(float *)(param_1 + 0x88) +
               pfVar10[10] * *(float *)(param_1 + 0x8c) + pfVar10[0xe];
    fVar6 = pfVar10[3];
    fVar7 = pfVar10[7];
    fVar8 = pfVar10[0xb];
    local_44 = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3;
    local_34 = fVar6 * fVar4 + fVar7 * fVar5 + fVar8 * *(float *)(param_1 + 0x74);
    local_24 = fVar6 * *(float *)(param_1 + 0x78) + fVar7 * *(float *)(param_1 + 0x7c) +
               fVar8 * *(float *)(param_1 + 0x80);
    local_14 = fVar6 * *(float *)(param_1 + 0x84) + fVar7 * *(float *)(param_1 + 0x88) +
               fVar8 * *(float *)(param_1 + 0x8c) + pfVar10[0xf];
    iVar9 = FUN_005524f0(param_1,3,&local_50);
    *(int *)(in_ECX + 0x18) = iVar9;
    if (iVar9 == 0) {
      return 0;
    }
  }
  return 1;
}


// ===== 00556d50 FUN_00556d50

void FUN_00556d50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 005601b0 FUN_005601b0

void FUN_005601b0(void)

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



// ===== 00561d20 FUN_00561d20

undefined4 * FUN_00561d20(undefined4 *param_1,int *param_2,uint *param_3)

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
    if ((param_3[1] <= (uint)param_2[5]) &&
       ((param_3[1] < (uint)param_2[5] || (*param_3 < (uint)param_2[4])))) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_0049b290(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0049b290(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_005601b0();
      cVar3 = FUN_0049b290(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0049b290(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_00560110();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_00561ea2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00561ea2:
  puVar4 = (undefined4 *)FUN_00561ba0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00572e90 FUN_00572e90

void FUN_00572e90(void)

{
  if (DAT_01279b98 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b98)(1);
  }
  DAT_01279b98 = (undefined4 *)0x0;
  return;
}



// ===== 0057eab0 FUN_0057eab0

void FUN_0057eab0(void)

{
  return;
}



// ===== 00580480 FUN_00580480

undefined4 FUN_00580480(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  LONG LVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  bool bVar11;
  undefined1 auStack_56 [2];
  int local_54;
  int local_50;
  uint local_4c;
  uint local_44;
  int local_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a470;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_56 + -0xe);
  ExceptionList = &local_c;
  FUN_005308f0(param_1);
  local_4c = 0;
  if (local_44 != 0) {
    do {
      uVar4 = FUN_00530890(local_4c);
      FUN_00530970(param_1,uVar4);
      if ((((local_2c == 10) || (local_2c == 0xb)) || (local_2c == 0xc)) ||
         ((local_2c == 0xd || (local_2c == 0xe)))) {
        uVar5 = FUN_005309a0(uVar3);
        FUN_00467360(uVar5);
        local_4 = 0;
        puVar6 = (undefined4 *)FUN_00469880(&local_50,&local_54);
        puVar2 = (ushort *)*puVar6;
        if (puVar2 != (ushort *)0x0) {
          InterlockedIncrement((LONG *)(puVar2 + -2));
        }
        if ((local_50 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_50 + -4,DAT_011e86d8);
        }
        local_4 = CONCAT31(local_4._1_3_,2);
        if ((local_54 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_54 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_54 + -4,DAT_011e86d8);
        }
        FUN_00468f90();
        puVar10 = (ushort *)*param_2;
        if (puVar2 == (ushort *)0x0) {
          if (puVar10 == (ushort *)0x0) {
            ExceptionList = local_c;
            return uVar4;
          }
        }
        else if (puVar10 != (ushort *)0x0) {
          puVar8 = puVar2;
          do {
            uVar1 = *puVar8;
            bVar11 = uVar1 < *puVar10;
            if (uVar1 != *puVar10) {
LAB_005805e9:
              iVar9 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_005805ee;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar8[1];
            bVar11 = uVar1 < puVar10[1];
            if (uVar1 != puVar10[1]) goto LAB_005805e9;
            puVar8 = puVar8 + 2;
// ===== 005865e0 FUN_005865e0

void FUN_005865e0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[8] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[8] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[8] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00589ef0 FUN_00589ef0

void FUN_00589ef0(uint param_1,int param_2)

{
  LONG *lpAddend;
  uint uVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ab38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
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
    FUN_00589af0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 3))) {
    FUN_00589a10(&param_1,iVar2 + param_1 * 8,*(int *)(in_ECX + 8));
  }
  if (param_2 != 0) {
    lpAddend = (LONG *)(param_2 + -4);
    LVar3 = InterlockedDecrement(lpAddend);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00590fb0 FUN_00590fb0

int FUN_00590fb0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34) >> 2;
  }
  iVar2 = 0;
  if (0 < iVar7) {
    puVar6 = *(undefined4 **)(in_ECX + 0x34);
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00590ffe:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00591003;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00590ffe;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00591003:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar2 < iVar7);
  }
  return -1;
}



// ===== 005a0a80 FUN_005a0a80

void FUN_005a0a80(int param_1,uint param_2,undefined4 *param_3)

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
  puStack_c = &LAB_00e3be80;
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
      uVar3 = FUN_0059e600(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
// ===== 005a6950 FUN_005a6950

void FUN_005a6950(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005a4c80(param_1,param_2,param_3);
  return;
}



// ===== 005a90d0 FUN_005a90d0

undefined4 FUN_005a90d0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_005b24d0();
  iVar2 = FUN_005b2470();
  if (((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) {
    (**(code **)(*piVar1 + 0x148))();
  }
  return 1;
}



// ===== 005acca0 FUN_005acca0

void FUN_005acca0(void)

{
  if (DAT_01279d44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d44)(1);
  }
  DAT_01279d44 = (undefined4 *)0x0;
  return;
}



// ===== 005b5f80 FUN_005b5f80

void FUN_005b5f80(int *param_1,int param_2,int *param_3)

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



// ===== 005b6a10 FUN_005b6a10

void FUN_005b6a10(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_8;
  int local_4;
  
  *(undefined1 *)(in_ECX + 0x69) = 1;
  local_4 = in_ECX;
  thunk_FUN_0046bd30();
  iVar4 = *(int *)(in_ECX + 0x50);
  iVar2 = in_ECX;
  if (iVar4 != *(int *)(in_ECX + 0x54)) {
    do {
      cVar1 = FUN_00466dc0();
      if (cVar1 == '\0') {
        iVar2 = FUN_004b7160(iVar4,1);
        if (iVar2 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(iVar2 + 4);
        }
        iVar2 = *(int *)(in_ECX + 0x40);
        iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_8);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar2 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        iVar2 = local_4;
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != *(int *)(iVar2 + 0x54));
  }
  return;
}



// ===== 005be850 FUN_005be850

float10 FUN_005be850(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt((double)(param_1[1] - param_2[1]),(double)(*param_1 - *param_2),
                           (double)(param_1[2] - param_2[2]));
  return (float10)(float)fVar1;
}



// ===== 005c32b0 FUN_005c32b0

undefined4 * FUN_005c32b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005c74b0 FUN_005c74b0

void FUN_005c74b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005cfb60 FUN_005cfb60

wchar_t * FUN_005cfb60(void)

{
  undefined4 *puVar1;
  wchar_t *pwVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x1c)) &&
     ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) {
    puVar1 = (undefined4 *)(**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x20))();
    return (wchar_t *)*puVar1;
  }
  if (*(char *)(in_ECX + 0x148) == '\0') {
    pwVar2 = L"Object";
    if (*(int *)(in_ECX + 0x46c) != 6) {
      pwVar2 = L"Sound";
    }
    return pwVar2;
  }
  if (*(char *)(in_ECX + 0x446) == '\0') {
    return L"Object";
  }
  return L"Dead Body";
}



// ===== 005d2b20 FUN_005d2b20

void FUN_005d2b20(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 5 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 5;
  }
  FUN_005d28c0(param_2,1,param_3);
  *param_1 = iVar1 * 0x20 + *(int *)(in_ECX + 4);
  return;
}



// ===== 005d5ad0 FUN_005d5ad0

void FUN_005d5ad0(void)

{
  int in_ECX;
  
  if (DAT_01279c18 != 0) {
    FUN_00584b80(in_ECX);
    return;
  }
  if (in_ECX != 0) {
    FUN_005d57c0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005d6e50 FUN_005d6e50

void FUN_005d6e50(void)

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



// ===== 005d7450 FUN_005d7450

void FUN_005d7450(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005db720 FUN_005db720

void FUN_005db720(int param_1)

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
                    (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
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
    *(undefined2 *)(iVar3 + (uVar2 - 1) * 2) = *(undefined2 *)(*in_ECX + -2 + uVar2 * 2);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 005dc440 FUN_005dc440

void FUN_005dc440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [16];
  undefined4 local_10;
  
  FUN_005e6e40();
  FUN_005db8f0(param_1,local_20,0);
  FUN_005fd010(local_10,param_2,param_3);
  return;
}



// ===== 005f0760 FUN_005f0760

float10 FUN_005f0760(void)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  float local_4;
  
  local_4 = 0.0;
  if (*in_ECX == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    FUN_005d3b30();
    local_4 = *(float *)(iVar2 + 0xa64);
    w_LeaveCriticalSection();
  }
  return (float10)local_4;
}



// ===== 005f91a0 FUN_005f91a0

float10 FUN_005f91a0(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x21) != '\0') goto LAB_005f9265;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (0.0001 < ABS(*(float *)(in_ECX + 0x78) - 0.0)) {
LAB_005f9247:
    fVar1 = (float10)_CIatan2();
    *(float *)(in_ECX + 0x18) = (float)fVar1;
  }
  else if (0.0001 < ABS(*(float *)(in_ECX + 0x80) - 0.0)) goto LAB_005f9247;
  *(undefined1 *)(in_ECX + 0x21) = 1;
LAB_005f9265:
  return (float10)*(float *)(in_ECX + 0x18);
}



// ===== 005fd320 FUN_005fd320

bool FUN_005fd320(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  local_c = *param_1;
  local_4 = param_1[2];
  local_8 = *(float *)(iVar2 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
            *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) + 0.05 +
            (float)param_1[1];
  cVar1 = hkSimpleClosestContactCollector::ctor_dtor(&local_c);
  return cVar1 != '\0';
}



// ===== 0060c1c0 FUN_0060c1c0

void FUN_0060c1c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_00609fd0(*(int *)(in_ECX + 8) + param_1 * 0x40,param_2);
  FUN_00609fd0(*(int *)(in_ECX + 8) + 0x10 + param_1 * 0x40,param_3);
  return;
}



// ===== 00618b60 FUN_00618b60

void FUN_00618b60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0062e010(param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 10) {
      iVar3 = 0;
      iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 4))();
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          FUN_00618b60(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1));
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + 0x10;
          iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 4))();
        } while (iVar3 < iVar2);
      }
      return;
    }
    if (iVar1 != 0x1c) break;
    param_1 = *(int *)(param_1 + 0x14);
    FUN_0062e010(param_1);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return;
}



// ===== 00619c70 FUN_00619c70

void FUN_00619c70(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1d) == '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = FUN_005bf270();
      FUN_00610510(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1d) = 1;
  }
  return;
}



// ===== 0062ee50 FUN_0062ee50

void FUN_0062ee50(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0xc);
  return;
}



// ===== 00639470 FUN_00639470

void FUN_00639470(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0x8001;
  Netlib::UserIdentifier::ctor_dtor(param_1,&local_4,param_2);
  return;
}



// ===== 0063d1a0 FUN_0063d1a0

undefined4 FUN_0063d1a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_00669f60();
  if (cVar1 == '\0') {
    return *(undefined4 *)(in_ECX + 0x8f8);
  }
  uVar2 = FUN_00669f70();
  return uVar2;
}



// ===== 0064a020 FUN_0064a020

int FUN_0064a020(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined1 *puVar3;
  bool bVar4;
  int local_14;
  int local_10;
  int local_8 [2];
  
  local_14 = 0;
  puVar3 = (undefined1 *)(in_ECX + 0x94);
  local_10 = 0x10;
  do {
    iVar1 = *(int *)(puVar3 + -8);
    if (iVar1 != 0) {
      uVar2 = 0;
      bVar4 = *(int *)(in_ECX + 0x68) == 7;
      if (bVar4) {
        w_timeGetTime(local_8);
        uVar2 = *(int *)(in_ECX + 0x71c) + local_8[0];
      }
      if ((bVar4) && (uVar2 <= (uint)(DAT_010f6750 + *(int *)(puVar3 + 0x4c)))) {
        local_14 = local_14 + iVar1;
      }
      else {
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined4 *)(puVar3 + -8) = 0;
        *(undefined4 *)(puVar3 + 0x44) = 0;
        *(undefined4 *)(puVar3 + 0x48) = 0x80000000;
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 0x4c) = 0;
        *(undefined4 *)(puVar3 + 0x50) = 0;
      }
    }
    puVar3 = puVar3 + 0x60;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return local_14;
}



// ===== 00655130 FUN_00655130

void FUN_00655130(void)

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



// ===== 006587e0 FUN_006587e0

void FUN_006587e0(void)

{
  undefined4 in_ECX;
  
  FUN_00659560(in_ECX);
  return;
}



// ===== 00658db0 FUN_00658db0

void FUN_00658db0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 8);
  if (piVar3 != (int *)(in_ECX + 0x10)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[2];
    } while (piVar3 != (int *)(in_ECX + 0x10));
  }
  iVar1 = piVar3[3];
  iVar2 = piVar3[2];
  *(int *)(iVar1 + 8) = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x37);
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
  return;
}



// ===== 0065ed60 FUN_0065ed60

void FUN_0065ed60(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = _vscprintf(param_2,&param_3);
  FUN_0065eb30(uVar1 & 0xffff);
  _vsnprintf_s(*(char **)(param_1 + 4),(uint)*(ushort *)(param_1 + 2),(uint)*(ushort *)(param_1 + 2)
               ,param_2,&param_3);
  return;
}



// ===== 00664490 FUN_00664490

/* WARNING: Removing unreachable block (ram,0x0066454a) */

undefined4 FUN_00664490(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int local_10;
  undefined4 local_c;
  uint local_8 [2];
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    w_timeGetTime(&local_10);
    *(float *)(in_ECX + 0x20) =
         ((float)(local_10 - *(int *)(in_ECX + 0x10)) * *(float *)(in_ECX + 0x1c)) / 1000.0 +
         *(float *)(in_ECX + 0x20);
    *(int *)(in_ECX + 0x10) = local_10;
    *(undefined4 *)(in_ECX + 0x14) = local_c;
    if (*(int *)(in_ECX + 0x28) != 0) {
      uVar2 = 0;
      iVar3 = 0;
      local_c = 0x80000000;
      if (*(int *)(in_ECX + 0x28) != 0) {
        iVar1 = *(int *)(in_ECX + 0x28) * 0x10;
        iVar3 = *(int *)(iVar1 + 0x20 + in_ECX);
        uVar2 = *(uint *)(iVar1 + 0x28 + in_ECX);
        local_c = *(undefined4 *)(iVar1 + in_ECX + 0x2c);
      }
      w_timeGetTime(local_8);
      if (((float)(*(int *)(iVar3 + 0x18) + 7U >> 3) <= *(float *)(in_ECX + 0x20)) &&
         (uVar2 <= local_8[0])) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}



// ===== 00679b40 FUN_00679b40

void FUN_00679b40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46c1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0193e0c4;
  if (DAT_0193e0c4 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e0c4 == (int *)0x0) {
      if ((DAT_0193e0c0 & 1) == 0) {
        DAT_0193e0c0 = DAT_0193e0c0 | 1;
        local_4 = 0;
        FUN_00473140(1,"network");
        local_4 = 0xffffffff;
      }
      DAT_0193e0c4 = &DAT_0193e0b4;
    }
    piVar2 = DAT_0193e0c4;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"starting session enumeration");
  }
  FUN_0069d820(param_1);
  ExceptionList = local_c;
  return;
}



// ===== 0067df30 FUN_0067df30

void FUN_0067df30(void)

{
  int in_ECX;
  
  FUN_0067c6f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0067e690 FUN_0067e690

void FUN_0067e690(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor();
  FUN_0067d340(param_1);
  return;
}



// ===== 006807c0 FUN_006807c0

int FUN_006807c0(uint param_1,int param_2,uint param_3,float param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar7;
  float fVar8;
  float local_2c;
  uint local_20 [8];
  
  uVar6 = 0;
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      iVar3 = uVar1 * 4;
      uVar1 = uVar1 + 1;
      uVar6 = uVar6 | 1 << ((byte)*(undefined4 *)((int)param_4 + iVar3) & 0x1f);
    } while (uVar1 < param_3);
  }
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  uVar1 = 0;
  param_4 = 0.0;
  local_2c = 0.0;
  if (3 < (int)param_1) {
    bVar7 = 2;
    piVar2 = (int *)(param_2 + 0x58);
    do {
      fVar8 = (float)piVar2[-2];
      if ((uVar6 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 2;
        }
      }
      else {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 1;
        }
      }
      fVar8 = (float)piVar2[0x16];
      if ((uVar6 & 1 << (bVar7 - 1 & 0x1f)) == 0) {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 2;
        }
      }
      else {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 1;
        }
      }
      fVar8 = (float)piVar2[0x2e];
      if ((uVar6 & 1 << (bVar7 & 0x1f)) == 0) {
        if (piVar2[0x2e] < 0) {
// ===== 00684770 FUN_00684770

void FUN_00684770(int *param_1,int *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  float *local_24;
  int *local_20;
  float *local_1c;
  int *local_18;
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e477fc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_20 = param_1;
  local_18 = param_2;
  local_24 = param_3;
  local_1c = param_4;
  local_30 = 0;
  local_34 = 0.0;
  local_38 = 0;
  local_2c = 0.0;
  iVar3 = FUN_0063d950(DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  if (iVar3 == 0) {
    piVar5 = DAT_0193e270;
    if (DAT_0193e270 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193e270 == (int *)0x0) {
        if ((DAT_0193e280 & 2) == 0) {
          DAT_0193e280 = DAT_0193e280 | 2;
          local_4 = (int *)0x1;
          FUN_00473140(1,"teamBalance");
          local_4 = (int *)0xffffffff;
        }
        DAT_0193e270 = &DAT_0193e264;
      }
      piVar5 = DAT_0193e270;
      FUN_00471d80();
    }
    iVar3 = *piVar5;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,"Balance> User map is NULL");
    }
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x54);
    iVar3 = iVar3 + 0x60;
    local_28 = iVar3;
    if (iVar6 != iVar3) {
      do {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar6 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (iVar4 == -0x148) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0x18c);
        }
        iVar1 = *piVar5;
        if (iVar1 != -0x80000000) {
          if (iVar1 == 0) {
            iStack_14 = *(int *)(iVar4 + 0x134);
// ===== 0068b1b0 FUN_0068b1b0

void FUN_0068b1b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a810(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 0068b280 FUN_0068b280

void FUN_0068b280(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_16 [2];
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4825e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_0193e508;
  if (DAT_0193e508 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_16 + -10));
    if (DAT_0193e508 == (int *)0x0) {
      if ((DAT_0193e504 & 1) == 0) {
        DAT_0193e504 = DAT_0193e504 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e508 = &DAT_0193e4f8;
    }
    piVar5 = DAT_0193e508;
    FUN_00471d80();
  }
  iVar2 = *piVar5;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,"%s: received request vote",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    cVar4 = FUN_0063d190();
    if ((cVar4 != '\0') && (*(char *)(in_ECX + 0x1081) == '\0')) {
      FUN_00689e00();
      uVar1 = *(undefined1 *)(param_1 + 0xb0);
      piVar5 = (int *)FUN_00641480(local_14);
      fVar3 = (float)*piVar5;
      if (*piVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      uVar6 = FUN_0068a9c0(fVar3 / 1000.0,param_1 + 0x10,param_1 + 0x60,uVar1);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar6);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 006a4df0 FUN_006a4df0

undefined4 FUN_006a4df0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x10)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 006a5320 FUN_006a5320

undefined4 FUN_006a5320(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 006a5410 FUN_006a5410

void FUN_006a5410(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x16c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006b15c0 FUN_006b15c0

void FUN_006b15c0(void)

{
  int in_ECX;
  int *piVar1;
  undefined4 *puVar2;
  
  if (*(int *)(in_ECX + 8) != 0) {
    piVar1 = *(int **)(in_ECX + 0xc);
    puVar2 = (undefined4 *)(in_ECX + 0xc);
    do {
      (**(code **)(*piVar1 + 0x10))();
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (piVar1 != (int *)0x0);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}



// ===== 006bb290 FUN_006bb290

undefined4 FUN_006bb290(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006f5270 FUN_006f5270

undefined4 FUN_006f5270(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetSystemMetrics(0);
  if (iVar1 < 0x500) {
    return 600;
  }
  iVar1 = GetSystemMetrics(0);
  iVar2 = GetSystemMetrics(1);
  if (1.5 < (float)iVar1 / (float)iVar2) {
    return 0x2d0;
  }
  return 0x3c0;
}



// ===== 006f5f60 FUN_006f5f60

void FUN_006f5f60(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cf08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006f5970(1);
  FUN_00674140(PTR_s_Software_Microsoft_Fasa_Shadowru_01101068,0x80000001,1,0);
  local_4 = 0;
  w_RegSetValueExA("Gamma",*(undefined4 *)(in_ECX + 0x24));
  w_RegSetValueExA("ResolutionX",*(undefined4 *)(in_ECX + 0x2c));
  w_RegSetValueExA("ResolutionY",*(undefined4 *)(in_ECX + 0x30));
  w_RegSetValueExA("FullScreen",*(undefined1 *)(in_ECX + 0x34));
  w_RegSetValueExA("models",*(undefined1 *)(in_ECX + 0x36));
  w_RegSetValueExA("textures",*(undefined1 *)(in_ECX + 0x37));
  w_RegSetValueExA("shader",*(undefined1 *)(in_ECX + 0x38));
  w_RegSetValueExA("shadows",*(undefined1 *)(in_ECX + 0x39));
  w_RegSetValueExA("vsync",*(undefined1 *)(in_ECX + 0x3a));
  w_RegSetValueExA("antialiasing",*(undefined4 *)(in_ECX + 0x3c));
  w_RegSetValueExA("MouseKeyboardDefault",*(undefined1 *)(in_ECX + 0x44));
  w_RegSetValueExA("InvertDefault",*(undefined1 *)(in_ECX + 0x45));
  local_4 = 0xffffffff;
  FUN_00674500();
  ExceptionList = local_c;
  return;
}



// ===== 0070e640 FUN_0070e640

void FUN_0070e640(void)

{
  std::bad_alloc::ctor_dtor();
  FUN_007127b0();
  return;
}



// ===== 00712a20 FUN_00712a20

void FUN_00712a20(void)

{
  std::bad_alloc::ctor_dtor(4,0xd,0,4);
  return;
}



// ===== 00720400 FUN_00720400

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00720400(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_4054 [2];
  undefined1 local_4052;
  undefined1 local_4051;
  uint local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eab6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  local_4052 = 1;
  local_4051 = 0;
  Netlib::Bitstream::vf03(0);
  if (local_4048 == 2) {
    FUN_0065cca0(&local_4051);
  }
  else {
    FUN_0065cc60(&local_4051);
  }
  if (local_4048 == 2) {
    FUN_0065cca0(&local_4052);
  }
  else {
    FUN_0065cc60(&local_4052);
  }
  FUN_00881550(L"tech",param_3);
  local_4050 = (uint)uVar1;
  FUN_0065d660(&local_4050,0x10);
  local_4050 = (uint)uVar2;
  FUN_0065d660(&local_4050,0x10);
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  FUN_0067ea10(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00631560();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// ===== 00720cf0 FUN_00720cf0

undefined4 FUN_00720cf0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 00721850 FUN_00721850

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00721850(int param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_4054 [2];
  undefined1 auStack_4052 [2];
  undefined4 local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ed26;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  FUN_0077bf90(DAT_01106d90 ^ (uint)(auStack_4054 + -8));
  Adept::NetMessage::ctor_dtor(0x1e);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  if (local_4048 == 2) {
    FUN_0067a080(param_1 + 0x10);
  }
  else {
    FUN_0067a060(param_1 + 0x10);
  }
  if (local_4048 == 2) {
    FUN_0067a080(param_2 + 0x10);
  }
  else {
    FUN_0067a060(param_2 + 0x10);
  }
  local_4050 = param_3;
  FUN_0065da80(&local_4050,0x20);
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  FUN_0067ea10(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00631560();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// ===== 00723740 FUN_00723740

void FUN_00723740(undefined1 param_1,undefined1 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 uStack_2c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f114;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    param_1 = *(undefined1 *)(DAT_01277b7c + 0x1c5);
    param_2 = *(undefined1 *)(DAT_01277b7c + 0x1c4);
  }
  local_40 = CONCAT31(local_40._1_3_,param_1);
  local_44 = CONCAT31(local_44._1_3_,param_2);
  if (param_5 == -1) {
    param_5 = FUN_0085ed60(DAT_01106d90 ^ (uint)(local_30 + -0x20));
  }
  FUN_00945f20(local_40,local_44,param_5);
  local_38 = in_ECX + 0x18c;
  iVar4 = 0;
  local_c = 0;
  local_34 = 0;
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_0071f550(iVar1,local_30,&local_44);
    iVar1 = FUN_00480de0();
  }
  local_3c = FUN_00945a10();
  piVar3 = DAT_0127905c;
  iVar1 = (**(code **)(*DAT_0127905c + 0xd0))();
  if (0 < iVar1) {
    do {
      uVar2 = FUN_004e70e0(iVar4);
      std::bad_alloc::ctor_dtor(uVar2,0xb,local_3c,uStack_2c,0,0,0);
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(*piVar3 + 0xd0))();
    } while (iVar4 < iVar1);
  }
  iVar1 = std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x19c));
  *(int *)(iVar1 + 0x14) = param_5;
  *(undefined4 *)(iVar1 + 0x60) = param_3;
  uVar2 = FUN_00860cb0();
  *(undefined4 *)(iVar1 + 100) = uVar2;
  if (*(char *)(in_ECX + 0x10d) == '\0') {
    piVar3 = DAT_01942f0c;
    if (DAT_01942f0c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01942f0c == (int *)0x0) {
        if ((DAT_01942f1c & 2) == 0) {
          DAT_01942f1c = DAT_01942f1c | 2;
          local_c._0_1_ = 2;
          FUN_00473140(1,"worldupdatecreate");
          local_c = (uint)local_c._1_3_ << 8;
        }
        DAT_01942f0c = &DAT_01942f00;
      }
      piVar3 = DAT_01942f0c;
      FUN_00471d80();
    }
    iVar4 = *piVar3;
    if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
        (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar3[1])) {
// ===== 00724590 FUN_00724590

void FUN_00724590(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00726990 FUN_00726990

void FUN_00726990(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined1 *local_28;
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
  puStack_8 = &LAB_00e4f5cb;
  local_c = ExceptionList;
  uStack_4c = DAT_01106d90 ^ (int)register0x00000010 - 0x48U;
  ExceptionList = &local_c;
  local_50 = (undefined4 *)0x10;
  local_54 = &local_38;
  local_38 = 0;
  local_34 = 0;
  local_10 = 0;
  local_58 = 0x7269e2;
  FUN_0065d610();
  local_50 = (undefined4 *)0x10;
  local_54 = &local_34;
  local_58 = 0x7269f0;
  FUN_0065d610();
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_14;
    local_54 = (undefined4 *)0x726a06;
    FUN_0065d930();
  }
  else {
    local_50 = &local_14;
    local_54 = (undefined4 *)0x726a12;
    thunk_FUN_0065d250();
  }
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_18;
    local_54 = (undefined4 *)0x726a23;
    FUN_0065d930();
  }
  else {
    local_50 = &local_18;
    local_54 = (undefined4 *)0x726a31;
    thunk_FUN_0065d250();
  }
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_24;
    local_54 = (undefined4 *)0x726a42;
    FUN_0065d930();
  }
  else {
    local_50 = &local_24;
    local_54 = (undefined4 *)0x726a50;
    thunk_FUN_0065d250();
  }
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_20;
    local_54 = (undefined4 *)0x726a61;
    FUN_0065d930();
  }
  else {
    local_50 = &local_20;
// ===== 00728110 FUN_00728110

uint FUN_00728110(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar4 = 0;
  if (0 < *(int *)(DAT_01277b7c + 0x2c)) {
    do {
      in_EAX = *(uint *)(*(int *)(DAT_01277b7c + 0x34) + iVar4 * 4);
      if (in_EAX != 0) {
        piVar1 = (int *)(in_EAX + 0xc);
        piVar5 = (int *)(*piVar1 + 0x16c);
        if (0 < *piVar5) {
          iVar6 = 0;
          do {
            puVar2 = (uint *)(*(int *)(*piVar1 + 0x174) + iVar6 * 4);
            uVar3 = *puVar2 & 0xffff;
            in_EAX = (&DAT_011e8cf0)[uVar3 * 2];
            if ((&DAT_011e8cf4)[uVar3 * 2] != *puVar2) {
              in_EAX = 0;
            }
            if (in_EAX == param_1) {
              return CONCAT31((int3)(in_EAX >> 8),1);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *piVar5);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(DAT_01277b7c + 0x2c));
  }
  return in_EAX & 0xffffff00;
}



// ===== 0072d5c0 FUN_0072d5c0

/* WARNING: Removing unreachable block (ram,0x0072d601) */

void FUN_0072d5c0(void)

{
  int iVar1;
  undefined1 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 4;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined1 *)(iVar1 + 0x29c) = unaff_retaddr;
  return;
}



// ===== 00739970 FUN_00739970

void FUN_00739970(void)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uStack_14;
  
  uVar7 = 0;
  *(undefined2 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0x10000026;
  *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
  *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = *(undefined4 *)(in_ECX + 0x88)
  ;
  iVar8 = *(int *)(in_ECX + 0x84);
  *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
  iVar6 = *(int *)(in_ECX + 0x90);
  if (0x1c < iVar8 - 0xbU) {
    iVar6 = iVar6 * 2;
  }
  iVar5 = iVar8 - iVar6;
  iVar6 = iVar6 + iVar8;
  if (iVar5 < 0) {
    iVar6 = iVar6 - iVar5;
    iVar5 = 0;
  }
  else if (0x32 < iVar6) {
    iVar5 = iVar5 + (0x32 - iVar6);
    iVar6 = 0x32;
  }
  *(undefined4 *)(in_ECX + 0xb0 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 0x10000025;
  *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
  *(int *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = iVar5;
  *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
  *(undefined4 *)(in_ECX + 0xb0 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 0x10000024;
  *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
  *(int *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = iVar6;
  *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
  uVar3 = *(uint *)(in_ECX + 0x80);
  uVar2 = *(ushort *)(in_ECX + 0xac);
  if ((uVar3 != 0) && (uVar3 != 7)) {
    iVar8 = 0x10000036;
    if (((uVar3 & 1) == 0) && (uVar2 < 0x20)) {
      *(undefined4 *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = 0x10000036;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = 8;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
      uVar2 = *(ushort *)(in_ECX + 0xac);
      iVar8 = 0x10000037;
    }
    if (((*(byte *)(in_ECX + 0x80) & 2) == 0) && (uVar2 < 0x20)) {
      *(int *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = iVar8;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = 0xc;
      iVar8 = iVar8 + 1;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
      uVar2 = *(ushort *)(in_ECX + 0xac);
    }
    if (((*(byte *)(in_ECX + 0x80) & 4) == 0) && (uVar2 < 0x20)) {
      *(int *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = iVar8;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = 0x10;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
      uVar2 = *(ushort *)(in_ECX + 0xac);
    }
  }
  if (*(uint *)(in_ECX + 8) < 4) {
    if ((*(uint *)(in_ECX + 8) & 1) != 0) {
      *(undefined4 *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = 0x10000027;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(uint *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) =
           (-(uint)(*(uint *)(in_ECX + 8) < 4) & 0xfffffffc) + 0xb;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
// ===== 0073e500 FUN_0073e500

void FUN_0073e500(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00743910 FUN_00743910

void FUN_00743910(void)

{
  if (DAT_01953f78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953f78)(1);
  }
  DAT_01953f78 = (undefined4 *)0x0;
  return;
}



// ===== 00744e70 FUN_00744e70

void FUN_00744e70(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = DAT_01277b0c;
  if (DAT_01953f7c == '\0') {
    piVar2 = (int *)(*(int *)(in_ECX + 0xac) + param_2 * 4);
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



// ===== 007450c0 FUN_007450c0

undefined4 FUN_007450c0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0x90;
  }
  FUN_00744c60(param_1,iVar1,param_2);
  return param_1;
}



// ===== 00753b00 FUN_00753b00

void FUN_00753b00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0075ade0 FUN_0075ade0

void FUN_0075ade0(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  int *in_ECX;
  
  if ((char)param_2 != '\0') {
    FUN_0077bd60(1);
  }
  if (param_4 != '\0') {
    *(undefined1 *)(param_1 + 0x23c) = (undefined1)param_3;
    *(undefined1 *)(param_1 + 0x23a) = 1;
    *(char *)(param_1 + 0x23b) = (char)param_2;
    (**(code **)(*in_ECX + 0xe4))(0,param_1);
    return;
  }
  if (in_ECX[0x32] == 0) {
    FUN_00756800(0);
    FUN_00782730(1);
  }
  else {
    (**(code **)(*in_ECX + 0x230))(param_1,param_2,param_3,1);
  }
  cVar1 = (**(code **)(*in_ECX + 0xd4))();
  if (cVar1 == '\0') {
    FUN_007577e0(param_5);
    (**(code **)(*in_ECX + 0x22c))(param_1,1,param_5);
    (**(code **)(*in_ECX + 0x22c))(param_1,0,param_5);
    if ((in_ECX[0x2a] == 1) || (in_ECX[0x2a] == 2)) {
      (**(code **)(*in_ECX + 0xd8))(param_5);
    }
  }
  (**(code **)(*in_ECX + 0xe4))(param_5,param_1);
  if (in_ECX[0x2a] == 2) {
    FUN_00759580(param_1,param_5);
  }
  return;
}



// ===== 007616f0 FUN_007616f0

bool FUN_007616f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_008ff880(param_1);
  return iVar1 != 0;
}



// ===== 00771c50 FUN_00771c50

undefined4 FUN_00771c50(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00772cf0 FUN_00772cf0

void FUN_00772cf0(void)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  undefined4 uStack_10;
  
  iVar5 = in_ECX[0x76];
  piVar3 = (int *)(**(code **)(*in_ECX + 0x24c))(0);
  if ((((unaff_retaddr != (int *)0x0) && ((char)unaff_retaddr[0x134] != '\0')) &&
      (*(char *)((int)unaff_retaddr + 0x492) != '\0')) && (unaff_retaddr != piVar3)) {
    uVar4 = (**(code **)(*in_ECX + 0x154))();
    cVar2 = FUN_004e9f30(uVar4);
    if (cVar2 != '\0') {
      FUN_005ce750();
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))();
    if (2 < *(int *)(iVar5 + 0x1d8)) {
      return;
    }
    cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0xc))(0x40000000);
    if (cVar2 != '\0') {
      return;
    }
    if (*(char *)((int)piVar3 + 0x492) == '\0') {
      return;
    }
    if (*(char *)((int)piVar3 + 0x493) == '\0') {
      if (*(char *)((int)piVar3 + 0x4d5) != '\0') {
        uVar4 = (**(code **)(*in_ECX + 0x154))();
        cVar2 = FUN_004e9f90(uVar4);
        if (cVar2 != '\0') goto LAB_00772e27;
      }
      if (*(char *)((int)piVar3 + 0x493) == '\0') {
        cVar2 = (**(code **)(*piVar3 + 0x10))();
        if (cVar2 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if (cVar2 != '\0') goto LAB_00772e27;
        }
        if ((*(char *)((int)piVar3 + 0x493) == '\0') && (*(char *)((int)piVar3 + 0x4d2) != '\0')) {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if (cVar2 != '\0') {
LAB_00772e27:
            *(undefined1 *)((int)piVar3 + 0x493) = 1;
            return;
          }
        }
      }
    }
    if (*(int *)(in_ECX[0x61] + 0xc) < 2) {
      if (*(char *)((int)piVar3 + 0x493) == '\0') {
        *(undefined1 *)((int)piVar3 + 0x493) = 1;
        if ((char)piVar3[0x135] != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if ((cVar2 != '\0') && (cVar2 = FUN_005ce750(), cVar2 != '\0')) {
            uVar1 = *(undefined8 *)(in_ECX + 0xc);
            (**(code **)(*in_ECX + 0x198))();
            iVar5 = FUN_005988c0();
            uStack_10 = (undefined4)*(undefined8 *)(iVar5 + 0x1e0);
            iVar5 = FUN_005bd860();
            if ((144.0 < *(float *)(iVar5 + 0xc)) &&
               ((cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0x58))(in_ECX[0x11f]), cVar2 == '\0' &&
                ((double)(float)in_ECX[0x120] <
                 (double)CONCAT44((int)uVar1,unaff_ESI) -
                 (double)CONCAT44(uStack_10,(int)((ulonglong)uVar1 >> 0x20)))))) {
              uVar1 = *(undefined8 *)(in_ECX + 0xc);
              (**(code **)(*in_ECX + 0x198))();
              iVar5 = FUN_005988c0();
// ===== 00781f80 FUN_00781f80

void FUN_00781f80(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int *local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  local_8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x11c)) {
    local_8 = (int *)0x0;
  }
  FUN_0077e8e0(param_1);
  if (param_2 - 10U < 10) {
    if (local_8 == (int *)0x0) {
      return;
    }
    piVar3 = (int *)FUN_007d5e30(param_2);
    if (piVar3 == (int *)0x0) {
      return;
    }
    FUN_0077e8e0(param_1);
    if (param_2 == 0x12) {
      FUN_0077ecd0(param_1,1);
      return;
    }
    iVar4 = FUN_0077bd70(param_2);
    if (iVar4 == 3) {
      cVar1 = FUN_0077ead0(param_2);
      if (cVar1 == '\0') {
        return;
      }
      uVar5 = FUN_00880dc0();
      iVar6 = param_1 * 0x10 + in_ECX;
      *(undefined4 *)(iVar6 + 0x344) = uVar5;
      (**(code **)(*local_8 + 0x2c4))(uVar5);
      (**(code **)(*piVar3 + 0xc0))();
    }
    else {
      iVar6 = param_1 * 0x10 + in_ECX;
      *(undefined4 *)(iVar6 + 0x344) = *(undefined4 *)(iVar4 * 0x10 + 0x344 + in_ECX);
    }
    *(int *)(iVar6 + 0x338) = param_2;
    *(undefined4 *)(iVar6 + 0x33c) = 0xffffffff;
  }
  else {
    if (local_8 == (int *)0x0) {
      return;
    }
    iVar4 = FUN_007d5fb0(param_2);
    if (iVar4 == 0) {
      return;
    }
    FUN_0077e8e0(param_1);
    iVar4 = param_1 * 0x10 + in_ECX;
    *(undefined4 *)(iVar4 + 0x338) = 0xffffffff;
    *(int *)(iVar4 + 0x33c) = param_2;
  }
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = 0xffffffff;
  return;
}



// ===== 00791840 FUN_00791840

void FUN_00791840(void)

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



// ===== 00791f50 FUN_00791f50

void FUN_00791f50(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00791960(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00798b40 FUN_00798b40

void FUN_00798b40(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0079fe60 FUN_0079fe60

void FUN_0079fe60(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *param_1 = *in_ECX;
  param_1[1] = in_ECX[1];
  param_1[2] = in_ECX[2];
  param_1[3] = in_ECX[3];
  param_1[4] = in_ECX[4];
  param_1[5] = in_ECX[5];
  param_1[6] = in_ECX[6];
  param_1[7] = in_ECX[7];
  param_1[8] = in_ECX[8];
  param_1[9] = in_ECX[9];
  param_1[10] = in_ECX[10];
  return;
}



// ===== 007a29e0 FUN_007a29e0

void FUN_007a29e0(float *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *in_ECX;
  
  iVar9 = *in_ECX;
  fVar2 = *param_1;
  piVar1 = (int *)(iVar9 + param_2 * 0x48);
  iVar12 = piVar1[8];
  iVar10 = in_ECX[2];
  fVar3 = *(float *)(iVar10 + iVar12 * 0xc);
  fVar4 = *(float *)(iVar10 + 4 + iVar12 * 0xc);
  fVar5 = *(float *)(iVar10 + 8 + iVar12 * 0xc);
  iVar12 = piVar1[0xf];
  fVar6 = *(float *)(iVar10 + iVar12 * 0xc);
  fVar7 = *(float *)(iVar10 + 4 + iVar12 * 0xc);
  fVar8 = *(float *)(iVar10 + 8 + iVar12 * 0xc);
  for (iVar12 = *(int *)(iVar9 + 0x44 + param_2 * 0x48); iVar12 == 0;
      iVar12 = *(int *)(iVar9 + 0x44 + iVar12 * 0x48)) {
    fVar4 = (fVar4 + fVar7) * 0.5;
    fVar3 = (fVar3 + fVar6) * 0.5;
    if (param_1[2] < (fVar5 + fVar8) * 0.5) {
      if (param_1[1] < fVar4) {
        if (fVar2 < fVar3) {
          iVar12 = *piVar1;
        }
        else {
          iVar12 = piVar1[4];
        }
      }
      else if (fVar2 < fVar3) {
        iVar12 = piVar1[2];
      }
      else {
        iVar12 = piVar1[6];
      }
    }
    else if (param_1[1] < fVar4) {
      if (fVar2 < fVar3) {
        iVar12 = piVar1[1];
      }
      else {
        iVar12 = piVar1[5];
      }
    }
    else if (fVar2 < fVar3) {
      iVar12 = piVar1[3];
    }
    else {
      iVar12 = piVar1[7];
    }
    piVar1 = (int *)(iVar9 + iVar12 * 0x48);
    iVar11 = piVar1[8];
    fVar3 = *(float *)(iVar10 + iVar11 * 0xc);
    fVar4 = *(float *)(iVar10 + 4 + iVar11 * 0xc);
    fVar5 = *(float *)(iVar10 + 8 + iVar11 * 0xc);
    iVar11 = piVar1[0xf];
    fVar6 = *(float *)(iVar10 + iVar11 * 0xc);
    fVar7 = *(float *)(iVar10 + 4 + iVar11 * 0xc);
    fVar8 = *(float *)(iVar10 + 8 + iVar11 * 0xc);
  }
  return;
}



// ===== 007a7f50 FUN_007a7f50

void FUN_007a7f50(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x140);
  if ((int)uVar3 <= param_1) {
    uVar1 = param_1 + 1;
    if (uVar1 != uVar3) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*(int *)(in_ECX + 0x13c) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x140);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x140)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar2 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x13c) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x13c) = iVar2;
      *(uint *)(in_ECX + 0x140) = uVar1;
    }
    if (((int)*(uint *)(in_ECX + 0x148) <= param_1) &&
       (uVar1 = param_1 + 1, uVar1 != *(uint *)(in_ECX + 0x148))) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x144),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*(int *)(in_ECX + 0x144) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x148);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x148)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar2 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x144) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x144),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x144) = iVar2;
      *(uint *)(in_ECX + 0x148) = uVar1;
    }
    if (((int)*(uint *)(in_ECX + 0x150) <= param_1) &&
       (uVar1 = param_1 + 1, uVar1 != *(uint *)(in_ECX + 0x150))) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x14c),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
      if (*(int *)(in_ECX + 0x14c) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x150);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x150)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar2 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x14c) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
// ===== 007b2a30 FUN_007b2a30

void FUN_007b2a30(undefined4 param_1)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  int *unaff_ESI;
  float10 fVar7;
  undefined4 uVar8;
  float fStack_18;
  float local_14;
  int *local_10;
  float fStack_c;
  
  if (*(char *)((int)in_ECX + 0xcf2) == (char)param_1) {
    return;
  }
  iVar4 = FUN_006fd750();
  local_14 = 0.9;
  piVar5 = (int *)FUN_0071eac0();
  local_10 = piVar5;
  if (((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x80))(), cVar3 != '\0')) &&
     (iVar6 = FUN_006f8020(), iVar6 != 0)) {
    FUN_00797940(0,&fStack_18,&local_14);
  }
  cVar3 = FUN_007af7c0();
  if (((cVar3 == '\0') && ((char)param_1 != '\0')) &&
     (local_14 * local_14 <
      (float)in_ECX[0x330] * (float)in_ECX[0x330] + (float)in_ECX[0x332] * (float)in_ECX[0x332])) {
    return;
  }
  iVar6 = FUN_005bb620();
  if ((iVar6 != 0) && (cVar3 = FUN_00488ca0(DAT_01959e94), cVar3 != '\0')) {
    if ((char)param_1 == '\0') {
      uVar8 = 0;
    }
    else {
      uVar8 = 2;
    }
    FUN_008c9b10(uVar8);
  }
  iVar6 = FUN_0093f060();
  if ((iVar6 != 0) && (iVar6 = FUN_0071eb40(), iVar6 != 0)) {
    FUN_008879f0(param_1);
  }
  pcVar2 = *(code **)(*in_ECX + 0x2f4);
  in_ECX[0x33e] = 0;
  fVar7 = (float10)(*pcVar2)();
  fStack_18 = (float)fVar7;
  in_ECX[0x304] = (int)fStack_18;
  if ((char)param_1 == '\0') {
    fVar1 = *(float *)(iVar4 + 0x5a4);
    in_ECX[0x305] = (int)fVar1;
    in_ECX[0x307] =
         (int)(((fVar1 - fStack_18) / (*(float *)(iVar4 + 0x5a4) - *(float *)(iVar4 + 0x5a8))) *
              0.35);
    fVar7 = (float10)FUN_007ad6c0(iVar4);
    fStack_18 = (float)fVar7;
    if (local_14 <= fStack_18) {
      in_ECX[0x342] = 0x3f000000;
      in_ECX[0x343] = 0;
    }
    if (in_ECX[0x125] == 6) {
      uVar8 = 3;
    }
    else {
      if (in_ECX[0x125] != 7) goto LAB_007b2ca7;
      uVar8 = 4;
    }
  }
  else {
    fVar1 = *(float *)(iVar4 + 0x5a8);
    iVar6 = in_ECX[0x125];
    in_ECX[0x305] = (int)fVar1;
    in_ECX[0x307] =
// ===== 007bc030 FUN_007bc030

void FUN_007bc030(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_007b5570(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007ca410 FUN_007ca410

void FUN_007ca410(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float local_50 [2];
  float local_48;
  float local_40;
  float local_38;
  float local_2c;
  float local_24;
  float local_1c;
  float local_14;
  
  fVar1 = 1.0 / ((float)DAT_0110127c * 8.0);
  fVar2 = 1.0 / (float)DAT_0110127c;
  memset(local_50,0,0x40);
  local_50[0] = fVar1 * 0.5;
  local_48 = fVar1 * -0.5;
  local_40 = fVar1 * 1.5;
  local_38 = fVar1 * -1.5;
  local_2c = fVar2 * 0.5;
  local_24 = fVar2 * -0.5;
  local_1c = fVar2 * 1.5;
  local_14 = fVar2 * -1.5;
  FUN_00552e60(param_1,0x4b,local_50,4);
  return;
}



// ===== 007d0d10 FUN_007d0d10

void FUN_007d0d10(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007afa30();
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x984) = param_1;
  }
  return;
}



// ===== 007ec120 FUN_007ec120

void FUN_007ec120(void)

{
  FUN_007eb520();
  return;
}



// ===== 00818950 FUN_00818950

void FUN_00818950(void)

{
  if (DAT_019595dc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595dc)(1);
  }
  DAT_019595dc = (undefined4 *)0x0;
  return;
}



// ===== 0081e4e0 FUN_0081e4e0

void FUN_0081e4e0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        puVar2 = param_3;
        puVar3 = param_1;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0xe;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0081eec0 FUN_0081eec0

void FUN_0081eec0(void)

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



// ===== 0082f370 FUN_0082f370

void FUN_0082f370(void)

{
  if (DAT_01959678 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959678)(1);
  }
  DAT_01959678 = (undefined4 *)0x0;
  return;
}



// ===== 00830fa0 FUN_00830fa0

void FUN_00830fa0(int *param_1)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x58)) {
  case 1:
    FUN_00830e30();
    return;
  case 2:
    FUN_004f1940();
    return;
  case 3:
    FUN_008305f0();
    return;
  case 4:
    (**(code **)(*param_1 + 0x54))();
    return;
  case 5:
    FUN_00830280();
    return;
  case 6:
    FUN_00830730();
    return;
  case 7:
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    *(undefined1 *)((int)param_1 + 0x332) = 0;
    return;
  case 8:
    FUN_008308c0();
    return;
  case 9:
    FUN_0082fc50();
    return;
  case 10:
    FUN_007a96b0(0x3f800000);
  }
  return;
}



// ===== 00831900 FUN_00831900

void FUN_00831900(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [4];
  undefined1 local_40 [32];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    (**(code **)(*param_1 + 0x8c))(local_40);
    FUN_005cd520(auStack_44);
    uStack_5c = uStack_20;
    uStack_58 = uStack_1c;
    uStack_54 = uStack_18;
    uVar1 = FUN_004f2450(in_ECX + 0x60,&uStack_5c,auStack_50,1);
    (**(code **)(*param_1 + 0x278))(uVar1,7);
  }
  return;
}



// ===== 008478a0 FUN_008478a0

void FUN_008478a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x1f8;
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



// ===== 00856fe0 FUN_00856fe0

void FUN_00856fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00855400(param_1,param_2,param_3);
  return;
}



// ===== 0085a180 FUN_0085a180

int FUN_0085a180(int param_1,int param_2,undefined4 param_3)

{
  FUN_00859ac0(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// ===== 0085b760 FUN_0085b760

void FUN_0085b760(int *param_1)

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



// ===== 00863fa0 FUN_00863fa0

undefined4 FUN_00863fa0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00865bf0 FUN_00865bf0

undefined4 FUN_00865bf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008877f0 FUN_008877f0

void FUN_008877f0(void)

{
  if (DAT_01959d38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d38)(1);
  }
  DAT_01959d38 = (undefined4 *)0x0;
  return;
}



// ===== 0088c460 FUN_0088c460

void FUN_0088c460(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *in_ECX;
  undefined1 *puVar11;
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
  int *local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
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
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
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
  float local_74;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if ((((*(int *)(param_3 + 0x5a8) < 0) || (iVar7 = *(int *)(param_3 + 0x5f0), iVar7 < 1)) ||
      (*(int *)(param_2 + 0x98c) <= iVar7)) ||
     (*(int *)(iVar7 * 4 + *(int *)(param_2 + 0x988)) == -1)) {
    uVar9 = *(uint *)(param_1 + 0x4e4) & 0xffff;
    local_108 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
    local_104 = (&DAT_011e8cf4)[uVar9 * 2];
    iVar7 = *in_ECX;
    puVar11 = local_40;
  }
  else {
    local_108 = in_ECX;
// ===== 00899ed0 FUN_00899ed0

void FUN_00899ed0(void)

{
  if (DAT_01959d8c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d8c)(1);
  }
  DAT_01959d8c = (undefined4 *)0x0;
  return;
}



// ===== 008a6260 FUN_008a6260

undefined4 * FUN_008a6260(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 008a6610 FUN_008a6610

void FUN_008a6610(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int in_ECX;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *local_18;
  uint uStack_14;
  
  puVar5 = *(uint **)(in_ECX + 0x4c);
  if (puVar5 != *(uint **)(in_ECX + 0x50)) {
    local_18 = puVar5 + 2;
    puVar4 = puVar5 + 5;
    do {
      if (puVar5[2] == 0) {
        if (((&DAT_011e8cf4)[(puVar5[1] & 0xffff) * 2] == puVar5[1]) &&
           ((&DAT_011e8cf0)[(puVar5[1] & 0xffff) * 2] != 0)) {
          if ((((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) ||
              ((int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2] == (int *)0x0)) ||
             ((&DAT_011e8cf0)[(puVar5[1] & 0xffff) * 2] != param_1)) goto LAB_008a6741;
          (**(code **)(*(int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2] + 0x54))();
          *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(DAT_0126deec + 0x30);
          uStack_14 = uStack_14 & 0xffffff00;
          *(undefined4 *)(param_1 + 0x288) = 0;
          FUN_008a5c20(puVar4,*(undefined4 *)(in_ECX + 0x50),puVar5,param_1,param_1,uStack_14);
          *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -0x14;
        }
        else {
          puVar1 = *(uint **)(in_ECX + 0x50);
          if (puVar4 != puVar1) {
            puVar2 = local_18;
            puVar3 = puVar4;
            do {
              puVar2[-2] = *puVar3;
              puVar2[-1] = puVar2[4];
              *puVar2 = puVar2[5];
              puVar2[1] = puVar2[6];
              puVar2[2] = puVar2[7];
              puVar3 = puVar3 + 5;
              puVar2 = puVar2 + 5;
            } while (puVar3 != puVar1);
          }
          *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -0x14;
        }
      }
      else {
LAB_008a6741:
        puVar5 = puVar5 + 5;
        puVar4 = puVar4 + 5;
        local_18 = local_18 + 5;
      }
    } while (puVar5 != *(uint **)(in_ECX + 0x50));
  }
  return;
}



// ===== 008ad070 FUN_008ad070

void FUN_008ad070(void)

{
  if (DAT_01959df8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959df8)(1);
  }
  DAT_01959df8 = (undefined4 *)0x0;
  return;
}



// ===== 008baf10 FUN_008baf10

void FUN_008baf10(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  LONG LVar8;
  int in_ECX;
  undefined4 *puVar9;
  undefined1 auStack_b6 [2];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int *local_8c;
  int local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  int iStack_44;
  
  iStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e64380;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_88 = DAT_01279074 + 0x9c;
  local_84 = 0;
  FUN_00480c70(DAT_01106d90 ^ (uint)(auStack_b6 + -10));
  iVar4 = FUN_00480de0();
  do {
    if (iVar4 == 0) {
      if (0 < *(int *)(in_ECX + 0x54)) {
        iVar4 = **(int **)(in_ECX + 0x6c);
        iVar6 = 0;
        if (0 < *(int *)(in_ECX + 0x54)) {
          do {
            iVar7 = *(int *)(*(int *)(in_ECX + 0x6c) + iVar6 * 4);
            if (iVar7 < 2) {
              iVar2 = *(int *)(*(int *)(in_ECX + 0x5c) + iVar6 * 4);
              if ((*(char *)(iVar2 + 0x221) == '\0') && (*(char *)(iVar2 + 0x21a) == '\0')) {
                if (iVar7 < iVar4) {
                  do {
                    FUN_00467320();
                    iStack_44 = 3;
                    FUN_008ba230(0,3,&iStack_98,1,0xbff0000000000000);
                    iStack_44 = 0xffffffff;
                    if ((iStack_98 != 0) &&
                       (LVar8 = InterlockedDecrement((LONG *)(iStack_98 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                      FUN_00466680(iStack_98 + -4,DAT_011e86d8);
                    }
                    iVar4 = iVar4 + -1;
                  } while (*(int *)(*(int *)(in_ECX + 0x6c) + iVar6 * 4) < iVar4);
                }
                FUN_00467320();
                iStack_44 = 4;
                FUN_00455500(&iStack_90,&iStack_94);
                iStack_44 = CONCAT31(iStack_44._1_3_,6);
                if ((iStack_94 != 0) &&
                   (LVar8 = InterlockedDecrement((LONG *)(iStack_94 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(iStack_94 + -4,DAT_011e86d8);
                }
                FUN_008ba230(iVar2,3,&iStack_90,1,0xbff0000000000000);
                if (iVar6 != *(int *)(in_ECX + 0x54) + -1) {
                  iVar4 = iVar4 + -1;
                }
                iStack_44 = 0xffffffff;
                if ((iStack_90 != 0) &&
                   (LVar8 = InterlockedDecrement((LONG *)(iStack_90 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(iStack_90 + -4,DAT_011e86d8);
                }
              }
              else {
                iVar7 = iVar6;
// ===== 008f23a0 FUN_008f23a0

void FUN_008f23a0(float *param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5,
                 float param_6,float *param_7,float *param_8)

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
  
  fVar1 = *param_4;
  fVar3 = *param_5 - fVar1;
  fVar4 = param_5[1] - param_4[1];
  fVar5 = param_5[2] - param_4[2];
  fVar11 = param_2[2] * fVar4 - param_2[1] * fVar5;
  fVar2 = *param_2;
  fVar6 = fVar2 * fVar5 - param_2[2] * fVar3;
  fVar7 = param_2[1] * fVar3 - fVar2 * fVar4;
  fVar10 = fVar11 * fVar11 + fVar6 * fVar6 + fVar7 * fVar7;
  if (fVar10 <= 0.0) {
    *param_8 = fVar1;
    param_8[1] = param_4[1];
    param_8[2] = param_4[2];
  }
  else {
    fVar8 = param_1[1] - param_4[1];
    fVar9 = param_1[2] - param_4[2];
    fVar10 = (fVar6 * (fVar2 * fVar9 - param_2[2] * (*param_1 - fVar1)) +
              fVar11 * (param_2[2] * fVar8 - param_2[1] * fVar9) +
             fVar7 * (param_2[1] * (*param_1 - fVar1) - fVar2 * fVar8)) / fVar10;
    fVar1 = 0.0;
    if ((fVar10 < 0.0) || (fVar1 = 1.0, 1.0 < fVar10)) {
      fVar10 = fVar1;
    }
    *param_8 = fVar3 * fVar10;
    param_8[1] = fVar4 * fVar10;
    param_8[2] = fVar5 * fVar10;
    *param_8 = fVar3 * fVar10 + *param_4;
    param_8[1] = fVar4 * fVar10 + param_4[1];
    param_8[2] = fVar5 * fVar10 + param_4[2];
  }
  fVar3 = *param_8 - *param_1;
  fVar1 = param_8[1];
  fVar4 = fVar1 - param_1[1];
  fVar2 = param_8[2];
  fVar5 = fVar2 - param_1[2];
  fVar11 = -0.0 - (*param_2 * fVar3 + param_2[1] * fVar4 + param_2[2] * fVar5);
  fVar3 = *param_2 * fVar11 + fVar3;
  fVar4 = param_2[1] * fVar11 + fVar4;
  fVar5 = param_2[2] * fVar11 + fVar5;
  fVar11 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  if (param_6 < fVar11) {
    param_6 = param_6 / fVar11;
    fVar3 = fVar3 * param_6;
    fVar4 = fVar4 * param_6;
    fVar5 = fVar5 * param_6;
  }
  *param_7 = *param_8 - fVar3;
  param_7[1] = fVar1 - fVar4;
  param_7[2] = fVar2 - fVar5;
  return;
}



// ===== 008fbcc0 FUN_008fbcc0

void FUN_008fbcc0(void)

{
  int iVar1;
  wchar_t *_Src;
  int *in_ECX;
  wchar_t local_40 [31];
  undefined2 local_2;
  
  iVar1 = DAT_01959e38;
  if (DAT_01959e38 != 0) {
    FUN_008b92e0(in_ECX);
  }
  _Src = (wchar_t *)FUN_00592ba0(in_ECX + 0x89);
  memset(local_40,0,0x40);
  wcsncpy_s(local_40,0x20,_Src,0x1f);
  local_2 = 0;
  (**(code **)(*in_ECX + 0xb8))(local_40);
  if (iVar1 != 0) {
    FUN_008b92b0(in_ECX);
  }
  return;
}



// ===== 008ff8b0 FUN_008ff8b0

void FUN_008ff8b0(int param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xb8); puVar1 = puVar1 + 1) {
    piVar2 = (int *)*puVar1;
    if (*piVar2 == param_1) goto LAB_008ff8d4;
  }
  piVar2 = (int *)0x0;
LAB_008ff8d4:
  *(undefined8 *)(piVar2 + 0x22) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(piVar2 + 0x1e) = param_2;
  *(undefined8 *)(piVar2 + 0x20) = param_3;
  piVar2[0x14] = *param_4;
  piVar2[0x15] = param_4[1];
  piVar2[0x16] = param_4[2];
  piVar2[0x17] = param_4[3];
  return;
}



// ===== 0090dfc0 FUN_0090dfc0

void FUN_0090dfc0(void)

{
  int iVar1;
  
  iVar1 = 0x12;
  do {
    std::bad_alloc::ctor_dtor(0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 7;
  do {
    std::bad_alloc::ctor_dtor(0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 7;
  do {
    std::bad_alloc::ctor_dtor(0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (DAT_0195a1a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1a4)(1);
  }
  DAT_0195a1a4 = (undefined4 *)0x0;
  return;
}



// ===== 0090e2c0 FUN_0090e2c0

void FUN_0090e2c0(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    FUN_004e1d30(*(undefined4 *)(in_ECX + 0x288),0);
  }
  return;
}



// ===== 00910af0 FUN_00910af0

void FUN_00910af0(int param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
    iVar2 = 0;
  }
  uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar2 + 0x11c)) {
    iVar4 = 0;
  }
  *param_2 = 0;
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x20) == -1) {
      if (*(int *)(param_1 + 0x28) == -1) {
        iVar2 = FUN_007d5fb0(*(undefined4 *)(param_1 + 0x24));
        if (iVar2 != 0) {
          *(undefined1 *)param_2 = 1;
          cVar1 = FUN_0077ea20(*(undefined4 *)(param_1 + 0x24));
          if (cVar1 == '\0') {
            *(undefined1 *)((int)param_2 + 1) = 1;
          }
          if (*(int *)(iVar2 + 0x28) != 6) {
            *(undefined1 *)((int)param_2 + 2) = 1;
          }
        }
      }
      else {
        if (*(int *)(param_1 + 0x28) == 1) {
          iVar2 = FUN_007d5e30(0x12);
          *(bool *)param_2 = iVar2 != 0;
        }
        else {
          *(undefined1 *)param_2 = 1;
        }
        iVar2 = FUN_00940f80(*(undefined4 *)(param_1 + 0x28));
        *(int *)((int)param_2 + 4) = iVar2;
        if (iVar2 < 1) {
          *(undefined1 *)((int)param_2 + 3) = 1;
          return;
        }
      }
    }
    else {
      iVar2 = FUN_007d5e30(*(int *)(param_1 + 0x20));
      if (iVar2 != 0) {
        *(undefined1 *)param_2 = 1;
        cVar1 = FUN_0077ead0(*(undefined4 *)(param_1 + 0x20));
        if (cVar1 == '\0') {
          *(undefined1 *)((int)param_2 + 1) = 1;
          return;
        }
      }
    }
  }
  return;
}



// ===== 009134d0 FUN_009134d0

void FUN_009134d0(void)

{
  if (DAT_0195a1a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1a8)(1);
  }
  DAT_0195a1a8 = (undefined4 *)0x0;
  return;
}



// ===== 00915d20 FUN_00915d20

void FUN_00915d20(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int in_stack_00000040;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68098;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
    }
    FUN_00915a00(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if (iVar2 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x44)) {
      FUN_009153e0(&param_1,iVar2 + param_1 * 0x44,*(int *)(in_ECX + 8));
    }
  }
  if (in_stack_00000040 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_stack_00000040,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 009173c0 FUN_009173c0

void FUN_009173c0(int param_1)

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



// ===== 0091ab30 FUN_0091ab30

void FUN_0091ab30(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00918c50(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0091baa0 FUN_0091baa0

void FUN_0091baa0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x1d4);
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(float *)(in_ECX + 0xb8) = (float)*(double *)(DAT_0126deec + 0x30);
  *(undefined4 *)(in_ECX + 0xb0) = param_1;
  return;
}



// ===== 0091e040 FUN_0091e040

void FUN_0091e040(float param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_0078cdd0(in_ECX + 0xb4,*(undefined4 *)(in_ECX + 0xbc),*(undefined4 *)(in_ECX + 0xc0),&local_14
              );
  local_14 = param_1 + local_14;
  local_10 = local_10 + param_2;
  piVar2 = (int *)FUN_0091de90(local_c);
  if (*piVar2 != 0) {
    piVar1 = *(int **)(*piVar2 + 8);
    for (piVar2 = (int *)piVar2[1]; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      uVar3 = FUN_0078bd60(*(undefined4 *)(*piVar2 + 0x48));
      FUN_00789fc0(&local_14,&DAT_01102150,uVar3,*(undefined4 *)(in_ECX + 0xbc),
                   *(undefined4 *)(in_ECX + 0xc0),*(undefined4 *)(in_ECX + 0x18),0xbf800000);
    }
  }
  return;
}



// ===== 00922b40 FUN_00922b40

void FUN_00922b40(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  FUN_0049aff0(param_1 + 8);
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(char *)(in_ECX + 0xd) = (char)param_1[0xd];
  *(undefined1 *)((int)in_ECX + 0x35) = *(undefined1 *)((int)param_1 + 0x35);
  return;
}



// ===== 0093fcf0 FUN_0093fcf0

undefined4 FUN_0093fcf0(void)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)FUN_00964ba0();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if (((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar3 != 0)) &&
      (cVar1 = FUN_008c1480(), cVar1 == '\0')) &&
     ((cVar1 = FUN_008c13d0(0), cVar1 == '\0' &&
      ((*(char *)(iVar3 + 0xf8) != '\0' || (iVar3 = FUN_007aba10(), *(char *)(iVar3 + 0x6b) != '\0')
       ))))) {
    return 1;
  }
  return 0;
}



// ===== 00942ba0 FUN_00942ba0

bool FUN_00942ba0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00941220(param_1,0);
  return cVar1 != '\a';
}



// ===== 00976640 FUN_00976640

void FUN_00976640(void)

{
  int in_ECX;
  
  FUN_008c8890();
  *(undefined8 *)(in_ECX + 100) = 0;
  *(undefined8 *)(in_ECX + 0x6c) = 0;
  *(undefined2 *)(in_ECX + 0x74) = 0;
  *(undefined8 *)(in_ECX + 0x76) = 0;
  return;
}



// ===== 009899f6 FUN_009899f6

ulonglong FUN_009899f6(void)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint local_20;
  float fStack_1c;
  
  uVar1 = (ulonglong)ROUND(in_ST0);
  local_20 = (uint)uVar1;
  fStack_1c = (float)(uVar1 >> 0x20);
  fVar3 = (float)in_ST0;
  if ((local_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
    if ((int)fVar3 < 0) {
      uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
    }
    else {
      uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
      uVar1 = CONCAT44((int)fStack_1c - (uint)(local_20 < uVar2),local_20 - uVar2);
    }
  }
  return uVar1;
}



// ===== 0098b600 FUN_0098b600

void FUN_0098b600(undefined4 param_1)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
  local_3a = 0x11;
  local_38 = param_1;
  FUN_0098faf0(local_3c,8);
  return;
}



// ===== 0098cc90 FUN_0098cc90

void FUN_0098cc90(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 0xc <= puVar1))
    {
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



// ===== 00999640 FUN_00999640

void FUN_00999640(int *param_1)

{
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)param_1[2]);
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  FUN_00999580();
  return;
}



// ===== 0099a420 FUN_0099a420

undefined4 FUN_0099a420(int param_1,int *param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x10);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 0xc);
  if (piVar1 != piVar2) {
    do {
      if (*piVar1 == param_1) break;
      piVar1 = piVar1 + 10;
    } while (piVar1 != piVar2);
    if ((piVar1 != piVar2) && (piVar2 = piVar1 + 2, piVar2 != (int *)0x0)) {
      if (param_3 != piVar1[8]) goto LAB_0099a4a5;
      goto LAB_0099a465;
    }
  }
  piVar2 = (int *)FUN_0099a250(param_1);
  if (piVar2 == (int *)0x0) {
LAB_0099a4a5:
    LeaveCriticalSection(lpCriticalSection);
    return 2;
  }
  piVar2[6] = param_3;
LAB_0099a465:
  *piVar2 = *param_2;
  piVar2[1] = param_2[1];
  piVar2[2] = param_2[2];
  piVar2[3] = param_2[3];
  QueryPerformanceCounter((LARGE_INTEGER *)(piVar2 + 4));
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 0099b4e0 FUN_0099b4e0

undefined4 FUN_0099b4e0(void)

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



// ===== 0099c0d0 FUN_0099c0d0

undefined4 FUN_0099c0d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099bc80();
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



// ===== 0099d050 FUN_0099d050

undefined4 FUN_0099d050(int param_1,int param_2,int param_3)

{
  int in_ECX;
  int *piVar1;
  
  if (param_2 == param_3) {
    return 1;
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  do {
    if (piVar1[2] == param_1) {
      (**(code **)(*(int *)piVar1[1] + 4))(param_3,0);
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  return 1;
}



// ===== 009a1570 FUN_009a1570

void FUN_009a1570(undefined4 *param_1,undefined4 *param_2)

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



// ===== 009a3850 FUN_009a3850

undefined4 FUN_009a3850(void)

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



// ===== 009a4d60 FUN_009a4d60

undefined4 FUN_009a4d60(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4430();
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



// ===== 009a80c0 FUN_009a80c0

undefined4 * FUN_009a80c0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009a7d20(8);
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



// ===== 009a8380 FUN_009a8380

int FUN_009a8380(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  void *pvVar6;
  int *piVar7;
  int in_ECX;
  int *piVar8;
  uint uVar9;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  param_2 = param_2 + -8;
  piVar8 = (int *)(param_1 + 8);
  puVar1 = (uint *)(in_ECX + 0x10);
  if (uVar2 != 0) {
    pvVar6 = AK::MemoryMgr::Malloc(DAT_01106dd4,uVar2 * 4);
    *(void **)(in_ECX + 0x14) = pvVar6;
    *(void **)(in_ECX + 0x18) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      return 2;
    }
    *puVar1 = uVar2;
  }
  param_1 = 1;
  local_8 = 0;
  if (uVar2 != 0) {
    param_1 = 1;
    do {
      iVar3 = *piVar8;
      param_2 = param_2 + -4;
      piVar8 = piVar8 + 1;
      if (iVar3 == -1) {
        param_1 = 0xe;
        break;
      }
      piVar7 = (int *)FUN_0098cba0(iVar3);
      if (piVar7 == (int *)0x0) {
LAB_009a8481:
        param_1 = 2;
        break;
      }
      uVar9 = *(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14) >> 2;
      if ((*puVar1 <= uVar9) && ((cVar5 = FUN_009a7d20(8), cVar5 == '\0' || (*puVar1 <= uVar9)))) {
LAB_009a847a:
        (**(code **)(*piVar7 + 8))();
        goto LAB_009a8481;
      }
      puVar4 = *(undefined4 **)(in_ECX + 0x18);
      *(undefined4 **)(in_ECX + 0x18) = puVar4 + 1;
      if (puVar4 == (undefined4 *)0x0) goto LAB_009a847a;
      *puVar4 = piVar7;
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  if ((param_2 != 0) && (param_1 == 1)) {
    param_1 = 2;
  }
  return param_1;
}



// ===== 009a88a0 FUN_009a88a0

void FUN_009a88a0(uint *param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  uVar2 = *param_1;
  *(uint *)(in_ECX + 0x4c) = uVar2;
  puVar4 = (uint *)(in_ECX + 0x50);
  puVar3 = param_1;
  for (uVar1 = uVar2 >> 2; puVar3 = puVar3 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  uVar2 = *(uint *)(in_ECX + 0x4c);
  puVar3 = param_1 + 9;
  puVar4 = (uint *)(in_ECX + 0x70);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  return;
}



// ===== 009aa350 FUN_009aa350

undefined4 * FUN_009aa350(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009a9de0(4);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  return puVar1;
}



// ===== 009aab50 FUN_009aab50

void FUN_009aab50(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x24) = param_1;
  *(bool *)(in_ECX + 0x28) = param_1 == 0;
  return;
}



// ===== 009ab0b0 FUN_009ab0b0

undefined4 * FUN_009ab0b0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)FUN_009c7590(0x2c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar2 = &PTR_FUN_00f635e4;
  puVar2[8] = puVar2[8] & 0xffff0000;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[9] = 0;
  *(undefined1 *)(puVar2 + 10) = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x9c);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0xb4 + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0xb4 + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x130) = *(int *)(iVar1 + 0x130) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// ===== 009ab370 FUN_009ab370

void FUN_009ab370(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0xc);
  uStack_c = 0;
  puVar2 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_0098e850(param_3[4],param_2,*param_3,param_3[1],param_3[2],param_3[3],param_1);
  return;
}



// ===== 009afa70 FUN_009afa70

undefined4 FUN_009afa70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x14), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// ===== 009b00a0 FUN_009b00a0

undefined4 FUN_009b00a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009af9d0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0x1c <= puVar2)) {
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



// ===== 009b4080 FUN_009b4080

undefined4 FUN_009b4080(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  cVar1 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  if (iVar3 == -2) {
    *(bool *)(DAT_0195ae50 + 0x30) = cVar1 != '\0';
  }
  FUN_009b9b40(0,CONCAT31((int3)((uint)iVar2 >> 8),cVar1 != '\0'));
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + -1;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar3 == -1) {
    *param_1 = *param_1 + iVar2;
    *param_2 = *param_2 - iVar2;
    return 1;
  }
  uVar4 = FUN_009b9930(iVar3,0,*param_1,iVar2);
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 - iVar2;
  return uVar4;
}



// ===== 009b5cc0 FUN_009b5cc0

void FUN_009b5cc0(byte param_1)

{
  FUN_009b5ad0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009bb390 FUN_009bb390

undefined4 FUN_009bb390(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  if (4 < param_2) {
    return 2;
  }
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x50);
    for (uVar2 = param_2 * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
  }
  if ((int)param_2 < 4) {
    puVar1 = (undefined4 *)(in_ECX + (param_2 * 3 + 0x15) * 4);
    iVar3 = 4 - param_2;
    do {
      puVar1[-1] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 1;
}



// ===== 009c1cd0 FUN_009c1cd0

undefined4 FUN_009c1cd0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  piVar1 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  local_6 = *(undefined1 *)(in_ECX + 0x40);
  local_8 = 0;
  local_7 = 0;
  local_c = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
  local_18 = param_1;
  local_14 = param_2;
  local_10 = FUN_009a9740(in_ECX + 0x30);
  uVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
  (**(code **)(*piVar1 + 8))();
  return uVar2;
}



// ===== 009c33a0 FUN_009c33a0

void FUN_009c33a0(int *param_1)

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
  (**(code **)(iVar1 + 0x94))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c3a90 FUN_009c3a90

void FUN_009c3a90(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x88))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c50a0 FUN_009c50a0

/* WARNING: Removing unreachable block (ram,0x009c50bb) */

bool FUN_009c50a0(ushort param_1)

{
  int in_ECX;
  
  return ((int)*(char *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34)) & 1 << ((byte)param_1 & 7))
         != 0;
}



// ===== 009c7610 FUN_009c7610

void FUN_009c7610(void)

{
  return;
}



// ===== 009c79d0 FUN_009c79d0

/* WARNING: Removing unreachable block (ram,0x009c7a29) */

float10 FUN_009c79d0(uint param_1)

{
  float10 fVar1;
  
  fVar1 = ((float10)(float)(param_1 | 0x3f800000) - (float10)1.0) /
          ((float10)(float)(param_1 | 0x3f800000) + (float10)1.0);
  fVar1 = (fVar1 * fVar1 * (float10)0.33333334 + (float10)1.0) * fVar1;
  return (((float10)(param_1 >> 0x17 & 0xff) - (float10)127.0) * (float10)0.6931472 + fVar1 + fVar1)
         * (float10)0.4342945;
}



// ===== 009c8170 FUN_009c8170

void FUN_009c8170(int *param_1)

{
  int iVar1;
  int *in_EAX;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = param_1;
  *in_EAX = *in_ECX;
  in_EAX[1] = in_ECX[1];
  in_EAX[2] = in_ECX[2];
  in_EAX[3] = 0;
  in_EAX[4] = in_ECX[3];
  in_EAX[5] = in_ECX[4];
  in_EAX[6] = in_ECX[5];
  in_EAX[7] = 0;
  in_EAX[8] = in_ECX[6];
  in_EAX[9] = in_ECX[7];
  in_EAX[10] = in_ECX[8];
  in_EAX[0xb] = 0;
  in_EAX[0xc] = in_ECX[9];
  in_EAX[0xd] = in_ECX[10];
  in_EAX[0xe] = in_ECX[0xb];
  in_EAX[0xf] = 0;
  in_EAX[0x10] = -1;
  in_EAX[0x11] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x14] = -1;
  in_EAX[0x15] = 0;
  in_EAX[0x16] = 0;
  in_EAX[0x17] = 0;
  in_EAX[0x18] = -1;
  in_EAX[0x19] = 0;
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = -1;
  in_EAX[0x1d] = 0;
  in_EAX[0x1e] = 0;
  in_EAX[0x1f] = 0;
  if (param_1 != (int *)0x0) {
    piVar5 = in_EAX + 0x13;
    param_1 = (int *)0x4;
    do {
      iVar1 = *piVar4;
      if (iVar1 != -1) {
        iVar2 = 0;
        piVar3 = in_EAX;
        do {
          if (*piVar3 == iVar1) {
            in_EAX[iVar2 * 4 + 3] = piVar4[1];
            goto LAB_009c824b;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar2 < 4);
        piVar5[-3] = iVar1;
        piVar5[-2] = 0;
        *piVar5 = piVar4[1];
        piVar5 = piVar5 + 4;
      }
LAB_009c824b:
      piVar4 = piVar4 + 3;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}



// ===== 009c89f0 FUN_009c89f0

void FUN_009c89f0(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009cf4f0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c9130 FUN_009c9130

void FUN_009c9130(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        w__CIpow(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      w__CIpow(param_2);
    }
  }
  return;
}



// ===== 009c96d0 FUN_009c96d0

int FUN_009c96d0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009c96fc:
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
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009c96fc;
    }
  }
  return 0;
}



// ===== 009c99a0 FUN_009c99a0

int * FUN_009c99a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009c99bd:
      piVar2 = (int *)FUN_009c96d0();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
        return piVar2;
      }
      goto LAB_009c99bd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009cbb40 FUN_009cbb40

undefined4 FUN_009cbb40(uint param_1,undefined1 param_2,undefined4 *param_3)

{
  if (7 < param_1) {
    return 0x1f;
  }
  (&DAT_0195b090)[param_1 * 0x78] = param_2;
  if (param_3 != (undefined4 *)0x0) {
    (&DAT_0195b078)[param_1 * 0x1e] = *param_3;
    (&DAT_0195b07c)[param_1 * 0x1e] = param_3[1];
    (&DAT_0195b080)[param_1 * 0x1e] = param_3[2];
    (&DAT_0195b084)[param_1 * 0x1e] = param_3[3];
    (&DAT_0195b088)[param_1 * 0x1e] = param_3[4];
    (&DAT_0195b08c)[param_1 * 0x1e] = param_3[5];
  }
  return 1;
}



// ===== 009d54a0 FUN_009d54a0

void FUN_009d54a0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  *in_ECX = &PTR_FUN_00f65578;
  return;
}



// ===== 009d6880 FUN_009d6880

undefined4 FUN_009d6880(undefined4 *param_1)

{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  void *pvVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 local_24;
  undefined4 *local_18;
  undefined1 local_14 [12];
  undefined1 uStack_8;
  
  puVar3 = param_1;
  puVar1 = (uint *)(in_ECX + 0x38);
  local_24 = 0x2d;
  if ((*(int *)(in_ECX + 0x38) != 0) || (*(char *)(in_ECX + 0x3c) != '\0')) goto LAB_009d690d;
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(local_14);
  uStack_8 = *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xb0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(&local_18);
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x28))(in_ECX + 0x30,puVar1,0);
  if (iVar5 == 0x2e) {
    return 0x2e;
  }
  if (iVar5 != 2) {
    if (*puVar1 == 0) {
      if (*(char *)(in_ECX + 0x3c) != '\0') goto LAB_009d690d;
    }
    else {
      iVar5 = FUN_009d61a0();
      if (iVar5 == 1) {
LAB_009d690d:
        iVar5 = *(int *)(*(int *)(in_ECX + 0xc) + 100);
        local_18 = (undefined4 *)(iVar5 + 0x20);
        uVar10 = *(uint *)(iVar5 + 0x24);
        *(ushort *)(param_1 + 1) = *(byte *)(iVar5 + 0x24) & 0xf;
        uVar10 = uVar10 >> 10 & 0x1f;
        if ((*(char *)(in_ECX + 0x3c) != '\0') &&
           ((*puVar1 / (uint)*(ushort *)(in_ECX + 0x56)) * (uint)*(ushort *)(in_ECX + 0x54) <=
            (uint)*(ushort *)(param_1 + 2))) {
          local_24 = 0x11;
        }
        if (*puVar1 == 0) {
          *(undefined2 *)((int)param_1 + 6) = 0;
          return 0x11;
        }
        pvVar6 = AK::MemoryMgr::Malloc(DAT_01106f94,*(ushort *)(param_1 + 2) * uVar10);
        *(void **)(in_ECX + 0x78) = pvVar6;
        if (pvVar6 == (void *)0x0) {
          return 0x34;
        }
        iVar5 = *(ushort *)(in_ECX + 0x54) * uVar10;
        uVar2 = *(ushort *)(in_ECX + 0xc4);
        if (uVar2 != 0) {
          uVar7 = (uint)*(ushort *)(in_ECX + 0x56) - (uint)uVar2;
          puVar9 = *(undefined4 **)(in_ECX + 0x34);
          puVar11 = (undefined4 *)(uVar2 + 0x7c + in_ECX);
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          FUN_009d8660(in_ECX + 0x7c,pvVar6,1);
          *(uint *)(in_ECX + 0x38) =
               *(int *)(in_ECX + 0x38) +
               ((uint)*(ushort *)(in_ECX + 0xc4) - (uint)*(ushort *)(in_ECX + 0x56));
          *(uint *)(in_ECX + 0x34) =
// ===== 009dc0d0 FUN_009dc0d0

void FUN_009dc0d0(int *param_1,int *param_2,byte *param_3,uint *param_4)

{
  int in_ECX;
  uint uVar1;
  
  *param_1 = in_ECX + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x68) + 100);
  if (uVar1 < *(uint *)(in_ECX + 0x70)) {
    *param_4 = uVar1;
  }
  else {
    *param_4 = *(uint *)(in_ECX + 0x70);
  }
  *param_3 = ~(byte)(*(uint *)(in_ECX + 0x88) >> 3) & 1;
  if ((*(uint *)(in_ECX + 0x88) & 8) != 0) {
    uVar1 = *(int *)(in_ECX + 0x74) * *(int *)(in_ECX + 0x10);
    *(uint *)(in_ECX + 0x30) = uVar1 + *(uint *)(in_ECX + 0x58);
    *(uint *)(in_ECX + 0x34) =
         *(int *)(in_ECX + 0x5c) + (uint)CARRY4(uVar1,*(uint *)(in_ECX + 0x58));
    *(uint *)(in_ECX + 0x88) = *(uint *)(in_ECX + 0x88) & 0xfffffff7;
  }
  *param_2 = in_ECX + 0x28;
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x78);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x7c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
  return;
}



// ===== 009dd200 FUN_009dd200

void FUN_009dd200(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xcf) != -1) {
    *(char *)(in_ECX + 0xcf) = *(char *)(in_ECX + 0xcf) + -1;
  }
  if (*(char *)(in_ECX + 0xcf) == '\0') {
    *(undefined1 *)(in_ECX + 0xcf) = 0xff;
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0xa0);
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0xa4);
    FUN_009dc6e0();
    return;
  }
  uVar1 = *(uint *)(in_ECX + 0x60);
  *(uint *)(in_ECX + 0x60) = uVar1 + param_1;
  *(uint *)(in_ECX + 100) = *(int *)(in_ECX + 100) + (uint)CARRY4(uVar1,param_1);
  FUN_009dc6e0();
  return;
}



// ===== 009ddca0 FUN_009ddca0

int FUN_009ddca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  *param_4 = 0;
  if (*(int *)(in_ECX + 0x74) == -1) {
    thunk_FUN_0098e790(0x3f2);
    return 2;
  }
  iVar1 = FUN_009c7590(0xd8,DAT_0110c818);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_009dc170();
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x30))();
      if (iVar1 == 1) {
        iVar1 = FUN_009dd3d0(piVar2 + 2);
        if (iVar1 == 1) {
          *param_4 = piVar2;
          return 1;
        }
      }
      FUN_009db830();
      (**(code **)(piVar2[2] + 0x10))(1);
      AK::MemoryMgr::Free(DAT_0110c818,piVar2);
      *param_4 = 0;
      return iVar1;
    }
  }
  (**(code **)(*DAT_0195b450 + 8))(param_1);
  *param_4 = 0;
  return 0x34;
}



// ===== 009e2ce0 FUN_009e2ce0

uint FUN_009e2ce0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 & 1) == 0) {
    param_1 = param_1 + 1;
  }
  do {
    if (param_1 == 2) {
      return 2;
    }
    if ((param_1 & 1) != 0) {
      iVar1 = FUN_009899f6();
      iVar2 = 3;
      if (iVar1 + 1 < 4) {
        return param_1;
      }
      while ((int)param_1 % iVar2 != 0) {
        iVar2 = iVar2 + 2;
        if (iVar1 + 1 <= iVar2) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 2;
  } while( true );
}



// ===== 00a06630 FUN_00a06630

undefined4 FUN_00a06630(void)

{
  int in_ECX;
  
  FUN_009e2bc0();
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  return 1;
}



// ===== 00a3f450 FUN_00a3f450

int * FUN_00a3f450(int *param_1)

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
      FUN_00a49ce0(*in_ECX,uVar1 << 6,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar4 = FUN_00a49c70(param_1[1] << 6,0x15);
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
    puVar5 = (undefined4 *)(iVar2 + 100);
    puVar6 = (undefined4 *)(iVar3 + 0x6c);
    do {
      *(undefined2 *)(puVar5 + -0x19) = *(undefined2 *)(puVar6 + -0x1b);
      *(undefined2 *)((int)puVar5 + -0x62) = *(undefined2 *)((int)puVar6 + -0x6a);
      puVar5[-0x15] = puVar6[-0x17];
      puVar5[-0x14] = puVar6[-0x16];
      puVar5[-0x13] = puVar6[-0x15];
      puVar5[-0x12] = puVar6[-0x14];
      puVar5[-0x11] = puVar6[-0x13];
      puVar5[-0x10] = puVar6[-0x12];
      puVar5[-0xf] = puVar6[-0x11];
      puVar5[-0xe] = puVar6[-0x10];
      puVar5[-0xd] = puVar6[-0xf];
      puVar5[-0xc] = puVar6[-0xe];
      puVar5[-0xb] = puVar6[-0xd];
      puVar5[-10] = puVar6[-0xc];
      *(undefined2 *)(puVar5 + -9) = *(undefined2 *)(puVar6 + -0xb);
      *(undefined2 *)((int)puVar5 + -0x22) = *(undefined2 *)((int)puVar6 + -0x2a);
      puVar5[-5] = puVar6[-7];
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
      *(undefined2 *)(puVar5 + 7) = *(undefined2 *)(puVar6 + 5);
      *(undefined2 *)((int)puVar5 + 0x1e) = *(undefined2 *)((int)puVar6 + 0x16);
      puVar5[0xb] = puVar6[9];
      puVar5[0xc] = puVar6[10];
      puVar5[0xd] = puVar6[0xb];
      puVar5[0xe] = puVar6[0xc];
      puVar5[0xf] = puVar6[0xd];
      puVar5[0x10] = puVar6[0xe];
      puVar5[0x11] = puVar6[0xf];
      puVar5[0x12] = puVar6[0x10];
      puVar5[0x13] = puVar6[0x11];
      puVar5[0x14] = puVar6[0x12];
      puVar5[0x15] = puVar6[0x13];
      iVar7 = iVar7 + -1;
      puVar5[0x16] = puVar6[0x14];
      *(undefined2 *)(puVar5 + 0x17) = *(undefined2 *)(puVar6 + 0x15);
// ===== 00a4a3f0 FUN_00a4a3f0

void FUN_00a4a3f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0xc))("(null)",6);
    return;
  }
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(param_1);
  (**(code **)(iVar1 + 0xc))(param_1,uVar2);
  return;
}



// ===== 00a4d860 FUN_00a4d860

void FUN_00a4d860(void)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70(0x80,0x15);
  *in_ECX = _Dst;
  in_ECX[1] = 0;
  in_ECX[2] = 0xf;
  memset(_Dst,0,0x80);
  in_ECX[1] = in_ECX[1] & 0x80000000;
  return;
}



// ===== 00a59160 FUN_00a59160

void FUN_00a59160(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    FUN_00a4dbe0();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// ===== 00a6d450 FUN_00a6d450

int FUN_00a6d450(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x60 + *in_ECX;
}



// ===== 00a6d830 FUN_00a6d830

void FUN_00a6d830(uint param_1)

{
  uint extraout_ECX;
  uint uVar1;
  
  uVar1 = param_1;
  FUN_00a93fe0(param_1);
  FUN_00a93970(param_1);
  FUN_00a924e0(param_1);
  FUN_00a902e0(uVar1 & 0xffffff00);
  FUN_00a8db10(param_1);
  FUN_00a8aac0(param_1);
  FUN_00a73230(param_1);
  FUN_00a8a5e0(param_1);
  FUN_00af62a0(param_1);
  FUN_00a902e0(1);
  FUN_00a902e0(extraout_ECX & 0xffffff00);
  FUN_00a8a290(param_1);
  FUN_00a902e0(1);
  FUN_00a88aa0(param_1);
  FUN_00a88200(param_1);
  FUN_00a878a0(param_1);
  FUN_00a862c0(param_1);
  FUN_00a73450(param_1);
  FUN_00a842e0(param_1);
  FUN_00af4f30(param_1);
  FUN_00a82b80(param_1);
  FUN_00af4bb0(param_1,1,1);
  FUN_00af4220(param_1);
  FUN_00af33c0(param_1);
  FUN_00a824d0(param_1);
  FUN_00a81620(param_1);
  FUN_00a800d0(param_1);
  FUN_00a7e6e0(param_1);
  FUN_00af4bb0(param_1,5,3);
  FUN_00af4bb0(param_1,3,5);
  FUN_00a7d2c0(param_1);
  FUN_00a7bd40(param_1);
  FUN_00a79e80(param_1);
  FUN_00af2e40(param_1);
  FUN_00a77f20(param_1);
  FUN_00a76160(param_1);
  FUN_00a732c0(param_1);
  return;
}



// ===== 00a8e380 FUN_00a8e380

void FUN_00a8e380(uint param_1)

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
  uVar4 = param_1 * 0xc + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  in_ECX[2] = param_1 | 0x80000000;
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  return;
}



// ===== 00a977b0 FUN_00a977b0

void FUN_00a977b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &LAB_00a97660;
  uVar1 = param_3;
  FUN_00bd9080(param_2,"trianglesSubparts");
  FUN_00bd9080(param_1,"trianglesSubparts");
  FUN_00a976e0(uVar1,puVar2);
  puVar2 = &LAB_00a975e0;
  FUN_00bd9080(param_2,"shapesSubparts");
  FUN_00bd9080(param_1,"shapesSubparts");
  FUN_00a976e0(param_3,puVar2);
  return;
}



// ===== 00a98820 FUN_00a98820

void FUN_00a98820(int *param_1)

{
  int iVar1;
  
  FUN_00a4d860();
  iVar1 = 0;
  if (0 < param_1[1]) {
    do {
      FUN_00a4cc80(*(undefined4 *)(*param_1 + iVar1 * 8),*(undefined4 *)(*param_1 + 4 + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  return;
}



// ===== 00a9a7d0 FUN_00a9a7d0

void FUN_00a9a7d0(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_14 [8];
  
  if (DAT_01161af8 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar5 = "TYPE_CONE_LIMIT";
    FUN_00bd9210("TYPE_CONE_LIMIT",psVar2);
    FUN_00a50050();
    FUN_00a511c0(pcVar5,psVar2);
    DAT_01161af8 = local_14[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161af8;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"twistAxisInA");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"refAxisInB");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_3;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"angleMeasurementMode");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_4;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"minAngle");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_5;
  FUN_00bd90c0(*unaff_ESI,uVar1,"maxAngle");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = *unaff_ESI;
  *puVar4 = param_6;
  FUN_00bd90c0(uVar1,unaff_ESI[1],"angularLimitsTauFactor");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  *puVar4 = param_7;
  return;
}



// ===== 00aa2870 FUN_00aa2870

void FUN_00aa2870(int param_1,float param_2,float param_3)

{
  double dVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  float fVar11;
  undefined4 local_18;
  int local_10;
  float local_c;
  uint local_8;
  int local_4;
  
  pcVar10 = TlsGetValue_exref;
  dVar1 = (double)param_3;
  fVar11 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  if (1.0 / fVar11 <= param_3) {
    local_10 = 0;
    local_c = 0.0;
    local_8 = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_4 = piVar3[8];
    uVar8 = (int)param_2 * 4 + 0x10U & 0xfffffff0;
    uVar5 = local_4 + uVar8;
    if ((uint)piVar3[0xb] < uVar5) {
      local_4 = (**(code **)(*piVar3 + 0x14))(uVar8);
    }
    else {
      piVar3[8] = uVar5;
    }
    local_8 = (uint)param_2 | 0x80000000;
    local_10 = local_4;
    if ((int)((uint)param_2 & 0x3fffffff) < (int)param_2) {
      fVar11 = (float)(((uint)param_2 & 0x3fffffff) * 2);
      if ((int)fVar11 <= (int)param_2) {
        fVar11 = param_2;
      }
      FUN_00a4dbe0(&local_10,fVar11,4);
    }
    fVar11 = 0.0;
    local_c = param_2;
    param_3 = param_2;
    if (3 < (int)param_2) {
      param_3 = (float)(-param_1 + -8);
      iVar6 = ((int)param_2 - 4U >> 2) + 1;
      iVar9 = 8;
      fVar11 = (float)(iVar6 * 4);
      pfVar4 = (float *)(param_1 + 8);
      while( true ) {
        iVar9 = iVar9 + 0x10;
        *(float *)((int)pfVar4 + local_10 + (int)param_3) = ABS(pfVar4[-2]);
        *(float *)((int)pfVar4 + local_10 + -param_1 + -4) = ABS(pfVar4[-1]);
        *(float *)(local_10 + -0x10 + iVar9) = ABS(*pfVar4);
        iVar6 = iVar6 + -1;
        *(float *)((int)pfVar4 + local_10 + (4 - param_1)) = ABS(pfVar4[1]);
        pcVar10 = TlsGetValue_exref;
        if (iVar6 == 0) break;
        pfVar4 = pfVar4 + 4;
      }
    }
    while ((uint)fVar11 < (uint)param_2) {
      param_3 = ABS(*(float *)(param_1 + (int)fVar11 * 4));
      fVar11 = (float)((int)fVar11 + 1);
      *(float *)(local_10 + -4 + (int)fVar11 * 4) = param_3;
    }
    iVar6 = FUN_009899c0();
    uVar5 = iVar6 - 1;
    if ((int)param_2 <= (int)uVar5) {
      uVar5 = (int)param_2 - 1;
// ===== 00aa45a0 FUN_00aa45a0

void FUN_00aa45a0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x184) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x184) + 0xc))();
    puVar1 = *(undefined4 **)(in_ECX + 0x184);
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(int *)(in_ECX + 0x184) = param_1;
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}



// ===== 00aa4660 FUN_00aa4660

void FUN_00aa4660(void)

{
  FUN_00ac8ce0();
  return;
}



// ===== 00aae500 FUN_00aae500

void FUN_00aae500(int *param_1)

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



// ===== 00abd0a0 FUN_00abd0a0

void FUN_00abd0a0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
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
  
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_50 = *param_4;
  local_4c = param_4[1];
  local_48 = param_4[2];
  local_44 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_40 = param_4[4];
  local_3c = param_4[5];
  local_38 = param_4[6];
  local_34 = param_4[7];
  local_20 = *puVar1;
  local_1c = puVar1[1];
  FUN_00be0c60(&local_50,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}



// ===== 00acf250 FUN_00acf250

void FUN_00acf250(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  code *pcVar18;
  int *local_128;
  int *local_124;
  char *local_120;
  int *local_118;
  int *local_114;
  int *local_110;
  undefined4 *puStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  int local_fc;
  char local_f5;
  int *local_f4;
  int *local_f0;
  int local_ec;
  int *local_e8 [2];
  int local_e0 [2];
  int *local_d8;
  int *local_d4;
  int local_d0;
  int local_cc [32];
  undefined1 *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [64];
  
  iVar10 = *(int *)(param_1 + 0x50);
  piVar8 = TlsGetValue(DAT_0195b754);
  local_e0[0] = piVar8[8];
  uVar15 = iVar10 * 4 + 0x10U & 0xfffffff0;
  uVar16 = local_e0[0] + uVar15;
  if ((uint)piVar8[0xb] < uVar16) {
    local_e0[0] = (**(code **)(*piVar8 + 0x14))(uVar15);
  }
  else {
    piVar8[8] = uVar16;
  }
  FUN_00bdaa50(local_e0,*(undefined4 *)(param_1 + 0x50));
  FUN_00ad15d0(&local_f5,local_e8);
  iVar10 = local_e0[0];
  if (local_f5 != '\0') {
    *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xf3;
    piVar8 = TlsGetValue(DAT_0195b754);
    piVar8[8] = iVar10;
    if (iVar10 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar10);
      return;
    }
    return;
  }
  local_d8 = local_cc;
  local_d4 = (int *)0x0;
  local_d0 = -0x7fffffe0;
  FUN_00bdab80(&local_d8);
  piVar8 = local_d4;
  piVar9 = TlsGetValue(DAT_0195b754);
  local_120 = (char *)piVar9[8];
  uVar16 = (int)piVar8 + 0x11U & 0xfffffff0;
// ===== 00acff90 FUN_00acff90

void FUN_00acff90(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  char local_4;
  
  bVar5 = *(byte *)(param_2 + 0x28) & 3;
  if (bVar5 == 0) {
    piVar8 = (int *)(param_1 + 0x34);
  }
  else {
    piVar8 = (int *)(param_1 + 0x28);
  }
  *(byte *)(param_2 + 0x27) = *(byte *)(param_2 + 0x27) & 0xfc;
  iVar3 = piVar8[1];
  FUN_00acf250(param_2,param_1,piVar8,0);
  bVar1 = *(byte *)(param_2 + 0x28);
  if (iVar3 < piVar8[1]) {
    iVar7 = iVar3;
    do {
      iVar4 = *(int *)(*piVar8 + iVar7 * 4);
      bVar2 = *(byte *)(iVar4 + 0x28);
      *(byte *)(iVar4 + 0x28) = bVar2 & 0xf0 | bVar5 * '\x04' | bVar5;
      if (((bVar5 != 0) && ((bVar1 >> 2 & 3) == 0)) &&
         (*(byte *)(iVar4 + 0x28) = bVar2 & 0xf0 | bVar5, *(short *)(iVar4 + 0x22) == -1)) {
        *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
          FUN_00a4dc60((int *)(param_1 + 0x40),4);
        }
        *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar4;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
      local_4 = (char)iVar3;
      cVar6 = (char)iVar7;
      iVar7 = iVar7 + 1;
      *(char *)(iVar4 + 0x24) = (*(char *)(param_2 + 0x24) - local_4) + cVar6;
    } while (iVar7 < piVar8[1]);
  }
  return;
}



// ===== 00adfc50 FUN_00adfc50

undefined4 FUN_00adfc50(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 5;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x10 + param_2) = 1;
  *(undefined1 *)(in_ECX + 0x13 + param_2) = 1;
  return uVar2;
}



// ===== 00ae02f0 FUN_00ae02f0

undefined4 FUN_00ae02f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  FUN_00b3c030(param_1 + 0xb0,param_3);
  FUN_00b3c030(param_2 + 0xb0,param_3);
  uVar1 = FUN_00ae01d0(local_30);
  FUN_00ae0260(local_20);
  *(undefined1 *)(in_ECX + 0x18) = 1;
  *(undefined1 *)(in_ECX + 0x19) = 1;
  return uVar1;
}



// ===== 00ae5470 FUN_00ae5470

float10 FUN_00ae5470(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_EAX;
  undefined4 *in_ECX;
  float10 fVar1;
  float10 fVar2;
  float local_70;
  float local_6c;
  int local_68;
  undefined1 local_60 [32];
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
  
  local_6c = 0.001;
  fVar1 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
  local_70 = (float)fVar1;
  *in_EAX = *in_ECX;
  local_68 = 0;
  in_EAX[1] = in_ECX[1];
  in_EAX[2] = in_ECX[2];
  in_EAX[3] = in_ECX[3];
  in_EAX[4] = in_ECX[4];
  in_EAX[5] = in_ECX[5];
  in_EAX[6] = in_ECX[6];
  in_EAX[7] = in_ECX[7];
  in_EAX[8] = in_ECX[8];
  in_EAX[9] = in_ECX[9];
  in_EAX[10] = in_ECX[10];
  in_EAX[0xb] = in_ECX[0xb];
  if (0 < param_4) {
    while( true ) {
      local_40 = *in_EAX;
      local_3c = in_EAX[1];
      local_38 = in_EAX[2];
      local_34 = in_EAX[3];
      local_30 = in_EAX[4];
      local_2c = in_EAX[5];
      local_28 = in_EAX[6];
      local_24 = in_EAX[7];
      local_20 = in_EAX[8];
      local_1c = in_EAX[9];
      local_18 = in_EAX[10];
      local_14 = in_EAX[0xb];
      FUN_00ae4c70(param_1,param_2,param_3,0x38d1b717,local_60);
      fVar1 = (float10)FUN_00ae5120(param_1,param_2,param_3,local_6c,local_60,param_4);
      local_6c = (float)fVar1;
      if (local_6c < 0.0) break;
      FUN_00ae4e60(local_6c);
      fVar1 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
      fVar2 = (float10)(float)fVar1;
      if ((float10)local_70 < fVar2) {
        *in_EAX = local_40;
        in_EAX[1] = local_3c;
        in_EAX[2] = local_38;
        in_EAX[3] = local_34;
        in_EAX[4] = local_30;
        in_EAX[5] = local_2c;
        in_EAX[6] = local_28;
        in_EAX[7] = local_24;
        in_EAX[8] = local_20;
        in_EAX[9] = local_1c;
        in_EAX[10] = local_18;
        in_EAX[0xb] = local_14;
        return (float10)local_70;
      }
      if (local_6c < 1.1920929e-06) {
        return fVar2;
      }
// ===== 00ae9230 FUN_00ae9230

void FUN_00ae9230(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_00aedbb0(&local_88,*(undefined4 *)(param_1 + 0x20),&local_70);
  return;
}



// ===== 00aea120 FUN_00aea120

undefined4 FUN_00aea120(float *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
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
  int in_ECX;
  float *pfVar16;
  byte bVar17;
  int iVar18;
  byte bVar19;
  byte bVar20;
  float *local_6c;
  
  fVar2 = *param_1 + param_1[4];
  iVar18 = *(int *)(in_ECX + 0x10) + -1;
  local_6c = (float *)(in_ECX + 0x20);
  fVar3 = param_1[5] + param_1[1];
  bVar1 = 0xf;
  fVar4 = param_1[6] + param_1[2];
  fVar5 = param_1[4] - *param_1;
  fVar6 = param_1[5] - param_1[1];
  fVar7 = param_1[6] - param_1[2];
  if (-1 < iVar18) {
    pfVar16 = (float *)(in_ECX + 0x240);
    do {
      fVar15 = fVar7 * *pfVar16 + pfVar16[-4] * fVar6 + pfVar16[-8] * fVar5 + pfVar16[4];
      fVar14 = pfVar16[1] * fVar7 + pfVar16[-3] * fVar6 + pfVar16[-7] * fVar5 + pfVar16[5];
      fVar13 = pfVar16[2] * fVar7 + pfVar16[-2] * fVar6 + pfVar16[-6] * fVar5 + pfVar16[6];
      fVar12 = pfVar16[3] * fVar7 + pfVar16[-1] * fVar6 + pfVar16[-5] * fVar5 + pfVar16[7];
      fVar11 = pfVar16[-0x80] * fVar4 + *local_6c * fVar2 + pfVar16[-0x84] * fVar3 + pfVar16[-0x7c];
      fVar10 = pfVar16[-0x7f] * fVar4 + pfVar16[-0x83] * fVar3 + pfVar16[-0x87] * fVar2 +
               pfVar16[-0x7b];
      fVar9 = pfVar16[-0x7e] * fVar4 + pfVar16[-0x82] * fVar3 + pfVar16[-0x86] * fVar2 +
              pfVar16[-0x7a];
      fVar8 = pfVar16[-0x7d] * fVar4 + pfVar16[-0x81] * fVar3 + pfVar16[-0x85] * fVar2 +
              pfVar16[-0x79];
      if (0.0 <= fVar11 - fVar15) {
        bVar20 = 0;
      }
      else {
        bVar20 = 8;
      }
      if (0.0 <= fVar10 - fVar14) {
        bVar19 = 0;
      }
      else {
        bVar19 = 4;
      }
      if (0.0 <= fVar9 - fVar13) {
        bVar17 = 0;
      }
      else {
        bVar17 = 2;
      }
      if ((byte)(fVar8 - fVar12 < 0.0 | bVar17 | bVar19 | bVar20) != 0xf) {
        return 0;
      }
      if (0.0 <= fVar11 + fVar15) {
        bVar20 = 0;
      }
      else {
        bVar20 = 8;
      }
      if (0.0 <= fVar14 + fVar10) {
        bVar19 = 0;
      }
// ===== 00b070f0 FUN_00b070f0

void FUN_00b070f0(int *param_1,int param_2)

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
  int iVar11;
  float *in_ECX;
  float *in_EDX;
  float *unaff_ESI;
  int iVar12;
  
  fVar1 = in_ECX[4] - *in_ECX;
  fVar2 = in_ECX[5] - in_ECX[1];
  fVar3 = in_ECX[6] - in_ECX[2];
  fVar4 = in_ECX[4] - *in_EDX;
  fVar5 = in_ECX[5] - in_EDX[1];
  fVar6 = in_ECX[6] - in_EDX[2];
  fVar7 = *in_ECX - *in_EDX;
  fVar8 = in_ECX[1] - in_EDX[1];
  fVar9 = in_ECX[2] - in_EDX[2];
  if (0.0 <= fVar6 * fVar3 + fVar4 * fVar1 + fVar2 * fVar5) {
    iVar12 = 0;
  }
  else {
    iVar12 = 8;
  }
  if (0.0 <= fVar2 * fVar8 + fVar1 * fVar7 + fVar3 * fVar9) {
    iVar11 = 0;
  }
  else {
    iVar11 = 8;
  }
  if (iVar12 != iVar11) {
    fVar10 = fVar5 * fVar9 - fVar8 * fVar6;
    fVar6 = fVar6 * fVar7 - fVar9 * fVar4;
    fVar4 = fVar4 * fVar8 - fVar5 * fVar7;
    if (param_2 == 8) {
      *unaff_ESI = fVar4 * fVar2 - fVar6 * fVar3;
      unaff_ESI[1] = fVar10 * fVar3 - fVar1 * fVar4;
      unaff_ESI[2] = fVar6 * fVar1 - fVar10 * fVar2;
      unaff_ESI[3] = 0.0;
      return;
    }
    *unaff_ESI = fVar6 * fVar3 - fVar4 * fVar2;
    unaff_ESI[1] = fVar4 * fVar1 - fVar10 * fVar3;
    unaff_ESI[2] = fVar2 * fVar10 - fVar6 * fVar1;
    unaff_ESI[3] = 0.0;
    return;
  }
  if (iVar12 != 0) {
    *in_ECX = in_ECX[4];
    in_ECX[1] = in_ECX[5];
    in_ECX[2] = in_ECX[6];
    in_ECX[3] = in_ECX[7];
    in_ECX[0x10] = in_ECX[0x14];
    in_ECX[0x11] = in_ECX[0x15];
    in_ECX[0x12] = in_ECX[0x16];
    in_ECX[0x13] = in_ECX[0x17];
  }
  *param_1 = *param_1 + -1;
  if (param_2 == 8) {
    *unaff_ESI = *in_EDX - *in_ECX;
    unaff_ESI[1] = in_EDX[1] - in_ECX[1];
    unaff_ESI[2] = in_EDX[2] - in_ECX[2];
    unaff_ESI[3] = in_EDX[3] - in_ECX[3];
    return;
  }
  *unaff_ESI = *in_ECX - *in_EDX;
  unaff_ESI[1] = in_ECX[1] - in_EDX[1];
  unaff_ESI[2] = in_ECX[2] - in_EDX[2];
  unaff_ESI[3] = in_ECX[3] - in_EDX[3];
// ===== 00b0c840 FUN_00b0c840

byte FUN_00b0c840(int param_1)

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
  float fVar38;
  byte bVar39;
  int in_EAX;
  byte bVar40;
  float *pfVar41;
  byte bVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *unaff_EDI;
  float10 fVar46;
  
  bVar39 = *(byte *)(in_EAX + 7);
  pfVar44 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar41 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  pfVar43 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  *unaff_EDI = *(float *)((uint)bVar39 + param_1);
  pfVar45 = (float *)((uint)bVar39 + param_1);
  unaff_EDI[1] = pfVar45[1];
  unaff_EDI[2] = pfVar45[2];
  unaff_EDI[3] = pfVar45[3];
  unaff_EDI[4] = *pfVar44 - *pfVar45;
  unaff_EDI[5] = pfVar44[1] - pfVar45[1];
  unaff_EDI[6] = pfVar44[2] - pfVar45[2];
  unaff_EDI[7] = pfVar44[3] - pfVar45[3];
  fVar28 = *pfVar43 - *pfVar41;
  fVar29 = pfVar43[1] - pfVar41[1];
  fVar30 = pfVar43[2] - pfVar41[2];
  fVar31 = *pfVar44 - *pfVar43;
  fVar32 = pfVar44[1] - pfVar43[1];
  fVar33 = pfVar44[2] - pfVar43[2];
  fVar1 = *pfVar41;
  fVar2 = *pfVar44;
  fVar3 = pfVar41[1];
  fVar4 = pfVar44[1];
  fVar5 = pfVar41[2];
  fVar6 = pfVar44[2];
  fVar36 = fVar29 * fVar33 - fVar30 * fVar32;
  fVar35 = fVar31 * fVar30 - fVar33 * fVar28;
// ===== 00b11cd0 FUN_00b11cd0

void FUN_00b11cd0(int param_1,int param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_00b3d020(unaff_ESI,in_EAX);
  FUN_00b09ac0(param_1,param_2,&local_50,&local_60);
  fVar3 = local_5c;
  fVar2 = local_60;
  *unaff_EDI = local_5c * unaff_ESI[4] + local_60 * *unaff_ESI + local_58 * unaff_ESI[8];
  unaff_EDI[1] = unaff_ESI[9] * local_58 + unaff_ESI[1] * local_60 + unaff_ESI[5] * local_5c;
  unaff_EDI[2] = unaff_ESI[10] * local_58 + unaff_ESI[2] * local_60 + unaff_ESI[6] * local_5c;
  unaff_EDI[3] = 0.0;
  if (*param_3 == 1) {
    local_60 = (float)param_3[8];
    local_5c = (float)param_3[9];
    fVar1 = (float)param_3[10];
  }
  else if (param_3[1] == 1) {
    local_60 = local_54 * local_60 + (float)param_3[0x28];
    local_5c = local_54 * local_5c + (float)param_3[0x29];
    fVar1 = local_54 * local_58 + (float)param_3[0x2a];
  }
  else {
    local_60 = (float)param_3[0x4c];
    local_5c = (float)param_3[0x4d];
    fVar1 = (float)param_3[0x4e];
  }
  local_20 = (local_60 - local_54 * fVar2) - local_20;
  local_1c = (local_5c - local_54 * fVar3) - local_1c;
  local_18 = (fVar1 - local_54 * local_58) - local_18;
  *param_4 = local_1c * local_4c + local_20 * local_50 + local_18 * local_48;
  param_4[1] = local_38 * local_18 + local_40 * local_20 + local_3c * local_1c;
  param_4[2] = local_30 * local_20 + local_2c * local_1c + local_28 * local_18;
  param_4[3] = 0.0;
  unaff_EDI[3] = (local_54 - *(float *)(param_1 + 0x10)) - *(float *)(param_2 + 0x10);
  return;
}



// ===== 00b15950 FUN_00b15950

void FUN_00b15950(undefined4 *param_1)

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



// ===== 00b17ce0 FUN_00b17ce0

void FUN_00b17ce0(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00b17860();
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[3] = param_2[3];
  puVar2[4] = param_2[4];
  puVar2[5] = param_2[5];
  puVar2[6] = param_2[6];
  puVar2[7] = param_2[7];
  puVar2[8] = param_2[8];
  puVar2[9] = param_2[9];
  puVar2[10] = param_2[10];
  puVar2[0xb] = param_2[0xb];
  puVar2[0xc] = param_2[0xc];
  puVar2[0xd] = param_2[0xd];
  puVar2[0xe] = param_2[0xe];
  puVar2[0xf] = param_2[0xf];
  puVar2[0x10] = param_2[0x10];
  puVar2[0x11] = param_2[0x11];
  puVar2[0x12] = param_2[0x12];
  puVar2[0x13] = param_2[0x13];
  puVar2[0x14] = param_2[0x14];
  puVar2[0x15] = param_2[0x15];
  puVar2[0x16] = param_2[0x16];
  puVar2[0x17] = param_2[0x17];
  puVar2[0x18] = param_2[0x18];
  puVar2[0x19] = param_2[0x19];
  puVar2[0x1a] = param_2[0x1a];
  puVar2[0x1b] = param_2[0x1b];
  puVar2[0x1c] = param_2[0x1c];
  puVar2[0x1d] = param_2[0x1d];
  puVar2[0x1e] = param_2[0x1e];
  puVar2[0x1f] = param_2[0x1f];
  uVar1 = *(ushort *)((int)puVar2 + 10);
  *(undefined4 **)(*(int *)(puVar2[5] + 0x24) + (uint)*(ushort *)(puVar2 + 2) * 8) = puVar2;
  *(undefined4 **)(*(int *)(puVar2[6] + 0x24) + (uint)uVar1 * 8) = puVar2;
  return;
}



// ===== 00b28f10 FUN_00b28f10

undefined4 FUN_00b28f10(int *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float *pfVar1;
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
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float *pfVar35;
  
  iVar27 = *param_1;
  pfVar1 = (float *)((int)param_4 * 0x10 + iVar27);
  pfVar2 = (float *)((int)param_3 * 0x10 + iVar27);
  pfVar35 = (float *)((int)param_2 * 0x10 + iVar27);
  fVar28 = *(float *)((int)param_3 * 0x10 + 4 + iVar27) * pfVar1[2] - pfVar2[2] * pfVar1[1];
  fVar29 = pfVar2[2] * *pfVar1 - *pfVar2 * pfVar1[2];
  fVar30 = pfVar1[1] * *pfVar2 - pfVar2[1] * *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar35[2];
  fVar5 = pfVar1[2];
  fVar6 = pfVar35[1];
  fVar7 = pfVar1[2];
  fVar8 = *pfVar35;
  fVar9 = *pfVar1;
  fVar10 = pfVar35[2];
  fVar11 = *pfVar1;
  fVar12 = pfVar35[1];
  fVar13 = pfVar1[1];
  fVar14 = *pfVar35;
  fVar15 = pfVar35[1];
  fVar16 = pfVar2[2];
  fVar17 = pfVar35[2];
  fVar18 = pfVar2[1];
  fVar19 = *pfVar2;
  fVar20 = pfVar35[2];
  fVar21 = pfVar2[2];
  fVar22 = *pfVar35;
  fVar23 = pfVar2[1];
  fVar24 = *pfVar35;
  fVar25 = *pfVar2;
  fVar26 = pfVar35[1];
  fVar31 = fVar29 * pfVar35[1] + fVar28 * *pfVar35 + fVar30 * pfVar35[2];
  if (ABS(fVar31) < 1.1920929e-07) {
    return 1;
  }
  fVar32 = -pfVar35[3];
  fVar33 = -pfVar2[3];
  fVar34 = -pfVar1[3];
  param_5[4] = param_2;
  param_5[5] = param_3;
// ===== 00b34350 FUN_00b34350

/* WARNING: Removing unreachable block (ram,0x00b3437a) */

void FUN_00b34350(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = in_ECX + 4;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000080;
  in_ECX[2] = 0;
  return;
}



// ===== 00b39a80 FUN_00b39a80

void FUN_00b39a80(undefined1 *param_1,int param_2,int param_3,char *param_4,char *param_5,
                 char *param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
  sVar1 = **(short **)(param_2 + 0x10);
  sVar2 = **(short **)(param_2 + 0x14);
  sVar3 = **(short **)(param_2 + 0x18);
  sVar4 = **(short **)(param_3 + 0x10);
  sVar5 = **(short **)(param_3 + 0x14);
  sVar6 = **(short **)(param_3 + 0x18);
  *param_1 = 1;
  if (sVar1 == sVar4) {
    if ((sVar2 == sVar5) || (sVar2 == sVar6)) {
      if (*param_4 != '\0') {
        *param_1 = 0;
      }
      *param_4 = '\x01';
    }
    if ((sVar3 == sVar5) || (sVar3 == sVar6)) {
      if (*param_5 != '\0') {
        *param_1 = 0;
      }
      *param_5 = '\x01';
    }
  }
  if (sVar1 == sVar5) {
    if (sVar2 == sVar6) {
      if (*param_4 != '\0') {
        *param_1 = 0;
      }
      *param_4 = '\x01';
    }
    if (sVar3 == sVar6) {
      if (*param_5 != '\0') {
        *param_1 = 0;
      }
      *param_5 = '\x01';
    }
  }
  if (((sVar2 == sVar4) && ((sVar3 == sVar5 || (sVar3 == sVar6)))) ||
     ((sVar2 == sVar5 && (sVar3 == sVar6)))) {
    if (*param_6 != '\0') {
      *param_1 = 0;
    }
    *param_6 = '\x01';
  }
  return;
}



// ===== 00b3a270 FUN_00b3a270

void FUN_00b3a270(void)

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
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float *in_ECX;
  float10 fVar17;
  float local_34;
  
  pfVar13 = (float *)in_ECX[8];
  pfVar14 = (float *)in_ECX[0xc];
  pfVar15 = (float *)in_ECX[4];
  fVar1 = *pfVar15;
  fVar2 = *pfVar13;
  fVar3 = pfVar15[1];
  fVar4 = pfVar13[1];
  fVar5 = pfVar15[2];
  fVar6 = pfVar13[2];
  fVar7 = *pfVar13;
  fVar8 = *pfVar14;
  fVar9 = pfVar13[1];
  fVar10 = pfVar14[1];
  fVar11 = pfVar13[2];
  fVar12 = pfVar14[2];
  fVar16 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *in_ECX = fVar16;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  in_ECX[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar3 - fVar4) * (fVar7 - fVar8);
  in_ECX[2] = fVar1;
  in_ECX[3] = 0.0;
  if (fVar1 * fVar1 + fVar16 * fVar16 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar17 = (float10)_CIsqrt();
    local_34 = 1.0 / (float)fVar17;
  }
  *in_ECX = local_34 * fVar16;
  in_ECX[1] = local_34 * fVar5;
  in_ECX[2] = local_34 * fVar1;
  in_ECX[3] = local_34 * 0.0;
  in_ECX[0x10] = pfVar15[1] * local_34 * fVar5 + *pfVar15 * local_34 * fVar16 +
                 pfVar15[2] * local_34 * fVar1;
  return;
}



// ===== 00b3e7f0 FUN_00b3e7f0

void FUN_00b3e7f0(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 local_b0;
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
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  FUN_00b42520(in_ECX + 4);
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_84 = 0;
  local_b0 = in_ECX[8];
  local_9c = in_ECX[9];
  local_88 = in_ECX[10];
  FUN_00b41d70(local_40,&local_b0);
  local_4c = in_ECX[1];
  local_50 = *in_ECX;
  local_48 = in_ECX[2];
  local_44 = in_ECX[3];
  FUN_00b3cc20(param_1);
  return;
}



// ===== 00b47b60 FUN_00b47b60

void FUN_00b47b60(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    piVar2 = *(int **)(in_ECX + 0x18);
    while (*piVar2 != param_1) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (*(int *)(in_ECX + 0x1c) <= iVar1) {
        return;
      }
    }
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
    *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar1 * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x1c) * 4);
    TlsGetValue(DAT_0195b754);
    FUN_00a49f00(param_1);
  }
  return;
}



// ===== 00b53230 FUN_00b53230

void FUN_00b53230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_00ac27d0();
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x50))(param_1,param_2,param_3);
  return;
}



// ===== 00b532f0 FUN_00b532f0

void FUN_00b532f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  FUN_00b3c030(*(int *)(in_ECX + 0x18) + 0xb0,param_1);
  FUN_00b3c030(iVar1 + 0xb0,param_2);
  fVar2 = (float10)_CIsqrt();
  *(float *)(in_ECX + 0x50) = (float)fVar2;
  return;
}



// ===== 00b5de40 FUN_00b5de40

void FUN_00b5de40(void)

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



// ===== 00b68050 FUN_00b68050

void FUN_00b68050(undefined1 param_1)

{
  FUN_00b1dc30(0,&param_1,1);
  FUN_00ac1810();
  return;
}



// ===== 00b68070 FUN_00b68070

void FUN_00b68070(void)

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



// ===== 00b7c678 FUN_00b7c678

int FUN_00b7c678(void)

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
  local_24[1] = L"XuiImagePresenter";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7b1c6;
  local_10 = FUN_00b7b21f;
  local_24[3] = (wchar_t *)&LAB_00b76367;
  local_c = FUN_00b77627(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987220);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7e4ff FUN_00b7e4ff

void FUN_00b7e4ff(int param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00b7e0dd(param_2,*(int *)(param_1 + 0x18));
    FUN_00b7adf4(*(undefined4 *)(param_1 + 0x18),local_18);
  }
  return;
}



// ===== 00b7fdd0 FUN_00b7fdd0

void FUN_00b7fdd0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x805);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b7fe0a FUN_00b7fe0a

void FUN_00b7fe0a(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b80d0c FUN_00b80d0c

undefined4 FUN_00b80d0c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871f4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return uVar2;
}



// ===== 00b80dc5 FUN_00b80dc5

undefined4 FUN_00b80dc5(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    iVar1 = FUN_00b80311(param_1,DAT_019871e0);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar1 + 0xc);
      *param_3 = *(undefined4 *)(iVar1 + 0x10);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 00b85e37 FUN_00b85e37

void FUN_00b85e37(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// ===== 00b878d9 FUN_00b878d9

void FUN_00b878d9(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar2 = DAT_019886a4;
  iVar3 = FUN_00b86d2d(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(iVar2 + 4) + iVar3 * 4);
    (**(code **)(*piVar1 + 4))(piVar1);
    FUN_00b86de8(iVar3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// ===== 00b87b90 FUN_00b87b90

int FUN_00b87b90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_00ba0a9e();
  if (-1 < iVar2) {
    DAT_019886a4 = (undefined4 *)FUN_00427700(0x10);
    if (DAT_019886a4 == (undefined4 *)0x0) {
      DAT_019886a4 = (undefined4 *)0x0;
    }
    else {
      *DAT_019886a4 = 0;
      DAT_019886a4[1] = 0;
      DAT_019886a4[2] = 0;
      DAT_019886a4[3] = 0;
    }
    if (DAT_019886a4 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      piVar3 = (int *)FUN_00427700(8);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = (int)&PTR_LAB_00ff231c;
        piVar3[1] = 1;
      }
      if (piVar3 == (int *)0x0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        iVar2 = FUN_00b87a87(piVar3,0);
        (**(code **)(*piVar3 + 4))(piVar3);
        if (((-1 < iVar2) && (iVar2 = FUN_00ba1673(), -1 < iVar2)) &&
           (iVar2 = FUN_00ba1a3e(), -1 < iVar2)) {
          DAT_019886a0 = 1;
          return 0;
        }
      }
      if (DAT_019886a4 != (undefined4 *)0x0) {
        FUN_00b86f12();
        puVar1 = DAT_019886a4;
        if (DAT_019886a4 != (undefined4 *)0x0) {
          FUN_00b86ea2();
          FUN_00427720(puVar1);
        }
        DAT_019886a4 = (undefined4 *)0x0;
      }
    }
    FUN_00b7f7d1();
    FUN_00ba0ca7();
  }
  return iVar2;
}



// ===== 00b88b79 FUN_00b88b79

void FUN_00b88b79(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e3);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b89605 FUN_00b89605

void FUN_00b89605(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a32(param_2,param_3);
  FUN_00b7adf4(param_1,local_20);
  return;
}



// ===== 00b89bc7 FUN_00b89bc7

undefined4 FUN_00b89bc7(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  byte unaff_BL;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  int local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_00b75b31(param_1,DAT_019871c4);
  if ((local_8 == 0) || (FUN_00b75505(local_8,&local_10), local_10 == 0)) {
    return 0x8030000a;
  }
  param_1 = param_2 - *(float *)(local_10 + 0x104);
  param_2 = param_3 - *(float *)(local_10 + 0x108);
  fVar2 = 0.0;
  if (param_4 != 0.0) {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  param_4 = *(float *)(local_10 + 0xfc);
  param_3 = *(float *)(local_10 + 0x100);
  local_1c = *(float *)(local_10 + 0xf0);
  local_18 = *(float *)(local_10 + 0xf4);
  uStack_14 = *(undefined4 *)(local_10 + 0xf8);
  pfVar1 = (float *)(local_10 + 0x38);
  local_28 = *pfVar1;
  local_24 = *(float *)(local_10 + 0x3c);
  uStack_20 = *(undefined4 *)(local_10 + 0x40);
  if ((unaff_BL & 5) == 5) {
    if ((unaff_BL & 0x40) == 0) {
      if (*pfVar1 == 0.0) {
        param_4 = 0.0;
      }
      else {
        param_4 = param_1 / *pfVar1 + param_4;
      }
    }
    else {
      if (*(float *)(local_10 + 0xfc) == 0.0) {
        local_28 = 0.0;
      }
      else {
        local_c = *(float *)(local_10 + 0xfc) * *(float *)(local_10 + 0x10c);
        local_28 = ((local_c + param_1) / local_c) * *(float *)(local_10 + 0x10c);
      }
      if (*(float *)(local_10 + 0x54) != 0.0) {
        local_1c = (*(float *)(local_10 + 0x54) * local_28 - *(float *)(local_10 + 0x54)) + local_1c
        ;
      }
    }
  }
  else {
    if ((unaff_BL & 4) == 0) {
      if ((unaff_BL & 0x10) == 0) goto LAB_00b89cf4;
      param_1 = param_1 * 0.5;
    }
    local_1c = local_1c + param_1;
  }
LAB_00b89cf4:
  if ((unaff_BL & 10) == 10) {
    if (-1 < (char)unaff_BL) {
      if (*(float *)(local_10 + 0x3c) != 0.0) {
        fVar2 = param_2 / *(float *)(local_10 + 0x3c) + param_3;
      }
      param_3 = fVar2;
      goto LAB_00b89d88;
    }
    if (*(float *)(local_10 + 0x100) == 0.0) {
      local_24 = 0.0;
    }
    else {
// ===== 00b8fb21 FUN_00b8fb21

undefined4 FUN_00b8fb21(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00b8f693(param_1,param_2);
  FUN_00ba5ee0(*param_1,in_ECX + 0xa0);
  return 0;
}



// ===== 00b91b03 FUN_00b91b03

void FUN_00b91b03(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x44) = param_3;
    FUN_00b911f3();
  }
  return;
}



// ===== 00b92879 FUN_00b92879

int FUN_00b92879(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *in_ECX;
  int iVar7;
  float10 fVar8;
  double dVar9;
  float local_18;
  float local_14;
  float local_c;
  undefined1 local_8 [4];
  
  iVar7 = 0;
  if (in_ECX[0x1b] == 0) {
    return 0;
  }
  if (in_ECX[7] != 0) {
    iVar3 = FUN_00b814dc(in_ECX[7],local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_00b89bc7(in_ECX[7],param_3,param_4,0);
  }
  if (in_ECX[6] != 0) {
    iVar3 = FUN_00b814dc(in_ECX[6],local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_00b89bc7(in_ECX[6],param_3,param_4,0);
  }
  if ((in_ECX[0x18] == 4) || (in_ECX[0x18] == 5)) {
    FUN_00b90c07();
  }
  else if (0 < (int)in_ECX[0x1b]) {
    do {
      FUN_00b89bc7(*(undefined4 *)(in_ECX[0x1c] + iVar7 * 4),param_3,param_4,0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)in_ECX[0x1b]);
  }
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    iVar7 = FUN_00b88dfc(*(undefined4 *)in_ECX[0x1c],in_ECX + 10,in_ECX + 0xb);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  else {
    local_c = param_4 - param_2;
    iVar7 = FUN_00b814dc(*(undefined4 *)in_ECX[0x1c],&param_2);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = FUN_00b81289(*(undefined4 *)in_ECX[0x1c],&local_18);
    if (iVar7 < 0) {
      return iVar7;
    }
    if ((SUB41(param_2,0) & 5) == 5) {
      in_ECX[10] = (param_3 - param_1) / local_18 + (float)in_ECX[10];
    }
    if ((SUB41(param_2,0) & 10) == 10) {
      in_ECX[0xb] = local_c / local_14 + (float)in_ECX[0xb];
    }
  }
  if (in_ECX[0x19] == 0) {
    return 0;
  }
  iVar7 = in_ECX[0x18];
  if (iVar7 == 0) {
    param_3 = (param_4 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + (float)in_ECX[9]);
    fVar8 = (float10)w_modf(param_3,&param_4);
    param_4 = (float)fVar8;
    fVar2 = ((float)in_ECX[0x10] + (float)in_ECX[9]) * param_4;
    fVar1 = (float)in_ECX[9];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
// ===== 00b9965a FUN_00b9965a

void FUN_00b9965a(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x21c) != 0) {
    do {
      puVar1 = (ushort *)(*(int *)(in_ECX + (uVar2 >> 9 & 0x7f) * 4) + (uVar2 & 0x1ff) * 0xc);
      if ((puVar1[1] & 1) != 0) {
        FUN_00b7bd38((uint)*puVar1 << 0x10 | uVar2 & 0xffff);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x21c));
  }
  return;
}



// ===== 00b9a829 FUN_00b9a829

void FUN_00b9a829(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b85cb4(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b9d101 FUN_00b9d101

undefined4 FUN_00b9d101(void)

{
  short sVar1;
  int iVar2;
  BOOL BVar3;
  HWND hWndNewOwner;
  HANDLE hMem;
  short *psVar4;
  undefined4 *in_ECX;
  short *psVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_00b9c56e();
  if (iVar2 == 0) {
    return 0;
  }
  BVar3 = IsClipboardFormatAvailable(0xd);
  if (BVar3 == 0) {
    return 0;
  }
  hWndNewOwner = (HWND)FUN_00b85b7a(*in_ECX);
  uVar6 = 0;
  if ((hWndNewOwner == (HWND)0x0) || (BVar3 = OpenClipboard(hWndNewOwner), BVar3 == 0)) {
    return 0;
  }
  if (in_ECX[0x2f] != 0) {
    FUN_00b9c1f1();
  }
  hMem = GetClipboardData(0xd);
  if ((hMem != (HANDLE)0x0) && (psVar4 = GlobalLock(hMem), psVar4 != (short *)0x0)) {
    psVar5 = psVar4;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    uVar6 = FUN_00b9cf0b(psVar4,(int)psVar5 - (int)(psVar4 + 1) >> 1);
    GlobalUnlock(hMem);
  }
  CloseClipboard();
  return uVar6;
}



// ===== 00b9e658 FUN_00b9e658

int FUN_00b9e658(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf0);
  if (iVar1 != 0) {
    FUN_00b7bd38(iVar1);
    *(int *)(in_ECX + 0xf0) = 0;
  }
  iVar1 = FUN_00b9e3bb(param_1);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00ba0d35 FUN_00ba0d35

void FUN_00ba0d35(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  FUN_00ba0b52(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// ===== 00ba1c20 FUN_00ba1c20

undefined4 FUN_00ba1c20(undefined4 param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  *(undefined4 *)(in_EAX + 8) = 1;
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    iVar2 = FUN_00b82d3a(param_1);
    if (iVar2 == 0) {
      FUN_00b809bb(param_1);
    }
    if (**(int **)(in_EAX + 0x10) == 1) {
      FUN_00ba1bc5(0xff);
      puVar4 = local_24;
      local_8 = 1;
      uVar3 = FUN_00b75ba6(param_1);
      FUN_00b7adf4(uVar3,puVar4);
    }
  }
  return 0;
}



// ===== 00ba28f1 FUN_00ba28f1

void FUN_00ba28f1(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00b76e47(3);
    }
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        thunk_FUN_00b85cb4(*(int *)(param_1 + 0xc) + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x14;
      } while (iVar2 < *(int *)(param_1 + 8));
    }
  }
  return;
}



// ===== 00ba76eb FUN_00ba76eb

void FUN_00ba76eb(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00ba42d8();
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// ===== 00bab0a4 FUN_00bab0a4

void FUN_00bab0a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x5c))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9);
  return;
}



// ===== 00bb333b FUN_00bb333b

undefined4 * FUN_00bb333b(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 8;
    iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),8,0x5a0);
    puVar1[9] = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x40);
      puVar1[10] = iVar2;
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1[9]);
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1);
        return (undefined4 *)0x0;
      }
      *puVar1 = 0;
      puVar1[0xb] = iVar2 + 0x40;
      puVar1[0xe] = uVar3;
      FUN_00bb32d5(puVar1,param_1,0);
      return puVar1;
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1);
  }
  return (undefined4 *)0x0;
}



// ===== 00bb3cb2 FUN_00bb3cb2

void FUN_00bb3cb2(int param_1,int param_2,double param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(float *)(param_2 + 0x28) = (float)param_3;
  }
  return;
}



// ===== 00bb48c5 FUN_00bb48c5

void FUN_00bb48c5(float *param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_3 * param_3 + param_2 * param_2;
  *param_1 = fVar1;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  return;
}



// ===== 00bb6f4c FUN_00bb6f4c

void FUN_00bb6f4c(int param_1,undefined2 param_2)

{
  short sVar1;
  int in_EAX;
  short *in_ECX;
  
  *(undefined2 *)(in_EAX + 8) = param_2;
  *(short **)(in_EAX + 0xc) = in_ECX;
  *(int *)(in_EAX + 0x10) = param_1 + -4;
  *(undefined2 *)(in_EAX + 10) = 1;
  sVar1 = *in_ECX;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(int *)(in_EAX + 0x14) = sVar1 * 0x10000 + 0x8000;
  return;
}



// ===== 00bb7250 FUN_00bb7250

void FUN_00bb7250(int param_1)

{
  int *in_ECX;
  
  *(int *)in_ECX[1] = *in_ECX;
  *(int *)(*in_ECX + 4) = in_ECX[1];
  *in_ECX = *(int *)(param_1 + 0xa4);
  *(int *)(param_1 + 0xa4) = (int)in_ECX;
  return;
}



// ===== 00bb793f FUN_00bb793f

void FUN_00bb793f(void)

{
  int in_EAX;
  undefined4 in_EDX;
  
  *(char *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = (char)((uint)in_EDX >> 8);
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(char *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) = (char)in_EDX;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  return;
}



// ===== 00bc0850 FUN_00bc0850

void FUN_00bc0850(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00bc2b60 FUN_00bc2b60

undefined4 FUN_00bc2b60(byte *param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  byte *pbVar5;
  int *in_ECX;
  int iVar6;
  float fVar7;
  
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
    iVar6 = 0;
    pbVar5 = param_1;
    fVar7 = *(float *)(param_1 + *(int *)in_ECX[4] * 4);
    do {
      fVar3 = *(float *)(param_1 + *(int *)(in_ECX[4] + iVar6) * 4);
      iVar6 = iVar6 + 4;
      if (fVar3 < fVar7) {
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
      fVar7 = fVar3;
    } while (pbVar5 != pbVar1);
  }
  in_ECX[10] = in_ECX[10] + 1;
  return 1;
}



// ===== 00bc7050 FUN_00bc7050

void FUN_00bc7050(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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



// ===== 00bcaeb0 FUN_00bcaeb0

void FUN_00bcaeb0(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_0079c2c0(0x28,0);
  *in_ECX = param_4;
  in_ECX[1] = param_5;
  in_ECX[2] = param_6;
  in_ECX[3] = param_7;
  in_ECX[0x24] = 1;
  uVar1 = *param_2;
  in_ECX[0xc] = *param_1;
  in_ECX[0xd] = uVar1;
  *(undefined8 *)(in_ECX + 0x10) = param_3;
  in_ECX[0xe] = 0;
  in_ECX[0x12] = 0;
  in_ECX[4] = in_ECX[0xc];
  in_ECX[5] = in_ECX[0xd];
  *(undefined8 *)(in_ECX + 8) = *(undefined8 *)(in_ECX + 0x10);
  in_ECX[6] = in_ECX[0xe];
  in_ECX[10] = in_ECX[0x12];
  in_ECX[0x19] = *param_1;
  in_ECX[0x1a] = *param_1;
  in_ECX[0x23] = 0;
  *(undefined8 *)(in_ECX + 0x1c) = param_3;
  in_ECX[0x22] = in_ECX[3];
  *(undefined8 *)(in_ECX + 0x1e) = param_3;
  *(undefined8 *)(in_ECX + 0x20) = param_3;
  in_ECX[0x25] = *param_1;
  in_ECX[0x26] = *param_2;
  return;
}



// ===== 00bd9310 FUN_00bd9310

void FUN_00bd9310(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  
  iVar2 = (int)((in_ECX[2] & 0x7fffffffU) - 1) >> 5;
  puVar1 = (uint *)(*in_ECX + iVar2 * 4);
  iVar2 = (in_ECX[2] & 0x7fffffffU) + iVar2 * -0x20;
  if (iVar2 < 0x20) {
    uVar3 = -1 << ((byte)iVar2 & 0x1f);
    if (param_1 == 0) {
      *puVar1 = *puVar1 & ~uVar3;
      return;
    }
    *puVar1 = *puVar1 | uVar3;
  }
  return;
}



// ===== 00bda950 FUN_00bda950

undefined4 FUN_00bda950(int param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_90 [35];
  
  pbVar1 = (byte *)(param_1 * 3 + 0x44 + in_ECX);
  uVar7 = (uint)*pbVar1;
  iVar4 = 0;
  if (uVar7 != 0) {
    do {
      uVar3 = (uint)pbVar1[iVar4 + 1];
      piVar2 = param_3 + uVar3 * 5 + 3;
      if (param_3[uVar3 * 5 + 7] != 0) {
        iVar4 = piVar2[2];
        puVar6 = (undefined4 *)(iVar4 * 0x80 + *piVar2);
        puVar8 = local_90;
        for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        iVar4 = iVar4 + 1;
        piVar2[2] = iVar4;
        if (iVar4 == piVar2[1]) {
          piVar2[2] = 0;
        }
        piVar2[4] = piVar2[4] + -1;
        iVar4 = (**(code **)(in_ECX + 0x4c))(in_ECX,param_3,local_90,param_2);
        if (iVar4 == 1) {
          iVar4 = piVar2[1];
          if (iVar4 <= piVar2[4]) {
            if (iVar4 == 0) {
              iVar4 = 8;
            }
            else {
              iVar4 = iVar4 * 2;
            }
            FUN_00addf40(iVar4);
          }
          if (piVar2[2] == 0) {
            piVar2[2] = piVar2[1];
          }
          piVar2[2] = piVar2[2] + -1;
          puVar6 = local_90;
          puVar8 = (undefined4 *)(piVar2[2] * 0x80 + *piVar2);
          for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          piVar2[4] = piVar2[4] + 1;
        }
        *param_3 = *param_3 + 1;
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar7);
  }
  return 1;
}



// ===== 00bdcb90 FUN_00bdcb90

float10 FUN_00bdcb90(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  return (float10)(param_3[1] * in_ECX[1] * fVar2 + param_3[1] * in_ECX[1] * fVar1 +
                   *(float *)(param_2 + 0x34) * in_ECX[9] * param_3[9] +
                   *(float *)(param_1 + 0x34) * param_3[5] * in_ECX[5] +
                   fVar2 * *param_3 * *in_ECX + *param_3 * *in_ECX * fVar1 +
                   *(float *)(param_2 + 0x30) * in_ECX[8] * param_3[8] +
                   *(float *)(param_1 + 0x30) * in_ECX[4] * param_3[4] +
                  fVar2 * param_3[2] * in_ECX[2] + param_3[2] * in_ECX[2] * fVar1 +
                  *(float *)(param_2 + 0x38) * in_ECX[10] * param_3[10] +
                  *(float *)(param_1 + 0x38) * param_3[6] * in_ECX[6]);
}



// ===== 00bdfa30 FUN_00bdfa30

void FUN_00bdfa30(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  *pfVar3 = param_1[4];
  pfVar3[1] = param_1[5];
  pfVar3[2] = param_1[6];
  pfVar3[3] = param_1[7];
  fVar2 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar8 = *param_1 - *(float *)(iVar5 + 0x40);
  fVar9 = param_1[1] - *(float *)(iVar5 + 0x44);
  fVar10 = param_1[2] - *(float *)(iVar5 + 0x48);
  fVar11 = fVar6 * param_1[6] - fVar7 * param_1[5];
  fVar7 = fVar7 * param_1[4] - fVar2 * param_1[6];
  fVar2 = fVar2 * param_1[5] - param_1[4] * fVar6;
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar3[4] = fVar7 * *(float *)(iVar4 + 0x60) + fVar11 * *(float *)(iVar4 + 0x50) +
                fVar2 * *(float *)(iVar4 + 0x70);
    pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar2 +
                *(float *)(iVar4 + 0x54) * fVar11 + *(float *)(iVar4 + 100) * fVar7;
    fVar2 = fVar2 * *(float *)(iVar4 + 0x78) +
            *(float *)(iVar4 + 0x68) * fVar7 + *(float *)(iVar4 + 0x58) * fVar11;
  }
  else {
    pfVar3[4] = fVar11;
    pfVar3[5] = fVar7;
  }
  pfVar3[6] = fVar2;
  pfVar3[7] = 0.0;
  fVar2 = fVar10 * param_1[5] - fVar9 * param_1[6];
  fVar7 = fVar8 * param_1[6] - param_1[4] * fVar10;
  fVar6 = param_1[4] * fVar9 - fVar8 * param_1[5];
  if (*(char *)(iVar5 + 1) == '\0') {
    pfVar3[8] = fVar7 * *(float *)(iVar5 + 0x60) + fVar2 * *(float *)(iVar5 + 0x50) +
                fVar6 * *(float *)(iVar5 + 0x70);
    pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar6 +
                *(float *)(iVar5 + 0x54) * fVar2 + *(float *)(iVar5 + 100) * fVar7;
    fVar6 = fVar6 * *(float *)(iVar5 + 0x78) +
            *(float *)(iVar5 + 0x68) * fVar7 + *(float *)(iVar5 + 0x58) * fVar2;
  }
  else {
    pfVar3[8] = fVar2;
    pfVar3[9] = fVar7;
  }
  pfVar3[10] = fVar6;
  pfVar3[0xb] = 0.0;
  fVar2 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          pfVar3[8] * pfVar3[8] * *(float *)(iVar5 + 0x30) +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar2;
  pfVar3[7] = fVar1 / fVar2;
  fVar1 = *(float *)((int)param_1[9] + 4);
  fVar2 = *(float *)(param_2 + 0x1c);
  *param_3 = pfVar3 + 0x10;
  pfVar3[3] = fVar1 * fVar2;
  pfVar3[0xc] = param_1[8] * *(float *)(param_2 + 4);
  *pfVar3 = *pfVar3 + 1.1920929e-07;
  *(undefined1 *)pfVar3 = 8;
// ===== 00beac00 FUN_00beac00

float10 FUN_00beac00(int param_1,float *param_2)

{
  int in_ECX;
  
  return (float10)(*(float *)(param_1 + 0x30) * *param_2 * *(float *)(in_ECX + 0x10) +
                   *(float *)(param_1 + 0x34) * *(float *)(in_ECX + 0x14) * param_2[1] +
                  *(float *)(param_1 + 0x38) * *(float *)(in_ECX + 0x18) * param_2[2]);
}



// ===== 00bf33d0 FUN_00bf33d0

void FUN_00bf33d0(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float local_20;
  float local_1c;
  
  fVar2 = *(float *)(in_EAX + 0x10) - *(float *)(in_EAX + 0x40);
  fVar3 = *(float *)(in_EAX + 0x14) - *(float *)(in_EAX + 0x44);
  fVar4 = *(float *)(in_EAX + 0x18) - *(float *)(in_EAX + 0x48);
  fVar5 = *(float *)(in_EAX + 0x1c) - *(float *)(in_EAX + 0x4c);
  local_20 = *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x50);
  local_1c = *(float *)(in_EAX + 0x24) - *(float *)(in_EAX + 0x54);
  fVar6 = *(float *)(in_EAX + 0x28) - *(float *)(in_EAX + 0x58);
  fVar7 = *(float *)(in_EAX + 0x2c) - *(float *)(in_EAX + 0x5c);
  fVar1 = *(float *)(param_1 + 0x30);
  *(float *)(in_EAX + 0x40) = *(float *)(in_EAX + 0x40) + fVar2 * fVar1;
  *(float *)(in_EAX + 0x44) = fVar3 * fVar1 + *(float *)(in_EAX + 0x44);
  *(float *)(in_EAX + 0x48) = fVar4 * fVar1 + *(float *)(in_EAX + 0x48);
  *(float *)(in_EAX + 0x4c) = *(float *)(in_EAX + 0x4c) + fVar5 * fVar1;
  fVar1 = *(float *)(param_1 + 0x30);
  *(float *)(in_EAX + 0x50) = fVar1 * local_20 + *(float *)(in_EAX + 0x50);
  *(float *)(in_EAX + 0x54) = local_1c * fVar1 + *(float *)(in_EAX + 0x54);
  *(float *)(in_EAX + 0x58) = fVar6 * fVar1 + *(float *)(in_EAX + 0x58);
  *(float *)(in_EAX + 0x5c) = *(float *)(in_EAX + 0x5c) + fVar7 * fVar1;
  if (param_2 == '\0') {
    local_20 = *(float *)(in_EAX + 0x50) + local_20;
    local_1c = *(float *)(in_EAX + 0x54) + local_1c;
    fVar6 = fVar6 + *(float *)(in_EAX + 0x58);
    fVar7 = fVar7 + *(float *)(in_EAX + 0x5c);
    fVar2 = *unaff_ESI + *(float *)(in_EAX + 0x40) + fVar2;
    fVar3 = unaff_ESI[1] + *(float *)(in_EAX + 0x44) + fVar3;
    fVar4 = unaff_ESI[2] + fVar4 + *(float *)(in_EAX + 0x48);
    fVar5 = unaff_ESI[3] + *(float *)(in_EAX + 0x4c) + fVar5;
  }
  else {
    *(float *)(in_EAX + 0x40) = *(float *)(in_EAX + 0x40) * *in_ECX;
    *(float *)(in_EAX + 0x44) = *(float *)(in_EAX + 0x44) * in_ECX[1];
    *(float *)(in_EAX + 0x48) = *(float *)(in_EAX + 0x48) * in_ECX[2];
    *(float *)(in_EAX + 0x4c) = *(float *)(in_EAX + 0x4c) * in_ECX[3];
    *(float *)(in_EAX + 0x50) = *(float *)(in_EAX + 0x50) * *in_ECX;
    *(float *)(in_EAX + 0x54) = in_ECX[1] * *(float *)(in_EAX + 0x54);
    *(float *)(in_EAX + 0x58) = in_ECX[2] * *(float *)(in_EAX + 0x58);
    *(float *)(in_EAX + 0x5c) = in_ECX[3] * *(float *)(in_EAX + 0x5c);
  }
  *(float *)(in_EAX + 0x10) = fVar2;
  *(float *)(in_EAX + 0x14) = fVar3;
  *(float *)(in_EAX + 0x18) = fVar4;
  *(float *)(in_EAX + 0x1c) = fVar5;
  *(float *)(in_EAX + 0x20) = local_20;
  *(float *)(in_EAX + 0x24) = local_1c;
  *(float *)(in_EAX + 0x28) = fVar6;
  *(float *)(in_EAX + 0x2c) = fVar7;
  return;
}



// ===== 00ea6e40 FUN_00ea6e40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea6e40(void)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e67e3c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(0);
  _DAT_01106160 = 0;
  _DAT_01106164 = 0;
  _DAT_01106168 = 0;
  _DAT_0110616c = 0;
  _DAT_01106170 = 0xffffffff;
  DAT_01106174 = 2;
  _DAT_01106178 = 0xffffffff;
  local_4 = 0;
  _DAT_01106180 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106190 = 0;
  _DAT_01106194 = 0;
  _DAT_01106198 = 0;
  _DAT_0110619c = 0;
  _DAT_011061a0 = 0xffffffff;
  DAT_011061a4 = 6;
  _DAT_011061a8 = 0xffffffff;
  local_4._0_1_ = 1;
  _DAT_011061b0 = 0xffffffff;
  FUN_00467320(0);
  _DAT_011061c0 = 0;
  _DAT_011061c4 = 0;
  _DAT_011061c8 = 0;
  _DAT_011061cc = 0;
  _DAT_011061d0 = 0xffffffff;
  _DAT_011061d4 = 5;
  _DAT_011061d8 = 0xffffffff;
  local_4._0_1_ = 2;
  _DAT_011061e0 = 0xffffffff;
  FUN_00467320(0);
  _DAT_011061f0 = 0;
  _DAT_011061f4 = 0;
  _DAT_011061f8 = 0;
  _DAT_011061fc = 0;
  _DAT_01106200 = 0xffffffff;
  _DAT_01106204 = 4;
  _DAT_01106208 = 0xffffffff;
  local_4._0_1_ = 3;
  _DAT_01106210 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106220 = 0;
  _DAT_01106224 = 0;
  _DAT_01106228 = 0;
  _DAT_0110622c = 0;
  _DAT_01106230 = 0xffffffff;
  _DAT_01106234 = 1;
  _DAT_01106238 = 0xffffffff;
  local_4._0_1_ = 4;
  _DAT_01106240 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106250 = 0;
  _DAT_01106254 = 0;
  _DAT_01106258 = 0;
  _DAT_0110625c = 0;
  _DAT_01106260 = 0xffffffff;
  _DAT_01106264 = 3;
  _DAT_01106268 = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,5);
  _DAT_01106270 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106280 = 0;
  _DAT_01106284 = 0;
  _DAT_01106288 = 0;
  _DAT_0110628c = 0;
  _DAT_01106290 = 0xffffffff;
